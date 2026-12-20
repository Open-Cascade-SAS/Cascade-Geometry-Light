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

/// Caller-owned traversal state and workspace; it retains its graph.
public final class TopoExplorer {
    fileprivate let graph: Graph
    fileprivate let state: UnsafeMutablePointer<cgl_topo_explorer_t>
    fileprivate var workspace: UnsafeMutablePointer<UInt64>
    fileprivate var workspaceWords: Int
    private var queue: [TopoVisit] = []
    private var position = 0
    private var ended = false

    fileprivate init(graph: Graph) {
        let storage = UnsafeMutablePointer<cgl_topo_explorer_t>.allocate(capacity: 1)
        storage.initialize(to: cgl_topo_explorer_t())
        cgl_topo_explorer_init(storage)
        let words = UnsafeMutablePointer<UInt64>.allocate(capacity: 128)
        words.initialize(repeating: 0, count: 128)
        self.graph = graph
        state = storage
        workspace = words
        workspaceWords = 128
    }

    deinit {
        state.deallocate()
        workspace.deallocate()
    }

    /// Returns the next visit, or nil when the traversal has ended.
    public func next() throws -> TopoVisit? {
        while position >= queue.count {
            if ended { return nil }
            queue = try fetch()
            position = 0
        }
        defer { position += 1 }
        return queue[position]
    }

    /// Reads every remaining visit.
    public func collect() throws -> [TopoVisit] {
        var all: [TopoVisit] = []
        while let value = try next() { all.append(value) }
        return all
    }

    private func fetch() throws -> [TopoVisit] {
        let handle = try graph.requireHandle()
        var rows = [cgl_topo_visit_t](repeating: cgl_topo_visit_t(), count: 256)
        var visits: [TopoVisit] = []
        while true {
            var written = 0
            var required = 0
            let status = rows.withUnsafeMutableBufferPointer { buffer in
                cgl_topo_explorer_next_n(handle, state, buffer.baseAddress, 256, &written, &required)
            }
            if status == CGL_BUFFER_TOO_SMALL {
                visits.append(contentsOf: try Array(rows.prefix(written)).map { try TopoVisit(native: $0) })
                let words = max(required, 2 * workspaceWords)
                let grown = UnsafeMutablePointer<UInt64>.allocate(capacity: words)
                grown.initialize(repeating: 0, count: words)
                let rebound = cgl_topo_explorer_rebind_workspace(handle, state, grown, words, &required)
                if rebound != CGL_OK {
                    grown.deallocate()
                    try CglError.check(rebound)
                }
                workspace.deallocate()
                workspace = grown
                workspaceWords = words
                continue
            }
            try CglError.check(status)
            visits.append(contentsOf: try Array(rows.prefix(written)).map { try TopoVisit(native: $0) })
            ended = written < 256
            return visits
        }
    }
}

extension GraphGeom {
    /// Starts lazy iteration over active standalone 3D curves.
    ///
    /// The iterator is bound to graph and positioned before its first active curve. Existing iterator contents are replaced. No allocation occurs.
    ///
    /// - Returns: A lazy iterator that retains the owner; `next()` returns nil at the end.
    public func iterCurves() throws -> CglIterator<CurveId> {
        let nativeHandle = try owner.requireHandle()
        var state = cgl_iterator_t()
        cgl_iterator_init(&state)
        try CglError.check(cgl_graph_curves_begin(nativeHandle, &state))
        let retained = owner
        return CglIterator {
            let handle = try retained.requireHandle()
            var rows = [cgl_curve_id_t](repeating: cgl_curve_id_t(), count: 256)
            var written = 0
            try CglError.check(rows.withUnsafeMutableBufferPointer { buffer in
                cgl_graph_curves_next_n(handle, &state, buffer.baseAddress, 256, &written)
            })
            return (Array(rows.prefix(written)).map { CurveId(native: $0) }, written < 256)
        }
    }

    /// Starts lazy iteration over active standalone 3D curves.
    ///
    /// The iterator is bound to graph and positioned before its first active curve. Existing iterator contents are replaced. No allocation occurs.
    ///
    /// - Parameter first: First graph-local curve position to inspect.
    /// - Returns: A lazy iterator that retains the owner; `next()` returns nil at the end.
    public func iterCurvesAt(first: CurveId) throws -> CglIterator<CurveId> {
        let nativeHandle = try owner.requireHandle()
        var state = cgl_iterator_t()
        cgl_iterator_init(&state)
        try CglError.check(cgl_graph_curves_begin_at(nativeHandle, first.native, &state))
        let retained = owner
        return CglIterator {
            let handle = try retained.requireHandle()
            var rows = [cgl_curve_id_t](repeating: cgl_curve_id_t(), count: 256)
            var written = 0
            try CglError.check(rows.withUnsafeMutableBufferPointer { buffer in
                cgl_graph_curves_next_n(handle, &state, buffer.baseAddress, 256, &written)
            })
            return (Array(rows.prefix(written)).map { CurveId(native: $0) }, written < 256)
        }
    }

    /// Starts lazy iteration over active standalone 2D curves.
    ///
    /// - Returns: A lazy iterator that retains the owner; `next()` returns nil at the end.
    public func iterCurves2d() throws -> CglIterator<Curve2dId> {
        let nativeHandle = try owner.requireHandle()
        var state = cgl_iterator_t()
        cgl_iterator_init(&state)
        try CglError.check(cgl_graph_curves2d_begin(nativeHandle, &state))
        let retained = owner
        return CglIterator {
            let handle = try retained.requireHandle()
            var rows = [cgl_curve2d_id_t](repeating: cgl_curve2d_id_t(), count: 256)
            var written = 0
            try CglError.check(rows.withUnsafeMutableBufferPointer { buffer in
                cgl_graph_curves2d_next_n(handle, &state, buffer.baseAddress, 256, &written)
            })
            return (Array(rows.prefix(written)).map { Curve2dId(native: $0) }, written < 256)
        }
    }

    /// Starts lazy iteration over active standalone 2D curves.
    ///
    /// - Parameter first: First graph-local 2D-curve position to inspect.
    /// - Returns: A lazy iterator that retains the owner; `next()` returns nil at the end.
    public func iterCurves2dAt(first: Curve2dId) throws -> CglIterator<Curve2dId> {
        let nativeHandle = try owner.requireHandle()
        var state = cgl_iterator_t()
        cgl_iterator_init(&state)
        try CglError.check(cgl_graph_curves2d_begin_at(nativeHandle, first.native, &state))
        let retained = owner
        return CglIterator {
            let handle = try retained.requireHandle()
            var rows = [cgl_curve2d_id_t](repeating: cgl_curve2d_id_t(), count: 256)
            var written = 0
            try CglError.check(rows.withUnsafeMutableBufferPointer { buffer in
                cgl_graph_curves2d_next_n(handle, &state, buffer.baseAddress, 256, &written)
            })
            return (Array(rows.prefix(written)).map { Curve2dId(native: $0) }, written < 256)
        }
    }

    /// Starts lazy iteration over active standalone surfaces.
    ///
    /// - Returns: A lazy iterator that retains the owner; `next()` returns nil at the end.
    public func iterSurfaces() throws -> CglIterator<SurfaceId> {
        let nativeHandle = try owner.requireHandle()
        var state = cgl_iterator_t()
        cgl_iterator_init(&state)
        try CglError.check(cgl_graph_surfaces_begin(nativeHandle, &state))
        let retained = owner
        return CglIterator {
            let handle = try retained.requireHandle()
            var rows = [cgl_surface_id_t](repeating: cgl_surface_id_t(), count: 256)
            var written = 0
            try CglError.check(rows.withUnsafeMutableBufferPointer { buffer in
                cgl_graph_surfaces_next_n(handle, &state, buffer.baseAddress, 256, &written)
            })
            return (Array(rows.prefix(written)).map { SurfaceId(native: $0) }, written < 256)
        }
    }

    /// Starts lazy iteration over active standalone surfaces.
    ///
    /// - Parameter first: First graph-local surface position to inspect.
    /// - Returns: A lazy iterator that retains the owner; `next()` returns nil at the end.
    public func iterSurfacesAt(first: SurfaceId) throws -> CglIterator<SurfaceId> {
        let nativeHandle = try owner.requireHandle()
        var state = cgl_iterator_t()
        cgl_iterator_init(&state)
        try CglError.check(cgl_graph_surfaces_begin_at(nativeHandle, first.native, &state))
        let retained = owner
        return CglIterator {
            let handle = try retained.requireHandle()
            var rows = [cgl_surface_id_t](repeating: cgl_surface_id_t(), count: 256)
            var written = 0
            try CglError.check(rows.withUnsafeMutableBufferPointer { buffer in
                cgl_graph_surfaces_next_n(handle, &state, buffer.baseAddress, 256, &written)
            })
            return (Array(rows.prefix(written)).map { SurfaceId(native: $0) }, written < 256)
        }
    }
}

extension GraphTopo {
    /// Begins allocation-free traversal of one node's active direct children.
    ///
    /// child_kind_mask selects child node kinds with CGL_NODE_KIND_BIT; zero selects all kinds. Results retain native graph order and are not deduplicated.
    ///
    /// Existing iterator contents are replaced. Structural mutation of graph while the iterator is active is unsupported; finish or abandon the iterator before mutating the graph.
    ///
    /// - Parameter parent: Active parent node whose direct children are requested.
    /// - Parameter childKindMask: Child-kind selector; zero selects every valid kind.
    /// - Returns: A lazy iterator that retains the owner; `next()` returns nil at the end.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Parent is invalid, inactive, or out of range.
    public func iterChildren(parent: NodeId, childKindMask: NodeKindSet) throws -> CglIterator<TopoStep> {
        let nativeHandle = try owner.requireHandle()
        var state = cgl_iterator_t()
        cgl_iterator_init(&state)
        try CglError.check(cgl_topo_children_begin(nativeHandle, parent.native, UInt64(truncatingIfNeeded: childKindMask.rawValue), &state))
        let retained = owner
        return CglIterator {
            let handle = try retained.requireHandle()
            var rows = [cgl_topo_step_t](repeating: cgl_topo_step_t(), count: 256)
            var written = 0
            try CglError.check(rows.withUnsafeMutableBufferPointer { buffer in
                cgl_topo_children_next_n(handle, &state, buffer.baseAddress, 256, &written)
            })
            return (try Array(rows.prefix(written)).map { try TopoStep(native: $0) }, written < 256)
        }
    }

    /// Starts lazy iteration over nodes carrying selected built-in annotations.
    ///
    /// A node is returned when it carries any selected annotation kind. Unlike cgl_graph_nodes_begin, a zero annotation_mask selects every built-in kind rather than none. Results use deterministic node kind/index order. Existing iterator contents are replaced.
    ///
    /// This API enumerates stable typed graph data, not the native layer registry. Units have dedicated graph-level APIs and are not node annotations.
    ///
    /// - Parameter annotationMask: Bitwise OR of CGL_GRAPH_ANNOTATION_* bits, or zero to select every built-in kind.
    /// - Returns: A lazy iterator that retains the owner; `next()` returns nil at the end.
    public func iterAnnotatedNodes(annotationMask: GraphAnnotationKind) throws -> CglIterator<GraphAnnotatedNode> {
        let nativeHandle = try owner.requireHandle()
        var state = cgl_iterator_t()
        cgl_iterator_init(&state)
        try CglError.check(cgl_graph_annotated_nodes_begin(nativeHandle, UInt32(truncatingIfNeeded: annotationMask.rawValue), &state))
        let retained = owner
        return CglIterator {
            let handle = try retained.requireHandle()
            var rows = [cgl_graph_annotated_node_t](repeating: cgl_graph_annotated_node_t(), count: 256)
            var written = 0
            try CglError.check(rows.withUnsafeMutableBufferPointer { buffer in
                cgl_graph_annotated_nodes_next_n(handle, &state, buffer.baseAddress, 256, &written)
            })
            return (try Array(rows.prefix(written)).map { try GraphAnnotatedNode(native: $0) }, written < 256)
        }
    }

    /// Starts lazy iteration over active graph nodes selected by a kind mask.
    ///
    /// Results use the same deterministic kind/index order as cgl_graph_nodes. A zero mask creates an empty iterator. Existing iterator contents are replaced.
    ///
    /// - Parameter kindMask: Bitwise OR of (UINT64_C(1) << CGL_KIND_*) bits.
    /// - Returns: A lazy iterator that retains the owner; `next()` returns nil at the end.
    public func iterNodes(kindMask: NodeKindSet) throws -> CglIterator<NodeId> {
        let nativeHandle = try owner.requireHandle()
        var state = cgl_iterator_t()
        cgl_iterator_init(&state)
        try CglError.check(cgl_graph_nodes_begin(nativeHandle, UInt64(truncatingIfNeeded: kindMask.rawValue), &state))
        let retained = owner
        return CglIterator {
            let handle = try retained.requireHandle()
            var rows = [cgl_node_id_t](repeating: cgl_node_id_t(), count: 256)
            var written = 0
            try CglError.check(rows.withUnsafeMutableBufferPointer { buffer in
                cgl_graph_nodes_next_n(handle, &state, buffer.baseAddress, 256, &written)
            })
            return (try Array(rows.prefix(written)).map { try NodeId(native: $0) }, written < 256)
        }
    }

    /// Starts lazy iteration over active graph nodes selected by a kind mask.
    ///
    /// Results use the same deterministic kind/index order as cgl_graph_nodes. A zero mask creates an empty iterator. Existing iterator contents are replaced.
    ///
    /// - Parameter kindMask: Bitwise OR of (UINT64_C(1) << CGL_KIND_*) bits.
    /// - Parameter first: First kind/index position to inspect.
    /// - Returns: A lazy iterator that retains the owner; `next()` returns nil at the end.
    public func iterNodesAt(kindMask: NodeKindSet, first: NodeId) throws -> CglIterator<NodeId> {
        let nativeHandle = try owner.requireHandle()
        var state = cgl_iterator_t()
        cgl_iterator_init(&state)
        try CglError.check(cgl_graph_nodes_begin_at(nativeHandle, UInt64(truncatingIfNeeded: kindMask.rawValue), first.native, &state))
        let retained = owner
        return CglIterator {
            let handle = try retained.requireHandle()
            var rows = [cgl_node_id_t](repeating: cgl_node_id_t(), count: 256)
            var written = 0
            try CglError.check(rows.withUnsafeMutableBufferPointer { buffer in
                cgl_graph_nodes_next_n(handle, &state, buffer.baseAddress, 256, &written)
            })
            return (try Array(rows.prefix(written)).map { try NodeId(native: $0) }, written < 256)
        }
    }

    /// Starts lazy iteration over active graph references selected by kind.
    ///
    /// - Parameter refKindMask: Selected CGL_REF_KIND_* bits.
    /// - Returns: A lazy iterator that retains the owner; `next()` returns nil at the end.
    public func iterRefs(refKindMask: RefKindSet) throws -> CglIterator<RefId> {
        let nativeHandle = try owner.requireHandle()
        var state = cgl_iterator_t()
        cgl_iterator_init(&state)
        try CglError.check(cgl_graph_refs_begin(nativeHandle, UInt64(truncatingIfNeeded: refKindMask.rawValue), &state))
        let retained = owner
        return CglIterator {
            let handle = try retained.requireHandle()
            var rows = [cgl_ref_id_t](repeating: cgl_ref_id_t(), count: 256)
            var written = 0
            try CglError.check(rows.withUnsafeMutableBufferPointer { buffer in
                cgl_graph_refs_next_n(handle, &state, buffer.baseAddress, 256, &written)
            })
            return (try Array(rows.prefix(written)).map { try RefId(native: $0) }, written < 256)
        }
    }

    /// Starts lazy iteration over active graph references selected by kind.
    ///
    /// - Parameter refKindMask: Selected CGL_REF_KIND_* bits.
    /// - Parameter first: First kind/index position to inspect.
    /// - Returns: A lazy iterator that retains the owner; `next()` returns nil at the end.
    public func iterRefsAt(refKindMask: RefKindSet, first: RefId) throws -> CglIterator<RefId> {
        let nativeHandle = try owner.requireHandle()
        var state = cgl_iterator_t()
        cgl_iterator_init(&state)
        try CglError.check(cgl_graph_refs_begin_at(nativeHandle, UInt64(truncatingIfNeeded: refKindMask.rawValue), first.native, &state))
        let retained = owner
        return CglIterator {
            let handle = try retained.requireHandle()
            var rows = [cgl_ref_id_t](repeating: cgl_ref_id_t(), count: 256)
            var written = 0
            try CglError.check(rows.withUnsafeMutableBufferPointer { buffer in
                cgl_graph_refs_next_n(handle, &state, buffer.baseAddress, 256, &written)
            })
            return (try Array(rows.prefix(written)).map { try RefId(native: $0) }, written < 256)
        }
    }

    /// Starts lazy iteration over active assembly root products.
    ///
    /// - Returns: A lazy iterator that retains the owner; `next()` returns nil at the end.
    public func iterRootProducts() throws -> CglIterator<NodeId> {
        let nativeHandle = try owner.requireHandle()
        var state = cgl_iterator_t()
        cgl_iterator_init(&state)
        try CglError.check(cgl_graph_root_products_begin(nativeHandle, &state))
        let retained = owner
        return CglIterator {
            let handle = try retained.requireHandle()
            var rows = [cgl_node_id_t](repeating: cgl_node_id_t(), count: 256)
            var written = 0
            try CglError.check(rows.withUnsafeMutableBufferPointer { buffer in
                cgl_graph_root_products_next_n(handle, &state, buffer.baseAddress, 256, &written)
            })
            return (try Array(rows.prefix(written)).map { try NodeId(native: $0) }, written < 256)
        }
    }

    /// Begins allocation-free traversal of one node's active direct parents.
    ///
    /// This is the reverse counterpart of cgl_topo_children_begin. It covers typed reverse-incidence tables, containing compounds, assembly occurrences, and structural CoEdge links in one stream. parent_kind_mask selects parent node kinds with CGL_NODE_KIND_BIT; zero selects all kinds.
    ///
    /// Each result describes the same parent-to-child transition as child traversal: the returned node is the parent, while the reference, local transform, and orientation belong to the link from that parent to child. Existing iterator contents are replaced. Structural mutation of graph while the iterator is active is unsupported.
    ///
    /// - Parameter child: Active child node whose direct parents are requested.
    /// - Parameter parentKindMask: Parent-kind selector; zero selects every valid kind.
    /// - Returns: A lazy iterator that retains the owner; `next()` returns nil at the end.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Child is invalid, inactive, or out of range.
    public func iterParents(child: NodeId, parentKindMask: NodeKindSet) throws -> CglIterator<TopoStep> {
        let nativeHandle = try owner.requireHandle()
        var state = cgl_iterator_t()
        cgl_iterator_init(&state)
        try CglError.check(cgl_topo_parents_begin(nativeHandle, child.native, UInt64(truncatingIfNeeded: parentKindMask.rawValue), &state))
        let retained = owner
        return CglIterator {
            let handle = try retained.requireHandle()
            var rows = [cgl_topo_step_t](repeating: cgl_topo_step_t(), count: 256)
            var written = 0
            try CglError.check(rows.withUnsafeMutableBufferPointer { buffer in
                cgl_topo_parents_next_n(handle, &state, buffer.baseAddress, 256, &written)
            })
            return (try Array(rows.prefix(written)).map { try TopoStep(native: $0) }, written < 256)
        }
    }

    /// Begins allocation-free traversal of a node's immediate semantic neighbours.
    ///
    /// relation_mask selects relation enum values by bit position. A zero mask selects every relation supported for the source node. Results preserve native graph relation order and are not deduplicated. Existing iterator contents are replaced. Structural mutation of graph while the iterator is active is unsupported; finish or abandon the iterator before mutating the graph.
    ///
    /// - Parameter source: Active source node whose semantic neighbours are requested.
    /// - Parameter relationMask: Bit mask over cgl_relation_kind_t ( CGL_RELATION_KIND_BIT ); zero selects every supported relation.
    /// - Returns: A lazy iterator that retains the owner; `next()` returns nil at the end.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Source is invalid, inactive, or out of range.
    public func iterRelated(source: NodeId, relationMask: RelationKindSet) throws -> CglIterator<TopoRelated> {
        let nativeHandle = try owner.requireHandle()
        var state = cgl_iterator_t()
        cgl_iterator_init(&state)
        try CglError.check(cgl_topo_related_begin(nativeHandle, source.native, UInt64(truncatingIfNeeded: relationMask.rawValue), &state))
        let retained = owner
        return CglIterator {
            let handle = try retained.requireHandle()
            var rows = [cgl_topo_related_t](repeating: cgl_topo_related_t(), count: 256)
            var written = 0
            try CglError.check(rows.withUnsafeMutableBufferPointer { buffer in
                cgl_topo_related_next_n(handle, &state, buffer.baseAddress, 256, &written)
            })
            return (try Array(rows.prefix(written)).map { try TopoRelated(native: $0) }, written < 256)
        }
    }

    /// Begins direct or recursive topology exploration.
    ///
    /// It must contain at least CGL_TOPO_EXPLORER_WORDS(1) words. Existing explorer and workspace contents are replaced.
    ///
    /// - Parameter root: Active starting node.
    /// - Parameter info: Versioned traversal configuration.
    /// - Returns: A `TopoExplorer` that retains this graph; call `next()` until it returns nil.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root is invalid, inactive, or out of range.
    ///   - `CGL_BUFFER_TOO_SMALL`: Workspace cannot hold the root frame.
    ///   - `CGL_GEOMETRY_INVALID`: Info->start_transform is not a valid 3D similarity.
    public func explorer(root: NodeId, info: TopoExploreInfo = TopoExploreInfo()) throws -> TopoExplorer {
        let nativeHandle = try owner.requireHandle()
        let explorer = TopoExplorer(graph: owner)
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        try CglError.check(cgl_topo_explorer_begin(nativeHandle, root.native, cInfo, explorer.workspace, explorer.workspaceWords, explorer.state))
        return explorer
    }
}

