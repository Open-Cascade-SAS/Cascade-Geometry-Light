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

"""Owned mesh values and optional notebook/offscreen inspection.

Rendering consumes copied coordinates only; it never calls the CAD kernel.
Install ``cgl[preview]`` to enable PNG rendering and notebook display.
"""
from __future__ import annotations

from collections.abc import Sequence
from io import BytesIO
from pathlib import Path

from ._generated._raw import ffi

_PREVIEW_TRIANGLE_LIMIT = 100_000


class Mesh:
    """Copied definition meshes plus an instance table; valid after graph edits or disposal.

    ``nodes`` holds xyz and ``triangles`` face-local index triplets of every definition face
    (``ranges`` locate each one); ``instances`` places a definition per occurrence, or is
    None when every definition is used once in its own frame.
    """

    __slots__ = ("definitions", "ranges", "nodes", "triangles", "instances", "_columns")

    def __init__(self, definitions: Sequence, columns, instances: Sequence | None) -> None:
        self.definitions = definitions
        self.ranges = columns.ranges
        self.nodes = columns.nodes
        self.triangles = columns.triangles
        self.instances = instances
        self._columns = columns

    @property
    def triangle_count(self) -> int:
        """Triangles after instancing (what a renderer draws)."""
        per_definition = [row.triangle_count for row in self.ranges]
        if self.instances is None:
            return sum(per_definition)
        try:
            import numpy as np
        except ImportError:
            return sum(per_definition[row.definition] for row in self.instances)
        counts = np.asarray(per_definition, dtype=np.int64)
        return int(counts[self._instance_table()["definition"]].sum()) if len(counts) else 0

    def __len__(self) -> int:
        return self.triangle_count

    def __repr__(self) -> str:
        shown = len(self.instances) if self.instances is not None else len(self.definitions)
        return f"Mesh(definitions={len(self.definitions)}, instances={shown}, triangles={self.triangle_count})"

    def _view(self, rows, ctype: str, dtype):
        import numpy as np

        if not len(rows):
            return np.empty(0, dtype=dtype)
        native = getattr(rows, "_native", None)
        if native is None or dtype.itemsize != ffi.sizeof(ctype):
            raise RuntimeError(f"{ctype} layout differs from the array view")
        return np.frombuffer(ffi.buffer(native, len(rows) * dtype.itemsize), dtype=dtype, count=len(rows))

    def _range_table(self):
        import numpy as np

        dtype = np.dtype([("fk", "<i4"), ("fi", "<u4"), ("first_node", "<u4"), ("node_count", "<u4"),
                          ("first_triangle", "<u4"), ("triangle_count", "<u4"), ("has_normals", "<i4"),
                          ("has_uvs", "<i4"), ("deflection", "<f8")])
        return self._view(self.ranges, "cgl_mesh_face_range_t", dtype)

    def _instance_table(self):
        import numpy as np

        dtype = np.dtype([("fk", "<i4"), ("fi", "<u4"), ("rk", "<i4"), ("ri", "<u4"), ("definition", "<u4"),
                          ("reversed", "<i4"), ("m", "<f8", 12)])
        return self._view(self.instances, "cgl_mesh_instance_t", dtype)

    def expand(self):
        """Instanced triangles as array values ``(points, triangles, face_kind, face_index)``.

        ``points`` is ``(n, 3)`` in the frame of the requested root, ``triangles`` indexes it in
        triplets with the winding of the native face (flipped for reversed uses), and
        ``face_kind`` / ``face_index`` give the source face of every triangle. Requires the ``cgl[preview]`` extra.
        """
        import numpy as np

        if not len(self.definitions) or self.triangle_count == 0:
            return (np.empty((0, 3)), np.empty((0, 3), dtype=np.int64), np.empty(0, dtype=np.int32),
                    np.empty(0, dtype=np.uint32))
        ranges = self._range_table()
        nodes = np.frombuffer(self.nodes, dtype=np.float64).reshape(-1, 3)
        triangles = np.frombuffer(self.triangles, dtype=np.uint32).reshape(-1, 3).astype(np.int64)
        if self.instances is None:
            definition = np.arange(len(self.definitions))
            matrices = np.tile(np.eye(3, 4), (len(definition), 1, 1))
            reversed_ = np.zeros(len(definition), dtype=bool)
        else:
            table = self._instance_table()
            definition = table["definition"].astype(np.int64)
            matrices = table["m"].reshape(-1, 3, 4)
            reversed_ = table["reversed"] != 0
        points, cells, kinds, indices = [], [], [], []
        offset = 0
        for d in np.unique(definition):
            row = ranges[d]
            n, t = int(row["node_count"]), int(row["triangle_count"])
            if n == 0 or t == 0:
                continue
            local = nodes[row["first_node"]: row["first_node"] + n]
            tri = triangles[row["first_triangle"]: row["first_triangle"] + t]
            use = np.nonzero(definition == d)[0]
            placed = np.einsum("kij,nj->kni", matrices[use, :, :3], local) + matrices[use, None, :, 3]
            points.append(placed.reshape(-1, 3))
            base = offset + np.arange(len(use))[:, None, None] * n
            cell = np.broadcast_to(tri, (len(use), t, 3)) + base
            cell = np.where(reversed_[use][:, None, None], cell[:, :, [0, 2, 1]], cell)
            cells.append(cell.reshape(-1, 3))
            kinds.append(np.full(len(use) * t, row["fk"], dtype=np.int32))
            indices.append(np.full(len(use) * t, row["fi"], dtype=np.uint32))
            offset += len(use) * n
        if not points:
            return (np.empty((0, 3)), np.empty((0, 3), dtype=np.int64), np.empty(0, dtype=np.int32),
                    np.empty(0, dtype=np.uint32))
        return np.concatenate(points), np.concatenate(cells), np.concatenate(kinds), np.concatenate(indices)

    def to_pyvista(self, *, triangle_limit: int = 1_000_000):
        """Expand instances into a renderable surface mesh for rendering or mesh inspection.

        Cell arrays ``face_kind`` and ``face_index`` retain source graph-local
        IDs, not persistent identities. No welding, smoothing or normal repair
        is performed: native triangle winding is preserved (flipped for reversed uses).
        """
        if not len(self.definitions) or self.triangle_count == 0:
            raise ValueError("Cannot render an empty mesh")
        if self.triangle_count > triangle_limit:
            raise ValueError(
                f"Static preview limit is {triangle_limit:,} triangles; select a smaller "
                "assembly subtree or explicitly raise triangle_limit.")
        try:
            import numpy as np
            import pyvista as pv
        except ImportError as exc:
            raise ImportError("Mesh rendering requires: pip install 'cgl[preview]'") from exc
        points, cells, kinds, indices = self.expand()
        faces = np.empty((len(cells), 4), dtype=np.int64)
        faces[:, 0] = 3
        faces[:, 1:] = cells
        mesh = pv.PolyData(points, faces.ravel(), deep=True)
        mesh.cell_data["face_kind"] = kinds
        mesh.cell_data["face_index"] = indices
        return mesh

    def render(self, path: str | Path | None = None, *, elevation: float = 25,
               azimuth: float = -60, color: str = "#527fa3", edges: bool = False,
               size: tuple[float, float] = (8, 6), dpi: int = 120,
               triangle_limit: int = _PREVIEW_TRIANGLE_LIMIT):
        """Return an image object, optionally saving a raster screenshot.

        Rendering uses per-pixel depth testing and flat triangle lighting. Camera angles
        are degrees, Z is up, and projection is orthographic with equal unit scales.
        Size is in inches at the requested DPI. Requires an offscreen-capable graphics
        context; no notebook kernel is needed for file output.
        """
        from math import cos, sin, radians, isfinite
        if (len(size) != 2 or any(not isfinite(v) or v <= 0 for v in (*size, dpi))
                or not isfinite(elevation) or not isfinite(azimuth)):
            raise ValueError("Camera angles must be finite and image size/DPI positive and finite")
        mesh = self.to_pyvista(triangle_limit=triangle_limit)
        import numpy as np
        import pyvista as pv
        from PIL import Image
        width, height = (max(1, round(v * dpi)) for v in size)
        plotter = pv.Plotter(off_screen=True, window_size=(width, height))
        try:
            plotter.set_background("white")
            plotter.add_mesh(mesh, color=color, show_edges=edges, edge_color="#263442",
                             smooth_shading=False, scalars=None, lighting=True)
            e, a = radians(elevation), radians(azimuth)
            center = np.asarray(mesh.center)
            direction = np.array([cos(e)*cos(a), cos(e)*sin(a), sin(e)])
            # At a pole, Y provides a nonparallel camera-up direction.
            up = (0, 1, 0) if abs(cos(e)) < 1e-8 else (0, 0, 1)
            plotter.camera_position = [center + max(mesh.length, 1.0)*direction, center, up]
            plotter.enable_parallel_projection()
            plotter.reset_camera()
            result = Image.fromarray(plotter.screenshot(return_img=True))
        finally:
            plotter.close()
        if path is not None:
            result.save(path)
        return result

    def _repr_png_(self) -> bytes | None:
        """Preview bounded meshes; otherwise let notebooks show the text summary."""
        if not len(self.definitions) or self.triangle_count > _PREVIEW_TRIANGLE_LIMIT:
            return None
        try:
            image = self.render()
        except ImportError:
            return None
        output = BytesIO()
        image.save(output, format="PNG")
        return output.getvalue()
