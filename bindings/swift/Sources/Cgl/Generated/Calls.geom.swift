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

public struct CurveAsOffsetResult {
    /// Signed offset distance.
    public let offset: Double
    /// Reference direction (unit length).
    public let offsetDir: Vector3
}

public struct CurveAsTrimmedResult {
    /// First parameter.
    public let uFirst: Double
    /// Last parameter.
    public let uLast: Double
}

public struct CurveBezierDataResult {
    public let poles: [Point3]
    public let weights: [Double]
}

public struct CurveBsplineDataResult {
    public let poles: [Point3]
    public let weights: [Double]
    public let knots: [Double]
    public let multiplicities: [Int32]
}

public struct CurveEvalD0ManyResult {
    public let points: [Point3]
    public let statuses: [Status]

    /// The failure of one element, or nil when it succeeded. Other elements are unaffected.
    public func error(at index: Int) -> CglError? {
        let status = statuses[index]
        if status == .ok { return nil }
        return CglError.make(status: status.rawValue, message: "element \(index) failed: \(status)", extended: 0)
    }
}

public struct CurveParameterRangeResult {
    /// First (start) parameter.
    public let uMin: Double
    /// Last (end) parameter.
    public let uMax: Double
}

public struct CurveProjectPointResult {
    public let param: Double
    public let distance: Double
}

public struct Curve2dAsTrimmedResult {
    /// First parameter.
    public let uFirst: Double
    /// Last parameter.
    public let uLast: Double
}

public struct Curve2dBezierDataResult {
    public let poles: [Point2]
    public let weights: [Double]
}

public struct Curve2dBsplineDataResult {
    public let poles: [Point2]
    public let weights: [Double]
    public let knots: [Double]
    public let multiplicities: [Int32]
}

public struct Curve2dParameterRangeResult {
    /// Start parameter.
    public let uMin: Double
    /// End parameter.
    public let uMax: Double
}

public struct Curve2dProjectPointResult {
    public let param: Double
    public let distance: Double
}

public struct SketchSolverBindingsResult {
    public let curveParameters: [SketchCurveParameter]
    public let curveSpans: [SketchCurveSpan]
}

public struct SketchSolverCandidateResult {
    public let entities: [SketchEntity]
    public let parameters: [Double]
    public let fixed: [UInt8]
    public let knots: [Double]
    public let multiplicities: [Int32]
}

public struct SurfaceAsRectangularTrimmedResult {
    /// First U trim bound.
    public let uFirst: Double
    /// Last U trim bound.
    public let uLast: Double
    /// First V trim bound.
    public let vFirst: Double
    /// Last V trim bound.
    public let vLast: Double
}

public struct SurfaceBezierDataResult {
    public let poles: [Point3]
    public let weights: [Double]
}

public struct SurfaceBsplineDataResult {
    public let poles: [Point3]
    public let weights: [Double]
    public let uKnots: [Double]
    public let vKnots: [Double]
    public let uMultiplicities: [Int32]
    public let vMultiplicities: [Int32]
}

public struct SurfaceParameterRangeResult {
    /// Start U parameter.
    public let uMin: Double
    /// End U parameter.
    public let uMax: Double
    /// Start V parameter.
    public let vMin: Double
    /// End V parameter.
    public let vMax: Double
}

public struct SurfaceProjectPointResult {
    public let u: Double
    public let v: Double
    public let distance: Double
}

extension CglGeom {
    /// Builds a 3D-curve calculation subject from a supplemental curve ID.
    ///
    /// The function copies the graph-local index without consulting a graph.
    ///
    /// - Parameter curve: Supplemental 3D-curve ID.
    /// - Returns: Curve subject with kind CGL_CURVE_SUBJECT_CURVE.
    public static func curveSubjectFromCurve(curve: CurveId) -> CurveSubject {
        let result = cgl_curve_subject_from_curve(curve.native)
        return CurveSubject(native: result)
    }

    /// Builds a 3D-curve calculation subject from an Edge node ID.
    ///
    /// The function copies edge.index when edge.kind is CGL_KIND_EDGE. A node of another kind produces CGL_CURVE_SUBJECT_INVALID. No graph lookup is performed.
    ///
    /// - Parameter edge: Edge node ID.
    /// - Returns: Edge subject, or CGL_CURVE_SUBJECT_INVALID for a non-Edge ID.
    public static func curveSubjectFromEdge(edge: NodeId) -> CurveSubject {
        let result = cgl_curve_subject_from_edge(edge.native)
        return CurveSubject(native: result)
    }

    /// Builds a 2D-curve calculation subject from a CoEdge node ID.
    ///
    /// A node whose kind is not CGL_KIND_COEDGE produces CGL_CURVE2D_SUBJECT_INVALID. No graph lookup is performed.
    ///
    /// - Parameter coedge: CoEdge node ID.
    /// - Returns: CoEdge subject, or CGL_CURVE2D_SUBJECT_INVALID for a non-CoEdge ID.
    public static func curve2dSubjectFromCoedge(coedge: NodeId) -> Curve2dSubject {
        let result = cgl_curve2d_subject_from_coedge(coedge.native)
        return Curve2dSubject(native: result)
    }

    /// Builds a 2D-curve calculation subject from a supplemental curve2d ID.
    ///
    /// - Parameter curve: Supplemental 2D-curve ID.
    /// - Returns: Curve2d subject with kind CGL_CURVE2D_SUBJECT_CURVE2D.
    public static func curve2dSubjectFromCurve2d(curve: Curve2dId) -> Curve2dSubject {
        let result = cgl_curve2d_subject_from_curve2d(curve.native)
        return Curve2dSubject(native: result)
    }

    /// Angle from direction a to direction b, in radians, in [0, pi].
    ///
    /// - Parameter a: First direction.
    /// - Parameter b: Second direction.
    /// - Returns: Angle in [0, pi].
    public static func direction2Angle(a: Direction2, b: Direction2) -> Double {
        let result = cgl_direction2_angle(a.native, b.native)
        return result
    }

    /// Builds a 2D unit-direction from a 2D vector, normalizing it.
    ///
    /// - Parameter v: Source vector.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: V has zero length.
    public static func direction2FromVector(v: Vector2) throws -> Direction2 {
        var outDirection = cgl_direction2_t()
        try CglError.check(cgl_direction2_from_vector(v.native, &outDirection))
        return Direction2(native: outDirection)
    }

    /// Angle between two unit directions, in radians.
    ///
    /// - Parameter a: First direction.
    /// - Parameter b: Second direction.
    /// - Returns: Angle in [0, pi].
    public static func direction3Angle(a: Direction3, b: Direction3) -> Double {
        let result = cgl_direction3_angle(a.native, b.native)
        return result
    }

    /// Cross product of two unit directions, returned as a free vector.
    ///
    /// The result is the zero vector when a and b are parallel or anti-parallel.
    ///
    /// - Parameter a: First direction.
    /// - Parameter b: Second direction.
    /// - Returns: Axb as a free cgl_vector3_t.
    public static func direction3Cross(a: Direction3, b: Direction3) -> Vector3 {
        let result = cgl_direction3_cross(a.native, b.native)
        return Vector3(native: result)
    }

    /// Dot product of two unit directions.
    ///
    /// - Parameter a: First direction.
    /// - Parameter b: Second direction.
    /// - Returns: Value in [-1, 1].
    public static func direction3Dot(a: Direction3, b: Direction3) -> Double {
        let result = cgl_direction3_dot(a.native, b.native)
        return result
    }

    /// Builds a unit-direction from a 3D vector, normalizing it.
    ///
    /// - Parameter v: Source vector.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: V has zero (or near-zero) length.
    public static func direction3FromVector(v: Vector3) throws -> Direction3 {
        var outDirection = cgl_direction3_t()
        try CglError.check(cgl_direction3_from_vector(v.native, &outDirection))
        return Direction3(native: outDirection)
    }

    /// Reverses a unit direction.
    ///
    /// - Parameter d: Direction.
    /// - Returns: -d.
    public static func direction3Reversed(d: Direction3) -> Direction3 {
        let result = cgl_direction3_reversed(d.native)
        return Direction3(native: result)
    }

    /// Applies the linear (rotation/scale) part of a transform to a unit direction, then re-normalizes the result.
    ///
    /// Translation is not applied; only the 3x3 sub-matrix of t is used.
    ///
    /// - Parameter d: Direction to transform.
    /// - Parameter t: Transform.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The transformed direction has zero or non-finite length.
    public static func direction3Transform(d: Direction3, t: Transform3) throws -> Direction3 {
        var outDirection = cgl_direction3_t()
        try CglError.check(cgl_direction3_transform(d.native, t.native, &outDirection))
        return Direction3(native: outDirection)
    }

    /// Euclidean distance between two 2D points.
    ///
    /// - Parameter a: First point.
    /// - Parameter b: Second point.
    /// - Returns: Non-negative distance; zero when a == b.
    public static func point2Distance(a: Point2, b: Point2) -> Double {
        let result = cgl_point2_distance(a.native, b.native)
        return result
    }

    /// Midpoint of two 2D points.
    ///
    /// - Parameter a: First point.
    /// - Parameter b: Second point.
    /// - Returns: Point halfway between a and b.
    public static func point2Midpoint(a: Point2, b: Point2) -> Point2 {
        let result = cgl_point2_midpoint(a.native, b.native)
        return Point2(native: result)
    }

    /// Euclidean distance between two 3D points.
    ///
    /// - Parameter a: First point.
    /// - Parameter b: Second point.
    /// - Returns: Non-negative distance; zero when a == b.
    public static func point3Distance(a: Point3, b: Point3) -> Double {
        let result = cgl_point3_distance(a.native, b.native)
        return result
    }

    /// Midpoint of two 3D points.
    ///
    /// - Parameter a: First point.
    /// - Parameter b: Second point.
    /// - Returns: Point halfway between a and b.
    public static func point3Midpoint(a: Point3, b: Point3) -> Point3 {
        let result = cgl_point3_midpoint(a.native, b.native)
        return Point3(native: result)
    }

    /// Translates a 3D point by a vector.
    ///
    /// - Parameter p: Point to translate.
    /// - Parameter v: Translation vector.
    /// - Returns: P + v.
    public static func point3Translate(p: Point3, v: Vector3) -> Point3 {
        let result = cgl_point3_translate(p.native, v.native)
        return Point3(native: result)
    }

    /// Builds a surface calculation subject from a Face node ID.
    ///
    /// A node whose kind is not CGL_KIND_FACE produces CGL_SURFACE_SUBJECT_INVALID. No graph lookup is performed.
    ///
    /// - Parameter face: Face node ID.
    /// - Returns: Face subject, or CGL_SURFACE_SUBJECT_INVALID for a non-Face ID.
    public static func surfaceSubjectFromFace(face: NodeId) -> SurfaceSubject {
        let result = cgl_surface_subject_from_face(face.native)
        return SurfaceSubject(native: result)
    }

    /// Builds a surface calculation subject from a supplemental surface ID.
    ///
    /// - Parameter surface: Supplemental surface ID.
    /// - Returns: Surface subject with kind CGL_SURFACE_SUBJECT_SURFACE.
    public static func surfaceSubjectFromSurface(surface: SurfaceId) -> SurfaceSubject {
        let result = cgl_surface_subject_from_surface(surface.native)
        return SurfaceSubject(native: result)
    }

    /// Applies the full affine transform to a 3D point (includes translation).
    ///
    /// - Parameter t: Transform to apply.
    /// - Parameter p: Point to transform.
    /// - Returns: Transformed point.
    public static func transformApplyPoint(t: Transform3, p: Point3) -> Point3 {
        let result = cgl_transform_apply_point(t.native, p.native)
        return Point3(native: result)
    }

    /// Applies only the linear (3x3) part of a transform to a 3D vector (no translation).
    ///
    /// - Parameter t: Transform.
    /// - Parameter v: Vector to transform.
    /// - Returns: Transformed vector.
    public static func transformApplyVector(t: Transform3, v: Vector3) -> Vector3 {
        let result = cgl_transform_apply_vector(t.native, v.native)
        return Vector3(native: result)
    }

    /// Builds a transform from an explicit 3-axis frame ( cgl_axis3_placement_t ).
    ///
    /// The result maps frame coordinates to world coordinates: the 3x3 linear part is the matrix whose columns are frame.x_dir, frame.y_dir, frame.z_dir; the translation column is frame.location. Useful for round-tripping arbitrary (possibly left-handed) frames produced by an external system.
    ///
    /// - Parameter frame: Frame whose axes form the linear part and whose location is the translation (frame to world).
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The three axis directions are linearly dependent (the frame is degenerate).
    public static func transformAxis3ToWorld(frame: Axis3Placement) throws -> Transform3 {
        var outTransform = cgl_transform3_t()
        try CglError.check(cgl_transform_axis3_to_world(frame.native, &outTransform))
        return Transform3(native: outTransform)
    }

    /// Composes two transforms: applies first, then second.
    ///
    /// Equivalent to the matrix product second * first (standard right-to-left composition convention).
    ///
    /// - Parameter first: Transform applied first.
    /// - Parameter second: Transform applied second.
    /// - Returns: Composed transform.
    public static func transformCompose(first: Transform3, second: Transform3) -> Transform3 {
        let result = cgl_transform_compose(first.native, second.native)
        return Transform3(native: result)
    }

    /// Returns the identity transform.
    ///
    /// - Returns: Identity transform.
    public static func transformIdentity() -> Transform3 {
        let result = cgl_transform_identity()
        return Transform3(native: result)
    }

    /// Computes the inverse of an affine transform.
    ///
    /// - Parameter t: Transform to invert.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: T is singular (determinant near zero).
    public static func transformInverted(t: Transform3) throws -> Transform3 {
        var outTransform = cgl_transform3_t()
        try CglError.check(cgl_transform_inverted(t.native, &outTransform))
        return Transform3(native: outTransform)
    }

    /// Builds a rotation transform around an axis by an angle.
    ///
    /// The rotation is about the line defined by axis: points on the axis are fixed; other points rotate by angle radians (right-hand rule).
    ///
    /// - Parameter axis: Rotation axis (origin + unit direction).
    /// - Parameter angle: Rotation angle in radians.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Axis.direction has zero (or near-zero) length.
    public static func transformRotation(axis: Axis1Placement, angle: Double) throws -> Transform3 {
        var outTransform = cgl_transform3_t()
        try CglError.check(cgl_transform_rotation(axis.native, angle, &outTransform))
        return Transform3(native: outTransform)
    }

    /// Builds a uniform-scale transform centered on a point.
    ///
    /// - Parameter center: Center of scaling.
    /// - Parameter s: Scale factor. Must not be zero.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: S is zero.
    public static func transformScale(center: Point3, s: Double) throws -> Transform3 {
        var outTransform = cgl_transform3_t()
        try CglError.check(cgl_transform_scale(center.native, s, &outTransform))
        return Transform3(native: outTransform)
    }

    /// Returns a pure-translation transform.
    ///
    /// - Parameter v: Translation vector.
    /// - Returns: Transform that moves points by v.
    public static func transformTranslation(v: Vector3) -> Transform3 {
        let result = cgl_transform_translation(v.native)
        return Transform3(native: result)
    }

    /// Builds a transform that maps the world frame onto the given coordinate frame ( cgl_axis2_placement_t ).
    ///
    /// The returned transform takes a point expressed in the world frame and produces its equivalent expressed relative to frame. The Y direction is derived from frame.z_dir and frame.x_dir.
    ///
    /// - Parameter frame: Frame to map onto.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Frame.z_dir and frame.x_dir are parallel, or any direction has zero length.
    public static func transformWorldToAxis2(frame: Axis2Placement) throws -> Transform3 {
        var outTransform = cgl_transform3_t()
        try CglError.check(cgl_transform_world_to_axis2(frame.native, &outTransform))
        return Transform3(native: outTransform)
    }

    /// Applies a 2D transform to a point, including translation.
    ///
    /// - Parameter transform: Transform to apply.
    /// - Parameter point: Point to transform.
    /// - Returns: Transformed point.
    public static func transform2ApplyPoint(transform: Transform2, point: Point2) -> Point2 {
        let result = cgl_transform2_apply_point(transform.native, point.native)
        return Point2(native: result)
    }

    /// Applies the linear part of a 2D transform to a vector.
    ///
    /// - Parameter transform: Transform to apply.
    /// - Parameter vector: Vector to transform.
    /// - Returns: Transformed vector; translation is ignored.
    public static func transform2ApplyVector(transform: Transform2, vector: Vector2) -> Vector2 {
        let result = cgl_transform2_apply_vector(transform.native, vector.native)
        return Vector2(native: result)
    }

    /// Composes two 2D transforms by applying first and then second.
    ///
    /// - Parameter first: Transform applied first.
    /// - Parameter second: Transform applied second.
    /// - Returns: Composed transform, equivalent to second*first.
    public static func transform2Compose(first: Transform2, second: Transform2) -> Transform2 {
        let result = cgl_transform2_compose(first.native, second.native)
        return Transform2(native: result)
    }

    /// Returns the identity 2D transform.
    ///
    /// - Returns: Identity transform.
    public static func transform2Identity() -> Transform2 {
        let result = cgl_transform2_identity()
        return Transform2(native: result)
    }

    /// Builds a reflection in a 2D axis.
    ///
    /// - Parameter origin: Finite point on the axis.
    /// - Parameter direction: Finite nonzero axis vector; it is normalized to unit length.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Axis direction is zero or too short to normalize.
    public static func transform2MirrorAxis(origin: Point2, direction: Vector2) throws -> Transform2 {
        var outTransform = cgl_transform2_t()
        try CglError.check(cgl_transform2_mirror_axis(origin.native, direction.native, &outTransform))
        return Transform2(native: outTransform)
    }

    /// Builds a rotation about a 2D pivot.
    ///
    /// - Parameter pivot: Finite pivot in local coordinates.
    /// - Parameter angle: Finite signed radians, positive counterclockwise.
    public static func transform2Rotation(pivot: Point2, angle: Double) throws -> Transform2 {
        var outTransform = cgl_transform2_t()
        try CglError.check(cgl_transform2_rotation(pivot.native, angle, &outTransform))
        return Transform2(native: outTransform)
    }

    /// Builds a uniform scale about a 2D center.
    ///
    /// - Parameter center: Finite center in local coordinates.
    /// - Parameter factor: Finite nonzero signed uniform scale.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Scale factor is zero.
    public static func transform2Scale(center: Point2, factor: Double) throws -> Transform2 {
        var outTransform = cgl_transform2_t()
        try CglError.check(cgl_transform2_scale(center.native, factor, &outTransform))
        return Transform2(native: outTransform)
    }

    /// Returns a 2D translation transform.
    ///
    /// - Parameter translation: Translation vector.
    /// - Returns: Transform that moves points by translation.
    public static func transform2Translation(translation: Vector2) -> Transform2 {
        let result = cgl_transform2_translation(translation.native)
        return Transform2(native: result)
    }

    /// Signed Z-component of the cross product of two 2D vectors.
    ///
    /// Equivalent to the determinant a.x*b .y - a.y*b.x. Positive when b is counter-clockwise from a.
    ///
    /// - Parameter a: First vector.
    /// - Parameter b: Second vector.
    /// - Returns: Scalar Z of axb.
    public static func vector2Cross(a: Vector2, b: Vector2) -> Double {
        let result = cgl_vector2_cross(a.native, b.native)
        return result
    }

    /// Dot product of two 2D vectors.
    ///
    /// - Parameter a: First vector.
    /// - Parameter b: Second vector.
    /// - Returns: A.b.
    public static func vector2Dot(a: Vector2, b: Vector2) -> Double {
        let result = cgl_vector2_dot(a.native, b.native)
        return result
    }

    /// Euclidean magnitude of a 2D vector.
    ///
    /// - Parameter v: Vector.
    /// - Returns: Non-negative length.
    public static func vector2Magnitude(v: Vector2) -> Double {
        let result = cgl_vector2_magnitude(v.native)
        return result
    }

    /// Normalizes a 2D vector to unit length.
    ///
    /// - Parameter v: Vector.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: V has zero length.
    public static func vector2Normalized(v: Vector2) throws -> Vector2 {
        var outResult = cgl_vector2_t()
        try CglError.check(cgl_vector2_normalized(v.native, &outResult))
        return Vector2(native: outResult)
    }

    /// Adds two 3D vectors.
    ///
    /// - Parameter a: First vector.
    /// - Parameter b: Second vector.
    /// - Returns: A + b.
    public static func vector3Add(a: Vector3, b: Vector3) -> Vector3 {
        let result = cgl_vector3_add(a.native, b.native)
        return Vector3(native: result)
    }

    /// Angle between two 3D vectors, in radians.
    ///
    /// - Parameter a: First vector.
    /// - Parameter b: Second vector.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Either vector has zero length.
    public static func vector3Angle(a: Vector3, b: Vector3) throws -> Double {
        var outRadians: Double = 0
        try CglError.check(cgl_vector3_angle(a.native, b.native, &outRadians))
        return outRadians
    }

    /// Cross product of two 3D vectors.
    ///
    /// - Parameter a: First vector.
    /// - Parameter b: Second vector.
    /// - Returns: Axb. Result is the zero vector when a and b are parallel.
    public static func vector3Cross(a: Vector3, b: Vector3) -> Vector3 {
        let result = cgl_vector3_cross(a.native, b.native)
        return Vector3(native: result)
    }

    /// Dot product of two 3D vectors.
    ///
    /// - Parameter a: First vector.
    /// - Parameter b: Second vector.
    /// - Returns: A.b.
    public static func vector3Dot(a: Vector3, b: Vector3) -> Double {
        let result = cgl_vector3_dot(a.native, b.native)
        return result
    }

    /// Euclidean magnitude (length) of a 3D vector.
    ///
    /// - Parameter v: Vector.
    /// - Returns: Non-negative length; zero for the zero vector.
    public static func vector3Magnitude(v: Vector3) -> Double {
        let result = cgl_vector3_magnitude(v.native)
        return result
    }

    /// Normalizes a 3D vector to unit length.
    ///
    /// - Parameter v: Vector to normalize.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: V has zero (or near-zero) length.
    public static func vector3Normalized(v: Vector3) throws -> Vector3 {
        var outResult = cgl_vector3_t()
        try CglError.check(cgl_vector3_normalized(v.native, &outResult))
        return Vector3(native: outResult)
    }

    /// Reverses a 3D vector.
    ///
    /// - Parameter v: Vector.
    /// - Returns: -v.
    public static func vector3Reversed(v: Vector3) -> Vector3 {
        let result = cgl_vector3_reversed(v.native)
        return Vector3(native: result)
    }

    /// Scales a 3D vector by a scalar.
    ///
    /// - Parameter v: Vector.
    /// - Parameter s: Scalar factor.
    /// - Returns: S*v.
    public static func vector3Scaled(v: Vector3, s: Double) -> Vector3 {
        let result = cgl_vector3_scaled(v.native, s)
        return Vector3(native: result)
    }

    /// Subtracts two 3D vectors.
    ///
    /// - Parameter a: Minuend.
    /// - Parameter b: Subtrahend.
    /// - Returns: A - b.
    public static func vector3Sub(a: Vector3, b: Vector3) -> Vector3 {
        let result = cgl_vector3_sub(a.native, b.native)
        return Vector3(native: result)
    }
}

extension Graph {
    /// Creates an empty graph.
    ///
    /// The returned graph owns all topology, standalone geometry, metadata, mesh state, and derived caches subsequently added to it.
    public convenience init() throws {
        try Runtime.ensureLoaded()
        var outGraph: OpaquePointer? = nil
        try CglError.check(cgl_graph_create(&outGraph))
        self.init(adopting: outGraph!)
    }
}

extension GraphGeom {
    /// Describes a supplemental Bezier curve or an Edge backed by one.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve or Edge subject.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_WRONG_KIND`: The selected curve is not Bezier.
    public func curveAsBezier(curve: CurveSubject) throws -> CurveBezier {
        let nativeHandle = try owner.requireHandle()
        var outDescriptor = cgl_curve_bezier_t()
        try CglError.check(cgl_curve_as_bezier(nativeHandle, curve.native, &outDescriptor))
        return CurveBezier(native: outDescriptor)
    }

    /// Describes a supplemental B-spline curve or an Edge backed by one.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve or Edge subject.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_WRONG_KIND`: The selected curve is not a B-spline.
    public func curveAsBspline(curve: CurveSubject) throws -> CurveBspline {
        let nativeHandle = try owner.requireHandle()
        var outDescriptor = cgl_curve_bspline_t()
        try CglError.check(cgl_curve_as_bspline(nativeHandle, curve.native, &outDescriptor))
        return CurveBspline(native: outDescriptor)
    }

    /// Extracts circle data from a curve representation.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to extract; kind must be CGL_CURVE_KIND_CIRCLE.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    ///   - `CGL_WRONG_KIND`: Curve is not a circle.
    public func curveAsCircle(curveId: CurveId) throws -> GeomCircle {
        let nativeHandle = try owner.requireHandle()
        var outCircle = cgl_geom_circle_t()
        try CglError.check(cgl_curve_as_circle(nativeHandle, curveId.native, &outCircle))
        return GeomCircle(native: outCircle)
    }

    /// Extracts ellipse data from a curve representation.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to extract; kind must be CGL_CURVE_KIND_ELLIPSE.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    ///   - `CGL_WRONG_KIND`: Curve is not an ellipse.
    public func curveAsEllipse(curveId: CurveId) throws -> GeomEllipse {
        let nativeHandle = try owner.requireHandle()
        var outEllipse = cgl_geom_ellipse_t()
        try CglError.check(cgl_curve_as_ellipse(nativeHandle, curveId.native, &outEllipse))
        return GeomEllipse(native: outEllipse)
    }

    /// Extracts hyperbola data from a curve representation.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to extract; kind must be CGL_CURVE_KIND_HYPERBOLA.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    ///   - `CGL_WRONG_KIND`: Curve is not a hyperbola.
    public func curveAsHyperbola(curveId: CurveId) throws -> GeomHyperbola {
        let nativeHandle = try owner.requireHandle()
        var outHyperbola = cgl_geom_hyperbola_t()
        try CglError.check(cgl_curve_as_hyperbola(nativeHandle, curveId.native, &outHyperbola))
        return GeomHyperbola(native: outHyperbola)
    }

    /// Extracts line data from a curve representation.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to extract; kind must be CGL_CURVE_KIND_LINE.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    ///   - `CGL_WRONG_KIND`: Curve is not a line.
    public func curveAsLine(curveId: CurveId) throws -> Axis1Placement {
        let nativeHandle = try owner.requireHandle()
        var outLine = cgl_axis1_placement_t()
        try CglError.check(cgl_curve_as_line(nativeHandle, curveId.native, &outLine))
        return Axis1Placement(native: outLine)
    }

    /// Extracts the scalar offset and reference direction of an offset curve.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to extract; kind must be CGL_CURVE_KIND_OFFSET.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    ///   - `CGL_WRONG_KIND`: Curve is not an offset curve.
    public func curveAsOffset(curveId: CurveId) throws -> CurveAsOffsetResult {
        let nativeHandle = try owner.requireHandle()
        var outOffset: Double = 0
        var outOffsetDir = cgl_vector3_t()
        try CglError.check(cgl_curve_as_offset(nativeHandle, curveId.native, &outOffset, &outOffsetDir))
        return CurveAsOffsetResult(offset: outOffset, offsetDir: Vector3(native: outOffsetDir))
    }

    /// Extracts parabola data from a curve representation.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to extract; kind must be CGL_CURVE_KIND_PARABOLA.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    ///   - `CGL_WRONG_KIND`: Curve is not a parabola.
    public func curveAsParabola(curveId: CurveId) throws -> GeomParabola {
        let nativeHandle = try owner.requireHandle()
        var outParabola = cgl_geom_parabola_t()
        try CglError.check(cgl_curve_as_parabola(nativeHandle, curveId.native, &outParabola))
        return GeomParabola(native: outParabola)
    }

    /// Extracts the parameter bounds of a trimmed curve.
    ///
    /// Reconstructing via cgl_curve_create_trimmed with the reported bounds and sense=1 reproduces an equivalent curve.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to extract; kind must be CGL_CURVE_KIND_TRIMMED.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    ///   - `CGL_WRONG_KIND`: Curve is not a trimmed curve.
    public func curveAsTrimmed(curveId: CurveId) throws -> CurveAsTrimmedResult {
        let nativeHandle = try owner.requireHandle()
        var outUFirst: Double = 0
        var outULast: Double = 0
        try CglError.check(cgl_curve_as_trimmed(nativeHandle, curveId.native, &outUFirst, &outULast))
        return CurveAsTrimmedResult(uFirst: outUFirst, uLast: outULast)
    }

    /// Copies all correlated Bezier curve arrays.
    ///
    /// The function validates every output before writing any array.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve or Edge subject.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument, subject tag, or optional-weight contract is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_WRONG_KIND`: The selected curve is not Bezier.
    public func curveBezierData(curve: CurveSubject) throws -> CurveBezierDataResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        var count1 = 0
        var descriptor = cgl_curve_bezier_t()
        try CglError.check(cgl_curve_as_bezier(nativeHandle, curve.native, &descriptor))
        let capacity0 = Int(descriptor.pole_count)
        let capacity1 = descriptor.is_rational != 0 ? Int(descriptor.pole_count) : 0
        let bufPoles = arena.allocate(capacity0 * 1, repeating: cgl_point3_t())
        let bufWeights = arena.allocate(capacity1 * 1, repeating: Double(0))
        try CglError.check(cgl_curve_bezier_data(nativeHandle, curve.native, bufPoles, capacity0, bufWeights, capacity1))
        return CurveBezierDataResult(poles: cglArray(bufPoles, count: capacity0).map { Point3(native: $0) }, weights: cglArray(bufWeights, count: capacity1))
    }

    /// Copies all correlated B-spline curve arrays.
    ///
    /// Knots are distinct values with matching multiplicities. Flat-knot duplication is intentionally not part of the ABI. The function validates every output before writing any array.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve or Edge subject.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument, subject tag, or optional-weight contract is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_WRONG_KIND`: The selected curve is not a B-spline.
    public func curveBsplineData(curve: CurveSubject) throws -> CurveBsplineDataResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        var count1 = 0
        var count2 = 0
        var count3 = 0
        var descriptor = cgl_curve_bspline_t()
        try CglError.check(cgl_curve_as_bspline(nativeHandle, curve.native, &descriptor))
        let capacity0 = Int(descriptor.pole_count)
        let capacity1 = descriptor.is_rational != 0 ? Int(descriptor.pole_count) : 0
        let capacity2 = Int(descriptor.knot_count)
        let capacity3 = Int(descriptor.knot_count)
        let bufPoles = arena.allocate(capacity0 * 1, repeating: cgl_point3_t())
        let bufWeights = arena.allocate(capacity1 * 1, repeating: Double(0))
        let bufKnots = arena.allocate(capacity2 * 1, repeating: Double(0))
        let bufMultiplicities = arena.allocate(capacity3 * 1, repeating: Int32(0))
        try CglError.check(cgl_curve_bspline_data(nativeHandle, curve.native, bufPoles, capacity0, bufWeights, capacity1, bufKnots, capacity2, bufMultiplicities, capacity3))
        return CurveBsplineDataResult(poles: cglArray(bufPoles, count: capacity0).map { Point3(native: $0) }, weights: cglArray(bufWeights, count: capacity1), knots: cglArray(bufKnots, count: capacity2), multiplicities: cglArray(bufMultiplicities, count: capacity3))
    }

    /// Writes the continuity class of the curve.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to query.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curveContinuity(curveId: CurveId) throws -> Continuity {
        let nativeHandle = try owner.requireHandle()
        var outContinuity = cgl_continuity_t(rawValue: 0)
        try CglError.check(cgl_curve_continuity(nativeHandle, curveId.native, &outContinuity))
        return try Continuity(native: outContinuity)
    }

    /// Creates a B-spline curve approximating a NACA 4-digit airfoil profile.
    ///
    /// Generates cosine-spaced NACA profile samples and fits a B-spline curve through them. For a standard NACA 2412 profile, set max_camber=0.02, camber_position=0.4, and thickness=0.12.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned airfoil parameters.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The B-spline fit to the generated profile failed.
    public func curveCreateAirfoilNaca4(info: CurveAirfoilNaca4Info = CurveAirfoilNaca4Info()) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_create_airfoil_naca4(nativeHandle, cInfo, &outId))
        return CurveId(native: outId)
    }

    /// Fits a B-spline curve to the given points within tolerance.
    ///
    /// See cgl_curve_approximated_info_t.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Point count is outside 2 through INT_MAX, or approximation failed.
    public func curveCreateApproximated(info: CurveApproximatedInfo = CurveApproximatedInfo()) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_create_approximated(nativeHandle, cInfo, &outId))
        return CurveId(native: outId)
    }

    /// Creates a trimmed circular arc through three 3D points.
    ///
    /// The arc runs from p1 through p2 to p3. The three points must not be collinear and must be distinct.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter p1: First point.
    /// - Parameter p2: Second point (intermediate).
    /// - Parameter p3: Third point.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The three points are collinear or cannot define a unique circle.
    public func curveCreateArcOfCircle3pt(p1: Point3, p2: Point3, p3: Point3) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_create_arc_of_circle_3pt(nativeHandle, p1.native, p2.native, p3.native, &outId))
        return CurveId(native: outId)
    }

    /// Creates a 3D curve representation from a Bezier definition.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The pole count or weights do not form a valid Bezier definition.
    public func curveCreateBezier(info: CurveBezierCreateInfo) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_create_bezier(nativeHandle, cInfo, &outId))
        return CurveId(native: outId)
    }

    /// Creates a 3D curve representation from a B-spline definition.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The knot, pole or degree combination is not a valid B-spline definition.
    public func curveCreateBspline(info: CurveBsplineCreateInfo) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_create_bspline(nativeHandle, cInfo, &outId))
        return CurveId(native: outId)
    }

    /// Creates a 3D curve representation from a circle.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter circle: Circle data (frame + radius). radius must be > 0.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Circle.radius is not positive, or the frame has a zero-length or parallel axis.
    public func curveCreateCircle(circle: GeomCircle) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_create_circle(nativeHandle, circle.native, &outId))
        return CurveId(native: outId)
    }

    /// Creates a 3D curve representation from an ellipse.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter ellipse: Ellipse data. major_radius >= minor_radius > 0.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Radii are not positive or major < minor.
    public func curveCreateEllipse(ellipse: GeomEllipse) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_create_ellipse(nativeHandle, ellipse.native, &outId))
        return CurveId(native: outId)
    }

    /// Creates one B-spline curve that approximates a cylindrical or tapered helix.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The helix could not be approximated within the requested limits.
    public func curveCreateHelix(info: CurveHelixCreateInfo = CurveHelixCreateInfo()) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_create_helix(nativeHandle, cInfo, &outId))
        return CurveId(native: outId)
    }

    /// Creates a 3D curve representation from a hyperbola.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter hyperbola: Hyperbola data. Both radii must be > 0.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: A radius is not positive.
    public func curveCreateHyperbola(hyperbola: GeomHyperbola) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_create_hyperbola(nativeHandle, hyperbola.native, &outId))
        return CurveId(native: outId)
    }

    /// Creates a B-spline curve that interpolates (passes through) the given points.
    ///
    /// Set is_periodic to close the curve at its first point; do not repeat that point at the end of the array. Consecutive points must be separated by more than tolerance. See cgl_curve_interpolated_info_t.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Point count is outside 2 through INT_MAX, or interpolation failed.
    public func curveCreateInterpolated(info: CurveInterpolatedInfo = CurveInterpolatedInfo()) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_create_interpolated(nativeHandle, cInfo, &outId))
        return CurveId(native: outId)
    }

    /// Creates a 3D curve representation from a line.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter line: Line data (origin + unit direction).
    public func curveCreateLine(line: Axis1Placement) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_create_line(nativeHandle, line.native, &outId))
        return CurveId(native: outId)
    }

    /// Creates an offset 3D curve.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: offset_dir is non-finite or has zero length.
    public func curveCreateOffset(info: CurveOffsetCreateInfo = CurveOffsetCreateInfo()) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_create_offset(nativeHandle, cInfo, &outId))
        return CurveId(native: outId)
    }

    /// Creates a 3D curve representation from a parabola.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter parabola: Parabola data. focal_length must be > 0.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: focal_length is not positive.
    public func curveCreateParabola(parabola: GeomParabola) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_create_parabola(nativeHandle, parabola.native, &outId))
        return CurveId(native: outId)
    }

    /// Creates a trimmed 3D curve (bounded section of a basis curve).
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: u_last <= u_first, or the interval lies outside the basis curve's valid range.
    public func curveCreateTrimmed(info: CurveTrimmedCreateInfo = CurveTrimmedCreateInfo()) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_create_trimmed(nativeHandle, cInfo, &outId))
        return CurveId(native: outId)
    }

    /// Evaluates a supplemental curve or Edge curve in its stored definition frame.
    ///
    /// An Edge subject uses the Edge's parameter range. The operation evaluates the curve directly and performs no placement lookup.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve or Edge subject.
    /// - Parameter u: Finite parameter inside the subject's effective range.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    public func curveEvalD0(curve: CurveSubject, u: Double) throws -> Point3 {
        let nativeHandle = try owner.requireHandle()
        var outPoint = cgl_point3_t()
        try CglError.check(cgl_curve_eval_d0(nativeHandle, curve.native, u, &outPoint))
        return Point3(native: outPoint)
    }

    /// Evaluates a curve position at many parameters in its stored definition frame.
    ///
    /// Resolves curve once for the batch and evaluates each parameter in input order, preserving duplicates.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve or Edge subject.
    /// - Parameter parameters: Array of parameters.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Is nonzero and curve is absent or inactive.
    public func curveEvalD0Many(curve: CurveSubject, parameters: [Double]? = nil) throws -> CurveEvalD0ManyResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cParameters = parameters.flatMap { arena.copy($0) }
        try arena.validate()
        let batchCount = (parameters?.count ?? 0)
        let bufPoints = arena.allocate(batchCount + 0, repeating: cgl_point3_t())
        let bufStatuses = arena.allocate(batchCount + 0, repeating: cgl_status_t(rawValue: 0))
        try CglError.check(cgl_curve_eval_d0_many(nativeHandle, curve.native, cParameters, (parameters?.count ?? 0), bufPoints, bufStatuses))
        return CurveEvalD0ManyResult(points: cglArray(bufPoints, count: batchCount + 0).map { Point3(native: $0) }, statuses: try cglArray(bufStatuses, count: batchCount + 0).map { try Status(native: $0) })
    }

    /// Evaluates a curve point in an explicit caller-selected calculation frame.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve or Edge subject.
    /// - Parameter transform: Similarity transform from definition to calculation frame.
    /// - Parameter u: Finite parameter inside the subject's effective range.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    ///   - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    public func curveEvalD0Transformed(curve: CurveSubject, transform: Transform3, u: Double) throws -> Point3 {
        let nativeHandle = try owner.requireHandle()
        var outPoint = cgl_point3_t()
        try CglError.check(cgl_curve_eval_d0_transformed(nativeHandle, curve.native, transform.native, u, &outPoint))
        return Point3(native: outPoint)
    }

    /// Evaluates a curve through first derivative in its stored definition frame.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve or Edge subject.
    /// - Parameter u: Finite parameter inside the subject's effective range.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    public func curveEvalD1(curve: CurveSubject, u: Double) throws -> CurveD1Result {
        let nativeHandle = try owner.requireHandle()
        var outResult = cgl_curve_d1_result_t()
        try CglError.check(cgl_curve_eval_d1(nativeHandle, curve.native, u, &outResult))
        return CurveD1Result(native: outResult)
    }

    /// Evaluates a curve through first derivative in an explicit calculation frame.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve or Edge subject.
    /// - Parameter transform: Similarity transform from definition to calculation frame.
    /// - Parameter u: Finite parameter inside the subject's effective range.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    ///   - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    public func curveEvalD1Transformed(curve: CurveSubject, transform: Transform3, u: Double) throws -> CurveD1Result {
        let nativeHandle = try owner.requireHandle()
        var outResult = cgl_curve_d1_result_t()
        try CglError.check(cgl_curve_eval_d1_transformed(nativeHandle, curve.native, transform.native, u, &outResult))
        return CurveD1Result(native: outResult)
    }

    /// Evaluates a curve through second derivative in its stored definition frame.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve or Edge subject.
    /// - Parameter u: Finite parameter inside the subject's effective range.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    public func curveEvalD2(curve: CurveSubject, u: Double) throws -> CurveD2Result {
        let nativeHandle = try owner.requireHandle()
        var outResult = cgl_curve_d2_result_t()
        try CglError.check(cgl_curve_eval_d2(nativeHandle, curve.native, u, &outResult))
        return CurveD2Result(native: outResult)
    }

    /// Evaluates a curve through second derivative in an explicit calculation frame.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve or Edge subject.
    /// - Parameter transform: Similarity transform from definition to calculation frame.
    /// - Parameter u: Finite parameter inside the subject's effective range.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    ///   - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    public func curveEvalD2Transformed(curve: CurveSubject, transform: Transform3, u: Double) throws -> CurveD2Result {
        let nativeHandle = try owner.requireHandle()
        var outResult = cgl_curve_d2_result_t()
        try CglError.check(cgl_curve_eval_d2_transformed(nativeHandle, curve.native, transform.native, u, &outResult))
        return CurveD2Result(native: outResult)
    }

    /// Computes every extremum between two 3D curves.
    ///
    /// Both curves are used over their full parameter ranges; unbounded lines are allowed. The solutions are those found by a numerical search, so a complete set is not guaranteed for curves with many stationary pairs. Each call runs the numerical search, so a size-then-fill pair runs it twice; a buffer with room for the expected few solutions completes in one call. Solution order is unspecified; the smallest distance is the closest approach.
    ///
    /// A pair of curves with no stationary distance yields count 0 and success. Parallel curves have infinitely many extrema; that case reports CGL_UNSUPPORTED instead of a count.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveA: First curve ID.
    /// - Parameter curveB: Second curve ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A curve ID is invalid or inactive.
    ///   - `CGL_UNSUPPORTED`: The curves are parallel, so the extrema set is not finite.
    ///   - `CGL_GEOMETRY_INVALID`: The computation failed.
    public func curveExtremaCurve(curveA: CurveId, curveB: CurveId) throws -> [CurveCurveExtremum] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_curve_extrema_curve(nativeHandle, curveA.native, curveB.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_curve_curve_extremum_t())
        try CglError.check(cgl_curve_extrema_curve(nativeHandle, curveA.native, curveB.native, bufValue, capacity0, &count0))
        return cglArray(bufValue, count: min(count0, capacity0)).map { CurveCurveExtremum(native: $0) }
    }

    /// Computes every extremum between a 3D curve and a surface.
    ///
    /// Domains, counting, ordering and parallel handling follow cgl_curve_extrema_curve; the surface is used over its full U and V ranges. A curve reported as parallel to the surface (for example a line parallel to a plane) has infinitely many extrema and reports CGL_UNSUPPORTED.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve ID.
    /// - Parameter surfaceId: Surface ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A curve or surface ID is invalid or inactive.
    ///   - `CGL_UNSUPPORTED`: The extrema set is not finite.
    ///   - `CGL_GEOMETRY_INVALID`: The computation failed.
    public func curveExtremaSurface(curveId: CurveId, surfaceId: SurfaceId) throws -> [CurveSurfaceExtremum] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_curve_extrema_surface(nativeHandle, curveId.native, surfaceId.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_curve_surface_extremum_t())
        try CglError.check(cgl_curve_extrema_surface(nativeHandle, curveId.native, surfaceId.native, bufValue, capacity0, &count0))
        return cglArray(bufValue, count: min(count0, capacity0)).map { CurveSurfaceExtremum(native: $0) }
    }

    /// Writes 1 to out_is_closed if the curve is closed, 0 otherwise.
    ///
    /// A curve is closed when its start and end points coincide within the kernel's linear confusion tolerance. Periodic curves are always closed; the converse does not hold.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to query.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curveIsClosed(curveId: CurveId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsClosed: Int32 = 0
        try CglError.check(cgl_curve_is_closed(nativeHandle, curveId.native, &outIsClosed))
        return (outIsClosed != 0)
    }

    /// Writes 1 to out_is_periodic if the curve is periodic, 0 otherwise.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to query.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curveIsPeriodic(curveId: CurveId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsPeriodic: Int32 = 0
        try CglError.check(cgl_curve_is_periodic(nativeHandle, curveId.native, &outIsPeriodic))
        return (outIsPeriodic != 0)
    }

    /// Writes the kind of geometry wrapped by a curve representation.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to query.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curveKind(curveId: CurveId) throws -> CurveKind {
        let nativeHandle = try owner.requireHandle()
        var outKind = cgl_curve_kind_t(rawValue: 0)
        try CglError.check(cgl_curve_kind(nativeHandle, curveId.native, &outKind))
        return try CurveKind(native: outKind)
    }

    /// Computes the length of the curve over its full parameter range.
    ///
    /// The length is computed by numerical integration; it is not meaningful for an unbounded curve (line, parabola, hyperbola), which has an infinite parameter range.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to measure.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curveLength(curveId: CurveId) throws -> Double {
        let nativeHandle = try owner.requireHandle()
        var outLength: Double = 0
        try CglError.check(cgl_curve_length(nativeHandle, curveId.native, &outLength))
        return outLength
    }

    /// Writes the parameter range of the curve.
    ///
    /// Bounded analytic curves (full circles, ellipses) return [0, 2 pi ]. Trimmed and B-spline curves return their explicit range.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to query.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curveParameterRange(curveId: CurveId) throws -> CurveParameterRangeResult {
        let nativeHandle = try owner.requireHandle()
        var outUMin: Double = 0
        var outUMax: Double = 0
        try CglError.check(cgl_curve_parameter_range(nativeHandle, curveId.native, &outUMin, &outUMax))
        return CurveParameterRangeResult(uMin: outUMin, uMax: outUMax)
    }

    /// Projects a 3D point onto the curve and writes the closest parameter.
    ///
    /// When several points are equally close (for example the center of a circle's plane), any one of them may be written.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to project onto.
    /// - Parameter point: Point to project.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curveProjectPoint(curveId: CurveId, point: Point3) throws -> CurveProjectPointResult {
        let nativeHandle = try owner.requireHandle()
        var outParam: Double = 0
        var outDistance: Double = 0
        try CglError.check(cgl_curve_project_point(nativeHandle, curveId.native, point.native, &outParam, &outDistance))
        return CurveProjectPointResult(param: outParam, distance: outDistance)
    }

    /// Creates a new curve representation that is the reversed copy of curve_id.
    ///
    /// The new ID refers to an independent curve stored in graph whose parameterization runs in the opposite direction: reversed(u) is the point of curve at the mirrored parameter; the parameter range of the result may differ from the source.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter curveId: Curve to reverse.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curveReverse(curveId: CurveId) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_reverse(nativeHandle, curveId.native, &outId))
        return CurveId(native: outId)
    }

    /// Creates a new curve representation by rotating curve_id.
    ///
    /// Convenience wrapper equivalent to applying a rotation transform.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter curveId: Curve to rotate.
    /// - Parameter axis: Rotation axis (origin + direction).
    /// - Parameter angle: Rotation angle in radians.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curveRotated(curveId: CurveId, axis: Axis1Placement, angle: Double) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_rotated(nativeHandle, curveId.native, axis.native, angle, &outId))
        return CurveId(native: outId)
    }

    /// Creates a new curve representation by scaling curve_id about origin.
    ///
    /// Convenience wrapper equivalent to applying a uniform scale transform about origin.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter curveId: Curve to scale.
    /// - Parameter origin: Origin point for scaling.
    /// - Parameter factor: Scale factor; must be non-zero.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    ///   - `CGL_GEOMETRY_INVALID`: Factor is zero.
    public func curveScaled(curveId: CurveId, origin: Point3, factor: Double) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_scaled(nativeHandle, curveId.native, origin.native, factor, &outId))
        return CurveId(native: outId)
    }

    /// Creates a new curve representation by applying a 3D transform to curve_id.
    ///
    /// The new ID refers to an independent transformed copy stored in graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter curveId: Curve to transform.
    /// - Parameter transform: Transform to apply; must be a finite similarity.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    ///   - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    public func curveTransformed(curveId: CurveId, transform: Transform3) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_transformed(nativeHandle, curveId.native, transform.native, &outId))
        return CurveId(native: outId)
    }

    /// Creates a new curve representation by translating curve_id.
    ///
    /// Convenience wrapper equivalent to applying a translation transform.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter curveId: Curve to translate.
    /// - Parameter delta: Translation vector.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curveTranslated(curveId: CurveId, delta: Vector3) throws -> CurveId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve_id_t()
        try CglError.check(cgl_curve_translated(nativeHandle, curveId.native, delta.native, &outId))
        return CurveId(native: outId)
    }

    /// Describes a supplemental 2D Bezier curve or a CoEdge backed by one.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve2d or CoEdge subject.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_WRONG_KIND`: The selected curve is not Bezier.
    public func curve2dAsBezier(curve: Curve2dSubject) throws -> Curve2dBezier {
        let nativeHandle = try owner.requireHandle()
        var outDescriptor = cgl_curve2d_bezier_t()
        try CglError.check(cgl_curve2d_as_bezier(nativeHandle, curve.native, &outDescriptor))
        return Curve2dBezier(native: outDescriptor)
    }

    /// Describes a supplemental 2D B-spline curve or a CoEdge backed by one.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve2d or CoEdge subject.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_WRONG_KIND`: The selected curve is not a B-spline.
    public func curve2dAsBspline(curve: Curve2dSubject) throws -> Curve2dBspline {
        let nativeHandle = try owner.requireHandle()
        var outDescriptor = cgl_curve2d_bspline_t()
        try CglError.check(cgl_curve2d_as_bspline(nativeHandle, curve.native, &outDescriptor))
        return Curve2dBspline(native: outDescriptor)
    }

    /// Extracts circle data from a 2D curve representation.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to extract; kind must be CGL_CURVE_KIND_CIRCLE.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Representation is not a circle.
    public func curve2dAsCircle(curveId: Curve2dId) throws -> Geom2dCircle {
        let nativeHandle = try owner.requireHandle()
        var outCircle = cgl_geom2d_circle_t()
        try CglError.check(cgl_curve2d_as_circle(nativeHandle, curveId.native, &outCircle))
        return Geom2dCircle(native: outCircle)
    }

    /// Extracts ellipse data from a 2D curve representation.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to extract; kind must be CGL_CURVE_KIND_ELLIPSE.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Representation is not an ellipse.
    public func curve2dAsEllipse(curveId: Curve2dId) throws -> Geom2dEllipse {
        let nativeHandle = try owner.requireHandle()
        var outEllipse = cgl_geom2d_ellipse_t()
        try CglError.check(cgl_curve2d_as_ellipse(nativeHandle, curveId.native, &outEllipse))
        return Geom2dEllipse(native: outEllipse)
    }

    /// Extracts hyperbola data from a 2D curve representation.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to extract; kind must be CGL_CURVE_KIND_HYPERBOLA.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Representation is not a hyperbola.
    public func curve2dAsHyperbola(curveId: Curve2dId) throws -> Geom2dHyperbola {
        let nativeHandle = try owner.requireHandle()
        var outHyperbola = cgl_geom2d_hyperbola_t()
        try CglError.check(cgl_curve2d_as_hyperbola(nativeHandle, curveId.native, &outHyperbola))
        return Geom2dHyperbola(native: outHyperbola)
    }

    /// Extracts line data from a 2D curve representation.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to extract; kind must be CGL_CURVE_KIND_LINE.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Representation is not a line.
    public func curve2dAsLine(curveId: Curve2dId) throws -> Geom2dLine {
        let nativeHandle = try owner.requireHandle()
        var outLine = cgl_geom2d_line_t()
        try CglError.check(cgl_curve2d_as_line(nativeHandle, curveId.native, &outLine))
        return Geom2dLine(native: outLine)
    }

    /// Extracts the scalar offset of a 2D offset curve.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to extract; kind must be CGL_CURVE_KIND_OFFSET.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Representation is not an offset curve.
    public func curve2dAsOffset(curveId: Curve2dId) throws -> Double {
        let nativeHandle = try owner.requireHandle()
        var outOffset: Double = 0
        try CglError.check(cgl_curve2d_as_offset(nativeHandle, curveId.native, &outOffset))
        return outOffset
    }

    /// Extracts parabola data from a 2D curve representation.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to extract; kind must be CGL_CURVE_KIND_PARABOLA.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Representation is not a parabola.
    public func curve2dAsParabola(curveId: Curve2dId) throws -> Geom2dParabola {
        let nativeHandle = try owner.requireHandle()
        var outParabola = cgl_geom2d_parabola_t()
        try CglError.check(cgl_curve2d_as_parabola(nativeHandle, curveId.native, &outParabola))
        return Geom2dParabola(native: outParabola)
    }

    /// Extracts the parameter bounds of a trimmed 2D curve.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to extract; kind must be CGL_CURVE_KIND_TRIMMED.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Representation is not a trimmed curve.
    public func curve2dAsTrimmed(curveId: Curve2dId) throws -> Curve2dAsTrimmedResult {
        let nativeHandle = try owner.requireHandle()
        var outUFirst: Double = 0
        var outULast: Double = 0
        try CglError.check(cgl_curve2d_as_trimmed(nativeHandle, curveId.native, &outUFirst, &outULast))
        return Curve2dAsTrimmedResult(uFirst: outUFirst, uLast: outULast)
    }

    /// Copies all correlated 2D Bezier arrays.
    ///
    /// Required capacities come from the descriptor: pole_count poles and, when has_weights is 1, pole_count weights. Equal stored weights are copied even for polynomial geometry. Every output is validated before any write.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve2d or CoEdge subject.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument, subject tag, or optional-weight contract is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_WRONG_KIND`: The selected curve is not Bezier.
    public func curve2dBezierData(curve: Curve2dSubject) throws -> Curve2dBezierDataResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        var count1 = 0
        var descriptor = cgl_curve2d_bezier_t()
        try CglError.check(cgl_curve2d_as_bezier(nativeHandle, curve.native, &descriptor))
        let capacity0 = Int(descriptor.pole_count)
        let capacity1 = descriptor.has_weights != 0 ? Int(descriptor.pole_count) : 0
        let bufPoles = arena.allocate(capacity0 * 1, repeating: cgl_point2_t())
        let bufWeights = arena.allocate(capacity1 * 1, repeating: Double(0))
        try CglError.check(cgl_curve2d_bezier_data(nativeHandle, curve.native, bufPoles, capacity0, bufWeights, capacity1))
        return Curve2dBezierDataResult(poles: cglArray(bufPoles, count: capacity0).map { Point2(native: $0) }, weights: cglArray(bufWeights, count: capacity1))
    }

    /// Computes all fixed-radius 2D blend-arc candidates tangent to two input 2D curves without modifying graph.
    ///
    /// Materialize any selected candidate into a single trimmed graph curve with cgl_curve2d_create_circle_arc.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter info: Versioned solver inputs.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_a or curve_b is invalid or inactive.
    ///   - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    public func curve2dBlendArcs(info: Curve2dBlendArcInfo = Curve2dBlendArcInfo()) throws -> [Curve2dBlendArc] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_curve2d_blend_arcs(nativeHandle, cInfo, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufArcs = arena.allocate(capacity0 * 1, repeating: cgl_curve2d_blend_arc_t())
        try CglError.check(cgl_curve2d_blend_arcs(nativeHandle, cInfo, bufArcs, capacity0, &count0))
        return cglArray(bufArcs, count: min(count0, capacity0)).map { Curve2dBlendArc(native: $0) }
    }

    /// Copies all correlated 2D B-spline arrays.
    ///
    /// Knots are distinct values with matching multiplicities. Flat-knot duplication is intentionally not part of the ABI. Every output is validated before any write.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve2d or CoEdge subject.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument, subject tag, or optional-weight contract is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_WRONG_KIND`: The selected curve is not a B-spline.
    public func curve2dBsplineData(curve: Curve2dSubject) throws -> Curve2dBsplineDataResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        var count1 = 0
        var count2 = 0
        var count3 = 0
        var descriptor = cgl_curve2d_bspline_t()
        try CglError.check(cgl_curve2d_as_bspline(nativeHandle, curve.native, &descriptor))
        let capacity0 = Int(descriptor.pole_count)
        let capacity1 = descriptor.is_rational != 0 ? Int(descriptor.pole_count) : 0
        let capacity2 = Int(descriptor.knot_count)
        let capacity3 = Int(descriptor.knot_count)
        let bufPoles = arena.allocate(capacity0 * 1, repeating: cgl_point2_t())
        let bufWeights = arena.allocate(capacity1 * 1, repeating: Double(0))
        let bufKnots = arena.allocate(capacity2 * 1, repeating: Double(0))
        let bufMultiplicities = arena.allocate(capacity3 * 1, repeating: Int32(0))
        try CglError.check(cgl_curve2d_bspline_data(nativeHandle, curve.native, bufPoles, capacity0, bufWeights, capacity1, bufKnots, capacity2, bufMultiplicities, capacity3))
        return Curve2dBsplineDataResult(poles: cglArray(bufPoles, count: capacity0).map { Point2(native: $0) }, weights: cglArray(bufWeights, count: capacity1), knots: cglArray(bufKnots, count: capacity2), multiplicities: cglArray(bufMultiplicities, count: capacity3))
    }

    /// Computes all 2D circles tangent to two curves with centers constrained to a curve.
    ///
    /// Solver runs once per call.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter info: Versioned solver inputs.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    public func curve2dCirclesTangentCenterOnCurve(info: Curve2dCircleTangentCenterOnCurveInfo) throws -> [Geom2dCircle] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_curve2d_circles_tangent_center_on_curve(nativeHandle, cInfo, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufCircles = arena.allocate(capacity0 * 1, repeating: cgl_geom2d_circle_t())
        try CglError.check(cgl_curve2d_circles_tangent_center_on_curve(nativeHandle, cInfo, bufCircles, capacity0, &count0))
        return cglArray(bufCircles, count: min(count0, capacity0)).map { Geom2dCircle(native: $0) }
    }

    /// Computes all 2D circles tangent to a curve with a fixed center point.
    ///
    /// Solver runs once per call.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter info: Versioned solver inputs.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    public func curve2dCirclesTangentFixedCenter(info: Curve2dCircleTangentFixedCenterInfo) throws -> [Geom2dCircle] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_curve2d_circles_tangent_fixed_center(nativeHandle, cInfo, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufCircles = arena.allocate(capacity0 * 1, repeating: cgl_geom2d_circle_t())
        try CglError.check(cgl_curve2d_circles_tangent_fixed_center(nativeHandle, cInfo, bufCircles, capacity0, &count0))
        return cglArray(bufCircles, count: min(count0, capacity0)).map { Geom2dCircle(native: $0) }
    }

    /// Computes all 2D circles tangent to three input 2D curves.
    ///
    /// Solver runs once per call.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter info: Versioned solver inputs.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    public func curve2dCirclesTangentToThree(info: Curve2dCircleTangentToThreeInfo) throws -> [Geom2dCircle] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_curve2d_circles_tangent_to_three(nativeHandle, cInfo, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufCircles = arena.allocate(capacity0 * 1, repeating: cgl_geom2d_circle_t())
        try CglError.check(cgl_curve2d_circles_tangent_to_three(nativeHandle, cInfo, bufCircles, capacity0, &count0))
        return cglArray(bufCircles, count: min(count0, capacity0)).map { Geom2dCircle(native: $0) }
    }

    /// Computes all fixed-radius 2D circles tangent to two input 2D curves.
    ///
    /// Solver runs once per call.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter info: Versioned solver inputs.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    public func curve2dCirclesTangentToTwoRadius(info: Curve2dCircleTangentToTwoRadiusInfo) throws -> [Geom2dCircle] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_curve2d_circles_tangent_to_two_radius(nativeHandle, cInfo, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufCircles = arena.allocate(capacity0 * 1, repeating: cgl_geom2d_circle_t())
        try CglError.check(cgl_curve2d_circles_tangent_to_two_radius(nativeHandle, cInfo, bufCircles, capacity0, &count0))
        return cglArray(bufCircles, count: min(count0, capacity0)).map { Geom2dCircle(native: $0) }
    }

    /// Returns the continuity class of the 2D curve.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to query.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curve2dContinuity(curveId: Curve2dId) throws -> Continuity {
        let nativeHandle = try owner.requireHandle()
        var outContinuity = cgl_continuity_t(rawValue: 0)
        try CglError.check(cgl_curve2d_continuity(nativeHandle, curveId.native, &outContinuity))
        return try Continuity(native: outContinuity)
    }

    /// Creates a 2D curve representation from a Bezier definition.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The pole count or weights do not form a valid Bezier definition.
    public func curve2dCreateBezier(info: Curve2dBezierCreateInfo) throws -> Curve2dId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_curve2d_id_t()
        try CglError.check(cgl_curve2d_create_bezier(nativeHandle, cInfo, &outId))
        return Curve2dId(native: outId)
    }

    /// Creates a 2D curve representation from a B-spline definition.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The knot, multiplicity, pole or degree combination is not a valid B-spline definition.
    public func curve2dCreateBspline(info: Curve2dBsplineCreateInfo) throws -> Curve2dId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_curve2d_id_t()
        try CglError.check(cgl_curve2d_create_bspline(nativeHandle, cInfo, &outId))
        return Curve2dId(native: outId)
    }

    /// Creates a 2D curve representation from a circle.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter circle: 2D circle data. radius must be > 0.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Radius is not positive.
    public func curve2dCreateCircle(circle: Geom2dCircle) throws -> Curve2dId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve2d_id_t()
        try CglError.check(cgl_curve2d_create_circle(nativeHandle, circle.native, &outId))
        return Curve2dId(native: outId)
    }

    /// Creates one trimmed 2D circular arc directly from a cgl_curve2d_blend_arc_t value without adding a separate basis circle to graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter arc: Circle geometry, trimming bounds, and orientation sense.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Radius is non-positive, placement is degenerate, or trimming bounds are non-finite or u_last <= u_first.
    public func curve2dCreateCircleArc(arc: Curve2dBlendArc) throws -> Curve2dId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve2d_id_t()
        try CglError.check(cgl_curve2d_create_circle_arc(nativeHandle, arc.native, &outId))
        return Curve2dId(native: outId)
    }

    /// Creates a 2D curve representation from an ellipse.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter ellipse: 2D ellipse data.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Radii invalid.
    public func curve2dCreateEllipse(ellipse: Geom2dEllipse) throws -> Curve2dId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve2d_id_t()
        try CglError.check(cgl_curve2d_create_ellipse(nativeHandle, ellipse.native, &outId))
        return Curve2dId(native: outId)
    }

    /// Creates a 2D curve representation from a hyperbola.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter hyperbola: 2D hyperbola data.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Radii invalid.
    public func curve2dCreateHyperbola(hyperbola: Geom2dHyperbola) throws -> Curve2dId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve2d_id_t()
        try CglError.check(cgl_curve2d_create_hyperbola(nativeHandle, hyperbola.native, &outId))
        return Curve2dId(native: outId)
    }

    /// Creates a 2D curve representation from a line.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter line: 2D line data.
    public func curve2dCreateLine(line: Geom2dLine) throws -> Curve2dId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve2d_id_t()
        try CglError.check(cgl_curve2d_create_line(nativeHandle, line.native, &outId))
        return Curve2dId(native: outId)
    }

    /// Creates an offset 2D curve representation.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The offset cannot be constructed for the basis curve.
    public func curve2dCreateOffset(info: Curve2dOffsetCreateInfo = Curve2dOffsetCreateInfo()) throws -> Curve2dId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outId = cgl_curve2d_id_t()
        try CglError.check(cgl_curve2d_create_offset(nativeHandle, cInfo, &outId))
        return Curve2dId(native: outId)
    }

    /// Creates a 2D curve representation from a parabola.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter parabola: 2D parabola data. focal_length must be > 0.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: focal_length is not positive.
    public func curve2dCreateParabola(parabola: Geom2dParabola) throws -> Curve2dId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve2d_id_t()
        try CglError.check(cgl_curve2d_create_parabola(nativeHandle, parabola.native, &outId))
        return Curve2dId(native: outId)
    }

    /// Creates the 2D curve of a 3D curve that lies on a surface.
    ///
    /// The 2D curve is expressed in the surface U/V plane over the full parameter range of the 3D curve, so that evaluating the surface at the 2D curve reproduces the 3D curve. The curve is expected to lie on the surface; the result for a curve off the surface is its nearest-point projection when one exists, and is not a validity check.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A curve or surface ID is invalid or inactive.
    ///   - `CGL_GEOMETRY_INVALID`: The projection failed.
    public func curve2dCreateProjected(info: Curve2dProjectedCreateInfo = Curve2dProjectedCreateInfo()) throws -> Curve2dProjectedResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outResult = cgl_curve2d_projected_result_t()
        cgl_curve2d_projected_result_init(&outResult)
        try CglError.check(cgl_curve2d_create_projected(nativeHandle, cInfo, &outResult))
        return Curve2dProjectedResult(native: outResult)
    }

    /// Creates a trimmed 2D curve representation.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Invalid interval.
    public func curve2dCreateTrimmed(info: Curve2dTrimmedCreateInfo = Curve2dTrimmedCreateInfo()) throws -> Curve2dId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outId = cgl_curve2d_id_t()
        try CglError.check(cgl_curve2d_create_trimmed(nativeHandle, cInfo, &outId))
        return Curve2dId(native: outId)
    }

    /// Evaluates a supplemental 2D curve or CoEdge PCurve in stored UV coordinates.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve2d or CoEdge subject.
    /// - Parameter u: Finite parameter inside the subject's effective range.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    public func curve2dEvalD0(curve: Curve2dSubject, u: Double) throws -> Point2 {
        let nativeHandle = try owner.requireHandle()
        var outPoint = cgl_point2_t()
        try CglError.check(cgl_curve2d_eval_d0(nativeHandle, curve.native, u, &outPoint))
        return Point2(native: outPoint)
    }

    /// Evaluates a 2D curve point through an explicit UV-space transform.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve2d or CoEdge subject.
    /// - Parameter transform: Similarity transform from stored UV to calculation UV.
    /// - Parameter u: Finite parameter inside the subject's effective range.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    ///   - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    public func curve2dEvalD0Transformed(curve: Curve2dSubject, transform: Transform2, u: Double) throws -> Point2 {
        let nativeHandle = try owner.requireHandle()
        var outPoint = cgl_point2_t()
        try CglError.check(cgl_curve2d_eval_d0_transformed(nativeHandle, curve.native, transform.native, u, &outPoint))
        return Point2(native: outPoint)
    }

    /// Evaluates a 2D curve through first derivative in stored UV coordinates.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve2d or CoEdge subject.
    /// - Parameter u: Finite parameter inside the subject's effective range.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    public func curve2dEvalD1(curve: Curve2dSubject, u: Double) throws -> Curve2dD1Result {
        let nativeHandle = try owner.requireHandle()
        var outResult = cgl_curve2d_d1_result_t()
        try CglError.check(cgl_curve2d_eval_d1(nativeHandle, curve.native, u, &outResult))
        return Curve2dD1Result(native: outResult)
    }

    /// Evaluates a 2D curve through first derivative in an explicit UV frame.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve2d or CoEdge subject.
    /// - Parameter transform: Similarity transform from stored UV to calculation UV.
    /// - Parameter u: Finite parameter inside the subject's effective range.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    ///   - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    public func curve2dEvalD1Transformed(curve: Curve2dSubject, transform: Transform2, u: Double) throws -> Curve2dD1Result {
        let nativeHandle = try owner.requireHandle()
        var outResult = cgl_curve2d_d1_result_t()
        try CglError.check(cgl_curve2d_eval_d1_transformed(nativeHandle, curve.native, transform.native, u, &outResult))
        return Curve2dD1Result(native: outResult)
    }

    /// Evaluates a 2D curve through second derivative in stored UV coordinates.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve2d or CoEdge subject.
    /// - Parameter u: Finite parameter inside the subject's effective range.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    public func curve2dEvalD2(curve: Curve2dSubject, u: Double) throws -> Curve2dD2Result {
        let nativeHandle = try owner.requireHandle()
        var outResult = cgl_curve2d_d2_result_t()
        try CglError.check(cgl_curve2d_eval_d2(nativeHandle, curve.native, u, &outResult))
        return Curve2dD2Result(native: outResult)
    }

    /// Evaluates a 2D curve through second derivative in an explicit UV frame.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curve: Non-owning supplemental-curve2d or CoEdge subject.
    /// - Parameter transform: Similarity transform from stored UV to calculation UV.
    /// - Parameter u: Finite parameter inside the subject's effective range.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    ///   - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    public func curve2dEvalD2Transformed(curve: Curve2dSubject, transform: Transform2, u: Double) throws -> Curve2dD2Result {
        let nativeHandle = try owner.requireHandle()
        var outResult = cgl_curve2d_d2_result_t()
        try CglError.check(cgl_curve2d_eval_d2_transformed(nativeHandle, curve.native, transform.native, u, &outResult))
        return Curve2dD2Result(native: outResult)
    }

    /// Writes 1 to out_is_closed if the 2D curve is closed, 0 otherwise.
    ///
    /// A 2D curve is closed when its start and end points coincide. Periodic curves are always closed; the converse does not hold.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to query.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curve2dIsClosed(curveId: Curve2dId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsClosed: Int32 = 0
        try CglError.check(cgl_curve2d_is_closed(nativeHandle, curveId.native, &outIsClosed))
        return (outIsClosed != 0)
    }

    /// Writes 1 to out_is_periodic if the 2D curve is periodic, 0 otherwise.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to query.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curve2dIsPeriodic(curveId: Curve2dId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsPeriodic: Int32 = 0
        try CglError.check(cgl_curve2d_is_periodic(nativeHandle, curveId.native, &outIsPeriodic))
        return (outIsPeriodic != 0)
    }

    /// Returns the kind of geometry of a 2D curve representation.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to query.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curve2dKind(curveId: Curve2dId) throws -> CurveKind {
        let nativeHandle = try owner.requireHandle()
        var outKind = cgl_curve_kind_t(rawValue: 0)
        try CglError.check(cgl_curve2d_kind(nativeHandle, curveId.native, &outKind))
        return try CurveKind(native: outKind)
    }

    /// Computes the length of the 2D curve over its full parameter range.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to measure.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curve2dLength(curveId: Curve2dId) throws -> Double {
        let nativeHandle = try owner.requireHandle()
        var outLength: Double = 0
        try CglError.check(cgl_curve2d_length(nativeHandle, curveId.native, &outLength))
        return outLength
    }

    /// Computes all 2D lines tangent to a curve and passing through a point.
    ///
    /// Solver runs once per call.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter info: Versioned solver inputs.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    public func curve2dLinesTangentThroughPoint(info: Curve2dLineTangentThroughPointInfo) throws -> [Geom2dLine] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_curve2d_lines_tangent_through_point(nativeHandle, cInfo, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufLines = arena.allocate(capacity0 * 1, repeating: cgl_geom2d_line_t())
        try CglError.check(cgl_curve2d_lines_tangent_through_point(nativeHandle, cInfo, bufLines, capacity0, &count0))
        return cglArray(bufLines, count: min(count0, capacity0)).map { Geom2dLine(native: $0) }
    }

    /// Computes all 2D lines tangent to two input 2D curves.
    ///
    /// Solver runs once per call.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter info: Versioned solver inputs.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    public func curve2dLinesTangentToTwo(info: Curve2dLineTangentToTwoInfo) throws -> [Geom2dLine] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_curve2d_lines_tangent_to_two(nativeHandle, cInfo, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufLines = arena.allocate(capacity0 * 1, repeating: cgl_geom2d_line_t())
        try CglError.check(cgl_curve2d_lines_tangent_to_two(nativeHandle, cInfo, bufLines, capacity0, &count0))
        return cglArray(bufLines, count: min(count0, capacity0)).map { Geom2dLine(native: $0) }
    }

    /// Computes all 2D lines tangent to a curve at a fixed angle to a reference line.
    ///
    /// Solver runs once per call.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter info: Versioned solver inputs.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    public func curve2dLinesTangentWithAngle(info: Curve2dLineTangentWithAngleInfo) throws -> [Geom2dLine] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_curve2d_lines_tangent_with_angle(nativeHandle, cInfo, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufLines = arena.allocate(capacity0 * 1, repeating: cgl_geom2d_line_t())
        try CglError.check(cgl_curve2d_lines_tangent_with_angle(nativeHandle, cInfo, bufLines, capacity0, &count0))
        return cglArray(bufLines, count: min(count0, capacity0)).map { Geom2dLine(native: $0) }
    }

    /// Returns the parameter range of a 2D curve.
    ///
    /// Bounded analytic curves (circles, ellipses) return [0, 2*pi].
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to query.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curve2dParameterRange(curveId: Curve2dId) throws -> Curve2dParameterRangeResult {
        let nativeHandle = try owner.requireHandle()
        var outUMin: Double = 0
        var outUMax: Double = 0
        try CglError.check(cgl_curve2d_parameter_range(nativeHandle, curveId.native, &outUMin, &outUMax))
        return Curve2dParameterRangeResult(uMin: outUMin, uMax: outUMax)
    }

    /// Projects a 2D point onto the curve and returns the closest parameter.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter curveId: Curve to project onto.
    /// - Parameter point: Point to project.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    public func curve2dProjectPoint(curveId: Curve2dId, point: Point2) throws -> Curve2dProjectPointResult {
        let nativeHandle = try owner.requireHandle()
        var outParam: Double = 0
        var outDistance: Double = 0
        try CglError.check(cgl_curve2d_project_point(nativeHandle, curveId.native, point.native, &outParam, &outDistance))
        return Curve2dProjectPointResult(param: outParam, distance: outDistance)
    }

    /// Creates a new 2D curve representation that is the reversed copy of curve_id.
    ///
    /// The returned rep owns an independent curve whose parameterization runs in the opposite direction.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter curveId: Curve to reverse.
    public func curve2dReverse(curveId: Curve2dId) throws -> Curve2dId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve2d_id_t()
        try CglError.check(cgl_curve2d_reverse(nativeHandle, curveId.native, &outId))
        return Curve2dId(native: outId)
    }

    /// Creates a new 2D curve representation by rotating curve_id about the origin.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter curveId: Curve to rotate.
    /// - Parameter angle: Rotation angle in radians.
    public func curve2dRotated(curveId: Curve2dId, angle: Double) throws -> Curve2dId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve2d_id_t()
        try CglError.check(cgl_curve2d_rotated(nativeHandle, curveId.native, angle, &outId))
        return Curve2dId(native: outId)
    }

    /// Creates a new 2D curve representation by scaling curve_id about origin.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter curveId: Curve to scale.
    /// - Parameter origin: Origin point for scaling.
    /// - Parameter factor: Scale factor; must be non-zero.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Factor is zero.
    public func curve2dScaled(curveId: Curve2dId, origin: Point2, factor: Double) throws -> Curve2dId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve2d_id_t()
        try CglError.check(cgl_curve2d_scaled(nativeHandle, curveId.native, origin.native, factor, &outId))
        return Curve2dId(native: outId)
    }

    /// Bounds every point of a finite canonical Bezier/B-spline against an analytic support. Both subjects use the same explicit 2D coordinate frame and units. A CoEdge source uses its effective range. Target trims are ignored; line, circle, ellipse, parabola and the selected hyperbola branch are supported. Evaluation overrides and offsets are unsupported. The bound is conservative and the graph is not mutated.
    ///
    /// A successful call returns a typed algorithm status. Only SUCCESS has a bound. This does not prove equal finite extents, direction or parameter correspondence, and does not author a relation or permit automatic curve replacement.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter source: Non-owning source definition or CoEdge subject.
    /// - Parameter analytic: Non-owning analytic support definition or CoEdge subject.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A subject is inactive or has no geometry.
    public func curve2dSupportAssess(source: Curve2dSubject, analytic: Curve2dSubject) throws -> Curve2dSupportResult {
        let nativeHandle = try owner.requireHandle()
        var outResult = cgl_curve2d_support_result_t()
        cgl_curve2d_support_result_init(&outResult)
        try CglError.check(cgl_curve2d_support_assess(nativeHandle, source.native, analytic.native, &outResult))
        return try Curve2dSupportResult(native: outResult)
    }

    /// Creates an independent transformed 2D curve in the same graph.
    ///
    /// Accepts translation, rotation, reflection and uniform nonzero scaling. The source curve is unchanged. The result's parameterization may differ from the source; the cgl_curve2d_eval_*_transformed calls keep the original curve's parameters.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter curveId: Source curve ID in this graph.
    /// - Parameter transform: Finite nonsingular 2D similarity matrix.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Source ID is not active in this graph.
    ///   - `CGL_GEOMETRY_INVALID`: Matrix is non-finite, singular, shear or nonuniform scaling.
    public func curve2dTransformed(curveId: Curve2dId, transform: Transform2) throws -> Curve2dId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve2d_id_t()
        try CglError.check(cgl_curve2d_transformed(nativeHandle, curveId.native, transform.native, &outId))
        return Curve2dId(native: outId)
    }

    /// Creates a new 2D curve representation by translating curve_id.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter curveId: Curve to translate.
    /// - Parameter delta: Translation vector in 2D.
    public func curve2dTranslated(curveId: Curve2dId, delta: Vector2) throws -> Curve2dId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_curve2d_id_t()
        try CglError.check(cgl_curve2d_translated(nativeHandle, curveId.native, delta.native, &outId))
        return Curve2dId(native: outId)
    }

    /// Computes the surface area over the full bounded UV parameter domain.
    ///
    /// Unbounded surfaces, such as an infinite plane, cannot produce a finite area. The result is in squared model units.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID owned by graph; not CGL_SURFACE_ID_INVALID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The surface is invalid or unbounded.
    public func surfaceAreaTds(surfaceId: SurfaceId) throws -> Double {
        let nativeHandle = try owner.requireHandle()
        var outArea: Double = 0
        try CglError.check(cgl_surface_area_tds(nativeHandle, surfaceId.native, &outArea))
        return outArea
    }

    /// Describes a supplemental Bezier surface or a Face supported by one.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surface: Non-owning supplemental-surface or Face subject.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_WRONG_KIND`: The selected surface is not Bezier.
    public func surfaceAsBezier(surface: SurfaceSubject) throws -> SurfaceBezier {
        let nativeHandle = try owner.requireHandle()
        var outDescriptor = cgl_surface_bezier_t()
        try CglError.check(cgl_surface_as_bezier(nativeHandle, surface.native, &outDescriptor))
        return SurfaceBezier(native: outDescriptor)
    }

    /// Describes a supplemental B-spline surface or a Face supported by one.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surface: Non-owning supplemental-surface or Face subject.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_WRONG_KIND`: The selected surface is not a B-spline.
    public func surfaceAsBspline(surface: SurfaceSubject) throws -> SurfaceBspline {
        let nativeHandle = try owner.requireHandle()
        var outDescriptor = cgl_surface_bspline_t()
        try CglError.check(cgl_surface_as_bspline(nativeHandle, surface.native, &outDescriptor))
        return SurfaceBspline(native: outDescriptor)
    }

    /// Extracts conical surface data.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_CONICAL.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Surface is not a conical surface.
    public func surfaceAsCone(surfaceId: SurfaceId) throws -> GeomConicalSurface {
        let nativeHandle = try owner.requireHandle()
        var outCone = cgl_geom_conical_surface_t()
        try CglError.check(cgl_surface_as_cone(nativeHandle, surfaceId.native, &outCone))
        return GeomConicalSurface(native: outCone)
    }

    /// Extracts cylindrical surface data.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_CYLINDRICAL.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Surface is not a cylindrical surface.
    public func surfaceAsCylinder(surfaceId: SurfaceId) throws -> GeomCylindricalSurface {
        let nativeHandle = try owner.requireHandle()
        var outCylinder = cgl_geom_cylindrical_surface_t()
        try CglError.check(cgl_surface_as_cylinder(nativeHandle, surfaceId.native, &outCylinder))
        return GeomCylindricalSurface(native: outCylinder)
    }

    /// Extracts the direction of a surface of linear extrusion.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_EXTRUSION.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Surface is not a surface of linear extrusion.
    public func surfaceAsExtrusion(surfaceId: SurfaceId) throws -> Vector3 {
        let nativeHandle = try owner.requireHandle()
        var outDirection = cgl_vector3_t()
        try CglError.check(cgl_surface_as_extrusion(nativeHandle, surfaceId.native, &outDirection))
        return Vector3(native: outDirection)
    }

    /// Extracts the signed offset distance of an offset surface.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_OFFSET.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Surface is not an offset surface.
    public func surfaceAsOffset(surfaceId: SurfaceId) throws -> Double {
        let nativeHandle = try owner.requireHandle()
        var outOffset: Double = 0
        try CglError.check(cgl_surface_as_offset(nativeHandle, surfaceId.native, &outOffset))
        return outOffset
    }

    /// Extracts plane data from a surface.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_PLANE.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Surface is not a plane.
    public func surfaceAsPlane(surfaceId: SurfaceId) throws -> GeomPlane {
        let nativeHandle = try owner.requireHandle()
        var outPlane = cgl_geom_plane_t()
        try CglError.check(cgl_surface_as_plane(nativeHandle, surfaceId.native, &outPlane))
        return GeomPlane(native: outPlane)
    }

    /// Extracts the parametric trim bounds of a rectangular-trimmed surface.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_RECTANGULAR_TRIMMED.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Surface is not a rectangular-trimmed surface.
    public func surfaceAsRectangularTrimmed(surfaceId: SurfaceId) throws -> SurfaceAsRectangularTrimmedResult {
        let nativeHandle = try owner.requireHandle()
        var outUFirst: Double = 0
        var outULast: Double = 0
        var outVFirst: Double = 0
        var outVLast: Double = 0
        try CglError.check(cgl_surface_as_rectangular_trimmed(nativeHandle, surfaceId.native, &outUFirst, &outULast, &outVFirst, &outVLast))
        return SurfaceAsRectangularTrimmedResult(uFirst: outUFirst, uLast: outULast, vFirst: outVFirst, vLast: outVLast)
    }

    /// Extracts the rotation axis of a surface of revolution.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_REVOLUTION.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Surface is not a surface of revolution.
    public func surfaceAsRevolution(surfaceId: SurfaceId) throws -> Axis1Placement {
        let nativeHandle = try owner.requireHandle()
        var outAxis = cgl_axis1_placement_t()
        try CglError.check(cgl_surface_as_revolution(nativeHandle, surfaceId.native, &outAxis))
        return Axis1Placement(native: outAxis)
    }

    /// Extracts spherical surface data.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_SPHERICAL.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Surface is not a spherical surface.
    public func surfaceAsSphere(surfaceId: SurfaceId) throws -> GeomSphericalSurface {
        let nativeHandle = try owner.requireHandle()
        var outSphere = cgl_geom_spherical_surface_t()
        try CglError.check(cgl_surface_as_sphere(nativeHandle, surfaceId.native, &outSphere))
        return GeomSphericalSurface(native: outSphere)
    }

    /// Extracts toroidal surface data.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_TOROIDAL.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_WRONG_KIND`: Surface is not a toroidal surface.
    public func surfaceAsTorus(surfaceId: SurfaceId) throws -> GeomToroidalSurface {
        let nativeHandle = try owner.requireHandle()
        var outTorus = cgl_geom_toroidal_surface_t()
        try CglError.check(cgl_surface_as_torus(nativeHandle, surfaceId.native, &outTorus))
        return GeomToroidalSurface(native: outTorus)
    }

    /// Copies all correlated Bezier surface arrays.
    ///
    /// Poles and weights use row-major index u_index*v_pole_count+v_index, with v_pole_count from cgl_surface_as_bezier for the same subject. Every output is validated before any write.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surface: Non-owning supplemental-surface or Face subject.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument, subject tag, or optional-weight contract is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_WRONG_KIND`: The selected surface is not Bezier.
    public func surfaceBezierData(surface: SurfaceSubject) throws -> SurfaceBezierDataResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        var count1 = 0
        var descriptor = cgl_surface_bezier_t()
        try CglError.check(cgl_surface_as_bezier(nativeHandle, surface.native, &descriptor))
        let capacity0 = Int(descriptor.u_pole_count) * Int(descriptor.v_pole_count)
        let capacity1 = descriptor.is_rational != 0 ? Int(descriptor.u_pole_count) * Int(descriptor.v_pole_count) : 0
        let bufPoles = arena.allocate(capacity0 * 1, repeating: cgl_point3_t())
        let bufWeights = arena.allocate(capacity1 * 1, repeating: Double(0))
        try CglError.check(cgl_surface_bezier_data(nativeHandle, surface.native, bufPoles, capacity0, bufWeights, capacity1))
        return SurfaceBezierDataResult(poles: cglArray(bufPoles, count: capacity0).map { Point3(native: $0) }, weights: cglArray(bufWeights, count: capacity1))
    }

    /// Copies all correlated B-spline surface arrays.
    ///
    /// Poles and weights use row-major index u_index*v_pole_count+v_index, with v_pole_count from cgl_surface_as_bspline for the same subject. Knots are distinct values with matching multiplicities; flat knots are intentionally not exposed. Every output is validated before any write.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surface: Non-owning supplemental-surface or Face subject.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument, subject tag, or optional-weight contract is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_WRONG_KIND`: The selected surface is not a B-spline.
    public func surfaceBsplineData(surface: SurfaceSubject) throws -> SurfaceBsplineDataResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        var count1 = 0
        var count2 = 0
        var count3 = 0
        var count4 = 0
        var count5 = 0
        var descriptor = cgl_surface_bspline_t()
        try CglError.check(cgl_surface_as_bspline(nativeHandle, surface.native, &descriptor))
        let capacity0 = Int(descriptor.u_pole_count) * Int(descriptor.v_pole_count)
        let capacity1 = descriptor.is_rational != 0 ? Int(descriptor.u_pole_count) * Int(descriptor.v_pole_count) : 0
        let capacity2 = Int(descriptor.u_knot_count)
        let capacity3 = Int(descriptor.v_knot_count)
        let capacity4 = Int(descriptor.u_knot_count)
        let capacity5 = Int(descriptor.v_knot_count)
        let bufPoles = arena.allocate(capacity0 * 1, repeating: cgl_point3_t())
        let bufWeights = arena.allocate(capacity1 * 1, repeating: Double(0))
        let bufUKnots = arena.allocate(capacity2 * 1, repeating: Double(0))
        let bufVKnots = arena.allocate(capacity3 * 1, repeating: Double(0))
        let bufUMultiplicities = arena.allocate(capacity4 * 1, repeating: Int32(0))
        let bufVMultiplicities = arena.allocate(capacity5 * 1, repeating: Int32(0))
        try CglError.check(cgl_surface_bspline_data(nativeHandle, surface.native, bufPoles, capacity0, bufWeights, capacity1, bufUKnots, capacity2, bufVKnots, capacity3, bufUMultiplicities, capacity4, bufVMultiplicities, capacity5))
        return SurfaceBsplineDataResult(poles: cglArray(bufPoles, count: capacity0).map { Point3(native: $0) }, weights: cglArray(bufWeights, count: capacity1), uKnots: cglArray(bufUKnots, count: capacity2), vKnots: cglArray(bufVKnots, count: capacity3), uMultiplicities: cglArray(bufUMultiplicities, count: capacity4), vMultiplicities: cglArray(bufVMultiplicities, count: capacity5))
    }

    /// Returns the continuity class of the surface.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid.
    public func surfaceContinuity(surfaceId: SurfaceId) throws -> Continuity {
        let nativeHandle = try owner.requireHandle()
        var outContinuity = cgl_continuity_t(rawValue: 0)
        try CglError.check(cgl_surface_continuity(nativeHandle, surfaceId.native, &outContinuity))
        return try Continuity(native: outContinuity)
    }

    /// Fits a B-spline surface to the given point grid within tolerance.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Approximation failed.
    public func surfaceCreateApproximated(info: SurfaceApproximatedInfo) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_approximated(nativeHandle, cInfo, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a Bezier surface in the graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The definition does not describe a valid surface.
    public func surfaceCreateBezier(info: SurfaceBezierCreateInfo) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_bezier(nativeHandle, cInfo, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a B-spline surface in the graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The definition does not describe a valid surface.
    public func surfaceCreateBspline(info: SurfaceBsplineCreateInfo) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_bspline(nativeHandle, cInfo, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a conical surface in the graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter cone: Cone data. semi_angle is in radians and must be in (0, pi/2).
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: semi_angle is outside (0, pi/2).
    public func surfaceCreateCone(cone: GeomConicalSurface) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_cone(nativeHandle, cone.native, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a cylindrical surface in the graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter cylinder: Cylinder data. radius must be > 0.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Radius is not positive.
    public func surfaceCreateCylinder(cylinder: GeomCylindricalSurface) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_cylinder(nativeHandle, cylinder.native, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a surface of linear extrusion in the graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info. The basis must be a valid 3D-curve ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Direction has zero length.
    public func surfaceCreateExtrusion(info: SurfaceExtrusionCreateInfo = SurfaceExtrusionCreateInfo()) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_extrusion(nativeHandle, cInfo, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a B-spline surface from contiguous boundary curves.
    ///
    /// Fills the boundary curves with a surface. The input curves must form a compatible boundary loop or strip.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The boundary curves cannot be filled into a surface.
    public func surfaceCreateFromBoundaryCurves(info: SurfaceBoundaryCurvesCreateInfo) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_from_boundary_curves(nativeHandle, cInfo, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a B-spline surface from an intersecting U/V curve grid.
    ///
    /// Builds a Gordon surface. The input curves must form a compatible network where each U-direction curve intersects each V-direction curve.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: A curve count exceeds the supported integer range.
    ///   - `CGL_GEOMETRY_INVALID`: The curve network does not define a valid surface.
    public func surfaceCreateFromCurveGrid(info: SurfaceCurveGridCreateInfo = SurfaceCurveGridCreateInfo()) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_from_curve_grid(nativeHandle, cInfo, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a B-spline surface from a row-major point grid.
    ///
    /// Works in approximation or interpolation mode.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The point grid does not define a valid surface.
    public func surfaceCreateFromPointGrid(info: SurfacePointGridCreateInfo = SurfacePointGridCreateInfo()) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_from_point_grid(nativeHandle, cInfo, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a Gordon B-spline surface from a profile/guide curve network.
    ///
    /// Builds a Gordon surface. The input curves must form a compatible intersecting network. Exact construction is used; incompatible networks and rational products exceeding the maximum supported degree fail with CGL_GEOMETRY_INVALID.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: A curve count exceeds the supported integer range.
    ///   - `CGL_GEOMETRY_INVALID`: The curve network does not define a valid surface.
    public func surfaceCreateGordon(info: SurfaceGordonCreateInfo) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_gordon(nativeHandle, cInfo, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a B-spline surface that interpolates (passes through) the given point grid with uniform parameters.
    ///
    /// When is_u_periodic is set, the surface is made periodic in U.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Interpolation failed.
    public func surfaceCreateInterpolated(info: SurfaceInterpolatedInfo) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_interpolated(nativeHandle, cInfo, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates an offset surface in the graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Basis surface is invalid for offsetting.
    public func surfaceCreateOffset(info: SurfaceOffsetCreateInfo = SurfaceOffsetCreateInfo()) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_offset(nativeHandle, cInfo, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates the surface swept by a section along a path.
    ///
    /// Exact surfaces are produced when the geometry allows it: a circle (or any section) swept along a line gives a cylinder or extrusion, and a circle along a circle gives a torus. Otherwise a B-spline approximation is built within tolerance, and error reports the achieved deviation. U runs along the section and V along the path.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A curve ID is invalid or inactive.
    ///   - `CGL_GEOMETRY_INVALID`: The pipe cannot be built from the data.
    public func surfaceCreatePipe(info: SurfacePipeCreateInfo = SurfacePipeCreateInfo()) throws -> SurfacePipeResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outResult = cgl_surface_pipe_result_t()
        cgl_surface_pipe_result_init(&outResult)
        try CglError.check(cgl_surface_create_pipe(nativeHandle, cInfo, &outResult))
        return SurfacePipeResult(native: outResult)
    }

    /// Creates a plane surface in the graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter plane: Plane data.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Plane has a zero-length or parallel placement axis.
    public func surfaceCreatePlane(plane: GeomPlane) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_plane(nativeHandle, plane.native, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a B-spline surface fitted to point and curve constraints.
    ///
    /// At least one constraint is required. The constraints must be sufficient to define a plate, otherwise the call fails. Curves use their complete finite domains. The result is a supporting surface; it does not include trimming topology.
    ///
    /// The result may be an approximation that exceeds the requested tolerances. Set require_reported_tolerances to reject results whose reported curve, approximation or criterion errors exceed the corresponding input tolerances. Reported estimates do not bound final point derivatives. G2 constraints select C2 B-spline approximation.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: Constraint counts exceed the supported integer range.
    ///   - `CGL_NOT_FOUND`: An input geometry ID is absent or inactive.
    ///   - `CGL_GEOMETRY_INVALID`: Construction failed or required tolerances were not met.
    public func surfaceCreatePlate(options: SurfacePlateOptions = SurfacePlateOptions()) throws -> SurfacePlateResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.makeNative(arena))
        try arena.validate()
        var outResult = cgl_surface_plate_result_t()
        cgl_surface_plate_result_init(&outResult)
        try CglError.check(cgl_surface_create_plate(nativeHandle, cOptions, &outResult))
        return SurfacePlateResult(native: outResult)
    }

    /// Creates a rectangular-trimmed surface in the graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Basis surface or trim parameters are invalid.
    public func surfaceCreateRectangularTrimmed(info: SurfaceRectangularTrimmedCreateInfo = SurfaceRectangularTrimmedCreateInfo()) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_rectangular_trimmed(nativeHandle, cInfo, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a surface of revolution in the graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter info: Versioned create-info. The basis must be a valid 3D-curve ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The parameters do not define a valid surface.
    public func surfaceCreateRevolution(info: SurfaceRevolutionCreateInfo = SurfaceRevolutionCreateInfo()) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.native)
        try arena.validate()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_revolution(nativeHandle, cInfo, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates the ruled surface between two 3D curves.
    ///
    /// The surface joins points of equal normalized parameter: U runs along the curves and V runs from the first curve (V = 0) to the second (V = 1). Two parallel lines of equal direction give a plane. The curves must be finite.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter curveA: First boundary curve ID.
    /// - Parameter curveB: Second boundary curve ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A curve ID is invalid or inactive.
    ///   - `CGL_GEOMETRY_INVALID`: A curve is infinite or the surface cannot be built.
    public func surfaceCreateRuled(curveA: CurveId, curveB: CurveId) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_ruled(nativeHandle, curveA.native, curveB.native, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a spherical surface in the graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter sphere: Sphere data. radius must be > 0.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Radius is not positive.
    public func surfaceCreateSphere(sphere: GeomSphericalSurface) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_sphere(nativeHandle, sphere.native, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a B-spline surface that passes through ordered section curves.
    ///
    /// U runs along the sections and V runs across them, from the first section to the last, linearly between neighboring sections. Sections are brought to a common B-spline form; they must all be finite and either all periodic or all open. Two sections give the same surface as cgl_surface_create_ruled.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: The curve count exceeds the supported integer range.
    ///   - `CGL_NOT_FOUND`: A curve ID is invalid or inactive.
    ///   - `CGL_GEOMETRY_INVALID`: The sections cannot be reconciled into one surface.
    public func surfaceCreateThroughSections(info: SurfaceSectionsCreateInfo = SurfaceSectionsCreateInfo()) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cInfo = arena.store(info.makeNative(arena))
        try arena.validate()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_through_sections(nativeHandle, cInfo, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a toroidal surface in the graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter torus: Torus data. Both radii must be > 0 and major > minor.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Invalid radii.
    public func surfaceCreateTorus(torus: GeomToroidalSurface) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_create_torus(nativeHandle, torus.native, &outId))
        return SurfaceId(native: outId)
    }

    /// Evaluates a supplemental surface or Face support in its definition frame.
    ///
    /// A Face subject evaluates its supporting surface; trimming remains a topology concern and is not inferred by this function.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surface: Non-owning supplemental-surface or Face subject.
    /// - Parameter u: Finite U parameter in the supporting-surface domain.
    /// - Parameter v: Finite V parameter in the supporting-surface domain.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: A parameter is non-finite or outside the domain.
    public func surfaceEvalD0(surface: SurfaceSubject, u: Double, v: Double) throws -> Point3 {
        let nativeHandle = try owner.requireHandle()
        var outPoint = cgl_point3_t()
        try CglError.check(cgl_surface_eval_d0(nativeHandle, surface.native, u, v, &outPoint))
        return Point3(native: outPoint)
    }

    /// Evaluates a surface point in an explicit caller-selected calculation frame.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surface: Non-owning supplemental-surface or Face subject.
    /// - Parameter transform: Similarity transform from definition to calculation frame.
    /// - Parameter u: Finite U parameter in the supporting-surface domain.
    /// - Parameter v: Finite V parameter in the supporting-surface domain.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: A parameter is non-finite or outside the domain.
    ///   - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    public func surfaceEvalD0Transformed(surface: SurfaceSubject, transform: Transform3, u: Double, v: Double) throws -> Point3 {
        let nativeHandle = try owner.requireHandle()
        var outPoint = cgl_point3_t()
        try CglError.check(cgl_surface_eval_d0_transformed(nativeHandle, surface.native, transform.native, u, v, &outPoint))
        return Point3(native: outPoint)
    }

    /// Evaluates a surface through first partial derivatives in its definition frame.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surface: Non-owning supplemental-surface or Face subject.
    /// - Parameter u: Finite U parameter in the supporting-surface domain.
    /// - Parameter v: Finite V parameter in the supporting-surface domain.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: A parameter is non-finite or outside the domain.
    public func surfaceEvalD1(surface: SurfaceSubject, u: Double, v: Double) throws -> SurfaceD1Result {
        let nativeHandle = try owner.requireHandle()
        var outResult = cgl_surface_d1_result_t()
        try CglError.check(cgl_surface_eval_d1(nativeHandle, surface.native, u, v, &outResult))
        return SurfaceD1Result(native: outResult)
    }

    /// Evaluates a surface through first derivatives in an explicit calculation frame.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surface: Non-owning supplemental-surface or Face subject.
    /// - Parameter transform: Similarity transform from definition to calculation frame.
    /// - Parameter u: Finite U parameter in the supporting-surface domain.
    /// - Parameter v: Finite V parameter in the supporting-surface domain.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: A parameter is non-finite or outside the domain.
    ///   - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    public func surfaceEvalD1Transformed(surface: SurfaceSubject, transform: Transform3, u: Double, v: Double) throws -> SurfaceD1Result {
        let nativeHandle = try owner.requireHandle()
        var outResult = cgl_surface_d1_result_t()
        try CglError.check(cgl_surface_eval_d1_transformed(nativeHandle, surface.native, transform.native, u, v, &outResult))
        return SurfaceD1Result(native: outResult)
    }

    /// Evaluates a surface through second partial derivatives in its definition frame.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surface: Non-owning supplemental-surface or Face subject.
    /// - Parameter u: Finite U parameter in the supporting-surface domain.
    /// - Parameter v: Finite V parameter in the supporting-surface domain.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: A parameter is non-finite or outside the domain.
    public func surfaceEvalD2(surface: SurfaceSubject, u: Double, v: Double) throws -> SurfaceD2Result {
        let nativeHandle = try owner.requireHandle()
        var outResult = cgl_surface_d2_result_t()
        try CglError.check(cgl_surface_eval_d2(nativeHandle, surface.native, u, v, &outResult))
        return SurfaceD2Result(native: outResult)
    }

    /// Evaluates a surface through second derivatives in an explicit calculation frame.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surface: Non-owning supplemental-surface or Face subject.
    /// - Parameter transform: Similarity transform from definition to calculation frame.
    /// - Parameter u: Finite U parameter in the supporting-surface domain.
    /// - Parameter v: Finite V parameter in the supporting-surface domain.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    ///   - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    ///   - `CGL_OUT_OF_RANGE`: A parameter is non-finite or outside the domain.
    ///   - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    public func surfaceEvalD2Transformed(surface: SurfaceSubject, transform: Transform3, u: Double, v: Double) throws -> SurfaceD2Result {
        let nativeHandle = try owner.requireHandle()
        var outResult = cgl_surface_d2_result_t()
        try CglError.check(cgl_surface_eval_d2_transformed(nativeHandle, surface.native, transform.native, u, v, &outResult))
        return SurfaceD2Result(native: outResult)
    }

    /// Computes every extremum between two surfaces.
    ///
    /// Both surfaces are used over their full U and V ranges, which must be finite; trim a plane or cylinder first with cgl_surface_create_rectangular_trimmed. Counting, ordering, completeness and element initialization follow cgl_curve_extrema_curve. Surfaces reported as parallel have infinitely many extrema and report CGL_UNSUPPORTED.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceA: First surface ID.
    /// - Parameter surfaceB: Second surface ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A surface ID is invalid or inactive.
    ///   - `CGL_UNSUPPORTED`: A surface has an infinite range, or the extrema set is not finite.
    ///   - `CGL_GEOMETRY_INVALID`: The computation failed.
    public func surfaceExtremaSurface(surfaceA: SurfaceId, surfaceB: SurfaceId) throws -> [SurfaceSurfaceExtremum] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_surface_extrema_surface(nativeHandle, surfaceA.native, surfaceB.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_surface_surface_extremum_t())
        try CglError.check(cgl_surface_extrema_surface(nativeHandle, surfaceA.native, surfaceB.native, bufValue, capacity0, &count0))
        return cglArray(bufValue, count: min(count0, capacity0)).map { SurfaceSurfaceExtremum(native: $0) }
    }

    /// Computes intersection points between a curve and a surface.
    ///
    /// Uses a fixed default intersection tolerance.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid.
    /// - Parameter curveId: 3D-curve ID. Must be valid.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: The intersection computation failed.
    public func surfaceIntersectCurve(surfaceId: SurfaceId, curveId: CurveId) throws -> [Point3] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_surface_intersect_curve(nativeHandle, surfaceId.native, curveId.native, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_point3_t())
        try CglError.check(cgl_surface_intersect_curve(nativeHandle, surfaceId.native, curveId.native, bufValue, capacity0, &count0))
        return cglArray(bufValue, count: min(count0, capacity0)).map { Point3(native: $0) }
    }

    /// Intersects two surfaces and stores the intersection curves in the graph.
    ///
    /// With a buffer the call adds one 3D curve per intersection branch and writes their IDs in branch order; the same intersection is computed again, so concurrent graph changes between the two calls are not supported. Tangential contact, coincident surfaces and surfaces that do not meet yield count 0 with success. Each result is a bounded curve; a plane perpendicular to a cylinder axis yields a trimmed circle.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter surfaceA: First surface ID.
    /// - Parameter surfaceB: Second surface ID.
    /// - Parameter tolerance: Intersection tolerance in model units; finite and > 0.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: A surface ID is invalid or inactive.
    ///   - `CGL_GEOMETRY_INVALID`: The intersection computation failed.
    public func surfaceIntersectSurface(surfaceA: SurfaceId, surfaceB: SurfaceId, tolerance: Double) throws -> [CurveId] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_surface_intersect_surface(nativeHandle, surfaceA.native, surfaceB.native, tolerance, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufValue = arena.allocate(capacity0 * 1, repeating: cgl_curve_id_t())
        try CglError.check(cgl_surface_intersect_surface(nativeHandle, surfaceA.native, surfaceB.native, tolerance, bufValue, capacity0, &count0))
        return cglArray(bufValue, count: min(count0, capacity0)).map { CurveId(native: $0) }
    }

    /// Reports whether the surface is closed in both U and V.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid.
    public func surfaceIsClosed(surfaceId: SurfaceId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsClosed: Int32 = 0
        try CglError.check(cgl_surface_is_closed(nativeHandle, surfaceId.native, &outIsClosed))
        return (outIsClosed != 0)
    }

    /// Reports whether the surface is periodic in U or V.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid.
    public func surfaceIsPeriodic(surfaceId: SurfaceId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsPeriodic: Int32 = 0
        try CglError.check(cgl_surface_is_periodic(nativeHandle, surfaceId.native, &outIsPeriodic))
        return (outIsPeriodic != 0)
    }

    /// Reports whether the surface is periodic in U.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid.
    public func surfaceIsUPeriodic(surfaceId: SurfaceId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsPeriodic: Int32 = 0
        try CglError.check(cgl_surface_is_u_periodic(nativeHandle, surfaceId.native, &outIsPeriodic))
        return (outIsPeriodic != 0)
    }

    /// Reports whether the surface is periodic in V.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid.
    public func surfaceIsVPeriodic(surfaceId: SurfaceId) throws -> Bool {
        let nativeHandle = try owner.requireHandle()
        var outIsPeriodic: Int32 = 0
        try CglError.check(cgl_surface_is_v_periodic(nativeHandle, surfaceId.native, &outIsPeriodic))
        return (outIsPeriodic != 0)
    }

    /// Returns the kind of geometry of a surface.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid.
    public func surfaceKind(surfaceId: SurfaceId) throws -> SurfaceKind {
        let nativeHandle = try owner.requireHandle()
        var outKind = cgl_surface_kind_t(rawValue: 0)
        try CglError.check(cgl_surface_kind(nativeHandle, surfaceId.native, &outKind))
        return try SurfaceKind(native: outKind)
    }

    /// Returns the parameter range of the surface.
    ///
    /// Unbounded directions (for example the sides of a plane) report -1e100 and +1e100.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid.
    public func surfaceParameterRange(surfaceId: SurfaceId) throws -> SurfaceParameterRangeResult {
        let nativeHandle = try owner.requireHandle()
        var outUMin: Double = 0
        var outUMax: Double = 0
        var outVMin: Double = 0
        var outVMax: Double = 0
        try CglError.check(cgl_surface_parameter_range(nativeHandle, surfaceId.native, &outUMin, &outUMax, &outVMin, &outVMax))
        return SurfaceParameterRangeResult(uMin: outUMin, uMax: outUMax, vMin: outVMin, vMax: outVMax)
    }

    /// Projects a 3D point onto the surface and returns the closest UV coordinates.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid.
    /// - Parameter point: Point to project.
    public func surfaceProjectPoint(surfaceId: SurfaceId, point: Point3) throws -> SurfaceProjectPointResult {
        let nativeHandle = try owner.requireHandle()
        var outU: Double = 0
        var outV: Double = 0
        var outDistance: Double = 0
        try CglError.check(cgl_surface_project_point(nativeHandle, surfaceId.native, point.native, &outU, &outV, &outDistance))
        return SurfaceProjectPointResult(u: outU, v: outV, distance: outDistance)
    }

    /// Creates a new surface that is the U-reversed copy of surface_id.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid.
    public func surfaceReverse(surfaceId: SurfaceId) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_reverse(nativeHandle, surfaceId.native, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a new surface by rotating surface_id.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid.
    /// - Parameter axis: Rotation axis.
    /// - Parameter angle: Rotation angle in radians.
    public func surfaceRotated(surfaceId: SurfaceId, axis: Axis1Placement, angle: Double) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_rotated(nativeHandle, surfaceId.native, axis.native, angle, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a new surface by scaling surface_id about origin.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid.
    /// - Parameter origin: Origin point for scaling.
    /// - Parameter factor: Scale factor; must be non-zero.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_GEOMETRY_INVALID`: Factor is zero.
    public func surfaceScaled(surfaceId: SurfaceId, origin: Point3, factor: Double) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_scaled(nativeHandle, surfaceId.native, origin.native, factor, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a new surface by applying a 3D transform to surface_id.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter surfaceId: Source surface ID. Must be valid.
    /// - Parameter transform: Transform to apply.
    public func surfaceTransformed(surfaceId: SurfaceId, transform: Transform3) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_transformed(nativeHandle, surfaceId.native, transform.native, &outId))
        return SurfaceId(native: outId)
    }

    /// Creates a new surface by translating surface_id.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter surfaceId: Surface ID. Must be valid.
    /// - Parameter delta: Translation vector.
    public func surfaceTranslated(surfaceId: SurfaceId, delta: Vector3) throws -> SurfaceId {
        let nativeHandle = try owner.requireHandle()
        var outId = cgl_surface_id_t()
        try CglError.check(cgl_surface_translated(nativeHandle, surfaceId.native, delta.native, &outId))
        return SurfaceId(native: outId)
    }
}

extension SketchSolver {
    /// Advance a session by a bounded number of iterations; terminal states are unchanged.
    ///
    /// Thread safety: Use one instance per thread.
    ///
    /// - Parameter iterationBudget: Maximum iterations this call; must be positive.
    public func advance(iterationBudget: UInt32) throws -> SketchSolverReport {
        let nativeHandle = try self.requireHandle()
        var outReport = cgl_sketch_solver_report_t()
        cgl_sketch_solver_report_init(&outReport)
        try CglError.check(cgl_sketch_solver_advance(nativeHandle, iterationBudget, &outReport))
        return try SketchSolverReport(native: outReport)
    }

    /// Copy solved shared coordinates and unchanged span definitions together. All nonempty buffers are required for fill. Check the algorithm state before adopting values. Root geometry is returned separately by candidate(); no root is copied here.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func bindings() throws -> SketchSolverBindingsResult {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        var count1 = 0
        try CglError.check(cgl_sketch_solver_bindings(nativeHandle, nil, 0, &count0, nil, 0, &count1), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let capacity1 = count1
        let bufCurveParameters = arena.allocate(capacity0 * 1, repeating: cgl_sketch_curve_parameter_t())
        let bufCurveSpans = arena.allocate(capacity1 * 1, repeating: cgl_sketch_curve_span_t())
        try CglError.check(cgl_sketch_solver_bindings(nativeHandle, bufCurveParameters, capacity0, &count0, bufCurveSpans, capacity1, &count1))
        return SketchSolverBindingsResult(curveParameters: try cglArray(bufCurveParameters, count: min(count0, capacity0)).map { try SketchCurveParameter(native: $0) }, curveSpans: try cglArray(bufCurveSpans, count: min(count1, capacity1)).map { try SketchCurveSpan(native: $0) })
    }

    /// Cancel between advance calls; pending becomes cancelled, terminal states are unchanged.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    public func cancel() throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_sketch_solver_cancel(nativeHandle))
    }

    /// Copy correlated candidate descriptors, controls, authored locks and basis; never publishes them. Fill requires all nonempty buffers. Descriptor offsets partition both scalar buffers. Locks describe the authored input; the implicit rational gauge is not a lock.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func candidate() throws -> SketchSolverCandidateResult {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        var count1 = 0
        var count2 = 0
        var count3 = 0
        var count4 = 0
        try CglError.check(cgl_sketch_solver_candidate(nativeHandle, nil, 0, &count0, nil, 0, &count1, nil, 0, &count2, nil, 0, &count3, nil, 0, &count4), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let capacity1 = count1
        let capacity2 = count2
        let capacity3 = count3
        let capacity4 = count4
        let bufEntities = arena.allocate(capacity0 * 1, repeating: cgl_sketch_entity_t())
        let bufParameters = arena.allocate(capacity1 * 1, repeating: Double(0))
        let bufFixed = arena.allocate(capacity2 * 1, repeating: UInt8(0))
        let bufKnots = arena.allocate(capacity3 * 1, repeating: Double(0))
        let bufMultiplicities = arena.allocate(capacity4 * 1, repeating: Int32(0))
        try CglError.check(cgl_sketch_solver_candidate(nativeHandle, bufEntities, capacity0, &count0, bufParameters, capacity1, &count1, bufFixed, capacity2, &count2, bufKnots, capacity3, &count3, bufMultiplicities, capacity4, &count4))
        return SketchSolverCandidateResult(entities: try cglArray(bufEntities, count: min(count0, capacity0)).map { try SketchEntity(native: $0) }, parameters: cglArray(bufParameters, count: min(count1, capacity1)), fixed: cglArray(bufFixed, count: min(count2, capacity2)), knots: cglArray(bufKnots, count: min(count3, capacity3)), multiplicities: cglArray(bufMultiplicities, count: min(count4, capacity4)))
    }

    /// Create an isolated session by copying parameter blocks, locks and constraints.
    ///
    /// - Parameter fixed: An array of zero/free or one/fixed bytes. The weight scale of a rational entity is fixed by a locked weight; otherwise the first weight is held at its input value.
    /// - Parameter knots: An array of distinct native B-spline knots.
    /// - Parameter multiplicities: An array of native multiplicities.
    /// - Parameter constraints: An array of values.
    /// - Parameter curveParameters: Array of shared coordinates.
    /// - Parameter curveSpans: Array of retained intervals.
    /// - Parameter options: Initialized numerical policy.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_INVALID_ARGUMENT`: Invalid descriptors, numerical policy or problem size.
    ///   - `CGL_GEOMETRY_INVALID`: Non-finite or degenerate entity geometry.
    public convenience init(entities: [SketchEntity], parameters: [Double], fixed: [UInt8], knots: [Double], multiplicities: [Int32], constraints: [SketchConstraint], curveParameters: [SketchCurveParameter], curveSpans: [SketchCurveSpan], options: SketchSolverOptions = SketchSolverOptions()) throws {
        try Runtime.ensureLoaded()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cEntities = arena.copy(entities.map { $0.native })
        let cParameters = arena.copy(parameters)
        let cFixed = arena.copy(fixed)
        let cKnots = arena.copy(knots)
        let cMultiplicities = arena.copy(multiplicities)
        let cConstraints = arena.copy(constraints.map { $0.native })
        let cCurveParameters = arena.copy(curveParameters.map { $0.native })
        let cCurveSpans = arena.copy(curveSpans.map { $0.native })
        let cOptions = arena.store(options.native)
        try arena.validate()
        var outSolver: OpaquePointer? = nil
        try CglError.check(cgl_sketch_solver_create(cEntities, entities.count, cParameters, parameters.count, cFixed, fixed.count, cKnots, knots.count, cMultiplicities, multiplicities.count, cConstraints, constraints.count, cCurveParameters, curveParameters.count, cCurveSpans, curveSpans.count, cOptions, &outSolver))
        self.init(adopting: outSolver!)
    }

    /// Copy the residual of each unsatisfied constraint.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    public func residuals() throws -> [SketchResidual] {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_sketch_solver_residuals(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufResiduals = arena.allocate(capacity0 * 1, repeating: cgl_sketch_residual_t())
        try CglError.check(cgl_sketch_solver_residuals(nativeHandle, bufResiduals, capacity0, &count0))
        return cglArray(bufResiduals, count: min(count0, capacity0)).map { SketchResidual(native: $0) }
    }
}

