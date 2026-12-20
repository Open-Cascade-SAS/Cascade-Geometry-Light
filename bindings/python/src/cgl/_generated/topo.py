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
"""Generated operations of module topo."""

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

_core = _runtime.library('core')
_topo = _runtime.library('topo')


class _ClassifierMethods:
    """Operations of module topo on Classifier."""

    __slots__ = ()

    def classify(
        self,
        tolerance: float,
        points: Sequence[T.Point3] | None = None,
    ) -> Sequence[T.TopoPointClass]:
        """Classifies a batch of points against the classifier's solid.

        Writes one class per point. A non-finite point yields CGL_TOPO_POINT_CLASS_UNKNOWN; so does
        a point the native classifier cannot decide. Neither fails the call.

        Args:
            points: Points.
            tolerance: Boundary tolerance in model units; finite and non-negative.
        """
        p = self._as_ptr()
        keep: list = []
        a_points = ffi.NULL if points is None else _k.array_in(
            'cgl_point3_t',
            'record',
            'Point3',
            points,
            keep,
        )
        n_points = 0 if points is None else len(points)
        a_tolerance = tolerance
        n_rows = n_points
        b_classes = ffi.new('cgl_topo_point_class_t[]', n_rows) if n_rows else ffi.NULL
        _check(_topo.cgl_topo_classifier_classify(p, a_points, n_points, a_tolerance, b_classes))
        return _k.CopiedArray(b_classes, n_rows, lambda v: _k.enum_value(T.TopoPointClass, v))


class _GraphTopo(*_mixins('Graph.topo')):
    """Operations of module topo on Graph: ``graph.topo``."""

    __slots__ = ('_o',)

    def __init__(self, owner) -> None:
        self._o = owner

    def adjacent_edges(self, edge: T.NodeId) -> Sequence[T.NodeId]:
        """Lists edges adjacent to edge through shared vertices.

        The input edge itself is not included.

        Args:
            edge: Edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_adjacent_edges(p, a_edge, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_adjacent_edges(p, a_edge, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.NodeId._from_c)

    def adjacent_faces(self, face: T.NodeId) -> Sequence[T.NodeId]:
        """Lists faces adjacent to face through shared edges.

        The input face itself is not included.

        Args:
            face: Face node ID.
        """
        p = self._o._as_ptr()
        a_face = _k.id_in(T.NodeId, face)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_adjacent_faces(p, a_face, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_adjacent_faces(p, a_face, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.NodeId._from_c)

    def append_document_root(self, product: T.NodeId) -> None:
        """Adds an active product to the graph's document roots.

        Products created by cgl_topo_make_product are not document roots unless they are added
        explicitly. Adding an existing root again has no effect, and a product that an occurrence
        already references is not added.

        Args:
            product: Active product node ID to add to this graph.
        """
        p = self._o._as_ptr()
        a_product = _k.id_in(T.NodeId, product)
        _check(_topo.cgl_topo_append_document_root(p, a_product))

    def axis_intersect_faces(
        self,
        root: T.NodeId,
        axis: T.Axis1Placement,
        min_parameter: float,
        max_parameter: float,
        tolerance: float,
    ) -> Sequence[T.TopoAxisHit]:
        """Copies the axis hits on faces under root.

        Hits are the intersections of the axis line with the faces under root, ordered by signed
        axis parameter.

        Args:
            root: Active root node whose faces are tested.
            axis: Directed axis used as the query line.
            min_parameter: Inclusive lower signed axis parameter, in model units.
            max_parameter: Inclusive upper signed axis parameter, in model units.
            tolerance: Linear intersection tolerance in model units; non-negative.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_root = _k.id_in(T.NodeId, root)
        a_axis = _k.record_in(T.Axis1Placement, axis, keep, False)[0]
        a_min_parameter = min_parameter
        a_max_parameter = max_parameter
        a_tolerance = tolerance
        c0 = ffi.new('size_t *')
        _k.sized(
            _topo.cgl_topo_axis_intersect_faces(
                p,
                a_root,
                a_axis,
                a_min_parameter,
                a_max_parameter,
                a_tolerance,
                ffi.NULL,
                0,
                c0,
            )
        )
        n0 = int(c0[0])
        b_hits = ffi.new('cgl_topo_axis_hit_t[]', n0) if n0 else ffi.NULL
        _check(
            _topo.cgl_topo_axis_intersect_faces(
                p,
                a_root,
                a_axis,
                a_min_parameter,
                a_max_parameter,
                a_tolerance,
                b_hits,
                n0,
                c0,
            )
        )
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_hits, n0, T.TopoAxisHit._from_c)

    def axis_intersect_faces_tds(
        self,
        root: T.NodeId,
        axis: T.Axis1Placement,
        min_parameter: float,
        max_parameter: float,
        tolerance: float,
    ) -> Sequence[T.TopoAxisHit]:
        """Copies the axis hits on faces under root, computed on the rebuilt shape.

        The hit point, uv and parameter are exact. location is the face-domain state of the hit.
        normal is the face normal at the hit, reversed for a reversed face, and has_normal is 0
        where the normal is undefined. Parameters are signed lengths in model units measured along
        axis from axis.location; tolerance is a model-unit distance to the face geometry.

        Args:
            root: Active root node whose faces are tested.
            axis: Directed axis used as the query line.
            min_parameter: Inclusive lower signed axis parameter, in model units.
            max_parameter: Inclusive upper signed axis parameter, in model units.
            tolerance: Intersection tolerance in model units; non-negative.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_root = _k.id_in(T.NodeId, root)
        a_axis = _k.record_in(T.Axis1Placement, axis, keep, False)[0]
        a_min_parameter = min_parameter
        a_max_parameter = max_parameter
        a_tolerance = tolerance
        c0 = ffi.new('size_t *')
        _k.sized(
            _topo.cgl_topo_axis_intersect_faces_tds(
                p,
                a_root,
                a_axis,
                a_min_parameter,
                a_max_parameter,
                a_tolerance,
                ffi.NULL,
                0,
                c0,
            )
        )
        n0 = int(c0[0])
        b_hits = ffi.new('cgl_topo_axis_hit_t[]', n0) if n0 else ffi.NULL
        _check(
            _topo.cgl_topo_axis_intersect_faces_tds(
                p,
                a_root,
                a_axis,
                a_min_parameter,
                a_max_parameter,
                a_tolerance,
                b_hits,
                n0,
                c0,
            )
        )
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_hits, n0, T.TopoAxisHit._from_c)

    def blend_edges(self, options: T.TopoEdgeBlendOptions | None = None, **overrides) -> T.NodeId:
        """Applies a selected-edge fillet or chamfer to the solids that own the edges.

        Uses the same options as cgl_topo_blend_edges_tds, but edits the owning solid definitions of
        graph in place. Node IDs of unchanged faces, edges and vertices stay valid. options->root
        may be a solid, compsolid, compound, shell or face; a shell or face selects its owning
        solid. Lengths are in the solid definition frame.

        Supported edges: straight edges between two planar faces, and full circular edges between a
        plane and a coaxial cylinder or cone whose axis is normal to the plane, on faces without a
        seam edge. Each edge needs exactly two uses in distinct faces. Tangent faces, seam or closed
        edges, other curve or surface types, and unsupported corners or ends are not supported.

        Chamfer: one distance pair applies to every edge. chamfer_faces is either empty or holds the
        same Face for every edge; that face must contain every selected edge and takes
        chamfer_dist1. With unequal distances the face list is required.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoEdgeBlendOptions, options, overrides, keep, False)
        o_root = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_blend_edges(p, a_options, o_root))
        return T.NodeId._from_c(o_root[0])

    def blend_edges_tds(
        self,
        options: T.TopoEdgeBlendOptions | None = None,
        **overrides,
    ) -> T.NodeId:
        """Applies a selected-edge 3D fillet or chamfer to options->root.

        A Compound or CompSolid root is edited in place. Only the solids that own the selected edges
        are blended; each one is replaced by its result in the uses inside the root, and the
        replaced solid is removed when nothing else uses it. All other children, such as free edges,
        wires, vertices and other solids, keep their NodeIds.

        Any other root, or a selection with an edge that is not owned by exactly one solid of the
        container root, is blended as one shape. The caller may then remove the source. Existing
        product references are not redirected.

        In both cases unchanged faces, edges and vertices of a blended shape keep their node IDs in
        the result.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoEdgeBlendOptions, options, overrides, keep, False)
        o_root = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_blend_edges_tds(p, a_options, o_root))
        return T.NodeId._from_c(o_root[0])

    def classifier_create(
        self,
        solid: T.NodeId,
        placement: T.Transform3 | None = None,
    ) -> _O.Classifier:
        """Creates a point classifier for a placed solid using the native solid classifier.

        Placement moves the solid; points are given in the placed frame.

        Args:
            solid: Solid node to classify against.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_solid = _k.id_in(T.NodeId, solid)
        a_placement = _k.record_in(T.Transform3, placement, keep, True)
        o_classifier = ffi.new('cgl_topo_classifier_t **')
        _check(_topo.cgl_topo_classifier_create(p, a_solid, a_placement, o_classifier))
        return _O.Classifier._adopt(o_classifier[0], self._o)

    def classifier_create_tds(
        self,
        solid: T.NodeId,
        placement: T.Transform3 | None = None,
    ) -> _O.Classifier:
        """Creates a point classifier for a placed solid.

        The solid is rebuilt as a shape; the result is a cgl_topo_classifier_t with the lifetime,
        staleness, classification and release rules of cgl_topo_classifier_create. A point the
        classifier cannot decide reports CGL_TOPO_POINT_CLASS_UNKNOWN.

        Args:
            solid: Solid node to classify against.
            placement: Must be a rigid motion.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_solid = _k.id_in(T.NodeId, solid)
        a_placement = _k.record_in(T.Transform3, placement, keep, True)
        o_classifier = ffi.new('cgl_topo_classifier_t **')
        _check(_topo.cgl_topo_classifier_create_tds(p, a_solid, a_placement, o_classifier))
        return _O.Classifier._adopt(o_classifier[0], self._o)

    def cleanup_removed_refs(self) -> None:
        """Cleans up stale references after removal operations.

        Detaches references owned by removed nodes and retires occurrences whose child or last
        parent was removed. Child definitions remain active when only their occurrence is removed.
        Repeated calls have no further effect.
        """
        p = self._o._as_ptr()
        _check(_topo.cgl_topo_cleanup_removed_refs(p))

    def coedge_edge_of(self, coedge: T.NodeId) -> T.NodeId:
        """Returns the parent edge of a coedge.

        Args:
            coedge: CoEdge node ID.
        """
        p = self._o._as_ptr()
        a_coedge = _k.id_in(T.NodeId, coedge)
        o_edge = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_coedge_edge_of(p, a_coedge, o_edge))
        return T.NodeId._from_c(o_edge[0])

    def coedge_face_of(self, coedge: T.NodeId) -> T.NodeId:
        """Returns the parent face of a coedge.

        Args:
            coedge: CoEdge node ID.
        """
        p = self._o._as_ptr()
        a_coedge = _k.id_in(T.NodeId, coedge)
        o_face = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_coedge_face_of(p, a_coedge, o_face))
        return T.NodeId._from_c(o_face[0])

    def coedge_has_pcurve(self, coedge: T.NodeId) -> bool:
        """Returns whether a coedge has a 2D curve on its face surface (pcurve).

        Args:
            coedge: CoEdge node ID.
        """
        p = self._o._as_ptr()
        a_coedge = _k.id_in(T.NodeId, coedge)
        o_has_pcurve = ffi.new('int32_t *')
        _check(_topo.cgl_topo_coedge_has_pcurve(p, a_coedge, o_has_pcurve))
        return bool(o_has_pcurve[0])

    def coedge_has_polygon_on_surface(self, coedge: T.NodeId) -> int:
        """Returns whether a coedge has a polygon-on-surface discretization.

        Args:
            coedge: CoEdge node ID.
        """
        p = self._o._as_ptr()
        a_coedge = _k.id_in(T.NodeId, coedge)
        o_has_polygon_on_surface = ffi.new('int32_t *const')
        _check(_topo.cgl_topo_coedge_has_polygon_on_surface(p, a_coedge, o_has_polygon_on_surface))
        return o_has_polygon_on_surface[0]

    def coedge_is_reversed(self, coedge: T.NodeId) -> bool:
        """Returns whether a coedge is reversed (senses its parent edge in the opposite direction).

        Args:
            coedge: CoEdge node ID.
        """
        p = self._o._as_ptr()
        a_coedge = _k.id_in(T.NodeId, coedge)
        o_is_reversed = ffi.new('int32_t *')
        _check(_topo.cgl_topo_coedge_is_reversed(p, a_coedge, o_is_reversed))
        return bool(o_is_reversed[0])

    def coedge_is_seam(self, coedge: T.NodeId) -> bool:
        """Returns whether a coedge is a seam (closed-surface) edge.

        Args:
            coedge: CoEdge node ID.
        """
        p = self._o._as_ptr()
        a_coedge = _k.id_in(T.NodeId, coedge)
        o_is_seam = ffi.new('int32_t *')
        _check(_topo.cgl_topo_coedge_is_seam(p, a_coedge, o_is_seam))
        return bool(o_is_seam[0])

    def coedge_orientation(self, coedge: T.NodeId) -> T.Orientation:
        """Returns the full orientation (FORWARD/REVERSED/INTERNAL/EXTERNAL) of a coedge.

        Unlike cgl_topo_coedge_is_reversed, which only tests the REVERSED flag, this returns the
        complete orientation value.

        Args:
            coedge: CoEdge node ID.
        """
        p = self._o._as_ptr()
        a_coedge = _k.id_in(T.NodeId, coedge)
        o_orientation = ffi.new('cgl_orientation_t *const')
        _check(_topo.cgl_topo_coedge_orientation(p, a_coedge, o_orientation))
        return _k.enum_value(T.Orientation, o_orientation[0])

    def coedge_seam_pair(self, coedge: T.NodeId) -> T.NodeId:
        """Returns the paired coedge for a seam edge.

        Args:
            coedge: CoEdge node ID.
        """
        p = self._o._as_ptr()
        a_coedge = _k.id_in(T.NodeId, coedge)
        o_pair = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_coedge_seam_pair(p, a_coedge, o_pair))
        return T.NodeId._from_c(o_pair[0])

    def coedge_uv_points(self, coedge: T.NodeId) -> T.TopoCoedgeUvPointsResult:
        """Returns the UV points at the start and end of a coedge on its parent face surface.

        Args:
            coedge: CoEdge node ID.
        """
        p = self._o._as_ptr()
        a_coedge = _k.id_in(T.NodeId, coedge)
        o_uv_start = ffi.new('cgl_point2_t *')
        o_uv_end = ffi.new('cgl_point2_t *')
        _check(_topo.cgl_topo_coedge_uv_points(p, a_coedge, o_uv_start, o_uv_end))
        return T.TopoCoedgeUvPointsResult(
            T.Point2._from_c(o_uv_start[0]),
            T.Point2._from_c(o_uv_end[0]),
        )

    def coedge_view(self, coedge: T.NodeId) -> T.CoedgeView:
        """Fills view with the current scalar state of coedge.

        Args:
            coedge: Coedge node id.
        """
        p = self._o._as_ptr()
        a_coedge = _k.id_in(T.NodeId, coedge)
        o_view = ffi.new('cgl_coedge_view_t *')
        _topo.cgl_coedge_view_init(o_view)
        _check(_topo.cgl_topo_coedge_view(p, a_coedge, o_view))
        return T.CoedgeView._from_c(o_view[0])

    def coedges_of_loop(self, loop: T.NodeId) -> Sequence[T.NodeId]:
        """Copies the active coedges directly owned by a loop.

        Args:
            loop: Loop node ID.
        """
        p = self._o._as_ptr()
        a_loop = _k.id_in(T.NodeId, loop)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_coedges_of_loop(p, a_loop, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_coedges = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_coedges_of_loop(p, a_loop, b_coedges, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_coedges, n0, T.NodeId._from_c)

    def common_vertices(self, node_a: T.NodeId, node_b: T.NodeId) -> Sequence[T.NodeId]:
        """Lists vertex nodes common to two graph roots.

        The order follows the vertex order of the first root's topology; each vertex appears once.

        Args:
            node_a: First root node.
            node_b: Second root node.
        """
        p = self._o._as_ptr()
        a_node_a = _k.id_in(T.NodeId, node_a)
        a_node_b = _k.id_in(T.NodeId, node_b)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_common_vertices(p, a_node_a, a_node_b, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_common_vertices(p, a_node_a, a_node_b, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.NodeId._from_c)

    def compound_add_child(
        self,
        compound: T.NodeId,
        child: T.NodeId,
        orientation: T.Orientation,
    ) -> None:
        """Adds a child entity to an existing compound.

        Args:
            compound: Compound node ID. Must be a valid, active compound.
            child: Child node ID of any topology kind.
            orientation: Orientation of the child in the compound.
        """
        p = self._o._as_ptr()
        a_compound = _k.id_in(T.NodeId, compound)
        a_child = _k.id_in(T.NodeId, child)
        a_orientation = int(orientation)
        _check(_topo.cgl_topo_compound_add_child(p, a_compound, a_child, a_orientation))

    def compound_child_count(self, compound: T.NodeId) -> int:
        """Returns the number of children (direct references) in a compound.

        Args:
            compound: Compound node ID.
        """
        p = self._o._as_ptr()
        a_compound = _k.id_in(T.NodeId, compound)
        o_count = ffi.new('uint32_t *')
        _check(_topo.cgl_topo_compound_child_count(p, a_compound, o_count))
        return o_count[0]

    def compound_remove_child(self, compound: T.NodeId, child: T.NodeId) -> None:
        """Removes a child from a compound without deleting the child definition.

        Args:
            compound: Compound node ID. Must be a valid, active compound.
            child: Child node ID. Must be the definition ID of a child referenced by the compound.
        """
        p = self._o._as_ptr()
        a_compound = _k.id_in(T.NodeId, compound)
        a_child = _k.id_in(T.NodeId, child)
        _check(_topo.cgl_topo_compound_remove_child(p, a_compound, a_child))

    def compound_view(self, compound: T.NodeId) -> T.CompoundView:
        """Fills view with the current scalar state of compound.

        Args:
            compound: Compound node id.
        """
        p = self._o._as_ptr()
        a_compound = _k.id_in(T.NodeId, compound)
        o_view = ffi.new('cgl_compound_view_t *')
        _topo.cgl_compound_view_init(o_view)
        _check(_topo.cgl_topo_compound_view(p, a_compound, o_view))
        return T.CompoundView._from_c(o_view[0])

    def compsolid_solid_count(self, compsolid: T.NodeId) -> int:
        """Returns the number of solids in a compsolid.

        Args:
            compsolid: CompSolid node ID.
        """
        p = self._o._as_ptr()
        a_compsolid = _k.id_in(T.NodeId, compsolid)
        o_count = ffi.new('uint32_t *')
        _check(_topo.cgl_topo_compsolid_solid_count(p, a_compsolid, o_count))
        return o_count[0]

    def curves_to_wire(self, curve_ids: Sequence[T.CurveId]) -> T.NodeId:
        """Creates a wire from an ordered array of 3D-curve IDs.

        For each curve the function evaluates the start and end point, creates vertices and ordered
        edges, then inserts their coedges into one wire. Consecutive curves whose endpoints coincide
        within the default point tolerance share a vertex; otherwise each curve keeps its own
        vertices. When the final endpoint matches the first, both use the first vertex.

        A single closed curve (e.g. a circle) produces one vertex used as both start and end of a
        single edge.

        Args:
            curve_ids: Array of 3D-curve IDs.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve_ids = _k.array_in('cgl_curve_id_t', 'id', 'CurveId', curve_ids, keep)
        n_curve_ids = len(curve_ids)
        o_wire = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_curves_to_wire(p, a_curve_ids, n_curve_ids, o_wire))
        return T.NodeId._from_c(o_wire[0])

    def defeature_tds(
        self,
        options: T.TopoDefeatureOptions | None = None,
        **overrides,
    ) -> T.TopoDefeatureTdsResult:
        """Removes selected features from options->root.

        Output is a new graph; the input graph is not modified. Each selected node may be a Face,
        Shell, Solid, CompSolid, or Compound. Non-face selections are expanded to their contained
        faces before the defeaturing algorithm runs.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoDefeatureOptions, options, overrides, keep, False)
        o_graph = ffi.new('cgl_graph_t **')
        o_root = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_defeature_tds(p, a_options, o_graph, o_root))
        return T.TopoDefeatureTdsResult(_O.Graph._adopt(o_graph[0]), T.NodeId._from_c(o_root[0]))

    def draft_faces_tds(
        self,
        options: T.TopoDraftFacesOptions | None = None,
        **overrides,
    ) -> T.TopoDraftFacesTdsResult:
        """Applies a draft angle to selected faces of a shape.

        Output is a new graph; the input graph is not modified.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoDraftFacesOptions, options, overrides, keep, False)
        o_graph = ffi.new('cgl_graph_t **')
        o_root = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_draft_faces_tds(p, a_options, o_graph, o_root))
        return T.TopoDraftFacesTdsResult(_O.Graph._adopt(o_graph[0]), T.NodeId._from_c(o_root[0]))

    def edge_continuity(
        self,
        edge: T.NodeId,
        first_face: T.NodeId,
        second_face: T.NodeId,
    ) -> T.Continuity:
        """Returns the native regularity label for two faces at their shared edge.

        Faces on distinct support surfaces receive a conservative C0 label; G1/G2 contact is not
        evaluated. The output remains unchanged when a label is unavailable.

        Args:
            edge: Edge node ID shared by both faces.
            first_face: First face node ID.
            second_face: Second face node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        a_first_face = _k.id_in(T.NodeId, first_face)
        a_second_face = _k.id_in(T.NodeId, second_face)
        o_continuity = ffi.new('cgl_continuity_t *const')
        _check(_topo.cgl_topo_edge_continuity(p, a_edge, a_first_face, a_second_face, o_continuity))
        return _k.enum_value(T.Continuity, o_continuity[0])

    def edge_curve_kind(self, edge: T.NodeId) -> T.CurveKind:
        """Returns the curve kind of an edge's 3D curve.

        Edges without a 3D curve return CGL_CURVE_KIND_UNDEFINED.

        Args:
            edge: Edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        o_kind = ffi.new('cgl_curve_kind_t *')
        _check(_topo.cgl_topo_edge_curve_kind(p, a_edge, o_kind))
        return _k.enum_value(T.CurveKind, o_kind[0])

    def edge_end_vertex(self, edge: T.NodeId) -> T.NodeId:
        """Returns the end vertex of an edge.

        Args:
            edge: Active edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        o_vertex = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_edge_end_vertex(p, a_edge, o_vertex))
        return T.NodeId._from_c(o_vertex[0])

    def edge_face_count(self, edge: T.NodeId) -> int:
        """Returns the number of faces referencing an edge.

        Args:
            edge: Edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        o_count = ffi.new('uint32_t *')
        _check(_topo.cgl_topo_edge_face_count(p, a_edge, o_count))
        return o_count[0]

    def edge_find_coedge_on_face(self, edge: T.NodeId, face: T.NodeId) -> T.NodeId:
        """Finds the unique coedge belonging to the given (edge, face) pair.

        Scans the edge's incident coedges in O(number of incident uses). No match or multiple
        matches return CGL_NOT_FOUND and leave the output unchanged. For repeated uses, enumerate
        the face loops and their coedges with cgl_topo_loops_of_face and cgl_topo_coedges_of_loop to
        select the exact coedge.

        Args:
            edge: Edge node ID.
            face: Face node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        a_face = _k.id_in(T.NodeId, face)
        o_coedge = ffi.new('cgl_node_id_t *const')
        _check(_topo.cgl_topo_edge_find_coedge_on_face(p, a_edge, a_face, o_coedge))
        return T.NodeId._from_c(o_coedge[0])

    def edge_find_coedge_on_face_oriented(
        self,
        edge: T.NodeId,
        face: T.NodeId,
        orientation: T.Orientation,
    ) -> T.NodeId:
        """Finds the unique coedge for an (edge, face, orientation) triple.

        Scans the edge's incident coedges in O(number of incident uses). The orientation filter can
        distinguish opposite uses of a seam edge. No match or multiple matches with the same
        orientation return CGL_NOT_FOUND and leave the output unchanged. Enumerate the face loops
        and their coedges with cgl_topo_loops_of_face and cgl_topo_coedges_of_loop when the filter
        does not select one exact use.

        Args:
            edge: Edge node ID.
            face: Face node ID.
            orientation: Orientation filter (by value).
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        a_face = _k.id_in(T.NodeId, face)
        a_orientation = int(orientation)
        o_coedge = ffi.new('cgl_node_id_t *const')
        _check(
            _topo.cgl_topo_edge_find_coedge_on_face_oriented(
                p,
                a_edge,
                a_face,
                a_orientation,
                o_coedge,
            )
        )
        return T.NodeId._from_c(o_coedge[0])

    def edge_has_continuity(
        self,
        edge: T.NodeId,
        first_face: T.NodeId,
        second_face: T.NodeId,
    ) -> int:
        """Returns whether a native regularity label is available for two face contexts.

        Active faces that do not share edge return success with flag 0. This query does not evaluate
        G1/G2 contact.

        Args:
            edge: Edge node ID shared by both faces.
            first_face: First face node ID.
            second_face: Second face node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        a_first_face = _k.id_in(T.NodeId, first_face)
        a_second_face = _k.id_in(T.NodeId, second_face)
        o_has_continuity = ffi.new('int32_t *const')
        _check(
            _topo.cgl_topo_edge_has_continuity(
                p,
                a_edge,
                a_first_face,
                a_second_face,
                o_has_continuity,
            )
        )
        return o_has_continuity[0]

    def edge_has_curve(self, edge: T.NodeId) -> bool:
        """Returns whether an edge has a 3D curve.

        Args:
            edge: Edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        o_has_curve = ffi.new('int32_t *')
        _check(_topo.cgl_topo_edge_has_curve(p, a_edge, o_has_curve))
        return bool(o_has_curve[0])

    def edge_has_polygon3d(self, edge: T.NodeId) -> int:
        """Returns whether an edge has a 3D polygon discretization.

        Args:
            edge: Edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        o_has_polygon3d = ffi.new('int32_t *const')
        _check(_topo.cgl_topo_edge_has_polygon3d(p, a_edge, o_has_polygon3d))
        return o_has_polygon3d[0]

    def edge_is_boundary(self, edge: T.NodeId) -> bool:
        """Returns whether an edge is a boundary edge (belongs to exactly 1 face).

        Args:
            edge: Edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        o_is_boundary = ffi.new('int32_t *')
        _check(_topo.cgl_topo_edge_is_boundary(p, a_edge, o_is_boundary))
        return bool(o_is_boundary[0])

    def edge_is_degenerated(self, edge: T.NodeId) -> bool:
        """Returns whether an edge is degenerated.

        Args:
            edge: Edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        o_is_degenerated = ffi.new('int32_t *')
        _check(_topo.cgl_topo_edge_is_degenerated(p, a_edge, o_is_degenerated))
        return bool(o_is_degenerated[0])

    def edge_is_manifold(self, edge: T.NodeId) -> bool:
        """Returns whether an edge is manifold (shared by exactly two faces).

        Args:
            edge: Edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        o_is_manifold = ffi.new('int32_t *')
        _check(_topo.cgl_topo_edge_is_manifold(p, a_edge, o_is_manifold))
        return bool(o_is_manifold[0])

    def edge_is_seam_on_face(self, edge: T.NodeId, face: T.NodeId) -> bool:
        """Returns whether an edge is a seam edge on a given face.

        A seam edge bounds the periodic seam of the face, e.g. the join on a cylindrical or
        spherical face.

        Args:
            edge: Edge node ID.
            face: Face node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        a_face = _k.id_in(T.NodeId, face)
        o_is_seam = ffi.new('int32_t *')
        _check(_topo.cgl_topo_edge_is_seam_on_face(p, a_edge, a_face, o_is_seam))
        return bool(o_is_seam[0])

    def edge_max_continuity(self, edge: T.NodeId) -> T.Continuity:
        """Returns the native maximum regularity label across incident face contexts.

        Uses the graph-owned native regularity cache without changing topology or geometry. This
        does not evaluate G1/G2 contact. No incident regularity returns NOT_FOUND and leaves the
        output unchanged. Enum numeric values do not rank labels.

        Args:
            edge: Edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        o_continuity = ffi.new('cgl_continuity_t *const')
        _check(_topo.cgl_topo_edge_max_continuity(p, a_edge, o_continuity))
        return _k.enum_value(T.Continuity, o_continuity[0])

    def edge_same_parameter(self, edge: T.NodeId) -> T.TopoEdgeSameParameterResult:
        """Returns whether the 2D and 3D curve parameterizations agree on every coedge use of an edge.

        Each coedge records whether its 2D and 3D curve parameterizations agree: true, false, or not
        measured. A standalone edge has no coedge uses.

        Args:
            edge: Edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        o_has_same_parameter = ffi.new('int32_t *')
        o_same_parameter = ffi.new('int32_t *')
        _check(
            _topo.cgl_topo_edge_same_parameter(p, a_edge, o_has_same_parameter, o_same_parameter)
        )
        return T.TopoEdgeSameParameterResult(bool(o_has_same_parameter[0]), o_same_parameter[0])

    def edge_same_range(self, edge: T.NodeId) -> bool:
        """Returns whether every coedge use of an edge has the same parameter range as its edge.

        A standalone edge has no coedge uses, so this property is unavailable.

        Args:
            edge: Edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        o_has_same_range = ffi.new('int32_t *')
        _check(_topo.cgl_topo_edge_same_range(p, a_edge, o_has_same_range))
        return bool(o_has_same_range[0])

    def edge_split(self, edge: T.NodeId, parameter: float) -> T.TopoEdgeSplitResult:
        """Splits an edge at the given parameter on its 3D curve.

        Creates a new vertex at the split point and produces two sub-edges. The original edge is
        soft-removed; all wires containing it are updated to reference the two new edges.

        Args:
            edge: Edge node ID. Must be a valid, active edge with a 3D curve.
            parameter: Parameter on the edge's 3D curve at which to split.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        a_parameter = parameter
        o_edge1 = ffi.new('cgl_node_id_t *')
        o_edge2 = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_edge_split(p, a_edge, a_parameter, o_edge1, o_edge2))
        return T.TopoEdgeSplitResult(T.NodeId._from_c(o_edge1[0]), T.NodeId._from_c(o_edge2[0]))

    def edge_start_vertex(self, edge: T.NodeId) -> T.NodeId:
        """Returns the start vertex of an edge.

        Args:
            edge: Active edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        o_vertex = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_edge_start_vertex(p, a_edge, o_vertex))
        return T.NodeId._from_c(o_vertex[0])

    def edge_uses(self, solid: T.NodeId, edges: Sequence[T.NodeId]) -> Sequence[T.TopoEdgeUse]:
        """Reads every exact use of selected edges in one solid definition.

        Selects the uses of all listed edges in one pass. Rows follow requested edge order, then use
        order. Seams and repeated uses remain distinct; no manifoldness, geometry, material side or
        fillet radius is certified. The graph is unchanged. Copied rows survive later queries, while
        their IDs require the source graph and unchanged revision for use.

        Args:
            solid: Solid definition in its own coordinate frame.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_solid = _k.id_in(T.NodeId, solid)
        a_edges = _k.array_in('cgl_node_id_t', 'id', 'NodeId', edges, keep)
        n_edges = len(edges)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_edge_uses(p, a_solid, a_edges, n_edges, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_topo_edge_use_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_edge_uses(p, a_solid, a_edges, n_edges, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.TopoEdgeUse._from_c)

    def edge_vertex_count(self, edge: T.NodeId) -> int:
        """Returns the number of vertices on an edge.

        Args:
            edge: Edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        o_count = ffi.new('uint32_t *')
        _check(_topo.cgl_topo_edge_vertex_count(p, a_edge, o_count))
        return o_count[0]

    def edge_view(self, edge: T.NodeId) -> T.EdgeView:
        """Fills view with the current scalar state of edge.

        Concurrent graph mutation is unsupported.

        Args:
            edge: Edge node id.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        o_view = ffi.new('cgl_edge_view_t *')
        _topo.cgl_edge_view_init(o_view)
        _check(_topo.cgl_topo_edge_view(p, a_edge, o_view))
        return T.EdgeView._from_c(o_view[0])

    def edges_of_wire(self, wire: T.NodeId) -> Sequence[T.NodeId]:
        """Copies the distinct active edges referenced by a wire.

        Repeated uses of one edge are returned once.

        Args:
            wire: Wire node ID.
        """
        p = self._o._as_ptr()
        a_wire = _k.id_in(T.NodeId, wire)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_edges_of_wire(p, a_wire, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_edges = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_edges_of_wire(p, a_wire, b_edges, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_edges, n0, T.NodeId._from_c)

    def edges_to_wires(
        self,
        options: T.TopoEdgesToWiresOptions | None = None,
        **overrides,
    ) -> Sequence[T.NodeId]:
        """Connects unordered Edge nodes into one or more Wire nodes.

        Reissue with a buffer of at least that many cgl_node_id_t entries to create the wires and
        receive their IDs.

        Connections use shared vertex IDs. Coincident points with distinct vertex IDs remain
        separate. The native connector reverses edge uses as needed and splits paths at branch
        vertices. Created wires reference the original Edge nodes; no Edge or Vertex nodes are
        duplicated.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoEdgesToWiresOptions, options, overrides, keep, False)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_edges_to_wires(p, a_options, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_wires = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_edges_to_wires(p, a_options, b_wires, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_wires, n0, T.NodeId._from_c)

    def face_add_loops(self, face: T.NodeId, loops: Sequence[T.NodeId]) -> None:
        """Appends detached loops to the face boundary.

        This is a low-level ownership edit, not region admission. Use a private candidate and
        validate the resulting face before publication.

        Args:
            face: Active face node ID.
            loops: Array of Loop node IDs.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_face = _k.id_in(T.NodeId, face)
        a_loops = _k.array_in('cgl_node_id_t', 'id', 'NodeId', loops, keep)
        n_loops = len(loops)
        _check(_topo.cgl_topo_face_add_loops(p, a_face, a_loops, n_loops))

    def face_chamfer_2d_tds(
        self,
        options: T.TopoFaceChamfer2dOptions | None = None,
        **overrides,
    ) -> T.NodeId:
        """Chamfers corners of a planar Face and inserts the result into the graph.

        The source face must be planar. The chamfered Face is inserted into graph as a new Face
        node. The source face is not modified.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoFaceChamfer2dOptions, options, overrides, keep, False)
        o_face = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_face_chamfer_2d_tds(p, a_options, o_face))
        return T.NodeId._from_c(o_face[0])

    def face_has_surface(self, face: T.NodeId) -> bool:
        """Returns whether a face has a surface.

        Args:
            face: Face node ID.
        """
        p = self._o._as_ptr()
        a_face = _k.id_in(T.NodeId, face)
        o_has_surface = ffi.new('int32_t *')
        _check(_topo.cgl_topo_face_has_surface(p, a_face, o_has_surface))
        return bool(o_has_surface[0])

    def face_has_triangulation(self, face: T.NodeId) -> bool:
        """Returns whether a face has a triangulation.

        Args:
            face: Face node ID.
        """
        p = self._o._as_ptr()
        a_face = _k.id_in(T.NodeId, face)
        o_has_triangulation = ffi.new('int32_t *')
        _check(_topo.cgl_topo_face_has_triangulation(p, a_face, o_has_triangulation))
        return bool(o_has_triangulation[0])

    def face_intersection_branches(self) -> Sequence[T.TopoFaceIntersectionBranch]:
        """Copies the branches of the last cgl_topo_intersect_faces call."""
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_face_intersection_branches(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_topo_face_intersection_branch_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_face_intersection_branches(p, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.TopoFaceIntersectionBranch._from_c)

    def face_intersection_segments(self) -> Sequence[T.TopoFaceIntersectionSegment]:
        """Copies the segments of the last cgl_topo_intersect_faces call."""
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_face_intersection_segments(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_topo_face_intersection_segment_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_face_intersection_segments(p, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.TopoFaceIntersectionSegment._from_c)

    def face_intersection_vertices(self) -> Sequence[T.TopoFaceIntersectionVertex]:
        """Copies the vertices of the last cgl_topo_intersect_faces call. Records are written whole."""
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_face_intersection_vertices(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_topo_face_intersection_vertex_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_face_intersection_vertices(p, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.TopoFaceIntersectionVertex._from_c)

    def face_loop_count(self, face: T.NodeId) -> int:
        """Returns the number of boundary loops on a face.

        Args:
            face: Face node ID.
        """
        p = self._o._as_ptr()
        a_face = _k.id_in(T.NodeId, face)
        o_count = ffi.new('uint32_t *')
        _check(_topo.cgl_topo_face_loop_count(p, a_face, o_count))
        return o_count[0]

    def face_remove_loops(self, face: T.NodeId, loops: Sequence[T.NodeId]) -> None:
        """Removes selected owned loops from the face boundary.

        Removed Loops and owned CoEdges are retired; shared edges remain active. Removing the last
        Loop selects the complete surface support, which can be unbounded or unsupported. This is a
        low-level ownership edit, not region admission. Use a private candidate and validate the
        face before publication.

        Args:
            face: Active face node ID.
            loops: Array of Loop node IDs.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_face = _k.id_in(T.NodeId, face)
        a_loops = _k.array_in('cgl_node_id_t', 'id', 'NodeId', loops, keep)
        n_loops = len(loops)
        _check(_topo.cgl_topo_face_remove_loops(p, a_face, a_loops, n_loops))

    def face_surface_kind(self, face: T.NodeId) -> T.SurfaceKind:
        """Returns the surface kind carried by a face.

        Faces without a surface return CGL_SURFACE_KIND_UNDEFINED.

        Args:
            face: Face node ID.
        """
        p = self._o._as_ptr()
        a_face = _k.id_in(T.NodeId, face)
        o_kind = ffi.new('cgl_surface_kind_t *')
        _check(_topo.cgl_topo_face_surface_kind(p, a_face, o_kind))
        return _k.enum_value(T.SurfaceKind, o_kind[0])

    def face_to_arcs_tds(
        self,
        options: T.TopoFaceToArcsOptions | None = None,
        **overrides,
    ) -> T.TopoFaceToArcsTdsResult:
        """Converts planar face or wire boundaries to line and circular-arc edges.

        Output is a new graph; the input graph is not modified. Face input returns a Face root. Wire
        input must be closed and planar enough to define a support face; the returned root is the
        converted outer Wire.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoFaceToArcsOptions, options, overrides, keep, False)
        o_graph = ffi.new('cgl_graph_t **')
        o_root = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_face_to_arcs_tds(p, a_options, o_graph, o_root))
        return T.TopoFaceToArcsTdsResult(_O.Graph._adopt(o_graph[0]), T.NodeId._from_c(o_root[0]))

    def face_uv_bounds(self, face: T.NodeId) -> T.TopoFaceUvBoundsResult:
        """Returns the UV parameter bounds of a face.

        Args:
            face: Face node ID.
        """
        p = self._o._as_ptr()
        a_face = _k.id_in(T.NodeId, face)
        o_umin = ffi.new('double *')
        o_umax = ffi.new('double *')
        o_vmin = ffi.new('double *')
        o_vmax = ffi.new('double *')
        _check(_topo.cgl_topo_face_uv_bounds(p, a_face, o_umin, o_umax, o_vmin, o_vmax))
        return T.TopoFaceUvBoundsResult(o_umin[0], o_umax[0], o_vmin[0], o_vmax[0])

    def face_uv_bounds_restricted(
        self,
        face: T.NodeId,
        umin: float,
        umax: float,
        vmin: float,
        vmax: float,
        u: float,
        v: float,
    ) -> T.TopoFaceUvBoundsRestrictedResult:
        """Evaluates a face surface and its first partial derivatives inside a restricted UV box.

        The surface is evaluated at ( u, v ). The surface is clamped to [ umin, umax ] x [ vmin,
        vmax ], which binds the evaluation range separately from the surface's natural bounds.

        Args:
            face: Face node ID.
            umin: Lower U bound.
            umax: Upper U bound.
            vmin: Lower V bound.
            vmax: Upper V bound.
            u: U evaluation parameter.
            v: V evaluation parameter.
        """
        p = self._o._as_ptr()
        a_face = _k.id_in(T.NodeId, face)
        a_umin = umin
        a_umax = umax
        a_vmin = vmin
        a_vmax = vmax
        a_u = u
        a_v = v
        o_point = ffi.new('cgl_point3_t *const')
        o_d1u = ffi.new('cgl_vector3_t *const')
        o_d1v = ffi.new('cgl_vector3_t *const')
        _check(
            _topo.cgl_topo_face_uv_bounds_restricted(
                p,
                a_face,
                a_umin,
                a_umax,
                a_vmin,
                a_vmax,
                a_u,
                a_v,
                o_point,
                o_d1u,
                o_d1v,
            )
        )
        return T.TopoFaceUvBoundsRestrictedResult(
            T.Point3._from_c(o_point[0]),
            T.Vector3._from_c(o_d1u[0]),
            T.Vector3._from_c(o_d1v[0]),
        )

    def face_view(self, face: T.NodeId) -> T.FaceView:
        """Fills view with the current scalar state of face.

        Args:
            face: Face node id.
        """
        p = self._o._as_ptr()
        a_face = _k.id_in(T.NodeId, face)
        o_view = ffi.new('cgl_face_view_t *')
        _topo.cgl_face_view_init(o_view)
        _check(_topo.cgl_topo_face_view(p, a_face, o_view))
        return T.FaceView._from_c(o_view[0])

    def faces_of_shell(self, shell: T.NodeId) -> Sequence[T.NodeId]:
        """Copies the active faces directly owned by a shell.

        Args:
            shell: Shell node ID.
        """
        p = self._o._as_ptr()
        a_shell = _k.id_in(T.NodeId, shell)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_faces_of_shell(p, a_shell, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_faces = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_faces_of_shell(p, a_shell, b_faces, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_faces, n0, T.NodeId._from_c)

    def feature_allow_composition(
        self,
        parent_kind: T.TopoFeatureKind,
        child_kind: T.TopoFeatureKind,
    ) -> None:
        """Allows child_kind detections to nest inside parent_kind features, so a feature made of
        simpler ones is reported with compositions ( cgl_topo_feature_compositions ). Both kinds
        must already be registered (see kinds of cgl_topo_feature_options_t) and the catalog must be
        able to nest them. Allowing a pair twice is accepted. Applies to later
        cgl_topo_feature_recognize calls.

        Args:
            parent_kind: Containing feature kind.
            child_kind: Contained feature kind.
        """
        p = self._o._as_ptr()
        a_parent_kind = int(parent_kind)
        a_child_kind = int(child_kind)
        _check(_topo.cgl_topo_feature_allow_composition(p, a_parent_kind, a_child_kind))

    def feature_catalog_kinds(self) -> Sequence[T.TopoFeatureKind]:
        """Copies the kinds registered in the graph's catalog, in registration order. A graph without a
        catalog gives success and zero kinds.
        """
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_feature_catalog_kinds(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_topo_feature_kind_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_feature_catalog_kinds(p, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, lambda v: _k.enum_value(T.TopoFeatureKind, v))

    def feature_compositions(self) -> Sequence[T.TopoFeatureComposition]:
        """Copies the compositions of the last cgl_topo_feature_recognize call."""
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_feature_compositions(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_topo_feature_composition_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_feature_compositions(p, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.TopoFeatureComposition._from_c)

    def feature_detection_faces(self, detection_index: int) -> Sequence[T.NodeId]:
        """Copies the faces of one detection of the last cgl_topo_feature_recognize call, in the order
        the search classified them.

        Args:
            detection_index: Index into the detection list.
        """
        p = self._o._as_ptr()
        a_detection_index = detection_index
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_feature_detection_faces(p, a_detection_index, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_feature_detection_faces(p, a_detection_index, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.NodeId._from_c)

    def feature_detections(self) -> Sequence[T.TopoFeatureDetection]:
        """Copies the detections of the last cgl_topo_feature_recognize call. Records are written
        whole.
        """
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_feature_detections(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_topo_feature_detection_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_feature_detections(p, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.TopoFeatureDetection._from_c)

    def feature_recognize(
        self,
        solid: T.NodeId,
        options: T.TopoFeatureOptions | None = None,
        **overrides,
    ) -> T.TopoFeatureReport:
        """Searches one solid for features and keeps the result in the graph.

        First registers the kinds listed in options in the graph's catalog, then searches solid with
        every registered kind. With no registered kind the report is
        CGL_TOPO_FEATURE_STATUS_UNAVAILABLE with the missing-catalog diagnostic, which is different
        from a completed search with zero detections. Incomplete and unavailable searches are
        reports, not failures. The result replaces the previous one of this graph. It is graph-local
        (see cgl_node_id_t) and its node IDs are valid while the graph is not edited. The solid
        itself is not edited; the catalog is. Detections are listed in catalog order, then
        occurrence order.

        Args:
            solid: Active solid node, a definition node, of graph.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_solid = _k.id_in(T.NodeId, solid)
        a_options = _k.options_in(T.TopoFeatureOptions, options, overrides, keep, False)
        o_report = ffi.new('cgl_topo_feature_report_t *')
        _topo.cgl_topo_feature_report_init(o_report)
        _check(_topo.cgl_topo_feature_recognize(p, a_solid, a_options, o_report))
        return T.TopoFeatureReport._from_c(o_report[0])

    def fillet_tds(
        self,
        options: T.TopoEdgeBlendOptions | None = None,
        **overrides,
    ) -> T.TopoFilletTdsResult:
        """Applies a selected-edge fillet or chamfer to a copy of graph.

        Same selection and options as cgl_topo_blend_edges_tds, but graph stays unchanged and the
        edited copy is returned. The graph is copied without duplicating unchanged data and only the
        solids that own the selected edges are reconstructed and blended, so the cost follows the
        selection, not the model size. Unchanged definitions keep their node IDs in the copy; the
        copy is a new graph owner, so IDs of graph are not reused for it.

        Other statuses are those listed at cgl_topo_blend_edges_tds.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoEdgeBlendOptions, options, overrides, keep, False)
        o_graph = ffi.new('cgl_graph_t **')
        o_root = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_fillet_tds(p, a_options, o_graph, o_root))
        return T.TopoFilletTdsResult(_O.Graph._adopt(o_graph[0]), T.NodeId._from_c(o_root[0]))

    def fuse_edges(
        self,
        options: T.TopoFuseEdgesOptions | None = None,
        **overrides,
    ) -> T.TopoFuseEdgesResult:
        """Fuses chains of compatible edges in place.

        A chain is a run of edges that meet at vertices used by nothing else and lie on one curve
        support (collinear lines, arcs of one circle, tangent- continuous splines when
        concat_bsplines is set). Each chain becomes one edge, keeping the directed use in every
        face. The scope is the whole graph, narrowed by the options. Two lines count as one support
        when the distance between them is within tolerance, which also holds for crossing lines;
        restrict polygonal models with include_edges. Refused chains are data, not failure: inspect
        the report. After is_done == 0 the graph can keep a partial edit (no rollback, as in
        cgl_prim_make_box ). The report is kept by this graph for the copy functions and is replaced
        by the next call. It is not copied to another graph.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoFuseEdgesOptions, options, overrides, keep, False)
        o_result = ffi.new('cgl_topo_fuse_edges_result_t *')
        _topo.cgl_topo_fuse_edges_result_init(o_result)
        _check(_topo.cgl_topo_fuse_edges(p, a_options, o_result))
        return T.TopoFuseEdgesResult._from_c(o_result[0])

    def fuse_edges_chain_edges(self, chain_index: int) -> Sequence[T.NodeId]:
        """Copies the edges of one rejected chain.

        Args:
            chain_index: Index into the rejected chains.
        """
        p = self._o._as_ptr()
        a_chain_index = chain_index
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_fuse_edges_chain_edges(p, a_chain_index, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_fuse_edges_chain_edges(p, a_chain_index, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.NodeId._from_c)

    def fuse_edges_fused(self) -> Sequence[T.NodeId]:
        """Copies the edges created by the last cgl_topo_fuse_edges call, one per fused chain."""
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_fuse_edges_fused(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_fuse_edges_fused(p, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.NodeId._from_c)

    def fuse_edges_post_commit_failures(self) -> Sequence[T.TopoFusePostCommitFailure]:
        """Copies the post-commit issues of the last cgl_topo_fuse_edges call."""
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_fuse_edges_post_commit_failures(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_topo_fuse_post_commit_failure_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_fuse_edges_post_commit_failures(p, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.TopoFusePostCommitFailure._from_c)

    def fuse_edges_rejected_chains(self) -> Sequence[T.TopoFuseRejectedChain]:
        """Copies the rejected chains of the last cgl_topo_fuse_edges call."""
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_fuse_edges_rejected_chains(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_topo_fuse_rejected_chain_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_fuse_edges_rejected_chains(p, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.TopoFuseRejectedChain._from_c)

    def bbox_many(
        self,
        requests: Sequence[T.GraphBboxRequest] | None = None,
        options: T.GraphBboxOptions | None = None,
        **overrides,
    ) -> T.GraphBboxManyResult:
        """Computes axis-aligned bounding boxes of many nodes, each with its own placement.

        With CGL_GRAPH_BBOX_STANDARD all valid requests are bounded in one pass;
        CGL_GRAPH_BBOX_OPTIMAL evaluates the tight bounds node by node. A placed box is the native
        placement of the definition box. Void or open boxes are rejected per request.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_requests = ffi.NULL if requests is None else _k.array_in(
            'cgl_graph_bbox_request_t',
            'record',
            'GraphBboxRequest',
            requests,
            keep,
        )
        n_requests = 0 if requests is None else len(requests)
        a_options = _k.options_in(T.GraphBboxOptions, options, overrides, keep, False)
        n_rows = n_requests
        b_boxes = ffi.new('cgl_graph_bbox_t[]', n_rows) if n_rows else ffi.NULL
        b_statuses = ffi.new('cgl_status_t[]', n_rows) if n_rows else ffi.NULL
        _check(_topo.cgl_graph_bbox_many(p, a_requests, n_requests, a_options, b_boxes, b_statuses))
        return T.GraphBboxManyResult(
            _k.CopiedArray(b_boxes, n_rows, T.GraphBbox._from_c),
            _k.CopiedArray(b_statuses, n_rows, lambda v: _k.enum_value(T.Status, v)),
        )

    def bbox_many_tds(
        self,
        requests: Sequence[T.GraphBboxRequest] | None = None,
        options: T.GraphBboxOptions | None = None,
        **overrides,
    ) -> T.GraphBboxManyTdsResult:
        """Computes axis-aligned bounding boxes of many nodes through standalone shapes.

        The standalone-shape variant of cgl_graph_bbox_many with the same requests and per-request
        statuses. All requests of the call share one coherent shape reconstruction, so a sub-shape
        common to several nodes is rebuilt once. Boxes are built from exact geometry: stored mesh
        data and shape tolerances do not enlarge them, so they can be tighter than the unmarked
        call; the options precision and mesh fields are ignored. Placement moves the rebuilt shape
        and must be a rigid transform ( CGL_UNSUPPORTED per request otherwise); the unmarked call
        also accepts similarities.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_requests = ffi.NULL if requests is None else _k.array_in(
            'cgl_graph_bbox_request_t',
            'record',
            'GraphBboxRequest',
            requests,
            keep,
        )
        n_requests = 0 if requests is None else len(requests)
        a_options = _k.options_in(T.GraphBboxOptions, options, overrides, keep, False)
        n_rows = n_requests
        b_boxes = ffi.new('cgl_graph_bbox_t[]', n_rows) if n_rows else ffi.NULL
        b_statuses = ffi.new('cgl_status_t[]', n_rows) if n_rows else ffi.NULL
        _check(
            _topo.cgl_graph_bbox_many_tds(p, a_requests, n_requests, a_options, b_boxes, b_statuses)
        )
        return T.GraphBboxManyTdsResult(
            _k.CopiedArray(b_boxes, n_rows, T.GraphBbox._from_c),
            _k.CopiedArray(b_statuses, n_rows, lambda v: _k.enum_value(T.Status, v)),
        )

    def coedge_count(self) -> int:
        """Returns the number of active (non-removed) coedges in the graph."""
        p = self._o._as_ptr()
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_coedge_count(p, o_count))
        return o_count[0]

    def color_entries(self) -> T.GraphColorEntriesResult:
        """Lists nodes that have an explicit color entry.

        Values are copied from the graph-owned color metadata.
        """
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_color_entries(p, ffi.NULL, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_nodes = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        b_colors = ffi.new('cgl_color_rgba_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_color_entries(p, b_nodes, b_colors, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return T.GraphColorEntriesResult(
            _k.CopiedArray(b_nodes, n0, T.NodeId._from_c),
            _k.CopiedArray(b_colors, n0, T.ColorRgba._from_c),
        )

    def color_get(self, target: T.NodeId) -> T.ColorRgba:
        """Retrieves the color of a target node.

        Args:
            target: Node ID to query. Must be valid and active.
        """
        p = self._o._as_ptr()
        a_target = _k.id_in(T.NodeId, target)
        o_color = ffi.new('cgl_color_rgba_t *')
        _check(_topo.cgl_graph_color_get(p, a_target, o_color))
        return T.ColorRgba._from_c(o_color[0])

    def color_set(self, target: T.NodeId, color: T.ColorRgba) -> None:
        """Sets a color on a target node.

        The color is stored as an RGBA value and associated with target in an internal graph-wide
        color metadata.

        Args:
            target: Node ID to color. Must be valid and active.
            color: RGBA color value (by value).
        """
        p = self._o._as_ptr()
        keep: list = []
        a_target = _k.id_in(T.NodeId, target)
        a_color = _k.record_in(T.ColorRgba, color, keep, False)[0]
        _check(_topo.cgl_graph_color_set(p, a_target, a_color))

    def color_unset(self, target: T.NodeId) -> None:
        """Removes the color associated with a target node.

        After this call, cgl_graph_color_get returns the default color (white, alpha 1.0).
        Idempotent: calling on a node with no color set is a successful no-op.

        Args:
            target: Node ID to clear. Must be valid and active.
        """
        p = self._o._as_ptr()
        a_target = _k.id_in(T.NodeId, target)
        _check(_topo.cgl_graph_color_unset(p, a_target))

    def compound_count(self) -> int:
        """Returns the number of active (non-removed) compounds in the graph."""
        p = self._o._as_ptr()
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_compound_count(p, o_count))
        return o_count[0]

    def compsolid_count(self) -> int:
        """Returns the number of active (non-removed) compsolids in the graph."""
        p = self._o._as_ptr()
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_compsolid_count(p, o_count))
        return o_count[0]

    def descendants_get(self, node: T.NodeId, descendant_kind: T.NodeKind) -> Sequence[T.NodeId]:
        """Returns computed descendant nodes of one requested kind for a graph root.

        The list is computed through the native child traversal from current graph state and keyed
        by descendant_kind. Duplicate definitions are collapsed. If node itself has descendant_kind,
        the returned list includes node.

        Args:
            node: Root node ID to query. Must be valid and active.
            descendant_kind: Requested node kind. Must not be CGL_KIND_INVALID.
        """
        p = self._o._as_ptr()
        a_node = _k.id_in(T.NodeId, node)
        a_descendant_kind = int(descendant_kind)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_descendants_get(p, a_node, a_descendant_kind, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_descendants_get(p, a_node, a_descendant_kind, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.NodeId._from_c)

    def edge_count(self) -> int:
        """Returns the number of active (non-removed) edges in the graph."""
        p = self._o._as_ptr()
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_edge_count(p, o_count))
        return o_count[0]

    def face_count(self) -> int:
        """Returns the number of active (non-removed) faces in the graph."""
        p = self._o._as_ptr()
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_face_count(p, o_count))
        return o_count[0]

    def header_clear(self) -> None:
        """Makes every graph header field absent."""
        p = self._o._as_ptr()
        _check(_topo.cgl_graph_header_clear(p))

    def header_fields(self) -> int:
        """Reports which graph header fields are set.

        The header belongs to the graph, whatever its source. Graph copies, compaction, revisions,
        snapshots and ODE files keep it; appending another graph keeps the target header and adopts
        the source header only when the target has none. Selection copies and extraction never
        change it.
        """
        p = self._o._as_ptr()
        o_mask = ffi.new('uint32_t *')
        _check(_topo.cgl_graph_header_fields(p, o_mask))
        return o_mask[0]

    def header_list_append(self, field: T.GraphHeaderField, text: str | None = None) -> None:
        """Appends one UTF-8 entry to a list field of the graph header.

        Text need not be NUL-terminated; a zero length appends an empty entry. Use
        cgl_graph_header_unset to clear the list.

        Args:
            field: List field.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_field = int(field)
        a_text = _k.string_in(text, keep)
        n_text = 0 if text is None else _k.text_size(text)
        _check(_topo.cgl_graph_header_list_append(p, a_field, a_text, n_text))

    def header_list_count(self, field: T.GraphHeaderField) -> int:
        """Returns the number of entries of a list field of the graph header; zero when absent.

        Args:
            field: List field.
        """
        p = self._o._as_ptr()
        a_field = int(field)
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_header_list_count(p, a_field, o_count))
        return o_count[0]

    def header_list_item_get(self, field: T.GraphHeaderField, index: int) -> str | None:
        """Copies one entry of a list field of the graph header as UTF-8 ending with a NUL byte.

        Entries keep source order.

        Args:
            field: List field.
            index: Zero-based entry index, below cgl_graph_header_list_count.
        """
        p = self._o._as_ptr()
        a_field = int(field)
        a_index = index
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_header_list_item_get(p, a_field, a_index, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('char[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_header_list_item_get(p, a_field, a_index, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return ffi.buffer(
            b_value,
            max(n0 - 1, 0),
        )[:].decode('utf-8', 'replace') if max(n0 - 1, 0) else ''

    def header_text_get(self, field: T.GraphHeaderField) -> str | None:
        """Copies a text field of the graph header as UTF-8 ending with a NUL byte.

        A stored empty text needs one byte.

        Args:
            field: Text field.
        """
        p = self._o._as_ptr()
        a_field = int(field)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_header_text_get(p, a_field, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('char[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_header_text_get(p, a_field, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return ffi.buffer(
            b_value,
            max(n0 - 1, 0),
        )[:].decode('utf-8', 'replace') if max(n0 - 1, 0) else ''

    def header_text_set(self, field: T.GraphHeaderField, text: str | None = None) -> None:
        """Sets a text field of the graph header from UTF-8 bytes.

        Text need not be NUL-terminated. A zero length stores an empty text; use
        cgl_graph_header_unset to make the field absent. Setting an equal value is not a change.

        Args:
            field: Text field.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_field = int(field)
        a_text = _k.string_in(text, keep)
        n_text = 0 if text is None else _k.text_size(text)
        _check(_topo.cgl_graph_header_text_set(p, a_field, a_text, n_text))

    def header_time_get(self, field: T.GraphHeaderField) -> int:
        """Reads a time stamp field of the graph header.

        Args:
            field: Time field.
        """
        p = self._o._as_ptr()
        a_field = int(field)
        o_microseconds = ffi.new('int64_t *')
        _check(_topo.cgl_graph_header_time_get(p, a_field, o_microseconds))
        return o_microseconds[0]

    def header_time_set(self, field: T.GraphHeaderField, microseconds: int) -> None:
        """Sets a time stamp field of the graph header. Any value is valid.

        Args:
            field: Time field.
            microseconds: Unix microseconds, UTC.
        """
        p = self._o._as_ptr()
        a_field = int(field)
        a_microseconds = microseconds
        _check(_topo.cgl_graph_header_time_set(p, a_field, a_microseconds))

    def header_unset(self, field: T.GraphHeaderField) -> None:
        """Makes one graph header field absent; a list field loses all entries.

        Unsetting an absent field succeeds and is not a change.

        Args:
            field: Field of any kind.
        """
        p = self._o._as_ptr()
        a_field = int(field)
        _check(_topo.cgl_graph_header_unset(p, a_field))

    def loop_count(self) -> int:
        """Returns the number of active (non-removed) loops in the graph."""
        p = self._o._as_ptr()
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_loop_count(p, o_count))
        return o_count[0]

    def mass_properties_many(
        self,
        nodes: Sequence[T.NodeId] | None = None,
        options: T.GraphMassOptions | None = None,
        **overrides,
    ) -> T.GraphMassPropertiesManyResult:
        """Computes mass properties of many nodes in the definition frame of each node.

        Uses graph-native linear, surface and volume integration on exact geometry. Only the
        integrals selected by options are computed; the others read zero. mass, center_of_mass and
        inertia follow the highest non-zero computed integral (volume, then area, then length) at
        unit density. Edges and wires skip the area and volume integrals, which are zero for them.
        Shared occurrences are counted.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_nodes = ffi.NULL if nodes is None else _k.array_in(
            'cgl_node_id_t',
            'id',
            'NodeId',
            nodes,
            keep,
        )
        n_nodes = 0 if nodes is None else len(nodes)
        a_options = _k.options_in(T.GraphMassOptions, options, overrides, keep, False)
        n_rows = n_nodes
        b_properties = ffi.new('cgl_graph_mass_properties_t[]', n_rows) if n_rows else ffi.NULL
        b_statuses = ffi.new('cgl_status_t[]', n_rows) if n_rows else ffi.NULL
        _check(
            _topo.cgl_graph_mass_properties_many(
                p,
                a_nodes,
                n_nodes,
                a_options,
                b_properties,
                b_statuses,
            )
        )
        return T.GraphMassPropertiesManyResult(
            _k.CopiedArray(b_properties, n_rows, T.GraphMassProperties._from_c),
            _k.CopiedArray(b_statuses, n_rows, lambda v: _k.enum_value(T.Status, v)),
        )

    def mass_properties_many_tds(
        self,
        nodes: Sequence[T.NodeId] | None = None,
        options: T.GraphMassOptions | None = None,
        **overrides,
    ) -> T.GraphMassPropertiesManyTdsResult:
        """Computes mass properties of many nodes through standalone shapes.

        The standalone-shape variant of cgl_graph_mass_properties_many: the same options, record and
        per-node statuses, with all nodes sharing one coherent shape reconstruction. Repeated
        occurrences of a shared sub-shape are counted. Results agree with the unmarked call to the
        integration accuracy of the two algorithms.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_nodes = ffi.NULL if nodes is None else _k.array_in(
            'cgl_node_id_t',
            'id',
            'NodeId',
            nodes,
            keep,
        )
        n_nodes = 0 if nodes is None else len(nodes)
        a_options = _k.options_in(T.GraphMassOptions, options, overrides, keep, False)
        n_rows = n_nodes
        b_properties = ffi.new('cgl_graph_mass_properties_t[]', n_rows) if n_rows else ffi.NULL
        b_statuses = ffi.new('cgl_status_t[]', n_rows) if n_rows else ffi.NULL
        _check(
            _topo.cgl_graph_mass_properties_many_tds(
                p,
                a_nodes,
                n_nodes,
                a_options,
                b_properties,
                b_statuses,
            )
        )
        return T.GraphMassPropertiesManyTdsResult(
            _k.CopiedArray(b_properties, n_rows, T.GraphMassProperties._from_c),
            _k.CopiedArray(b_statuses, n_rows, lambda v: _k.enum_value(T.Status, v)),
        )

    def material_get(self, target: T.NodeId) -> T.GraphMaterialGetResult:
        """Retrieves the material name and optional density of a node (two-call buffer pattern).

        Args:
            target: Node ID to query. Must be valid and active.
        """
        p = self._o._as_ptr()
        a_target = _k.id_in(T.NodeId, target)
        o_info = ffi.new('cgl_material_info_t *')
        _topo.cgl_material_info_init(o_info)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_material_get(p, a_target, o_info, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_name = ffi.new('char[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_material_get(p, a_target, o_info, b_name, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return T.GraphMaterialGetResult(
            T.MaterialInfo._from_c(o_info[0]),
            ffi.buffer(
                b_name,
                max(n0 - 1, 0),
            )[:].decode('utf-8', 'replace') if max(n0 - 1, 0) else '',
        )

    def material_nodes(self) -> Sequence[T.NodeId]:
        """Lists nodes that have an explicit material.

        Retrieve each material record with cgl_graph_material_get.
        """
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_material_nodes(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_nodes = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_material_nodes(p, b_nodes, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_nodes, n0, T.NodeId._from_c)

    def material_set(
        self,
        target: T.NodeId,
        info: T.MaterialInfo | None = None,
        **overrides,
    ) -> None:
        """Sets the material name and optional density of a node.

        The record is copied into the native material layer and store. Density is optional; when
        present it must be finite and strictly positive. An absent density is stored as zero and
        reads back with has_density 0. Display color is not part of a material; use the color API.

        Args:
            target: Node ID to annotate. Must be valid and active.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_target = _k.id_in(T.NodeId, target)
        a_info = _k.options_in(T.MaterialInfo, info, overrides, keep, False)
        _check(_topo.cgl_graph_material_set(p, a_target, a_info))

    def material_unset(self, target: T.NodeId) -> None:
        """Removes the material assignment from a target node.

        Idempotent: removing a missing material is a successful no-op. The material definition stays
        in the graph material store.

        Args:
            target: Node ID to modify. Must be valid and active.
        """
        p = self._o._as_ptr()
        a_target = _k.id_in(T.NodeId, target)
        _check(_topo.cgl_graph_material_unset(p, a_target))

    def name_get(self, target: T.NodeId) -> str | None:
        """Retrieves the name of a target node (two-call buffer pattern).

        The written string is NUL-terminated.

        Args:
            target: Node ID to query. Must be valid and active.
        """
        p = self._o._as_ptr()
        a_target = _k.id_in(T.NodeId, target)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_name_get(p, a_target, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('char[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_name_get(p, a_target, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return ffi.buffer(
            b_value,
            max(n0 - 1, 0),
        )[:].decode('utf-8', 'replace') if max(n0 - 1, 0) else ''

    def name_get_many(self, nodes: Sequence[T.NodeId] | None = None) -> list[str]:
        """Copies the names of many nodes into one packed UTF-8 buffer.

        Not cgl_graph_name_nodes, which lists the nodes that have a name.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_nodes = ffi.NULL if nodes is None else _k.array_in(
            'cgl_node_id_t',
            'id',
            'NodeId',
            nodes,
            keep,
        )
        n_nodes = 0 if nodes is None else len(nodes)
        n_rows = n_nodes
        b_out_offsets = ffi.new('size_t[]', n_rows + 1)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_name_get_many(p, a_nodes, n_nodes, b_out_offsets, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_names = ffi.new('char[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_name_get_many(p, a_nodes, n_nodes, b_out_offsets, b_names, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.string_table(b_names, b_out_offsets, n_rows)

    def name_nodes(self) -> Sequence[T.NodeId]:
        """Lists nodes that have an explicit name entry.

        Retrieve each name with cgl_graph_name_get.

        Not cgl_graph_name_get_many, which reads the packed names of given nodes.
        """
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_name_nodes(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_nodes = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_name_nodes(p, b_nodes, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_nodes, n0, T.NodeId._from_c)

    def name_set(self, target: T.NodeId, name: str | None = None) -> None:
        """Sets a human-readable name on a target node.

        Name is a byte buffer of length name_len; it need not be NUL-terminated. The internal copy
        is NUL-terminated.

        Args:
            target: Node ID to name. Must be valid and active.
            name: Byte buffer containing the name.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_target = _k.id_in(T.NodeId, target)
        a_name = _k.string_in(name, keep)
        n_name = 0 if name is None else _k.text_size(name)
        _check(_topo.cgl_graph_name_set(p, a_target, a_name, n_name))

    def node_count(self) -> int:
        """Returns the total number of active nodes across all kinds."""
        p = self._o._as_ptr()
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_node_count(p, o_count))
        return o_count[0]

    def node_from_uid(self, uid: T.GraphUid) -> T.NodeId:
        """Resolves a durable node UID to its current graph-local node ID.

        The UID is scoped to a graph lineage. The caller must provide the matching graph. A valid
        UID that is absent or inactive in that graph returns CGL_NOT_FOUND.

        Args:
            uid: Durable node UID to resolve.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_uid = _k.record_in(T.GraphUid, uid, keep, False)[0]
        o_node = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_graph_node_from_uid(p, a_uid, o_node))
        return T.NodeId._from_c(o_node[0])

    def node_is_visible(self, node: T.NodeId) -> bool:
        """Tests the authored visibility of a node.

        Args:
            node: Active graph-local node ID.
        """
        p = self._o._as_ptr()
        a_node = _k.id_in(T.NodeId, node)
        o_is_visible = ffi.new('int32_t *')
        _check(_topo.cgl_graph_node_is_visible(p, a_node, o_is_visible))
        return bool(o_is_visible[0])

    def node_kind(self, id: T.NodeId) -> T.NodeKind:
        """Returns the kind of a node ID.

        This validates that the direct ID names an active node in graph before returning its kind.

        Args:
            id: Node ID to inspect.
        """
        p = self._o._as_ptr()
        a_id = _k.id_in(T.NodeId, id)
        o_kind = ffi.new('cgl_node_kind_t *')
        _check(_topo.cgl_graph_node_kind(p, a_id, o_kind))
        return _k.enum_value(T.NodeKind, o_kind[0])

    def node_metadata_get(self, target: T.NodeId, key: str) -> str | None:
        """Retrieves UTF-8 metadata from a target node (two-call buffer pattern).

        The written value is NUL-terminated.

        Args:
            target: Node ID to query. Must be valid and active.
            key: Metadata key bytes.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_target = _k.id_in(T.NodeId, target)
        a_key = _k.string_in(key, keep)
        n_key = 0 if key is None else _k.text_size(key)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_node_metadata_get(p, a_target, a_key, n_key, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('char[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_node_metadata_get(p, a_target, a_key, n_key, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return ffi.buffer(
            b_value,
            max(n0 - 1, 0),
        )[:].decode('utf-8', 'replace') if max(n0 - 1, 0) else ''

    def node_metadata_key_at(self, target: T.NodeId, index: int) -> str | None:
        """Copies one node metadata key selected by its graph-defined iteration index.

        Args:
            target: Node ID to query. Must be valid and active.
            index: Zero-based key index.
        """
        p = self._o._as_ptr()
        a_target = _k.id_in(T.NodeId, target)
        a_index = index
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_node_metadata_key_at(p, a_target, a_index, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('char[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_node_metadata_key_at(p, a_target, a_index, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return ffi.buffer(b_value, n0)[:].decode('utf-8', 'replace') if n0 else ''

    def node_metadata_key_count(self, target: T.NodeId) -> int:
        """Returns the number of metadata keys stored on a target node.

        A valid target with no metadata keys returns success and count 0.

        Args:
            target: Node ID to query. Must be valid and active.
        """
        p = self._o._as_ptr()
        a_target = _k.id_in(T.NodeId, target)
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_node_metadata_key_count(p, a_target, o_count))
        return o_count[0]

    def node_metadata_nodes(self) -> Sequence[T.NodeId]:
        """Lists nodes that have at least one metadata key.

        Retrieve each node's keys with cgl_graph_node_metadata_key_at and each value with
        cgl_graph_node_metadata_get.
        """
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_node_metadata_nodes(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_nodes = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_node_metadata_nodes(p, b_nodes, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_nodes, n0, T.NodeId._from_c)

    def node_metadata_set(self, target: T.NodeId, key: str, value: str | None = None) -> None:
        """Sets UTF-8 metadata on a target node.

        Key and value are byte buffers; neither needs to be NUL-terminated. A key must be non-empty.
        A zero-length value is allowed and stores an empty string. Metadata is stored as graph-owned
        metadata and follows graph compact / clone remapping.

        Args:
            target: Node ID to annotate. Must be valid and active.
            key: Metadata key bytes.
            value: Metadata value bytes.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_target = _k.id_in(T.NodeId, target)
        a_key = _k.string_in(key, keep)
        n_key = 0 if key is None else _k.text_size(key)
        a_value = _k.string_in(value, keep)
        n_value = 0 if value is None else _k.text_size(value)
        _check(_topo.cgl_graph_node_metadata_set(p, a_target, a_key, n_key, a_value, n_value))

    def node_metadata_unset(self, target: T.NodeId, key: str) -> None:
        """Removes one metadata key from a target node.

        Idempotent: removing a missing key is a successful no-op.

        Args:
            target: Node ID to modify. Must be valid and active.
            key: Metadata key bytes.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_target = _k.id_in(T.NodeId, target)
        a_key = _k.string_in(key, keep)
        n_key = 0 if key is None else _k.text_size(key)
        _check(_topo.cgl_graph_node_metadata_unset(p, a_target, a_key, n_key))

    def node_rows(
        self,
        fields: T.NodeRowField,
        nodes: Sequence[T.NodeId] | None = None,
    ) -> Sequence[T.NodeRow]:
        """Copies kind, visibility, color, material and annotation flags of many nodes in one call.

        Only the columns named in fields are read. The status is always filled. A node that is
        invalid or removed fails only its own row. The material handle is valid in this graph only
        and is equal for nodes that share a definition.

        Args:
            fields: Combination of node row field flags; zero reads kind only.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_nodes = ffi.NULL if nodes is None else _k.array_in(
            'cgl_node_id_t',
            'id',
            'NodeId',
            nodes,
            keep,
        )
        n_nodes = 0 if nodes is None else len(nodes)
        a_fields = int(fields)
        n_rows = n_nodes
        b_rows = ffi.new('cgl_node_row_t[]', n_rows) if n_rows else ffi.NULL
        _check(_topo.cgl_graph_node_rows(p, a_nodes, n_nodes, a_fields, b_rows))
        return _k.CopiedArray(b_rows, n_rows, T.NodeRow._from_c)

    def node_uid(self, node: T.NodeId) -> T.GraphUid:
        """Returns the durable UID of an active node.

        UIDs are scoped to a graph lineage. Resolve a UID only against the matching graph; the
        returned graph-local node ID may change after graph loading or compaction.

        Args:
            node: Node ID to inspect.
        """
        p = self._o._as_ptr()
        a_node = _k.id_in(T.NodeId, node)
        o_uid = ffi.new('cgl_graph_uid_t *')
        _check(_topo.cgl_graph_node_uid(p, a_node, o_uid))
        return T.GraphUid._from_c(o_uid[0])

    def node_visibility_set(self, node: T.NodeId, is_visible: bool) -> None:
        """Sets the authored visibility of a node.

        Nodes are visible by default. Setting is_visible to 1 removes a hidden override; setting it
        to 0 stores one in the native visibility layer. This attribute belongs to the graph and
        survives supported revision copies. It does not hide every occurrence of a different node
        that references this definition; use reference visibility for occurrence-specific control.

        Args:
            node: Active graph-local node ID.
            is_visible: Must be 0 or 1.
        """
        p = self._o._as_ptr()
        a_node = _k.id_in(T.NodeId, node)
        a_is_visible = 1 if is_visible else 0
        _check(_topo.cgl_graph_node_visibility_set(p, a_node, a_is_visible))

    def nodes(self, kind_mask: Iterable[T.NodeKind] | int) -> Sequence[T.NodeId]:
        """Copies active graph nodes selected by a kind mask.

        Results are grouped in ascending cgl_node_kind_t order. Order within a kind is the native
        definition order and is stable while graph is not mutated. Removed nodes are omitted. A zero
        mask produces an empty result.

        Args:
            kind_mask: Bitwise OR of (UINT64_C(1) << CGL_KIND_*) bits.
        """
        p = self._o._as_ptr()
        a_kind_mask = _k.mask_in(kind_mask, 'bit_index')
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_nodes(p, a_kind_mask, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_nodes = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_nodes(p, a_kind_mask, b_nodes, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_nodes, n0, T.NodeId._from_c)

    def obb_get_tds(self, node: T.NodeId) -> T.GraphObb:
        """Returns a computed oriented bounding box for a node.

        The box is computed from the current graph state.

        Args:
            node: Node ID to query. Must be valid and active.
        """
        p = self._o._as_ptr()
        a_node = _k.id_in(T.NodeId, node)
        o_obb = ffi.new('cgl_graph_obb_t *')
        _check(_topo.cgl_graph_obb_get_tds(p, a_node, o_obb))
        return T.GraphObb._from_c(o_obb[0])

    def occurrence_count(self) -> int:
        """Returns the number of active (non-removed) occurrences in the graph."""
        p = self._o._as_ptr()
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_occurrence_count(p, o_count))
        return o_count[0]

    def product_count(self) -> int:
        """Returns the number of active (non-removed) products in the graph."""
        p = self._o._as_ptr()
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_product_count(p, o_count))
        return o_count[0]

    def ref_from_uid(self, uid: T.GraphRefUid) -> T.RefId:
        """Resolves a durable reference UID to its current graph-local reference ID.

        The UID is scoped to a graph lineage. The caller must provide the matching graph. A valid
        UID that is absent or inactive in that graph returns CGL_NOT_FOUND.

        Args:
            uid: Durable reference UID to resolve.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_uid = _k.record_in(T.GraphRefUid, uid, keep, False)[0]
        o_ref = ffi.new('cgl_ref_id_t *')
        _check(_topo.cgl_graph_ref_from_uid(p, a_uid, o_ref))
        return T.RefId._from_c(o_ref[0])

    def ref_uid(self, ref: T.RefId) -> T.GraphRefUid:
        """Returns the durable UID of an active reference.

        UIDs are scoped to a graph lineage. Resolve a UID only against the matching graph; the
        returned graph-local reference ID may change after graph loading or compaction.

        Args:
            ref: Reference ID to inspect.
        """
        p = self._o._as_ptr()
        a_ref = _k.id_in(T.RefId, ref)
        o_uid = ffi.new('cgl_graph_ref_uid_t *')
        _check(_topo.cgl_graph_ref_uid(p, a_ref, o_uid))
        return T.GraphRefUid._from_c(o_uid[0])

    def ref_visibility_set(self, ref: T.RefId, is_visible: bool) -> None:
        """Sets the authored visibility of a topology or occurrence reference.

        References are visible by default. Setting is_visible to 1 removes a hidden override;
        setting it to 0 stores one in the native visibility layer. Reference visibility controls
        this particular use, leaving other uses of the same definition independent. It does not
        change node visibility.

        Args:
            ref: Active graph-local reference ID.
            is_visible: Must be 0 or 1.
        """
        p = self._o._as_ptr()
        a_ref = _k.id_in(T.RefId, ref)
        a_is_visible = 1 if is_visible else 0
        _check(_topo.cgl_graph_ref_visibility_set(p, a_ref, a_is_visible))

    def refs(self, ref_kind_mask: Iterable[T.RefKind] | int) -> Sequence[T.RefId]:
        """Copies active graph references selected by a reference-kind mask.

        Results are grouped in ascending cgl_ref_kind_t order. Order within a kind is the native
        reference-table order and is stable while graph is not mutated. Removed references are
        omitted.

        Args:
            ref_kind_mask: Bitwise OR of (UINT64_C(1) << CGL_REF_KIND_*) bits.
        """
        p = self._o._as_ptr()
        a_ref_kind_mask = _k.mask_in(ref_kind_mask, 'bit_index')
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_refs(p, a_ref_kind_mask, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_refs = ffi.new('cgl_ref_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_refs(p, a_ref_kind_mask, b_refs, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_refs, n0, T.RefId._from_c)

    def revision_create(self) -> _O.GraphRevision:
        """Captures the graph as an immutable native revision.

        A revision retains persistent topology, geometry, and registered revision components
        independently of later changes to graph. Transient caches are rebuilt when needed. The graph
        must satisfy native revision validation.
        """
        p = self._o._as_ptr()
        o_revision = ffi.new('cgl_graph_revision_t **')
        _check(_topo.cgl_graph_revision_create(p, o_revision))
        return _O.GraphRevision._adopt(o_revision[0])

    def root_products(self) -> Sequence[T.NodeId]:
        """Copies all active root products.

        Root products are the document roots: products not referenced by any active occurrence that
        were added with cgl_topo_append_document_root.
        """
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_root_products(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_root_products = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_root_products(p, b_root_products, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_root_products, n0, T.NodeId._from_c)

    def shell_count(self) -> int:
        """Returns the number of active (non-removed) shells in the graph."""
        p = self._o._as_ptr()
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_shell_count(p, o_count))
        return o_count[0]

    def solid_count(self) -> int:
        """Returns the number of active (non-removed) solids in the graph."""
        p = self._o._as_ptr()
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_solid_count(p, o_count))
        return o_count[0]

    def units_get(self) -> T.GraphUnitsGetResult:
        """Reads the native document length-unit context in one call. An unset graph reports unknown
        units and zero scale. No meter default is inferred.
        """
        p = self._o._as_ptr()
        o_state = ffi.new('cgl_unit_state_t *')
        o_length_unit_to_meter = ffi.new('double *')
        _check(_topo.cgl_graph_units_get(p, o_state, o_length_unit_to_meter))
        return T.GraphUnitsGetResult(
            _k.enum_value(T.UnitState, o_state[0]),
            o_length_unit_to_meter[0],
        )

    def units_set(self, state: T.UnitState, length_unit_to_meter: float) -> None:
        """Sets the native document length-unit context without scaling geometry. Units are retained by
        native graph copies, revisions, snapshots, and packages.

        Args:
            state: Known, unknown, or mixed unit state.
            length_unit_to_meter: Finite positive scale for known units; zero for unknown or mixed units.
        """
        p = self._o._as_ptr()
        a_state = int(state)
        a_length_unit_to_meter = length_unit_to_meter
        _check(_topo.cgl_graph_units_set(p, a_state, a_length_unit_to_meter))

    def vertex_count(self) -> int:
        """Returns the number of active (non-removed) vertices in the graph."""
        p = self._o._as_ptr()
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_vertex_count(p, o_count))
        return o_count[0]

    def wire_count(self) -> int:
        """Returns the number of active (non-removed) wires in the graph."""
        p = self._o._as_ptr()
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_wire_count(p, o_count))
        return o_count[0]

    def hlr_spans(
        self,
        options: T.TopoHlrSpanOptions | None = None,
        **overrides,
    ) -> Sequence[T.TopoHlrSpan]:
        """Copies the visible and hidden spans of the edges under a root.

        Edges of the root are split at every visibility change, so each span is wholly visible or
        wholly hidden for the given viewing direction. Spans are ordered by edge in first-use
        traversal order, then by parameter. An edge placed several times gives one group per
        placement. A span whose chord is not longer than linear_tolerance, such as the strip around
        a silhouette vertex, is merged into its neighbor, so no span is shorter than the tolerance
        unless it is the whole edge. Edges that are not classified (edges between faces on the same
        surface, when ignore_same_domain is 1) give no span. Faces occlude; silhouette curves of
        curved faces are not reported.

        The fill writes whole records, so the caller need not initialize them. Do not modify the
        graph between the two calls.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoHlrSpanOptions, options, overrides, keep, False)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_hlr_spans(p, a_options, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_spans = ffi.new('cgl_topo_hlr_span_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_hlr_spans(p, a_options, b_spans, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_spans, n0, T.TopoHlrSpan._from_c)

    def intersect_faces(
        self,
        root: T.NodeId,
        first_face: T.NodeId,
        second_face: T.NodeId,
        options: T.TopoFaceIntersectionOptions | None = None,
        **overrides,
    ) -> T.TopoFaceIntersectionResult:
        """Intersects two faces of one graph and keeps the resulting curves.

        The faces are face definition nodes found below root (any node whose subtree reaches each
        face exactly once) and are placed by the placements of that subtree; to place a face
        explicitly, transform it first. Each result segment is a new 3D curve in the root's
        coordinates and each branch a new face curve; both are added to the graph as geometry, so
        this call mutates the graph. Read the vertex, branch and segment lists with the copy
        functions below. They stay available until the next call on this graph and are not copied to
        another graph. Faces that do not meet give success, a complete result and zero segments.

        Args:
            root: Active node whose subtree contains both faces.
            first_face: Face node below root.
            second_face: Face node below root, different from first_face.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_root = _k.id_in(T.NodeId, root)
        a_first_face = _k.id_in(T.NodeId, first_face)
        a_second_face = _k.id_in(T.NodeId, second_face)
        a_options = _k.options_in(T.TopoFaceIntersectionOptions, options, overrides, keep, False)
        o_result = ffi.new('cgl_topo_face_intersection_result_t *')
        _topo.cgl_topo_face_intersection_result_init(o_result)
        _check(
            _topo.cgl_topo_intersect_faces(
                p,
                a_root,
                a_first_face,
                a_second_face,
                a_options,
                o_result,
            )
        )
        return T.TopoFaceIntersectionResult._from_c(o_result[0])

    def io_ode_write(
        self,
        path: str,
        options: T.IoOdeWriteOptions | None = None,
        **overrides,
    ) -> None:
        """Writes a graph as an ODE file or package.

        A single file excludes names, colors, transient caches and revision history. A package
        additionally keeps names, colors and PMI definitions with their targets. An existing file
        may be overwritten; a failure can leave a partial file.

        Args:
            path: Nonempty NUL-terminated UTF-8 filesystem path.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_path = _k.string_in(path, keep)
        a_options = _k.options_in(T.IoOdeWriteOptions, options, overrides, keep, False)
        _check(_topo.cgl_io_ode_write(p, a_path, a_options))

    def io_ode_write_memory(self, options: T.IoOdeWriteOptions | None = None, **overrides) -> bytes:
        """Writes a graph as a single-file ODE.

        Args:
            options: The kind must be FILE.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.IoOdeWriteOptions, options, overrides, keep, False)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_io_ode_write_memory(p, a_options, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_data = ffi.new('uint8_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_io_ode_write_memory(p, a_options, b_data, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return bytes(ffi.buffer(b_data, n0)) if n0 else b''

    def link_product(
        self,
        parent_product: T.NodeId,
        child: T.NodeId,
        placement: T.Transform3,
    ) -> T.RefId:
        """Places a child under a product and returns the new occurrence reference.

        Creates an occurrence whose child is child and a reference from parent_product to it
        carrying placement. The placement belongs to the returned occurrence reference. Linking the
        same child again creates another occurrence and reference.

        Args:
            parent_product: Active product node ID that receives the placement.
            placement: Local placement of the child within the parent.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_parent_product = _k.id_in(T.NodeId, parent_product)
        a_child = _k.id_in(T.NodeId, child)
        a_placement = _k.record_in(T.Transform3, placement, keep, False)[0]
        o_ref = ffi.new('cgl_ref_id_t *')
        _check(_topo.cgl_topo_link_product(p, a_parent_product, a_child, a_placement, o_ref))
        return T.RefId._from_c(o_ref[0])

    def loop_coedge_count(self, loop: T.NodeId) -> int:
        """Returns the number of coedges in a loop.

        Args:
            loop: Loop node ID.
        """
        p = self._o._as_ptr()
        a_loop = _k.id_in(T.NodeId, loop)
        o_count = ffi.new('uint32_t *')
        _check(_topo.cgl_topo_loop_coedge_count(p, a_loop, o_count))
        return o_count[0]

    def loop_face_of(self, loop: T.NodeId) -> T.NodeId:
        """Returns the face a loop belongs to.

        Args:
            loop: Loop node ID.
        """
        p = self._o._as_ptr()
        a_loop = _k.id_in(T.NodeId, loop)
        o_face = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_loop_face_of(p, a_loop, o_face))
        return T.NodeId._from_c(o_face[0])

    def loop_is_closed(self, loop: T.NodeId) -> bool:
        """Returns whether a loop is topologically closed.

        Args:
            loop: Loop node ID.
        """
        p = self._o._as_ptr()
        a_loop = _k.id_in(T.NodeId, loop)
        o_is_closed = ffi.new('int32_t *')
        _check(_topo.cgl_topo_loop_is_closed(p, a_loop, o_is_closed))
        return bool(o_is_closed[0])

    def loop_view(self, loop: T.NodeId) -> T.LoopView:
        """Copies loop scalar data into view.

        Args:
            loop: Active Loop node ID.
        """
        p = self._o._as_ptr()
        a_loop = _k.id_in(T.NodeId, loop)
        o_view = ffi.new('cgl_loop_view_t *')
        _topo.cgl_loop_view_init(o_view)
        _check(_topo.cgl_topo_loop_view(p, a_loop, o_view))
        return T.LoopView._from_c(o_view[0])

    def loops_of_face(self, face: T.NodeId) -> Sequence[T.NodeId]:
        """Copies the active loops directly owned by a face.

        Args:
            face: Face node ID.
        """
        p = self._o._as_ptr()
        a_face = _k.id_in(T.NodeId, face)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_loops_of_face(p, a_face, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_loops = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_loops_of_face(p, a_face, b_loops, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_loops, n0, T.NodeId._from_c)

    def make_coedge(
        self,
        edge: T.NodeId,
        pcurve_id: T.Curve2dId,
        first: float,
        last: float,
        orientation: T.Orientation,
    ) -> T.NodeId:
        """Creates a detached face edge use with explicit pcurve parameters.

        Attach it to a loop before using it in a completed face.

        Args:
            edge: Active shared edge node ID.
            pcurve_id: Pcurve geometry ID in this graph.
            first: Pcurve parameter at the canonical edge start.
            last: Pcurve parameter at the canonical edge end; may decrease.
            orientation: Forward or Reversed traversal direction.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        a_pcurve_id = _k.id_in(T.Curve2dId, pcurve_id)
        a_first = first
        a_last = last
        a_orientation = int(orientation)
        o_coedge = ffi.new('cgl_node_id_t *')
        _check(
            _topo.cgl_topo_make_coedge(
                p,
                a_edge,
                a_pcurve_id,
                a_first,
                a_last,
                a_orientation,
                o_coedge,
            )
        )
        return T.NodeId._from_c(o_coedge[0])

    def make_compound(self, info: T.TopoMakeCompoundInfo | None = None, **overrides) -> T.NodeId:
        """Creates a compound in the graph from a span of mixed-kind (child, orientation) pairs."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.TopoMakeCompoundInfo, info, overrides, keep, False)
        o_compound = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_make_compound(p, a_info, o_compound))
        return T.NodeId._from_c(o_compound[0])

    def make_compsolid(self, info: T.TopoMakeCompsolidInfo | None = None, **overrides) -> T.NodeId:
        """Creates a compsolid in the graph from a span of (solid, orientation) pairs."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.TopoMakeCompsolidInfo, info, overrides, keep, False)
        o_compsolid = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_make_compsolid(p, a_info, o_compsolid))
        return T.NodeId._from_c(o_compsolid[0])

    def make_edge(self, info: T.TopoMakeEdgeInfo | None = None, **overrides) -> T.NodeId:
        """Creates an edge in the graph.

        Args:
            info: start_vertex and end_vertex must be valid, active vertex NodeIds. curve may be CGL_CURVE_ID_INVALID for a degenerate edge.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.TopoMakeEdgeInfo, info, overrides, keep, False)
        o_edge = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_make_edge(p, a_info, o_edge))
        return T.NodeId._from_c(o_edge[0])

    def make_face(self, info: T.TopoMakeFaceInfo | None = None, **overrides) -> T.NodeId:
        """Creates a face in the graph from a surface, outer wire, and optional inner wires.

        Creates independent owned Loops and CoEdges sharing the input edges. The wires remain
        reusable. Inputs must describe simple closed boundaries in one bounded surface chart with a
        unique outer region and immediate holes. Stored 2D curves on the surface (pcurves) are
        projected from the 3D curves. Inputs without a usable 3D curve are rejected; use explicit
        coedge construction for supplied pcurves. On periodic surfaces the UV placements are made
        consistent. Region, boundary and curve-on-surface checks must accept the result. Ordinary
        region or boundary rejection retires the newly created Face, Loops and CoEdges; input wires,
        edge uses and geometry remain usable and the output is unchanged. Exceptions or rejected
        retirement can leave construction records in the supplied graph; use a private candidate and
        discard it on failure.

        An invalid outer_wire selects the natural bounds of the surface: the parameter rectangle of
        a finite surface patch, or the complete support of a closed surface (sphere, torus, closed
        spline) without boundary loops. The rectangle gets one boundary loop built from the four
        boundary iso-curves, which stay in the graph as geometry. Infinite surfaces, surfaces closed
        in one direction (cylinder, cone, partial torus) and boundary sides collapsed to a point are
        CGL_UNSUPPORTED; trim such a surface or supply wires.

        Args:
            info: Surface must be a valid surface ID.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.TopoMakeFaceInfo, info, overrides, keep, False)
        o_face = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_make_face(p, a_info, o_face))
        return T.NodeId._from_c(o_face[0])

    def make_face_from_wires_auto(
        self,
        options: T.TopoMakeFaceFromWiresAutoOptions | None = None,
        **overrides,
    ) -> T.NodeId:
        """Creates a face by classifying candidate wires into outer and inner loops.

        Classification of the wires on the surface must establish one bounded outer region with
        immediate holes, independent of input order. Boundary checks must accept its orientation.
        The face owns independent Loops and CoEdges sharing the input edges; the original wires
        remain reusable. Inputs must be simple closed boundaries in one bounded surface chart.
        Failure handling is as for cgl_topo_make_face.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(
            T.TopoMakeFaceFromWiresAutoOptions,
            options,
            overrides,
            keep,
            False,
        )
        o_face = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_make_face_from_wires_auto(p, a_options, o_face))
        return T.NodeId._from_c(o_face[0])

    def make_filling_patch_tds(
        self,
        options: T.TopoFillingPatchOptions | None = None,
        **overrides,
    ) -> T.TopoMakeFillingPatchTdsResult:
        """Builds an N-side filling patch from edge, support-face, and point constraints.

        Output is a new graph; the input graph is not modified. Unlike cgl_topo_make_filling_tds,
        each edge may name a support Face for G1/G2 continuity, and extra 3D points can be added as
        surface constraints.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoFillingPatchOptions, options, overrides, keep, False)
        o_graph = ffi.new('cgl_graph_t **')
        o_root = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_make_filling_patch_tds(p, a_options, o_graph, o_root))
        return T.TopoMakeFillingPatchTdsResult(
            _O.Graph._adopt(o_graph[0]),
            T.NodeId._from_c(o_root[0]),
        )

    def make_filling_tds(
        self,
        options: T.TopoFillingOptions | None = None,
        **overrides,
    ) -> T.TopoMakeFillingTdsResult:
        """Builds an N-side filling face from ordered boundary edges.

        Output is a new graph; the input graph is not modified.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoFillingOptions, options, overrides, keep, False)
        o_graph = ffi.new('cgl_graph_t **')
        o_root = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_make_filling_tds(p, a_options, o_graph, o_root))
        return T.TopoMakeFillingTdsResult(_O.Graph._adopt(o_graph[0]), T.NodeId._from_c(o_root[0]))

    def make_hlr_projection_tds(
        self,
        options: T.TopoHlrOptions | None = None,
        **overrides,
    ) -> T.TopoHlrResult:
        """Projects a graph root with hidden-line removal.

        The output graph contains one root per non-empty requested category. Each category is an
        edge compound imported into the graph. The call fails with CGL_GEOMETRY_INVALID when every
        requested category is empty.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoHlrOptions, options, overrides, keep, False)
        o_result = ffi.new('cgl_topo_hlr_result_t *')
        _topo.cgl_topo_hlr_result_init(o_result)
        _check(_topo.cgl_topo_make_hlr_projection_tds(p, a_options, o_result))
        return T.TopoHlrResult._from_c(o_result[0])

    def make_loop(self, coedges: Sequence[T.NodeId]) -> T.NodeId:
        """Creates a detached loop from unattached coedges, in the given order.

        Args:
            coedges: Array of CoEdge node IDs.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_coedges = _k.array_in('cgl_node_id_t', 'id', 'NodeId', coedges, keep)
        n_coedges = len(coedges)
        o_loop = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_make_loop(p, a_coedges, n_coedges, o_loop))
        return T.NodeId._from_c(o_loop[0])

    def make_offset_features_tds(
        self,
        options: T.TopoOffsetFeaturesOptions | None = None,
        **overrides,
    ) -> T.TopoMakeOffsetFeaturesTdsResult:
        """Offsets selected features of options->root.

        Output is a new graph; the input graph is not modified. Each selected node may be a Face,
        Shell, Solid, CompSolid, or Compound. Non-face selections are expanded to their contained
        faces, and those faces receive selection_offset while unselected faces use base_offset.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoOffsetFeaturesOptions, options, overrides, keep, False)
        o_graph = ffi.new('cgl_graph_t **')
        o_root = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_make_offset_features_tds(p, a_options, o_graph, o_root))
        return T.TopoMakeOffsetFeaturesTdsResult(
            _O.Graph._adopt(o_graph[0]),
            T.NodeId._from_c(o_root[0]),
        )

    def make_product(self, info: T.TopoMakeProductInfo | None = None, **overrides) -> T.NodeId:
        """Creates a product definition in the graph.

        When info->root is a valid node ID, the product wraps that topology root with
        info->placement. Use CGL_NODE_ID_INVALID to create an empty product with no shape root. Add
        the product to document roots explicitly with cgl_topo_append_document_root.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.TopoMakeProductInfo, info, overrides, keep, False)
        o_product = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_make_product(p, a_info, o_product))
        return T.NodeId._from_c(o_product[0])

    def make_shell(self, info: T.TopoMakeShellInfo | None = None, **overrides) -> T.NodeId:
        """Creates a shell in the graph from a span of (face, orientation) pairs."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.TopoMakeShellInfo, info, overrides, keep, False)
        o_shell = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_make_shell(p, a_info, o_shell))
        return T.NodeId._from_c(o_shell[0])

    def make_solid(self, info: T.TopoMakeSolidInfo | None = None, **overrides) -> T.NodeId:
        """Creates a solid in the graph from a span of (shell, orientation) pairs."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.TopoMakeSolidInfo, info, overrides, keep, False)
        o_solid = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_make_solid(p, a_info, o_solid))
        return T.NodeId._from_c(o_solid[0])

    def make_vertex(self, info: T.TopoMakeVertexInfo | None = None, **overrides) -> T.NodeId:
        """Creates a vertex in the graph."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.TopoMakeVertexInfo, info, overrides, keep, False)
        o_vertex = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_make_vertex(p, a_info, o_vertex))
        return T.NodeId._from_c(o_vertex[0])

    def make_wire(self, info: T.TopoMakeWireInfo | None = None, **overrides) -> T.NodeId:
        """Creates a wire in the graph from an ordered span of (edge, orientation) pairs."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.TopoMakeWireInfo, info, overrides, keep, False)
        o_wire = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_make_wire(p, a_info, o_wire))
        return T.NodeId._from_c(o_wire[0])

    def mirrored(
        self,
        root: T.NodeId,
        point: T.Point3,
        normal: T.Direction3,
    ) -> T.TopoMirroredResult:
        """Creates a copy of the shape rooted at root mirrored across a plane.

        Output is a new graph; the input graph is not modified. The mirror plane passes through
        point with normal normal. The result is outward oriented, so a mirrored solid keeps its
        positive volume. Document units are kept as for cgl_topo_transformed.

        Args:
            root: Active topology node of graph to mirror.
            point: Point on the mirror plane. Must be finite.
            normal: Mirror plane normal. Must be finite and nonzero; it is normalized.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_root = _k.id_in(T.NodeId, root)
        a_point = _k.record_in(T.Point3, point, keep, False)[0]
        a_normal = _k.record_in(T.Direction3, normal, keep, False)[0]
        o_graph = ffi.new('cgl_graph_t **')
        o_root = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_mirrored(p, a_root, a_point, a_normal, o_graph, o_root))
        return T.TopoMirroredResult(_O.Graph._adopt(o_graph[0]), T.NodeId._from_c(o_root[0]))

    def mirrored_tds(
        self,
        root: T.NodeId,
        point: T.Point3,
        normal: T.Direction3,
    ) -> T.TopoMirroredTdsResult:
        """Creates a mirrored copy of the shape rooted at root across a plane defined by point and
        normal.

        Output is a new graph; the input graph is not modified.

        Args:
            root: NodeId of the shape to mirror. Must be a valid solid, shell, or compound node.
            point: A point on the mirror plane.
            normal: Normal direction of the mirror plane (must be finite and non-zero; normalized by the operation).
        """
        p = self._o._as_ptr()
        keep: list = []
        a_root = _k.id_in(T.NodeId, root)
        a_point = _k.record_in(T.Point3, point, keep, False)[0]
        a_normal = _k.record_in(T.Direction3, normal, keep, False)[0]
        o_graph = ffi.new('cgl_graph_t **')
        o_root = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_mirrored_tds(p, a_root, a_point, a_normal, o_graph, o_root))
        return T.TopoMirroredTdsResult(_O.Graph._adopt(o_graph[0]), T.NodeId._from_c(o_root[0]))

    def occurrence_set_child(self, occurrence: T.NodeId, child: T.NodeId) -> None:
        """Changes the definition referenced by an occurrence.

        Preserves all occurrence references, placements and metadata. Every use of this occurrence
        definition sees the new child. The previous child remains active; the caller may remove it
        when no longer needed.

        Args:
            occurrence: Active occurrence node ID.
        """
        p = self._o._as_ptr()
        a_occurrence = _k.id_in(T.NodeId, occurrence)
        a_child = _k.id_in(T.NodeId, child)
        _check(_topo.cgl_topo_occurrence_set_child(p, a_occurrence, a_child))

    def occurrences_of_product(self, product: T.NodeId) -> Sequence[T.NodeId]:
        """Copies the active occurrences directly owned by a product.

        Args:
            product: Product node ID.
        """
        p = self._o._as_ptr()
        a_product = _k.id_in(T.NodeId, product)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_occurrences_of_product(p, a_product, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_occurrences = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_occurrences_of_product(p, a_product, b_occurrences, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_occurrences, n0, T.NodeId._from_c)

    def pair_distances(
        self,
        requests: Sequence[T.TopoDistanceRequest] | None = None,
        options: T.TopoDistanceOptions | None = None,
        **overrides,
    ) -> Sequence[T.TopoPairDistanceRow]:
        """Computes the minimum distance for many placed node pairs in one call.

        Each request is a placed node pair: vertex, edge and face nodes are supports themselves;
        wire, shell, solid, compound, product and occurrence nodes include every descendant; a
        placement applies on top of placements below its node; no assembly path is inferred. All
        requests use the same options. Graph-owned spatial indexes are built once and reused across
        the batch. A request that cannot be answered sets its row status ( CGL_NOT_FOUND for an
        invalid or removed node, CGL_INVALID_ARGUMENT for a non-similarity placement,
        CGL_GEOMETRY_INVALID when native evaluation did not finish) and does not fail the call. All
        count rows are written.

        Args:
            requests: Requests.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_requests = ffi.NULL if requests is None else _k.array_in(
            'cgl_topo_distance_request_t',
            'record',
            'TopoDistanceRequest',
            requests,
            keep,
        )
        n_requests = 0 if requests is None else len(requests)
        a_options = _k.options_in(T.TopoDistanceOptions, options, overrides, keep, False)
        n_rows = n_requests
        b_rows = ffi.new('cgl_topo_pair_distance_row_t[]', n_rows) if n_rows else ffi.NULL
        _check(_topo.cgl_topo_pair_distances(p, a_requests, n_requests, a_options, b_rows))
        return _k.CopiedArray(b_rows, n_rows, T.TopoPairDistanceRow._from_c)

    def pair_distances_tds(
        self,
        requests: Sequence[T.TopoDistanceRequest] | None = None,
        options: T.TopoDistanceOptions | None = None,
        **overrides,
    ) -> Sequence[T.TopoPairDistanceRow]:
        """Computes the minimum distance for many placed node pairs.

        Request, row and status rules are those of cgl_topo_pair_distances, with these differences:
        A placement must be rigid. A placement that scales or mirrors sets CGL_UNSUPPORTED in its
        row. options->use_bounding_boxes is ignored. options->max_threads above 1 allows parallel
        evaluation. options->source must be CGL_TOPO_GEOMETRY_SOURCE_EXACT or
        CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT. The other values fail the call with CGL_UNSUPPORTED.
        options->solution_tolerance sets how close to the best distance another support pair must be
        to count in solution_count. When options->use_solid_containment is nonzero and the shapes do
        not touch, a vertex of one shape inside a solid of the other gives distance zero and
        has_solid_intersection 1. The supports are that vertex point on the solid (
        CGL_TOPO_SUPPORT_SOLID) and on the vertex. Touching or crossing shapes also give distance
        zero, with has_solid_intersection 0. completion is always CGL_TOPO_DISTANCE_COMPLETE.
        solution_count is the number of support pairs found and processed_count is 1.
        rejected_count, skipped_count, unbounded_rejected_count, kernel_failed_count,
        containment_indeterminate_count and slot_failed are 0. mesh_element of both supports is 0
        and their source is exact. A support on an edge has has_parameter 1, a support on a face has
        has_uv 1, and a vertex support has neither. Face parameters refer to the rebuilt surface's
        parameterization, which can differ from the graph surface's. Support points next to a curved
        surface come from an iteration that bounds the distance by solution_tolerance but the
        position only by about the square root of solution_tolerance times the radius of curvature;
        compare them with that looser bound. A seam, pole or degenerate edge exists only in the
        rebuilt shape. The row status is CGL_TOPOLOGY_INVALID only when no owning face maps to the
        graph.

        Args:
            requests: Requests.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_requests = ffi.NULL if requests is None else _k.array_in(
            'cgl_topo_distance_request_t',
            'record',
            'TopoDistanceRequest',
            requests,
            keep,
        )
        n_requests = 0 if requests is None else len(requests)
        a_options = _k.options_in(T.TopoDistanceOptions, options, overrides, keep, False)
        n_rows = n_requests
        b_rows = ffi.new('cgl_topo_pair_distance_row_t[]', n_rows) if n_rows else ffi.NULL
        _check(_topo.cgl_topo_pair_distances_tds(p, a_requests, n_requests, a_options, b_rows))
        return _k.CopiedArray(b_rows, n_rows, T.TopoPairDistanceRow._from_c)

    def param_range(self, node: T.NodeId) -> T.TopoParamRangeResult:
        """Returns the parameter range of an edge or coedge.

        An edge range is in its 3D curve's parameter space. A coedge range is in the parameter space
        of its 2D curve on the parent face surface (pcurve). No conversion is implied. Missing curve
        geometry returns NOT_FOUND without writing either output.

        Args:
            node: Graph-local edge or coedge NodeId.
        """
        p = self._o._as_ptr()
        a_node = _k.id_in(T.NodeId, node)
        o_first = ffi.new('double *')
        o_last = ffi.new('double *')
        _check(_topo.cgl_topo_param_range(p, a_node, o_first, o_last))
        return T.TopoParamRangeResult(o_first[0], o_last[0])

    def pmi_definitions(self) -> Sequence[T.PmiId]:
        """Lists every active native PMI definition, including definitions without targets."""
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_pmi_definitions(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_ids = ffi.new('cgl_pmi_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_pmi_definitions(p, b_ids, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_ids, n0, T.PmiId._from_c)

    def pmi_dimension_change(
        self,
        id: T.PmiId,
        dimension: T.PmiDimension | None = None,
        **overrides,
    ) -> None:
        """Replaces a dimension's authored scalar, visibility and lock state. While the stored record
        has is_locked set, any change other than the one that clears is_locked is rejected.

        Args:
            id: Graph-local active dimension ID.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_id = _k.id_in(T.PmiId, id)
        a_dimension = _k.options_in(T.PmiDimension, dimension, overrides, keep, False)
        _check(_topo.cgl_pmi_dimension_change(p, a_id, a_dimension))

    def pmi_dimension_create(
        self,
        info: T.PmiDimensionCreateInfo | None = None,
        **overrides,
    ) -> T.PmiId:
        """Creates one dimension with its semantic type, optional name and all targets. The complete
        request is validated before insertion. Editing locks apply after the targets have been
        inserted.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.PmiDimensionCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_pmi_id_t *')
        _check(_topo.cgl_pmi_dimension_create(p, a_info, o_id))
        return T.PmiId._from_c(o_id[0])

    def pmi_dimension_get(self, id: T.PmiId) -> T.PmiDimension:
        """Copies an authored dimension scalar. Query its name with cgl_pmi_name_get.

        Args:
            id: Graph-local active dimension ID.
        """
        p = self._o._as_ptr()
        a_id = _k.id_in(T.PmiId, id)
        o_dimension = ffi.new('cgl_pmi_dimension_t *')
        _topo.cgl_pmi_dimension_init(o_dimension)
        _check(_topo.cgl_pmi_dimension_get(p, a_id, o_dimension))
        return T.PmiDimension._from_c(o_dimension[0])

    def pmi_dimension_type_get(self, id: T.PmiId) -> T.PmiDimensionType:
        """Copies a dimension's authored semantic type. A dimension without a type returns
        LOCATION_NONE.

        Args:
            id: Active graph-local dimension ID.
        """
        p = self._o._as_ptr()
        a_id = _k.id_in(T.PmiId, id)
        o_type = ffi.new('cgl_pmi_dimension_type_t *')
        _check(_topo.cgl_pmi_dimension_type_get(p, a_id, o_type))
        return _k.enum_value(T.PmiDimensionType, o_type[0])

    def pmi_dimension_type_set(self, id: T.PmiId, type: T.PmiDimensionType) -> None:
        """Sets a dimension's semantic type and keeps all other fields. A locked definition rejects a
        changed type; an identical type is a no-op. A semantic type does not guarantee that a viewer
        supports its presentation.

        Args:
            id: Active graph-local dimension ID.
            type: Authored dimension type; must be a declared enumerator.
        """
        p = self._o._as_ptr()
        a_id = _k.id_in(T.PmiId, id)
        a_type = int(type)
        _check(_topo.cgl_pmi_dimension_type_set(p, a_id, a_type))

    def pmi_name_get(self, id: T.PmiId) -> str | None:
        """Copies an authored PMI definition's UTF-8 name.

        Args:
            id: Active graph-local PMI definition ID.
        """
        p = self._o._as_ptr()
        a_id = _k.id_in(T.PmiId, id)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_pmi_name_get(p, a_id, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_name = ffi.new('char[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_pmi_name_get(p, a_id, b_name, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return ffi.buffer(
            b_name,
            max(n0 - 1, 0),
        )[:].decode('utf-8', 'replace') if max(n0 - 1, 0) else ''

    def pmi_name_set(self, id: T.PmiId, name: str) -> None:
        """Replaces an authored PMI definition's UTF-8 name without changing its other fields. An
        editing lock rejects changed names.

        Args:
            id: Active graph-local PMI definition ID.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_id = _k.id_in(T.PmiId, id)
        a_name = _k.string_in(name, keep)
        _check(_topo.cgl_pmi_name_set(p, a_id, a_name))

    def pmi_remove(self, id: T.PmiId) -> None:
        """Deletes an unlocked PMI definition only when it has no target relations. Remove relations
        first; target geometry is never deleted by this call.

        Args:
            id: Active graph-local PMI ID.
        """
        p = self._o._as_ptr()
        a_id = _k.id_in(T.PmiId, id)
        _check(_topo.cgl_pmi_remove(p, a_id))

    def pmi_target_add(self, id: T.PmiId, target: T.PmiTarget | None = None) -> int:
        """Adds one topology or supplemental geometry target to an ordered set. The native layer
        returns an existing binding for an identical target. The binding is definition-wide; see
        cgl_pmi_target_add_path for an assembly occurrence.

        Args:
            id: Active graph-local PMI definition ID.
            target: TOPOLOGY requires one active node/ref; SUPPLEMENTAL requires invalid node/ref, an active geometry key, a supported selector and an optional active sketch frame.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_id = _k.id_in(T.PmiId, id)
        a_target = _k.record_in(T.PmiTarget, target, keep, True)
        o_binding = ffi.new('uint32_t *')
        _check(_topo.cgl_pmi_target_add(p, a_id, a_target, o_binding))
        return o_binding[0]

    def pmi_target_add_path(
        self,
        id: T.PmiId,
        target: T.PmiTarget,
        steps: Sequence[T.PmiTargetStep],
    ) -> int:
        """Adds an occurrence-qualified target without changing the authored dimension. Definition-wide
        targets need no path (see cgl_pmi_target_add ); an occurrence-specific target needs its
        complete path. The path starts at its traversal root and ends at the target node or
        reference. Each step must identify one direct child at its sibling index. Ambiguous steps
        are rejected. An identical binding is a no-op.

        Args:
            id: Active graph-local PMI definition ID.
            target: TOPOLOGY with one active node/ref. Supplemental targets have no occurrence path; use cgl_pmi_target_add.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_id = _k.id_in(T.PmiId, id)
        a_target = _k.record_in(T.PmiTarget, target, keep, False)
        a_steps = _k.array_in('cgl_pmi_target_step_t', 'record', 'PmiTargetStep', steps, keep)
        n_steps = len(steps)
        o_binding = ffi.new('uint32_t *')
        _check(_topo.cgl_pmi_target_add_path(p, a_id, a_target, a_steps, n_steps, o_binding))
        return o_binding[0]

    def pmi_target_path_get(self, binding: int) -> Sequence[T.PmiTargetStep]:
        """Copies the path of a resolved binding. Definition-wide bindings return zero steps. Local IDs
        and binding handles must be resolved again after graph copy or restore. An unresolved
        binding returns NOT_FOUND; inspect its state with cgl_pmi_targets. An insufficient array is
        left unchanged.

        Args:
            binding: Nonzero graph-local target binding handle.
        """
        p = self._o._as_ptr()
        a_binding = binding
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_pmi_target_path_get(p, a_binding, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_steps = ffi.new('cgl_pmi_target_step_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_pmi_target_path_get(p, a_binding, b_steps, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_steps, n0, T.PmiTargetStep._from_c)

    def pmi_target_remove(self, binding: int) -> None:
        """Removes one unlocked target binding without removing its PMI definition.

        Args:
            binding: Nonzero graph-local handle returned by cgl_pmi_target_add.
        """
        p = self._o._as_ptr()
        a_binding = binding
        _check(_topo.cgl_pmi_target_remove(p, a_binding))

    def pmi_targets(self, id: T.PmiId) -> Sequence[T.PmiTarget]:
        """Copies ordered topology/supplemental target bindings, including unresolved keys.

        Args:
            id: Active graph-local PMI ID.
        """
        p = self._o._as_ptr()
        a_id = _k.id_in(T.PmiId, id)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_pmi_targets(p, a_id, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_targets = ffi.new('cgl_pmi_target_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_pmi_targets(p, a_id, b_targets, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_targets, n0, T.PmiTarget._from_c)

    def point_distances(
        self,
        node: T.NodeId,
        placement: T.Transform3 | None = None,
        points: Sequence[T.Point3] | None = None,
        options: T.TopoDistanceOptions | None = None,
        **overrides,
    ) -> Sequence[T.TopoPointDistanceRow]:
        """Computes the minimum distance from many world-space points to one placed node.

        Node, placement and option rules are those of cgl_topo_pair_distances; with the default
        options a point inside a solid has distance zero. The node's spatial index is built once for
        the batch. A point that cannot be answered sets its row status ( CGL_INVALID_ARGUMENT for a
        non-finite point, CGL_GEOMETRY_INVALID when native evaluation did not finish) and does not
        fail the call. An invalid node or placement fails the whole call.

        Args:
            node: Active node of graph.
            points: Points.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_node = _k.id_in(T.NodeId, node)
        a_placement = _k.record_in(T.Transform3, placement, keep, True)
        a_points = ffi.NULL if points is None else _k.array_in(
            'cgl_point3_t',
            'record',
            'Point3',
            points,
            keep,
        )
        n_points = 0 if points is None else len(points)
        a_options = _k.options_in(T.TopoDistanceOptions, options, overrides, keep, False)
        n_rows = n_points
        b_rows = ffi.new('cgl_topo_point_distance_row_t[]', n_rows) if n_rows else ffi.NULL
        _check(
            _topo.cgl_topo_point_distances(
                p,
                a_node,
                a_placement,
                a_points,
                n_points,
                a_options,
                b_rows,
            )
        )
        return _k.CopiedArray(b_rows, n_rows, T.TopoPointDistanceRow._from_c)

    def point_distances_tds(
        self,
        node: T.NodeId,
        placement: T.Transform3 | None = None,
        points: Sequence[T.Point3] | None = None,
        options: T.TopoDistanceOptions | None = None,
        **overrides,
    ) -> Sequence[T.TopoPointDistanceRow]:
        """Computes the minimum distance from many points to one placed node.

        Rules are those of cgl_topo_point_distances and cgl_topo_pair_distances_tds. With default
        options a point inside a solid has distance zero and a support of kind
        CGL_TOPO_SUPPORT_SOLID at the query point.

        Args:
            node: Active node of graph.
            placement: Must be a rigid motion.
            points: Points.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_node = _k.id_in(T.NodeId, node)
        a_placement = _k.record_in(T.Transform3, placement, keep, True)
        a_points = ffi.NULL if points is None else _k.array_in(
            'cgl_point3_t',
            'record',
            'Point3',
            points,
            keep,
        )
        n_points = 0 if points is None else len(points)
        a_options = _k.options_in(T.TopoDistanceOptions, options, overrides, keep, False)
        n_rows = n_points
        b_rows = ffi.new('cgl_topo_point_distance_row_t[]', n_rows) if n_rows else ffi.NULL
        _check(
            _topo.cgl_topo_point_distances_tds(
                p,
                a_node,
                a_placement,
                a_points,
                n_points,
                a_options,
                b_rows,
            )
        )
        return _k.CopiedArray(b_rows, n_rows, T.TopoPointDistanceRow._from_c)

    def product_occurrence_count(self, product: T.NodeId) -> int:
        """Returns the number of occurrences of a product.

        Args:
            product: Product node ID.
        """
        p = self._o._as_ptr()
        a_product = _k.id_in(T.NodeId, product)
        o_count = ffi.new('uint32_t *')
        _check(_topo.cgl_topo_product_occurrence_count(p, a_product, o_count))
        return o_count[0]

    def project_on_face_tds(
        self,
        options: T.TopoProjectOnFaceOptions | None = None,
        **overrides,
    ) -> T.TopoProjectOnFaceTdsResult:
        """Projects an edge or wire onto a target face along face normals.

        Output is a new graph; the input graph is not modified.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoProjectOnFaceOptions, options, overrides, keep, False)
        o_graph = ffi.new('cgl_graph_t **')
        o_root = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_project_on_face_tds(p, a_options, o_graph, o_root))
        return T.TopoProjectOnFaceTdsResult(
            _O.Graph._adopt(o_graph[0]),
            T.NodeId._from_c(o_root[0]),
        )

    def ref_view(self, ref: T.RefId) -> T.TopoRefView:
        """Fills out_view with the data of one reference.

        This is the single read path for reference data: parent, child, kind, orientation, local
        placement and authored visibility. Use cgl_topo_set_ref_location,
        cgl_topo_set_ref_orientation and cgl_graph_ref_visibility_set to edit them.

        Args:
            ref: Graph-local reference ID. A removed reference succeeds with is_removed set to 1.
        """
        p = self._o._as_ptr()
        a_ref = _k.id_in(T.RefId, ref)
        o_view = ffi.new('cgl_topo_ref_view_t *')
        _topo.cgl_topo_ref_view_init(o_view)
        _check(_topo.cgl_topo_ref_view(p, a_ref, o_view))
        return T.TopoRefView._from_c(o_view[0])

    def remove(self, id: T.NodeId) -> None:
        """Removes a node from the graph.

        The node's direct references are also removed. Child definitions remain active. Removing an
        occurrence detaches its parent product memberships and preserves its child definition. For
        other node kinds, incoming uses can remain dangling until cgl_topo_cleanup_removed_refs is
        called.

        Args:
            id: Active NodeId of the entity to remove. Index zero is valid.
        """
        p = self._o._as_ptr()
        a_id = _k.id_in(T.NodeId, id)
        _check(_topo.cgl_topo_remove(p, a_id))

    def remove_occurrence(self, occurrence_ref: T.RefId) -> None:
        """Removes an occurrence reference from the graph.

        Detaches a child usage from its parent product. The referenced child definition (product or
        topology root) stays in the graph; the caller may remove it when no longer needed.

        Args:
            occurrence_ref: Occurrence reference to remove.
        """
        p = self._o._as_ptr()
        a_occurrence_ref = _k.id_in(T.RefId, occurrence_ref)
        _check(_topo.cgl_topo_remove_occurrence(p, a_occurrence_ref))

    def remove_ref(self, ref_id: T.RefId) -> None:
        """Removes a reference entry by its RefId.

        This is the builder-level API for detaching a child usage from its parent without removing
        the referenced definition itself.

        Args:
            ref_id: Reference entry to remove.
        """
        p = self._o._as_ptr()
        a_ref_id = _k.id_in(T.RefId, ref_id)
        _check(_topo.cgl_topo_remove_ref(p, a_ref_id))

    def remove_subgraph(self, id: T.NodeId) -> None:
        """Removes a node with the native ownership-aware cascade.

        Topology children with other active uses are preserved. Removing a product cascades through
        its occurrence memberships, but child product definitions survive as root products.
        Explicitly retire exclusively owned child products when replacing an assembly branch. This
        operation does not provide rollback.

        Args:
            id: NodeId of the root to remove.
        """
        p = self._o._as_ptr()
        a_id = _k.id_in(T.NodeId, id)
        _check(_topo.cgl_topo_remove_subgraph(p, a_id))

    def remove_with_replacement(self, node: T.NodeId, replacement: T.NodeId) -> None:
        """Removes a node and reparents its children to a replacement node.

        For edge nodes: all CoEdges referencing the removed edge are reparented to the replacement
        edge.

        Args:
            node: NodeId of the entity to remove.
            replacement: NodeId of the replacement entity.
        """
        p = self._o._as_ptr()
        a_node = _k.id_in(T.NodeId, node)
        a_replacement = _k.id_in(T.NodeId, replacement)
        _check(_topo.cgl_topo_remove_with_replacement(p, a_node, a_replacement))

    def replace_coedge_pcurve(self, coedge: T.NodeId, pcurve_id: T.Curve2dId) -> None:
        """Replaces the PCurve of a coedge.

        Pass pcurve_id == CGL_CURVE2D_ID_INVALID to clear the PCurve binding.

        Args:
            coedge: CoEdge node ID. Must be a valid, active coedge.
            pcurve_id: Graph-local 2D-curve ID of the curve node to bind, or CGL_CURVE2D_ID_INVALID to clear.
        """
        p = self._o._as_ptr()
        a_coedge = _k.id_in(T.NodeId, coedge)
        a_pcurve_id = _k.id_in(T.Curve2dId, pcurve_id)
        _check(_topo.cgl_topo_replace_coedge_pcurve(p, a_coedge, a_pcurve_id))

    def replace_edge_curve(self, edge: T.NodeId, curve_id: T.CurveId) -> None:
        """Replaces the 3D curve of an edge.

        Replaces the underlying 3D curve geometry without rebuilding the edge topology. Callers can
        later query the new extent through cgl_topo_param_range or evaluate via cgl_curve_eval_d0
        with an cgl_curve_subject_from_edge subject.

        Passing curve_id == CGL_CURVE_ID_INVALID clears the curve binding, making the edge
        degenerate.

        Args:
            edge: Edge node ID. Must be a valid, active edge.
            curve_id: Graph-local 3D-curve ID to bind, or CGL_CURVE_ID_INVALID to clear.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        _check(_topo.cgl_topo_replace_edge_curve(p, a_edge, a_curve_id))

    def replace_face_surface(self, face: T.NodeId, surface_id: T.SurfaceId) -> None:
        """Replaces the surface of a face.

        Replaces the underlying surface geometry without rebuilding the face topology. Passing
        surface_id == CGL_SURFACE_ID_INVALID clears the surface binding.

        Args:
            face: Face node ID. Must be a valid, active face.
            surface_id: Graph-local surface ID to bind, or CGL_SURFACE_ID_INVALID to clear.
        """
        p = self._o._as_ptr()
        a_face = _k.id_in(T.NodeId, face)
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        _check(_topo.cgl_topo_replace_face_surface(p, a_face, a_surface_id))

    def set_edge_end_vertex(self, edge: T.NodeId, vertex: T.NodeId) -> None:
        """Rebinds the canonical end vertex of an edge. Invalid vertex clears the field.

        The start vertex is preserved. Setting the current vertex succeeds.

        Args:
            edge: Active edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        a_vertex = _k.id_in(T.NodeId, vertex)
        _check(_topo.cgl_topo_set_edge_end_vertex(p, a_edge, a_vertex))

    def set_edge_start_vertex(self, edge: T.NodeId, vertex: T.NodeId) -> None:
        """Rebinds the canonical start vertex of an edge. Invalid vertex clears the field.

        The end vertex is preserved. Setting the current vertex succeeds.

        Args:
            edge: Active edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        a_vertex = _k.id_in(T.NodeId, vertex)
        _check(_topo.cgl_topo_set_edge_start_vertex(p, a_edge, a_vertex))

    def set_param_range(self, node: T.NodeId, first: float, last: float) -> None:
        """Sets the parameter range of an edge or coedge.

        An edge uses its 3D curve parameter space; a coedge uses its pcurve parameter space on the
        parent face. This edits only the selected node.

        Args:
            node: Graph-local edge or coedge NodeId.
            first: First parameter (lower bound).
            last: Last parameter (upper bound).
        """
        p = self._o._as_ptr()
        a_node = _k.id_in(T.NodeId, node)
        a_first = first
        a_last = last
        _check(_topo.cgl_topo_set_param_range(p, a_node, a_first, a_last))

    def set_ref_location(self, ref_id: T.RefId, transform: T.Transform3) -> None:
        """Sets the local placement of an assembly reference.

        Only Child and Occurrence references carry an editable local placement. Topology references
        do not; transforming or copying a child definition is a different edit and is never
        performed by this call.

        Args:
            ref_id: Reference entry to modify.
            transform: New local rigid or uniform-scale placement.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_ref_id = _k.id_in(T.RefId, ref_id)
        a_transform = _k.record_in(T.Transform3, transform, keep, False)[0]
        _check(_topo.cgl_topo_set_ref_location(p, a_ref_id, a_transform))

    def set_ref_orientation(self, ref_id: T.RefId, orientation: T.Orientation) -> None:
        """Sets the orientation of a reference entry.

        Supported reference kinds: Shell, Face, Edge, Solid, Child. Only Forward and Reversed are
        admitted. Loop, CoEdge and direct vertex links have no reference record, and occurrence
        references have no orientation.

        Args:
            ref_id: Reference entry to modify.
            orientation: Forward or Reversed traversal direction.
        """
        p = self._o._as_ptr()
        a_ref_id = _k.id_in(T.RefId, ref_id)
        a_orientation = int(orientation)
        _check(_topo.cgl_topo_set_ref_orientation(p, a_ref_id, a_orientation))

    def set_tolerance(self, node: T.NodeId, tol: float) -> None:
        """Sets the tolerance of a vertex or edge definition.

        Faces store no tolerance; their boundary tolerance is derived from edges.

        Args:
            node: Graph-local vertex or edge NodeId.
            tol: New finite, non-negative tolerance value.
        """
        p = self._o._as_ptr()
        a_node = _k.id_in(T.NodeId, node)
        a_tol = tol
        _check(_topo.cgl_topo_set_tolerance(p, a_node, a_tol))

    def set_vertex_point(self, vertex: T.NodeId, point: T.Point3) -> None:
        """Sets the 3D point of a vertex.

        Args:
            vertex: Vertex node ID.
            point: New point coordinates (by value).
        """
        p = self._o._as_ptr()
        keep: list = []
        a_vertex = _k.id_in(T.NodeId, vertex)
        a_point = _k.record_in(T.Point3, point, keep, False)[0]
        _check(_topo.cgl_topo_set_vertex_point(p, a_vertex, a_point))

    def sew(self, options: T.TopoSewOptions | None = None, **overrides) -> T.TopoSewResult:
        """Sews free edges of graph in place."""
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoSewOptions, options, overrides, keep, False)
        o_result = ffi.new('cgl_topo_sew_result_t *')
        _topo.cgl_topo_sew_result_init(o_result)
        _check(_topo.cgl_topo_sew(p, a_options, o_result))
        return T.TopoSewResult._from_c(o_result[0])

    def sew_tds(
        self,
        root: T.NodeId,
        options: T.TopoSewOptions | None = None,
        **overrides,
    ) -> T.TopoSewTdsResult:
        """Sews the shape under root and adds the sewn shape as a new root.

        Options and result are those of cgl_topo_sew, with these differences: Only the shape under
        root is sewn; the call is not graph-wide, and the source root is left unchanged. The result
        is a new root in graph. max_threads is ignored. face_analysis selects the analysis of
        degenerated shapes. is_done is always 1 (failures and estimates are not tracked).
        free_edge_count_before counts input edges used by exactly one face; free_edge_count_after,
        multiple_edge_count, degenerated_edge_count and deleted_face_count are the counts after
        sewing. sewn_edge_count is the number of edges shared by two faces after sewing.
        rejected_by_tolerance_count, same_parameter_failure_count, measurement_failure_count and
        edit_failure_count are 0.

        Args:
            root: Active topology root to sew.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_root = _k.id_in(T.NodeId, root)
        a_options = _k.options_in(T.TopoSewOptions, options, overrides, keep, False)
        o_result = ffi.new('cgl_topo_sew_result_t *')
        _topo.cgl_topo_sew_result_init(o_result)
        o_root = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_sew_tds(p, a_root, a_options, o_result, o_root))
        return T.TopoSewTdsResult(T.TopoSewResult._from_c(o_result[0]), T.NodeId._from_c(o_root[0]))

    def shell_add_face(self, shell: T.NodeId, face: T.NodeId, orientation: T.Orientation) -> None:
        """Adds a face to an existing shell.

        Args:
            shell: Shell node ID. Must be a valid, active shell.
            face: Face node ID. Must be a valid, active face.
            orientation: Orientation of the face inside the shell.
        """
        p = self._o._as_ptr()
        a_shell = _k.id_in(T.NodeId, shell)
        a_face = _k.id_in(T.NodeId, face)
        a_orientation = int(orientation)
        _check(_topo.cgl_topo_shell_add_face(p, a_shell, a_face, a_orientation))

    def shell_face_count(self, shell: T.NodeId) -> int:
        """Returns the number of faces in a shell.

        Args:
            shell: Shell node ID.
        """
        p = self._o._as_ptr()
        a_shell = _k.id_in(T.NodeId, shell)
        o_count = ffi.new('uint32_t *')
        _check(_topo.cgl_topo_shell_face_count(p, a_shell, o_count))
        return o_count[0]

    def shell_is_closed(self, shell: T.NodeId) -> bool:
        """Returns whether a shell is topologically closed (watertight).

        Args:
            shell: Shell node ID.
        """
        p = self._o._as_ptr()
        a_shell = _k.id_in(T.NodeId, shell)
        o_is_closed = ffi.new('int32_t *')
        _check(_topo.cgl_topo_shell_is_closed(p, a_shell, o_is_closed))
        return bool(o_is_closed[0])

    def shell_remove_face(self, shell: T.NodeId, face: T.NodeId) -> None:
        """Removes a face from a shell without deleting the face definition.

        The face remains in the graph for use by other shells or compounds.

        Args:
            shell: Shell node ID. Must be a valid, active shell.
            face: Face node ID. Must be the definition ID of a face referenced by the shell.
        """
        p = self._o._as_ptr()
        a_shell = _k.id_in(T.NodeId, shell)
        a_face = _k.id_in(T.NodeId, face)
        _check(_topo.cgl_topo_shell_remove_face(p, a_shell, a_face))

    def shell_view(self, shell: T.NodeId) -> T.ShellView:
        """Fills view with the current scalar state of shell.

        Args:
            shell: Shell node id.
        """
        p = self._o._as_ptr()
        a_shell = _k.id_in(T.NodeId, shell)
        o_view = ffi.new('cgl_shell_view_t *')
        _topo.cgl_shell_view_init(o_view)
        _check(_topo.cgl_topo_shell_view(p, a_shell, o_view))
        return T.ShellView._from_c(o_view[0])

    def shells_of_solid(self, solid: T.NodeId) -> Sequence[T.NodeId]:
        """Copies the active shells directly owned by a solid.

        Results preserve the solid's stored relation order.

        Args:
            solid: Solid node ID.
        """
        p = self._o._as_ptr()
        a_solid = _k.id_in(T.NodeId, solid)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_shells_of_solid(p, a_solid, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_shells = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_shells_of_solid(p, a_solid, b_shells, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_shells, n0, T.NodeId._from_c)

    def solid_add_shell(self, solid: T.NodeId, shell: T.NodeId, orientation: T.Orientation) -> None:
        """Adds a shell to an existing solid.

        Args:
            solid: Solid node ID. Must be a valid, active solid.
            shell: Shell node ID. Must be a valid, active shell.
            orientation: Orientation of the shell inside the solid.
        """
        p = self._o._as_ptr()
        a_solid = _k.id_in(T.NodeId, solid)
        a_shell = _k.id_in(T.NodeId, shell)
        a_orientation = int(orientation)
        _check(_topo.cgl_topo_solid_add_shell(p, a_solid, a_shell, a_orientation))

    def solid_remove_shell(self, solid: T.NodeId, shell: T.NodeId) -> None:
        """Removes a shell from a solid without deleting the shell definition.

        Args:
            solid: Solid node ID. Must be a valid, active solid.
            shell: Shell node ID. Must be the definition ID of a shell referenced by the solid.
        """
        p = self._o._as_ptr()
        a_solid = _k.id_in(T.NodeId, solid)
        a_shell = _k.id_in(T.NodeId, shell)
        _check(_topo.cgl_topo_solid_remove_shell(p, a_solid, a_shell))

    def solid_shell_count(self, solid: T.NodeId) -> int:
        """Returns the number of shells in a solid.

        Args:
            solid: Solid node ID.
        """
        p = self._o._as_ptr()
        a_solid = _k.id_in(T.NodeId, solid)
        o_count = ffi.new('uint32_t *')
        _check(_topo.cgl_topo_solid_shell_count(p, a_solid, o_count))
        return o_count[0]

    def solid_view(self, solid: T.NodeId) -> T.SolidView:
        """Fills view with the current scalar state of solid.

        Args:
            solid: Solid node id.
        """
        p = self._o._as_ptr()
        a_solid = _k.id_in(T.NodeId, solid)
        o_view = ffi.new('cgl_solid_view_t *')
        _topo.cgl_solid_view_init(o_view)
        _check(_topo.cgl_topo_solid_view(p, a_solid, o_view))
        return T.SolidView._from_c(o_view[0])

    def tolerance(self, node: T.NodeId) -> float:
        """Returns the stored tolerance of a vertex or edge definition.

        Faces store no tolerance; read the derived boundary_tolerance of cgl_face_view instead.

        Args:
            node: Graph-local vertex or edge NodeId.
        """
        p = self._o._as_ptr()
        a_node = _k.id_in(T.NodeId, node)
        o_tolerance = ffi.new('double *')
        _check(_topo.cgl_topo_tolerance(p, a_node, o_tolerance))
        return o_tolerance[0]

    def transformed(self, root: T.NodeId, transform: T.Transform3) -> T.TopoTransformedResult:
        """Creates a transformed copy of the shape rooted at root.

        Output is a new graph; the input graph is not modified. Geometry is copied and transformed,
        so the result is independent of the input. The result keeps the input graph's document unit
        context; scaling changes coordinate values, not the unit definition. A reflecting transform
        reverses the traversal of surfaces and loops so that the result stays outward oriented.

        Args:
            root: Active topology node of graph to transform.
            transform: Finite nonsingular 3D similarity: rotation or reflection with one uniform scale, plus translation.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_root = _k.id_in(T.NodeId, root)
        a_transform = _k.record_in(T.Transform3, transform, keep, False)[0]
        o_graph = ffi.new('cgl_graph_t **')
        o_root = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_transformed(p, a_root, a_transform, o_graph, o_root))
        return T.TopoTransformedResult(_O.Graph._adopt(o_graph[0]), T.NodeId._from_c(o_root[0]))

    def transformed_tds(
        self,
        root: T.NodeId,
        transform: T.Transform3,
    ) -> T.TopoTransformedTdsResult:
        """Creates a transformed copy of the shape rooted at root.

        Output is a new graph; the input graph is not modified. The result retains the input graph's
        document unit context. Scaling changes coordinate values, not the unit definition.

        Args:
            root: NodeId of the shape to transform.
            transform: Finite nonsingular 3D similarity transform to apply.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_root = _k.id_in(T.NodeId, root)
        a_transform = _k.record_in(T.Transform3, transform, keep, False)[0]
        o_graph = ffi.new('cgl_graph_t **')
        o_root = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_transformed_tds(p, a_root, a_transform, o_graph, o_root))
        return T.TopoTransformedTdsResult(_O.Graph._adopt(o_graph[0]), T.NodeId._from_c(o_root[0]))

    def vertex_edge_count(self, vertex: T.NodeId) -> int:
        """Returns the number of edges that reference a vertex.

        Args:
            vertex: Vertex node ID.
        """
        p = self._o._as_ptr()
        a_vertex = _k.id_in(T.NodeId, vertex)
        o_count = ffi.new('uint32_t *')
        _check(_topo.cgl_topo_vertex_edge_count(p, a_vertex, o_count))
        return o_count[0]

    def vertex_parameter(self, vertex: T.NodeId, edge: T.NodeId) -> float:
        """Returns the 3D curve parameter of an edge endpoint.

        The vertex must match the edge's start or end field. If both fields contain the same vertex,
        returns the start parameter; use cgl_topo_param_range to read both endpoint roles. No point
        projection is performed. Missing 3D curve geometry returns NOT_FOUND and leaves the output
        unchanged.

        Args:
            vertex: Vertex node ID.
            edge: Edge node ID.
        """
        p = self._o._as_ptr()
        a_vertex = _k.id_in(T.NodeId, vertex)
        a_edge = _k.id_in(T.NodeId, edge)
        o_parameter = ffi.new('double *')
        _check(_topo.cgl_topo_vertex_parameter(p, a_vertex, a_edge, o_parameter))
        return o_parameter[0]

    def vertex_parameters(self, vertex: T.NodeId, face: T.NodeId) -> T.Point2:
        """Returns one endpoint UV coordinate from the vertex's native boundary uses.

        Closed edges and periodic faces can supply several coordinates. This query returns one
        native use coordinate, with the start use selected when both edge endpoint fields match. Use
        cgl_topo_coedge_uv_points for a chosen coedge and both endpoint roles. No point projection
        is performed.

        Args:
            vertex: Vertex node ID.
            face: Face node ID.
        """
        p = self._o._as_ptr()
        a_vertex = _k.id_in(T.NodeId, vertex)
        a_face = _k.id_in(T.NodeId, face)
        o_uv = ffi.new('cgl_point2_t *')
        _check(_topo.cgl_topo_vertex_parameters(p, a_vertex, a_face, o_uv))
        return T.Point2._from_c(o_uv[0])

    def vertex_point(self, vertex: T.NodeId) -> T.Point3:
        """Returns the 3D point of a vertex.

        Args:
            vertex: Vertex node ID. Must be a valid, active vertex.
        """
        p = self._o._as_ptr()
        a_vertex = _k.id_in(T.NodeId, vertex)
        o_point = ffi.new('cgl_point3_t *')
        _check(_topo.cgl_topo_vertex_point(p, a_vertex, o_point))
        return T.Point3._from_c(o_point[0])

    def vertex_point_in_usage(self, vertex: T.NodeId, parent: T.NodeId) -> T.Point3:
        """Returns the 3D point of a vertex as placed under a parent node.

        The parent can be any node that references the vertex (edge, face, compound, occurrence,
        etc.). The point includes the local placement of the vertex use under parent and is
        expressed in the frame of parent.

        Args:
            vertex: Vertex node ID.
            parent: Parent node ID that places the vertex.
        """
        p = self._o._as_ptr()
        a_vertex = _k.id_in(T.NodeId, vertex)
        a_parent = _k.id_in(T.NodeId, parent)
        o_point = ffi.new('cgl_point3_t *const')
        _check(_topo.cgl_topo_vertex_point_in_usage(p, a_vertex, a_parent, o_point))
        return T.Point3._from_c(o_point[0])

    def vertex_view(self, vertex: T.NodeId) -> T.VertexView:
        """Fills view with the current scalar state of vertex.

        Args:
            vertex: Vertex node id.
        """
        p = self._o._as_ptr()
        a_vertex = _k.id_in(T.NodeId, vertex)
        o_view = ffi.new('cgl_vertex_view_t *')
        _topo.cgl_vertex_view_init(o_view)
        _check(_topo.cgl_topo_vertex_view(p, a_vertex, o_view))
        return T.VertexView._from_c(o_view[0])

    def vertices_of_edge(self, edge: T.NodeId) -> Sequence[T.NodeId]:
        """Copies the vertices of an edge in their semantic order.

        The result contains the start vertex, end vertex, then internal vertices in stored order.

        Args:
            edge: Edge node ID.
        """
        p = self._o._as_ptr()
        a_edge = _k.id_in(T.NodeId, edge)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_vertices_of_edge(p, a_edge, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_vertices = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_vertices_of_edge(p, a_edge, b_vertices, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_vertices, n0, T.NodeId._from_c)

    def wire_chamfer_2d_tds(
        self,
        options: T.TopoWireChamfer2dOptions | None = None,
        **overrides,
    ) -> T.NodeId:
        """Chamfers corners of a planar Wire and inserts the result into the graph.

        The source wire must be planar. The resulting outer Wire is inserted into graph as a new
        Wire node. The source wire is not modified.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoWireChamfer2dOptions, options, overrides, keep, False)
        o_wire = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_wire_chamfer_2d_tds(p, a_options, o_wire))
        return T.NodeId._from_c(o_wire[0])

    def wire_distinct_edge_count(self, wire: T.NodeId) -> int:
        """Returns the number of distinct edges in a wire.

        Args:
            wire: Wire node ID.
        """
        p = self._o._as_ptr()
        a_wire = _k.id_in(T.NodeId, wire)
        o_count = ffi.new('uint32_t *')
        _check(_topo.cgl_topo_wire_distinct_edge_count(p, a_wire, o_count))
        return o_count[0]

    def wire_edge_count(self, wire: T.NodeId) -> int:
        """Returns the number of directed edge uses in a wire; a repeated edge counts each time.

        Args:
            wire: Wire node ID.
        """
        p = self._o._as_ptr()
        a_wire = _k.id_in(T.NodeId, wire)
        o_count = ffi.new('uint32_t *')
        _check(_topo.cgl_topo_wire_edge_count(p, a_wire, o_count))
        return o_count[0]

    def wire_edge_use_count(self, wire: T.NodeId) -> int:
        """Returns the number of directed edge uses in a wire.

        Args:
            wire: Wire node ID.
        """
        p = self._o._as_ptr()
        a_wire = _k.id_in(T.NodeId, wire)
        o_count = ffi.new('uint32_t *')
        _check(_topo.cgl_topo_wire_edge_use_count(p, a_wire, o_count))
        return o_count[0]

    def wire_is_closed(self, wire: T.NodeId) -> bool:
        """Returns whether a wire is topologically closed.

        Args:
            wire: Wire node ID.
        """
        p = self._o._as_ptr()
        a_wire = _k.id_in(T.NodeId, wire)
        o_is_closed = ffi.new('int32_t *')
        _check(_topo.cgl_topo_wire_is_closed(p, a_wire, o_is_closed))
        return bool(o_is_closed[0])

    def wire_offset_2d_tds(
        self,
        options: T.TopoWireOffset2dOptions | None = None,
        **overrides,
    ) -> T.NodeId:
        """Creates a planar 2D offset of a Wire node and inserts it into the graph.

        The source wire must be planar. The resulting offset Wire is inserted into graph as a new
        Wire node. The source wire is not modified.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.TopoWireOffset2dOptions, options, overrides, keep, False)
        o_wire = ffi.new('cgl_node_id_t *')
        _check(_topo.cgl_topo_wire_offset_2d_tds(p, a_options, o_wire))
        return T.NodeId._from_c(o_wire[0])

    def wire_order_edges(self, wire: T.NodeId) -> Sequence[T.OrientedNode]:
        """Lists a wire's edges in endpoint-chaining order.

        Each returned entry contains an Edge node ID and the coedge orientation of that edge inside
        wire. The order matches the wire's stored coedge order.

        Args:
            wire: Wire node ID.
        """
        p = self._o._as_ptr()
        a_wire = _k.id_in(T.NodeId, wire)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_topo_wire_order_edges(p, a_wire, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_oriented_node_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_topo_wire_order_edges(p, a_wire, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.OrientedNode._from_c)

    def wire_view(self, wire: T.NodeId) -> T.WireView:
        """Fills view with the current scalar state of wire.

        Args:
            wire: Wire node id.
        """
        p = self._o._as_ptr()
        a_wire = _k.id_in(T.NodeId, wire)
        o_view = ffi.new('cgl_wire_view_t *')
        _topo.cgl_wire_view_init(o_view)
        _check(_topo.cgl_topo_wire_view(p, a_wire, o_view))
        return T.WireView._from_c(o_view[0])

    def iter_children(
        self,
        parent: T.NodeId,
        child_kind_mask: Iterable[T.NodeKind] | int,
    ) -> Iterator[T.TopoStep]:
        """Begins allocation-free traversal of one node's active direct children.

        child_kind_mask selects child node kinds with CGL_NODE_KIND_BIT; zero selects all kinds.
        Results retain native graph order and are not deduplicated.

        Existing iterator contents are replaced. Structural mutation of graph while the iterator is
        active is unsupported; finish or abandon the iterator before mutating the graph.

        Args:
            parent: Active parent node whose direct children are requested.
            child_kind_mask: Child-kind selector; zero selects every valid kind.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_parent = _k.id_in(T.NodeId, parent)
        a_child_kind_mask = _k.mask_in(child_kind_mask, 'bit_index')
        it = _k.new_state('cgl_iterator_t', lambda s: _core.cgl_iterator_init(s))
        chunk = ffi.new('cgl_topo_step_t[]', 256)
        count = ffi.new('size_t *')
        _check(_topo.cgl_topo_children_begin(p, a_parent, a_child_kind_mask, it))

        def items():
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_topo.cgl_topo_children_next_n(p, it, chunk, 256, count))
                _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.TopoStep._from_c(chunk[i])
                if n < 256:
                    return

        return items()

    def iter_annotated_nodes(
        self,
        annotation_mask: T.GraphAnnotationKind,
    ) -> Iterator[T.GraphAnnotatedNode]:
        """Starts lazy iteration over nodes carrying selected built-in annotations.

        A node is returned when it carries any selected annotation kind. Unlike
        cgl_graph_nodes_begin, a zero annotation_mask selects every built-in kind rather than none.
        Results use deterministic node kind/index order. Existing iterator contents are replaced.

        This API enumerates stable typed graph data, not the native layer registry. Units have
        dedicated graph-level APIs and are not node annotations.

        Args:
            annotation_mask: Bitwise OR of CGL_GRAPH_ANNOTATION_* bits, or zero to select every built-in kind.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_annotation_mask = int(annotation_mask)
        it = _k.new_state('cgl_iterator_t', lambda s: _core.cgl_iterator_init(s))
        chunk = ffi.new('cgl_graph_annotated_node_t[]', 256)
        count = ffi.new('size_t *')
        _check(_topo.cgl_graph_annotated_nodes_begin(p, a_annotation_mask, it))

        def items():
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_topo.cgl_graph_annotated_nodes_next_n(p, it, chunk, 256, count))
                _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.GraphAnnotatedNode._from_c(chunk[i])
                if n < 256:
                    return

        return items()

    def iter_nodes(self, kind_mask: Iterable[T.NodeKind] | int) -> Iterator[T.NodeId]:
        """Starts lazy iteration over active graph nodes selected by a kind mask.

        Results use the same deterministic kind/index order as cgl_graph_nodes. A zero mask creates
        an empty iterator. Existing iterator contents are replaced.

        Args:
            kind_mask: Bitwise OR of (UINT64_C(1) << CGL_KIND_*) bits.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_kind_mask = _k.mask_in(kind_mask, 'bit_index')
        it = _k.new_state('cgl_iterator_t', lambda s: _core.cgl_iterator_init(s))
        chunk = ffi.new('cgl_node_id_t[]', 256)
        count = ffi.new('size_t *')
        _check(_topo.cgl_graph_nodes_begin(p, a_kind_mask, it))

        def items():
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_topo.cgl_graph_nodes_next_n(p, it, chunk, 256, count))
                _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.NodeId._from_c(chunk[i])
                if n < 256:
                    return

        return items()

    def iter_nodes_at(
        self,
        kind_mask: Iterable[T.NodeKind] | int,
        first: T.NodeId,
    ) -> Iterator[T.NodeId]:
        """Starts lazy iteration over active graph nodes selected by a kind mask.

        Results use the same deterministic kind/index order as cgl_graph_nodes. A zero mask creates
        an empty iterator. Existing iterator contents are replaced.

        Args:
            kind_mask: Bitwise OR of (UINT64_C(1) << CGL_KIND_*) bits.
            first: First kind/index position to inspect.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_kind_mask = _k.mask_in(kind_mask, 'bit_index')
        a_first = _k.id_in(T.NodeId, first)
        it = _k.new_state('cgl_iterator_t', lambda s: _core.cgl_iterator_init(s))
        chunk = ffi.new('cgl_node_id_t[]', 256)
        count = ffi.new('size_t *')
        _check(_topo.cgl_graph_nodes_begin_at(p, a_kind_mask, a_first, it))

        def items():
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_topo.cgl_graph_nodes_next_n(p, it, chunk, 256, count))
                _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.NodeId._from_c(chunk[i])
                if n < 256:
                    return

        return items()

    def iter_refs(self, ref_kind_mask: Iterable[T.RefKind] | int) -> Iterator[T.RefId]:
        """Starts lazy iteration over active graph references selected by kind.

        Args:
            ref_kind_mask: Selected CGL_REF_KIND_* bits.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_ref_kind_mask = _k.mask_in(ref_kind_mask, 'bit_index')
        it = _k.new_state('cgl_iterator_t', lambda s: _core.cgl_iterator_init(s))
        chunk = ffi.new('cgl_ref_id_t[]', 256)
        count = ffi.new('size_t *')
        _check(_topo.cgl_graph_refs_begin(p, a_ref_kind_mask, it))

        def items():
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_topo.cgl_graph_refs_next_n(p, it, chunk, 256, count))
                _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.RefId._from_c(chunk[i])
                if n < 256:
                    return

        return items()

    def iter_refs_at(
        self,
        ref_kind_mask: Iterable[T.RefKind] | int,
        first: T.RefId,
    ) -> Iterator[T.RefId]:
        """Starts lazy iteration over active graph references selected by kind.

        Args:
            ref_kind_mask: Selected CGL_REF_KIND_* bits.
            first: First kind/index position to inspect.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_ref_kind_mask = _k.mask_in(ref_kind_mask, 'bit_index')
        a_first = _k.id_in(T.RefId, first)
        it = _k.new_state('cgl_iterator_t', lambda s: _core.cgl_iterator_init(s))
        chunk = ffi.new('cgl_ref_id_t[]', 256)
        count = ffi.new('size_t *')
        _check(_topo.cgl_graph_refs_begin_at(p, a_ref_kind_mask, a_first, it))

        def items():
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_topo.cgl_graph_refs_next_n(p, it, chunk, 256, count))
                _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.RefId._from_c(chunk[i])
                if n < 256:
                    return

        return items()

    def iter_root_products(self) -> Iterator[T.NodeId]:
        """Starts lazy iteration over active assembly root products."""
        p = self._o._as_ptr()
        keep: list = []
        it = _k.new_state('cgl_iterator_t', lambda s: _core.cgl_iterator_init(s))
        chunk = ffi.new('cgl_node_id_t[]', 256)
        count = ffi.new('size_t *')
        _check(_topo.cgl_graph_root_products_begin(p, it))

        def items():
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_topo.cgl_graph_root_products_next_n(p, it, chunk, 256, count))
                _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.NodeId._from_c(chunk[i])
                if n < 256:
                    return

        return items()

    def iter_parents(
        self,
        child: T.NodeId,
        parent_kind_mask: Iterable[T.NodeKind] | int,
    ) -> Iterator[T.TopoStep]:
        """Begins allocation-free traversal of one node's active direct parents.

        This is the reverse counterpart of cgl_topo_children_begin. It covers typed
        reverse-incidence tables, containing compounds, assembly occurrences, and structural CoEdge
        links in one stream. parent_kind_mask selects parent node kinds with CGL_NODE_KIND_BIT; zero
        selects all kinds.

        Each result describes the same parent-to-child transition as child traversal: the returned
        node is the parent, while the reference, local transform, and orientation belong to the link
        from that parent to child. Existing iterator contents are replaced. Structural mutation of
        graph while the iterator is active is unsupported.

        Args:
            child: Active child node whose direct parents are requested.
            parent_kind_mask: Parent-kind selector; zero selects every valid kind.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_child = _k.id_in(T.NodeId, child)
        a_parent_kind_mask = _k.mask_in(parent_kind_mask, 'bit_index')
        it = _k.new_state('cgl_iterator_t', lambda s: _core.cgl_iterator_init(s))
        chunk = ffi.new('cgl_topo_step_t[]', 256)
        count = ffi.new('size_t *')
        _check(_topo.cgl_topo_parents_begin(p, a_child, a_parent_kind_mask, it))

        def items():
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_topo.cgl_topo_parents_next_n(p, it, chunk, 256, count))
                _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.TopoStep._from_c(chunk[i])
                if n < 256:
                    return

        return items()

    def iter_related(
        self,
        source: T.NodeId,
        relation_mask: Iterable[T.RelationKind] | int,
    ) -> Iterator[T.TopoRelated]:
        """Begins allocation-free traversal of a node's immediate semantic neighbours.

        relation_mask selects relation enum values by bit position. A zero mask selects every
        relation supported for the source node. Results preserve native graph relation order and are
        not deduplicated. Existing iterator contents are replaced. Structural mutation of graph
        while the iterator is active is unsupported; finish or abandon the iterator before mutating
        the graph.

        Args:
            source: Active source node whose semantic neighbours are requested.
            relation_mask: Bit mask over cgl_relation_kind_t ( CGL_RELATION_KIND_BIT ); zero selects every supported relation.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_source = _k.id_in(T.NodeId, source)
        a_relation_mask = _k.mask_in(relation_mask, 'bit_index')
        it = _k.new_state('cgl_iterator_t', lambda s: _core.cgl_iterator_init(s))
        chunk = ffi.new('cgl_topo_related_t[]', 256)
        count = ffi.new('size_t *')
        _check(_topo.cgl_topo_related_begin(p, a_source, a_relation_mask, it))

        def items():
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_topo.cgl_topo_related_next_n(p, it, chunk, 256, count))
                _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.TopoRelated._from_c(chunk[i])
                if n < 256:
                    return

        return items()

    def explorer(
        self,
        root: T.NodeId,
        info: T.TopoExploreInfo | None = None,
        **overrides,
    ) -> Iterator[T.TopoVisit]:
        """Begins direct or recursive topology exploration.

        It must contain at least CGL_TOPO_EXPLORER_WORDS(1) words. Existing explorer and workspace
        contents are replaced.

        Args:
            root: Active starting node.
            info: Versioned traversal configuration.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_root = _k.id_in(T.NodeId, root)
        a_info = _k.options_in(T.TopoExploreInfo, info, overrides, keep, False)
        words = 128
        workspace = ffi.new('uint64_t[]', words)
        state = _k.new_state('cgl_topo_explorer_t', lambda s: _topo.cgl_topo_explorer_init(s))
        required = ffi.new('size_t *')
        count = ffi.new('size_t *')
        chunk = ffi.new('cgl_topo_visit_t[]', 256)
        _check(_topo.cgl_topo_explorer_begin(p, a_root, a_info, workspace, words, state))

        def items():
            nonlocal workspace, words
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_topo.cgl_topo_explorer_next_n(p, state, chunk, 256, count, required))
                if status != 0 and status != _k.status_value('CGL_BUFFER_TOO_SMALL'):
                    _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.TopoVisit._from_c(chunk[i])
                if status != 0:
                    replacement_words = max(int(required[0]), 2 * words)
                    replacement = ffi.new('uint64_t[]', replacement_words)
                    _check(
                        _topo.cgl_topo_explorer_rebind_workspace(
                            p,
                            state,
                            replacement,
                            replacement_words,
                            required,
                        )
                    )
                    workspace, words = replacement, replacement_words
                    continue
                if n < 256:
                    return

        return items()


class _GraphRevisionMethods:
    """Operations of module topo on GraphRevision."""

    __slots__ = ()

    def color_count(self, collection: T.GraphGuid) -> int:
        """Reads the active count of one captured color collection in constant time.

        Use this optional query once when a total is needed for a paged traversal. It does not
        decode records or allocate a result array.

        Args:
            collection: Captured component identity from cgl_graph_revision_components.
        """
        p = self._as_ptr()
        keep: list = []
        a_collection = _k.record_in(T.GraphGuid, collection, keep, False)[0]
        o_count = ffi.new('size_t *')
        _check(_topo.cgl_graph_revision_color_count(p, a_collection, o_count))
        return o_count[0]

    def color_get(self, key: T.SupplementalKey) -> T.ColorRgba:
        """Copies one color by its complete durable key without restoring a graph."""
        p = self._as_ptr()
        keep: list = []
        a_key = _k.record_in(T.SupplementalKey, key, keep, False)
        o_color = ffi.new('cgl_color_rgba_t *')
        _check(_topo.cgl_graph_revision_color_get(p, a_key, o_color))
        return T.ColorRgba._from_c(o_color[0])

    def color_items(
        self,
        collection: T.GraphGuid,
        offset: int,
        limit: int,
    ) -> Sequence[T.GraphColorItem]:
        """Copies a bounded window of color definitions in increasing native counter order.

        Advance offset by the returned count. Fewer than limit rows, including an empty result at
        the end, finish the scan.

        Args:
            collection: Captured color component identity.
            offset: Zero-based active offset; must not exceed the collection count.
            limit: Positive maximum row count. The window is min(limit, count - offset) rows.
        """
        p = self._as_ptr()
        keep: list = []
        a_collection = _k.record_in(T.GraphGuid, collection, keep, False)[0]
        a_offset = offset
        a_limit = limit
        c0 = ffi.new('size_t *')
        _k.sized(
            _topo.cgl_graph_revision_color_items(
                p,
                a_collection,
                a_offset,
                a_limit,
                ffi.NULL,
                0,
                c0,
            )
        )
        n0 = int(c0[0])
        b_items = ffi.new('cgl_graph_color_item_t[]', n0) if n0 else ffi.NULL
        _check(
            _topo.cgl_graph_revision_color_items(
                p,
                a_collection,
                a_offset,
                a_limit,
                b_items,
                n0,
                c0,
            )
        )
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_items, n0, T.GraphColorItem._from_c)

    def color_owners(self, key: T.SupplementalKey) -> T.GraphRevisionColorOwnersResult:
        """Copies distinct authored assignment owners of one exact captured color.

        Repeated channels and style roles collapse per owner. Disabled fields and masked assignments
        remain authored uses. No inheritance, geometry projection, placement or topology restoration
        is performed. Graph UIDs belong to this revision's lineage. Supplemental keys retain
        complete collection identities. Topology owners follow native owner order; supplemental
        owners follow the first matching style in captured component/counter order.
        """
        p = self._as_ptr()
        keep: list = []
        a_key = _k.record_in(T.SupplementalKey, key, keep, False)
        c0 = ffi.new('size_t *')
        c1 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_revision_color_owners(p, a_key, ffi.NULL, 0, c0, ffi.NULL, 0, c1))
        n0 = int(c0[0])
        n1 = int(c1[0])
        b_topology = ffi.new('cgl_graph_item_uid_t[]', n0) if n0 else ffi.NULL
        b_supplements = ffi.new('cgl_supplemental_key_t[]', n1) if n1 else ffi.NULL
        _check(
            _topo.cgl_graph_revision_color_owners(
                p,
                a_key,
                b_topology,
                n0,
                c0,
                b_supplements,
                n1,
                c1,
            )
        )
        n0 = _k.within(int(c0[0]), n0)
        n1 = _k.within(int(c1[0]), n1)
        return T.GraphRevisionColorOwnersResult(
            _k.CopiedArray(b_topology, n0, T.GraphItemUid._from_c),
            _k.CopiedArray(b_supplements, n1, T.SupplementalKey._from_c),
        )

    def components(self) -> Sequence[T.GraphComponentInfo]:
        """Copies captured component descriptors in native revision order.

        This reads retained metadata without restoring a graph, encoding components, computing
        hashes or decoding stored values. Later graph edits do not change it.
        """
        p = self._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_revision_components(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_components = ffi.new('cgl_graph_component_info_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_revision_components(p, b_components, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_components, n0, T.GraphComponentInfo._from_c)

    def copy(self) -> _O.Graph:
        """Copies a revision to a separately owned mutable graph.

        Editing the copy cannot change the revision or other copies. To keep an edit, capture the
        edited graph with cgl_graph_revision_create; to discard it, release that graph. IDs are
        graph-local and must be obtained from each copy.
        """
        p = self._as_ptr()
        o_graph = ffi.new('cgl_graph_t **')
        _check(_topo.cgl_graph_revision_copy(p, o_graph))
        return _O.Graph._adopt(o_graph[0])

    def diff_create(self, result: _O.GraphRevision) -> _O.GraphRevisionDiff:
        """Compares two immutable revisions from the same graph lineage.

        The result owns a copy of every field of the native revision difference and remains valid
        independently of either input revision. It is directional: the base is compared to the
        result revision.

        Args:
            result: Later revision.
        """
        p = self._as_ptr()
        a_result = result._as_ptr()
        o_diff = ffi.new('cgl_graph_revision_diff_t **')
        _check(_topo.cgl_graph_revision_diff_create(p, a_result, o_diff))
        return _O.GraphRevisionDiff._adopt(o_diff[0])

    def name_get(self, item: T.GraphItemUid) -> str | None:
        """Copies a node or reference name from an immutable revision as UTF-8.

        The item UID belongs to the revision's graph lineage. No graph is restored. A stored empty
        name succeeds; a missing name returns NOT_FOUND.

        Args:
            item: Durable node or reference UID with a nonzero counter.
        """
        p = self._as_ptr()
        keep: list = []
        a_item = _k.record_in(T.GraphItemUid, item, keep, False)[0]
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_revision_name_get(p, a_item, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_name = ffi.new('char[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_revision_name_get(p, a_item, b_name, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return ffi.buffer(
            b_name,
            max(n0 - 1, 0),
        )[:].decode('utf-8', 'replace') if max(n0 - 1, 0) else ''

    def semantic_hash(self) -> T.RevisionHash:
        """Copies the immutable revision's semantic hash.

        The hash covers authored graph state and excludes storage layout. Equal values mean the
        captured semantic state is unchanged.
        """
        p = self._as_ptr()
        o_hash = ffi.new('cgl_revision_hash_t *')
        _check(_topo.cgl_graph_revision_semantic_hash(p, o_hash))
        return T.RevisionHash._from_c(o_hash[0])

    def io_ode_write_patch(self, patch_path: str, base_snapshot_path: str | None = None) -> None:
        """Writes a revision as changed pages against an optional base snapshot.

        The base snapshot must be the one this revision derives from.

        Args:
            patch_path: Nonempty NUL-terminated UTF-8 filesystem path.
        """
        p = self._as_ptr()
        keep: list = []
        a_patch_path = _k.string_in(patch_path, keep)
        a_base_snapshot_path = _k.string_in(base_snapshot_path, keep)
        _check(_topo.cgl_io_ode_write_patch(p, a_patch_path, a_base_snapshot_path))

    def io_ode_write_revision(
        self,
        path: str,
        options: T.IoOdeWriteOptions | None = None,
        **overrides,
    ) -> None:
        """Writes an immutable revision as an ODE file or package.

        Content and kind follow cgl_io_ode_write. The revision is unchanged.

        Args:
            path: Nonempty NUL-terminated UTF-8 filesystem path.
        """
        p = self._as_ptr()
        keep: list = []
        a_path = _k.string_in(path, keep)
        a_options = _k.options_in(T.IoOdeWriteOptions, options, overrides, keep, False)
        _check(_topo.cgl_io_ode_write_revision(p, a_path, a_options))

    def io_ode_write_snapshot(self, path: str) -> None:
        """Writes an immutable revision as a self-contained revision snapshot file.

        The snapshot can be loaded with cgl_io_ode_read (detected as CGL_IO_ODE_KIND_SNAPSHOT) and
        used as the base snapshot for cgl_io_ode_write_patch and cgl_io_ode_read_patch. Later edits
        to the source graph cannot affect the written revision.

        Args:
            path: Nonempty NUL-terminated UTF-8 filesystem path.
        """
        p = self._as_ptr()
        keep: list = []
        a_path = _k.string_in(path, keep)
        _check(_topo.cgl_io_ode_write_snapshot(p, a_path))


class _GraphRevisionDiffMethods:
    """Operations of module topo on GraphRevisionDiff."""

    __slots__ = ()

    def header_changed(self) -> int:
        """Reports whether the graph header differs between the two revisions.

        A header-only edit has no node, reference, root or layer change, so this is its only trace.
        """
        p = self._as_ptr()
        o_changed = ffi.new('int32_t *')
        _check(_topo.cgl_graph_revision_diff_header_changed(p, o_changed))
        return o_changed[0]

    def layers(self) -> Sequence[T.GraphGuid]:
        """Copies changed persistent layer GUIDs in native difference order.

        GUID bytes use canonical UUID field order. An undersized output is not modified.
        """
        p = self._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_revision_diff_layers(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_guids = ffi.new('cgl_graph_guid_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_revision_diff_layers(p, b_guids, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_guids, n0, T.GraphGuid._from_c)

    def local_ids(self) -> Sequence[T.GraphLocalIdRemap]:
        """Copies local-ID diagnostic mappings in native difference order.

        An undersized output is not modified. Local IDs address items in the result revision.
        """
        p = self._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_revision_diff_local_ids(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_remaps = ffi.new('cgl_graph_local_id_remap_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_revision_diff_local_ids(p, b_remaps, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_remaps, n0, T.GraphLocalIdRemap._from_c)

    def node_uids(self, kind: T.GraphChangeKind) -> Sequence[T.GraphUid]:
        """Copies one created, modified, or removed node UID array from a difference.

        An undersized buffer is not modified.

        Args:
            kind: Selects the change array.
        """
        p = self._as_ptr()
        a_kind = int(kind)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_revision_diff_node_uids(p, a_kind, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_uids = ffi.new('cgl_graph_uid_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_revision_diff_node_uids(p, a_kind, b_uids, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_uids, n0, T.GraphUid._from_c)

    def ref_uids(self, kind: T.GraphChangeKind) -> Sequence[T.GraphRefUid]:
        """Copies one created, modified, or removed reference UID array.

        An undersized output is not modified.

        Args:
            kind: Selects the change array.
        """
        p = self._as_ptr()
        a_kind = int(kind)
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_revision_diff_ref_uids(p, a_kind, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_uids = ffi.new('cgl_graph_ref_uid_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_revision_diff_ref_uids(p, a_kind, b_uids, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_uids, n0, T.GraphRefUid._from_c)

    def roots(self) -> Sequence[T.GraphRootChange]:
        """Copies product-root membership changes in native difference order.

        An undersized output is not modified.
        """
        p = self._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_revision_diff_roots(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_changes = ffi.new('cgl_graph_root_change_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_revision_diff_roots(p, b_changes, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_changes, n0, T.GraphRootChange._from_c)

    def supplements(self) -> Sequence[T.GraphGuid]:
        """Copies changed supplemental-store GUIDs in native difference order.

        GUID bytes use canonical UUID field order. An undersized output is not modified.
        """
        p = self._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_revision_diff_supplements(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_guids = ffi.new('cgl_graph_guid_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_revision_diff_supplements(p, b_guids, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_guids, n0, T.GraphGuid._from_c)

    def usage_links(self) -> Sequence[T.GraphUsageLinkChange]:
        """Copies changed usage links in native difference order.

        An undersized output is not modified.
        """
        p = self._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_topo.cgl_graph_revision_diff_usage_links(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_changes = ffi.new('cgl_graph_usage_link_change_t[]', n0) if n0 else ffi.NULL
        _check(_topo.cgl_graph_revision_diff_usage_links(p, b_changes, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_changes, n0, T.GraphUsageLinkChange._from_c)


def color_store_id() -> T.GraphGuid:
    """Returns the native color-store codec identity without changing TLS diagnostics. Compare it
    with component descriptor codec values to discover color collections.

    Returns:
        Fixed native type GUID, copied by value.
    """
    r = _topo.cgl_graph_color_store_id()
    return T.GraphGuid._from_c(r)


def io_ode_read(
    path: str,
    options: T.IoOdeReadOptions | None = None,
    **overrides,
) -> T.IoOdeReadResult:
    """Reads a file, package directory or revision snapshot into a new graph.

    A folder is a package whatever its name. A manifest.json or .obe part path selects the
    package folder that contains it. Any other file is read by content as a single-file ODE, and
    otherwise as a revision snapshot. A patch file needs its base: use cgl_io_ode_read_patch. A
    ZIP-packed package is detected by its signature and not supported; extract it first. Query
    the loaded graph for its roots; IDs from another graph must not be reused.

    Args:
        path: Nonempty NUL-terminated UTF-8 filesystem path.
    """
    keep: list = []
    a_path = _k.string_in(path, keep)
    a_options = _k.options_in(T.IoOdeReadOptions, options, overrides, keep, False)
    o_graph = ffi.new('cgl_graph_t **')
    o_root = ffi.new('cgl_node_id_t *')
    o_kind = ffi.new('cgl_io_ode_kind_t *')
    _check(_topo.cgl_io_ode_read(a_path, a_options, o_graph, o_root, o_kind))
    return T.IoOdeReadResult(
        _O.Graph._adopt(o_graph[0]),
        T.NodeId._from_c(o_root[0]),
        _k.enum_value(T.IoOdeKind, o_kind[0]),
    )


def io_ode_read_memory(
    data: bytes,
    options: T.IoOdeReadOptions | None = None,
    **overrides,
) -> T.IoOdeReadMemoryResult:
    """Reads a single-file ODE or snapshot from memory into a new graph.

    Packages are folders and cannot be read from memory. Otherwise as cgl_io_ode_read.

    Args:
        data: Readable byte buffer containing ODE data.
    """
    keep: list = []
    a_data = _k.byte_in(data, keep)
    n_data = len(data)
    a_options = _k.options_in(T.IoOdeReadOptions, options, overrides, keep, False)
    o_graph = ffi.new('cgl_graph_t **')
    o_root = ffi.new('cgl_node_id_t *')
    o_kind = ffi.new('cgl_io_ode_kind_t *')
    _check(_topo.cgl_io_ode_read_memory(a_data, n_data, a_options, o_graph, o_root, o_kind))
    return T.IoOdeReadMemoryResult(
        _O.Graph._adopt(o_graph[0]),
        T.NodeId._from_c(o_root[0]),
        _k.enum_value(T.IoOdeKind, o_kind[0]),
    )


def io_ode_read_patch(
    patch_path: str,
    base_snapshot_path: str | None = None,
) -> T.IoOdeReadPatchResult:
    """Applies a patch to its base snapshot and loads the resulting revision into a new graph.

    The patch must have been written against exactly the base snapshot. Patch files cannot be
    read by cgl_io_ode_read. IDs from another graph must not be reused.

    Args:
        patch_path: Nonempty NUL-terminated UTF-8 filesystem path.
    """
    keep: list = []
    a_patch_path = _k.string_in(patch_path, keep)
    a_base_snapshot_path = _k.string_in(base_snapshot_path, keep)
    o_graph = ffi.new('cgl_graph_t **')
    o_root = ffi.new('cgl_node_id_t *')
    _check(_topo.cgl_io_ode_read_patch(a_patch_path, a_base_snapshot_path, o_graph, o_root))
    return T.IoOdeReadPatchResult(_O.Graph._adopt(o_graph[0]), T.NodeId._from_c(o_root[0]))
