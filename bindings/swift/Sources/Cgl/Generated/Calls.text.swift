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

extension CglText {
    /// Measures formatted text without inserting topology into a graph.
    ///
    /// Layout, font selection, fallback behavior, and alignment match cgl_text_make_faces. Metrics are reported in the local XY text coordinate system before info->placement is applied to generated topology. Use this to size labels, drawing annotations, engraving pockets, or downstream layout before creating faces or wires.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Font could not be loaded, or the layout produced no geometry.
    public static func measure(info: TextInfo = TextInfo()) throws -> TextMetrics {
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outMetrics = cgl_text_metrics_t()
        cgl_text_metrics_init(&outMetrics)
        try CglError.check(cgl_text_measure(cInfo, &outMetrics))
        return TextMetrics(native: outMetrics)
    }
}

extension GraphText {
    /// Produces a Compound of planar faces from a string and inserts it into graph as a single root node.
    ///
    /// Multi-line input (newline-separated) is laid out with the alignment specified in info. When font_family does not match any installed font, or when individual glyphs are unsupported by the chosen face, a default fallback font is substituted without failing the call. Use font_path when you need a hard guarantee that a specific file is used; a missing file is reported as CGL_GEOMETRY_INVALID.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Font could not be loaded, or the layout produced no usable geometry.
    public func makeFaces(info: TextInfo = TextInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outCompound = cgl_node_id_t()
        try CglError.check(cgl_text_make_faces(nativeHandle, cInfo, &outCompound))
        return try NodeId(native: outCompound)
    }

    /// Produces a Compound of glyph outline wires from a string and inserts it into graph as a single root node.
    ///
    /// Layout, font selection, fallback and placement match cgl_text_make_faces. The wires are the boundary loops of the glyph faces: one closed wire per outer outline and per hole, in the placement of its glyph. Repeated characters share one wire definition per outline. The result contains no faces. Use the wires for laser and CNC paths, engraving curves and custom profiles. The wires are not filled; for filled glyphs use cgl_text_make_faces.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Same requirements as for cgl_text_make_faces.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The font could not be loaded, or the layout produced no outline wires.
    ///   - `CGL_TOPOLOGY_INVALID`: A loop could not be turned into a wire, or the result could not be assembled. The graph may then hold unattached glyph faces.
    public func makeWires(info: TextInfo = TextInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outCompound = cgl_node_id_t()
        try CglError.check(cgl_text_make_wires(nativeHandle, cInfo, &outCompound))
        return try NodeId(native: outCompound)
    }

    /// Produces a Compound of glyph outline wires from a string and inserts it into graph as a single root node.
    ///
    /// Layout, font selection, fallback behavior, and placement match cgl_text_make_faces. See cgl_text_make_wires for the wire contract.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Same requirements as for cgl_text_make_faces; units and frame as in cgl_text_info_t.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Font could not be loaded, or the layout produced no usable outline wires.
    ///   - `CGL_TOPOLOGY_INVALID`: The wires could not be added to the graph.
    public func makeWiresTds(info: TextInfo = TextInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outCompound = cgl_node_id_t()
        try CglError.check(cgl_text_make_wires_tds(nativeHandle, cInfo, &outCompound))
        return try NodeId(native: outCompound)
    }
}

