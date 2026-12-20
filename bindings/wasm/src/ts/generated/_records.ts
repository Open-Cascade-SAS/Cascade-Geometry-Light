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

import type { Continuity, Curve2dSupportStatus, Curve2dTangencyQualifier, DeOutcome, DeUpAxis, GraphBboxPrecision, GraphChangeKind, GraphComponentDomain, GraphComponentRetention, GraphItemDomain, HealIssueDomain, HealIssueSeverity, HealUnifyPostCommitIssue, HealUnifyRejectionReason, IoBrepAsciiVersion, IoBrepBinaryVersion, IoGltfNameFormat, IoGltfTransformFormat, IoIgesBrepMode, IoIgesBsplineContinuity, IoIgesMaxPrecisionMode, IoIgesPlaneMode, IoIgesPrecisionMode, IoIgesSurfaceCurveMode, IoIgesWritePrecisionMode, IoOdeContent, IoOdeKind, IoStepAngleUnit, IoStepAssemblyLevel, IoStepAttribute, IoStepLengthUnit, IoStepLinkState, IoStepModelType, IoStepOutcome, IoStepProductContext, IoStepReadMaxPrecision, IoStepReadPrecision, IoStepRole, IoStepRoots, IoStepSchema, IoStepShapeRepr, IoStepSkipReason, IoStepSurfaceCurve, IoStepTessellated, IoStepVertexMode, IoStepWriteAssembly, IoStepWritePrecision, IoVrmlRepresentation, NodeKind, OffsetJoinType, Orientation, PmiDimensionType, PmiGeometryRole, PmiKind, PmiQuantity, PmiTargetDomain, PmiTargetRole, PmiTargetState, PmiValueForm, PrimBrakeSide, PrimCylindricalHoleKind, PrimExtrudeUntilSide, PrimFeatCombine, PrimOffsetMode, PrimPipeMode, PrimPipeTransition, PrimUntilKind, RefKind, RelationKind, SketchGeometry, SketchRelation, SketchRole, SketchSolverState, SketchTangency, SketchTraversal, SurfaceFillingStyle, SurfacePointGridMode, TextFontAspect, TextHalign, TextValign, TopoDistanceCompletion, TopoExploreDirection, TopoExploreMode, TopoFaceIntersectionCompletion, TopoFeatureKind, TopoFeatureStatus, TopoFillingContinuity, TopoFusePostCommitIssue, TopoFuseRejectionReason, TopoGeometrySource, TopoHlrMode, TopoHlrVisibility, TopoLinkKind, TopoPointClass, TopoSupportKind, TopoSupportSource, TopoWireOffset2dJoin, UnitState, VizPmiLayoutState, VizPmiSourcePolicy, VizSelectionMode } from "./_enums.js";
import type { Status } from "./_errors.js";
import type { Graph } from "./_owners.js";

/** Axis-aligned bounding box in 3D. */
export interface Aabb3 {
  /** Lower corner (componentwise minimum). */
  readonly min: Point3;
  /** Upper corner (componentwise maximum). */
  readonly max: Point3;
}

/** 1-axis placement - a directed line (STEP entity AXIS1_PLACEMENT). */
export interface Axis1Placement {
  /** Origin of the axis. */
  readonly location?: Point3;
  /** Unit direction along the axis. */
  readonly direction?: Direction3;
}

/** 2D axis placement - an origin and a main (X) direction in the 2D plane. */
export interface Axis2Placement2d {
  /** Origin of the 2D frame. */
  readonly location?: Point2;
  /** Main axis direction. */
  readonly xDir?: Direction2;
}

/** 2-axis placement - a right-handed coordinate frame (STEP entity AXIS2_PLACEMENT_3D). */
export interface Axis2Placement {
  /** Origin of the frame. */
  readonly location?: Point3;
  /** Main Z/normal direction. */
  readonly zDir?: Direction3;
  /** Reference X direction; must not be parallel to z_dir; orthogonalized against it. */
  readonly xDir?: Direction3;
}

/** 3-axis placement - a general coordinate frame with all three axes stored explicitly (no derivation). Use this when the consumer needs to round-trip an arbitrary, possibly left-handed, frame. */
export interface Axis3Placement {
  /** Origin of the frame. */
  readonly location?: Point3;
  /** X axis direction. */
  readonly xDir?: Direction3;
  /** Y axis direction. */
  readonly yDir?: Direction3;
  /** Z axis direction. */
  readonly zDir?: Direction3;
}

/** Tunable parameters shared by all five boolean operations. */
export interface BoolOptions {
  /** Additional fuzzy tolerance in model units; finite and >= 0; 0 adds none. */
  readonly fuzzyValue?: number;
  /** Must be 0 (off) or 1 (on). */
  readonly runParallel?: number;
  /** Must be 0 (off) or 1 (on); 1 simplifies the result topology. */
  readonly simplifyResult?: number;
  /** Angular tolerance in radians; finite and > 0; ignored when simplify_result is 0. Default 1.0e-2. */
  readonly simplifyAngularTolerance?: number;
}

/** Copied values for a coedge's scalar state. */
export interface CoedgeView {
  /** Underlying edge node id. */
  readonly edgeOf: NodeId;
  /** Parent face node id. */
  readonly faceOf: NodeId;
  /** Owning loop node ID. */
  readonly loopOf: NodeId;
  /** Coedge orientation. */
  readonly orientation: Orientation;
  /** Parameter range minimum. */
  readonly tMin: number;
  /** Parameter range maximum. */
  readonly tMax: number;
  /** UV point at the edge start. */
  readonly uvStart: Point2;
  /** UV point at the edge end. */
  readonly uvEnd: Point2;
  /** True if the coedge is a seam pair member. */
  readonly isSeam: boolean;
  /** True if reversed relative to its edge. */
  readonly isReversed: boolean;
  /** True if a 2D curve in the parent face's parameter space is attached. */
  readonly hasPcurve: boolean;
}

/** RGBA color value for use with graph annotation functions. */
export interface ColorRgba {
  /** Red channel, [0.0f, 1.0f]. */
  readonly r?: number;
  /** Green channel, [0.0f, 1.0f]. */
  readonly g?: number;
  /** Blue channel, [0.0f, 1.0f]. */
  readonly b?: number;
  /** Alpha channel, [0.0f, 1.0f]. */
  readonly a?: number;
}

/** Copied values for a compound's scalar state. */
export interface CompoundView {
  /** Number of child entries in the compound. */
  readonly childCount: number;
}

/** Versioned create-info struct for 2D Bezier curve construction. */
export interface Curve2dBezierCreateInfo {
  readonly poles: readonly Point2[];
  readonly weights?: Float64Array | readonly number[];
}

/** Complete fixed-size description of a 2D Bezier curve definition. */
export interface Curve2dBezier {
  /** Polynomial degree. */
  readonly degree: number;
  /** Geometric property: 0 for polynomial, 1 for rational. */
  readonly isRational: boolean;
  /** True when a weights array is stored (even if all equal); 0 for implicit unit weights. */
  readonly hasWeights: boolean;
  /** Number of poles and, when has_weights is 1, weights. */
  readonly poleCount: number;
}

/** Versioned create-info for fixed-radius 2D blend arcs tangent to two curves. */
export interface Curve2dBlendArcInfo {
  /** First tangent curve id. */
  readonly curveA?: Curve2dId;
  /** Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  readonly qualifierA?: Curve2dTangencyQualifier;
  /** Second tangent curve id. */
  readonly curveB?: Curve2dId;
  /** Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  readonly qualifierB?: Curve2dTangencyQualifier;
  /** Fixed solution-circle radius; must be > 0. */
  readonly radius?: number;
  /** 0 or 1; 1 chooses the longer arc. Other values return CGL_INVALID_ARGUMENT. */
  readonly longArc?: boolean;
  /** Linear tolerance in model units for limit cases; >= 0; default 1.0e-9. */
  readonly tolerance?: number;
}

/** Fixed POD candidate representing a trimmed 2D circular arc. */
export interface Curve2dBlendArc {
  /** Underlying 2D circle (center, X direction, radius). */
  readonly circle?: Geom2dCircle;
  /** Start parameter on circle, in radians. */
  readonly uFirst?: number;
  /** End parameter on circle, in radians; must exceed u_first. */
  readonly uLast?: number;
  /** 1 for counter-clockwise (direct) circle orientation, 0 for clockwise. */
  readonly sense?: number;
}

/** Versioned create-info struct for 2D B-spline curve construction. */
export interface Curve2dBsplineCreateInfo {
  readonly poles: readonly Point2[];
  readonly weights?: Float64Array | readonly number[];
  readonly knots: Float64Array | readonly number[];
  readonly multiplicities: Int32Array | readonly number[];
  /** Polynomial degree; default 0, must be >= 1. */
  readonly degree?: number;
  /** 0 or 1; default false. */
  readonly isPeriodic?: boolean;
}

/** Complete fixed-size description of a 2D B-spline curve definition. */
export interface Curve2dBspline {
  /** Polynomial degree. */
  readonly degree: number;
  /** Geometric property: 0 for polynomial, 1 for rational. */
  readonly isRational: boolean;
  /** 0 for non-periodic, 1 for periodic. */
  readonly isPeriodic: boolean;
  /** Number of poles and, when rational, weights. */
  readonly poleCount: number;
  /** Number of distinct knots and multiplicities. */
  readonly knotCount: number;
}

/** Versioned create-info for 2D circles tangent to two curves with center on a curve. */
export interface Curve2dCircleTangentCenterOnCurveInfo {
  /** First tangent curve id. */
  readonly curveA?: Curve2dId;
  /** Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  readonly qualifierA?: Curve2dTangencyQualifier;
  /** Second tangent curve id. */
  readonly curveB?: Curve2dId;
  /** Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  readonly qualifierB?: Curve2dTangencyQualifier;
  /** Curve carrying solution centers; must be a valid active 2D-curve ID. */
  readonly centerCurve?: Curve2dId;
  /** Starting parameter on curve_a for the iterative solver. */
  readonly initialParameterA?: number;
  /** Starting parameter on curve_b for the iterative solver. */
  readonly initialParameterB?: number;
  /** Starting parameter on center_curve for the iterative solver. */
  readonly initialParameterCenter?: number;
  /** Linear tolerance in model units for limit cases; >= 0; default 1.0e-9. */
  readonly tolerance?: number;
}

/** Versioned create-info for 2D circles tangent to a curve with fixed center. */
export interface Curve2dCircleTangentFixedCenterInfo {
  /** Tangent curve id. */
  readonly curve?: Curve2dId;
  /** Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  readonly qualifier?: Curve2dTangencyQualifier;
  /** Fixed center of the resulting circle. */
  readonly center?: Point2;
  /** Linear tolerance in model units for limit cases; >= 0; default 1.0e-9. */
  readonly tolerance?: number;
}

/** Versioned create-info for 2D circles tangent to three curves. */
export interface Curve2dCircleTangentToThreeInfo {
  /** First tangent curve id. */
  readonly curveA?: Curve2dId;
  /** Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  readonly qualifierA?: Curve2dTangencyQualifier;
  /** Second tangent curve id. */
  readonly curveB?: Curve2dId;
  /** Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  readonly qualifierB?: Curve2dTangencyQualifier;
  /** Third tangent curve id. */
  readonly curveC?: Curve2dId;
  /** Tangency qualifier for curve_c; default CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  readonly qualifierC?: Curve2dTangencyQualifier;
  /** Starting curve parameter for the iterative solver. */
  readonly initialParameterA?: number;
  /** Starting curve parameter for the iterative solver. */
  readonly initialParameterB?: number;
  /** Starting curve parameter for the iterative solver. */
  readonly initialParameterC?: number;
  /** Linear tolerance in model units for limit cases; >= 0; default 1.0e-9. */
  readonly tolerance?: number;
}

/** Versioned create-info for fixed-radius 2D circles tangent to two curves. */
export interface Curve2dCircleTangentToTwoRadiusInfo {
  /** First tangent curve id. */
  readonly curveA?: Curve2dId;
  /** Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  readonly qualifierA?: Curve2dTangencyQualifier;
  /** Second tangent curve id. */
  readonly curveB?: Curve2dId;
  /** Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  readonly qualifierB?: Curve2dTangencyQualifier;
  /** Fixed solution-circle radius; must be > 0. */
  readonly radius?: number;
  /** Linear tolerance in model units for limit cases; >= 0; default 1.0e-9. */
  readonly tolerance?: number;
}

/** Point and first derivative returned by 2D-curve D1 evaluation. */
export interface Curve2dD1Result {
  /** Point on the curve. */
  readonly point: Point2;
  /** First derivative with respect to the curve parameter. */
  readonly d1: Vector2;
}

/** Point, first derivative, and second derivative from 2D-curve D2 evaluation. */
export interface Curve2dD2Result {
  /** Point on the curve. */
  readonly point: Point2;
  /** First derivative with respect to the curve parameter. */
  readonly d1: Vector2;
  /** Second derivative with respect to the curve parameter. */
  readonly d2: Vector2;
}

declare const curve2dIdBrand: unique symbol;
/** Graph-local identity of a standalone 2D curve. */
export type Curve2dId = number & { readonly [curve2dIdBrand]: "Curve2dId" };
/** The Curve2dId that names nothing. */
export const Curve2dIdInvalid = 4294967295 as Curve2dId;

/** Versioned create-info for 2D lines tangent to a curve and passing through a point. */
export interface Curve2dLineTangentThroughPointInfo {
  /** Tangent curve id. */
  readonly curve?: Curve2dId;
  /** Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  readonly qualifier?: Curve2dTangencyQualifier;
  /** Point the resulting line must pass through. */
  readonly point?: Point2;
  /** Angular tolerance for tangency, in radians; must be >= 0. */
  readonly tolerance?: number;
}

/** Versioned create-info for 2D lines tangent to two curves. */
export interface Curve2dLineTangentToTwoInfo {
  /** First tangent curve id. */
  readonly curveA?: Curve2dId;
  /** Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  readonly qualifierA?: Curve2dTangencyQualifier;
  /** Second tangent curve id. */
  readonly curveB?: Curve2dId;
  /** Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  readonly qualifierB?: Curve2dTangencyQualifier;
  /** Angular tolerance for tangency, in radians; must be >= 0. */
  readonly tolerance?: number;
}

/** Versioned create-info for 2D lines tangent to a curve at a fixed angle to a line. */
export interface Curve2dLineTangentWithAngleInfo {
  /** Tangent curve id. */
  readonly curve?: Curve2dId;
  /** Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  readonly qualifier?: Curve2dTangencyQualifier;
  /** Reference 2D line used for the fixed angle. */
  readonly referenceLine?: Geom2dLine;
  /** Signed angle to reference_line, in radians. */
  readonly angleRadians?: number;
  /** Uses initial_parameter as the starting guess of the iterative solver. */
  readonly useInitialParameter?: boolean;
  /** Initial curve parameter when use_initial_parameter is non-zero. */
  readonly initialParameter?: number;
  /** Angular tolerance for tangency, in radians; must be >= 0. */
  readonly tolerance?: number;
}

/** Versioned create-info for a 2D offset curve. */
export interface Curve2dOffsetCreateInfo {
  /** Basis 2D-curve ID. */
  readonly basis?: Curve2dId;
  /** Signed offset distance. */
  readonly offset?: number;
}

/** Versioned input for cgl_curve2d_create_projected. */
export interface Curve2dProjectedCreateInfo {
  /** 3D curve to project; finite domain. */
  readonly curve?: CurveId;
  /** Surface that carries the curve. */
  readonly surface?: SurfaceId;
  /** Approximation tolerance when the 2D curve is not exact; finite and > 0. */
  readonly tolerance?: number;
}

/** Result of cgl_curve2d_create_projected. */
export interface Curve2dProjectedResult {
  /** New 2D curve ID in the surface parameter plane. */
  readonly curve: Curve2dId;
  /** Tolerance reached by the projection; >= 0. */
  readonly tolerance: number;
}

/** Kinds of Curve2dSubject. */
export const Curve2dSubjectKind = {
  Curve2d: 1,
  Coedge: 2,
} as const;
export type Curve2dSubjectKind = (typeof Curve2dSubjectKind)[keyof typeof Curve2dSubjectKind];
/** The Curve2dSubject that names nothing. */
export const Curve2dSubjectInvalid: Curve2dSubject = { kind: 0 as Curve2dSubjectKind, index: 4294967295 };

/** Non-owning selector for a supplemental 2D curve or a CoEdge's PCurve use. */
export interface Curve2dSubject {
  /** Definition or CoEdge selector kind. */
  readonly kind: Curve2dSubjectKind;
  /** Graph-local definition or CoEdge index; UINT32_MAX is invalid. */
  readonly index: number;
}

/** Complete support-distance assessment; owns no graph data. */
export interface Curve2dSupportResult {
  /** Algorithm outcome; check before using bound. */
  readonly status: Curve2dSupportStatus;
  /** Only for a complete finite bound; otherwise 0. */
  readonly hasBound: boolean;
  /** Upper distance to the analytic support in shared coordinate units. */
  readonly distanceBound: number;
  /** True when the source is periodic and the bound spans its full period; 0 otherwise. */
  readonly fullPeriod: boolean;
}

/** Versioned create-info struct for a trimmed 2D curve. */
export interface Curve2dTrimmedCreateInfo {
  /** Graph-local 2D-curve ID of the curve to trim; read only during the call. */
  readonly basis?: Curve2dId;
  /** Start parameter in the basis parameter domain. Default 0.0. */
  readonly uFirst?: number;
  /** End parameter in the basis parameter domain; must be > u_first. Default 1.0. */
  readonly uLast?: number;
  /** 1 = same orientation as basis, -1 = reversed; other values are CGL_INVALID_ARGUMENT. Default 1. */
  readonly sense?: number;
}

/** Versioned create-info for a NACA 4-digit airfoil profile curve. */
export interface CurveAirfoilNaca4Info {
  /** Maximum camber as a chord fraction; >= 0. Default 0.0. */
  readonly maxCamber?: number;
  /** Position of maximum camber as a chord fraction in [0,1]. Default 0.0. */
  readonly camberPosition?: number;
  /** Maximum thickness as a chord fraction; > 0. Default 0.12. */
  readonly thickness?: number;
  /** Chord length in model units; > 0. Default 1.0. */
  readonly chordLength?: number;
  /** Number of samples per side; >= 5. Default 50. */
  readonly pointCount?: number;
  /** Uses the finite trailing-edge coefficient. Default false. */
  readonly finiteTrailingEdge?: boolean;
  /** Minimum B-spline degree used for the fit; >= 1. Default 3. */
  readonly degreeMin?: number;
  /** Maximum B-spline degree used for the fit; >= degree_min. Default 8. */
  readonly degreeMax?: number;
  /** Approximation tolerance in model units; >= 0. Default 1.0e-5. */
  readonly tolerance?: number;
}

/** Versioned create-info struct for curve approximation (fitting). */
export interface CurveApproximatedInfo {
  readonly points: readonly Point3[];
  /** Minimum degree for the B-spline; >= 1. Default 1. */
  readonly degreeMin?: number;
  /** Maximum degree for the B-spline; >= degree_min. Default 3. */
  readonly degreeMax?: number;
  /** Maximum 3D deviation in model units; >= 0. Default 1.0e-3. The fit is never periodic. */
  readonly tolerance?: number;
}

/** Versioned create-info struct for Bezier curve construction. */
export interface CurveBezierCreateInfo {
  readonly poles: readonly Point3[];
  readonly weights?: Float64Array | readonly number[];
}

/** Complete fixed-size description of a Bezier curve definition. */
export interface CurveBezier {
  /** Polynomial degree. */
  readonly degree: number;
  /** 0 for polynomial, 1 for rational. */
  readonly isRational: boolean;
  /** Number of poles and, when rational, weights. */
  readonly poleCount: number;
}

/** Versioned create-info struct for B-spline curve construction. */
export interface CurveBsplineCreateInfo {
  readonly poles: readonly Point3[];
  readonly weights?: Float64Array | readonly number[];
  readonly knots: Float64Array | readonly number[];
  readonly multiplicities: Int32Array | readonly number[];
  /** Polynomial degree; must be >= 1. */
  readonly degree?: number;
  /** 0 = non-periodic; 1 = periodic. */
  readonly isPeriodic?: boolean;
}

/** Complete fixed-size description of a B-spline curve definition. */
export interface CurveBspline {
  /** Polynomial degree. */
  readonly degree: number;
  /** 0 for polynomial, 1 for rational. */
  readonly isRational: boolean;
  /** 0 for non-periodic, 1 for periodic. */
  readonly isPeriodic: boolean;
  /** Number of poles and, when rational, weights. */
  readonly poleCount: number;
  /** Number of distinct knots and multiplicities. */
  readonly knotCount: number;
}

/** One extremum between two 3D curves. */
export interface CurveCurveExtremum {
  /** Point on the first curve. */
  readonly pointA: Point3;
  /** Point on the second curve. */
  readonly pointB: Point3;
  /** Parameter of point_a on the first curve. */
  readonly paramA: number;
  /** Parameter of point_b on the second curve. */
  readonly paramB: number;
  /** Distance between the two points; >= 0. */
  readonly distance: number;
}

/** Point and first derivative returned by 3D-curve D1 evaluation. */
export interface CurveD1Result {
  /** Point on the curve. */
  readonly point: Point3;
  /** First derivative with respect to the curve parameter. */
  readonly d1: Vector3;
}

/** Point, first derivative, and second derivative from 3D-curve D2 evaluation. */
export interface CurveD2Result {
  /** Point on the curve. */
  readonly point: Point3;
  /** First derivative with respect to the curve parameter. */
  readonly d1: Vector3;
  /** Second derivative with respect to the curve parameter. */
  readonly d2: Vector3;
}

/** Versioned create-info struct for helical B-spline curve construction. */
export interface CurveHelixCreateInfo {
  /** Local right-handed frame; Z is the helix axis. Default CGL_AXIS2_PLACEMENT_INIT. */
  readonly placement?: Axis2Placement;
  /** Start angle in radians from placement X. Default 0. */
  readonly startAngle?: number;
  /** End angle in radians; must be greater than start_angle. Default 2*pi. */
  readonly endAngle?: number;
  /** Axial advance per revolution along placement Z in model units; non-zero. Negative pitch advances toward -Z. Default 1. */
  readonly pitch?: number;
  /** Radius at start_angle in model units; strictly positive. Default 1. */
  readonly radius?: number;
  /** Cone half-angle in radians, strictly within (-pi/2, pi/2). Default 0. */
  readonly taperAngle?: number;
  /** Reverses rotation sense about +Z to clockwise when looking down +Z toward the origin. Default false. */
  readonly clockwise?: boolean;
  /** Required B-spline continuity: C0, C1, or C2. Default C2. */
  readonly continuity?: Continuity;
  /** Maximum B-spline degree; at least 1. Default 8. */
  readonly maxDegree?: number;
  /** Maximum B-spline spans per turn; at least 1. Default 16. */
  readonly maxSpans?: number;
  /** Positive approximation tolerance in model units. Default 1e-6. */
  readonly tolerance?: number;
}

declare const curveIdBrand: unique symbol;
/** Graph-local identity of a standalone 3D curve. */
export type CurveId = number & { readonly [curveIdBrand]: "CurveId" };
/** The CurveId that names nothing. */
export const CurveIdInvalid = 4294967295 as CurveId;

/** Versioned create-info struct for curve interpolation. */
export interface CurveInterpolatedInfo {
  readonly points: readonly Point3[];
  /** 0 = non-periodic; 1 = periodic. */
  readonly isPeriodic?: boolean;
  /** Minimum separation of consecutive points, in model units; >= 0. Default 0.0. */
  readonly tolerance?: number;
}

/** Versioned create-info struct for an offset curve. */
export interface CurveOffsetCreateInfo {
  /** Curve to offset; the new curve stores its own copy. */
  readonly basis?: CurveId;
  /** Reference direction; normalized to unit length. Default {0,0,1}. */
  readonly offsetDir?: Vector3;
  /** Signed offset distance in model units. Default 0.0. */
  readonly offset?: number;
}

/** Kinds of CurveSubject. */
export const CurveSubjectKind = {
  Curve: 1,
  Edge: 2,
} as const;
export type CurveSubjectKind = (typeof CurveSubjectKind)[keyof typeof CurveSubjectKind];
/** The CurveSubject that names nothing. */
export const CurveSubjectInvalid: CurveSubject = { kind: 0 as CurveSubjectKind, index: 4294967295 };

/** Non-owning selector for a supplemental 3D curve or an Edge's curve use. */
export interface CurveSubject {
  /** CGL_CURVE_SUBJECT_CURVE or CGL_CURVE_SUBJECT_EDGE. */
  readonly kind: CurveSubjectKind;
  /** Graph-local definition or Edge index; UINT32_MAX is invalid. */
  readonly index: number;
}

/** One extremum between a 3D curve and a surface. */
export interface CurveSurfaceExtremum {
  /** Point on the curve. */
  readonly curvePoint: Point3;
  /** Point on the surface. */
  readonly surfacePoint: Point3;
  /** Curve parameter of curve_point. */
  readonly curveParam: number;
  /** Surface U parameter of surface_point. */
  readonly surfaceU: number;
  /** Surface V parameter of surface_point. */
  readonly surfaceV: number;
  /** Distance between the two points; >= 0. */
  readonly distance: number;
}

/** Versioned create-info struct for a trimmed 3D curve. */
export interface CurveTrimmedCreateInfo {
  /** Graph-local 3D-curve ID of the curve to trim; read only during the call. */
  readonly basis?: CurveId;
  /** Start parameter in the basis parameter domain. Default 0.0. */
  readonly uFirst?: number;
  /** End parameter in the basis parameter domain; must be > u_first. Default 1.0. */
  readonly uLast?: number;
  /** 1 = same orientation as basis, -1 = reversed; other values are CGL_INVALID_ARGUMENT. Default 1. */
  readonly sense?: number;
}

/** Borrowed description of one supported data-exchange format. */
export interface DeFormatInfo {
  /** Stable lowercase format id. */
  readonly id: string;
  /** Human-readable format label. */
  readonly label: string;
  /** Number of extensions reported by cgl_de_format_extensions. */
  readonly extensionCount: number;
  /** cgl_de_operation_flags_t mask of the native cgl_io_<id>_* calls. */
  readonly nativeOps: number;
  /** cgl_de_operation_flags_t mask of the cgl_io_<id>_*_tds calls. */
  readonly tdsOps: number;
}

/** Summary of one *_tds read or write call. */
export interface DeReport {
  /** COMPLETE when issue_count is zero, PARTIAL otherwise. */
  readonly outcome: DeOutcome;
  /** Number of transfer issues reported by the format reader or writer. */
  readonly issueCount: number;
  /** Bitwise OR of cgl_de_issue_category_t of the issues. */
  readonly issueCategories: number;
}

/** 2D unit-direction vector. */
export interface Direction2 {
  /** X component (normalized). */
  readonly x: number;
  /** Y component (normalized). */
  readonly y: number;
}

/** 3D unit-direction vector. */
export interface Direction3 {
  /** X component (normalized). */
  readonly x: number;
  /** Y component (normalized). */
  readonly y: number;
  /** Z component (normalized). */
  readonly z: number;
}

/** Copied values for an edge's scalar state. */
export interface EdgeView {
  /** Parameter range minimum. */
  readonly tMin: number;
  /** Parameter range maximum. */
  readonly tMax: number;
  /** Geometric tolerance. */
  readonly tolerance: number;
  /** Start-vertex node id. */
  readonly startVertex: NodeId;
  /** End-vertex node id. */
  readonly endVertex: NodeId;
  /** Number of faces incident to this edge. */
  readonly faceCount: number;
  /** True if the edge carries a 3D curve. */
  readonly hasCurve: boolean;
  /** True if marked degenerated. */
  readonly isDegenerated: boolean;
  /** True if the start vertex equals the end vertex. */
  readonly isClosed: boolean;
  /** True if the edge is shared by exactly two faces. */
  readonly isManifold: boolean;
  /** True if the edge is on the boundary of exactly one face. */
  readonly isBoundary: boolean;
}

/** Copied values for a face's scalar state. */
export interface FaceView {
  /** U parameter minimum. */
  readonly uMin: number;
  /** U parameter maximum. */
  readonly uMax: number;
  /** V parameter minimum. */
  readonly vMin: number;
  /** V parameter maximum. */
  readonly vMax: number;
  /** Number of owned boundary loops. */
  readonly loopCount: number;
  /** True if a surface representation is attached. */
  readonly hasSurface: boolean;
  /** True if any triangulation is attached. */
  readonly hasTriangulation: boolean;
  /** True if the boundary is complete and boundary_tolerance is valid. */
  readonly hasBoundaryTolerance: boolean;
  /** Derived boundary tolerance; 0 when has_boundary_tolerance is 0. */
  readonly boundaryTolerance: number;
}

/** 2D circle data - axis-2d frame (center, x-direction) plus radius. */
export interface Geom2dCircle {
  /** Circle center and X-direction. */
  readonly position: Axis2Placement2d;
  /** Circle radius; must be > 0. */
  readonly radius: number;
}

/** 2D ellipse data - axis-2d frame plus major and minor radii. */
export interface Geom2dEllipse {
  /** Ellipse center and orientation. */
  readonly position: Axis2Placement2d;
  /** Semi-major axis length. */
  readonly majorRadius: number;
  /** Semi-minor axis length. */
  readonly minorRadius: number;
}

/** 2D hyperbola data: axis-2d frame plus real and imaginary semi-axes. */
export interface Geom2dHyperbola {
  /** Hyperbola center and orientation. */
  readonly position: Axis2Placement2d;
  /** Real semi-axis length. */
  readonly majorRadius: number;
  /** Imaginary semi-axis length. */
  readonly minorRadius: number;
}

/** 2D infinite line data - origin and unit direction in the 2D plane. */
export interface Geom2dLine {
  /** Origin and direction of the 2D line. */
  readonly position: Axis2Placement2d;
}

/** 2D parabola data - axis-2d frame plus focal length. */
export interface Geom2dParabola {
  /** Parabola vertex and orientation. */
  readonly position: Axis2Placement2d;
  /** Focal length; must be > 0. */
  readonly focalLength: number;
}

/** 3D circle data - axis-2 frame (center, normal, x-direction reference) plus radius. */
export interface GeomCircle {
  /** Circle plane and orientation. */
  readonly position: Axis2Placement;
  /** Circle radius; must be > 0. */
  readonly radius: number;
}

/** Conical surface data - a 3-axis frame, a half-angle and the radius at the reference circle. */
export interface GeomConicalSurface {
  /** Cone axis and origin. */
  readonly position: Axis3Placement;
  /** Half-opening angle (radians). */
  readonly semiAngle: number;
  /** Radius at the reference circle. */
  readonly radius: number;
}

/** Cylindrical surface data - a 3-axis frame plus radius. */
export interface GeomCylindricalSurface {
  /** Axis and origin of the cylinder. */
  readonly position: Axis3Placement;
  /** Cylinder radius; must be > 0. */
  readonly radius: number;
}

/** 3D ellipse data - axis-2 frame plus major and minor radii. */
export interface GeomEllipse {
  /** Ellipse plane and orientation. */
  readonly position: Axis2Placement;
  /** Semi-major axis length. */
  readonly majorRadius: number;
  /** Semi-minor axis length. */
  readonly minorRadius: number;
}

/** 3D hyperbola data: axis-2 frame plus real and imaginary semi-axes. */
export interface GeomHyperbola {
  /** Hyperbola plane and orientation. */
  readonly position: Axis2Placement;
  /** Real semi-axis length. */
  readonly majorRadius: number;
  /** Imaginary semi-axis length. */
  readonly minorRadius: number;
}

/** 3D parabola data - axis-2 frame plus focal length. */
export interface GeomParabola {
  /** Parabola plane and orientation. */
  readonly position: Axis2Placement;
  /** Focal length (distance apex to focus). */
  readonly focalLength: number;
}

/** Plane data - a 3-axis frame defining the plane origin and orientation. */
export interface GeomPlane {
  /** Plane origin and axis directions. */
  readonly position?: Axis3Placement;
}

/** Spherical surface data - a 3-axis frame plus radius. */
export interface GeomSphericalSurface {
  /** Sphere center and axis directions. */
  readonly position: Axis3Placement;
  /** Sphere radius; must be > 0. */
  readonly radius: number;
}

/** Toroidal surface data - a 3-axis frame plus major and minor radii. */
export interface GeomToroidalSurface {
  /** Torus center and axis directions. */
  readonly position: Axis3Placement;
  /** Distance from center to tube center. */
  readonly majorRadius: number;
  /** Tube radius. */
  readonly minorRadius: number;
}

/** One active node carrying at least one selected annotation kind. */
export interface GraphAnnotatedNode {
  /** Direct graph-local node identity. */
  readonly node: NodeId;
  /** Bitwise OR of cgl_graph_annotation_kind_t values. */
  readonly annotations: number;
}

/** Options of cgl_graph_bbox_many and cgl_graph_bbox_many_tds. */
export interface GraphBboxOptions {
  /** Bound quality; ignored by cgl_graph_bbox_many_tds. */
  readonly precision?: GraphBboxPrecision;
  /** Include stored triangulations. Default true. */
  readonly useMesh?: boolean;
}

/** One bounding box request: a node and where its definition sits. */
export interface GraphBboxRequest {
  /** Node to bound. */
  readonly node: NodeId;
  /** Whether placement applies. */
  readonly hasPlacement: boolean;
  /** Similarity transform from the definition frame. */
  readonly placement: Transform3;
}

/** Axis-aligned bounding box computed for a graph node. */
export interface GraphBbox {
  /** Minimum corner. */
  readonly min: Point3;
  /** Maximum corner. */
  readonly max: Point3;
}

/** Copied immutable color definition row, including colors without assignments. */
export interface GraphColorItem {
  /** Complete durable collection/allocation/item identity. */
  readonly key: SupplementalKey;
  /** Linear RGB and alpha channels in [0,1]. */
  readonly value: ColorRgba;
}

/** Copied native component descriptor row; no field borrows revision storage. */
export interface GraphComponentInfo {
  /** Stable component identity; store instance for collections. */
  readonly component: GraphGuid;
  /** Native codec/type identity, including singleton fallback. */
  readonly codec: GraphGuid;
  /** Native component schema identifier. */
  readonly schema: number;
  /** Owning registry domain. */
  readonly domain: GraphComponentDomain;
  /** Native retention declaration. */
  readonly retention: GraphComponentRetention;
  /** Live component supports editing; the revision remains immutable. */
  readonly isEditable: boolean;
  /** Native descriptor flag; does not prove codec registration. */
  readonly isArchivable: boolean;
}

/** GUID encoded in canonical UUID byte order. */
export interface GraphGuid {
  /** UUID bytes in canonical UUID byte order. */
  readonly bytes: Uint8Array;
}

/** Current graph-local address of a node or reference item. */
export interface GraphItemId {
  /** Node or reference. */
  readonly domain: GraphItemDomain;
  /** Kind within the selected domain. */
  readonly kind: number;
  /** Dense graph-local index; UINT32_MAX is invalid. */
  readonly index: number;
}

/** Durable identity of a node or reference item. */
export interface GraphItemUid {
  /** Node or reference. */
  readonly domain: GraphItemDomain;
  /** Kind within the selected domain. */
  readonly kind: number;
  /** Durable identity counter; zero is invalid. */
  readonly counter: number;
}

/** Diagnostic mapping from a durable item identity to its current local ID. */
export interface GraphLocalIdRemap {
  /** Durable item identity. */
  readonly uid: GraphItemUid;
  /** Current dense graph-local address. */
  readonly localId: GraphItemId;
}

/** Options of cgl_graph_mass_properties_many. */
export interface GraphMassOptions {
  /** Graph mass integral flags to compute; zero means all. */
  readonly integrals?: number;
}

/** Combined mass-property value computed for a graph node. */
export interface GraphMassProperties {
  /** Total edge length. */
  readonly linearLength: number;
  /** Total face area. */
  readonly surfaceArea: number;
  /** Signed solid volume. */
  readonly volume: number;
  /** Unit-density mass for the highest non-zero dimension. */
  readonly mass: number;
  /** Center of mass for mass. */
  readonly centerOfMass: Point3;
  /** Row-major 3x3 inertia matrix. */
  readonly inertia: readonly number[];
  /** Largest relative error estimate of the adaptive area and volume integration only (length and inertia are not covered); 0 on the exact native path. */
  readonly integrationError: number;
}

/** Oriented box value computed for a graph node. */
export interface GraphObb {
  /** Box center in model coordinates. */
  readonly center: Point3;
  /** Unit X axis of the oriented box. */
  readonly xDirection: Direction3;
  /** Unit Y axis of the oriented box. */
  readonly yDirection: Direction3;
  /** Unit Z axis of the oriented box. */
  readonly zDirection: Direction3;
  /** Half size along x_direction. */
  readonly xHalfSize: number;
  /** Half size along y_direction. */
  readonly yHalfSize: number;
  /** Half size along z_direction. */
  readonly zHalfSize: number;
}

/** Durable reference identity within one graph lineage. */
export interface GraphRefUid {
  /** Native reference kind. */
  readonly kind: number;
  /** Monotonic per-kind identity counter; zero is invalid. */
  readonly counter: number;
}

/** Product-root membership change. */
export interface GraphRootChange {
  /** Product whose root membership changed. */
  readonly productUid: GraphUid;
  /** True when added; 0 when removed. */
  readonly isAdded: boolean;
}

/** Durable node identity within one graph lineage. */
export interface GraphUid {
  /** Native node kind. */
  readonly kind: number;
  /** Monotonic per-kind identity counter; zero is invalid. */
  readonly counter: number;
}

/** Durable usage-link change. */
export interface GraphUsageLinkChange {
  /** CoEdge identity used for this link. */
  readonly linkUid: GraphUid;
  /** Created, modified, or removed. */
  readonly kind: GraphChangeKind;
}

/** Graph healing options. */
export interface HealApplyOptions {
  /** Working precision in model units, used as given; finite and non-negative, 0 is exact. INIT 1e-7. */
  readonly tolerance?: number;
  /** Smallest tolerance a repair may set; 0 applies no minimum. Non-negative. INIT 0. */
  readonly minTolerance?: number;
  /** Non-negative. INIT 0. */
  readonly maxTolerance?: number;
  /** Bitwise OR of cgl_heal_operation_t for edge and wire repairs; include CGL_HEAL_OP_SAME_PARAMETER to recompute it. Unknown bits are rejected. INIT CGL_HEAL_OPERATIONS_DEFAULT. */
  readonly operations?: number;
  /** Caller thread limit: 0 default thread pool, 1 serial. INIT 0. */
  readonly maxThreads?: number;
  /** Delegate to solid fixers. Default true. */
  readonly fixSolid?: boolean;
  /** Repair selected and free shells. Default true. */
  readonly fixFreeShell?: boolean;
  /** Repair selected and free faces. Default true. */
  readonly fixFreeFace?: boolean;
  /** Repair wires and loops not covered by a parent. Default true. */
  readonly fixChain?: boolean;
  /** Run the final vertex tolerance pass, including isolated vertices. Default true. */
  readonly fixFreeVertex?: boolean;
}

/** Copied freshness and validity for one definition. The flag masks are bit sets of the status enum for the node kind: cgl_heal_vertex_status_t, cgl_heal_edge_status_t, cgl_heal_coedge_status_t, cgl_heal_chain_status_t (wire and loop), cgl_heal_face_status_t, cgl_heal_shell_status_t or cgl_heal_solid_status_t. */
export interface HealCheckNodeResult {
  /** Only when results are fresh; 0 means unchecked or stale. */
  readonly isChecked: boolean;
  /** Only when checked and no fresh error/fatal issue exists. */
  readonly isValid: boolean;
  /** Same-domain statuses only; use issues for cross-domain evidence. */
  readonly errorFlags: number;
  /** Same-domain warning statuses of the node kind. */
  readonly warningFlags: number;
}

/** Graph validation controls. */
export interface HealCheckOptions {
  /** Measure geometric consistency, including unknown uses. Default true. */
  readonly geometricControls?: boolean;
  /** Caller thread limit: 0 default thread pool, 1 serial. INIT 1; cgl_heal_apply_options_t defaults to 0. */
  readonly maxThreads?: number;
  /** Use exact edge-on-surface checking. Default false. */
  readonly exactMethod?: boolean;
}

/** Copied summary at completion of a graph-wide check. Counts concern active vertex, edge, coedge, wire, loop, face, shell and solid definitions, not occurrences. Validity is relative to the selected checks; this is not a manufacturing or assembly validation certificate. Empty graphs have zero counts. */
export interface HealCheckResult {
  /** Freshly checked definitions. */
  readonly checkedNodes: number;
  /** Definitions with at least one error or fatal issue. */
  readonly errorNodes: number;
  /** Definitions with at least one warning. May overlap error_nodes. */
  readonly warningNodes: number;
}

/** Copied issue. All IDs belong to the checked graph. */
export interface HealIssue {
  /** Subject definition. */
  readonly node: NodeId;
  /** Context definition, or CGL_NODE_ID_INVALID. */
  readonly context: NodeId;
  /** Exact node or reference evidence; domain zero when absent. */
  readonly evidence: GraphItemId;
  /** Selects the corresponding cgl_heal_*_status_t. */
  readonly domain: HealIssueDomain;
  /** One status bit in domain. */
  readonly statusBit: number;
  /** Warning, error or fatal. */
  readonly severity: HealIssueSeverity;
}

/** Fixed report from one completed graph healing call. No owned pointers. Status masks accumulate findings and actions during execution; they are not a post-healing validity certificate. Check issues may have been repaired. */
export interface HealResult {
  /** True if healing applied a mutation, otherwise 0. */
  readonly changed: boolean;
  /** Number of edge curves recomputed by this call. */
  readonly edgeCurveComputed: number;
  /** Number of recomputed edge curves written to the graph. */
  readonly edgeCurveCommitted: number;
  /** Bitwise OR of CGL_HEAL_VERTEX_* bits. */
  readonly vertexStatus: number;
  /** Bitwise OR of CGL_HEAL_EDGE_* bits. */
  readonly edgeStatus: number;
  /** Bitwise OR of CGL_HEAL_CHAIN_* bits. */
  readonly chainStatus: number;
  /** Bitwise OR of CGL_HEAL_FACE_* bits. */
  readonly faceStatus: number;
  /** Bitwise OR of CGL_HEAL_SHELL_* bits. */
  readonly shellStatus: number;
  /** Bitwise OR of CGL_HEAL_SOLID_* bits. */
  readonly solidStatus: number;
}

/** Graph-wide same-domain unification options. */
export interface HealUnifyOptions {
  /** Default true. */
  readonly unifyFaces?: boolean;
  /** Default true. */
  readonly unifyEdges?: boolean;
  /** Default false. */
  readonly concatBsplines?: boolean;
  /** Audit relations after publication; default true. */
  readonly validateResult?: boolean;
  /** Positive finite tolerance; default 1e-7 model units. */
  readonly linearTolerance?: number;
  /** Positive finite tolerance; default 1e-12 radians. */
  readonly angularTolerance?: number;
  /** Nonempty set admits candidate pairs touching either selected face; empty means all. */
  readonly includeFaces: readonly NodeId[];
  /** Faces that must not be merged. */
  readonly avoidFaces: readonly NodeId[];
  /** Edges protected from removal by merging or edge fusion. */
  readonly keepEdges: readonly NodeId[];
  /** Vertices protected from removal; incident edges are protected during edge fusion. */
  readonly keepVertices: readonly NodeId[];
}

/** One post-publication record. Fixed row, not versioned. IDs are execution-time identities. */
export interface HealUnifyPostCommitFailure {
  /** May be invalid for graph-wide edge fusion failure. */
  readonly face: NodeId;
  /** What was found. */
  readonly issue: HealUnifyPostCommitIssue;
  /** Edge involved in the issue, or CGL_NODE_ID_INVALID. */
  readonly edge: NodeId;
}

/** One rejected candidate pair. Fixed row, not versioned. IDs are execution-time identities. */
export interface HealUnifyRejectedPair {
  /** Shell holding both faces. */
  readonly shell: NodeId;
  /** First face of the pair. */
  readonly firstFace: NodeId;
  /** Second face of the pair. */
  readonly secondFace: NodeId;
  /** Shared edge, or CGL_NODE_ID_INVALID. */
  readonly sharedEdge: NodeId;
  /** Why the pair was not merged. */
  readonly reason: HealUnifyRejectionReason;
}

/** Copied execution report. is_done is run completion, not model validity. */
export interface HealUnifyResult {
  /** Zero for incomplete runs, including an empty graph. */
  readonly isDone: boolean;
  /** Face pairs found as candidates by topology. */
  readonly topologyCandidates: number;
  /** Candidate face pairs that also share the same geometry. */
  readonly geometryCandidates: number;
  /** Face pairs merged. */
  readonly unifiedFacePairs: number;
  /** Candidate pairs not merged; see cgl_heal_unify_rejected_pairs. */
  readonly rejectedPairs: number;
  /** Edge chains fused into single edges. */
  readonly fusedEdgeChains: number;
  /** True when cgl_heal_unify_post_commit_failures returns records. */
  readonly hasPostCommitFailures: boolean;
}

/** Options for cgl_io_brep_read_tds. */
export interface IoBrepReadOptions {
  /** Format resource text applied after the fields above. See cgl_io_brep_config_text. */
  readonly configText?: string;
}

/** Options for cgl_io_brep_write_tds. */
export interface IoBrepWriteOptions {
  /** For the binary format, 0 for ASCII. Default true. */
  readonly binary?: boolean;
  /** Binary format version; used only when binary is 1. Default CGL_IO_BREP_BINARY_CURRENT. */
  readonly binaryVersion?: IoBrepBinaryVersion;
  /** ASCII format version; used only when binary is 0. Default CGL_IO_BREP_ASCII_CURRENT. */
  readonly asciiVersion?: IoBrepAsciiVersion;
  /** True to store triangulations with the faces. Default true. */
  readonly triangles?: boolean;
  /** 1 to store triangulation normals; written only for binary output or ASCII version 3 and later. Default 1. */
  readonly normals?: number;
  /** Format resource text applied after the fields above. See cgl_io_brep_config_text. */
  readonly configText?: string;
}

/** Options for cgl_io_gltf_read_tds. */
export interface IoGltfReadOptions {
  /** Meters per file unit; finite, > 0. Default 1.0. */
  readonly fileLengthUnitM?: number;
  /** Meters per graph unit; finite, > 0. Default 0.001 (millimeter). */
  readonly lengthUnitM?: number;
  /** Up axis of the graph. Default CGL_DE_UP_AXIS_Z. */
  readonly systemUpAxis?: DeUpAxis;
  /** Up axis stored in the file. Default CGL_DE_UP_AXIS_Y. */
  readonly fileUpAxis?: DeUpAxis;
  /** True to read vertices as single precision. Default true. */
  readonly singlePrecision?: boolean;
  /** True to build one triangulated face per mesh. Default false. */
  readonly createShapes?: boolean;
  /** UTF-8 prefix of root names. */
  readonly rootPrefix?: string;
  /** True to keep data read before a reader error. Default true. */
  readonly fillIncomplete?: boolean;
  /** Memory limit in MiB; -1 for none. Default -1. */
  readonly memoryLimitMib?: number;
  /** True to read in parallel. Default false. */
  readonly parallel?: boolean;
  /** True to ignore nodes without geometry. Default true. */
  readonly skipEmptyNodes?: boolean;
  /** True to load every scene, 0 the default scene. Default false. */
  readonly loadAllScenes?: boolean;
  /** True to use the mesh name for unnamed nodes. Default true. */
  readonly useMeshNameAsFallback?: boolean;
  /** True to skip reading triangulation data (deferred load). Default false. */
  readonly skipLateDataLoading?: boolean;
  /** True to keep the information needed to load skipped data later. Default true. */
  readonly keepLateData?: boolean;
  /** True to bake non-uniform scale into meshes. Default true. */
  readonly applyScale?: boolean;
  /** Format resource text applied after the fields above. */
  readonly configText?: string;
}

/** Options for cgl_io_gltf_write_tds. glTF always stores meters; the graph length unit is converted automatically, so there is no file unit field. */
export interface IoGltfWriteOptions {
  /** Up axis of the graph. Default CGL_DE_UP_AXIS_Z. */
  readonly systemUpAxis?: DeUpAxis;
  /** Up axis written to the file. Default CGL_DE_UP_AXIS_Y. */
  readonly fileUpAxis?: DeUpAxis;
  /** UTF-8 file comment. "" writes none. */
  readonly comment?: string;
  /** UTF-8 file author. "" writes none. */
  readonly author?: string;
  /** Node transform encoding. Default compact. */
  readonly transformFormat?: IoGltfTransformFormat;
  /** Node names. Default instance or product. */
  readonly nodeNameFormat?: IoGltfNameFormat;
  /** Mesh names. Default product. */
  readonly meshNameFormat?: IoGltfNameFormat;
  /** True to write UV coordinates without textures. Default false. */
  readonly forceUvExport?: boolean;
  /** True to embed textures in a .glb. Default true. */
  readonly embedTexturesInGlb?: boolean;
  /** True to merge the faces of a part into one primitive. Default false. */
  readonly mergeFaces?: boolean;
  /** True to split merged primitives so each index fits 16 bits; with merge_faces. Default false. */
  readonly splitIndices16?: boolean;
  /** Format resource text applied after the fields above. */
  readonly configText?: string;
}

/** Options for cgl_io_iges_read_tds. */
export interface IoIgesReadOptions {
  /** Meters per graph unit; finite, > 0. Default 0.001 (millimeter). */
  readonly lengthUnitM?: number;
  /** Default CGL_IO_IGES_BSPLINE_C1. */
  readonly bsplineContinuity?: IoIgesBsplineContinuity;
  /** Default CGL_IO_IGES_PRECISION_FILE. */
  readonly precisionMode?: IoIgesPrecisionMode;
  /** Used for USER mode; finite, > 0. Default 0.0001. */
  readonly precisionValue?: number;
  /** Default CGL_IO_IGES_MAX_PRECISION_PREFERRED. */
  readonly maxPrecisionMode?: IoIgesMaxPrecisionMode;
  /** Finite, > 0. Default 1. */
  readonly maxPrecisionValue?: number;
  /** True to run same-parameter on edges. Default false. */
  readonly sameParameter?: boolean;
  /** Default CGL_IO_IGES_SURFACE_CURVE_DEFAULT. */
  readonly surfaceCurveMode?: IoIgesSurfaceCurveMode;
  /** Radians; finite, >= 0. Default 0.57295779513. */
  readonly encodeRegularityAngle?: number;
  /** 1 to split degree-1 B-splines. Default 0. */
  readonly approxD1?: number;
  /** True to read entities that failed checks. Default false. */
  readonly faultyEntities?: boolean;
  /** True to skip blanked entities. Default false. */
  readonly onlyVisible?: boolean;
  /** True to read colors. Default true. */
  readonly colors?: boolean;
  /** True to read names. Default true. */
  readonly names?: boolean;
  /** True to read layers. Default true. */
  readonly layers?: boolean;
  /** Format resource text applied after the fields above; keys it names win. */
  readonly configText?: string;
}

/** Options for cgl_io_iges_write_tds. */
export interface IoIgesWriteOptions {
  /** Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 0.001 (millimeter). Default 0. */
  readonly fileLengthUnitM?: number;
  /** Default CGL_IO_IGES_BREP_FACES. */
  readonly brepMode?: IoIgesBrepMode;
  /** True to convert surfaces to elementary ones. Default false. */
  readonly convertSurface?: boolean;
  /** UTF-8 file author. "" writes none. */
  readonly author?: string;
  /** UTF-8 sending company. "" writes none. */
  readonly organization?: string;
  /** UTF-8 sending product. "" writes none. */
  readonly productName?: string;
  /** UTF-8 receiving company. */
  readonly receiver?: string;
  /** Default CGL_IO_IGES_WRITE_PRECISION_AVERAGE. */
  readonly precisionMode?: IoIgesWritePrecisionMode;
  /** Used for SESSION mode; finite, > 0. Default 0.0001. */
  readonly precisionValue?: number;
  /** Default CGL_IO_IGES_PLANE_PLANE. */
  readonly planeMode?: IoIgesPlaneMode;
  /** True to write offset curves as B-splines. Default false. */
  readonly offsetMode?: boolean;
  /** True to write colors. Default true. */
  readonly colors?: boolean;
  /** True to write names. Default true. */
  readonly names?: boolean;
  /** True to write layers. Default true. */
  readonly layers?: boolean;
  /** Format resource text applied after the fields above; keys it names win. */
  readonly configText?: string;
}

/** Options for cgl_io_obj_read_tds. Flags are 0 or 1; other values are rejected. */
export interface IoObjReadOptions {
  /** Meters per file unit; finite, > 0. Default 1.0. */
  readonly fileLengthUnitM?: number;
  /** Meters per graph unit; finite, > 0. Default 0.001 (millimeter). */
  readonly lengthUnitM?: number;
  /** Up axis of the graph. Default CGL_DE_UP_AXIS_Z. */
  readonly systemUpAxis?: DeUpAxis;
  /** Up axis stored in the file. Default CGL_DE_UP_AXIS_Y. */
  readonly fileUpAxis?: DeUpAxis;
  /** True to read vertices as single precision. Default false. */
  readonly singlePrecision?: boolean;
  /** True to build one triangulated face per group. Default false. */
  readonly createShapes?: boolean;
  /** UTF-8 prefix of root names. */
  readonly rootPrefix?: string;
  /** True to keep data read before a reader error. Default true. */
  readonly fillIncomplete?: boolean;
  /** Memory limit in MiB; -1 for none, otherwise >= 0. Default -1. */
  readonly memoryLimitMib?: number;
  /** Format resource text applied after the fields above; keys it names win. */
  readonly configText?: string;
}

/** Options for cgl_io_obj_write_tds. */
export interface IoObjWriteOptions {
  /** Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 1.0 (meter). Default 0. */
  readonly fileLengthUnitM?: number;
  /** Up axis of the graph. Default CGL_DE_UP_AXIS_Z. */
  readonly systemUpAxis?: DeUpAxis;
  /** Up axis written to the file. Default CGL_DE_UP_AXIS_Y. */
  readonly fileUpAxis?: DeUpAxis;
  /** UTF-8 file comment. "" writes none. */
  readonly comment?: string;
  /** UTF-8 file author. "" writes none. */
  readonly author?: string;
  /** Format resource text applied after the fields above; keys it names win. */
  readonly configText?: string;
}

/** Options for cgl_io_ode_read and cgl_io_ode_read_memory. Snapshots are always read completely. */
export interface IoOdeReadOptions {
  /** Representation groups to load. Default CGL_IO_ODE_CONTENT_FULL. */
  readonly content?: IoOdeContent;
}

/** Options for cgl_io_ode_write, cgl_io_ode_write_revision and cgl_io_ode_write_memory. */
export interface IoOdeWriteOptions {
  /** FILE or PACKAGE; SNAPSHOT is CGL_INVALID_ARGUMENT. Default FILE. */
  readonly kind?: IoOdeKind;
  /** Representation groups to write. Default CGL_IO_ODE_CONTENT_FULL. */
  readonly content?: IoOdeContent;
}

/** Options for cgl_io_ply_write_tds. */
export interface IoPlyWriteOptions {
  /** Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 0.001 (millimeter). Default 0. */
  readonly fileLengthUnitM?: number;
  /** Up axis of the graph. Default CGL_DE_UP_AXIS_Z. */
  readonly systemUpAxis?: DeUpAxis;
  /** Up axis written to the file. Default CGL_DE_UP_AXIS_Y. */
  readonly fileUpAxis?: DeUpAxis;
  /** True to write vertex normals. Default true. */
  readonly normals?: boolean;
  /** True to write vertex colors from the graph colors. Default true. */
  readonly colors?: boolean;
  /** True to write UV coordinates. Default false. */
  readonly texCoords?: boolean;
  /** True to write the part id per element; both ids set is CGL_INVALID_ARGUMENT. Default true. */
  readonly partId?: boolean;
  /** True to write the face id per element; requires part_id 0, which defaults to 1. Default false. */
  readonly faceId?: boolean;
  /** UTF-8 file comment. "" writes none. */
  readonly comment?: string;
  /** UTF-8 file author. "" writes none. */
  readonly author?: string;
  /** Format resource text applied after the fields above; its settings override them. */
  readonly configText?: string;
}

/** Options for cgl_io_step_read and cgl_io_step_read_memory. */
export interface IoStepImportOptions {
  /** Model tolerance in graph length units (see target_unit_meters ); finite, 0. */
  readonly tolerance?: number;
  /** Meters per graph length unit; finite, > 0. */
  readonly targetUnitMeters?: number;
  /** Product selection. */
  readonly roots?: IoStepRoots;
  /** STEP labels of the requested products. */
  readonly productLabels: Uint32Array | readonly number[];
  /** Run graph healing after import. */
  readonly heal?: boolean;
  /** Combination of io step attribute flags; unknown bits are invalid. */
  readonly attributes?: IoStepAttribute;
}

/** Import summary. The detailed report stays on the graph. */
export interface IoStepImportResult {
  /** Overall completion. */
  readonly outcome: IoStepOutcome;
  /** Requested roots, including failed ones. */
  readonly rootCount: number;
  /** Non-fatal findings. */
  readonly issueCount: number;
  /** Source items left out. */
  readonly skippedCount: number;
}

/** Non-fatal finding. Fixed row of cgl_io_step_report_issues. */
export interface IoStepIssue {
  /** cgl_io_step_issue_category_t value. */
  readonly category: number;
  /** Finding code; see cgl_io_step_issue_code_name. */
  readonly code: number;
  /** STEP label carrying the finding. */
  readonly sourceLabel: number;
  /** Related STEP label or CGL_IO_STEP_LABEL_NONE. */
  readonly relatedLabel: number;
  /** Graph node, or an invalid ID when none or a reference. */
  readonly owner: NodeId;
  /** True when deviation is set. */
  readonly hasDeviation: boolean;
  /** Measured deviation (a length or a parameter length, by code ); valid only when has_deviation is 1. */
  readonly deviation: number;
}

/** Link between a source entity and a graph node. Fixed row of the link queries. */
export interface IoStepLink {
  /** STEP label of the entity. */
  readonly label: number;
  readonly role: IoStepRole;
  readonly state: IoStepLinkState;
  /** Graph node. */
  readonly node: NodeId;
}

/** Options for cgl_io_step_read_tds and cgl_io_step_read_memory_tds. */
export interface IoStepReadOptions {
  /** Default FILE. */
  readonly precisionMode?: IoStepReadPrecision;
  /** Used by USER mode; finite > 0; in the file's length unit; default 0.0001. */
  readonly precisionValue?: number;
  /** Default PREFERRED. */
  readonly maxPrecisionMode?: IoStepReadMaxPrecision;
  /** Finite > 0; in the file's length unit; default 1. */
  readonly maxPrecisionValue?: number;
  /** True to make each edge's 3D curve and face curves agree within tolerance; default false. */
  readonly sameParameter?: boolean;
  /** Default DEFAULT. */
  readonly surfaceCurveMode?: IoStepSurfaceCurve;
  /** Radians, finite > 0; edges with a smaller face angle are marked regular; default 0.57295779513. */
  readonly encodeRegularityAngle?: number;
  /** Default FILE. */
  readonly angleUnit?: IoStepAngleUnit;
  /** True to select top-level products and assemblies; default true. */
  readonly productMode?: boolean;
  /** Default ALL. */
  readonly productContext?: IoStepProductContext;
  /** Default ALL. */
  readonly shapeRepr?: IoStepShapeRepr;
  /** Default ON. */
  readonly tessellated?: IoStepTessellated;
  /** Default ALL. */
  readonly assemblyLevel?: IoStepAssemblyLevel;
  /** True to read shapes tied by SHAPE_REPRESENTATION_RELATIONSHIP; default true. */
  readonly relationship?: boolean;
  /** True to read shapes tied by SHAPE_ASPECT; default true. */
  readonly shapeAspect?: boolean;
  /** True to read CONSTRUCTIVE_GEOMETRY_REPRESENTATION_RELATIONSHIP; default false. */
  readonly constructiveRelation?: boolean;
  /** True to read sub-shape names; default false. */
  readonly subshapeNames?: boolean;
  /** True to read non-manifold topology; default false. */
  readonly nonmanifold?: boolean;
  /** For I-Deas-style STEP processing; default false. */
  readonly ideas?: boolean;
  /** True to read every top-level solid and shell; default false. */
  readonly allShapes?: boolean;
  /** True to apply the transformation of the root representation; default true. */
  readonly rootTransformation?: boolean;
  /** True to read colors; default true. */
  readonly colors?: boolean;
  /** True to read names; default true. */
  readonly names?: boolean;
  /** True to read layers; default true. */
  readonly layers?: boolean;
  /** True to read validation properties; default true. */
  readonly props?: boolean;
  /** True to read metadata; default true. */
  readonly metadata?: boolean;
  /** True to read product metadata; default false. */
  readonly productMetadata?: boolean;
  /** Meters per graph unit; finite > 0; default 0.001 (millimeter). */
  readonly lengthUnitM?: number;
  /** Format resource text applied after the fields above; its keys override them. */
  readonly configText?: string;
}

/** Outcome of one requested root. Fixed row of cgl_io_step_report_roots. */
export interface IoStepRoot {
  /** Product or shape node; invalid when failed. */
  readonly definition: NodeId;
  /** STEP label of the requested entity. */
  readonly sourceLabel: number;
  readonly outcome: IoStepOutcome;
  /** True when the source use is reversed to the definition. */
  readonly reversed: boolean;
}

/** Source item left out of the graph. Fixed row of cgl_io_step_report_skipped. */
export interface IoStepSkipped {
  /** STEP label of the item. */
  readonly sourceLabel: number;
  /** Related STEP label or CGL_IO_STEP_LABEL_NONE. */
  readonly relatedLabel: number;
  readonly reason: IoStepSkipReason;
}

/** Options for cgl_io_step_write_tds and cgl_io_step_write_memory_tds. */
export interface IoStepWriteOptions {
  /** Default AVERAGE. */
  readonly precisionMode?: IoStepWritePrecision;
  /** Finite > 0; used by SESSION and GREATEST; in the file's length unit; default 0.0001. */
  readonly precisionValue?: number;
  /** Default AUTO. */
  readonly assemblyMode?: IoStepWriteAssembly;
  /** Default AP242DIS. */
  readonly schema?: IoStepSchema;
  /** Default ON. */
  readonly tessellated?: IoStepTessellated;
  /** UTF-8 product name. "" writes none. */
  readonly productName?: string;
  /** True to write curves in the parametric space of surfaces; default true. */
  readonly surfaceCurves?: boolean;
  /** Default GRAPH. */
  readonly unit?: IoStepLengthUnit;
  /** Default ONE_COMPOUND. */
  readonly vertexMode?: IoStepVertexMode;
  /** True to write sub-shape names; default false. */
  readonly subshapeNames?: boolean;
  /** True to write colors; default true. */
  readonly colors?: boolean;
  /** True to write non-manifold topology; default false. */
  readonly nonmanifold?: boolean;
  /** True to write names; default true. */
  readonly names?: boolean;
  /** True to write layers; default true. */
  readonly layers?: boolean;
  /** True to write validation properties; default true. */
  readonly props?: boolean;
  /** True to write metadata; default true. */
  readonly metadata?: boolean;
  /** True to write materials; default true. */
  readonly materials?: boolean;
  /** True to write visual materials; default false. */
  readonly visMaterials?: boolean;
  /** Default AS_IS. */
  readonly modelType?: IoStepModelType;
  /** True to remove duplicate entities; default false. */
  readonly cleanDuplicates?: boolean;
  /** True to write scaling as a Cartesian operator; default true. */
  readonly scalingTrsf?: boolean;
  /** Format resource text applied after the fields above; its keys override them. */
  readonly configText?: string;
}

/** Options for cgl_io_stl_read_tds and cgl_io_stl_read_memory_tds. */
export interface IoStlReadOptions {
  /** Angle in degrees [0, 90] used to merge vertices of the triangle mesh while reading; default 90. Used only when one_face_per_triangle is 0. */
  readonly mergeAngleDeg?: number;
  /** True to read one face per triangle, 0 to read a single face that carries the whole triangulation (default). */
  readonly oneFacePerTriangle?: boolean;
  /** Format resource text applied after the fields above; keys it names win. */
  readonly configText?: string;
}

/** Options for cgl_io_stl_write_tds and cgl_io_stl_write_memory_tds. */
export interface IoStlWriteOptions {
  /** For ASCII text, 0 for binary (default). */
  readonly ascii?: boolean;
  /** Format resource text applied after the fields above; keys it names win. */
  readonly configText?: string;
}

/** Options for cgl_io_vrml_read_tds and cgl_io_vrml_read_memory_tds. */
export interface IoVrmlReadOptions {
  /** Meters per graph unit; finite, > 0. Default 0.001 (millimeter). */
  readonly lengthUnitM?: number;
  /** Meters per file unit; finite, > 0. Default 1. */
  readonly fileLengthUnitM?: number;
  /** Up axis of the graph. Default CGL_DE_UP_AXIS_Z. */
  readonly systemUpAxis?: DeUpAxis;
  /** Up axis stored in the file. Default CGL_DE_UP_AXIS_Y. */
  readonly fileUpAxis?: DeUpAxis;
  /** True to keep partially retrieved data when the reader hits an error (default), 0 to fail. */
  readonly fillIncomplete?: boolean;
  /** Format resource text applied after the fields above; keys it names win. */
  readonly configText?: string;
}

/** Options for cgl_io_vrml_write_tds and cgl_io_vrml_write_memory_tds. The output length unit is the graph unit when it is known, else the format default. */
export interface IoVrmlWriteOptions {
  /** Output representation. Default wireframe (the writer's own default). */
  readonly representation?: IoVrmlRepresentation;
  /** Format resource text applied after the fields above; keys it names win. */
  readonly configText?: string;
}

/** Copied scalar state of a face boundary loop. */
export interface LoopView {
  /** Owning face; invalid for a detached loop. */
  readonly faceOf: NodeId;
  /** Number of ordered coedge uses. */
  readonly coedgeCount: number;
  /** Exact shared-vertex closure. */
  readonly isClosed: boolean;
}

/** Material-lite record for graph material layers. */
export interface MaterialInfo {
  /** Material name bytes. */
  readonly name: string;
  /** Whether density is valid. */
  readonly hasDensity: boolean;
  /** Density in kg/m^3 when has_density != 0; finite and > 0. */
  readonly density: number;
}

/** Row of the edge instance table: one placed use of a non-degenerate edge definition. */
export interface MeshEdgeInstance {
  /** Edge definition of the use. */
  readonly edge: NodeId;
  /** Reference of the use, or CGL_REF_ID_INVALID without one. */
  readonly ref: RefId;
  /** Index of edge in the definitions array of the same call. */
  readonly definition: number;
  /** Padding; 0. */
  readonly reserved: number;
  /** Placement in the frame of the requested root. */
  readonly placement: Transform3;
}

/** Row of a face batch: where one face triangulation sits in the shared columns. */
export interface MeshFaceRange {
  /** Face of the request. */
  readonly face: NodeId;
  /** First node of the face in the node columns. */
  readonly firstNode: number;
  /** Number of nodes. */
  readonly nodeCount: number;
  /** First triangle of the face in the triangle column. */
  readonly firstTriangle: number;
  /** Number of triangles. */
  readonly triangleCount: number;
  /** True when the face stores normals; otherwise its normals are 0. */
  readonly hasNormals: boolean;
  /** True when the face stores UV nodes; otherwise its UVs are 0. */
  readonly hasUvs: boolean;
  /** Linear deflection of the triangulation. */
  readonly deflection: number;
}

/** Input columns for cgl_mesh_from_buffers_tds: mesh_count meshes in shared arrays. */
export interface MeshFromBuffersOptions {
  /** Xyz doubles, 3 * node_offsets[mesh_count]. */
  readonly nodes: Float64Array | readonly number[];
  /** Triplets, 3 * triangle_offsets[mesh_count]. */
  readonly triangles: Uint32Array | readonly number[];
  /** mesh_count + 1 entries. */
  readonly nodeOffsets: Uint32Array | readonly number[];
  /** mesh_count + 1 entries. */
  readonly triangleOffsets: Uint32Array | readonly number[];
  /** Linear deflection of the stored triangulations, in model units. Finite, non-negative. Default 0.0. */
  readonly deflection?: number;
}

/** Row of the instance table: one placed use of a meshed face definition. */
export interface MeshInstance {
  /** Face definition of the use. */
  readonly face: NodeId;
  /** Reference of the use, or CGL_REF_ID_INVALID without one. */
  readonly ref: RefId;
  /** Index of face in the definitions array of the same call. */
  readonly definition: number;
  /** True when the winding must be flipped; otherwise 0. */
  readonly reversed: boolean;
  /** Placement in the frame of the requested root. */
  readonly placement: Transform3;
}

/** Tunable parameters for cgl_mesh_generate. */
export interface MeshOptions {
  /** Boundary linear deflection (model units). Default 0.001. */
  readonly deflection?: number;
  /** Boundary angular deflection (rad). Default 0.5. */
  readonly angle?: number;
  /** Interior linear deflection; -1.0 to inherit boundary. Default -1.0. */
  readonly deflectionInterior?: number;
  /** Interior angular deflection (rad); -1.0 to inherit boundary. Default -1.0. */
  readonly angleInterior?: number;
  /** Minimum triangle edge length; -1.0 to compute from deflection. Default -1.0. */
  readonly minSize?: number;
  /** Meshing thread limit: 0 = default worker pool, 1 = serial. Default 0. */
  readonly maxThreads?: number;
  /** Treats deflection as relative to edge size. Default false. */
  readonly relative?: boolean;
  /** Adds interior vertices to the surface mesh. Default true. */
  readonly internalVerticesMode?: boolean;
  /** Verifies surface deviation. Default true. */
  readonly controlSurfaceDeflection?: boolean;
  /** When true, applies the surface-deflection check to all surface kinds. Default false. */
  readonly controlSurfaceDeflectionAll?: boolean;
  /** Discards stale intermediate mesh data after the run. Default true. */
  readonly cleanModel?: boolean;
  /** Adjusts minimum size per edge. Default false. */
  readonly adjustMinSize?: boolean;
  /** Permits the algorithm to coarsen an existing mesh. Default false. */
  readonly allowQualityDecrease?: boolean;
  /** When true, the algorithm derives deflection from the bbox / deviation_coefficient pair instead of using the explicit deflection field. Default false. */
  readonly useBbox?: boolean;
  /** Bounding box used iff use_bbox != 0. */
  readonly bbox?: Aabb3;
  /** Relative deflection multiplier for bbox mode. Default 0.001. */
  readonly deviationCoefficient?: number;
  /** Angular deflection (rad) for bbox mode. Default CGL_ANGLE_20_DEG_RAD (20 degrees). */
  readonly deviationAngle?: number;
}

/** Row of an edge or coedge polygon batch: where one polygon sits in the shared columns. */
export interface MeshPolygonRange {
  /** Edge or coedge of the request. */
  readonly node: NodeId;
  /** First entry of the polygon in the shared columns. */
  readonly firstNode: number;
  /** Number of entries. */
  readonly nodeCount: number;
  /** True when curve parameters are stored; otherwise they are 0. */
  readonly hasParameters: boolean;
  /** Padding; 0. */
  readonly reserved: number;
  /** Polygon deflection. */
  readonly deflection: number;
}

/** Row of the vertex instance table: one placed use of an active vertex definition. */
export interface MeshVertexInstance {
  /** Vertex definition of the use. */
  readonly vertex: NodeId;
  /** Reference of the use, or CGL_REF_ID_INVALID without one. */
  readonly ref: RefId;
  /** Index of vertex in the definitions array of the same call. */
  readonly definition: number;
  /** Padding; 0. */
  readonly reserved: number;
  /** Placement in the frame of the requested root. */
  readonly placement: Transform3;
}

/** Direct graph-local topology node identity. */
export interface NodeId {
  readonly kind: NodeKind;
  readonly index: number;
}
/** The NodeId that names nothing. */
export const NodeIdInvalid: NodeId = { kind: -1 as NodeKind, index: 4294967295 };

/** One node's attributes, copied by cgl_graph_node_rows. */
export interface NodeRow {
  /** Success, or CGL_NOT_FOUND for an invalid or removed node. */
  readonly status: Status;
  /** Node kind. */
  readonly kind: NodeKind;
  /** Bitwise OR of the node row field flags that are set. */
  readonly flags: number;
  /** Material definition handle, 0 for none; equal nodes share one. */
  readonly material: number;
  /** General color; white unless CGL_NODE_ROW_HAS_COLOR is set. */
  readonly color: ColorRgba;
}

/** (NodeId, orientation) pair used in builder info structs and ordered traversal results to specify a child entity and its parent orientation. */
export interface OrientedNode {
  /** Child node ID. */
  readonly id: NodeId;
  /** Child orientation. */
  readonly orientation: Orientation;
}

/** Complete dimension creation request. Scalar values are authored, not measured. Names are UTF-8. Targets and their paths are copied into the graph. Defaults are those of CGL_PMI_DIMENSION_CREATE_INFO_INIT. */
export interface PmiDimensionCreateInfo {
  /** Authored scalar, units, visibility and lock. */
  readonly dimension?: PmiDimension;
  /** Semantic type; must not be LOCATION_NONE. No default. */
  readonly type?: PmiDimensionType;
  readonly name?: string;
  readonly targets?: readonly PmiTargetInput[];
}

/** Authored dimension scalar. No field is computed from geometry. Defaults are those of CGL_PMI_DIMENSION_INIT. value, lower and upper are in authored units; scale converts them to meters or radians (use 1 for CGL_PMI_QUANTITY_RATIO ). */
export interface PmiDimension {
  /** Authored quantity. Default CGL_PMI_QUANTITY_LENGTH. */
  readonly quantity?: PmiQuantity;
  /** Authored value form. Default CGL_PMI_VALUE_NOMINAL. */
  readonly form?: PmiValueForm;
  /** Nominal value, or zero for a range/absent value. Default 0. */
  readonly value?: number;
  /** Range lower bound or signed lower deviation. Default 0. */
  readonly lower?: number;
  /** Range upper bound or signed upper deviation. Default 0. */
  readonly upper?: number;
  /** Meters or radians per authored unit; positive. Default 1. */
  readonly scale?: number;
  /** True when hidden, 0 when visible. Default false. */
  readonly isHidden?: boolean;
  /** True when the definition is locked against semantic edits. Default false. */
  readonly isLocked?: boolean;
}

/** Graph-local PMI definition value. Its index is the native store's item counter. This compact ID has no version fields because it contains only nominal kind and graph-local index values, like node and reference IDs. */
export interface PmiId {
  readonly kind: PmiKind;
  readonly index: number;
}
/** The PmiId that names nothing. */
export const PmiIdInvalid: PmiId = { kind: 0 as PmiKind, index: 0 };

/** One creation target with an optional complete occurrence path. All IDs belong to the receiving graph. */
export interface PmiTargetInput {
  /** Target role and topology or supplemental geometry. */
  readonly target: PmiTarget;
  readonly steps?: readonly PmiTargetStep[];
}

/** One step of a PMI target path. Fixed row without a version header; CGL_PMI_TARGET_STEP_INIT is its static default. The root step has an invalid reference and its root index. Each later step identifies one direct child of the preceding node. Structural links use an invalid reference. */
export interface PmiTargetStep {
  /** Reached node in this graph. */
  readonly node?: NodeId;
  /** Incoming reference, or CGL_REF_ID_INVALID. */
  readonly ref?: RefId;
  /** Position among the siblings of the parent (root index for the first step). */
  readonly index?: number;
}

/** One ordered topology or supplemental binding. Unresolved supplemental keys remain available for repair. This is a fixed row without a version header. */
export interface PmiTarget {
  /** Graph-local binding handle; output only, ignored on input. */
  readonly binding?: number;
  /** First or second dimension endpoint. */
  readonly role?: PmiTargetRole;
  /** Resolution status; output only, ignored on input. */
  readonly state?: PmiTargetState;
  /** Node target or CGL_NODE_ID_INVALID. */
  readonly node?: NodeId;
  /** Reference target or CGL_REF_ID_INVALID. */
  readonly ref?: RefId;
  /** Selects topology or supplemental geometry. */
  readonly domain?: PmiTargetDomain;
  /** Supplemental target; empty for topology. */
  readonly geometry?: SupplementalKey;
  /** Exact role in supplemental geometry. */
  readonly geometryRole?: PmiGeometryRole;
  /** Canonical curve parameter for PARAMETER; ignored for other roles. */
  readonly parameter?: number;
  /** Owning sketch frame; empty selects world XY. */
  readonly frame?: SupplementalKey;
}

/** 2D point. Coordinates in whatever unit the caller uses. */
export interface Point2 {
  /** X coordinate. */
  readonly x: number;
  /** Y coordinate. */
  readonly y: number;
}

/** 3D point. Coordinates in whatever unit the caller uses. */
export interface Point3 {
  /** X coordinate. */
  readonly x: number;
  /** Y coordinate. */
  readonly y: number;
  /** Z coordinate. */
  readonly z: number;
}

/** Info for cgl_prim_make_arc_3pt. */
export interface PrimArc3ptInfo {
  /** Start of the arc. */
  readonly start?: Point3;
  /** Intermediate point on the arc. */
  readonly via?: Point3;
  /** End of the arc. */
  readonly end?: Point3;
}

/** Info for cgl_prim_make_arc_center. */
export interface PrimArcCenterInfo {
  /** Frame: origin, normal Z, X reference; default origin, +Z, +X. */
  readonly placement?: Axis2Placement;
  /** Length in model units; strictly positive. */
  readonly radius?: number;
  /** Sweep start in radians, measured from placement X in the placement XY plane. */
  readonly startAngle?: number;
  /** Sweep end in radians; > start_angle. */
  readonly endAngle?: number;
}

/** Info for cgl_prim_make_box_tds. */
export interface PrimBoxInfo {
  /** Local frame; defaults to XOY. */
  readonly placement?: Axis2Placement;
  /** Edge length along the frame X axis, in model units. */
  readonly dx?: number;
  /** Edge length along the frame Y axis, in model units. */
  readonly dy?: number;
  /** Edge length along the frame Z axis, in model units. */
  readonly dz?: number;
}

/** Configuration for cgl_prim_make_brake_formed_tds. */
export interface PrimBrakeFormedOptions {
  /** Edge or Wire bend line. */
  readonly line?: NodeId;
  /** Sheet thickness in model units; positive. Default 1.0. */
  readonly thickness?: number;
  /** Widths in model units; length 1 or the vertex count of line. */
  readonly stationWidths: Float64Array | readonly number[];
  /** Offset side; default LEFT. */
  readonly side?: PrimBrakeSide;
  /** Offset corner join style; default ARC. */
  readonly join?: TopoWireOffset2dJoin;
  /** When true, approximate the offset contours. */
  readonly approximate?: boolean;
  /** Positive loft tolerance in model units; default 1e-6. */
  readonly tolerance?: number;
}

/** Info for cgl_prim_make_circle. */
export interface PrimCircleInfo {
  /** Frame: origin, normal Z, X reference; default origin, +Z, +X. */
  readonly placement?: Axis2Placement;
  /** Length in model units; strictly positive. */
  readonly radius?: number;
}

/** Info for cgl_prim_make_cone_tds. */
export interface PrimConeInfo {
  /** Local frame; axis = Z. */
  readonly placement?: Axis2Placement;
  /** Base radius (at z = 0) in model units; non-negative. */
  readonly baseRadius?: number;
  /** Top radius (at z = height) in model units; non-negative. */
  readonly topRadius?: number;
  /** Height along Z in model units; strictly positive. */
  readonly height?: number;
  /** Sweep angle in radians; default 2*pi. */
  readonly angle?: number;
}

/** Info for cgl_prim_make_constrained_edge_tds. */
export interface PrimConstrainedEdgeInfo {
  /** Graph-local standalone 2D curve ID. */
  readonly curve?: Curve2dId;
  /** Sketch plane frame; defaults to global XOY. */
  readonly placement?: Axis2Placement;
  /** When true use first_parameter / last_parameter. */
  readonly useParameterRange?: boolean;
  /** First curve parameter when use_parameter_range is 1. */
  readonly firstParameter?: number;
  /** Last curve parameter when use_parameter_range is 1. */
  readonly lastParameter?: number;
}

/** Info for cgl_prim_make_cylinder_tds. */
export interface PrimCylinderInfo {
  /** Local frame; axis = Z. */
  readonly placement?: Axis2Placement;
  /** Radius in model units; strictly positive. */
  readonly radius?: number;
  /** Height along Z in model units; strictly positive. */
  readonly height?: number;
  /** Sweep angle in radians; default 2*pi. */
  readonly angle?: number;
}

/** Info for cgl_prim_make_cylindrical_hole_tds. */
export interface PrimCylindricalHoleInfo {
  /** Existing Solid / Shell / Shape to cut. */
  readonly baseShape?: NodeId;
  /** Hole axis; direction must be non-zero. */
  readonly axis?: Axis1Placement;
  /** Hole radius in model units; strictly positive. */
  readonly radius?: number;
  /** Hole extent mode. */
  readonly kind?: PrimCylindricalHoleKind;
  /** Start parameter for BETWEEN_PARAMS mode. */
  readonly pFrom?: number;
  /** End parameter for BETWEEN_PARAMS mode; must be greater than p_from. */
  readonly pTo?: number;
  /** Positive depth in model units for BLIND mode. */
  readonly length?: number;
  /** When true, validate the result after cutting. */
  readonly withControl?: boolean;
}

/** Info for cgl_prim_make_disk_tds. */
export interface PrimDiskInfo {
  /** Frame: origin, normal Z, X reference; default origin, +Z, +X. */
  readonly placement?: Axis2Placement;
  /** Length in model units; strictly positive. */
  readonly radius?: number;
}

/** Info for cgl_prim_make_draft_prism_tds. */
export interface PrimDraftPrismInfo {
  /** Face to taper/extrude. */
  readonly profile?: NodeId;
  /** Positive prism height in model units. Default 1.0. */
  readonly height?: number;
  /** Draft angle in radians. Default 0.0. */
  readonly taperAngle?: number;
}

/** Info for cgl_prim_make_ellipse. */
export interface PrimEllipseInfo {
  /** Frame: origin, normal Z, X reference; default origin, +Z, +X. */
  readonly placement?: Axis2Placement;
  /** Semi-major axis in model units (along placement X); >= minor > 0. */
  readonly major?: number;
  /** Semi-minor axis in model units (along placement Y); strictly positive. */
  readonly minor?: number;
}

/** Info for cgl_prim_make_extrude_until_tds. */
export interface PrimExtrudeUntilInfo {
  /** Existing Solid / Shell the feature is built on. */
  readonly baseShape?: NodeId;
  /** Face / Wire to extrude. */
  readonly profile?: NodeId;
  /** Face of base_shape hosting profile. */
  readonly sketchFace?: NodeId;
  /** Shape that terminates the extrusion. */
  readonly targetShape?: NodeId;
  /** Reference extrusion direction. */
  readonly direction?: Direction3;
  /** FIRST / PREVIOUS / NEXT / LAST side selector. */
  readonly side?: PrimExtrudeUntilSide;
  /** Cut / Fuse / Separate. Default FUSE. */
  readonly combine?: PrimFeatCombine;
  /** When true, allow the operation to modify base topology. Default true. */
  readonly modify?: boolean;
  /** 0 means unbounded target mode. */
  readonly limit?: number;
}

/** Configuration for cgl_prim_make_face_from_surface_tds. */
export interface PrimFaceFromSurfaceOptions {
  /** Graph-local standalone surface ID. Required. */
  readonly surfaceId?: SurfaceId;
  /** Optional outer Wire, or invalid for natural bounds. */
  readonly outerWire?: NodeId;
  /** Optional inner Wire array. */
  readonly innerWires?: readonly NodeId[];
  /** Natural-bound degenerate-edge tolerance. Ignored with an outer wire. Default 1e-6. */
  readonly tolerance?: number;
}

/** Info for cgl_prim_make_feat_draft_prism_tds. */
export interface PrimFeatDraftPrismInfo {
  /** Existing Solid / Shell the feature is built on. */
  readonly baseShape?: NodeId;
  /** Face of base_shape to taper/extrude. */
  readonly profileFace?: NodeId;
  /** Face of base_shape hosting the sketch. */
  readonly sketchFace?: NodeId;
  /** Draft angle in radians. */
  readonly taperAngle?: number;
  /** Cut / Fuse / Separate. Default FUSE. */
  readonly combine?: PrimFeatCombine;
  /** When true, allow the operation to modify base topology. Default true. */
  readonly modify?: boolean;
  /** Termination rule. Default LENGTH. */
  readonly untilKind?: PrimUntilKind;
  /** Required for SHAPE and HEIGHT modes. */
  readonly untilShape?: NodeId;
  /** Length in model units; required for LENGTH and HEIGHT modes. */
  readonly length?: number;
}

/** Info for cgl_prim_make_feat_prism_tds. */
export interface PrimFeatPrismInfo {
  /** Existing Solid / Shell the feature is built on. */
  readonly baseShape?: NodeId;
  /** Face / Wire to extrude. */
  readonly profile?: NodeId;
  /** Face of base_shape hosting profile. Required. */
  readonly sketchFace?: NodeId;
  /** Extrusion direction. Default +Z. */
  readonly direction?: Direction3;
  /** Cut / Fuse / Separate. Default FUSE. */
  readonly combine?: PrimFeatCombine;
  /** When true, allow the operation to modify base topology. Default true. */
  readonly modify?: boolean;
  /** Termination rule. Default LENGTH. */
  readonly untilKind?: PrimUntilKind;
  /** Required for SHAPE and HEIGHT modes. */
  readonly untilShape?: NodeId;
  /** Length in model units; required for LENGTH and HEIGHT modes. */
  readonly length?: number;
}

/** Info for cgl_prim_make_fillet_2d_tds. */
export interface PrimFillet2dInfo {
  /** Planar Face to fillet. */
  readonly face?: NodeId;
  /** Vertex selection; read only when vertex_count > 0. */
  readonly vertices: readonly NodeId[];
  /** Fillet radius in model units; strictly positive. */
  readonly radius?: number;
}

/** Info for cgl_prim_make_full_round_2d_tds. */
export interface PrimFullRound2dInfo {
  /** Planar Face to modify. */
  readonly face?: NodeId;
  /** Edge whose endpoints define the full round. */
  readonly edge?: NodeId;
  /** 0 = auto maximum; otherwise strictly positive radius in model units. */
  readonly radius?: number;
  /** Auto-radius search steps, 1 to 128; 0 selects 32. Ignored when radius is positive. */
  readonly searchSteps?: number;
}

/** Info for cgl_prim_make_halfspace_tds. */
export interface PrimHalfspaceInfo {
  /** Bounding face; must be of kind CGL_KIND_FACE. */
  readonly face?: NodeId;
  /** A point on the side of face where the matter lies. */
  readonly referencePoint?: Point3;
}

/** Info for cgl_prim_make_loft and cgl_prim_make_loft_tds. */
export interface PrimLoftInfo {
  /** Array of Wire / Vertex NodeIds. */
  readonly sections: readonly NodeId[];
  /** When true, the loft is closed into a solid. Default false. */
  readonly isSolid?: boolean;
  /** When true, faces between sections are ruled. Default false. */
  readonly ruled?: boolean;
  /** Approximation precision for through-sections; default 1.0e-6. */
  readonly pres3d?: number;
}

/** Info for cgl_prim_make_offset_shape_tds. */
export interface PrimOffsetShapeInfo {
  /** Shape to offset. */
  readonly shape?: NodeId;
  /** Offset distance in model units (signed). */
  readonly offset?: number;
  /** Construction tolerance in model units. Default 1.0e-3. */
  readonly tolerance?: number;
  /** Offset mode; default SKIN. */
  readonly mode?: PrimOffsetMode;
  /** Edge join style; default CGL_OFFSET_JOIN_ARC. */
  readonly join?: OffsetJoinType;
  /** When true, intersect the faces; slower but cleaner. */
  readonly intersection?: boolean;
  /** When true, allow self-intersection checking. */
  readonly selfIntersection?: boolean;
  /** When true, internal edges of the offset result are removed. */
  readonly removeInternalEdges?: boolean;
}

/** Info for cgl_prim_make_pipe_tds. */
export interface PrimPipeInfo {
  /** Vertex/Edge/Wire/Face/Shell to sweep. */
  readonly profile?: NodeId;
  /** Must be of kind CGL_KIND_WIRE. */
  readonly spineWire?: NodeId;
  /** Finite, positive tolerance in model units. Default 1.0e-7. */
  readonly tolerance?: number;
}

/** Info for cgl_prim_make_pipe_shell_tds. */
export interface PrimPipeShellInfo {
  /** Must be of kind CGL_KIND_WIRE. */
  readonly spineWire?: NodeId;
  /** Array of profile NodeIds; >= 1. */
  readonly profiles: readonly NodeId[];
  /** Trihedron rule; defaults to CORRECTED_FRENET. */
  readonly mode?: PrimPipeMode;
  /** Used when mode == CONSTANT_AXIS. */
  readonly modeAxis?: Axis2Placement;
  /** Used when mode == CONSTANT_BINORMAL. */
  readonly modeBinormal?: Direction3;
  /** Corner handling; defaults to MODIFIED. */
  readonly transition?: PrimPipeTransition;
  /** Glue profiles to spine. Default false. */
  readonly withContact?: boolean;
  /** Rotate profile so its normal aligns with the spine tangent. Default false. */
  readonly withCorrection?: boolean;
  /** Close the resulting shell into a solid. Default false. */
  readonly makeSolid?: boolean;
}

/** Info for cgl_prim_make_pipe_shell_interpolated_law_tds. */
export interface PrimPipeShellInterpolatedLawInfo {
  /** Must be of kind CGL_KIND_WIRE. */
  readonly spineWire?: NodeId;
  /** Profile NodeId to scale and sweep. */
  readonly profile?: NodeId;
  /** Normalized law parameters; length is sample_count. */
  readonly parameters: Float64Array | readonly number[];
  /** Positive profile scales; length is sample_count. */
  readonly scales: Float64Array | readonly number[];
  /** Trihedron rule; defaults to CORRECTED_FRENET. */
  readonly mode?: PrimPipeMode;
  /** Used when mode == CONSTANT_AXIS. */
  readonly modeAxis?: Axis2Placement;
  /** Used when mode == CONSTANT_BINORMAL. */
  readonly modeBinormal?: Direction3;
  /** Corner handling; defaults to MODIFIED. */
  readonly transition?: PrimPipeTransition;
  /** Glue profile to spine. */
  readonly withContact?: boolean;
  /** Rotate profile so its normal aligns with the spine tangent. */
  readonly withCorrection?: boolean;
  /** Close the resulting shell into a solid. */
  readonly makeSolid?: boolean;
}

/** Info for cgl_prim_make_pipe_shell_linear_law_tds. */
export interface PrimPipeShellLinearLawInfo {
  /** Must be of kind CGL_KIND_WIRE. */
  readonly spineWire?: NodeId;
  /** Profile NodeId to scale and sweep. */
  readonly profile?: NodeId;
  /** Positive profile scale at the spine start. */
  readonly scaleFirst?: number;
  /** Positive profile scale at the spine end. */
  readonly scaleLast?: number;
  /** Trihedron rule; defaults to CORRECTED_FRENET. */
  readonly mode?: PrimPipeMode;
  /** Used when mode == CONSTANT_AXIS. */
  readonly modeAxis?: Axis2Placement;
  /** Used when mode == CONSTANT_BINORMAL. */
  readonly modeBinormal?: Direction3;
  /** Corner handling; defaults to MODIFIED. */
  readonly transition?: PrimPipeTransition;
  /** Glue profile to spine. */
  readonly withContact?: boolean;
  /** Rotate profile so its normal aligns with the spine tangent. */
  readonly withCorrection?: boolean;
  /** Close the resulting shell into a solid. */
  readonly makeSolid?: boolean;
}

/** Info for cgl_prim_make_planar_face_tds. */
export interface PrimPlanarFaceInfo {
  /** Closed planar Wire forming the outer boundary. */
  readonly outerWire?: NodeId;
  readonly innerWires?: readonly NodeId[];
}

/** Info for cgl_prim_make_plane_tds. */
export interface PrimPlaneInfo {
  /** Frame: origin, normal Z, X reference; default origin, +Z, +X. */
  readonly placement?: Axis2Placement;
  /** Extent along placement X in model units; strictly positive. */
  readonly width?: number;
  /** Extent along placement Y in model units; strictly positive. */
  readonly height?: number;
}

/** Info for cgl_prim_make_polyline_tds. */
export interface PrimPolylineInfo {
  /** Array of vertex coordinates; >= 2 points. */
  readonly points: readonly Point3[];
  /** When true, a closing segment from last to first point is added. Default false (open). */
  readonly closed?: boolean;
}

/** Info for cgl_prim_make_prism and cgl_prim_make_prism_tds. */
export interface PrimPrismInfo {
  /** Vertex/Edge/Wire/Face/Shell to extrude. */
  readonly profile?: NodeId;
  /** Extrusion vector (length = sweep distance). No default; must be non-zero. */
  readonly direction?: Vector3;
  /** When true, the profile is duplicated rather than shared. Default false. */
  readonly copy?: boolean;
  /** When true, swept surfaces are canonized to simple types. Default true. */
  readonly canonize?: boolean;
}

/** Info for cgl_prim_make_revol and cgl_prim_make_revol_tds. */
export interface PrimRevolInfo {
  /** Vertex/Edge/Wire/Face/Shell to revolve. */
  readonly profile?: NodeId;
  /** Rotation axis. */
  readonly axis?: Axis1Placement;
  /** Sweep angle in radians; default 2*pi. */
  readonly angle?: number;
  /** When true, the profile is duplicated rather than shared. Default false. */
  readonly copy?: boolean;
}

/** Info for cgl_prim_make_ruled_surface_tds. */
export interface PrimRuledSurfaceInfo {
  /** First Edge or Wire section. */
  readonly sectionA?: NodeId;
  /** Second Edge or Wire section. */
  readonly sectionB?: NodeId;
}

/** Info for cgl_prim_make_sphere_tds. */
export interface PrimSphereInfo {
  /** Local frame; center = location, axis = Z (used by the _tds builder only). */
  readonly placement?: Axis2Placement;
  /** Sphere radius in model units; strictly positive. */
  readonly radius?: number;
  /** First latitude bound in radians; default -pi/2. */
  readonly angle1?: number;
  /** Second latitude bound in radians; default +pi/2. */
  readonly angle2?: number;
  /** Longitude span in radians; default 2*pi. */
  readonly angle?: number;
}

/** Info for cgl_prim_make_spline. */
export interface PrimSplineInfo {
  /** Points to approximate; >= 2. */
  readonly points: readonly Point3[];
  /** Minimum spline degree (default 3). */
  readonly degreeMin?: number;
  /** Maximum spline degree (default 8); >= degree_min. */
  readonly degreeMax?: number;
  /** Maximum deviation from the points in model units (default 1.0e-3 ). */
  readonly tolerance?: number;
}

/** Info for cgl_prim_make_thick_solid_tds. */
export interface PrimThickSolidInfo {
  /** Solid to thicken/hollow. */
  readonly solid?: NodeId;
  /** Optional faces of solid to drop (open ends). */
  readonly closingFaces?: readonly NodeId[];
  /** Wall thickness in model units (signed). No default; must be non-zero. */
  readonly offset?: number;
  /** Construction tolerance in model units. Default 1.0e-3. */
  readonly tolerance?: number;
  /** Offset mode; default SKIN. */
  readonly mode?: PrimOffsetMode;
  /** Edge join style; default CGL_OFFSET_JOIN_ARC. */
  readonly join?: OffsetJoinType;
  readonly intersection?: boolean;
  readonly selfIntersection?: boolean;
  readonly removeInternalEdges?: boolean;
}

/** Info for cgl_prim_make_torus_tds. */
export interface PrimTorusInfo {
  /** Local frame; ring axis = Z. */
  readonly placement?: Axis2Placement;
  /** Major radius in model units; strictly positive. */
  readonly majorRadius?: number;
  /** Minor radius (pipe) in model units; strictly positive, < major_radius. */
  readonly minorRadius?: number;
  /** Pipe trim start in radians; default 0. */
  readonly angle1?: number;
  /** Pipe trim end in radians; default 2*pi. */
  readonly angle2?: number;
  /** Ring sweep angle in radians; default 2*pi. */
  readonly angle?: number;
}

/** Info for cgl_prim_make_tube_tds. */
export interface PrimTubeInfo {
  /** Frame: origin, normal Z, X reference; default origin, +Z, +X. */
  readonly placement?: Axis2Placement;
  /** Length in model units; > inner_radius > 0. */
  readonly outerRadius?: number;
  /** Length in model units; strictly positive. */
  readonly innerRadius?: number;
  /** Height along placement Z in model units; strictly positive. */
  readonly height?: number;
}

/** Info for cgl_prim_make_twist_extrusion_tds. */
export interface PrimTwistExtrusionInfo {
  /** Closed Wire section to sweep. */
  readonly profileWire?: NodeId;
  /** Twist axis and extrusion direction. */
  readonly axis?: Axis1Placement;
  /** Signed extrusion distance along axis.direction. */
  readonly height?: number;
  /** Total twist angle in radians. Default 0. */
  readonly angle?: number;
  /** Number of sampled sections; must be at least 2. */
  readonly sectionCount?: number;
  /** Default true. */
  readonly makeSolid?: boolean;
  /** When true, use ruled faces between sections. Default true. */
  readonly ruled?: boolean;
  /** Approximation precision for through-sections; default 1.0e-6. */
  readonly pres3d?: number;
}

/** Info for cgl_prim_make_wedge_tds. */
export interface PrimWedgeInfo {
  /** Local frame; defaults to XOY. */
  readonly placement?: Axis2Placement;
  /** X size of the base face; strictly positive. */
  readonly dx?: number;
  /** Y depth between the two trapezoidal faces; strictly positive. */
  readonly dy?: number;
  /** Z height of the base face; strictly positive. */
  readonly dz?: number;
  /** X size of the top face; in [0, dx]. */
  readonly ltx?: number;
}

/** Direct graph-local topology reference identity. */
export interface RefId {
  readonly kind: RefKind;
  readonly index: number;
}
/** The RefId that names nothing. */
export const RefIdInvalid: RefId = { kind: -1 as RefKind, index: 4294967295 };

/** Fixed-width semantic SHA-256 value in native word order. */
export interface RevisionHash {
  /** Four copied 64-bit words; no ownership or byte encoding. */
  readonly words: readonly bigint[];
}

/** Copied values for a shell's scalar state. */
export interface ShellView {
  /** True if the shell is watertight. */
  readonly isClosed: boolean;
  /** Number of face entries in the shell. */
  readonly faceCount: number;
}

/** Authored equation. Unary relations ignore second. Reference dimensions are omitted. Distance, length and radius values must be positive; use coincidence for zero distance. SMOOTH_JOIN solves coincidence and compatible regular tangent directions as three scalar equations. First is incoming and second outgoing; value is ignored and branch must be EXTERNAL. Knot sides follow traversal at the exact contact parameter. Native charts are retained. TANGENT_SPEED_JOIN equates oriented first derivatives in four equations (C1). CURVATURE_JOIN adds signed curvature to G1 in four equations (G2). SECOND_DERIVATIVE_JOIN equates first and second native derivatives in six equations (C2). All endpoint joins reject singular tangents. Traversal reversal negates D1 and signed curvature, while D2 retains its sign. Segment contacts locate points by fraction or start-relative distance; joins use the native line distance parameter, with unit D1 and zero D2, even when its length changes. General POINT_ON_CURVE uses a sliding parameter and two XY equations. A fixed target and free point retain one degree of freedom. Second.parameter seeds that parameter when second.selector is CURVE_PARAMETER; it does not fix the attachment. COINCIDENT with CURVE_PARAMETER retains fixed-parameter intent. */
export interface SketchConstraint {
  readonly kind: SketchRelation;
  readonly first: SketchContact;
  readonly second: SketchContact;
  /** Model units for lengths, radians for oriented angles. Ignored by relations without a dimension. */
  readonly value: number;
  /** Read by TANGENT. For INTERNAL the first contact is the outer circle. */
  readonly branch: SketchTangency;
  /** Incoming direction for endpoint joins. */
  readonly firstTraversal: SketchTraversal;
  /** Outgoing direction for endpoint joins. */
  readonly secondTraversal: SketchTraversal;
  /** Zero or one; explicit bounded POINT_ON_CURVE chart. */
  readonly hasPointOnCurveInterval: boolean;
  /** Increasing finite solver parameters when the flag is one. Controls otherwise use their basis domain, and offsets their retained domain. Bounded hyperbola/parabola contacts require this field. An explicit interval stays bounded on a periodic basis; a complete periodic B-spline without one can cross its seam. Ignored when the flag is zero. */
  readonly pointOnCurveInterval: readonly number[];
}

/** One contact: a point, pole or curve location on an entity. Set every index field explicitly. */
export interface SketchContact {
  /** Index in the copied entity input array. */
  readonly entityIndex: number;
  readonly selector: SketchRole;
  /** CURVE_PARAMETER uses a fraction in [0,1] on a segment and the native curve parameter on every other root. SEGMENT_DISTANCE uses a nonnegative local distance from the segment start; it must remain inside the solved finite segment. */
  readonly parameter: number;
  /** Zero-based pole index for POLE; ignored by other roles. This index belongs to this copied solve problem, not a persistent geometry or PMI identity. */
  readonly poleIndex: number;
  /** Zero or one; selects a shared coordinate instead of parameter. */
  readonly hasParameterIndex: boolean;
  /** Problem-local shared coordinate index when its flag is one. */
  readonly parameterIndex: number;
  /** Zero or one; selects a retained interval on entity_index. */
  readonly hasSpanIndex: boolean;
  /** Problem-local span index when its flag is one. */
  readonly spanIndex: number;
}

/** One shared curve coordinate. References use the same entity and selector. Only CURVE_PARAMETER and SEGMENT_DISTANCE are supported. Referencing a coordinate multiple times creates one numerical unknown. Its lock does not lock its root. Control and offset domains remain effective; a segment distance is bounded by the solved segment length. Full periodic curves retain their winding. */
export interface SketchCurveParameter {
  /** Owner in the copied entity array. */
  readonly entityIndex?: number;
  readonly selector?: SketchRole;
  /** Initial coordinate in the selected root chart. */
  readonly value?: number;
  /** Zero or one; one removes this coordinate from the unknown vector. */
  readonly isFixed?: boolean;
  /** Zero or one; explicit increasing finite bounds when one. */
  readonly hasInterval?: boolean;
  /** Bounds in the same chart, including endpoints; ignored when flag is zero. */
  readonly interval?: readonly number[];
}

/** Retained interval without copied root geometry or independent controls. Both boundary contacts belong to entity_index and cannot reference another span. Segment boundaries use SEGMENT_DISTANCE; other roots use CURVE_PARAMETER. Start/end roles resolve live boundaries. Literal parameter contacts retain the root chart. Derivative joins use local units and the exact traversal side at knots. Finite-span support tangency and curved-span length are not supported. */
export interface SketchCurveSpan {
  /** Owner in the copied entity array. */
  readonly entityIndex?: number;
  readonly first?: SketchContact;
  readonly last?: SketchContact;
  /** Nonzero root parameter change per local parameter change. */
  readonly parameterScale?: number;
}

/** Descriptor of one copied parameter block, in model units and radians. Blocks partition the parameter buffer in entity order without gaps or overlaps. Analytic layouts: point x,y; segment x0,y0,x1,y1; circle cx,cy,r; arc cx,cy,r,start,end; ellipse/hyperbola cx,cy,major,minor,rotation; elliptic arc adds start,end; parabola vertexX,vertexY,focal,rotation. Bezier and B-spline layouts: pole X,Y pairs, then stored weights when has_weights is one. That flag describes explicit weight storage, including equal weights. Bezier degree is pole_count minus one and its domain is [0,1]. B-spline basis ranges partition the distinct knot and multiplicity buffers in entity order. Offset blocks contain distance followed by an immutable basis snapshot: seven analytic scalars (the complete native analytic block) or control X,Y pairs and stored weights. Only the distance is a numerical unknown; following locks retain basis metadata. Control and knot fields describe the offset basis, not editable offset poles. Basis structure and offset basis values remain fixed throughout solving. */
export interface SketchEntity {
  readonly kind: SketchGeometry;
  /** Zero-based start in the shared parameter and lock buffers. */
  readonly parameterOffset: number;
  /** Exact scalar count of this block. */
  readonly parameterCount: number;
  /** Control count; zero for analytic geometry. */
  readonly poleCount?: number;
  /** Zero or one for stored weights; zero for analytic geometry. */
  readonly hasWeights?: boolean;
  /** B-spline degree; zero for other kinds. */
  readonly degree?: number;
  /** Start in the shared knot and multiplicity buffers. */
  readonly knotOffset?: number;
  /** Distinct B-spline knot count; zero for other kinds. */
  readonly knotCount?: number;
  /** Zero or one for B-splines; zero for other kinds. */
  readonly isPeriodic?: boolean;
  /** Fixed low part of segment end X,Y in model units. Preserves native displacement lost in rounded endpoints. Also used by an offset's segment basis; zero otherwise. */
  readonly segmentEndCorrection?: readonly number[];
  /** SEGMENT through BSPLINE for OFFSET; POINT otherwise. */
  readonly offsetBasisKind?: SketchGeometry;
  /** Finite native interval start for OFFSET; zero otherwise. */
  readonly offsetFirstParameter?: number;
  /** Finite native interval end for OFFSET; one otherwise. */
  readonly offsetLastParameter?: number;
  /** Nonzero basis mapping scale for OFFSET; one otherwise. */
  readonly offsetParameterScale?: number;
  /** Native anchor for OFFSET; zero otherwise. */
  readonly offsetParameterOrigin?: number;
  /** Basis anchor for OFFSET; zero otherwise. Basis parameter = this anchor + (native parameter - offset_parameter_origin) * offset_parameter_scale. Segment basis parameters are fractions; analytic conics and controls keep their captured chart. */
  readonly offsetBasisParameterOrigin?: number;
}

/** Unsatisfied equation evidence, not a proven minimal conflict set. */
export interface SketchResidual {
  /** Index in the constraint array given to create. */
  readonly constraintIndex: number;
  /** Largest residual of this constraint. */
  readonly maximum: number;
}

/** Explicit numerical policy; initialize with cgl_sketch_solver_options_init(). */
export interface SketchSolverOptions {
  /** Characteristic length of the sketch in model units. Default 1.0. */
  readonly lengthScale?: number;
  /** Convergence tolerance on constraint residuals. Default 1e-8. */
  readonly tolerance?: number;
  /** Geometric degeneracy tolerance in model units. Default 1e-9. */
  readonly geometryTolerance?: number;
  /** Tolerance for rank decisions. Default 1e-10. */
  readonly rankTolerance?: number;
  /** Optional total budget; zero uses convergence and cancellation. */
  readonly maxIterations?: number;
  /** Optional dense variable budget; zero uses native index bounds. */
  readonly maxVariables?: number;
  /** Optional scalar equation budget; zero uses native index bounds. */
  readonly maxEquations?: number;
}

/** Algorithm outcome; success alone does not mean constraints are satisfied. */
export interface SketchSolverReport {
  /** Algorithm outcome. */
  readonly state: SketchSolverState;
  /** Iterations used so far. */
  readonly iterations: number;
  /** Numerical unknowns. */
  readonly variables: number;
  /** Rank of the constraint system. */
  readonly rank: number;
  /** Unknowns left free by the constraints. */
  readonly degreesOfFreedom: number;
  /** Entities in the session. */
  readonly entityCount: number;
  /** Unsatisfied constraints, as returned by cgl_sketch_solver_residuals. */
  readonly residualCount: number;
  /** UINT32_MAX when no offending constraint is known. */
  readonly invalidConstraintIndex: number;
  /** Shared curve coordinates in the session. */
  readonly curveParameterCount: number;
  /** Retained intervals in the session. */
  readonly curveSpanCount: number;
  /** UINT32_MAX when no offending shared coordinate is known. */
  readonly invalidParameterIndex: number;
  /** UINT32_MAX when no offending span is known. */
  readonly invalidSpanIndex: number;
  /** Largest constraint residual. */
  readonly maximumResidual: number;
}

/** Copied values for a solid's scalar state. */
export interface SolidView {
  /** Number of shell entries in the solid. */
  readonly shellCount: number;
}

/** Durable supplemental identity; independent of runtime store registration and dense IDs. */
export interface SupplementalKey {
  /** GUID of the store schema that owns the item. */
  readonly storeType: GraphGuid;
  /** Logical collection GUID. */
  readonly store: GraphGuid;
  /** Creating writer GUID. */
  readonly allocation: GraphGuid;
  /** Item kind within the store schema; nonzero unless the whole key is zero. */
  readonly kind: number;
  /** Writer-local item counter; nonzero unless the whole key is zero. */
  readonly counter: number;
}

/** Versioned create-info struct for surface approximation. */
export interface SurfaceApproximatedInfo {
  readonly points: readonly Point3[];
  /** Number of point rows in U. */
  readonly uPointCount?: number;
  /** Number of point columns in V. */
  readonly vPointCount?: number;
  /** Minimum degree (>= 1). */
  readonly degreeMin?: number;
  /** Maximum degree. */
  readonly degreeMax?: number;
  /** Approximation tolerance in 3D. */
  readonly tolerance?: number;
}

/** Versioned create-info struct for Bezier surface construction. */
export interface SurfaceBezierCreateInfo {
  readonly poles: readonly Point3[];
  /** Number of poles in the U direction; must be >= 1. */
  readonly uPoleCount?: number;
  /** Number of poles in the V direction; must be >= 1. */
  readonly vPoleCount?: number;
  readonly weights?: Float64Array | readonly number[];
}

/** Complete fixed-size description of a Bezier surface definition. */
export interface SurfaceBezier {
  /** Polynomial degree in U. */
  readonly uDegree: number;
  /** Polynomial degree in V. */
  readonly vDegree: number;
  /** 0 for polynomial, 1 when rational in U or V. */
  readonly isRational: boolean;
  /** Number of pole rows in U. */
  readonly uPoleCount: number;
  /** Number of pole columns in V. */
  readonly vPoleCount: number;
}

/** Versioned create-info struct for a B-spline surface from boundary curves. */
export interface SurfaceBoundaryCurvesCreateInfo {
  readonly curves: readonly CurveId[];
  /** Filling style. */
  readonly style?: SurfaceFillingStyle;
}

/** Versioned create-info struct for B-spline surface construction. */
export interface SurfaceBsplineCreateInfo {
  readonly poles: readonly Point3[];
  /** Number of poles in the U direction. */
  readonly uPoleCount?: number;
  /** Number of poles in the V direction. */
  readonly vPoleCount?: number;
  readonly weights?: Float64Array | readonly number[];
  readonly uKnots: Float64Array | readonly number[];
  readonly uMultiplicities: Int32Array | readonly number[];
  readonly vKnots: Float64Array | readonly number[];
  readonly vMultiplicities: Int32Array | readonly number[];
  /** Polynomial degree in U; >= 1. */
  readonly uDegree?: number;
  /** Polynomial degree in V; >= 1. */
  readonly vDegree?: number;
  readonly isUPeriodic?: boolean;
  readonly isVPeriodic?: boolean;
}

/** Complete fixed-size description of a B-spline surface definition. */
export interface SurfaceBspline {
  /** Polynomial degree in U. */
  readonly uDegree: number;
  /** Polynomial degree in V. */
  readonly vDegree: number;
  /** 0 for polynomial, 1 when rational in U or V. */
  readonly isRational: boolean;
  /** 0 for non-periodic U, 1 for periodic U. */
  readonly isUPeriodic: boolean;
  /** 0 for non-periodic V, 1 for periodic V. */
  readonly isVPeriodic: boolean;
  /** Number of pole rows in U. */
  readonly uPoleCount: number;
  /** Number of pole columns in V. */
  readonly vPoleCount: number;
  /** Number of distinct U knots and multiplicities. */
  readonly uKnotCount: number;
  /** Number of distinct V knots and multiplicities. */
  readonly vKnotCount: number;
}

/** Versioned create-info struct for curve-grid surface construction. */
export interface SurfaceCurveGridCreateInfo {
  readonly uCurves: readonly CurveId[];
  readonly vCurves: readonly CurveId[];
  /** Intersection/network tolerance; > 0. */
  readonly tolerance?: number;
  /** Allows parallel computation. */
  readonly parallel?: boolean;
}

/** Point and first partial derivatives returned by surface D1 evaluation. */
export interface SurfaceD1Result {
  /** Point on the surface. */
  readonly point: Point3;
  /** First partial derivative with respect to U. */
  readonly du: Vector3;
  /** First partial derivative with respect to V. */
  readonly dv: Vector3;
}

/** Point and partial derivatives through order two from surface D2 evaluation. */
export interface SurfaceD2Result {
  /** Point on the surface. */
  readonly point: Point3;
  /** First partial derivative with respect to U. */
  readonly du: Vector3;
  /** First partial derivative with respect to V. */
  readonly dv: Vector3;
  /** Second partial derivative with respect to U twice. */
  readonly duu: Vector3;
  /** Second partial derivative with respect to V twice. */
  readonly dvv: Vector3;
  /** Mixed second partial derivative. */
  readonly duv: Vector3;
}

/** Versioned create-info for a surface of linear extrusion. */
export interface SurfaceExtrusionCreateInfo {
  /** Must be valid. */
  readonly basis?: CurveId;
  /** Extrusion direction (must be non-zero). */
  readonly direction?: Vector3;
}

/** Versioned create-info struct for Gordon surface construction. */
export interface SurfaceGordonCreateInfo {
  readonly profiles: readonly CurveId[];
  readonly guides: readonly CurveId[];
  /** Intersection/network tolerance; > 0. */
  readonly tolerance?: number;
  /** Allows parallel computation. */
  readonly parallel?: boolean;
}

declare const surfaceIdBrand: unique symbol;
/** Graph-local identity of a standalone surface. */
export type SurfaceId = number & { readonly [surfaceIdBrand]: "SurfaceId" };
/** The SurfaceId that names nothing. */
export const SurfaceIdInvalid = 4294967295 as SurfaceId;

/** Versioned create-info struct for surface interpolation. */
export interface SurfaceInterpolatedInfo {
  readonly points: readonly Point3[];
  /** Number of point rows in U. */
  readonly uPointCount?: number;
  /** Number of point columns in V. */
  readonly vPointCount?: number;
  /** Makes the result periodic in U. */
  readonly isUPeriodic?: boolean;
}

/** Versioned create-info for an offset surface. */
export interface SurfaceOffsetCreateInfo {
  /** Surface ID. Must be valid. */
  readonly basis?: SurfaceId;
  /** Signed offset distance along the surface normal. */
  readonly offset?: number;
}

/** Versioned input for cgl_surface_create_pipe. */
export interface SurfacePipeCreateInfo {
  /** Path curve ID; finite. */
  readonly path?: CurveId;
  /** Section curve ID, or CGL_CURVE_ID_INVALID for a circle. */
  readonly section?: CurveId;
  /** Circle radius when no section is given; finite and > 0. Default 1. */
  readonly radius?: number;
  /** Approximation tolerance for general pipes; finite and > 0. Default 1e-6. */
  readonly tolerance?: number;
  /** Required cgl_continuity_t of an approximated surface; C0 through CN. Default CGL_CONTINUITY_C1. */
  readonly continuity?: Continuity;
  /** Maximum approximation degree; 1 through 25. Default 11. */
  readonly maxDegree?: number;
  /** Maximum approximation spans; >= 1. Default 30. */
  readonly maxSegments?: number;
  /** Forbids rational results. Default false. */
  readonly polynomial?: boolean;
}

/** Result of cgl_surface_create_pipe. */
export interface SurfacePipeResult {
  /** New surface ID. */
  readonly surface: SurfaceId;
  /** Approximation error in model units; 0 for exact results. */
  readonly error: number;
}

/** Curve constraint on a supporting surface. */
export interface SurfacePlateCurveConstraint {
  /** Supporting surface in the graph. */
  readonly surface: SurfaceId;
  /** Bounded parametric curve in the graph. */
  readonly curve: Curve2dId;
  /** Contact order: 0 position (G0), 1 tangent (G1), 2 curvature (G2). Not a cgl_continuity_t value. */
  readonly continuity: number;
}

/** Versioned options for plate surface construction. */
export interface SurfacePlateOptions {
  readonly points?: readonly Point3[];
  readonly curves?: readonly CurveId[];
  readonly supportPoints?: readonly SurfacePlatePointConstraint[];
  readonly supportCurves?: readonly SurfacePlateCurveConstraint[];
  /** Normal-angle tolerance in radians; finite, > 0. Default 0.01. */
  readonly angularTolerance?: number;
  /** Curvature tolerance; finite, > 0. Default 0.1. */
  readonly curvatureTolerance?: number;
  /** Initial surface, or INVALID for automatic (default). */
  readonly initialSurface?: SurfaceId;
  /** Plate resolution degree; >= 3. Default 3. */
  readonly plateDegree?: number;
  /** Initial curve sampling count; >= 3. Default 10. */
  readonly pointsPerCurve?: number;
  /** Maximum refinement iterations; >= 1. Default 3. */
  readonly iterations?: number;
  /** Parameter-space tolerance; finite, > 0. Default 1e-5. */
  readonly tolerance2d?: number;
  /** Constraint distance tolerance; finite, > 0. Default 1e-4. */
  readonly tolerance?: number;
  /** Approximation tolerance; finite, > 0. Default 1e-4. */
  readonly approximationTolerance?: number;
  /** Maximum approximation patches; >= 1. Default 9. */
  readonly maxSegments?: number;
  /** Maximum approximation degree; 3 through 25. Default 8. */
  readonly maxDegree?: number;
  /** Reject unmet reported error tolerances. Default false. */
  readonly requireReportedTolerances?: boolean;
}

/** Point constraint on a supporting surface. */
export interface SurfacePlatePointConstraint {
  /** Supporting surface in the graph. */
  readonly surface: SurfaceId;
  /** Finite U parameter on the support. */
  readonly u: number;
  /** Finite V parameter on the support. */
  readonly v: number;
  /** Contact order: 0 position (G0), 1 tangent (G1), 2 curvature (G2). Not a cgl_continuity_t value. */
  readonly continuity: number;
}

/** Result of plate surface construction. */
export interface SurfacePlateResult {
  /** New graph-owned B-spline surface. */
  readonly surface: SurfaceId;
  /** Sampled G0 curve error on the plate, in model units. */
  readonly curveConstraintError: number;
  /** Sampled G1 curve error on the plate, in radians. */
  readonly curveAngleError: number;
  /** Sampled G2 curve error on the plate. */
  readonly curveCurvatureError: number;
  /** Plate-to-B-spline approximation error, in model units. */
  readonly approximationError: number;
  /** Approximation criterion error at constraint samples. */
  readonly criterionError: number;
}

/** Versioned create-info struct for point-grid surface construction. */
export interface SurfacePointGridCreateInfo {
  readonly points: readonly Point3[];
  /** Number of point rows in U; must be >= 2. */
  readonly uPointCount?: number;
  /** Number of point columns in V; must be >= 2. */
  readonly vPointCount?: number;
  /** Fitting mode. */
  readonly mode?: SurfacePointGridMode;
  /** Approximation minimum degree (>= 1). */
  readonly degreeMin?: number;
  /** Approximation maximum degree. */
  readonly degreeMax?: number;
  /** Used by interpolation mode. */
  readonly isUPeriodic?: boolean;
  /** Approximation tolerance in 3D. */
  readonly tolerance?: number;
}

/** Versioned create-info for a rectangular-trimmed surface. */
export interface SurfaceRectangularTrimmedCreateInfo {
  /** Surface ID. Must be valid. */
  readonly basis?: SurfaceId;
  /** First U bound in the basis surface. */
  readonly uFirst?: number;
  /** Last U bound. */
  readonly uLast?: number;
  /** First V bound. */
  readonly vFirst?: number;
  /** Last V bound. */
  readonly vLast?: number;
  /** 1 = same direction; -1 = reversed. */
  readonly uSense?: number;
  /** 1 = same direction; -1 = reversed. */
  readonly vSense?: number;
}

/** Versioned create-info for a surface of revolution. */
export interface SurfaceRevolutionCreateInfo {
  /** Must be valid. */
  readonly basis?: CurveId;
  /** Rotation axis. */
  readonly axis?: Axis1Placement;
}

/** Versioned input for cgl_surface_create_through_sections. */
export interface SurfaceSectionsCreateInfo {
  readonly curves: readonly CurveId[];
  /** Knot comparison tolerance; finite and >= 0. */
  readonly tolerance?: number;
}

/** Kinds of SurfaceSubject. */
export const SurfaceSubjectKind = {
  Surface: 1,
  Face: 2,
} as const;
export type SurfaceSubjectKind = (typeof SurfaceSubjectKind)[keyof typeof SurfaceSubjectKind];
/** The SurfaceSubject that names nothing. */
export const SurfaceSubjectInvalid: SurfaceSubject = { kind: 0 as SurfaceSubjectKind, index: 4294967295 };

/** Non-owning selector for a supplemental surface or a Face's supporting surface. */
export interface SurfaceSubject {
  /** Definition or Face selector kind. */
  readonly kind: SurfaceSubjectKind;
  /** Graph-local definition or Face index; UINT32_MAX is invalid. */
  readonly index: number;
}

/** One extremum between two surfaces. */
export interface SurfaceSurfaceExtremum {
  /** Point on the first surface. */
  readonly pointA: Point3;
  /** Point on the second surface. */
  readonly pointB: Point3;
  /** U parameter of point_a. */
  readonly uA: number;
  /** V parameter of point_a. */
  readonly vA: number;
  /** U parameter of point_b. */
  readonly uB: number;
  /** V parameter of point_b. */
  readonly vB: number;
  /** Distance between the two points; >= 0. */
  readonly distance: number;
}

/** Info for cgl_text_measure, cgl_text_make_faces, cgl_text_make_wires, and cgl_text_make_wires_tds. */
export interface TextInfo {
  /** Baseline frame; defaults to XOY. */
  readonly placement?: Axis2Placement;
  /** Required, non-empty UTF-8 string. */
  readonly utf8Text?: string;
  /** Family name (e.g. "Arial"). */
  readonly fontFamily?: string;
  /** Absolute path to a .ttf/.otf file. */
  readonly fontPath?: string;
  /** Style aspect; defaults to REGULAR. */
  readonly fontAspect?: TextFontAspect;
  /** Glyph size in model units; finite and > 0. No default; must be set. */
  readonly height?: number;
  /** Horizontal alignment; defaults to LEFT. */
  readonly horizontalAlign?: TextHalign;
  /** Vertical alignment; defaults to BASELINE. */
  readonly verticalAlign?: TextValign;
}

/** Formatted text metrics returned by cgl_text_measure. */
export interface TextMetrics {
  /** Formatted text width in model units. */
  readonly width: number;
  /** Formatted text height in model units. */
  readonly height: number;
  /** Formatted local bounding box left coordinate. */
  readonly left: number;
  /** Formatted local bounding box right coordinate. */
  readonly right: number;
  /** Formatted local bounding box bottom coordinate. */
  readonly bottom: number;
  /** Formatted local bounding box top coordinate. */
  readonly top: number;
  /** Font ascender in model units. */
  readonly ascender: number;
  /** Font descender in model units. */
  readonly descender: number;
  /** Baseline-to-baseline distance in model units. */
  readonly lineSpacing: number;
}

/** One intersection between an axis and a face under a graph root; a fixed copied row. */
export interface TopoAxisHit {
  /** Face definition node hit by the axis. */
  readonly face: NodeId;
  /** 3D hit point. */
  readonly point: Point3;
  /** Surface parameters on face. */
  readonly uv: Point2;
  /** Signed axis parameter from the axis location. */
  readonly parameter: number;
  /** Oriented face normal when has_normal != 0. */
  readonly normal: Direction3;
  /** True when normal is valid, 0 otherwise. */
  readonly hasNormal: boolean;
  /** Face-state classification for the hit. */
  readonly location: TopoPointClass;
}

/** Configuration for cgl_topo_defeature_tds. */
export interface TopoDefeatureOptions {
  /** Solid, compsolid, shell, or compound root. */
  readonly root?: NodeId;
  /** Feature topology selections. */
  readonly selections: readonly NodeId[];
  /** 0 = native pool default, 1 = serial. Default 1. */
  readonly maxThreads?: number;
}

/** Options shared by the pair and point distance batches. */
export interface TopoDistanceOptions {
  /** Rejects candidates by bounding box. Default true. */
  readonly useBoundingBoxes?: boolean;
  /** Detects zero distance inside a solid. Default true. */
  readonly useSolidContainment?: boolean;
  /** Supports within it of the best are counted; <= 0 or non-finite uses the default tolerance. */
  readonly solutionTolerance?: number;
  /** Default CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT. */
  readonly source?: TopoGeometrySource;
  /** 0 or 1 runs serially. */
  readonly maxThreads?: number;
}

/** One pair-distance request: two placed graph nodes of the same graph. */
export interface TopoDistanceRequest {
  /** Active node of the graph. */
  readonly first: NodeId;
  /** Active node of the graph; may equal first. */
  readonly second: NodeId;
  /** Placement of first. */
  readonly firstPlacement: Transform3;
  /** Placement of second. */
  readonly secondPlacement: Transform3;
}

/** One closest support, nested in the distance rows. Unversioned fixed POD. */
export interface TopoDistanceSupport {
  /** Closest point in global coordinates. */
  readonly point: Point3;
  /** Definition node carrying the support, same graph. */
  readonly node: NodeId;
  /** Entity kind of node. */
  readonly kind: TopoSupportKind;
  /** Geometry representation used. */
  readonly source: TopoSupportSource;
  /** Edge parameter; valid when has_parameter. */
  readonly parameter: number;
  /** Face U; valid when has_uv. */
  readonly u: number;
  /** Face V; valid when has_uv. */
  readonly v: number;
  /** True when parameter is valid. */
  readonly hasParameter: boolean;
  /** True when u and v are valid. */
  readonly hasUv: boolean;
  /** One-based segment or triangle index; 0 when exact. */
  readonly meshElement: number;
  /** Padding; 0. */
  readonly reserved: number;
}

/** Configuration for cgl_topo_draft_faces_tds. */
export interface TopoDraftFacesOptions {
  /** Shape root to draft. */
  readonly root?: NodeId;
  /** Selected Face NodeIds. */
  readonly faces: readonly NodeId[];
  /** Direction that defines material side. Default +Z. */
  readonly pullDirection?: Direction3;
  /** Point on the neutral plane. Default origin. */
  readonly neutralPoint?: Point3;
  /** Neutral plane normal. Default +Z. */
  readonly neutralNormal?: Direction3;
  /** Draft angle in radians. Default CGL_ANGLE_5_DEG_RAD (5 degrees). */
  readonly angle?: number;
  /** Draft side: 1 = inside, 0 = outside. Default 1. */
  readonly keepInside?: number;
}

/** Configuration for cgl_topo_blend_edges, cgl_topo_blend_edges_tds and cgl_topo_fillet_tds. */
export interface TopoEdgeBlendOptions {
  /** Shape root to modify. */
  readonly root?: NodeId;
  /** Selected Edge NodeIds. */
  readonly edges: readonly NodeId[];
  readonly chamferFaces: readonly NodeId[];
  /** Fillet radius in model units; used when chamfer_mode is 0. Default 1.0. */
  readonly radius?: number;
  /** 1 = chamfer, 0 = fillet. Default false. */
  readonly chamferMode?: boolean;
  /** First chamfer distance in model units; used when chamfer_mode is 1. Default 0.0. */
  readonly chamferDist1?: number;
  /** Second chamfer distance in model units; used when chamfer_mode is 1. Default 0.0. */
  readonly chamferDist2?: number;
}

/** One exact edge use inside a solid definition; a fixed copied row. */
export interface TopoEdgeUse {
  /** Selected edge definition. */
  readonly edge: NodeId;
  /** Exact support face definition. */
  readonly face: NodeId;
  /** Exact structural coedge definition. */
  readonly coedge: NodeId;
  /** Incoming shell use in the solid. */
  readonly shellRef: RefId;
  /** Incoming face use in that shell. */
  readonly faceRef: RefId;
  /** Owned boundary loop in that face. */
  readonly loop: NodeId;
  /** Composed face orientation. */
  readonly faceOrientation: Orientation;
  /** Composed edge orientation, including its face. */
  readonly edgeOrientation: Orientation;
}

/** Options for cgl_topo_edges_to_wires. */
export interface TopoEdgesToWiresOptions {
  /** Unique unordered Edge node IDs. */
  readonly edges: readonly NodeId[];
  /** When false, reject non-closed output wires. Default true. */
  readonly allowOpen?: boolean;
}

/** Configuration for direct or recursive occurrence-sensitive exploration. */
export interface TopoExploreInfo {
  /** Children or parents. Default children. */
  readonly direction?: TopoExploreDirection;
  /** Direct or recursive. Default recursive. */
  readonly mode?: TopoExploreMode;
  /** Emitted kinds; zero (default) means all. */
  readonly targetKindMask?: readonly NodeKind[];
  /** Kinds whose descendants are skipped. Default 0 (none). */
  readonly pruneKindMask?: readonly NodeKind[];
  /** Emit matching pruned nodes when true. Default false. */
  readonly emitPruned?: boolean;
  /** Consider the depth-zero root for emission. Default false. */
  readonly includeRoot?: boolean;
  /** Maximum emitted depth; zero (default) is unlimited in recursive mode; direct mode stops at depth one. */
  readonly maxDepth?: number;
  /** Compose local placements when true. Default true. */
  readonly accumulateTransform?: boolean;
  /** Compose orientations when true. Default true. */
  readonly accumulateOrientation?: boolean;
  /** Explicit depth-zero transform. Default identity. */
  readonly startTransform?: Transform3;
  /** Explicit depth-zero orientation. Default forward. */
  readonly startOrientation?: Orientation;
}

/** Options for cgl_topo_face_chamfer_2d_tds. */
export interface TopoFaceChamfer2dOptions {
  /** Source planar Face node ID. */
  readonly face?: NodeId;
  /** Optional Vertex node IDs. */
  readonly vertices?: readonly NodeId[];
  /** Distance from corner along the first adjacent edge, in model units. Default 1.0. */
  readonly distance1?: number;
  /** Distance from corner along the second adjacent edge, in model units. Default 1.0. */
  readonly distance2?: number;
}

/** The trace of an intersection on one operand face, as a face curve. Fixed unversioned row. */
export interface TopoFaceIntersectionBranch {
  /** 0 for the first face, 1 for the second. */
  readonly operand: number;
  /** Periodic sheet of the first surface parameter. */
  readonly uSheet: number;
  /** Periodic sheet of the second surface parameter. */
  readonly vSheet: number;
  /** Direction of the branch relative to its segment. */
  readonly orientation: Orientation;
  /** Face curve, a graph-local ID. */
  readonly curve: Curve2dId;
  /** First curve parameter. */
  readonly first: number;
  /** Last curve parameter. */
  readonly last: number;
  /** Parameter-space tolerance. */
  readonly tolerance: number;
  /** IN, or ON when the branch lies on a face boundary. */
  readonly boundaryState: TopoPointClass;
  /** Boundary use for an ON branch, else invalid. */
  readonly boundaryCoedge: NodeId;
}

/** Options for cgl_topo_intersect_faces. Tolerances are in model units. */
export interface TopoFaceIntersectionOptions {
  /** Positive 3D tolerance of resulting curves. Default 1e-7. */
  readonly arcTolerance?: number;
  /** Positive tolerance below which faces count as tangent. Default 1e-7. */
  readonly tangentTolerance?: number;
  /** Positive tolerance in surface parameters. Default 1e-9. */
  readonly parameterTolerance?: number;
  /** Positive tolerance of approximated curves. Default 1e-6. */
  readonly approximationTolerance?: number;
  /** Allow analytic surface intersection. Default true. */
  readonly useGeometricIntersection?: boolean;
  /** Approximate curves with no analytic form. Default true. */
  readonly approximate?: boolean;
  /** Keep contacts that lie on a face boundary. Default false. */
  readonly keepBoundaryContacts?: boolean;
  /** Padding; 0. */
  readonly reserved?: number;
}

/** Summary of one cgl_topo_intersect_faces call. */
export interface TopoFaceIntersectionResult {
  /** Completeness of the result. */
  readonly completion: TopoFaceIntersectionCompletion;
  /** Padding; 0. */
  readonly reserved: number;
  /** Entries of the vertex list. */
  readonly vertexCount: bigint;
  /** Entries of the branch list. */
  readonly branchCount: bigint;
  /** Entries of the segment list. */
  readonly segmentCount: bigint;
}

/** One intersection curve. Indices refer to the vertex and branch lists; -1 means none. Fixed unversioned row. */
export interface TopoFaceIntersectionSegment {
  /** 3D curve in the root's coordinates, a graph-local ID. */
  readonly curve: CurveId;
  /** First curve parameter. */
  readonly first: number;
  /** Last curve parameter. */
  readonly last: number;
  /** 3D tolerance. */
  readonly tolerance: number;
  /** Vertex at first, or -1. */
  readonly firstVertex: bigint;
  /** Vertex at last, or -1. */
  readonly lastVertex: bigint;
  /** Branch on the first face, or -1. */
  readonly firstBranch: bigint;
  /** Branch on the second face, or -1. */
  readonly secondBranch: bigint;
  /** Parameters where the curve crosses a face boundary. */
  readonly splitCount: bigint;
}

/** A point where intersection segments end. Fixed unversioned row. */
export interface TopoFaceIntersectionVertex {
  /** Position in the root's coordinates. */
  readonly point: Point3;
  /** Position tolerance. */
  readonly tolerance: number;
}

/** Configuration for cgl_topo_face_to_arcs_tds. */
export interface TopoFaceToArcsOptions {
  /** Face or closed planar Wire to convert. */
  readonly source?: NodeId;
  /** Arc/segment approximation angular tolerance in radians. Default 1.0e-3. */
  readonly angularTolerance?: number;
}

/** A detection that contains another, for example a stepped hole made of simpler holes. */
export interface TopoFeatureComposition {
  /** Index into the detection list of the containing feature. */
  readonly parentDetection: bigint;
  /** Index into the detection list of the contained feature. */
  readonly childDetection: bigint;
}

/** One detected feature. A target node can carry several detections when different kinds match it independently. */
export interface TopoFeatureDetection {
  /** Matched feature kind. */
  readonly kind: TopoFeatureKind;
  /** Padding; 0. */
  readonly reserved: number;
  /** Node of the searched graph the feature anchors on. */
  readonly targetNode: NodeId;
  /** Classified nodes of the feature, anchor included. */
  readonly featureNodeCount: bigint;
  /** Faces among them; read with cgl_topo_feature_detection_faces. */
  readonly faceCount: bigint;
}

/** Options for cgl_topo_feature_recognize. */
export interface TopoFeatureOptions {
  /** Positive finite length tolerance in model units. Default 1e-7. */
  readonly linearTolerance?: number;
  /** Kinds to register Duplicates are accepted. */
  readonly kinds?: readonly TopoFeatureKind[];
}

/** Report of one cgl_topo_feature_recognize call. Fields are meaningful only after the call returns success. */
export interface TopoFeatureReport {
  /** Outcome. Unavailable and incomplete are results, not call failures. */
  readonly status: TopoFeatureStatus;
  /** Bit set of CGL_TOPO_FEATURE_DIAG_* findings. */
  readonly diagnostics: number;
  /** Kinds registered in the catalog; zero when it is missing. */
  readonly catalogKindCount: bigint;
  /** Detections; read with cgl_topo_feature_detections. */
  readonly detectionCount: bigint;
  /** Parent and child detection pairs; read with cgl_topo_feature_compositions. */
  readonly compositionCount: bigint;
}

/** Configuration for cgl_topo_make_filling_tds. */
export interface TopoFillingOptions {
  /** Ordered boundary Edge NodeIds. */
  readonly edges: readonly NodeId[];
  /** Boundary continuity. Default C0. */
  readonly continuity?: TopoFillingContinuity;
  /** Energy criterion degree. Default 3. */
  readonly degree?: number;
  /** Discretisation points per curve. Default 15. */
  readonly pointCountOnCurve?: number;
  /** Solver iterations. Default 2. */
  readonly iterationCount?: number;
  /** Improve elongated surface handling. Default false. */
  readonly anisotropic?: boolean;
  /** 2D constraint tolerance. Default 1.0e-5. */
  readonly tolerance2d?: number;
  /** 3D constraint tolerance. Default 1.0e-4. */
  readonly tolerance3d?: number;
  /** Angular constraint tolerance. Default 1.0e-2. */
  readonly angularTolerance?: number;
  /** Curvature constraint tolerance. Default 1.0e-1. */
  readonly curvatureTolerance?: number;
  /** Maximum approximation degree. Default 8. */
  readonly maxDegree?: number;
  /** Maximum approximation segments. Default 9. */
  readonly maxSegments?: number;
}

/** Edge constraint for cgl_topo_make_filling_patch_tds. */
export interface TopoFillingPatchEdge {
  /** Boundary or free Edge constraint. */
  readonly edge: NodeId;
  /** Optional support Face; use invalid NodeId for none. */
  readonly supportFace: NodeId;
  /** C0/G1/G2 constraint. */
  readonly continuity: TopoFillingContinuity;
  /** 0 = not a boundary, 1 = bounds the output face. */
  readonly isBoundary: boolean;
}

/** Configuration for cgl_topo_make_filling_patch_tds. */
export interface TopoFillingPatchOptions {
  /** Edge constraints. */
  readonly edges: readonly TopoFillingPatchEdge[];
  /** Optional point constraints. */
  readonly points?: readonly Point3[];
  /** Energy criterion degree. Default 3. */
  readonly degree?: number;
  /** Discretisation points per curve. Default 15. */
  readonly pointCountOnCurve?: number;
  /** Solver iterations. Default 2. */
  readonly iterationCount?: number;
  /** Improve elongated surface handling. Default false. */
  readonly anisotropic?: boolean;
  /** 2D constraint tolerance. Default 1.0e-5. */
  readonly tolerance2d?: number;
  /** 3D constraint tolerance. Default 1.0e-4. */
  readonly tolerance3d?: number;
  /** Angular constraint tolerance. Default 1.0e-2. */
  readonly angularTolerance?: number;
  /** Curvature constraint tolerance. Default 1.0e-1. */
  readonly curvatureTolerance?: number;
  /** Maximum approximation degree. Default 8. */
  readonly maxDegree?: number;
  /** Maximum approximation segments. Default 9. */
  readonly maxSegments?: number;
}

/** Options for cgl_topo_fuse_edges. */
export interface TopoFuseEdgesOptions {
  /** Positive finite support and concatenation tolerance in model units. Default 1e-7. */
  readonly tolerance?: number;
  /** Fuse tangent-continuous spline segments into one spline. Default true. */
  readonly concatBsplines?: boolean;
  /** Audit the graph structure after each committed fusion. Default true. */
  readonly validateResult?: boolean;
  /** Edge IDs. */
  readonly includeEdges?: readonly NodeId[];
  /** Edge IDs. */
  readonly avoidEdges?: readonly NodeId[];
}

/** Report of one cgl_topo_fuse_edges call. Counts describe the run; the lists are read with the copy functions below until the next fusion call. */
export interface TopoFuseEdgesResult {
  /** 0 when a chain edit was refused part-way; the graph can keep that partial edit. */
  readonly isDone: boolean;
  /** Edge chains found by topology. */
  readonly topologyCandidates: number;
  /** Chains that also share one geometric support. */
  readonly geometryCandidates: number;
  /** Padding; 0. */
  readonly reserved: number;
  /** Layer attributes left unassigned on merged edges. */
  readonly attributeConflicts: bigint;
  /** Edges created, one per fused chain. */
  readonly fusedEdgeCount: bigint;
  /** Chains left unchanged. */
  readonly rejectedChainCount: bigint;
  /** Issues found after a fusion was committed. */
  readonly postCommitFailureCount: bigint;
}

/** One post-commit issue. Unversioned; layout follows cgl_topo_fuse_edges_result_t. */
export interface TopoFusePostCommitFailure {
  /** Fused edge the issue belongs to. */
  readonly edge: NodeId;
  /** Kind of issue. */
  readonly issue: TopoFusePostCommitIssue;
}

/** One rejected chain. Unversioned; layout follows cgl_topo_fuse_edges_result_t. Node IDs name entities at fusion time. */
export interface TopoFuseRejectedChain {
  /** Why the chain stayed unfused. */
  readonly reason: TopoFuseRejectionReason;
  /** Edges in the chain; read with cgl_topo_fuse_edges_chain_edges. */
  readonly edgeCount: number;
  /** Faces using the chain. */
  readonly faceCount: number;
  /** Padding; 0. */
  readonly reserved: number;
  /** First edge of the chain, or invalid when empty. */
  readonly firstEdge: NodeId;
}

/** Configuration for cgl_topo_make_hlr_projection_tds. */
export interface TopoHlrOptions {
  /** Shape root to project. */
  readonly root?: NodeId;
  /** Camera-like projection frame. */
  readonly projectionFrame?: Axis3Placement;
  /** Perspective focus distance in model units; <= 0 selects parallel projection. */
  readonly focus?: number;
  /** Include hidden categories. Default true. */
  readonly includeHidden?: boolean;
  /** Include smooth and seam categories. Default true. */
  readonly includeSmooth?: boolean;
  /** Include outline categories. Default true. */
  readonly includeOutline?: boolean;
  /** HLR algorithm. Default CGL_TOPO_HLR_MODE_BREP. */
  readonly mode?: TopoHlrMode;
}

/** Result roots produced by cgl_topo_make_hlr_projection_tds. */
export interface TopoHlrResult {
  readonly graph: Graph;
  /** Visible hard/sharp edge compound root. */
  readonly visibleSharp: NodeId;
  /** Visible smooth tangent edge compound root. */
  readonly visibleSmooth: NodeId;
  /** Visible seam edge compound root. */
  readonly visibleSeam: NodeId;
  /** Visible outline edge compound root. */
  readonly visibleOutline: NodeId;
  /** Hidden hard/sharp edge compound root. */
  readonly hiddenSharp: NodeId;
  /** Hidden smooth tangent edge compound root. */
  readonly hiddenSmooth: NodeId;
  /** Hidden seam edge compound root. */
  readonly hiddenSeam: NodeId;
  /** Hidden outline edge compound root. */
  readonly hiddenOutline: NodeId;
}

/** Configuration for cgl_topo_hlr_spans. */
export interface TopoHlrSpanOptions {
  /** Active node whose edges and faces are used. */
  readonly root?: NodeId;
  /** Direction from the model to the observer; nonzero. Default +Z. */
  readonly towardsObserver?: Direction3;
  /** Depth tolerance in model units; finite and positive. Default 1.0e-7. */
  readonly linearTolerance?: number;
  /** Omit internal edges between faces on the same surface. Default false. */
  readonly ignoreSameDomain?: boolean;
}

/** One parameter interval of a source edge with a single visibility. */
export interface TopoHlrSpan {
  /** Edge definition the span belongs to. */
  readonly edge: NodeId;
  /** Maps the edge definition frame to the root frame. */
  readonly placement: Transform3;
  /** First parameter on the edge curve; less than last. */
  readonly first: number;
  /** Last parameter on the edge curve. */
  readonly last: number;
  /** Visibility between first and last. */
  readonly visibility: TopoHlrVisibility;
}

/** Info for cgl_topo_make_compound. */
export interface TopoMakeCompoundInfo {
  /** Ordered span of (child, orientation) pairs. */
  readonly children: readonly OrientedNode[];
}

/** Info for cgl_topo_make_compsolid. */
export interface TopoMakeCompsolidInfo {
  /** Ordered span of (solid, orientation) pairs. */
  readonly solids: readonly OrientedNode[];
}

/** Info for cgl_topo_make_edge. */
export interface TopoMakeEdgeInfo {
  /** Start vertex node ID. */
  readonly startVertex?: NodeId;
  /** End vertex node ID. */
  readonly endVertex?: NodeId;
  /** Graph-local 3D-curve ID. Use CGL_CURVE_ID_INVALID for degenerate edge. */
  readonly curve?: CurveId;
  /** First parameter on curve. Default 0.0. */
  readonly first?: number;
  /** Last parameter on curve; at least first. Default 0.0. */
  readonly last?: number;
  /** Edge tolerance in model units; non-negative. Default 0.0. */
  readonly tolerance?: number;
}

/** Options for cgl_topo_make_face_from_wires_auto. */
export interface TopoMakeFaceFromWiresAutoOptions {
  /** Graph-local surface ID. Must be valid (not CGL_SURFACE_ID_INVALID ). */
  readonly surface?: SurfaceId;
  /** Candidate boundary wires. */
  readonly wires: readonly NodeId[];
}

/** Info for cgl_topo_make_face. */
export interface TopoMakeFaceInfo {
  /** Graph-local surface ID. Must be valid (not CGL_SURFACE_ID_INVALID ). */
  readonly surface?: SurfaceId;
  /** Outer wire node ID, or CGL_NODE_ID_INVALID. */
  readonly outerWire?: NodeId;
  /** Optional span of inner wire NodeIds. */
  readonly innerWires?: readonly NodeId[];
}

/** Info for cgl_topo_make_product. */
export interface TopoMakeProductInfo {
  /** Topology root node, or CGL_NODE_ID_INVALID for an empty product. */
  readonly root?: NodeId;
  /** Placement of the root, or identity. */
  readonly placement?: Transform3;
}

/** Info for cgl_topo_make_shell. */
export interface TopoMakeShellInfo {
  /** Ordered span of (face, orientation) pairs. */
  readonly faces: readonly OrientedNode[];
  /** Ignored; query closure with cgl_topo_shell_is_closed. */
  readonly isClosed?: boolean;
}

/** Info for cgl_topo_make_solid. */
export interface TopoMakeSolidInfo {
  /** Ordered span of (shell, orientation) pairs. */
  readonly shells: readonly OrientedNode[];
}

/** Info for cgl_topo_make_vertex. */
export interface TopoMakeVertexInfo {
  /** Point position in model units. */
  readonly point?: Point3;
  /** Vertex tolerance in model units; non-negative. Default 0.0. */
  readonly tolerance?: number;
}

/** Info for cgl_topo_make_wire. */
export interface TopoMakeWireInfo {
  /** Ordered span of (edge, orientation) pairs. */
  readonly edges: readonly OrientedNode[];
}

/** Configuration for cgl_topo_make_offset_features_tds. */
export interface TopoOffsetFeaturesOptions {
  /** Shape root to offset. */
  readonly root?: NodeId;
  /** Feature topology selections. */
  readonly selections: readonly NodeId[];
  /** Offset for unselected faces, in model units. Default 0.0. */
  readonly baseOffset?: number;
  /** Offset for selected faces, in model units. Default 1.0. */
  readonly selectionOffset?: number;
  /** Construction tolerance in model units. Default 1.0e-3. */
  readonly tolerance?: number;
  /** Edge join style. Default CGL_OFFSET_JOIN_ARC. */
  readonly join?: OffsetJoinType;
  /** Intersect generated parallels. Default false. */
  readonly intersection?: boolean;
  /** Request self-intersection handling. Default false. */
  readonly selfIntersection?: boolean;
  /** Remove internal result edges. Default false. */
  readonly removeInternalEdges?: boolean;
}

/** One result row of cgl_topo_pair_distances. */
export interface TopoPairDistanceRow {
  /** Outcome of this request. */
  readonly status: Status;
  /** True when a closest pair was found. */
  readonly hasDistance: boolean;
  /** Completion quality. */
  readonly completion: TopoDistanceCompletion;
  /** True when a common volume was proved. */
  readonly hasSolidIntersection: boolean;
  /** Minimum distance in model units. */
  readonly distance: number;
  /** Best support on the first side. */
  readonly first: TopoDistanceSupport;
  /** Best support on the second side. */
  readonly second: TopoDistanceSupport;
  /** Pairs within the solution tolerance. */
  readonly solutionCount: bigint;
  /** Pairs evaluated by the distance algorithm. */
  readonly processedCount: bigint;
  /** Pairs rejected by bounding box. */
  readonly rejectedCount: bigint;
  /** Pairs skipped (missing geometry etc.). */
  readonly skippedCount: bigint;
  /** Skipped pairs with unbounded domain. */
  readonly unboundedRejectedCount: bigint;
  /** Failed distance-algorithm attempts. */
  readonly kernelFailedCount: bigint;
  /** Undecided solid containment checks. */
  readonly containmentIndeterminateCount: bigint;
  readonly slotFailed: boolean;
  /** Padding; 0. */
  readonly reserved: number;
}

/** One result row of cgl_topo_point_distances. */
export interface TopoPointDistanceRow {
  /** Outcome of this point. */
  readonly status: Status;
  /** True when a closest support was found. */
  readonly hasDistance: boolean;
  /** Completion quality. */
  readonly completion: TopoDistanceCompletion;
  readonly slotFailed: boolean;
  /** Minimum distance in model units. */
  readonly distance: number;
  /** Best support on the queried node. */
  readonly support: TopoDistanceSupport;
  /** Supports within the solution tolerance. */
  readonly solutionCount: bigint;
  /** Supports evaluated by the distance algorithm. */
  readonly processedCount: bigint;
  /** Supports rejected by bounding box. */
  readonly rejectedCount: bigint;
  /** Supports skipped (missing geometry etc.). */
  readonly skippedCount: bigint;
  /** Skipped supports with unbounded domain. */
  readonly unboundedRejectedCount: bigint;
  /** Failed distance-algorithm attempts. */
  readonly kernelFailedCount: bigint;
}

/** Configuration for cgl_topo_project_on_face_tds. */
export interface TopoProjectOnFaceOptions {
  /** Edge or wire to project. */
  readonly source?: NodeId;
  /** Target Face NodeId. */
  readonly face?: NodeId;
  /** 3D approximation tolerance. Default 1.0e-4. */
  readonly tolerance3d?: number;
  /** 2D approximation tolerance. Default 1.0e-8. */
  readonly tolerance2d?: number;
  /** Maximum approximation degree. Default 14. */
  readonly maxDegree?: number;
  /** Maximum approximation segments. Default 16. */
  readonly maxSegments?: number;
  /** Max source-to-target distance in model units. Negative disables the limit. Default -1.0. */
  readonly maxDistance?: number;
  /** Trim projections to face boundaries. Default true. */
  readonly limitToFace?: boolean;
  /** Build 3D projected curves. Default true. */
  readonly compute3d?: boolean;
}

/** Copied data of one reference, read by cgl_topo_ref_view. */
export interface TopoRefView {
  /** The queried reference. */
  readonly ref: RefId;
  /** Owning parent node, or invalid when removed. */
  readonly parent: NodeId;
  /** Referenced child definition, or invalid when removed. */
  readonly child: NodeId;
  /** Reference kind. */
  readonly kind: RefKind;
  /** Orientation carried by the reference. */
  readonly orientation: Orientation;
  /** True if this kind carries a local placement. */
  readonly hasLocation: boolean;
  /** Local placement; identity when has_location is 0. */
  readonly location: Transform3;
  /** Authored visibility of this reference; 0 when removed. */
  readonly isVisible: boolean;
  /** True if the reference was removed from its parent. */
  readonly isRemoved: boolean;
}

/** One immediate semantic neighbour returned by relation traversal. */
export interface TopoRelated {
  /** Related direct node ID. */
  readonly node: NodeId;
  /** Semantic relation to the source node. */
  readonly relation: RelationKind;
}

/** Configuration for cgl_topo_sew. */
export interface TopoSewOptions {
  /** Edge-matching tolerance in model units. Default 1e-6. */
  readonly tolerance?: number;
  /** Lower bound for the merge tolerance in model units; 0 = auto. */
  readonly minTolerance?: number;
  /** Upper bound for the merge tolerance in model units; 0 = none. */
  readonly maxTolerance?: number;
  /** True to cut edges at T-vertex intersections. Default true. */
  readonly cutting?: boolean;
  /** True to allow >2 faces per edge. Default false. */
  readonly nonManifoldMode?: boolean;
  /** Worker threads; 0 = library default thread count, 1 = serial. Default 1. */
  readonly maxThreads?: number;
  /** True to run face analysis preprocessing. Default true. */
  readonly faceAnalysis?: boolean;
  /** True to include edges with 0 adjacent faces. Default false. */
  readonly floatingEdgesMode?: boolean;
  /** 1 = pair tolerance is tolerance plus both edge tolerances; 0 = tolerance only. Default false. */
  readonly localTolerancesMode?: boolean;
}

/** Diagnostic result from cgl_topo_sew. */
export interface TopoSewResult {
  /** Only when sewing had no failures or estimates. */
  readonly isDone: boolean;
  /** Free edges detected before sewing. */
  readonly freeEdgeCountBefore: number;
  /** Free edges remaining after sewing. */
  readonly freeEdgeCountAfter: number;
  /** Edge pairs successfully sewn. */
  readonly sewnEdgeCount: number;
  /** Edges shared by >2 faces. */
  readonly multipleEdgeCount: number;
  /** Degenerate edges detected or created. */
  readonly degeneratedEdgeCount: number;
  /** Small faces removed by face analysis. */
  readonly deletedFaceCount: number;
  /** Pairs rejected for exceeding max_tolerance. */
  readonly rejectedByToleranceCount: number;
  /** Edges whose 3D and 2D curve parameterizations could not be made consistent. */
  readonly sameParameterFailureCount: number;
  /** Measurements that failed or were only estimated. */
  readonly measurementFailureCount: number;
  /** Graph edits rejected during sewing. */
  readonly editFailureCount: number;
}

/** One direct topology transition returned by child or parent traversal. */
export interface TopoStep {
  /** Active node at the other end of the link. */
  readonly node: NodeId;
  /** Exact parent-owned ref, or invalid. */
  readonly ref: RefId;
  /** Child placement contributed by this link. */
  readonly localTransform: Transform3;
  /** Child orientation contributed by this link. */
  readonly orientation: Orientation;
  /** Reference-backed or structural link. */
  readonly linkKind: TopoLinkKind;
}

/** One occurrence-sensitive topology visit, a fixed row of cgl_topo_explorer_next_n. */
export interface TopoVisit {
  /** Current active node. */
  readonly node: NodeId;
  /** Adjacent node nearer the exploration root. */
  readonly predecessor: NodeId;
  /** Exact incoming ref, or invalid. */
  readonly ref: RefId;
  /** Number of traversed links from the root. */
  readonly depth: number;
  /** Incoming link representation. */
  readonly linkKind: TopoLinkKind;
  /** Explicit accumulated orientation. */
  readonly orientation: Orientation;
  /** Padding; 0. */
  readonly reserved: number;
  /** Explicit accumulated transform. */
  readonly transform: Transform3;
}

/** Options for cgl_topo_wire_chamfer_2d_tds. */
export interface TopoWireChamfer2dOptions {
  /** Source planar Wire node ID. */
  readonly wire?: NodeId;
  /** Optional Vertex node IDs. */
  readonly vertices?: readonly NodeId[];
  /** Distance from corner along the first adjacent edge, in model units. Default 1.0. */
  readonly distance1?: number;
  /** Distance from corner along the second adjacent edge, in model units. Default 1.0. */
  readonly distance2?: number;
}

/** Options for cgl_topo_wire_offset_2d_tds. */
export interface TopoWireOffset2dOptions {
  /** Source Wire node ID. */
  readonly wire?: NodeId;
  /** Signed planar offset distance in model units; non-zero. Default 1.0. */
  readonly distance?: number;
  /** Corner join style. Default CGL_TOPO_WIRE_OFFSET_2D_JOIN_ARC. */
  readonly join?: TopoWireOffset2dJoin;
  /** Request an open offset result. Default false. */
  readonly openResult?: boolean;
  /** Approximate input contours by arcs/segments. Default false. */
  readonly approximate?: boolean;
}

/** 2-by-3 similarity transform, row-major, double precision. */
export interface Transform2 {
  /** Row-major 2-by-3 coefficients. */
  readonly m?: readonly number[];
}

/** 3-by-4 similarity transform, row-major, double precision. */
export interface Transform3 {
  /** Row-major 3x4 coefficients. */
  readonly m?: readonly number[];
}

/** 2D free vector. */
export interface Vector2 {
  /** X component. */
  readonly x: number;
  /** Y component. */
  readonly y: number;
}

/** 3D free vector. */
export interface Vector3 {
  /** X component. */
  readonly x: number;
  /** Y component. */
  readonly y: number;
  /** Z component. */
  readonly z: number;
}

/** Copied values for a vertex's scalar state. */
export interface VertexView {
  /** 3D point in definition frame. */
  readonly point: Point3;
  /** Vertex tolerance. */
  readonly tolerance: number;
}

/** Camera placement for a viz view. */
export interface VizCamera {
  /** Camera eye point. */
  readonly eye: Point3;
  /** Camera target point. */
  readonly center: Point3;
  /** Camera up vector. */
  readonly up: Vector3;
}

/** Section clip plane configuration for a viz view. */
export interface VizClipPlane {
  /** Activates clipping; default true. */
  readonly enabled?: boolean;
  /** Point on the clip plane. */
  readonly origin?: Point3;
  /** Normal toward the kept side; non-zero when enabled. */
  readonly normal?: Vector3;
  /** Fills cut solid interiors. */
  readonly capping?: boolean;
  /** Draws diagonal hatch on caps. */
  readonly hatchEnabled?: boolean;
  /** Capping fill color. */
  readonly capColor?: ColorRgba;
}

/** Versioned options for cgl_viz_driver_create(). */
export interface VizDriverOptions {
  /** Enable vertex buffers before view creation. */
  readonly enableVbo?: boolean;
  /** Request vertical sync. Browsers control frame timing. */
  readonly enableVsync?: boolean;
}

/** Graph identity returned by cgl_viz_view_pick(). */
export interface VizPickResult {
  /** Graph-local picked node ID. */
  readonly node: NodeId;
  /** Picked reference, or invalid when none. */
  readonly ref: RefId;
  /** Selection category of the picked node. */
  readonly selectionMode: VizSelectionMode;
  /** Accumulated usage transform. */
  readonly usageTransform: Transform3;
}

/** Copied geometric result; values have meaning only when their has_* flag is set. */
export interface VizPmiLinearLayout {
  /** Resolution or solver result. */
  readonly state: VizPmiLayoutState;
  /** Offending binding, or zero when no binding applies. */
  readonly binding: number;
  /** Both contact points are available. */
  readonly hasContact: boolean;
  /** First bounded contact. */
  readonly firstContact: Point3;
  /** Second bounded contact. */
  readonly secondContact: Point3;
  /** Annotation plane is available. */
  readonly hasPlane: boolean;
  /** Derived annotation plane. */
  readonly plane: Axis2Placement;
  /** Text point is available. */
  readonly hasTextPoint: boolean;
  /** Derived text point. */
  readonly textPoint: Point3;
}

/** Presentation and compilation options for PMI annotations. */
export interface VizPmiOptions {
  /** Bitmask of cgl_viz_pmi_kind_mask_t. */
  readonly visibleKinds?: number;
  /** Semantic vs stored graphics policy. */
  readonly sourcePolicy?: VizPmiSourcePolicy;
  /** Positive model-space text height. */
  readonly textHeight?: number;
  /** Positive stored-curve deflection in model units. */
  readonly presentationDeflection?: number;
  /** Semantic PMI line and text color. */
  readonly semanticColor?: ColorRgba;
  /** Stored graphical PMI color. */
  readonly storedColor?: ColorRgba;
  /** Renders PMI on top. */
  readonly onTop?: boolean;
}

/** Render and highlight style settings for a viz view. */
export interface VizRenderSettings {
  /** Requested MSAA samples (0, 2, 4, or 8). */
  readonly msaaSamples?: number;
  /** Enables OIT transparency blending. */
  readonly showTransparency?: boolean;
  /** Dynamic hover highlight color. */
  readonly hoverColor?: ColorRgba;
  /** Hover highlight opacity in [0, 1]. */
  readonly hoverOpacity?: number;
  /** Renders hover highlight on top. */
  readonly hoverOnTop?: boolean;
  /** Persistent selection highlight color. */
  readonly selectionColor?: ColorRgba;
  /** Selection highlight opacity in [0, 1]. */
  readonly selectionOpacity?: number;
  /** Renders selection highlight on top. */
  readonly selectionOnTop?: boolean;
  /** Color of shaded faces without their own. */
  readonly defaultColor?: ColorRgba;
  /** B-Rep boundary edge color. */
  readonly edgeColor?: ColorRgba;
}

/** Summary of a scene produced by cgl_viz_scene_build(). */
export interface VizSceneInfo {
  /** Generation stamped into the scene bytes. */
  readonly generation: number;
  /** Distinct face meshes. */
  readonly faceDefinitionCount: number;
  /** Placed face uses. */
  readonly faceUseCount: number;
  /** Distinct edge polylines. */
  readonly edgeDefinitionCount: number;
  /** Placed edge uses. */
  readonly edgeUseCount: number;
  /** Distinct vertices. */
  readonly vertexDefinitionCount: number;
  /** Placed vertex uses. */
  readonly vertexUseCount: number;
  /** Triangles over all placed face uses. */
  readonly triangleCount: bigint;
  /** Bytes of the appended PMI packet. */
  readonly pmiByteCount: bigint;
  /** Minimum corner of the placed geometry. */
  readonly boundsMin: Point3;
  /** Maximum corner of the placed geometry. */
  readonly boundsMax: Point3;
  /** Center of the bounds; the renderer frame origin. */
  readonly renderOrigin: Point3;
}

/** Content and encoding options for cgl_viz_scene_build(). */
export interface VizSceneOptions {
  /** Scene generation stamped into the scene bytes. */
  readonly generation?: number;
  /** Include B-Rep edge polylines. */
  readonly includeEdges?: boolean;
  /** Include vertex points. */
  readonly includeVertices?: boolean;
  /** Append a PMI packet. */
  readonly includePmi?: boolean;
  /** Positive edge polyline deflection in model units. */
  readonly edgeDeflection?: number;
}

/** One selected graph node returned by cgl_viz_view_get_selection(). */
export interface VizSelectedItem {
  /** Graph-local selected node ID. */
  readonly node: NodeId;
  /** Selected reference, or invalid when none. */
  readonly ref: RefId;
  /** Selection category of the node. */
  readonly selectionMode: VizSelectionMode;
  /** Accumulated usage transform. */
  readonly usageTransform: Transform3;
}

/** Versioned options for cgl_viz_view_create(). */
export interface VizViewOptions {
  /** View width in pixels. Must be positive. */
  readonly width?: number;
  /** View height in pixels. Must be positive. */
  readonly height?: number;
  /** Renders without a visible window; with a native_handle it also uses that window. */
  readonly offscreen?: boolean;
}

/** Copied values for a wire's scalar state. */
export interface WireView {
  /** True if the wire is topologically closed. */
  readonly isClosed: boolean;
  /** Number of directed edge references in the wire. */
  readonly edgeUseCount: number;
  /** Number of distinct underlying edges. */
  readonly distinctEdgeCount: number;
}

/** Result of cgl_graph_revision_color_owners. */
export interface GraphRevisionColorOwnersResult {
  readonly topology: GraphItemUid[];
  readonly supplements: SupplementalKey[];
}

/** Result of cgl_curve_as_offset. */
export interface CurveAsOffsetResult {
  /** Signed offset distance. */
  readonly offset: number;
  /** Reference direction (unit length). */
  readonly offsetDir: Vector3;
}

/** Result of cgl_curve_as_trimmed. */
export interface CurveAsTrimmedResult {
  /** First parameter. */
  readonly uFirst: number;
  /** Last parameter. */
  readonly uLast: number;
}

/** Result of cgl_curve_bezier_data. */
export interface CurveBezierDataResult {
  readonly poles: Point3[];
  readonly weights: Float64Array;
}

/** Result of cgl_curve_bspline_data. */
export interface CurveBsplineDataResult {
  readonly poles: Point3[];
  readonly weights: Float64Array;
  readonly knots: Float64Array;
  readonly multiplicities: Int32Array;
}

/** Result of cgl_curve_eval_d0_many. */
export interface CurveEvalD0ManyResult {
  readonly points: Point3[];
  readonly statuses: Status[];
}

/** Result of cgl_curve_parameter_range. */
export interface CurveParameterRangeResult {
  /** First (start) parameter. */
  readonly uMin: number;
  /** Last (end) parameter. */
  readonly uMax: number;
}

/** Result of cgl_curve_project_point. */
export interface CurveProjectPointResult {
  readonly param: number;
  readonly distance: number;
}

/** Result of cgl_curve2d_as_trimmed. */
export interface Curve2dAsTrimmedResult {
  /** First parameter. */
  readonly uFirst: number;
  /** Last parameter. */
  readonly uLast: number;
}

/** Result of cgl_curve2d_bezier_data. */
export interface Curve2dBezierDataResult {
  readonly poles: Point2[];
  readonly weights: Float64Array;
}

/** Result of cgl_curve2d_bspline_data. */
export interface Curve2dBsplineDataResult {
  readonly poles: Point2[];
  readonly weights: Float64Array;
  readonly knots: Float64Array;
  readonly multiplicities: Int32Array;
}

/** Result of cgl_curve2d_parameter_range. */
export interface Curve2dParameterRangeResult {
  /** Start parameter. */
  readonly uMin: number;
  /** End parameter. */
  readonly uMax: number;
}

/** Result of cgl_curve2d_project_point. */
export interface Curve2dProjectPointResult {
  readonly param: number;
  readonly distance: number;
}

/** Result of cgl_surface_as_rectangular_trimmed. */
export interface SurfaceAsRectangularTrimmedResult {
  /** First U trim bound. */
  readonly uFirst: number;
  /** Last U trim bound. */
  readonly uLast: number;
  /** First V trim bound. */
  readonly vFirst: number;
  /** Last V trim bound. */
  readonly vLast: number;
}

/** Result of cgl_surface_bezier_data. */
export interface SurfaceBezierDataResult {
  readonly poles: Point3[];
  readonly weights: Float64Array;
}

/** Result of cgl_surface_bspline_data. */
export interface SurfaceBsplineDataResult {
  readonly poles: Point3[];
  readonly weights: Float64Array;
  readonly uKnots: Float64Array;
  readonly vKnots: Float64Array;
  readonly uMultiplicities: Int32Array;
  readonly vMultiplicities: Int32Array;
}

/** Result of cgl_surface_parameter_range. */
export interface SurfaceParameterRangeResult {
  /** Start U parameter. */
  readonly uMin: number;
  /** End U parameter. */
  readonly uMax: number;
  /** Start V parameter. */
  readonly vMin: number;
  /** End V parameter. */
  readonly vMax: number;
}

/** Result of cgl_surface_project_point. */
export interface SurfaceProjectPointResult {
  readonly u: number;
  readonly v: number;
  readonly distance: number;
}

/** Result of cgl_heal_apply_tds. */
export interface HealApplyTdsResult {
  readonly result: HealResult;
  /** Receives the healed root or root. */
  readonly root: NodeId;
}

/** Result of cgl_heal_check_tds. */
export interface HealCheckTdsResult {
  /** Written on success. */
  readonly result: HealCheckResult;
  readonly issues: HealIssue[];
}

/** Result of cgl_io_step_write_memory_tds. */
export interface IoStepWriteMemoryTdsResult {
  readonly report: DeReport;
  readonly data: Uint8Array;
}

/** Result of cgl_io_stl_write_memory_tds. */
export interface IoStlWriteMemoryTdsResult {
  readonly report: DeReport;
  readonly data: Uint8Array;
}

/** Result of cgl_io_vrml_write_memory_tds. */
export interface IoVrmlWriteMemoryTdsResult {
  readonly report: DeReport;
  readonly data: Uint8Array;
}

/** Result of cgl_mesh_coedges_polygon_on_tri. */
export interface MeshCoedgesPolygonOnTriResult {
  /** Statuses. */
  readonly statuses: Status[];
  /** Rows. */
  readonly ranges: MeshPolygonRange[];
  readonly nodeIndices: Uint32Array;
  readonly parameters: Float64Array | null;
}

/** Result of cgl_mesh_edge_instances. */
export interface MeshEdgeInstancesResult {
  /** Distinct edge IDs. */
  readonly definitions: NodeId[];
  /** Rows. */
  readonly instances: MeshEdgeInstance[];
}

/** Result of cgl_mesh_edges_display_polyline. */
export interface MeshEdgesDisplayPolylineResult {
  /** Statuses. */
  readonly statuses: Status[];
  /** Rows. */
  readonly ranges: MeshPolygonRange[];
  readonly nodes: Float64Array;
}

/** Result of cgl_mesh_edges_polygon3d. */
export interface MeshEdgesPolygon3dResult {
  /** Statuses. */
  readonly statuses: Status[];
  /** Rows. */
  readonly ranges: MeshPolygonRange[];
  readonly nodes: Float64Array;
  /** Polygons without parameters get zeros. */
  readonly parameters: Float64Array | null;
}

/** Result of cgl_mesh_face_instances. */
export interface MeshFaceInstancesResult {
  /** Distinct face IDs. */
  readonly definitions: NodeId[];
  /** Rows. */
  readonly instances: MeshInstance[];
}

/** Result of cgl_mesh_faces_triangulation. */
export interface MeshFacesTriangulationResult {
  /** Statuses. */
  readonly statuses: Status[];
  /** Rows. */
  readonly ranges: MeshFaceRange[];
  readonly nodes: Float64Array;
  /** Nodes of faces without normals get zeros. */
  readonly normals: Float64Array | null;
  /** Nodes of faces without UV nodes get zeros. */
  readonly uvs: Float64Array | null;
  readonly triangles: Uint32Array;
}

/** Result of cgl_mesh_vertex_instances. */
export interface MeshVertexInstancesResult {
  /** Distinct vertex IDs. */
  readonly definitions: NodeId[];
  /** Rows. */
  readonly instances: MeshVertexInstance[];
}

/** Result of cgl_prim_make_brake_formed_tds. */
export interface PrimMakeBrakeFormedTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the brake-formed Solid NodeId. */
  readonly root: NodeId;
}

/** Result of cgl_topo_coedge_uv_points. */
export interface TopoCoedgeUvPointsResult {
  readonly uvStart: Point2;
  readonly uvEnd: Point2;
}

/** Result of cgl_topo_defeature_tds. */
export interface TopoDefeatureTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the defeatured root NodeId. */
  readonly root: NodeId;
}

/** Result of cgl_topo_draft_faces_tds. */
export interface TopoDraftFacesTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the drafted root NodeId. */
  readonly root: NodeId;
}

/** Result of cgl_topo_edge_same_parameter. */
export interface TopoEdgeSameParameterResult {
  /** 0 when not every use has been measured. */
  readonly hasSameParameter: boolean;
  readonly sameParameter: number;
}

/** Result of cgl_topo_edge_split. */
export interface TopoEdgeSplitResult {
  /** Receives the first sub-edge NodeId (start to split). */
  readonly edge1: NodeId;
  /** Receives the second sub-edge NodeId (split to end). */
  readonly edge2: NodeId;
}

/** Result of cgl_topo_face_to_arcs_tds. */
export interface TopoFaceToArcsTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the converted Face or Wire root. */
  readonly root: NodeId;
}

/** Result of cgl_topo_face_uv_bounds. */
export interface TopoFaceUvBoundsResult {
  readonly umin: number;
  readonly umax: number;
  readonly vmin: number;
  readonly vmax: number;
}

/** Result of cgl_topo_face_uv_bounds_restricted. */
export interface TopoFaceUvBoundsRestrictedResult {
  readonly point: Point3;
  readonly d1u: Vector3;
  readonly d1v: Vector3;
}

/** Result of cgl_topo_fillet_tds. */
export interface TopoFilletTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  readonly root: NodeId;
}

/** Result of cgl_graph_bbox_many. */
export interface GraphBboxManyResult {
  /** An entry is written only when its status is success. */
  readonly boxes: GraphBbox[];
  readonly statuses: Status[];
}

/** Result of cgl_graph_bbox_many_tds. */
export interface GraphBboxManyTdsResult {
  readonly boxes: GraphBbox[];
  readonly statuses: Status[];
}

/** Result of cgl_graph_color_entries. */
export interface GraphColorEntriesResult {
  readonly nodes: NodeId[];
  readonly colors: ColorRgba[];
}

/** Result of cgl_graph_mass_properties_many. */
export interface GraphMassPropertiesManyResult {
  /** An entry is written only when its status is success. */
  readonly properties: GraphMassProperties[];
  readonly statuses: Status[];
}

/** Result of cgl_graph_mass_properties_many_tds. */
export interface GraphMassPropertiesManyTdsResult {
  readonly properties: GraphMassProperties[];
  readonly statuses: Status[];
}

/** Result of cgl_graph_material_get. */
export interface GraphMaterialGetResult {
  readonly info: MaterialInfo;
  readonly name: string;
}

/** Result of cgl_graph_units_get. */
export interface GraphUnitsGetResult {
  /** Receives the unit state. */
  readonly state: UnitState;
  /** Receives the scale to meters, or zero for unknown/mixed units. */
  readonly lengthUnitToMeter: number;
}

/** Result of cgl_topo_make_filling_patch_tds. */
export interface TopoMakeFillingPatchTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the filling patch face root NodeId. */
  readonly root: NodeId;
}

/** Result of cgl_topo_make_filling_tds. */
export interface TopoMakeFillingTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the filling face root NodeId. */
  readonly root: NodeId;
}

/** Result of cgl_topo_make_offset_features_tds. */
export interface TopoMakeOffsetFeaturesTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the offset result root NodeId. */
  readonly root: NodeId;
}

/** Result of cgl_topo_mirrored. */
export interface TopoMirroredResult {
  readonly graph: Graph;
  readonly root: NodeId;
}

/** Result of cgl_topo_mirrored_tds. */
export interface TopoMirroredTdsResult {
  /** Receives a newly-allocated graph handle. */
  readonly graph: Graph;
  readonly root: NodeId;
}

/** Result of cgl_topo_param_range. */
export interface TopoParamRangeResult {
  readonly first: number;
  readonly last: number;
}

/** Result of cgl_topo_project_on_face_tds. */
export interface TopoProjectOnFaceTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the projected root NodeId. */
  readonly root: NodeId;
}

/** Result of cgl_topo_sew_tds. */
export interface TopoSewTdsResult {
  readonly result: TopoSewResult;
  /** Receives the root of the sewn shape, or root when nothing changed. */
  readonly root: NodeId;
}

/** Result of cgl_topo_transformed. */
export interface TopoTransformedResult {
  readonly graph: Graph;
  readonly root: NodeId;
}

/** Result of cgl_topo_transformed_tds. */
export interface TopoTransformedTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the transformed root NodeId. */
  readonly root: NodeId;
}

/** Result of cgl_viz_scene_build. */
export interface VizSceneBuildResult {
  readonly info: VizSceneInfo;
  readonly bytes: Uint8Array;
}

/** Result of cgl_sketch_solver_bindings. */
export interface SketchSolverBindingsResult {
  readonly curveParameters: SketchCurveParameter[];
  readonly curveSpans: SketchCurveSpan[];
}

/** Result of cgl_sketch_solver_candidate. */
export interface SketchSolverCandidateResult {
  readonly entities: SketchEntity[];
  readonly parameters: Float64Array;
  readonly fixed: Uint8Array;
  readonly knots: Float64Array;
  readonly multiplicities: Int32Array;
}

/** Result of cgl_viz_view_unproject. */
export interface VizViewUnprojectResult {
  readonly origin: Point3;
  readonly direction: Vector3;
}

/** Result of cgl_version. */
export interface VersionResult {
  /** Optional major-version output. */
  readonly major: number;
  /** Optional minor-version output. */
  readonly minor: number;
  /** Optional patch-version output. */
  readonly patch: number;
}

/** Result of cgl_io_brep_read_tds. */
export interface IoBrepReadTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the first read root; invalid on failure. Other roots: cgl_graph_root_products_begin. */
  readonly root: NodeId;
  /** Optional Version must be CGL_DE_REPORT_VERSION_1. */
  readonly report: DeReport;
}

/** Result of cgl_io_gltf_read_tds. */
export interface IoGltfReadTdsResult {
  /** Receives the new graph. */
  readonly graph: Graph;
  /** Use cgl_graph_root_products for all roots. */
  readonly root: NodeId;
  /** Optional Initialize with CGL_DE_REPORT_INIT first. */
  readonly report: DeReport;
}

/** Result of cgl_io_iges_read_tds. */
export interface IoIgesReadTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Use cgl_graph_root_products for all roots. */
  readonly root: NodeId;
  /** Optional Initialize with CGL_DE_REPORT_INIT before the call; filled on success. */
  readonly report: DeReport;
}

/** Result of cgl_io_obj_read_tds. */
export interface IoObjReadTdsResult {
  /** Receives the new graph. */
  readonly graph: Graph;
  /** CGL_NODE_ID_INVALID on failure. */
  readonly root: NodeId;
  /** Optional Initialize with CGL_DE_REPORT_INIT. */
  readonly report: DeReport;
}

/** Result of cgl_io_step_read. */
export interface IoStepReadResult {
  /** Receives the graph. */
  readonly graph: Graph;
  /** Receives the first root definition (a product when one exists), or CGL_NODE_ID_INVALID for an empty graph. Per-selection outcomes: cgl_io_step_report_roots. */
  readonly root: NodeId;
  readonly result: IoStepImportResult;
}

/** Result of cgl_io_step_read_memory. */
export interface IoStepReadMemoryResult {
  /** Receives the graph. */
  readonly graph: Graph;
  /** As cgl_io_step_read. */
  readonly root: NodeId;
  readonly result: IoStepImportResult;
}

/** Result of cgl_io_step_read_memory_tds. */
export interface IoStepReadMemoryTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the first read root; invalid on failure. */
  readonly root: NodeId;
  readonly report: DeReport;
}

/** Result of cgl_io_step_read_tds. */
export interface IoStepReadTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the first read root; invalid on failure. */
  readonly root: NodeId;
  readonly report: DeReport;
}

/** Result of cgl_io_stl_read_memory_tds. */
export interface IoStlReadMemoryTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the first root node; CGL_NODE_ID_INVALID on failure. */
  readonly root: NodeId;
  readonly report: DeReport;
}

/** Result of cgl_io_stl_read_tds. */
export interface IoStlReadTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the first root node; CGL_NODE_ID_INVALID on failure. */
  readonly root: NodeId;
  readonly report: DeReport;
}

/** Result of cgl_io_vrml_read_memory_tds. */
export interface IoVrmlReadMemoryTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the first root; CGL_NODE_ID_INVALID on failure. Other roots: cgl_graph_root_products_begin. */
  readonly root: NodeId;
  readonly report: DeReport;
}

/** Result of cgl_io_vrml_read_tds. */
export interface IoVrmlReadTdsResult {
  /** Receives a new graph on success. */
  readonly graph: Graph;
  /** Receives the first root; CGL_NODE_ID_INVALID on failure. Other roots: cgl_graph_root_products_begin. */
  readonly root: NodeId;
  readonly report: DeReport;
}

/** Result of cgl_mesh_from_buffers_tds. */
export interface MeshFromBuffersTdsResult {
  /** Receives a new graph handle. */
  readonly graph: Graph;
  /** Entries (from options ); entry i receives the face of mesh i. */
  readonly roots: NodeId[];
}

/** Result of cgl_io_ode_read. */
export interface IoOdeReadResult {
  readonly graph: Graph;
  /** Receives the first root product of the graph. Without products it receives the first top-level definition (one without parents) of the highest kind present, so a graph holding only a solid reports that solid. For an empty graph it receives CGL_NODE_ID_INVALID. All root products: cgl_graph_root_products. */
  readonly root: NodeId;
  /** Receives the detected kind on success. */
  readonly kind: IoOdeKind;
}

/** Result of cgl_io_ode_read_memory. */
export interface IoOdeReadMemoryResult {
  readonly graph: Graph;
  /** As cgl_io_ode_read. */
  readonly root: NodeId;
  /** FILE or SNAPSHOT on success. */
  readonly kind: IoOdeKind;
}

/** Result of cgl_io_ode_read_patch. */
export interface IoOdeReadPatchResult {
  readonly graph: Graph;
  /** First root as for cgl_io_ode_read. */
  readonly root: NodeId;
}

