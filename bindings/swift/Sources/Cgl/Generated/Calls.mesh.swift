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

import CCgl
import Foundation

public struct MeshCoedgesPolygonOnTriResult {
    /// Statuses.
    public let statuses: [Status]
    /// Rows.
    public let ranges: [MeshPolygonRange]
    public let nodeIndices: [UInt32]
    public let parameters: [Double]

    /// The failure of one element, or nil when it succeeded. Other elements are unaffected.
    public func error(at index: Int) -> CglError? {
        let status = statuses[index]
        if status == .ok { return nil }
        return CglError.make(status: status.rawValue, message: "element \(index) failed: \(status)", extended: 0)
    }
}

public struct MeshEdgeInstancesResult {
    /// Distinct edge IDs.
    public let definitions: [NodeId]
    /// Rows.
    public let instances: [MeshEdgeInstance]
}

public struct MeshEdgesDisplayPolylineResult {
    /// Statuses.
    public let statuses: [Status]
    /// Rows.
    public let ranges: [MeshPolygonRange]
    public let nodes: [Double]

    /// The failure of one element, or nil when it succeeded. Other elements are unaffected.
    public func error(at index: Int) -> CglError? {
        let status = statuses[index]
        if status == .ok { return nil }
        return CglError.make(status: status.rawValue, message: "element \(index) failed: \(status)", extended: 0)
    }
}

public struct MeshEdgesPolygon3dResult {
    /// Statuses.
    public let statuses: [Status]
    /// Rows.
    public let ranges: [MeshPolygonRange]
    public let nodes: [Double]
    /// Polygons without parameters get zeros.
    public let parameters: [Double]

    /// The failure of one element, or nil when it succeeded. Other elements are unaffected.
    public func error(at index: Int) -> CglError? {
        let status = statuses[index]
        if status == .ok { return nil }
        return CglError.make(status: status.rawValue, message: "element \(index) failed: \(status)", extended: 0)
    }
}

public struct MeshFaceInstancesResult {
    /// Distinct face IDs.
    public let definitions: [NodeId]
    /// Rows.
    public let instances: [MeshInstance]
}

public struct MeshFacesTriangulationResult {
    /// Statuses.
    public let statuses: [Status]
    /// Rows.
    public let ranges: [MeshFaceRange]
    public let nodes: [Double]
    /// Nodes of faces without normals get zeros.
    public let normals: [Double]
    /// Nodes of faces without UV nodes get zeros.
    public let uvs: [Double]
    public let triangles: [UInt32]

    /// The failure of one element, or nil when it succeeded. Other elements are unaffected.
    public func error(at index: Int) -> CglError? {
        let status = statuses[index]
        if status == .ok { return nil }
        return CglError.make(status: status.rawValue, message: "element \(index) failed: \(status)", extended: 0)
    }
}

public struct MeshFromBuffersTdsResult {
    /// Receives a new graph handle.
    public let graph: Graph
    /// Entries (from options ); entry i receives the face of mesh i.
    public let roots: [NodeId]
}

public struct MeshVertexInstancesResult {
    /// Distinct vertex IDs.
    public let definitions: [NodeId]
    /// Rows.
    public let instances: [MeshVertexInstance]
}

extension CglMesh {
    /// Creates one graph holding one triangulated face per input mesh.
    ///
    /// Inverse of cgl_mesh_faces_triangulation. Each mesh becomes one triangulated face of the new graph.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: A triangulated face could not be constructed from the mesh data.
    ///   - `CGL_TOPOLOGY_INVALID`: The faces could not be ingested into the native graph.
    public static func fromBuffersTds(options: MeshFromBuffersOptions = MeshFromBuffersOptions()) throws -> MeshFromBuffersTdsResult {
        try Runtime.ensureLoaded()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        let batchCount = Int(cOptions.pointee.mesh_count)
        var outGraph: OpaquePointer? = nil
        let bufRoots = arena.allocate(batchCount + 0, repeating: cgl_node_id_t())
        try CglError.check(cgl_mesh_from_buffers_tds(cOptions, &outGraph, bufRoots))
        return MeshFromBuffersTdsResult(graph: Graph(adopting: outGraph!), roots: try cglArray(bufRoots, count: batchCount + 0).map { try NodeId(native: $0) })
    }
}

extension GraphMesh {
    /// Copies the polygons on triangulation of a coedge list into shared columns.
    ///
    /// Indices are 0-based into the nodes of the parent face triangulation.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter coedges: Coedge IDs.
    /// - Parameter columns: Combination of mesh column flags: parameters copies curve parameters; zero copies indices only.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: The total count exceeds 32-bit offsets.
    public func coedgesPolygonOnTri(coedges: [NodeId]? = nil, columns: MeshColumn = [.parameters]) throws -> MeshCoedgesPolygonOnTriResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cCoedges = coedges.flatMap { arena.copy($0.map { $0.native }) }
        try arena.validate()
        let batchCount = (coedges?.count ?? 0)
        let bufStatuses = arena.allocate(batchCount + 0, repeating: cgl_status_t(rawValue: 0))
        let bufRanges = arena.allocate(batchCount + 0, repeating: cgl_mesh_polygon_range_t())
        var count0 = 0
        try CglError.check(cgl_mesh_coedges_polygon_on_tri(nativeHandle, cCoedges, (coedges?.count ?? 0), UInt32(truncatingIfNeeded: columns.rawValue), bufStatuses, bufRanges, nil, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufNodeIndices = arena.allocate(capacity0 * 1, repeating: UInt32(0))
        let bufParameters = columns.contains(.parameters) ? arena.allocate(capacity0 * 1, repeating: Double(0)) : nil
        try CglError.check(cgl_mesh_coedges_polygon_on_tri(nativeHandle, cCoedges, (coedges?.count ?? 0), UInt32(truncatingIfNeeded: columns.rawValue), bufStatuses, bufRanges, bufNodeIndices, bufParameters, capacity0, &count0))
        return MeshCoedgesPolygonOnTriResult(statuses: try cglArray(bufStatuses, count: batchCount + 0).map { try Status(native: $0) }, ranges: try cglArray(bufRanges, count: batchCount + 0).map { try MeshPolygonRange(native: $0) }, nodeIndices: cglArray(bufNodeIndices, count: min(count0, capacity0)), parameters: cglArray(bufParameters, count: min(count0, capacity0)))
    }

    /// Lists distinct non-degenerate edge definitions under a root and each placed use of them.
    ///
    /// Repeated visits of the same edge at the same accumulated location (such as shared manifold edges between adjacent faces) are deduplicated.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter root: Active root, or CGL_NODE_ID_INVALID for all active edges.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root is removed or invalid for a non-INVALID value.
    ///   - `CGL_OUT_OF_RANGE`: A count exceeds 32-bit indices.
    public func edgeInstances(root: NodeId) throws -> MeshEdgeInstancesResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        var count1 = 0
        try CglError.check(cgl_mesh_edge_instances(nativeHandle, root.native, nil, 0, nil, 0, &count0, &count1), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let capacity1 = count1
        let bufDefinitions = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        let bufInstances = arena.allocate(capacity1 * 1, repeating: cgl_mesh_edge_instance_t())
        try CglError.check(cgl_mesh_edge_instances(nativeHandle, root.native, bufDefinitions, capacity0, bufInstances, capacity1, &count0, &count1))
        return MeshEdgeInstancesResult(definitions: try cglArray(bufDefinitions, count: min(count0, capacity0)).map { try NodeId(native: $0) }, instances: try cglArray(bufInstances, count: min(count1, capacity1)).map { try MeshEdgeInstance(native: $0) })
    }

    /// Copies 3D display polylines for an edge list in each edge's definition frame.
    ///
    /// Resolves each non-degenerate edge in precedence order: an incident coedge polygon on its parent face triangulation (matching the face mesh), an effective 3D edge polygon, or curve discretization with deflection. Unlike cgl_mesh_edges_polygon3d, it discretizes curves without a stored polygon.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edges: Edge IDs.
    /// - Parameter deflection: Positive fallback linear deflection in model units for unsampled curves.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: The total count exceeds 32-bit offsets.
    public func edgesDisplayPolyline(edges: [NodeId]? = nil, deflection: Double) throws -> MeshEdgesDisplayPolylineResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cEdges = edges.flatMap { arena.copy($0.map { $0.native }) }
        try arena.validate()
        let batchCount = (edges?.count ?? 0)
        let bufStatuses = arena.allocate(batchCount + 0, repeating: cgl_status_t(rawValue: 0))
        let bufRanges = arena.allocate(batchCount + 0, repeating: cgl_mesh_polygon_range_t())
        var count0 = 0
        try CglError.check(cgl_mesh_edges_display_polyline(nativeHandle, cEdges, (edges?.count ?? 0), deflection, bufStatuses, bufRanges, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufNodes = arena.allocate(capacity0 * 3, repeating: Double(0))
        try CglError.check(cgl_mesh_edges_display_polyline(nativeHandle, cEdges, (edges?.count ?? 0), deflection, bufStatuses, bufRanges, bufNodes, capacity0, &count0))
        return MeshEdgesDisplayPolylineResult(statuses: try cglArray(bufStatuses, count: batchCount + 0).map { try Status(native: $0) }, ranges: try cglArray(bufRanges, count: batchCount + 0).map { try MeshPolygonRange(native: $0) }, nodes: cglArray(bufNodes, count: min(count0, capacity0) * 3))
    }

    /// Copies the effective 3D polygons of an edge list into shared columns.
    ///
    /// Copies stored polygons only; cgl_mesh_edges_display_polyline also discretizes curves. A missing polygon gives CGL_NOT_FOUND for that edge; a non-edge gives CGL_WRONG_KIND.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edges: Edge IDs.
    /// - Parameter columns: Combination of mesh column flags: parameters copies curve parameters; zero copies nodes only.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: The total count exceeds 32-bit offsets.
    public func edgesPolygon3d(edges: [NodeId]? = nil, columns: MeshColumn = [.parameters]) throws -> MeshEdgesPolygon3dResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cEdges = edges.flatMap { arena.copy($0.map { $0.native }) }
        try arena.validate()
        let batchCount = (edges?.count ?? 0)
        let bufStatuses = arena.allocate(batchCount + 0, repeating: cgl_status_t(rawValue: 0))
        let bufRanges = arena.allocate(batchCount + 0, repeating: cgl_mesh_polygon_range_t())
        var count0 = 0
        try CglError.check(cgl_mesh_edges_polygon3d(nativeHandle, cEdges, (edges?.count ?? 0), UInt32(truncatingIfNeeded: columns.rawValue), bufStatuses, bufRanges, nil, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufNodes = arena.allocate(capacity0 * 3, repeating: Double(0))
        let bufParameters = columns.contains(.parameters) ? arena.allocate(capacity0 * 1, repeating: Double(0)) : nil
        try CglError.check(cgl_mesh_edges_polygon3d(nativeHandle, cEdges, (edges?.count ?? 0), UInt32(truncatingIfNeeded: columns.rawValue), bufStatuses, bufRanges, bufNodes, bufParameters, capacity0, &count0))
        return MeshEdgesPolygon3dResult(statuses: try cglArray(bufStatuses, count: batchCount + 0).map { try Status(native: $0) }, ranges: try cglArray(bufRanges, count: batchCount + 0).map { try MeshPolygonRange(native: $0) }, nodes: cglArray(bufNodes, count: min(count0, capacity0) * 3), parameters: cglArray(bufParameters, count: min(count0, capacity0)))
    }

    /// Lists the meshed face definitions under a root and every placed use of them.
    ///
    /// Copy each definition mesh once with cgl_mesh_faces_triangulation and place it with the instance table. An invalid root selects every meshed definition face once with identity placement; an assembly root repeats a definition for each occurrence. Faces without a triangulation are skipped. Definitions appear in first-use order and instances in walk order.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter root: Active root, or CGL_NODE_ID_INVALID for all definition faces.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root is removed or invalid for a non-INVALID value.
    ///   - `CGL_OUT_OF_RANGE`: A count exceeds 32-bit indices.
    public func faceInstances(root: NodeId) throws -> MeshFaceInstancesResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        var count1 = 0
        try CglError.check(cgl_mesh_face_instances(nativeHandle, root.native, nil, 0, nil, 0, &count0, &count1), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let capacity1 = count1
        let bufDefinitions = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        let bufInstances = arena.allocate(capacity1 * 1, repeating: cgl_mesh_instance_t())
        try CglError.check(cgl_mesh_face_instances(nativeHandle, root.native, bufDefinitions, capacity0, bufInstances, capacity1, &count0, &count1))
        return MeshFaceInstancesResult(definitions: try cglArray(bufDefinitions, count: min(count0, capacity0)).map { try NodeId(native: $0) }, instances: try cglArray(bufInstances, count: min(count1, capacity1)).map { try MeshInstance(native: $0) })
    }

    /// Copies the effective triangulations of a face list into shared columns.
    ///
    /// Reads the effective mesh in each face's definition frame. Capacities are validated before any column element is written.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter faces: Face IDs.
    /// - Parameter columns: Combination of mesh column flags: normals and uvs select the optional columns; zero copies nodes and triangles only.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: A total count exceeds 32-bit offsets.
    public func facesTriangulation(faces: [NodeId]? = nil, columns: MeshColumn = [.normals, .uvs]) throws -> MeshFacesTriangulationResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cFaces = faces.flatMap { arena.copy($0.map { $0.native }) }
        try arena.validate()
        let batchCount = (faces?.count ?? 0)
        let bufStatuses = arena.allocate(batchCount + 0, repeating: cgl_status_t(rawValue: 0))
        let bufRanges = arena.allocate(batchCount + 0, repeating: cgl_mesh_face_range_t())
        var count0 = 0
        var count1 = 0
        try CglError.check(cgl_mesh_faces_triangulation(nativeHandle, cFaces, (faces?.count ?? 0), UInt32(truncatingIfNeeded: columns.rawValue), bufStatuses, bufRanges, nil, nil, nil, nil, 0, 0, &count0, &count1), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let capacity1 = count1
        let bufNodes = arena.allocate(capacity0 * 3, repeating: Double(0))
        let bufNormals = columns.contains(.normals) ? arena.allocate(capacity0 * 3, repeating: Double(0)) : nil
        let bufUvs = columns.contains(.uvs) ? arena.allocate(capacity0 * 2, repeating: Double(0)) : nil
        let bufTriangles = arena.allocate(capacity1 * 3, repeating: UInt32(0))
        try CglError.check(cgl_mesh_faces_triangulation(nativeHandle, cFaces, (faces?.count ?? 0), UInt32(truncatingIfNeeded: columns.rawValue), bufStatuses, bufRanges, bufNodes, bufNormals, bufUvs, bufTriangles, capacity0, capacity1, &count0, &count1))
        return MeshFacesTriangulationResult(statuses: try cglArray(bufStatuses, count: batchCount + 0).map { try Status(native: $0) }, ranges: try cglArray(bufRanges, count: batchCount + 0).map { try MeshFaceRange(native: $0) }, nodes: cglArray(bufNodes, count: min(count0, capacity0) * 3), normals: cglArray(bufNormals, count: min(count0, capacity0) * 3), uvs: cglArray(bufUvs, count: min(count0, capacity0) * 2), triangles: cglArray(bufTriangles, count: min(count1, capacity1) * 3))
    }

    /// Tessellates the graph (or a node subset).
    ///
    /// When use_bbox is set in options, the parameters derive from its bbox, deviation_coefficient and deviation_angle; otherwise its explicit deflection and angle fields are used.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter nodes: Array of node IDs.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A NodeId in nodes is invalid or has been removed from graph.
    ///   - `CGL_NOT_DONE`: The tessellation algorithm reported failure.
    public func generate(nodes: [NodeId]? = nil, options: MeshOptions? = nil) throws {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cNodes = nodes.flatMap { arena.copy($0.map { $0.native }) }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        try CglError.check(cgl_mesh_generate(nativeHandle, cNodes, (nodes?.count ?? 0), cOptions))
    }

    /// Tessellates the graph (or a node subset) and stores the result in the graph.
    ///
    /// Node selection, options and the stored result are those of cgl_mesh_generate, with these differences: Face triangulations and the 3D polygon of each edge are stored. Polygons of a face use of an edge on its triangulation are not stored, so the per-use polygon-on-triangulation queries report nothing for the result. With no nodes, every active face is meshed; free edges are not. max_threads 0 or above 1 allows parallel meshing; 1 is serial. Each stored triangulation replaces the earlier mesh of its face. Earlier meshes are not reused, so allow_quality_decrease has no effect.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter nodes: Array of node IDs.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A NodeId in nodes is invalid or removed.
    ///   - `CGL_GEOMETRY_INVALID`: A node cannot be rebuilt as a shape.
    ///   - `CGL_TOPOLOGY_INVALID`: A meshed face or edge is not a graph definition.
    ///   - `CGL_UNSUPPORTED`: A mesh is stored in a local frame that cannot be copied.
    ///   - `CGL_NOT_DONE`: The tessellation algorithm reported failure.
    public func generateTds(nodes: [NodeId]? = nil, options: MeshOptions? = nil) throws {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cNodes = nodes.flatMap { arena.copy($0.map { $0.native }) }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        try CglError.check(cgl_mesh_generate_tds(nativeHandle, cNodes, (nodes?.count ?? 0), cOptions))
    }

    /// Lists distinct active vertex definitions under a root and each placed use of them.
    ///
    /// Repeated visits of the same vertex at the same accumulated location are deduplicated.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter root: Active root, or CGL_NODE_ID_INVALID for all active vertices.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root is removed or invalid for a non-INVALID value.
    ///   - `CGL_OUT_OF_RANGE`: A count exceeds 32-bit indices.
    public func vertexInstances(root: NodeId) throws -> MeshVertexInstancesResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        var count1 = 0
        try CglError.check(cgl_mesh_vertex_instances(nativeHandle, root.native, nil, 0, nil, 0, &count0, &count1), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let capacity1 = count1
        let bufDefinitions = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        let bufInstances = arena.allocate(capacity1 * 1, repeating: cgl_mesh_vertex_instance_t())
        try CglError.check(cgl_mesh_vertex_instances(nativeHandle, root.native, bufDefinitions, capacity0, bufInstances, capacity1, &count0, &count1))
        return MeshVertexInstancesResult(definitions: try cglArray(bufDefinitions, count: min(count0, capacity0)).map { try NodeId(native: $0) }, instances: try cglArray(bufInstances, count: min(count1, capacity1)).map { try MeshVertexInstance(native: $0) })
    }
}

