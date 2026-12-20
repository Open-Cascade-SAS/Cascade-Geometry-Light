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

public struct TopoCoedgeUvPointsResult {
    public let uvStart: Point2
    public let uvEnd: Point2
}

public struct TopoDefeatureTdsResult {
    /// Receives a new graph on success.
    public let graph: Graph
    /// Receives the defeatured root NodeId.
    public let root: NodeId
}

public struct TopoDraftFacesTdsResult {
    /// Receives a new graph on success.
    public let graph: Graph
    /// Receives the drafted root NodeId.
    public let root: NodeId
}

public struct TopoEdgeSameParameterResult {
    /// 0 when not every use has been measured.
    public let hasSameParameter: Bool
    public let sameParameter: Int32
}

public struct TopoEdgeSplitResult {
    /// Receives the first sub-edge NodeId (start to split).
    public let edge1: NodeId
    /// Receives the second sub-edge NodeId (split to end).
    public let edge2: NodeId
}

public struct TopoFaceToArcsTdsResult {
    /// Receives a new graph on success.
    public let graph: Graph
    /// Receives the converted Face or Wire root.
    public let root: NodeId
}

public struct TopoFaceUvBoundsResult {
    public let umin: Double
    public let umax: Double
    public let vmin: Double
    public let vmax: Double
}

public struct TopoFaceUvBoundsRestrictedResult {
    public let point: Point3
    public let d1u: Vector3
    public let d1v: Vector3
}

public struct TopoFilletTdsResult {
    /// Receives a new graph on success.
    public let graph: Graph
    public let root: NodeId
}

public struct GraphBboxManyResult {
    /// An entry is written only when its status is success.
    public let boxes: [GraphBbox]
    public let statuses: [Status]

    /// The failure of one element, or nil when it succeeded. Other elements are unaffected.
    public func error(at index: Int) -> CglError? {
        let status = statuses[index]
        if status == .ok { return nil }
        return CglError.make(status: status.rawValue, message: "element \(index) failed: \(status)", extended: 0)
    }
}

public struct GraphBboxManyTdsResult {
    public let boxes: [GraphBbox]
    public let statuses: [Status]

    /// The failure of one element, or nil when it succeeded. Other elements are unaffected.
    public func error(at index: Int) -> CglError? {
        let status = statuses[index]
        if status == .ok { return nil }
        return CglError.make(status: status.rawValue, message: "element \(index) failed: \(status)", extended: 0)
    }
}

public struct GraphColorEntriesResult {
    public let nodes: [NodeId]
    public let colors: [ColorRgba]
}

public struct GraphMassPropertiesManyResult {
    /// An entry is written only when its status is success.
    public let properties: [GraphMassProperties]
    public let statuses: [Status]

    /// The failure of one element, or nil when it succeeded. Other elements are unaffected.
    public func error(at index: Int) -> CglError? {
        let status = statuses[index]
        if status == .ok { return nil }
        return CglError.make(status: status.rawValue, message: "element \(index) failed: \(status)", extended: 0)
    }
}

public struct GraphMassPropertiesManyTdsResult {
    public let properties: [GraphMassProperties]
    public let statuses: [Status]

    /// The failure of one element, or nil when it succeeded. Other elements are unaffected.
    public func error(at index: Int) -> CglError? {
        let status = statuses[index]
        if status == .ok { return nil }
        return CglError.make(status: status.rawValue, message: "element \(index) failed: \(status)", extended: 0)
    }
}

public struct GraphMaterialGetResult {
    public let info: MaterialInfo
    public let name: String
}

public struct GraphRevisionColorOwnersResult {
    public let topology: [GraphItemUid]
    public let supplements: [SupplementalKey]
}

public struct GraphUnitsGetResult {
    /// Receives the unit state.
    public let state: UnitState
    /// Receives the scale to meters, or zero for unknown/mixed units.
    public let lengthUnitToMeter: Double
}

public struct IoOdeReadResult {
    public let graph: Graph
    /// Receives the first root product of the graph. Without products it receives the first top-level definition (one without parents) of the highest kind present, so a graph holding only a solid reports that solid. For an empty graph it receives CGL_NODE_ID_INVALID. All root products: cgl_graph_root_products.
    public let root: NodeId
    /// Receives the detected kind on success.
    public let kind: IoOdeKind
}

public struct IoOdeReadMemoryResult {
    public let graph: Graph
    /// As cgl_io_ode_read.
    public let root: NodeId
    /// FILE or SNAPSHOT on success.
    public let kind: IoOdeKind
}

public struct IoOdeReadPatchResult {
    public let graph: Graph
    /// First root as for cgl_io_ode_read.
    public let root: NodeId
}

public struct TopoMakeFillingPatchTdsResult {
    /// Receives a new graph on success.
    public let graph: Graph
    /// Receives the filling patch face root NodeId.
    public let root: NodeId
}

public struct TopoMakeFillingTdsResult {
    /// Receives a new graph on success.
    public let graph: Graph
    /// Receives the filling face root NodeId.
    public let root: NodeId
}

public struct TopoMakeOffsetFeaturesTdsResult {
    /// Receives a new graph on success.
    public let graph: Graph
    /// Receives the offset result root NodeId.
    public let root: NodeId
}

public struct TopoMirroredResult {
    public let graph: Graph
    public let root: NodeId
}

public struct TopoMirroredTdsResult {
    /// Receives a newly-allocated graph handle.
    public let graph: Graph
    public let root: NodeId
}

public struct TopoParamRangeResult {
    public let first: Double
    public let last: Double
}

public struct TopoProjectOnFaceTdsResult {
    /// Receives a new graph on success.
    public let graph: Graph
    /// Receives the projected root NodeId.
    public let root: NodeId
}

public struct TopoSewTdsResult {
    public let result: TopoSewResult
    /// Receives the root of the sewn shape, or root when nothing changed.
    public let root: NodeId
}

public struct TopoTransformedResult {
    public let graph: Graph
    public let root: NodeId
}

public struct TopoTransformedTdsResult {
    /// Receives a new graph on success.
    public let graph: Graph
    /// Receives the transformed root NodeId.
    public let root: NodeId
}

extension CglTopo {
    /// Returns the native color-store codec identity without changing TLS diagnostics. Compare it with component descriptor codec values to discover color collections.
    ///
    /// - Returns: Fixed native type GUID, copied by value.
    public static func colorStoreId() -> GraphGuid {
        let result = cgl_graph_color_store_id()
        return GraphGuid(native: result)
    }

    /// Reads a file, package directory or revision snapshot into a new graph.
    ///
    /// A folder is a package whatever its name. A manifest.json or .obe part path selects the package folder that contains it. Any other file is read by content as a single-file ODE, and otherwise as a revision snapshot. A patch file needs its base: use cgl_io_ode_read_patch. A ZIP-packed package is detected by its signature and not supported; extract it first. Query the loaded graph for its roots; IDs from another graph must not be reused.
    ///
    /// - Parameter path: Nonempty NUL-terminated UTF-8 filesystem path.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_IO_ERROR`: The path is missing, unreadable, or not valid ODE data.
    ///   - `CGL_UNSUPPORTED`: A ZIP archive, or this build lacks a required revision codec.
    ///   - `CGL_NOT_DONE`: Snapshot restore failed; the native status is in extended error data.
    public static func ioOdeRead(path: String, options: IoOdeReadOptions? = nil) throws -> IoOdeReadResult {
        try Runtime.ensureLoaded()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPath = arena.cString(path)
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        var outKind = cgl_io_ode_kind_t(rawValue: 0)
        try CglError.check(cgl_io_ode_read(cPath, cOptions, &outGraph, &outRoot, &outKind))
        return IoOdeReadResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot), kind: try IoOdeKind(native: outKind))
    }

    /// Reads a single-file ODE or snapshot from memory into a new graph.
    ///
    /// Packages are folders and cannot be read from memory. Otherwise as cgl_io_ode_read.
    ///
    /// - Parameter data: Readable byte buffer containing ODE data.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_IO_ERROR`: The data is not valid ODE data.
    ///   - `CGL_UNSUPPORTED`: A ZIP archive, or this build lacks a required revision codec.
    ///   - `CGL_NOT_DONE`: Snapshot restore failed.
    public static func ioOdeReadMemory(data: [UInt8], options: IoOdeReadOptions? = nil) throws -> IoOdeReadMemoryResult {
        try Runtime.ensureLoaded()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cData = arena.copy(data)
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        var outKind = cgl_io_ode_kind_t(rawValue: 0)
        try CglError.check(cgl_io_ode_read_memory(cData, data.count, cOptions, &outGraph, &outRoot, &outKind))
        return IoOdeReadMemoryResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot), kind: try IoOdeKind(native: outKind))
    }

    /// Applies a patch to its base snapshot and loads the resulting revision into a new graph.
    ///
    /// The patch must have been written against exactly the base snapshot. Patch files cannot be read by cgl_io_ode_read. IDs from another graph must not be reused.
    ///
    /// - Parameter patchPath: Nonempty NUL-terminated UTF-8 filesystem path.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_IO_ERROR`: A file is missing or invalid, or the patch does not match the base.
    ///   - `CGL_UNSUPPORTED`: This build lacks a required revision codec.
    ///   - `CGL_NOT_DONE`: Revision restore failed; the native status is in extended error data.
    public static func ioOdeReadPatch(patchPath: String, baseSnapshotPath: String? = nil) throws -> IoOdeReadPatchResult {
        try Runtime.ensureLoaded()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPatchPath = arena.cString(patchPath)
        let cBaseSnapshotPath = baseSnapshotPath.map { arena.cString($0) }
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_io_ode_read_patch(cPatchPath, cBaseSnapshotPath, &outGraph, &outRoot))
        return IoOdeReadPatchResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot))
    }
}

extension Classifier {
    /// Classifies a batch of points against the classifier's solid.
    ///
    /// Writes one class per point. A non-finite point yields CGL_TOPO_POINT_CLASS_UNKNOWN; so does a point the native classifier cannot decide. Neither fails the call.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter points: Points.
    /// - Parameter tolerance: Boundary tolerance in model units; finite and non-negative.
    public func classify(points: [Point3]? = nil, tolerance: Double) throws -> [TopoPointClass] {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPoints = points.flatMap { arena.copy($0.map { $0.native }) }
        try arena.validate()
        let batchCount = (points?.count ?? 0)
        let bufClasses = arena.allocate(batchCount + 0, repeating: cgl_topo_point_class_t(rawValue: 0))
        try CglError.check(cgl_topo_classifier_classify(nativeHandle, cPoints, (points?.count ?? 0), tolerance, bufClasses))
        return try cglArray(bufClasses, count: batchCount + 0).map { try TopoPointClass(native: $0) }
    }
}

extension GraphRevision {
    /// Reads the active count of one captured color collection in constant time.
    ///
    /// Use this optional query once when a total is needed for a paged traversal. It does not decode records or allocate a result array.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter collection: Captured component identity from cgl_graph_revision_components.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The collection is absent from the revision.
    ///   - `CGL_UNSUPPORTED`: The component is not a supported color collection.
    ///   - `CGL_FORMAT_ERROR`: Native component data is invalid.
    public func colorCount(collection: GraphGuid) throws -> Int {
        let nativeHandle = try self.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_revision_color_count(nativeHandle, collection.native, &outCount))
        return outCount
    }

    /// Copies one color by its complete durable key without restoring a graph.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The keyed color is absent from the revision.
    ///   - `CGL_UNSUPPORTED`: The key or component identifies another content type.
    public func colorGet(key: SupplementalKey) throws -> ColorRgba {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cKey = arena.store(key.native)
        try arena.validate()
        var outColor = cgl_color_rgba_t()
        try CglError.check(cgl_graph_revision_color_get(nativeHandle, cKey, &outColor))
        return ColorRgba(native: outColor)
    }

    /// Copies a bounded window of color definitions in increasing native counter order.
    ///
    /// Advance offset by the returned count. Fewer than limit rows, including an empty result at the end, finish the scan.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter collection: Captured color component identity.
    /// - Parameter offset: Zero-based active offset; must not exceed the collection count.
    /// - Parameter limit: Positive maximum row count. The window is min(limit, count - offset) rows.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: Offset exceeds the active count.
    ///   - `CGL_NOT_FOUND`: The collection is absent from the revision.
    ///   - `CGL_UNSUPPORTED`: The component is not a supported color collection.
    ///   - `CGL_FORMAT_ERROR`: Native component data is invalid.
    public func colorItems(collection: GraphGuid, offset: Int, limit: Int) throws -> [GraphColorItem] {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_revision_color_items(nativeHandle, collection.native, offset, limit, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufItems = arena.allocate(capacity0 * 1, repeating: cgl_graph_color_item_t())
        try CglError.check(cgl_graph_revision_color_items(nativeHandle, collection.native, offset, limit, bufItems, capacity0, &count0))
        return cglArray(bufItems, count: min(count0, capacity0)).map { GraphColorItem(native: $0) }
    }

    /// Copies distinct authored assignment owners of one exact captured color.
    ///
    /// Repeated channels and style roles collapse per owner. Disabled fields and masked assignments remain authored uses. No inheritance, geometry projection, placement or topology restoration is performed. Graph UIDs belong to this revision's lineage. Supplemental keys retain complete collection identities. Topology owners follow native owner order; supplemental owners follow the first matching style in captured component/counter order.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The exact source color is absent from the revision.
    ///   - `CGL_UNSUPPORTED`: The source or appearance component is unsupported.
    public func colorOwners(key: SupplementalKey) throws -> GraphRevisionColorOwnersResult {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cKey = arena.store(key.native)
        try arena.validate()
        var count0 = 0
        var count1 = 0
        try CglError.check(cgl_graph_revision_color_owners(nativeHandle, cKey, nil, 0, &count0, nil, 0, &count1), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let capacity1 = count1
        let bufTopology = arena.allocate(capacity0 * 1, repeating: cgl_graph_item_uid_t())
        let bufSupplements = arena.allocate(capacity1 * 1, repeating: cgl_supplemental_key_t())
        try CglError.check(cgl_graph_revision_color_owners(nativeHandle, cKey, bufTopology, capacity0, &count0, bufSupplements, capacity1, &count1))
        return GraphRevisionColorOwnersResult(topology: try cglArray(bufTopology, count: min(count0, capacity0)).map { try GraphItemUid(native: $0) }, supplements: cglArray(bufSupplements, count: min(count1, capacity1)).map { SupplementalKey(native: $0) })
    }

    /// Copies captured component descriptors in native revision order.
    ///
    /// This reads retained metadata without restoring a graph, encoding components, computing hashes or decoding stored values. Later graph edits do not change it.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func components() throws -> [GraphComponentInfo] {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_revision_components(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufComponents = arena.allocate(capacity0 * 1, repeating: cgl_graph_component_info_t())
        try CglError.check(cgl_graph_revision_components(nativeHandle, bufComponents, capacity0, &count0))
        return try cglArray(bufComponents, count: min(count0, capacity0)).map { try GraphComponentInfo(native: $0) }
    }

    /// Copies a revision to a separately owned mutable graph.
    ///
    /// Editing the copy cannot change the revision or other copies. To keep an edit, capture the edited graph with cgl_graph_revision_create; to discard it, release that graph. IDs are graph-local and must be obtained from each copy.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: Native revision restoration failed.
    public func copy() throws -> Graph {
        let nativeHandle = try self.requireHandle()
        var outGraph: OpaquePointer? = nil
        try CglError.check(cgl_graph_revision_copy(nativeHandle, &outGraph))
        return Graph(adopting: outGraph!)
    }

    /// Compares two immutable revisions from the same graph lineage.
    ///
    /// The result owns a copy of every field of the native revision difference and remains valid independently of either input revision. It is directional: the base is compared to the result revision.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter result: Later revision.
    public func diffCreate(result: GraphRevision) throws -> GraphRevisionDiff {
        let nativeHandle = try self.requireHandle()
        let cResult = try result.requireHandle()
        var outDiff: OpaquePointer? = nil
        try CglError.check(cgl_graph_revision_diff_create(nativeHandle, cResult, &outDiff))
        return GraphRevisionDiff(adopting: outDiff!)
    }

    /// Copies a node or reference name from an immutable revision as UTF-8.
    ///
    /// The item UID belongs to the revision's graph lineage. No graph is restored. A stored empty name succeeds; a missing name returns NOT_FOUND.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter item: Durable node or reference UID with a nonzero counter.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The revision has no name for the item.
    public func nameGet(item: GraphItemUid) throws -> String {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_revision_name_get(nativeHandle, item.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufName = arena.allocate(capacity0 * 1, repeating: CChar(0))
        try CglError.check(cgl_graph_revision_name_get(nativeHandle, item.native, bufName, capacity0, &count0))
        return cglText(bufName, count: max(0, min(count0, capacity0) - 1))
    }

    /// Copies the immutable revision's semantic hash.
    ///
    /// The hash covers authored graph state and excludes storage layout. Equal values mean the captured semantic state is unchanged.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func semanticHash() throws -> RevisionHash {
        let nativeHandle = try self.requireHandle()
        var outHash = cgl_revision_hash_t()
        try CglError.check(cgl_graph_revision_semantic_hash(nativeHandle, &outHash))
        return RevisionHash(native: outHash)
    }

    /// Writes a revision as changed pages against an optional base snapshot.
    ///
    /// The base snapshot must be the one this revision derives from.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter patchPath: Nonempty NUL-terminated UTF-8 filesystem path.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_IO_ERROR`: The base snapshot is invalid or patch I/O failed.
    ///   - `CGL_UNSUPPORTED`: This build lacks a required revision codec.
    ///   - `CGL_NOT_DONE`: Encoding failed; the native status is in extended error data.
    public func ioOdeWritePatch(patchPath: String, baseSnapshotPath: String? = nil) throws {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPatchPath = arena.cString(patchPath)
        let cBaseSnapshotPath = baseSnapshotPath.map { arena.cString($0) }
        try arena.validate()
        try CglError.check(cgl_io_ode_write_patch(nativeHandle, cPatchPath, cBaseSnapshotPath))
    }

    /// Writes an immutable revision as an ODE file or package.
    ///
    /// Content and kind follow cgl_io_ode_write. The revision is unchanged.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter path: Nonempty NUL-terminated UTF-8 filesystem path.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: PACKAGE kind only: the revision could not be copied to a graph.
    ///   - `CGL_IO_ERROR`: The writer failed.
    public func ioOdeWriteRevision(path: String, options: IoOdeWriteOptions? = nil) throws {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPath = arena.cString(path)
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        try CglError.check(cgl_io_ode_write_revision(nativeHandle, cPath, cOptions))
    }

    /// Writes an immutable revision as a self-contained revision snapshot file.
    ///
    /// The snapshot can be loaded with cgl_io_ode_read (detected as CGL_IO_ODE_KIND_SNAPSHOT) and used as the base snapshot for cgl_io_ode_write_patch and cgl_io_ode_read_patch. Later edits to the source graph cannot affect the written revision.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter path: Nonempty NUL-terminated UTF-8 filesystem path.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_IO_ERROR`: Snapshot file open, write or close failed.
    ///   - `CGL_UNSUPPORTED`: This build lacks a required revision codec.
    ///   - `CGL_NOT_DONE`: Snapshot encoding or preparation failed; the native status is in extended error data.
    public func ioOdeWriteSnapshot(path: String) throws {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPath = arena.cString(path)
        try arena.validate()
        try CglError.check(cgl_io_ode_write_snapshot(nativeHandle, cPath))
    }
}

extension GraphRevisionDiff {
    /// Reports whether the graph header differs between the two revisions.
    ///
    /// A header-only edit has no node, reference, root or layer change, so this is its only trace.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func headerChanged() throws -> Int32 {
        let nativeHandle = try self.requireHandle()
        var outChanged: Int32 = 0
        try CglError.check(cgl_graph_revision_diff_header_changed(nativeHandle, &outChanged))
        return outChanged
    }

    /// Copies changed persistent layer GUIDs in native difference order.
    ///
    /// GUID bytes use canonical UUID field order. An undersized output is not modified.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func layers() throws -> [GraphGuid] {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_revision_diff_layers(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufGuids = arena.allocate(capacity0 * 1, repeating: cgl_graph_guid_t())
        try CglError.check(cgl_graph_revision_diff_layers(nativeHandle, bufGuids, capacity0, &count0))
        return cglArray(bufGuids, count: min(count0, capacity0)).map { GraphGuid(native: $0) }
    }

    /// Copies local-ID diagnostic mappings in native difference order.
    ///
    /// An undersized output is not modified. Local IDs address items in the result revision.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func localIds() throws -> [GraphLocalIdRemap] {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_revision_diff_local_ids(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufRemaps = arena.allocate(capacity0 * 1, repeating: cgl_graph_local_id_remap_t())
        try CglError.check(cgl_graph_revision_diff_local_ids(nativeHandle, bufRemaps, capacity0, &count0))
        return try cglArray(bufRemaps, count: min(count0, capacity0)).map { try GraphLocalIdRemap(native: $0) }
    }

    /// Copies one created, modified, or removed node UID array from a difference.
    ///
    /// An undersized buffer is not modified.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter kind: Selects the change array.
    public func nodeUids(kind: GraphChangeKind) throws -> [GraphUid] {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_revision_diff_node_uids(nativeHandle, kind.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufUids = arena.allocate(capacity0 * 1, repeating: cgl_graph_uid_t())
        try CglError.check(cgl_graph_revision_diff_node_uids(nativeHandle, kind.native, bufUids, capacity0, &count0))
        return cglArray(bufUids, count: min(count0, capacity0)).map { GraphUid(native: $0) }
    }

    /// Copies one created, modified, or removed reference UID array.
    ///
    /// An undersized output is not modified.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter kind: Selects the change array.
    public func refUids(kind: GraphChangeKind) throws -> [GraphRefUid] {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_revision_diff_ref_uids(nativeHandle, kind.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufUids = arena.allocate(capacity0 * 1, repeating: cgl_graph_ref_uid_t())
        try CglError.check(cgl_graph_revision_diff_ref_uids(nativeHandle, kind.native, bufUids, capacity0, &count0))
        return cglArray(bufUids, count: min(count0, capacity0)).map { GraphRefUid(native: $0) }
    }

    /// Copies product-root membership changes in native difference order.
    ///
    /// An undersized output is not modified.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func roots() throws -> [GraphRootChange] {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_revision_diff_roots(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufChanges = arena.allocate(capacity0 * 1, repeating: cgl_graph_root_change_t())
        try CglError.check(cgl_graph_revision_diff_roots(nativeHandle, bufChanges, capacity0, &count0))
        return cglArray(bufChanges, count: min(count0, capacity0)).map { GraphRootChange(native: $0) }
    }

    /// Copies changed supplemental-store GUIDs in native difference order.
    ///
    /// GUID bytes use canonical UUID field order. An undersized output is not modified.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func supplements() throws -> [GraphGuid] {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_revision_diff_supplements(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufGuids = arena.allocate(capacity0 * 1, repeating: cgl_graph_guid_t())
        try CglError.check(cgl_graph_revision_diff_supplements(nativeHandle, bufGuids, capacity0, &count0))
        return cglArray(bufGuids, count: min(count0, capacity0)).map { GraphGuid(native: $0) }
    }

    /// Copies changed usage links in native difference order.
    ///
    /// An undersized output is not modified.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func usageLinks() throws -> [GraphUsageLinkChange] {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_revision_diff_usage_links(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufChanges = arena.allocate(capacity0 * 1, repeating: cgl_graph_usage_link_change_t())
        try CglError.check(cgl_graph_revision_diff_usage_links(nativeHandle, bufChanges, capacity0, &count0))
        return try cglArray(bufChanges, count: min(count0, capacity0)).map { try GraphUsageLinkChange(native: $0) }
    }
}

extension GraphTopo {
    /// Lists edges adjacent to edge through shared vertices.
    ///
    /// The input edge itself is not included.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge.
    public func adjacentEdges(edge: NodeId) throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_adjacent_edges(nativeHandle, edge.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_topo_adjacent_edges(nativeHandle, edge.native, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Lists faces adjacent to face through shared edges.
    ///
    /// The input face itself is not included.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter face: Face node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Face is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Face is not a face.
    public func adjacentFaces(face: NodeId) throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_adjacent_faces(nativeHandle, face.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_topo_adjacent_faces(nativeHandle, face.native, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Adds an active product to the graph's document roots.
    ///
    /// Products created by cgl_topo_make_product are not document roots unless they are added explicitly. Adding an existing root again has no effect, and a product that an occurrence already references is not added.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter product: Active product node ID to add to this graph.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Product is invalid or not active in this graph.
    ///   - `CGL_WRONG_KIND`: Product is not a product node.
    public func appendDocumentRoot(product: NodeId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_append_document_root(nativeHandle, product.native))
    }

    /// Copies the axis hits on faces under root.
    ///
    /// Hits are the intersections of the axis line with the faces under root, ordered by signed axis parameter.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter root: Active root node whose faces are tested.
    /// - Parameter axis: Directed axis used as the query line.
    /// - Parameter minParameter: Inclusive lower signed axis parameter, in model units.
    /// - Parameter maxParameter: Inclusive upper signed axis parameter, in model units.
    /// - Parameter tolerance: Linear intersection tolerance in model units; non-negative.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root is invalid or removed.
    ///   - `CGL_GEOMETRY_INVALID`: Native query did not complete.
    public func axisIntersectFaces(root: NodeId, axis: Axis1Placement, minParameter: Double, maxParameter: Double, tolerance: Double) throws -> [TopoAxisHit] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_axis_intersect_faces(nativeHandle, root.native, axis.native, minParameter, maxParameter, tolerance, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufHits = arena.allocate(capacity0 * 1, repeating: cgl_topo_axis_hit_t())
        try CglError.check(cgl_topo_axis_intersect_faces(nativeHandle, root.native, axis.native, minParameter, maxParameter, tolerance, bufHits, capacity0, &count0))
        return try cglArray(bufHits, count: min(count0, capacity0)).map { try TopoAxisHit(native: $0) }
    }

    /// Copies the axis hits on faces under root, computed on the rebuilt shape.
    ///
    /// The hit point, uv and parameter are exact. location is the face-domain state of the hit. normal is the face normal at the hit, reversed for a reversed face, and has_normal is 0 where the normal is undefined. Parameters are signed lengths in model units measured along axis from axis.location; tolerance is a model-unit distance to the face geometry.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter root: Active root node whose faces are tested.
    /// - Parameter axis: Directed axis used as the query line.
    /// - Parameter minParameter: Inclusive lower signed axis parameter, in model units.
    /// - Parameter maxParameter: Inclusive upper signed axis parameter, in model units.
    /// - Parameter tolerance: Intersection tolerance in model units; non-negative.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root is invalid or removed.
    ///   - `CGL_GEOMETRY_INVALID`: Root cannot be rebuilt as a shape, or the computation did not finish.
    ///   - `CGL_TOPOLOGY_INVALID`: A hit face is not a graph definition.
    public func axisIntersectFacesTds(root: NodeId, axis: Axis1Placement, minParameter: Double, maxParameter: Double, tolerance: Double) throws -> [TopoAxisHit] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_axis_intersect_faces_tds(nativeHandle, root.native, axis.native, minParameter, maxParameter, tolerance, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufHits = arena.allocate(capacity0 * 1, repeating: cgl_topo_axis_hit_t())
        try CglError.check(cgl_topo_axis_intersect_faces_tds(nativeHandle, root.native, axis.native, minParameter, maxParameter, tolerance, bufHits, capacity0, &count0))
        return try cglArray(bufHits, count: min(count0, capacity0)).map { try TopoAxisHit(native: $0) }
    }

    /// Applies a selected-edge fillet or chamfer to the solids that own the edges.
    ///
    /// Uses the same options as cgl_topo_blend_edges_tds, but edits the owning solid definitions of graph in place. Node IDs of unchanged faces, edges and vertices stay valid. options->root may be a solid, compsolid, compound, shell or face; a shell or face selects its owning solid. Lengths are in the solid definition frame.
    ///
    /// Supported edges: straight edges between two planar faces, and full circular edges between a plane and a coaxial cylinder or cone whose axis is normal to the plane, on faces without a seam edge. Each edge needs exactly two uses in distinct faces. Tangent faces, seam or closed edges, other curve or surface types, and unsupported corners or ends are not supported.
    ///
    /// Chamfer: one distance pair applies to every edge. chamfer_faces is either empty or holds the same Face for every edge; that face must contain every selected edge and takes chamfer_dist1. With unequal distances the face list is required.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root, a selected edge or a chamfer face is invalid or removed.
    ///   - `CGL_WRONG_KIND`: A selected NodeId is not an Edge, or a chamfer face is not a Face.
    ///   - `CGL_UNSUPPORTED`: The selection is outside the supported set above, or the chamfer faces are not all the same Face. The message names the edge and reason; the graph is unchanged.
    ///   - `CGL_GEOMETRY_INVALID`: The blend strip is too large for the adjacent faces or its geometry could not be built; the graph is unchanged.
    ///   - `CGL_TOPOLOGY_INVALID`: The editor rejected an edit or the result failed the graph check. The graph may then hold unattached items.
    public func blendEdges(options: TopoEdgeBlendOptions) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_topo_blend_edges(nativeHandle, cOptions, &outRoot))
        return try NodeId(native: outRoot)
    }

    /// Applies a selected-edge 3D fillet or chamfer to options->root.
    ///
    /// A Compound or CompSolid root is edited in place. Only the solids that own the selected edges are blended; each one is replaced by its result in the uses inside the root, and the replaced solid is removed when nothing else uses it. All other children, such as free edges, wires, vertices and other solids, keep their NodeIds.
    ///
    /// Any other root, or a selection with an edge that is not owned by exactly one solid of the container root, is blended as one shape. The caller may then remove the source. Existing product references are not redirected.
    ///
    /// In both cases unchanged faces, edges and vertices of a blended shape keep their node IDs in the result.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root or a selected edge is invalid, removed, or cannot be resolved.
    ///   - `CGL_WRONG_KIND`: A selected NodeId is not an Edge, or a chamfer face NodeId is not a Face.
    ///   - `CGL_GEOMETRY_INVALID`: The algorithm failed to produce a valid result.
    ///   - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph, or a blended solid could not replace its use in the root. The graph may then hold the unattached result.
    public func blendEdgesTds(options: TopoEdgeBlendOptions) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_topo_blend_edges_tds(nativeHandle, cOptions, &outRoot))
        return try NodeId(native: outRoot)
    }

    /// Creates a point classifier for a placed solid using the native solid classifier.
    ///
    /// Placement moves the solid; points are given in the placed frame.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter solid: Solid node to classify against.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Solid is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Solid is not a solid.
    ///   - `CGL_GEOMETRY_INVALID`: The solid boundary lacks geometry the native classifier needs.
    public func classifierCreate(solid: NodeId, placement: Transform3? = nil) throws -> Classifier {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPlacement = placement.map { arena.store($0.native) }
        try arena.validate()
        var outClassifier: OpaquePointer? = nil
        try CglError.check(cgl_topo_classifier_create(nativeHandle, solid.native, cPlacement, &outClassifier))
        return Classifier(adopting: outClassifier!, parent: owner)
    }

    /// Creates a point classifier for a placed solid.
    ///
    /// The solid is rebuilt as a shape; the result is a cgl_topo_classifier_t with the lifetime, staleness, classification and release rules of cgl_topo_classifier_create. A point the classifier cannot decide reports CGL_TOPO_POINT_CLASS_UNKNOWN.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter solid: Solid node to classify against.
    /// - Parameter placement: Must be a rigid motion.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Solid is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Solid is not a solid.
    ///   - `CGL_UNSUPPORTED`: A scaling or mirroring placement.
    ///   - `CGL_GEOMETRY_INVALID`: Solid cannot be rebuilt as a shape.
    public func classifierCreateTds(solid: NodeId, placement: Transform3? = nil) throws -> Classifier {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPlacement = placement.map { arena.store($0.native) }
        try arena.validate()
        var outClassifier: OpaquePointer? = nil
        try CglError.check(cgl_topo_classifier_create_tds(nativeHandle, solid.native, cPlacement, &outClassifier))
        return Classifier(adopting: outClassifier!, parent: owner)
    }

    /// Cleans up stale references after removal operations.
    ///
    /// Detaches references owned by removed nodes and retires occurrences whose child or last parent was removed. Child definitions remain active when only their occurrence is removed. Repeated calls have no further effect.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_TOPOLOGY_INVALID`: Cleanup left inconsistent graph relations.
    public func cleanupRemovedRefs() throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_cleanup_removed_refs(nativeHandle))
    }

    /// Returns the parent edge of a coedge.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter coedge: CoEdge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Coedge is not a coedge.
    public func coedgeEdgeOf(coedge: NodeId) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        var outEdge = cgl_node_id_t()
        try CglError.check(cgl_topo_coedge_edge_of(nativeHandle, coedge.native, &outEdge))
        return try NodeId(native: outEdge)
    }

    /// Returns the parent face of a coedge.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter coedge: CoEdge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Coedge is not a coedge.
    public func coedgeFaceOf(coedge: NodeId) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        var outFace = cgl_node_id_t()
        try CglError.check(cgl_topo_coedge_face_of(nativeHandle, coedge.native, &outFace))
        return try NodeId(native: outFace)
    }

    /// Returns whether a coedge has a 2D curve on its face surface (pcurve).
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter coedge: CoEdge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Coedge is not a coedge.
    public func coedgeHasPcurve(coedge: NodeId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outHasPcurve: Int32 = 0
        try CglError.check(cgl_topo_coedge_has_pcurve(nativeHandle, coedge.native, &outHasPcurve))
        return (outHasPcurve != 0)
    }

    /// Returns whether a coedge has a polygon-on-surface discretization.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter coedge: CoEdge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Coedge is not a coedge.
    public func coedgeHasPolygonOnSurface(coedge: NodeId) throws -> Int32 {
        let nativeHandle = try owner.requireHandle()
        var outHasPolygonOnSurface: Int32 = 0
        try CglError.check(cgl_topo_coedge_has_polygon_on_surface(nativeHandle, coedge.native, &outHasPolygonOnSurface))
        return outHasPolygonOnSurface
    }

    /// Returns whether a coedge is reversed (senses its parent edge in the opposite direction).
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter coedge: CoEdge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Coedge is not a coedge.
    public func coedgeIsReversed(coedge: NodeId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsReversed: Int32 = 0
        try CglError.check(cgl_topo_coedge_is_reversed(nativeHandle, coedge.native, &outIsReversed))
        return (outIsReversed != 0)
    }

    /// Returns whether a coedge is a seam (closed-surface) edge.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter coedge: CoEdge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Coedge is not a coedge.
    public func coedgeIsSeam(coedge: NodeId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsSeam: Int32 = 0
        try CglError.check(cgl_topo_coedge_is_seam(nativeHandle, coedge.native, &outIsSeam))
        return (outIsSeam != 0)
    }

    /// Returns the full orientation (FORWARD/REVERSED/INTERNAL/EXTERNAL) of a coedge.
    ///
    /// Unlike cgl_topo_coedge_is_reversed, which only tests the REVERSED flag, this returns the complete orientation value.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter coedge: CoEdge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Coedge is not a coedge.
    public func coedgeOrientation(coedge: NodeId) throws -> Orientation {
        let nativeHandle = try owner.requireHandle()
        var outOrientation = cgl_orientation_t(rawValue: 0)
        try CglError.check(cgl_topo_coedge_orientation(nativeHandle, coedge.native, &outOrientation))
        return try Orientation(native: outOrientation)
    }

    /// Returns the paired coedge for a seam edge.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter coedge: CoEdge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Coedge is not a coedge.
    public func coedgeSeamPair(coedge: NodeId) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        var outPair = cgl_node_id_t()
        try CglError.check(cgl_topo_coedge_seam_pair(nativeHandle, coedge.native, &outPair))
        return try NodeId(native: outPair)
    }

    /// Returns the UV points at the start and end of a coedge on its parent face surface.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter coedge: CoEdge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Coedge is not a coedge.
    public func coedgeUvPoints(coedge: NodeId) throws -> TopoCoedgeUvPointsResult {
        let nativeHandle = try owner.requireHandle()
        var outUvStart = cgl_point2_t()
        var outUvEnd = cgl_point2_t()
        try CglError.check(cgl_topo_coedge_uv_points(nativeHandle, coedge.native, &outUvStart, &outUvEnd))
        return TopoCoedgeUvPointsResult(uvStart: Point2(native: outUvStart), uvEnd: Point2(native: outUvEnd))
    }

    /// Fills view with the current scalar state of coedge.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter coedge: Coedge node id.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Coedge is not a coedge.
    public func coedgeView(coedge: NodeId) throws -> CoedgeView {
        let nativeHandle = try owner.requireHandle()
        var outView = cgl_coedge_view_t()
        cgl_coedge_view_init(&outView)
        try CglError.check(cgl_topo_coedge_view(nativeHandle, coedge.native, &outView))
        return try CoedgeView(native: outView)
    }

    /// Copies the active coedges directly owned by a loop.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter loop: Loop node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Loop is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Loop is not a loop.
    public func coedgesOfLoop(loop: NodeId) throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_coedges_of_loop(nativeHandle, loop.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufCoedges = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_topo_coedges_of_loop(nativeHandle, loop.native, bufCoedges, capacity0, &count0))
        return try cglArray(bufCoedges, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Lists vertex nodes common to two graph roots.
    ///
    /// The order follows the vertex order of the first root's topology; each vertex appears once.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter nodeA: First root node.
    /// - Parameter nodeB: Second root node.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: node_a or node_b is invalid or removed.
    public func commonVertices(nodeA: NodeId, nodeB: NodeId) throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_common_vertices(nativeHandle, nodeA.native, nodeB.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_topo_common_vertices(nativeHandle, nodeA.native, nodeB.native, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Adds a child entity to an existing compound.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter compound: Compound node ID. Must be a valid, active compound.
    /// - Parameter child: Child node ID of any topology kind.
    /// - Parameter orientation: Orientation of the child in the compound.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Compound or child is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Compound is not a compound.
    ///   - `CGL_ERROR`: The graph rejected the edit.
    public func compoundAddChild(compound: NodeId, child: NodeId, orientation: Orientation) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_compound_add_child(nativeHandle, compound.native, child.native, orientation.native))
    }

    /// Returns the number of children (direct references) in a compound.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter compound: Compound node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Compound is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Compound is not a compound.
    public func compoundChildCount(compound: NodeId) throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        var outCount: UInt32 = 0
        try CglError.check(cgl_topo_compound_child_count(nativeHandle, compound.native, &outCount))
        return outCount
    }

    /// Removes a child from a compound without deleting the child definition.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter compound: Compound node ID. Must be a valid, active compound.
    /// - Parameter child: Child node ID. Must be the definition ID of a child referenced by the compound.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Compound or child is invalid, removed, has wrong kind, or the child is not in the compound.
    ///   - `CGL_WRONG_KIND`: Compound is not a compound.
    public func compoundRemoveChild(compound: NodeId, child: NodeId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_compound_remove_child(nativeHandle, compound.native, child.native))
    }

    /// Fills view with the current scalar state of compound.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter compound: Compound node id.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Compound is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Compound is not a compound.
    public func compoundView(compound: NodeId) throws -> CompoundView {
        let nativeHandle = try owner.requireHandle()
        var outView = cgl_compound_view_t()
        cgl_compound_view_init(&outView)
        try CglError.check(cgl_topo_compound_view(nativeHandle, compound.native, &outView))
        return CompoundView(native: outView)
    }

    /// Returns the number of solids in a compsolid.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter compsolid: CompSolid node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Compsolid is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Compsolid is not a compsolid.
    public func compsolidSolidCount(compsolid: NodeId) throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        var outCount: UInt32 = 0
        try CglError.check(cgl_topo_compsolid_solid_count(nativeHandle, compsolid.native, &outCount))
        return outCount
    }

    /// Creates a wire from an ordered array of 3D-curve IDs.
    ///
    /// For each curve the function evaluates the start and end point, creates vertices and ordered edges, then inserts their coedges into one wire. Consecutive curves whose endpoints coincide within the default point tolerance share a vertex; otherwise each curve keeps its own vertices. When the final endpoint matches the first, both use the first vertex.
    ///
    /// A single closed curve (e.g. a circle) produces one vertex used as both start and end of a single edge.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter curveIds: Array of 3D-curve IDs.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A curve ID cannot be resolved.
    ///   - `CGL_GEOMETRY_INVALID`: Could not create geometry.
    public func curvesToWire(curveIds: [CurveId]) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cCurveIds = arena.copy(curveIds.map { $0.native })
        try arena.validate()
        var outWire = cgl_node_id_t()
        try CglError.check(cgl_topo_curves_to_wire(nativeHandle, cCurveIds, curveIds.count, &outWire))
        return try NodeId(native: outWire)
    }

    /// Removes selected features from options->root.
    ///
    /// Output is a new graph; the input graph is not modified. Each selected node may be a Face, Shell, Solid, CompSolid, or Compound. Non-face selections are expanded to their contained faces before the defeaturing algorithm runs.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root or a selected node is invalid, removed, or cannot be resolved.
    ///   - `CGL_WRONG_KIND`: A selected NodeId cannot be expanded to faces.
    ///   - `CGL_GEOMETRY_INVALID`: Defeaturing failed to produce a valid result.
    ///   - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph.
    public func defeatureTds(options: TopoDefeatureOptions = TopoDefeatureOptions()) throws -> TopoDefeatureTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_topo_defeature_tds(nativeHandle, cOptions, &outGraph, &outRoot))
        return TopoDefeatureTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot))
    }

    /// Applies a draft angle to selected faces of a shape.
    ///
    /// Output is a new graph; the input graph is not modified.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root or a selected face is invalid, removed, or cannot be resolved.
    ///   - `CGL_WRONG_KIND`: A selected NodeId is not a Face.
    ///   - `CGL_GEOMETRY_INVALID`: Draft failed to produce a valid result.
    ///   - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph.
    public func draftFacesTds(options: TopoDraftFacesOptions = TopoDraftFacesOptions()) throws -> TopoDraftFacesTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_topo_draft_faces_tds(nativeHandle, cOptions, &outGraph, &outRoot))
        return TopoDraftFacesTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot))
    }

    /// Returns the native regularity label for two faces at their shared edge.
    ///
    /// Faces on distinct support surfaces receive a conservative C0 label; G1/G2 contact is not evaluated. The output remains unchanged when a label is unavailable.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID shared by both faces.
    /// - Parameter firstFace: First face node ID.
    /// - Parameter secondFace: Second face node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge, first_face, or second_face is invalid or removed, or no regularity label is available.
    ///   - `CGL_WRONG_KIND`: A NodeId has the wrong kind.
    public func edgeContinuity(edge: NodeId, firstFace: NodeId, secondFace: NodeId) throws -> Continuity {
        let nativeHandle = try owner.requireHandle()
        var outContinuity = cgl_continuity_t(rawValue: 0)
        try CglError.check(cgl_topo_edge_continuity(nativeHandle, edge.native, firstFace.native, secondFace.native, &outContinuity))
        return try Continuity(native: outContinuity)
    }

    /// Returns the curve kind of an edge's 3D curve.
    ///
    /// Edges without a 3D curve return CGL_CURVE_KIND_UNDEFINED.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge.
    public func edgeCurveKind(edge: NodeId) throws -> CurveKind {
        let nativeHandle = try owner.requireHandle()
        var outKind = cgl_curve_kind_t(rawValue: 0)
        try CglError.check(cgl_topo_edge_curve_kind(nativeHandle, edge.native, &outKind))
        return try CurveKind(native: outKind)
    }

    /// Returns the end vertex of an edge.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Active edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The edge is inactive or the selected field is absent.
    ///   - `CGL_WRONG_KIND`: A node has the wrong kind.
    public func edgeEndVertex(edge: NodeId) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        var outVertex = cgl_node_id_t()
        try CglError.check(cgl_topo_edge_end_vertex(nativeHandle, edge.native, &outVertex))
        return try NodeId(native: outVertex)
    }

    /// Returns the number of faces referencing an edge.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge.
    public func edgeFaceCount(edge: NodeId) throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        var outCount: UInt32 = 0
        try CglError.check(cgl_topo_edge_face_count(nativeHandle, edge.native, &outCount))
        return outCount
    }

    /// Finds the unique coedge belonging to the given (edge, face) pair.
    ///
    /// Scans the edge's incident coedges in O(number of incident uses). No match or multiple matches return CGL_NOT_FOUND and leave the output unchanged. For repeated uses, enumerate the face loops and their coedges with cgl_topo_loops_of_face and cgl_topo_coedges_of_loop to select the exact coedge.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Parameter face: Face node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge or face is invalid/removed, or zero or multiple coedges bind this edge-face pair.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge or face is not a face.
    public func edgeFindCoedgeOnFace(edge: NodeId, face: NodeId) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        var outCoedge = cgl_node_id_t()
        try CglError.check(cgl_topo_edge_find_coedge_on_face(nativeHandle, edge.native, face.native, &outCoedge))
        return try NodeId(native: outCoedge)
    }

    /// Finds the unique coedge for an (edge, face, orientation) triple.
    ///
    /// Scans the edge's incident coedges in O(number of incident uses). The orientation filter can distinguish opposite uses of a seam edge. No match or multiple matches with the same orientation return CGL_NOT_FOUND and leave the output unchanged. Enumerate the face loops and their coedges with cgl_topo_loops_of_face and cgl_topo_coedges_of_loop when the filter does not select one exact use.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Parameter face: Face node ID.
    /// - Parameter orientation: Orientation filter (by value).
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge or face is invalid/removed, or zero or multiple coedges match the triple.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge or face is not a face.
    public func edgeFindCoedgeOnFaceOriented(edge: NodeId, face: NodeId, orientation: Orientation) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        var outCoedge = cgl_node_id_t()
        try CglError.check(cgl_topo_edge_find_coedge_on_face_oriented(nativeHandle, edge.native, face.native, orientation.native, &outCoedge))
        return try NodeId(native: outCoedge)
    }

    /// Returns whether a native regularity label is available for two face contexts.
    ///
    /// Active faces that do not share edge return success with flag 0. This query does not evaluate G1/G2 contact.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID shared by both faces.
    /// - Parameter firstFace: First face node ID.
    /// - Parameter secondFace: Second face node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge, first_face, or second_face is invalid or removed.
    ///   - `CGL_WRONG_KIND`: A NodeId has the wrong kind.
    public func edgeHasContinuity(edge: NodeId, firstFace: NodeId, secondFace: NodeId) throws -> Int32 {
        let nativeHandle = try owner.requireHandle()
        var outHasContinuity: Int32 = 0
        try CglError.check(cgl_topo_edge_has_continuity(nativeHandle, edge.native, firstFace.native, secondFace.native, &outHasContinuity))
        return outHasContinuity
    }

    /// Returns whether an edge has a 3D curve.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge.
    public func edgeHasCurve(edge: NodeId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outHasCurve: Int32 = 0
        try CglError.check(cgl_topo_edge_has_curve(nativeHandle, edge.native, &outHasCurve))
        return (outHasCurve != 0)
    }

    /// Returns whether an edge has a 3D polygon discretization.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid, removed, or not an edge.
    public func edgeHasPolygon3d(edge: NodeId) throws -> Int32 {
        let nativeHandle = try owner.requireHandle()
        var outHasPolygon3d: Int32 = 0
        try CglError.check(cgl_topo_edge_has_polygon3d(nativeHandle, edge.native, &outHasPolygon3d))
        return outHasPolygon3d
    }

    /// Returns whether an edge is a boundary edge (belongs to exactly 1 face).
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge.
    public func edgeIsBoundary(edge: NodeId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsBoundary: Int32 = 0
        try CglError.check(cgl_topo_edge_is_boundary(nativeHandle, edge.native, &outIsBoundary))
        return (outIsBoundary != 0)
    }

    /// Returns whether an edge is degenerated.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge.
    public func edgeIsDegenerated(edge: NodeId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsDegenerated: Int32 = 0
        try CglError.check(cgl_topo_edge_is_degenerated(nativeHandle, edge.native, &outIsDegenerated))
        return (outIsDegenerated != 0)
    }

    /// Returns whether an edge is manifold (shared by exactly two faces).
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge.
    public func edgeIsManifold(edge: NodeId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsManifold: Int32 = 0
        try CglError.check(cgl_topo_edge_is_manifold(nativeHandle, edge.native, &outIsManifold))
        return (outIsManifold != 0)
    }

    /// Returns whether an edge is a seam edge on a given face.
    ///
    /// A seam edge bounds the periodic seam of the face, e.g. the join on a cylindrical or spherical face.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Parameter face: Face node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge or face is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge or face is not a face.
    public func edgeIsSeamOnFace(edge: NodeId, face: NodeId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsSeam: Int32 = 0
        try CglError.check(cgl_topo_edge_is_seam_on_face(nativeHandle, edge.native, face.native, &outIsSeam))
        return (outIsSeam != 0)
    }

    /// Returns the native maximum regularity label across incident face contexts.
    ///
    /// Uses the graph-owned native regularity cache without changing topology or geometry. This does not evaluate G1/G2 contact. No incident regularity returns NOT_FOUND and leaves the output unchanged. Enum numeric values do not rank labels.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid or removed, or no native label is available.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge.
    public func edgeMaxContinuity(edge: NodeId) throws -> Continuity {
        let nativeHandle = try owner.requireHandle()
        var outContinuity = cgl_continuity_t(rawValue: 0)
        try CglError.check(cgl_topo_edge_max_continuity(nativeHandle, edge.native, &outContinuity))
        return try Continuity(native: outContinuity)
    }

    /// Returns whether the 2D and 3D curve parameterizations agree on every coedge use of an edge.
    ///
    /// Each coedge records whether its 2D and 3D curve parameterizations agree: true, false, or not measured. A standalone edge has no coedge uses.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge.
    ///   - `CGL_UNSUPPORTED`: Edge has no coedge uses.
    public func edgeSameParameter(edge: NodeId) throws -> TopoEdgeSameParameterResult {
        let nativeHandle = try owner.requireHandle()
        var outHasSameParameter: Int32 = 0
        var outSameParameter: Int32 = 0
        try CglError.check(cgl_topo_edge_same_parameter(nativeHandle, edge.native, &outHasSameParameter, &outSameParameter))
        return TopoEdgeSameParameterResult(hasSameParameter: (outHasSameParameter != 0), sameParameter: outSameParameter)
    }

    /// Returns whether every coedge use of an edge has the same parameter range as its edge.
    ///
    /// A standalone edge has no coedge uses, so this property is unavailable.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge.
    ///   - `CGL_UNSUPPORTED`: Edge has no coedge uses.
    public func edgeSameRange(edge: NodeId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outHasSameRange: Int32 = 0
        try CglError.check(cgl_topo_edge_same_range(nativeHandle, edge.native, &outHasSameRange))
        return (outHasSameRange != 0)
    }

    /// Splits an edge at the given parameter on its 3D curve.
    ///
    /// Creates a new vertex at the split point and produces two sub-edges. The original edge is soft-removed; all wires containing it are updated to reference the two new edges.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter edge: Edge node ID. Must be a valid, active edge with a 3D curve.
    /// - Parameter parameter: Parameter on the edge's 3D curve at which to split.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid or removed, or the edge has no 3D curve.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge.
    ///   - `CGL_ERROR`: The graph rejected the edit.
    public func edgeSplit(edge: NodeId, parameter: Double) throws -> TopoEdgeSplitResult {
        let nativeHandle = try owner.requireHandle()
        var outEdge1 = cgl_node_id_t()
        var outEdge2 = cgl_node_id_t()
        try CglError.check(cgl_topo_edge_split(nativeHandle, edge.native, parameter, &outEdge1, &outEdge2))
        return TopoEdgeSplitResult(edge1: try NodeId(native: outEdge1), edge2: try NodeId(native: outEdge2))
    }

    /// Returns the start vertex of an edge.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Active edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The edge is inactive or the selected field is absent.
    ///   - `CGL_WRONG_KIND`: A node has the wrong kind.
    public func edgeStartVertex(edge: NodeId) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        var outVertex = cgl_node_id_t()
        try CglError.check(cgl_topo_edge_start_vertex(nativeHandle, edge.native, &outVertex))
        return try NodeId(native: outVertex)
    }

    /// Reads every exact use of selected edges in one solid definition.
    ///
    /// Selects the uses of all listed edges in one pass. Rows follow requested edge order, then use order. Seams and repeated uses remain distinct; no manifoldness, geometry, material side or fillet radius is certified. The graph is unchanged. Copied rows survive later queries, while their IDs require the source graph and unchanged revision for use.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter solid: Solid definition in its own coordinate frame.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Invalid/removed ID or selected edge absent from this solid.
    ///   - `CGL_WRONG_KIND`: Solid or edge ID has the wrong kind.
    ///   - `CGL_TOPOLOGY_INVALID`: Native source incidence is inconsistent.
    public func edgeUses(solid: NodeId, edges: [NodeId]) throws -> [TopoEdgeUse] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cEdges = arena.copy(edges.map { $0.native })
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_edge_uses(nativeHandle, solid.native, cEdges, edges.count, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_topo_edge_use_t())
        try CglError.check(cgl_topo_edge_uses(nativeHandle, solid.native, cEdges, edges.count, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try TopoEdgeUse(native: $0) }
    }

    /// Returns the number of vertices on an edge.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge.
    public func edgeVertexCount(edge: NodeId) throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        var outCount: UInt32 = 0
        try CglError.check(cgl_topo_edge_vertex_count(nativeHandle, edge.native, &outCount))
        return outCount
    }

    /// Fills view with the current scalar state of edge.
    ///
    /// Concurrent graph mutation is unsupported.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node id.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid or removed, or an endpoint reference is invalid.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge.
    public func edgeView(edge: NodeId) throws -> EdgeView {
        let nativeHandle = try owner.requireHandle()
        var outView = cgl_edge_view_t()
        cgl_edge_view_init(&outView)
        try CglError.check(cgl_topo_edge_view(nativeHandle, edge.native, &outView))
        return try EdgeView(native: outView)
    }

    /// Copies the distinct active edges referenced by a wire.
    ///
    /// Repeated uses of one edge are returned once.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter wire: Wire node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Wire is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Wire is not a wire.
    public func edgesOfWire(wire: NodeId) throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_edges_of_wire(nativeHandle, wire.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufEdges = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_topo_edges_of_wire(nativeHandle, wire.native, bufEdges, capacity0, &count0))
        return try cglArray(bufEdges, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Connects unordered Edge nodes into one or more Wire nodes.
    ///
    /// Reissue with a buffer of at least that many cgl_node_id_t entries to create the wires and receive their IDs.
    ///
    /// Connections use shared vertex IDs. Coincident points with distinct vertex IDs remain separate. The native connector reverses edge uses as needed and splits paths at branch vertices. Created wires reference the original Edge nodes; no Edge or Vertex nodes are duplicated.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: An Edge node ID is invalid or removed.
    ///   - `CGL_WRONG_KIND`: An input node is not an Edge.
    ///   - `CGL_ERROR`: An Edge has an absent endpoint vertex.
    ///   - `CGL_TOPOLOGY_INVALID`: Native wire construction rejected the edge-use order.
    public func edgesToWires(options: TopoEdgesToWiresOptions = TopoEdgesToWiresOptions()) throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_edges_to_wires(nativeHandle, cOptions, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufWires = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_topo_edges_to_wires(nativeHandle, cOptions, bufWires, capacity0, &count0))
        return try cglArray(bufWires, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Appends detached loops to the face boundary.
    ///
    /// This is a low-level ownership edit, not region admission. Use a private candidate and validate the resulting face before publication.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter face: Active face node ID.
    /// - Parameter loops: Array of Loop node IDs.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: Invalid array, duplicate loop or owned add input.
    ///   - `CGL_NOT_FOUND`: An input is inactive or a removed loop has another owner.
    ///   - `CGL_WRONG_KIND`: A node has the wrong kind.
    ///   - `CGL_TOPOLOGY_INVALID`: The edit was rejected by ownership or permission checks.
    public func faceAddLoops(face: NodeId, loops: [NodeId]) throws {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cLoops = arena.copy(loops.map { $0.native })
        try arena.validate()
        try CglError.check(cgl_topo_face_add_loops(nativeHandle, face.native, cLoops, loops.count))
    }

    /// Chamfers corners of a planar Face and inserts the result into the graph.
    ///
    /// The source face must be planar. The chamfered Face is inserted into graph as a new Face node. The source face is not modified.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Options->face is invalid or removed; or a selected vertex is invalid / removed.
    ///   - `CGL_WRONG_KIND`: Options->face is not a Face node, or a selected node is not a Vertex.
    ///   - `CGL_GEOMETRY_INVALID`: A valid chamfered face could not be created.
    ///   - `CGL_TOPOLOGY_INVALID`: The chamfer result could not be ingested as a graph Face.
    public func faceChamfer2dTds(options: TopoFaceChamfer2dOptions = TopoFaceChamfer2dOptions()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outFace = cgl_node_id_t()
        try CglError.check(cgl_topo_face_chamfer_2d_tds(nativeHandle, cOptions, &outFace))
        return try NodeId(native: outFace)
    }

    /// Returns whether a face has a surface.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter face: Face node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Face is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Face is not a face.
    public func faceHasSurface(face: NodeId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outHasSurface: Int32 = 0
        try CglError.check(cgl_topo_face_has_surface(nativeHandle, face.native, &outHasSurface))
        return (outHasSurface != 0)
    }

    /// Returns whether a face has a triangulation.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter face: Face node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Face is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Face is not a face.
    public func faceHasTriangulation(face: NodeId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outHasTriangulation: Int32 = 0
        try CglError.check(cgl_topo_face_has_triangulation(nativeHandle, face.native, &outHasTriangulation))
        return (outHasTriangulation != 0)
    }

    /// Copies the branches of the last cgl_topo_intersect_faces call.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: No intersection report.
    public func faceIntersectionBranches() throws -> [TopoFaceIntersectionBranch] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_face_intersection_branches(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_topo_face_intersection_branch_t())
        try CglError.check(cgl_topo_face_intersection_branches(nativeHandle, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try TopoFaceIntersectionBranch(native: $0) }
    }

    /// Copies the segments of the last cgl_topo_intersect_faces call.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: No intersection report.
    public func faceIntersectionSegments() throws -> [TopoFaceIntersectionSegment] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_face_intersection_segments(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_topo_face_intersection_segment_t())
        try CglError.check(cgl_topo_face_intersection_segments(nativeHandle, bufValue, capacity0, &count0))
        return cglArray(bufValue, count: min(count0, capacity0)).map { TopoFaceIntersectionSegment(native: $0) }
    }

    /// Copies the vertices of the last cgl_topo_intersect_faces call. Records are written whole.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: No intersection report; call cgl_topo_intersect_faces first.
    public func faceIntersectionVertices() throws -> [TopoFaceIntersectionVertex] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_face_intersection_vertices(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_topo_face_intersection_vertex_t())
        try CglError.check(cgl_topo_face_intersection_vertices(nativeHandle, bufValue, capacity0, &count0))
        return cglArray(bufValue, count: min(count0, capacity0)).map { TopoFaceIntersectionVertex(native: $0) }
    }

    /// Returns the number of boundary loops on a face.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter face: Face node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Face is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Face is not a face.
    public func faceLoopCount(face: NodeId) throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        var outCount: UInt32 = 0
        try CglError.check(cgl_topo_face_loop_count(nativeHandle, face.native, &outCount))
        return outCount
    }

    /// Removes selected owned loops from the face boundary.
    ///
    /// Removed Loops and owned CoEdges are retired; shared edges remain active. Removing the last Loop selects the complete surface support, which can be unbounded or unsupported. This is a low-level ownership edit, not region admission. Use a private candidate and validate the face before publication.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter face: Active face node ID.
    /// - Parameter loops: Array of Loop node IDs.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: Invalid array or duplicate loop.
    ///   - `CGL_NOT_FOUND`: An input is inactive or a removed loop has another owner.
    ///   - `CGL_WRONG_KIND`: A node has the wrong kind.
    ///   - `CGL_TOPOLOGY_INVALID`: The edit was rejected by ownership or permission checks.
    public func faceRemoveLoops(face: NodeId, loops: [NodeId]) throws {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cLoops = arena.copy(loops.map { $0.native })
        try arena.validate()
        try CglError.check(cgl_topo_face_remove_loops(nativeHandle, face.native, cLoops, loops.count))
    }

    /// Returns the surface kind carried by a face.
    ///
    /// Faces without a surface return CGL_SURFACE_KIND_UNDEFINED.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter face: Face node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Face is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Face is not a face.
    public func faceSurfaceKind(face: NodeId) throws -> SurfaceKind {
        let nativeHandle = try owner.requireHandle()
        var outKind = cgl_surface_kind_t(rawValue: 0)
        try CglError.check(cgl_topo_face_surface_kind(nativeHandle, face.native, &outKind))
        return try SurfaceKind(native: outKind)
    }

    /// Converts planar face or wire boundaries to line and circular-arc edges.
    ///
    /// Output is a new graph; the input graph is not modified. Face input returns a Face root. Wire input must be closed and planar enough to define a support face; the returned root is the converted outer Wire.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Source is invalid, removed, or cannot be resolved.
    ///   - `CGL_WRONG_KIND`: Source is neither Face nor Wire.
    ///   - `CGL_GEOMETRY_INVALID`: The face could not be built or converted.
    ///   - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the output graph.
    public func faceToArcsTds(options: TopoFaceToArcsOptions = TopoFaceToArcsOptions()) throws -> TopoFaceToArcsTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.native)
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_topo_face_to_arcs_tds(nativeHandle, cOptions, &outGraph, &outRoot))
        return TopoFaceToArcsTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot))
    }

    /// Returns the UV parameter bounds of a face.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter face: Face node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Face is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Face is not a face.
    ///   - `CGL_GEOMETRY_INVALID`: Valid UV bounds could not be computed.
    public func faceUvBounds(face: NodeId) throws -> TopoFaceUvBoundsResult {
        let nativeHandle = try owner.requireHandle()
        var outUmin: Double = 0
        var outUmax: Double = 0
        var outVmin: Double = 0
        var outVmax: Double = 0
        try CglError.check(cgl_topo_face_uv_bounds(nativeHandle, face.native, &outUmin, &outUmax, &outVmin, &outVmax))
        return TopoFaceUvBoundsResult(umin: outUmin, umax: outUmax, vmin: outVmin, vmax: outVmax)
    }

    /// Evaluates a face surface and its first partial derivatives inside a restricted UV box.
    ///
    /// The surface is evaluated at ( u, v ). The surface is clamped to [ umin, umax ] x [ vmin, vmax ], which binds the evaluation range separately from the surface's natural bounds.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter face: Face node ID.
    /// - Parameter umin: Lower U bound.
    /// - Parameter umax: Upper U bound.
    /// - Parameter vmin: Lower V bound.
    /// - Parameter vmax: Upper V bound.
    /// - Parameter u: U evaluation parameter.
    /// - Parameter v: V evaluation parameter.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Face is invalid, removed, or not a face.
    public func faceUvBoundsRestricted(face: NodeId, umin: Double, umax: Double, vmin: Double, vmax: Double, u: Double, v: Double) throws -> TopoFaceUvBoundsRestrictedResult {
        let nativeHandle = try owner.requireHandle()
        var outPoint = cgl_point3_t()
        var outD1u = cgl_vector3_t()
        var outD1v = cgl_vector3_t()
        try CglError.check(cgl_topo_face_uv_bounds_restricted(nativeHandle, face.native, umin, umax, vmin, vmax, u, v, &outPoint, &outD1u, &outD1v))
        return TopoFaceUvBoundsRestrictedResult(point: Point3(native: outPoint), d1u: Vector3(native: outD1u), d1v: Vector3(native: outD1v))
    }

    /// Fills view with the current scalar state of face.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter face: Face node id.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Face is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Face is not a face.
    public func faceView(face: NodeId) throws -> FaceView {
        let nativeHandle = try owner.requireHandle()
        var outView = cgl_face_view_t()
        cgl_face_view_init(&outView)
        try CglError.check(cgl_topo_face_view(nativeHandle, face.native, &outView))
        return FaceView(native: outView)
    }

    /// Copies the active faces directly owned by a shell.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter shell: Shell node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Shell is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Shell is not a shell.
    public func facesOfShell(shell: NodeId) throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_faces_of_shell(nativeHandle, shell.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufFaces = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_topo_faces_of_shell(nativeHandle, shell.native, bufFaces, capacity0, &count0))
        return try cglArray(bufFaces, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Allows child_kind detections to nest inside parent_kind features, so a feature made of simpler ones is reported with compositions ( cgl_topo_feature_compositions ). Both kinds must already be registered (see kinds of cgl_topo_feature_options_t) and the catalog must be able to nest them. Allowing a pair twice is accepted. Applies to later cgl_topo_feature_recognize calls.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter parentKind: Containing feature kind.
    /// - Parameter childKind: Contained feature kind.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A kind is not registered in the catalog.
    ///   - `CGL_UNSUPPORTED`: The catalog cannot compose these two kinds.
    public func featureAllowComposition(parentKind: TopoFeatureKind, childKind: TopoFeatureKind) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_feature_allow_composition(nativeHandle, parentKind.native, childKind.native))
    }

    /// Copies the kinds registered in the graph's catalog, in registration order. A graph without a catalog gives success and zero kinds.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func featureCatalogKinds() throws -> [TopoFeatureKind] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_feature_catalog_kinds(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_topo_feature_kind_t(rawValue: 0))
        try CglError.check(cgl_topo_feature_catalog_kinds(nativeHandle, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try TopoFeatureKind(native: $0) }
    }

    /// Copies the compositions of the last cgl_topo_feature_recognize call.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: No recognition result.
    public func featureCompositions() throws -> [TopoFeatureComposition] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_feature_compositions(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_topo_feature_composition_t())
        try CglError.check(cgl_topo_feature_compositions(nativeHandle, bufValue, capacity0, &count0))
        return cglArray(bufValue, count: min(count0, capacity0)).map { TopoFeatureComposition(native: $0) }
    }

    /// Copies the faces of one detection of the last cgl_topo_feature_recognize call, in the order the search classified them.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter detectionIndex: Index into the detection list.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: No recognition result.
    ///   - `CGL_OUT_OF_RANGE`: detection_index is not below the detection count.
    public func featureDetectionFaces(detectionIndex: Int) throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_feature_detection_faces(nativeHandle, detectionIndex, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_topo_feature_detection_faces(nativeHandle, detectionIndex, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Copies the detections of the last cgl_topo_feature_recognize call. Records are written whole.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: No recognition result; call cgl_topo_feature_recognize first.
    public func featureDetections() throws -> [TopoFeatureDetection] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_feature_detections(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_topo_feature_detection_t())
        try CglError.check(cgl_topo_feature_detections(nativeHandle, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try TopoFeatureDetection(native: $0) }
    }

    /// Searches one solid for features and keeps the result in the graph.
    ///
    /// First registers the kinds listed in options in the graph's catalog, then searches solid with every registered kind. With no registered kind the report is CGL_TOPO_FEATURE_STATUS_UNAVAILABLE with the missing-catalog diagnostic, which is different from a completed search with zero detections. Incomplete and unavailable searches are reports, not failures. The result replaces the previous one of this graph. It is graph-local (see cgl_node_id_t) and its node IDs are valid while the graph is not edited. The solid itself is not edited; the catalog is. Detections are listed in catalog order, then occurrence order.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter solid: Active solid node, a definition node, of graph.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Solid is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Solid is not a solid.
    ///   - `CGL_OUT_OF_RANGE`: Kind count exceeds the native container limit.
    public func featureRecognize(solid: NodeId, options: TopoFeatureOptions? = nil) throws -> TopoFeatureReport {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.makeNative(arena)) }
        try arena.validate()
        var outReport = cgl_topo_feature_report_t()
        cgl_topo_feature_report_init(&outReport)
        try CglError.check(cgl_topo_feature_recognize(nativeHandle, solid.native, cOptions, &outReport))
        return try TopoFeatureReport(native: outReport)
    }

    /// Applies a selected-edge fillet or chamfer to a copy of graph.
    ///
    /// Same selection and options as cgl_topo_blend_edges_tds, but graph stays unchanged and the edited copy is returned. The graph is copied without duplicating unchanged data and only the solids that own the selected edges are reconstructed and blended, so the cost follows the selection, not the model size. Unchanged definitions keep their node IDs in the copy; the copy is a new graph owner, so IDs of graph are not reused for it.
    ///
    /// Other statuses are those listed at cgl_topo_blend_edges_tds.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: The graph could not be captured or copied.
    public func filletTds(options: TopoEdgeBlendOptions) throws -> TopoFilletTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_topo_fillet_tds(nativeHandle, cOptions, &outGraph, &outRoot))
        return TopoFilletTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot))
    }

    /// Fuses chains of compatible edges in place.
    ///
    /// A chain is a run of edges that meet at vertices used by nothing else and lie on one curve support (collinear lines, arcs of one circle, tangent- continuous splines when concat_bsplines is set). Each chain becomes one edge, keeping the directed use in every face. The scope is the whole graph, narrowed by the options. Two lines count as one support when the distance between them is within tolerance, which also holds for crossing lines; restrict polygonal models with include_edges. Refused chains are data, not failure: inspect the report. After is_done == 0 the graph can keep a partial edit (no rollback, as in cgl_prim_make_box ). The report is kept by this graph for the copy functions and is replaced by the next call. It is not copied to another graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A selected edge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: A selected node is not an edge.
    ///   - `CGL_OUT_OF_RANGE`: A selection count exceeds the native container limit.
    public func fuseEdges(options: TopoFuseEdgesOptions? = nil) throws -> TopoFuseEdgesResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.makeNative(arena)) }
        try arena.validate()
        var outResult = cgl_topo_fuse_edges_result_t()
        cgl_topo_fuse_edges_result_init(&outResult)
        try CglError.check(cgl_topo_fuse_edges(nativeHandle, cOptions, &outResult))
        return TopoFuseEdgesResult(native: outResult)
    }

    /// Copies the edges of one rejected chain.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter chainIndex: Index into the rejected chains.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: No fusion report.
    ///   - `CGL_OUT_OF_RANGE`: chain_index is not below the rejected chain count.
    public func fuseEdgesChainEdges(chainIndex: Int) throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_fuse_edges_chain_edges(nativeHandle, chainIndex, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_topo_fuse_edges_chain_edges(nativeHandle, chainIndex, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Copies the edges created by the last cgl_topo_fuse_edges call, one per fused chain.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: No fusion report; call cgl_topo_fuse_edges first.
    public func fuseEdgesFused() throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_fuse_edges_fused(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_topo_fuse_edges_fused(nativeHandle, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Copies the post-commit issues of the last cgl_topo_fuse_edges call.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: No fusion report.
    public func fuseEdgesPostCommitFailures() throws -> [TopoFusePostCommitFailure] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_fuse_edges_post_commit_failures(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_topo_fuse_post_commit_failure_t())
        try CglError.check(cgl_topo_fuse_edges_post_commit_failures(nativeHandle, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try TopoFusePostCommitFailure(native: $0) }
    }

    /// Copies the rejected chains of the last cgl_topo_fuse_edges call.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: No fusion report.
    public func fuseEdgesRejectedChains() throws -> [TopoFuseRejectedChain] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_fuse_edges_rejected_chains(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_topo_fuse_rejected_chain_t())
        try CglError.check(cgl_topo_fuse_edges_rejected_chains(nativeHandle, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try TopoFuseRejectedChain(native: $0) }
    }

    /// Computes axis-aligned bounding boxes of many nodes, each with its own placement.
    ///
    /// With CGL_GRAPH_BBOX_STANDARD all valid requests are bounded in one pass; CGL_GRAPH_BBOX_OPTIMAL evaluates the tight bounds node by node. A placed box is the native placement of the definition box. Void or open boxes are rejected per request.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func bboxMany(requests: [GraphBboxRequest]? = nil, options: GraphBboxOptions? = nil) throws -> GraphBboxManyResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cRequests = requests.flatMap { arena.copy($0.map { $0.native }) }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        let batchCount = (requests?.count ?? 0)
        let bufBoxes = arena.allocate(batchCount + 0, repeating: cgl_graph_bbox_t())
        let bufStatuses = arena.allocate(batchCount + 0, repeating: cgl_status_t(rawValue: 0))
        try CglError.check(cgl_graph_bbox_many(nativeHandle, cRequests, (requests?.count ?? 0), cOptions, bufBoxes, bufStatuses))
        return GraphBboxManyResult(boxes: cglArray(bufBoxes, count: batchCount + 0).map { GraphBbox(native: $0) }, statuses: try cglArray(bufStatuses, count: batchCount + 0).map { try Status(native: $0) })
    }

    /// Computes axis-aligned bounding boxes of many nodes through standalone shapes.
    ///
    /// The standalone-shape variant of cgl_graph_bbox_many with the same requests and per-request statuses. All requests of the call share one coherent shape reconstruction, so a sub-shape common to several nodes is rebuilt once. Boxes are built from exact geometry: stored mesh data and shape tolerances do not enlarge them, so they can be tighter than the unmarked call; the options precision and mesh fields are ignored. Placement moves the rebuilt shape and must be a rigid transform ( CGL_UNSUPPORTED per request otherwise); the unmarked call also accepts similarities.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func bboxManyTds(requests: [GraphBboxRequest]? = nil, options: GraphBboxOptions? = nil) throws -> GraphBboxManyTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cRequests = requests.flatMap { arena.copy($0.map { $0.native }) }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        let batchCount = (requests?.count ?? 0)
        let bufBoxes = arena.allocate(batchCount + 0, repeating: cgl_graph_bbox_t())
        let bufStatuses = arena.allocate(batchCount + 0, repeating: cgl_status_t(rawValue: 0))
        try CglError.check(cgl_graph_bbox_many_tds(nativeHandle, cRequests, (requests?.count ?? 0), cOptions, bufBoxes, bufStatuses))
        return GraphBboxManyTdsResult(boxes: cglArray(bufBoxes, count: batchCount + 0).map { GraphBbox(native: $0) }, statuses: try cglArray(bufStatuses, count: batchCount + 0).map { try Status(native: $0) })
    }

    /// Returns the number of active (non-removed) coedges in the graph.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func coedgeCount() throws -> Int {
        let nativeHandle = try owner.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_coedge_count(nativeHandle, &outCount))
        return outCount
    }

    /// Lists nodes that have an explicit color entry.
    ///
    /// Values are copied from the graph-owned color metadata.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func colorEntries() throws -> GraphColorEntriesResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_color_entries(nativeHandle, nil, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufNodes = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        let bufColors = arena.allocate(capacity0 * 1, repeating: cgl_color_rgba_t())
        try CglError.check(cgl_graph_color_entries(nativeHandle, bufNodes, bufColors, capacity0, &count0))
        return GraphColorEntriesResult(nodes: try cglArray(bufNodes, count: min(count0, capacity0)).map { try NodeId(native: $0) }, colors: cglArray(bufColors, count: min(count0, capacity0)).map { ColorRgba(native: $0) })
    }

    /// Retrieves the color of a target node.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter target: Node ID to query. Must be valid and active.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Target is invalid or removed.
    public func colorGet(target: NodeId) throws -> ColorRgba {
        let nativeHandle = try owner.requireHandle()
        var outColor = cgl_color_rgba_t()
        try CglError.check(cgl_graph_color_get(nativeHandle, target.native, &outColor))
        return ColorRgba(native: outColor)
    }

    /// Sets a color on a target node.
    ///
    /// The color is stored as an RGBA value and associated with target in an internal graph-wide color metadata.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter target: Node ID to color. Must be valid and active.
    /// - Parameter color: RGBA color value (by value).
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Target is invalid or removed.
    public func colorSet(target: NodeId, color: ColorRgba) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_graph_color_set(nativeHandle, target.native, color.native))
    }

    /// Removes the color associated with a target node.
    ///
    /// After this call, cgl_graph_color_get returns the default color (white, alpha 1.0). Idempotent: calling on a node with no color set is a successful no-op.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter target: Node ID to clear. Must be valid and active.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Target is invalid or removed.
    public func colorUnset(target: NodeId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_graph_color_unset(nativeHandle, target.native))
    }

    /// Returns the number of active (non-removed) compounds in the graph.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func compoundCount() throws -> Int {
        let nativeHandle = try owner.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_compound_count(nativeHandle, &outCount))
        return outCount
    }

    /// Returns the number of active (non-removed) compsolids in the graph.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func compsolidCount() throws -> Int {
        let nativeHandle = try owner.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_compsolid_count(nativeHandle, &outCount))
        return outCount
    }

    /// Returns computed descendant nodes of one requested kind for a graph root.
    ///
    /// The list is computed through the native child traversal from current graph state and keyed by descendant_kind. Duplicate definitions are collapsed. If node itself has descendant_kind, the returned list includes node.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter node: Root node ID to query. Must be valid and active.
    /// - Parameter descendantKind: Requested node kind. Must not be CGL_KIND_INVALID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Node is invalid or removed.
    public func descendantsGet(node: NodeId, descendantKind: NodeKind) throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_descendants_get(nativeHandle, node.native, descendantKind.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_graph_descendants_get(nativeHandle, node.native, descendantKind.native, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Returns the number of active (non-removed) edges in the graph.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func edgeCount() throws -> Int {
        let nativeHandle = try owner.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_edge_count(nativeHandle, &outCount))
        return outCount
    }

    /// Returns the number of active (non-removed) faces in the graph.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func faceCount() throws -> Int {
        let nativeHandle = try owner.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_face_count(nativeHandle, &outCount))
        return outCount
    }

    /// Makes every graph header field absent.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    public func headerClear() throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_graph_header_clear(nativeHandle))
    }

    /// Reports which graph header fields are set.
    ///
    /// The header belongs to the graph, whatever its source. Graph copies, compaction, revisions, snapshots and ODE files keep it; appending another graph keeps the target header and adopts the source header only when the target has none. Selection copies and extraction never change it.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func headerFields() throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        var outMask: UInt32 = 0
        try CglError.check(cgl_graph_header_fields(nativeHandle, &outMask))
        return outMask
    }

    /// Appends one UTF-8 entry to a list field of the graph header.
    ///
    /// Text need not be NUL-terminated; a zero length appends an empty entry. Use cgl_graph_header_unset to clear the list.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter field: List field.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: Unknown field, or a length beyond the native text range.
    public func headerListAppend(field: GraphHeaderField, text: String? = nil) throws {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cText = text.map { arena.cString($0) }
        try arena.validate()
        try CglError.check(cgl_graph_header_list_append(nativeHandle, field.native, cText, (text?.utf8.count ?? 0)))
    }

    /// Returns the number of entries of a list field of the graph header; zero when absent.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter field: List field.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: Unknown field.
    public func headerListCount(field: GraphHeaderField) throws -> Int {
        let nativeHandle = try owner.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_header_list_count(nativeHandle, field.native, &outCount))
        return outCount
    }

    /// Copies one entry of a list field of the graph header as UTF-8 ending with a NUL byte.
    ///
    /// Entries keep source order.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter field: List field.
    /// - Parameter index: Zero-based entry index, below cgl_graph_header_list_count.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: Unknown field or index past the last entry.
    public func headerListItemGet(field: GraphHeaderField, index: Int) throws -> String {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_header_list_item_get(nativeHandle, field.native, index, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: CChar(0))
        try CglError.check(cgl_graph_header_list_item_get(nativeHandle, field.native, index, bufValue, capacity0, &count0))
        return cglText(bufValue, count: max(0, min(count0, capacity0) - 1))
    }

    /// Copies a text field of the graph header as UTF-8 ending with a NUL byte.
    ///
    /// A stored empty text needs one byte.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter field: Text field.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The field is absent.
    ///   - `CGL_OUT_OF_RANGE`: Unknown field.
    public func headerTextGet(field: GraphHeaderField) throws -> String {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_header_text_get(nativeHandle, field.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: CChar(0))
        try CglError.check(cgl_graph_header_text_get(nativeHandle, field.native, bufValue, capacity0, &count0))
        return cglText(bufValue, count: max(0, min(count0, capacity0) - 1))
    }

    /// Sets a text field of the graph header from UTF-8 bytes.
    ///
    /// Text need not be NUL-terminated. A zero length stores an empty text; use cgl_graph_header_unset to make the field absent. Setting an equal value is not a change.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter field: Text field.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: Unknown field, or a length beyond the native text range.
    public func headerTextSet(field: GraphHeaderField, text: String? = nil) throws {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cText = text.map { arena.cString($0) }
        try arena.validate()
        try CglError.check(cgl_graph_header_text_set(nativeHandle, field.native, cText, (text?.utf8.count ?? 0)))
    }

    /// Reads a time stamp field of the graph header.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter field: Time field.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The field is absent.
    ///   - `CGL_OUT_OF_RANGE`: Unknown field.
    public func headerTimeGet(field: GraphHeaderField) throws -> Int64 {
        let nativeHandle = try owner.requireHandle()
        var outMicroseconds: Int64 = 0
        try CglError.check(cgl_graph_header_time_get(nativeHandle, field.native, &outMicroseconds))
        return outMicroseconds
    }

    /// Sets a time stamp field of the graph header. Any value is valid.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter field: Time field.
    /// - Parameter microseconds: Unix microseconds, UTC.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: Unknown field.
    public func headerTimeSet(field: GraphHeaderField, microseconds: Int64) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_graph_header_time_set(nativeHandle, field.native, microseconds))
    }

    /// Makes one graph header field absent; a list field loses all entries.
    ///
    /// Unsetting an absent field succeeds and is not a change.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter field: Field of any kind.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: Unknown field.
    public func headerUnset(field: GraphHeaderField) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_graph_header_unset(nativeHandle, field.native))
    }

    /// Returns the number of active (non-removed) loops in the graph.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func loopCount() throws -> Int {
        let nativeHandle = try owner.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_loop_count(nativeHandle, &outCount))
        return outCount
    }

    /// Computes mass properties of many nodes in the definition frame of each node.
    ///
    /// Uses graph-native linear, surface and volume integration on exact geometry. Only the integrals selected by options are computed; the others read zero. mass, center_of_mass and inertia follow the highest non-zero computed integral (volume, then area, then length) at unit density. Edges and wires skip the area and volume integrals, which are zero for them. Shared occurrences are counted.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func massPropertiesMany(nodes: [NodeId]? = nil, options: GraphMassOptions? = nil) throws -> GraphMassPropertiesManyResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cNodes = nodes.flatMap { arena.copy($0.map { $0.native }) }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        let batchCount = (nodes?.count ?? 0)
        let bufProperties = arena.allocate(batchCount + 0, repeating: cgl_graph_mass_properties_t())
        let bufStatuses = arena.allocate(batchCount + 0, repeating: cgl_status_t(rawValue: 0))
        try CglError.check(cgl_graph_mass_properties_many(nativeHandle, cNodes, (nodes?.count ?? 0), cOptions, bufProperties, bufStatuses))
        return GraphMassPropertiesManyResult(properties: cglArray(bufProperties, count: batchCount + 0).map { GraphMassProperties(native: $0) }, statuses: try cglArray(bufStatuses, count: batchCount + 0).map { try Status(native: $0) })
    }

    /// Computes mass properties of many nodes through standalone shapes.
    ///
    /// The standalone-shape variant of cgl_graph_mass_properties_many: the same options, record and per-node statuses, with all nodes sharing one coherent shape reconstruction. Repeated occurrences of a shared sub-shape are counted. Results agree with the unmarked call to the integration accuracy of the two algorithms.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func massPropertiesManyTds(nodes: [NodeId]? = nil, options: GraphMassOptions? = nil) throws -> GraphMassPropertiesManyTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cNodes = nodes.flatMap { arena.copy($0.map { $0.native }) }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        let batchCount = (nodes?.count ?? 0)
        let bufProperties = arena.allocate(batchCount + 0, repeating: cgl_graph_mass_properties_t())
        let bufStatuses = arena.allocate(batchCount + 0, repeating: cgl_status_t(rawValue: 0))
        try CglError.check(cgl_graph_mass_properties_many_tds(nativeHandle, cNodes, (nodes?.count ?? 0), cOptions, bufProperties, bufStatuses))
        return GraphMassPropertiesManyTdsResult(properties: cglArray(bufProperties, count: batchCount + 0).map { GraphMassProperties(native: $0) }, statuses: try cglArray(bufStatuses, count: batchCount + 0).map { try Status(native: $0) })
    }

    /// Retrieves the material name and optional density of a node (two-call buffer pattern).
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter target: Node ID to query. Must be valid and active.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Target is invalid / removed, or has no material set.
    public func materialGet(target: NodeId) throws -> GraphMaterialGetResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var outInfo = cgl_material_info_t()
        cgl_material_info_init(&outInfo)
        var count0 = 0
        try CglError.check(cgl_graph_material_get(nativeHandle, target.native, &outInfo, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufName = arena.allocate(capacity0 * 1, repeating: CChar(0))
        try CglError.check(cgl_graph_material_get(nativeHandle, target.native, &outInfo, bufName, capacity0, &count0))
        return GraphMaterialGetResult(info: MaterialInfo(native: outInfo), name: cglText(bufName, count: max(0, min(count0, capacity0) - 1)))
    }

    /// Lists nodes that have an explicit material.
    ///
    /// Retrieve each material record with cgl_graph_material_get.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func materialNodes() throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_material_nodes(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufNodes = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_graph_material_nodes(nativeHandle, bufNodes, capacity0, &count0))
        return try cglArray(bufNodes, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Sets the material name and optional density of a node.
    ///
    /// The record is copied into the native material layer and store. Density is optional; when present it must be finite and strictly positive. An absent density is stored as zero and reads back with has_density 0. Display color is not part of a material; use the color API.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter target: Node ID to annotate. Must be valid and active.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: Material name exceeds the native string length limit.
    ///   - `CGL_NOT_FOUND`: Target is invalid or removed.
    public func materialSet(target: NodeId, info: MaterialInfo = MaterialInfo()) throws {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        try CglError.check(cgl_graph_material_set(nativeHandle, target.native, cInfo))
    }

    /// Removes the material assignment from a target node.
    ///
    /// Idempotent: removing a missing material is a successful no-op. The material definition stays in the graph material store.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter target: Node ID to modify. Must be valid and active.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Target is invalid or removed.
    public func materialUnset(target: NodeId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_graph_material_unset(nativeHandle, target.native))
    }

    /// Retrieves the name of a target node (two-call buffer pattern).
    ///
    /// The written string is NUL-terminated.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter target: Node ID to query. Must be valid and active.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Target is invalid or removed.
    public func nameGet(target: NodeId) throws -> String {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_name_get(nativeHandle, target.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: CChar(0))
        try CglError.check(cgl_graph_name_get(nativeHandle, target.native, bufValue, capacity0, &count0))
        return cglText(bufValue, count: max(0, min(count0, capacity0) - 1))
    }

    /// Copies the names of many nodes into one packed UTF-8 buffer.
    ///
    /// Not cgl_graph_name_nodes, which lists the nodes that have a name.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func nameGetMany(nodes: [NodeId]? = nil) throws -> [String] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cNodes = nodes.flatMap { arena.copy($0.map { $0.native }) }
        try arena.validate()
        let batchCount = (nodes?.count ?? 0)
        let bufNamesOffsets = arena.allocate(batchCount + 1, repeating: 0)
        var count0 = 0
        try CglError.check(cgl_graph_name_get_many(nativeHandle, cNodes, (nodes?.count ?? 0), bufNamesOffsets, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufNames = arena.allocate(capacity0 * 1, repeating: CChar(0))
        try CglError.check(cgl_graph_name_get_many(nativeHandle, cNodes, (nodes?.count ?? 0), bufNamesOffsets, bufNames, capacity0, &count0))
        return cglTextTable(bufNames, offsets: bufNamesOffsets, count: batchCount)
    }

    /// Lists nodes that have an explicit name entry.
    ///
    /// Retrieve each name with cgl_graph_name_get.
    ///
    /// Not cgl_graph_name_get_many, which reads the packed names of given nodes.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func nameNodes() throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_name_nodes(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufNodes = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_graph_name_nodes(nativeHandle, bufNodes, capacity0, &count0))
        return try cglArray(bufNodes, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Sets a human-readable name on a target node.
    ///
    /// Name is a byte buffer of length name_len; it need not be NUL-terminated. The internal copy is NUL-terminated.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter target: Node ID to name. Must be valid and active.
    /// - Parameter name: Byte buffer containing the name.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Target is invalid or removed.
    ///   - `CGL_OUT_OF_RANGE`: A text length exceeds the native signed int range.
    public func nameSet(target: NodeId, name: String? = nil) throws {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cName = name.map { arena.cString($0) }
        try arena.validate()
        try CglError.check(cgl_graph_name_set(nativeHandle, target.native, cName, (name?.utf8.count ?? 0)))
    }

    /// Returns the total number of active nodes across all kinds.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func nodeCount() throws -> Int {
        let nativeHandle = try owner.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_node_count(nativeHandle, &outCount))
        return outCount
    }

    /// Resolves a durable node UID to its current graph-local node ID.
    ///
    /// The UID is scoped to a graph lineage. The caller must provide the matching graph. A valid UID that is absent or inactive in that graph returns CGL_NOT_FOUND.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter uid: Durable node UID to resolve.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The valid UID is absent or inactive.
    public func nodeFromUid(uid: GraphUid) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        var outNode = cgl_node_id_t()
        try CglError.check(cgl_graph_node_from_uid(nativeHandle, uid.native, &outNode))
        return try NodeId(native: outNode)
    }

    /// Tests the authored visibility of a node.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter node: Active graph-local node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The node is invalid or removed.
    public func nodeIsVisible(node: NodeId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsVisible: Int32 = 0
        try CglError.check(cgl_graph_node_is_visible(nativeHandle, node.native, &outIsVisible))
        return (outIsVisible != 0)
    }

    /// Returns the kind of a node ID.
    ///
    /// This validates that the direct ID names an active node in graph before returning its kind.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter id: Node ID to inspect.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The node is inactive, out of range, or has an invalid kind/index pair.
    public func nodeKind(id: NodeId) throws -> NodeKind {
        let nativeHandle = try owner.requireHandle()
        var outKind = cgl_node_kind_t(rawValue: 0)
        try CglError.check(cgl_graph_node_kind(nativeHandle, id.native, &outKind))
        return try NodeKind(native: outKind)
    }

    /// Retrieves UTF-8 metadata from a target node (two-call buffer pattern).
    ///
    /// The written value is NUL-terminated.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter target: Node ID to query. Must be valid and active.
    /// - Parameter key: Metadata key bytes.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Target is invalid / removed, or key is not set on target.
    ///   - `CGL_OUT_OF_RANGE`: A text length exceeds the native signed int range.
    public func nodeMetadataGet(target: NodeId, key: String) throws -> String {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cKey = arena.cString(key)
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_node_metadata_get(nativeHandle, target.native, cKey, key.utf8.count, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: CChar(0))
        try CglError.check(cgl_graph_node_metadata_get(nativeHandle, target.native, cKey, key.utf8.count, bufValue, capacity0, &count0))
        return cglText(bufValue, count: max(0, min(count0, capacity0) - 1))
    }

    /// Copies one node metadata key selected by its graph-defined iteration index.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter target: Node ID to query. Must be valid and active.
    /// - Parameter index: Zero-based key index.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Target is invalid or removed.
    ///   - `CGL_OUT_OF_RANGE`: Index is not present.
    public func nodeMetadataKeyAt(target: NodeId, index: Int) throws -> String {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_node_metadata_key_at(nativeHandle, target.native, index, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: CChar(0))
        try CglError.check(cgl_graph_node_metadata_key_at(nativeHandle, target.native, index, bufValue, capacity0, &count0))
        return cglText(bufValue, count: min(count0, capacity0))
    }

    /// Returns the number of metadata keys stored on a target node.
    ///
    /// A valid target with no metadata keys returns success and count 0.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter target: Node ID to query. Must be valid and active.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Target is invalid or removed.
    public func nodeMetadataKeyCount(target: NodeId) throws -> Int {
        let nativeHandle = try owner.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_node_metadata_key_count(nativeHandle, target.native, &outCount))
        return outCount
    }

    /// Lists nodes that have at least one metadata key.
    ///
    /// Retrieve each node's keys with cgl_graph_node_metadata_key_at and each value with cgl_graph_node_metadata_get.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func nodeMetadataNodes() throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_node_metadata_nodes(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufNodes = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_graph_node_metadata_nodes(nativeHandle, bufNodes, capacity0, &count0))
        return try cglArray(bufNodes, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Sets UTF-8 metadata on a target node.
    ///
    /// Key and value are byte buffers; neither needs to be NUL-terminated. A key must be non-empty. A zero-length value is allowed and stores an empty string. Metadata is stored as graph-owned metadata and follows graph compact / clone remapping.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter target: Node ID to annotate. Must be valid and active.
    /// - Parameter key: Metadata key bytes.
    /// - Parameter value: Metadata value bytes.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Target is invalid or removed.
    ///   - `CGL_OUT_OF_RANGE`: A text length exceeds the native signed int range.
    public func nodeMetadataSet(target: NodeId, key: String, value: String? = nil) throws {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cKey = arena.cString(key)
        let cValue = value.map { arena.cString($0) }
        try arena.validate()
        try CglError.check(cgl_graph_node_metadata_set(nativeHandle, target.native, cKey, key.utf8.count, cValue, (value?.utf8.count ?? 0)))
    }

    /// Removes one metadata key from a target node.
    ///
    /// Idempotent: removing a missing key is a successful no-op.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter target: Node ID to modify. Must be valid and active.
    /// - Parameter key: Metadata key bytes.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Target is invalid or removed.
    ///   - `CGL_OUT_OF_RANGE`: A text length exceeds the native signed int range.
    public func nodeMetadataUnset(target: NodeId, key: String) throws {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cKey = arena.cString(key)
        try arena.validate()
        try CglError.check(cgl_graph_node_metadata_unset(nativeHandle, target.native, cKey, key.utf8.count))
    }

    /// Copies kind, visibility, color, material and annotation flags of many nodes in one call.
    ///
    /// Only the columns named in fields are read. The status is always filled. A node that is invalid or removed fails only its own row. The material handle is valid in this graph only and is equal for nodes that share a definition.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter fields: Combination of node row field flags; zero reads kind only.
    public func nodeRows(nodes: [NodeId]? = nil, fields: NodeRowField) throws -> [NodeRow] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cNodes = nodes.flatMap { arena.copy($0.map { $0.native }) }
        try arena.validate()
        let batchCount = (nodes?.count ?? 0)
        let bufRows = arena.allocate(batchCount + 0, repeating: cgl_node_row_t())
        try CglError.check(cgl_graph_node_rows(nativeHandle, cNodes, (nodes?.count ?? 0), UInt32(truncatingIfNeeded: fields.rawValue), bufRows))
        return try cglArray(bufRows, count: batchCount + 0).map { try NodeRow(native: $0) }
    }

    /// Returns the durable UID of an active node.
    ///
    /// UIDs are scoped to a graph lineage. Resolve a UID only against the matching graph; the returned graph-local node ID may change after graph loading or compaction.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter node: Node ID to inspect.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The node ID is invalid or inactive.
    public func nodeUid(node: NodeId) throws -> GraphUid {
        let nativeHandle = try owner.requireHandle()
        var outUid = cgl_graph_uid_t()
        try CglError.check(cgl_graph_node_uid(nativeHandle, node.native, &outUid))
        return GraphUid(native: outUid)
    }

    /// Sets the authored visibility of a node.
    ///
    /// Nodes are visible by default. Setting is_visible to 1 removes a hidden override; setting it to 0 stores one in the native visibility layer. This attribute belongs to the graph and survives supported revision copies. It does not hide every occurrence of a different node that references this definition; use reference visibility for occurrence-specific control.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter node: Active graph-local node ID.
    /// - Parameter isVisible: Must be 0 or 1.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The node is invalid or removed.
    public func nodeVisibilitySet(node: NodeId, isVisible: Bool) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_graph_node_visibility_set(nativeHandle, node.native, (isVisible ? 1 : 0)))
    }

    /// Copies active graph nodes selected by a kind mask.
    ///
    /// Results are grouped in ascending cgl_node_kind_t order. Order within a kind is the native definition order and is stable while graph is not mutated. Removed nodes are omitted. A zero mask produces an empty result.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter kindMask: Bitwise OR of (UINT64_C(1) << CGL_KIND_*) bits.
    public func nodes(kindMask: NodeKindSet) throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_nodes(nativeHandle, UInt64(truncatingIfNeeded: kindMask.rawValue), nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufNodes = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_graph_nodes(nativeHandle, UInt64(truncatingIfNeeded: kindMask.rawValue), bufNodes, capacity0, &count0))
        return try cglArray(bufNodes, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Returns a computed oriented bounding box for a node.
    ///
    /// The box is computed from the current graph state.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter node: Node ID to query. Must be valid and active.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Node is invalid or removed.
    ///   - `CGL_GEOMETRY_INVALID`: An oriented box could not be computed.
    public func obbGetTds(node: NodeId) throws -> GraphObb {
        let nativeHandle = try owner.requireHandle()
        var outObb = cgl_graph_obb_t()
        try CglError.check(cgl_graph_obb_get_tds(nativeHandle, node.native, &outObb))
        return GraphObb(native: outObb)
    }

    /// Returns the number of active (non-removed) occurrences in the graph.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func occurrenceCount() throws -> Int {
        let nativeHandle = try owner.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_occurrence_count(nativeHandle, &outCount))
        return outCount
    }

    /// Returns the number of active (non-removed) products in the graph.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func productCount() throws -> Int {
        let nativeHandle = try owner.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_product_count(nativeHandle, &outCount))
        return outCount
    }

    /// Resolves a durable reference UID to its current graph-local reference ID.
    ///
    /// The UID is scoped to a graph lineage. The caller must provide the matching graph. A valid UID that is absent or inactive in that graph returns CGL_NOT_FOUND.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter uid: Durable reference UID to resolve.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The valid UID is absent or inactive.
    public func refFromUid(uid: GraphRefUid) throws -> RefId {
        let nativeHandle = try owner.requireHandle()
        var outRef = cgl_ref_id_t()
        try CglError.check(cgl_graph_ref_from_uid(nativeHandle, uid.native, &outRef))
        return try RefId(native: outRef)
    }

    /// Returns the durable UID of an active reference.
    ///
    /// UIDs are scoped to a graph lineage. Resolve a UID only against the matching graph; the returned graph-local reference ID may change after graph loading or compaction.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter ref: Reference ID to inspect.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The reference ID is invalid or inactive.
    public func refUid(ref: RefId) throws -> GraphRefUid {
        let nativeHandle = try owner.requireHandle()
        var outUid = cgl_graph_ref_uid_t()
        try CglError.check(cgl_graph_ref_uid(nativeHandle, ref.native, &outUid))
        return GraphRefUid(native: outUid)
    }

    /// Sets the authored visibility of a topology or occurrence reference.
    ///
    /// References are visible by default. Setting is_visible to 1 removes a hidden override; setting it to 0 stores one in the native visibility layer. Reference visibility controls this particular use, leaving other uses of the same definition independent. It does not change node visibility.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter ref: Active graph-local reference ID.
    /// - Parameter isVisible: Must be 0 or 1.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The reference is invalid or removed.
    public func refVisibilitySet(ref: RefId, isVisible: Bool) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_graph_ref_visibility_set(nativeHandle, ref.native, (isVisible ? 1 : 0)))
    }

    /// Copies active graph references selected by a reference-kind mask.
    ///
    /// Results are grouped in ascending cgl_ref_kind_t order. Order within a kind is the native reference-table order and is stable while graph is not mutated. Removed references are omitted.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter refKindMask: Bitwise OR of (UINT64_C(1) << CGL_REF_KIND_*) bits.
    public func refs(refKindMask: RefKindSet) throws -> [RefId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_refs(nativeHandle, UInt64(truncatingIfNeeded: refKindMask.rawValue), nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufRefs = arena.allocate(capacity0 * 1, repeating: cgl_ref_id_t())
        try CglError.check(cgl_graph_refs(nativeHandle, UInt64(truncatingIfNeeded: refKindMask.rawValue), bufRefs, capacity0, &count0))
        return try cglArray(bufRefs, count: min(count0, capacity0)).map { try RefId(native: $0) }
    }

    /// Captures the graph as an immutable native revision.
    ///
    /// A revision retains persistent topology, geometry, and registered revision components independently of later changes to graph. Transient caches are rebuilt when needed. The graph must satisfy native revision validation.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_TOPOLOGY_INVALID`: Native revision validation failed.
    ///   - `CGL_UNSUPPORTED`: A persistent component cannot be captured.
    ///   - `CGL_NOT_DONE`: Native copy or hash construction failed.
    public func revisionCreate() throws -> GraphRevision {
        let nativeHandle = try owner.requireHandle()
        var outRevision: OpaquePointer? = nil
        try CglError.check(cgl_graph_revision_create(nativeHandle, &outRevision))
        return GraphRevision(adopting: outRevision!)
    }

    /// Copies all active root products.
    ///
    /// Root products are the document roots: products not referenced by any active occurrence that were added with cgl_topo_append_document_root.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func rootProducts() throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_graph_root_products(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufRootProducts = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_graph_root_products(nativeHandle, bufRootProducts, capacity0, &count0))
        return try cglArray(bufRootProducts, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Returns the number of active (non-removed) shells in the graph.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func shellCount() throws -> Int {
        let nativeHandle = try owner.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_shell_count(nativeHandle, &outCount))
        return outCount
    }

    /// Returns the number of active (non-removed) solids in the graph.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func solidCount() throws -> Int {
        let nativeHandle = try owner.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_solid_count(nativeHandle, &outCount))
        return outCount
    }

    /// Reads the native document length-unit context in one call. An unset graph reports unknown units and zero scale. No meter default is inferred.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func unitsGet() throws -> GraphUnitsGetResult {
        let nativeHandle = try owner.requireHandle()
        var outState = cgl_unit_state_t(rawValue: 0)
        var outLengthUnitToMeter: Double = 0
        try CglError.check(cgl_graph_units_get(nativeHandle, &outState, &outLengthUnitToMeter))
        return GraphUnitsGetResult(state: try UnitState(native: outState), lengthUnitToMeter: outLengthUnitToMeter)
    }

    /// Sets the native document length-unit context without scaling geometry. Units are retained by native graph copies, revisions, snapshots, and packages.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter state: Known, unknown, or mixed unit state.
    /// - Parameter lengthUnitToMeter: Finite positive scale for known units; zero for unknown or mixed units.
    public func unitsSet(state: UnitState, lengthUnitToMeter: Double) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_graph_units_set(nativeHandle, state.native, lengthUnitToMeter))
    }

    /// Returns the number of active (non-removed) vertices in the graph.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func vertexCount() throws -> Int {
        let nativeHandle = try owner.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_vertex_count(nativeHandle, &outCount))
        return outCount
    }

    /// Returns the number of active (non-removed) wires in the graph.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func wireCount() throws -> Int {
        let nativeHandle = try owner.requireHandle()
        var outCount: Int = 0
        try CglError.check(cgl_graph_wire_count(nativeHandle, &outCount))
        return outCount
    }

    /// Copies the visible and hidden spans of the edges under a root.
    ///
    /// Edges of the root are split at every visibility change, so each span is wholly visible or wholly hidden for the given viewing direction. Spans are ordered by edge in first-use traversal order, then by parameter. An edge placed several times gives one group per placement. A span whose chord is not longer than linear_tolerance, such as the strip around a silhouette vertex, is merged into its neighbor, so no span is shorter than the tolerance unless it is the whole edge. Edges that are not classified (edges between faces on the same surface, when ignore_same_domain is 1) give no span. Faces occlude; silhouette curves of curved faces are not reported.
    ///
    /// The fill writes whole records, so the caller need not initialize them. Do not modify the graph between the two calls.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root is invalid or removed.
    ///   - `CGL_UNSUPPORTED`: The root references geometry in another graph, or an edge or face type is not supported by the visibility computation. The message names the first reason; no spans are written.
    ///   - `CGL_GEOMETRY_INVALID`: The visibility of a span could not be resolved.
    public func hlrSpans(options: TopoHlrSpanOptions = TopoHlrSpanOptions()) throws -> [TopoHlrSpan] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.native)
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_hlr_spans(nativeHandle, cOptions, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufSpans = arena.allocate(capacity0 * 1, repeating: cgl_topo_hlr_span_t())
        try CglError.check(cgl_topo_hlr_spans(nativeHandle, cOptions, bufSpans, capacity0, &count0))
        return try cglArray(bufSpans, count: min(count0, capacity0)).map { try TopoHlrSpan(native: $0) }
    }

    /// Intersects two faces of one graph and keeps the resulting curves.
    ///
    /// The faces are face definition nodes found below root (any node whose subtree reaches each face exactly once) and are placed by the placements of that subtree; to place a face explicitly, transform it first. Each result segment is a new 3D curve in the root's coordinates and each branch a new face curve; both are added to the graph as geometry, so this call mutates the graph. Read the vertex, branch and segment lists with the copy functions below. They stay available until the next call on this graph and are not copied to another graph. Faces that do not meet give success, a complete result and zero segments.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter root: Active node whose subtree contains both faces.
    /// - Parameter firstFace: Face node below root.
    /// - Parameter secondFace: Face node below root, different from first_face.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root or a face is invalid or removed, or a face is not below root.
    ///   - `CGL_WRONG_KIND`: A face node is not a face.
    ///   - `CGL_UNSUPPORTED`: A face is reached more than once below root, or the surface pair is not supported.
    ///   - `CGL_GEOMETRY_INVALID`: A face has no surface, or the numerical intersection failed.
    ///   - `CGL_TOPOLOGY_INVALID`: The intersection result could not be stored in the graph.
    public func intersectFaces(root: NodeId, firstFace: NodeId, secondFace: NodeId, options: TopoFaceIntersectionOptions? = nil) throws -> TopoFaceIntersectionResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outResult = cgl_topo_face_intersection_result_t()
        cgl_topo_face_intersection_result_init(&outResult)
        try CglError.check(cgl_topo_intersect_faces(nativeHandle, root.native, firstFace.native, secondFace.native, cOptions, &outResult))
        return try TopoFaceIntersectionResult(native: outResult)
    }

    /// Writes a graph as an ODE file or package.
    ///
    /// A single file excludes names, colors, transient caches and revision history. A package additionally keeps names, colors and PMI definitions with their targets. An existing file may be overwritten; a failure can leave a partial file.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter path: Nonempty NUL-terminated UTF-8 filesystem path.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_IO_ERROR`: The writer failed.
    public func ioOdeWrite(path: String, options: IoOdeWriteOptions? = nil) throws {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPath = arena.cString(path)
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        try CglError.check(cgl_io_ode_write(nativeHandle, cPath, cOptions))
    }

    /// Writes a graph as a single-file ODE.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter options: The kind must be FILE.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_IO_ERROR`: The writer failed.
    public func ioOdeWriteMemory(options: IoOdeWriteOptions? = nil) throws -> [UInt8] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_io_ode_write_memory(nativeHandle, cOptions, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufData = arena.allocate(capacity0 * 1, repeating: UInt8(0))
        try CglError.check(cgl_io_ode_write_memory(nativeHandle, cOptions, bufData, capacity0, &count0))
        return cglArray(bufData, count: min(count0, capacity0))
    }

    /// Places a child under a product and returns the new occurrence reference.
    ///
    /// Creates an occurrence whose child is child and a reference from parent_product to it carrying placement. The placement belongs to the returned occurrence reference. Linking the same child again creates another occurrence and reference.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter parentProduct: Active product node ID that receives the placement.
    /// - Parameter placement: Local placement of the child within the parent.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: parent_product or child is invalid or removed.
    ///   - `CGL_WRONG_KIND`: parent_product is not a product, or child has an unsupported kind.
    ///   - `CGL_GEOMETRY_INVALID`: Placement is singular or not a similarity.
    public func linkProduct(parentProduct: NodeId, child: NodeId, placement: Transform3) throws -> RefId {
        let nativeHandle = try owner.requireHandle()
        var outRef = cgl_ref_id_t()
        try CglError.check(cgl_topo_link_product(nativeHandle, parentProduct.native, child.native, placement.native, &outRef))
        return try RefId(native: outRef)
    }

    /// Returns the number of coedges in a loop.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter loop: Loop node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Loop is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Loop is not a loop.
    public func loopCoedgeCount(loop: NodeId) throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        var outCount: UInt32 = 0
        try CglError.check(cgl_topo_loop_coedge_count(nativeHandle, loop.native, &outCount))
        return outCount
    }

    /// Returns the face a loop belongs to.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter loop: Loop node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Loop is invalid, removed, or not a loop, or the loop is free (not owned by any face).
    public func loopFaceOf(loop: NodeId) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        var outFace = cgl_node_id_t()
        try CglError.check(cgl_topo_loop_face_of(nativeHandle, loop.native, &outFace))
        return try NodeId(native: outFace)
    }

    /// Returns whether a loop is topologically closed.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter loop: Loop node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Loop is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Loop is not a loop.
    public func loopIsClosed(loop: NodeId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsClosed: Int32 = 0
        try CglError.check(cgl_topo_loop_is_closed(nativeHandle, loop.native, &outIsClosed))
        return (outIsClosed != 0)
    }

    /// Copies loop scalar data into view.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter loop: Active Loop node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The loop is invalid or removed.
    ///   - `CGL_WRONG_KIND`: The ID is not a loop.
    public func loopView(loop: NodeId) throws -> LoopView {
        let nativeHandle = try owner.requireHandle()
        var outView = cgl_loop_view_t()
        cgl_loop_view_init(&outView)
        try CglError.check(cgl_topo_loop_view(nativeHandle, loop.native, &outView))
        return try LoopView(native: outView)
    }

    /// Copies the active loops directly owned by a face.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter face: Face node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Face is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Face is not a face.
    public func loopsOfFace(face: NodeId) throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_loops_of_face(nativeHandle, face.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufLoops = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_topo_loops_of_face(nativeHandle, face.native, bufLoops, capacity0, &count0))
        return try cglArray(bufLoops, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Creates a detached face edge use with explicit pcurve parameters.
    ///
    /// Attach it to a loop before using it in a completed face.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter edge: Active shared edge node ID.
    /// - Parameter pcurveId: Pcurve geometry ID in this graph.
    /// - Parameter first: Pcurve parameter at the canonical edge start.
    /// - Parameter last: Pcurve parameter at the canonical edge end; may decrease.
    /// - Parameter orientation: Forward or Reversed traversal direction.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: An input is invalid or removed.
    ///   - `CGL_WRONG_KIND`: The edge ID has another kind.
    ///   - `CGL_TOPOLOGY_INVALID`: The use was rejected.
    public func makeCoedge(edge: NodeId, pcurveId: Curve2dId, first: Double, last: Double, orientation: Orientation) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        var outCoedge = cgl_node_id_t()
        try CglError.check(cgl_topo_make_coedge(nativeHandle, edge.native, pcurveId.native, first, last, orientation.native, &outCoedge))
        return try NodeId(native: outCoedge)
    }

    /// Creates a compound in the graph from a span of mixed-kind (child, orientation) pairs.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A child NodeId is invalid or removed.
    ///   - `CGL_WRONG_KIND`: A child NodeId does not have the expected kind.
    public func makeCompound(info: TopoMakeCompoundInfo = TopoMakeCompoundInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outCompound = cgl_node_id_t()
        try CglError.check(cgl_topo_make_compound(nativeHandle, cInfo, &outCompound))
        return try NodeId(native: outCompound)
    }

    /// Creates a compsolid in the graph from a span of (solid, orientation) pairs.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A child NodeId is invalid or removed.
    ///   - `CGL_WRONG_KIND`: A child NodeId does not have the expected kind.
    public func makeCompsolid(info: TopoMakeCompsolidInfo = TopoMakeCompsolidInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outCompsolid = cgl_node_id_t()
        try CglError.check(cgl_topo_make_compsolid(nativeHandle, cInfo, &outCompsolid))
        return try NodeId(native: outCompsolid)
    }

    /// Creates an edge in the graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: start_vertex and end_vertex must be valid, active vertex NodeIds. curve may be CGL_CURVE_ID_INVALID for a degenerate edge.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A vertex NodeId is invalid or removed.
    ///   - `CGL_WRONG_KIND`: A vertex NodeId is not a vertex.
    public func makeEdge(info: TopoMakeEdgeInfo = TopoMakeEdgeInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outEdge = cgl_node_id_t()
        try CglError.check(cgl_topo_make_edge(nativeHandle, cInfo, &outEdge))
        return try NodeId(native: outEdge)
    }

    /// Creates a face in the graph from a surface, outer wire, and optional inner wires.
    ///
    /// Creates independent owned Loops and CoEdges sharing the input edges. The wires remain reusable. Inputs must describe simple closed boundaries in one bounded surface chart with a unique outer region and immediate holes. Stored 2D curves on the surface (pcurves) are projected from the 3D curves. Inputs without a usable 3D curve are rejected; use explicit coedge construction for supplied pcurves. On periodic surfaces the UV placements are made consistent. Region, boundary and curve-on-surface checks must accept the result. Ordinary region or boundary rejection retires the newly created Face, Loops and CoEdges; input wires, edge uses and geometry remain usable and the output is unchanged. Exceptions or rejected retirement can leave construction records in the supplied graph; use a private candidate and discard it on failure.
    ///
    /// An invalid outer_wire selects the natural bounds of the surface: the parameter rectangle of a finite surface patch, or the complete support of a closed surface (sphere, torus, closed spline) without boundary loops. The rectangle gets one boundary loop built from the four boundary iso-curves, which stay in the graph as geometry. Infinite surfaces, surfaces closed in one direction (cylinder, cone, partial torus) and boundary sides collapsed to a point are CGL_UNSUPPORTED; trim such a surface or supply wires.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Surface must be a valid surface ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Natural bounds requested for an infinite, seamed or degenerate surface.
    ///   - `CGL_NOT_FOUND`: A wire NodeId is invalid or removed.
    ///   - `CGL_WRONG_KIND`: A wire NodeId is not a wire.
    ///   - `CGL_OUT_OF_RANGE`: The inner-wire count exceeds the supported limit.
    ///   - `CGL_TOPOLOGY_INVALID`: Region or boundary admission rejected the inputs.
    ///   - `CGL_ERROR`: Native retirement of new construction records was rejected.
    public func makeFace(info: TopoMakeFaceInfo = TopoMakeFaceInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outFace = cgl_node_id_t()
        try CglError.check(cgl_topo_make_face(nativeHandle, cInfo, &outFace))
        return try NodeId(native: outFace)
    }

    /// Creates a face by classifying candidate wires into outer and inner loops.
    ///
    /// Classification of the wires on the surface must establish one bounded outer region with immediate holes, independent of input order. Boundary checks must accept its orientation. The face owns independent Loops and CoEdges sharing the input edges; the original wires remain reusable. Inputs must be simple closed boundaries in one bounded surface chart. Failure handling is as for cgl_topo_make_face.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A Wire node ID is invalid or removed.
    ///   - `CGL_WRONG_KIND`: An input node is not a Wire.
    ///   - `CGL_TOPOLOGY_INVALID`: The native region or boundary checks reject the inputs.
    ///   - `CGL_ERROR`: Native retirement of new construction records was rejected.
    ///   - `CGL_OUT_OF_RANGE`: The boundary use count exceeds the supported limit.
    public func makeFaceFromWiresAuto(options: TopoMakeFaceFromWiresAutoOptions = TopoMakeFaceFromWiresAutoOptions()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outFace = cgl_node_id_t()
        try CglError.check(cgl_topo_make_face_from_wires_auto(nativeHandle, cOptions, &outFace))
        return try NodeId(native: outFace)
    }

    /// Builds an N-side filling patch from edge, support-face, and point constraints.
    ///
    /// Output is a new graph; the input graph is not modified. Unlike cgl_topo_make_filling_tds, each edge may name a support Face for G1/G2 continuity, and extra 3D points can be added as surface constraints.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A selected edge or support face is invalid, removed, or cannot be resolved.
    ///   - `CGL_WRONG_KIND`: A selected edge is not an Edge, or a support node is not a Face.
    ///   - `CGL_GEOMETRY_INVALID`: Filling failed to produce a valid result.
    ///   - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph.
    public func makeFillingPatchTds(options: TopoFillingPatchOptions = TopoFillingPatchOptions()) throws -> TopoMakeFillingPatchTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_topo_make_filling_patch_tds(nativeHandle, cOptions, &outGraph, &outRoot))
        return TopoMakeFillingPatchTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot))
    }

    /// Builds an N-side filling face from ordered boundary edges.
    ///
    /// Output is a new graph; the input graph is not modified.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A selected edge is invalid, removed, or cannot be resolved.
    ///   - `CGL_WRONG_KIND`: A selected NodeId is not an Edge.
    ///   - `CGL_GEOMETRY_INVALID`: Filling failed to produce a valid result.
    ///   - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph.
    public func makeFillingTds(options: TopoFillingOptions = TopoFillingOptions()) throws -> TopoMakeFillingTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_topo_make_filling_tds(nativeHandle, cOptions, &outGraph, &outRoot))
        return TopoMakeFillingTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot))
    }

    /// Projects a graph root with hidden-line removal.
    ///
    /// The output graph contains one root per non-empty requested category. Each category is an edge compound imported into the graph. The call fails with CGL_GEOMETRY_INVALID when every requested category is empty.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root is invalid, removed, or cannot be resolved.
    ///   - `CGL_GEOMETRY_INVALID`: The projection produced no edges for any requested category.
    ///   - `CGL_TOPOLOGY_INVALID`: A projected category could not be ingested into the output graph.
    public func makeHlrProjectionTds(options: TopoHlrOptions = TopoHlrOptions()) throws -> TopoHlrResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.native)
        try arena.validate()
        var outResult = cgl_topo_hlr_result_t()
        cgl_topo_hlr_result_init(&outResult)
        try CglError.check(cgl_topo_make_hlr_projection_tds(nativeHandle, cOptions, &outResult))
        return try TopoHlrResult(native: outResult)
    }

    /// Creates a detached loop from unattached coedges, in the given order.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter coedges: Array of CoEdge node IDs.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A coedge is invalid or inactive.
    ///   - `CGL_WRONG_KIND`: An input is not a coedge.
    ///   - `CGL_TOPOLOGY_INVALID`: The coedges do not form a valid loop in this order, or one already belongs to another loop.
    public func makeLoop(coedges: [NodeId]) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cCoedges = arena.copy(coedges.map { $0.native })
        try arena.validate()
        var outLoop = cgl_node_id_t()
        try CglError.check(cgl_topo_make_loop(nativeHandle, cCoedges, coedges.count, &outLoop))
        return try NodeId(native: outLoop)
    }

    /// Offsets selected features of options->root.
    ///
    /// Output is a new graph; the input graph is not modified. Each selected node may be a Face, Shell, Solid, CompSolid, or Compound. Non-face selections are expanded to their contained faces, and those faces receive selection_offset while unselected faces use base_offset.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root or a selected node is invalid, removed, or cannot be resolved.
    ///   - `CGL_WRONG_KIND`: A selected NodeId cannot be expanded to faces.
    ///   - `CGL_GEOMETRY_INVALID`: Offset failed to produce a valid result.
    ///   - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph.
    public func makeOffsetFeaturesTds(options: TopoOffsetFeaturesOptions = TopoOffsetFeaturesOptions()) throws -> TopoMakeOffsetFeaturesTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_topo_make_offset_features_tds(nativeHandle, cOptions, &outGraph, &outRoot))
        return TopoMakeOffsetFeaturesTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot))
    }

    /// Creates a product definition in the graph.
    ///
    /// When info->root is a valid node ID, the product wraps that topology root with info->placement. Use CGL_NODE_ID_INVALID to create an empty product with no shape root. Add the product to document roots explicitly with cgl_topo_append_document_root.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Info->root identifies a node that is not active.
    public func makeProduct(info: TopoMakeProductInfo = TopoMakeProductInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outProduct = cgl_node_id_t()
        try CglError.check(cgl_topo_make_product(nativeHandle, cInfo, &outProduct))
        return try NodeId(native: outProduct)
    }

    /// Creates a shell in the graph from a span of (face, orientation) pairs.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A child NodeId is invalid or removed.
    ///   - `CGL_WRONG_KIND`: A child NodeId does not have the expected kind.
    public func makeShell(info: TopoMakeShellInfo = TopoMakeShellInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outShell = cgl_node_id_t()
        try CglError.check(cgl_topo_make_shell(nativeHandle, cInfo, &outShell))
        return try NodeId(native: outShell)
    }

    /// Creates a solid in the graph from a span of (shell, orientation) pairs.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A child NodeId is invalid or removed.
    ///   - `CGL_WRONG_KIND`: A child NodeId does not have the expected kind.
    public func makeSolid(info: TopoMakeSolidInfo = TopoMakeSolidInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_topo_make_solid(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Creates a vertex in the graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    public func makeVertex(info: TopoMakeVertexInfo = TopoMakeVertexInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outVertex = cgl_node_id_t()
        try CglError.check(cgl_topo_make_vertex(nativeHandle, cInfo, &outVertex))
        return try NodeId(native: outVertex)
    }

    /// Creates a wire in the graph from an ordered span of (edge, orientation) pairs.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A child NodeId is invalid or removed.
    ///   - `CGL_WRONG_KIND`: A child NodeId does not have the expected kind.
    ///   - `CGL_TOPOLOGY_INVALID`: The oriented edges do not form a connected wire.
    public func makeWire(info: TopoMakeWireInfo = TopoMakeWireInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outWire = cgl_node_id_t()
        try CglError.check(cgl_topo_make_wire(nativeHandle, cInfo, &outWire))
        return try NodeId(native: outWire)
    }

    /// Creates a copy of the shape rooted at root mirrored across a plane.
    ///
    /// Output is a new graph; the input graph is not modified. The mirror plane passes through point with normal normal. The result is outward oriented, so a mirrored solid keeps its positive volume. Document units are kept as for cgl_topo_transformed.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter root: Active topology node of graph to mirror.
    /// - Parameter point: Point on the mirror plane. Must be finite.
    /// - Parameter normal: Mirror plane normal. Must be finite and nonzero; it is normalized.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root is invalid, removed or cannot be resolved.
    ///   - `CGL_GEOMETRY_INVALID`: The reflection was rejected.
    public func mirrored(root: NodeId, point: Point3, normal: Direction3) throws -> TopoMirroredResult {
        let nativeHandle = try owner.requireHandle()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_topo_mirrored(nativeHandle, root.native, point.native, normal.native, &outGraph, &outRoot))
        return TopoMirroredResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot))
    }

    /// Creates a mirrored copy of the shape rooted at root across a plane defined by point and normal.
    ///
    /// Output is a new graph; the input graph is not modified.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter root: NodeId of the shape to mirror. Must be a valid solid, shell, or compound node.
    /// - Parameter point: A point on the mirror plane.
    /// - Parameter normal: Normal direction of the mirror plane (must be finite and non-zero; normalized by the operation).
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root is invalid, removed, or cannot be resolved to a shape.
    ///   - `CGL_GEOMETRY_INVALID`: The mirror operation produced no shape.
    ///   - `CGL_TOPOLOGY_INVALID`: The mirrored shape could not be added to the output graph.
    public func mirroredTds(root: NodeId, point: Point3, normal: Direction3) throws -> TopoMirroredTdsResult {
        let nativeHandle = try owner.requireHandle()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_topo_mirrored_tds(nativeHandle, root.native, point.native, normal.native, &outGraph, &outRoot))
        return TopoMirroredTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot))
    }

    /// Changes the definition referenced by an occurrence.
    ///
    /// Preserves all occurrence references, placements and metadata. Every use of this occurrence definition sees the new child. The previous child remains active; the caller may remove it when no longer needed.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter occurrence: Active occurrence node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: An input node is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Occurrence or child has an unsupported kind.
    public func occurrenceSetChild(occurrence: NodeId, child: NodeId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_occurrence_set_child(nativeHandle, occurrence.native, child.native))
    }

    /// Copies the active occurrences directly owned by a product.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter product: Product node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Product is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Product is not a product.
    public func occurrencesOfProduct(product: NodeId) throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_occurrences_of_product(nativeHandle, product.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufOccurrences = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_topo_occurrences_of_product(nativeHandle, product.native, bufOccurrences, capacity0, &count0))
        return try cglArray(bufOccurrences, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Computes the minimum distance for many placed node pairs in one call.
    ///
    /// Each request is a placed node pair: vertex, edge and face nodes are supports themselves; wire, shell, solid, compound, product and occurrence nodes include every descendant; a placement applies on top of placements below its node; no assembly path is inferred. All requests use the same options. Graph-owned spatial indexes are built once and reused across the batch. A request that cannot be answered sets its row status ( CGL_NOT_FOUND for an invalid or removed node, CGL_INVALID_ARGUMENT for a non-similarity placement, CGL_GEOMETRY_INVALID when native evaluation did not finish) and does not fail the call. All count rows are written.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter requests: Requests.
    public func pairDistances(requests: [TopoDistanceRequest]? = nil, options: TopoDistanceOptions? = nil) throws -> [TopoPairDistanceRow] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cRequests = requests.flatMap { arena.copy($0.map { $0.native }) }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        let batchCount = (requests?.count ?? 0)
        let bufRows = arena.allocate(batchCount + 0, repeating: cgl_topo_pair_distance_row_t())
        try CglError.check(cgl_topo_pair_distances(nativeHandle, cRequests, (requests?.count ?? 0), cOptions, bufRows))
        return try cglArray(bufRows, count: batchCount + 0).map { try TopoPairDistanceRow(native: $0) }
    }

    /// Computes the minimum distance for many placed node pairs.
    ///
    /// Request, row and status rules are those of cgl_topo_pair_distances, with these differences: A placement must be rigid. A placement that scales or mirrors sets CGL_UNSUPPORTED in its row. options->use_bounding_boxes is ignored. options->max_threads above 1 allows parallel evaluation. options->source must be CGL_TOPO_GEOMETRY_SOURCE_EXACT or CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT. The other values fail the call with CGL_UNSUPPORTED. options->solution_tolerance sets how close to the best distance another support pair must be to count in solution_count. When options->use_solid_containment is nonzero and the shapes do not touch, a vertex of one shape inside a solid of the other gives distance zero and has_solid_intersection 1. The supports are that vertex point on the solid ( CGL_TOPO_SUPPORT_SOLID) and on the vertex. Touching or crossing shapes also give distance zero, with has_solid_intersection 0. completion is always CGL_TOPO_DISTANCE_COMPLETE. solution_count is the number of support pairs found and processed_count is 1. rejected_count, skipped_count, unbounded_rejected_count, kernel_failed_count, containment_indeterminate_count and slot_failed are 0. mesh_element of both supports is 0 and their source is exact. A support on an edge has has_parameter 1, a support on a face has has_uv 1, and a vertex support has neither. Face parameters refer to the rebuilt surface's parameterization, which can differ from the graph surface's. Support points next to a curved surface come from an iteration that bounds the distance by solution_tolerance but the position only by about the square root of solution_tolerance times the radius of curvature; compare them with that looser bound. A seam, pole or degenerate edge exists only in the rebuilt shape. The row status is CGL_TOPOLOGY_INVALID only when no owning face maps to the graph.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter requests: Requests.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Options->source is neither EXACT nor PREFER_EXACT.
    public func pairDistancesTds(requests: [TopoDistanceRequest]? = nil, options: TopoDistanceOptions? = nil) throws -> [TopoPairDistanceRow] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cRequests = requests.flatMap { arena.copy($0.map { $0.native }) }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        let batchCount = (requests?.count ?? 0)
        let bufRows = arena.allocate(batchCount + 0, repeating: cgl_topo_pair_distance_row_t())
        try CglError.check(cgl_topo_pair_distances_tds(nativeHandle, cRequests, (requests?.count ?? 0), cOptions, bufRows))
        return try cglArray(bufRows, count: batchCount + 0).map { try TopoPairDistanceRow(native: $0) }
    }

    /// Returns the parameter range of an edge or coedge.
    ///
    /// An edge range is in its 3D curve's parameter space. A coedge range is in the parameter space of its 2D curve on the parent face surface (pcurve). No conversion is implied. Missing curve geometry returns NOT_FOUND without writing either output.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter node: Graph-local edge or coedge NodeId.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Node is invalid or removed, or has no native curve parameters.
    ///   - `CGL_WRONG_KIND`: Node is not an edge or coedge.
    public func paramRange(node: NodeId) throws -> TopoParamRangeResult {
        let nativeHandle = try owner.requireHandle()
        var outFirst: Double = 0
        var outLast: Double = 0
        try CglError.check(cgl_topo_param_range(nativeHandle, node.native, &outFirst, &outLast))
        return TopoParamRangeResult(first: outFirst, last: outLast)
    }

    /// Lists every active native PMI definition, including definitions without targets.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func pmiDefinitions() throws -> [PmiId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_pmi_definitions(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufIds = arena.allocate(capacity0 * 1, repeating: cgl_pmi_id_t())
        try CglError.check(cgl_pmi_definitions(nativeHandle, bufIds, capacity0, &count0))
        return try cglArray(bufIds, count: min(count0, capacity0)).map { try PmiId(native: $0) }
    }

    /// Replaces a dimension's authored scalar, visibility and lock state. While the stored record has is_locked set, any change other than the one that clears is_locked is rejected.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter id: Graph-local active dimension ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The ID is not active in this graph.
    ///   - `CGL_WRONG_KIND`: The ID does not denote a dimension.
    ///   - `CGL_ERROR`: Native store rejected a locked edit.
    public func pmiDimensionChange(id: PmiId, dimension: PmiDimension = PmiDimension()) throws {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cDimension = arena.store(dimension.native)
        try arena.validate()
        try CglError.check(cgl_pmi_dimension_change(nativeHandle, id.native, cDimension))
    }

    /// Creates one dimension with its semantic type, optional name and all targets. The complete request is validated before insertion. Editing locks apply after the targets have been inserted.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: Invalid scalar, semantic type, target domain, selector or path.
    ///   - `CGL_NOT_FOUND`: A geometry/frame/topology target or path node is not active.
    ///   - `CGL_ERROR`: Insertion was rejected.
    public func pmiDimensionCreate(info: PmiDimensionCreateInfo) throws -> PmiId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_pmi_id_t()
        try CglError.check(cgl_pmi_dimension_create(nativeHandle, cInfo, &outId))
        return try PmiId(native: outId)
    }

    /// Copies an authored dimension scalar. Query its name with cgl_pmi_name_get.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter id: Graph-local active dimension ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The ID is not active in this graph.
    ///   - `CGL_WRONG_KIND`: The ID does not denote a dimension.
    public func pmiDimensionGet(id: PmiId) throws -> PmiDimension {
        let nativeHandle = try owner.requireHandle()
        var outDimension = cgl_pmi_dimension_t()
        cgl_pmi_dimension_init(&outDimension)
        try CglError.check(cgl_pmi_dimension_get(nativeHandle, id.native, &outDimension))
        return try PmiDimension(native: outDimension)
    }

    /// Copies a dimension's authored semantic type. A dimension without a type returns LOCATION_NONE.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter id: Active graph-local dimension ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The definition is not active in this graph.
    ///   - `CGL_WRONG_KIND`: The ID does not denote a dimension.
    public func pmiDimensionTypeGet(id: PmiId) throws -> PmiDimensionType {
        let nativeHandle = try owner.requireHandle()
        var outType = cgl_pmi_dimension_type_t(rawValue: 0)
        try CglError.check(cgl_pmi_dimension_type_get(nativeHandle, id.native, &outType))
        return try PmiDimensionType(native: outType)
    }

    /// Sets a dimension's semantic type and keeps all other fields. A locked definition rejects a changed type; an identical type is a no-op. A semantic type does not guarantee that a viewer supports its presentation.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter id: Active graph-local dimension ID.
    /// - Parameter type: Authored dimension type; must be a declared enumerator.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The definition is not active in this graph.
    ///   - `CGL_WRONG_KIND`: The ID does not denote a dimension.
    ///   - `CGL_ERROR`: The native store rejected a locked edit.
    public func pmiDimensionTypeSet(id: PmiId, type: PmiDimensionType) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_pmi_dimension_type_set(nativeHandle, id.native, type.native))
    }

    /// Copies an authored PMI definition's UTF-8 name.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter id: Active graph-local PMI definition ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The definition is not active in this graph.
    public func pmiNameGet(id: PmiId) throws -> String {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_pmi_name_get(nativeHandle, id.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufName = arena.allocate(capacity0 * 1, repeating: CChar(0))
        try CglError.check(cgl_pmi_name_get(nativeHandle, id.native, bufName, capacity0, &count0))
        return cglText(bufName, count: max(0, min(count0, capacity0) - 1))
    }

    /// Replaces an authored PMI definition's UTF-8 name without changing its other fields. An editing lock rejects changed names.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter id: Active graph-local PMI definition ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: Graph or ID is invalid.
    ///   - `CGL_NOT_FOUND`: The definition is not active in this graph.
    ///   - `CGL_ERROR`: Native store rejected a locked edit.
    public func pmiNameSet(id: PmiId, name: String) throws {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cName = arena.cString(name)
        try arena.validate()
        try CglError.check(cgl_pmi_name_set(nativeHandle, id.native, cName))
    }

    /// Deletes an unlocked PMI definition only when it has no target relations. Remove relations first; target geometry is never deleted by this call.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter id: Active graph-local PMI ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The ID is not active in this graph.
    ///   - `CGL_ERROR`: Native removal rejected a locked or referenced definition.
    public func pmiRemove(id: PmiId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_pmi_remove(nativeHandle, id.native))
    }

    /// Adds one topology or supplemental geometry target to an ordered set. The native layer returns an existing binding for an identical target. The binding is definition-wide; see cgl_pmi_target_add_path for an assembly occurrence.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter id: Active graph-local PMI definition ID.
    /// - Parameter target: TOPOLOGY requires one active node/ref; SUPPLEMENTAL requires invalid node/ref, an active geometry key, a supported selector and an optional active sketch frame.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The PMI, geometry, frame, or topology target is not active.
    ///   - `CGL_ERROR`: Native layer rejected a locked definition or target.
    public func pmiTargetAdd(id: PmiId, target: PmiTarget? = nil) throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cTarget = target.map { arena.store($0.native) }
        try arena.validate()
        var outBinding: UInt32 = 0
        try CglError.check(cgl_pmi_target_add(nativeHandle, id.native, cTarget, &outBinding))
        return outBinding
    }

    /// Adds an occurrence-qualified target without changing the authored dimension. Definition-wide targets need no path (see cgl_pmi_target_add ); an occurrence-specific target needs its complete path. The path starts at its traversal root and ends at the target node or reference. Each step must identify one direct child at its sibling index. Ambiguous steps are rejected. An identical binding is a no-op.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter id: Active graph-local PMI definition ID.
    /// - Parameter target: TOPOLOGY with one active node/ref. Supplemental targets have no occurrence path; use cgl_pmi_target_add.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The PMI, target or path node is not active.
    ///   - `CGL_ERROR`: The definition or target is locked.
    public func pmiTargetAddPath(id: PmiId, target: PmiTarget, steps: [PmiTargetStep]) throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cTarget = arena.store(target.native)
        let cSteps = arena.copy(steps.map { $0.native })
        try arena.validate()
        var outBinding: UInt32 = 0
        try CglError.check(cgl_pmi_target_add_path(nativeHandle, id.native, cTarget, cSteps, steps.count, &outBinding))
        return outBinding
    }

    /// Copies the path of a resolved binding. Definition-wide bindings return zero steps. Local IDs and binding handles must be resolved again after graph copy or restore. An unresolved binding returns NOT_FOUND; inspect its state with cgl_pmi_targets. An insufficient array is left unchanged.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter binding: Nonzero graph-local target binding handle.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The binding is absent or unresolved.
    public func pmiTargetPathGet(binding: UInt32) throws -> [PmiTargetStep] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_pmi_target_path_get(nativeHandle, binding, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufSteps = arena.allocate(capacity0 * 1, repeating: cgl_pmi_target_step_t())
        try CglError.check(cgl_pmi_target_path_get(nativeHandle, binding, bufSteps, capacity0, &count0))
        return try cglArray(bufSteps, count: min(count0, capacity0)).map { try PmiTargetStep(native: $0) }
    }

    /// Removes one unlocked target binding without removing its PMI definition.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter binding: Nonzero graph-local handle returned by cgl_pmi_target_add.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The binding does not exist in this graph.
    ///   - `CGL_ERROR`: Native layer rejected removal of a locked binding.
    public func pmiTargetRemove(binding: UInt32) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_pmi_target_remove(nativeHandle, binding))
    }

    /// Copies ordered topology/supplemental target bindings, including unresolved keys.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter id: Active graph-local PMI ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The PMI ID is not active.
    public func pmiTargets(id: PmiId) throws -> [PmiTarget] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_pmi_targets(nativeHandle, id.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufTargets = arena.allocate(capacity0 * 1, repeating: cgl_pmi_target_t())
        try CglError.check(cgl_pmi_targets(nativeHandle, id.native, bufTargets, capacity0, &count0))
        return try cglArray(bufTargets, count: min(count0, capacity0)).map { try PmiTarget(native: $0) }
    }

    /// Computes the minimum distance from many world-space points to one placed node.
    ///
    /// Node, placement and option rules are those of cgl_topo_pair_distances; with the default options a point inside a solid has distance zero. The node's spatial index is built once for the batch. A point that cannot be answered sets its row status ( CGL_INVALID_ARGUMENT for a non-finite point, CGL_GEOMETRY_INVALID when native evaluation did not finish) and does not fail the call. An invalid node or placement fails the whole call.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter node: Active node of graph.
    /// - Parameter points: Points.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Node is invalid or removed.
    public func pointDistances(node: NodeId, placement: Transform3? = nil, points: [Point3]? = nil, options: TopoDistanceOptions? = nil) throws -> [TopoPointDistanceRow] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPlacement = placement.map { arena.store($0.native) }
        let cPoints = points.flatMap { arena.copy($0.map { $0.native }) }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        let batchCount = (points?.count ?? 0)
        let bufRows = arena.allocate(batchCount + 0, repeating: cgl_topo_point_distance_row_t())
        try CglError.check(cgl_topo_point_distances(nativeHandle, node.native, cPlacement, cPoints, (points?.count ?? 0), cOptions, bufRows))
        return try cglArray(bufRows, count: batchCount + 0).map { try TopoPointDistanceRow(native: $0) }
    }

    /// Computes the minimum distance from many points to one placed node.
    ///
    /// Rules are those of cgl_topo_point_distances and cgl_topo_pair_distances_tds. With default options a point inside a solid has distance zero and a support of kind CGL_TOPO_SUPPORT_SOLID at the query point.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter node: Active node of graph.
    /// - Parameter placement: Must be a rigid motion.
    /// - Parameter points: Points.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Node is invalid or removed.
    ///   - `CGL_UNSUPPORTED`: Mesh geometry source or a scaling or mirroring placement.
    ///   - `CGL_GEOMETRY_INVALID`: Node cannot be rebuilt as a shape.
    public func pointDistancesTds(node: NodeId, placement: Transform3? = nil, points: [Point3]? = nil, options: TopoDistanceOptions? = nil) throws -> [TopoPointDistanceRow] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPlacement = placement.map { arena.store($0.native) }
        let cPoints = points.flatMap { arena.copy($0.map { $0.native }) }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        let batchCount = (points?.count ?? 0)
        let bufRows = arena.allocate(batchCount + 0, repeating: cgl_topo_point_distance_row_t())
        try CglError.check(cgl_topo_point_distances_tds(nativeHandle, node.native, cPlacement, cPoints, (points?.count ?? 0), cOptions, bufRows))
        return try cglArray(bufRows, count: batchCount + 0).map { try TopoPointDistanceRow(native: $0) }
    }

    /// Returns the number of occurrences of a product.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter product: Product node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Product is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Product is not a product.
    public func productOccurrenceCount(product: NodeId) throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        var outCount: UInt32 = 0
        try CglError.check(cgl_topo_product_occurrence_count(nativeHandle, product.native, &outCount))
        return outCount
    }

    /// Projects an edge or wire onto a target face along face normals.
    ///
    /// Output is a new graph; the input graph is not modified.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Source or face is invalid, removed, or cannot be resolved.
    ///   - `CGL_WRONG_KIND`: Source is not an Edge or Wire, or face is not a Face.
    ///   - `CGL_GEOMETRY_INVALID`: Projection failed to produce a result.
    ///   - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph.
    public func projectOnFaceTds(options: TopoProjectOnFaceOptions = TopoProjectOnFaceOptions()) throws -> TopoProjectOnFaceTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.native)
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_topo_project_on_face_tds(nativeHandle, cOptions, &outGraph, &outRoot))
        return TopoProjectOnFaceTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot))
    }

    /// Fills out_view with the data of one reference.
    ///
    /// This is the single read path for reference data: parent, child, kind, orientation, local placement and authored visibility. Use cgl_topo_set_ref_location, cgl_topo_set_ref_orientation and cgl_graph_ref_visibility_set to edit them.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter ref: Graph-local reference ID. A removed reference succeeds with is_removed set to 1.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Ref is invalid or out of range.
    public func refView(ref: RefId) throws -> TopoRefView {
        let nativeHandle = try owner.requireHandle()
        var outView = cgl_topo_ref_view_t()
        cgl_topo_ref_view_init(&outView)
        try CglError.check(cgl_topo_ref_view(nativeHandle, ref.native, &outView))
        return try TopoRefView(native: outView)
    }

    /// Removes a node from the graph.
    ///
    /// The node's direct references are also removed. Child definitions remain active. Removing an occurrence detaches its parent product memberships and preserves its child definition. For other node kinds, incoming uses can remain dangling until cgl_topo_cleanup_removed_refs is called.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter id: Active NodeId of the entity to remove. Index zero is valid.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Id is invalid or already removed.
    ///   - `CGL_NOT_DONE`: An occurrence membership could not be detached.
    public func remove(id: NodeId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_remove(nativeHandle, id.native))
    }

    /// Removes an occurrence reference from the graph.
    ///
    /// Detaches a child usage from its parent product. The referenced child definition (product or topology root) stays in the graph; the caller may remove it when no longer needed.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter occurrenceRef: Occurrence reference to remove.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: occurrence_ref is invalid or removed.
    public func removeOccurrence(occurrenceRef: RefId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_remove_occurrence(nativeHandle, occurrenceRef.native))
    }

    /// Removes a reference entry by its RefId.
    ///
    /// This is the builder-level API for detaching a child usage from its parent without removing the referenced definition itself.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter refId: Reference entry to remove.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: ref_id is invalid or already removed.
    public func removeRef(refId: RefId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_remove_ref(nativeHandle, refId.native))
    }

    /// Removes a node with the native ownership-aware cascade.
    ///
    /// Topology children with other active uses are preserved. Removing a product cascades through its occurrence memberships, but child product definitions survive as root products. Explicitly retire exclusively owned child products when replacing an assembly branch. This operation does not provide rollback.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter id: NodeId of the root to remove.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Id is invalid or already removed.
    public func removeSubgraph(id: NodeId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_remove_subgraph(nativeHandle, id.native))
    }

    /// Removes a node and reparents its children to a replacement node.
    ///
    /// For edge nodes: all CoEdges referencing the removed edge are reparented to the replacement edge.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter node: NodeId of the entity to remove.
    /// - Parameter replacement: NodeId of the replacement entity.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Node or replacement is invalid or removed.
    public func removeWithReplacement(node: NodeId, replacement: NodeId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_remove_with_replacement(nativeHandle, node.native, replacement.native))
    }

    /// Replaces the PCurve of a coedge.
    ///
    /// Pass pcurve_id == CGL_CURVE2D_ID_INVALID to clear the PCurve binding.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter coedge: CoEdge node ID. Must be a valid, active coedge.
    /// - Parameter pcurveId: Graph-local 2D-curve ID of the curve node to bind, or CGL_CURVE2D_ID_INVALID to clear.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Coedge is not a coedge.
    public func replaceCoedgePcurve(coedge: NodeId, pcurveId: Curve2dId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_replace_coedge_pcurve(nativeHandle, coedge.native, pcurveId.native))
    }

    /// Replaces the 3D curve of an edge.
    ///
    /// Replaces the underlying 3D curve geometry without rebuilding the edge topology. Callers can later query the new extent through cgl_topo_param_range or evaluate via cgl_curve_eval_d0 with an cgl_curve_subject_from_edge subject.
    ///
    /// Passing curve_id == CGL_CURVE_ID_INVALID clears the curve binding, making the edge degenerate.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter edge: Edge node ID. Must be a valid, active edge.
    /// - Parameter curveId: Graph-local 3D-curve ID to bind, or CGL_CURVE_ID_INVALID to clear.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge.
    public func replaceEdgeCurve(edge: NodeId, curveId: CurveId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_replace_edge_curve(nativeHandle, edge.native, curveId.native))
    }

    /// Replaces the surface of a face.
    ///
    /// Replaces the underlying surface geometry without rebuilding the face topology. Passing surface_id == CGL_SURFACE_ID_INVALID clears the surface binding.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter face: Face node ID. Must be a valid, active face.
    /// - Parameter surfaceId: Graph-local surface ID to bind, or CGL_SURFACE_ID_INVALID to clear.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Face is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Face is not a face.
    public func replaceFaceSurface(face: NodeId, surfaceId: SurfaceId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_replace_face_surface(nativeHandle, face.native, surfaceId.native))
    }

    /// Rebinds the canonical end vertex of an edge. Invalid vertex clears the field.
    ///
    /// The start vertex is preserved. Setting the current vertex succeeds.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter edge: Active edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The edge or valid vertex ID is inactive.
    ///   - `CGL_WRONG_KIND`: A node has the wrong kind.
    public func setEdgeEndVertex(edge: NodeId, vertex: NodeId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_set_edge_end_vertex(nativeHandle, edge.native, vertex.native))
    }

    /// Rebinds the canonical start vertex of an edge. Invalid vertex clears the field.
    ///
    /// The end vertex is preserved. Setting the current vertex succeeds.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter edge: Active edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The edge or valid vertex ID is inactive.
    ///   - `CGL_WRONG_KIND`: A node has the wrong kind.
    public func setEdgeStartVertex(edge: NodeId, vertex: NodeId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_set_edge_start_vertex(nativeHandle, edge.native, vertex.native))
    }

    /// Sets the parameter range of an edge or coedge.
    ///
    /// An edge uses its 3D curve parameter space; a coedge uses its pcurve parameter space on the parent face. This edits only the selected node.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter node: Graph-local edge or coedge NodeId.
    /// - Parameter first: First parameter (lower bound).
    /// - Parameter last: Last parameter (upper bound).
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Node is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Node is not an edge or coedge.
    public func setParamRange(node: NodeId, first: Double, last: Double) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_set_param_range(nativeHandle, node.native, first, last))
    }

    /// Sets the local placement of an assembly reference.
    ///
    /// Only Child and Occurrence references carry an editable local placement. Topology references do not; transforming or copying a child definition is a different edit and is never performed by this call.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter refId: Reference entry to modify.
    /// - Parameter transform: New local rigid or uniform-scale placement.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: ref_id is invalid or removed.
    ///   - `CGL_GEOMETRY_INVALID`: Transform is singular or is not a similarity.
    ///   - `CGL_WRONG_KIND`: ref_id is not Child or Occurrence.
    public func setRefLocation(refId: RefId, transform: Transform3) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_set_ref_location(nativeHandle, refId.native, transform.native))
    }

    /// Sets the orientation of a reference entry.
    ///
    /// Supported reference kinds: Shell, Face, Edge, Solid, Child. Only Forward and Reversed are admitted. Loop, CoEdge and direct vertex links have no reference record, and occurrence references have no orientation.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter refId: Reference entry to modify.
    /// - Parameter orientation: Forward or Reversed traversal direction.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: ref_id is invalid or removed.
    ///   - `CGL_WRONG_KIND`: ref_id is an occurrence reference.
    public func setRefOrientation(refId: RefId, orientation: Orientation) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_set_ref_orientation(nativeHandle, refId.native, orientation.native))
    }

    /// Sets the tolerance of a vertex or edge definition.
    ///
    /// Faces store no tolerance; their boundary tolerance is derived from edges.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter node: Graph-local vertex or edge NodeId.
    /// - Parameter tol: New finite, non-negative tolerance value.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Node is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Node is not a vertex or edge (faces included).
    public func setTolerance(node: NodeId, tol: Double) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_set_tolerance(nativeHandle, node.native, tol))
    }

    /// Sets the 3D point of a vertex.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter vertex: Vertex node ID.
    /// - Parameter point: New point coordinates (by value).
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Vertex is invalid, removed, or not a vertex.
    public func setVertexPoint(vertex: NodeId, point: Point3) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_set_vertex_point(nativeHandle, vertex.native, point.native))
    }

    /// Sews free edges of graph in place.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    public func sew(options: TopoSewOptions? = nil) throws -> TopoSewResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outResult = cgl_topo_sew_result_t()
        cgl_topo_sew_result_init(&outResult)
        try CglError.check(cgl_topo_sew(nativeHandle, cOptions, &outResult))
        return TopoSewResult(native: outResult)
    }

    /// Sews the shape under root and adds the sewn shape as a new root.
    ///
    /// Options and result are those of cgl_topo_sew, with these differences: Only the shape under root is sewn; the call is not graph-wide, and the source root is left unchanged. The result is a new root in graph. max_threads is ignored. face_analysis selects the analysis of degenerated shapes. is_done is always 1 (failures and estimates are not tracked). free_edge_count_before counts input edges used by exactly one face; free_edge_count_after, multiple_edge_count, degenerated_edge_count and deleted_face_count are the counts after sewing. sewn_edge_count is the number of edges shared by two faces after sewing. rejected_by_tolerance_count, same_parameter_failure_count, measurement_failure_count and edit_failure_count are 0.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter root: Active topology root to sew.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root is invalid or removed.
    ///   - `CGL_GEOMETRY_INVALID`: Root cannot be rebuilt as a shape, or sewing produced no shape.
    ///   - `CGL_TOPOLOGY_INVALID`: The sewn shape could not be added to the graph.
    public func sewTds(root: NodeId, options: TopoSewOptions? = nil) throws -> TopoSewTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outResult = cgl_topo_sew_result_t()
        cgl_topo_sew_result_init(&outResult)
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_topo_sew_tds(nativeHandle, root.native, cOptions, &outResult, &outRoot))
        return TopoSewTdsResult(result: TopoSewResult(native: outResult), root: try NodeId(native: outRoot))
    }

    /// Adds a face to an existing shell.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter shell: Shell node ID. Must be a valid, active shell.
    /// - Parameter face: Face node ID. Must be a valid, active face.
    /// - Parameter orientation: Orientation of the face inside the shell.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Shell or face is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Shell is not a shell or face is not a face.
    ///   - `CGL_ERROR`: The graph rejected the edit.
    public func shellAddFace(shell: NodeId, face: NodeId, orientation: Orientation) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_shell_add_face(nativeHandle, shell.native, face.native, orientation.native))
    }

    /// Returns the number of faces in a shell.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter shell: Shell node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Shell is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Shell is not a shell.
    public func shellFaceCount(shell: NodeId) throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        var outCount: UInt32 = 0
        try CglError.check(cgl_topo_shell_face_count(nativeHandle, shell.native, &outCount))
        return outCount
    }

    /// Returns whether a shell is topologically closed (watertight).
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter shell: Shell node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Shell is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Shell is not a shell.
    public func shellIsClosed(shell: NodeId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsClosed: Int32 = 0
        try CglError.check(cgl_topo_shell_is_closed(nativeHandle, shell.native, &outIsClosed))
        return (outIsClosed != 0)
    }

    /// Removes a face from a shell without deleting the face definition.
    ///
    /// The face remains in the graph for use by other shells or compounds.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter shell: Shell node ID. Must be a valid, active shell.
    /// - Parameter face: Face node ID. Must be the definition ID of a face referenced by the shell.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Shell or face is invalid, removed, has wrong kind, or the face is not in the shell.
    ///   - `CGL_WRONG_KIND`: Shell is not a shell.
    public func shellRemoveFace(shell: NodeId, face: NodeId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_shell_remove_face(nativeHandle, shell.native, face.native))
    }

    /// Fills view with the current scalar state of shell.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter shell: Shell node id.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Shell is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Shell is not a shell.
    public func shellView(shell: NodeId) throws -> ShellView {
        let nativeHandle = try owner.requireHandle()
        var outView = cgl_shell_view_t()
        cgl_shell_view_init(&outView)
        try CglError.check(cgl_topo_shell_view(nativeHandle, shell.native, &outView))
        return ShellView(native: outView)
    }

    /// Copies the active shells directly owned by a solid.
    ///
    /// Results preserve the solid's stored relation order.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter solid: Solid node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Solid is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Solid is not a solid.
    public func shellsOfSolid(solid: NodeId) throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_shells_of_solid(nativeHandle, solid.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufShells = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_topo_shells_of_solid(nativeHandle, solid.native, bufShells, capacity0, &count0))
        return try cglArray(bufShells, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Adds a shell to an existing solid.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter solid: Solid node ID. Must be a valid, active solid.
    /// - Parameter shell: Shell node ID. Must be a valid, active shell.
    /// - Parameter orientation: Orientation of the shell inside the solid.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Solid or shell is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Solid is not a solid or shell is not a shell.
    ///   - `CGL_ERROR`: The graph rejected the edit.
    public func solidAddShell(solid: NodeId, shell: NodeId, orientation: Orientation) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_solid_add_shell(nativeHandle, solid.native, shell.native, orientation.native))
    }

    /// Removes a shell from a solid without deleting the shell definition.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter solid: Solid node ID. Must be a valid, active solid.
    /// - Parameter shell: Shell node ID. Must be the definition ID of a shell referenced by the solid.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Solid or shell is invalid, removed, has wrong kind, or the shell is not in the solid.
    ///   - `CGL_WRONG_KIND`: Solid is not a solid.
    public func solidRemoveShell(solid: NodeId, shell: NodeId) throws {
        let nativeHandle = try owner.requireHandle()
        try CglError.check(cgl_topo_solid_remove_shell(nativeHandle, solid.native, shell.native))
    }

    /// Returns the number of shells in a solid.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter solid: Solid node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Solid is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Solid is not a solid.
    public func solidShellCount(solid: NodeId) throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        var outCount: UInt32 = 0
        try CglError.check(cgl_topo_solid_shell_count(nativeHandle, solid.native, &outCount))
        return outCount
    }

    /// Fills view with the current scalar state of solid.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter solid: Solid node id.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Solid is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Solid is not a solid.
    public func solidView(solid: NodeId) throws -> SolidView {
        let nativeHandle = try owner.requireHandle()
        var outView = cgl_solid_view_t()
        cgl_solid_view_init(&outView)
        try CglError.check(cgl_topo_solid_view(nativeHandle, solid.native, &outView))
        return SolidView(native: outView)
    }

    /// Returns the stored tolerance of a vertex or edge definition.
    ///
    /// Faces store no tolerance; read the derived boundary_tolerance of cgl_face_view instead.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter node: Graph-local vertex or edge NodeId.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Node is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Node is not a vertex or edge.
    public func tolerance(node: NodeId) throws -> Double {
        let nativeHandle = try owner.requireHandle()
        var outTolerance: Double = 0
        try CglError.check(cgl_topo_tolerance(nativeHandle, node.native, &outTolerance))
        return outTolerance
    }

    /// Creates a transformed copy of the shape rooted at root.
    ///
    /// Output is a new graph; the input graph is not modified. Geometry is copied and transformed, so the result is independent of the input. The result keeps the input graph's document unit context; scaling changes coordinate values, not the unit definition. A reflecting transform reverses the traversal of surfaces and loops so that the result stays outward oriented.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter root: Active topology node of graph to transform.
    /// - Parameter transform: Finite nonsingular 3D similarity: rotation or reflection with one uniform scale, plus translation.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root is invalid, removed or cannot be resolved.
    ///   - `CGL_GEOMETRY_INVALID`: Transform is not a finite nonsingular similarity, or the transformation was rejected.
    public func transformed(root: NodeId, transform: Transform3) throws -> TopoTransformedResult {
        let nativeHandle = try owner.requireHandle()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_topo_transformed(nativeHandle, root.native, transform.native, &outGraph, &outRoot))
        return TopoTransformedResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot))
    }

    /// Creates a transformed copy of the shape rooted at root.
    ///
    /// Output is a new graph; the input graph is not modified. The result retains the input graph's document unit context. Scaling changes coordinate values, not the unit definition.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter root: NodeId of the shape to transform.
    /// - Parameter transform: Finite nonsingular 3D similarity transform to apply.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root is invalid, removed, or cannot be resolved.
    ///   - `CGL_GEOMETRY_INVALID`: The matrix is unsupported or shape transformation failed.
    ///   - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph.
    public func transformedTds(root: NodeId, transform: Transform3) throws -> TopoTransformedTdsResult {
        let nativeHandle = try owner.requireHandle()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_topo_transformed_tds(nativeHandle, root.native, transform.native, &outGraph, &outRoot))
        return TopoTransformedTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot))
    }

    /// Returns the number of edges that reference a vertex.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter vertex: Vertex node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Vertex is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Vertex is not a vertex.
    public func vertexEdgeCount(vertex: NodeId) throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        var outCount: UInt32 = 0
        try CglError.check(cgl_topo_vertex_edge_count(nativeHandle, vertex.native, &outCount))
        return outCount
    }

    /// Returns the 3D curve parameter of an edge endpoint.
    ///
    /// The vertex must match the edge's start or end field. If both fields contain the same vertex, returns the start parameter; use cgl_topo_param_range to read both endpoint roles. No point projection is performed. Missing 3D curve geometry returns NOT_FOUND and leaves the output unchanged.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter vertex: Vertex node ID.
    /// - Parameter edge: Edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Vertex or edge is invalid or removed, the vertex is not an endpoint, or the edge has no 3D curve.
    ///   - `CGL_WRONG_KIND`: Vertex is not a vertex or edge is not an edge.
    public func vertexParameter(vertex: NodeId, edge: NodeId) throws -> Double {
        let nativeHandle = try owner.requireHandle()
        var outParameter: Double = 0
        try CglError.check(cgl_topo_vertex_parameter(nativeHandle, vertex.native, edge.native, &outParameter))
        return outParameter
    }

    /// Returns one endpoint UV coordinate from the vertex's native boundary uses.
    ///
    /// Closed edges and periodic faces can supply several coordinates. This query returns one native use coordinate, with the start use selected when both edge endpoint fields match. Use cgl_topo_coedge_uv_points for a chosen coedge and both endpoint roles. No point projection is performed.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter vertex: Vertex node ID.
    /// - Parameter face: Face node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Vertex or face is invalid or removed, or no endpoint UV coordinate is available.
    ///   - `CGL_WRONG_KIND`: Vertex is not a vertex or face is not a face.
    public func vertexParameters(vertex: NodeId, face: NodeId) throws -> Point2 {
        let nativeHandle = try owner.requireHandle()
        var outUv = cgl_point2_t()
        try CglError.check(cgl_topo_vertex_parameters(nativeHandle, vertex.native, face.native, &outUv))
        return Point2(native: outUv)
    }

    /// Returns the 3D point of a vertex.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter vertex: Vertex node ID. Must be a valid, active vertex.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Vertex is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Vertex is not a vertex.
    public func vertexPoint(vertex: NodeId) throws -> Point3 {
        let nativeHandle = try owner.requireHandle()
        var outPoint = cgl_point3_t()
        try CglError.check(cgl_topo_vertex_point(nativeHandle, vertex.native, &outPoint))
        return Point3(native: outPoint)
    }

    /// Returns the 3D point of a vertex as placed under a parent node.
    ///
    /// The parent can be any node that references the vertex (edge, face, compound, occurrence, etc.). The point includes the local placement of the vertex use under parent and is expressed in the frame of parent.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter vertex: Vertex node ID.
    /// - Parameter parent: Parent node ID that places the vertex.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Vertex or parent is invalid or removed, or parent does not reference vertex.
    ///   - `CGL_WRONG_KIND`: Vertex is not a vertex.
    public func vertexPointInUsage(vertex: NodeId, parent: NodeId) throws -> Point3 {
        let nativeHandle = try owner.requireHandle()
        var outPoint = cgl_point3_t()
        try CglError.check(cgl_topo_vertex_point_in_usage(nativeHandle, vertex.native, parent.native, &outPoint))
        return Point3(native: outPoint)
    }

    /// Fills view with the current scalar state of vertex.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter vertex: Vertex node id.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Vertex is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Vertex is not a vertex.
    public func vertexView(vertex: NodeId) throws -> VertexView {
        let nativeHandle = try owner.requireHandle()
        var outView = cgl_vertex_view_t()
        cgl_vertex_view_init(&outView)
        try CglError.check(cgl_topo_vertex_view(nativeHandle, vertex.native, &outView))
        return VertexView(native: outView)
    }

    /// Copies the vertices of an edge in their semantic order.
    ///
    /// The result contains the start vertex, end vertex, then internal vertices in stored order.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Edge is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Edge is not an edge.
    public func verticesOfEdge(edge: NodeId) throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_vertices_of_edge(nativeHandle, edge.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufVertices = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_topo_vertices_of_edge(nativeHandle, edge.native, bufVertices, capacity0, &count0))
        return try cglArray(bufVertices, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Chamfers corners of a planar Wire and inserts the result into the graph.
    ///
    /// The source wire must be planar. The resulting outer Wire is inserted into graph as a new Wire node. The source wire is not modified.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Options->wire is invalid or removed; or a selected vertex is invalid / removed.
    ///   - `CGL_WRONG_KIND`: Options->wire is not a Wire node, or a selected node is not a Vertex.
    ///   - `CGL_GEOMETRY_INVALID`: A valid chamfered wire could not be created.
    ///   - `CGL_TOPOLOGY_INVALID`: The chamfer result could not be ingested as a graph Wire.
    public func wireChamfer2dTds(options: TopoWireChamfer2dOptions = TopoWireChamfer2dOptions()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outWire = cgl_node_id_t()
        try CglError.check(cgl_topo_wire_chamfer_2d_tds(nativeHandle, cOptions, &outWire))
        return try NodeId(native: outWire)
    }

    /// Returns the number of distinct edges in a wire.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter wire: Wire node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Wire is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Wire is not a wire.
    public func wireDistinctEdgeCount(wire: NodeId) throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        var outCount: UInt32 = 0
        try CglError.check(cgl_topo_wire_distinct_edge_count(nativeHandle, wire.native, &outCount))
        return outCount
    }

    /// Returns the number of directed edge uses in a wire; a repeated edge counts each time.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter wire: Wire node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Wire is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Wire is not a wire.
    public func wireEdgeCount(wire: NodeId) throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        var outCount: UInt32 = 0
        try CglError.check(cgl_topo_wire_edge_count(nativeHandle, wire.native, &outCount))
        return outCount
    }

    /// Returns the number of directed edge uses in a wire.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter wire: Wire node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Wire is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Wire is not a wire.
    public func wireEdgeUseCount(wire: NodeId) throws -> UInt32 {
        let nativeHandle = try owner.requireHandle()
        var outCount: UInt32 = 0
        try CglError.check(cgl_topo_wire_edge_use_count(nativeHandle, wire.native, &outCount))
        return outCount
    }

    /// Returns whether a wire is topologically closed.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter wire: Wire node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Wire is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Wire is not a wire.
    public func wireIsClosed(wire: NodeId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsClosed: Int32 = 0
        try CglError.check(cgl_topo_wire_is_closed(nativeHandle, wire.native, &outIsClosed))
        return (outIsClosed != 0)
    }

    /// Creates a planar 2D offset of a Wire node and inserts it into the graph.
    ///
    /// The source wire must be planar. The resulting offset Wire is inserted into graph as a new Wire node. The source wire is not modified.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Options->wire is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Options->wire is not a Wire node.
    ///   - `CGL_GEOMETRY_INVALID`: A valid offset wire could not be created.
    ///   - `CGL_TOPOLOGY_INVALID`: The offset result could not be ingested as a graph Wire.
    public func wireOffset2dTds(options: TopoWireOffset2dOptions = TopoWireOffset2dOptions()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.native)
        try arena.validate()
        var outWire = cgl_node_id_t()
        try CglError.check(cgl_topo_wire_offset_2d_tds(nativeHandle, cOptions, &outWire))
        return try NodeId(native: outWire)
    }

    /// Lists a wire's edges in endpoint-chaining order.
    ///
    /// Each returned entry contains an Edge node ID and the coedge orientation of that edge inside wire. The order matches the wire's stored coedge order.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter wire: Wire node ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Wire is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Wire is not a wire.
    public func wireOrderEdges(wire: NodeId) throws -> [OrientedNode] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_topo_wire_order_edges(nativeHandle, wire.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_oriented_node_t())
        try CglError.check(cgl_topo_wire_order_edges(nativeHandle, wire.native, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try OrientedNode(native: $0) }
    }

    /// Fills view with the current scalar state of wire.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter wire: Wire node id.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Wire is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Wire is not a wire.
    public func wireView(wire: NodeId) throws -> WireView {
        let nativeHandle = try owner.requireHandle()
        var outView = cgl_wire_view_t()
        cgl_wire_view_init(&outView)
        try CglError.check(cgl_topo_wire_view(nativeHandle, wire.native, &outView))
        return WireView(native: outView)
    }
}

