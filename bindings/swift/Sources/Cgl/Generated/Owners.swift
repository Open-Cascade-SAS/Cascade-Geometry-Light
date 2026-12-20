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

/// Copied differences between two revisions.
public final class GraphRevisionDiff {
    private var handle: OpaquePointer?

    internal init(adopting handle: OpaquePointer) {
        self.handle = handle
    }

    deinit {
        close()
    }

    /// Releases native storage. Repeated calls are harmless; later calls throw.
    public func close() {
        if let pointer = handle {
            handle = nil
            cgl_graph_revision_diff_free(pointer)
        }
    }

    /// Whether native storage has been released.
    public var isClosed: Bool { handle == nil }

    internal func requireHandle() throws -> OpaquePointer {
        guard let pointer = handle else {
            throw CglError.make(status: Int32(truncatingIfNeeded: CGL_INVALID_HANDLE.rawValue), message: "GraphRevisionDiff is closed", extended: 0)
        }
        return pointer
    }
}

/// Immutable validated state of one native graph.
public final class GraphRevision {
    private var handle: OpaquePointer?

    internal init(adopting handle: OpaquePointer) {
        self.handle = handle
    }

    deinit {
        close()
    }

    /// Releases native storage. Repeated calls are harmless; later calls throw.
    public func close() {
        if let pointer = handle {
            handle = nil
            cgl_graph_revision_free(pointer)
        }
    }

    /// Whether native storage has been released.
    public var isClosed: Bool { handle == nil }

    internal func requireHandle() throws -> OpaquePointer {
        guard let pointer = handle else {
            throw CglError.make(status: Int32(truncatingIfNeeded: CGL_INVALID_HANDLE.rawValue), message: "GraphRevision is closed", extended: 0)
        }
        return pointer
    }
}

/// Graph owner created by cgl_graph_create and released by cgl_graph_free.
public final class Graph {
    private var handle: OpaquePointer?
    private var dependents: [CglWeakDependent] = []

    internal init(adopting handle: OpaquePointer) {
        self.handle = handle
    }

    deinit {
        close()
    }

    internal func adopt(_ dependent: CglDependent) {
        dependents.removeAll { $0.value == nil }
        dependents.append(CglWeakDependent(dependent))
    }

    /// Releases native storage after closing every dependent owner. Repeated calls are harmless; later calls throw.
    public func close() {
        let released = dependents
        dependents.removeAll()
        for dependent in released.reversed() { dependent.value?.close() }
        if let pointer = handle {
            handle = nil
            cgl_graph_free(pointer)
        }
    }

    /// Whether native storage has been released.
    public var isClosed: Bool { handle == nil }

    internal func requireHandle() throws -> OpaquePointer {
        guard let pointer = handle else {
            throw CglError.make(status: Int32(truncatingIfNeeded: CGL_INVALID_HANDLE.rawValue), message: "Graph is closed", extended: 0)
        }
        return pointer
    }
}

/// Owns copied sketch geometry and constraint state. Independent of the inputs it was created from; release it with cgl_sketch_solver_free.
public final class SketchSolver {
    private var handle: OpaquePointer?

    internal init(adopting handle: OpaquePointer) {
        self.handle = handle
    }

    deinit {
        close()
    }

    /// Releases native storage. Repeated calls are harmless; later calls throw.
    public func close() {
        if let pointer = handle {
            handle = nil
            cgl_sketch_solver_free(pointer)
        }
    }

    /// Whether native storage has been released.
    public var isClosed: Bool { handle == nil }

    internal func requireHandle() throws -> OpaquePointer {
        guard let pointer = handle else {
            throw CglError.make(status: Int32(truncatingIfNeeded: CGL_INVALID_HANDLE.rawValue), message: "SketchSolver is closed", extended: 0)
        }
        return pointer
    }
}

/// Reusable point classifier for one placed solid.
public final class Classifier: CglDependent {
    private var handle: OpaquePointer?
    private let parent: Graph

    internal init(adopting handle: OpaquePointer, parent: Graph) {
        self.handle = handle
        self.parent = parent
        parent.adopt(self)
    }

    deinit {
        close()
    }

    /// Releases native storage. Repeated calls are harmless; later calls throw.
    public func close() {
        if let pointer = handle {
            handle = nil
            cgl_topo_classifier_free(pointer)
        }
    }

    /// Whether native storage has been released.
    public var isClosed: Bool { handle == nil }

    internal func requireHandle() throws -> OpaquePointer {
        guard let pointer = handle else {
            throw CglError.make(status: Int32(truncatingIfNeeded: CGL_INVALID_HANDLE.rawValue), message: "Classifier is closed", extended: 0)
        }
        return pointer
    }
}

/// Process-local visualization driver handle.
public final class Driver {
    private var handle: OpaquePointer?
    private var dependents: [ObjectIdentifier: CglDependent] = [:]

    internal init(adopting handle: OpaquePointer) {
        self.handle = handle
    }

    internal func adopt(_ dependent: CglDependent) {
        dependents[ObjectIdentifier(dependent)] = dependent
    }

    internal func detach(_ dependent: CglDependent) {
        dependents.removeValue(forKey: ObjectIdentifier(dependent))
    }

    /// Releases native storage after closing every dependent owner. Repeated calls are harmless; later calls throw.
    public func close() {
        for dependent in Array(dependents.values) { dependent.close() }
        if let pointer = handle {
            handle = nil
            cgl_viz_driver_free(pointer)
        }
    }

    /// Whether native storage has been released.
    public var isClosed: Bool { handle == nil }

    internal func requireHandle() throws -> OpaquePointer {
        guard let pointer = handle else {
            throw CglError.make(status: Int32(truncatingIfNeeded: CGL_INVALID_HANDLE.rawValue), message: "Driver is closed", extended: 0)
        }
        return pointer
    }
}

/// Display object for graph-native PMI annotations.
public final class Pmi: CglDependent {
    private var handle: OpaquePointer?
    private let parent: Viewer

    internal init(adopting handle: OpaquePointer, parent: Viewer) {
        self.handle = handle
        self.parent = parent
        parent.adopt(self)
    }

    /// Releases native storage. Repeated calls are harmless; later calls throw.
    public func close() {
        parent.detach(self)
        if let pointer = handle {
            handle = nil
            cgl_viz_pmi_free(pointer)
        }
    }

    /// Whether native storage has been released.
    public var isClosed: Bool { handle == nil }

    internal func requireHandle() throws -> OpaquePointer {
        guard let pointer = handle else {
            throw CglError.make(status: Int32(truncatingIfNeeded: CGL_INVALID_HANDLE.rawValue), message: "Pmi is closed", extended: 0)
        }
        return pointer
    }
}

/// Display object for a graph root.
public final class Presentable: CglDependent {
    private var handle: OpaquePointer?
    private let parent: Viewer

    internal init(adopting handle: OpaquePointer, parent: Viewer) {
        self.handle = handle
        self.parent = parent
        parent.adopt(self)
    }

    /// Releases native storage. Repeated calls are harmless; later calls throw.
    public func close() {
        parent.detach(self)
        if let pointer = handle {
            handle = nil
            cgl_viz_presentable_free(pointer)
        }
    }

    /// Whether native storage has been released.
    public var isClosed: Bool { handle == nil }

    internal func requireHandle() throws -> OpaquePointer {
        guard let pointer = handle else {
            throw CglError.make(status: Int32(truncatingIfNeeded: CGL_INVALID_HANDLE.rawValue), message: "Presentable is closed", extended: 0)
        }
        return pointer
    }
}

/// Native or offscreen view handle.
public final class View: CglDependent {
    private var handle: OpaquePointer?
    private let parent: Viewer

    internal init(adopting handle: OpaquePointer, parent: Viewer) {
        self.handle = handle
        self.parent = parent
        parent.adopt(self)
    }

    /// Releases native storage. Repeated calls are harmless; later calls throw.
    public func close() {
        parent.detach(self)
        if let pointer = handle {
            handle = nil
            cgl_viz_view_free(pointer)
        }
    }

    /// Whether native storage has been released.
    public var isClosed: Bool { handle == nil }

    internal func requireHandle() throws -> OpaquePointer {
        guard let pointer = handle else {
            throw CglError.make(status: Int32(truncatingIfNeeded: CGL_INVALID_HANDLE.rawValue), message: "View is closed", extended: 0)
        }
        return pointer
    }
}

/// Viewer handle.
public final class Viewer: CglDependent {
    private var handle: OpaquePointer?
    private let parent: Driver
    private var dependents: [ObjectIdentifier: CglDependent] = [:]

    internal init(adopting handle: OpaquePointer, parent: Driver) {
        self.handle = handle
        self.parent = parent
        parent.adopt(self)
    }

    internal func adopt(_ dependent: CglDependent) {
        dependents[ObjectIdentifier(dependent)] = dependent
    }

    internal func detach(_ dependent: CglDependent) {
        dependents.removeValue(forKey: ObjectIdentifier(dependent))
    }

    /// Releases native storage. Repeated calls are harmless; later calls throw.
    public func close() {
        parent.detach(self)
        for dependent in Array(dependents.values) { dependent.close() }
        if let pointer = handle {
            handle = nil
            cgl_viz_viewer_free(pointer)
        }
    }

    /// Whether native storage has been released.
    public var isClosed: Bool { handle == nil }

    internal func requireHandle() throws -> OpaquePointer {
        guard let pointer = handle else {
            throw CglError.make(status: Int32(truncatingIfNeeded: CGL_INVALID_HANDLE.rawValue), message: "Viewer is closed", extended: 0)
        }
        return pointer
    }
}

/// Members of `Graph` from one module.
public struct GraphBool {
    internal let owner: Graph
}

extension Graph {
    public var bool: GraphBool { GraphBool(owner: self) }
}

/// Members of `Graph` from one module.
public struct GraphGeom {
    internal let owner: Graph
}

extension Graph {
    public var geom: GraphGeom { GraphGeom(owner: self) }
}

/// Members of `Graph` from one module.
public struct GraphHeal {
    internal let owner: Graph
}

extension Graph {
    public var heal: GraphHeal { GraphHeal(owner: self) }
}

/// Members of `Graph` from one module.
public struct GraphIoBrep {
    internal let owner: Graph
}

extension Graph {
    public var ioBrep: GraphIoBrep { GraphIoBrep(owner: self) }
}

/// Members of `Graph` from one module.
public struct GraphIoGltf {
    internal let owner: Graph
}

extension Graph {
    public var ioGltf: GraphIoGltf { GraphIoGltf(owner: self) }
}

/// Members of `Graph` from one module.
public struct GraphIoIges {
    internal let owner: Graph
}

extension Graph {
    public var ioIges: GraphIoIges { GraphIoIges(owner: self) }
}

/// Members of `Graph` from one module.
public struct GraphIoObj {
    internal let owner: Graph
}

extension Graph {
    public var ioObj: GraphIoObj { GraphIoObj(owner: self) }
}

/// Members of `Graph` from one module.
public struct GraphIoPly {
    internal let owner: Graph
}

extension Graph {
    public var ioPly: GraphIoPly { GraphIoPly(owner: self) }
}

/// Members of `Graph` from one module.
public struct GraphIoStep {
    internal let owner: Graph
}

extension Graph {
    public var ioStep: GraphIoStep { GraphIoStep(owner: self) }
}

/// Members of `Graph` from one module.
public struct GraphIoStl {
    internal let owner: Graph
}

extension Graph {
    public var ioStl: GraphIoStl { GraphIoStl(owner: self) }
}

/// Members of `Graph` from one module.
public struct GraphIoVrml {
    internal let owner: Graph
}

extension Graph {
    public var ioVrml: GraphIoVrml { GraphIoVrml(owner: self) }
}

/// Members of `Graph` from one module.
public struct GraphMesh {
    internal let owner: Graph
}

extension Graph {
    public var mesh: GraphMesh { GraphMesh(owner: self) }
}

/// Members of `Graph` from one module.
public struct GraphPrim {
    internal let owner: Graph
}

extension Graph {
    public var prim: GraphPrim { GraphPrim(owner: self) }
}

/// Members of `Graph` from one module.
public struct GraphText {
    internal let owner: Graph
}

extension Graph {
    public var text: GraphText { GraphText(owner: self) }
}

/// Members of `Graph` from one module.
public struct GraphTopo {
    internal let owner: Graph
}

extension Graph {
    public var topo: GraphTopo { GraphTopo(owner: self) }
}

/// Members of `Graph` from one module.
public struct GraphViz {
    internal let owner: Graph
}

extension Graph {
    public var viz: GraphViz { GraphViz(owner: self) }
}

/// Functions of the `core` module.
public enum CglCore {}

/// Functions of the `de` module.
public enum CglDe {}

/// Functions of the `geom` module.
public enum CglGeom {}

/// Functions of the `io_brep` module.
public enum CglIoBrep {}

/// Functions of the `io_gltf` module.
public enum CglIoGltf {}

/// Functions of the `io_iges` module.
public enum CglIoIges {}

/// Functions of the `io_obj` module.
public enum CglIoObj {}

/// Functions of the `io_ply` module.
public enum CglIoPly {}

/// Functions of the `io_step` module.
public enum CglIoStep {}

/// Functions of the `io_stl` module.
public enum CglIoStl {}

/// Functions of the `io_vrml` module.
public enum CglIoVrml {}

/// Functions of the `mesh` module.
public enum CglMesh {}

/// Functions of the `text` module.
public enum CglText {}

/// Functions of the `topo` module.
public enum CglTopo {}
