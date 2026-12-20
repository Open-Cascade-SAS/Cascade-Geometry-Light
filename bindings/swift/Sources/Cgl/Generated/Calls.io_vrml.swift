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

public struct IoVrmlReadMemoryTdsResult {
    /// Receives a new graph on success.
    public let graph: Graph
    /// Receives the first root; CGL_NODE_ID_INVALID on failure. Other roots: cgl_graph_root_products_begin.
    public let root: NodeId
    public let report: DeReport
}

public struct IoVrmlReadTdsResult {
    /// Receives a new graph on success.
    public let graph: Graph
    /// Receives the first root; CGL_NODE_ID_INVALID on failure. Other roots: cgl_graph_root_products_begin.
    public let root: NodeId
    public let report: DeReport
}

public struct IoVrmlWriteMemoryTdsResult {
    public let report: DeReport
    public let data: [UInt8]
}

extension CglIoVrml {
    /// Copies every setting of the VRML format with its default as format resource text; edit lines and pass them as config_text.
    ///
    /// The text is UTF-8 and NUL-terminated. When passed as config_text, unknown keys are ignored and a malformed line rejects the whole text ( CGL_FORMAT_ERROR ).
    public static func configText() throws -> String {
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_io_vrml_config_text(nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: CChar(0))
        try CglError.check(cgl_io_vrml_config_text(bufValue, capacity0, &count0))
        return cglText(bufValue, count: max(0, min(count0, capacity0) - 1))
    }

    /// Reads VRML data from memory into a freshly-created graph.
    ///
    /// - Parameter data: Readable bytes, read during the call.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_FORMAT_ERROR`: The data is not a valid VRML stream, or config_text was rejected (see cgl_io_vrml_config_text ).
    ///   - `CGL_TOPOLOGY_INVALID`: The shapes did not convert to a graph.
    public static func readMemoryTds(data: [UInt8], options: IoVrmlReadOptions? = nil) throws -> IoVrmlReadMemoryTdsResult {
        try Runtime.ensureLoaded()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cData = arena.copy(data)
        let cOptions = options.map { arena.store($0.makeNative(arena)) }
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        var outReport = cgl_de_report_t()
        cgl_de_report_init(&outReport)
        try CglError.check(cgl_io_vrml_read_memory_tds(cData, data.count, cOptions, &outGraph, &outRoot, &outReport))
        return IoVrmlReadMemoryTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot), report: try DeReport(native: outReport))
    }

    /// Reads a VRML file into a freshly-created graph.
    ///
    /// - Parameter path: NUL-terminated UTF-8 path.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_FORMAT_ERROR`: config_text was rejected (see cgl_io_vrml_config_text ), or the file holds no shapes.
    ///   - `CGL_IO_ERROR`: File not found, unreadable or rejected by the format reader.
    ///   - `CGL_TOPOLOGY_INVALID`: The shapes did not convert to a graph.
    public static func readTds(path: String, options: IoVrmlReadOptions? = nil) throws -> IoVrmlReadTdsResult {
        try Runtime.ensureLoaded()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPath = arena.cString(path)
        let cOptions = options.map { arena.store($0.makeNative(arena)) }
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        var outReport = cgl_de_report_t()
        cgl_de_report_init(&outReport)
        try CglError.check(cgl_io_vrml_read_tds(cPath, cOptions, &outGraph, &outRoot, &outReport))
        return IoVrmlReadTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot), report: try DeReport(native: outReport))
    }
}

extension GraphIoVrml {
    /// Writes the whole graph as VRML.
    ///
    /// The required size is readable on CGL_BUFFER_TOO_SMALL. Mesh the graph first (see the file brief).
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_FORMAT_ERROR`: config_text was rejected (see cgl_io_vrml_config_text ).
    ///   - `CGL_NOT_FOUND`: The graph has no product or topology to write.
    ///   - `CGL_NOT_DONE`: The graph did not convert to an exchange document.
    ///   - `CGL_IO_ERROR`: Format writer failure.
    public func writeMemoryTds(options: IoVrmlWriteOptions? = nil) throws -> IoVrmlWriteMemoryTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.makeNative(arena)) }
        try arena.validate()
        var outReport = cgl_de_report_t()
        cgl_de_report_init(&outReport)
        var count0 = 0
        try CglError.check(cgl_io_vrml_write_memory_tds(nativeHandle, cOptions, &outReport, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufData = arena.allocate(capacity0 * 1, repeating: UInt8(0))
        try CglError.check(cgl_io_vrml_write_memory_tds(nativeHandle, cOptions, &outReport, bufData, capacity0, &count0))
        return IoVrmlWriteMemoryTdsResult(report: try DeReport(native: outReport), data: cglArray(bufData, count: min(count0, capacity0)))
    }

    /// Writes the whole graph (its root products, else its parentless topology) to a VRML file.
    ///
    /// Mesh the graph first (see the file brief).
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter path: NUL-terminated UTF-8 path; an existing file is overwritten.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_FORMAT_ERROR`: config_text was rejected (see cgl_io_vrml_config_text ).
    ///   - `CGL_NOT_FOUND`: The graph has no product or topology to write.
    ///   - `CGL_NOT_DONE`: The graph did not convert to an exchange document.
    ///   - `CGL_IO_ERROR`: Filesystem failure or format writer failure.
    public func writeTds(path: String, options: IoVrmlWriteOptions? = nil) throws -> DeReport {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPath = arena.cString(path)
        let cOptions = options.map { arena.store($0.makeNative(arena)) }
        try arena.validate()
        var outReport = cgl_de_report_t()
        cgl_de_report_init(&outReport)
        try CglError.check(cgl_io_vrml_write_tds(nativeHandle, cPath, cOptions, &outReport))
        return try DeReport(native: outReport)
    }
}

