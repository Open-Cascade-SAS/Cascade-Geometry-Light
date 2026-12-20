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
"""Generated operations of module prim."""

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

_prim = _runtime.library('prim')


class _GraphPrim(*_mixins('Graph.prim')):
    """Operations of module prim on Graph: ``graph.prim``."""

    __slots__ = ('_o',)

    def __init__(self, owner) -> None:
        self._o = owner

    def make_arc_3pt(self, info: T.PrimArc3ptInfo | None = None, **overrides) -> T.NodeId:
        """Builds a single-edge wire for the circular arc through three points."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimArc3ptInfo, info, overrides, keep, False)
        o_wire = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_arc_3pt(p, a_info, o_wire))
        return T.NodeId._from_c(o_wire[0])

    def make_arc_center(self, info: T.PrimArcCenterInfo | None = None, **overrides) -> T.NodeId:
        """Builds a single-edge wire for a circular arc swept around a placement's Z axis."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimArcCenterInfo, info, overrides, keep, False)
        o_wire = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_arc_center(p, a_info, o_wire))
        return T.NodeId._from_c(o_wire[0])

    def make_box(self, info: T.PrimBoxInfo | None = None, **overrides) -> T.NodeId:
        """Builds an axis-aligned box Solid spanning [0,dx] x [0,dy] x [0,dz] in the placement frame.

        The builders cgl_prim_make_box through cgl_prim_make_tube take the same info record as their
        _tds twin and construct the solid directly in the graph. The result is a bare root with no
        enclosing product: a Solid, or a Face for the plane and the disk. A variant these builders
        do not offer returns CGL_UNSUPPORTED.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimBoxInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_box(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_box_tds(self, info: T.PrimBoxInfo | None = None, **overrides) -> T.NodeId:
        """Builds an axis-aligned box solid and inserts it into graph."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimBoxInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_box_tds(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_brake_formed_tds(
        self,
        options: T.PrimBrakeFormedOptions | None = None,
        **overrides,
    ) -> T.PrimMakeBrakeFormedTdsResult:
        """Builds a sheet-metal brake-formed solid from a planar bend line.

        The operation offsets line by thickness, creates station sections between the original and
        offset stations, extends those sections by the supplied station widths, and skins a solid
        through the stations.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.PrimBrakeFormedOptions, options, overrides, keep, False)
        o_graph = ffi.new('cgl_graph_t **')
        o_root = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_brake_formed_tds(p, a_options, o_graph, o_root))
        return T.PrimMakeBrakeFormedTdsResult(
            _O.Graph._adopt(o_graph[0]),
            T.NodeId._from_c(o_root[0]),
        )

    def make_circle(self, info: T.PrimCircleInfo | None = None, **overrides) -> T.NodeId:
        """Builds a one-edge closed Wire on a full circle."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimCircleInfo, info, overrides, keep, False)
        o_wire = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_circle(p, a_info, o_wire))
        return T.NodeId._from_c(o_wire[0])

    def make_cone(self, info: T.PrimConeInfo | None = None, **overrides) -> T.NodeId:
        """Builds a truncated cone Solid, or a sector of one when info->angle < 2*pi."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimConeInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_cone(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_cone_tds(self, info: T.PrimConeInfo | None = None, **overrides) -> T.NodeId:
        """Builds a cone or truncated cone solid."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimConeInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_cone_tds(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_constrained_edge_tds(
        self,
        info: T.PrimConstrainedEdgeInfo | None = None,
        **overrides,
    ) -> T.NodeId:
        """Builds one Edge from a 2D curve placed on a 3D sketch plane."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimConstrainedEdgeInfo, info, overrides, keep, False)
        o_edge = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_constrained_edge_tds(p, a_info, o_edge))
        return T.NodeId._from_c(o_edge[0])

    def make_cylinder(self, info: T.PrimCylinderInfo | None = None, **overrides) -> T.NodeId:
        """Builds a cylinder Solid, or a sector of one when info->angle < 2*pi, with its base at
        info->placement.location.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimCylinderInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_cylinder(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_cylinder_tds(self, info: T.PrimCylinderInfo | None = None, **overrides) -> T.NodeId:
        """Builds a cylinder or partial-cylinder solid."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimCylinderInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_cylinder_tds(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_cylindrical_hole_tds(
        self,
        info: T.PrimCylindricalHoleInfo | None = None,
        **overrides,
    ) -> T.NodeId:
        """Cuts a cylindrical hole feature into an existing shape."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimCylindricalHoleInfo, info, overrides, keep, False)
        o_shape = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_cylindrical_hole_tds(p, a_info, o_shape))
        return T.NodeId._from_c(o_shape[0])

    def make_disk(self, info: T.PrimDiskInfo | None = None, **overrides) -> T.NodeId:
        """Builds a circular planar Face centered on info->placement.location."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimDiskInfo, info, overrides, keep, False)
        o_face = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_disk(p, a_info, o_face))
        return T.NodeId._from_c(o_face[0])

    def make_disk_tds(self, info: T.PrimDiskInfo | None = None, **overrides) -> T.NodeId:
        """Builds a circular planar Face (disk)."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimDiskInfo, info, overrides, keep, False)
        o_face = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_disk_tds(p, a_info, o_face))
        return T.NodeId._from_c(o_face[0])

    def make_draft_prism_tds(
        self,
        info: T.PrimDraftPrismInfo | None = None,
        **overrides,
    ) -> T.NodeId:
        """Builds a tapered prism solid from one Face profile.

        The result is inserted into graph as a new topology root. The input profile is not modified.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimDraftPrismInfo, info, overrides, keep, False)
        o_shape = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_draft_prism_tds(p, a_info, o_shape))
        return T.NodeId._from_c(o_shape[0])

    def make_ellipse(self, info: T.PrimEllipseInfo | None = None, **overrides) -> T.NodeId:
        """Builds a one-edge closed Wire on a full ellipse."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimEllipseInfo, info, overrides, keep, False)
        o_wire = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_ellipse(p, a_info, o_wire))
        return T.NodeId._from_c(o_wire[0])

    def make_extrude_until_tds(
        self,
        info: T.PrimExtrudeUntilInfo | None = None,
        **overrides,
    ) -> T.NodeId:
        """Builds a feature extrusion until a target shape."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimExtrudeUntilInfo, info, overrides, keep, False)
        o_shape = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_extrude_until_tds(p, a_info, o_shape))
        return T.NodeId._from_c(o_shape[0])

    def make_face_from_surface_tds(
        self,
        options: T.PrimFaceFromSurfaceOptions | None = None,
        **overrides,
    ) -> T.NodeId:
        """Builds a Face from a graph-owned surface and optional boundary wires.

        The source surface and boundary wires are not modified. Boundary rules are on
        cgl_prim_face_from_surface_options_t.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.PrimFaceFromSurfaceOptions, options, overrides, keep, False)
        o_face = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_face_from_surface_tds(p, a_options, o_face))
        return T.NodeId._from_c(o_face[0])

    def make_feat_draft_prism_tds(
        self,
        info: T.PrimFeatDraftPrismInfo | None = None,
        **overrides,
    ) -> T.NodeId:
        """Builds a draft-prism feature on an existing body.

        Separate features support LENGTH termination only. Outward drafts use rounded offset
        corners. The length is measured normal to the profile.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimFeatDraftPrismInfo, info, overrides, keep, False)
        o_shape = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_feat_draft_prism_tds(p, a_info, o_shape))
        return T.NodeId._from_c(o_shape[0])

    def make_feat_prism_tds(self, info: T.PrimFeatPrismInfo | None = None, **overrides) -> T.NodeId:
        """Builds a feature prism: extrudes profile on base_shape until a stop condition and combines
        the result.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimFeatPrismInfo, info, overrides, keep, False)
        o_shape = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_feat_prism_tds(p, a_info, o_shape))
        return T.NodeId._from_c(o_shape[0])

    def make_fillet_2d_tds(self, info: T.PrimFillet2dInfo | None = None, **overrides) -> T.NodeId:
        """Fillets the corners of a planar Face with a single uniform radius."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimFillet2dInfo, info, overrides, keep, False)
        o_face = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_fillet_2d_tds(p, a_info, o_face))
        return T.NodeId._from_c(o_face[0])

    def make_full_round_2d_tds(
        self,
        info: T.PrimFullRound2dInfo | None = None,
        **overrides,
    ) -> T.NodeId:
        """Builds a planar Face with a selected Edge replaced by a full-round arc.

        The result is inserted into graph as a new bare Face root; the input Face is left unchanged.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimFullRound2dInfo, info, overrides, keep, False)
        o_face = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_full_round_2d_tds(p, a_info, o_face))
        return T.NodeId._from_c(o_face[0])

    def make_halfspace_tds(self, info: T.PrimHalfspaceInfo | None = None, **overrides) -> T.NodeId:
        """Builds a half-space solid bounded by info->face on the side of info->reference_point."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimHalfspaceInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_halfspace_tds(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_loft(self, info: T.PrimLoftInfo | None = None, **overrides) -> T.NodeId:
        """Lofts a Solid between two polygonal section Wires, building the result directly in the
        graph.

        Reuses cgl_prim_loft_info_t. Supported: section_count is 2; both sections are closed Wires
        of at least 3 straight edges lying in one plane each; is_solid is 1. Vertex i of the first
        section is joined to vertex i of the second, in wire order. A section whose winding is
        opposite to the other is traversed in reverse after its first vertex. Sections with
        different edge counts are subdivided to a common count. For two straight-edged sections the
        result does not depend on ruled and pres3d, which are validated and otherwise unused.
        Lengths are in the graph's model units. Other section counts, Vertex sections, curved or
        non-planar sections and is_solid = 0 are available only through cgl_prim_make_loft_tds.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimLoftInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_loft(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_loft_tds(self, info: T.PrimLoftInfo | None = None, **overrides) -> T.NodeId:
        """Builds a loft (skin) through the sequence of section wires / vertices."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimLoftInfo, info, overrides, keep, False)
        o_shape = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_loft_tds(p, a_info, o_shape))
        return T.NodeId._from_c(o_shape[0])

    def make_offset_shape_tds(
        self,
        info: T.PrimOffsetShapeInfo | None = None,
        **overrides,
    ) -> T.NodeId:
        """Builds an offset shape."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimOffsetShapeInfo, info, overrides, keep, False)
        o_shape = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_offset_shape_tds(p, a_info, o_shape))
        return T.NodeId._from_c(o_shape[0])

    def make_pipe_shell_interpolated_law_tds(
        self,
        info: T.PrimPipeShellInterpolatedLawInfo | None = None,
        **overrides,
    ) -> T.NodeId:
        """Builds a pipe-shell sweep with interpolated profile-scale evolution.

        Sweeps the profile along the spine with a scale law interpolated through the samples.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimPipeShellInterpolatedLawInfo, info, overrides, keep, False)
        o_shape = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_pipe_shell_interpolated_law_tds(p, a_info, o_shape))
        return T.NodeId._from_c(o_shape[0])

    def make_pipe_shell_linear_law_tds(
        self,
        info: T.PrimPipeShellLinearLawInfo | None = None,
        **overrides,
    ) -> T.NodeId:
        """Builds a pipe-shell sweep with linearly scaled profile evolution.

        Sweeps the profile along the spine with a linear scale law from scale_first to scale_last.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimPipeShellLinearLawInfo, info, overrides, keep, False)
        o_shape = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_pipe_shell_linear_law_tds(p, a_info, o_shape))
        return T.NodeId._from_c(o_shape[0])

    def make_pipe_shell_tds(self, info: T.PrimPipeShellInfo | None = None, **overrides) -> T.NodeId:
        """Builds a rich pipe-shell sweep with explicit mode / transition / contact control.

        The simpler cgl_prim_make_pipe_tds entry point is preferred when none of the advanced
        options are needed; this richer variant exposes the full set of trihedron, transition,
        contact, and correction options.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimPipeShellInfo, info, overrides, keep, False)
        o_shape = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_pipe_shell_tds(p, a_info, o_shape))
        return T.NodeId._from_c(o_shape[0])

    def make_pipe_tds(self, info: T.PrimPipeInfo | None = None, **overrides) -> T.NodeId:
        """Builds a pipe by sweeping info->profile along info->spine_wire."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimPipeInfo, info, overrides, keep, False)
        o_shape = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_pipe_tds(p, a_info, o_shape))
        return T.NodeId._from_c(o_shape[0])

    def make_planar_face_tds(
        self,
        info: T.PrimPlanarFaceInfo | None = None,
        **overrides,
    ) -> T.NodeId:
        """Builds a planar Face from a closed planar wire and optional hole wires."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimPlanarFaceInfo, info, overrides, keep, False)
        o_face = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_planar_face_tds(p, a_info, o_face))
        return T.NodeId._from_c(o_face[0])

    def make_plane(self, info: T.PrimPlaneInfo | None = None, **overrides) -> T.NodeId:
        """Builds a rectangular planar Face centered on info->placement.location."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimPlaneInfo, info, overrides, keep, False)
        o_face = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_plane(p, a_info, o_face))
        return T.NodeId._from_c(o_face[0])

    def make_plane_tds(self, info: T.PrimPlaneInfo | None = None, **overrides) -> T.NodeId:
        """Builds a rectangular planar Face centered on info->placement.location in the XY plane of
        info->placement.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimPlaneInfo, info, overrides, keep, False)
        o_face = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_plane_tds(p, a_info, o_face))
        return T.NodeId._from_c(o_face[0])

    def make_polyline_tds(self, info: T.PrimPolylineInfo | None = None, **overrides) -> T.NodeId:
        """Builds a Wire from a sequence of straight-line edges."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimPolylineInfo, info, overrides, keep, False)
        o_wire = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_polyline_tds(p, a_info, o_wire))
        return T.NodeId._from_c(o_wire[0])

    def make_prism(self, info: T.PrimPrismInfo | None = None, **overrides) -> T.NodeId:
        """Extrudes a planar Face of graph along direction into a Solid, building the result directly
        in the graph.

        Reuses cgl_prim_prism_info_t. Supported: profile is a Face whose surface is a plane and
        whose edges are bounded curves in that plane; copy is 0; canonize is 1. Lengths are in the
        graph's model units. Other inputs are available only through cgl_prim_make_prism_tds.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimPrismInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_prism(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_prism_tds(self, info: T.PrimPrismInfo | None = None, **overrides) -> T.NodeId:
        """Builds a linear extrusion of info->profile by info->direction.

        The profile is resolved from its NodeId, extruded, and the resulting topology appended to
        the same graph.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimPrismInfo, info, overrides, keep, False)
        o_shape = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_prism_tds(p, a_info, o_shape))
        return T.NodeId._from_c(o_shape[0])

    def make_revol(self, info: T.PrimRevolInfo | None = None, **overrides) -> T.NodeId:
        """Revolves a planar Face of graph around axis into a Solid, building the result directly in
        the graph.

        Reuses cgl_prim_revol_info_t. Supported: profile is a Face whose surface is a plane and
        whose edges are bounded curves in that plane; axis lies in the profile plane and does not
        cross or touch the face; copy is 0; angle is non-zero with magnitude at most 2*pi, and a
        magnitude of 2*pi gives a full turn. Lengths are in the graph's model units. Other profile
        kinds, a profile touching the axis, copy = 1 and larger angles are available only through
        cgl_prim_make_revol_tds.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimRevolInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_revol(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_revol_tds(self, info: T.PrimRevolInfo | None = None, **overrides) -> T.NodeId:
        """Builds a revolution of info->profile around info->axis by info->angle."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimRevolInfo, info, overrides, keep, False)
        o_shape = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_revol_tds(p, a_info, o_shape))
        return T.NodeId._from_c(o_shape[0])

    def make_ruled_surface_tds(
        self,
        info: T.PrimRuledSurfaceInfo | None = None,
        **overrides,
    ) -> T.NodeId:
        """Builds a ruled Face or Shell between two Edge or Wire sections.

        The result is inserted into graph as a new topology root. The input sections are not
        modified. Wire sections must be compatible for ruled-shell construction, including matching
        edge counts.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimRuledSurfaceInfo, info, overrides, keep, False)
        o_shape = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_ruled_surface_tds(p, a_info, o_shape))
        return T.NodeId._from_c(o_shape[0])

    def make_sphere(self, info: T.PrimSphereInfo | None = None, **overrides) -> T.NodeId:
        """Builds a full sphere Solid centered at info->placement.location.

        Only the full sphere is supported: angle1, angle2 and angle must keep the values of
        CGL_PRIM_SPHERE_INFO_INIT. The placement axes do not orient the sphere; only the center is
        used.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimSphereInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_sphere(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_sphere_tds(self, info: T.PrimSphereInfo | None = None, **overrides) -> T.NodeId:
        """Builds a sphere or spherical wedge solid and inserts it into graph."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimSphereInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_sphere_tds(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_spline(self, info: T.PrimSplineInfo | None = None, **overrides) -> T.NodeId:
        """Builds a B-spline Wire approximating a sequence of points."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimSplineInfo, info, overrides, keep, False)
        o_wire = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_spline(p, a_info, o_wire))
        return T.NodeId._from_c(o_wire[0])

    def make_thick_solid_tds(
        self,
        info: T.PrimThickSolidInfo | None = None,
        **overrides,
    ) -> T.NodeId:
        """Builds a thick-walled hollow Solid."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimThickSolidInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_thick_solid_tds(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_torus(self, info: T.PrimTorusInfo | None = None, **overrides) -> T.NodeId:
        """Builds a torus Solid, trimmed in the ring by info->angle and in the pipe by [ info->angle1,
        info->angle2 ].

        The pipe is full when angle1 is 0 and angle2 is 2*pi; otherwise its sweep is angle2 -
        angle1, which must be in (0, 2*pi]. The open pipe side is closed by one planar annulus.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimTorusInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_torus(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_torus_tds(self, info: T.PrimTorusInfo | None = None, **overrides) -> T.NodeId:
        """Builds a torus or torus segment solid."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimTorusInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_torus_tds(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_tube(self, info: T.PrimTubeInfo | None = None, **overrides) -> T.NodeId:
        """Builds a hollow cylinder Solid with its base at info->placement.location and both annular
        caps.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimTubeInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_tube(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_tube_tds(self, info: T.PrimTubeInfo | None = None, **overrides) -> T.NodeId:
        """Builds a hollow-cylinder (tube) Solid."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimTubeInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_tube_tds(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_twist_extrusion_tds(
        self,
        info: T.PrimTwistExtrusionInfo | None = None,
        **overrides,
    ) -> T.NodeId:
        """Builds a twisted extrusion from a closed Wire profile.

        The result is inserted into graph as a new Shell or Solid root. The input profile is not
        modified.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimTwistExtrusionInfo, info, overrides, keep, False)
        o_shape = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_twist_extrusion_tds(p, a_info, o_shape))
        return T.NodeId._from_c(o_shape[0])

    def make_wedge(self, info: T.PrimWedgeInfo | None = None, **overrides) -> T.NodeId:
        """Builds a right-angular wedge Solid.

        Ltx = 0 (a ridge) is not supported.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimWedgeInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_wedge(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_wedge_tds(self, info: T.PrimWedgeInfo | None = None, **overrides) -> T.NodeId:
        """Builds a right-angular wedge solid."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PrimWedgeInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_prim.cgl_prim_make_wedge_tds(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])
