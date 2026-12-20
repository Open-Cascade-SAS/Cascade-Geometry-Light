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

import { CALLS as _CALLS, invoke as _invoke } from "./_runtime.js";
import type { Axis1Placement, Axis2Placement, Axis3Placement, Curve2dId, Curve2dSubject, CurveId, CurveSubject, Direction2, Direction3, NodeId, Point2, Point3, SurfaceId, SurfaceSubject, Transform2, Transform3, Vector2, Vector3 } from "./_records.js";

/**
 * Builds a 3D-curve calculation subject from a supplemental curve ID.
 * @param curve - Supplemental 3D-curve ID.
 * @returns Curve subject with kind CGL_CURVE_SUBJECT_CURVE.
 */
export function curveSubjectFromCurve(curve: CurveId): CurveSubject {
  return _invoke(_CALLS["geom.curve.subject.from.curve"]!, undefined, [curve]) as CurveSubject;
}

/**
 * Builds a 3D-curve calculation subject from an Edge node ID.
 * @param edge - Edge node ID.
 * @returns Edge subject, or CGL_CURVE_SUBJECT_INVALID for a non-Edge ID.
 */
export function curveSubjectFromEdge(edge: NodeId): CurveSubject {
  return _invoke(_CALLS["geom.curve.subject.from.edge"]!, undefined, [edge]) as CurveSubject;
}

/**
 * Builds a 2D-curve calculation subject from a CoEdge node ID.
 * @param coedge - CoEdge node ID.
 * @returns CoEdge subject, or CGL_CURVE2D_SUBJECT_INVALID for a non-CoEdge ID.
 */
export function curve2dSubjectFromCoedge(coedge: NodeId): Curve2dSubject {
  return _invoke(_CALLS["geom.curve2d.subject.from.coedge"]!, undefined, [coedge]) as Curve2dSubject;
}

/**
 * Builds a 2D-curve calculation subject from a supplemental curve2d ID.
 * @param curve - Supplemental 2D-curve ID.
 * @returns Curve2d subject with kind CGL_CURVE2D_SUBJECT_CURVE2D.
 */
export function curve2dSubjectFromCurve2d(curve: Curve2dId): Curve2dSubject {
  return _invoke(_CALLS["geom.curve2d.subject.from.curve2d"]!, undefined, [curve]) as Curve2dSubject;
}

/**
 * Angle from direction a to direction b, in radians, in [0, pi].
 * @param a - First direction.
 * @param b - Second direction.
 * @returns Angle in [0, pi].
 */
export function direction2Angle(a: Direction2, b: Direction2): number {
  return _invoke(_CALLS["geom.direction2.angle"]!, undefined, [a, b]) as number;
}

/**
 * Builds a 2D unit-direction from a 2D vector, normalizing it.
 * @param v - Source vector.
 */
export function direction2FromVector(v: Vector2): Direction2 {
  return _invoke(_CALLS["geom.direction2.from.vector"]!, undefined, [v]) as Direction2;
}

/**
 * Angle between two unit directions, in radians.
 * @param a - First direction.
 * @param b - Second direction.
 * @returns Angle in [0, pi].
 */
export function direction3Angle(a: Direction3, b: Direction3): number {
  return _invoke(_CALLS["geom.direction3.angle"]!, undefined, [a, b]) as number;
}

/**
 * Cross product of two unit directions, returned as a free vector.
 * @param a - First direction.
 * @param b - Second direction.
 * @returns Axb as a free cgl_vector3_t.
 */
export function direction3Cross(a: Direction3, b: Direction3): Vector3 {
  return _invoke(_CALLS["geom.direction3.cross"]!, undefined, [a, b]) as Vector3;
}

/**
 * Dot product of two unit directions.
 * @param a - First direction.
 * @param b - Second direction.
 * @returns Value in [-1, 1].
 */
export function direction3Dot(a: Direction3, b: Direction3): number {
  return _invoke(_CALLS["geom.direction3.dot"]!, undefined, [a, b]) as number;
}

/**
 * Builds a unit-direction from a 3D vector, normalizing it.
 * @param v - Source vector.
 */
export function direction3FromVector(v: Vector3): Direction3 {
  return _invoke(_CALLS["geom.direction3.from.vector"]!, undefined, [v]) as Direction3;
}

/**
 * Reverses a unit direction.
 * @param d - Direction.
 * @returns -d.
 */
export function direction3Reversed(d: Direction3): Direction3 {
  return _invoke(_CALLS["geom.direction3.reversed"]!, undefined, [d]) as Direction3;
}

/**
 * Applies the linear (rotation/scale) part of a transform to a unit direction, then re-normalizes the result.
 * @param d - Direction to transform.
 * @param t - Transform.
 */
export function direction3Transform(d: Direction3, t: Transform3): Direction3 {
  return _invoke(_CALLS["geom.direction3.transform"]!, undefined, [d, t]) as Direction3;
}

/**
 * Euclidean distance between two 2D points.
 * @param a - First point.
 * @param b - Second point.
 * @returns Non-negative distance; zero when a == b.
 */
export function point2Distance(a: Point2, b: Point2): number {
  return _invoke(_CALLS["geom.point2.distance"]!, undefined, [a, b]) as number;
}

/**
 * Midpoint of two 2D points.
 * @param a - First point.
 * @param b - Second point.
 * @returns Point halfway between a and b.
 */
export function point2Midpoint(a: Point2, b: Point2): Point2 {
  return _invoke(_CALLS["geom.point2.midpoint"]!, undefined, [a, b]) as Point2;
}

/**
 * Euclidean distance between two 3D points.
 * @param a - First point.
 * @param b - Second point.
 * @returns Non-negative distance; zero when a == b.
 */
export function point3Distance(a: Point3, b: Point3): number {
  return _invoke(_CALLS["geom.point3.distance"]!, undefined, [a, b]) as number;
}

/**
 * Midpoint of two 3D points.
 * @param a - First point.
 * @param b - Second point.
 * @returns Point halfway between a and b.
 */
export function point3Midpoint(a: Point3, b: Point3): Point3 {
  return _invoke(_CALLS["geom.point3.midpoint"]!, undefined, [a, b]) as Point3;
}

/**
 * Translates a 3D point by a vector.
 * @param p - Point to translate.
 * @param v - Translation vector.
 * @returns P + v.
 */
export function point3Translate(p: Point3, v: Vector3): Point3 {
  return _invoke(_CALLS["geom.point3.translate"]!, undefined, [p, v]) as Point3;
}

/**
 * Builds a surface calculation subject from a Face node ID.
 * @param face - Face node ID.
 * @returns Face subject, or CGL_SURFACE_SUBJECT_INVALID for a non-Face ID.
 */
export function surfaceSubjectFromFace(face: NodeId): SurfaceSubject {
  return _invoke(_CALLS["geom.surface.subject.from.face"]!, undefined, [face]) as SurfaceSubject;
}

/**
 * Builds a surface calculation subject from a supplemental surface ID.
 * @param surface - Supplemental surface ID.
 * @returns Surface subject with kind CGL_SURFACE_SUBJECT_SURFACE.
 */
export function surfaceSubjectFromSurface(surface: SurfaceId): SurfaceSubject {
  return _invoke(_CALLS["geom.surface.subject.from.surface"]!, undefined, [surface]) as SurfaceSubject;
}

/**
 * Applies the full affine transform to a 3D point (includes translation).
 * @param t - Transform to apply.
 * @param p - Point to transform.
 * @returns Transformed point.
 */
export function transformApplyPoint(t: Transform3, p: Point3): Point3 {
  return _invoke(_CALLS["geom.transform.apply.point"]!, undefined, [t, p]) as Point3;
}

/**
 * Applies only the linear (3x3) part of a transform to a 3D vector (no translation).
 * @param t - Transform.
 * @param v - Vector to transform.
 * @returns Transformed vector.
 */
export function transformApplyVector(t: Transform3, v: Vector3): Vector3 {
  return _invoke(_CALLS["geom.transform.apply.vector"]!, undefined, [t, v]) as Vector3;
}

/**
 * Builds a transform from an explicit 3-axis frame ( cgl_axis3_placement_t ).
 * @param frame - Frame whose axes form the linear part and whose location is the translation (frame to world).
 */
export function transformAxis3ToWorld(frame: Axis3Placement): Transform3 {
  return _invoke(_CALLS["geom.transform.axis3.to.world"]!, undefined, [frame]) as Transform3;
}

/**
 * Composes two transforms: applies first, then second.
 * @param first - Transform applied first.
 * @param second - Transform applied second.
 * @returns Composed transform.
 */
export function transformCompose(first: Transform3, second: Transform3): Transform3 {
  return _invoke(_CALLS["geom.transform.compose"]!, undefined, [first, second]) as Transform3;
}

/**
 * Returns the identity transform.
 * @returns Identity transform.
 */
export function transformIdentity(): Transform3 {
  return _invoke(_CALLS["geom.transform.identity"]!, undefined, []) as Transform3;
}

/**
 * Computes the inverse of an affine transform.
 * @param t - Transform to invert.
 */
export function transformInverted(t: Transform3): Transform3 {
  return _invoke(_CALLS["geom.transform.inverted"]!, undefined, [t]) as Transform3;
}

/**
 * Builds a rotation transform around an axis by an angle.
 * @param axis - Rotation axis (origin + unit direction).
 * @param angle - Rotation angle in radians.
 */
export function transformRotation(axis: Axis1Placement, angle: number): Transform3 {
  return _invoke(_CALLS["geom.transform.rotation"]!, undefined, [axis, angle]) as Transform3;
}

/**
 * Builds a uniform-scale transform centered on a point.
 * @param center - Center of scaling.
 * @param s - Scale factor. Must not be zero.
 */
export function transformScale(center: Point3, s: number): Transform3 {
  return _invoke(_CALLS["geom.transform.scale"]!, undefined, [center, s]) as Transform3;
}

/**
 * Returns a pure-translation transform.
 * @param v - Translation vector.
 * @returns Transform that moves points by v.
 */
export function transformTranslation(v: Vector3): Transform3 {
  return _invoke(_CALLS["geom.transform.translation"]!, undefined, [v]) as Transform3;
}

/**
 * Builds a transform that maps the world frame onto the given coordinate frame ( cgl_axis2_placement_t ).
 * @param frame - Frame to map onto.
 */
export function transformWorldToAxis2(frame: Axis2Placement): Transform3 {
  return _invoke(_CALLS["geom.transform.world.to.axis2"]!, undefined, [frame]) as Transform3;
}

/**
 * Applies a 2D transform to a point, including translation.
 * @param transform - Transform to apply.
 * @param point - Point to transform.
 * @returns Transformed point.
 */
export function transform2ApplyPoint(transform: Transform2, point: Point2): Point2 {
  return _invoke(_CALLS["geom.transform2.apply.point"]!, undefined, [transform, point]) as Point2;
}

/**
 * Applies the linear part of a 2D transform to a vector.
 * @param transform - Transform to apply.
 * @param vector - Vector to transform.
 * @returns Transformed vector; translation is ignored.
 */
export function transform2ApplyVector(transform: Transform2, vector: Vector2): Vector2 {
  return _invoke(_CALLS["geom.transform2.apply.vector"]!, undefined, [transform, vector]) as Vector2;
}

/**
 * Composes two 2D transforms by applying first and then second.
 * @param first - Transform applied first.
 * @param second - Transform applied second.
 * @returns Composed transform, equivalent to second*first.
 */
export function transform2Compose(first: Transform2, second: Transform2): Transform2 {
  return _invoke(_CALLS["geom.transform2.compose"]!, undefined, [first, second]) as Transform2;
}

/**
 * Returns the identity 2D transform.
 * @returns Identity transform.
 */
export function transform2Identity(): Transform2 {
  return _invoke(_CALLS["geom.transform2.identity"]!, undefined, []) as Transform2;
}

/**
 * Builds a reflection in a 2D axis.
 * @param origin - Finite point on the axis.
 * @param direction - Finite nonzero axis vector; it is normalized to unit length.
 */
export function transform2MirrorAxis(origin: Point2, direction: Vector2): Transform2 {
  return _invoke(_CALLS["geom.transform2.mirror.axis"]!, undefined, [origin, direction]) as Transform2;
}

/**
 * Builds a rotation about a 2D pivot.
 * @param pivot - Finite pivot in local coordinates.
 * @param angle - Finite signed radians, positive counterclockwise.
 */
export function transform2Rotation(pivot: Point2, angle: number): Transform2 {
  return _invoke(_CALLS["geom.transform2.rotation"]!, undefined, [pivot, angle]) as Transform2;
}

/**
 * Builds a uniform scale about a 2D center.
 * @param center - Finite center in local coordinates.
 * @param factor - Finite nonzero signed uniform scale.
 */
export function transform2Scale(center: Point2, factor: number): Transform2 {
  return _invoke(_CALLS["geom.transform2.scale"]!, undefined, [center, factor]) as Transform2;
}

/**
 * Returns a 2D translation transform.
 * @param translation - Translation vector.
 * @returns Transform that moves points by translation.
 */
export function transform2Translation(translation: Vector2): Transform2 {
  return _invoke(_CALLS["geom.transform2.translation"]!, undefined, [translation]) as Transform2;
}

/**
 * Signed Z-component of the cross product of two 2D vectors.
 * @param a - First vector.
 * @param b - Second vector.
 * @returns Scalar Z of axb.
 */
export function vector2Cross(a: Vector2, b: Vector2): number {
  return _invoke(_CALLS["geom.vector2.cross"]!, undefined, [a, b]) as number;
}

/**
 * Dot product of two 2D vectors.
 * @param a - First vector.
 * @param b - Second vector.
 * @returns A.b.
 */
export function vector2Dot(a: Vector2, b: Vector2): number {
  return _invoke(_CALLS["geom.vector2.dot"]!, undefined, [a, b]) as number;
}

/**
 * Euclidean magnitude of a 2D vector.
 * @param v - Vector.
 * @returns Non-negative length.
 */
export function vector2Magnitude(v: Vector2): number {
  return _invoke(_CALLS["geom.vector2.magnitude"]!, undefined, [v]) as number;
}

/**
 * Normalizes a 2D vector to unit length.
 * @param v - Vector.
 */
export function vector2Normalized(v: Vector2): Vector2 {
  return _invoke(_CALLS["geom.vector2.normalized"]!, undefined, [v]) as Vector2;
}

/**
 * Adds two 3D vectors.
 * @param a - First vector.
 * @param b - Second vector.
 * @returns A + b.
 */
export function vector3Add(a: Vector3, b: Vector3): Vector3 {
  return _invoke(_CALLS["geom.vector3.add"]!, undefined, [a, b]) as Vector3;
}

/**
 * Angle between two 3D vectors, in radians.
 * @param a - First vector.
 * @param b - Second vector.
 */
export function vector3Angle(a: Vector3, b: Vector3): number {
  return _invoke(_CALLS["geom.vector3.angle"]!, undefined, [a, b]) as number;
}

/**
 * Cross product of two 3D vectors.
 * @param a - First vector.
 * @param b - Second vector.
 * @returns Axb. Result is the zero vector when a and b are parallel.
 */
export function vector3Cross(a: Vector3, b: Vector3): Vector3 {
  return _invoke(_CALLS["geom.vector3.cross"]!, undefined, [a, b]) as Vector3;
}

/**
 * Dot product of two 3D vectors.
 * @param a - First vector.
 * @param b - Second vector.
 * @returns A.b.
 */
export function vector3Dot(a: Vector3, b: Vector3): number {
  return _invoke(_CALLS["geom.vector3.dot"]!, undefined, [a, b]) as number;
}

/**
 * Euclidean magnitude (length) of a 3D vector.
 * @param v - Vector.
 * @returns Non-negative length; zero for the zero vector.
 */
export function vector3Magnitude(v: Vector3): number {
  return _invoke(_CALLS["geom.vector3.magnitude"]!, undefined, [v]) as number;
}

/**
 * Normalizes a 3D vector to unit length.
 * @param v - Vector to normalize.
 */
export function vector3Normalized(v: Vector3): Vector3 {
  return _invoke(_CALLS["geom.vector3.normalized"]!, undefined, [v]) as Vector3;
}

/**
 * Reverses a 3D vector.
 * @param v - Vector.
 * @returns -v.
 */
export function vector3Reversed(v: Vector3): Vector3 {
  return _invoke(_CALLS["geom.vector3.reversed"]!, undefined, [v]) as Vector3;
}

/**
 * Scales a 3D vector by a scalar.
 * @param v - Vector.
 * @param s - Scalar factor.
 * @returns S*v.
 */
export function vector3Scaled(v: Vector3, s: number): Vector3 {
  return _invoke(_CALLS["geom.vector3.scaled"]!, undefined, [v, s]) as Vector3;
}

/**
 * Subtracts two 3D vectors.
 * @param a - Minuend.
 * @param b - Subtrahend.
 * @returns A - b.
 */
export function vector3Sub(a: Vector3, b: Vector3): Vector3 {
  return _invoke(_CALLS["geom.vector3.sub"]!, undefined, [a, b]) as Vector3;
}

