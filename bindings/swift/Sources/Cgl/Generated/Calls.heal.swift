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

public struct HealApplyTdsResult {
    public let result: HealResult
    /// Receives the healed root or root.
    public let root: NodeId
}

public struct HealCheckTdsResult {
    /// Written on success.
    public let result: HealCheckResult
    public let issues: [HealIssue]
}

extension GraphHeal {
    /// Heal graph topology and geometry in place.
    ///
    /// A root selects reachable definitions, not an occurrence-local copy. Shared definitions can affect every use. CGL_NODE_ID_INVALID selects the roots of the graph's exchange documents, or all active topology when the graph has none. No new graph owner or duplicate imported root is created. Fixes may replace/remove entities. Query topology again after mutation; no rollback is promised on failure. Exclusive graph access is required throughout the call, even when max_threads allows parallel edge computation.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter root: Active topology/product/occurrence root, or CGL_NODE_ID_INVALID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Coedge roots are not supported; select their edge or face.
    public func apply(root: NodeId, options: HealApplyOptions? = nil) throws -> HealResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outResult = cgl_heal_result_t()
        try CglError.check(cgl_heal_apply(nativeHandle, root.native, cOptions, &outResult))
        return HealResult(native: outResult)
    }

    /// Heals the shape under root with the geometry kernel and adds the healed shape as a new root.
    ///
    /// Options and result are those of cgl_heal_apply, with these differences: The source root is left unchanged. Option fields keep the meaning in cgl_heal_apply_options_t, except that of operations only CGL_HEAL_OP_SAME_PARAMETER is read and max_threads is ignored. Only changed of the report is set. The status masks and the edge-curve counts are 0.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter root: Active topology, product or occurrence root.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root is invalid or removed.
    ///   - `CGL_UNSUPPORTED`: Root selects the whole graph.
    ///   - `CGL_GEOMETRY_INVALID`: Root cannot be rebuilt as a shape, or healing produced no shape.
    ///   - `CGL_TOPOLOGY_INVALID`: The healed shape could not be added to the graph.
    public func applyTds(root: NodeId, options: HealApplyOptions? = nil) throws -> HealApplyTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outResult = cgl_heal_result_t()
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_heal_apply_tds(nativeHandle, root.native, cOptions, &outResult, &outRoot))
        return HealApplyTdsResult(result: HealResult(native: outResult), root: try NodeId(native: outRoot))
    }

    /// Check all active topology definitions and replace the graph-owned check cache. Geometry/topology are unchanged. Exclusive graph access is required. Subsequent edits can stale results; run again after healing.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    public func check(options: HealCheckOptions? = nil) throws -> HealCheckResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outResult = cgl_heal_check_result_t()
        try CglError.check(cgl_heal_check(nativeHandle, cOptions, &outResult))
        return HealCheckResult(native: outResult)
    }

    /// Copy fresh cached issues for a definition. No validation is rerun. Stale/unchecked nodes return NOT_DONE, never an empty successful list that could suggest validity.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter node: Active checked definition.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: Node is unchecked or stale; run cgl_heal_check.
    ///   - `CGL_NOT_FOUND`: Invalid or removed node.
    ///   - `CGL_WRONG_KIND`: Unsupported node kind.
    public func checkIssues(node: NodeId) throws -> [HealIssue] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_heal_check_issues(nativeHandle, node.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_heal_issue_t())
        try CglError.check(cgl_heal_check_issues(nativeHandle, node.native, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try HealIssue(native: $0) }
    }

    /// Read cached node findings without performing validation. Unchecked/stale nodes return OK with is_checked and is_valid both zero. Does not aggregate a product, occurrence or compound; use graph-wide checking for their topology.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter node: Active vertex, edge, coedge, wire, loop, face, shell or solid definition. Wires and loops report through the chain status.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Invalid or removed node.
    ///   - `CGL_WRONG_KIND`: Node kind is not checked by this module.
    public func checkNode(node: NodeId) throws -> HealCheckNodeResult {
        let nativeHandle = try owner.requireHandle()
        var outResult = cgl_heal_check_node_result_t()
        try CglError.check(cgl_heal_check_node(nativeHandle, node.native, &outResult))
        return HealCheckNodeResult(native: outResult)
    }

    /// Validates the shape under root with the geometry kernel and copies its findings.
    ///
    /// The graph and its check cache are not changed, so cgl_heal_check_node and cgl_heal_check_issues do not see the result. Differences from cgl_heal_check: geometric_controls selects the geometric checks, exact_method the exact edge-on-surface check, and max_threads 1 runs serially (any other value allows parallel work). checked_nodes counts the distinct vertices, edges, wires, faces, shells and solids under root. error_nodes counts those with at least one finding. warning_nodes is 0: this path reports no warnings, so every finding has severity CGL_HEAL_SEVERITY_ERROR, or CGL_HEAL_SEVERITY_FATAL when the kernel check itself failed. A finding belongs to the graph definition of its subject. A wire that has no graph definition of its own reports root as its subject. context is the definition in which the finding arose, or CGL_NODE_ID_INVALID. evidence is CGL_GRAPH_ITEM_NONE (no evidence recorded).
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter root: Active topology, product or occurrence root.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Root is invalid or removed.
    ///   - `CGL_UNSUPPORTED`: Root selects the whole graph.
    ///   - `CGL_GEOMETRY_INVALID`: Root cannot be rebuilt as a shape.
    public func checkTds(root: NodeId, options: HealCheckOptions? = nil) throws -> HealCheckTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outResult = cgl_heal_check_result_t()
        var count0 = 0
        try CglError.check(cgl_heal_check_tds(nativeHandle, root.native, cOptions, &outResult, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufIssues = arena.allocate(capacity0 * 1, repeating: cgl_heal_issue_t())
        try CglError.check(cgl_heal_check_tds(nativeHandle, root.native, cOptions, &outResult, bufIssues, capacity0, &count0))
        return HealCheckTdsResult(result: HealCheckResult(native: outResult), issues: try cglArray(bufIssues, count: min(count0, capacity0)).map { try HealIssue(native: $0) })
    }

    /// Unify adjacent faces on the same underlying surface, and edges on the same curve, in place. Scope is the whole graph, constrained by optional selection sets. Include/avoid faces affect face merging, not graph-wide edge fusion. Keep edges/vertices also constrain edge fusion. Every supplied ID must be active in this graph and have its documented kind, even if a stage is off. No duplicate imported root or separate owner is created. A shared-definition merge that would affect another shell or direct compound use is rejected.
    ///
    /// The last execution report is retained by this graph for the copied queries below. It is replaced when the next validated execution starts and is absent if that execution throws. Report IDs are execution-time identities: later merges can remove them, so they are evidence, not active selections. The report is graph-local and is not model or revision data.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A selection ID is invalid or removed.
    ///   - `CGL_WRONG_KIND`: A selection ID has the wrong kind.
    ///   - `CGL_OUT_OF_RANGE`: Selection count exceeds the container limit.
    public func unify(options: HealUnifyOptions? = nil) throws -> HealUnifyResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.makeNative(arena)) }
        try arena.validate()
        var outResult = cgl_heal_unify_result_t()
        try CglError.check(cgl_heal_unify(nativeHandle, cOptions, &outResult))
        return HealUnifyResult(native: outResult)
    }

    /// Copy resulting face IDs from the last unification report. See cgl_heal_unify for the report contract; the algorithm is not rerun.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: No retained execution report; run cgl_heal_unify.
    public func unifyFaces() throws -> [NodeId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_heal_unify_faces(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_node_id_t())
        try CglError.check(cgl_heal_unify_faces(nativeHandle, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try NodeId(native: $0) }
    }

    /// Copy post-publication records from the last unification report. Records of kind CGL_HEAL_UNIFY_POST_COMMIT_TOLERANCE_ESTIMATED are informational, not failures. See cgl_heal_unify for the report contract; the algorithm is not rerun.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: No retained execution report; run cgl_heal_unify.
    public func unifyPostCommitFailures() throws -> [HealUnifyPostCommitFailure] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_heal_unify_post_commit_failures(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_heal_unify_post_commit_failure_t())
        try CglError.check(cgl_heal_unify_post_commit_failures(nativeHandle, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try HealUnifyPostCommitFailure(native: $0) }
    }

    /// Copy rejected candidate pairs from the last unification report. See cgl_heal_unify for the report contract; the algorithm is not rerun.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: No retained execution report; run cgl_heal_unify.
    public func unifyRejectedPairs() throws -> [HealUnifyRejectedPair] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_heal_unify_rejected_pairs(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_heal_unify_rejected_pair_t())
        try CglError.check(cgl_heal_unify_rejected_pairs(nativeHandle, bufValue, capacity0, &count0))
        return try cglArray(bufValue, count: min(count0, capacity0)).map { try HealUnifyRejectedPair(native: $0) }
    }
}

