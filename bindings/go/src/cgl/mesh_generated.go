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

//go:build cgl_mesh

package cgl

/*
#include <cgl/cgl.h>
#include <stdlib.h>
*/
import "C"

import (
	"runtime"
	"unsafe"
)

// MeshColumn: optional columns of the batch triangulation calls; pass the bits to copy in columns.
type MeshColumn int32

const (
	// MeshColumnNormals vertex normals of faces.
	MeshColumnNormals MeshColumn = 1
	// MeshColumnUvs UV nodes of faces.
	MeshColumnUvs MeshColumn = 2
	// MeshColumnParameters curve parameters of polygons.
	MeshColumnParameters MeshColumn = 4
)

// Has reports whether every bit of flag is set.
func (value MeshColumn) Has(flag MeshColumn) bool { return value&flag == flag }

// With returns the value with the bits of flag set.
func (value MeshColumn) With(flag MeshColumn) MeshColumn { return value | flag }

// MeshColumnMask is a set of MeshColumn values.
type MeshColumnMask uint64

// MeshColumnMaskOf returns the set of the given values.
func MeshColumnMaskOf(values ...MeshColumn) MeshColumnMask {
	var set MeshColumnMask
	for _, value := range values {
		set |= MeshColumnMask(value)
	}
	return set
}

// With returns the set including value.
func (set MeshColumnMask) With(value MeshColumn) MeshColumnMask { return set | MeshColumnMask(value) }

// Has reports whether value is in the set.
func (set MeshColumnMask) Has(value MeshColumn) bool {
	return set&MeshColumnMask(value) == MeshColumnMask(value)
}

// Aabb3: axis-aligned bounding box in 3D.
type Aabb3 struct {
	// Lower corner (componentwise minimum).
	Min Point3
	// Upper corner (componentwise maximum).
	Max Point3
}

func cAabb3(value Aabb3) C.cgl_aabb3_t {
	var result C.cgl_aabb3_t
	result.min = cPoint3(value.Min)
	result.max = cPoint3(value.Max)
	return result
}

func goAabb3(value C.cgl_aabb3_t) Aabb3 {
	var result Aabb3
	result.Min = goPoint3(value.min)
	result.Max = goPoint3(value.max)
	return result
}

// MeshEdgeInstance: row of the edge instance table: one placed use of a non-degenerate edge
// definition.
type MeshEdgeInstance struct {
	// Edge definition of the use.
	Edge NodeId
	// Reference of the use, or CGL_REF_ID_INVALID without one.
	Ref RefId
	// Index of edge in the definitions array of the same call.
	Definition uint32
	// Padding; 0.
	Reserved uint32
	// Placement in the frame of the requested root.
	Placement Transform3
}

func cMeshEdgeInstance(value MeshEdgeInstance) C.cgl_mesh_edge_instance_t {
	var result C.cgl_mesh_edge_instance_t
	result.edge = cNodeId(value.Edge)
	result.ref = cRefId(value.Ref)
	result.definition = C.uint32_t(value.Definition)
	result.reserved = C.uint32_t(value.Reserved)
	result.placement = cTransform3(value.Placement)
	return result
}

func goMeshEdgeInstance(value C.cgl_mesh_edge_instance_t) MeshEdgeInstance {
	var result MeshEdgeInstance
	result.Edge = goNodeId(value.edge)
	result.Ref = goRefId(value.ref)
	result.Definition = uint32(value.definition)
	result.Reserved = uint32(value.reserved)
	result.Placement = goTransform3(value.placement)
	return result
}

// MeshFaceRange: row of a face batch: where one face triangulation sits in the shared columns.
type MeshFaceRange struct {
	// Face of the request.
	Face NodeId
	// First node of the face in the node columns.
	FirstNode uint32
	// Number of nodes.
	NodeCount uint32
	// First triangle of the face in the triangle column.
	FirstTriangle uint32
	// Number of triangles.
	TriangleCount uint32
	// True when the face stores normals; otherwise its normals are 0.
	HasNormals bool
	// True when the face stores UV nodes; otherwise its UVs are 0.
	HasUvs bool
	// Linear deflection of the triangulation.
	Deflection float64
}

func cMeshFaceRange(value MeshFaceRange) C.cgl_mesh_face_range_t {
	var result C.cgl_mesh_face_range_t
	result.face = cNodeId(value.Face)
	result.first_node = C.uint32_t(value.FirstNode)
	result.node_count = C.uint32_t(value.NodeCount)
	result.first_triangle = C.uint32_t(value.FirstTriangle)
	result.triangle_count = C.uint32_t(value.TriangleCount)
	result.has_normals = C.int32_t(boolInt(value.HasNormals))
	result.has_uvs = C.int32_t(boolInt(value.HasUvs))
	result.deflection = C.double(value.Deflection)
	return result
}

func goMeshFaceRange(value C.cgl_mesh_face_range_t) MeshFaceRange {
	var result MeshFaceRange
	result.Face = goNodeId(value.face)
	result.FirstNode = uint32(value.first_node)
	result.NodeCount = uint32(value.node_count)
	result.FirstTriangle = uint32(value.first_triangle)
	result.TriangleCount = uint32(value.triangle_count)
	result.HasNormals = (value.has_normals != 0)
	result.HasUvs = (value.has_uvs != 0)
	result.Deflection = float64(value.deflection)
	return result
}

// MeshFromBuffersOptions: input columns for cgl_mesh_from_buffers_tds: mesh_count meshes in shared
// arrays.
type MeshFromBuffersOptions struct {
	// Xyz doubles, 3 * node_offsets[mesh_count].
	Nodes []float64
	// Triplets, 3 * triangle_offsets[mesh_count].
	Triangles []uint32
	// mesh_count + 1 entries.
	NodeOffsets []uint32
	// mesh_count + 1 entries.
	TriangleOffsets []uint32
	// Linear deflection of the stored triangulations, in model units. Finite, non-negative. Default 0.0.
	Deflection float64
}

func cMeshFromBuffersOptions(value MeshFromBuffersOptions, ar *arena) C.cgl_mesh_from_buffers_options_t {
	var result C.cgl_mesh_from_buffers_options_t
	C.cgl_mesh_from_buffers_options_init(&result)
	result.deflection = C.double(value.Deflection)
	nMeshCount := ar.deriveCount("MeshCount", []arrayShape{{len(value.NodeOffsets), 1, 1}, {len(value.TriangleOffsets), 1, 1}})
	result.mesh_count = C.size_t(nMeshCount)
	vNodeOffsets := make([]C.uint32_t, len(value.NodeOffsets))
	for i := range value.NodeOffsets {
		vNodeOffsets[i] = C.uint32_t(value.NodeOffsets[i])
	}
	ar.expect("NodeOffsets", len(vNodeOffsets), nMeshCount*1+1, false)
	if len(vNodeOffsets) > 0 {
		ar.pin(&vNodeOffsets[0])
		result.node_offsets = &vNodeOffsets[0]
	}
	vTriangleOffsets := make([]C.uint32_t, len(value.TriangleOffsets))
	for i := range value.TriangleOffsets {
		vTriangleOffsets[i] = C.uint32_t(value.TriangleOffsets[i])
	}
	ar.expect("TriangleOffsets", len(vTriangleOffsets), nMeshCount*1+1, false)
	if len(vTriangleOffsets) > 0 {
		ar.pin(&vTriangleOffsets[0])
		result.triangle_offsets = &vTriangleOffsets[0]
	}
	vNodes := make([]C.double, len(value.Nodes))
	for i := range value.Nodes {
		vNodes[i] = C.double(value.Nodes[i])
	}
	ar.expect("Nodes", len(vNodes), 3*offsetEnd(value.NodeOffsets, nMeshCount), false)
	if len(vNodes) > 0 {
		ar.pin(&vNodes[0])
		result.nodes = &vNodes[0]
	}
	vTriangles := make([]C.uint32_t, len(value.Triangles))
	for i := range value.Triangles {
		vTriangles[i] = C.uint32_t(value.Triangles[i])
	}
	ar.expect("Triangles", len(vTriangles), 3*offsetEnd(value.TriangleOffsets, nMeshCount), false)
	if len(vTriangles) > 0 {
		ar.pin(&vTriangles[0])
		result.triangles = &vTriangles[0]
	}
	return result
}

func goMeshFromBuffersOptions(value C.cgl_mesh_from_buffers_options_t) MeshFromBuffersOptions {
	var result MeshFromBuffersOptions
	result.Deflection = float64(value.deflection)
	return result
}

// DefaultMeshFromBuffersOptions returns the record as the native initializer sets it.
func DefaultMeshFromBuffersOptions() MeshFromBuffersOptions {
	var native C.cgl_mesh_from_buffers_options_t
	C.cgl_mesh_from_buffers_options_init(&native)
	return goMeshFromBuffersOptions(native)
}

// MeshInstance: row of the instance table: one placed use of a meshed face definition.
type MeshInstance struct {
	// Face definition of the use.
	Face NodeId
	// Reference of the use, or CGL_REF_ID_INVALID without one.
	Ref RefId
	// Index of face in the definitions array of the same call.
	Definition uint32
	// True when the winding must be flipped; otherwise 0.
	Reversed bool
	// Placement in the frame of the requested root.
	Placement Transform3
}

func cMeshInstance(value MeshInstance) C.cgl_mesh_instance_t {
	var result C.cgl_mesh_instance_t
	result.face = cNodeId(value.Face)
	result.ref = cRefId(value.Ref)
	result.definition = C.uint32_t(value.Definition)
	result.reversed = C.int32_t(boolInt(value.Reversed))
	result.placement = cTransform3(value.Placement)
	return result
}

func goMeshInstance(value C.cgl_mesh_instance_t) MeshInstance {
	var result MeshInstance
	result.Face = goNodeId(value.face)
	result.Ref = goRefId(value.ref)
	result.Definition = uint32(value.definition)
	result.Reversed = (value.reversed != 0)
	result.Placement = goTransform3(value.placement)
	return result
}

// MeshOptions: tunable parameters for cgl_mesh_generate.
type MeshOptions struct {
	// Boundary linear deflection (model units). Default 0.001.
	Deflection float64
	// Boundary angular deflection (rad). Default 0.5.
	Angle float64
	// Interior linear deflection; -1.0 to inherit boundary. Default -1.0.
	DeflectionInterior float64
	// Interior angular deflection (rad); -1.0 to inherit boundary. Default -1.0.
	AngleInterior float64
	// Minimum triangle edge length; -1.0 to compute from deflection. Default -1.0.
	MinSize float64
	// Meshing thread limit: 0 = default worker pool, 1 = serial. Default 0.
	MaxThreads uint32
	// Treats deflection as relative to edge size. Default false.
	Relative bool
	// Adds interior vertices to the surface mesh. Default true.
	InternalVerticesMode bool
	// Verifies surface deviation. Default true.
	ControlSurfaceDeflection bool
	// When true, applies the surface-deflection check to all surface kinds. Default false.
	ControlSurfaceDeflectionAll bool
	// Discards stale intermediate mesh data after the run. Default true.
	CleanModel bool
	// Adjusts minimum size per edge. Default false.
	AdjustMinSize bool
	// Permits the algorithm to coarsen an existing mesh. Default false.
	AllowQualityDecrease bool
	// When true, the algorithm derives deflection from the bbox / deviation_coefficient pair instead of using the explicit deflection field. Default false.
	UseBbox bool
	// Bounding box used iff use_bbox != 0.
	Bbox Aabb3
	// Relative deflection multiplier for bbox mode. Default 0.001.
	DeviationCoefficient float64
	// Angular deflection (rad) for bbox mode. Default CGL_ANGLE_20_DEG_RAD (20 degrees).
	DeviationAngle float64
}

func cMeshOptions(value MeshOptions) C.cgl_mesh_options_t {
	var result C.cgl_mesh_options_t
	C.cgl_mesh_options_init(&result)
	result.deflection = C.double(value.Deflection)
	result.angle = C.double(value.Angle)
	result.deflection_interior = C.double(value.DeflectionInterior)
	result.angle_interior = C.double(value.AngleInterior)
	result.min_size = C.double(value.MinSize)
	result.max_threads = C.uint32_t(value.MaxThreads)
	result.relative = C.int32_t(boolInt(value.Relative))
	result.internal_vertices_mode = C.int32_t(boolInt(value.InternalVerticesMode))
	result.control_surface_deflection = C.int32_t(boolInt(value.ControlSurfaceDeflection))
	result.control_surface_deflection_all = C.int32_t(boolInt(value.ControlSurfaceDeflectionAll))
	result.clean_model = C.int32_t(boolInt(value.CleanModel))
	result.adjust_min_size = C.int32_t(boolInt(value.AdjustMinSize))
	result.allow_quality_decrease = C.int32_t(boolInt(value.AllowQualityDecrease))
	result.use_bbox = C.int32_t(boolInt(value.UseBbox))
	result.bbox = cAabb3(value.Bbox)
	result.deviation_coefficient = C.double(value.DeviationCoefficient)
	result.deviation_angle = C.double(value.DeviationAngle)
	return result
}

func goMeshOptions(value C.cgl_mesh_options_t) MeshOptions {
	var result MeshOptions
	result.Deflection = float64(value.deflection)
	result.Angle = float64(value.angle)
	result.DeflectionInterior = float64(value.deflection_interior)
	result.AngleInterior = float64(value.angle_interior)
	result.MinSize = float64(value.min_size)
	result.MaxThreads = uint32(value.max_threads)
	result.Relative = (value.relative != 0)
	result.InternalVerticesMode = (value.internal_vertices_mode != 0)
	result.ControlSurfaceDeflection = (value.control_surface_deflection != 0)
	result.ControlSurfaceDeflectionAll = (value.control_surface_deflection_all != 0)
	result.CleanModel = (value.clean_model != 0)
	result.AdjustMinSize = (value.adjust_min_size != 0)
	result.AllowQualityDecrease = (value.allow_quality_decrease != 0)
	result.UseBbox = (value.use_bbox != 0)
	result.Bbox = goAabb3(value.bbox)
	result.DeviationCoefficient = float64(value.deviation_coefficient)
	result.DeviationAngle = float64(value.deviation_angle)
	return result
}

// DefaultMeshOptions returns the record as the native initializer sets it.
func DefaultMeshOptions() MeshOptions {
	var native C.cgl_mesh_options_t
	C.cgl_mesh_options_init(&native)
	return goMeshOptions(native)
}

// MeshPolygonRange: row of an edge or coedge polygon batch: where one polygon sits in the shared
// columns.
type MeshPolygonRange struct {
	// Edge or coedge of the request.
	Node NodeId
	// First entry of the polygon in the shared columns.
	FirstNode uint32
	// Number of entries.
	NodeCount uint32
	// True when curve parameters are stored; otherwise they are 0.
	HasParameters bool
	// Padding; 0.
	Reserved int32
	// Polygon deflection.
	Deflection float64
}

func cMeshPolygonRange(value MeshPolygonRange) C.cgl_mesh_polygon_range_t {
	var result C.cgl_mesh_polygon_range_t
	result.node = cNodeId(value.Node)
	result.first_node = C.uint32_t(value.FirstNode)
	result.node_count = C.uint32_t(value.NodeCount)
	result.has_parameters = C.int32_t(boolInt(value.HasParameters))
	result.reserved = C.int32_t(value.Reserved)
	result.deflection = C.double(value.Deflection)
	return result
}

func goMeshPolygonRange(value C.cgl_mesh_polygon_range_t) MeshPolygonRange {
	var result MeshPolygonRange
	result.Node = goNodeId(value.node)
	result.FirstNode = uint32(value.first_node)
	result.NodeCount = uint32(value.node_count)
	result.HasParameters = (value.has_parameters != 0)
	result.Reserved = int32(value.reserved)
	result.Deflection = float64(value.deflection)
	return result
}

// MeshVertexInstance: row of the vertex instance table: one placed use of an active vertex definition.
type MeshVertexInstance struct {
	// Vertex definition of the use.
	Vertex NodeId
	// Reference of the use, or CGL_REF_ID_INVALID without one.
	Ref RefId
	// Index of vertex in the definitions array of the same call.
	Definition uint32
	// Padding; 0.
	Reserved uint32
	// Placement in the frame of the requested root.
	Placement Transform3
}

func cMeshVertexInstance(value MeshVertexInstance) C.cgl_mesh_vertex_instance_t {
	var result C.cgl_mesh_vertex_instance_t
	result.vertex = cNodeId(value.Vertex)
	result.ref = cRefId(value.Ref)
	result.definition = C.uint32_t(value.Definition)
	result.reserved = C.uint32_t(value.Reserved)
	result.placement = cTransform3(value.Placement)
	return result
}

func goMeshVertexInstance(value C.cgl_mesh_vertex_instance_t) MeshVertexInstance {
	var result MeshVertexInstance
	result.Vertex = goNodeId(value.vertex)
	result.Ref = goRefId(value.ref)
	result.Definition = uint32(value.definition)
	result.Reserved = uint32(value.reserved)
	result.Placement = goTransform3(value.placement)
	return result
}

// GraphMesh holds the mesh operations of a Graph.
type GraphMesh struct {
	recv *Graph
}

// Mesh returns the mesh operations of the Graph.
func (recv *Graph) Mesh() GraphMesh { return GraphMesh{recv} }

// MeshCoedgesPolygonOnTriResult holds the results of CoedgesPolygonOnTri.
type MeshCoedgesPolygonOnTriResult struct {
	// Statuses.
	Statuses []Status
	// Rows.
	Ranges      []MeshPolygonRange
	NodeIndices []uint32
	Parameters  []float64
}

// CoedgesPolygonOnTri copies the polygons on triangulation of a coedge list into shared columns.
//
// Indices are 0-based into the nodes of the parent face triangulation.
//
// Wraps cgl_mesh_coedges_polygon_on_tri.
func (view GraphMesh) CoedgesPolygonOnTri(coedges []NodeId, columns MeshColumnMask) (out MeshCoedgesPolygonOnTriResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_coedges := make([]C.cgl_node_id_t, len(coedges))
	for i := range coedges {
		v_coedges[i] = cNodeId(coedges[i])
	}
	var p_coedges *C.cgl_node_id_t
	if len(v_coedges) > 0 {
		p_coedges = &v_coedges[0]
	}
	rows := len(coedges)
	b_statuses := make([]C.cgl_status_t, rows)
	var p_statuses *C.cgl_status_t
	if len(b_statuses) > 0 {
		p_statuses = &b_statuses[0]
	}
	b_ranges := make([]C.cgl_mesh_polygon_range_t, rows)
	var p_ranges *C.cgl_mesh_polygon_range_t
	if len(b_ranges) > 0 {
		p_ranges = &b_ranges[0]
	}
	var n_0 C.size_t
	st := C.cgl_mesh_coedges_polygon_on_tri(h_recv, p_coedges, C.size_t(len(coedges)), C.uint32_t(columns), p_statuses, p_ranges, nil, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_node_indices := make([]uint32, int(n_0))
	var p_node_indices *C.uint32_t
	if len(b_node_indices) > 0 {
		p_node_indices = (*C.uint32_t)(unsafe.Pointer(&b_node_indices[0]))
	}
	var b_parameters []float64
	var p_parameters *C.double
	if columns.Has(MeshColumnParameters) {
		b_parameters = make([]float64, int(n_0))
		if len(b_parameters) > 0 {
			p_parameters = (*C.double)(unsafe.Pointer(&b_parameters[0]))
		}
	}
	if err = check(C.cgl_mesh_coedges_polygon_on_tri(h_recv, p_coedges, C.size_t(len(coedges)), C.uint32_t(columns), p_statuses, p_ranges, p_node_indices, p_parameters, n_0, &n_0)); err != nil {
		return
	}
	r_statuses := make([]Status, len(b_statuses))
	for i := range b_statuses {
		r_statuses[i] = Status(b_statuses[i])
	}
	r_ranges := make([]MeshPolygonRange, len(b_ranges))
	for i := range b_ranges {
		r_ranges[i] = goMeshPolygonRange(b_ranges[i])
	}
	if int(n_0) < len(b_node_indices) {
		b_node_indices = b_node_indices[:int(n_0)]
	}
	if int(n_0) < len(b_parameters) {
		b_parameters = b_parameters[:int(n_0)]
	}
	out = MeshCoedgesPolygonOnTriResult{
		Statuses:    r_statuses,
		Ranges:      r_ranges,
		NodeIndices: b_node_indices,
		Parameters:  b_parameters,
	}
	return
}

// MeshEdgeInstancesResult holds the results of EdgeInstances.
type MeshEdgeInstancesResult struct {
	// Distinct edge IDs.
	Definitions []NodeId
	// Rows.
	Instances []MeshEdgeInstance
}

// EdgeInstances lists distinct non-degenerate edge definitions under a root and each placed use of
// them.
//
// Repeated visits of the same edge at the same accumulated location (such as shared manifold edges
// between adjacent faces) are deduplicated.
//
// Wraps cgl_mesh_edge_instances.
func (view GraphMesh) EdgeInstances(root NodeId) (out MeshEdgeInstancesResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	var n_1 C.size_t
	st := C.cgl_mesh_edge_instances(h_recv, cNodeId(root), nil, 0, nil, 0, &n_0, &n_1)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_definitions := make([]C.cgl_node_id_t, int(n_0))
	var p_definitions *C.cgl_node_id_t
	if len(b_definitions) > 0 {
		p_definitions = &b_definitions[0]
	}
	b_instances := make([]C.cgl_mesh_edge_instance_t, int(n_1))
	var p_instances *C.cgl_mesh_edge_instance_t
	if len(b_instances) > 0 {
		p_instances = &b_instances[0]
	}
	if err = check(C.cgl_mesh_edge_instances(h_recv, cNodeId(root), p_definitions, n_0, p_instances, n_1, &n_0, &n_1)); err != nil {
		return
	}
	if int(n_0) < len(b_definitions) {
		b_definitions = b_definitions[:int(n_0)]
	}
	r_definitions := make([]NodeId, len(b_definitions))
	for i := range b_definitions {
		r_definitions[i] = goNodeId(b_definitions[i])
	}
	if int(n_1) < len(b_instances) {
		b_instances = b_instances[:int(n_1)]
	}
	r_instances := make([]MeshEdgeInstance, len(b_instances))
	for i := range b_instances {
		r_instances[i] = goMeshEdgeInstance(b_instances[i])
	}
	out = MeshEdgeInstancesResult{
		Definitions: r_definitions,
		Instances:   r_instances,
	}
	return
}

// MeshEdgesDisplayPolylineResult holds the results of EdgesDisplayPolyline.
type MeshEdgesDisplayPolylineResult struct {
	// Statuses.
	Statuses []Status
	// Rows.
	Ranges []MeshPolygonRange
	Nodes  []float64
}

// EdgesDisplayPolyline copies 3D display polylines for an edge list in each edge's definition frame.
//
// Resolves each non-degenerate edge in precedence order: an incident coedge polygon on its parent face
// triangulation (matching the face mesh), an effective 3D edge polygon, or curve discretization with
// deflection. Unlike cgl_mesh_edges_polygon3d, it discretizes curves without a stored polygon.
//
// Wraps cgl_mesh_edges_display_polyline.
func (view GraphMesh) EdgesDisplayPolyline(edges []NodeId, deflection float64) (out MeshEdgesDisplayPolylineResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_edges := make([]C.cgl_node_id_t, len(edges))
	for i := range edges {
		v_edges[i] = cNodeId(edges[i])
	}
	var p_edges *C.cgl_node_id_t
	if len(v_edges) > 0 {
		p_edges = &v_edges[0]
	}
	rows := len(edges)
	b_statuses := make([]C.cgl_status_t, rows)
	var p_statuses *C.cgl_status_t
	if len(b_statuses) > 0 {
		p_statuses = &b_statuses[0]
	}
	b_ranges := make([]C.cgl_mesh_polygon_range_t, rows)
	var p_ranges *C.cgl_mesh_polygon_range_t
	if len(b_ranges) > 0 {
		p_ranges = &b_ranges[0]
	}
	var n_0 C.size_t
	st := C.cgl_mesh_edges_display_polyline(h_recv, p_edges, C.size_t(len(edges)), C.double(deflection), p_statuses, p_ranges, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_nodes := make([]float64, int(n_0)*3)
	var p_nodes *C.double
	if len(b_nodes) > 0 {
		p_nodes = (*C.double)(unsafe.Pointer(&b_nodes[0]))
	}
	if err = check(C.cgl_mesh_edges_display_polyline(h_recv, p_edges, C.size_t(len(edges)), C.double(deflection), p_statuses, p_ranges, p_nodes, n_0, &n_0)); err != nil {
		return
	}
	r_statuses := make([]Status, len(b_statuses))
	for i := range b_statuses {
		r_statuses[i] = Status(b_statuses[i])
	}
	r_ranges := make([]MeshPolygonRange, len(b_ranges))
	for i := range b_ranges {
		r_ranges[i] = goMeshPolygonRange(b_ranges[i])
	}
	if int(n_0)*3 < len(b_nodes) {
		b_nodes = b_nodes[:int(n_0)*3]
	}
	out = MeshEdgesDisplayPolylineResult{
		Statuses: r_statuses,
		Ranges:   r_ranges,
		Nodes:    b_nodes,
	}
	return
}

// MeshEdgesPolygon3dResult holds the results of EdgesPolygon3d.
type MeshEdgesPolygon3dResult struct {
	// Statuses.
	Statuses []Status
	// Rows.
	Ranges []MeshPolygonRange
	Nodes  []float64
	// Polygons without parameters get zeros.
	Parameters []float64
}

// EdgesPolygon3d copies the effective 3D polygons of an edge list into shared columns.
//
// Copies stored polygons only; cgl_mesh_edges_display_polyline also discretizes curves. A missing
// polygon gives CGL_NOT_FOUND for that edge; a non-edge gives CGL_WRONG_KIND.
//
// Wraps cgl_mesh_edges_polygon3d.
func (view GraphMesh) EdgesPolygon3d(edges []NodeId, columns MeshColumnMask) (out MeshEdgesPolygon3dResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_edges := make([]C.cgl_node_id_t, len(edges))
	for i := range edges {
		v_edges[i] = cNodeId(edges[i])
	}
	var p_edges *C.cgl_node_id_t
	if len(v_edges) > 0 {
		p_edges = &v_edges[0]
	}
	rows := len(edges)
	b_statuses := make([]C.cgl_status_t, rows)
	var p_statuses *C.cgl_status_t
	if len(b_statuses) > 0 {
		p_statuses = &b_statuses[0]
	}
	b_ranges := make([]C.cgl_mesh_polygon_range_t, rows)
	var p_ranges *C.cgl_mesh_polygon_range_t
	if len(b_ranges) > 0 {
		p_ranges = &b_ranges[0]
	}
	var n_0 C.size_t
	st := C.cgl_mesh_edges_polygon3d(h_recv, p_edges, C.size_t(len(edges)), C.uint32_t(columns), p_statuses, p_ranges, nil, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_nodes := make([]float64, int(n_0)*3)
	var p_nodes *C.double
	if len(b_nodes) > 0 {
		p_nodes = (*C.double)(unsafe.Pointer(&b_nodes[0]))
	}
	var b_parameters []float64
	var p_parameters *C.double
	if columns.Has(MeshColumnParameters) {
		b_parameters = make([]float64, int(n_0))
		if len(b_parameters) > 0 {
			p_parameters = (*C.double)(unsafe.Pointer(&b_parameters[0]))
		}
	}
	if err = check(C.cgl_mesh_edges_polygon3d(h_recv, p_edges, C.size_t(len(edges)), C.uint32_t(columns), p_statuses, p_ranges, p_nodes, p_parameters, n_0, &n_0)); err != nil {
		return
	}
	r_statuses := make([]Status, len(b_statuses))
	for i := range b_statuses {
		r_statuses[i] = Status(b_statuses[i])
	}
	r_ranges := make([]MeshPolygonRange, len(b_ranges))
	for i := range b_ranges {
		r_ranges[i] = goMeshPolygonRange(b_ranges[i])
	}
	if int(n_0)*3 < len(b_nodes) {
		b_nodes = b_nodes[:int(n_0)*3]
	}
	if int(n_0) < len(b_parameters) {
		b_parameters = b_parameters[:int(n_0)]
	}
	out = MeshEdgesPolygon3dResult{
		Statuses:   r_statuses,
		Ranges:     r_ranges,
		Nodes:      b_nodes,
		Parameters: b_parameters,
	}
	return
}

// MeshFaceInstancesResult holds the results of FaceInstances.
type MeshFaceInstancesResult struct {
	// Distinct face IDs.
	Definitions []NodeId
	// Rows.
	Instances []MeshInstance
}

// FaceInstances lists the meshed face definitions under a root and every placed use of them.
//
// Copy each definition mesh once with cgl_mesh_faces_triangulation and place it with the instance
// table. An invalid root selects every meshed definition face once with identity placement; an
// assembly root repeats a definition for each occurrence. Faces without a triangulation are skipped.
// Definitions appear in first-use order and instances in walk order.
//
// Wraps cgl_mesh_face_instances.
func (view GraphMesh) FaceInstances(root NodeId) (out MeshFaceInstancesResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	var n_1 C.size_t
	st := C.cgl_mesh_face_instances(h_recv, cNodeId(root), nil, 0, nil, 0, &n_0, &n_1)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_definitions := make([]C.cgl_node_id_t, int(n_0))
	var p_definitions *C.cgl_node_id_t
	if len(b_definitions) > 0 {
		p_definitions = &b_definitions[0]
	}
	b_instances := make([]C.cgl_mesh_instance_t, int(n_1))
	var p_instances *C.cgl_mesh_instance_t
	if len(b_instances) > 0 {
		p_instances = &b_instances[0]
	}
	if err = check(C.cgl_mesh_face_instances(h_recv, cNodeId(root), p_definitions, n_0, p_instances, n_1, &n_0, &n_1)); err != nil {
		return
	}
	if int(n_0) < len(b_definitions) {
		b_definitions = b_definitions[:int(n_0)]
	}
	r_definitions := make([]NodeId, len(b_definitions))
	for i := range b_definitions {
		r_definitions[i] = goNodeId(b_definitions[i])
	}
	if int(n_1) < len(b_instances) {
		b_instances = b_instances[:int(n_1)]
	}
	r_instances := make([]MeshInstance, len(b_instances))
	for i := range b_instances {
		r_instances[i] = goMeshInstance(b_instances[i])
	}
	out = MeshFaceInstancesResult{
		Definitions: r_definitions,
		Instances:   r_instances,
	}
	return
}

// MeshFacesTriangulationResult holds the results of FacesTriangulation.
type MeshFacesTriangulationResult struct {
	// Statuses.
	Statuses []Status
	// Rows.
	Ranges []MeshFaceRange
	Nodes  []float64
	// Nodes of faces without normals get zeros.
	Normals []float64
	// Nodes of faces without UV nodes get zeros.
	Uvs       []float64
	Triangles []uint32
}

// FacesTriangulation copies the effective triangulations of a face list into shared columns.
//
// Reads the effective mesh in each face's definition frame. Capacities are validated before any column
// element is written.
//
// Wraps cgl_mesh_faces_triangulation.
func (view GraphMesh) FacesTriangulation(faces []NodeId, columns MeshColumnMask) (out MeshFacesTriangulationResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_faces := make([]C.cgl_node_id_t, len(faces))
	for i := range faces {
		v_faces[i] = cNodeId(faces[i])
	}
	var p_faces *C.cgl_node_id_t
	if len(v_faces) > 0 {
		p_faces = &v_faces[0]
	}
	rows := len(faces)
	b_statuses := make([]C.cgl_status_t, rows)
	var p_statuses *C.cgl_status_t
	if len(b_statuses) > 0 {
		p_statuses = &b_statuses[0]
	}
	b_ranges := make([]C.cgl_mesh_face_range_t, rows)
	var p_ranges *C.cgl_mesh_face_range_t
	if len(b_ranges) > 0 {
		p_ranges = &b_ranges[0]
	}
	var n_0 C.size_t
	var n_1 C.size_t
	st := C.cgl_mesh_faces_triangulation(h_recv, p_faces, C.size_t(len(faces)), C.uint32_t(columns), p_statuses, p_ranges, nil, nil, nil, nil, 0, 0, &n_0, &n_1)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_nodes := make([]float64, int(n_0)*3)
	var p_nodes *C.double
	if len(b_nodes) > 0 {
		p_nodes = (*C.double)(unsafe.Pointer(&b_nodes[0]))
	}
	var b_normals []float64
	var p_normals *C.double
	if columns.Has(MeshColumnNormals) {
		b_normals = make([]float64, int(n_0)*3)
		if len(b_normals) > 0 {
			p_normals = (*C.double)(unsafe.Pointer(&b_normals[0]))
		}
	}
	var b_uvs []float64
	var p_uvs *C.double
	if columns.Has(MeshColumnUvs) {
		b_uvs = make([]float64, int(n_0)*2)
		if len(b_uvs) > 0 {
			p_uvs = (*C.double)(unsafe.Pointer(&b_uvs[0]))
		}
	}
	b_triangles := make([]uint32, int(n_1)*3)
	var p_triangles *C.uint32_t
	if len(b_triangles) > 0 {
		p_triangles = (*C.uint32_t)(unsafe.Pointer(&b_triangles[0]))
	}
	if err = check(C.cgl_mesh_faces_triangulation(h_recv, p_faces, C.size_t(len(faces)), C.uint32_t(columns), p_statuses, p_ranges, p_nodes, p_normals, p_uvs, p_triangles, n_0, n_1, &n_0, &n_1)); err != nil {
		return
	}
	r_statuses := make([]Status, len(b_statuses))
	for i := range b_statuses {
		r_statuses[i] = Status(b_statuses[i])
	}
	r_ranges := make([]MeshFaceRange, len(b_ranges))
	for i := range b_ranges {
		r_ranges[i] = goMeshFaceRange(b_ranges[i])
	}
	if int(n_0)*3 < len(b_nodes) {
		b_nodes = b_nodes[:int(n_0)*3]
	}
	if int(n_0)*3 < len(b_normals) {
		b_normals = b_normals[:int(n_0)*3]
	}
	if int(n_0)*2 < len(b_uvs) {
		b_uvs = b_uvs[:int(n_0)*2]
	}
	if int(n_1)*3 < len(b_triangles) {
		b_triangles = b_triangles[:int(n_1)*3]
	}
	out = MeshFacesTriangulationResult{
		Statuses:  r_statuses,
		Ranges:    r_ranges,
		Nodes:     b_nodes,
		Normals:   b_normals,
		Uvs:       b_uvs,
		Triangles: b_triangles,
	}
	return
}

// MeshFromBuffersTdsResult holds the results of MeshFromBuffersTds.
type MeshFromBuffersTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Entries (from options ); entry i receives the face of mesh i.
	Roots []NodeId
}

// MeshFromBuffersTds creates one graph holding one triangulated face per input mesh.
//
// Inverse of cgl_mesh_faces_triangulation. Each mesh becomes one triangulated face of the new graph.
//
// Wraps cgl_mesh_from_buffers_tds.
func MeshFromBuffersTds(options *MeshFromBuffersOptions) (out MeshFromBuffersTdsResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	var v_options C.cgl_mesh_from_buffers_options_t
	if options != nil {
		v_options = cMeshFromBuffersOptions(*options, ar)
	} else {
		C.cgl_mesh_from_buffers_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	rows := int(v_options.mesh_count)
	b_roots := make([]C.cgl_node_id_t, rows)
	var p_roots *C.cgl_node_id_t
	if len(b_roots) > 0 {
		p_roots = &b_roots[0]
	}
	if err = check(C.cgl_mesh_from_buffers_tds(p_options, &o_graph, p_roots)); err != nil {
		return
	}
	r_roots := make([]NodeId, len(b_roots))
	for i := range b_roots {
		r_roots[i] = goNodeId(b_roots[i])
	}
	out = MeshFromBuffersTdsResult{
		Graph: adoptGraph(o_graph),
		Roots: r_roots,
	}
	return
}

// Generate tessellates the graph (or a node subset).
//
// When use_bbox is set in options, the parameters derive from its bbox, deviation_coefficient and
// deviation_angle; otherwise its explicit deflection and angle fields are used.
//
// Wraps cgl_mesh_generate.
func (view GraphMesh) Generate(nodes []NodeId, options *MeshOptions) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_nodes := make([]C.cgl_node_id_t, len(nodes))
	for i := range nodes {
		v_nodes[i] = cNodeId(nodes[i])
	}
	var p_nodes *C.cgl_node_id_t
	if len(v_nodes) > 0 {
		p_nodes = &v_nodes[0]
	}
	var v_options C.cgl_mesh_options_t
	var p_options *C.cgl_mesh_options_t
	if options != nil {
		v_options = cMeshOptions(*options)
		p_options = &v_options
	}
	if err = check(C.cgl_mesh_generate(h_recv, p_nodes, C.size_t(len(nodes)), p_options)); err != nil {
		return
	}
	return
}

// GenerateTds tessellates the graph (or a node subset) and stores the result in the graph.
//
// Node selection, options and the stored result are those of cgl_mesh_generate, with these
// differences: Face triangulations and the 3D polygon of each edge are stored. Polygons of a face use
// of an edge on its triangulation are not stored, so the per-use polygon-on-triangulation queries
// report nothing for the result. With no nodes, every active face is meshed; free edges are not.
// max_threads 0 or above 1 allows parallel meshing; 1 is serial. Each stored triangulation replaces
// the earlier mesh of its face. Earlier meshes are not reused, so allow_quality_decrease has no
// effect.
//
// Wraps cgl_mesh_generate_tds.
func (view GraphMesh) GenerateTds(nodes []NodeId, options *MeshOptions) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_nodes := make([]C.cgl_node_id_t, len(nodes))
	for i := range nodes {
		v_nodes[i] = cNodeId(nodes[i])
	}
	var p_nodes *C.cgl_node_id_t
	if len(v_nodes) > 0 {
		p_nodes = &v_nodes[0]
	}
	var v_options C.cgl_mesh_options_t
	var p_options *C.cgl_mesh_options_t
	if options != nil {
		v_options = cMeshOptions(*options)
		p_options = &v_options
	}
	if err = check(C.cgl_mesh_generate_tds(h_recv, p_nodes, C.size_t(len(nodes)), p_options)); err != nil {
		return
	}
	return
}

// MeshVertexInstancesResult holds the results of VertexInstances.
type MeshVertexInstancesResult struct {
	// Distinct vertex IDs.
	Definitions []NodeId
	// Rows.
	Instances []MeshVertexInstance
}

// VertexInstances lists distinct active vertex definitions under a root and each placed use of them.
//
// Repeated visits of the same vertex at the same accumulated location are deduplicated.
//
// Wraps cgl_mesh_vertex_instances.
func (view GraphMesh) VertexInstances(root NodeId) (out MeshVertexInstancesResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	var n_1 C.size_t
	st := C.cgl_mesh_vertex_instances(h_recv, cNodeId(root), nil, 0, nil, 0, &n_0, &n_1)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_definitions := make([]C.cgl_node_id_t, int(n_0))
	var p_definitions *C.cgl_node_id_t
	if len(b_definitions) > 0 {
		p_definitions = &b_definitions[0]
	}
	b_instances := make([]C.cgl_mesh_vertex_instance_t, int(n_1))
	var p_instances *C.cgl_mesh_vertex_instance_t
	if len(b_instances) > 0 {
		p_instances = &b_instances[0]
	}
	if err = check(C.cgl_mesh_vertex_instances(h_recv, cNodeId(root), p_definitions, n_0, p_instances, n_1, &n_0, &n_1)); err != nil {
		return
	}
	if int(n_0) < len(b_definitions) {
		b_definitions = b_definitions[:int(n_0)]
	}
	r_definitions := make([]NodeId, len(b_definitions))
	for i := range b_definitions {
		r_definitions[i] = goNodeId(b_definitions[i])
	}
	if int(n_1) < len(b_instances) {
		b_instances = b_instances[:int(n_1)]
	}
	r_instances := make([]MeshVertexInstance, len(b_instances))
	for i := range b_instances {
		r_instances[i] = goMeshVertexInstance(b_instances[i])
	}
	out = MeshVertexInstancesResult{
		Definitions: r_definitions,
		Instances:   r_instances,
	}
	return
}
