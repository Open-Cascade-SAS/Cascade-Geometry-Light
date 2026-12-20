// Copyright (c) 2026 Capgemini Engineering Research and Development. All rights reserved.
//
// This file is part of the Cascade Geometry Light API preview provided for
// preview and evaluation purposes only.
//
// Permission is granted hereby to view and use these interface files for
// non-commercial evaluation and feedback purposes only. This material may not
// be modified, redistributed, or used in production or commercial environments
// without proper licensing. No intellectual property rights (including patents
// or implied licenses) are transferred or granted.
//
// THIS PREVIEW MATERIAL IS PROVIDED "AS IS" WITHOUT WARRANTY OF ANY KIND,
// EXPRESSED OR IMPLIED, INCLUDING BUT NOT LIMITED TO WARRANTIES OF
// MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
// IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIMS,
// DAMAGES OR OTHER LIABILITIES.

// Code generated for Cascade Geometry Light; DO NOT EDIT.

#![allow(
    unused_imports,
    unused_mut,
    unused_unsafe,
    unused_variables,
    clippy::all
)]
use crate::{sys, Graph};
use std::mem::MaybeUninit;
use std::ptr;

/// Optional columns of the batch triangulation calls; pass the bits to copy in columns.
///
/// Bit flags; combine with `|`.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash, Default)]
pub struct MeshColumn(u32);
impl MeshColumn {
    /// No flag set.
    pub const EMPTY: Self = Self(0);
    /// Vertex normals of faces.
    pub const NORMALS: Self = Self(0x1);
    /// UV nodes of faces.
    pub const UVS: Self = Self(0x2);
    /// Curve parameters of polygons.
    pub const PARAMETERS: Self = Self(0x4);
    pub const fn bits(self) -> u32 {
        self.0
    }
    pub const fn from_bits(bits: u32) -> Self {
        Self(bits)
    }
    pub const fn contains(self, other: Self) -> bool {
        self.0 & other.0 == other.0
    }
}
impl std::ops::BitOr for MeshColumn {
    type Output = Self;
    fn bitor(self, rhs: Self) -> Self {
        Self(self.0 | rhs.0)
    }
}
impl std::ops::BitAnd for MeshColumn {
    type Output = Self;
    fn bitand(self, rhs: Self) -> Self {
        Self(self.0 & rhs.0)
    }
}

/// Axis-aligned bounding box in 3D.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Aabb3 {
    /// Lower corner (componentwise minimum).
    pub min: crate::geom::Point3,
    /// Upper corner (componentwise maximum).
    pub max: crate::geom::Point3,
}
impl From<sys::cgl_aabb3_t> for Aabb3 {
    fn from(raw: sys::cgl_aabb3_t) -> Self {
        Self {
            min: crate::geom::Point3::from(raw.min),
            max: crate::geom::Point3::from(raw.max),
        }
    }
}
impl From<Aabb3> for sys::cgl_aabb3_t {
    fn from(value: Aabb3) -> Self {
        let mut raw = sys::cgl_aabb3_t::default();
        raw.min = sys::cgl_point3_t::from(value.min);
        raw.max = sys::cgl_point3_t::from(value.max);
        raw
    }
}
impl Default for Aabb3 {
    fn default() -> Self {
        let d = sys::cgl_aabb3_t::default();
        Self {
            min: crate::geom::Point3::from(d.min),
            max: crate::geom::Point3::from(d.max),
        }
    }
}

/// Row of the edge instance table: one placed use of a non-degenerate edge definition.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct MeshEdgeInstance {
    /// Edge definition of the use.
    pub edge: crate::core::NodeId,
    /// Reference of the use, or CGL_REF_ID_INVALID without one.
    pub ref_: crate::core::RefId,
    /// Index of edge in the definitions array of the same call.
    pub definition: u32,
    /// Padding; 0.
    pub reserved: u32,
    /// Placement in the frame of the requested root.
    pub placement: crate::geom::Transform3,
}
impl From<sys::cgl_mesh_edge_instance_t> for MeshEdgeInstance {
    fn from(raw: sys::cgl_mesh_edge_instance_t) -> Self {
        Self {
            edge: crate::core::NodeId(raw.edge),
            ref_: crate::core::RefId(raw.ref_),
            definition: raw.definition,
            reserved: raw.reserved,
            placement: crate::geom::Transform3::from(raw.placement),
        }
    }
}
impl From<MeshEdgeInstance> for sys::cgl_mesh_edge_instance_t {
    fn from(value: MeshEdgeInstance) -> Self {
        let mut raw = sys::cgl_mesh_edge_instance_t::default();
        raw.edge = value.edge.0;
        raw.ref_ = value.ref_.0;
        raw.definition = value.definition;
        raw.reserved = value.reserved;
        raw.placement = sys::cgl_transform3_t::from(value.placement);
        raw
    }
}
impl Default for MeshEdgeInstance {
    fn default() -> Self {
        let d = sys::cgl_mesh_edge_instance_t::default();
        Self {
            edge: crate::core::NodeId(d.edge),
            ref_: crate::core::RefId(d.ref_),
            definition: d.definition,
            reserved: d.reserved,
            placement: crate::geom::Transform3::from(d.placement),
        }
    }
}

/// Row of a face batch: where one face triangulation sits in the shared columns.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct MeshFaceRange {
    /// Face of the request.
    pub face: crate::core::NodeId,
    /// First node of the face in the node columns.
    pub first_node: u32,
    /// Number of nodes.
    pub node_count: u32,
    /// First triangle of the face in the triangle column.
    pub first_triangle: u32,
    /// Number of triangles.
    pub triangle_count: u32,
    /// True when the face stores normals; otherwise its normals are 0.
    pub has_normals: bool,
    /// True when the face stores UV nodes; otherwise its UVs are 0.
    pub has_uvs: bool,
    /// Linear deflection of the triangulation.
    pub deflection: f64,
}
impl From<sys::cgl_mesh_face_range_t> for MeshFaceRange {
    fn from(raw: sys::cgl_mesh_face_range_t) -> Self {
        Self {
            face: crate::core::NodeId(raw.face),
            first_node: raw.first_node,
            node_count: raw.node_count,
            first_triangle: raw.first_triangle,
            triangle_count: raw.triangle_count,
            has_normals: raw.has_normals != 0,
            has_uvs: raw.has_uvs != 0,
            deflection: raw.deflection,
        }
    }
}
impl From<MeshFaceRange> for sys::cgl_mesh_face_range_t {
    fn from(value: MeshFaceRange) -> Self {
        let mut raw = sys::cgl_mesh_face_range_t::default();
        raw.face = value.face.0;
        raw.first_node = value.first_node;
        raw.node_count = value.node_count;
        raw.first_triangle = value.first_triangle;
        raw.triangle_count = value.triangle_count;
        raw.has_normals = i32::from(value.has_normals);
        raw.has_uvs = i32::from(value.has_uvs);
        raw.deflection = value.deflection;
        raw
    }
}
impl Default for MeshFaceRange {
    fn default() -> Self {
        let d = sys::cgl_mesh_face_range_t::default();
        Self {
            face: crate::core::NodeId(d.face),
            first_node: d.first_node,
            node_count: d.node_count,
            first_triangle: d.first_triangle,
            triangle_count: d.triangle_count,
            has_normals: d.has_normals != 0,
            has_uvs: d.has_uvs != 0,
            deflection: d.deflection,
        }
    }
}

/// Input columns for cgl_mesh_from_buffers_tds: mesh_count meshes in shared arrays.
#[derive(Debug)]
pub struct MeshFromBuffersOptions {
    /// Xyz doubles, 3 * node_offsets\[mesh_count\].
    pub nodes: Vec<f64>,
    /// Triplets, 3 * triangle_offsets\[mesh_count\].
    pub triangles: Vec<u32>,
    /// mesh_count + 1 entries.
    pub node_offsets: Vec<u32>,
    /// mesh_count + 1 entries.
    pub triangle_offsets: Vec<u32>,
    /// Linear deflection of the stored triangulations, in model units. Finite, non-negative. Default 0.0.
    pub deflection: f64,
}
impl Default for MeshFromBuffersOptions {
    fn default() -> Self {
        let d = sys::cgl_mesh_from_buffers_options_t::default();
        Self {
            nodes: Vec::new(),
            triangles: Vec::new(),
            node_offsets: Vec::new(),
            triangle_offsets: Vec::new(),
            deflection: d.deflection,
        }
    }
}
impl MeshFromBuffersOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_mesh_from_buffers_options_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_mesh_from_buffers_options_t::default();
        raw.deflection = self.deflection;
        let count = crate::buffers::count_of("node_offsets", self.node_offsets.len(), 1, 1)?;
        raw.mesh_count = count;
        crate::buffers::expect_len(
            "nodes",
            self.nodes.len(),
            (self.node_offsets.last().copied().unwrap_or(0) as usize) * 3,
        )?;
        raw.nodes = crate::buffers::slice_ptr(&self.nodes).cast();
        crate::buffers::expect_len(
            "triangles",
            self.triangles.len(),
            (self.triangle_offsets.last().copied().unwrap_or(0) as usize) * 3,
        )?;
        raw.triangles = crate::buffers::slice_ptr(&self.triangles).cast();
        raw.node_offsets = crate::buffers::slice_ptr(&self.node_offsets).cast();
        crate::buffers::expect_len(
            "triangle_offsets",
            self.triangle_offsets.len(),
            count * 1 + 1,
        )?;
        raw.triangle_offsets = crate::buffers::slice_ptr(&self.triangle_offsets).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Row of the instance table: one placed use of a meshed face definition.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct MeshInstance {
    /// Face definition of the use.
    pub face: crate::core::NodeId,
    /// Reference of the use, or CGL_REF_ID_INVALID without one.
    pub ref_: crate::core::RefId,
    /// Index of face in the definitions array of the same call.
    pub definition: u32,
    /// True when the winding must be flipped; otherwise 0.
    pub reversed: bool,
    /// Placement in the frame of the requested root.
    pub placement: crate::geom::Transform3,
}
impl From<sys::cgl_mesh_instance_t> for MeshInstance {
    fn from(raw: sys::cgl_mesh_instance_t) -> Self {
        Self {
            face: crate::core::NodeId(raw.face),
            ref_: crate::core::RefId(raw.ref_),
            definition: raw.definition,
            reversed: raw.reversed != 0,
            placement: crate::geom::Transform3::from(raw.placement),
        }
    }
}
impl From<MeshInstance> for sys::cgl_mesh_instance_t {
    fn from(value: MeshInstance) -> Self {
        let mut raw = sys::cgl_mesh_instance_t::default();
        raw.face = value.face.0;
        raw.ref_ = value.ref_.0;
        raw.definition = value.definition;
        raw.reversed = i32::from(value.reversed);
        raw.placement = sys::cgl_transform3_t::from(value.placement);
        raw
    }
}
impl Default for MeshInstance {
    fn default() -> Self {
        let d = sys::cgl_mesh_instance_t::default();
        Self {
            face: crate::core::NodeId(d.face),
            ref_: crate::core::RefId(d.ref_),
            definition: d.definition,
            reversed: d.reversed != 0,
            placement: crate::geom::Transform3::from(d.placement),
        }
    }
}

/// Tunable parameters for cgl_mesh_generate.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct MeshOptions {
    /// Boundary linear deflection (model units). Default 0.001.
    pub deflection: f64,
    /// Boundary angular deflection (rad). Default 0.5.
    pub angle: f64,
    /// Interior linear deflection; -1.0 to inherit boundary. Default -1.0.
    pub deflection_interior: f64,
    /// Interior angular deflection (rad); -1.0 to inherit boundary. Default -1.0.
    pub angle_interior: f64,
    /// Minimum triangle edge length; -1.0 to compute from deflection. Default -1.0.
    pub min_size: f64,
    /// Meshing thread limit: 0 = default worker pool, 1 = serial. Default 0.
    pub max_threads: u32,
    /// Treats deflection as relative to edge size. Default false.
    pub relative: bool,
    /// Adds interior vertices to the surface mesh. Default true.
    pub internal_vertices_mode: bool,
    /// Verifies surface deviation. Default true.
    pub control_surface_deflection: bool,
    /// When true, applies the surface-deflection check to all surface kinds. Default false.
    pub control_surface_deflection_all: bool,
    /// Discards stale intermediate mesh data after the run. Default true.
    pub clean_model: bool,
    /// Adjusts minimum size per edge. Default false.
    pub adjust_min_size: bool,
    /// Permits the algorithm to coarsen an existing mesh. Default false.
    pub allow_quality_decrease: bool,
    /// When true, the algorithm derives deflection from the bbox / deviation_coefficient pair instead of using the explicit deflection field. Default false.
    pub use_bbox: bool,
    /// Bounding box used iff use_bbox != 0.
    pub bbox: crate::mesh::Aabb3,
    /// Relative deflection multiplier for bbox mode. Default 0.001.
    pub deviation_coefficient: f64,
    /// Angular deflection (rad) for bbox mode. Default CGL_ANGLE_20_DEG_RAD (20 degrees).
    pub deviation_angle: f64,
}
impl From<sys::cgl_mesh_options_t> for MeshOptions {
    fn from(raw: sys::cgl_mesh_options_t) -> Self {
        Self {
            deflection: raw.deflection,
            angle: raw.angle,
            deflection_interior: raw.deflection_interior,
            angle_interior: raw.angle_interior,
            min_size: raw.min_size,
            max_threads: raw.max_threads,
            relative: raw.relative != 0,
            internal_vertices_mode: raw.internal_vertices_mode != 0,
            control_surface_deflection: raw.control_surface_deflection != 0,
            control_surface_deflection_all: raw.control_surface_deflection_all != 0,
            clean_model: raw.clean_model != 0,
            adjust_min_size: raw.adjust_min_size != 0,
            allow_quality_decrease: raw.allow_quality_decrease != 0,
            use_bbox: raw.use_bbox != 0,
            bbox: crate::mesh::Aabb3::from(raw.bbox),
            deviation_coefficient: raw.deviation_coefficient,
            deviation_angle: raw.deviation_angle,
        }
    }
}
impl From<MeshOptions> for sys::cgl_mesh_options_t {
    fn from(value: MeshOptions) -> Self {
        let mut raw = sys::cgl_mesh_options_t::default();
        raw.deflection = value.deflection;
        raw.angle = value.angle;
        raw.deflection_interior = value.deflection_interior;
        raw.angle_interior = value.angle_interior;
        raw.min_size = value.min_size;
        raw.max_threads = value.max_threads;
        raw.relative = i32::from(value.relative);
        raw.internal_vertices_mode = i32::from(value.internal_vertices_mode);
        raw.control_surface_deflection = i32::from(value.control_surface_deflection);
        raw.control_surface_deflection_all = i32::from(value.control_surface_deflection_all);
        raw.clean_model = i32::from(value.clean_model);
        raw.adjust_min_size = i32::from(value.adjust_min_size);
        raw.allow_quality_decrease = i32::from(value.allow_quality_decrease);
        raw.use_bbox = i32::from(value.use_bbox);
        raw.bbox = sys::cgl_aabb3_t::from(value.bbox);
        raw.deviation_coefficient = value.deviation_coefficient;
        raw.deviation_angle = value.deviation_angle;
        raw
    }
}
impl Default for MeshOptions {
    fn default() -> Self {
        let d = sys::cgl_mesh_options_t::default();
        Self {
            deflection: d.deflection,
            angle: d.angle,
            deflection_interior: d.deflection_interior,
            angle_interior: d.angle_interior,
            min_size: d.min_size,
            max_threads: d.max_threads,
            relative: d.relative != 0,
            internal_vertices_mode: d.internal_vertices_mode != 0,
            control_surface_deflection: d.control_surface_deflection != 0,
            control_surface_deflection_all: d.control_surface_deflection_all != 0,
            clean_model: d.clean_model != 0,
            adjust_min_size: d.adjust_min_size != 0,
            allow_quality_decrease: d.allow_quality_decrease != 0,
            use_bbox: d.use_bbox != 0,
            bbox: crate::mesh::Aabb3::from(d.bbox),
            deviation_coefficient: d.deviation_coefficient,
            deviation_angle: d.deviation_angle,
        }
    }
}

/// Row of an edge or coedge polygon batch: where one polygon sits in the shared columns.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct MeshPolygonRange {
    /// Edge or coedge of the request.
    pub node: crate::core::NodeId,
    /// First entry of the polygon in the shared columns.
    pub first_node: u32,
    /// Number of entries.
    pub node_count: u32,
    /// True when curve parameters are stored; otherwise they are 0.
    pub has_parameters: bool,
    /// Padding; 0.
    pub reserved: i32,
    /// Polygon deflection.
    pub deflection: f64,
}
impl From<sys::cgl_mesh_polygon_range_t> for MeshPolygonRange {
    fn from(raw: sys::cgl_mesh_polygon_range_t) -> Self {
        Self {
            node: crate::core::NodeId(raw.node),
            first_node: raw.first_node,
            node_count: raw.node_count,
            has_parameters: raw.has_parameters != 0,
            reserved: raw.reserved,
            deflection: raw.deflection,
        }
    }
}
impl From<MeshPolygonRange> for sys::cgl_mesh_polygon_range_t {
    fn from(value: MeshPolygonRange) -> Self {
        let mut raw = sys::cgl_mesh_polygon_range_t::default();
        raw.node = value.node.0;
        raw.first_node = value.first_node;
        raw.node_count = value.node_count;
        raw.has_parameters = i32::from(value.has_parameters);
        raw.reserved = value.reserved;
        raw.deflection = value.deflection;
        raw
    }
}
impl Default for MeshPolygonRange {
    fn default() -> Self {
        let d = sys::cgl_mesh_polygon_range_t::default();
        Self {
            node: crate::core::NodeId(d.node),
            first_node: d.first_node,
            node_count: d.node_count,
            has_parameters: d.has_parameters != 0,
            reserved: d.reserved,
            deflection: d.deflection,
        }
    }
}

/// Row of the vertex instance table: one placed use of an active vertex definition.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct MeshVertexInstance {
    /// Vertex definition of the use.
    pub vertex: crate::core::NodeId,
    /// Reference of the use, or CGL_REF_ID_INVALID without one.
    pub ref_: crate::core::RefId,
    /// Index of vertex in the definitions array of the same call.
    pub definition: u32,
    /// Padding; 0.
    pub reserved: u32,
    /// Placement in the frame of the requested root.
    pub placement: crate::geom::Transform3,
}
impl From<sys::cgl_mesh_vertex_instance_t> for MeshVertexInstance {
    fn from(raw: sys::cgl_mesh_vertex_instance_t) -> Self {
        Self {
            vertex: crate::core::NodeId(raw.vertex),
            ref_: crate::core::RefId(raw.ref_),
            definition: raw.definition,
            reserved: raw.reserved,
            placement: crate::geom::Transform3::from(raw.placement),
        }
    }
}
impl From<MeshVertexInstance> for sys::cgl_mesh_vertex_instance_t {
    fn from(value: MeshVertexInstance) -> Self {
        let mut raw = sys::cgl_mesh_vertex_instance_t::default();
        raw.vertex = value.vertex.0;
        raw.ref_ = value.ref_.0;
        raw.definition = value.definition;
        raw.reserved = value.reserved;
        raw.placement = sys::cgl_transform3_t::from(value.placement);
        raw
    }
}
impl Default for MeshVertexInstance {
    fn default() -> Self {
        let d = sys::cgl_mesh_vertex_instance_t::default();
        Self {
            vertex: crate::core::NodeId(d.vertex),
            ref_: crate::core::RefId(d.ref_),
            definition: d.definition,
            reserved: d.reserved,
            placement: crate::geom::Transform3::from(d.placement),
        }
    }
}

/// Result of `coedges_polygon_on_tri`.
#[derive(Debug, Clone)]
pub struct MeshCoedgesPolygonOnTriResult {
    /// Statuses.
    pub statuses: Vec<crate::core::Status>,
    /// Rows.
    pub ranges: Vec<crate::mesh::MeshPolygonRange>,
    pub node_indices: Vec<u32>,
    pub parameters: Vec<f64>,
}

/// Result of `edge_instances`.
#[derive(Debug, Clone)]
pub struct MeshEdgeInstancesResult {
    /// Distinct edge IDs.
    pub definitions: Vec<crate::core::NodeId>,
    /// Rows.
    pub instances: Vec<crate::mesh::MeshEdgeInstance>,
}

/// Result of `edges_display_polyline`.
#[derive(Debug, Clone)]
pub struct MeshEdgesDisplayPolylineResult {
    /// Statuses.
    pub statuses: Vec<crate::core::Status>,
    /// Rows.
    pub ranges: Vec<crate::mesh::MeshPolygonRange>,
    pub nodes: Vec<f64>,
}

/// Result of `edges_polygon3d`.
#[derive(Debug, Clone)]
pub struct MeshEdgesPolygon3dResult {
    /// Statuses.
    pub statuses: Vec<crate::core::Status>,
    /// Rows.
    pub ranges: Vec<crate::mesh::MeshPolygonRange>,
    pub nodes: Vec<f64>,
    /// Polygons without parameters get zeros.
    pub parameters: Vec<f64>,
}

/// Result of `face_instances`.
#[derive(Debug, Clone)]
pub struct MeshFaceInstancesResult {
    /// Distinct face IDs.
    pub definitions: Vec<crate::core::NodeId>,
    /// Rows.
    pub instances: Vec<crate::mesh::MeshInstance>,
}

/// Result of `faces_triangulation`.
#[derive(Debug, Clone)]
pub struct MeshFacesTriangulationResult {
    /// Statuses.
    pub statuses: Vec<crate::core::Status>,
    /// Rows.
    pub ranges: Vec<crate::mesh::MeshFaceRange>,
    pub nodes: Vec<f64>,
    /// Nodes of faces without normals get zeros.
    pub normals: Vec<f64>,
    /// Nodes of faces without UV nodes get zeros.
    pub uvs: Vec<f64>,
    pub triangles: Vec<u32>,
}

/// Result of `from_buffers_tds`.
#[derive(Debug)]
pub struct MeshFromBuffersTdsResult {
    /// Receives a new graph handle.
    pub graph: crate::Graph,
    /// Entries (from options ); entry i receives the face of mesh i.
    pub roots: Vec<crate::core::NodeId>,
}

#[cfg(cgl_has_mesh)]
/// Creates one graph holding one triangulated face per input mesh.
///
/// Inverse of cgl_mesh_faces_triangulation. Each mesh becomes one triangulated face of the new graph.
///
/// # Errors
/// - `CGL_GEOMETRY_INVALID`: A triangulated face could not be constructed from the mesh data.
/// - `CGL_TOPOLOGY_INVALID`: The faces could not be ingested into the native graph.
pub fn from_buffers_tds(
    options: &crate::mesh::MeshFromBuffersOptions,
) -> crate::error::Result<crate::mesh::MeshFromBuffersTdsResult> {
    crate::initialize()?;
    let options_low = options.lower()?;
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let batch_count = options_low.raw.mesh_count as usize;
    let mut rows_roots =
        crate::buffers::alloc_filled(batch_count + 0, sys::cgl_node_id_t::default())?;
    crate::error::check(unsafe {
        sys::cgl_mesh_from_buffers_tds(
            &options_low.raw,
            &mut out_graph,
            crate::buffers::out_ptr(&mut rows_roots).cast(),
        )
    })?;
    Ok(crate::mesh::MeshFromBuffersTdsResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        roots: rows_roots.into_iter().map(crate::core::NodeId).collect(),
    })
}

/// Result of `vertex_instances`.
#[derive(Debug, Clone)]
pub struct MeshVertexInstancesResult {
    /// Distinct vertex IDs.
    pub definitions: Vec<crate::core::NodeId>,
    /// Rows.
    pub instances: Vec<crate::mesh::MeshVertexInstance>,
}

#[cfg(cgl_has_mesh)]
/// Read-only `mesh` operations of a `Graph`.
#[derive(Clone, Copy)]
pub struct GraphMesh<'a>(&'a crate::Graph);

#[cfg(cgl_has_mesh)]
/// Mutating `mesh` operations of a `Graph`.
pub struct GraphMeshMut<'a>(&'a mut crate::Graph);

#[cfg(cgl_has_mesh)]
impl crate::Graph {
    /// Read-only `mesh` operations.
    pub fn mesh(&self) -> GraphMesh<'_> {
        GraphMesh(self)
    }
    /// Mutating `mesh` operations.
    pub fn mesh_mut(&mut self) -> GraphMeshMut<'_> {
        GraphMeshMut(self)
    }
}

#[cfg(cgl_has_mesh)]
impl<'a> GraphMesh<'a> {
    /// Copies the polygons on triangulation of a coedge list into shared columns.
    ///
    /// Indices are 0-based into the nodes of the parent face triangulation.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: The total count exceeds 32-bit offsets.
    pub fn coedges_polygon_on_tri(
        self,
        coedges: Option<&[crate::core::NodeId]>,
        columns: crate::mesh::MeshColumn,
    ) -> crate::error::Result<crate::mesh::MeshCoedgesPolygonOnTriResult> {
        let batch_count = coedges.map_or(0, |v| v.len());
        let mut rows_statuses =
            crate::buffers::alloc_filled(batch_count + 0, sys::cgl_status_t::CGL_OK)?;
        let mut rows_ranges = crate::buffers::alloc_filled(
            batch_count + 0,
            sys::cgl_mesh_polygon_range_t::default(),
        )?;
        let mut count_0 = 0usize;
        let want_parameters = (columns.bits() as u32
            & sys::cgl_mesh_column_t::CGL_MESH_COLUMN_PARAMETERS as u32)
            != 0;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_mesh_coedges_polygon_on_tri(
                self.0.raw.as_ptr(),
                coedges.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                coedges.map_or(0, |v| v.len()),
                columns.bits() as u32,
                crate::buffers::out_ptr(&mut rows_statuses).cast(),
                crate::buffers::out_ptr(&mut rows_ranges).cast(),
                ptr::null_mut(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_node_indices = crate::buffers::alloc_filled(count_0 * 1, 0)?;
        let mut buf_parameters =
            crate::buffers::alloc_filled(if want_parameters { count_0 * 1 } else { 0 }, 0.0)?;
        if count_0 == 0 {
            return Ok(crate::mesh::MeshCoedgesPolygonOnTriResult {
                statuses: rows_statuses
                    .into_iter()
                    .map(crate::core::Status::from)
                    .collect(),
                ranges: rows_ranges
                    .into_iter()
                    .map(crate::mesh::MeshPolygonRange::from)
                    .collect(),
                node_indices: buf_node_indices,
                parameters: buf_parameters,
            });
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_mesh_coedges_polygon_on_tri(
                self.0.raw.as_ptr(),
                coedges.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                coedges.map_or(0, |v| v.len()),
                columns.bits() as u32,
                crate::buffers::out_ptr(&mut rows_statuses).cast(),
                crate::buffers::out_ptr(&mut rows_ranges).cast(),
                crate::buffers::out_ptr(&mut buf_node_indices).cast(),
                crate::buffers::out_ptr(&mut buf_parameters).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_node_indices, written_0 * 1)?;
        if want_parameters {
            crate::buffers::fit(&mut buf_parameters, written_0 * 1)?;
        }
        Ok(crate::mesh::MeshCoedgesPolygonOnTriResult {
            statuses: rows_statuses
                .into_iter()
                .map(crate::core::Status::from)
                .collect(),
            ranges: rows_ranges
                .into_iter()
                .map(crate::mesh::MeshPolygonRange::from)
                .collect(),
            node_indices: buf_node_indices,
            parameters: buf_parameters,
        })
    }
    /// Lists distinct non-degenerate edge definitions under a root and each placed use of them.
    ///
    /// Repeated visits of the same edge at the same accumulated location (such as shared manifold edges between adjacent faces) are deduplicated.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root is removed or invalid for a non-INVALID value.
    /// - `CGL_OUT_OF_RANGE`: A count exceeds 32-bit indices.
    pub fn edge_instances(
        self,
        root: crate::core::NodeId,
    ) -> crate::error::Result<crate::mesh::MeshEdgeInstancesResult> {
        let mut count_0 = 0usize;
        let mut count_1 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_mesh_edge_instances(
                self.0.raw.as_ptr(),
                root.0,
                ptr::null_mut(),
                0,
                ptr::null_mut(),
                0,
                &mut count_0,
                &mut count_1,
            )
        })?;
        let mut buf_definitions =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        let mut buf_instances =
            crate::buffers::alloc_filled(count_1 * 1, sys::cgl_mesh_edge_instance_t::default())?;
        if count_0 == 0 && count_1 == 0 {
            return Ok(crate::mesh::MeshEdgeInstancesResult {
                definitions: buf_definitions
                    .into_iter()
                    .map(crate::core::NodeId)
                    .collect(),
                instances: buf_instances
                    .into_iter()
                    .map(crate::mesh::MeshEdgeInstance::from)
                    .collect(),
            });
        }
        let mut written_0 = 0usize;
        let mut written_1 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_mesh_edge_instances(
                self.0.raw.as_ptr(),
                root.0,
                crate::buffers::out_ptr(&mut buf_definitions).cast(),
                count_0,
                crate::buffers::out_ptr(&mut buf_instances).cast(),
                count_1,
                &mut written_0,
                &mut written_1,
            )
        })?;
        crate::buffers::fit(&mut buf_definitions, written_0 * 1)?;
        crate::buffers::fit(&mut buf_instances, written_1 * 1)?;
        Ok(crate::mesh::MeshEdgeInstancesResult {
            definitions: buf_definitions
                .into_iter()
                .map(crate::core::NodeId)
                .collect(),
            instances: buf_instances
                .into_iter()
                .map(crate::mesh::MeshEdgeInstance::from)
                .collect(),
        })
    }
    /// Copies 3D display polylines for an edge list in each edge's definition frame.
    ///
    /// Resolves each non-degenerate edge in precedence order: an incident coedge polygon on its parent face triangulation (matching the face mesh), an effective 3D edge polygon, or curve discretization with deflection. Unlike cgl_mesh_edges_polygon3d, it discretizes curves without a stored polygon.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: The total count exceeds 32-bit offsets.
    pub fn edges_display_polyline(
        self,
        edges: Option<&[crate::core::NodeId]>,
        deflection: f64,
    ) -> crate::error::Result<crate::mesh::MeshEdgesDisplayPolylineResult> {
        let batch_count = edges.map_or(0, |v| v.len());
        let mut rows_statuses =
            crate::buffers::alloc_filled(batch_count + 0, sys::cgl_status_t::CGL_OK)?;
        let mut rows_ranges = crate::buffers::alloc_filled(
            batch_count + 0,
            sys::cgl_mesh_polygon_range_t::default(),
        )?;
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_mesh_edges_display_polyline(
                self.0.raw.as_ptr(),
                edges.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                edges.map_or(0, |v| v.len()),
                deflection,
                crate::buffers::out_ptr(&mut rows_statuses).cast(),
                crate::buffers::out_ptr(&mut rows_ranges).cast(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_nodes = crate::buffers::alloc_filled(count_0 * 3, 0.0)?;
        if count_0 == 0 {
            return Ok(crate::mesh::MeshEdgesDisplayPolylineResult {
                statuses: rows_statuses
                    .into_iter()
                    .map(crate::core::Status::from)
                    .collect(),
                ranges: rows_ranges
                    .into_iter()
                    .map(crate::mesh::MeshPolygonRange::from)
                    .collect(),
                nodes: buf_nodes,
            });
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_mesh_edges_display_polyline(
                self.0.raw.as_ptr(),
                edges.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                edges.map_or(0, |v| v.len()),
                deflection,
                crate::buffers::out_ptr(&mut rows_statuses).cast(),
                crate::buffers::out_ptr(&mut rows_ranges).cast(),
                crate::buffers::out_ptr(&mut buf_nodes).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_nodes, written_0 * 3)?;
        Ok(crate::mesh::MeshEdgesDisplayPolylineResult {
            statuses: rows_statuses
                .into_iter()
                .map(crate::core::Status::from)
                .collect(),
            ranges: rows_ranges
                .into_iter()
                .map(crate::mesh::MeshPolygonRange::from)
                .collect(),
            nodes: buf_nodes,
        })
    }
    /// Copies the effective 3D polygons of an edge list into shared columns.
    ///
    /// Copies stored polygons only; cgl_mesh_edges_display_polyline also discretizes curves. A missing polygon gives CGL_NOT_FOUND for that edge; a non-edge gives CGL_WRONG_KIND.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: The total count exceeds 32-bit offsets.
    pub fn edges_polygon3d(
        self,
        edges: Option<&[crate::core::NodeId]>,
        columns: crate::mesh::MeshColumn,
    ) -> crate::error::Result<crate::mesh::MeshEdgesPolygon3dResult> {
        let batch_count = edges.map_or(0, |v| v.len());
        let mut rows_statuses =
            crate::buffers::alloc_filled(batch_count + 0, sys::cgl_status_t::CGL_OK)?;
        let mut rows_ranges = crate::buffers::alloc_filled(
            batch_count + 0,
            sys::cgl_mesh_polygon_range_t::default(),
        )?;
        let mut count_0 = 0usize;
        let want_parameters = (columns.bits() as u32
            & sys::cgl_mesh_column_t::CGL_MESH_COLUMN_PARAMETERS as u32)
            != 0;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_mesh_edges_polygon3d(
                self.0.raw.as_ptr(),
                edges.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                edges.map_or(0, |v| v.len()),
                columns.bits() as u32,
                crate::buffers::out_ptr(&mut rows_statuses).cast(),
                crate::buffers::out_ptr(&mut rows_ranges).cast(),
                ptr::null_mut(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_nodes = crate::buffers::alloc_filled(count_0 * 3, 0.0)?;
        let mut buf_parameters =
            crate::buffers::alloc_filled(if want_parameters { count_0 * 1 } else { 0 }, 0.0)?;
        if count_0 == 0 {
            return Ok(crate::mesh::MeshEdgesPolygon3dResult {
                statuses: rows_statuses
                    .into_iter()
                    .map(crate::core::Status::from)
                    .collect(),
                ranges: rows_ranges
                    .into_iter()
                    .map(crate::mesh::MeshPolygonRange::from)
                    .collect(),
                nodes: buf_nodes,
                parameters: buf_parameters,
            });
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_mesh_edges_polygon3d(
                self.0.raw.as_ptr(),
                edges.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                edges.map_or(0, |v| v.len()),
                columns.bits() as u32,
                crate::buffers::out_ptr(&mut rows_statuses).cast(),
                crate::buffers::out_ptr(&mut rows_ranges).cast(),
                crate::buffers::out_ptr(&mut buf_nodes).cast(),
                crate::buffers::out_ptr(&mut buf_parameters).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_nodes, written_0 * 3)?;
        if want_parameters {
            crate::buffers::fit(&mut buf_parameters, written_0 * 1)?;
        }
        Ok(crate::mesh::MeshEdgesPolygon3dResult {
            statuses: rows_statuses
                .into_iter()
                .map(crate::core::Status::from)
                .collect(),
            ranges: rows_ranges
                .into_iter()
                .map(crate::mesh::MeshPolygonRange::from)
                .collect(),
            nodes: buf_nodes,
            parameters: buf_parameters,
        })
    }
    /// Lists the meshed face definitions under a root and every placed use of them.
    ///
    /// Copy each definition mesh once with cgl_mesh_faces_triangulation and place it with the instance table. An invalid root selects every meshed definition face once with identity placement; an assembly root repeats a definition for each occurrence. Faces without a triangulation are skipped. Definitions appear in first-use order and instances in walk order.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root is removed or invalid for a non-INVALID value.
    /// - `CGL_OUT_OF_RANGE`: A count exceeds 32-bit indices.
    pub fn face_instances(
        self,
        root: crate::core::NodeId,
    ) -> crate::error::Result<crate::mesh::MeshFaceInstancesResult> {
        let mut count_0 = 0usize;
        let mut count_1 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_mesh_face_instances(
                self.0.raw.as_ptr(),
                root.0,
                ptr::null_mut(),
                0,
                ptr::null_mut(),
                0,
                &mut count_0,
                &mut count_1,
            )
        })?;
        let mut buf_definitions =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        let mut buf_instances =
            crate::buffers::alloc_filled(count_1 * 1, sys::cgl_mesh_instance_t::default())?;
        if count_0 == 0 && count_1 == 0 {
            return Ok(crate::mesh::MeshFaceInstancesResult {
                definitions: buf_definitions
                    .into_iter()
                    .map(crate::core::NodeId)
                    .collect(),
                instances: buf_instances
                    .into_iter()
                    .map(crate::mesh::MeshInstance::from)
                    .collect(),
            });
        }
        let mut written_0 = 0usize;
        let mut written_1 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_mesh_face_instances(
                self.0.raw.as_ptr(),
                root.0,
                crate::buffers::out_ptr(&mut buf_definitions).cast(),
                count_0,
                crate::buffers::out_ptr(&mut buf_instances).cast(),
                count_1,
                &mut written_0,
                &mut written_1,
            )
        })?;
        crate::buffers::fit(&mut buf_definitions, written_0 * 1)?;
        crate::buffers::fit(&mut buf_instances, written_1 * 1)?;
        Ok(crate::mesh::MeshFaceInstancesResult {
            definitions: buf_definitions
                .into_iter()
                .map(crate::core::NodeId)
                .collect(),
            instances: buf_instances
                .into_iter()
                .map(crate::mesh::MeshInstance::from)
                .collect(),
        })
    }
    /// Copies the effective triangulations of a face list into shared columns.
    ///
    /// Reads the effective mesh in each face's definition frame. Capacities are validated before any column element is written.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: A total count exceeds 32-bit offsets.
    pub fn faces_triangulation(
        self,
        faces: Option<&[crate::core::NodeId]>,
        columns: crate::mesh::MeshColumn,
    ) -> crate::error::Result<crate::mesh::MeshFacesTriangulationResult> {
        let batch_count = faces.map_or(0, |v| v.len());
        let mut rows_statuses =
            crate::buffers::alloc_filled(batch_count + 0, sys::cgl_status_t::CGL_OK)?;
        let mut rows_ranges =
            crate::buffers::alloc_filled(batch_count + 0, sys::cgl_mesh_face_range_t::default())?;
        let mut count_0 = 0usize;
        let mut count_1 = 0usize;
        let want_normals =
            (columns.bits() as u32 & sys::cgl_mesh_column_t::CGL_MESH_COLUMN_NORMALS as u32) != 0;
        let want_uvs =
            (columns.bits() as u32 & sys::cgl_mesh_column_t::CGL_MESH_COLUMN_UVS as u32) != 0;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_mesh_faces_triangulation(
                self.0.raw.as_ptr(),
                faces.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                faces.map_or(0, |v| v.len()),
                columns.bits() as u32,
                crate::buffers::out_ptr(&mut rows_statuses).cast(),
                crate::buffers::out_ptr(&mut rows_ranges).cast(),
                ptr::null_mut(),
                ptr::null_mut(),
                ptr::null_mut(),
                ptr::null_mut(),
                0,
                0,
                &mut count_0,
                &mut count_1,
            )
        })?;
        let mut buf_nodes = crate::buffers::alloc_filled(count_0 * 3, 0.0)?;
        let mut buf_normals =
            crate::buffers::alloc_filled(if want_normals { count_0 * 3 } else { 0 }, 0.0)?;
        let mut buf_uvs =
            crate::buffers::alloc_filled(if want_uvs { count_0 * 2 } else { 0 }, 0.0)?;
        let mut buf_triangles = crate::buffers::alloc_filled(count_1 * 3, 0)?;
        if count_0 == 0 && count_1 == 0 {
            return Ok(crate::mesh::MeshFacesTriangulationResult {
                statuses: rows_statuses
                    .into_iter()
                    .map(crate::core::Status::from)
                    .collect(),
                ranges: rows_ranges
                    .into_iter()
                    .map(crate::mesh::MeshFaceRange::from)
                    .collect(),
                nodes: buf_nodes,
                normals: buf_normals,
                uvs: buf_uvs,
                triangles: buf_triangles,
            });
        }
        let mut written_0 = 0usize;
        let mut written_1 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_mesh_faces_triangulation(
                self.0.raw.as_ptr(),
                faces.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                faces.map_or(0, |v| v.len()),
                columns.bits() as u32,
                crate::buffers::out_ptr(&mut rows_statuses).cast(),
                crate::buffers::out_ptr(&mut rows_ranges).cast(),
                crate::buffers::out_ptr(&mut buf_nodes).cast(),
                crate::buffers::out_ptr(&mut buf_normals).cast(),
                crate::buffers::out_ptr(&mut buf_uvs).cast(),
                crate::buffers::out_ptr(&mut buf_triangles).cast(),
                count_0,
                count_1,
                &mut written_0,
                &mut written_1,
            )
        })?;
        crate::buffers::fit(&mut buf_nodes, written_0 * 3)?;
        if want_normals {
            crate::buffers::fit(&mut buf_normals, written_0 * 3)?;
        }
        if want_uvs {
            crate::buffers::fit(&mut buf_uvs, written_0 * 2)?;
        }
        crate::buffers::fit(&mut buf_triangles, written_1 * 3)?;
        Ok(crate::mesh::MeshFacesTriangulationResult {
            statuses: rows_statuses
                .into_iter()
                .map(crate::core::Status::from)
                .collect(),
            ranges: rows_ranges
                .into_iter()
                .map(crate::mesh::MeshFaceRange::from)
                .collect(),
            nodes: buf_nodes,
            normals: buf_normals,
            uvs: buf_uvs,
            triangles: buf_triangles,
        })
    }
    /// Lists distinct active vertex definitions under a root and each placed use of them.
    ///
    /// Repeated visits of the same vertex at the same accumulated location are deduplicated.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root is removed or invalid for a non-INVALID value.
    /// - `CGL_OUT_OF_RANGE`: A count exceeds 32-bit indices.
    pub fn vertex_instances(
        self,
        root: crate::core::NodeId,
    ) -> crate::error::Result<crate::mesh::MeshVertexInstancesResult> {
        let mut count_0 = 0usize;
        let mut count_1 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_mesh_vertex_instances(
                self.0.raw.as_ptr(),
                root.0,
                ptr::null_mut(),
                0,
                ptr::null_mut(),
                0,
                &mut count_0,
                &mut count_1,
            )
        })?;
        let mut buf_definitions =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        let mut buf_instances =
            crate::buffers::alloc_filled(count_1 * 1, sys::cgl_mesh_vertex_instance_t::default())?;
        if count_0 == 0 && count_1 == 0 {
            return Ok(crate::mesh::MeshVertexInstancesResult {
                definitions: buf_definitions
                    .into_iter()
                    .map(crate::core::NodeId)
                    .collect(),
                instances: buf_instances
                    .into_iter()
                    .map(crate::mesh::MeshVertexInstance::from)
                    .collect(),
            });
        }
        let mut written_0 = 0usize;
        let mut written_1 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_mesh_vertex_instances(
                self.0.raw.as_ptr(),
                root.0,
                crate::buffers::out_ptr(&mut buf_definitions).cast(),
                count_0,
                crate::buffers::out_ptr(&mut buf_instances).cast(),
                count_1,
                &mut written_0,
                &mut written_1,
            )
        })?;
        crate::buffers::fit(&mut buf_definitions, written_0 * 1)?;
        crate::buffers::fit(&mut buf_instances, written_1 * 1)?;
        Ok(crate::mesh::MeshVertexInstancesResult {
            definitions: buf_definitions
                .into_iter()
                .map(crate::core::NodeId)
                .collect(),
            instances: buf_instances
                .into_iter()
                .map(crate::mesh::MeshVertexInstance::from)
                .collect(),
        })
    }
}

#[cfg(cgl_has_mesh)]
impl<'a> GraphMeshMut<'a> {
    /// Tessellates the graph (or a node subset).
    ///
    /// When use_bbox is set in options, the parameters derive from its bbox, deviation_coefficient and deviation_angle; otherwise its explicit deflection and angle fields are used.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A NodeId in nodes is invalid or has been removed from graph.
    /// - `CGL_NOT_DONE`: The tessellation algorithm reported failure.
    pub fn generate(
        &mut self,
        nodes: Option<&[crate::core::NodeId]>,
        options: Option<&crate::mesh::MeshOptions>,
    ) -> crate::error::Result<()> {
        let options_raw = options.map(|v| sys::cgl_mesh_options_t::from(*v));
        crate::error::check(unsafe {
            sys::cgl_mesh_generate(
                self.0.raw.as_ptr(),
                nodes.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                nodes.map_or(0, |v| v.len()),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
            )
        })?;
        Ok(())
    }
    /// Tessellates the graph (or a node subset) and stores the result in the graph.
    ///
    /// Node selection, options and the stored result are those of cgl_mesh_generate, with these differences: Face triangulations and the 3D polygon of each edge are stored. Polygons of a face use of an edge on its triangulation are not stored, so the per-use polygon-on-triangulation queries report nothing for the result. With no nodes, every active face is meshed; free edges are not. max_threads 0 or above 1 allows parallel meshing; 1 is serial. Each stored triangulation replaces the earlier mesh of its face. Earlier meshes are not reused, so allow_quality_decrease has no effect.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A NodeId in nodes is invalid or removed.
    /// - `CGL_GEOMETRY_INVALID`: A node cannot be rebuilt as a shape.
    /// - `CGL_TOPOLOGY_INVALID`: A meshed face or edge is not a graph definition.
    /// - `CGL_UNSUPPORTED`: A mesh is stored in a local frame that cannot be copied.
    /// - `CGL_NOT_DONE`: The tessellation algorithm reported failure.
    pub fn generate_tds(
        &mut self,
        nodes: Option<&[crate::core::NodeId]>,
        options: Option<&crate::mesh::MeshOptions>,
    ) -> crate::error::Result<()> {
        let options_raw = options.map(|v| sys::cgl_mesh_options_t::from(*v));
        crate::error::check(unsafe {
            sys::cgl_mesh_generate_tds(
                self.0.raw.as_ptr(),
                nodes.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                nodes.map_or(0, |v| v.len()),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
            )
        })?;
        Ok(())
    }
}
