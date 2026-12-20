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

public struct IoStepReadResult {
    /// Receives the graph.
    public let graph: Graph
    /// Receives the first root definition (a product when one exists), or CGL_NODE_ID_INVALID for an empty graph. Per-selection outcomes: cgl_io_step_report_roots.
    public let root: NodeId
    public let result: IoStepImportResult
}

public struct IoStepReadMemoryResult {
    /// Receives the graph.
    public let graph: Graph
    /// As cgl_io_step_read.
    public let root: NodeId
    public let result: IoStepImportResult
}

public struct IoStepReadMemoryTdsResult {
    /// Receives a new graph on success.
    public let graph: Graph
    /// Receives the first read root; invalid on failure.
    public let root: NodeId
    public let report: DeReport
}

public struct IoStepReadTdsResult {
    /// Receives a new graph on success.
    public let graph: Graph
    /// Receives the first read root; invalid on failure.
    public let root: NodeId
    public let report: DeReport
}

public struct IoStepWriteMemoryTdsResult {
    public let report: DeReport
    public let data: [UInt8]
}

extension CglIoStep {
    /// Copies every setting of the STEP format with its default as format resource text; edit lines and pass them as config_text.
    ///
    /// The text is UTF-8 and NUL-terminated.
    public static func configText() throws -> String {
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_io_step_config_text(nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: CChar(0))
        try CglError.check(cgl_io_step_config_text(bufValue, capacity0, &count0))
        return cglText(bufValue, count: max(0, min(count0, capacity0) - 1))
    }

    /// Returns the name of an issue code, for messages.
    ///
    /// - Parameter code: Value of cgl_io_step_issue_t::code.
    /// - Returns: "UNKNOWN" if out of range.
    public static func issueCodeName(code: UInt32) -> String {
        let result = cgl_io_step_issue_code_name(code)
        return cglString(result)
    }

    /// Reads a STEP file into a new graph.
    ///
    /// A complete or partial import returns the graph with success. When every root failed, outcome is failed and the graph is empty. The detailed report stays on the graph until it is freed; it is graph-local: valid only for the graph that holds it. Units follow target_unit_meters; healing follows heal.
    ///
    /// - Parameter path: NUL-terminated UTF-8 path.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: Unknown roots value.
    ///   - `CGL_IO_ERROR`: File missing or unreadable.
    ///   - `CGL_FORMAT_ERROR`: Not a valid STEP stream, or input limits exceeded.
    ///   - `CGL_NOT_FOUND`: No root matched the selection.
    ///   - `CGL_TOPOLOGY_INVALID`: Transfer failed for the whole operation.
    public static func read(path: String, options: IoStepImportOptions? = nil) throws -> IoStepReadResult {
        try Runtime.ensureLoaded()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPath = arena.cString(path)
        let cOptions = options.map { arena.store($0.makeNative(arena)) }
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        var outResult = cgl_io_step_import_result_t()
        cgl_io_step_import_result_init(&outResult)
        try CglError.check(cgl_io_step_read(cPath, cOptions, &outGraph, &outRoot, &outResult))
        return IoStepReadResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot), result: try IoStepImportResult(native: outResult))
    }

    /// Reads STEP data from memory into a new graph.
    ///
    /// Contract as cgl_io_step_read. The bytes are copied as needed and not retained.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: Unknown roots value.
    ///   - `CGL_FORMAT_ERROR`: Not a valid STEP stream, or input limits exceeded.
    ///   - `CGL_NOT_FOUND`: No root matched the selection.
    ///   - `CGL_TOPOLOGY_INVALID`: Transfer failed for the whole operation.
    public static func readMemory(data: [UInt8], options: IoStepImportOptions? = nil) throws -> IoStepReadMemoryResult {
        try Runtime.ensureLoaded()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cData = arena.copy(data)
        let cOptions = options.map { arena.store($0.makeNative(arena)) }
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        var outResult = cgl_io_step_import_result_t()
        cgl_io_step_import_result_init(&outResult)
        try CglError.check(cgl_io_step_read_memory(cData, data.count, cOptions, &outGraph, &outRoot, &outResult))
        return IoStepReadMemoryResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot), result: try IoStepImportResult(native: outResult))
    }

    /// Reads STEP data from memory into a fresh graph; see cgl_io_step_read_tds.
    ///
    /// - Parameter data: Readable bytes.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: As cgl_io_step_read_tds.
    ///   - `CGL_FORMAT_ERROR`: As cgl_io_step_read_tds.
    ///   - `CGL_IO_ERROR`: The data is not a readable STEP stream.
    ///   - `CGL_TOPOLOGY_INVALID`: As cgl_io_step_read_tds.
    ///   - `CGL_NOT_DONE`: As cgl_io_step_read_tds.
    public static func readMemoryTds(data: [UInt8], options: IoStepReadOptions? = nil) throws -> IoStepReadMemoryTdsResult {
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
        try CglError.check(cgl_io_step_read_memory_tds(cData, data.count, cOptions, &outGraph, &outRoot, &outReport))
        return IoStepReadMemoryTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot), report: try DeReport(native: outReport))
    }

    /// Reads a STEP file into a fresh graph.
    ///
    /// The file header (FILE_DESCRIPTION, FILE_NAME, FILE_SCHEMA) fills the graph header: description, source name, authors, organizations, preprocessor, originating system, authorization, source schemas, and the modification time when the time stamp is ISO 8601.
    ///
    /// - Parameter path: NUL-terminated UTF-8 path.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_FORMAT_ERROR`: config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text), or the file holds no shapes.
    ///   - `CGL_IO_ERROR`: The file is missing or unreadable, or is not a valid STEP file.
    ///   - `CGL_TOPOLOGY_INVALID`: The shapes did not convert to a graph.
    ///   - `CGL_NOT_DONE`: The document structure did not convert.
    public static func readTds(path: String, options: IoStepReadOptions? = nil) throws -> IoStepReadTdsResult {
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
        try CglError.check(cgl_io_step_read_tds(cPath, cOptions, &outGraph, &outRoot, &outReport))
        return IoStepReadTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot), report: try DeReport(native: outReport))
    }
}

extension GraphIoStep {
    /// Copies the labels of the source entities of a type, in source order.
    ///
    /// An entity matches when its type, or any component type of a complex instance, equals type_name (ASCII case-insensitive). An unknown type is an empty result. Labels are the public key of all entity calls.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter typeName: NUL-terminated type name, e.g. "ADVANCED_FACE".
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: The graph holds no STEP import report.
    public func entities(typeName: String? = nil) throws -> [UInt32] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cTypeName = typeName.map { arena.cString($0) }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_io_step_entities(nativeHandle, cTypeName, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufLabels = arena.allocate(capacity0 * 1, repeating: UInt32(0))
        try CglError.check(cgl_io_step_entities(nativeHandle, cTypeName, bufLabels, capacity0, &count0))
        return cglArray(bufLabels, count: min(count0, capacity0))
    }

    /// Copies the graph nodes a source entity produced.
    ///
    /// Contract as cgl_io_step_node_sources. Targets that are not nodes (references and supplemental items) are omitted; a geometry link is reported on the owning node. An entity that produced nothing is an empty result.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter label: STEP label of the entity.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: The graph holds no STEP import report.
    ///   - `CGL_NOT_FOUND`: No entity has label.
    public func entityNodes(label: UInt32) throws -> [IoStepLink] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_io_step_entity_nodes(nativeHandle, label, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufLinks = arena.allocate(capacity0 * 1, repeating: cgl_io_step_link_t())
        try CglError.check(cgl_io_step_entity_nodes(nativeHandle, label, bufLinks, capacity0, &count0))
        return try cglArray(bufLinks, count: min(count0, capacity0)).map { try IoStepLink(native: $0) }
    }

    /// Copies the labels of the entities a source entity refers to, or that refer to it.
    ///
    /// Only resolved references count. Each neighbour appears once, in order of first reference.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter label: STEP label of the entity.
    /// - Parameter direction: Referenced entities or users.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: The graph holds no STEP import report.
    ///   - `CGL_NOT_FOUND`: No entity has label.
    ///   - `CGL_OUT_OF_RANGE`: Unknown direction.
    public func entityReferences(label: UInt32, direction: IoStepReferenceDirection) throws -> [UInt32] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_io_step_entity_references(nativeHandle, label, direction.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufLabels = arena.allocate(capacity0 * 1, repeating: UInt32(0))
        try CglError.check(cgl_io_step_entity_references(nativeHandle, label, direction.native, bufLabels, capacity0, &count0))
        return cglArray(bufLabels, count: min(count0, capacity0))
    }

    /// Copies the type names of many source entities into one packed UTF-8 buffer.
    ///
    /// A complex instance lists its component types joined by '+' in source order. An unknown label has an empty span without a NUL.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: The graph holds no STEP import report.
    public func entityTypes(labels: [UInt32]? = nil) throws -> [String] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cLabels = labels.flatMap { arena.copy($0) }
        try arena.validate()
        let batchCount = (labels?.count ?? 0)
        let bufNamesOffsets = arena.allocate(batchCount + 1, repeating: 0)
        var count0 = 0
        try CglError.check(cgl_io_step_entity_types(nativeHandle, cLabels, (labels?.count ?? 0), bufNamesOffsets, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufNames = arena.allocate(capacity0 * 1, repeating: CChar(0))
        try CglError.check(cgl_io_step_entity_types(nativeHandle, cLabels, (labels?.count ?? 0), bufNamesOffsets, bufNames, capacity0, &count0))
        return cglTextTable(bufNames, offsets: bufNamesOffsets, count: batchCount)
    }

    /// Copies one header field of the graph's retained STEP source as UTF-8.
    ///
    /// The text ends with a NUL byte; an absent field is the empty string.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter field: Header field.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: The graph holds no STEP import report.
    ///   - `CGL_OUT_OF_RANGE`: Unknown field.
    public func header(field: IoStepHeaderField) throws -> String {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_io_step_header(nativeHandle, field.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: CChar(0))
        try CglError.check(cgl_io_step_header(nativeHandle, field.native, bufValue, capacity0, &count0))
        return cglText(bufValue, count: max(0, min(count0, capacity0) - 1))
    }

    /// Copies the source entities a graph node came from.
    ///
    /// Links of the graph's retained import are returned with a cgl_io_step_link_state_t: edited targets stay visible as CHANGED. Links whose node was removed or detached are omitted. A geometry link is reported on the owning node. Rows follow the order the import recorded them.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter node: Node to query.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: The graph holds no STEP import report.
    ///   - `CGL_NOT_FOUND`: Node is invalid or removed.
    public func nodeSources(node: NodeId) throws -> [IoStepLink] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_io_step_node_sources(nativeHandle, node.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufLinks = arena.allocate(capacity0 * 1, repeating: cgl_io_step_link_t())
        try CglError.check(cgl_io_step_node_sources(nativeHandle, node.native, bufLinks, capacity0, &count0))
        return try cglArray(bufLinks, count: min(count0, capacity0)).map { try IoStepLink(native: $0) }
    }

    /// Copies the non-fatal findings of the graph's STEP import, in report order. Contract as cgl_io_step_report_roots.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: The graph holds no STEP import report.
    public func reportIssues() throws -> [IoStepIssue] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_io_step_report_issues(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufIssues = arena.allocate(capacity0 * 1, repeating: cgl_io_step_issue_t())
        try CglError.check(cgl_io_step_report_issues(nativeHandle, bufIssues, capacity0, &count0))
        return try cglArray(bufIssues, count: min(count0, capacity0)).map { try IoStepIssue(native: $0) }
    }

    /// Copies the per-root outcomes of the graph's STEP import, in request order. Does not rerun the import.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: The graph holds no STEP import report.
    public func reportRoots() throws -> [IoStepRoot] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_io_step_report_roots(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufRoots = arena.allocate(capacity0 * 1, repeating: cgl_io_step_root_t())
        try CglError.check(cgl_io_step_report_roots(nativeHandle, bufRoots, capacity0, &count0))
        return try cglArray(bufRoots, count: min(count0, capacity0)).map { try IoStepRoot(native: $0) }
    }

    /// Copies the source items left out of the graph's STEP import, in source order. Contract as cgl_io_step_report_roots.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: The graph holds no STEP import report.
    public func reportSkipped() throws -> [IoStepSkipped] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_io_step_report_skipped(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufSkipped = arena.allocate(capacity0 * 1, repeating: cgl_io_step_skipped_t())
        try CglError.check(cgl_io_step_report_skipped(nativeHandle, bufSkipped, capacity0, &count0))
        return try cglArray(bufSkipped, count: min(count0, capacity0)).map { try IoStepSkipped(native: $0) }
    }

    /// Writes the whole graph as STEP data to caller memory; see cgl_io_step_write_tds.
    ///
    /// The data is produced on both calls.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: As cgl_io_step_write_tds.
    ///   - `CGL_NOT_FOUND`: As cgl_io_step_write_tds.
    ///   - `CGL_FORMAT_ERROR`: As cgl_io_step_write_tds.
    ///   - `CGL_NOT_DONE`: As cgl_io_step_write_tds.
    ///   - `CGL_IO_ERROR`: The format writer failed.
    public func writeMemoryTds(options: IoStepWriteOptions? = nil) throws -> IoStepWriteMemoryTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.makeNative(arena)) }
        try arena.validate()
        var outReport = cgl_de_report_t()
        cgl_de_report_init(&outReport)
        var count0 = 0
        try CglError.check(cgl_io_step_write_memory_tds(nativeHandle, cOptions, &outReport, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufData = arena.allocate(capacity0 * 1, repeating: UInt8(0))
        try CglError.check(cgl_io_step_write_memory_tds(nativeHandle, cOptions, &outReport, bufData, capacity0, &count0))
        return IoStepWriteMemoryTdsResult(report: try DeReport(native: outReport), data: cglArray(bufData, count: min(count0, capacity0)))
    }

    /// Writes the whole graph to a STEP file: its root products, or its parentless topology.
    ///
    /// The file is written through an exchange document, so names, colors, layers, materials and assembly structure are kept. When unit is CGL_IO_STEP_LENGTH_UNIT_GRAPH and the graph unit is known, the file uses that unit.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter path: NUL-terminated UTF-8 path; an existing file is overwritten.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The graph has no product or topology to write.
    ///   - `CGL_FORMAT_ERROR`: config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
    ///   - `CGL_NOT_DONE`: The graph did not convert to a document.
    ///   - `CGL_IO_ERROR`: The file cannot be written.
    public func writeTds(path: String, options: IoStepWriteOptions? = nil) throws -> DeReport {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPath = arena.cString(path)
        let cOptions = options.map { arena.store($0.makeNative(arena)) }
        try arena.validate()
        var outReport = cgl_de_report_t()
        cgl_de_report_init(&outReport)
        try CglError.check(cgl_io_step_write_tds(nativeHandle, cPath, cOptions, &outReport))
        return try DeReport(native: outReport)
    }
}

