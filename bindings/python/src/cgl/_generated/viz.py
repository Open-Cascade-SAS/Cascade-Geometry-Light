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

# Code generated for Cascade Geometry Light; DO NOT EDIT.
"""Generated operations of module viz."""

from __future__ import annotations

import array
from collections.abc import Iterable, Sequence
from typing import Iterator

from .. import _codec as _k, _runtime
from .._compositions import mixins as _mixins
from .._errors import check as _check
from . import _owners as _O
from . import _types as T
from ._raw import ffi

_viz = _runtime.library('viz')


class _DriverMethods:
    """Operations of module viz on Driver."""

    __slots__ = ()

    def viewer_create(self) -> _O.Viewer:
        """Creates a viewer from a visualization driver."""
        p = self._as_ptr()
        o_viewer = ffi.new('cgl_viz_viewer_t **')
        _check(_viz.cgl_viz_viewer_create(p, o_viewer))
        return _O.Viewer._adopt(o_viewer[0], self)


class _GraphViz(*_mixins('Graph.viz')):
    """Operations of module viz on Graph: ``graph.viz``."""

    __slots__ = ('_o',)

    def __init__(self, owner) -> None:
        self._o = owner

    def pmi_build_packet(self, options: T.VizPmiOptions | None = None, **overrides) -> bytes:
        """Compiles all graph PMI definitions into a version-1 binary viewer PMI packet without
        requiring a graphics context.

        The output byte stream uses the version-1 binary PMI packet format (magic 0x31494d50 ).

        Args:
            options: Optional.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.VizPmiOptions, options, overrides, keep, False)
        c0 = ffi.new('size_t *')
        _k.sized(_viz.cgl_viz_pmi_build_packet(p, a_options, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_bytes = ffi.new('uint8_t[]', n0) if n0 else ffi.NULL
        _check(_viz.cgl_viz_pmi_build_packet(p, a_options, b_bytes, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return bytes(ffi.buffer(b_bytes, n0)) if n0 else b''

    def pmi_solve_linear(self, id: T.PmiId) -> T.VizPmiLinearLayout:
        """Resolves a stored dimension's first and second target and computes the linear dimension with
        the graph-native solver. The authored value is never measured or changed. Native target
        resolution uses trimmed geometry and retained occurrence paths. Authored point connections,
        measuring direction, annotation plane and text point are passed to the solver when present.
        Non-Done findings are returned in the result.

        Args:
            id: Active graph-local dimension ID.
        """
        p = self._o._as_ptr()
        a_id = _k.id_in(T.PmiId, id)
        o_layout = ffi.new('cgl_viz_pmi_linear_layout_t *')
        _viz.cgl_viz_pmi_linear_layout_init(o_layout)
        _check(_viz.cgl_viz_pmi_solve_linear(p, a_id, o_layout))
        return T.VizPmiLinearLayout._from_c(o_layout[0])

    def scene_build(
        self,
        root: T.NodeId,
        options: T.VizSceneOptions | None = None,
        pmi_options: T.VizPmiOptions | None = None,
    ) -> T.VizSceneBuildResult:
        """Encodes the meshed content under a root as a binary scene for a web renderer.

        The scene bytes (CGLS version 1) store each face, edge and vertex definition once, then the
        placed uses, authored colors and an optional PMI packet. Each face use stores the dense
        index of the solid occurrence that contains it (the nearest shell occurrence when no solid
        contains it, UINT32_MAX when neither exists). Placed copies of one solid get different
        indices. A renderer builds section caps per index. Mesh the root first with
        cgl_mesh_generate; faces without a triangulation are left out, as in
        cgl_mesh_face_instances. This call needs no graphics context and runs on any thread that
        owns read access to the graph.

        Both calls encode the scene, so size once and keep the buffer for the lifetime of the scene.

        Args:
            root: Root to encode, or CGL_NODE_ID_INVALID for every meshed face.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_root = _k.id_in(T.NodeId, root)
        a_options = _k.options_in(T.VizSceneOptions, options, {}, keep, False)
        a_pmi_options = _k.options_in(T.VizPmiOptions, pmi_options, {}, keep, False)
        o_info = ffi.new('cgl_viz_scene_info_t *')
        _viz.cgl_viz_scene_info_init(o_info)
        c0 = ffi.new('size_t *')
        _k.sized(
            _viz.cgl_viz_scene_build(p, a_root, a_options, a_pmi_options, o_info, ffi.NULL, 0, c0)
        )
        n0 = int(c0[0])
        b_bytes = ffi.new('uint8_t[]', n0) if n0 else ffi.NULL
        _check(
            _viz.cgl_viz_scene_build(p, a_root, a_options, a_pmi_options, o_info, b_bytes, n0, c0)
        )
        n0 = _k.within(int(c0[0]), n0)
        return T.VizSceneBuildResult(
            T.VizSceneInfo._from_c(o_info[0]),
            bytes(ffi.buffer(b_bytes, n0)) if n0 else b'',
        )


class _PmiMethods:
    """Operations of module viz on Pmi."""

    __slots__ = ()

    def set_options(self, options: T.VizPmiOptions | None = None, **overrides) -> None:
        """Updates display options on a native PMI display object. Redraw to show them."""
        p = self._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.VizPmiOptions, options, overrides, keep, False)
        _check(_viz.cgl_viz_pmi_set_options(p, a_options))

    def synchronize(self) -> None:
        """Synchronizes a native PMI display object after graph edits. Redraw to show them."""
        p = self._as_ptr()
        _check(_viz.cgl_viz_pmi_synchronize(p))


class _PresentableMethods:
    """Operations of module viz on Presentable."""

    __slots__ = ()

    def clear_override_transforms(self) -> None:
        """Clears all transient display transform overrides on a presentable."""
        p = self._as_ptr()
        _check(_viz.cgl_viz_presentable_clear_override_transforms(p))

    def invalidate(self) -> None:
        """Invalidates cached presentation state."""
        p = self._as_ptr()
        _check(_viz.cgl_viz_presentable_invalidate(p))

    def set_display_mode(self, mode: T.VizDisplayMode) -> None:
        """Sets the display mode for a presentable.

        Args:
            mode: Display mode.
        """
        p = self._as_ptr()
        a_mode = int(mode)
        _check(_viz.cgl_viz_presentable_set_display_mode(p, a_mode))

    def set_override_transform(self, ref: T.RefId, transform: T.Transform3) -> None:
        """Sets a transient display transform override on a reference without mutating graph topology.

        Applies to a reference that places a face, coedge, edge or vertex directly. Redraw to show
        it.

        Args:
            ref: Valid reference ID in the presentable's graph.
            transform: Finite 3x4 display transform; read during the call.
        """
        p = self._as_ptr()
        keep: list = []
        a_ref = _k.id_in(T.RefId, ref)
        a_transform = _k.record_in(T.Transform3, transform, keep, False)
        _check(_viz.cgl_viz_presentable_set_override_transform(p, a_ref, a_transform))

    def set_shading(self, model: T.VizShadingModel, roughness: float, metallic: float) -> None:
        """Sets shading model and microfacet parameters on a graph presentable.

        Args:
            model: Shading model.
            roughness: Microfacet roughness in [0, 1].
            metallic: Metallic fraction in [0, 1].
        """
        p = self._as_ptr()
        a_model = int(model)
        a_roughness = roughness
        a_metallic = metallic
        _check(_viz.cgl_viz_presentable_set_shading(p, a_model, a_roughness, a_metallic))

    def set_wire_deflection(self, deflection: float) -> None:
        """Sets the deflection used to draw wire and edge geometry of a presentable.

        Args:
            deflection: Positive, finite deflection in model units.
        """
        p = self._as_ptr()
        a_deflection = deflection
        _check(_viz.cgl_viz_presentable_set_wire_deflection(p, a_deflection))

    def synchronize(self) -> bool:
        """Synchronizes a presentable after graph or metadata changes."""
        p = self._as_ptr()
        o_has_changed = ffi.new('int32_t *')
        _check(_viz.cgl_viz_presentable_synchronize(p, o_has_changed))
        return bool(o_has_changed[0])


class _ViewMethods:
    """Operations of module viz on View."""

    __slots__ = ()

    def activate_selection(self, presentable: _O.Presentable, mode: T.VizSelectionMode) -> None:
        """Activates graph-native selection for a presentable in the viewer context. The view and
        presentable must belong to the same viewer.

        Args:
            mode: Selection mode.
        """
        p = self._as_ptr()
        a_presentable = presentable._as_ptr()
        a_mode = int(mode)
        _check(_viz.cgl_viz_view_activate_selection(p, a_presentable, a_mode))

    def clear_clip_plane(self) -> None:
        """Removes any active section clip plane from a view."""
        p = self._as_ptr()
        _check(_viz.cgl_viz_view_clear_clip_plane(p))

    def clear_selection(self) -> None:
        """Clears all persistent selections in the view's viewer context."""
        p = self._as_ptr()
        _check(_viz.cgl_viz_view_clear_selection(p))

    def display(self, presentable: _O.Presentable) -> None:
        """Displays a presentable in the view's viewer context.

        The view and presentable must belong to the same viewer. The viewer context shares displayed
        objects across that viewer's views. Shaded display ensures the graph has triangulation.
        """
        p = self._as_ptr()
        a_presentable = presentable._as_ptr()
        _check(_viz.cgl_viz_view_display(p, a_presentable))

    def display_pmi(self, pmi: _O.Pmi) -> None:
        """Displays a PMI presentation in the view's viewer context. PMI does not take part in picking."""
        p = self._as_ptr()
        a_pmi = pmi._as_ptr()
        _check(_viz.cgl_viz_view_display_pmi(p, a_pmi))

    def dump_image(self, path: str) -> None:
        """Dumps a view image to a PNG path when PNG encoding is available.

        Args:
            path: UTF-8 destination path.
        """
        p = self._as_ptr()
        keep: list = []
        a_path = _k.string_in(path, keep)
        _check(_viz.cgl_viz_view_dump_image(p, a_path))

    def erase(self, presentable: _O.Presentable) -> None:
        """Erases a presentable from the view's viewer context.

        The view and presentable must belong to the same viewer. Erasing affects all views of that
        viewer context.
        """
        p = self._as_ptr()
        a_presentable = presentable._as_ptr()
        _check(_viz.cgl_viz_view_erase(p, a_presentable))

    def erase_pmi(self, pmi: _O.Pmi) -> None:
        """Erases a PMI presentation from the view's viewer context."""
        p = self._as_ptr()
        a_pmi = pmi._as_ptr()
        _check(_viz.cgl_viz_view_erase_pmi(p, a_pmi))

    def fit_all(self) -> None:
        """Fits all displayed content."""
        p = self._as_ptr()
        _check(_viz.cgl_viz_view_fit_all(p))

    def fit_selection(self) -> None:
        """Fits the camera to the bounding box of the persistent selection."""
        p = self._as_ptr()
        _check(_viz.cgl_viz_view_fit_selection(p))

    def get_camera(self) -> T.VizCamera:
        """Gets the camera."""
        p = self._as_ptr()
        o_camera = ffi.new('cgl_viz_camera_t *')
        _check(_viz.cgl_viz_view_get_camera(p, o_camera))
        return T.VizCamera._from_c(o_camera[0])

    def get_projection(self) -> T.VizProjection:
        """Reads the camera projection mode of a view."""
        p = self._as_ptr()
        o_projection = ffi.new('cgl_viz_projection_t *')
        _check(_viz.cgl_viz_view_get_projection(p, o_projection))
        return _k.enum_value(T.VizProjection, o_projection[0])

    def get_selection(self) -> Sequence[T.VizSelectedItem]:
        """Copies the persistent selection of a view.

        Items are in selection order. Items whose owner is not a node of the displayed graph are
        omitted.
        """
        p = self._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_viz.cgl_viz_view_get_selection(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_items = ffi.new('cgl_viz_selected_item_t[]', n0) if n0 else ffi.NULL
        _check(_viz.cgl_viz_view_get_selection(p, b_items, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_items, n0, T.VizSelectedItem._from_c)

    def orbit_start(self, x: int, y: int) -> None:
        """Starts an orbit interaction.

        Args:
            x: Start x coordinate.
            y: Start y coordinate.
        """
        p = self._as_ptr()
        a_x = x
        a_y = y
        _check(_viz.cgl_viz_view_orbit_start(p, a_x, a_y))

    def orbit_update(self, x: int, y: int) -> None:
        """Updates an orbit interaction.

        Args:
            x: Current x coordinate.
            y: Current y coordinate.
        """
        p = self._as_ptr()
        a_x = x
        a_y = y
        _check(_viz.cgl_viz_view_orbit_update(p, a_x, a_y))

    def pan(self, dx: int, dy: int) -> None:
        """Pans the camera by screen-space pixels.

        Args:
            dx: Horizontal delta in pixels.
            dy: Vertical delta in pixels.
        """
        p = self._as_ptr()
        a_dx = dx
        a_dy = dy
        _check(_viz.cgl_viz_view_pan(p, a_dx, a_dy))

    def pick(self, x: int, y: int, action: T.VizPickAction) -> T.VizPickResult:
        """Detects or selects a graph node at a framebuffer pixel.

        Use one graph per viewer for picking. The result identifies a definition in that graph. The
        result carries the node, the placing reference and the accumulated usage transform.

        Args:
            x: View pixel x coordinate.
            y: View pixel y coordinate.
            action: Selection change to apply to the hit.
        """
        p = self._as_ptr()
        a_x = x
        a_y = y
        a_action = int(action)
        o_pick = ffi.new('cgl_viz_pick_result_t *')
        _viz.cgl_viz_pick_result_init(o_pick)
        _check(_viz.cgl_viz_view_pick(p, a_x, a_y, a_action, o_pick))
        return T.VizPickResult._from_c(o_pick[0])

    def read_pixels_rgba(self) -> bytes:
        """Reads view pixels as tightly packed RGBA bytes."""
        p = self._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_viz.cgl_viz_view_read_pixels_rgba(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_rgba = ffi.new('uint8_t[]', n0) if n0 else ffi.NULL
        _check(_viz.cgl_viz_view_read_pixels_rgba(p, b_rgba, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return bytes(ffi.buffer(b_rgba, n0)) if n0 else b''

    def redraw(self) -> None:
        """Redraws a view."""
        p = self._as_ptr()
        _check(_viz.cgl_viz_view_redraw(p))

    def resize(self, width: int, height: int) -> None:
        """Resizes a view.

        Args:
            width: New width in pixels.
            height: New height in pixels.
        """
        p = self._as_ptr()
        a_width = width
        a_height = height
        _check(_viz.cgl_viz_view_resize(p, a_width, a_height))

    def set_background(self, color: T.ColorRgba) -> None:
        """Sets the view background color.

        Args:
            color: Background color.
        """
        p = self._as_ptr()
        keep: list = []
        a_color = _k.record_in(T.ColorRgba, color, keep, False)[0]
        _check(_viz.cgl_viz_view_set_background(p, a_color))

    def set_camera(self, camera: T.VizCamera) -> None:
        """Sets the camera."""
        p = self._as_ptr()
        keep: list = []
        a_camera = _k.record_in(T.VizCamera, camera, keep, False)
        _check(_viz.cgl_viz_view_set_camera(p, a_camera))

    def set_clip_plane(self, plane: T.VizClipPlane | None = None, **overrides) -> None:
        """Installs or updates the section clip plane on a view."""
        p = self._as_ptr()
        keep: list = []
        a_plane = _k.options_in(T.VizClipPlane, plane, overrides, keep, False)
        _check(_viz.cgl_viz_view_set_clip_plane(p, a_plane))

    def set_projection(self, projection: T.VizProjection) -> None:
        """Sets the camera projection mode on a view.

        Args:
            projection: Camera projection mode.
        """
        p = self._as_ptr()
        a_projection = int(projection)
        _check(_viz.cgl_viz_view_set_projection(p, a_projection))

    def set_render_settings(self, settings: T.VizRenderSettings | None = None, **overrides) -> None:
        """Applies rendering, transparency, and highlight style settings to a view.

        Highlight, default and edge colors apply to every view of the same viewer.
        """
        p = self._as_ptr()
        keep: list = []
        a_settings = _k.options_in(T.VizRenderSettings, settings, overrides, keep, False)
        _check(_viz.cgl_viz_view_set_render_settings(p, a_settings))

    def set_standard_view(self, standard_view: T.VizStandardView) -> None:
        """Sets a standard camera orientation.

        Args:
            standard_view: Standard view orientation.
        """
        p = self._as_ptr()
        a_standard_view = int(standard_view)
        _check(_viz.cgl_viz_view_set_standard_view(p, a_standard_view))

    def unproject(self, x: int, y: int) -> T.VizViewUnprojectResult:
        """Converts a framebuffer pixel to a world-space ray.

        Args:
            x: View pixel x coordinate.
            y: View pixel y coordinate.
        """
        p = self._as_ptr()
        a_x = x
        a_y = y
        o_origin = ffi.new('cgl_point3_t *')
        o_direction = ffi.new('cgl_vector3_t *')
        _check(_viz.cgl_viz_view_unproject(p, a_x, a_y, o_origin, o_direction))
        return T.VizViewUnprojectResult(
            T.Point3._from_c(o_origin[0]),
            T.Vector3._from_c(o_direction[0]),
        )

    def zoom(self, x1: int, y1: int, x2: int, y2: int) -> None:
        """Zooms using two screen-space points.

        Args:
            x1: First x coordinate.
            y1: First y coordinate.
            x2: Second x coordinate.
            y2: Second y coordinate.
        """
        p = self._as_ptr()
        a_x1 = x1
        a_y1 = y1
        a_x2 = x2
        a_y2 = y2
        _check(_viz.cgl_viz_view_zoom(p, a_x1, a_y1, a_x2, a_y2))


class _ViewerMethods:
    """Operations of module viz on Viewer."""

    __slots__ = ()

    def pmi_create(
        self,
        graph: _O.Graph,
        options: T.VizPmiOptions | None = None,
        **overrides,
    ) -> _O.Pmi:
        """Creates a PMI display object for all PMI annotations in a graph.

        Retains graph storage with the same serialization contract as cgl_viz_presentable_create.

        Args:
            options: Optional.
        """
        p = self._as_ptr()
        keep: list = []
        a_graph = graph._as_ptr()
        a_options = _k.options_in(T.VizPmiOptions, options, overrides, keep, False)
        o_pmi = ffi.new('cgl_viz_pmi_t **')
        _check(_viz.cgl_viz_pmi_create(p, a_graph, a_options, o_pmi))
        return _O.Pmi._adopt(o_pmi[0], self)

    def presentable_create(self, graph: _O.Graph, root: T.NodeId) -> _O.Presentable:
        """Creates a display object for a graph root.

        Keep viewer alive until the presentable is released. Freeing the caller's graph handle
        invalidates that handle. The presentation retains graph storage. While the caller's graph
        handle remains open, serialize all operations on that graph with viewer, view and
        presentable calls; display and synchronization read and may triangulate the retained graph.

        Args:
            root: Root node to display.
        """
        p = self._as_ptr()
        a_graph = graph._as_ptr()
        a_root = _k.id_in(T.NodeId, root)
        o_presentable = ffi.new('cgl_viz_presentable_t **')
        _check(_viz.cgl_viz_presentable_create(p, a_graph, a_root, o_presentable))
        return _O.Presentable._adopt(o_presentable[0], self)

    def view_create(self, options: T.VizViewOptions | None = None, **overrides) -> _O.View:
        """Creates a native or offscreen view.

        Width and height set the canvas drawing buffer size in pixels. The host sets CSS dimensions.

        Args:
            options: Optional.
        """
        p = self._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.VizViewOptions, options, overrides, keep, False)
        o_view = ffi.new('cgl_viz_view_t **')
        _check(_viz.cgl_viz_view_create(p, a_options, o_view))
        return _O.View._adopt(o_view[0], self)
