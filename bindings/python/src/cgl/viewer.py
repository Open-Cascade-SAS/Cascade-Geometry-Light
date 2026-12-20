# Copyright (c) 2026 Capgemini Engineering Research and Development. All rights reserved.
#
# This file is part of the Cascade Geometry Light API preview provided for
# preview and evaluation purposes only.
#
# Permission is granted hereby to view and use these interface files for
# non-commercial evaluation and feedback purposes only. This material may not
# be modified, redistributed, or used in production or commercial environments
# without proper licensing. No intellectual property rights (including patents
# or implied licenses) are transferred or granted.
#
# THIS PREVIEW MATERIAL IS PROVIDED "AS IS" WITHOUT WARRANTY OF ANY KIND,
# EXPRESSED OR IMPLIED, INCLUDING BUT NOT LIMITED TO WARRANTIES OF
# MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
# IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIMS,
# DAMAGES OR OTHER LIABILITIES.

"""Interactive WebGL2/WebGPU viewer host for native Python CGL graphs.

Uses the native C library in-process for modeling, meshing, boundary edge
extraction, and headless PMI compilation, then streams compact binary snapshots
(CGLS v1) to the pre-bundled web viewer frontend over a private loopback HTTP
server or self-contained offline HTML.
"""

from __future__ import annotations

import base64
import collections
import dataclasses
import enum
import hmac
import html
import http.server
import json
import os
import secrets
import socketserver
import threading
import time
import urllib.parse
import webbrowser
from pathlib import Path
from typing import Any

import cgl

_VALID_BACKENDS = frozenset(("webgl2", "webgpu"))
_VALID_THEMES = frozenset(("dark", "light"))
# Commands that replace each other; the others are one-shot actions.
_STATE_COMMANDS = frozenset(("displayMode", "projection", "renderSettings", "clipPlane"))


def _plain(value: Any) -> Any:
    """Plain JSON form of a cgl record or enum; the browser reads the C record fields."""
    if isinstance(value, enum.Enum):
        return int(value)
    if hasattr(value, "__slots__") and not isinstance(value, (str, bytes)):
        return {name: _plain(getattr(value, name)) for name in value.__slots__}
    return value


@dataclasses.dataclass(frozen=True)
class ViewerPickEvent:
    """Typed face pick resolved from the GPU pick buffer back to a CGL graph entity."""

    generation: int
    use_index: int
    face_index: int
    node: cgl.NodeId
    ref: cgl.RefId


def _pick_event(data: dict[str, Any], generation: int) -> ViewerPickEvent:
    """Typed event from the resolved hit fields the browser reports."""
    raw_ref_kind = int(data["refKind"])
    if raw_ref_kind >= 0x80000000:
        raw_ref_kind -= 0x100000000
    return ViewerPickEvent(
        generation=generation,
        use_index=int(data["useIndex"]),
        face_index=int(data["faceIndex"]),
        node=cgl.NodeId(kind=cgl.NodeKind(int(data["nodeKind"])), index=int(data["nodeIndex"])),
        ref=cgl.RefId(kind=cgl.RefKind(raw_ref_kind), index=int(data["refIndex"])),
    )


def _point(data: dict[str, float]) -> cgl.Point3:
    return cgl.Point3(x=float(data["x"]), y=float(data["y"]), z=float(data["z"]))


def _camera(data: dict[str, Any]) -> cgl.VizCamera:
    up = data["up"]
    return cgl.VizCamera(
        eye=_point(data["eye"]),
        center=_point(data["center"]),
        up=cgl.Vector3(x=float(up["x"]), y=float(up["y"]), z=float(up["z"])),
    )


@dataclasses.dataclass(frozen=True)
class SceneSnapshot:
    """Immutable CGLS scene bytes and their native summary (counts, bounds, render origin)."""

    generation: int
    data: bytes
    info: cgl.VizSceneInfo


def _require_viz() -> None:
    """The native scene is part of the viz module; fail early and clearly without it."""
    if "viz" not in cgl.AVAILABLE_MODULES:
        raise cgl.UnsupportedError(cgl.Status.UNSUPPORTED, "the web viewer needs the cgl viz module in this build")


def capture_scene(
    graph: cgl.Graph,
    root: cgl.NodeId | None = None,
    *,
    generation: int = 1,
    mesh: cgl.MeshOptions | None = None,
    scene: cgl.VizSceneOptions | None = None,
    pmi: cgl.VizPmiOptions | None = None,
) -> SceneSnapshot:
    """Encode a graph root as a CGLS scene through ``cgl_viz_scene_build``.

    Meshes the root first when ``mesh`` is given. Content selection (edges, vertices, PMI) is
    carried by ``scene``; the bytes are produced natively.
    """
    _require_viz()
    target = cgl.NodeId.invalid() if root is None else root
    if mesh is not None:
        graph.mesh.generate(None if root is None else [root], mesh)
    options = scene if scene is not None else cgl.VizSceneOptions()
    options = options.replace(generation=generation)
    result = graph.viz.scene_build(target, options, pmi)
    info = result.info
    return SceneSnapshot(
        generation=generation,
        data=bytes(result.bytes),
        info=info,
    )


def find_viewer_assets(explicit_dir: str | os.PathLike[str] | None = None) -> Path:
    """Locate the pre-bundled web viewer asset directory."""
    candidates: list[Path] = []
    if explicit_dir is not None:
        candidates.append(Path(explicit_dir))
    env_dir = os.environ.get("CGL_VIEWER_ASSETS")
    if env_dir:
        candidates.append(Path(env_dir))
    here = Path(__file__).resolve()
    candidates.append(here.parent / "_viewer_assets")
    # Repository layout: bindings/python/src/cgl/viewer.py -> build/viewer-assets
    if len(here.parents) >= 5:
        candidates.append(here.parents[4] / "build" / "viewer-assets")
    for path in candidates:
        if (path / "viewer_host_app.js").is_file():
            return path
    raise FileNotFoundError(
        "Viewer asset bundle not found. Run `node tools/viewer_host/build_bundle.mjs` "
        "or set CGL_VIEWER_ASSETS to the directory containing viewer_host_app.js."
    )


class _ThreadedLoopbackServer(socketserver.ThreadingMixIn, http.server.HTTPServer):
    daemon_threads = True
    allow_reuse_address = True


class WebViewer:
    """Local web viewer for a ``cgl.Graph``: environment glue around the native scene bytes.

    The scene bytes come from ``cgl_viz_scene_build`` and the commands carry the fields of the
    shared ``cgl_viz_*`` records, so this class only hosts a private 127.0.0.1 server (guarded
    by a per-session token), queues commands for the browser and returns pick events. It follows
    the verbs of ``cgl.View``: ``display``, ``set_camera``, ``set_standard_view``, ``fit_all``,
    ``set_projection``, ``set_clip_plane``, ``set_render_settings``, ``set_display_mode``,
    ``clear_selection`` and ``close``.
    """

    def __init__(
        self,
        *,
        backend: str = "webgl2",
        theme: str = "dark",
        display_mode: cgl.VizDisplayMode | None = None,
        projection: cgl.VizProjection | None = None,
        render_settings: cgl.VizRenderSettings | None = None,
        clip_plane: cgl.VizClipPlane | None = None,
        assets_dir: str | os.PathLike[str] | None = None,
        title: str = "CascadeGeometryLight Viewer",
    ) -> None:
        if backend not in _VALID_BACKENDS:
            raise ValueError(f"Unsupported backend {backend!r}; expected 'webgl2' or 'webgpu'")
        if theme not in _VALID_THEMES:
            raise ValueError(f"Unsupported theme {theme!r}; expected 'dark' or 'light'")

        _require_viz()
        self._assets_dir = find_viewer_assets(assets_dir)
        self._token = secrets.token_urlsafe(32)
        self._backend = backend
        self._theme = theme
        self._title = title
        self._lock = threading.Lock()
        self._event_cond = threading.Condition(self._lock)
        self._state: dict[str, dict[str, Any]] = {}  # latest command per state kind
        self._actions: collections.deque[dict[str, Any]] = collections.deque(maxlen=64)
        self._command_seq = 0
        self._snapshot: SceneSnapshot | None = None
        self._generation = 0
        self._events: collections.deque[ViewerPickEvent] = collections.deque()
        self._view: dict[str, Any] | None = None  # latest camera and selection from the browser
        self._closed = False

        self.set_display_mode(
            cgl.VizDisplayMode.SHADED_WITH_EDGES if display_mode is None else display_mode
        )
        if projection is not None:
            self.set_projection(projection)
        if render_settings is not None:
            self.set_render_settings(render_settings)
        if clip_plane is not None:
            self.set_clip_plane(clip_plane)

        viewer_ref = self

        class Handler(http.server.BaseHTTPRequestHandler):
            def log_message(self, format: str, *args: Any) -> None:
                return

            def _send(self, code: int, content_type: str, body: bytes) -> None:
                self.send_response(code)
                self.send_header("Content-Type", content_type)
                self.send_header("Content-Length", str(len(body)))
                self.send_header("Cache-Control", "no-store")
                self.end_headers()
                self.wfile.write(body)

            def _authorized(self, query: dict[str, list[str]]) -> bool:
                supplied = (query.get("token") or [""])[0]
                return hmac.compare_digest(supplied.encode("utf-8"), viewer_ref._token.encode("utf-8"))

            def _origin_ok(self) -> bool:
                origin = self.headers.get("Origin")
                if not origin:
                    return True
                expected = f"http://127.0.0.1:{viewer_ref._port}"
                return origin == expected

            def do_GET(self) -> None:
                parsed = urllib.parse.urlparse(self.path)
                query = urllib.parse.parse_qs(parsed.query)
                path = parsed.path

                if path == "/":
                    if not self._authorized(query):
                        self._send(403, "text/plain", b"Forbidden: invalid session token")
                        return
                    page = viewer_ref._render_loopback_html().encode("utf-8")
                    self._send(200, "text/html; charset=utf-8", page)
                    return

                if path == "/favicon.ico":
                    self._send(204, "image/x-icon", b"")
                    return

                if path == "/viewer_host_app.js":
                    self._send(
                        200,
                        "text/javascript; charset=utf-8",
                        (viewer_ref._assets_dir / "viewer_host_app.js").read_bytes(),
                    )
                    return

                if path.startswith("/fonts/"):
                    name = Path(path).name
                    asset = viewer_ref._assets_dir / "fonts" / name
                    if asset.is_file():
                        self._send(200, "font/ttf", asset.read_bytes())
                        return

                if path.startswith("/webgpu/"):
                    name = Path(path).name
                    asset = viewer_ref._assets_dir / "webgpu" / name
                    if asset.is_file():
                        mime = "application/wasm" if name.endswith(".wasm") else "text/javascript"
                        self._send(200, mime, asset.read_bytes())
                        return

                if path == "/api/state":
                    if not self._authorized(query):
                        self._send(403, "text/plain", b"Forbidden")
                        return
                    with viewer_ref._lock:
                        body = json.dumps(
                            {
                                "generation": viewer_ref._generation,
                                "commands": viewer_ref._command_list(),
                            }
                        ).encode("utf-8")
                    self._send(200, "application/json", body)
                    return

                if path == "/api/scene":
                    if not self._authorized(query):
                        self._send(403, "text/plain", b"Forbidden")
                        return
                    with viewer_ref._lock:
                        snap = viewer_ref._snapshot
                    if snap is None:
                        self._send(404, "text/plain", b"No scene loaded")
                        return
                    self._send(200, "application/octet-stream", snap.data)
                    return

                self._send(404, "text/plain", b"Not found")

            def do_POST(self) -> None:
                parsed = urllib.parse.urlparse(self.path)
                query = urllib.parse.parse_qs(parsed.query)
                if parsed.path != "/api/events":
                    self._send(404, "text/plain", b"Not found")
                    return
                if not self._authorized(query) or not self._origin_ok():
                    self._send(403, "text/plain", b"Forbidden")
                    return
                try:
                    length = int(self.headers.get("Content-Length", "0"))
                except ValueError:
                    length = 0
                if length <= 0 or length > 65536:
                    self._send(400, "text/plain", b"Invalid body size")
                    return
                try:
                    data = json.loads(self.rfile.read(length).decode("utf-8"))
                    kind = data["type"]
                    gen = int(data["generation"])
                    event = _pick_event(data, gen) if kind == "pick" else None
                    view = (
                        {
                            "camera": _camera(data["camera"]),
                            "selection": [_pick_event(item, gen) for item in data["selection"]],
                        }
                        if kind == "view"
                        else None
                    )
                except (AttributeError, KeyError, TypeError, ValueError):
                    self._send(400, "text/plain", b"Invalid event")
                    return
                with viewer_ref._lock:
                    if gen == viewer_ref._generation:
                        if event is not None:
                            viewer_ref._events.append(event)
                            viewer_ref._event_cond.notify_all()
                        elif view is not None:
                            viewer_ref._view = view
                self._send(200, "application/json", b'{"ok":true}')

        self._server = _ThreadedLoopbackServer(("127.0.0.1", 0), Handler)
        self._port = int(self._server.server_address[1])
        self._thread = threading.Thread(
            target=self._server.serve_forever,
            name="cgl-web-viewer",
            daemon=True,
        )
        self._thread.start()

    def _require_open(self) -> None:
        if self._closed:
            raise RuntimeError("WebViewer is closed")

    @property
    def closed(self) -> bool:
        return self._closed

    @property
    def url(self) -> str:
        self._require_open()
        return f"http://127.0.0.1:{self._port}/?token={urllib.parse.quote(self._token)}"

    @property
    def generation(self) -> int:
        with self._lock:
            return self._generation

    @property
    def snapshot(self) -> SceneSnapshot | None:
        with self._lock:
            return self._snapshot

    def display(
        self,
        graph: cgl.Graph,
        root: cgl.NodeId | None = None,
        *,
        mesh: cgl.MeshOptions | None = None,
        scene: cgl.VizSceneOptions | None = None,
        pmi: cgl.VizPmiOptions | None = None,
    ) -> SceneSnapshot:
        """Encode ``root`` natively and publish it as a new scene generation.

        ``mesh`` defaults to a 0.05 deflection mesh; pass options to change it. Picks from the
        previous generation are dropped.
        """
        self._require_open()
        with self._lock:
            self._generation += 1
            next_gen = self._generation
        snap = capture_scene(
            graph,
            root,
            generation=next_gen,
            mesh=mesh if mesh is not None else cgl.MeshOptions(deflection=0.05, angle=0.25),
            scene=scene,
            pmi=pmi,
        )
        with self._lock:
            if self._generation == next_gen:
                self._snapshot = snap
                self._events.clear()
                self._view = None
        return snap

    def erase(self) -> None:
        """Remove the displayed scene."""
        self._require_open()
        with self._lock:
            self._snapshot = None
            self._events.clear()
            self._view = None
            self._generation += 1

    def _command(self, kind: str, value: Any = None) -> None:
        self._require_open()
        with self._lock:
            self._command_seq += 1
            command = {"seq": self._command_seq, "type": kind, "value": _plain(value)}
            if kind in _STATE_COMMANDS:
                self._state[kind] = command
            else:
                self._actions.append(command)

    def _command_list(self) -> list[dict[str, Any]]:
        """State commands and queued actions in issue order. Call with the lock held."""
        return sorted([*self._state.values(), *self._actions], key=lambda c: c["seq"])

    def set_display_mode(self, mode: cgl.VizDisplayMode) -> None:
        """Select the display mode (wireframe, shaded, shaded with edges, mesh debug)."""
        self._command("displayMode", cgl.VizDisplayMode(mode))

    def set_projection(self, projection: cgl.VizProjection) -> None:
        """Select the orthographic or perspective projection."""
        self._command("projection", cgl.VizProjection(projection))

    def set_render_settings(self, settings: cgl.VizRenderSettings) -> None:
        """Apply highlight colors, opacities, transparency and default color."""
        self._command("renderSettings", settings)

    def set_clip_plane(self, plane: cgl.VizClipPlane) -> None:
        """Clip with a plane. Axis-aligned planes also draw caps when ``capping`` is set."""
        self._command("clipPlane", plane)

    def clear_clip_plane(self) -> None:
        """Remove the clip plane."""
        self._command("clipPlane", cgl.VizClipPlane(enabled=False))

    def set_camera(self, camera: cgl.VizCamera) -> None:
        """Place the camera in model coordinates; applied once a scene is displayed."""
        self._command("camera", camera)

    def set_standard_view(self, view: cgl.VizStandardView) -> None:
        """Look along a standard direction, keeping the current distance."""
        self._command("standardView", cgl.VizStandardView(view))

    def fit_all(self) -> None:
        """Frame the whole scene."""
        self._command("fitAll")

    def clear_selection(self) -> None:
        """Clear the selection highlight in the browser."""
        self._command("clearSelection")

    def get_camera(self) -> cgl.VizCamera:
        """Camera last reported by the browser, in model coordinates.

        Raises ``cgl.NotFoundError`` until a browser has shown the current scene.
        """
        self._require_open()
        with self._lock:
            view = self._view
        if view is None:
            raise cgl.NotFoundError(cgl.Status.NOT_FOUND, "no camera reported for the current scene")
        return view["camera"]

    def get_selection(self) -> list[ViewerPickEvent]:
        """Faces currently selected in the browser for the current scene."""
        self._require_open()
        with self._lock:
            return list(self._view["selection"]) if self._view is not None else []

    def poll_events(self, timeout: float = 0.0) -> list[ViewerPickEvent]:
        """Return queued events matching the current generation; optionally wait."""
        self._require_open()
        deadline = time.monotonic() + max(0.0, timeout)
        with self._lock:
            while not self._events and not self._closed and timeout > 0.0:
                remaining = deadline - time.monotonic()
                if remaining <= 0.0:
                    break
                self._event_cond.wait(remaining)
            cur = self._generation
            out = [ev for ev in self._events if ev.generation == cur]
            self._events.clear()
            return out

    def open_browser(self) -> bool:
        """Open the authenticated loopback viewer URL in the default browser."""
        return webbrowser.open(self.url)

    def _render_loopback_html(self) -> str:
        with self._lock:
            config = {
                "mode": "loopback",
                "token": self._token,
                "theme": self._theme,
                "backend": self._backend,
                "fontBaseUrl": "/fonts",
                "webgpuBaseUrl": "/webgpu",
            }
        bg = "#eef2f6" if self._theme == "light" else "#10141a"
        fg = "#1d2630" if self._theme == "light" else "#d6e0ea"
        return (
            "<!doctype html><html><head><meta charset='utf-8'>"
            f"<title>{html.escape(self._title)}</title>"
            f"<style>html,body{{margin:0;width:100%;height:100%;overflow:hidden;background:{bg};color:{fg};"
            "font:12px/1.4 system-ui,sans-serif;}"
            "#cgl-canvas{width:100%;height:100%;display:block;outline:none;}"
            "#cgl-status{position:fixed;left:10px;bottom:8px;padding:3px 8px;border-radius:4px;"
            "background:rgba(16,20,26,0.72);color:#d6e0ea;pointer-events:none;}</style>"
            "</head><body>"
            "<canvas id='cgl-canvas' width='960' height='640'></canvas>"
            "<div id='cgl-status'>Initializing viewer...</div>"
            "<script type='module'>"
            "import { startCglViewerHost } from '/viewer_host_app.js';"
            f"startCglViewerHost({json.dumps(config)});"
            "</script></body></html>"
        )

    def export_html(self, path: str | os.PathLike[str]) -> Path:
        """Write a self-contained offline HTML file embedding the bundle and current scene."""
        self._require_open()
        with self._lock:
            snap = self._snapshot
            if snap is None:
                raise RuntimeError("Call display() before export_html()")
            config = {
                "mode": "embedded",
                "theme": self._theme,
                "backend": "webgl2",
                "commands": self._command_list(),
            }
            scene_b64 = base64.b64encode(snap.data).decode("ascii")

        app_js = (self._assets_dir / "viewer_host_app.js").read_text(encoding="utf-8")
        app_js_safe = app_js.replace("</script>", "<\\/script>")
        font0 = base64.b64encode((self._assets_dir / "fonts" / "Roboto-Medium.ttf").read_bytes()).decode("ascii")
        font1 = base64.b64encode(
            (self._assets_dir / "fonts" / "OCCTTechnicalSymbols-Regular.ttf").read_bytes()
        ).decode("ascii")
        config["fontBaseUrl"] = None
        bg = "#eef2f6" if self._theme == "light" else "#10141a"
        fg = "#1d2630" if self._theme == "light" else "#d6e0ea"
        page = (
            "<!doctype html><html><head><meta charset='utf-8'>"
            f"<title>{html.escape(self._title)}</title>"
            "<style>"
            f"@font-face{{font-family:'WorkspacePMI0';src:url(data:font/ttf;base64,{font0}) format('truetype');}}"
            f"@font-face{{font-family:'WorkspacePMI1';src:url(data:font/ttf;base64,{font1}) format('truetype');}}"
            f"html,body{{margin:0;width:100%;height:100%;overflow:hidden;background:{bg};color:{fg};"
            "font:12px/1.4 system-ui,sans-serif;}"
            "#cgl-canvas{width:100%;height:100%;display:block;outline:none;}"
            "#cgl-status{position:fixed;left:10px;bottom:8px;padding:3px 8px;border-radius:4px;"
            "background:rgba(16,20,26,0.72);color:#d6e0ea;pointer-events:none;}</style>"
            "</head><body>"
            "<canvas id='cgl-canvas' width='960' height='640'></canvas>"
            "<div id='cgl-status'>Loading offline scene...</div>"
            f"<script id='cgl-scene-data' type='text/plain'>{scene_b64}</script>"
            "<script type='module'>"
            f"{app_js_safe}\n"
            f"globalThis.startCglViewerHost({json.dumps(config)});"
            "</script></body></html>"
        )
        out = Path(path)
        out.parent.mkdir(parents=True, exist_ok=True)
        out.write_text(page, encoding="utf-8")
        return out

    def _repr_html_(self) -> str:
        """Render the interactive viewer inline in Jupyter notebooks."""
        if self._closed:
            return "<p><em>WebViewer (closed)</em></p>"
        return (
            f"<iframe src='{self.url}' width='100%' height='520' "
            "style='border:1px solid #2b3542;border-radius:4px;'></iframe>"
        )

    def close(self) -> None:
        if self._closed:
            return
        self._closed = True
        self._server.shutdown()
        self._server.server_close()
        self._thread.join(timeout=2.0)
        with self._lock:
            self._snapshot = None
            self._events.clear()
            self._event_cond.notify_all()

    def __enter__(self) -> WebViewer:
        return self

    def __exit__(self, *_exc: object) -> None:
        self.close()


def show(
    graph: cgl.Graph,
    root: cgl.NodeId | None = None,
    *,
    open_browser: bool = True,
    **viewer_options: Any,
) -> WebViewer:
    """Create a WebViewer, display ``root`` and optionally open the browser."""
    viewer = WebViewer(**viewer_options)
    viewer.display(graph, root)
    if open_browser:
        viewer.open_browser()
    return viewer
