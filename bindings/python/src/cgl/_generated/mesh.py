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
"""Generated operations of module mesh."""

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

_mesh = _runtime.library('mesh')


class _GraphMesh(*_mixins('Graph.mesh')):
    """Operations of module mesh on Graph: ``graph.mesh``."""

    __slots__ = ('_o',)

    def __init__(self, owner) -> None:
        self._o = owner

    def coedges_polygon_on_tri(
        self,
        coedges: Sequence[T.NodeId] | None = None,
        columns: T.MeshColumn | None = None,
    ) -> T.MeshCoedgesPolygonOnTriResult:
        """Copies the polygons on triangulation of a coedge list into shared columns.

        Indices are 0-based into the nodes of the parent face triangulation.

        Args:
            coedges: Coedge IDs.
            columns: omit to request every column of this call; unrequested columns are empty.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_coedges = ffi.NULL if coedges is None else _k.array_in(
            'cgl_node_id_t',
            'id',
            'NodeId',
            coedges,
            keep,
        )
        n_coedges = 0 if coedges is None else len(coedges)
        a_columns = 4 if columns is None else int(columns)
        n_rows = n_coedges
        b_statuses = ffi.new('cgl_status_t[]', n_rows) if n_rows else ffi.NULL
        b_ranges = ffi.new('cgl_mesh_polygon_range_t[]', n_rows) if n_rows else ffi.NULL
        c0 = ffi.new('size_t *')
        _k.sized(
            _mesh.cgl_mesh_coedges_polygon_on_tri(
                p,
                a_coedges,
                n_coedges,
                a_columns,
                b_statuses,
                b_ranges,
                ffi.NULL,
                ffi.NULL,
                0,
                c0,
            )
        )
        n0 = int(c0[0])
        col_node_indices = _k.column('I', n0)
        b_node_indices = ffi.from_buffer(
            'uint32_t[]',
            col_node_indices,
        ) if len(col_node_indices) else ffi.NULL
        col_parameters = _k.column('d', n0) if a_columns & 4 else _k.column('d', 0)
        b_parameters = ffi.from_buffer(
            'double[]',
            col_parameters,
        ) if len(col_parameters) else ffi.NULL
        _check(
            _mesh.cgl_mesh_coedges_polygon_on_tri(
                p,
                a_coedges,
                n_coedges,
                a_columns,
                b_statuses,
                b_ranges,
                b_node_indices,
                b_parameters,
                n0,
                c0,
            )
        )
        n0 = _k.within(int(c0[0]), n0)
        return T.MeshCoedgesPolygonOnTriResult(
            _k.CopiedArray(b_statuses, n_rows, lambda v: _k.enum_value(T.Status, v)),
            _k.CopiedArray(b_ranges, n_rows, T.MeshPolygonRange._from_c),
            _k.trim(col_node_indices, n0),
            _k.trim(col_parameters, n0),
        )

    def edge_instances(self, root: T.NodeId) -> T.MeshEdgeInstancesResult:
        """Lists distinct non-degenerate edge definitions under a root and each placed use of them.

        Repeated visits of the same edge at the same accumulated location (such as shared manifold
        edges between adjacent faces) are deduplicated.

        Args:
            root: Active root, or CGL_NODE_ID_INVALID for all active edges.
        """
        p = self._o._as_ptr()
        a_root = _k.id_in(T.NodeId, root)
        c0 = ffi.new('size_t *')
        c1 = ffi.new('size_t *')
        _k.sized(_mesh.cgl_mesh_edge_instances(p, a_root, ffi.NULL, 0, ffi.NULL, 0, c0, c1))
        n0 = int(c0[0])
        n1 = int(c1[0])
        b_definitions = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        b_instances = ffi.new('cgl_mesh_edge_instance_t[]', n1) if n1 else ffi.NULL
        _check(_mesh.cgl_mesh_edge_instances(p, a_root, b_definitions, n0, b_instances, n1, c0, c1))
        n0 = _k.within(int(c0[0]), n0)
        n1 = _k.within(int(c1[0]), n1)
        return T.MeshEdgeInstancesResult(
            _k.CopiedArray(b_definitions, n0, T.NodeId._from_c),
            _k.CopiedArray(b_instances, n1, T.MeshEdgeInstance._from_c),
        )

    def edges_display_polyline(
        self,
        deflection: float,
        edges: Sequence[T.NodeId] | None = None,
    ) -> T.MeshEdgesDisplayPolylineResult:
        """Copies 3D display polylines for an edge list in each edge's definition frame.

        Resolves each non-degenerate edge in precedence order: an incident coedge polygon on its
        parent face triangulation (matching the face mesh), an effective 3D edge polygon, or curve
        discretization with deflection. Unlike cgl_mesh_edges_polygon3d, it discretizes curves
        without a stored polygon.

        Args:
            edges: Edge IDs.
            deflection: Positive fallback linear deflection in model units for unsampled curves.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_edges = ffi.NULL if edges is None else _k.array_in(
            'cgl_node_id_t',
            'id',
            'NodeId',
            edges,
            keep,
        )
        n_edges = 0 if edges is None else len(edges)
        a_deflection = deflection
        n_rows = n_edges
        b_statuses = ffi.new('cgl_status_t[]', n_rows) if n_rows else ffi.NULL
        b_ranges = ffi.new('cgl_mesh_polygon_range_t[]', n_rows) if n_rows else ffi.NULL
        c0 = ffi.new('size_t *')
        _k.sized(
            _mesh.cgl_mesh_edges_display_polyline(
                p,
                a_edges,
                n_edges,
                a_deflection,
                b_statuses,
                b_ranges,
                ffi.NULL,
                0,
                c0,
            )
        )
        n0 = int(c0[0])
        col_nodes = _k.column('d', n0 * 3)
        b_nodes = ffi.from_buffer('double[]', col_nodes) if len(col_nodes) else ffi.NULL
        _check(
            _mesh.cgl_mesh_edges_display_polyline(
                p,
                a_edges,
                n_edges,
                a_deflection,
                b_statuses,
                b_ranges,
                b_nodes,
                n0,
                c0,
            )
        )
        n0 = _k.within(int(c0[0]), n0)
        return T.MeshEdgesDisplayPolylineResult(
            _k.CopiedArray(b_statuses, n_rows, lambda v: _k.enum_value(T.Status, v)),
            _k.CopiedArray(b_ranges, n_rows, T.MeshPolygonRange._from_c),
            _k.trim(col_nodes, n0 * 3),
        )

    def edges_polygon3d(
        self,
        edges: Sequence[T.NodeId] | None = None,
        columns: T.MeshColumn | None = None,
    ) -> T.MeshEdgesPolygon3dResult:
        """Copies the effective 3D polygons of an edge list into shared columns.

        Copies stored polygons only; cgl_mesh_edges_display_polyline also discretizes curves. A
        missing polygon gives CGL_NOT_FOUND for that edge; a non-edge gives CGL_WRONG_KIND.

        Args:
            edges: Edge IDs.
            columns: omit to request every column of this call; unrequested columns are empty.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_edges = ffi.NULL if edges is None else _k.array_in(
            'cgl_node_id_t',
            'id',
            'NodeId',
            edges,
            keep,
        )
        n_edges = 0 if edges is None else len(edges)
        a_columns = 4 if columns is None else int(columns)
        n_rows = n_edges
        b_statuses = ffi.new('cgl_status_t[]', n_rows) if n_rows else ffi.NULL
        b_ranges = ffi.new('cgl_mesh_polygon_range_t[]', n_rows) if n_rows else ffi.NULL
        c0 = ffi.new('size_t *')
        _k.sized(
            _mesh.cgl_mesh_edges_polygon3d(
                p,
                a_edges,
                n_edges,
                a_columns,
                b_statuses,
                b_ranges,
                ffi.NULL,
                ffi.NULL,
                0,
                c0,
            )
        )
        n0 = int(c0[0])
        col_nodes = _k.column('d', n0 * 3)
        b_nodes = ffi.from_buffer('double[]', col_nodes) if len(col_nodes) else ffi.NULL
        col_parameters = _k.column('d', n0) if a_columns & 4 else _k.column('d', 0)
        b_parameters = ffi.from_buffer(
            'double[]',
            col_parameters,
        ) if len(col_parameters) else ffi.NULL
        _check(
            _mesh.cgl_mesh_edges_polygon3d(
                p,
                a_edges,
                n_edges,
                a_columns,
                b_statuses,
                b_ranges,
                b_nodes,
                b_parameters,
                n0,
                c0,
            )
        )
        n0 = _k.within(int(c0[0]), n0)
        return T.MeshEdgesPolygon3dResult(
            _k.CopiedArray(b_statuses, n_rows, lambda v: _k.enum_value(T.Status, v)),
            _k.CopiedArray(b_ranges, n_rows, T.MeshPolygonRange._from_c),
            _k.trim(col_nodes, n0 * 3),
            _k.trim(col_parameters, n0),
        )

    def face_instances(self, root: T.NodeId) -> T.MeshFaceInstancesResult:
        """Lists the meshed face definitions under a root and every placed use of them.

        Copy each definition mesh once with cgl_mesh_faces_triangulation and place it with the
        instance table. An invalid root selects every meshed definition face once with identity
        placement; an assembly root repeats a definition for each occurrence. Faces without a
        triangulation are skipped. Definitions appear in first-use order and instances in walk
        order.

        Args:
            root: Active root, or CGL_NODE_ID_INVALID for all definition faces.
        """
        p = self._o._as_ptr()
        a_root = _k.id_in(T.NodeId, root)
        c0 = ffi.new('size_t *')
        c1 = ffi.new('size_t *')
        _k.sized(_mesh.cgl_mesh_face_instances(p, a_root, ffi.NULL, 0, ffi.NULL, 0, c0, c1))
        n0 = int(c0[0])
        n1 = int(c1[0])
        b_definitions = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        b_instances = ffi.new('cgl_mesh_instance_t[]', n1) if n1 else ffi.NULL
        _check(_mesh.cgl_mesh_face_instances(p, a_root, b_definitions, n0, b_instances, n1, c0, c1))
        n0 = _k.within(int(c0[0]), n0)
        n1 = _k.within(int(c1[0]), n1)
        return T.MeshFaceInstancesResult(
            _k.CopiedArray(b_definitions, n0, T.NodeId._from_c),
            _k.CopiedArray(b_instances, n1, T.MeshInstance._from_c),
        )

    def faces_triangulation(
        self,
        faces: Sequence[T.NodeId] | None = None,
        columns: T.MeshColumn | None = None,
    ) -> T.MeshFacesTriangulationResult:
        """Copies the effective triangulations of a face list into shared columns.

        Reads the effective mesh in each face's definition frame. Capacities are validated before
        any column element is written.

        Args:
            faces: Face IDs.
            columns: omit to request every column of this call; unrequested columns are empty.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_faces = ffi.NULL if faces is None else _k.array_in(
            'cgl_node_id_t',
            'id',
            'NodeId',
            faces,
            keep,
        )
        n_faces = 0 if faces is None else len(faces)
        a_columns = 3 if columns is None else int(columns)
        n_rows = n_faces
        b_statuses = ffi.new('cgl_status_t[]', n_rows) if n_rows else ffi.NULL
        b_ranges = ffi.new('cgl_mesh_face_range_t[]', n_rows) if n_rows else ffi.NULL
        c0 = ffi.new('size_t *')
        c1 = ffi.new('size_t *')
        _k.sized(
            _mesh.cgl_mesh_faces_triangulation(
                p,
                a_faces,
                n_faces,
                a_columns,
                b_statuses,
                b_ranges,
                ffi.NULL,
                ffi.NULL,
                ffi.NULL,
                ffi.NULL,
                0,
                0,
                c0,
                c1,
            )
        )
        n0 = int(c0[0])
        n1 = int(c1[0])
        col_nodes = _k.column('d', n0 * 3)
        b_nodes = ffi.from_buffer('double[]', col_nodes) if len(col_nodes) else ffi.NULL
        col_normals = _k.column('d', n0 * 3) if a_columns & 1 else _k.column('d', 0)
        b_normals = ffi.from_buffer('double[]', col_normals) if len(col_normals) else ffi.NULL
        col_uvs = _k.column('d', n0 * 2) if a_columns & 2 else _k.column('d', 0)
        b_uvs = ffi.from_buffer('double[]', col_uvs) if len(col_uvs) else ffi.NULL
        col_triangles = _k.column('I', n1 * 3)
        b_triangles = ffi.from_buffer(
            'uint32_t[]',
            col_triangles,
        ) if len(col_triangles) else ffi.NULL
        _check(
            _mesh.cgl_mesh_faces_triangulation(
                p,
                a_faces,
                n_faces,
                a_columns,
                b_statuses,
                b_ranges,
                b_nodes,
                b_normals,
                b_uvs,
                b_triangles,
                n0,
                n1,
                c0,
                c1,
            )
        )
        n0 = _k.within(int(c0[0]), n0)
        n1 = _k.within(int(c1[0]), n1)
        return T.MeshFacesTriangulationResult(
            _k.CopiedArray(b_statuses, n_rows, lambda v: _k.enum_value(T.Status, v)),
            _k.CopiedArray(b_ranges, n_rows, T.MeshFaceRange._from_c),
            _k.trim(col_nodes, n0 * 3),
            _k.trim(col_normals, n0 * 3),
            _k.trim(col_uvs, n0 * 2),
            _k.trim(col_triangles, n1 * 3),
        )

    def generate(
        self,
        nodes: Sequence[T.NodeId] | None = None,
        options: T.MeshOptions | None = None,
        **overrides,
    ) -> None:
        """Tessellates the graph (or a node subset).

        When use_bbox is set in options, the parameters derive from its bbox, deviation_coefficient
        and deviation_angle; otherwise its explicit deflection and angle fields are used.

        Args:
            nodes: Array of node IDs.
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
        a_options = _k.options_in(T.MeshOptions, options, overrides, keep, False)
        _check(_mesh.cgl_mesh_generate(p, a_nodes, n_nodes, a_options))

    def generate_tds(
        self,
        nodes: Sequence[T.NodeId] | None = None,
        options: T.MeshOptions | None = None,
        **overrides,
    ) -> None:
        """Tessellates the graph (or a node subset) and stores the result in the graph.

        Node selection, options and the stored result are those of cgl_mesh_generate, with these
        differences: Face triangulations and the 3D polygon of each edge are stored. Polygons of a
        face use of an edge on its triangulation are not stored, so the per-use
        polygon-on-triangulation queries report nothing for the result. With no nodes, every active
        face is meshed; free edges are not. max_threads 0 or above 1 allows parallel meshing; 1 is
        serial. Each stored triangulation replaces the earlier mesh of its face. Earlier meshes are
        not reused, so allow_quality_decrease has no effect.

        Args:
            nodes: Array of node IDs.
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
        a_options = _k.options_in(T.MeshOptions, options, overrides, keep, False)
        _check(_mesh.cgl_mesh_generate_tds(p, a_nodes, n_nodes, a_options))

    def vertex_instances(self, root: T.NodeId) -> T.MeshVertexInstancesResult:
        """Lists distinct active vertex definitions under a root and each placed use of them.

        Repeated visits of the same vertex at the same accumulated location are deduplicated.

        Args:
            root: Active root, or CGL_NODE_ID_INVALID for all active vertices.
        """
        p = self._o._as_ptr()
        a_root = _k.id_in(T.NodeId, root)
        c0 = ffi.new('size_t *')
        c1 = ffi.new('size_t *')
        _k.sized(_mesh.cgl_mesh_vertex_instances(p, a_root, ffi.NULL, 0, ffi.NULL, 0, c0, c1))
        n0 = int(c0[0])
        n1 = int(c1[0])
        b_definitions = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        b_instances = ffi.new('cgl_mesh_vertex_instance_t[]', n1) if n1 else ffi.NULL
        _check(
            _mesh.cgl_mesh_vertex_instances(p, a_root, b_definitions, n0, b_instances, n1, c0, c1)
        )
        n0 = _k.within(int(c0[0]), n0)
        n1 = _k.within(int(c1[0]), n1)
        return T.MeshVertexInstancesResult(
            _k.CopiedArray(b_definitions, n0, T.NodeId._from_c),
            _k.CopiedArray(b_instances, n1, T.MeshVertexInstance._from_c),
        )


def from_buffers_tds(
    options: T.MeshFromBuffersOptions | None = None,
    **overrides,
) -> T.MeshFromBuffersTdsResult:
    """Creates one graph holding one triangulated face per input mesh.

    Inverse of cgl_mesh_faces_triangulation. Each mesh becomes one triangulated face of the new
    graph.
    """
    keep: list = []
    a_options = _k.options_in(T.MeshFromBuffersOptions, options, overrides, keep, False)
    o_graph = ffi.new('cgl_graph_t **')
    n_rows = int(a_options.mesh_count)
    b_roots = ffi.new('cgl_node_id_t[]', n_rows) if n_rows else ffi.NULL
    _check(_mesh.cgl_mesh_from_buffers_tds(a_options, o_graph, b_roots))
    return T.MeshFromBuffersTdsResult(
        _O.Graph._adopt(o_graph[0]),
        _k.CopiedArray(b_roots, n_rows, T.NodeId._from_c),
    )
