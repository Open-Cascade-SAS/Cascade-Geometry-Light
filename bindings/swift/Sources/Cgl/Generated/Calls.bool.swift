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

extension GraphBool {
    /// Boolean Common (intersection) of two argument groups.
    ///
    /// Arguments may have any dimension; the result has the minimum dimension among the inputs.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter objects: Array of input NodeIds that already live in graph.
    /// - Parameter tools: Array of input NodeIds that already live in graph.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: An input NodeId is invalid or removed.
    ///   - `CGL_GEOMETRY_INVALID`: The boolean algorithm failed to produce a valid result.
    ///   - `CGL_TOPOLOGY_INVALID`: The result topology was rejected.
    public func commonTds(objects: [NodeId], tools: [NodeId], options: BoolOptions? = nil) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cObjects = arena.copy(objects.map { $0.native })
        let cTools = arena.copy(tools.map { $0.native })
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_bool_common_tds(nativeHandle, cObjects, objects.count, cTools, tools.count, cOptions, &outRoot))
        return try NodeId(native: outRoot)
    }

    /// Boolean Cut (objects minus tools).
    ///
    /// The result is added to graph as a single new topology root.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter objects: Array of input NodeIds that already live in graph.
    /// - Parameter tools: Array of input NodeIds that already live in graph.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: An input NodeId is invalid or removed.
    ///   - `CGL_GEOMETRY_INVALID`: The boolean algorithm failed to produce a valid result.
    ///   - `CGL_TOPOLOGY_INVALID`: The result topology was rejected.
    public func cutTds(objects: [NodeId], tools: [NodeId], options: BoolOptions? = nil) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cObjects = arena.copy(objects.map { $0.native })
        let cTools = arena.copy(tools.map { $0.native })
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_bool_cut_tds(nativeHandle, cObjects, objects.count, cTools, tools.count, cOptions, &outRoot))
        return try NodeId(native: outRoot)
    }

    /// Boolean Fuse (union) of two argument groups.
    ///
    /// The result is added to graph as a single new topology root.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter objects: Array of input NodeIds that already live in graph.
    /// - Parameter tools: Array of input NodeIds that already live in graph.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: An input NodeId is invalid or removed.
    ///   - `CGL_GEOMETRY_INVALID`: The boolean algorithm failed to produce a valid result.
    ///   - `CGL_TOPOLOGY_INVALID`: The result topology was rejected.
    public func fuseTds(objects: [NodeId], tools: [NodeId], options: BoolOptions? = nil) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cObjects = arena.copy(objects.map { $0.native })
        let cTools = arena.copy(tools.map { $0.native })
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_bool_fuse_tds(nativeHandle, cObjects, objects.count, cTools, tools.count, cOptions, &outRoot))
        return try NodeId(native: outRoot)
    }

    /// Boolean Section: the intersection edges and vertices of all arguments.
    ///
    /// Arguments may be of any shape. The result is a Compound of the section edges and vertices, added to graph as a single root.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter objects: Array of input NodeIds that already live in graph.
    /// - Parameter tools: Array of input NodeIds that already live in graph.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: An input NodeId is invalid or removed.
    ///   - `CGL_GEOMETRY_INVALID`: The boolean algorithm failed to produce a valid result.
    ///   - `CGL_TOPOLOGY_INVALID`: The result topology was rejected.
    public func sectionTds(objects: [NodeId], tools: [NodeId], options: BoolOptions? = nil) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cObjects = arena.copy(objects.map { $0.native })
        let cTools = arena.copy(tools.map { $0.native })
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_bool_section_tds(nativeHandle, cObjects, objects.count, cTools, tools.count, cOptions, &outRoot))
        return try NodeId(native: outRoot)
    }

    /// Boolean Split: split each object using the tools as cutters.
    ///
    /// Tools contribute nothing to the result body; they merely partition the objects. The result is a Compound of the partitions, added as a single new topology root.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter objects: Array of input NodeIds that already live in graph.
    /// - Parameter tools: Array of input NodeIds that already live in graph.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: An input NodeId is invalid or removed.
    ///   - `CGL_GEOMETRY_INVALID`: The boolean algorithm failed to produce a valid result.
    ///   - `CGL_TOPOLOGY_INVALID`: The result topology was rejected.
    public func splitTds(objects: [NodeId], tools: [NodeId], options: BoolOptions? = nil) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cObjects = arena.copy(objects.map { $0.native })
        let cTools = arena.copy(tools.map { $0.native })
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_bool_split_tds(nativeHandle, cObjects, objects.count, cTools, tools.count, cOptions, &outRoot))
        return try NodeId(native: outRoot)
    }
}

