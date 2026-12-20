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

//go:build cgl_geom

package cgl

/*
#include <cgl/cgl.h>
#include <stdlib.h>
*/
import "C"

import (
	"runtime"
	"sync"
	"unsafe"
)

// Continuity: continuity classification shared across geometry and topology APIs.
type Continuity int32

const (
	// ContinuityC0 positional continuity only.
	ContinuityC0 Continuity = 0
	// ContinuityG1 tangent (geometric) continuity.
	ContinuityG1 Continuity = 1
	// ContinuityC1 first-derivative continuity.
	ContinuityC1 Continuity = 2
	// ContinuityG2 curvature (geometric) continuity.
	ContinuityG2 Continuity = 3
	// ContinuityC2 second-derivative continuity.
	ContinuityC2 Continuity = 4
	// ContinuityC3 third-derivative continuity.
	ContinuityC3 Continuity = 5
	// ContinuityCn infinite (analytical) continuity.
	ContinuityCn Continuity = 6
)

// Curve2dSupportStatus: whole-domain analytic support assessment outcome.
type Curve2dSupportStatus int32

const (
	Curve2dSupportStatusSuccess           Curve2dSupportStatus = 0
	Curve2dSupportStatusInvalidInput      Curve2dSupportStatus = 1
	Curve2dSupportStatusUnsupportedSource Curve2dSupportStatus = 2
	Curve2dSupportStatusUnsupportedTarget Curve2dSupportStatus = 3
	Curve2dSupportStatusUnboundedSource   Curve2dSupportStatus = 4
	Curve2dSupportStatusInvalidGeometry   Curve2dSupportStatus = 5
	Curve2dSupportStatusNumericalFailure  Curve2dSupportStatus = 6
	Curve2dSupportStatusUnprovedBranch    Curve2dSupportStatus = 7
)

// Curve2dTangencyQualifier: qualifies which side relation a tangent-circle solution must have with an
// input 2D curve.
type Curve2dTangencyQualifier int32

const (
	// Curve2dTangencyQualifierUnqualified accept every valid tangent solution.
	Curve2dTangencyQualifierUnqualified Curve2dTangencyQualifier = 0
	// Curve2dTangencyQualifierEnclosing solution encloses the input curve.
	Curve2dTangencyQualifierEnclosing Curve2dTangencyQualifier = 1
	// Curve2dTangencyQualifierEnclosed solution is enclosed by the input curve.
	Curve2dTangencyQualifierEnclosed Curve2dTangencyQualifier = 2
	// Curve2dTangencyQualifierOutside solution and input are mutually external.
	Curve2dTangencyQualifierOutside Curve2dTangencyQualifier = 3
	// Curve2dTangencyQualifierNoQualifier returned metadata only; invalid as input.
	Curve2dTangencyQualifierNoQualifier Curve2dTangencyQualifier = 4
)

// CurveKind: discriminates the underlying geometry of a curve representation (3D or 2D). Values are
// stable; new kinds are appended before CGL_CURVE_KIND_RESERVED_FUTURE.
type CurveKind int32

const (
	// CurveKindLine straight line.
	CurveKindLine CurveKind = 0
	// CurveKindCircle full circle.
	CurveKindCircle CurveKind = 1
	// CurveKindEllipse ellipse.
	CurveKindEllipse CurveKind = 2
	// CurveKindHyperbola hyperbola.
	CurveKindHyperbola CurveKind = 3
	// CurveKindParabola parabola.
	CurveKindParabola CurveKind = 4
	// CurveKindBspline B-spline curve.
	CurveKindBspline CurveKind = 5
	// CurveKindBezier bezier curve.
	CurveKindBezier CurveKind = 6
	// CurveKindTrimmed bounded section of a basis curve.
	CurveKindTrimmed CurveKind = 7
	// CurveKindOffset offset of a basis curve.
	CurveKindOffset CurveKind = 8
	// CurveKindUndefined unknown or unrecognized subtype.
	CurveKindUndefined CurveKind = 9
)

// SketchGeometry: kind of one sketch entity.
type SketchGeometry int32

const (
	SketchGeometryPoint       SketchGeometry = 0
	SketchGeometrySegment     SketchGeometry = 1
	SketchGeometryCircle      SketchGeometry = 2
	SketchGeometryArc         SketchGeometry = 3
	SketchGeometryEllipse     SketchGeometry = 4
	SketchGeometryEllipticArc SketchGeometry = 5
	SketchGeometryHyperbola   SketchGeometry = 6
	SketchGeometryParabola    SketchGeometry = 7
	SketchGeometryBezier      SketchGeometry = 8
	SketchGeometryBspline     SketchGeometry = 9
	SketchGeometryOffset      SketchGeometry = 10
)

// SketchRelation: relation kind of one constraint.
type SketchRelation int32

const (
	// SketchRelationCoincident two contacts coincide.
	SketchRelationCoincident SketchRelation = 0
	// SketchRelationDistance distance between two contacts; value > 0.
	SketchRelationDistance SketchRelation = 1
	// SketchRelationDistanceX signed X distance between two contacts.
	SketchRelationDistanceX SketchRelation = 2
	// SketchRelationDistanceY signed Y distance between two contacts.
	SketchRelationDistanceY SketchRelation = 3
	// SketchRelationHorizontal segment or contact pair is horizontal.
	SketchRelationHorizontal SketchRelation = 4
	// SketchRelationVertical segment or contact pair is vertical.
	SketchRelationVertical SketchRelation = 5
	// SketchRelationLength segment length; value > 0.
	SketchRelationLength SketchRelation = 6
	// SketchRelationAngle oriented angle between two segments, radians.
	SketchRelationAngle SketchRelation = 7
	// SketchRelationParallel two segments are parallel.
	SketchRelationParallel SketchRelation = 8
	// SketchRelationPerpendicular two segments are perpendicular.
	SketchRelationPerpendicular SketchRelation = 9
	// SketchRelationEqualLength two segments have equal length.
	SketchRelationEqualLength SketchRelation = 10
	// SketchRelationRadius radius; value > 0.
	SketchRelationRadius SketchRelation = 11
	// SketchRelationEqualRadius two curves have equal radius.
	SketchRelationEqualRadius SketchRelation = 12
	// SketchRelationConcentric two curves share a center.
	SketchRelationConcentric SketchRelation = 13
	// SketchRelationPointOnCurve A point lies on a curve.
	SketchRelationPointOnCurve SketchRelation = 14
	// SketchRelationTangent two curves are tangent; see cgl_sketch_tangency_t.
	SketchRelationTangent SketchRelation = 15
	// SketchRelationSmoothJoin G1 join of two endpoints.
	SketchRelationSmoothJoin SketchRelation = 16
	// SketchRelationTangentSpeedJoin C1 join of two endpoints.
	SketchRelationTangentSpeedJoin SketchRelation = 17
	// SketchRelationCurvatureJoin G2 join of two endpoints.
	SketchRelationCurvatureJoin SketchRelation = 18
	// SketchRelationSecondDerivativeJoin C2 join of two endpoints.
	SketchRelationSecondDerivativeJoin SketchRelation = 19
)

// SketchRole: which part of an entity a contact addresses.
type SketchRole int32

const (
	SketchRolePoint          SketchRole = 0
	SketchRoleStart          SketchRole = 1
	SketchRoleEnd            SketchRole = 2
	SketchRoleCenter         SketchRole = 3
	SketchRoleCurveParameter SketchRole = 4
	SketchRoleMidpoint       SketchRole = 5
	SketchRolePole           SketchRole = 6
	// SketchRoleSegmentDistance local distance from the current segment start.
	SketchRoleSegmentDistance SketchRole = 7
)

// SketchSolverState: algorithm outcome of a solve session. Only SOLVED authorizes adopting the
// candidate values.
type SketchSolverState int32

const (
	SketchSolverStatePending               SketchSolverState = 0
	SketchSolverStateSolved                SketchSolverState = 1
	SketchSolverStateInvalidInput          SketchSolverState = 2
	SketchSolverStateInvalidGeometry       SketchSolverState = 3
	SketchSolverStateStationaryUnsatisfied SketchSolverState = 4
	SketchSolverStateNotConverged          SketchSolverState = 5
	SketchSolverStateIterationLimit        SketchSolverState = 6
	SketchSolverStateCancelled             SketchSolverState = 7
	SketchSolverStateNumericalFailure      SketchSolverState = 8
	SketchSolverStateSizeLimit             SketchSolverState = 9
)

// SketchTangency: tangency branch of a TANGENT constraint.
type SketchTangency int32

const (
	SketchTangencyExternal SketchTangency = 0
	SketchTangencyInternal SketchTangency = 1
	SketchTangencyLeft     SketchTangency = 2
	SketchTangencyRight    SketchTangency = 3
)

// SketchTraversal: parameter direction at a smooth join. AUTOMATIC uses the endpoint role and directed
// arc interval. CURVE_PARAMETER and SEGMENT_DISTANCE require FORWARD or REVERSE.
type SketchTraversal int32

const (
	SketchTraversalAutomatic SketchTraversal = 0
	SketchTraversalForward   SketchTraversal = 1
	SketchTraversalReverse   SketchTraversal = 2
)

// SurfaceFillingStyle: filling style for cgl_surface_create_from_boundary_curves.
type SurfaceFillingStyle int32

const (
	// SurfaceFillingStyleStretch flattest filling style.
	SurfaceFillingStyleStretch SurfaceFillingStyle = 0
	// SurfaceFillingStyleCoons coons-style rounded patch.
	SurfaceFillingStyleCoons SurfaceFillingStyle = 1
	// SurfaceFillingStyleCurved most rounded filling style.
	SurfaceFillingStyleCurved SurfaceFillingStyle = 2
)

// SurfaceKind: discriminates the underlying geometry of a surface.
type SurfaceKind int32

const (
	// SurfaceKindPlane infinite plane.
	SurfaceKindPlane SurfaceKind = 0
	// SurfaceKindCylindrical cylindrical surface.
	SurfaceKindCylindrical SurfaceKind = 1
	// SurfaceKindConical conical surface.
	SurfaceKindConical SurfaceKind = 2
	// SurfaceKindSpherical spherical surface.
	SurfaceKindSpherical SurfaceKind = 3
	// SurfaceKindToroidal toroidal surface.
	SurfaceKindToroidal SurfaceKind = 4
	// SurfaceKindBspline B-spline surface.
	SurfaceKindBspline SurfaceKind = 5
	// SurfaceKindBezier bezier surface.
	SurfaceKindBezier SurfaceKind = 6
	// SurfaceKindRevolution surface of revolution.
	SurfaceKindRevolution SurfaceKind = 7
	// SurfaceKindExtrusion surface of linear extrusion.
	SurfaceKindExtrusion SurfaceKind = 8
	// SurfaceKindRectangularTrimmed rectangular UV-bounded section of a basis surface.
	SurfaceKindRectangularTrimmed SurfaceKind = 9
	// SurfaceKindOffset offset of a basis surface.
	SurfaceKindOffset SurfaceKind = 10
	// SurfaceKindUndefined unknown or unrecognized subtype.
	SurfaceKindUndefined SurfaceKind = 11
)

// SurfacePointGridMode: selects the point-grid fitting mode.
type SurfacePointGridMode int32

const (
	// SurfacePointGridModeApproximate fit within tolerance.
	SurfacePointGridModeApproximate SurfacePointGridMode = 0
	// SurfacePointGridModeInterpolate pass through every point.
	SurfacePointGridModeInterpolate SurfacePointGridMode = 1
)

// Axis1Placement: 1-axis placement - a directed line (STEP entity AXIS1_PLACEMENT).
type Axis1Placement struct {
	// Origin of the axis.
	Location Point3
	// Unit direction along the axis.
	Direction Direction3
}

func cAxis1Placement(value Axis1Placement) C.cgl_axis1_placement_t {
	var result C.cgl_axis1_placement_t
	result.location = cPoint3(value.Location)
	result.direction = cDirection3(value.Direction)
	return result
}

func goAxis1Placement(value C.cgl_axis1_placement_t) Axis1Placement {
	var result Axis1Placement
	result.Location = goPoint3(value.location)
	result.Direction = goDirection3(value.direction)
	return result
}

// DefaultAxis1Placement returns the row with the catalog defaults; the zero value differs.
func DefaultAxis1Placement() Axis1Placement {
	return Axis1Placement{Direction: Direction3{Z: 1.0}}
}

// Axis2Placement2d: 2D axis placement - an origin and a main (X) direction in the 2D plane.
type Axis2Placement2d struct {
	// Origin of the 2D frame.
	Location Point2
	// Main axis direction.
	XDir Direction2
}

func cAxis2Placement2d(value Axis2Placement2d) C.cgl_axis2_placement2d_t {
	var result C.cgl_axis2_placement2d_t
	result.location = cPoint2(value.Location)
	result.x_dir = cDirection2(value.XDir)
	return result
}

func goAxis2Placement2d(value C.cgl_axis2_placement2d_t) Axis2Placement2d {
	var result Axis2Placement2d
	result.Location = goPoint2(value.location)
	result.XDir = goDirection2(value.x_dir)
	return result
}

// DefaultAxis2Placement2d returns the row with the catalog defaults; the zero value differs.
func DefaultAxis2Placement2d() Axis2Placement2d {
	return Axis2Placement2d{XDir: Direction2{X: 1.0}}
}

// Axis2Placement: 2-axis placement - a right-handed coordinate frame (STEP entity AXIS2_PLACEMENT_3D).
type Axis2Placement struct {
	// Origin of the frame.
	Location Point3
	// Main Z/normal direction.
	ZDir Direction3
	// Reference X direction; must not be parallel to z_dir; orthogonalized against it.
	XDir Direction3
}

func cAxis2Placement(value Axis2Placement) C.cgl_axis2_placement_t {
	var result C.cgl_axis2_placement_t
	result.location = cPoint3(value.Location)
	result.z_dir = cDirection3(value.ZDir)
	result.x_dir = cDirection3(value.XDir)
	return result
}

func goAxis2Placement(value C.cgl_axis2_placement_t) Axis2Placement {
	var result Axis2Placement
	result.Location = goPoint3(value.location)
	result.ZDir = goDirection3(value.z_dir)
	result.XDir = goDirection3(value.x_dir)
	return result
}

// DefaultAxis2Placement returns the row with the catalog defaults; the zero value differs.
func DefaultAxis2Placement() Axis2Placement {
	return Axis2Placement{ZDir: Direction3{Z: 1.0}, XDir: Direction3{X: 1.0}}
}

// Axis3Placement: 3-axis placement - a general coordinate frame with all three axes stored explicitly
// (no derivation). Use this when the consumer needs to round-trip an arbitrary, possibly left-handed,
// frame.
type Axis3Placement struct {
	// Origin of the frame.
	Location Point3
	// X axis direction.
	XDir Direction3
	// Y axis direction.
	YDir Direction3
	// Z axis direction.
	ZDir Direction3
}

func cAxis3Placement(value Axis3Placement) C.cgl_axis3_placement_t {
	var result C.cgl_axis3_placement_t
	result.location = cPoint3(value.Location)
	result.x_dir = cDirection3(value.XDir)
	result.y_dir = cDirection3(value.YDir)
	result.z_dir = cDirection3(value.ZDir)
	return result
}

func goAxis3Placement(value C.cgl_axis3_placement_t) Axis3Placement {
	var result Axis3Placement
	result.Location = goPoint3(value.location)
	result.XDir = goDirection3(value.x_dir)
	result.YDir = goDirection3(value.y_dir)
	result.ZDir = goDirection3(value.z_dir)
	return result
}

// DefaultAxis3Placement returns the row with the catalog defaults; the zero value differs.
func DefaultAxis3Placement() Axis3Placement {
	return Axis3Placement{XDir: Direction3{X: 1.0}, YDir: Direction3{Y: 1.0}, ZDir: Direction3{Z: 1.0}}
}

// Curve2dBezierCreateInfo: versioned create-info struct for 2D Bezier curve construction.
type Curve2dBezierCreateInfo struct {
	Poles   []Point2
	Weights []float64
}

func cCurve2dBezierCreateInfo(value Curve2dBezierCreateInfo, ar *arena) C.cgl_curve2d_bezier_create_info_t {
	var result C.cgl_curve2d_bezier_create_info_t
	C.cgl_curve2d_bezier_create_info_init(&result)
	nPoleCount := ar.deriveCount("PoleCount", []arrayShape{{len(value.Poles), 1, 0}, {len(value.Weights), 1, 0}})
	result.pole_count = C.size_t(nPoleCount)
	vPoles := make([]C.cgl_point2_t, len(value.Poles))
	for i := range value.Poles {
		vPoles[i] = cPoint2(value.Poles[i])
	}
	ar.expect("Poles", len(vPoles), nPoleCount*1+0, false)
	if len(vPoles) > 0 {
		ar.pin(&vPoles[0])
		result.poles = &vPoles[0]
	}
	vWeights := make([]C.double, len(value.Weights))
	for i := range value.Weights {
		vWeights[i] = C.double(value.Weights[i])
	}
	ar.expect("Weights", len(vWeights), nPoleCount*1+0, true)
	if len(vWeights) > 0 {
		ar.pin(&vWeights[0])
		result.weights = &vWeights[0]
	}
	return result
}

func goCurve2dBezierCreateInfo(value C.cgl_curve2d_bezier_create_info_t) Curve2dBezierCreateInfo {
	var result Curve2dBezierCreateInfo
	return result
}

// DefaultCurve2dBezierCreateInfo returns the record as the native initializer sets it.
func DefaultCurve2dBezierCreateInfo() Curve2dBezierCreateInfo {
	var native C.cgl_curve2d_bezier_create_info_t
	C.cgl_curve2d_bezier_create_info_init(&native)
	return goCurve2dBezierCreateInfo(native)
}

// NewCurve2dBezierCreateInfo sets the required fields and keeps the defaults for the rest.
func NewCurve2dBezierCreateInfo(poles []Point2) Curve2dBezierCreateInfo {
	result := DefaultCurve2dBezierCreateInfo()
	result.Poles = poles
	return result
}

// Curve2dBezier: complete fixed-size description of a 2D Bezier curve definition.
type Curve2dBezier struct {
	// Polynomial degree.
	Degree int32
	// Geometric property: 0 for polynomial, 1 for rational.
	IsRational bool
	// True when a weights array is stored (even if all equal); 0 for implicit unit weights.
	HasWeights bool
	// Number of poles and, when has_weights is 1, weights.
	PoleCount uint
}

func cCurve2dBezier(value Curve2dBezier) C.cgl_curve2d_bezier_t {
	var result C.cgl_curve2d_bezier_t
	result.degree = C.int32_t(value.Degree)
	result.is_rational = C.int32_t(boolInt(value.IsRational))
	result.has_weights = C.int32_t(boolInt(value.HasWeights))
	result.pole_count = C.size_t(value.PoleCount)
	return result
}

func goCurve2dBezier(value C.cgl_curve2d_bezier_t) Curve2dBezier {
	var result Curve2dBezier
	result.Degree = int32(value.degree)
	result.IsRational = (value.is_rational != 0)
	result.HasWeights = (value.has_weights != 0)
	result.PoleCount = uint(value.pole_count)
	return result
}

// Curve2dBlendArcInfo: versioned create-info for fixed-radius 2D blend arcs tangent to two curves.
type Curve2dBlendArcInfo struct {
	// First tangent curve id.
	CurveA Curve2dId
	// Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
	QualifierA Curve2dTangencyQualifier
	// Second tangent curve id.
	CurveB Curve2dId
	// Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
	QualifierB Curve2dTangencyQualifier
	// Fixed solution-circle radius; must be > 0.
	Radius float64
	// 0 or 1; 1 chooses the longer arc. Other values return CGL_INVALID_ARGUMENT.
	LongArc bool
	// Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
	Tolerance float64
}

func cCurve2dBlendArcInfo(value Curve2dBlendArcInfo) C.cgl_curve2d_blend_arc_info_t {
	var result C.cgl_curve2d_blend_arc_info_t
	C.cgl_curve2d_blend_arc_info_init(&result)
	result.curve_a = cCurve2dId(value.CurveA)
	result.qualifier_a = C.cgl_curve2d_tangency_qualifier_t(value.QualifierA)
	result.curve_b = cCurve2dId(value.CurveB)
	result.qualifier_b = C.cgl_curve2d_tangency_qualifier_t(value.QualifierB)
	result.radius = C.double(value.Radius)
	result.long_arc = C.int32_t(boolInt(value.LongArc))
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goCurve2dBlendArcInfo(value C.cgl_curve2d_blend_arc_info_t) Curve2dBlendArcInfo {
	var result Curve2dBlendArcInfo
	result.CurveA = goCurve2dId(value.curve_a)
	result.QualifierA = Curve2dTangencyQualifier(value.qualifier_a)
	result.CurveB = goCurve2dId(value.curve_b)
	result.QualifierB = Curve2dTangencyQualifier(value.qualifier_b)
	result.Radius = float64(value.radius)
	result.LongArc = (value.long_arc != 0)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultCurve2dBlendArcInfo returns the record as the native initializer sets it.
func DefaultCurve2dBlendArcInfo() Curve2dBlendArcInfo {
	var native C.cgl_curve2d_blend_arc_info_t
	C.cgl_curve2d_blend_arc_info_init(&native)
	return goCurve2dBlendArcInfo(native)
}

// Curve2dBlendArc: fixed POD candidate representing a trimmed 2D circular arc.
type Curve2dBlendArc struct {
	// Underlying 2D circle (center, X direction, radius).
	Circle Geom2dCircle
	// Start parameter on circle, in radians.
	UFirst float64
	// End parameter on circle, in radians; must exceed u_first.
	ULast float64
	// 1 for counter-clockwise (direct) circle orientation, 0 for clockwise.
	Sense int32
}

func cCurve2dBlendArc(value Curve2dBlendArc) C.cgl_curve2d_blend_arc_t {
	var result C.cgl_curve2d_blend_arc_t
	result.circle = cGeom2dCircle(value.Circle)
	result.u_first = C.double(value.UFirst)
	result.u_last = C.double(value.ULast)
	result.sense = C.int32_t(value.Sense)
	return result
}

func goCurve2dBlendArc(value C.cgl_curve2d_blend_arc_t) Curve2dBlendArc {
	var result Curve2dBlendArc
	result.Circle = goGeom2dCircle(value.circle)
	result.UFirst = float64(value.u_first)
	result.ULast = float64(value.u_last)
	result.Sense = int32(value.sense)
	return result
}

// DefaultCurve2dBlendArc returns the row with the catalog defaults; the zero value differs.
func DefaultCurve2dBlendArc() Curve2dBlendArc {
	return Curve2dBlendArc{Circle: Geom2dCircle{Position: Axis2Placement2d{XDir: Direction2{X: 1.0}}, Radius: 1.0}, ULast: 6.283185307179586, Sense: 1}
}

// Curve2dBsplineCreateInfo: versioned create-info struct for 2D B-spline curve construction.
type Curve2dBsplineCreateInfo struct {
	Poles          []Point2
	Weights        []float64
	Knots          []float64
	Multiplicities []int32
	// Polynomial degree; default 0, must be >= 1.
	Degree int32
	// 0 or 1; default false.
	IsPeriodic bool
}

func cCurve2dBsplineCreateInfo(value Curve2dBsplineCreateInfo, ar *arena) C.cgl_curve2d_bspline_create_info_t {
	var result C.cgl_curve2d_bspline_create_info_t
	C.cgl_curve2d_bspline_create_info_init(&result)
	result.degree = C.int32_t(value.Degree)
	result.is_periodic = C.int32_t(boolInt(value.IsPeriodic))
	nPoleCount := ar.deriveCount("PoleCount", []arrayShape{{len(value.Poles), 1, 0}, {len(value.Weights), 1, 0}})
	result.pole_count = C.size_t(nPoleCount)
	nKnotCount := ar.deriveCount("KnotCount", []arrayShape{{len(value.Knots), 1, 0}, {len(value.Multiplicities), 1, 0}})
	result.knot_count = C.size_t(nKnotCount)
	vPoles := make([]C.cgl_point2_t, len(value.Poles))
	for i := range value.Poles {
		vPoles[i] = cPoint2(value.Poles[i])
	}
	ar.expect("Poles", len(vPoles), nPoleCount*1+0, false)
	if len(vPoles) > 0 {
		ar.pin(&vPoles[0])
		result.poles = &vPoles[0]
	}
	vWeights := make([]C.double, len(value.Weights))
	for i := range value.Weights {
		vWeights[i] = C.double(value.Weights[i])
	}
	ar.expect("Weights", len(vWeights), nPoleCount*1+0, true)
	if len(vWeights) > 0 {
		ar.pin(&vWeights[0])
		result.weights = &vWeights[0]
	}
	vKnots := make([]C.double, len(value.Knots))
	for i := range value.Knots {
		vKnots[i] = C.double(value.Knots[i])
	}
	ar.expect("Knots", len(vKnots), nKnotCount*1+0, false)
	if len(vKnots) > 0 {
		ar.pin(&vKnots[0])
		result.knots = &vKnots[0]
	}
	vMultiplicities := make([]C.int32_t, len(value.Multiplicities))
	for i := range value.Multiplicities {
		vMultiplicities[i] = C.int32_t(value.Multiplicities[i])
	}
	ar.expect("Multiplicities", len(vMultiplicities), nKnotCount*1+0, false)
	if len(vMultiplicities) > 0 {
		ar.pin(&vMultiplicities[0])
		result.multiplicities = &vMultiplicities[0]
	}
	return result
}

func goCurve2dBsplineCreateInfo(value C.cgl_curve2d_bspline_create_info_t) Curve2dBsplineCreateInfo {
	var result Curve2dBsplineCreateInfo
	result.Degree = int32(value.degree)
	result.IsPeriodic = (value.is_periodic != 0)
	return result
}

// DefaultCurve2dBsplineCreateInfo returns the record as the native initializer sets it.
func DefaultCurve2dBsplineCreateInfo() Curve2dBsplineCreateInfo {
	var native C.cgl_curve2d_bspline_create_info_t
	C.cgl_curve2d_bspline_create_info_init(&native)
	return goCurve2dBsplineCreateInfo(native)
}

// NewCurve2dBsplineCreateInfo sets the required fields and keeps the defaults for the rest.
func NewCurve2dBsplineCreateInfo(poles []Point2, knots []float64, multiplicities []int32, degree int32) Curve2dBsplineCreateInfo {
	result := DefaultCurve2dBsplineCreateInfo()
	result.Poles = poles
	result.Knots = knots
	result.Multiplicities = multiplicities
	result.Degree = degree
	return result
}

// Curve2dBspline: complete fixed-size description of a 2D B-spline curve definition.
type Curve2dBspline struct {
	// Polynomial degree.
	Degree int32
	// Geometric property: 0 for polynomial, 1 for rational.
	IsRational bool
	// 0 for non-periodic, 1 for periodic.
	IsPeriodic bool
	// Number of poles and, when rational, weights.
	PoleCount uint
	// Number of distinct knots and multiplicities.
	KnotCount uint
}

func cCurve2dBspline(value Curve2dBspline) C.cgl_curve2d_bspline_t {
	var result C.cgl_curve2d_bspline_t
	result.degree = C.int32_t(value.Degree)
	result.is_rational = C.int32_t(boolInt(value.IsRational))
	result.is_periodic = C.int32_t(boolInt(value.IsPeriodic))
	result.pole_count = C.size_t(value.PoleCount)
	result.knot_count = C.size_t(value.KnotCount)
	return result
}

func goCurve2dBspline(value C.cgl_curve2d_bspline_t) Curve2dBspline {
	var result Curve2dBspline
	result.Degree = int32(value.degree)
	result.IsRational = (value.is_rational != 0)
	result.IsPeriodic = (value.is_periodic != 0)
	result.PoleCount = uint(value.pole_count)
	result.KnotCount = uint(value.knot_count)
	return result
}

// Curve2dCircleTangentCenterOnCurveInfo: versioned create-info for 2D circles tangent to two curves
// with center on a curve.
type Curve2dCircleTangentCenterOnCurveInfo struct {
	// First tangent curve id.
	CurveA Curve2dId
	// Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
	QualifierA Curve2dTangencyQualifier
	// Second tangent curve id.
	CurveB Curve2dId
	// Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
	QualifierB Curve2dTangencyQualifier
	// Curve carrying solution centers; must be a valid active 2D-curve ID.
	CenterCurve Curve2dId
	// Starting parameter on curve_a for the iterative solver.
	InitialParameterA float64
	// Starting parameter on curve_b for the iterative solver.
	InitialParameterB float64
	// Starting parameter on center_curve for the iterative solver.
	InitialParameterCenter float64
	// Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
	Tolerance float64
}

func cCurve2dCircleTangentCenterOnCurveInfo(value Curve2dCircleTangentCenterOnCurveInfo) C.cgl_curve2d_circle_tangent_center_on_curve_info_t {
	var result C.cgl_curve2d_circle_tangent_center_on_curve_info_t
	C.cgl_curve2d_circle_tangent_center_on_curve_info_init(&result)
	result.curve_a = cCurve2dId(value.CurveA)
	result.qualifier_a = C.cgl_curve2d_tangency_qualifier_t(value.QualifierA)
	result.curve_b = cCurve2dId(value.CurveB)
	result.qualifier_b = C.cgl_curve2d_tangency_qualifier_t(value.QualifierB)
	result.center_curve = cCurve2dId(value.CenterCurve)
	result.initial_parameter_a = C.double(value.InitialParameterA)
	result.initial_parameter_b = C.double(value.InitialParameterB)
	result.initial_parameter_center = C.double(value.InitialParameterCenter)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goCurve2dCircleTangentCenterOnCurveInfo(value C.cgl_curve2d_circle_tangent_center_on_curve_info_t) Curve2dCircleTangentCenterOnCurveInfo {
	var result Curve2dCircleTangentCenterOnCurveInfo
	result.CurveA = goCurve2dId(value.curve_a)
	result.QualifierA = Curve2dTangencyQualifier(value.qualifier_a)
	result.CurveB = goCurve2dId(value.curve_b)
	result.QualifierB = Curve2dTangencyQualifier(value.qualifier_b)
	result.CenterCurve = goCurve2dId(value.center_curve)
	result.InitialParameterA = float64(value.initial_parameter_a)
	result.InitialParameterB = float64(value.initial_parameter_b)
	result.InitialParameterCenter = float64(value.initial_parameter_center)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultCurve2dCircleTangentCenterOnCurveInfo returns the record as the native initializer sets it.
func DefaultCurve2dCircleTangentCenterOnCurveInfo() Curve2dCircleTangentCenterOnCurveInfo {
	var native C.cgl_curve2d_circle_tangent_center_on_curve_info_t
	C.cgl_curve2d_circle_tangent_center_on_curve_info_init(&native)
	return goCurve2dCircleTangentCenterOnCurveInfo(native)
}

// NewCurve2dCircleTangentCenterOnCurveInfo sets the required fields and keeps the defaults for the rest.
func NewCurve2dCircleTangentCenterOnCurveInfo(curveA Curve2dId, curveB Curve2dId, centerCurve Curve2dId) Curve2dCircleTangentCenterOnCurveInfo {
	result := DefaultCurve2dCircleTangentCenterOnCurveInfo()
	result.CurveA = curveA
	result.CurveB = curveB
	result.CenterCurve = centerCurve
	return result
}

// Curve2dCircleTangentFixedCenterInfo: versioned create-info for 2D circles tangent to a curve with
// fixed center.
type Curve2dCircleTangentFixedCenterInfo struct {
	// Tangent curve id.
	Curve Curve2dId
	// Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
	Qualifier Curve2dTangencyQualifier
	// Fixed center of the resulting circle.
	Center Point2
	// Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
	Tolerance float64
}

func cCurve2dCircleTangentFixedCenterInfo(value Curve2dCircleTangentFixedCenterInfo) C.cgl_curve2d_circle_tangent_fixed_center_info_t {
	var result C.cgl_curve2d_circle_tangent_fixed_center_info_t
	C.cgl_curve2d_circle_tangent_fixed_center_info_init(&result)
	result.curve = cCurve2dId(value.Curve)
	result.qualifier = C.cgl_curve2d_tangency_qualifier_t(value.Qualifier)
	result.center = cPoint2(value.Center)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goCurve2dCircleTangentFixedCenterInfo(value C.cgl_curve2d_circle_tangent_fixed_center_info_t) Curve2dCircleTangentFixedCenterInfo {
	var result Curve2dCircleTangentFixedCenterInfo
	result.Curve = goCurve2dId(value.curve)
	result.Qualifier = Curve2dTangencyQualifier(value.qualifier)
	result.Center = goPoint2(value.center)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultCurve2dCircleTangentFixedCenterInfo returns the record as the native initializer sets it.
func DefaultCurve2dCircleTangentFixedCenterInfo() Curve2dCircleTangentFixedCenterInfo {
	var native C.cgl_curve2d_circle_tangent_fixed_center_info_t
	C.cgl_curve2d_circle_tangent_fixed_center_info_init(&native)
	return goCurve2dCircleTangentFixedCenterInfo(native)
}

// NewCurve2dCircleTangentFixedCenterInfo sets the required fields and keeps the defaults for the rest.
func NewCurve2dCircleTangentFixedCenterInfo(curve Curve2dId, center Point2) Curve2dCircleTangentFixedCenterInfo {
	result := DefaultCurve2dCircleTangentFixedCenterInfo()
	result.Curve = curve
	result.Center = center
	return result
}

// Curve2dCircleTangentToThreeInfo: versioned create-info for 2D circles tangent to three curves.
type Curve2dCircleTangentToThreeInfo struct {
	// First tangent curve id.
	CurveA Curve2dId
	// Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
	QualifierA Curve2dTangencyQualifier
	// Second tangent curve id.
	CurveB Curve2dId
	// Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
	QualifierB Curve2dTangencyQualifier
	// Third tangent curve id.
	CurveC Curve2dId
	// Tangency qualifier for curve_c; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
	QualifierC Curve2dTangencyQualifier
	// Starting curve parameter for the iterative solver.
	InitialParameterA float64
	// Starting curve parameter for the iterative solver.
	InitialParameterB float64
	// Starting curve parameter for the iterative solver.
	InitialParameterC float64
	// Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
	Tolerance float64
}

func cCurve2dCircleTangentToThreeInfo(value Curve2dCircleTangentToThreeInfo) C.cgl_curve2d_circle_tangent_to_three_info_t {
	var result C.cgl_curve2d_circle_tangent_to_three_info_t
	C.cgl_curve2d_circle_tangent_to_three_info_init(&result)
	result.curve_a = cCurve2dId(value.CurveA)
	result.qualifier_a = C.cgl_curve2d_tangency_qualifier_t(value.QualifierA)
	result.curve_b = cCurve2dId(value.CurveB)
	result.qualifier_b = C.cgl_curve2d_tangency_qualifier_t(value.QualifierB)
	result.curve_c = cCurve2dId(value.CurveC)
	result.qualifier_c = C.cgl_curve2d_tangency_qualifier_t(value.QualifierC)
	result.initial_parameter_a = C.double(value.InitialParameterA)
	result.initial_parameter_b = C.double(value.InitialParameterB)
	result.initial_parameter_c = C.double(value.InitialParameterC)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goCurve2dCircleTangentToThreeInfo(value C.cgl_curve2d_circle_tangent_to_three_info_t) Curve2dCircleTangentToThreeInfo {
	var result Curve2dCircleTangentToThreeInfo
	result.CurveA = goCurve2dId(value.curve_a)
	result.QualifierA = Curve2dTangencyQualifier(value.qualifier_a)
	result.CurveB = goCurve2dId(value.curve_b)
	result.QualifierB = Curve2dTangencyQualifier(value.qualifier_b)
	result.CurveC = goCurve2dId(value.curve_c)
	result.QualifierC = Curve2dTangencyQualifier(value.qualifier_c)
	result.InitialParameterA = float64(value.initial_parameter_a)
	result.InitialParameterB = float64(value.initial_parameter_b)
	result.InitialParameterC = float64(value.initial_parameter_c)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultCurve2dCircleTangentToThreeInfo returns the record as the native initializer sets it.
func DefaultCurve2dCircleTangentToThreeInfo() Curve2dCircleTangentToThreeInfo {
	var native C.cgl_curve2d_circle_tangent_to_three_info_t
	C.cgl_curve2d_circle_tangent_to_three_info_init(&native)
	return goCurve2dCircleTangentToThreeInfo(native)
}

// NewCurve2dCircleTangentToThreeInfo sets the required fields and keeps the defaults for the rest.
func NewCurve2dCircleTangentToThreeInfo(curveA Curve2dId, curveB Curve2dId, curveC Curve2dId) Curve2dCircleTangentToThreeInfo {
	result := DefaultCurve2dCircleTangentToThreeInfo()
	result.CurveA = curveA
	result.CurveB = curveB
	result.CurveC = curveC
	return result
}

// Curve2dCircleTangentToTwoRadiusInfo: versioned create-info for fixed-radius 2D circles tangent to
// two curves.
type Curve2dCircleTangentToTwoRadiusInfo struct {
	// First tangent curve id.
	CurveA Curve2dId
	// Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
	QualifierA Curve2dTangencyQualifier
	// Second tangent curve id.
	CurveB Curve2dId
	// Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
	QualifierB Curve2dTangencyQualifier
	// Fixed solution-circle radius; must be > 0.
	Radius float64
	// Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
	Tolerance float64
}

func cCurve2dCircleTangentToTwoRadiusInfo(value Curve2dCircleTangentToTwoRadiusInfo) C.cgl_curve2d_circle_tangent_to_two_radius_info_t {
	var result C.cgl_curve2d_circle_tangent_to_two_radius_info_t
	C.cgl_curve2d_circle_tangent_to_two_radius_info_init(&result)
	result.curve_a = cCurve2dId(value.CurveA)
	result.qualifier_a = C.cgl_curve2d_tangency_qualifier_t(value.QualifierA)
	result.curve_b = cCurve2dId(value.CurveB)
	result.qualifier_b = C.cgl_curve2d_tangency_qualifier_t(value.QualifierB)
	result.radius = C.double(value.Radius)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goCurve2dCircleTangentToTwoRadiusInfo(value C.cgl_curve2d_circle_tangent_to_two_radius_info_t) Curve2dCircleTangentToTwoRadiusInfo {
	var result Curve2dCircleTangentToTwoRadiusInfo
	result.CurveA = goCurve2dId(value.curve_a)
	result.QualifierA = Curve2dTangencyQualifier(value.qualifier_a)
	result.CurveB = goCurve2dId(value.curve_b)
	result.QualifierB = Curve2dTangencyQualifier(value.qualifier_b)
	result.Radius = float64(value.radius)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultCurve2dCircleTangentToTwoRadiusInfo returns the record as the native initializer sets it.
func DefaultCurve2dCircleTangentToTwoRadiusInfo() Curve2dCircleTangentToTwoRadiusInfo {
	var native C.cgl_curve2d_circle_tangent_to_two_radius_info_t
	C.cgl_curve2d_circle_tangent_to_two_radius_info_init(&native)
	return goCurve2dCircleTangentToTwoRadiusInfo(native)
}

// NewCurve2dCircleTangentToTwoRadiusInfo sets the required fields and keeps the defaults for the rest.
func NewCurve2dCircleTangentToTwoRadiusInfo(curveA Curve2dId, curveB Curve2dId, radius float64) Curve2dCircleTangentToTwoRadiusInfo {
	result := DefaultCurve2dCircleTangentToTwoRadiusInfo()
	result.CurveA = curveA
	result.CurveB = curveB
	result.Radius = radius
	return result
}

// Curve2dD1Result: point and first derivative returned by 2D-curve D1 evaluation.
type Curve2dD1Result struct {
	// Point on the curve.
	Point Point2
	// First derivative with respect to the curve parameter.
	D1 Vector2
}

func cCurve2dD1Result(value Curve2dD1Result) C.cgl_curve2d_d1_result_t {
	var result C.cgl_curve2d_d1_result_t
	result.point = cPoint2(value.Point)
	result.d1 = cVector2(value.D1)
	return result
}

func goCurve2dD1Result(value C.cgl_curve2d_d1_result_t) Curve2dD1Result {
	var result Curve2dD1Result
	result.Point = goPoint2(value.point)
	result.D1 = goVector2(value.d1)
	return result
}

// Curve2dD2Result: point, first derivative, and second derivative from 2D-curve D2 evaluation.
type Curve2dD2Result struct {
	// Point on the curve.
	Point Point2
	// First derivative with respect to the curve parameter.
	D1 Vector2
	// Second derivative with respect to the curve parameter.
	D2 Vector2
}

func cCurve2dD2Result(value Curve2dD2Result) C.cgl_curve2d_d2_result_t {
	var result C.cgl_curve2d_d2_result_t
	result.point = cPoint2(value.Point)
	result.d1 = cVector2(value.D1)
	result.d2 = cVector2(value.D2)
	return result
}

func goCurve2dD2Result(value C.cgl_curve2d_d2_result_t) Curve2dD2Result {
	var result Curve2dD2Result
	result.Point = goPoint2(value.point)
	result.D1 = goVector2(value.d1)
	result.D2 = goVector2(value.d2)
	return result
}

// Curve2dId: graph-local identity of a standalone 2D curve.
type Curve2dId struct {
	// Dense graph-local 2D-curve index; UINT32_MAX is invalid.
	Index uint32
}

func cCurve2dId(value Curve2dId) C.cgl_curve2d_id_t {
	var result C.cgl_curve2d_id_t
	result.index = C.uint32_t(value.Index)
	return result
}

func goCurve2dId(value C.cgl_curve2d_id_t) Curve2dId {
	var result Curve2dId
	result.Index = uint32(value.index)
	return result
}

// IsValid reports whether the ID is not the invalid value.
func (id Curve2dId) IsValid() bool { return id.Index != 4294967295 }

// InvalidCurve2dId is the nominal invalid ID; no graph produces it.
var InvalidCurve2dId = Curve2dId{Index: 4294967295}

// Curve2dLineTangentThroughPointInfo: versioned create-info for 2D lines tangent to a curve and
// passing through a point.
type Curve2dLineTangentThroughPointInfo struct {
	// Tangent curve id.
	Curve Curve2dId
	// Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
	Qualifier Curve2dTangencyQualifier
	// Point the resulting line must pass through.
	Point Point2
	// Angular tolerance for tangency, in radians; must be >= 0.
	Tolerance float64
}

func cCurve2dLineTangentThroughPointInfo(value Curve2dLineTangentThroughPointInfo) C.cgl_curve2d_line_tangent_through_point_info_t {
	var result C.cgl_curve2d_line_tangent_through_point_info_t
	C.cgl_curve2d_line_tangent_through_point_info_init(&result)
	result.curve = cCurve2dId(value.Curve)
	result.qualifier = C.cgl_curve2d_tangency_qualifier_t(value.Qualifier)
	result.point = cPoint2(value.Point)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goCurve2dLineTangentThroughPointInfo(value C.cgl_curve2d_line_tangent_through_point_info_t) Curve2dLineTangentThroughPointInfo {
	var result Curve2dLineTangentThroughPointInfo
	result.Curve = goCurve2dId(value.curve)
	result.Qualifier = Curve2dTangencyQualifier(value.qualifier)
	result.Point = goPoint2(value.point)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultCurve2dLineTangentThroughPointInfo returns the record as the native initializer sets it.
func DefaultCurve2dLineTangentThroughPointInfo() Curve2dLineTangentThroughPointInfo {
	var native C.cgl_curve2d_line_tangent_through_point_info_t
	C.cgl_curve2d_line_tangent_through_point_info_init(&native)
	return goCurve2dLineTangentThroughPointInfo(native)
}

// NewCurve2dLineTangentThroughPointInfo sets the required fields and keeps the defaults for the rest.
func NewCurve2dLineTangentThroughPointInfo(curve Curve2dId, point Point2) Curve2dLineTangentThroughPointInfo {
	result := DefaultCurve2dLineTangentThroughPointInfo()
	result.Curve = curve
	result.Point = point
	return result
}

// Curve2dLineTangentToTwoInfo: versioned create-info for 2D lines tangent to two curves.
type Curve2dLineTangentToTwoInfo struct {
	// First tangent curve id.
	CurveA Curve2dId
	// Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
	QualifierA Curve2dTangencyQualifier
	// Second tangent curve id.
	CurveB Curve2dId
	// Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
	QualifierB Curve2dTangencyQualifier
	// Angular tolerance for tangency, in radians; must be >= 0.
	Tolerance float64
}

func cCurve2dLineTangentToTwoInfo(value Curve2dLineTangentToTwoInfo) C.cgl_curve2d_line_tangent_to_two_info_t {
	var result C.cgl_curve2d_line_tangent_to_two_info_t
	C.cgl_curve2d_line_tangent_to_two_info_init(&result)
	result.curve_a = cCurve2dId(value.CurveA)
	result.qualifier_a = C.cgl_curve2d_tangency_qualifier_t(value.QualifierA)
	result.curve_b = cCurve2dId(value.CurveB)
	result.qualifier_b = C.cgl_curve2d_tangency_qualifier_t(value.QualifierB)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goCurve2dLineTangentToTwoInfo(value C.cgl_curve2d_line_tangent_to_two_info_t) Curve2dLineTangentToTwoInfo {
	var result Curve2dLineTangentToTwoInfo
	result.CurveA = goCurve2dId(value.curve_a)
	result.QualifierA = Curve2dTangencyQualifier(value.qualifier_a)
	result.CurveB = goCurve2dId(value.curve_b)
	result.QualifierB = Curve2dTangencyQualifier(value.qualifier_b)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultCurve2dLineTangentToTwoInfo returns the record as the native initializer sets it.
func DefaultCurve2dLineTangentToTwoInfo() Curve2dLineTangentToTwoInfo {
	var native C.cgl_curve2d_line_tangent_to_two_info_t
	C.cgl_curve2d_line_tangent_to_two_info_init(&native)
	return goCurve2dLineTangentToTwoInfo(native)
}

// NewCurve2dLineTangentToTwoInfo sets the required fields and keeps the defaults for the rest.
func NewCurve2dLineTangentToTwoInfo(curveA Curve2dId, curveB Curve2dId) Curve2dLineTangentToTwoInfo {
	result := DefaultCurve2dLineTangentToTwoInfo()
	result.CurveA = curveA
	result.CurveB = curveB
	return result
}

// Curve2dLineTangentWithAngleInfo: versioned create-info for 2D lines tangent to a curve at a fixed
// angle to a line.
type Curve2dLineTangentWithAngleInfo struct {
	// Tangent curve id.
	Curve Curve2dId
	// Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
	Qualifier Curve2dTangencyQualifier
	// Reference 2D line used for the fixed angle.
	ReferenceLine Geom2dLine
	// Signed angle to reference_line, in radians.
	AngleRadians float64
	// Uses initial_parameter as the starting guess of the iterative solver.
	UseInitialParameter bool
	// Initial curve parameter when use_initial_parameter is non-zero.
	InitialParameter float64
	// Angular tolerance for tangency, in radians; must be >= 0.
	Tolerance float64
}

func cCurve2dLineTangentWithAngleInfo(value Curve2dLineTangentWithAngleInfo) C.cgl_curve2d_line_tangent_with_angle_info_t {
	var result C.cgl_curve2d_line_tangent_with_angle_info_t
	C.cgl_curve2d_line_tangent_with_angle_info_init(&result)
	result.curve = cCurve2dId(value.Curve)
	result.qualifier = C.cgl_curve2d_tangency_qualifier_t(value.Qualifier)
	result.reference_line = cGeom2dLine(value.ReferenceLine)
	result.angle_radians = C.double(value.AngleRadians)
	result.use_initial_parameter = C.int32_t(boolInt(value.UseInitialParameter))
	result.initial_parameter = C.double(value.InitialParameter)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goCurve2dLineTangentWithAngleInfo(value C.cgl_curve2d_line_tangent_with_angle_info_t) Curve2dLineTangentWithAngleInfo {
	var result Curve2dLineTangentWithAngleInfo
	result.Curve = goCurve2dId(value.curve)
	result.Qualifier = Curve2dTangencyQualifier(value.qualifier)
	result.ReferenceLine = goGeom2dLine(value.reference_line)
	result.AngleRadians = float64(value.angle_radians)
	result.UseInitialParameter = (value.use_initial_parameter != 0)
	result.InitialParameter = float64(value.initial_parameter)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultCurve2dLineTangentWithAngleInfo returns the record as the native initializer sets it.
func DefaultCurve2dLineTangentWithAngleInfo() Curve2dLineTangentWithAngleInfo {
	var native C.cgl_curve2d_line_tangent_with_angle_info_t
	C.cgl_curve2d_line_tangent_with_angle_info_init(&native)
	return goCurve2dLineTangentWithAngleInfo(native)
}

// NewCurve2dLineTangentWithAngleInfo sets the required fields and keeps the defaults for the rest.
func NewCurve2dLineTangentWithAngleInfo(curve Curve2dId, referenceLine Geom2dLine, angleRadians float64) Curve2dLineTangentWithAngleInfo {
	result := DefaultCurve2dLineTangentWithAngleInfo()
	result.Curve = curve
	result.ReferenceLine = referenceLine
	result.AngleRadians = angleRadians
	return result
}

// Curve2dOffsetCreateInfo: versioned create-info for a 2D offset curve.
type Curve2dOffsetCreateInfo struct {
	// Basis 2D-curve ID.
	Basis Curve2dId
	// Signed offset distance.
	Offset float64
}

func cCurve2dOffsetCreateInfo(value Curve2dOffsetCreateInfo) C.cgl_curve2d_offset_create_info_t {
	var result C.cgl_curve2d_offset_create_info_t
	C.cgl_curve2d_offset_create_info_init(&result)
	result.basis = cCurve2dId(value.Basis)
	result.offset = C.double(value.Offset)
	return result
}

func goCurve2dOffsetCreateInfo(value C.cgl_curve2d_offset_create_info_t) Curve2dOffsetCreateInfo {
	var result Curve2dOffsetCreateInfo
	result.Basis = goCurve2dId(value.basis)
	result.Offset = float64(value.offset)
	return result
}

// DefaultCurve2dOffsetCreateInfo returns the record as the native initializer sets it.
func DefaultCurve2dOffsetCreateInfo() Curve2dOffsetCreateInfo {
	var native C.cgl_curve2d_offset_create_info_t
	C.cgl_curve2d_offset_create_info_init(&native)
	return goCurve2dOffsetCreateInfo(native)
}

// Curve2dProjectedCreateInfo: versioned input for cgl_curve2d_create_projected.
type Curve2dProjectedCreateInfo struct {
	// 3D curve to project; finite domain.
	Curve CurveId
	// Surface that carries the curve.
	Surface SurfaceId
	// Approximation tolerance when the 2D curve is not exact; finite and > 0.
	Tolerance float64
}

func cCurve2dProjectedCreateInfo(value Curve2dProjectedCreateInfo) C.cgl_curve2d_projected_create_info_t {
	var result C.cgl_curve2d_projected_create_info_t
	C.cgl_curve2d_projected_create_info_init(&result)
	result.curve = cCurveId(value.Curve)
	result.surface = cSurfaceId(value.Surface)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goCurve2dProjectedCreateInfo(value C.cgl_curve2d_projected_create_info_t) Curve2dProjectedCreateInfo {
	var result Curve2dProjectedCreateInfo
	result.Curve = goCurveId(value.curve)
	result.Surface = goSurfaceId(value.surface)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultCurve2dProjectedCreateInfo returns the record as the native initializer sets it.
func DefaultCurve2dProjectedCreateInfo() Curve2dProjectedCreateInfo {
	var native C.cgl_curve2d_projected_create_info_t
	C.cgl_curve2d_projected_create_info_init(&native)
	return goCurve2dProjectedCreateInfo(native)
}

// Curve2dProjectedResult: result of cgl_curve2d_create_projected.
type Curve2dProjectedResult struct {
	// New 2D curve ID in the surface parameter plane.
	Curve Curve2dId
	// Tolerance reached by the projection; >= 0.
	Tolerance float64
}

func cCurve2dProjectedResult(value Curve2dProjectedResult) C.cgl_curve2d_projected_result_t {
	var result C.cgl_curve2d_projected_result_t
	C.cgl_curve2d_projected_result_init(&result)
	result.curve = cCurve2dId(value.Curve)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goCurve2dProjectedResult(value C.cgl_curve2d_projected_result_t) Curve2dProjectedResult {
	var result Curve2dProjectedResult
	result.Curve = goCurve2dId(value.curve)
	result.Tolerance = float64(value.tolerance)
	return result
}

// Curve2dSubject: non-owning selector for a supplemental 2D curve or a CoEdge's PCurve use.
type Curve2dSubject struct {
	// Definition or CoEdge selector kind.
	Kind uint32
	// Graph-local definition or CoEdge index; UINT32_MAX is invalid.
	Index uint32
}

func cCurve2dSubject(value Curve2dSubject) C.cgl_curve2d_subject_t {
	var result C.cgl_curve2d_subject_t
	result.kind = C.uint32_t(value.Kind)
	result.index = C.uint32_t(value.Index)
	return result
}

func goCurve2dSubject(value C.cgl_curve2d_subject_t) Curve2dSubject {
	var result Curve2dSubject
	result.Kind = uint32(value.kind)
	result.Index = uint32(value.index)
	return result
}

// Curve2dSupportResult: complete support-distance assessment; owns no graph data.
type Curve2dSupportResult struct {
	// Algorithm outcome; check before using bound.
	Status Curve2dSupportStatus
	// Only for a complete finite bound; otherwise 0.
	HasBound bool
	// Upper distance to the analytic support in shared coordinate units.
	DistanceBound float64
	// True when the source is periodic and the bound spans its full period; 0 otherwise.
	FullPeriod bool
}

func cCurve2dSupportResult(value Curve2dSupportResult) C.cgl_curve2d_support_result_t {
	var result C.cgl_curve2d_support_result_t
	C.cgl_curve2d_support_result_init(&result)
	result.status = C.cgl_curve2d_support_status_t(value.Status)
	result.has_bound = C.int32_t(boolInt(value.HasBound))
	result.distance_bound = C.double(value.DistanceBound)
	result.full_period = C.int32_t(boolInt(value.FullPeriod))
	return result
}

func goCurve2dSupportResult(value C.cgl_curve2d_support_result_t) Curve2dSupportResult {
	var result Curve2dSupportResult
	result.Status = Curve2dSupportStatus(value.status)
	result.HasBound = (value.has_bound != 0)
	result.DistanceBound = float64(value.distance_bound)
	result.FullPeriod = (value.full_period != 0)
	return result
}

// Curve2dTrimmedCreateInfo: versioned create-info struct for a trimmed 2D curve.
type Curve2dTrimmedCreateInfo struct {
	// Graph-local 2D-curve ID of the curve to trim; read only during the call.
	Basis Curve2dId
	// Start parameter in the basis parameter domain. Default 0.0.
	UFirst float64
	// End parameter in the basis parameter domain; must be > u_first. Default 1.0.
	ULast float64
	// 1 = same orientation as basis, -1 = reversed; other values are CGL_INVALID_ARGUMENT. Default 1.
	Sense int32
}

func cCurve2dTrimmedCreateInfo(value Curve2dTrimmedCreateInfo) C.cgl_curve2d_trimmed_create_info_t {
	var result C.cgl_curve2d_trimmed_create_info_t
	C.cgl_curve2d_trimmed_create_info_init(&result)
	result.basis = cCurve2dId(value.Basis)
	result.u_first = C.double(value.UFirst)
	result.u_last = C.double(value.ULast)
	result.sense = C.int32_t(value.Sense)
	return result
}

func goCurve2dTrimmedCreateInfo(value C.cgl_curve2d_trimmed_create_info_t) Curve2dTrimmedCreateInfo {
	var result Curve2dTrimmedCreateInfo
	result.Basis = goCurve2dId(value.basis)
	result.UFirst = float64(value.u_first)
	result.ULast = float64(value.u_last)
	result.Sense = int32(value.sense)
	return result
}

// DefaultCurve2dTrimmedCreateInfo returns the record as the native initializer sets it.
func DefaultCurve2dTrimmedCreateInfo() Curve2dTrimmedCreateInfo {
	var native C.cgl_curve2d_trimmed_create_info_t
	C.cgl_curve2d_trimmed_create_info_init(&native)
	return goCurve2dTrimmedCreateInfo(native)
}

// CurveAirfoilNaca4Info: versioned create-info for a NACA 4-digit airfoil profile curve.
type CurveAirfoilNaca4Info struct {
	// Maximum camber as a chord fraction; >= 0. Default 0.0.
	MaxCamber float64
	// Position of maximum camber as a chord fraction in [0,1]. Default 0.0.
	CamberPosition float64
	// Maximum thickness as a chord fraction; > 0. Default 0.12.
	Thickness float64
	// Chord length in model units; > 0. Default 1.0.
	ChordLength float64
	// Number of samples per side; >= 5. Default 50.
	PointCount uint
	// Uses the finite trailing-edge coefficient. Default false.
	FiniteTrailingEdge bool
	// Minimum B-spline degree used for the fit; >= 1. Default 3.
	DegreeMin int32
	// Maximum B-spline degree used for the fit; >= degree_min. Default 8.
	DegreeMax int32
	// Approximation tolerance in model units; >= 0. Default 1.0e-5.
	Tolerance float64
}

func cCurveAirfoilNaca4Info(value CurveAirfoilNaca4Info) C.cgl_curve_airfoil_naca4_info_t {
	var result C.cgl_curve_airfoil_naca4_info_t
	C.cgl_curve_airfoil_naca4_info_init(&result)
	result.max_camber = C.double(value.MaxCamber)
	result.camber_position = C.double(value.CamberPosition)
	result.thickness = C.double(value.Thickness)
	result.chord_length = C.double(value.ChordLength)
	result.point_count = C.size_t(value.PointCount)
	result.finite_trailing_edge = C.int32_t(boolInt(value.FiniteTrailingEdge))
	result.degree_min = C.int32_t(value.DegreeMin)
	result.degree_max = C.int32_t(value.DegreeMax)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goCurveAirfoilNaca4Info(value C.cgl_curve_airfoil_naca4_info_t) CurveAirfoilNaca4Info {
	var result CurveAirfoilNaca4Info
	result.MaxCamber = float64(value.max_camber)
	result.CamberPosition = float64(value.camber_position)
	result.Thickness = float64(value.thickness)
	result.ChordLength = float64(value.chord_length)
	result.PointCount = uint(value.point_count)
	result.FiniteTrailingEdge = (value.finite_trailing_edge != 0)
	result.DegreeMin = int32(value.degree_min)
	result.DegreeMax = int32(value.degree_max)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultCurveAirfoilNaca4Info returns the record as the native initializer sets it.
func DefaultCurveAirfoilNaca4Info() CurveAirfoilNaca4Info {
	var native C.cgl_curve_airfoil_naca4_info_t
	C.cgl_curve_airfoil_naca4_info_init(&native)
	return goCurveAirfoilNaca4Info(native)
}

// CurveApproximatedInfo: versioned create-info struct for curve approximation (fitting).
type CurveApproximatedInfo struct {
	Points []Point3
	// Minimum degree for the B-spline; >= 1. Default 1.
	DegreeMin int32
	// Maximum degree for the B-spline; >= degree_min. Default 3.
	DegreeMax int32
	// Maximum 3D deviation in model units; >= 0. Default 1.0e-3. The fit is never periodic.
	Tolerance float64
}

func cCurveApproximatedInfo(value CurveApproximatedInfo, ar *arena) C.cgl_curve_approximated_info_t {
	var result C.cgl_curve_approximated_info_t
	C.cgl_curve_approximated_info_init(&result)
	result.degree_min = C.int32_t(value.DegreeMin)
	result.degree_max = C.int32_t(value.DegreeMax)
	result.tolerance = C.double(value.Tolerance)
	nPointCount := ar.deriveCount("PointCount", []arrayShape{{len(value.Points), 1, 0}})
	result.point_count = C.size_t(nPointCount)
	vPoints := make([]C.cgl_point3_t, len(value.Points))
	for i := range value.Points {
		vPoints[i] = cPoint3(value.Points[i])
	}
	ar.expect("Points", len(vPoints), nPointCount*1+0, false)
	if len(vPoints) > 0 {
		ar.pin(&vPoints[0])
		result.points = &vPoints[0]
	}
	return result
}

func goCurveApproximatedInfo(value C.cgl_curve_approximated_info_t) CurveApproximatedInfo {
	var result CurveApproximatedInfo
	result.DegreeMin = int32(value.degree_min)
	result.DegreeMax = int32(value.degree_max)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultCurveApproximatedInfo returns the record as the native initializer sets it.
func DefaultCurveApproximatedInfo() CurveApproximatedInfo {
	var native C.cgl_curve_approximated_info_t
	C.cgl_curve_approximated_info_init(&native)
	return goCurveApproximatedInfo(native)
}

// CurveBezierCreateInfo: versioned create-info struct for Bezier curve construction.
type CurveBezierCreateInfo struct {
	Poles   []Point3
	Weights []float64
}

func cCurveBezierCreateInfo(value CurveBezierCreateInfo, ar *arena) C.cgl_curve_bezier_create_info_t {
	var result C.cgl_curve_bezier_create_info_t
	C.cgl_curve_bezier_create_info_init(&result)
	nPoleCount := ar.deriveCount("PoleCount", []arrayShape{{len(value.Poles), 1, 0}, {len(value.Weights), 1, 0}})
	result.pole_count = C.size_t(nPoleCount)
	vPoles := make([]C.cgl_point3_t, len(value.Poles))
	for i := range value.Poles {
		vPoles[i] = cPoint3(value.Poles[i])
	}
	ar.expect("Poles", len(vPoles), nPoleCount*1+0, false)
	if len(vPoles) > 0 {
		ar.pin(&vPoles[0])
		result.poles = &vPoles[0]
	}
	vWeights := make([]C.double, len(value.Weights))
	for i := range value.Weights {
		vWeights[i] = C.double(value.Weights[i])
	}
	ar.expect("Weights", len(vWeights), nPoleCount*1+0, true)
	if len(vWeights) > 0 {
		ar.pin(&vWeights[0])
		result.weights = &vWeights[0]
	}
	return result
}

func goCurveBezierCreateInfo(value C.cgl_curve_bezier_create_info_t) CurveBezierCreateInfo {
	var result CurveBezierCreateInfo
	return result
}

// DefaultCurveBezierCreateInfo returns the record as the native initializer sets it.
func DefaultCurveBezierCreateInfo() CurveBezierCreateInfo {
	var native C.cgl_curve_bezier_create_info_t
	C.cgl_curve_bezier_create_info_init(&native)
	return goCurveBezierCreateInfo(native)
}

// NewCurveBezierCreateInfo sets the required fields and keeps the defaults for the rest.
func NewCurveBezierCreateInfo(poles []Point3) CurveBezierCreateInfo {
	result := DefaultCurveBezierCreateInfo()
	result.Poles = poles
	return result
}

// CurveBezier: complete fixed-size description of a Bezier curve definition.
type CurveBezier struct {
	// Polynomial degree.
	Degree int32
	// 0 for polynomial, 1 for rational.
	IsRational bool
	// Number of poles and, when rational, weights.
	PoleCount uint
}

func cCurveBezier(value CurveBezier) C.cgl_curve_bezier_t {
	var result C.cgl_curve_bezier_t
	result.degree = C.int32_t(value.Degree)
	result.is_rational = C.int32_t(boolInt(value.IsRational))
	result.pole_count = C.size_t(value.PoleCount)
	return result
}

func goCurveBezier(value C.cgl_curve_bezier_t) CurveBezier {
	var result CurveBezier
	result.Degree = int32(value.degree)
	result.IsRational = (value.is_rational != 0)
	result.PoleCount = uint(value.pole_count)
	return result
}

// CurveBsplineCreateInfo: versioned create-info struct for B-spline curve construction.
type CurveBsplineCreateInfo struct {
	Poles          []Point3
	Weights        []float64
	Knots          []float64
	Multiplicities []int32
	// Polynomial degree; must be >= 1.
	Degree int32
	// 0 = non-periodic; 1 = periodic.
	IsPeriodic bool
}

func cCurveBsplineCreateInfo(value CurveBsplineCreateInfo, ar *arena) C.cgl_curve_bspline_create_info_t {
	var result C.cgl_curve_bspline_create_info_t
	C.cgl_curve_bspline_create_info_init(&result)
	result.degree = C.int32_t(value.Degree)
	result.is_periodic = C.int32_t(boolInt(value.IsPeriodic))
	nPoleCount := ar.deriveCount("PoleCount", []arrayShape{{len(value.Poles), 1, 0}, {len(value.Weights), 1, 0}})
	result.pole_count = C.size_t(nPoleCount)
	nKnotCount := ar.deriveCount("KnotCount", []arrayShape{{len(value.Knots), 1, 0}, {len(value.Multiplicities), 1, 0}})
	result.knot_count = C.size_t(nKnotCount)
	vPoles := make([]C.cgl_point3_t, len(value.Poles))
	for i := range value.Poles {
		vPoles[i] = cPoint3(value.Poles[i])
	}
	ar.expect("Poles", len(vPoles), nPoleCount*1+0, false)
	if len(vPoles) > 0 {
		ar.pin(&vPoles[0])
		result.poles = &vPoles[0]
	}
	vWeights := make([]C.double, len(value.Weights))
	for i := range value.Weights {
		vWeights[i] = C.double(value.Weights[i])
	}
	ar.expect("Weights", len(vWeights), nPoleCount*1+0, true)
	if len(vWeights) > 0 {
		ar.pin(&vWeights[0])
		result.weights = &vWeights[0]
	}
	vKnots := make([]C.double, len(value.Knots))
	for i := range value.Knots {
		vKnots[i] = C.double(value.Knots[i])
	}
	ar.expect("Knots", len(vKnots), nKnotCount*1+0, false)
	if len(vKnots) > 0 {
		ar.pin(&vKnots[0])
		result.knots = &vKnots[0]
	}
	vMultiplicities := make([]C.int32_t, len(value.Multiplicities))
	for i := range value.Multiplicities {
		vMultiplicities[i] = C.int32_t(value.Multiplicities[i])
	}
	ar.expect("Multiplicities", len(vMultiplicities), nKnotCount*1+0, false)
	if len(vMultiplicities) > 0 {
		ar.pin(&vMultiplicities[0])
		result.multiplicities = &vMultiplicities[0]
	}
	return result
}

func goCurveBsplineCreateInfo(value C.cgl_curve_bspline_create_info_t) CurveBsplineCreateInfo {
	var result CurveBsplineCreateInfo
	result.Degree = int32(value.degree)
	result.IsPeriodic = (value.is_periodic != 0)
	return result
}

// DefaultCurveBsplineCreateInfo returns the record as the native initializer sets it.
func DefaultCurveBsplineCreateInfo() CurveBsplineCreateInfo {
	var native C.cgl_curve_bspline_create_info_t
	C.cgl_curve_bspline_create_info_init(&native)
	return goCurveBsplineCreateInfo(native)
}

// NewCurveBsplineCreateInfo sets the required fields and keeps the defaults for the rest.
func NewCurveBsplineCreateInfo(poles []Point3, knots []float64, multiplicities []int32, degree int32) CurveBsplineCreateInfo {
	result := DefaultCurveBsplineCreateInfo()
	result.Poles = poles
	result.Knots = knots
	result.Multiplicities = multiplicities
	result.Degree = degree
	return result
}

// CurveBspline: complete fixed-size description of a B-spline curve definition.
type CurveBspline struct {
	// Polynomial degree.
	Degree int32
	// 0 for polynomial, 1 for rational.
	IsRational bool
	// 0 for non-periodic, 1 for periodic.
	IsPeriodic bool
	// Number of poles and, when rational, weights.
	PoleCount uint
	// Number of distinct knots and multiplicities.
	KnotCount uint
}

func cCurveBspline(value CurveBspline) C.cgl_curve_bspline_t {
	var result C.cgl_curve_bspline_t
	result.degree = C.int32_t(value.Degree)
	result.is_rational = C.int32_t(boolInt(value.IsRational))
	result.is_periodic = C.int32_t(boolInt(value.IsPeriodic))
	result.pole_count = C.size_t(value.PoleCount)
	result.knot_count = C.size_t(value.KnotCount)
	return result
}

func goCurveBspline(value C.cgl_curve_bspline_t) CurveBspline {
	var result CurveBspline
	result.Degree = int32(value.degree)
	result.IsRational = (value.is_rational != 0)
	result.IsPeriodic = (value.is_periodic != 0)
	result.PoleCount = uint(value.pole_count)
	result.KnotCount = uint(value.knot_count)
	return result
}

// CurveCurveExtremum: one extremum between two 3D curves.
type CurveCurveExtremum struct {
	// Point on the first curve.
	PointA Point3
	// Point on the second curve.
	PointB Point3
	// Parameter of point_a on the first curve.
	ParamA float64
	// Parameter of point_b on the second curve.
	ParamB float64
	// Distance between the two points; >= 0.
	Distance float64
}

func cCurveCurveExtremum(value CurveCurveExtremum) C.cgl_curve_curve_extremum_t {
	var result C.cgl_curve_curve_extremum_t
	result.point_a = cPoint3(value.PointA)
	result.point_b = cPoint3(value.PointB)
	result.param_a = C.double(value.ParamA)
	result.param_b = C.double(value.ParamB)
	result.distance = C.double(value.Distance)
	return result
}

func goCurveCurveExtremum(value C.cgl_curve_curve_extremum_t) CurveCurveExtremum {
	var result CurveCurveExtremum
	result.PointA = goPoint3(value.point_a)
	result.PointB = goPoint3(value.point_b)
	result.ParamA = float64(value.param_a)
	result.ParamB = float64(value.param_b)
	result.Distance = float64(value.distance)
	return result
}

// CurveD1Result: point and first derivative returned by 3D-curve D1 evaluation.
type CurveD1Result struct {
	// Point on the curve.
	Point Point3
	// First derivative with respect to the curve parameter.
	D1 Vector3
}

func cCurveD1Result(value CurveD1Result) C.cgl_curve_d1_result_t {
	var result C.cgl_curve_d1_result_t
	result.point = cPoint3(value.Point)
	result.d1 = cVector3(value.D1)
	return result
}

func goCurveD1Result(value C.cgl_curve_d1_result_t) CurveD1Result {
	var result CurveD1Result
	result.Point = goPoint3(value.point)
	result.D1 = goVector3(value.d1)
	return result
}

// CurveD2Result: point, first derivative, and second derivative from 3D-curve D2 evaluation.
type CurveD2Result struct {
	// Point on the curve.
	Point Point3
	// First derivative with respect to the curve parameter.
	D1 Vector3
	// Second derivative with respect to the curve parameter.
	D2 Vector3
}

func cCurveD2Result(value CurveD2Result) C.cgl_curve_d2_result_t {
	var result C.cgl_curve_d2_result_t
	result.point = cPoint3(value.Point)
	result.d1 = cVector3(value.D1)
	result.d2 = cVector3(value.D2)
	return result
}

func goCurveD2Result(value C.cgl_curve_d2_result_t) CurveD2Result {
	var result CurveD2Result
	result.Point = goPoint3(value.point)
	result.D1 = goVector3(value.d1)
	result.D2 = goVector3(value.d2)
	return result
}

// CurveHelixCreateInfo: versioned create-info struct for helical B-spline curve construction.
type CurveHelixCreateInfo struct {
	// Local right-handed frame; Z is the helix axis. Default CGL_AXIS2_PLACEMENT_INIT.
	Placement Axis2Placement
	// Start angle in radians from placement X. Default 0.
	StartAngle float64
	// End angle in radians; must be greater than start_angle. Default 2*pi.
	EndAngle float64
	// Axial advance per revolution along placement Z in model units; non-zero. Negative pitch advances toward -Z. Default 1.
	Pitch float64
	// Radius at start_angle in model units; strictly positive. Default 1.
	Radius float64
	// Cone half-angle in radians, strictly within (-pi/2, pi/2). Default 0.
	TaperAngle float64
	// Reverses rotation sense about +Z to clockwise when looking down +Z toward the origin. Default false.
	Clockwise bool
	// Required B-spline continuity: C0, C1, or C2. Default C2.
	Continuity Continuity
	// Maximum B-spline degree; at least 1. Default 8.
	MaxDegree int32
	// Maximum B-spline spans per turn; at least 1. Default 16.
	MaxSpans int32
	// Positive approximation tolerance in model units. Default 1e-6.
	Tolerance float64
}

func cCurveHelixCreateInfo(value CurveHelixCreateInfo) C.cgl_curve_helix_create_info_t {
	var result C.cgl_curve_helix_create_info_t
	C.cgl_curve_helix_create_info_init(&result)
	result.placement = cAxis2Placement(value.Placement)
	result.start_angle = C.double(value.StartAngle)
	result.end_angle = C.double(value.EndAngle)
	result.pitch = C.double(value.Pitch)
	result.radius = C.double(value.Radius)
	result.taper_angle = C.double(value.TaperAngle)
	result.clockwise = C.int32_t(boolInt(value.Clockwise))
	result.continuity = C.cgl_continuity_t(value.Continuity)
	result.max_degree = C.int32_t(value.MaxDegree)
	result.max_spans = C.int32_t(value.MaxSpans)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goCurveHelixCreateInfo(value C.cgl_curve_helix_create_info_t) CurveHelixCreateInfo {
	var result CurveHelixCreateInfo
	result.Placement = goAxis2Placement(value.placement)
	result.StartAngle = float64(value.start_angle)
	result.EndAngle = float64(value.end_angle)
	result.Pitch = float64(value.pitch)
	result.Radius = float64(value.radius)
	result.TaperAngle = float64(value.taper_angle)
	result.Clockwise = (value.clockwise != 0)
	result.Continuity = Continuity(value.continuity)
	result.MaxDegree = int32(value.max_degree)
	result.MaxSpans = int32(value.max_spans)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultCurveHelixCreateInfo returns the record as the native initializer sets it.
func DefaultCurveHelixCreateInfo() CurveHelixCreateInfo {
	var native C.cgl_curve_helix_create_info_t
	C.cgl_curve_helix_create_info_init(&native)
	return goCurveHelixCreateInfo(native)
}

// CurveId: graph-local identity of a standalone 3D curve.
type CurveId struct {
	// Dense graph-local 3D-curve index; UINT32_MAX is invalid.
	Index uint32
}

func cCurveId(value CurveId) C.cgl_curve_id_t {
	var result C.cgl_curve_id_t
	result.index = C.uint32_t(value.Index)
	return result
}

func goCurveId(value C.cgl_curve_id_t) CurveId {
	var result CurveId
	result.Index = uint32(value.index)
	return result
}

// IsValid reports whether the ID is not the invalid value.
func (id CurveId) IsValid() bool { return id.Index != 4294967295 }

// InvalidCurveId is the nominal invalid ID; no graph produces it.
var InvalidCurveId = CurveId{Index: 4294967295}

// CurveInterpolatedInfo: versioned create-info struct for curve interpolation.
type CurveInterpolatedInfo struct {
	Points []Point3
	// 0 = non-periodic; 1 = periodic.
	IsPeriodic bool
	// Minimum separation of consecutive points, in model units; >= 0. Default 0.0.
	Tolerance float64
}

func cCurveInterpolatedInfo(value CurveInterpolatedInfo, ar *arena) C.cgl_curve_interpolated_info_t {
	var result C.cgl_curve_interpolated_info_t
	C.cgl_curve_interpolated_info_init(&result)
	result.is_periodic = C.int32_t(boolInt(value.IsPeriodic))
	result.tolerance = C.double(value.Tolerance)
	nPointCount := ar.deriveCount("PointCount", []arrayShape{{len(value.Points), 1, 0}})
	result.point_count = C.size_t(nPointCount)
	vPoints := make([]C.cgl_point3_t, len(value.Points))
	for i := range value.Points {
		vPoints[i] = cPoint3(value.Points[i])
	}
	ar.expect("Points", len(vPoints), nPointCount*1+0, false)
	if len(vPoints) > 0 {
		ar.pin(&vPoints[0])
		result.points = &vPoints[0]
	}
	return result
}

func goCurveInterpolatedInfo(value C.cgl_curve_interpolated_info_t) CurveInterpolatedInfo {
	var result CurveInterpolatedInfo
	result.IsPeriodic = (value.is_periodic != 0)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultCurveInterpolatedInfo returns the record as the native initializer sets it.
func DefaultCurveInterpolatedInfo() CurveInterpolatedInfo {
	var native C.cgl_curve_interpolated_info_t
	C.cgl_curve_interpolated_info_init(&native)
	return goCurveInterpolatedInfo(native)
}

// CurveOffsetCreateInfo: versioned create-info struct for an offset curve.
type CurveOffsetCreateInfo struct {
	// Curve to offset; the new curve stores its own copy.
	Basis CurveId
	// Reference direction; normalized to unit length. Default {0,0,1}.
	OffsetDir Vector3
	// Signed offset distance in model units. Default 0.0.
	Offset float64
}

func cCurveOffsetCreateInfo(value CurveOffsetCreateInfo) C.cgl_curve_offset_create_info_t {
	var result C.cgl_curve_offset_create_info_t
	C.cgl_curve_offset_create_info_init(&result)
	result.basis = cCurveId(value.Basis)
	result.offset_dir = cVector3(value.OffsetDir)
	result.offset = C.double(value.Offset)
	return result
}

func goCurveOffsetCreateInfo(value C.cgl_curve_offset_create_info_t) CurveOffsetCreateInfo {
	var result CurveOffsetCreateInfo
	result.Basis = goCurveId(value.basis)
	result.OffsetDir = goVector3(value.offset_dir)
	result.Offset = float64(value.offset)
	return result
}

// DefaultCurveOffsetCreateInfo returns the record as the native initializer sets it.
func DefaultCurveOffsetCreateInfo() CurveOffsetCreateInfo {
	var native C.cgl_curve_offset_create_info_t
	C.cgl_curve_offset_create_info_init(&native)
	return goCurveOffsetCreateInfo(native)
}

// CurveSubject: non-owning selector for a supplemental 3D curve or an Edge's curve use.
type CurveSubject struct {
	// CGL_CURVE_SUBJECT_CURVE or CGL_CURVE_SUBJECT_EDGE.
	Kind uint32
	// Graph-local definition or Edge index; UINT32_MAX is invalid.
	Index uint32
}

func cCurveSubject(value CurveSubject) C.cgl_curve_subject_t {
	var result C.cgl_curve_subject_t
	result.kind = C.uint32_t(value.Kind)
	result.index = C.uint32_t(value.Index)
	return result
}

func goCurveSubject(value C.cgl_curve_subject_t) CurveSubject {
	var result CurveSubject
	result.Kind = uint32(value.kind)
	result.Index = uint32(value.index)
	return result
}

// CurveSurfaceExtremum: one extremum between a 3D curve and a surface.
type CurveSurfaceExtremum struct {
	// Point on the curve.
	CurvePoint Point3
	// Point on the surface.
	SurfacePoint Point3
	// Curve parameter of curve_point.
	CurveParam float64
	// Surface U parameter of surface_point.
	SurfaceU float64
	// Surface V parameter of surface_point.
	SurfaceV float64
	// Distance between the two points; >= 0.
	Distance float64
}

func cCurveSurfaceExtremum(value CurveSurfaceExtremum) C.cgl_curve_surface_extremum_t {
	var result C.cgl_curve_surface_extremum_t
	result.curve_point = cPoint3(value.CurvePoint)
	result.surface_point = cPoint3(value.SurfacePoint)
	result.curve_param = C.double(value.CurveParam)
	result.surface_u = C.double(value.SurfaceU)
	result.surface_v = C.double(value.SurfaceV)
	result.distance = C.double(value.Distance)
	return result
}

func goCurveSurfaceExtremum(value C.cgl_curve_surface_extremum_t) CurveSurfaceExtremum {
	var result CurveSurfaceExtremum
	result.CurvePoint = goPoint3(value.curve_point)
	result.SurfacePoint = goPoint3(value.surface_point)
	result.CurveParam = float64(value.curve_param)
	result.SurfaceU = float64(value.surface_u)
	result.SurfaceV = float64(value.surface_v)
	result.Distance = float64(value.distance)
	return result
}

// CurveTrimmedCreateInfo: versioned create-info struct for a trimmed 3D curve.
type CurveTrimmedCreateInfo struct {
	// Graph-local 3D-curve ID of the curve to trim; read only during the call.
	Basis CurveId
	// Start parameter in the basis parameter domain. Default 0.0.
	UFirst float64
	// End parameter in the basis parameter domain; must be > u_first. Default 1.0.
	ULast float64
	// 1 = same orientation as basis, -1 = reversed; other values are CGL_INVALID_ARGUMENT. Default 1.
	Sense int32
}

func cCurveTrimmedCreateInfo(value CurveTrimmedCreateInfo) C.cgl_curve_trimmed_create_info_t {
	var result C.cgl_curve_trimmed_create_info_t
	C.cgl_curve_trimmed_create_info_init(&result)
	result.basis = cCurveId(value.Basis)
	result.u_first = C.double(value.UFirst)
	result.u_last = C.double(value.ULast)
	result.sense = C.int32_t(value.Sense)
	return result
}

func goCurveTrimmedCreateInfo(value C.cgl_curve_trimmed_create_info_t) CurveTrimmedCreateInfo {
	var result CurveTrimmedCreateInfo
	result.Basis = goCurveId(value.basis)
	result.UFirst = float64(value.u_first)
	result.ULast = float64(value.u_last)
	result.Sense = int32(value.sense)
	return result
}

// DefaultCurveTrimmedCreateInfo returns the record as the native initializer sets it.
func DefaultCurveTrimmedCreateInfo() CurveTrimmedCreateInfo {
	var native C.cgl_curve_trimmed_create_info_t
	C.cgl_curve_trimmed_create_info_init(&native)
	return goCurveTrimmedCreateInfo(native)
}

// Direction2: 2D unit-direction vector.
type Direction2 struct {
	// X component (normalized).
	X float64
	// Y component (normalized).
	Y float64
}

func cDirection2(value Direction2) C.cgl_direction2_t {
	var result C.cgl_direction2_t
	result.x = C.double(value.X)
	result.y = C.double(value.Y)
	return result
}

func goDirection2(value C.cgl_direction2_t) Direction2 {
	var result Direction2
	result.X = float64(value.x)
	result.Y = float64(value.y)
	return result
}

// Direction3: 3D unit-direction vector.
type Direction3 struct {
	// X component (normalized).
	X float64
	// Y component (normalized).
	Y float64
	// Z component (normalized).
	Z float64
}

func cDirection3(value Direction3) C.cgl_direction3_t {
	var result C.cgl_direction3_t
	result.x = C.double(value.X)
	result.y = C.double(value.Y)
	result.z = C.double(value.Z)
	return result
}

func goDirection3(value C.cgl_direction3_t) Direction3 {
	var result Direction3
	result.X = float64(value.x)
	result.Y = float64(value.y)
	result.Z = float64(value.z)
	return result
}

// Geom2dCircle: 2D circle data - axis-2d frame (center, x-direction) plus radius.
type Geom2dCircle struct {
	// Circle center and X-direction.
	Position Axis2Placement2d
	// Circle radius; must be > 0.
	Radius float64
}

func cGeom2dCircle(value Geom2dCircle) C.cgl_geom2d_circle_t {
	var result C.cgl_geom2d_circle_t
	result.position = cAxis2Placement2d(value.Position)
	result.radius = C.double(value.Radius)
	return result
}

func goGeom2dCircle(value C.cgl_geom2d_circle_t) Geom2dCircle {
	var result Geom2dCircle
	result.Position = goAxis2Placement2d(value.position)
	result.Radius = float64(value.radius)
	return result
}

// Geom2dEllipse: 2D ellipse data - axis-2d frame plus major and minor radii.
type Geom2dEllipse struct {
	// Ellipse center and orientation.
	Position Axis2Placement2d
	// Semi-major axis length.
	MajorRadius float64
	// Semi-minor axis length.
	MinorRadius float64
}

func cGeom2dEllipse(value Geom2dEllipse) C.cgl_geom2d_ellipse_t {
	var result C.cgl_geom2d_ellipse_t
	result.position = cAxis2Placement2d(value.Position)
	result.major_radius = C.double(value.MajorRadius)
	result.minor_radius = C.double(value.MinorRadius)
	return result
}

func goGeom2dEllipse(value C.cgl_geom2d_ellipse_t) Geom2dEllipse {
	var result Geom2dEllipse
	result.Position = goAxis2Placement2d(value.position)
	result.MajorRadius = float64(value.major_radius)
	result.MinorRadius = float64(value.minor_radius)
	return result
}

// Geom2dHyperbola: 2D hyperbola data: axis-2d frame plus real and imaginary semi-axes.
type Geom2dHyperbola struct {
	// Hyperbola center and orientation.
	Position Axis2Placement2d
	// Real semi-axis length.
	MajorRadius float64
	// Imaginary semi-axis length.
	MinorRadius float64
}

func cGeom2dHyperbola(value Geom2dHyperbola) C.cgl_geom2d_hyperbola_t {
	var result C.cgl_geom2d_hyperbola_t
	result.position = cAxis2Placement2d(value.Position)
	result.major_radius = C.double(value.MajorRadius)
	result.minor_radius = C.double(value.MinorRadius)
	return result
}

func goGeom2dHyperbola(value C.cgl_geom2d_hyperbola_t) Geom2dHyperbola {
	var result Geom2dHyperbola
	result.Position = goAxis2Placement2d(value.position)
	result.MajorRadius = float64(value.major_radius)
	result.MinorRadius = float64(value.minor_radius)
	return result
}

// Geom2dLine: 2D infinite line data - origin and unit direction in the 2D plane.
type Geom2dLine struct {
	// Origin and direction of the 2D line.
	Position Axis2Placement2d
}

func cGeom2dLine(value Geom2dLine) C.cgl_geom2d_line_t {
	var result C.cgl_geom2d_line_t
	result.position = cAxis2Placement2d(value.Position)
	return result
}

func goGeom2dLine(value C.cgl_geom2d_line_t) Geom2dLine {
	var result Geom2dLine
	result.Position = goAxis2Placement2d(value.position)
	return result
}

// Geom2dParabola: 2D parabola data - axis-2d frame plus focal length.
type Geom2dParabola struct {
	// Parabola vertex and orientation.
	Position Axis2Placement2d
	// Focal length; must be > 0.
	FocalLength float64
}

func cGeom2dParabola(value Geom2dParabola) C.cgl_geom2d_parabola_t {
	var result C.cgl_geom2d_parabola_t
	result.position = cAxis2Placement2d(value.Position)
	result.focal_length = C.double(value.FocalLength)
	return result
}

func goGeom2dParabola(value C.cgl_geom2d_parabola_t) Geom2dParabola {
	var result Geom2dParabola
	result.Position = goAxis2Placement2d(value.position)
	result.FocalLength = float64(value.focal_length)
	return result
}

// GeomCircle: 3D circle data - axis-2 frame (center, normal, x-direction reference) plus radius.
type GeomCircle struct {
	// Circle plane and orientation.
	Position Axis2Placement
	// Circle radius; must be > 0.
	Radius float64
}

func cGeomCircle(value GeomCircle) C.cgl_geom_circle_t {
	var result C.cgl_geom_circle_t
	result.position = cAxis2Placement(value.Position)
	result.radius = C.double(value.Radius)
	return result
}

func goGeomCircle(value C.cgl_geom_circle_t) GeomCircle {
	var result GeomCircle
	result.Position = goAxis2Placement(value.position)
	result.Radius = float64(value.radius)
	return result
}

// GeomConicalSurface: conical surface data - a 3-axis frame, a half-angle and the radius at the
// reference circle.
type GeomConicalSurface struct {
	// Cone axis and origin.
	Position Axis3Placement
	// Half-opening angle (radians).
	SemiAngle float64
	// Radius at the reference circle.
	Radius float64
}

func cGeomConicalSurface(value GeomConicalSurface) C.cgl_geom_conical_surface_t {
	var result C.cgl_geom_conical_surface_t
	result.position = cAxis3Placement(value.Position)
	result.semi_angle = C.double(value.SemiAngle)
	result.radius = C.double(value.Radius)
	return result
}

func goGeomConicalSurface(value C.cgl_geom_conical_surface_t) GeomConicalSurface {
	var result GeomConicalSurface
	result.Position = goAxis3Placement(value.position)
	result.SemiAngle = float64(value.semi_angle)
	result.Radius = float64(value.radius)
	return result
}

// GeomCylindricalSurface: cylindrical surface data - a 3-axis frame plus radius.
type GeomCylindricalSurface struct {
	// Axis and origin of the cylinder.
	Position Axis3Placement
	// Cylinder radius; must be > 0.
	Radius float64
}

func cGeomCylindricalSurface(value GeomCylindricalSurface) C.cgl_geom_cylindrical_surface_t {
	var result C.cgl_geom_cylindrical_surface_t
	result.position = cAxis3Placement(value.Position)
	result.radius = C.double(value.Radius)
	return result
}

func goGeomCylindricalSurface(value C.cgl_geom_cylindrical_surface_t) GeomCylindricalSurface {
	var result GeomCylindricalSurface
	result.Position = goAxis3Placement(value.position)
	result.Radius = float64(value.radius)
	return result
}

// GeomEllipse: 3D ellipse data - axis-2 frame plus major and minor radii.
type GeomEllipse struct {
	// Ellipse plane and orientation.
	Position Axis2Placement
	// Semi-major axis length.
	MajorRadius float64
	// Semi-minor axis length.
	MinorRadius float64
}

func cGeomEllipse(value GeomEllipse) C.cgl_geom_ellipse_t {
	var result C.cgl_geom_ellipse_t
	result.position = cAxis2Placement(value.Position)
	result.major_radius = C.double(value.MajorRadius)
	result.minor_radius = C.double(value.MinorRadius)
	return result
}

func goGeomEllipse(value C.cgl_geom_ellipse_t) GeomEllipse {
	var result GeomEllipse
	result.Position = goAxis2Placement(value.position)
	result.MajorRadius = float64(value.major_radius)
	result.MinorRadius = float64(value.minor_radius)
	return result
}

// GeomHyperbola: 3D hyperbola data: axis-2 frame plus real and imaginary semi-axes.
type GeomHyperbola struct {
	// Hyperbola plane and orientation.
	Position Axis2Placement
	// Real semi-axis length.
	MajorRadius float64
	// Imaginary semi-axis length.
	MinorRadius float64
}

func cGeomHyperbola(value GeomHyperbola) C.cgl_geom_hyperbola_t {
	var result C.cgl_geom_hyperbola_t
	result.position = cAxis2Placement(value.Position)
	result.major_radius = C.double(value.MajorRadius)
	result.minor_radius = C.double(value.MinorRadius)
	return result
}

func goGeomHyperbola(value C.cgl_geom_hyperbola_t) GeomHyperbola {
	var result GeomHyperbola
	result.Position = goAxis2Placement(value.position)
	result.MajorRadius = float64(value.major_radius)
	result.MinorRadius = float64(value.minor_radius)
	return result
}

// GeomParabola: 3D parabola data - axis-2 frame plus focal length.
type GeomParabola struct {
	// Parabola plane and orientation.
	Position Axis2Placement
	// Focal length (distance apex to focus).
	FocalLength float64
}

func cGeomParabola(value GeomParabola) C.cgl_geom_parabola_t {
	var result C.cgl_geom_parabola_t
	result.position = cAxis2Placement(value.Position)
	result.focal_length = C.double(value.FocalLength)
	return result
}

func goGeomParabola(value C.cgl_geom_parabola_t) GeomParabola {
	var result GeomParabola
	result.Position = goAxis2Placement(value.position)
	result.FocalLength = float64(value.focal_length)
	return result
}

// GeomPlane: plane data - a 3-axis frame defining the plane origin and orientation.
type GeomPlane struct {
	// Plane origin and axis directions.
	Position Axis3Placement
}

func cGeomPlane(value GeomPlane) C.cgl_geom_plane_t {
	var result C.cgl_geom_plane_t
	result.position = cAxis3Placement(value.Position)
	return result
}

func goGeomPlane(value C.cgl_geom_plane_t) GeomPlane {
	var result GeomPlane
	result.Position = goAxis3Placement(value.position)
	return result
}

// DefaultGeomPlane returns the row with the catalog defaults; the zero value differs.
func DefaultGeomPlane() GeomPlane {
	return GeomPlane{Position: Axis3Placement{XDir: Direction3{X: 1.0}, YDir: Direction3{Y: 1.0}, ZDir: Direction3{Z: 1.0}}}
}

// GeomSphericalSurface: spherical surface data - a 3-axis frame plus radius.
type GeomSphericalSurface struct {
	// Sphere center and axis directions.
	Position Axis3Placement
	// Sphere radius; must be > 0.
	Radius float64
}

func cGeomSphericalSurface(value GeomSphericalSurface) C.cgl_geom_spherical_surface_t {
	var result C.cgl_geom_spherical_surface_t
	result.position = cAxis3Placement(value.Position)
	result.radius = C.double(value.Radius)
	return result
}

func goGeomSphericalSurface(value C.cgl_geom_spherical_surface_t) GeomSphericalSurface {
	var result GeomSphericalSurface
	result.Position = goAxis3Placement(value.position)
	result.Radius = float64(value.radius)
	return result
}

// GeomToroidalSurface: toroidal surface data - a 3-axis frame plus major and minor radii.
type GeomToroidalSurface struct {
	// Torus center and axis directions.
	Position Axis3Placement
	// Distance from center to tube center.
	MajorRadius float64
	// Tube radius.
	MinorRadius float64
}

func cGeomToroidalSurface(value GeomToroidalSurface) C.cgl_geom_toroidal_surface_t {
	var result C.cgl_geom_toroidal_surface_t
	result.position = cAxis3Placement(value.Position)
	result.major_radius = C.double(value.MajorRadius)
	result.minor_radius = C.double(value.MinorRadius)
	return result
}

func goGeomToroidalSurface(value C.cgl_geom_toroidal_surface_t) GeomToroidalSurface {
	var result GeomToroidalSurface
	result.Position = goAxis3Placement(value.position)
	result.MajorRadius = float64(value.major_radius)
	result.MinorRadius = float64(value.minor_radius)
	return result
}

// Point2: 2D point. Coordinates in whatever unit the caller uses.
type Point2 struct {
	// X coordinate.
	X float64
	// Y coordinate.
	Y float64
}

func cPoint2(value Point2) C.cgl_point2_t {
	var result C.cgl_point2_t
	result.x = C.double(value.X)
	result.y = C.double(value.Y)
	return result
}

func goPoint2(value C.cgl_point2_t) Point2 {
	var result Point2
	result.X = float64(value.x)
	result.Y = float64(value.y)
	return result
}

// Point3: 3D point. Coordinates in whatever unit the caller uses.
type Point3 struct {
	// X coordinate.
	X float64
	// Y coordinate.
	Y float64
	// Z coordinate.
	Z float64
}

func cPoint3(value Point3) C.cgl_point3_t {
	var result C.cgl_point3_t
	result.x = C.double(value.X)
	result.y = C.double(value.Y)
	result.z = C.double(value.Z)
	return result
}

func goPoint3(value C.cgl_point3_t) Point3 {
	var result Point3
	result.X = float64(value.x)
	result.Y = float64(value.y)
	result.Z = float64(value.z)
	return result
}

// SketchConstraint: authored equation. Unary relations ignore second. Reference dimensions are
// omitted. Distance, length and radius values must be positive; use coincidence for zero distance.
// SMOOTH_JOIN solves coincidence and compatible regular tangent directions as three scalar equations.
// First is incoming and second outgoing; value is ignored and branch must be EXTERNAL. Knot sides
// follow traversal at the exact contact parameter. Native charts are retained. TANGENT_SPEED_JOIN
// equates oriented first derivatives in four equations (C1). CURVATURE_JOIN adds signed curvature to
// G1 in four equations (G2). SECOND_DERIVATIVE_JOIN equates first and second native derivatives in six
// equations (C2). All endpoint joins reject singular tangents. Traversal reversal negates D1 and
// signed curvature, while D2 retains its sign. Segment contacts locate points by fraction or start-
// relative distance; joins use the native line distance parameter, with unit D1 and zero D2, even when
// its length changes. General POINT_ON_CURVE uses a sliding parameter and two XY equations. A fixed
// target and free point retain one degree of freedom. Second.parameter seeds that parameter when
// second.selector is CURVE_PARAMETER; it does not fix the attachment. COINCIDENT with CURVE_PARAMETER
// retains fixed-parameter intent.
type SketchConstraint struct {
	Kind   SketchRelation
	First  SketchContact
	Second SketchContact
	// Model units for lengths, radians for oriented angles. Ignored by relations without a dimension.
	Value float64
	// Read by TANGENT. For INTERNAL the first contact is the outer circle.
	Branch SketchTangency
	// Incoming direction for endpoint joins.
	FirstTraversal SketchTraversal
	// Outgoing direction for endpoint joins.
	SecondTraversal SketchTraversal
	// Zero or one; explicit bounded POINT_ON_CURVE chart.
	HasPointOnCurveInterval bool
	// Increasing finite solver parameters when the flag is one. Controls otherwise use their basis domain, and offsets their retained domain. Bounded hyperbola/parabola contacts require this field. An explicit interval stays bounded on a periodic basis; a complete periodic B-spline without one can cross its seam. Ignored when the flag is zero.
	PointOnCurveInterval [2]float64
}

func cSketchConstraint(value SketchConstraint) C.cgl_sketch_constraint_t {
	var result C.cgl_sketch_constraint_t
	result.kind = C.cgl_sketch_relation_t(value.Kind)
	result.first = cSketchContact(value.First)
	result.second = cSketchContact(value.Second)
	result.value = C.double(value.Value)
	result.branch = C.cgl_sketch_tangency_t(value.Branch)
	result.first_traversal = C.cgl_sketch_traversal_t(value.FirstTraversal)
	result.second_traversal = C.cgl_sketch_traversal_t(value.SecondTraversal)
	result.has_point_on_curve_interval = C.int32_t(boolInt(value.HasPointOnCurveInterval))
	for i := range value.PointOnCurveInterval {
		result.point_on_curve_interval[i] = C.double(value.PointOnCurveInterval[i])
	}
	return result
}

func goSketchConstraint(value C.cgl_sketch_constraint_t) SketchConstraint {
	var result SketchConstraint
	result.Kind = SketchRelation(value.kind)
	result.First = goSketchContact(value.first)
	result.Second = goSketchContact(value.second)
	result.Value = float64(value.value)
	result.Branch = SketchTangency(value.branch)
	result.FirstTraversal = SketchTraversal(value.first_traversal)
	result.SecondTraversal = SketchTraversal(value.second_traversal)
	result.HasPointOnCurveInterval = (value.has_point_on_curve_interval != 0)
	for i := range result.PointOnCurveInterval {
		result.PointOnCurveInterval[i] = float64(value.point_on_curve_interval[i])
	}
	return result
}

// SketchContact: one contact: a point, pole or curve location on an entity. Set every index field
// explicitly.
type SketchContact struct {
	// Index in the copied entity input array.
	EntityIndex uint32
	Selector    SketchRole
	// CURVE_PARAMETER uses a fraction in [0,1] on a segment and the native curve parameter on every other root. SEGMENT_DISTANCE uses a nonnegative local distance from the segment start; it must remain inside the solved finite segment.
	Parameter float64
	// Zero-based pole index for POLE; ignored by other roles. This index belongs to this copied solve problem, not a persistent geometry or PMI identity.
	PoleIndex uint32
	// Zero or one; selects a shared coordinate instead of parameter.
	HasParameterIndex bool
	// Problem-local shared coordinate index when its flag is one.
	ParameterIndex uint32
	// Zero or one; selects a retained interval on entity_index.
	HasSpanIndex bool
	// Problem-local span index when its flag is one.
	SpanIndex uint32
}

func cSketchContact(value SketchContact) C.cgl_sketch_contact_t {
	var result C.cgl_sketch_contact_t
	result.entity_index = C.uint32_t(value.EntityIndex)
	result.selector = C.cgl_sketch_role_t(value.Selector)
	result.parameter = C.double(value.Parameter)
	result.pole_index = C.uint32_t(value.PoleIndex)
	result.has_parameter_index = C.int32_t(boolInt(value.HasParameterIndex))
	result.parameter_index = C.uint32_t(value.ParameterIndex)
	result.has_span_index = C.int32_t(boolInt(value.HasSpanIndex))
	result.span_index = C.uint32_t(value.SpanIndex)
	return result
}

func goSketchContact(value C.cgl_sketch_contact_t) SketchContact {
	var result SketchContact
	result.EntityIndex = uint32(value.entity_index)
	result.Selector = SketchRole(value.selector)
	result.Parameter = float64(value.parameter)
	result.PoleIndex = uint32(value.pole_index)
	result.HasParameterIndex = (value.has_parameter_index != 0)
	result.ParameterIndex = uint32(value.parameter_index)
	result.HasSpanIndex = (value.has_span_index != 0)
	result.SpanIndex = uint32(value.span_index)
	return result
}

// SketchCurveParameter: one shared curve coordinate. References use the same entity and selector. Only
// CURVE_PARAMETER and SEGMENT_DISTANCE are supported. Referencing a coordinate multiple times creates
// one numerical unknown. Its lock does not lock its root. Control and offset domains remain effective;
// a segment distance is bounded by the solved segment length. Full periodic curves retain their
// winding.
type SketchCurveParameter struct {
	// Owner in the copied entity array.
	EntityIndex uint32
	Selector    SketchRole
	// Initial coordinate in the selected root chart.
	Value float64
	// Zero or one; one removes this coordinate from the unknown vector.
	IsFixed bool
	// Zero or one; explicit increasing finite bounds when one.
	HasInterval bool
	// Bounds in the same chart, including endpoints; ignored when flag is zero.
	Interval [2]float64
}

func cSketchCurveParameter(value SketchCurveParameter) C.cgl_sketch_curve_parameter_t {
	var result C.cgl_sketch_curve_parameter_t
	result.entity_index = C.uint32_t(value.EntityIndex)
	result.selector = C.cgl_sketch_role_t(value.Selector)
	result.value = C.double(value.Value)
	result.is_fixed = C.int32_t(boolInt(value.IsFixed))
	result.has_interval = C.int32_t(boolInt(value.HasInterval))
	for i := range value.Interval {
		result.interval[i] = C.double(value.Interval[i])
	}
	return result
}

func goSketchCurveParameter(value C.cgl_sketch_curve_parameter_t) SketchCurveParameter {
	var result SketchCurveParameter
	result.EntityIndex = uint32(value.entity_index)
	result.Selector = SketchRole(value.selector)
	result.Value = float64(value.value)
	result.IsFixed = (value.is_fixed != 0)
	result.HasInterval = (value.has_interval != 0)
	for i := range result.Interval {
		result.Interval[i] = float64(value.interval[i])
	}
	return result
}

// DefaultSketchCurveParameter returns the row with the catalog defaults; the zero value differs.
func DefaultSketchCurveParameter() SketchCurveParameter {
	return SketchCurveParameter{EntityIndex: 4294967295, Selector: SketchRole(4)}
}

// SketchCurveSpan: retained interval without copied root geometry or independent controls. Both
// boundary contacts belong to entity_index and cannot reference another span. Segment boundaries use
// SEGMENT_DISTANCE; other roots use CURVE_PARAMETER. Start/end roles resolve live boundaries. Literal
// parameter contacts retain the root chart. Derivative joins use local units and the exact traversal
// side at knots. Finite-span support tangency and curved-span length are not supported.
type SketchCurveSpan struct {
	// Owner in the copied entity array.
	EntityIndex uint32
	First       SketchContact
	Last        SketchContact
	// Nonzero root parameter change per local parameter change.
	ParameterScale float64
}

func cSketchCurveSpan(value SketchCurveSpan) C.cgl_sketch_curve_span_t {
	var result C.cgl_sketch_curve_span_t
	result.entity_index = C.uint32_t(value.EntityIndex)
	result.first = cSketchContact(value.First)
	result.last = cSketchContact(value.Last)
	result.parameter_scale = C.double(value.ParameterScale)
	return result
}

func goSketchCurveSpan(value C.cgl_sketch_curve_span_t) SketchCurveSpan {
	var result SketchCurveSpan
	result.EntityIndex = uint32(value.entity_index)
	result.First = goSketchContact(value.first)
	result.Last = goSketchContact(value.last)
	result.ParameterScale = float64(value.parameter_scale)
	return result
}

// DefaultSketchCurveSpan returns the row with the catalog defaults; the zero value differs.
func DefaultSketchCurveSpan() SketchCurveSpan {
	return SketchCurveSpan{EntityIndex: 4294967295, First: SketchContact{EntityIndex: 4294967295, Selector: SketchRole(4), PoleIndex: 4294967295}, Last: SketchContact{EntityIndex: 4294967295, Selector: SketchRole(4), PoleIndex: 4294967295}, ParameterScale: 1.0}
}

// SketchEntity: descriptor of one copied parameter block, in model units and radians. Blocks partition
// the parameter buffer in entity order without gaps or overlaps. Analytic layouts: point x,y; segment
// x0,y0,x1,y1; circle cx,cy,r; arc cx,cy,r,start,end; ellipse/hyperbola cx,cy,major,minor,rotation;
// elliptic arc adds start,end; parabola vertexX,vertexY,focal,rotation. Bezier and B-spline layouts:
// pole X,Y pairs, then stored weights when has_weights is one. That flag describes explicit weight
// storage, including equal weights. Bezier degree is pole_count minus one and its domain is [0,1].
// B-spline basis ranges partition the distinct knot and multiplicity buffers in entity order. Offset
// blocks contain distance followed by an immutable basis snapshot: seven analytic scalars (the
// complete native analytic block) or control X,Y pairs and stored weights. Only the distance is a
// numerical unknown; following locks retain basis metadata. Control and knot fields describe the
// offset basis, not editable offset poles. Basis structure and offset basis values remain fixed
// throughout solving.
type SketchEntity struct {
	Kind SketchGeometry
	// Zero-based start in the shared parameter and lock buffers.
	ParameterOffset uint32
	// Exact scalar count of this block.
	ParameterCount uint32
	// Control count; zero for analytic geometry.
	PoleCount uint32
	// Zero or one for stored weights; zero for analytic geometry.
	HasWeights bool
	// B-spline degree; zero for other kinds.
	Degree int32
	// Start in the shared knot and multiplicity buffers.
	KnotOffset uint32
	// Distinct B-spline knot count; zero for other kinds.
	KnotCount uint32
	// Zero or one for B-splines; zero for other kinds.
	IsPeriodic bool
	// Fixed low part of segment end X,Y in model units. Preserves native displacement lost in rounded endpoints. Also used by an offset's segment basis; zero otherwise.
	SegmentEndCorrection [2]float64
	// SEGMENT through BSPLINE for OFFSET; POINT otherwise.
	OffsetBasisKind SketchGeometry
	// Finite native interval start for OFFSET; zero otherwise.
	OffsetFirstParameter float64
	// Finite native interval end for OFFSET; one otherwise.
	OffsetLastParameter float64
	// Nonzero basis mapping scale for OFFSET; one otherwise.
	OffsetParameterScale float64
	// Native anchor for OFFSET; zero otherwise.
	OffsetParameterOrigin float64
	// Basis anchor for OFFSET; zero otherwise. Basis parameter = this anchor + (native parameter - offset_parameter_origin) * offset_parameter_scale. Segment basis parameters are fractions; analytic conics and controls keep their captured chart.
	OffsetBasisParameterOrigin float64
}

func cSketchEntity(value SketchEntity) C.cgl_sketch_entity_t {
	var result C.cgl_sketch_entity_t
	result.kind = C.cgl_sketch_geometry_t(value.Kind)
	result.parameter_offset = C.uint32_t(value.ParameterOffset)
	result.parameter_count = C.uint32_t(value.ParameterCount)
	result.pole_count = C.uint32_t(value.PoleCount)
	result.has_weights = C.int32_t(boolInt(value.HasWeights))
	result.degree = C.int32_t(value.Degree)
	result.knot_offset = C.uint32_t(value.KnotOffset)
	result.knot_count = C.uint32_t(value.KnotCount)
	result.is_periodic = C.int32_t(boolInt(value.IsPeriodic))
	for i := range value.SegmentEndCorrection {
		result.segment_end_correction[i] = C.double(value.SegmentEndCorrection[i])
	}
	result.offset_basis_kind = C.cgl_sketch_geometry_t(value.OffsetBasisKind)
	result.offset_first_parameter = C.double(value.OffsetFirstParameter)
	result.offset_last_parameter = C.double(value.OffsetLastParameter)
	result.offset_parameter_scale = C.double(value.OffsetParameterScale)
	result.offset_parameter_origin = C.double(value.OffsetParameterOrigin)
	result.offset_basis_parameter_origin = C.double(value.OffsetBasisParameterOrigin)
	return result
}

func goSketchEntity(value C.cgl_sketch_entity_t) SketchEntity {
	var result SketchEntity
	result.Kind = SketchGeometry(value.kind)
	result.ParameterOffset = uint32(value.parameter_offset)
	result.ParameterCount = uint32(value.parameter_count)
	result.PoleCount = uint32(value.pole_count)
	result.HasWeights = (value.has_weights != 0)
	result.Degree = int32(value.degree)
	result.KnotOffset = uint32(value.knot_offset)
	result.KnotCount = uint32(value.knot_count)
	result.IsPeriodic = (value.is_periodic != 0)
	for i := range result.SegmentEndCorrection {
		result.SegmentEndCorrection[i] = float64(value.segment_end_correction[i])
	}
	result.OffsetBasisKind = SketchGeometry(value.offset_basis_kind)
	result.OffsetFirstParameter = float64(value.offset_first_parameter)
	result.OffsetLastParameter = float64(value.offset_last_parameter)
	result.OffsetParameterScale = float64(value.offset_parameter_scale)
	result.OffsetParameterOrigin = float64(value.offset_parameter_origin)
	result.OffsetBasisParameterOrigin = float64(value.offset_basis_parameter_origin)
	return result
}

// DefaultSketchEntity returns the row with the catalog defaults; the zero value differs.
func DefaultSketchEntity() SketchEntity {
	return SketchEntity{ParameterCount: 2, OffsetLastParameter: 1.0, OffsetParameterScale: 1.0}
}

// NewSketchEntity sets the required fields and keeps the defaults for the rest.
func NewSketchEntity(kind SketchGeometry, parameterOffset uint32, parameterCount uint32) SketchEntity {
	result := DefaultSketchEntity()
	result.Kind = kind
	result.ParameterOffset = parameterOffset
	result.ParameterCount = parameterCount
	return result
}

// SketchResidual: unsatisfied equation evidence, not a proven minimal conflict set.
type SketchResidual struct {
	// Index in the constraint array given to create.
	ConstraintIndex uint32
	// Largest residual of this constraint.
	Maximum float64
}

func cSketchResidual(value SketchResidual) C.cgl_sketch_residual_t {
	var result C.cgl_sketch_residual_t
	result.constraint_index = C.uint32_t(value.ConstraintIndex)
	result.maximum = C.double(value.Maximum)
	return result
}

func goSketchResidual(value C.cgl_sketch_residual_t) SketchResidual {
	var result SketchResidual
	result.ConstraintIndex = uint32(value.constraint_index)
	result.Maximum = float64(value.maximum)
	return result
}

// SketchSolverOptions: explicit numerical policy; initialize with cgl_sketch_solver_options_init().
type SketchSolverOptions struct {
	// Characteristic length of the sketch in model units. Default 1.0.
	LengthScale float64
	// Convergence tolerance on constraint residuals. Default 1e-8.
	Tolerance float64
	// Geometric degeneracy tolerance in model units. Default 1e-9.
	GeometryTolerance float64
	// Tolerance for rank decisions. Default 1e-10.
	RankTolerance float64
	// Optional total budget; zero uses convergence and cancellation.
	MaxIterations uint32
	// Optional dense variable budget; zero uses native index bounds.
	MaxVariables uint32
	// Optional scalar equation budget; zero uses native index bounds.
	MaxEquations uint32
}

func cSketchSolverOptions(value SketchSolverOptions) C.cgl_sketch_solver_options_t {
	var result C.cgl_sketch_solver_options_t
	C.cgl_sketch_solver_options_init(&result)
	result.length_scale = C.double(value.LengthScale)
	result.tolerance = C.double(value.Tolerance)
	result.geometry_tolerance = C.double(value.GeometryTolerance)
	result.rank_tolerance = C.double(value.RankTolerance)
	result.max_iterations = C.uint32_t(value.MaxIterations)
	result.max_variables = C.uint32_t(value.MaxVariables)
	result.max_equations = C.uint32_t(value.MaxEquations)
	return result
}

func goSketchSolverOptions(value C.cgl_sketch_solver_options_t) SketchSolverOptions {
	var result SketchSolverOptions
	result.LengthScale = float64(value.length_scale)
	result.Tolerance = float64(value.tolerance)
	result.GeometryTolerance = float64(value.geometry_tolerance)
	result.RankTolerance = float64(value.rank_tolerance)
	result.MaxIterations = uint32(value.max_iterations)
	result.MaxVariables = uint32(value.max_variables)
	result.MaxEquations = uint32(value.max_equations)
	return result
}

// DefaultSketchSolverOptions returns the record as the native initializer sets it.
func DefaultSketchSolverOptions() SketchSolverOptions {
	var native C.cgl_sketch_solver_options_t
	C.cgl_sketch_solver_options_init(&native)
	return goSketchSolverOptions(native)
}

// SketchSolverReport: algorithm outcome; success alone does not mean constraints are satisfied.
type SketchSolverReport struct {
	// Algorithm outcome.
	State SketchSolverState
	// Iterations used so far.
	Iterations uint32
	// Numerical unknowns.
	Variables uint32
	// Rank of the constraint system.
	Rank uint32
	// Unknowns left free by the constraints.
	DegreesOfFreedom uint32
	// Entities in the session.
	EntityCount uint32
	// Unsatisfied constraints, as returned by cgl_sketch_solver_residuals.
	ResidualCount uint32
	// UINT32_MAX when no offending constraint is known.
	InvalidConstraintIndex uint32
	// Shared curve coordinates in the session.
	CurveParameterCount uint32
	// Retained intervals in the session.
	CurveSpanCount uint32
	// UINT32_MAX when no offending shared coordinate is known.
	InvalidParameterIndex uint32
	// UINT32_MAX when no offending span is known.
	InvalidSpanIndex uint32
	// Largest constraint residual.
	MaximumResidual float64
}

func cSketchSolverReport(value SketchSolverReport) C.cgl_sketch_solver_report_t {
	var result C.cgl_sketch_solver_report_t
	C.cgl_sketch_solver_report_init(&result)
	result.state = C.cgl_sketch_solver_state_t(value.State)
	result.iterations = C.uint32_t(value.Iterations)
	result.variables = C.uint32_t(value.Variables)
	result.rank = C.uint32_t(value.Rank)
	result.degrees_of_freedom = C.uint32_t(value.DegreesOfFreedom)
	result.entity_count = C.uint32_t(value.EntityCount)
	result.residual_count = C.uint32_t(value.ResidualCount)
	result.invalid_constraint_index = C.uint32_t(value.InvalidConstraintIndex)
	result.curve_parameter_count = C.uint32_t(value.CurveParameterCount)
	result.curve_span_count = C.uint32_t(value.CurveSpanCount)
	result.invalid_parameter_index = C.uint32_t(value.InvalidParameterIndex)
	result.invalid_span_index = C.uint32_t(value.InvalidSpanIndex)
	result.maximum_residual = C.double(value.MaximumResidual)
	return result
}

func goSketchSolverReport(value C.cgl_sketch_solver_report_t) SketchSolverReport {
	var result SketchSolverReport
	result.State = SketchSolverState(value.state)
	result.Iterations = uint32(value.iterations)
	result.Variables = uint32(value.variables)
	result.Rank = uint32(value.rank)
	result.DegreesOfFreedom = uint32(value.degrees_of_freedom)
	result.EntityCount = uint32(value.entity_count)
	result.ResidualCount = uint32(value.residual_count)
	result.InvalidConstraintIndex = uint32(value.invalid_constraint_index)
	result.CurveParameterCount = uint32(value.curve_parameter_count)
	result.CurveSpanCount = uint32(value.curve_span_count)
	result.InvalidParameterIndex = uint32(value.invalid_parameter_index)
	result.InvalidSpanIndex = uint32(value.invalid_span_index)
	result.MaximumResidual = float64(value.maximum_residual)
	return result
}

// SurfaceApproximatedInfo: versioned create-info struct for surface approximation.
type SurfaceApproximatedInfo struct {
	Points []Point3
	// Number of point rows in U.
	UPointCount uint
	// Number of point columns in V.
	VPointCount uint
	// Minimum degree (>= 1).
	DegreeMin int32
	// Maximum degree.
	DegreeMax int32
	// Approximation tolerance in 3D.
	Tolerance float64
}

func cSurfaceApproximatedInfo(value SurfaceApproximatedInfo, ar *arena) C.cgl_surface_approximated_info_t {
	var result C.cgl_surface_approximated_info_t
	C.cgl_surface_approximated_info_init(&result)
	result.u_point_count = C.size_t(value.UPointCount)
	result.v_point_count = C.size_t(value.VPointCount)
	result.degree_min = C.int32_t(value.DegreeMin)
	result.degree_max = C.int32_t(value.DegreeMax)
	result.tolerance = C.double(value.Tolerance)
	vPoints := make([]C.cgl_point3_t, len(value.Points))
	for i := range value.Points {
		vPoints[i] = cPoint3(value.Points[i])
	}
	ar.expect("Points", len(vPoints), 1*int(result.u_point_count)*int(result.v_point_count), false)
	if len(vPoints) > 0 {
		ar.pin(&vPoints[0])
		result.points = &vPoints[0]
	}
	return result
}

func goSurfaceApproximatedInfo(value C.cgl_surface_approximated_info_t) SurfaceApproximatedInfo {
	var result SurfaceApproximatedInfo
	result.UPointCount = uint(value.u_point_count)
	result.VPointCount = uint(value.v_point_count)
	result.DegreeMin = int32(value.degree_min)
	result.DegreeMax = int32(value.degree_max)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultSurfaceApproximatedInfo returns the record as the native initializer sets it.
func DefaultSurfaceApproximatedInfo() SurfaceApproximatedInfo {
	var native C.cgl_surface_approximated_info_t
	C.cgl_surface_approximated_info_init(&native)
	return goSurfaceApproximatedInfo(native)
}

// NewSurfaceApproximatedInfo sets the required fields and keeps the defaults for the rest.
func NewSurfaceApproximatedInfo(points []Point3) SurfaceApproximatedInfo {
	result := DefaultSurfaceApproximatedInfo()
	result.Points = points
	return result
}

// SurfaceBezierCreateInfo: versioned create-info struct for Bezier surface construction.
type SurfaceBezierCreateInfo struct {
	Poles []Point3
	// Number of poles in the U direction; must be >= 1.
	UPoleCount uint
	// Number of poles in the V direction; must be >= 1.
	VPoleCount uint
	Weights    []float64
}

func cSurfaceBezierCreateInfo(value SurfaceBezierCreateInfo, ar *arena) C.cgl_surface_bezier_create_info_t {
	var result C.cgl_surface_bezier_create_info_t
	C.cgl_surface_bezier_create_info_init(&result)
	result.u_pole_count = C.size_t(value.UPoleCount)
	result.v_pole_count = C.size_t(value.VPoleCount)
	vPoles := make([]C.cgl_point3_t, len(value.Poles))
	for i := range value.Poles {
		vPoles[i] = cPoint3(value.Poles[i])
	}
	ar.expect("Poles", len(vPoles), 1*int(result.u_pole_count)*int(result.v_pole_count), false)
	if len(vPoles) > 0 {
		ar.pin(&vPoles[0])
		result.poles = &vPoles[0]
	}
	vWeights := make([]C.double, len(value.Weights))
	for i := range value.Weights {
		vWeights[i] = C.double(value.Weights[i])
	}
	ar.expect("Weights", len(vWeights), 1*int(result.u_pole_count)*int(result.v_pole_count), true)
	if len(vWeights) > 0 {
		ar.pin(&vWeights[0])
		result.weights = &vWeights[0]
	}
	return result
}

func goSurfaceBezierCreateInfo(value C.cgl_surface_bezier_create_info_t) SurfaceBezierCreateInfo {
	var result SurfaceBezierCreateInfo
	result.UPoleCount = uint(value.u_pole_count)
	result.VPoleCount = uint(value.v_pole_count)
	return result
}

// DefaultSurfaceBezierCreateInfo returns the record as the native initializer sets it.
func DefaultSurfaceBezierCreateInfo() SurfaceBezierCreateInfo {
	var native C.cgl_surface_bezier_create_info_t
	C.cgl_surface_bezier_create_info_init(&native)
	return goSurfaceBezierCreateInfo(native)
}

// NewSurfaceBezierCreateInfo sets the required fields and keeps the defaults for the rest.
func NewSurfaceBezierCreateInfo(poles []Point3) SurfaceBezierCreateInfo {
	result := DefaultSurfaceBezierCreateInfo()
	result.Poles = poles
	return result
}

// SurfaceBezier: complete fixed-size description of a Bezier surface definition.
type SurfaceBezier struct {
	// Polynomial degree in U.
	UDegree int32
	// Polynomial degree in V.
	VDegree int32
	// 0 for polynomial, 1 when rational in U or V.
	IsRational bool
	// Number of pole rows in U.
	UPoleCount uint
	// Number of pole columns in V.
	VPoleCount uint
}

func cSurfaceBezier(value SurfaceBezier) C.cgl_surface_bezier_t {
	var result C.cgl_surface_bezier_t
	result.u_degree = C.int32_t(value.UDegree)
	result.v_degree = C.int32_t(value.VDegree)
	result.is_rational = C.int32_t(boolInt(value.IsRational))
	result.u_pole_count = C.size_t(value.UPoleCount)
	result.v_pole_count = C.size_t(value.VPoleCount)
	return result
}

func goSurfaceBezier(value C.cgl_surface_bezier_t) SurfaceBezier {
	var result SurfaceBezier
	result.UDegree = int32(value.u_degree)
	result.VDegree = int32(value.v_degree)
	result.IsRational = (value.is_rational != 0)
	result.UPoleCount = uint(value.u_pole_count)
	result.VPoleCount = uint(value.v_pole_count)
	return result
}

// SurfaceBoundaryCurvesCreateInfo: versioned create-info struct for a B-spline surface from boundary
// curves.
type SurfaceBoundaryCurvesCreateInfo struct {
	Curves []CurveId
	// Filling style.
	Style SurfaceFillingStyle
}

func cSurfaceBoundaryCurvesCreateInfo(value SurfaceBoundaryCurvesCreateInfo, ar *arena) C.cgl_surface_boundary_curves_create_info_t {
	var result C.cgl_surface_boundary_curves_create_info_t
	C.cgl_surface_boundary_curves_create_info_init(&result)
	result.style = C.cgl_surface_filling_style_t(value.Style)
	nCurveCount := ar.deriveCount("CurveCount", []arrayShape{{len(value.Curves), 1, 0}})
	result.curve_count = C.size_t(nCurveCount)
	vCurves := make([]C.cgl_curve_id_t, len(value.Curves))
	for i := range value.Curves {
		vCurves[i] = cCurveId(value.Curves[i])
	}
	ar.expect("Curves", len(vCurves), nCurveCount*1+0, false)
	if len(vCurves) > 0 {
		ar.pin(&vCurves[0])
		result.curves = &vCurves[0]
	}
	return result
}

func goSurfaceBoundaryCurvesCreateInfo(value C.cgl_surface_boundary_curves_create_info_t) SurfaceBoundaryCurvesCreateInfo {
	var result SurfaceBoundaryCurvesCreateInfo
	result.Style = SurfaceFillingStyle(value.style)
	return result
}

// DefaultSurfaceBoundaryCurvesCreateInfo returns the record as the native initializer sets it.
func DefaultSurfaceBoundaryCurvesCreateInfo() SurfaceBoundaryCurvesCreateInfo {
	var native C.cgl_surface_boundary_curves_create_info_t
	C.cgl_surface_boundary_curves_create_info_init(&native)
	return goSurfaceBoundaryCurvesCreateInfo(native)
}

// NewSurfaceBoundaryCurvesCreateInfo sets the required fields and keeps the defaults for the rest.
func NewSurfaceBoundaryCurvesCreateInfo(curves []CurveId) SurfaceBoundaryCurvesCreateInfo {
	result := DefaultSurfaceBoundaryCurvesCreateInfo()
	result.Curves = curves
	return result
}

// SurfaceBsplineCreateInfo: versioned create-info struct for B-spline surface construction.
type SurfaceBsplineCreateInfo struct {
	Poles []Point3
	// Number of poles in the U direction.
	UPoleCount uint
	// Number of poles in the V direction.
	VPoleCount      uint
	Weights         []float64
	UKnots          []float64
	UMultiplicities []int32
	VKnots          []float64
	VMultiplicities []int32
	// Polynomial degree in U; >= 1.
	UDegree int32
	// Polynomial degree in V; >= 1.
	VDegree     int32
	IsUPeriodic bool
	IsVPeriodic bool
}

func cSurfaceBsplineCreateInfo(value SurfaceBsplineCreateInfo, ar *arena) C.cgl_surface_bspline_create_info_t {
	var result C.cgl_surface_bspline_create_info_t
	C.cgl_surface_bspline_create_info_init(&result)
	result.u_pole_count = C.size_t(value.UPoleCount)
	result.v_pole_count = C.size_t(value.VPoleCount)
	result.u_degree = C.int32_t(value.UDegree)
	result.v_degree = C.int32_t(value.VDegree)
	result.is_u_periodic = C.int32_t(boolInt(value.IsUPeriodic))
	result.is_v_periodic = C.int32_t(boolInt(value.IsVPeriodic))
	nUKnotCount := ar.deriveCount("UKnotCount", []arrayShape{{len(value.UKnots), 1, 0}, {len(value.UMultiplicities), 1, 0}})
	result.u_knot_count = C.size_t(nUKnotCount)
	nVKnotCount := ar.deriveCount("VKnotCount", []arrayShape{{len(value.VKnots), 1, 0}, {len(value.VMultiplicities), 1, 0}})
	result.v_knot_count = C.size_t(nVKnotCount)
	vPoles := make([]C.cgl_point3_t, len(value.Poles))
	for i := range value.Poles {
		vPoles[i] = cPoint3(value.Poles[i])
	}
	ar.expect("Poles", len(vPoles), 1*int(result.u_pole_count)*int(result.v_pole_count), false)
	if len(vPoles) > 0 {
		ar.pin(&vPoles[0])
		result.poles = &vPoles[0]
	}
	vWeights := make([]C.double, len(value.Weights))
	for i := range value.Weights {
		vWeights[i] = C.double(value.Weights[i])
	}
	ar.expect("Weights", len(vWeights), 1*int(result.u_pole_count)*int(result.v_pole_count), true)
	if len(vWeights) > 0 {
		ar.pin(&vWeights[0])
		result.weights = &vWeights[0]
	}
	vUKnots := make([]C.double, len(value.UKnots))
	for i := range value.UKnots {
		vUKnots[i] = C.double(value.UKnots[i])
	}
	ar.expect("UKnots", len(vUKnots), nUKnotCount*1+0, false)
	if len(vUKnots) > 0 {
		ar.pin(&vUKnots[0])
		result.u_knots = &vUKnots[0]
	}
	vUMultiplicities := make([]C.int32_t, len(value.UMultiplicities))
	for i := range value.UMultiplicities {
		vUMultiplicities[i] = C.int32_t(value.UMultiplicities[i])
	}
	ar.expect("UMultiplicities", len(vUMultiplicities), nUKnotCount*1+0, false)
	if len(vUMultiplicities) > 0 {
		ar.pin(&vUMultiplicities[0])
		result.u_multiplicities = &vUMultiplicities[0]
	}
	vVKnots := make([]C.double, len(value.VKnots))
	for i := range value.VKnots {
		vVKnots[i] = C.double(value.VKnots[i])
	}
	ar.expect("VKnots", len(vVKnots), nVKnotCount*1+0, false)
	if len(vVKnots) > 0 {
		ar.pin(&vVKnots[0])
		result.v_knots = &vVKnots[0]
	}
	vVMultiplicities := make([]C.int32_t, len(value.VMultiplicities))
	for i := range value.VMultiplicities {
		vVMultiplicities[i] = C.int32_t(value.VMultiplicities[i])
	}
	ar.expect("VMultiplicities", len(vVMultiplicities), nVKnotCount*1+0, false)
	if len(vVMultiplicities) > 0 {
		ar.pin(&vVMultiplicities[0])
		result.v_multiplicities = &vVMultiplicities[0]
	}
	return result
}

func goSurfaceBsplineCreateInfo(value C.cgl_surface_bspline_create_info_t) SurfaceBsplineCreateInfo {
	var result SurfaceBsplineCreateInfo
	result.UPoleCount = uint(value.u_pole_count)
	result.VPoleCount = uint(value.v_pole_count)
	result.UDegree = int32(value.u_degree)
	result.VDegree = int32(value.v_degree)
	result.IsUPeriodic = (value.is_u_periodic != 0)
	result.IsVPeriodic = (value.is_v_periodic != 0)
	return result
}

// DefaultSurfaceBsplineCreateInfo returns the record as the native initializer sets it.
func DefaultSurfaceBsplineCreateInfo() SurfaceBsplineCreateInfo {
	var native C.cgl_surface_bspline_create_info_t
	C.cgl_surface_bspline_create_info_init(&native)
	return goSurfaceBsplineCreateInfo(native)
}

// NewSurfaceBsplineCreateInfo sets the required fields and keeps the defaults for the rest.
func NewSurfaceBsplineCreateInfo(poles []Point3, uKnots []float64, uMultiplicities []int32, uDegree int32, vKnots []float64, vMultiplicities []int32, vDegree int32) SurfaceBsplineCreateInfo {
	result := DefaultSurfaceBsplineCreateInfo()
	result.Poles = poles
	result.UKnots = uKnots
	result.UMultiplicities = uMultiplicities
	result.UDegree = uDegree
	result.VKnots = vKnots
	result.VMultiplicities = vMultiplicities
	result.VDegree = vDegree
	return result
}

// SurfaceBspline: complete fixed-size description of a B-spline surface definition.
type SurfaceBspline struct {
	// Polynomial degree in U.
	UDegree int32
	// Polynomial degree in V.
	VDegree int32
	// 0 for polynomial, 1 when rational in U or V.
	IsRational bool
	// 0 for non-periodic U, 1 for periodic U.
	IsUPeriodic bool
	// 0 for non-periodic V, 1 for periodic V.
	IsVPeriodic bool
	// Number of pole rows in U.
	UPoleCount uint
	// Number of pole columns in V.
	VPoleCount uint
	// Number of distinct U knots and multiplicities.
	UKnotCount uint
	// Number of distinct V knots and multiplicities.
	VKnotCount uint
}

func cSurfaceBspline(value SurfaceBspline) C.cgl_surface_bspline_t {
	var result C.cgl_surface_bspline_t
	result.u_degree = C.int32_t(value.UDegree)
	result.v_degree = C.int32_t(value.VDegree)
	result.is_rational = C.int32_t(boolInt(value.IsRational))
	result.is_u_periodic = C.int32_t(boolInt(value.IsUPeriodic))
	result.is_v_periodic = C.int32_t(boolInt(value.IsVPeriodic))
	result.u_pole_count = C.size_t(value.UPoleCount)
	result.v_pole_count = C.size_t(value.VPoleCount)
	result.u_knot_count = C.size_t(value.UKnotCount)
	result.v_knot_count = C.size_t(value.VKnotCount)
	return result
}

func goSurfaceBspline(value C.cgl_surface_bspline_t) SurfaceBspline {
	var result SurfaceBspline
	result.UDegree = int32(value.u_degree)
	result.VDegree = int32(value.v_degree)
	result.IsRational = (value.is_rational != 0)
	result.IsUPeriodic = (value.is_u_periodic != 0)
	result.IsVPeriodic = (value.is_v_periodic != 0)
	result.UPoleCount = uint(value.u_pole_count)
	result.VPoleCount = uint(value.v_pole_count)
	result.UKnotCount = uint(value.u_knot_count)
	result.VKnotCount = uint(value.v_knot_count)
	return result
}

// SurfaceCurveGridCreateInfo: versioned create-info struct for curve-grid surface construction.
type SurfaceCurveGridCreateInfo struct {
	UCurves []CurveId
	VCurves []CurveId
	// Intersection/network tolerance; > 0.
	Tolerance float64
	// Allows parallel computation.
	Parallel bool
}

func cSurfaceCurveGridCreateInfo(value SurfaceCurveGridCreateInfo, ar *arena) C.cgl_surface_curve_grid_create_info_t {
	var result C.cgl_surface_curve_grid_create_info_t
	C.cgl_surface_curve_grid_create_info_init(&result)
	result.tolerance = C.double(value.Tolerance)
	result.parallel = C.int32_t(boolInt(value.Parallel))
	nUCurveCount := ar.deriveCount("UCurveCount", []arrayShape{{len(value.UCurves), 1, 0}})
	result.u_curve_count = C.size_t(nUCurveCount)
	nVCurveCount := ar.deriveCount("VCurveCount", []arrayShape{{len(value.VCurves), 1, 0}})
	result.v_curve_count = C.size_t(nVCurveCount)
	vUCurves := make([]C.cgl_curve_id_t, len(value.UCurves))
	for i := range value.UCurves {
		vUCurves[i] = cCurveId(value.UCurves[i])
	}
	ar.expect("UCurves", len(vUCurves), nUCurveCount*1+0, false)
	if len(vUCurves) > 0 {
		ar.pin(&vUCurves[0])
		result.u_curves = &vUCurves[0]
	}
	vVCurves := make([]C.cgl_curve_id_t, len(value.VCurves))
	for i := range value.VCurves {
		vVCurves[i] = cCurveId(value.VCurves[i])
	}
	ar.expect("VCurves", len(vVCurves), nVCurveCount*1+0, false)
	if len(vVCurves) > 0 {
		ar.pin(&vVCurves[0])
		result.v_curves = &vVCurves[0]
	}
	return result
}

func goSurfaceCurveGridCreateInfo(value C.cgl_surface_curve_grid_create_info_t) SurfaceCurveGridCreateInfo {
	var result SurfaceCurveGridCreateInfo
	result.Tolerance = float64(value.tolerance)
	result.Parallel = (value.parallel != 0)
	return result
}

// DefaultSurfaceCurveGridCreateInfo returns the record as the native initializer sets it.
func DefaultSurfaceCurveGridCreateInfo() SurfaceCurveGridCreateInfo {
	var native C.cgl_surface_curve_grid_create_info_t
	C.cgl_surface_curve_grid_create_info_init(&native)
	return goSurfaceCurveGridCreateInfo(native)
}

// SurfaceD1Result: point and first partial derivatives returned by surface D1 evaluation.
type SurfaceD1Result struct {
	// Point on the surface.
	Point Point3
	// First partial derivative with respect to U.
	Du Vector3
	// First partial derivative with respect to V.
	Dv Vector3
}

func cSurfaceD1Result(value SurfaceD1Result) C.cgl_surface_d1_result_t {
	var result C.cgl_surface_d1_result_t
	result.point = cPoint3(value.Point)
	result.du = cVector3(value.Du)
	result.dv = cVector3(value.Dv)
	return result
}

func goSurfaceD1Result(value C.cgl_surface_d1_result_t) SurfaceD1Result {
	var result SurfaceD1Result
	result.Point = goPoint3(value.point)
	result.Du = goVector3(value.du)
	result.Dv = goVector3(value.dv)
	return result
}

// SurfaceD2Result: point and partial derivatives through order two from surface D2 evaluation.
type SurfaceD2Result struct {
	// Point on the surface.
	Point Point3
	// First partial derivative with respect to U.
	Du Vector3
	// First partial derivative with respect to V.
	Dv Vector3
	// Second partial derivative with respect to U twice.
	Duu Vector3
	// Second partial derivative with respect to V twice.
	Dvv Vector3
	// Mixed second partial derivative.
	Duv Vector3
}

func cSurfaceD2Result(value SurfaceD2Result) C.cgl_surface_d2_result_t {
	var result C.cgl_surface_d2_result_t
	result.point = cPoint3(value.Point)
	result.du = cVector3(value.Du)
	result.dv = cVector3(value.Dv)
	result.duu = cVector3(value.Duu)
	result.dvv = cVector3(value.Dvv)
	result.duv = cVector3(value.Duv)
	return result
}

func goSurfaceD2Result(value C.cgl_surface_d2_result_t) SurfaceD2Result {
	var result SurfaceD2Result
	result.Point = goPoint3(value.point)
	result.Du = goVector3(value.du)
	result.Dv = goVector3(value.dv)
	result.Duu = goVector3(value.duu)
	result.Dvv = goVector3(value.dvv)
	result.Duv = goVector3(value.duv)
	return result
}

// SurfaceExtrusionCreateInfo: versioned create-info for a surface of linear extrusion.
type SurfaceExtrusionCreateInfo struct {
	// Must be valid.
	Basis CurveId
	// Extrusion direction (must be non-zero).
	Direction Vector3
}

func cSurfaceExtrusionCreateInfo(value SurfaceExtrusionCreateInfo) C.cgl_surface_extrusion_create_info_t {
	var result C.cgl_surface_extrusion_create_info_t
	C.cgl_surface_extrusion_create_info_init(&result)
	result.basis = cCurveId(value.Basis)
	result.direction = cVector3(value.Direction)
	return result
}

func goSurfaceExtrusionCreateInfo(value C.cgl_surface_extrusion_create_info_t) SurfaceExtrusionCreateInfo {
	var result SurfaceExtrusionCreateInfo
	result.Basis = goCurveId(value.basis)
	result.Direction = goVector3(value.direction)
	return result
}

// DefaultSurfaceExtrusionCreateInfo returns the record as the native initializer sets it.
func DefaultSurfaceExtrusionCreateInfo() SurfaceExtrusionCreateInfo {
	var native C.cgl_surface_extrusion_create_info_t
	C.cgl_surface_extrusion_create_info_init(&native)
	return goSurfaceExtrusionCreateInfo(native)
}

// SurfaceGordonCreateInfo: versioned create-info struct for Gordon surface construction.
type SurfaceGordonCreateInfo struct {
	Profiles []CurveId
	Guides   []CurveId
	// Intersection/network tolerance; > 0.
	Tolerance float64
	// Allows parallel computation.
	Parallel bool
}

func cSurfaceGordonCreateInfo(value SurfaceGordonCreateInfo, ar *arena) C.cgl_surface_gordon_create_info_t {
	var result C.cgl_surface_gordon_create_info_t
	C.cgl_surface_gordon_create_info_init(&result)
	result.tolerance = C.double(value.Tolerance)
	result.parallel = C.int32_t(boolInt(value.Parallel))
	nProfileCount := ar.deriveCount("ProfileCount", []arrayShape{{len(value.Profiles), 1, 0}})
	result.profile_count = C.size_t(nProfileCount)
	nGuideCount := ar.deriveCount("GuideCount", []arrayShape{{len(value.Guides), 1, 0}})
	result.guide_count = C.size_t(nGuideCount)
	vProfiles := make([]C.cgl_curve_id_t, len(value.Profiles))
	for i := range value.Profiles {
		vProfiles[i] = cCurveId(value.Profiles[i])
	}
	ar.expect("Profiles", len(vProfiles), nProfileCount*1+0, false)
	if len(vProfiles) > 0 {
		ar.pin(&vProfiles[0])
		result.profiles = &vProfiles[0]
	}
	vGuides := make([]C.cgl_curve_id_t, len(value.Guides))
	for i := range value.Guides {
		vGuides[i] = cCurveId(value.Guides[i])
	}
	ar.expect("Guides", len(vGuides), nGuideCount*1+0, false)
	if len(vGuides) > 0 {
		ar.pin(&vGuides[0])
		result.guides = &vGuides[0]
	}
	return result
}

func goSurfaceGordonCreateInfo(value C.cgl_surface_gordon_create_info_t) SurfaceGordonCreateInfo {
	var result SurfaceGordonCreateInfo
	result.Tolerance = float64(value.tolerance)
	result.Parallel = (value.parallel != 0)
	return result
}

// DefaultSurfaceGordonCreateInfo returns the record as the native initializer sets it.
func DefaultSurfaceGordonCreateInfo() SurfaceGordonCreateInfo {
	var native C.cgl_surface_gordon_create_info_t
	C.cgl_surface_gordon_create_info_init(&native)
	return goSurfaceGordonCreateInfo(native)
}

// NewSurfaceGordonCreateInfo sets the required fields and keeps the defaults for the rest.
func NewSurfaceGordonCreateInfo(profiles []CurveId, guides []CurveId) SurfaceGordonCreateInfo {
	result := DefaultSurfaceGordonCreateInfo()
	result.Profiles = profiles
	result.Guides = guides
	return result
}

// SurfaceId: graph-local identity of a standalone surface.
type SurfaceId struct {
	// Dense graph-local surface index; UINT32_MAX is invalid.
	Index uint32
}

func cSurfaceId(value SurfaceId) C.cgl_surface_id_t {
	var result C.cgl_surface_id_t
	result.index = C.uint32_t(value.Index)
	return result
}

func goSurfaceId(value C.cgl_surface_id_t) SurfaceId {
	var result SurfaceId
	result.Index = uint32(value.index)
	return result
}

// IsValid reports whether the ID is not the invalid value.
func (id SurfaceId) IsValid() bool { return id.Index != 4294967295 }

// InvalidSurfaceId is the nominal invalid ID; no graph produces it.
var InvalidSurfaceId = SurfaceId{Index: 4294967295}

// SurfaceInterpolatedInfo: versioned create-info struct for surface interpolation.
type SurfaceInterpolatedInfo struct {
	Points []Point3
	// Number of point rows in U.
	UPointCount uint
	// Number of point columns in V.
	VPointCount uint
	// Makes the result periodic in U.
	IsUPeriodic bool
}

func cSurfaceInterpolatedInfo(value SurfaceInterpolatedInfo, ar *arena) C.cgl_surface_interpolated_info_t {
	var result C.cgl_surface_interpolated_info_t
	C.cgl_surface_interpolated_info_init(&result)
	result.u_point_count = C.size_t(value.UPointCount)
	result.v_point_count = C.size_t(value.VPointCount)
	result.is_u_periodic = C.int32_t(boolInt(value.IsUPeriodic))
	vPoints := make([]C.cgl_point3_t, len(value.Points))
	for i := range value.Points {
		vPoints[i] = cPoint3(value.Points[i])
	}
	ar.expect("Points", len(vPoints), 1*int(result.u_point_count)*int(result.v_point_count), false)
	if len(vPoints) > 0 {
		ar.pin(&vPoints[0])
		result.points = &vPoints[0]
	}
	return result
}

func goSurfaceInterpolatedInfo(value C.cgl_surface_interpolated_info_t) SurfaceInterpolatedInfo {
	var result SurfaceInterpolatedInfo
	result.UPointCount = uint(value.u_point_count)
	result.VPointCount = uint(value.v_point_count)
	result.IsUPeriodic = (value.is_u_periodic != 0)
	return result
}

// DefaultSurfaceInterpolatedInfo returns the record as the native initializer sets it.
func DefaultSurfaceInterpolatedInfo() SurfaceInterpolatedInfo {
	var native C.cgl_surface_interpolated_info_t
	C.cgl_surface_interpolated_info_init(&native)
	return goSurfaceInterpolatedInfo(native)
}

// NewSurfaceInterpolatedInfo sets the required fields and keeps the defaults for the rest.
func NewSurfaceInterpolatedInfo(points []Point3) SurfaceInterpolatedInfo {
	result := DefaultSurfaceInterpolatedInfo()
	result.Points = points
	return result
}

// SurfaceOffsetCreateInfo: versioned create-info for an offset surface.
type SurfaceOffsetCreateInfo struct {
	// Surface ID. Must be valid.
	Basis SurfaceId
	// Signed offset distance along the surface normal.
	Offset float64
}

func cSurfaceOffsetCreateInfo(value SurfaceOffsetCreateInfo) C.cgl_surface_offset_create_info_t {
	var result C.cgl_surface_offset_create_info_t
	C.cgl_surface_offset_create_info_init(&result)
	result.basis = cSurfaceId(value.Basis)
	result.offset = C.double(value.Offset)
	return result
}

func goSurfaceOffsetCreateInfo(value C.cgl_surface_offset_create_info_t) SurfaceOffsetCreateInfo {
	var result SurfaceOffsetCreateInfo
	result.Basis = goSurfaceId(value.basis)
	result.Offset = float64(value.offset)
	return result
}

// DefaultSurfaceOffsetCreateInfo returns the record as the native initializer sets it.
func DefaultSurfaceOffsetCreateInfo() SurfaceOffsetCreateInfo {
	var native C.cgl_surface_offset_create_info_t
	C.cgl_surface_offset_create_info_init(&native)
	return goSurfaceOffsetCreateInfo(native)
}

// SurfacePipeCreateInfo: versioned input for cgl_surface_create_pipe.
type SurfacePipeCreateInfo struct {
	// Path curve ID; finite.
	Path CurveId
	// Section curve ID, or CGL_CURVE_ID_INVALID for a circle.
	Section CurveId
	// Circle radius when no section is given; finite and > 0. Default 1.
	Radius float64
	// Approximation tolerance for general pipes; finite and > 0. Default 1e-6.
	Tolerance float64
	// Required cgl_continuity_t of an approximated surface; C0 through CN. Default CGL_CONTINUITY_C1.
	Continuity Continuity
	// Maximum approximation degree; 1 through 25. Default 11.
	MaxDegree int32
	// Maximum approximation spans; >= 1. Default 30.
	MaxSegments int32
	// Forbids rational results. Default false.
	Polynomial bool
}

func cSurfacePipeCreateInfo(value SurfacePipeCreateInfo) C.cgl_surface_pipe_create_info_t {
	var result C.cgl_surface_pipe_create_info_t
	C.cgl_surface_pipe_create_info_init(&result)
	result.path = cCurveId(value.Path)
	result.section = cCurveId(value.Section)
	result.radius = C.double(value.Radius)
	result.tolerance = C.double(value.Tolerance)
	result.continuity = C.cgl_continuity_t(value.Continuity)
	result.max_degree = C.int32_t(value.MaxDegree)
	result.max_segments = C.int32_t(value.MaxSegments)
	result.polynomial = C.int32_t(boolInt(value.Polynomial))
	return result
}

func goSurfacePipeCreateInfo(value C.cgl_surface_pipe_create_info_t) SurfacePipeCreateInfo {
	var result SurfacePipeCreateInfo
	result.Path = goCurveId(value.path)
	result.Section = goCurveId(value.section)
	result.Radius = float64(value.radius)
	result.Tolerance = float64(value.tolerance)
	result.Continuity = Continuity(value.continuity)
	result.MaxDegree = int32(value.max_degree)
	result.MaxSegments = int32(value.max_segments)
	result.Polynomial = (value.polynomial != 0)
	return result
}

// DefaultSurfacePipeCreateInfo returns the record as the native initializer sets it.
func DefaultSurfacePipeCreateInfo() SurfacePipeCreateInfo {
	var native C.cgl_surface_pipe_create_info_t
	C.cgl_surface_pipe_create_info_init(&native)
	return goSurfacePipeCreateInfo(native)
}

// SurfacePipeResult: result of cgl_surface_create_pipe.
type SurfacePipeResult struct {
	// New surface ID.
	Surface SurfaceId
	// Approximation error in model units; 0 for exact results.
	Error float64
}

func cSurfacePipeResult(value SurfacePipeResult) C.cgl_surface_pipe_result_t {
	var result C.cgl_surface_pipe_result_t
	C.cgl_surface_pipe_result_init(&result)
	result.surface = cSurfaceId(value.Surface)
	result.error = C.double(value.Error)
	return result
}

func goSurfacePipeResult(value C.cgl_surface_pipe_result_t) SurfacePipeResult {
	var result SurfacePipeResult
	result.Surface = goSurfaceId(value.surface)
	result.Error = float64(value.error)
	return result
}

// SurfacePlateCurveConstraint: curve constraint on a supporting surface.
type SurfacePlateCurveConstraint struct {
	// Supporting surface in the graph.
	Surface SurfaceId
	// Bounded parametric curve in the graph.
	Curve Curve2dId
	// Contact order: 0 position (G0), 1 tangent (G1), 2 curvature (G2). Not a cgl_continuity_t value.
	Continuity int32
}

func cSurfacePlateCurveConstraint(value SurfacePlateCurveConstraint) C.cgl_surface_plate_curve_constraint_t {
	var result C.cgl_surface_plate_curve_constraint_t
	result.surface = cSurfaceId(value.Surface)
	result.curve = cCurve2dId(value.Curve)
	result.continuity = C.int32_t(value.Continuity)
	return result
}

func goSurfacePlateCurveConstraint(value C.cgl_surface_plate_curve_constraint_t) SurfacePlateCurveConstraint {
	var result SurfacePlateCurveConstraint
	result.Surface = goSurfaceId(value.surface)
	result.Curve = goCurve2dId(value.curve)
	result.Continuity = int32(value.continuity)
	return result
}

// SurfacePlateOptions: versioned options for plate surface construction.
type SurfacePlateOptions struct {
	Points        []Point3
	Curves        []CurveId
	SupportPoints []SurfacePlatePointConstraint
	SupportCurves []SurfacePlateCurveConstraint
	// Normal-angle tolerance in radians; finite, > 0. Default 0.01.
	AngularTolerance float64
	// Curvature tolerance; finite, > 0. Default 0.1.
	CurvatureTolerance float64
	// Initial surface, or INVALID for automatic (default).
	InitialSurface SurfaceId
	// Plate resolution degree; >= 3. Default 3.
	PlateDegree int32
	// Initial curve sampling count; >= 3. Default 10.
	PointsPerCurve int32
	// Maximum refinement iterations; >= 1. Default 3.
	Iterations int32
	// Parameter-space tolerance; finite, > 0. Default 1e-5.
	Tolerance2d float64
	// Constraint distance tolerance; finite, > 0. Default 1e-4.
	Tolerance float64
	// Approximation tolerance; finite, > 0. Default 1e-4.
	ApproximationTolerance float64
	// Maximum approximation patches; >= 1. Default 9.
	MaxSegments int32
	// Maximum approximation degree; 3 through 25. Default 8.
	MaxDegree int32
	// Reject unmet reported error tolerances. Default false.
	RequireReportedTolerances bool
}

func cSurfacePlateOptions(value SurfacePlateOptions, ar *arena) C.cgl_surface_plate_options_t {
	var result C.cgl_surface_plate_options_t
	C.cgl_surface_plate_options_init(&result)
	result.angular_tolerance = C.double(value.AngularTolerance)
	result.curvature_tolerance = C.double(value.CurvatureTolerance)
	result.initial_surface = cSurfaceId(value.InitialSurface)
	result.plate_degree = C.int32_t(value.PlateDegree)
	result.points_per_curve = C.int32_t(value.PointsPerCurve)
	result.iterations = C.int32_t(value.Iterations)
	result.tolerance_2d = C.double(value.Tolerance2d)
	result.tolerance = C.double(value.Tolerance)
	result.approximation_tolerance = C.double(value.ApproximationTolerance)
	result.max_segments = C.int32_t(value.MaxSegments)
	result.max_degree = C.int32_t(value.MaxDegree)
	result.require_reported_tolerances = C.int32_t(boolInt(value.RequireReportedTolerances))
	nPointCount := ar.deriveCount("PointCount", []arrayShape{{len(value.Points), 1, 0}})
	result.point_count = C.size_t(nPointCount)
	nCurveCount := ar.deriveCount("CurveCount", []arrayShape{{len(value.Curves), 1, 0}})
	result.curve_count = C.size_t(nCurveCount)
	nSupportPointCount := ar.deriveCount("SupportPointCount", []arrayShape{{len(value.SupportPoints), 1, 0}})
	result.support_point_count = C.size_t(nSupportPointCount)
	nSupportCurveCount := ar.deriveCount("SupportCurveCount", []arrayShape{{len(value.SupportCurves), 1, 0}})
	result.support_curve_count = C.size_t(nSupportCurveCount)
	vPoints := make([]C.cgl_point3_t, len(value.Points))
	for i := range value.Points {
		vPoints[i] = cPoint3(value.Points[i])
	}
	ar.expect("Points", len(vPoints), nPointCount*1+0, true)
	if len(vPoints) > 0 {
		ar.pin(&vPoints[0])
		result.points = &vPoints[0]
	}
	vCurves := make([]C.cgl_curve_id_t, len(value.Curves))
	for i := range value.Curves {
		vCurves[i] = cCurveId(value.Curves[i])
	}
	ar.expect("Curves", len(vCurves), nCurveCount*1+0, true)
	if len(vCurves) > 0 {
		ar.pin(&vCurves[0])
		result.curves = &vCurves[0]
	}
	vSupportPoints := make([]C.cgl_surface_plate_point_constraint_t, len(value.SupportPoints))
	for i := range value.SupportPoints {
		vSupportPoints[i] = cSurfacePlatePointConstraint(value.SupportPoints[i])
	}
	ar.expect("SupportPoints", len(vSupportPoints), nSupportPointCount*1+0, true)
	if len(vSupportPoints) > 0 {
		ar.pin(&vSupportPoints[0])
		result.support_points = &vSupportPoints[0]
	}
	vSupportCurves := make([]C.cgl_surface_plate_curve_constraint_t, len(value.SupportCurves))
	for i := range value.SupportCurves {
		vSupportCurves[i] = cSurfacePlateCurveConstraint(value.SupportCurves[i])
	}
	ar.expect("SupportCurves", len(vSupportCurves), nSupportCurveCount*1+0, true)
	if len(vSupportCurves) > 0 {
		ar.pin(&vSupportCurves[0])
		result.support_curves = &vSupportCurves[0]
	}
	return result
}

func goSurfacePlateOptions(value C.cgl_surface_plate_options_t) SurfacePlateOptions {
	var result SurfacePlateOptions
	result.AngularTolerance = float64(value.angular_tolerance)
	result.CurvatureTolerance = float64(value.curvature_tolerance)
	result.InitialSurface = goSurfaceId(value.initial_surface)
	result.PlateDegree = int32(value.plate_degree)
	result.PointsPerCurve = int32(value.points_per_curve)
	result.Iterations = int32(value.iterations)
	result.Tolerance2d = float64(value.tolerance_2d)
	result.Tolerance = float64(value.tolerance)
	result.ApproximationTolerance = float64(value.approximation_tolerance)
	result.MaxSegments = int32(value.max_segments)
	result.MaxDegree = int32(value.max_degree)
	result.RequireReportedTolerances = (value.require_reported_tolerances != 0)
	return result
}

// DefaultSurfacePlateOptions returns the record as the native initializer sets it.
func DefaultSurfacePlateOptions() SurfacePlateOptions {
	var native C.cgl_surface_plate_options_t
	C.cgl_surface_plate_options_init(&native)
	return goSurfacePlateOptions(native)
}

// SurfacePlatePointConstraint: point constraint on a supporting surface.
type SurfacePlatePointConstraint struct {
	// Supporting surface in the graph.
	Surface SurfaceId
	// Finite U parameter on the support.
	U float64
	// Finite V parameter on the support.
	V float64
	// Contact order: 0 position (G0), 1 tangent (G1), 2 curvature (G2). Not a cgl_continuity_t value.
	Continuity int32
}

func cSurfacePlatePointConstraint(value SurfacePlatePointConstraint) C.cgl_surface_plate_point_constraint_t {
	var result C.cgl_surface_plate_point_constraint_t
	result.surface = cSurfaceId(value.Surface)
	result.u = C.double(value.U)
	result.v = C.double(value.V)
	result.continuity = C.int32_t(value.Continuity)
	return result
}

func goSurfacePlatePointConstraint(value C.cgl_surface_plate_point_constraint_t) SurfacePlatePointConstraint {
	var result SurfacePlatePointConstraint
	result.Surface = goSurfaceId(value.surface)
	result.U = float64(value.u)
	result.V = float64(value.v)
	result.Continuity = int32(value.continuity)
	return result
}

// SurfacePlateResult: result of plate surface construction.
type SurfacePlateResult struct {
	// New graph-owned B-spline surface.
	Surface SurfaceId
	// Sampled G0 curve error on the plate, in model units.
	CurveConstraintError float64
	// Sampled G1 curve error on the plate, in radians.
	CurveAngleError float64
	// Sampled G2 curve error on the plate.
	CurveCurvatureError float64
	// Plate-to-B-spline approximation error, in model units.
	ApproximationError float64
	// Approximation criterion error at constraint samples.
	CriterionError float64
}

func cSurfacePlateResult(value SurfacePlateResult) C.cgl_surface_plate_result_t {
	var result C.cgl_surface_plate_result_t
	C.cgl_surface_plate_result_init(&result)
	result.surface = cSurfaceId(value.Surface)
	result.curve_constraint_error = C.double(value.CurveConstraintError)
	result.curve_angle_error = C.double(value.CurveAngleError)
	result.curve_curvature_error = C.double(value.CurveCurvatureError)
	result.approximation_error = C.double(value.ApproximationError)
	result.criterion_error = C.double(value.CriterionError)
	return result
}

func goSurfacePlateResult(value C.cgl_surface_plate_result_t) SurfacePlateResult {
	var result SurfacePlateResult
	result.Surface = goSurfaceId(value.surface)
	result.CurveConstraintError = float64(value.curve_constraint_error)
	result.CurveAngleError = float64(value.curve_angle_error)
	result.CurveCurvatureError = float64(value.curve_curvature_error)
	result.ApproximationError = float64(value.approximation_error)
	result.CriterionError = float64(value.criterion_error)
	return result
}

// SurfacePointGridCreateInfo: versioned create-info struct for point-grid surface construction.
type SurfacePointGridCreateInfo struct {
	Points []Point3
	// Number of point rows in U; must be >= 2.
	UPointCount uint
	// Number of point columns in V; must be >= 2.
	VPointCount uint
	// Fitting mode.
	Mode SurfacePointGridMode
	// Approximation minimum degree (>= 1).
	DegreeMin int32
	// Approximation maximum degree.
	DegreeMax int32
	// Used by interpolation mode.
	IsUPeriodic bool
	// Approximation tolerance in 3D.
	Tolerance float64
}

func cSurfacePointGridCreateInfo(value SurfacePointGridCreateInfo, ar *arena) C.cgl_surface_point_grid_create_info_t {
	var result C.cgl_surface_point_grid_create_info_t
	C.cgl_surface_point_grid_create_info_init(&result)
	result.u_point_count = C.size_t(value.UPointCount)
	result.v_point_count = C.size_t(value.VPointCount)
	result.mode = C.cgl_surface_point_grid_mode_t(value.Mode)
	result.degree_min = C.int32_t(value.DegreeMin)
	result.degree_max = C.int32_t(value.DegreeMax)
	result.is_u_periodic = C.int32_t(boolInt(value.IsUPeriodic))
	result.tolerance = C.double(value.Tolerance)
	vPoints := make([]C.cgl_point3_t, len(value.Points))
	for i := range value.Points {
		vPoints[i] = cPoint3(value.Points[i])
	}
	ar.expect("Points", len(vPoints), 1*int(result.u_point_count)*int(result.v_point_count), false)
	if len(vPoints) > 0 {
		ar.pin(&vPoints[0])
		result.points = &vPoints[0]
	}
	return result
}

func goSurfacePointGridCreateInfo(value C.cgl_surface_point_grid_create_info_t) SurfacePointGridCreateInfo {
	var result SurfacePointGridCreateInfo
	result.UPointCount = uint(value.u_point_count)
	result.VPointCount = uint(value.v_point_count)
	result.Mode = SurfacePointGridMode(value.mode)
	result.DegreeMin = int32(value.degree_min)
	result.DegreeMax = int32(value.degree_max)
	result.IsUPeriodic = (value.is_u_periodic != 0)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultSurfacePointGridCreateInfo returns the record as the native initializer sets it.
func DefaultSurfacePointGridCreateInfo() SurfacePointGridCreateInfo {
	var native C.cgl_surface_point_grid_create_info_t
	C.cgl_surface_point_grid_create_info_init(&native)
	return goSurfacePointGridCreateInfo(native)
}

// SurfaceRectangularTrimmedCreateInfo: versioned create-info for a rectangular-trimmed surface.
type SurfaceRectangularTrimmedCreateInfo struct {
	// Surface ID. Must be valid.
	Basis SurfaceId
	// First U bound in the basis surface.
	UFirst float64
	// Last U bound.
	ULast float64
	// First V bound.
	VFirst float64
	// Last V bound.
	VLast float64
	// 1 = same direction; -1 = reversed.
	USense int32
	// 1 = same direction; -1 = reversed.
	VSense int32
}

func cSurfaceRectangularTrimmedCreateInfo(value SurfaceRectangularTrimmedCreateInfo) C.cgl_surface_rectangular_trimmed_create_info_t {
	var result C.cgl_surface_rectangular_trimmed_create_info_t
	C.cgl_surface_rectangular_trimmed_create_info_init(&result)
	result.basis = cSurfaceId(value.Basis)
	result.u_first = C.double(value.UFirst)
	result.u_last = C.double(value.ULast)
	result.v_first = C.double(value.VFirst)
	result.v_last = C.double(value.VLast)
	result.u_sense = C.int32_t(value.USense)
	result.v_sense = C.int32_t(value.VSense)
	return result
}

func goSurfaceRectangularTrimmedCreateInfo(value C.cgl_surface_rectangular_trimmed_create_info_t) SurfaceRectangularTrimmedCreateInfo {
	var result SurfaceRectangularTrimmedCreateInfo
	result.Basis = goSurfaceId(value.basis)
	result.UFirst = float64(value.u_first)
	result.ULast = float64(value.u_last)
	result.VFirst = float64(value.v_first)
	result.VLast = float64(value.v_last)
	result.USense = int32(value.u_sense)
	result.VSense = int32(value.v_sense)
	return result
}

// DefaultSurfaceRectangularTrimmedCreateInfo returns the record as the native initializer sets it.
func DefaultSurfaceRectangularTrimmedCreateInfo() SurfaceRectangularTrimmedCreateInfo {
	var native C.cgl_surface_rectangular_trimmed_create_info_t
	C.cgl_surface_rectangular_trimmed_create_info_init(&native)
	return goSurfaceRectangularTrimmedCreateInfo(native)
}

// SurfaceRevolutionCreateInfo: versioned create-info for a surface of revolution.
type SurfaceRevolutionCreateInfo struct {
	// Must be valid.
	Basis CurveId
	// Rotation axis.
	Axis Axis1Placement
}

func cSurfaceRevolutionCreateInfo(value SurfaceRevolutionCreateInfo) C.cgl_surface_revolution_create_info_t {
	var result C.cgl_surface_revolution_create_info_t
	C.cgl_surface_revolution_create_info_init(&result)
	result.basis = cCurveId(value.Basis)
	result.axis = cAxis1Placement(value.Axis)
	return result
}

func goSurfaceRevolutionCreateInfo(value C.cgl_surface_revolution_create_info_t) SurfaceRevolutionCreateInfo {
	var result SurfaceRevolutionCreateInfo
	result.Basis = goCurveId(value.basis)
	result.Axis = goAxis1Placement(value.axis)
	return result
}

// DefaultSurfaceRevolutionCreateInfo returns the record as the native initializer sets it.
func DefaultSurfaceRevolutionCreateInfo() SurfaceRevolutionCreateInfo {
	var native C.cgl_surface_revolution_create_info_t
	C.cgl_surface_revolution_create_info_init(&native)
	return goSurfaceRevolutionCreateInfo(native)
}

// SurfaceSectionsCreateInfo: versioned input for cgl_surface_create_through_sections.
type SurfaceSectionsCreateInfo struct {
	Curves []CurveId
	// Knot comparison tolerance; finite and >= 0.
	Tolerance float64
}

func cSurfaceSectionsCreateInfo(value SurfaceSectionsCreateInfo, ar *arena) C.cgl_surface_sections_create_info_t {
	var result C.cgl_surface_sections_create_info_t
	C.cgl_surface_sections_create_info_init(&result)
	result.tolerance = C.double(value.Tolerance)
	nCurveCount := ar.deriveCount("CurveCount", []arrayShape{{len(value.Curves), 1, 0}})
	result.curve_count = C.size_t(nCurveCount)
	vCurves := make([]C.cgl_curve_id_t, len(value.Curves))
	for i := range value.Curves {
		vCurves[i] = cCurveId(value.Curves[i])
	}
	ar.expect("Curves", len(vCurves), nCurveCount*1+0, false)
	if len(vCurves) > 0 {
		ar.pin(&vCurves[0])
		result.curves = &vCurves[0]
	}
	return result
}

func goSurfaceSectionsCreateInfo(value C.cgl_surface_sections_create_info_t) SurfaceSectionsCreateInfo {
	var result SurfaceSectionsCreateInfo
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultSurfaceSectionsCreateInfo returns the record as the native initializer sets it.
func DefaultSurfaceSectionsCreateInfo() SurfaceSectionsCreateInfo {
	var native C.cgl_surface_sections_create_info_t
	C.cgl_surface_sections_create_info_init(&native)
	return goSurfaceSectionsCreateInfo(native)
}

// SurfaceSubject: non-owning selector for a supplemental surface or a Face's supporting surface.
type SurfaceSubject struct {
	// Definition or Face selector kind.
	Kind uint32
	// Graph-local definition or Face index; UINT32_MAX is invalid.
	Index uint32
}

func cSurfaceSubject(value SurfaceSubject) C.cgl_surface_subject_t {
	var result C.cgl_surface_subject_t
	result.kind = C.uint32_t(value.Kind)
	result.index = C.uint32_t(value.Index)
	return result
}

func goSurfaceSubject(value C.cgl_surface_subject_t) SurfaceSubject {
	var result SurfaceSubject
	result.Kind = uint32(value.kind)
	result.Index = uint32(value.index)
	return result
}

// SurfaceSurfaceExtremum: one extremum between two surfaces.
type SurfaceSurfaceExtremum struct {
	// Point on the first surface.
	PointA Point3
	// Point on the second surface.
	PointB Point3
	// U parameter of point_a.
	UA float64
	// V parameter of point_a.
	VA float64
	// U parameter of point_b.
	UB float64
	// V parameter of point_b.
	VB float64
	// Distance between the two points; >= 0.
	Distance float64
}

func cSurfaceSurfaceExtremum(value SurfaceSurfaceExtremum) C.cgl_surface_surface_extremum_t {
	var result C.cgl_surface_surface_extremum_t
	result.point_a = cPoint3(value.PointA)
	result.point_b = cPoint3(value.PointB)
	result.u_a = C.double(value.UA)
	result.v_a = C.double(value.VA)
	result.u_b = C.double(value.UB)
	result.v_b = C.double(value.VB)
	result.distance = C.double(value.Distance)
	return result
}

func goSurfaceSurfaceExtremum(value C.cgl_surface_surface_extremum_t) SurfaceSurfaceExtremum {
	var result SurfaceSurfaceExtremum
	result.PointA = goPoint3(value.point_a)
	result.PointB = goPoint3(value.point_b)
	result.UA = float64(value.u_a)
	result.VA = float64(value.v_a)
	result.UB = float64(value.u_b)
	result.VB = float64(value.v_b)
	result.Distance = float64(value.distance)
	return result
}

// Transform2: 2-by-3 similarity transform, row-major, double precision.
type Transform2 struct {
	// Row-major 2-by-3 coefficients.
	M [6]float64
}

func cTransform2(value Transform2) C.cgl_transform2_t {
	var result C.cgl_transform2_t
	for i := range value.M {
		result.m[i] = C.double(value.M[i])
	}
	return result
}

func goTransform2(value C.cgl_transform2_t) Transform2 {
	var result Transform2
	for i := range result.M {
		result.M[i] = float64(value.m[i])
	}
	return result
}

// DefaultTransform2 returns the row with the catalog defaults; the zero value differs.
func DefaultTransform2() Transform2 {
	return Transform2{M: [6]float64{1.0, 0, 0, 0, 1.0, 0}}
}

// Transform3: 3-by-4 similarity transform, row-major, double precision.
type Transform3 struct {
	// Row-major 3x4 coefficients.
	M [12]float64
}

func cTransform3(value Transform3) C.cgl_transform3_t {
	var result C.cgl_transform3_t
	for i := range value.M {
		result.m[i] = C.double(value.M[i])
	}
	return result
}

func goTransform3(value C.cgl_transform3_t) Transform3 {
	var result Transform3
	for i := range result.M {
		result.M[i] = float64(value.m[i])
	}
	return result
}

// DefaultTransform3 returns the row with the catalog defaults; the zero value differs.
func DefaultTransform3() Transform3 {
	return Transform3{M: [12]float64{1.0, 0, 0, 0, 0, 1.0, 0, 0, 0, 0, 1.0, 0}}
}

// Vector2: 2D free vector.
type Vector2 struct {
	// X component.
	X float64
	// Y component.
	Y float64
}

func cVector2(value Vector2) C.cgl_vector2_t {
	var result C.cgl_vector2_t
	result.x = C.double(value.X)
	result.y = C.double(value.Y)
	return result
}

func goVector2(value C.cgl_vector2_t) Vector2 {
	var result Vector2
	result.X = float64(value.x)
	result.Y = float64(value.y)
	return result
}

// Vector3: 3D free vector.
type Vector3 struct {
	// X component.
	X float64
	// Y component.
	Y float64
	// Z component.
	Z float64
}

func cVector3(value Vector3) C.cgl_vector3_t {
	var result C.cgl_vector3_t
	result.x = C.double(value.X)
	result.y = C.double(value.Y)
	result.z = C.double(value.Z)
	return result
}

func goVector3(value C.cgl_vector3_t) Vector3 {
	var result Vector3
	result.X = float64(value.x)
	result.Y = float64(value.y)
	result.Z = float64(value.z)
	return result
}

// Graph: graph owner created by cgl_graph_create and released by cgl_graph_free.
//
// Close releases it; a finalizer does the same when it is dropped. Release thread: any. Calls on one
// value, including Close, need external synchronization. The zero value is closed.
//
// Closing it first closes the owners that depend on it; their later calls fail with the invalid-handle
// error.
type Graph struct {
	owner *graphOwner
}

type graphOwner struct {
	ptr        *C.cgl_graph_t
	mu         sync.Mutex
	dependents map[any]func()
}

func adoptGraph(pointer *C.cgl_graph_t) *Graph {
	if pointer == nil {
		return nil
	}
	native := &graphOwner{ptr: pointer}
	runtime.SetFinalizer(native, (*graphOwner).release)
	return &Graph{owner: native}
}

func (recv *Graph) handle() *C.cgl_graph_t {
	if recv == nil || recv.owner == nil {
		return nil
	}
	return recv.owner.ptr
}

// Close releases the native object. Repeated calls and nil receivers are harmless.
func (recv *Graph) Close() {
	if recv != nil && recv.owner != nil {
		recv.owner.release()
	}
}

func (native *graphOwner) release() {
	native.mu.Lock()
	dependents := native.dependents
	native.dependents = nil
	native.mu.Unlock()
	for _, closer := range dependents {
		closer()
	}
	if native.ptr != nil {
		C.cgl_graph_free(native.ptr)
		native.ptr = nil
		runtime.SetFinalizer(native, nil)
	}
}

func (native *graphOwner) track(key any, closer func()) {
	native.mu.Lock()
	defer native.mu.Unlock()
	if native.dependents == nil {
		native.dependents = map[any]func(){}
	}
	native.dependents[key] = closer
}

func (native *graphOwner) untrack(key any) {
	native.mu.Lock()
	defer native.mu.Unlock()
	delete(native.dependents, key)
}

// SketchSolver: owns copied sketch geometry and constraint state. Independent of the inputs it was
// created from; release it with cgl_sketch_solver_free.
//
// Close releases it; a finalizer does the same when it is dropped. Release thread: any. Calls on one
// value, including Close, need external synchronization. The zero value is closed.
type SketchSolver struct {
	owner *sketchSolverOwner
}

type sketchSolverOwner struct {
	ptr *C.cgl_sketch_solver_t
}

func adoptSketchSolver(pointer *C.cgl_sketch_solver_t) *SketchSolver {
	if pointer == nil {
		return nil
	}
	native := &sketchSolverOwner{ptr: pointer}
	runtime.SetFinalizer(native, (*sketchSolverOwner).release)
	return &SketchSolver{owner: native}
}

func (recv *SketchSolver) handle() *C.cgl_sketch_solver_t {
	if recv == nil || recv.owner == nil {
		return nil
	}
	return recv.owner.ptr
}

// Close releases the native object. Repeated calls and nil receivers are harmless.
func (recv *SketchSolver) Close() {
	if recv != nil && recv.owner != nil {
		recv.owner.release()
	}
}

func (native *sketchSolverOwner) release() {
	if native.ptr != nil {
		C.cgl_sketch_solver_free(native.ptr)
		native.ptr = nil
		runtime.SetFinalizer(native, nil)
	}
}

// GraphGeom holds the geom operations of a Graph.
type GraphGeom struct {
	recv *Graph
}

// Geom returns the geom operations of the Graph.
func (recv *Graph) Geom() GraphGeom { return GraphGeom{recv} }

// CurveAsBezier describes a supplemental Bezier curve or an Edge backed by one.
//
// Wraps cgl_curve_as_bezier.
func (view GraphGeom) CurveAsBezier(curve CurveSubject) (out CurveBezier, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_descriptor C.cgl_curve_bezier_t
	if err = check(C.cgl_curve_as_bezier(h_recv, cCurveSubject(curve), &o_descriptor)); err != nil {
		return
	}
	out = goCurveBezier(o_descriptor)
	return
}

// CurveAsBspline describes a supplemental B-spline curve or an Edge backed by one.
//
// Wraps cgl_curve_as_bspline.
func (view GraphGeom) CurveAsBspline(curve CurveSubject) (out CurveBspline, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_descriptor C.cgl_curve_bspline_t
	if err = check(C.cgl_curve_as_bspline(h_recv, cCurveSubject(curve), &o_descriptor)); err != nil {
		return
	}
	out = goCurveBspline(o_descriptor)
	return
}

// CurveAsCircle extracts circle data from a curve representation.
//
// Wraps cgl_curve_as_circle.
func (view GraphGeom) CurveAsCircle(curveId CurveId) (out GeomCircle, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_circle C.cgl_geom_circle_t
	if err = check(C.cgl_curve_as_circle(h_recv, cCurveId(curveId), &o_circle)); err != nil {
		return
	}
	out = goGeomCircle(o_circle)
	return
}

// CurveAsEllipse extracts ellipse data from a curve representation.
//
// Wraps cgl_curve_as_ellipse.
func (view GraphGeom) CurveAsEllipse(curveId CurveId) (out GeomEllipse, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_ellipse C.cgl_geom_ellipse_t
	if err = check(C.cgl_curve_as_ellipse(h_recv, cCurveId(curveId), &o_ellipse)); err != nil {
		return
	}
	out = goGeomEllipse(o_ellipse)
	return
}

// CurveAsHyperbola extracts hyperbola data from a curve representation.
//
// Wraps cgl_curve_as_hyperbola.
func (view GraphGeom) CurveAsHyperbola(curveId CurveId) (out GeomHyperbola, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_hyperbola C.cgl_geom_hyperbola_t
	if err = check(C.cgl_curve_as_hyperbola(h_recv, cCurveId(curveId), &o_hyperbola)); err != nil {
		return
	}
	out = goGeomHyperbola(o_hyperbola)
	return
}

// CurveAsLine extracts line data from a curve representation.
//
// Wraps cgl_curve_as_line.
func (view GraphGeom) CurveAsLine(curveId CurveId) (out Axis1Placement, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_line C.cgl_axis1_placement_t
	if err = check(C.cgl_curve_as_line(h_recv, cCurveId(curveId), &o_line)); err != nil {
		return
	}
	out = goAxis1Placement(o_line)
	return
}

// CurveAsOffsetResult holds the results of CurveAsOffset.
type CurveAsOffsetResult struct {
	// Signed offset distance.
	Offset float64
	// Reference direction (unit length).
	OffsetDir Vector3
}

// CurveAsOffset extracts the scalar offset and reference direction of an offset curve.
//
// Wraps cgl_curve_as_offset.
func (view GraphGeom) CurveAsOffset(curveId CurveId) (out CurveAsOffsetResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_offset C.double
	var o_offset_dir C.cgl_vector3_t
	if err = check(C.cgl_curve_as_offset(h_recv, cCurveId(curveId), &o_offset, &o_offset_dir)); err != nil {
		return
	}
	out = CurveAsOffsetResult{
		Offset:    float64(o_offset),
		OffsetDir: goVector3(o_offset_dir),
	}
	return
}

// CurveAsParabola extracts parabola data from a curve representation.
//
// Wraps cgl_curve_as_parabola.
func (view GraphGeom) CurveAsParabola(curveId CurveId) (out GeomParabola, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_parabola C.cgl_geom_parabola_t
	if err = check(C.cgl_curve_as_parabola(h_recv, cCurveId(curveId), &o_parabola)); err != nil {
		return
	}
	out = goGeomParabola(o_parabola)
	return
}

// CurveAsTrimmedResult holds the results of CurveAsTrimmed.
type CurveAsTrimmedResult struct {
	// First parameter.
	UFirst float64
	// Last parameter.
	ULast float64
}

// CurveAsTrimmed extracts the parameter bounds of a trimmed curve.
//
// Reconstructing via cgl_curve_create_trimmed with the reported bounds and sense=1 reproduces an
// equivalent curve.
//
// Wraps cgl_curve_as_trimmed.
func (view GraphGeom) CurveAsTrimmed(curveId CurveId) (out CurveAsTrimmedResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_u_first C.double
	var o_u_last C.double
	if err = check(C.cgl_curve_as_trimmed(h_recv, cCurveId(curveId), &o_u_first, &o_u_last)); err != nil {
		return
	}
	out = CurveAsTrimmedResult{
		UFirst: float64(o_u_first),
		ULast:  float64(o_u_last),
	}
	return
}

// CurveBezierDataResult holds the results of CurveBezierData.
type CurveBezierDataResult struct {
	Poles   []Point3
	Weights []float64
}

// CurveBezierData copies all correlated Bezier curve arrays.
//
// The function validates every output before writing any array.
//
// Wraps cgl_curve_bezier_data.
func (view GraphGeom) CurveBezierData(curve CurveSubject) (out CurveBezierDataResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	var n_1 C.size_t
	var d C.cgl_curve_bezier_t
	if err = check(C.cgl_curve_as_bezier(h_recv, cCurveSubject(curve), &d)); err != nil {
		return
	}
	n_0 = C.size_t(d.pole_count)
	if d.is_rational != 0 {
		n_1 = C.size_t(d.pole_count)
	}
	b_poles := make([]C.cgl_point3_t, int(n_0))
	var p_poles *C.cgl_point3_t
	if len(b_poles) > 0 {
		p_poles = &b_poles[0]
	}
	b_weights := make([]float64, int(n_1))
	var p_weights *C.double
	if len(b_weights) > 0 {
		p_weights = (*C.double)(unsafe.Pointer(&b_weights[0]))
	}
	if err = check(C.cgl_curve_bezier_data(h_recv, cCurveSubject(curve), p_poles, n_0, p_weights, n_1)); err != nil {
		return
	}
	r_poles := make([]Point3, len(b_poles))
	for i := range b_poles {
		r_poles[i] = goPoint3(b_poles[i])
	}
	out = CurveBezierDataResult{
		Poles:   r_poles,
		Weights: b_weights,
	}
	return
}

// CurveBsplineDataResult holds the results of CurveBsplineData.
type CurveBsplineDataResult struct {
	Poles          []Point3
	Weights        []float64
	Knots          []float64
	Multiplicities []int32
}

// CurveBsplineData copies all correlated B-spline curve arrays.
//
// Knots are distinct values with matching multiplicities. Flat-knot duplication is intentionally not
// part of the ABI. The function validates every output before writing any array.
//
// Wraps cgl_curve_bspline_data.
func (view GraphGeom) CurveBsplineData(curve CurveSubject) (out CurveBsplineDataResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	var n_1 C.size_t
	var n_2 C.size_t
	var n_3 C.size_t
	var d C.cgl_curve_bspline_t
	if err = check(C.cgl_curve_as_bspline(h_recv, cCurveSubject(curve), &d)); err != nil {
		return
	}
	n_0 = C.size_t(d.pole_count)
	if d.is_rational != 0 {
		n_1 = C.size_t(d.pole_count)
	}
	n_2 = C.size_t(d.knot_count)
	n_3 = C.size_t(d.knot_count)
	b_poles := make([]C.cgl_point3_t, int(n_0))
	var p_poles *C.cgl_point3_t
	if len(b_poles) > 0 {
		p_poles = &b_poles[0]
	}
	b_weights := make([]float64, int(n_1))
	var p_weights *C.double
	if len(b_weights) > 0 {
		p_weights = (*C.double)(unsafe.Pointer(&b_weights[0]))
	}
	b_knots := make([]float64, int(n_2))
	var p_knots *C.double
	if len(b_knots) > 0 {
		p_knots = (*C.double)(unsafe.Pointer(&b_knots[0]))
	}
	b_multiplicities := make([]int32, int(n_3))
	var p_multiplicities *C.int32_t
	if len(b_multiplicities) > 0 {
		p_multiplicities = (*C.int32_t)(unsafe.Pointer(&b_multiplicities[0]))
	}
	if err = check(C.cgl_curve_bspline_data(h_recv, cCurveSubject(curve), p_poles, n_0, p_weights, n_1, p_knots, n_2, p_multiplicities, n_3)); err != nil {
		return
	}
	r_poles := make([]Point3, len(b_poles))
	for i := range b_poles {
		r_poles[i] = goPoint3(b_poles[i])
	}
	out = CurveBsplineDataResult{
		Poles:          r_poles,
		Weights:        b_weights,
		Knots:          b_knots,
		Multiplicities: b_multiplicities,
	}
	return
}

// CurveContinuity writes the continuity class of the curve.
//
// Wraps cgl_curve_continuity.
func (view GraphGeom) CurveContinuity(curveId CurveId) (out Continuity, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_continuity C.cgl_continuity_t
	if err = check(C.cgl_curve_continuity(h_recv, cCurveId(curveId), &o_continuity)); err != nil {
		return
	}
	out = Continuity(o_continuity)
	return
}

// CurveCreateAirfoilNaca4 creates a B-spline curve approximating a NACA 4-digit airfoil profile.
//
// Generates cosine-spaced NACA profile samples and fits a B-spline curve through them. For a standard
// NACA 2412 profile, set max_camber=0.02, camber_position=0.4, and thickness=0.12.
//
// Wraps cgl_curve_create_airfoil_naca4.
func (view GraphGeom) CurveCreateAirfoilNaca4(info *CurveAirfoilNaca4Info) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_curve_airfoil_naca4_info_t
	if info != nil {
		v_info = cCurveAirfoilNaca4Info(*info)
	} else {
		C.cgl_curve_airfoil_naca4_info_init(&v_info)
	}
	p_info := &v_info
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_create_airfoil_naca4(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveCreateApproximated fits a B-spline curve to the given points within tolerance.
//
// See cgl_curve_approximated_info_t.
//
// Wraps cgl_curve_create_approximated.
func (view GraphGeom) CurveCreateApproximated(info *CurveApproximatedInfo) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_curve_approximated_info_t
	if info != nil {
		v_info = cCurveApproximatedInfo(*info, ar)
	} else {
		C.cgl_curve_approximated_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_create_approximated(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveCreateArcOfCircle3pt creates a trimmed circular arc through three 3D points.
//
// The arc runs from p1 through p2 to p3. The three points must not be collinear and must be distinct.
//
// Wraps cgl_curve_create_arc_of_circle_3pt.
func (view GraphGeom) CurveCreateArcOfCircle3pt(p1 Point3, p2 Point3, p3 Point3) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_create_arc_of_circle_3pt(h_recv, cPoint3(p1), cPoint3(p2), cPoint3(p3), &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveCreateBezier creates a 3D curve representation from a Bezier definition.
//
// Wraps cgl_curve_create_bezier.
func (view GraphGeom) CurveCreateBezier(info *CurveBezierCreateInfo) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_curve_bezier_create_info_t
	if info != nil {
		v_info = cCurveBezierCreateInfo(*info, ar)
	} else {
		C.cgl_curve_bezier_create_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_create_bezier(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveCreateBspline creates a 3D curve representation from a B-spline definition.
//
// Wraps cgl_curve_create_bspline.
func (view GraphGeom) CurveCreateBspline(info *CurveBsplineCreateInfo) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_curve_bspline_create_info_t
	if info != nil {
		v_info = cCurveBsplineCreateInfo(*info, ar)
	} else {
		C.cgl_curve_bspline_create_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_create_bspline(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveCreateCircle creates a 3D curve representation from a circle.
//
// Wraps cgl_curve_create_circle.
func (view GraphGeom) CurveCreateCircle(circle GeomCircle) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_create_circle(h_recv, cGeomCircle(circle), &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveCreateEllipse creates a 3D curve representation from an ellipse.
//
// Wraps cgl_curve_create_ellipse.
func (view GraphGeom) CurveCreateEllipse(ellipse GeomEllipse) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_create_ellipse(h_recv, cGeomEllipse(ellipse), &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveCreateHelix creates one B-spline curve that approximates a cylindrical or tapered helix.
//
// Wraps cgl_curve_create_helix.
func (view GraphGeom) CurveCreateHelix(info *CurveHelixCreateInfo) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_curve_helix_create_info_t
	if info != nil {
		v_info = cCurveHelixCreateInfo(*info)
	} else {
		C.cgl_curve_helix_create_info_init(&v_info)
	}
	p_info := &v_info
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_create_helix(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveCreateHyperbola creates a 3D curve representation from a hyperbola.
//
// Wraps cgl_curve_create_hyperbola.
func (view GraphGeom) CurveCreateHyperbola(hyperbola GeomHyperbola) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_create_hyperbola(h_recv, cGeomHyperbola(hyperbola), &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveCreateInterpolated creates a B-spline curve that interpolates (passes through) the given
// points.
//
// Set is_periodic to close the curve at its first point; do not repeat that point at the end of the
// array. Consecutive points must be separated by more than tolerance. See
// cgl_curve_interpolated_info_t.
//
// Wraps cgl_curve_create_interpolated.
func (view GraphGeom) CurveCreateInterpolated(info *CurveInterpolatedInfo) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_curve_interpolated_info_t
	if info != nil {
		v_info = cCurveInterpolatedInfo(*info, ar)
	} else {
		C.cgl_curve_interpolated_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_create_interpolated(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveCreateLine creates a 3D curve representation from a line.
//
// Wraps cgl_curve_create_line.
func (view GraphGeom) CurveCreateLine(line Axis1Placement) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_create_line(h_recv, cAxis1Placement(line), &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveCreateOffset creates an offset 3D curve.
//
// Wraps cgl_curve_create_offset.
func (view GraphGeom) CurveCreateOffset(info *CurveOffsetCreateInfo) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_curve_offset_create_info_t
	if info != nil {
		v_info = cCurveOffsetCreateInfo(*info)
	} else {
		C.cgl_curve_offset_create_info_init(&v_info)
	}
	p_info := &v_info
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_create_offset(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveCreateParabola creates a 3D curve representation from a parabola.
//
// Wraps cgl_curve_create_parabola.
func (view GraphGeom) CurveCreateParabola(parabola GeomParabola) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_create_parabola(h_recv, cGeomParabola(parabola), &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveCreateTrimmed creates a trimmed 3D curve (bounded section of a basis curve).
//
// Wraps cgl_curve_create_trimmed.
func (view GraphGeom) CurveCreateTrimmed(info *CurveTrimmedCreateInfo) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_curve_trimmed_create_info_t
	if info != nil {
		v_info = cCurveTrimmedCreateInfo(*info)
	} else {
		C.cgl_curve_trimmed_create_info_init(&v_info)
	}
	p_info := &v_info
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_create_trimmed(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveEvalD0 evaluates a supplemental curve or Edge curve in its stored definition frame.
//
// An Edge subject uses the Edge's parameter range. The operation evaluates the curve directly and
// performs no placement lookup.
//
// Wraps cgl_curve_eval_d0.
func (view GraphGeom) CurveEvalD0(curve CurveSubject, u float64) (out Point3, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_point C.cgl_point3_t
	if err = check(C.cgl_curve_eval_d0(h_recv, cCurveSubject(curve), C.double(u), &o_point)); err != nil {
		return
	}
	out = goPoint3(o_point)
	return
}

// CurveEvalD0ManyResult holds the results of CurveEvalD0Many.
type CurveEvalD0ManyResult struct {
	Points   []Point3
	Statuses []Status
}

// CurveEvalD0Many evaluates a curve position at many parameters in its stored definition frame.
//
// Resolves curve once for the batch and evaluates each parameter in input order, preserving
// duplicates.
//
// Wraps cgl_curve_eval_d0_many.
func (view GraphGeom) CurveEvalD0Many(curve CurveSubject, parameters []float64) (out CurveEvalD0ManyResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var p_parameters *C.double
	if len(parameters) > 0 {
		p_parameters = (*C.double)(unsafe.Pointer(&parameters[0]))
	}
	rows := len(parameters)
	b_points := make([]C.cgl_point3_t, rows)
	var p_points *C.cgl_point3_t
	if len(b_points) > 0 {
		p_points = &b_points[0]
	}
	b_statuses := make([]C.cgl_status_t, rows)
	var p_statuses *C.cgl_status_t
	if len(b_statuses) > 0 {
		p_statuses = &b_statuses[0]
	}
	if err = check(C.cgl_curve_eval_d0_many(h_recv, cCurveSubject(curve), p_parameters, C.size_t(len(parameters)), p_points, p_statuses)); err != nil {
		return
	}
	r_points := make([]Point3, len(b_points))
	for i := range b_points {
		r_points[i] = goPoint3(b_points[i])
	}
	r_statuses := make([]Status, len(b_statuses))
	for i := range b_statuses {
		r_statuses[i] = Status(b_statuses[i])
	}
	out = CurveEvalD0ManyResult{
		Points:   r_points,
		Statuses: r_statuses,
	}
	return
}

// CurveEvalD0Transformed evaluates a curve point in an explicit caller-selected calculation frame.
//
// Wraps cgl_curve_eval_d0_transformed.
func (view GraphGeom) CurveEvalD0Transformed(curve CurveSubject, transform Transform3, u float64) (out Point3, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_point C.cgl_point3_t
	if err = check(C.cgl_curve_eval_d0_transformed(h_recv, cCurveSubject(curve), cTransform3(transform), C.double(u), &o_point)); err != nil {
		return
	}
	out = goPoint3(o_point)
	return
}

// CurveEvalD1 evaluates a curve through first derivative in its stored definition frame.
//
// Wraps cgl_curve_eval_d1.
func (view GraphGeom) CurveEvalD1(curve CurveSubject, u float64) (out CurveD1Result, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_result C.cgl_curve_d1_result_t
	if err = check(C.cgl_curve_eval_d1(h_recv, cCurveSubject(curve), C.double(u), &o_result)); err != nil {
		return
	}
	out = goCurveD1Result(o_result)
	return
}

// CurveEvalD1Transformed evaluates a curve through first derivative in an explicit calculation frame.
//
// Wraps cgl_curve_eval_d1_transformed.
func (view GraphGeom) CurveEvalD1Transformed(curve CurveSubject, transform Transform3, u float64) (out CurveD1Result, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_result C.cgl_curve_d1_result_t
	if err = check(C.cgl_curve_eval_d1_transformed(h_recv, cCurveSubject(curve), cTransform3(transform), C.double(u), &o_result)); err != nil {
		return
	}
	out = goCurveD1Result(o_result)
	return
}

// CurveEvalD2 evaluates a curve through second derivative in its stored definition frame.
//
// Wraps cgl_curve_eval_d2.
func (view GraphGeom) CurveEvalD2(curve CurveSubject, u float64) (out CurveD2Result, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_result C.cgl_curve_d2_result_t
	if err = check(C.cgl_curve_eval_d2(h_recv, cCurveSubject(curve), C.double(u), &o_result)); err != nil {
		return
	}
	out = goCurveD2Result(o_result)
	return
}

// CurveEvalD2Transformed evaluates a curve through second derivative in an explicit calculation frame.
//
// Wraps cgl_curve_eval_d2_transformed.
func (view GraphGeom) CurveEvalD2Transformed(curve CurveSubject, transform Transform3, u float64) (out CurveD2Result, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_result C.cgl_curve_d2_result_t
	if err = check(C.cgl_curve_eval_d2_transformed(h_recv, cCurveSubject(curve), cTransform3(transform), C.double(u), &o_result)); err != nil {
		return
	}
	out = goCurveD2Result(o_result)
	return
}

// CurveExtremaCurve computes every extremum between two 3D curves.
//
// Both curves are used over their full parameter ranges; unbounded lines are allowed. The solutions
// are those found by a numerical search, so a complete set is not guaranteed for curves with many
// stationary pairs. Each call runs the numerical search, so a size-then-fill pair runs it twice; a
// buffer with room for the expected few solutions completes in one call. Solution order is
// unspecified; the smallest distance is the closest approach.
//
// A pair of curves with no stationary distance yields count 0 and success. Parallel curves have
// infinitely many extrema; that case reports CGL_UNSUPPORTED instead of a count.
//
// Wraps cgl_curve_extrema_curve.
func (view GraphGeom) CurveExtremaCurve(curveA CurveId, curveB CurveId) (out []CurveCurveExtremum, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_curve_extrema_curve(h_recv, cCurveId(curveA), cCurveId(curveB), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_curve_curve_extremum_t, int(n_0))
	var p_value *C.cgl_curve_curve_extremum_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_curve_extrema_curve(h_recv, cCurveId(curveA), cCurveId(curveB), p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]CurveCurveExtremum, len(b_value))
	for i := range b_value {
		r_value[i] = goCurveCurveExtremum(b_value[i])
	}
	out = r_value
	return
}

// CurveExtremaSurface computes every extremum between a 3D curve and a surface.
//
// Domains, counting, ordering and parallel handling follow cgl_curve_extrema_curve; the surface is
// used over its full U and V ranges. A curve reported as parallel to the surface (for example a line
// parallel to a plane) has infinitely many extrema and reports CGL_UNSUPPORTED.
//
// Wraps cgl_curve_extrema_surface.
func (view GraphGeom) CurveExtremaSurface(curveId CurveId, surfaceId SurfaceId) (out []CurveSurfaceExtremum, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_curve_extrema_surface(h_recv, cCurveId(curveId), cSurfaceId(surfaceId), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_curve_surface_extremum_t, int(n_0))
	var p_value *C.cgl_curve_surface_extremum_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_curve_extrema_surface(h_recv, cCurveId(curveId), cSurfaceId(surfaceId), p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]CurveSurfaceExtremum, len(b_value))
	for i := range b_value {
		r_value[i] = goCurveSurfaceExtremum(b_value[i])
	}
	out = r_value
	return
}

// CurveIsClosed writes 1 to out_is_closed if the curve is closed, 0 otherwise.
//
// A curve is closed when its start and end points coincide within the kernel's linear confusion
// tolerance. Periodic curves are always closed; the converse does not hold.
//
// Wraps cgl_curve_is_closed.
func (view GraphGeom) CurveIsClosed(curveId CurveId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_closed C.int32_t
	if err = check(C.cgl_curve_is_closed(h_recv, cCurveId(curveId), &o_is_closed)); err != nil {
		return
	}
	out = (o_is_closed != 0)
	return
}

// CurveIsPeriodic writes 1 to out_is_periodic if the curve is periodic, 0 otherwise.
//
// Wraps cgl_curve_is_periodic.
func (view GraphGeom) CurveIsPeriodic(curveId CurveId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_periodic C.int32_t
	if err = check(C.cgl_curve_is_periodic(h_recv, cCurveId(curveId), &o_is_periodic)); err != nil {
		return
	}
	out = (o_is_periodic != 0)
	return
}

// CurveKind writes the kind of geometry wrapped by a curve representation.
//
// Wraps cgl_curve_kind.
func (view GraphGeom) CurveKind(curveId CurveId) (out CurveKind, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_kind C.cgl_curve_kind_t
	if err = check(C.cgl_curve_kind(h_recv, cCurveId(curveId), &o_kind)); err != nil {
		return
	}
	out = CurveKind(o_kind)
	return
}

// CurveLength computes the length of the curve over its full parameter range.
//
// The length is computed by numerical integration; it is not meaningful for an unbounded curve (line,
// parabola, hyperbola), which has an infinite parameter range.
//
// Wraps cgl_curve_length.
func (view GraphGeom) CurveLength(curveId CurveId) (out float64, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_length C.double
	if err = check(C.cgl_curve_length(h_recv, cCurveId(curveId), &o_length)); err != nil {
		return
	}
	out = float64(o_length)
	return
}

// CurveParameterRangeResult holds the results of CurveParameterRange.
type CurveParameterRangeResult struct {
	// First (start) parameter.
	UMin float64
	// Last (end) parameter.
	UMax float64
}

// CurveParameterRange writes the parameter range of the curve.
//
// Bounded analytic curves (full circles, ellipses) return [0, 2 pi ]. Trimmed and B-spline curves
// return their explicit range.
//
// Wraps cgl_curve_parameter_range.
func (view GraphGeom) CurveParameterRange(curveId CurveId) (out CurveParameterRangeResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_u_min C.double
	var o_u_max C.double
	if err = check(C.cgl_curve_parameter_range(h_recv, cCurveId(curveId), &o_u_min, &o_u_max)); err != nil {
		return
	}
	out = CurveParameterRangeResult{
		UMin: float64(o_u_min),
		UMax: float64(o_u_max),
	}
	return
}

// CurveProjectPointResult holds the results of CurveProjectPoint.
type CurveProjectPointResult struct {
	Param    float64
	Distance float64
}

// CurveProjectPoint projects a 3D point onto the curve and writes the closest parameter.
//
// When several points are equally close (for example the center of a circle's plane), any one of them
// may be written.
//
// Wraps cgl_curve_project_point.
func (view GraphGeom) CurveProjectPoint(curveId CurveId, point Point3) (out CurveProjectPointResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_param C.double
	var o_distance C.double
	if err = check(C.cgl_curve_project_point(h_recv, cCurveId(curveId), cPoint3(point), &o_param, &o_distance)); err != nil {
		return
	}
	out = CurveProjectPointResult{
		Param:    float64(o_param),
		Distance: float64(o_distance),
	}
	return
}

// CurveReverse creates a new curve representation that is the reversed copy of curve_id.
//
// The new ID refers to an independent curve stored in graph whose parameterization runs in the
// opposite direction: reversed(u) is the point of curve at the mirrored parameter; the parameter range
// of the result may differ from the source.
//
// Wraps cgl_curve_reverse.
func (view GraphGeom) CurveReverse(curveId CurveId) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_reverse(h_recv, cCurveId(curveId), &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveRotated creates a new curve representation by rotating curve_id.
//
// Convenience wrapper equivalent to applying a rotation transform.
//
// Wraps cgl_curve_rotated.
func (view GraphGeom) CurveRotated(curveId CurveId, axis Axis1Placement, angle float64) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_rotated(h_recv, cCurveId(curveId), cAxis1Placement(axis), C.double(angle), &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveScaled creates a new curve representation by scaling curve_id about origin.
//
// Convenience wrapper equivalent to applying a uniform scale transform about origin.
//
// Wraps cgl_curve_scaled.
func (view GraphGeom) CurveScaled(curveId CurveId, origin Point3, factor float64) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_scaled(h_recv, cCurveId(curveId), cPoint3(origin), C.double(factor), &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// GeomCurveSubjectFromCurve builds a 3D-curve calculation subject from a supplemental curve ID.
//
// The function copies the graph-local index without consulting a graph.
//
// Wraps cgl_curve_subject_from_curve.
func GeomCurveSubjectFromCurve(curve CurveId) (out CurveSubject) {
	r_return := C.cgl_curve_subject_from_curve(cCurveId(curve))
	out = goCurveSubject(r_return)
	return
}

// GeomCurveSubjectFromEdge builds a 3D-curve calculation subject from an Edge node ID.
//
// The function copies edge.index when edge.kind is CGL_KIND_EDGE. A node of another kind produces
// CGL_CURVE_SUBJECT_INVALID. No graph lookup is performed.
//
// Wraps cgl_curve_subject_from_edge.
func GeomCurveSubjectFromEdge(edge NodeId) (out CurveSubject) {
	r_return := C.cgl_curve_subject_from_edge(cNodeId(edge))
	out = goCurveSubject(r_return)
	return
}

// CurveTransformed creates a new curve representation by applying a 3D transform to curve_id.
//
// The new ID refers to an independent transformed copy stored in graph.
//
// Wraps cgl_curve_transformed.
func (view GraphGeom) CurveTransformed(curveId CurveId, transform Transform3) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_transformed(h_recv, cCurveId(curveId), cTransform3(transform), &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// CurveTranslated creates a new curve representation by translating curve_id.
//
// Convenience wrapper equivalent to applying a translation transform.
//
// Wraps cgl_curve_translated.
func (view GraphGeom) CurveTranslated(curveId CurveId, delta Vector3) (out CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve_id_t
	if err = check(C.cgl_curve_translated(h_recv, cCurveId(curveId), cVector3(delta), &o_id)); err != nil {
		return
	}
	out = goCurveId(o_id)
	return
}

// Curve2dAsBezier describes a supplemental 2D Bezier curve or a CoEdge backed by one.
//
// Wraps cgl_curve2d_as_bezier.
func (view GraphGeom) Curve2dAsBezier(curve Curve2dSubject) (out Curve2dBezier, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_descriptor C.cgl_curve2d_bezier_t
	if err = check(C.cgl_curve2d_as_bezier(h_recv, cCurve2dSubject(curve), &o_descriptor)); err != nil {
		return
	}
	out = goCurve2dBezier(o_descriptor)
	return
}

// Curve2dAsBspline describes a supplemental 2D B-spline curve or a CoEdge backed by one.
//
// Wraps cgl_curve2d_as_bspline.
func (view GraphGeom) Curve2dAsBspline(curve Curve2dSubject) (out Curve2dBspline, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_descriptor C.cgl_curve2d_bspline_t
	if err = check(C.cgl_curve2d_as_bspline(h_recv, cCurve2dSubject(curve), &o_descriptor)); err != nil {
		return
	}
	out = goCurve2dBspline(o_descriptor)
	return
}

// Curve2dAsCircle extracts circle data from a 2D curve representation.
//
// Wraps cgl_curve2d_as_circle.
func (view GraphGeom) Curve2dAsCircle(curveId Curve2dId) (out Geom2dCircle, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_circle C.cgl_geom2d_circle_t
	if err = check(C.cgl_curve2d_as_circle(h_recv, cCurve2dId(curveId), &o_circle)); err != nil {
		return
	}
	out = goGeom2dCircle(o_circle)
	return
}

// Curve2dAsEllipse extracts ellipse data from a 2D curve representation.
//
// Wraps cgl_curve2d_as_ellipse.
func (view GraphGeom) Curve2dAsEllipse(curveId Curve2dId) (out Geom2dEllipse, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_ellipse C.cgl_geom2d_ellipse_t
	if err = check(C.cgl_curve2d_as_ellipse(h_recv, cCurve2dId(curveId), &o_ellipse)); err != nil {
		return
	}
	out = goGeom2dEllipse(o_ellipse)
	return
}

// Curve2dAsHyperbola extracts hyperbola data from a 2D curve representation.
//
// Wraps cgl_curve2d_as_hyperbola.
func (view GraphGeom) Curve2dAsHyperbola(curveId Curve2dId) (out Geom2dHyperbola, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_hyperbola C.cgl_geom2d_hyperbola_t
	if err = check(C.cgl_curve2d_as_hyperbola(h_recv, cCurve2dId(curveId), &o_hyperbola)); err != nil {
		return
	}
	out = goGeom2dHyperbola(o_hyperbola)
	return
}

// Curve2dAsLine extracts line data from a 2D curve representation.
//
// Wraps cgl_curve2d_as_line.
func (view GraphGeom) Curve2dAsLine(curveId Curve2dId) (out Geom2dLine, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_line C.cgl_geom2d_line_t
	if err = check(C.cgl_curve2d_as_line(h_recv, cCurve2dId(curveId), &o_line)); err != nil {
		return
	}
	out = goGeom2dLine(o_line)
	return
}

// Curve2dAsOffset extracts the scalar offset of a 2D offset curve.
//
// Wraps cgl_curve2d_as_offset.
func (view GraphGeom) Curve2dAsOffset(curveId Curve2dId) (out float64, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_offset C.double
	if err = check(C.cgl_curve2d_as_offset(h_recv, cCurve2dId(curveId), &o_offset)); err != nil {
		return
	}
	out = float64(o_offset)
	return
}

// Curve2dAsParabola extracts parabola data from a 2D curve representation.
//
// Wraps cgl_curve2d_as_parabola.
func (view GraphGeom) Curve2dAsParabola(curveId Curve2dId) (out Geom2dParabola, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_parabola C.cgl_geom2d_parabola_t
	if err = check(C.cgl_curve2d_as_parabola(h_recv, cCurve2dId(curveId), &o_parabola)); err != nil {
		return
	}
	out = goGeom2dParabola(o_parabola)
	return
}

// Curve2dAsTrimmedResult holds the results of Curve2dAsTrimmed.
type Curve2dAsTrimmedResult struct {
	// First parameter.
	UFirst float64
	// Last parameter.
	ULast float64
}

// Curve2dAsTrimmed extracts the parameter bounds of a trimmed 2D curve.
//
// Wraps cgl_curve2d_as_trimmed.
func (view GraphGeom) Curve2dAsTrimmed(curveId Curve2dId) (out Curve2dAsTrimmedResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_u_first C.double
	var o_u_last C.double
	if err = check(C.cgl_curve2d_as_trimmed(h_recv, cCurve2dId(curveId), &o_u_first, &o_u_last)); err != nil {
		return
	}
	out = Curve2dAsTrimmedResult{
		UFirst: float64(o_u_first),
		ULast:  float64(o_u_last),
	}
	return
}

// Curve2dBezierDataResult holds the results of Curve2dBezierData.
type Curve2dBezierDataResult struct {
	Poles   []Point2
	Weights []float64
}

// Curve2dBezierData copies all correlated 2D Bezier arrays.
//
// Required capacities come from the descriptor: pole_count poles and, when has_weights is 1,
// pole_count weights. Equal stored weights are copied even for polynomial geometry. Every output is
// validated before any write.
//
// Wraps cgl_curve2d_bezier_data.
func (view GraphGeom) Curve2dBezierData(curve Curve2dSubject) (out Curve2dBezierDataResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	var n_1 C.size_t
	var d C.cgl_curve2d_bezier_t
	if err = check(C.cgl_curve2d_as_bezier(h_recv, cCurve2dSubject(curve), &d)); err != nil {
		return
	}
	n_0 = C.size_t(d.pole_count)
	if d.has_weights != 0 {
		n_1 = C.size_t(d.pole_count)
	}
	b_poles := make([]C.cgl_point2_t, int(n_0))
	var p_poles *C.cgl_point2_t
	if len(b_poles) > 0 {
		p_poles = &b_poles[0]
	}
	b_weights := make([]float64, int(n_1))
	var p_weights *C.double
	if len(b_weights) > 0 {
		p_weights = (*C.double)(unsafe.Pointer(&b_weights[0]))
	}
	if err = check(C.cgl_curve2d_bezier_data(h_recv, cCurve2dSubject(curve), p_poles, n_0, p_weights, n_1)); err != nil {
		return
	}
	r_poles := make([]Point2, len(b_poles))
	for i := range b_poles {
		r_poles[i] = goPoint2(b_poles[i])
	}
	out = Curve2dBezierDataResult{
		Poles:   r_poles,
		Weights: b_weights,
	}
	return
}

// Curve2dBlendArcs computes all fixed-radius 2D blend-arc candidates tangent to two input 2D curves
// without modifying graph.
//
// Materialize any selected candidate into a single trimmed graph curve with
// cgl_curve2d_create_circle_arc.
//
// Wraps cgl_curve2d_blend_arcs.
func (view GraphGeom) Curve2dBlendArcs(info *Curve2dBlendArcInfo) (out []Curve2dBlendArc, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_curve2d_blend_arc_info_t
	if info != nil {
		v_info = cCurve2dBlendArcInfo(*info)
	} else {
		C.cgl_curve2d_blend_arc_info_init(&v_info)
	}
	p_info := &v_info
	var n_0 C.size_t
	st := C.cgl_curve2d_blend_arcs(h_recv, p_info, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_arcs := make([]C.cgl_curve2d_blend_arc_t, int(n_0))
	var p_arcs *C.cgl_curve2d_blend_arc_t
	if len(b_arcs) > 0 {
		p_arcs = &b_arcs[0]
	}
	if err = check(C.cgl_curve2d_blend_arcs(h_recv, p_info, p_arcs, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_arcs) {
		b_arcs = b_arcs[:int(n_0)]
	}
	r_arcs := make([]Curve2dBlendArc, len(b_arcs))
	for i := range b_arcs {
		r_arcs[i] = goCurve2dBlendArc(b_arcs[i])
	}
	out = r_arcs
	return
}

// Curve2dBsplineDataResult holds the results of Curve2dBsplineData.
type Curve2dBsplineDataResult struct {
	Poles          []Point2
	Weights        []float64
	Knots          []float64
	Multiplicities []int32
}

// Curve2dBsplineData copies all correlated 2D B-spline arrays.
//
// Knots are distinct values with matching multiplicities. Flat-knot duplication is intentionally not
// part of the ABI. Every output is validated before any write.
//
// Wraps cgl_curve2d_bspline_data.
func (view GraphGeom) Curve2dBsplineData(curve Curve2dSubject) (out Curve2dBsplineDataResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	var n_1 C.size_t
	var n_2 C.size_t
	var n_3 C.size_t
	var d C.cgl_curve2d_bspline_t
	if err = check(C.cgl_curve2d_as_bspline(h_recv, cCurve2dSubject(curve), &d)); err != nil {
		return
	}
	n_0 = C.size_t(d.pole_count)
	if d.is_rational != 0 {
		n_1 = C.size_t(d.pole_count)
	}
	n_2 = C.size_t(d.knot_count)
	n_3 = C.size_t(d.knot_count)
	b_poles := make([]C.cgl_point2_t, int(n_0))
	var p_poles *C.cgl_point2_t
	if len(b_poles) > 0 {
		p_poles = &b_poles[0]
	}
	b_weights := make([]float64, int(n_1))
	var p_weights *C.double
	if len(b_weights) > 0 {
		p_weights = (*C.double)(unsafe.Pointer(&b_weights[0]))
	}
	b_knots := make([]float64, int(n_2))
	var p_knots *C.double
	if len(b_knots) > 0 {
		p_knots = (*C.double)(unsafe.Pointer(&b_knots[0]))
	}
	b_multiplicities := make([]int32, int(n_3))
	var p_multiplicities *C.int32_t
	if len(b_multiplicities) > 0 {
		p_multiplicities = (*C.int32_t)(unsafe.Pointer(&b_multiplicities[0]))
	}
	if err = check(C.cgl_curve2d_bspline_data(h_recv, cCurve2dSubject(curve), p_poles, n_0, p_weights, n_1, p_knots, n_2, p_multiplicities, n_3)); err != nil {
		return
	}
	r_poles := make([]Point2, len(b_poles))
	for i := range b_poles {
		r_poles[i] = goPoint2(b_poles[i])
	}
	out = Curve2dBsplineDataResult{
		Poles:          r_poles,
		Weights:        b_weights,
		Knots:          b_knots,
		Multiplicities: b_multiplicities,
	}
	return
}

// Curve2dCirclesTangentCenterOnCurve computes all 2D circles tangent to two curves with centers
// constrained to a curve.
//
// Solver runs once per call.
//
// Wraps cgl_curve2d_circles_tangent_center_on_curve.
func (view GraphGeom) Curve2dCirclesTangentCenterOnCurve(info *Curve2dCircleTangentCenterOnCurveInfo) (out []Geom2dCircle, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_curve2d_circle_tangent_center_on_curve_info_t
	if info != nil {
		v_info = cCurve2dCircleTangentCenterOnCurveInfo(*info)
	} else {
		C.cgl_curve2d_circle_tangent_center_on_curve_info_init(&v_info)
	}
	p_info := &v_info
	var n_0 C.size_t
	st := C.cgl_curve2d_circles_tangent_center_on_curve(h_recv, p_info, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_circles := make([]C.cgl_geom2d_circle_t, int(n_0))
	var p_circles *C.cgl_geom2d_circle_t
	if len(b_circles) > 0 {
		p_circles = &b_circles[0]
	}
	if err = check(C.cgl_curve2d_circles_tangent_center_on_curve(h_recv, p_info, p_circles, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_circles) {
		b_circles = b_circles[:int(n_0)]
	}
	r_circles := make([]Geom2dCircle, len(b_circles))
	for i := range b_circles {
		r_circles[i] = goGeom2dCircle(b_circles[i])
	}
	out = r_circles
	return
}

// Curve2dCirclesTangentFixedCenter computes all 2D circles tangent to a curve with a fixed center
// point.
//
// Solver runs once per call.
//
// Wraps cgl_curve2d_circles_tangent_fixed_center.
func (view GraphGeom) Curve2dCirclesTangentFixedCenter(info *Curve2dCircleTangentFixedCenterInfo) (out []Geom2dCircle, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_curve2d_circle_tangent_fixed_center_info_t
	if info != nil {
		v_info = cCurve2dCircleTangentFixedCenterInfo(*info)
	} else {
		C.cgl_curve2d_circle_tangent_fixed_center_info_init(&v_info)
	}
	p_info := &v_info
	var n_0 C.size_t
	st := C.cgl_curve2d_circles_tangent_fixed_center(h_recv, p_info, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_circles := make([]C.cgl_geom2d_circle_t, int(n_0))
	var p_circles *C.cgl_geom2d_circle_t
	if len(b_circles) > 0 {
		p_circles = &b_circles[0]
	}
	if err = check(C.cgl_curve2d_circles_tangent_fixed_center(h_recv, p_info, p_circles, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_circles) {
		b_circles = b_circles[:int(n_0)]
	}
	r_circles := make([]Geom2dCircle, len(b_circles))
	for i := range b_circles {
		r_circles[i] = goGeom2dCircle(b_circles[i])
	}
	out = r_circles
	return
}

// Curve2dCirclesTangentToThree computes all 2D circles tangent to three input 2D curves.
//
// Solver runs once per call.
//
// Wraps cgl_curve2d_circles_tangent_to_three.
func (view GraphGeom) Curve2dCirclesTangentToThree(info *Curve2dCircleTangentToThreeInfo) (out []Geom2dCircle, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_curve2d_circle_tangent_to_three_info_t
	if info != nil {
		v_info = cCurve2dCircleTangentToThreeInfo(*info)
	} else {
		C.cgl_curve2d_circle_tangent_to_three_info_init(&v_info)
	}
	p_info := &v_info
	var n_0 C.size_t
	st := C.cgl_curve2d_circles_tangent_to_three(h_recv, p_info, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_circles := make([]C.cgl_geom2d_circle_t, int(n_0))
	var p_circles *C.cgl_geom2d_circle_t
	if len(b_circles) > 0 {
		p_circles = &b_circles[0]
	}
	if err = check(C.cgl_curve2d_circles_tangent_to_three(h_recv, p_info, p_circles, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_circles) {
		b_circles = b_circles[:int(n_0)]
	}
	r_circles := make([]Geom2dCircle, len(b_circles))
	for i := range b_circles {
		r_circles[i] = goGeom2dCircle(b_circles[i])
	}
	out = r_circles
	return
}

// Curve2dCirclesTangentToTwoRadius computes all fixed-radius 2D circles tangent to two input 2D
// curves.
//
// Solver runs once per call.
//
// Wraps cgl_curve2d_circles_tangent_to_two_radius.
func (view GraphGeom) Curve2dCirclesTangentToTwoRadius(info *Curve2dCircleTangentToTwoRadiusInfo) (out []Geom2dCircle, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_curve2d_circle_tangent_to_two_radius_info_t
	if info != nil {
		v_info = cCurve2dCircleTangentToTwoRadiusInfo(*info)
	} else {
		C.cgl_curve2d_circle_tangent_to_two_radius_info_init(&v_info)
	}
	p_info := &v_info
	var n_0 C.size_t
	st := C.cgl_curve2d_circles_tangent_to_two_radius(h_recv, p_info, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_circles := make([]C.cgl_geom2d_circle_t, int(n_0))
	var p_circles *C.cgl_geom2d_circle_t
	if len(b_circles) > 0 {
		p_circles = &b_circles[0]
	}
	if err = check(C.cgl_curve2d_circles_tangent_to_two_radius(h_recv, p_info, p_circles, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_circles) {
		b_circles = b_circles[:int(n_0)]
	}
	r_circles := make([]Geom2dCircle, len(b_circles))
	for i := range b_circles {
		r_circles[i] = goGeom2dCircle(b_circles[i])
	}
	out = r_circles
	return
}

// Curve2dContinuity returns the continuity class of the 2D curve.
//
// Wraps cgl_curve2d_continuity.
func (view GraphGeom) Curve2dContinuity(curveId Curve2dId) (out Continuity, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_continuity C.cgl_continuity_t
	if err = check(C.cgl_curve2d_continuity(h_recv, cCurve2dId(curveId), &o_continuity)); err != nil {
		return
	}
	out = Continuity(o_continuity)
	return
}

// Curve2dCreateBezier creates a 2D curve representation from a Bezier definition.
//
// Wraps cgl_curve2d_create_bezier.
func (view GraphGeom) Curve2dCreateBezier(info *Curve2dBezierCreateInfo) (out Curve2dId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_curve2d_bezier_create_info_t
	if info != nil {
		v_info = cCurve2dBezierCreateInfo(*info, ar)
	} else {
		C.cgl_curve2d_bezier_create_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_curve2d_id_t
	if err = check(C.cgl_curve2d_create_bezier(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goCurve2dId(o_id)
	return
}

// Curve2dCreateBspline creates a 2D curve representation from a B-spline definition.
//
// Wraps cgl_curve2d_create_bspline.
func (view GraphGeom) Curve2dCreateBspline(info *Curve2dBsplineCreateInfo) (out Curve2dId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_curve2d_bspline_create_info_t
	if info != nil {
		v_info = cCurve2dBsplineCreateInfo(*info, ar)
	} else {
		C.cgl_curve2d_bspline_create_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_curve2d_id_t
	if err = check(C.cgl_curve2d_create_bspline(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goCurve2dId(o_id)
	return
}

// Curve2dCreateCircle creates a 2D curve representation from a circle.
//
// Wraps cgl_curve2d_create_circle.
func (view GraphGeom) Curve2dCreateCircle(circle Geom2dCircle) (out Curve2dId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve2d_id_t
	if err = check(C.cgl_curve2d_create_circle(h_recv, cGeom2dCircle(circle), &o_id)); err != nil {
		return
	}
	out = goCurve2dId(o_id)
	return
}

// Curve2dCreateCircleArc creates one trimmed 2D circular arc directly from a cgl_curve2d_blend_arc_t
// value without adding a separate basis circle to graph.
//
// Wraps cgl_curve2d_create_circle_arc.
func (view GraphGeom) Curve2dCreateCircleArc(arc Curve2dBlendArc) (out Curve2dId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve2d_id_t
	if err = check(C.cgl_curve2d_create_circle_arc(h_recv, cCurve2dBlendArc(arc), &o_id)); err != nil {
		return
	}
	out = goCurve2dId(o_id)
	return
}

// Curve2dCreateEllipse creates a 2D curve representation from an ellipse.
//
// Wraps cgl_curve2d_create_ellipse.
func (view GraphGeom) Curve2dCreateEllipse(ellipse Geom2dEllipse) (out Curve2dId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve2d_id_t
	if err = check(C.cgl_curve2d_create_ellipse(h_recv, cGeom2dEllipse(ellipse), &o_id)); err != nil {
		return
	}
	out = goCurve2dId(o_id)
	return
}

// Curve2dCreateHyperbola creates a 2D curve representation from a hyperbola.
//
// Wraps cgl_curve2d_create_hyperbola.
func (view GraphGeom) Curve2dCreateHyperbola(hyperbola Geom2dHyperbola) (out Curve2dId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve2d_id_t
	if err = check(C.cgl_curve2d_create_hyperbola(h_recv, cGeom2dHyperbola(hyperbola), &o_id)); err != nil {
		return
	}
	out = goCurve2dId(o_id)
	return
}

// Curve2dCreateLine creates a 2D curve representation from a line.
//
// Wraps cgl_curve2d_create_line.
func (view GraphGeom) Curve2dCreateLine(line Geom2dLine) (out Curve2dId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve2d_id_t
	if err = check(C.cgl_curve2d_create_line(h_recv, cGeom2dLine(line), &o_id)); err != nil {
		return
	}
	out = goCurve2dId(o_id)
	return
}

// Curve2dCreateOffset creates an offset 2D curve representation.
//
// Wraps cgl_curve2d_create_offset.
func (view GraphGeom) Curve2dCreateOffset(info *Curve2dOffsetCreateInfo) (out Curve2dId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_curve2d_offset_create_info_t
	if info != nil {
		v_info = cCurve2dOffsetCreateInfo(*info)
	} else {
		C.cgl_curve2d_offset_create_info_init(&v_info)
	}
	p_info := &v_info
	var o_id C.cgl_curve2d_id_t
	if err = check(C.cgl_curve2d_create_offset(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goCurve2dId(o_id)
	return
}

// Curve2dCreateParabola creates a 2D curve representation from a parabola.
//
// Wraps cgl_curve2d_create_parabola.
func (view GraphGeom) Curve2dCreateParabola(parabola Geom2dParabola) (out Curve2dId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve2d_id_t
	if err = check(C.cgl_curve2d_create_parabola(h_recv, cGeom2dParabola(parabola), &o_id)); err != nil {
		return
	}
	out = goCurve2dId(o_id)
	return
}

// Curve2dCreateProjected creates the 2D curve of a 3D curve that lies on a surface.
//
// The 2D curve is expressed in the surface U/V plane over the full parameter range of the 3D curve, so
// that evaluating the surface at the 2D curve reproduces the 3D curve. The curve is expected to lie on
// the surface; the result for a curve off the surface is its nearest-point projection when one exists,
// and is not a validity check.
//
// Wraps cgl_curve2d_create_projected.
func (view GraphGeom) Curve2dCreateProjected(info *Curve2dProjectedCreateInfo) (out Curve2dProjectedResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_curve2d_projected_create_info_t
	if info != nil {
		v_info = cCurve2dProjectedCreateInfo(*info)
	} else {
		C.cgl_curve2d_projected_create_info_init(&v_info)
	}
	p_info := &v_info
	var o_result C.cgl_curve2d_projected_result_t
	C.cgl_curve2d_projected_result_init(&o_result)
	if err = check(C.cgl_curve2d_create_projected(h_recv, p_info, &o_result)); err != nil {
		return
	}
	out = goCurve2dProjectedResult(o_result)
	return
}

// Curve2dCreateTrimmed creates a trimmed 2D curve representation.
//
// Wraps cgl_curve2d_create_trimmed.
func (view GraphGeom) Curve2dCreateTrimmed(info *Curve2dTrimmedCreateInfo) (out Curve2dId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_curve2d_trimmed_create_info_t
	if info != nil {
		v_info = cCurve2dTrimmedCreateInfo(*info)
	} else {
		C.cgl_curve2d_trimmed_create_info_init(&v_info)
	}
	p_info := &v_info
	var o_id C.cgl_curve2d_id_t
	if err = check(C.cgl_curve2d_create_trimmed(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goCurve2dId(o_id)
	return
}

// Curve2dEvalD0 evaluates a supplemental 2D curve or CoEdge PCurve in stored UV coordinates.
//
// Wraps cgl_curve2d_eval_d0.
func (view GraphGeom) Curve2dEvalD0(curve Curve2dSubject, u float64) (out Point2, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_point C.cgl_point2_t
	if err = check(C.cgl_curve2d_eval_d0(h_recv, cCurve2dSubject(curve), C.double(u), &o_point)); err != nil {
		return
	}
	out = goPoint2(o_point)
	return
}

// Curve2dEvalD0Transformed evaluates a 2D curve point through an explicit UV-space transform.
//
// Wraps cgl_curve2d_eval_d0_transformed.
func (view GraphGeom) Curve2dEvalD0Transformed(curve Curve2dSubject, transform Transform2, u float64) (out Point2, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_point C.cgl_point2_t
	if err = check(C.cgl_curve2d_eval_d0_transformed(h_recv, cCurve2dSubject(curve), cTransform2(transform), C.double(u), &o_point)); err != nil {
		return
	}
	out = goPoint2(o_point)
	return
}

// Curve2dEvalD1 evaluates a 2D curve through first derivative in stored UV coordinates.
//
// Wraps cgl_curve2d_eval_d1.
func (view GraphGeom) Curve2dEvalD1(curve Curve2dSubject, u float64) (out Curve2dD1Result, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_result C.cgl_curve2d_d1_result_t
	if err = check(C.cgl_curve2d_eval_d1(h_recv, cCurve2dSubject(curve), C.double(u), &o_result)); err != nil {
		return
	}
	out = goCurve2dD1Result(o_result)
	return
}

// Curve2dEvalD1Transformed evaluates a 2D curve through first derivative in an explicit UV frame.
//
// Wraps cgl_curve2d_eval_d1_transformed.
func (view GraphGeom) Curve2dEvalD1Transformed(curve Curve2dSubject, transform Transform2, u float64) (out Curve2dD1Result, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_result C.cgl_curve2d_d1_result_t
	if err = check(C.cgl_curve2d_eval_d1_transformed(h_recv, cCurve2dSubject(curve), cTransform2(transform), C.double(u), &o_result)); err != nil {
		return
	}
	out = goCurve2dD1Result(o_result)
	return
}

// Curve2dEvalD2 evaluates a 2D curve through second derivative in stored UV coordinates.
//
// Wraps cgl_curve2d_eval_d2.
func (view GraphGeom) Curve2dEvalD2(curve Curve2dSubject, u float64) (out Curve2dD2Result, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_result C.cgl_curve2d_d2_result_t
	if err = check(C.cgl_curve2d_eval_d2(h_recv, cCurve2dSubject(curve), C.double(u), &o_result)); err != nil {
		return
	}
	out = goCurve2dD2Result(o_result)
	return
}

// Curve2dEvalD2Transformed evaluates a 2D curve through second derivative in an explicit UV frame.
//
// Wraps cgl_curve2d_eval_d2_transformed.
func (view GraphGeom) Curve2dEvalD2Transformed(curve Curve2dSubject, transform Transform2, u float64) (out Curve2dD2Result, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_result C.cgl_curve2d_d2_result_t
	if err = check(C.cgl_curve2d_eval_d2_transformed(h_recv, cCurve2dSubject(curve), cTransform2(transform), C.double(u), &o_result)); err != nil {
		return
	}
	out = goCurve2dD2Result(o_result)
	return
}

// Curve2dIsClosed writes 1 to out_is_closed if the 2D curve is closed, 0 otherwise.
//
// A 2D curve is closed when its start and end points coincide. Periodic curves are always closed; the
// converse does not hold.
//
// Wraps cgl_curve2d_is_closed.
func (view GraphGeom) Curve2dIsClosed(curveId Curve2dId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_closed C.int32_t
	if err = check(C.cgl_curve2d_is_closed(h_recv, cCurve2dId(curveId), &o_is_closed)); err != nil {
		return
	}
	out = (o_is_closed != 0)
	return
}

// Curve2dIsPeriodic writes 1 to out_is_periodic if the 2D curve is periodic, 0 otherwise.
//
// Wraps cgl_curve2d_is_periodic.
func (view GraphGeom) Curve2dIsPeriodic(curveId Curve2dId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_periodic C.int32_t
	if err = check(C.cgl_curve2d_is_periodic(h_recv, cCurve2dId(curveId), &o_is_periodic)); err != nil {
		return
	}
	out = (o_is_periodic != 0)
	return
}

// Curve2dKind returns the kind of geometry of a 2D curve representation.
//
// Wraps cgl_curve2d_kind.
func (view GraphGeom) Curve2dKind(curveId Curve2dId) (out CurveKind, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_kind C.cgl_curve_kind_t
	if err = check(C.cgl_curve2d_kind(h_recv, cCurve2dId(curveId), &o_kind)); err != nil {
		return
	}
	out = CurveKind(o_kind)
	return
}

// Curve2dLength computes the length of the 2D curve over its full parameter range.
//
// Wraps cgl_curve2d_length.
func (view GraphGeom) Curve2dLength(curveId Curve2dId) (out float64, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_length C.double
	if err = check(C.cgl_curve2d_length(h_recv, cCurve2dId(curveId), &o_length)); err != nil {
		return
	}
	out = float64(o_length)
	return
}

// Curve2dLinesTangentThroughPoint computes all 2D lines tangent to a curve and passing through a
// point.
//
// Solver runs once per call.
//
// Wraps cgl_curve2d_lines_tangent_through_point.
func (view GraphGeom) Curve2dLinesTangentThroughPoint(info *Curve2dLineTangentThroughPointInfo) (out []Geom2dLine, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_curve2d_line_tangent_through_point_info_t
	if info != nil {
		v_info = cCurve2dLineTangentThroughPointInfo(*info)
	} else {
		C.cgl_curve2d_line_tangent_through_point_info_init(&v_info)
	}
	p_info := &v_info
	var n_0 C.size_t
	st := C.cgl_curve2d_lines_tangent_through_point(h_recv, p_info, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_lines := make([]C.cgl_geom2d_line_t, int(n_0))
	var p_lines *C.cgl_geom2d_line_t
	if len(b_lines) > 0 {
		p_lines = &b_lines[0]
	}
	if err = check(C.cgl_curve2d_lines_tangent_through_point(h_recv, p_info, p_lines, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_lines) {
		b_lines = b_lines[:int(n_0)]
	}
	r_lines := make([]Geom2dLine, len(b_lines))
	for i := range b_lines {
		r_lines[i] = goGeom2dLine(b_lines[i])
	}
	out = r_lines
	return
}

// Curve2dLinesTangentToTwo computes all 2D lines tangent to two input 2D curves.
//
// Solver runs once per call.
//
// Wraps cgl_curve2d_lines_tangent_to_two.
func (view GraphGeom) Curve2dLinesTangentToTwo(info *Curve2dLineTangentToTwoInfo) (out []Geom2dLine, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_curve2d_line_tangent_to_two_info_t
	if info != nil {
		v_info = cCurve2dLineTangentToTwoInfo(*info)
	} else {
		C.cgl_curve2d_line_tangent_to_two_info_init(&v_info)
	}
	p_info := &v_info
	var n_0 C.size_t
	st := C.cgl_curve2d_lines_tangent_to_two(h_recv, p_info, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_lines := make([]C.cgl_geom2d_line_t, int(n_0))
	var p_lines *C.cgl_geom2d_line_t
	if len(b_lines) > 0 {
		p_lines = &b_lines[0]
	}
	if err = check(C.cgl_curve2d_lines_tangent_to_two(h_recv, p_info, p_lines, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_lines) {
		b_lines = b_lines[:int(n_0)]
	}
	r_lines := make([]Geom2dLine, len(b_lines))
	for i := range b_lines {
		r_lines[i] = goGeom2dLine(b_lines[i])
	}
	out = r_lines
	return
}

// Curve2dLinesTangentWithAngle computes all 2D lines tangent to a curve at a fixed angle to a
// reference line.
//
// Solver runs once per call.
//
// Wraps cgl_curve2d_lines_tangent_with_angle.
func (view GraphGeom) Curve2dLinesTangentWithAngle(info *Curve2dLineTangentWithAngleInfo) (out []Geom2dLine, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_curve2d_line_tangent_with_angle_info_t
	if info != nil {
		v_info = cCurve2dLineTangentWithAngleInfo(*info)
	} else {
		C.cgl_curve2d_line_tangent_with_angle_info_init(&v_info)
	}
	p_info := &v_info
	var n_0 C.size_t
	st := C.cgl_curve2d_lines_tangent_with_angle(h_recv, p_info, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_lines := make([]C.cgl_geom2d_line_t, int(n_0))
	var p_lines *C.cgl_geom2d_line_t
	if len(b_lines) > 0 {
		p_lines = &b_lines[0]
	}
	if err = check(C.cgl_curve2d_lines_tangent_with_angle(h_recv, p_info, p_lines, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_lines) {
		b_lines = b_lines[:int(n_0)]
	}
	r_lines := make([]Geom2dLine, len(b_lines))
	for i := range b_lines {
		r_lines[i] = goGeom2dLine(b_lines[i])
	}
	out = r_lines
	return
}

// Curve2dParameterRangeResult holds the results of Curve2dParameterRange.
type Curve2dParameterRangeResult struct {
	// Start parameter.
	UMin float64
	// End parameter.
	UMax float64
}

// Curve2dParameterRange returns the parameter range of a 2D curve.
//
// Bounded analytic curves (circles, ellipses) return [0, 2*pi].
//
// Wraps cgl_curve2d_parameter_range.
func (view GraphGeom) Curve2dParameterRange(curveId Curve2dId) (out Curve2dParameterRangeResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_u_min C.double
	var o_u_max C.double
	if err = check(C.cgl_curve2d_parameter_range(h_recv, cCurve2dId(curveId), &o_u_min, &o_u_max)); err != nil {
		return
	}
	out = Curve2dParameterRangeResult{
		UMin: float64(o_u_min),
		UMax: float64(o_u_max),
	}
	return
}

// Curve2dProjectPointResult holds the results of Curve2dProjectPoint.
type Curve2dProjectPointResult struct {
	Param    float64
	Distance float64
}

// Curve2dProjectPoint projects a 2D point onto the curve and returns the closest parameter.
//
// Wraps cgl_curve2d_project_point.
func (view GraphGeom) Curve2dProjectPoint(curveId Curve2dId, point Point2) (out Curve2dProjectPointResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_param C.double
	var o_distance C.double
	if err = check(C.cgl_curve2d_project_point(h_recv, cCurve2dId(curveId), cPoint2(point), &o_param, &o_distance)); err != nil {
		return
	}
	out = Curve2dProjectPointResult{
		Param:    float64(o_param),
		Distance: float64(o_distance),
	}
	return
}

// Curve2dReverse creates a new 2D curve representation that is the reversed copy of curve_id.
//
// The returned rep owns an independent curve whose parameterization runs in the opposite direction.
//
// Wraps cgl_curve2d_reverse.
func (view GraphGeom) Curve2dReverse(curveId Curve2dId) (out Curve2dId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve2d_id_t
	if err = check(C.cgl_curve2d_reverse(h_recv, cCurve2dId(curveId), &o_id)); err != nil {
		return
	}
	out = goCurve2dId(o_id)
	return
}

// Curve2dRotated creates a new 2D curve representation by rotating curve_id about the origin.
//
// Wraps cgl_curve2d_rotated.
func (view GraphGeom) Curve2dRotated(curveId Curve2dId, angle float64) (out Curve2dId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve2d_id_t
	if err = check(C.cgl_curve2d_rotated(h_recv, cCurve2dId(curveId), C.double(angle), &o_id)); err != nil {
		return
	}
	out = goCurve2dId(o_id)
	return
}

// Curve2dScaled creates a new 2D curve representation by scaling curve_id about origin.
//
// Wraps cgl_curve2d_scaled.
func (view GraphGeom) Curve2dScaled(curveId Curve2dId, origin Point2, factor float64) (out Curve2dId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve2d_id_t
	if err = check(C.cgl_curve2d_scaled(h_recv, cCurve2dId(curveId), cPoint2(origin), C.double(factor), &o_id)); err != nil {
		return
	}
	out = goCurve2dId(o_id)
	return
}

// GeomCurve2dSubjectFromCoedge builds a 2D-curve calculation subject from a CoEdge node ID.
//
// A node whose kind is not CGL_KIND_COEDGE produces CGL_CURVE2D_SUBJECT_INVALID. No graph lookup is
// performed.
//
// Wraps cgl_curve2d_subject_from_coedge.
func GeomCurve2dSubjectFromCoedge(coedge NodeId) (out Curve2dSubject) {
	r_return := C.cgl_curve2d_subject_from_coedge(cNodeId(coedge))
	out = goCurve2dSubject(r_return)
	return
}

// GeomCurve2dSubjectFromCurve2d builds a 2D-curve calculation subject from a supplemental curve2d ID.
//
// Wraps cgl_curve2d_subject_from_curve2d.
func GeomCurve2dSubjectFromCurve2d(curve Curve2dId) (out Curve2dSubject) {
	r_return := C.cgl_curve2d_subject_from_curve2d(cCurve2dId(curve))
	out = goCurve2dSubject(r_return)
	return
}

// Curve2dSupportAssess bounds every point of a finite canonical Bezier/B-spline against an analytic
// support. Both subjects use the same explicit 2D coordinate frame and units. A CoEdge source uses its
// effective range. Target trims are ignored; line, circle, ellipse, parabola and the selected
// hyperbola branch are supported. Evaluation overrides and offsets are unsupported. The bound is
// conservative and the graph is not mutated.
//
// A successful call returns a typed algorithm status. Only SUCCESS has a bound. This does not prove
// equal finite extents, direction or parameter correspondence, and does not author a relation or
// permit automatic curve replacement.
//
// Wraps cgl_curve2d_support_assess.
func (view GraphGeom) Curve2dSupportAssess(source Curve2dSubject, analytic Curve2dSubject) (out Curve2dSupportResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_result C.cgl_curve2d_support_result_t
	C.cgl_curve2d_support_result_init(&o_result)
	if err = check(C.cgl_curve2d_support_assess(h_recv, cCurve2dSubject(source), cCurve2dSubject(analytic), &o_result)); err != nil {
		return
	}
	out = goCurve2dSupportResult(o_result)
	return
}

// Curve2dTransformed creates an independent transformed 2D curve in the same graph.
//
// Accepts translation, rotation, reflection and uniform nonzero scaling. The source curve is
// unchanged. The result's parameterization may differ from the source; the
// cgl_curve2d_eval_*_transformed calls keep the original curve's parameters.
//
// Wraps cgl_curve2d_transformed.
func (view GraphGeom) Curve2dTransformed(curveId Curve2dId, transform Transform2) (out Curve2dId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve2d_id_t
	if err = check(C.cgl_curve2d_transformed(h_recv, cCurve2dId(curveId), cTransform2(transform), &o_id)); err != nil {
		return
	}
	out = goCurve2dId(o_id)
	return
}

// Curve2dTranslated creates a new 2D curve representation by translating curve_id.
//
// Wraps cgl_curve2d_translated.
func (view GraphGeom) Curve2dTranslated(curveId Curve2dId, delta Vector2) (out Curve2dId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_curve2d_id_t
	if err = check(C.cgl_curve2d_translated(h_recv, cCurve2dId(curveId), cVector2(delta), &o_id)); err != nil {
		return
	}
	out = goCurve2dId(o_id)
	return
}

// GeomDirection2Angle angle from direction a to direction b, in radians, in [0, pi].
//
// Wraps cgl_direction2_angle.
func GeomDirection2Angle(a Direction2, b Direction2) (out float64) {
	r_return := C.cgl_direction2_angle(cDirection2(a), cDirection2(b))
	out = float64(r_return)
	return
}

// GeomDirection2FromVector builds a 2D unit-direction from a 2D vector, normalizing it.
//
// Wraps cgl_direction2_from_vector.
func GeomDirection2FromVector(v Vector2) (out Direction2, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_direction C.cgl_direction2_t
	if err = check(C.cgl_direction2_from_vector(cVector2(v), &o_direction)); err != nil {
		return
	}
	out = goDirection2(o_direction)
	return
}

// GeomDirection3Angle angle between two unit directions, in radians.
//
// Wraps cgl_direction3_angle.
func GeomDirection3Angle(a Direction3, b Direction3) (out float64) {
	r_return := C.cgl_direction3_angle(cDirection3(a), cDirection3(b))
	out = float64(r_return)
	return
}

// GeomDirection3Cross cross product of two unit directions, returned as a free vector.
//
// The result is the zero vector when a and b are parallel or anti-parallel.
//
// Wraps cgl_direction3_cross.
func GeomDirection3Cross(a Direction3, b Direction3) (out Vector3) {
	r_return := C.cgl_direction3_cross(cDirection3(a), cDirection3(b))
	out = goVector3(r_return)
	return
}

// GeomDirection3Dot dot product of two unit directions.
//
// Wraps cgl_direction3_dot.
func GeomDirection3Dot(a Direction3, b Direction3) (out float64) {
	r_return := C.cgl_direction3_dot(cDirection3(a), cDirection3(b))
	out = float64(r_return)
	return
}

// GeomDirection3FromVector builds a unit-direction from a 3D vector, normalizing it.
//
// Wraps cgl_direction3_from_vector.
func GeomDirection3FromVector(v Vector3) (out Direction3, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_direction C.cgl_direction3_t
	if err = check(C.cgl_direction3_from_vector(cVector3(v), &o_direction)); err != nil {
		return
	}
	out = goDirection3(o_direction)
	return
}

// GeomDirection3Reversed reverses a unit direction.
//
// Wraps cgl_direction3_reversed.
func GeomDirection3Reversed(dArg Direction3) (out Direction3) {
	r_return := C.cgl_direction3_reversed(cDirection3(dArg))
	out = goDirection3(r_return)
	return
}

// GeomDirection3Transform applies the linear (rotation/scale) part of a transform to a unit direction,
// then re-normalizes the result.
//
// Translation is not applied; only the 3x3 sub-matrix of t is used.
//
// Wraps cgl_direction3_transform.
func GeomDirection3Transform(dArg Direction3, t Transform3) (out Direction3, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_direction C.cgl_direction3_t
	if err = check(C.cgl_direction3_transform(cDirection3(dArg), cTransform3(t), &o_direction)); err != nil {
		return
	}
	out = goDirection3(o_direction)
	return
}

// NewGraph creates an empty graph.
//
// The returned graph owns all topology, standalone geometry, metadata, mesh state, and derived caches
// subsequently added to it.
//
// Wraps cgl_graph_create.
func NewGraph() (out *Graph, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_graph *C.cgl_graph_t
	if err = check(C.cgl_graph_create(&o_graph)); err != nil {
		return
	}
	out = adoptGraph(o_graph)
	return
}

// GeomPoint2Distance euclidean distance between two 2D points.
//
// Wraps cgl_point2_distance.
func GeomPoint2Distance(a Point2, b Point2) (out float64) {
	r_return := C.cgl_point2_distance(cPoint2(a), cPoint2(b))
	out = float64(r_return)
	return
}

// GeomPoint2Midpoint midpoint of two 2D points.
//
// Wraps cgl_point2_midpoint.
func GeomPoint2Midpoint(a Point2, b Point2) (out Point2) {
	r_return := C.cgl_point2_midpoint(cPoint2(a), cPoint2(b))
	out = goPoint2(r_return)
	return
}

// GeomPoint3Distance euclidean distance between two 3D points.
//
// Wraps cgl_point3_distance.
func GeomPoint3Distance(a Point3, b Point3) (out float64) {
	r_return := C.cgl_point3_distance(cPoint3(a), cPoint3(b))
	out = float64(r_return)
	return
}

// GeomPoint3Midpoint midpoint of two 3D points.
//
// Wraps cgl_point3_midpoint.
func GeomPoint3Midpoint(a Point3, b Point3) (out Point3) {
	r_return := C.cgl_point3_midpoint(cPoint3(a), cPoint3(b))
	out = goPoint3(r_return)
	return
}

// GeomPoint3Translate translates a 3D point by a vector.
//
// Wraps cgl_point3_translate.
func GeomPoint3Translate(p Point3, v Vector3) (out Point3) {
	r_return := C.cgl_point3_translate(cPoint3(p), cVector3(v))
	out = goPoint3(r_return)
	return
}

// Advance advance a session by a bounded number of iterations; terminal states are unchanged.
//
// Wraps cgl_sketch_solver_advance.
func (recv *SketchSolver) Advance(iterationBudget uint32) (out SketchSolverReport, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("solver")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_report C.cgl_sketch_solver_report_t
	C.cgl_sketch_solver_report_init(&o_report)
	if err = check(C.cgl_sketch_solver_advance(h_recv, C.uint32_t(iterationBudget), &o_report)); err != nil {
		return
	}
	out = goSketchSolverReport(o_report)
	return
}

// SketchSolverBindingsResult holds the results of Bindings.
type SketchSolverBindingsResult struct {
	CurveParameters []SketchCurveParameter
	CurveSpans      []SketchCurveSpan
}

// Bindings copy solved shared coordinates and unchanged span definitions together. All nonempty
// buffers are required for fill. Check the algorithm state before adopting values. Root geometry is
// returned separately by candidate(); no root is copied here.
//
// Wraps cgl_sketch_solver_bindings.
func (recv *SketchSolver) Bindings() (out SketchSolverBindingsResult, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("solver")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	var n_1 C.size_t
	st := C.cgl_sketch_solver_bindings(h_recv, nil, 0, &n_0, nil, 0, &n_1)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_curve_parameters := make([]C.cgl_sketch_curve_parameter_t, int(n_0))
	var p_curve_parameters *C.cgl_sketch_curve_parameter_t
	if len(b_curve_parameters) > 0 {
		p_curve_parameters = &b_curve_parameters[0]
	}
	b_curve_spans := make([]C.cgl_sketch_curve_span_t, int(n_1))
	var p_curve_spans *C.cgl_sketch_curve_span_t
	if len(b_curve_spans) > 0 {
		p_curve_spans = &b_curve_spans[0]
	}
	if err = check(C.cgl_sketch_solver_bindings(h_recv, p_curve_parameters, n_0, &n_0, p_curve_spans, n_1, &n_1)); err != nil {
		return
	}
	if int(n_0) < len(b_curve_parameters) {
		b_curve_parameters = b_curve_parameters[:int(n_0)]
	}
	r_curve_parameters := make([]SketchCurveParameter, len(b_curve_parameters))
	for i := range b_curve_parameters {
		r_curve_parameters[i] = goSketchCurveParameter(b_curve_parameters[i])
	}
	if int(n_1) < len(b_curve_spans) {
		b_curve_spans = b_curve_spans[:int(n_1)]
	}
	r_curve_spans := make([]SketchCurveSpan, len(b_curve_spans))
	for i := range b_curve_spans {
		r_curve_spans[i] = goSketchCurveSpan(b_curve_spans[i])
	}
	out = SketchSolverBindingsResult{
		CurveParameters: r_curve_parameters,
		CurveSpans:      r_curve_spans,
	}
	return
}

// Cancel cancel between advance calls; pending becomes cancelled, terminal states are unchanged.
//
// Wraps cgl_sketch_solver_cancel.
func (recv *SketchSolver) Cancel() (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("solver")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_sketch_solver_cancel(h_recv)); err != nil {
		return
	}
	return
}

// SketchSolverCandidateResult holds the results of Candidate.
type SketchSolverCandidateResult struct {
	Entities       []SketchEntity
	Parameters     []float64
	Fixed          []uint8
	Knots          []float64
	Multiplicities []int32
}

// Candidate copy correlated candidate descriptors, controls, authored locks and basis; never publishes
// them. Fill requires all nonempty buffers. Descriptor offsets partition both scalar buffers. Locks
// describe the authored input; the implicit rational gauge is not a lock.
//
// Wraps cgl_sketch_solver_candidate.
func (recv *SketchSolver) Candidate() (out SketchSolverCandidateResult, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("solver")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	var n_1 C.size_t
	var n_2 C.size_t
	var n_3 C.size_t
	var n_4 C.size_t
	st := C.cgl_sketch_solver_candidate(h_recv, nil, 0, &n_0, nil, 0, &n_1, nil, 0, &n_2, nil, 0, &n_3, nil, 0, &n_4)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_entities := make([]C.cgl_sketch_entity_t, int(n_0))
	var p_entities *C.cgl_sketch_entity_t
	if len(b_entities) > 0 {
		p_entities = &b_entities[0]
	}
	b_parameters := make([]float64, int(n_1))
	var p_parameters *C.double
	if len(b_parameters) > 0 {
		p_parameters = (*C.double)(unsafe.Pointer(&b_parameters[0]))
	}
	b_fixed := make([]uint8, int(n_2))
	var p_fixed *C.uint8_t
	if len(b_fixed) > 0 {
		p_fixed = (*C.uint8_t)(unsafe.Pointer(&b_fixed[0]))
	}
	b_knots := make([]float64, int(n_3))
	var p_knots *C.double
	if len(b_knots) > 0 {
		p_knots = (*C.double)(unsafe.Pointer(&b_knots[0]))
	}
	b_multiplicities := make([]int32, int(n_4))
	var p_multiplicities *C.int32_t
	if len(b_multiplicities) > 0 {
		p_multiplicities = (*C.int32_t)(unsafe.Pointer(&b_multiplicities[0]))
	}
	if err = check(C.cgl_sketch_solver_candidate(h_recv, p_entities, n_0, &n_0, p_parameters, n_1, &n_1, p_fixed, n_2, &n_2, p_knots, n_3, &n_3, p_multiplicities, n_4, &n_4)); err != nil {
		return
	}
	if int(n_0) < len(b_entities) {
		b_entities = b_entities[:int(n_0)]
	}
	r_entities := make([]SketchEntity, len(b_entities))
	for i := range b_entities {
		r_entities[i] = goSketchEntity(b_entities[i])
	}
	if int(n_1) < len(b_parameters) {
		b_parameters = b_parameters[:int(n_1)]
	}
	if int(n_2) < len(b_fixed) {
		b_fixed = b_fixed[:int(n_2)]
	}
	if int(n_3) < len(b_knots) {
		b_knots = b_knots[:int(n_3)]
	}
	if int(n_4) < len(b_multiplicities) {
		b_multiplicities = b_multiplicities[:int(n_4)]
	}
	out = SketchSolverCandidateResult{
		Entities:       r_entities,
		Parameters:     b_parameters,
		Fixed:          b_fixed,
		Knots:          b_knots,
		Multiplicities: b_multiplicities,
	}
	return
}

// NewSketchSolver create an isolated session by copying parameter blocks, locks and constraints.
//
// Wraps cgl_sketch_solver_create.
func NewSketchSolver(entities []SketchEntity, parameters []float64, fixed []uint8, knots []float64, multiplicities []int32, constraints []SketchConstraint, curveParameters []SketchCurveParameter, curveSpans []SketchCurveSpan, options *SketchSolverOptions) (out *SketchSolver, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	v_entities := make([]C.cgl_sketch_entity_t, len(entities))
	for i := range entities {
		v_entities[i] = cSketchEntity(entities[i])
	}
	var p_entities *C.cgl_sketch_entity_t
	if len(v_entities) > 0 {
		p_entities = &v_entities[0]
	}
	var p_parameters *C.double
	if len(parameters) > 0 {
		p_parameters = (*C.double)(unsafe.Pointer(&parameters[0]))
	}
	var p_fixed *C.uint8_t
	if len(fixed) > 0 {
		p_fixed = (*C.uint8_t)(unsafe.Pointer(&fixed[0]))
	}
	var p_knots *C.double
	if len(knots) > 0 {
		p_knots = (*C.double)(unsafe.Pointer(&knots[0]))
	}
	var p_multiplicities *C.int32_t
	if len(multiplicities) > 0 {
		p_multiplicities = (*C.int32_t)(unsafe.Pointer(&multiplicities[0]))
	}
	v_constraints := make([]C.cgl_sketch_constraint_t, len(constraints))
	for i := range constraints {
		v_constraints[i] = cSketchConstraint(constraints[i])
	}
	var p_constraints *C.cgl_sketch_constraint_t
	if len(v_constraints) > 0 {
		p_constraints = &v_constraints[0]
	}
	v_curveParameters := make([]C.cgl_sketch_curve_parameter_t, len(curveParameters))
	for i := range curveParameters {
		v_curveParameters[i] = cSketchCurveParameter(curveParameters[i])
	}
	var p_curveParameters *C.cgl_sketch_curve_parameter_t
	if len(v_curveParameters) > 0 {
		p_curveParameters = &v_curveParameters[0]
	}
	v_curveSpans := make([]C.cgl_sketch_curve_span_t, len(curveSpans))
	for i := range curveSpans {
		v_curveSpans[i] = cSketchCurveSpan(curveSpans[i])
	}
	var p_curveSpans *C.cgl_sketch_curve_span_t
	if len(v_curveSpans) > 0 {
		p_curveSpans = &v_curveSpans[0]
	}
	var v_options C.cgl_sketch_solver_options_t
	if options != nil {
		v_options = cSketchSolverOptions(*options)
	} else {
		C.cgl_sketch_solver_options_init(&v_options)
	}
	p_options := &v_options
	var o_solver *C.cgl_sketch_solver_t
	if err = check(C.cgl_sketch_solver_create(p_entities, C.size_t(len(entities)), p_parameters, C.size_t(len(parameters)), p_fixed, C.size_t(len(fixed)), p_knots, C.size_t(len(knots)), p_multiplicities, C.size_t(len(multiplicities)), p_constraints, C.size_t(len(constraints)), p_curveParameters, C.size_t(len(curveParameters)), p_curveSpans, C.size_t(len(curveSpans)), p_options, &o_solver)); err != nil {
		return
	}
	out = adoptSketchSolver(o_solver)
	return
}

// Residuals copy the residual of each unsatisfied constraint.
//
// Wraps cgl_sketch_solver_residuals.
func (recv *SketchSolver) Residuals() (out []SketchResidual, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("solver")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_sketch_solver_residuals(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_residuals := make([]C.cgl_sketch_residual_t, int(n_0))
	var p_residuals *C.cgl_sketch_residual_t
	if len(b_residuals) > 0 {
		p_residuals = &b_residuals[0]
	}
	if err = check(C.cgl_sketch_solver_residuals(h_recv, p_residuals, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_residuals) {
		b_residuals = b_residuals[:int(n_0)]
	}
	r_residuals := make([]SketchResidual, len(b_residuals))
	for i := range b_residuals {
		r_residuals[i] = goSketchResidual(b_residuals[i])
	}
	out = r_residuals
	return
}

// SurfaceAreaTds computes the surface area over the full bounded UV parameter domain.
//
// Unbounded surfaces, such as an infinite plane, cannot produce a finite area. The result is in
// squared model units.
//
// Wraps cgl_surface_area_tds.
func (view GraphGeom) SurfaceAreaTds(surfaceId SurfaceId) (out float64, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_area C.double
	if err = check(C.cgl_surface_area_tds(h_recv, cSurfaceId(surfaceId), &o_area)); err != nil {
		return
	}
	out = float64(o_area)
	return
}

// SurfaceAsBezier describes a supplemental Bezier surface or a Face supported by one.
//
// Wraps cgl_surface_as_bezier.
func (view GraphGeom) SurfaceAsBezier(surface SurfaceSubject) (out SurfaceBezier, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_descriptor C.cgl_surface_bezier_t
	if err = check(C.cgl_surface_as_bezier(h_recv, cSurfaceSubject(surface), &o_descriptor)); err != nil {
		return
	}
	out = goSurfaceBezier(o_descriptor)
	return
}

// SurfaceAsBspline describes a supplemental B-spline surface or a Face supported by one.
//
// Wraps cgl_surface_as_bspline.
func (view GraphGeom) SurfaceAsBspline(surface SurfaceSubject) (out SurfaceBspline, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_descriptor C.cgl_surface_bspline_t
	if err = check(C.cgl_surface_as_bspline(h_recv, cSurfaceSubject(surface), &o_descriptor)); err != nil {
		return
	}
	out = goSurfaceBspline(o_descriptor)
	return
}

// SurfaceAsCone extracts conical surface data.
//
// Wraps cgl_surface_as_cone.
func (view GraphGeom) SurfaceAsCone(surfaceId SurfaceId) (out GeomConicalSurface, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_cone C.cgl_geom_conical_surface_t
	if err = check(C.cgl_surface_as_cone(h_recv, cSurfaceId(surfaceId), &o_cone)); err != nil {
		return
	}
	out = goGeomConicalSurface(o_cone)
	return
}

// SurfaceAsCylinder extracts cylindrical surface data.
//
// Wraps cgl_surface_as_cylinder.
func (view GraphGeom) SurfaceAsCylinder(surfaceId SurfaceId) (out GeomCylindricalSurface, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_cylinder C.cgl_geom_cylindrical_surface_t
	if err = check(C.cgl_surface_as_cylinder(h_recv, cSurfaceId(surfaceId), &o_cylinder)); err != nil {
		return
	}
	out = goGeomCylindricalSurface(o_cylinder)
	return
}

// SurfaceAsExtrusion extracts the direction of a surface of linear extrusion.
//
// Wraps cgl_surface_as_extrusion.
func (view GraphGeom) SurfaceAsExtrusion(surfaceId SurfaceId) (out Vector3, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_direction C.cgl_vector3_t
	if err = check(C.cgl_surface_as_extrusion(h_recv, cSurfaceId(surfaceId), &o_direction)); err != nil {
		return
	}
	out = goVector3(o_direction)
	return
}

// SurfaceAsOffset extracts the signed offset distance of an offset surface.
//
// Wraps cgl_surface_as_offset.
func (view GraphGeom) SurfaceAsOffset(surfaceId SurfaceId) (out float64, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_offset C.double
	if err = check(C.cgl_surface_as_offset(h_recv, cSurfaceId(surfaceId), &o_offset)); err != nil {
		return
	}
	out = float64(o_offset)
	return
}

// SurfaceAsPlane extracts plane data from a surface.
//
// Wraps cgl_surface_as_plane.
func (view GraphGeom) SurfaceAsPlane(surfaceId SurfaceId) (out GeomPlane, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_plane C.cgl_geom_plane_t
	if err = check(C.cgl_surface_as_plane(h_recv, cSurfaceId(surfaceId), &o_plane)); err != nil {
		return
	}
	out = goGeomPlane(o_plane)
	return
}

// SurfaceAsRectangularTrimmedResult holds the results of SurfaceAsRectangularTrimmed.
type SurfaceAsRectangularTrimmedResult struct {
	// First U trim bound.
	UFirst float64
	// Last U trim bound.
	ULast float64
	// First V trim bound.
	VFirst float64
	// Last V trim bound.
	VLast float64
}

// SurfaceAsRectangularTrimmed extracts the parametric trim bounds of a rectangular-trimmed surface.
//
// Wraps cgl_surface_as_rectangular_trimmed.
func (view GraphGeom) SurfaceAsRectangularTrimmed(surfaceId SurfaceId) (out SurfaceAsRectangularTrimmedResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_u_first C.double
	var o_u_last C.double
	var o_v_first C.double
	var o_v_last C.double
	if err = check(C.cgl_surface_as_rectangular_trimmed(h_recv, cSurfaceId(surfaceId), &o_u_first, &o_u_last, &o_v_first, &o_v_last)); err != nil {
		return
	}
	out = SurfaceAsRectangularTrimmedResult{
		UFirst: float64(o_u_first),
		ULast:  float64(o_u_last),
		VFirst: float64(o_v_first),
		VLast:  float64(o_v_last),
	}
	return
}

// SurfaceAsRevolution extracts the rotation axis of a surface of revolution.
//
// Wraps cgl_surface_as_revolution.
func (view GraphGeom) SurfaceAsRevolution(surfaceId SurfaceId) (out Axis1Placement, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_axis C.cgl_axis1_placement_t
	if err = check(C.cgl_surface_as_revolution(h_recv, cSurfaceId(surfaceId), &o_axis)); err != nil {
		return
	}
	out = goAxis1Placement(o_axis)
	return
}

// SurfaceAsSphere extracts spherical surface data.
//
// Wraps cgl_surface_as_sphere.
func (view GraphGeom) SurfaceAsSphere(surfaceId SurfaceId) (out GeomSphericalSurface, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_sphere C.cgl_geom_spherical_surface_t
	if err = check(C.cgl_surface_as_sphere(h_recv, cSurfaceId(surfaceId), &o_sphere)); err != nil {
		return
	}
	out = goGeomSphericalSurface(o_sphere)
	return
}

// SurfaceAsTorus extracts toroidal surface data.
//
// Wraps cgl_surface_as_torus.
func (view GraphGeom) SurfaceAsTorus(surfaceId SurfaceId) (out GeomToroidalSurface, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_torus C.cgl_geom_toroidal_surface_t
	if err = check(C.cgl_surface_as_torus(h_recv, cSurfaceId(surfaceId), &o_torus)); err != nil {
		return
	}
	out = goGeomToroidalSurface(o_torus)
	return
}

// SurfaceBezierDataResult holds the results of SurfaceBezierData.
type SurfaceBezierDataResult struct {
	Poles   []Point3
	Weights []float64
}

// SurfaceBezierData copies all correlated Bezier surface arrays.
//
// Poles and weights use row-major index u_index*v_pole_count+v_index, with v_pole_count from
// cgl_surface_as_bezier for the same subject. Every output is validated before any write.
//
// Wraps cgl_surface_bezier_data.
func (view GraphGeom) SurfaceBezierData(surface SurfaceSubject) (out SurfaceBezierDataResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	var n_1 C.size_t
	var d C.cgl_surface_bezier_t
	if err = check(C.cgl_surface_as_bezier(h_recv, cSurfaceSubject(surface), &d)); err != nil {
		return
	}
	n_0 = C.size_t(d.u_pole_count) * C.size_t(d.v_pole_count)
	if d.is_rational != 0 {
		n_1 = C.size_t(d.u_pole_count) * C.size_t(d.v_pole_count)
	}
	b_poles := make([]C.cgl_point3_t, int(n_0))
	var p_poles *C.cgl_point3_t
	if len(b_poles) > 0 {
		p_poles = &b_poles[0]
	}
	b_weights := make([]float64, int(n_1))
	var p_weights *C.double
	if len(b_weights) > 0 {
		p_weights = (*C.double)(unsafe.Pointer(&b_weights[0]))
	}
	if err = check(C.cgl_surface_bezier_data(h_recv, cSurfaceSubject(surface), p_poles, n_0, p_weights, n_1)); err != nil {
		return
	}
	r_poles := make([]Point3, len(b_poles))
	for i := range b_poles {
		r_poles[i] = goPoint3(b_poles[i])
	}
	out = SurfaceBezierDataResult{
		Poles:   r_poles,
		Weights: b_weights,
	}
	return
}

// SurfaceBsplineDataResult holds the results of SurfaceBsplineData.
type SurfaceBsplineDataResult struct {
	Poles           []Point3
	Weights         []float64
	UKnots          []float64
	VKnots          []float64
	UMultiplicities []int32
	VMultiplicities []int32
}

// SurfaceBsplineData copies all correlated B-spline surface arrays.
//
// Poles and weights use row-major index u_index*v_pole_count+v_index, with v_pole_count from
// cgl_surface_as_bspline for the same subject. Knots are distinct values with matching multiplicities;
// flat knots are intentionally not exposed. Every output is validated before any write.
//
// Wraps cgl_surface_bspline_data.
func (view GraphGeom) SurfaceBsplineData(surface SurfaceSubject) (out SurfaceBsplineDataResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	var n_1 C.size_t
	var n_2 C.size_t
	var n_3 C.size_t
	var n_4 C.size_t
	var n_5 C.size_t
	var d C.cgl_surface_bspline_t
	if err = check(C.cgl_surface_as_bspline(h_recv, cSurfaceSubject(surface), &d)); err != nil {
		return
	}
	n_0 = C.size_t(d.u_pole_count) * C.size_t(d.v_pole_count)
	if d.is_rational != 0 {
		n_1 = C.size_t(d.u_pole_count) * C.size_t(d.v_pole_count)
	}
	n_2 = C.size_t(d.u_knot_count)
	n_3 = C.size_t(d.v_knot_count)
	n_4 = C.size_t(d.u_knot_count)
	n_5 = C.size_t(d.v_knot_count)
	b_poles := make([]C.cgl_point3_t, int(n_0))
	var p_poles *C.cgl_point3_t
	if len(b_poles) > 0 {
		p_poles = &b_poles[0]
	}
	b_weights := make([]float64, int(n_1))
	var p_weights *C.double
	if len(b_weights) > 0 {
		p_weights = (*C.double)(unsafe.Pointer(&b_weights[0]))
	}
	b_u_knots := make([]float64, int(n_2))
	var p_u_knots *C.double
	if len(b_u_knots) > 0 {
		p_u_knots = (*C.double)(unsafe.Pointer(&b_u_knots[0]))
	}
	b_v_knots := make([]float64, int(n_3))
	var p_v_knots *C.double
	if len(b_v_knots) > 0 {
		p_v_knots = (*C.double)(unsafe.Pointer(&b_v_knots[0]))
	}
	b_u_multiplicities := make([]int32, int(n_4))
	var p_u_multiplicities *C.int32_t
	if len(b_u_multiplicities) > 0 {
		p_u_multiplicities = (*C.int32_t)(unsafe.Pointer(&b_u_multiplicities[0]))
	}
	b_v_multiplicities := make([]int32, int(n_5))
	var p_v_multiplicities *C.int32_t
	if len(b_v_multiplicities) > 0 {
		p_v_multiplicities = (*C.int32_t)(unsafe.Pointer(&b_v_multiplicities[0]))
	}
	if err = check(C.cgl_surface_bspline_data(h_recv, cSurfaceSubject(surface), p_poles, n_0, p_weights, n_1, p_u_knots, n_2, p_v_knots, n_3, p_u_multiplicities, n_4, p_v_multiplicities, n_5)); err != nil {
		return
	}
	r_poles := make([]Point3, len(b_poles))
	for i := range b_poles {
		r_poles[i] = goPoint3(b_poles[i])
	}
	out = SurfaceBsplineDataResult{
		Poles:           r_poles,
		Weights:         b_weights,
		UKnots:          b_u_knots,
		VKnots:          b_v_knots,
		UMultiplicities: b_u_multiplicities,
		VMultiplicities: b_v_multiplicities,
	}
	return
}

// SurfaceContinuity returns the continuity class of the surface.
//
// Wraps cgl_surface_continuity.
func (view GraphGeom) SurfaceContinuity(surfaceId SurfaceId) (out Continuity, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_continuity C.cgl_continuity_t
	if err = check(C.cgl_surface_continuity(h_recv, cSurfaceId(surfaceId), &o_continuity)); err != nil {
		return
	}
	out = Continuity(o_continuity)
	return
}

// SurfaceCreateApproximated fits a B-spline surface to the given point grid within tolerance.
//
// Wraps cgl_surface_create_approximated.
func (view GraphGeom) SurfaceCreateApproximated(info *SurfaceApproximatedInfo) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_surface_approximated_info_t
	if info != nil {
		v_info = cSurfaceApproximatedInfo(*info, ar)
	} else {
		C.cgl_surface_approximated_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_approximated(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateBezier creates a Bezier surface in the graph.
//
// Wraps cgl_surface_create_bezier.
func (view GraphGeom) SurfaceCreateBezier(info *SurfaceBezierCreateInfo) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_surface_bezier_create_info_t
	if info != nil {
		v_info = cSurfaceBezierCreateInfo(*info, ar)
	} else {
		C.cgl_surface_bezier_create_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_bezier(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateBspline creates a B-spline surface in the graph.
//
// Wraps cgl_surface_create_bspline.
func (view GraphGeom) SurfaceCreateBspline(info *SurfaceBsplineCreateInfo) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_surface_bspline_create_info_t
	if info != nil {
		v_info = cSurfaceBsplineCreateInfo(*info, ar)
	} else {
		C.cgl_surface_bspline_create_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_bspline(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateCone creates a conical surface in the graph.
//
// Wraps cgl_surface_create_cone.
func (view GraphGeom) SurfaceCreateCone(cone GeomConicalSurface) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_cone(h_recv, cGeomConicalSurface(cone), &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateCylinder creates a cylindrical surface in the graph.
//
// Wraps cgl_surface_create_cylinder.
func (view GraphGeom) SurfaceCreateCylinder(cylinder GeomCylindricalSurface) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_cylinder(h_recv, cGeomCylindricalSurface(cylinder), &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateExtrusion creates a surface of linear extrusion in the graph.
//
// Wraps cgl_surface_create_extrusion.
func (view GraphGeom) SurfaceCreateExtrusion(info *SurfaceExtrusionCreateInfo) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_surface_extrusion_create_info_t
	if info != nil {
		v_info = cSurfaceExtrusionCreateInfo(*info)
	} else {
		C.cgl_surface_extrusion_create_info_init(&v_info)
	}
	p_info := &v_info
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_extrusion(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateFromBoundaryCurves creates a B-spline surface from contiguous boundary curves.
//
// Fills the boundary curves with a surface. The input curves must form a compatible boundary loop or
// strip.
//
// Wraps cgl_surface_create_from_boundary_curves.
func (view GraphGeom) SurfaceCreateFromBoundaryCurves(info *SurfaceBoundaryCurvesCreateInfo) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_surface_boundary_curves_create_info_t
	if info != nil {
		v_info = cSurfaceBoundaryCurvesCreateInfo(*info, ar)
	} else {
		C.cgl_surface_boundary_curves_create_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_from_boundary_curves(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateFromCurveGrid creates a B-spline surface from an intersecting U/V curve grid.
//
// Builds a Gordon surface. The input curves must form a compatible network where each U-direction
// curve intersects each V-direction curve.
//
// Wraps cgl_surface_create_from_curve_grid.
func (view GraphGeom) SurfaceCreateFromCurveGrid(info *SurfaceCurveGridCreateInfo) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_surface_curve_grid_create_info_t
	if info != nil {
		v_info = cSurfaceCurveGridCreateInfo(*info, ar)
	} else {
		C.cgl_surface_curve_grid_create_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_from_curve_grid(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateFromPointGrid creates a B-spline surface from a row-major point grid.
//
// Works in approximation or interpolation mode.
//
// Wraps cgl_surface_create_from_point_grid.
func (view GraphGeom) SurfaceCreateFromPointGrid(info *SurfacePointGridCreateInfo) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_surface_point_grid_create_info_t
	if info != nil {
		v_info = cSurfacePointGridCreateInfo(*info, ar)
	} else {
		C.cgl_surface_point_grid_create_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_from_point_grid(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateGordon creates a Gordon B-spline surface from a profile/guide curve network.
//
// Builds a Gordon surface. The input curves must form a compatible intersecting network. Exact
// construction is used; incompatible networks and rational products exceeding the maximum supported
// degree fail with CGL_GEOMETRY_INVALID.
//
// Wraps cgl_surface_create_gordon.
func (view GraphGeom) SurfaceCreateGordon(info *SurfaceGordonCreateInfo) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_surface_gordon_create_info_t
	if info != nil {
		v_info = cSurfaceGordonCreateInfo(*info, ar)
	} else {
		C.cgl_surface_gordon_create_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_gordon(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateInterpolated creates a B-spline surface that interpolates (passes through) the given
// point grid with uniform parameters.
//
// When is_u_periodic is set, the surface is made periodic in U.
//
// Wraps cgl_surface_create_interpolated.
func (view GraphGeom) SurfaceCreateInterpolated(info *SurfaceInterpolatedInfo) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_surface_interpolated_info_t
	if info != nil {
		v_info = cSurfaceInterpolatedInfo(*info, ar)
	} else {
		C.cgl_surface_interpolated_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_interpolated(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateOffset creates an offset surface in the graph.
//
// Wraps cgl_surface_create_offset.
func (view GraphGeom) SurfaceCreateOffset(info *SurfaceOffsetCreateInfo) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_surface_offset_create_info_t
	if info != nil {
		v_info = cSurfaceOffsetCreateInfo(*info)
	} else {
		C.cgl_surface_offset_create_info_init(&v_info)
	}
	p_info := &v_info
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_offset(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreatePipe creates the surface swept by a section along a path.
//
// Exact surfaces are produced when the geometry allows it: a circle (or any section) swept along a
// line gives a cylinder or extrusion, and a circle along a circle gives a torus. Otherwise a B-spline
// approximation is built within tolerance, and error reports the achieved deviation. U runs along the
// section and V along the path.
//
// Wraps cgl_surface_create_pipe.
func (view GraphGeom) SurfaceCreatePipe(info *SurfacePipeCreateInfo) (out SurfacePipeResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_surface_pipe_create_info_t
	if info != nil {
		v_info = cSurfacePipeCreateInfo(*info)
	} else {
		C.cgl_surface_pipe_create_info_init(&v_info)
	}
	p_info := &v_info
	var o_result C.cgl_surface_pipe_result_t
	C.cgl_surface_pipe_result_init(&o_result)
	if err = check(C.cgl_surface_create_pipe(h_recv, p_info, &o_result)); err != nil {
		return
	}
	out = goSurfacePipeResult(o_result)
	return
}

// SurfaceCreatePlane creates a plane surface in the graph.
//
// Wraps cgl_surface_create_plane.
func (view GraphGeom) SurfaceCreatePlane(plane GeomPlane) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_plane(h_recv, cGeomPlane(plane), &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreatePlate creates a B-spline surface fitted to point and curve constraints.
//
// At least one constraint is required. The constraints must be sufficient to define a plate, otherwise
// the call fails. Curves use their complete finite domains. The result is a supporting surface; it
// does not include trimming topology.
//
// The result may be an approximation that exceeds the requested tolerances. Set
// require_reported_tolerances to reject results whose reported curve, approximation or criterion
// errors exceed the corresponding input tolerances. Reported estimates do not bound final point
// derivatives. G2 constraints select C2 B-spline approximation.
//
// Wraps cgl_surface_create_plate.
func (view GraphGeom) SurfaceCreatePlate(options *SurfacePlateOptions) (out SurfacePlateResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_options C.cgl_surface_plate_options_t
	if options != nil {
		v_options = cSurfacePlateOptions(*options, ar)
	} else {
		C.cgl_surface_plate_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_result C.cgl_surface_plate_result_t
	C.cgl_surface_plate_result_init(&o_result)
	if err = check(C.cgl_surface_create_plate(h_recv, p_options, &o_result)); err != nil {
		return
	}
	out = goSurfacePlateResult(o_result)
	return
}

// SurfaceCreateRectangularTrimmed creates a rectangular-trimmed surface in the graph.
//
// Wraps cgl_surface_create_rectangular_trimmed.
func (view GraphGeom) SurfaceCreateRectangularTrimmed(info *SurfaceRectangularTrimmedCreateInfo) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_surface_rectangular_trimmed_create_info_t
	if info != nil {
		v_info = cSurfaceRectangularTrimmedCreateInfo(*info)
	} else {
		C.cgl_surface_rectangular_trimmed_create_info_init(&v_info)
	}
	p_info := &v_info
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_rectangular_trimmed(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateRevolution creates a surface of revolution in the graph.
//
// Wraps cgl_surface_create_revolution.
func (view GraphGeom) SurfaceCreateRevolution(info *SurfaceRevolutionCreateInfo) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_surface_revolution_create_info_t
	if info != nil {
		v_info = cSurfaceRevolutionCreateInfo(*info)
	} else {
		C.cgl_surface_revolution_create_info_init(&v_info)
	}
	p_info := &v_info
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_revolution(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateRuled creates the ruled surface between two 3D curves.
//
// The surface joins points of equal normalized parameter: U runs along the curves and V runs from the
// first curve (V = 0) to the second (V = 1). Two parallel lines of equal direction give a plane. The
// curves must be finite.
//
// Wraps cgl_surface_create_ruled.
func (view GraphGeom) SurfaceCreateRuled(curveA CurveId, curveB CurveId) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_ruled(h_recv, cCurveId(curveA), cCurveId(curveB), &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateSphere creates a spherical surface in the graph.
//
// Wraps cgl_surface_create_sphere.
func (view GraphGeom) SurfaceCreateSphere(sphere GeomSphericalSurface) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_sphere(h_recv, cGeomSphericalSurface(sphere), &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateThroughSections creates a B-spline surface that passes through ordered section curves.
//
// U runs along the sections and V runs across them, from the first section to the last, linearly
// between neighboring sections. Sections are brought to a common B-spline form; they must all be
// finite and either all periodic or all open. Two sections give the same surface as
// cgl_surface_create_ruled.
//
// Wraps cgl_surface_create_through_sections.
func (view GraphGeom) SurfaceCreateThroughSections(info *SurfaceSectionsCreateInfo) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_surface_sections_create_info_t
	if info != nil {
		v_info = cSurfaceSectionsCreateInfo(*info, ar)
	} else {
		C.cgl_surface_sections_create_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_through_sections(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceCreateTorus creates a toroidal surface in the graph.
//
// Wraps cgl_surface_create_torus.
func (view GraphGeom) SurfaceCreateTorus(torus GeomToroidalSurface) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_create_torus(h_recv, cGeomToroidalSurface(torus), &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceEvalD0 evaluates a supplemental surface or Face support in its definition frame.
//
// A Face subject evaluates its supporting surface; trimming remains a topology concern and is not
// inferred by this function.
//
// Wraps cgl_surface_eval_d0.
func (view GraphGeom) SurfaceEvalD0(surface SurfaceSubject, u float64, v float64) (out Point3, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_point C.cgl_point3_t
	if err = check(C.cgl_surface_eval_d0(h_recv, cSurfaceSubject(surface), C.double(u), C.double(v), &o_point)); err != nil {
		return
	}
	out = goPoint3(o_point)
	return
}

// SurfaceEvalD0Transformed evaluates a surface point in an explicit caller-selected calculation frame.
//
// Wraps cgl_surface_eval_d0_transformed.
func (view GraphGeom) SurfaceEvalD0Transformed(surface SurfaceSubject, transform Transform3, u float64, v float64) (out Point3, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_point C.cgl_point3_t
	if err = check(C.cgl_surface_eval_d0_transformed(h_recv, cSurfaceSubject(surface), cTransform3(transform), C.double(u), C.double(v), &o_point)); err != nil {
		return
	}
	out = goPoint3(o_point)
	return
}

// SurfaceEvalD1 evaluates a surface through first partial derivatives in its definition frame.
//
// Wraps cgl_surface_eval_d1.
func (view GraphGeom) SurfaceEvalD1(surface SurfaceSubject, u float64, v float64) (out SurfaceD1Result, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_result C.cgl_surface_d1_result_t
	if err = check(C.cgl_surface_eval_d1(h_recv, cSurfaceSubject(surface), C.double(u), C.double(v), &o_result)); err != nil {
		return
	}
	out = goSurfaceD1Result(o_result)
	return
}

// SurfaceEvalD1Transformed evaluates a surface through first derivatives in an explicit calculation
// frame.
//
// Wraps cgl_surface_eval_d1_transformed.
func (view GraphGeom) SurfaceEvalD1Transformed(surface SurfaceSubject, transform Transform3, u float64, v float64) (out SurfaceD1Result, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_result C.cgl_surface_d1_result_t
	if err = check(C.cgl_surface_eval_d1_transformed(h_recv, cSurfaceSubject(surface), cTransform3(transform), C.double(u), C.double(v), &o_result)); err != nil {
		return
	}
	out = goSurfaceD1Result(o_result)
	return
}

// SurfaceEvalD2 evaluates a surface through second partial derivatives in its definition frame.
//
// Wraps cgl_surface_eval_d2.
func (view GraphGeom) SurfaceEvalD2(surface SurfaceSubject, u float64, v float64) (out SurfaceD2Result, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_result C.cgl_surface_d2_result_t
	if err = check(C.cgl_surface_eval_d2(h_recv, cSurfaceSubject(surface), C.double(u), C.double(v), &o_result)); err != nil {
		return
	}
	out = goSurfaceD2Result(o_result)
	return
}

// SurfaceEvalD2Transformed evaluates a surface through second derivatives in an explicit calculation
// frame.
//
// Wraps cgl_surface_eval_d2_transformed.
func (view GraphGeom) SurfaceEvalD2Transformed(surface SurfaceSubject, transform Transform3, u float64, v float64) (out SurfaceD2Result, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_result C.cgl_surface_d2_result_t
	if err = check(C.cgl_surface_eval_d2_transformed(h_recv, cSurfaceSubject(surface), cTransform3(transform), C.double(u), C.double(v), &o_result)); err != nil {
		return
	}
	out = goSurfaceD2Result(o_result)
	return
}

// SurfaceExtremaSurface computes every extremum between two surfaces.
//
// Both surfaces are used over their full U and V ranges, which must be finite; trim a plane or
// cylinder first with cgl_surface_create_rectangular_trimmed. Counting, ordering, completeness and
// element initialization follow cgl_curve_extrema_curve. Surfaces reported as parallel have infinitely
// many extrema and report CGL_UNSUPPORTED.
//
// Wraps cgl_surface_extrema_surface.
func (view GraphGeom) SurfaceExtremaSurface(surfaceA SurfaceId, surfaceB SurfaceId) (out []SurfaceSurfaceExtremum, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_surface_extrema_surface(h_recv, cSurfaceId(surfaceA), cSurfaceId(surfaceB), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_surface_surface_extremum_t, int(n_0))
	var p_value *C.cgl_surface_surface_extremum_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_surface_extrema_surface(h_recv, cSurfaceId(surfaceA), cSurfaceId(surfaceB), p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]SurfaceSurfaceExtremum, len(b_value))
	for i := range b_value {
		r_value[i] = goSurfaceSurfaceExtremum(b_value[i])
	}
	out = r_value
	return
}

// SurfaceIntersectCurve computes intersection points between a curve and a surface.
//
// Uses a fixed default intersection tolerance.
//
// Wraps cgl_surface_intersect_curve.
func (view GraphGeom) SurfaceIntersectCurve(surfaceId SurfaceId, curveId CurveId) (out []Point3, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_surface_intersect_curve(h_recv, cSurfaceId(surfaceId), cCurveId(curveId), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_point3_t, int(n_0))
	var p_value *C.cgl_point3_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_surface_intersect_curve(h_recv, cSurfaceId(surfaceId), cCurveId(curveId), p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]Point3, len(b_value))
	for i := range b_value {
		r_value[i] = goPoint3(b_value[i])
	}
	out = r_value
	return
}

// SurfaceIntersectSurface intersects two surfaces and stores the intersection curves in the graph.
//
// With a buffer the call adds one 3D curve per intersection branch and writes their IDs in branch
// order; the same intersection is computed again, so concurrent graph changes between the two calls
// are not supported. Tangential contact, coincident surfaces and surfaces that do not meet yield count
// 0 with success. Each result is a bounded curve; a plane perpendicular to a cylinder axis yields a
// trimmed circle.
//
// Wraps cgl_surface_intersect_surface.
func (view GraphGeom) SurfaceIntersectSurface(surfaceA SurfaceId, surfaceB SurfaceId, tolerance float64) (out []CurveId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_surface_intersect_surface(h_recv, cSurfaceId(surfaceA), cSurfaceId(surfaceB), C.double(tolerance), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_curve_id_t, int(n_0))
	var p_value *C.cgl_curve_id_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_surface_intersect_surface(h_recv, cSurfaceId(surfaceA), cSurfaceId(surfaceB), C.double(tolerance), p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]CurveId, len(b_value))
	for i := range b_value {
		r_value[i] = goCurveId(b_value[i])
	}
	out = r_value
	return
}

// SurfaceIsClosed reports whether the surface is closed in both U and V.
//
// Wraps cgl_surface_is_closed.
func (view GraphGeom) SurfaceIsClosed(surfaceId SurfaceId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_closed C.int32_t
	if err = check(C.cgl_surface_is_closed(h_recv, cSurfaceId(surfaceId), &o_is_closed)); err != nil {
		return
	}
	out = (o_is_closed != 0)
	return
}

// SurfaceIsPeriodic reports whether the surface is periodic in U or V.
//
// Wraps cgl_surface_is_periodic.
func (view GraphGeom) SurfaceIsPeriodic(surfaceId SurfaceId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_periodic C.int32_t
	if err = check(C.cgl_surface_is_periodic(h_recv, cSurfaceId(surfaceId), &o_is_periodic)); err != nil {
		return
	}
	out = (o_is_periodic != 0)
	return
}

// SurfaceIsUPeriodic reports whether the surface is periodic in U.
//
// Wraps cgl_surface_is_u_periodic.
func (view GraphGeom) SurfaceIsUPeriodic(surfaceId SurfaceId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_periodic C.int32_t
	if err = check(C.cgl_surface_is_u_periodic(h_recv, cSurfaceId(surfaceId), &o_is_periodic)); err != nil {
		return
	}
	out = (o_is_periodic != 0)
	return
}

// SurfaceIsVPeriodic reports whether the surface is periodic in V.
//
// Wraps cgl_surface_is_v_periodic.
func (view GraphGeom) SurfaceIsVPeriodic(surfaceId SurfaceId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_periodic C.int32_t
	if err = check(C.cgl_surface_is_v_periodic(h_recv, cSurfaceId(surfaceId), &o_is_periodic)); err != nil {
		return
	}
	out = (o_is_periodic != 0)
	return
}

// SurfaceKind returns the kind of geometry of a surface.
//
// Wraps cgl_surface_kind.
func (view GraphGeom) SurfaceKind(surfaceId SurfaceId) (out SurfaceKind, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_kind C.cgl_surface_kind_t
	if err = check(C.cgl_surface_kind(h_recv, cSurfaceId(surfaceId), &o_kind)); err != nil {
		return
	}
	out = SurfaceKind(o_kind)
	return
}

// SurfaceParameterRangeResult holds the results of SurfaceParameterRange.
type SurfaceParameterRangeResult struct {
	// Start U parameter.
	UMin float64
	// End U parameter.
	UMax float64
	// Start V parameter.
	VMin float64
	// End V parameter.
	VMax float64
}

// SurfaceParameterRange returns the parameter range of the surface.
//
// Unbounded directions (for example the sides of a plane) report -1e100 and +1e100.
//
// Wraps cgl_surface_parameter_range.
func (view GraphGeom) SurfaceParameterRange(surfaceId SurfaceId) (out SurfaceParameterRangeResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_u_min C.double
	var o_u_max C.double
	var o_v_min C.double
	var o_v_max C.double
	if err = check(C.cgl_surface_parameter_range(h_recv, cSurfaceId(surfaceId), &o_u_min, &o_u_max, &o_v_min, &o_v_max)); err != nil {
		return
	}
	out = SurfaceParameterRangeResult{
		UMin: float64(o_u_min),
		UMax: float64(o_u_max),
		VMin: float64(o_v_min),
		VMax: float64(o_v_max),
	}
	return
}

// SurfaceProjectPointResult holds the results of SurfaceProjectPoint.
type SurfaceProjectPointResult struct {
	U        float64
	V        float64
	Distance float64
}

// SurfaceProjectPoint projects a 3D point onto the surface and returns the closest UV coordinates.
//
// Wraps cgl_surface_project_point.
func (view GraphGeom) SurfaceProjectPoint(surfaceId SurfaceId, point Point3) (out SurfaceProjectPointResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_u C.double
	var o_v C.double
	var o_distance C.double
	if err = check(C.cgl_surface_project_point(h_recv, cSurfaceId(surfaceId), cPoint3(point), &o_u, &o_v, &o_distance)); err != nil {
		return
	}
	out = SurfaceProjectPointResult{
		U:        float64(o_u),
		V:        float64(o_v),
		Distance: float64(o_distance),
	}
	return
}

// SurfaceReverse creates a new surface that is the U-reversed copy of surface_id.
//
// Wraps cgl_surface_reverse.
func (view GraphGeom) SurfaceReverse(surfaceId SurfaceId) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_reverse(h_recv, cSurfaceId(surfaceId), &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceRotated creates a new surface by rotating surface_id.
//
// Wraps cgl_surface_rotated.
func (view GraphGeom) SurfaceRotated(surfaceId SurfaceId, axis Axis1Placement, angle float64) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_rotated(h_recv, cSurfaceId(surfaceId), cAxis1Placement(axis), C.double(angle), &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceScaled creates a new surface by scaling surface_id about origin.
//
// Wraps cgl_surface_scaled.
func (view GraphGeom) SurfaceScaled(surfaceId SurfaceId, origin Point3, factor float64) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_scaled(h_recv, cSurfaceId(surfaceId), cPoint3(origin), C.double(factor), &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// GeomSurfaceSubjectFromFace builds a surface calculation subject from a Face node ID.
//
// A node whose kind is not CGL_KIND_FACE produces CGL_SURFACE_SUBJECT_INVALID. No graph lookup is
// performed.
//
// Wraps cgl_surface_subject_from_face.
func GeomSurfaceSubjectFromFace(face NodeId) (out SurfaceSubject) {
	r_return := C.cgl_surface_subject_from_face(cNodeId(face))
	out = goSurfaceSubject(r_return)
	return
}

// GeomSurfaceSubjectFromSurface builds a surface calculation subject from a supplemental surface ID.
//
// Wraps cgl_surface_subject_from_surface.
func GeomSurfaceSubjectFromSurface(surface SurfaceId) (out SurfaceSubject) {
	r_return := C.cgl_surface_subject_from_surface(cSurfaceId(surface))
	out = goSurfaceSubject(r_return)
	return
}

// SurfaceTransformed creates a new surface by applying a 3D transform to surface_id.
//
// Wraps cgl_surface_transformed.
func (view GraphGeom) SurfaceTransformed(surfaceId SurfaceId, transform Transform3) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_transformed(h_recv, cSurfaceId(surfaceId), cTransform3(transform), &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// SurfaceTranslated creates a new surface by translating surface_id.
//
// Wraps cgl_surface_translated.
func (view GraphGeom) SurfaceTranslated(surfaceId SurfaceId, delta Vector3) (out SurfaceId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_id C.cgl_surface_id_t
	if err = check(C.cgl_surface_translated(h_recv, cSurfaceId(surfaceId), cVector3(delta), &o_id)); err != nil {
		return
	}
	out = goSurfaceId(o_id)
	return
}

// GeomTransformApplyPoint applies the full affine transform to a 3D point (includes translation).
//
// Wraps cgl_transform_apply_point.
func GeomTransformApplyPoint(t Transform3, p Point3) (out Point3) {
	r_return := C.cgl_transform_apply_point(cTransform3(t), cPoint3(p))
	out = goPoint3(r_return)
	return
}

// GeomTransformApplyVector applies only the linear (3x3) part of a transform to a 3D vector (no
// translation).
//
// Wraps cgl_transform_apply_vector.
func GeomTransformApplyVector(t Transform3, v Vector3) (out Vector3) {
	r_return := C.cgl_transform_apply_vector(cTransform3(t), cVector3(v))
	out = goVector3(r_return)
	return
}

// GeomTransformAxis3ToWorld builds a transform from an explicit 3-axis frame ( cgl_axis3_placement_t
// ).
//
// The result maps frame coordinates to world coordinates: the 3x3 linear part is the matrix whose
// columns are frame.x_dir, frame.y_dir, frame.z_dir; the translation column is frame.location. Useful
// for round-tripping arbitrary (possibly left-handed) frames produced by an external system.
//
// Wraps cgl_transform_axis3_to_world.
func GeomTransformAxis3ToWorld(frame Axis3Placement) (out Transform3, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_transform C.cgl_transform3_t
	if err = check(C.cgl_transform_axis3_to_world(cAxis3Placement(frame), &o_transform)); err != nil {
		return
	}
	out = goTransform3(o_transform)
	return
}

// GeomTransformCompose composes two transforms: applies first, then second.
//
// Equivalent to the matrix product second * first (standard right-to-left composition convention).
//
// Wraps cgl_transform_compose.
func GeomTransformCompose(first Transform3, second Transform3) (out Transform3) {
	r_return := C.cgl_transform_compose(cTransform3(first), cTransform3(second))
	out = goTransform3(r_return)
	return
}

// GeomTransformIdentity returns the identity transform.
//
// Wraps cgl_transform_identity.
func GeomTransformIdentity() (out Transform3) {
	r_return := C.cgl_transform_identity()
	out = goTransform3(r_return)
	return
}

// GeomTransformInverted computes the inverse of an affine transform.
//
// Wraps cgl_transform_inverted.
func GeomTransformInverted(t Transform3) (out Transform3, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_transform C.cgl_transform3_t
	if err = check(C.cgl_transform_inverted(cTransform3(t), &o_transform)); err != nil {
		return
	}
	out = goTransform3(o_transform)
	return
}

// GeomTransformRotation builds a rotation transform around an axis by an angle.
//
// The rotation is about the line defined by axis: points on the axis are fixed; other points rotate by
// angle radians (right-hand rule).
//
// Wraps cgl_transform_rotation.
func GeomTransformRotation(axis Axis1Placement, angle float64) (out Transform3, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_transform C.cgl_transform3_t
	if err = check(C.cgl_transform_rotation(cAxis1Placement(axis), C.double(angle), &o_transform)); err != nil {
		return
	}
	out = goTransform3(o_transform)
	return
}

// GeomTransformScale builds a uniform-scale transform centered on a point.
//
// Wraps cgl_transform_scale.
func GeomTransformScale(center Point3, s float64) (out Transform3, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_transform C.cgl_transform3_t
	if err = check(C.cgl_transform_scale(cPoint3(center), C.double(s), &o_transform)); err != nil {
		return
	}
	out = goTransform3(o_transform)
	return
}

// GeomTransformTranslation returns a pure-translation transform.
//
// Wraps cgl_transform_translation.
func GeomTransformTranslation(v Vector3) (out Transform3) {
	r_return := C.cgl_transform_translation(cVector3(v))
	out = goTransform3(r_return)
	return
}

// GeomTransformWorldToAxis2 builds a transform that maps the world frame onto the given coordinate
// frame ( cgl_axis2_placement_t ).
//
// The returned transform takes a point expressed in the world frame and produces its equivalent
// expressed relative to frame. The Y direction is derived from frame.z_dir and frame.x_dir.
//
// Wraps cgl_transform_world_to_axis2.
func GeomTransformWorldToAxis2(frame Axis2Placement) (out Transform3, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_transform C.cgl_transform3_t
	if err = check(C.cgl_transform_world_to_axis2(cAxis2Placement(frame), &o_transform)); err != nil {
		return
	}
	out = goTransform3(o_transform)
	return
}

// GeomTransform2ApplyPoint applies a 2D transform to a point, including translation.
//
// Wraps cgl_transform2_apply_point.
func GeomTransform2ApplyPoint(transform Transform2, point Point2) (out Point2) {
	r_return := C.cgl_transform2_apply_point(cTransform2(transform), cPoint2(point))
	out = goPoint2(r_return)
	return
}

// GeomTransform2ApplyVector applies the linear part of a 2D transform to a vector.
//
// Wraps cgl_transform2_apply_vector.
func GeomTransform2ApplyVector(transform Transform2, vector Vector2) (out Vector2) {
	r_return := C.cgl_transform2_apply_vector(cTransform2(transform), cVector2(vector))
	out = goVector2(r_return)
	return
}

// GeomTransform2Compose composes two 2D transforms by applying first and then second.
//
// Wraps cgl_transform2_compose.
func GeomTransform2Compose(first Transform2, second Transform2) (out Transform2) {
	r_return := C.cgl_transform2_compose(cTransform2(first), cTransform2(second))
	out = goTransform2(r_return)
	return
}

// GeomTransform2Identity returns the identity 2D transform.
//
// Wraps cgl_transform2_identity.
func GeomTransform2Identity() (out Transform2) {
	r_return := C.cgl_transform2_identity()
	out = goTransform2(r_return)
	return
}

// GeomTransform2MirrorAxis builds a reflection in a 2D axis.
//
// Wraps cgl_transform2_mirror_axis.
func GeomTransform2MirrorAxis(origin Point2, direction Vector2) (out Transform2, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_transform C.cgl_transform2_t
	if err = check(C.cgl_transform2_mirror_axis(cPoint2(origin), cVector2(direction), &o_transform)); err != nil {
		return
	}
	out = goTransform2(o_transform)
	return
}

// GeomTransform2Rotation builds a rotation about a 2D pivot.
//
// Wraps cgl_transform2_rotation.
func GeomTransform2Rotation(pivot Point2, angle float64) (out Transform2, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_transform C.cgl_transform2_t
	if err = check(C.cgl_transform2_rotation(cPoint2(pivot), C.double(angle), &o_transform)); err != nil {
		return
	}
	out = goTransform2(o_transform)
	return
}

// GeomTransform2Scale builds a uniform scale about a 2D center.
//
// Wraps cgl_transform2_scale.
func GeomTransform2Scale(center Point2, factor float64) (out Transform2, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_transform C.cgl_transform2_t
	if err = check(C.cgl_transform2_scale(cPoint2(center), C.double(factor), &o_transform)); err != nil {
		return
	}
	out = goTransform2(o_transform)
	return
}

// GeomTransform2Translation returns a 2D translation transform.
//
// Wraps cgl_transform2_translation.
func GeomTransform2Translation(translation Vector2) (out Transform2) {
	r_return := C.cgl_transform2_translation(cVector2(translation))
	out = goTransform2(r_return)
	return
}

// GeomVector2Cross signed Z-component of the cross product of two 2D vectors.
//
// Equivalent to the determinant a.x*b .y - a.y*b.x. Positive when b is counter-clockwise from a.
//
// Wraps cgl_vector2_cross.
func GeomVector2Cross(a Vector2, b Vector2) (out float64) {
	r_return := C.cgl_vector2_cross(cVector2(a), cVector2(b))
	out = float64(r_return)
	return
}

// GeomVector2Dot dot product of two 2D vectors.
//
// Wraps cgl_vector2_dot.
func GeomVector2Dot(a Vector2, b Vector2) (out float64) {
	r_return := C.cgl_vector2_dot(cVector2(a), cVector2(b))
	out = float64(r_return)
	return
}

// GeomVector2Magnitude euclidean magnitude of a 2D vector.
//
// Wraps cgl_vector2_magnitude.
func GeomVector2Magnitude(v Vector2) (out float64) {
	r_return := C.cgl_vector2_magnitude(cVector2(v))
	out = float64(r_return)
	return
}

// GeomVector2Normalized normalizes a 2D vector to unit length.
//
// Wraps cgl_vector2_normalized.
func GeomVector2Normalized(v Vector2) (out Vector2, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_result C.cgl_vector2_t
	if err = check(C.cgl_vector2_normalized(cVector2(v), &o_result)); err != nil {
		return
	}
	out = goVector2(o_result)
	return
}

// GeomVector3Add adds two 3D vectors.
//
// Wraps cgl_vector3_add.
func GeomVector3Add(a Vector3, b Vector3) (out Vector3) {
	r_return := C.cgl_vector3_add(cVector3(a), cVector3(b))
	out = goVector3(r_return)
	return
}

// GeomVector3Angle angle between two 3D vectors, in radians.
//
// Wraps cgl_vector3_angle.
func GeomVector3Angle(a Vector3, b Vector3) (out float64, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_radians C.double
	if err = check(C.cgl_vector3_angle(cVector3(a), cVector3(b), &o_radians)); err != nil {
		return
	}
	out = float64(o_radians)
	return
}

// GeomVector3Cross cross product of two 3D vectors.
//
// Wraps cgl_vector3_cross.
func GeomVector3Cross(a Vector3, b Vector3) (out Vector3) {
	r_return := C.cgl_vector3_cross(cVector3(a), cVector3(b))
	out = goVector3(r_return)
	return
}

// GeomVector3Dot dot product of two 3D vectors.
//
// Wraps cgl_vector3_dot.
func GeomVector3Dot(a Vector3, b Vector3) (out float64) {
	r_return := C.cgl_vector3_dot(cVector3(a), cVector3(b))
	out = float64(r_return)
	return
}

// GeomVector3Magnitude euclidean magnitude (length) of a 3D vector.
//
// Wraps cgl_vector3_magnitude.
func GeomVector3Magnitude(v Vector3) (out float64) {
	r_return := C.cgl_vector3_magnitude(cVector3(v))
	out = float64(r_return)
	return
}

// GeomVector3Normalized normalizes a 3D vector to unit length.
//
// Wraps cgl_vector3_normalized.
func GeomVector3Normalized(v Vector3) (out Vector3, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_result C.cgl_vector3_t
	if err = check(C.cgl_vector3_normalized(cVector3(v), &o_result)); err != nil {
		return
	}
	out = goVector3(o_result)
	return
}

// GeomVector3Reversed reverses a 3D vector.
//
// Wraps cgl_vector3_reversed.
func GeomVector3Reversed(v Vector3) (out Vector3) {
	r_return := C.cgl_vector3_reversed(cVector3(v))
	out = goVector3(r_return)
	return
}

// GeomVector3Scaled scales a 3D vector by a scalar.
//
// Wraps cgl_vector3_scaled.
func GeomVector3Scaled(v Vector3, s float64) (out Vector3) {
	r_return := C.cgl_vector3_scaled(cVector3(v), C.double(s))
	out = goVector3(r_return)
	return
}

// GeomVector3Sub subtracts two 3D vectors.
//
// Wraps cgl_vector3_sub.
func GeomVector3Sub(a Vector3, b Vector3) (out Vector3) {
	r_return := C.cgl_vector3_sub(cVector3(a), cVector3(b))
	out = goVector3(r_return)
	return
}

// GeomCurvesIterator is the lazy scan started by IterCurves.
//
// Value copies share progress; the zero value is exhausted.
type GeomCurvesIterator struct {
	s *geomCurvesIteratorState
}

type geomCurvesIteratorState struct {
	recv      Graph
	state     C.cgl_iterator_t
	chunk     []C.cgl_curve_id_t
	have, pos int
	ended     bool
	item      CurveId
	err       error
	done      bool
}

// IterCurves starts lazy iteration over active standalone 3D curves.
//
// The iterator is bound to graph and positioned before its first active curve. Existing iterator
// contents are replaced. No allocation occurs.
//
// Wraps cgl_graph_curves_begin.
func (view GraphGeom) IterCurves() (it *GeomCurvesIterator, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	next := &geomCurvesIteratorState{recv: *recv}
	next.chunk = make([]C.cgl_curve_id_t, 256)
	C.cgl_iterator_init(&next.state)
	if err = check(C.cgl_graph_curves_begin(h, &next.state)); err != nil {
		return
	}
	it = &GeomCurvesIterator{s: next}
	return
}

// IterCurvesAt starts lazy iteration over active standalone 3D curves.
//
// The iterator is bound to graph and positioned before its first active curve. Existing iterator
// contents are replaced. No allocation occurs.
//
// Wraps cgl_graph_curves_begin_at.
func (view GraphGeom) IterCurvesAt(first CurveId) (it *GeomCurvesIterator, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	next := &geomCurvesIteratorState{recv: *recv}
	next.chunk = make([]C.cgl_curve_id_t, 256)
	C.cgl_iterator_init(&next.state)
	if err = check(C.cgl_graph_curves_begin_at(h, cCurveId(first), &next.state)); err != nil {
		return
	}
	it = &GeomCurvesIterator{s: next}
	return
}

func (st *geomCurvesIteratorState) fill() error {
	h := st.recv.handle()
	if h == nil {
		return errClosed("graph")
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(st)
	var count C.size_t
	if err := check(C.cgl_graph_curves_next_n(h, &st.state, &st.chunk[0], C.size_t(len(st.chunk)), &count)); err != nil {
		return err
	}
	st.have, st.pos = int(count), 0
	st.ended = st.have < len(st.chunk)
	return nil
}

// Next advances to the next item and reports whether there is one. Check Err after it returns false.
func (it *GeomCurvesIterator) Next() bool {
	if it == nil || it.s == nil || it.s.done {
		return false
	}
	st := it.s
	if st.recv.handle() == nil {
		st.err = errClosed("graph")
		st.done = true
		return false
	}
	for st.pos >= st.have {
		if st.ended {
			st.done = true
			return false
		}
		if err := st.fill(); err != nil {
			st.err = err
			st.done = true
			return false
		}
	}
	st.item = goCurveId(st.chunk[st.pos])
	st.pos++
	return true
}

// Item returns the item found by the last successful Next.
func (it *GeomCurvesIterator) Item() CurveId {
	if it == nil || it.s == nil {
		var zero CurveId
		return zero
	}
	return it.s.item
}

// Err returns the first error that stopped the iteration.
func (it *GeomCurvesIterator) Err() error {
	if it == nil || it.s == nil {
		return nil
	}
	return it.s.err
}

// GeomCurves2dIterator is the lazy scan started by IterCurves2d.
//
// Value copies share progress; the zero value is exhausted.
type GeomCurves2dIterator struct {
	s *geomCurves2dIteratorState
}

type geomCurves2dIteratorState struct {
	recv      Graph
	state     C.cgl_iterator_t
	chunk     []C.cgl_curve2d_id_t
	have, pos int
	ended     bool
	item      Curve2dId
	err       error
	done      bool
}

// IterCurves2d starts lazy iteration over active standalone 2D curves.
//
// Wraps cgl_graph_curves2d_begin.
func (view GraphGeom) IterCurves2d() (it *GeomCurves2dIterator, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	next := &geomCurves2dIteratorState{recv: *recv}
	next.chunk = make([]C.cgl_curve2d_id_t, 256)
	C.cgl_iterator_init(&next.state)
	if err = check(C.cgl_graph_curves2d_begin(h, &next.state)); err != nil {
		return
	}
	it = &GeomCurves2dIterator{s: next}
	return
}

// IterCurves2dAt starts lazy iteration over active standalone 2D curves.
//
// Wraps cgl_graph_curves2d_begin_at.
func (view GraphGeom) IterCurves2dAt(first Curve2dId) (it *GeomCurves2dIterator, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	next := &geomCurves2dIteratorState{recv: *recv}
	next.chunk = make([]C.cgl_curve2d_id_t, 256)
	C.cgl_iterator_init(&next.state)
	if err = check(C.cgl_graph_curves2d_begin_at(h, cCurve2dId(first), &next.state)); err != nil {
		return
	}
	it = &GeomCurves2dIterator{s: next}
	return
}

func (st *geomCurves2dIteratorState) fill() error {
	h := st.recv.handle()
	if h == nil {
		return errClosed("graph")
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(st)
	var count C.size_t
	if err := check(C.cgl_graph_curves2d_next_n(h, &st.state, &st.chunk[0], C.size_t(len(st.chunk)), &count)); err != nil {
		return err
	}
	st.have, st.pos = int(count), 0
	st.ended = st.have < len(st.chunk)
	return nil
}

// Next advances to the next item and reports whether there is one. Check Err after it returns false.
func (it *GeomCurves2dIterator) Next() bool {
	if it == nil || it.s == nil || it.s.done {
		return false
	}
	st := it.s
	if st.recv.handle() == nil {
		st.err = errClosed("graph")
		st.done = true
		return false
	}
	for st.pos >= st.have {
		if st.ended {
			st.done = true
			return false
		}
		if err := st.fill(); err != nil {
			st.err = err
			st.done = true
			return false
		}
	}
	st.item = goCurve2dId(st.chunk[st.pos])
	st.pos++
	return true
}

// Item returns the item found by the last successful Next.
func (it *GeomCurves2dIterator) Item() Curve2dId {
	if it == nil || it.s == nil {
		var zero Curve2dId
		return zero
	}
	return it.s.item
}

// Err returns the first error that stopped the iteration.
func (it *GeomCurves2dIterator) Err() error {
	if it == nil || it.s == nil {
		return nil
	}
	return it.s.err
}

// GeomSurfacesIterator is the lazy scan started by IterSurfaces.
//
// Value copies share progress; the zero value is exhausted.
type GeomSurfacesIterator struct {
	s *geomSurfacesIteratorState
}

type geomSurfacesIteratorState struct {
	recv      Graph
	state     C.cgl_iterator_t
	chunk     []C.cgl_surface_id_t
	have, pos int
	ended     bool
	item      SurfaceId
	err       error
	done      bool
}

// IterSurfaces starts lazy iteration over active standalone surfaces.
//
// Wraps cgl_graph_surfaces_begin.
func (view GraphGeom) IterSurfaces() (it *GeomSurfacesIterator, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	next := &geomSurfacesIteratorState{recv: *recv}
	next.chunk = make([]C.cgl_surface_id_t, 256)
	C.cgl_iterator_init(&next.state)
	if err = check(C.cgl_graph_surfaces_begin(h, &next.state)); err != nil {
		return
	}
	it = &GeomSurfacesIterator{s: next}
	return
}

// IterSurfacesAt starts lazy iteration over active standalone surfaces.
//
// Wraps cgl_graph_surfaces_begin_at.
func (view GraphGeom) IterSurfacesAt(first SurfaceId) (it *GeomSurfacesIterator, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	next := &geomSurfacesIteratorState{recv: *recv}
	next.chunk = make([]C.cgl_surface_id_t, 256)
	C.cgl_iterator_init(&next.state)
	if err = check(C.cgl_graph_surfaces_begin_at(h, cSurfaceId(first), &next.state)); err != nil {
		return
	}
	it = &GeomSurfacesIterator{s: next}
	return
}

func (st *geomSurfacesIteratorState) fill() error {
	h := st.recv.handle()
	if h == nil {
		return errClosed("graph")
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(st)
	var count C.size_t
	if err := check(C.cgl_graph_surfaces_next_n(h, &st.state, &st.chunk[0], C.size_t(len(st.chunk)), &count)); err != nil {
		return err
	}
	st.have, st.pos = int(count), 0
	st.ended = st.have < len(st.chunk)
	return nil
}

// Next advances to the next item and reports whether there is one. Check Err after it returns false.
func (it *GeomSurfacesIterator) Next() bool {
	if it == nil || it.s == nil || it.s.done {
		return false
	}
	st := it.s
	if st.recv.handle() == nil {
		st.err = errClosed("graph")
		st.done = true
		return false
	}
	for st.pos >= st.have {
		if st.ended {
			st.done = true
			return false
		}
		if err := st.fill(); err != nil {
			st.err = err
			st.done = true
			return false
		}
	}
	st.item = goSurfaceId(st.chunk[st.pos])
	st.pos++
	return true
}

// Item returns the item found by the last successful Next.
func (it *GeomSurfacesIterator) Item() SurfaceId {
	if it == nil || it.s == nil {
		var zero SurfaceId
		return zero
	}
	return it.s.item
}

// Err returns the first error that stopped the iteration.
func (it *GeomSurfacesIterator) Err() error {
	if it == nil || it.s == nil {
		return nil
	}
	return it.s.err
}
