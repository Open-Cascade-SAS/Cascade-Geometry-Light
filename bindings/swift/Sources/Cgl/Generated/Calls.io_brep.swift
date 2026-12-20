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

public struct IoBrepReadTdsResult {
    /// Receives a new graph on success.
    public let graph: Graph
    /// Receives the first read root; invalid on failure. Other roots: cgl_graph_root_products_begin.
    public let root: NodeId
    /// Optional Version must be CGL_DE_REPORT_VERSION_1.
    public let report: DeReport
}

extension CglIoBrep {
    /// Copies every BRep setting with its default as format resource text. Edit lines and pass the text as config_text; keys it names win over the typed fields.
    ///
    /// Output is UTF-8, NUL-terminated.
    public static func configText() throws -> String {
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_io_brep_config_text(nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: CChar(0))
        try CglError.check(cgl_io_brep_config_text(bufValue, capacity0, &count0))
        return cglText(bufValue, count: max(0, min(count0, capacity0) - 1))
    }

    /// Reads a BRep file into a freshly created graph.
    ///
    /// - Parameter path: NUL-terminated UTF-8 path.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_FORMAT_ERROR`: config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text); or the file holds no shapes.
    ///   - `CGL_IO_ERROR`: File not found, unreadable, or not a valid BRep stream.
    ///   - `CGL_TOPOLOGY_INVALID`: Shapes did not convert to a graph.
    ///   - `CGL_NOT_DONE`: The exchange document did not convert to a graph.
    public static func readTds(path: String, options: IoBrepReadOptions = IoBrepReadOptions()) throws -> IoBrepReadTdsResult {
        try Runtime.ensureLoaded()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPath = arena.cString(path)
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        var outReport = cgl_de_report_t()
        cgl_de_report_init(&outReport)
        try CglError.check(cgl_io_brep_read_tds(cPath, cOptions, &outGraph, &outRoot, &outReport))
        return IoBrepReadTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot), report: try DeReport(native: outReport))
    }
}

extension GraphIoBrep {
    /// Writes the whole graph (its root products, else its parentless topology) to a BRep file.
    ///
    /// Several roots are written as one compound.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter path: NUL-terminated UTF-8 path; an existing file is overwritten.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_FORMAT_ERROR`: config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
    ///   - `CGL_NOT_FOUND`: The graph has no product or topology to write.
    ///   - `CGL_NOT_DONE`: The graph did not convert to an exchange document.
    ///   - `CGL_IO_ERROR`: Filesystem failure or the format writer failed.
    public func writeTds(path: String, options: IoBrepWriteOptions = IoBrepWriteOptions()) throws -> DeReport {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPath = arena.cString(path)
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outReport = cgl_de_report_t()
        cgl_de_report_init(&outReport)
        try CglError.check(cgl_io_brep_write_tds(nativeHandle, cPath, cOptions, &outReport))
        return try DeReport(native: outReport)
    }
}

