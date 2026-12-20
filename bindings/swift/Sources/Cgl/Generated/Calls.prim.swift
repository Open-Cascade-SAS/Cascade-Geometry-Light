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

public struct PrimMakeBrakeFormedTdsResult {
    /// Receives a new graph on success.
    public let graph: Graph
    /// Receives the brake-formed Solid NodeId.
    public let root: NodeId
}

extension GraphPrim {
    /// Builds a single-edge wire for the circular arc through three points.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The three points are collinear / coincident.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeArc3pt(info: PrimArc3ptInfo = PrimArc3ptInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outWire = cgl_node_id_t()
        try CglError.check(cgl_prim_make_arc_3pt(nativeHandle, cInfo, &outWire))
        return try NodeId(native: outWire)
    }

    /// Builds a single-edge wire for a circular arc swept around a placement's Z axis.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Radius is non-positive or end_angle <= start_angle.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeArcCenter(info: PrimArcCenterInfo = PrimArcCenterInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outWire = cgl_node_id_t()
        try CglError.check(cgl_prim_make_arc_center(nativeHandle, cInfo, &outWire))
        return try NodeId(native: outWire)
    }

    /// Builds an axis-aligned box Solid spanning [0,dx] x [0,dy] x [0,dz] in the placement frame.
    ///
    /// The builders cgl_prim_make_box through cgl_prim_make_tube take the same info record as their _tds twin and construct the solid directly in the graph. The result is a bare root with no enclosing product: a Solid, or a Face for the plane and the disk. A variant these builders do not offer returns CGL_UNSUPPORTED.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision.
    public func makeBox(info: PrimBoxInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_box(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds an axis-aligned box solid and inserts it into graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: A dimension is below the library's geometric precision.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeBoxTds(info: PrimBoxInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_box_tds(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds a sheet-metal brake-formed solid from a planar bend line.
    ///
    /// The operation offsets line by thickness, creates station sections between the original and offset stations, extends those sections by the supplied station widths, and skins a solid through the stations.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Line is invalid or removed.
    ///   - `CGL_WRONG_KIND`: Line is neither an Edge nor a Wire.
    ///   - `CGL_GEOMETRY_INVALID`: Offset, station construction, or solid skinning failed.
    ///   - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the output graph.
    public func makeBrakeFormedTds(options: PrimBrakeFormedOptions = PrimBrakeFormedOptions()) throws -> PrimMakeBrakeFormedTdsResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outGraph: OpaquePointer? = nil
        var outRoot = cgl_node_id_t()
        try CglError.check(cgl_prim_make_brake_formed_tds(nativeHandle, cOptions, &outGraph, &outRoot))
        return PrimMakeBrakeFormedTdsResult(graph: Graph(adopting: outGraph!), root: try NodeId(native: outRoot))
    }

    /// Builds a one-edge closed Wire on a full circle.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Radius is non-positive.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeCircle(info: PrimCircleInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outWire = cgl_node_id_t()
        try CglError.check(cgl_prim_make_circle(nativeHandle, cInfo, &outWire))
        return try NodeId(native: outWire)
    }

    /// Builds a truncated cone Solid, or a sector of one when info->angle < 2*pi.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box, or r1 and r2 are both 0.
    ///   - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision, or an angle is outside (0, 2*pi].
    ///   - `CGL_UNSUPPORTED`: Exactly one of r1, r2 is 0 (sharp cone).
    public func makeCone(info: PrimConeInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_cone(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds a cone or truncated cone solid.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Angle is outside (0, 2*pi] (radians).
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeConeTds(info: PrimConeInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_cone_tds(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds one Edge from a 2D curve placed on a 3D sketch plane.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The placed curve could not be converted to an Edge, for example an unbounded curve with use_parameter_range 0.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeConstrainedEdgeTds(info: PrimConstrainedEdgeInfo = PrimConstrainedEdgeInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outEdge = cgl_node_id_t()
        try CglError.check(cgl_prim_make_constrained_edge_tds(nativeHandle, cInfo, &outEdge))
        return try NodeId(native: outEdge)
    }

    /// Builds a cylinder Solid, or a sector of one when info->angle < 2*pi, with its base at info->placement.location.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box.
    ///   - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision, or an angle is outside (0, 2*pi].
    public func makeCylinder(info: PrimCylinderInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_cylinder(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds a cylinder or partial-cylinder solid.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Angle is outside (0, 2*pi] (radians).
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeCylinderTds(info: PrimCylinderInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_cylinder_tds(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Cuts a cylindrical hole feature into an existing shape.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: base_shape refers to a removed / absent node.
    ///   - `CGL_GEOMETRY_INVALID`: Axis.direction has zero length, the hole placement was rejected, or the feature build failed.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeCylindricalHoleTds(info: PrimCylindricalHoleInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outShape = cgl_node_id_t()
        try CglError.check(cgl_prim_make_cylindrical_hole_tds(nativeHandle, cInfo, &outShape))
        return try NodeId(native: outShape)
    }

    /// Builds a circular planar Face centered on info->placement.location.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box.
    ///   - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision.
    public func makeDisk(info: PrimDiskInfo = PrimDiskInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outFace = cgl_node_id_t()
        try CglError.check(cgl_prim_make_disk(nativeHandle, cInfo, &outFace))
        return try NodeId(native: outFace)
    }

    /// Builds a circular planar Face (disk).
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Radius is non-positive.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeDiskTds(info: PrimDiskInfo = PrimDiskInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outFace = cgl_node_id_t()
        try CglError.check(cgl_prim_make_disk_tds(nativeHandle, cInfo, &outFace))
        return try NodeId(native: outFace)
    }

    /// Builds a tapered prism solid from one Face profile.
    ///
    /// The result is inserted into graph as a new topology root. The input profile is not modified.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Profile refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: Profile is not a Face.
    ///   - `CGL_GEOMETRY_INVALID`: The draft prism could not be built.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeDraftPrismTds(info: PrimDraftPrismInfo = PrimDraftPrismInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outShape = cgl_node_id_t()
        try CglError.check(cgl_prim_make_draft_prism_tds(nativeHandle, cInfo, &outShape))
        return try NodeId(native: outShape)
    }

    /// Builds a one-edge closed Wire on a full ellipse.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Major < minor or either non-positive.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeEllipse(info: PrimEllipseInfo = PrimEllipseInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outWire = cgl_node_id_t()
        try CglError.check(cgl_prim_make_ellipse(nativeHandle, cInfo, &outWire))
        return try NodeId(native: outWire)
    }

    /// Builds a feature extrusion until a target shape.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: sketch_face is not a Face.
    ///   - `CGL_GEOMETRY_INVALID`: Direction has zero length, or the extrusion could not be built.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeExtrudeUntilTds(info: PrimExtrudeUntilInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outShape = cgl_node_id_t()
        try CglError.check(cgl_prim_make_extrude_until_tds(nativeHandle, cInfo, &outShape))
        return try NodeId(native: outShape)
    }

    /// Builds a Face from a graph-owned surface and optional boundary wires.
    ///
    /// The source surface and boundary wires are not modified. Boundary rules are on cgl_prim_face_from_surface_options_t.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: surface_id or a supplied boundary Wire node is invalid or removed.
    ///   - `CGL_WRONG_KIND`: A boundary node is not a Wire.
    ///   - `CGL_GEOMETRY_INVALID`: The surface/wire combination was rejected, a wire is open or self-intersecting, or wires do not define the requested outer boundary and holes.
    ///   - `CGL_TOPOLOGY_INVALID`: The constructed face is invalid for another reason, or could not be ingested as a Face.
    public func makeFaceFromSurfaceTds(options: PrimFaceFromSurfaceOptions = PrimFaceFromSurfaceOptions()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outFace = cgl_node_id_t()
        try CglError.check(cgl_prim_make_face_from_surface_tds(nativeHandle, cOptions, &outFace))
        return try NodeId(native: outFace)
    }

    /// Builds a draft-prism feature on an existing body.
    ///
    /// Separate features support LENGTH termination only. Outward drafts use rounded offset corners. The length is measured normal to the profile.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Separate mode uses termination other than LENGTH.
    ///   - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: profile_face or sketch_face is not a Face, or a required until_shape is not a shape node.
    ///   - `CGL_GEOMETRY_INVALID`: Construction failed.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeFeatDraftPrismTds(info: PrimFeatDraftPrismInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outShape = cgl_node_id_t()
        try CglError.check(cgl_prim_make_feat_draft_prism_tds(nativeHandle, cInfo, &outShape))
        return try NodeId(native: outShape)
    }

    /// Builds a feature prism: extrudes profile on base_shape until a stop condition and combines the result.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: sketch_face is not a Face, or a required until_shape is not a shape node.
    ///   - `CGL_GEOMETRY_INVALID`: Direction has zero length, or construction failed.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeFeatPrismTds(info: PrimFeatPrismInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outShape = cgl_node_id_t()
        try CglError.check(cgl_prim_make_feat_prism_tds(nativeHandle, cInfo, &outShape))
        return try NodeId(native: outShape)
    }

    /// Fillets the corners of a planar Face with a single uniform radius.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Face refers to a removed / absent node, or a vertex does.
    ///   - `CGL_WRONG_KIND`: Face is not of kind CGL_KIND_FACE, or a listed node is not a Vertex.
    ///   - `CGL_GEOMETRY_INVALID`: Radius is non-positive, or construction failed (e.g. radius too large for corner).
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeFillet2dTds(info: PrimFillet2dInfo = PrimFillet2dInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outFace = cgl_node_id_t()
        try CglError.check(cgl_prim_make_fillet_2d_tds(nativeHandle, cInfo, &outFace))
        return try NodeId(native: outFace)
    }

    /// Builds a planar Face with a selected Edge replaced by a full-round arc.
    ///
    /// The result is inserted into graph as a new bare Face root; the input Face is left unchanged.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Face or edge refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: Face is not a Face, or edge is not an Edge.
    ///   - `CGL_GEOMETRY_INVALID`: The full round cannot be constructed from the selected Face and Edge.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeFullRound2dTds(info: PrimFullRound2dInfo = PrimFullRound2dInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outFace = cgl_node_id_t()
        try CglError.check(cgl_prim_make_full_round_2d_tds(nativeHandle, cInfo, &outFace))
        return try NodeId(native: outFace)
    }

    /// Builds a half-space solid bounded by info->face on the side of info->reference_point.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Face refers to a removed or absent node.
    ///   - `CGL_WRONG_KIND`: Face is not of kind CGL_KIND_FACE.
    ///   - `CGL_GEOMETRY_INVALID`: Construction failed (for example the reference point lies on the face surface).
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeHalfspaceTds(info: PrimHalfspaceInfo = PrimHalfspaceInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_halfspace_tds(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Lofts a Solid between two polygonal section Wires, building the result directly in the graph.
    ///
    /// Reuses cgl_prim_loft_info_t. Supported: section_count is 2; both sections are closed Wires of at least 3 straight edges lying in one plane each; is_solid is 1. Vertex i of the first section is joined to vertex i of the second, in wire order. A section whose winding is opposite to the other is traversed in reverse after its first vertex. Sections with different edge counts are subdivided to a common count. For two straight-edged sections the result does not depend on ruled and pres3d, which are validated and otherwise unused. Lengths are in the graph's model units. Other section counts, Vertex sections, curved or non-planar sections and is_solid = 0 are available only through cgl_prim_make_loft_tds.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A section id refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: A section is neither Wire nor Vertex, or a Vertex is not the first or last section.
    ///   - `CGL_UNSUPPORTED`: Is above 2, a section is a Vertex, a section has a curved edge or is not planar, or is_solid is 0. The message names the unsupported input.
    ///   - `CGL_GEOMETRY_INVALID`: A section is open or has fewer than 3 edges, the sections are parallel to the loft direction, or the loft is degenerate.
    ///   - `CGL_TOPOLOGY_INVALID`: The graph rejected the generated topology.
    public func makeLoft(info: PrimLoftInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_loft(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds a loft (skin) through the sequence of section wires / vertices.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A section id refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: A section is neither Wire nor Vertex, or a Vertex appears at a non-endpoint position.
    ///   - `CGL_GEOMETRY_INVALID`: Construction failed.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeLoftTds(info: PrimLoftInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outShape = cgl_node_id_t()
        try CglError.check(cgl_prim_make_loft_tds(nativeHandle, cInfo, &outShape))
        return try NodeId(native: outShape)
    }

    /// Builds an offset shape.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Shape refers to a removed / absent node.
    ///   - `CGL_GEOMETRY_INVALID`: Construction failed.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeOffsetShapeTds(info: PrimOffsetShapeInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outShape = cgl_node_id_t()
        try CglError.check(cgl_prim_make_offset_shape_tds(nativeHandle, cInfo, &outShape))
        return try NodeId(native: outShape)
    }

    /// Builds a pipe-shell sweep with interpolated profile-scale evolution.
    ///
    /// Sweeps the profile along the spine with a scale law interpolated through the samples.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: spine_wire is not a Wire, or profile is of a kind that cannot be swept.
    ///   - `CGL_GEOMETRY_INVALID`: Mode is CONSTANT_BINORMAL and mode_binormal has zero length, or construction failed (incompatible profile, degenerate spine, or invalid law result).
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makePipeShellInterpolatedLawTds(info: PrimPipeShellInterpolatedLawInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outShape = cgl_node_id_t()
        try CglError.check(cgl_prim_make_pipe_shell_interpolated_law_tds(nativeHandle, cInfo, &outShape))
        return try NodeId(native: outShape)
    }

    /// Builds a pipe-shell sweep with linearly scaled profile evolution.
    ///
    /// Sweeps the profile along the spine with a linear scale law from scale_first to scale_last.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: spine_wire is not a Wire, or profile is of a kind that cannot be swept.
    ///   - `CGL_GEOMETRY_INVALID`: Mode is CONSTANT_BINORMAL and mode_binormal has zero length, or construction failed (incompatible profile, degenerate spine, or invalid law result).
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makePipeShellLinearLawTds(info: PrimPipeShellLinearLawInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outShape = cgl_node_id_t()
        try CglError.check(cgl_prim_make_pipe_shell_linear_law_tds(nativeHandle, cInfo, &outShape))
        return try NodeId(native: outShape)
    }

    /// Builds a rich pipe-shell sweep with explicit mode / transition / contact control.
    ///
    /// The simpler cgl_prim_make_pipe_tds entry point is preferred when none of the advanced options are needed; this richer variant exposes the full set of trihedron, transition, contact, and correction options.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: spine_wire is not a Wire, or a profile is of a kind that cannot be swept.
    ///   - `CGL_GEOMETRY_INVALID`: Mode is CONSTANT_BINORMAL and mode_binormal has zero length, or construction failed (incompatible profiles, degenerate spine).
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makePipeShellTds(info: PrimPipeShellInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outShape = cgl_node_id_t()
        try CglError.check(cgl_prim_make_pipe_shell_tds(nativeHandle, cInfo, &outShape))
        return try NodeId(native: outShape)
    }

    /// Builds a pipe by sweeping info->profile along info->spine_wire.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: spine_wire is not a Wire, or profile is a Solid / CompSolid / Compound / Product / Occurrence / CoEdge.
    ///   - `CGL_GEOMETRY_INVALID`: Construction failed (non-G1 spine, etc.).
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makePipeTds(info: PrimPipeInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outShape = cgl_node_id_t()
        try CglError.check(cgl_prim_make_pipe_tds(nativeHandle, cInfo, &outShape))
        return try NodeId(native: outShape)
    }

    /// Builds a planar Face from a closed planar wire and optional hole wires.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A wire NodeId refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: A wire NodeId is not of kind CGL_KIND_WIRE.
    ///   - `CGL_GEOMETRY_INVALID`: The wire is not planar / not closed / inconsistent with the inferred plane.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makePlanarFaceTds(info: PrimPlanarFaceInfo = PrimPlanarFaceInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outFace = cgl_node_id_t()
        try CglError.check(cgl_prim_make_planar_face_tds(nativeHandle, cInfo, &outFace))
        return try NodeId(native: outFace)
    }

    /// Builds a rectangular planar Face centered on info->placement.location.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box.
    ///   - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision.
    public func makePlane(info: PrimPlaneInfo = PrimPlaneInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outFace = cgl_node_id_t()
        try CglError.check(cgl_prim_make_plane(nativeHandle, cInfo, &outFace))
        return try NodeId(native: outFace)
    }

    /// Builds a rectangular planar Face centered on info->placement.location in the XY plane of info->placement.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Width or height is non-positive.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makePlaneTds(info: PrimPlaneInfo = PrimPlaneInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outFace = cgl_node_id_t()
        try CglError.check(cgl_prim_make_plane_tds(nativeHandle, cInfo, &outFace))
        return try NodeId(native: outFace)
    }

    /// Builds a Wire from a sequence of straight-line edges.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Two consecutive points coincide.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makePolylineTds(info: PrimPolylineInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outWire = cgl_node_id_t()
        try CglError.check(cgl_prim_make_polyline_tds(nativeHandle, cInfo, &outWire))
        return try NodeId(native: outWire)
    }

    /// Extrudes a planar Face of graph along direction into a Solid, building the result directly in the graph.
    ///
    /// Reuses cgl_prim_prism_info_t. Supported: profile is a Face whose surface is a plane and whose edges are bounded curves in that plane; copy is 0; canonize is 1. Lengths are in the graph's model units. Other inputs are available only through cgl_prim_make_prism_tds.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Profile is invalid, removed, or absent.
    ///   - `CGL_WRONG_KIND`: Profile is not a Vertex/Edge/Wire/Face/Shell.
    ///   - `CGL_UNSUPPORTED`: Profile is not a Face, the face is not planar or has an unsupported boundary, copy is 1, or canonize is 0. The message names the unsupported input.
    ///   - `CGL_GEOMETRY_INVALID`: Direction has zero length, the profile boundary is open or invalid, or the direction lies in the profile plane.
    ///   - `CGL_TOPOLOGY_INVALID`: The graph rejected the generated topology.
    public func makePrism(info: PrimPrismInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_prism(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds a linear extrusion of info->profile by info->direction.
    ///
    /// The profile is resolved from its NodeId, extruded, and the resulting topology appended to the same graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Profile refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: Profile is of a kind that cannot be extruded (Solid, CompSolid, Compound, Product, Occurrence, CoEdge).
    ///   - `CGL_GEOMETRY_INVALID`: Direction has zero length, or construction failed.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makePrismTds(info: PrimPrismInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outShape = cgl_node_id_t()
        try CglError.check(cgl_prim_make_prism_tds(nativeHandle, cInfo, &outShape))
        return try NodeId(native: outShape)
    }

    /// Revolves a planar Face of graph around axis into a Solid, building the result directly in the graph.
    ///
    /// Reuses cgl_prim_revol_info_t. Supported: profile is a Face whose surface is a plane and whose edges are bounded curves in that plane; axis lies in the profile plane and does not cross or touch the face; copy is 0; angle is non-zero with magnitude at most 2*pi, and a magnitude of 2*pi gives a full turn. Lengths are in the graph's model units. Other profile kinds, a profile touching the axis, copy = 1 and larger angles are available only through cgl_prim_make_revol_tds.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Profile is invalid, removed, or absent.
    ///   - `CGL_WRONG_KIND`: Profile is not a Vertex/Edge/Wire/Face/Shell.
    ///   - `CGL_UNSUPPORTED`: Profile is not a Face, the face is not planar or has an unsupported boundary, the profile touches the axis, or copy is 1. The message names the unsupported input.
    ///   - `CGL_GEOMETRY_INVALID`: The axis direction has zero length, the profile boundary is open or invalid, the axis is outside the profile plane, or the profile crosses the axis.
    ///   - `CGL_TOPOLOGY_INVALID`: The graph rejected the generated topology.
    public func makeRevol(info: PrimRevolInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_revol(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds a revolution of info->profile around info->axis by info->angle.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Profile refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: Profile is of a kind that cannot be revolved.
    ///   - `CGL_GEOMETRY_INVALID`: The axis direction has zero length, or construction failed.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeRevolTds(info: PrimRevolInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outShape = cgl_node_id_t()
        try CglError.check(cgl_prim_make_revol_tds(nativeHandle, cInfo, &outShape))
        return try NodeId(native: outShape)
    }

    /// Builds a ruled Face or Shell between two Edge or Wire sections.
    ///
    /// The result is inserted into graph as a new topology root. The input sections are not modified. Wire sections must be compatible for ruled-shell construction, including matching edge counts.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A section refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: A section is neither an Edge nor a Wire.
    ///   - `CGL_GEOMETRY_INVALID`: The ruled surface could not be built.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeRuledSurfaceTds(info: PrimRuledSurfaceInfo = PrimRuledSurfaceInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outShape = cgl_node_id_t()
        try CglError.check(cgl_prim_make_ruled_surface_tds(nativeHandle, cInfo, &outShape))
        return try NodeId(native: outShape)
    }

    /// Builds a full sphere Solid centered at info->placement.location.
    ///
    /// Only the full sphere is supported: angle1, angle2 and angle must keep the values of CGL_PRIM_SPHERE_INFO_INIT. The placement axes do not orient the sphere; only the center is used.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box.
    ///   - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision, or the longitude span angle is outside (0, 2*pi].
    ///   - `CGL_UNSUPPORTED`: A latitude or longitude trim is requested.
    public func makeSphere(info: PrimSphereInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_sphere(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds a sphere or spherical wedge solid and inserts it into graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Angle1 or angle2 is outside [-pi/2, pi/2] or angle is outside (0, 2*pi] (radians).
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeSphereTds(info: PrimSphereInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_sphere_tds(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds a B-spline Wire approximating a sequence of points.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Construction failed (coincident or collinear points beyond tolerance).
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeSpline(info: PrimSplineInfo = PrimSplineInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outWire = cgl_node_id_t()
        try CglError.check(cgl_prim_make_spline(nativeHandle, cInfo, &outWire))
        return try NodeId(native: outWire)
    }

    /// Builds a thick-walled hollow Solid.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    ///   - `CGL_WRONG_KIND`: Solid is not a Solid, or a closing face is not a Face.
    ///   - `CGL_GEOMETRY_INVALID`: Construction failed.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeThickSolidTds(info: PrimThickSolidInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_thick_solid_tds(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds a torus Solid, trimmed in the ring by info->angle and in the pipe by [ info->angle1, info->angle2 ].
    ///
    /// The pipe is full when angle1 is 0 and angle2 is 2*pi; otherwise its sweep is angle2 - angle1, which must be in (0, 2*pi]. The open pipe side is closed by one planar annulus.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box, or r2 >= r1.
    ///   - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision, or an angle is outside (0, 2*pi].
    public func makeTorus(info: PrimTorusInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_torus(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds a torus or torus segment solid.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: An angle is outside [0, 2*pi] (radians).
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeTorusTds(info: PrimTorusInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_torus_tds(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds a hollow cylinder Solid with its base at info->placement.location and both annular caps.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box, or outer_radius is not greater than inner_radius.
    ///   - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision.
    public func makeTube(info: PrimTubeInfo = PrimTubeInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_tube(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds a hollow-cylinder (tube) Solid.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The cross-section or revolution could not be built.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeTubeTds(info: PrimTubeInfo = PrimTubeInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_tube_tds(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds a twisted extrusion from a closed Wire profile.
    ///
    /// The result is inserted into graph as a new Shell or Solid root. The input profile is not modified.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: profile_wire refers to a removed / absent node or cannot be reconstructed.
    ///   - `CGL_WRONG_KIND`: profile_wire is not a Wire.
    ///   - `CGL_GEOMETRY_INVALID`: The axis direction has zero length, or the geometry kernel rejected the generated sections.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeTwistExtrusionTds(info: PrimTwistExtrusionInfo = PrimTwistExtrusionInfo()) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outShape = cgl_node_id_t()
        try CglError.check(cgl_prim_make_twist_extrusion_tds(nativeHandle, cInfo, &outShape))
        return try NodeId(native: outShape)
    }

    /// Builds a right-angular wedge Solid.
    ///
    /// Ltx = 0 (a ridge) is not supported.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box, or ltx outside [0, dx].
    ///   - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision.
    ///   - `CGL_UNSUPPORTED`: Ltx is 0.
    public func makeWedge(info: PrimWedgeInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_wedge(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }

    /// Builds a right-angular wedge solid.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The dimensions are below the library's geometric precision.
    ///   - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    public func makeWedgeTds(info: PrimWedgeInfo) throws -> NodeId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outSolid = cgl_node_id_t()
        try CglError.check(cgl_prim_make_wedge_tds(nativeHandle, cInfo, &outSolid))
        return try NodeId(native: outSolid)
    }
}

