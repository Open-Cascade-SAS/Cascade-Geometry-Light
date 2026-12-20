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

#![allow(
    unused_imports,
    unused_mut,
    unused_unsafe,
    unused_variables,
    clippy::all
)]
use crate::{sys, Graph};
use std::mem::MaybeUninit;
use std::ptr;

/// Continuity classification shared across geometry and topology APIs.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum Continuity {
    /// Positional continuity only.
    C0 = 0,
    /// Tangent (geometric) continuity.
    G1 = 1,
    /// First-derivative continuity.
    C1 = 2,
    /// Curvature (geometric) continuity.
    G2 = 3,
    /// Second-derivative continuity.
    C2 = 4,
    /// Third-derivative continuity.
    C3 = 5,
    /// Infinite (analytical) continuity.
    Cn = 6,
}
impl From<Continuity> for sys::cgl_continuity_t {
    fn from(value: Continuity) -> Self {
        match value {
            Continuity::C0 => sys::cgl_continuity_t::CGL_CONTINUITY_C0,
            Continuity::G1 => sys::cgl_continuity_t::CGL_CONTINUITY_G1,
            Continuity::C1 => sys::cgl_continuity_t::CGL_CONTINUITY_C1,
            Continuity::G2 => sys::cgl_continuity_t::CGL_CONTINUITY_G2,
            Continuity::C2 => sys::cgl_continuity_t::CGL_CONTINUITY_C2,
            Continuity::C3 => sys::cgl_continuity_t::CGL_CONTINUITY_C3,
            Continuity::Cn => sys::cgl_continuity_t::CGL_CONTINUITY_CN,
        }
    }
}
impl From<sys::cgl_continuity_t> for Continuity {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_continuity_t) -> Self {
        match value {
            sys::cgl_continuity_t::CGL_CONTINUITY_C0 => Continuity::C0,
            sys::cgl_continuity_t::CGL_CONTINUITY_G1 => Continuity::G1,
            sys::cgl_continuity_t::CGL_CONTINUITY_C1 => Continuity::C1,
            sys::cgl_continuity_t::CGL_CONTINUITY_G2 => Continuity::G2,
            sys::cgl_continuity_t::CGL_CONTINUITY_C2 => Continuity::C2,
            sys::cgl_continuity_t::CGL_CONTINUITY_C3 => Continuity::C3,
            sys::cgl_continuity_t::CGL_CONTINUITY_CN => Continuity::Cn,
            other => crate::buffers::unknown_enum("Continuity", other as u32),
        }
    }
}

/// Whole-domain analytic support assessment outcome.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum Curve2dSupportStatus {
    Success = 0,
    InvalidInput = 1,
    UnsupportedSource = 2,
    UnsupportedTarget = 3,
    UnboundedSource = 4,
    InvalidGeometry = 5,
    NumericalFailure = 6,
    UnprovedBranch = 7,
}
impl From<Curve2dSupportStatus> for sys::cgl_curve2d_support_status_t {
    fn from(value: Curve2dSupportStatus) -> Self {
        match value {
            Curve2dSupportStatus::Success => {
                sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_SUCCESS
            }
            Curve2dSupportStatus::InvalidInput => {
                sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_INVALID_INPUT
            }
            Curve2dSupportStatus::UnsupportedSource => {
                sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_UNSUPPORTED_SOURCE
            }
            Curve2dSupportStatus::UnsupportedTarget => {
                sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_UNSUPPORTED_TARGET
            }
            Curve2dSupportStatus::UnboundedSource => {
                sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_UNBOUNDED_SOURCE
            }
            Curve2dSupportStatus::InvalidGeometry => {
                sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_INVALID_GEOMETRY
            }
            Curve2dSupportStatus::NumericalFailure => {
                sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_NUMERICAL_FAILURE
            }
            Curve2dSupportStatus::UnprovedBranch => {
                sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_UNPROVED_BRANCH
            }
        }
    }
}
impl From<sys::cgl_curve2d_support_status_t> for Curve2dSupportStatus {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_curve2d_support_status_t) -> Self {
        match value {
            sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_SUCCESS => {
                Curve2dSupportStatus::Success
            }
            sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_INVALID_INPUT => {
                Curve2dSupportStatus::InvalidInput
            }
            sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_UNSUPPORTED_SOURCE => {
                Curve2dSupportStatus::UnsupportedSource
            }
            sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_UNSUPPORTED_TARGET => {
                Curve2dSupportStatus::UnsupportedTarget
            }
            sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_UNBOUNDED_SOURCE => {
                Curve2dSupportStatus::UnboundedSource
            }
            sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_INVALID_GEOMETRY => {
                Curve2dSupportStatus::InvalidGeometry
            }
            sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_NUMERICAL_FAILURE => {
                Curve2dSupportStatus::NumericalFailure
            }
            sys::cgl_curve2d_support_status_t::CGL_CURVE2D_SUPPORT_UNPROVED_BRANCH => {
                Curve2dSupportStatus::UnprovedBranch
            }
            other => crate::buffers::unknown_enum("Curve2dSupportStatus", other as u32),
        }
    }
}

/// Qualifies which side relation a tangent-circle solution must have with an input 2D curve.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum Curve2dTangencyQualifier {
    /// Accept every valid tangent solution.
    Unqualified = 0,
    /// Solution encloses the input curve.
    Enclosing = 1,
    /// Solution is enclosed by the input curve.
    Enclosed = 2,
    /// Solution and input are mutually external.
    Outside = 3,
    /// Returned metadata only; invalid as input.
    NoQualifier = 4,
}
impl From<Curve2dTangencyQualifier> for sys::cgl_curve2d_tangency_qualifier_t {
    fn from(value: Curve2dTangencyQualifier) -> Self {
        match value {
            Curve2dTangencyQualifier::Unqualified => {
                sys::cgl_curve2d_tangency_qualifier_t::CGL_CURVE2D_TANGENCY_UNQUALIFIED
            }
            Curve2dTangencyQualifier::Enclosing => {
                sys::cgl_curve2d_tangency_qualifier_t::CGL_CURVE2D_TANGENCY_ENCLOSING
            }
            Curve2dTangencyQualifier::Enclosed => {
                sys::cgl_curve2d_tangency_qualifier_t::CGL_CURVE2D_TANGENCY_ENCLOSED
            }
            Curve2dTangencyQualifier::Outside => {
                sys::cgl_curve2d_tangency_qualifier_t::CGL_CURVE2D_TANGENCY_OUTSIDE
            }
            Curve2dTangencyQualifier::NoQualifier => {
                sys::cgl_curve2d_tangency_qualifier_t::CGL_CURVE2D_TANGENCY_NO_QUALIFIER
            }
        }
    }
}
impl From<sys::cgl_curve2d_tangency_qualifier_t> for Curve2dTangencyQualifier {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_curve2d_tangency_qualifier_t) -> Self {
        match value {
            sys::cgl_curve2d_tangency_qualifier_t::CGL_CURVE2D_TANGENCY_UNQUALIFIED => {
                Curve2dTangencyQualifier::Unqualified
            }
            sys::cgl_curve2d_tangency_qualifier_t::CGL_CURVE2D_TANGENCY_ENCLOSING => {
                Curve2dTangencyQualifier::Enclosing
            }
            sys::cgl_curve2d_tangency_qualifier_t::CGL_CURVE2D_TANGENCY_ENCLOSED => {
                Curve2dTangencyQualifier::Enclosed
            }
            sys::cgl_curve2d_tangency_qualifier_t::CGL_CURVE2D_TANGENCY_OUTSIDE => {
                Curve2dTangencyQualifier::Outside
            }
            sys::cgl_curve2d_tangency_qualifier_t::CGL_CURVE2D_TANGENCY_NO_QUALIFIER => {
                Curve2dTangencyQualifier::NoQualifier
            }
            other => crate::buffers::unknown_enum("Curve2dTangencyQualifier", other as u32),
        }
    }
}

/// Discriminates the underlying geometry of a curve representation (3D or 2D). Values are stable; new kinds are appended before CGL_CURVE_KIND_RESERVED_FUTURE.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum CurveKind {
    /// Straight line.
    Line = 0,
    /// Full circle.
    Circle = 1,
    /// Ellipse.
    Ellipse = 2,
    /// Hyperbola.
    Hyperbola = 3,
    /// Parabola.
    Parabola = 4,
    /// B-spline curve.
    Bspline = 5,
    /// Bezier curve.
    Bezier = 6,
    /// Bounded section of a basis curve.
    Trimmed = 7,
    /// Offset of a basis curve.
    Offset = 8,
    /// Unknown or unrecognized subtype.
    Undefined = 9,
}
impl From<CurveKind> for sys::cgl_curve_kind_t {
    fn from(value: CurveKind) -> Self {
        match value {
            CurveKind::Line => sys::cgl_curve_kind_t::CGL_CURVE_KIND_LINE,
            CurveKind::Circle => sys::cgl_curve_kind_t::CGL_CURVE_KIND_CIRCLE,
            CurveKind::Ellipse => sys::cgl_curve_kind_t::CGL_CURVE_KIND_ELLIPSE,
            CurveKind::Hyperbola => sys::cgl_curve_kind_t::CGL_CURVE_KIND_HYPERBOLA,
            CurveKind::Parabola => sys::cgl_curve_kind_t::CGL_CURVE_KIND_PARABOLA,
            CurveKind::Bspline => sys::cgl_curve_kind_t::CGL_CURVE_KIND_BSPLINE,
            CurveKind::Bezier => sys::cgl_curve_kind_t::CGL_CURVE_KIND_BEZIER,
            CurveKind::Trimmed => sys::cgl_curve_kind_t::CGL_CURVE_KIND_TRIMMED,
            CurveKind::Offset => sys::cgl_curve_kind_t::CGL_CURVE_KIND_OFFSET,
            CurveKind::Undefined => sys::cgl_curve_kind_t::CGL_CURVE_KIND_UNDEFINED,
        }
    }
}
impl From<sys::cgl_curve_kind_t> for CurveKind {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_curve_kind_t) -> Self {
        match value {
            sys::cgl_curve_kind_t::CGL_CURVE_KIND_LINE => CurveKind::Line,
            sys::cgl_curve_kind_t::CGL_CURVE_KIND_CIRCLE => CurveKind::Circle,
            sys::cgl_curve_kind_t::CGL_CURVE_KIND_ELLIPSE => CurveKind::Ellipse,
            sys::cgl_curve_kind_t::CGL_CURVE_KIND_HYPERBOLA => CurveKind::Hyperbola,
            sys::cgl_curve_kind_t::CGL_CURVE_KIND_PARABOLA => CurveKind::Parabola,
            sys::cgl_curve_kind_t::CGL_CURVE_KIND_BSPLINE => CurveKind::Bspline,
            sys::cgl_curve_kind_t::CGL_CURVE_KIND_BEZIER => CurveKind::Bezier,
            sys::cgl_curve_kind_t::CGL_CURVE_KIND_TRIMMED => CurveKind::Trimmed,
            sys::cgl_curve_kind_t::CGL_CURVE_KIND_OFFSET => CurveKind::Offset,
            sys::cgl_curve_kind_t::CGL_CURVE_KIND_UNDEFINED => CurveKind::Undefined,
            other => crate::buffers::unknown_enum("CurveKind", other as u32),
        }
    }
}

/// Kind of one sketch entity.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum SketchGeometry {
    Point = 0,
    Segment = 1,
    Circle = 2,
    Arc = 3,
    Ellipse = 4,
    EllipticArc = 5,
    Hyperbola = 6,
    Parabola = 7,
    Bezier = 8,
    Bspline = 9,
    Offset = 10,
}
impl From<SketchGeometry> for sys::cgl_sketch_geometry_t {
    fn from(value: SketchGeometry) -> Self {
        match value {
            SketchGeometry::Point => sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_POINT,
            SketchGeometry::Segment => sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_SEGMENT,
            SketchGeometry::Circle => sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_CIRCLE,
            SketchGeometry::Arc => sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_ARC,
            SketchGeometry::Ellipse => sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_ELLIPSE,
            SketchGeometry::EllipticArc => {
                sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_ELLIPTIC_ARC
            }
            SketchGeometry::Hyperbola => sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_HYPERBOLA,
            SketchGeometry::Parabola => sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_PARABOLA,
            SketchGeometry::Bezier => sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_BEZIER,
            SketchGeometry::Bspline => sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_BSPLINE,
            SketchGeometry::Offset => sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_OFFSET,
        }
    }
}
impl From<sys::cgl_sketch_geometry_t> for SketchGeometry {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_sketch_geometry_t) -> Self {
        match value {
            sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_POINT => SketchGeometry::Point,
            sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_SEGMENT => SketchGeometry::Segment,
            sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_CIRCLE => SketchGeometry::Circle,
            sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_ARC => SketchGeometry::Arc,
            sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_ELLIPSE => SketchGeometry::Ellipse,
            sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_ELLIPTIC_ARC => {
                SketchGeometry::EllipticArc
            }
            sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_HYPERBOLA => SketchGeometry::Hyperbola,
            sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_PARABOLA => SketchGeometry::Parabola,
            sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_BEZIER => SketchGeometry::Bezier,
            sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_BSPLINE => SketchGeometry::Bspline,
            sys::cgl_sketch_geometry_t::CGL_SKETCH_GEOMETRY_OFFSET => SketchGeometry::Offset,
            other => crate::buffers::unknown_enum("SketchGeometry", other as u32),
        }
    }
}

/// Relation kind of one constraint.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum SketchRelation {
    /// Two contacts coincide.
    Coincident = 0,
    /// Distance between two contacts; value > 0.
    Distance = 1,
    /// Signed X distance between two contacts.
    DistanceX = 2,
    /// Signed Y distance between two contacts.
    DistanceY = 3,
    /// Segment or contact pair is horizontal.
    Horizontal = 4,
    /// Segment or contact pair is vertical.
    Vertical = 5,
    /// Segment length; value > 0.
    Length = 6,
    /// Oriented angle between two segments, radians.
    Angle = 7,
    /// Two segments are parallel.
    Parallel = 8,
    /// Two segments are perpendicular.
    Perpendicular = 9,
    /// Two segments have equal length.
    EqualLength = 10,
    /// Radius; value > 0.
    Radius = 11,
    /// Two curves have equal radius.
    EqualRadius = 12,
    /// Two curves share a center.
    Concentric = 13,
    /// A point lies on a curve.
    PointOnCurve = 14,
    /// Two curves are tangent; see cgl_sketch_tangency_t.
    Tangent = 15,
    /// G1 join of two endpoints.
    SmoothJoin = 16,
    /// C1 join of two endpoints.
    TangentSpeedJoin = 17,
    /// G2 join of two endpoints.
    CurvatureJoin = 18,
    /// C2 join of two endpoints.
    SecondDerivativeJoin = 19,
}
impl From<SketchRelation> for sys::cgl_sketch_relation_t {
    fn from(value: SketchRelation) -> Self {
        match value {
            SketchRelation::Coincident => {
                sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_COINCIDENT
            }
            SketchRelation::Distance => sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_DISTANCE,
            SketchRelation::DistanceX => sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_DISTANCE_X,
            SketchRelation::DistanceY => sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_DISTANCE_Y,
            SketchRelation::Horizontal => {
                sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_HORIZONTAL
            }
            SketchRelation::Vertical => sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_VERTICAL,
            SketchRelation::Length => sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_LENGTH,
            SketchRelation::Angle => sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_ANGLE,
            SketchRelation::Parallel => sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_PARALLEL,
            SketchRelation::Perpendicular => {
                sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_PERPENDICULAR
            }
            SketchRelation::EqualLength => {
                sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_EQUAL_LENGTH
            }
            SketchRelation::Radius => sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_RADIUS,
            SketchRelation::EqualRadius => {
                sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_EQUAL_RADIUS
            }
            SketchRelation::Concentric => {
                sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_CONCENTRIC
            }
            SketchRelation::PointOnCurve => {
                sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_POINT_ON_CURVE
            }
            SketchRelation::Tangent => sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_TANGENT,
            SketchRelation::SmoothJoin => {
                sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_SMOOTH_JOIN
            }
            SketchRelation::TangentSpeedJoin => {
                sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_TANGENT_SPEED_JOIN
            }
            SketchRelation::CurvatureJoin => {
                sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_CURVATURE_JOIN
            }
            SketchRelation::SecondDerivativeJoin => {
                sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_SECOND_DERIVATIVE_JOIN
            }
        }
    }
}
impl From<sys::cgl_sketch_relation_t> for SketchRelation {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_sketch_relation_t) -> Self {
        match value {
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_COINCIDENT => {
                SketchRelation::Coincident
            }
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_DISTANCE => SketchRelation::Distance,
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_DISTANCE_X => SketchRelation::DistanceX,
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_DISTANCE_Y => SketchRelation::DistanceY,
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_HORIZONTAL => {
                SketchRelation::Horizontal
            }
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_VERTICAL => SketchRelation::Vertical,
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_LENGTH => SketchRelation::Length,
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_ANGLE => SketchRelation::Angle,
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_PARALLEL => SketchRelation::Parallel,
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_PERPENDICULAR => {
                SketchRelation::Perpendicular
            }
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_EQUAL_LENGTH => {
                SketchRelation::EqualLength
            }
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_RADIUS => SketchRelation::Radius,
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_EQUAL_RADIUS => {
                SketchRelation::EqualRadius
            }
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_CONCENTRIC => {
                SketchRelation::Concentric
            }
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_POINT_ON_CURVE => {
                SketchRelation::PointOnCurve
            }
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_TANGENT => SketchRelation::Tangent,
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_SMOOTH_JOIN => {
                SketchRelation::SmoothJoin
            }
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_TANGENT_SPEED_JOIN => {
                SketchRelation::TangentSpeedJoin
            }
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_CURVATURE_JOIN => {
                SketchRelation::CurvatureJoin
            }
            sys::cgl_sketch_relation_t::CGL_SKETCH_RELATION_SECOND_DERIVATIVE_JOIN => {
                SketchRelation::SecondDerivativeJoin
            }
            other => crate::buffers::unknown_enum("SketchRelation", other as u32),
        }
    }
}

/// Which part of an entity a contact addresses.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum SketchRole {
    Point = 0,
    Start = 1,
    End = 2,
    Center = 3,
    CurveParameter = 4,
    Midpoint = 5,
    Pole = 6,
    /// Local distance from the current segment start.
    SegmentDistance = 7,
}
impl From<SketchRole> for sys::cgl_sketch_role_t {
    fn from(value: SketchRole) -> Self {
        match value {
            SketchRole::Point => sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_POINT,
            SketchRole::Start => sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_START,
            SketchRole::End => sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_END,
            SketchRole::Center => sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_CENTER,
            SketchRole::CurveParameter => sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_CURVE_PARAMETER,
            SketchRole::Midpoint => sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_MIDPOINT,
            SketchRole::Pole => sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_POLE,
            SketchRole::SegmentDistance => sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_SEGMENT_DISTANCE,
        }
    }
}
impl From<sys::cgl_sketch_role_t> for SketchRole {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_sketch_role_t) -> Self {
        match value {
            sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_POINT => SketchRole::Point,
            sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_START => SketchRole::Start,
            sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_END => SketchRole::End,
            sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_CENTER => SketchRole::Center,
            sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_CURVE_PARAMETER => SketchRole::CurveParameter,
            sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_MIDPOINT => SketchRole::Midpoint,
            sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_POLE => SketchRole::Pole,
            sys::cgl_sketch_role_t::CGL_SKETCH_ROLE_SEGMENT_DISTANCE => SketchRole::SegmentDistance,
            other => crate::buffers::unknown_enum("SketchRole", other as u32),
        }
    }
}

/// Algorithm outcome of a solve session. Only SOLVED authorizes adopting the candidate values.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum SketchSolverState {
    Pending = 0,
    Solved = 1,
    InvalidInput = 2,
    InvalidGeometry = 3,
    StationaryUnsatisfied = 4,
    NotConverged = 5,
    IterationLimit = 6,
    Cancelled = 7,
    NumericalFailure = 8,
    SizeLimit = 9,
}
impl From<SketchSolverState> for sys::cgl_sketch_solver_state_t {
    fn from(value: SketchSolverState) -> Self {
        match value {
            SketchSolverState::Pending => sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_PENDING,
            SketchSolverState::Solved => sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_SOLVED,
            SketchSolverState::InvalidInput => {
                sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_INVALID_INPUT
            }
            SketchSolverState::InvalidGeometry => {
                sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_INVALID_GEOMETRY
            }
            SketchSolverState::StationaryUnsatisfied => {
                sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_STATIONARY_UNSATISFIED
            }
            SketchSolverState::NotConverged => {
                sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_NOT_CONVERGED
            }
            SketchSolverState::IterationLimit => {
                sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_ITERATION_LIMIT
            }
            SketchSolverState::Cancelled => {
                sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_CANCELLED
            }
            SketchSolverState::NumericalFailure => {
                sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_NUMERICAL_FAILURE
            }
            SketchSolverState::SizeLimit => {
                sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_SIZE_LIMIT
            }
        }
    }
}
impl From<sys::cgl_sketch_solver_state_t> for SketchSolverState {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_sketch_solver_state_t) -> Self {
        match value {
            sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_PENDING => SketchSolverState::Pending,
            sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_SOLVED => SketchSolverState::Solved,
            sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_INVALID_INPUT => {
                SketchSolverState::InvalidInput
            }
            sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_INVALID_GEOMETRY => {
                SketchSolverState::InvalidGeometry
            }
            sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_STATIONARY_UNSATISFIED => {
                SketchSolverState::StationaryUnsatisfied
            }
            sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_NOT_CONVERGED => {
                SketchSolverState::NotConverged
            }
            sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_ITERATION_LIMIT => {
                SketchSolverState::IterationLimit
            }
            sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_CANCELLED => {
                SketchSolverState::Cancelled
            }
            sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_NUMERICAL_FAILURE => {
                SketchSolverState::NumericalFailure
            }
            sys::cgl_sketch_solver_state_t::CGL_SKETCH_SOLVER_SIZE_LIMIT => {
                SketchSolverState::SizeLimit
            }
            other => crate::buffers::unknown_enum("SketchSolverState", other as u32),
        }
    }
}

/// Tangency branch of a TANGENT constraint.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum SketchTangency {
    External = 0,
    Internal = 1,
    Left = 2,
    Right = 3,
}
impl From<SketchTangency> for sys::cgl_sketch_tangency_t {
    fn from(value: SketchTangency) -> Self {
        match value {
            SketchTangency::External => sys::cgl_sketch_tangency_t::CGL_SKETCH_TANGENCY_EXTERNAL,
            SketchTangency::Internal => sys::cgl_sketch_tangency_t::CGL_SKETCH_TANGENCY_INTERNAL,
            SketchTangency::Left => sys::cgl_sketch_tangency_t::CGL_SKETCH_TANGENCY_LEFT,
            SketchTangency::Right => sys::cgl_sketch_tangency_t::CGL_SKETCH_TANGENCY_RIGHT,
        }
    }
}
impl From<sys::cgl_sketch_tangency_t> for SketchTangency {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_sketch_tangency_t) -> Self {
        match value {
            sys::cgl_sketch_tangency_t::CGL_SKETCH_TANGENCY_EXTERNAL => SketchTangency::External,
            sys::cgl_sketch_tangency_t::CGL_SKETCH_TANGENCY_INTERNAL => SketchTangency::Internal,
            sys::cgl_sketch_tangency_t::CGL_SKETCH_TANGENCY_LEFT => SketchTangency::Left,
            sys::cgl_sketch_tangency_t::CGL_SKETCH_TANGENCY_RIGHT => SketchTangency::Right,
            other => crate::buffers::unknown_enum("SketchTangency", other as u32),
        }
    }
}

/// Parameter direction at a smooth join. AUTOMATIC uses the endpoint role and directed arc interval. CURVE_PARAMETER and SEGMENT_DISTANCE require FORWARD or REVERSE.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum SketchTraversal {
    Automatic = 0,
    Forward = 1,
    Reverse = 2,
}
impl From<SketchTraversal> for sys::cgl_sketch_traversal_t {
    fn from(value: SketchTraversal) -> Self {
        match value {
            SketchTraversal::Automatic => {
                sys::cgl_sketch_traversal_t::CGL_SKETCH_TRAVERSAL_AUTOMATIC
            }
            SketchTraversal::Forward => sys::cgl_sketch_traversal_t::CGL_SKETCH_TRAVERSAL_FORWARD,
            SketchTraversal::Reverse => sys::cgl_sketch_traversal_t::CGL_SKETCH_TRAVERSAL_REVERSE,
        }
    }
}
impl From<sys::cgl_sketch_traversal_t> for SketchTraversal {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_sketch_traversal_t) -> Self {
        match value {
            sys::cgl_sketch_traversal_t::CGL_SKETCH_TRAVERSAL_AUTOMATIC => {
                SketchTraversal::Automatic
            }
            sys::cgl_sketch_traversal_t::CGL_SKETCH_TRAVERSAL_FORWARD => SketchTraversal::Forward,
            sys::cgl_sketch_traversal_t::CGL_SKETCH_TRAVERSAL_REVERSE => SketchTraversal::Reverse,
            other => crate::buffers::unknown_enum("SketchTraversal", other as u32),
        }
    }
}

/// Filling style for cgl_surface_create_from_boundary_curves.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum SurfaceFillingStyle {
    /// Flattest filling style.
    Stretch = 0,
    /// Coons-style rounded patch.
    Coons = 1,
    /// Most rounded filling style.
    Curved = 2,
}
impl From<SurfaceFillingStyle> for sys::cgl_surface_filling_style_t {
    fn from(value: SurfaceFillingStyle) -> Self {
        match value {
            SurfaceFillingStyle::Stretch => {
                sys::cgl_surface_filling_style_t::CGL_SURFACE_FILLING_STRETCH
            }
            SurfaceFillingStyle::Coons => {
                sys::cgl_surface_filling_style_t::CGL_SURFACE_FILLING_COONS
            }
            SurfaceFillingStyle::Curved => {
                sys::cgl_surface_filling_style_t::CGL_SURFACE_FILLING_CURVED
            }
        }
    }
}
impl From<sys::cgl_surface_filling_style_t> for SurfaceFillingStyle {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_surface_filling_style_t) -> Self {
        match value {
            sys::cgl_surface_filling_style_t::CGL_SURFACE_FILLING_STRETCH => {
                SurfaceFillingStyle::Stretch
            }
            sys::cgl_surface_filling_style_t::CGL_SURFACE_FILLING_COONS => {
                SurfaceFillingStyle::Coons
            }
            sys::cgl_surface_filling_style_t::CGL_SURFACE_FILLING_CURVED => {
                SurfaceFillingStyle::Curved
            }
            other => crate::buffers::unknown_enum("SurfaceFillingStyle", other as u32),
        }
    }
}

/// Discriminates the underlying geometry of a surface.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum SurfaceKind {
    /// Infinite plane.
    Plane = 0,
    /// Cylindrical surface.
    Cylindrical = 1,
    /// Conical surface.
    Conical = 2,
    /// Spherical surface.
    Spherical = 3,
    /// Toroidal surface.
    Toroidal = 4,
    /// B-spline surface.
    Bspline = 5,
    /// Bezier surface.
    Bezier = 6,
    /// Surface of revolution.
    Revolution = 7,
    /// Surface of linear extrusion.
    Extrusion = 8,
    /// Rectangular UV-bounded section of a basis surface.
    RectangularTrimmed = 9,
    /// Offset of a basis surface.
    Offset = 10,
    /// Unknown or unrecognized subtype.
    Undefined = 11,
}
impl From<SurfaceKind> for sys::cgl_surface_kind_t {
    fn from(value: SurfaceKind) -> Self {
        match value {
            SurfaceKind::Plane => sys::cgl_surface_kind_t::CGL_SURFACE_KIND_PLANE,
            SurfaceKind::Cylindrical => sys::cgl_surface_kind_t::CGL_SURFACE_KIND_CYLINDRICAL,
            SurfaceKind::Conical => sys::cgl_surface_kind_t::CGL_SURFACE_KIND_CONICAL,
            SurfaceKind::Spherical => sys::cgl_surface_kind_t::CGL_SURFACE_KIND_SPHERICAL,
            SurfaceKind::Toroidal => sys::cgl_surface_kind_t::CGL_SURFACE_KIND_TOROIDAL,
            SurfaceKind::Bspline => sys::cgl_surface_kind_t::CGL_SURFACE_KIND_BSPLINE,
            SurfaceKind::Bezier => sys::cgl_surface_kind_t::CGL_SURFACE_KIND_BEZIER,
            SurfaceKind::Revolution => sys::cgl_surface_kind_t::CGL_SURFACE_KIND_REVOLUTION,
            SurfaceKind::Extrusion => sys::cgl_surface_kind_t::CGL_SURFACE_KIND_EXTRUSION,
            SurfaceKind::RectangularTrimmed => {
                sys::cgl_surface_kind_t::CGL_SURFACE_KIND_RECTANGULAR_TRIMMED
            }
            SurfaceKind::Offset => sys::cgl_surface_kind_t::CGL_SURFACE_KIND_OFFSET,
            SurfaceKind::Undefined => sys::cgl_surface_kind_t::CGL_SURFACE_KIND_UNDEFINED,
        }
    }
}
impl From<sys::cgl_surface_kind_t> for SurfaceKind {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_surface_kind_t) -> Self {
        match value {
            sys::cgl_surface_kind_t::CGL_SURFACE_KIND_PLANE => SurfaceKind::Plane,
            sys::cgl_surface_kind_t::CGL_SURFACE_KIND_CYLINDRICAL => SurfaceKind::Cylindrical,
            sys::cgl_surface_kind_t::CGL_SURFACE_KIND_CONICAL => SurfaceKind::Conical,
            sys::cgl_surface_kind_t::CGL_SURFACE_KIND_SPHERICAL => SurfaceKind::Spherical,
            sys::cgl_surface_kind_t::CGL_SURFACE_KIND_TOROIDAL => SurfaceKind::Toroidal,
            sys::cgl_surface_kind_t::CGL_SURFACE_KIND_BSPLINE => SurfaceKind::Bspline,
            sys::cgl_surface_kind_t::CGL_SURFACE_KIND_BEZIER => SurfaceKind::Bezier,
            sys::cgl_surface_kind_t::CGL_SURFACE_KIND_REVOLUTION => SurfaceKind::Revolution,
            sys::cgl_surface_kind_t::CGL_SURFACE_KIND_EXTRUSION => SurfaceKind::Extrusion,
            sys::cgl_surface_kind_t::CGL_SURFACE_KIND_RECTANGULAR_TRIMMED => {
                SurfaceKind::RectangularTrimmed
            }
            sys::cgl_surface_kind_t::CGL_SURFACE_KIND_OFFSET => SurfaceKind::Offset,
            sys::cgl_surface_kind_t::CGL_SURFACE_KIND_UNDEFINED => SurfaceKind::Undefined,
            other => crate::buffers::unknown_enum("SurfaceKind", other as u32),
        }
    }
}

/// Selects the point-grid fitting mode.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum SurfacePointGridMode {
    /// Fit within tolerance.
    Approximate = 0,
    /// Pass through every point.
    Interpolate = 1,
}
impl From<SurfacePointGridMode> for sys::cgl_surface_point_grid_mode_t {
    fn from(value: SurfacePointGridMode) -> Self {
        match value {
            SurfacePointGridMode::Approximate => {
                sys::cgl_surface_point_grid_mode_t::CGL_SURFACE_POINT_GRID_MODE_APPROXIMATE
            }
            SurfacePointGridMode::Interpolate => {
                sys::cgl_surface_point_grid_mode_t::CGL_SURFACE_POINT_GRID_MODE_INTERPOLATE
            }
        }
    }
}
impl From<sys::cgl_surface_point_grid_mode_t> for SurfacePointGridMode {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_surface_point_grid_mode_t) -> Self {
        match value {
            sys::cgl_surface_point_grid_mode_t::CGL_SURFACE_POINT_GRID_MODE_APPROXIMATE => {
                SurfacePointGridMode::Approximate
            }
            sys::cgl_surface_point_grid_mode_t::CGL_SURFACE_POINT_GRID_MODE_INTERPOLATE => {
                SurfacePointGridMode::Interpolate
            }
            other => crate::buffers::unknown_enum("SurfacePointGridMode", other as u32),
        }
    }
}

/// 1-axis placement - a directed line (STEP entity AXIS1_PLACEMENT).
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Axis1Placement {
    /// Origin of the axis.
    pub location: crate::geom::Point3,
    /// Unit direction along the axis.
    pub direction: crate::geom::Direction3,
}
impl From<sys::cgl_axis1_placement_t> for Axis1Placement {
    fn from(raw: sys::cgl_axis1_placement_t) -> Self {
        Self {
            location: crate::geom::Point3::from(raw.location),
            direction: crate::geom::Direction3::from(raw.direction),
        }
    }
}
impl From<Axis1Placement> for sys::cgl_axis1_placement_t {
    fn from(value: Axis1Placement) -> Self {
        let mut raw = sys::cgl_axis1_placement_t::default();
        raw.location = sys::cgl_point3_t::from(value.location);
        raw.direction = sys::cgl_direction3_t::from(value.direction);
        raw
    }
}
impl Default for Axis1Placement {
    fn default() -> Self {
        let d = sys::cgl_axis1_placement_t::default();
        Self {
            location: crate::geom::Point3::from(d.location),
            direction: crate::geom::Direction3 {
                x: 0.0,
                y: 0.0,
                z: 1.0,
            },
        }
    }
}

/// 2D axis placement - an origin and a main (X) direction in the 2D plane.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Axis2Placement2d {
    /// Origin of the 2D frame.
    pub location: crate::geom::Point2,
    /// Main axis direction.
    pub x_dir: crate::geom::Direction2,
}
impl From<sys::cgl_axis2_placement2d_t> for Axis2Placement2d {
    fn from(raw: sys::cgl_axis2_placement2d_t) -> Self {
        Self {
            location: crate::geom::Point2::from(raw.location),
            x_dir: crate::geom::Direction2::from(raw.x_dir),
        }
    }
}
impl From<Axis2Placement2d> for sys::cgl_axis2_placement2d_t {
    fn from(value: Axis2Placement2d) -> Self {
        let mut raw = sys::cgl_axis2_placement2d_t::default();
        raw.location = sys::cgl_point2_t::from(value.location);
        raw.x_dir = sys::cgl_direction2_t::from(value.x_dir);
        raw
    }
}
impl Default for Axis2Placement2d {
    fn default() -> Self {
        let d = sys::cgl_axis2_placement2d_t::default();
        Self {
            location: crate::geom::Point2::from(d.location),
            x_dir: crate::geom::Direction2 { x: 1.0, y: 0.0 },
        }
    }
}

/// 2-axis placement - a right-handed coordinate frame (STEP entity AXIS2_PLACEMENT_3D).
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Axis2Placement {
    /// Origin of the frame.
    pub location: crate::geom::Point3,
    /// Main Z/normal direction.
    pub z_dir: crate::geom::Direction3,
    /// Reference X direction; must not be parallel to z_dir; orthogonalized against it.
    pub x_dir: crate::geom::Direction3,
}
impl From<sys::cgl_axis2_placement_t> for Axis2Placement {
    fn from(raw: sys::cgl_axis2_placement_t) -> Self {
        Self {
            location: crate::geom::Point3::from(raw.location),
            z_dir: crate::geom::Direction3::from(raw.z_dir),
            x_dir: crate::geom::Direction3::from(raw.x_dir),
        }
    }
}
impl From<Axis2Placement> for sys::cgl_axis2_placement_t {
    fn from(value: Axis2Placement) -> Self {
        let mut raw = sys::cgl_axis2_placement_t::default();
        raw.location = sys::cgl_point3_t::from(value.location);
        raw.z_dir = sys::cgl_direction3_t::from(value.z_dir);
        raw.x_dir = sys::cgl_direction3_t::from(value.x_dir);
        raw
    }
}
impl Default for Axis2Placement {
    fn default() -> Self {
        let d = sys::cgl_axis2_placement_t::default();
        Self {
            location: crate::geom::Point3::from(d.location),
            z_dir: crate::geom::Direction3 {
                x: 0.0,
                y: 0.0,
                z: 1.0,
            },
            x_dir: crate::geom::Direction3 {
                x: 1.0,
                y: 0.0,
                z: 0.0,
            },
        }
    }
}

/// 3-axis placement - a general coordinate frame with all three axes stored explicitly (no derivation). Use this when the consumer needs to round-trip an arbitrary, possibly left-handed, frame.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Axis3Placement {
    /// Origin of the frame.
    pub location: crate::geom::Point3,
    /// X axis direction.
    pub x_dir: crate::geom::Direction3,
    /// Y axis direction.
    pub y_dir: crate::geom::Direction3,
    /// Z axis direction.
    pub z_dir: crate::geom::Direction3,
}
impl From<sys::cgl_axis3_placement_t> for Axis3Placement {
    fn from(raw: sys::cgl_axis3_placement_t) -> Self {
        Self {
            location: crate::geom::Point3::from(raw.location),
            x_dir: crate::geom::Direction3::from(raw.x_dir),
            y_dir: crate::geom::Direction3::from(raw.y_dir),
            z_dir: crate::geom::Direction3::from(raw.z_dir),
        }
    }
}
impl From<Axis3Placement> for sys::cgl_axis3_placement_t {
    fn from(value: Axis3Placement) -> Self {
        let mut raw = sys::cgl_axis3_placement_t::default();
        raw.location = sys::cgl_point3_t::from(value.location);
        raw.x_dir = sys::cgl_direction3_t::from(value.x_dir);
        raw.y_dir = sys::cgl_direction3_t::from(value.y_dir);
        raw.z_dir = sys::cgl_direction3_t::from(value.z_dir);
        raw
    }
}
impl Default for Axis3Placement {
    fn default() -> Self {
        let d = sys::cgl_axis3_placement_t::default();
        Self {
            location: crate::geom::Point3::from(d.location),
            x_dir: crate::geom::Direction3 {
                x: 1.0,
                y: 0.0,
                z: 0.0,
            },
            y_dir: crate::geom::Direction3 {
                x: 0.0,
                y: 1.0,
                z: 0.0,
            },
            z_dir: crate::geom::Direction3 {
                x: 0.0,
                y: 0.0,
                z: 1.0,
            },
        }
    }
}

/// Versioned create-info struct for 2D Bezier curve construction.
#[derive(Debug)]
pub struct Curve2dBezierCreateInfo {
    pub poles: Vec<crate::geom::Point2>,
    pub weights: Option<Vec<f64>>,
}
impl Default for Curve2dBezierCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_curve2d_bezier_create_info_t::default();
        Self {
            poles: Vec::new(),
            weights: None,
        }
    }
}
impl Curve2dBezierCreateInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_curve2d_bezier_create_info_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_curve2d_bezier_create_info_t::default();
        let count = crate::buffers::count_of("poles", self.poles.len(), 1, 0)?;
        raw.pole_count = count;
        raw.poles = keep
            .vec(
                self.poles
                    .iter()
                    .map(|e| sys::cgl_point2_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        if self.weights.is_some() {
            crate::buffers::expect_len(
                "weights",
                self.weights.as_ref().map_or(0, |v| v.len()),
                count * 1 + 0,
            )?;
        }
        raw.weights = match self.weights.as_deref() {
            Some(v) => crate::buffers::slice_ptr(v).cast(),
            None => ptr::null(),
        };
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Complete fixed-size description of a 2D Bezier curve definition.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dBezier {
    /// Polynomial degree.
    pub degree: i32,
    /// Geometric property: 0 for polynomial, 1 for rational.
    pub is_rational: bool,
    /// True when a weights array is stored (even if all equal); 0 for implicit unit weights.
    pub has_weights: bool,
    /// Number of poles and, when has_weights is 1, weights.
    pub pole_count: usize,
}
impl From<sys::cgl_curve2d_bezier_t> for Curve2dBezier {
    fn from(raw: sys::cgl_curve2d_bezier_t) -> Self {
        Self {
            degree: raw.degree,
            is_rational: raw.is_rational != 0,
            has_weights: raw.has_weights != 0,
            pole_count: raw.pole_count,
        }
    }
}
impl From<Curve2dBezier> for sys::cgl_curve2d_bezier_t {
    fn from(value: Curve2dBezier) -> Self {
        let mut raw = sys::cgl_curve2d_bezier_t::default();
        raw.degree = value.degree;
        raw.is_rational = i32::from(value.is_rational);
        raw.has_weights = i32::from(value.has_weights);
        raw.pole_count = value.pole_count;
        raw
    }
}
impl Default for Curve2dBezier {
    fn default() -> Self {
        let d = sys::cgl_curve2d_bezier_t::default();
        Self {
            degree: d.degree,
            is_rational: d.is_rational != 0,
            has_weights: d.has_weights != 0,
            pole_count: d.pole_count,
        }
    }
}

/// Versioned create-info for fixed-radius 2D blend arcs tangent to two curves.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dBlendArcInfo {
    /// First tangent curve id.
    pub curve_a: crate::geom::Curve2dId,
    /// Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    pub qualifier_a: crate::geom::Curve2dTangencyQualifier,
    /// Second tangent curve id.
    pub curve_b: crate::geom::Curve2dId,
    /// Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    pub qualifier_b: crate::geom::Curve2dTangencyQualifier,
    /// Fixed solution-circle radius; must be > 0.
    pub radius: f64,
    /// 0 or 1; 1 chooses the longer arc. Other values return CGL_INVALID_ARGUMENT.
    pub long_arc: bool,
    /// Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
    pub tolerance: f64,
}
impl From<sys::cgl_curve2d_blend_arc_info_t> for Curve2dBlendArcInfo {
    fn from(raw: sys::cgl_curve2d_blend_arc_info_t) -> Self {
        Self {
            curve_a: crate::geom::Curve2dId(raw.curve_a),
            qualifier_a: crate::geom::Curve2dTangencyQualifier::from(raw.qualifier_a),
            curve_b: crate::geom::Curve2dId(raw.curve_b),
            qualifier_b: crate::geom::Curve2dTangencyQualifier::from(raw.qualifier_b),
            radius: raw.radius,
            long_arc: raw.long_arc != 0,
            tolerance: raw.tolerance,
        }
    }
}
impl From<Curve2dBlendArcInfo> for sys::cgl_curve2d_blend_arc_info_t {
    fn from(value: Curve2dBlendArcInfo) -> Self {
        let mut raw = sys::cgl_curve2d_blend_arc_info_t::default();
        raw.curve_a = value.curve_a.0;
        raw.qualifier_a = sys::cgl_curve2d_tangency_qualifier_t::from(value.qualifier_a);
        raw.curve_b = value.curve_b.0;
        raw.qualifier_b = sys::cgl_curve2d_tangency_qualifier_t::from(value.qualifier_b);
        raw.radius = value.radius;
        raw.long_arc = i32::from(value.long_arc);
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for Curve2dBlendArcInfo {
    fn default() -> Self {
        let d = sys::cgl_curve2d_blend_arc_info_t::default();
        Self {
            curve_a: crate::geom::Curve2dId(d.curve_a),
            qualifier_a: crate::geom::Curve2dTangencyQualifier::from(d.qualifier_a),
            curve_b: crate::geom::Curve2dId(d.curve_b),
            qualifier_b: crate::geom::Curve2dTangencyQualifier::from(d.qualifier_b),
            radius: d.radius,
            long_arc: d.long_arc != 0,
            tolerance: d.tolerance,
        }
    }
}

/// Fixed POD candidate representing a trimmed 2D circular arc.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dBlendArc {
    /// Underlying 2D circle (center, X direction, radius).
    pub circle: crate::geom::Geom2dCircle,
    /// Start parameter on circle, in radians.
    pub u_first: f64,
    /// End parameter on circle, in radians; must exceed u_first.
    pub u_last: f64,
    /// 1 for counter-clockwise (direct) circle orientation, 0 for clockwise.
    pub sense: i32,
}
impl From<sys::cgl_curve2d_blend_arc_t> for Curve2dBlendArc {
    fn from(raw: sys::cgl_curve2d_blend_arc_t) -> Self {
        Self {
            circle: crate::geom::Geom2dCircle::from(raw.circle),
            u_first: raw.u_first,
            u_last: raw.u_last,
            sense: raw.sense,
        }
    }
}
impl From<Curve2dBlendArc> for sys::cgl_curve2d_blend_arc_t {
    fn from(value: Curve2dBlendArc) -> Self {
        let mut raw = sys::cgl_curve2d_blend_arc_t::default();
        raw.circle = sys::cgl_geom2d_circle_t::from(value.circle);
        raw.u_first = value.u_first;
        raw.u_last = value.u_last;
        raw.sense = value.sense;
        raw
    }
}
impl Default for Curve2dBlendArc {
    fn default() -> Self {
        let d = sys::cgl_curve2d_blend_arc_t::default();
        Self {
            circle: crate::geom::Geom2dCircle {
                position: crate::geom::Axis2Placement2d {
                    location: crate::geom::Point2::from(d.circle.position.location),
                    x_dir: crate::geom::Direction2 { x: 1.0, y: 0.0 },
                },
                radius: 1.0,
            },
            u_first: 0.0,
            u_last: 6.283185307179586,
            sense: 1,
        }
    }
}

/// Versioned create-info struct for 2D B-spline curve construction.
#[derive(Debug)]
pub struct Curve2dBsplineCreateInfo {
    pub poles: Vec<crate::geom::Point2>,
    pub weights: Option<Vec<f64>>,
    pub knots: Vec<f64>,
    pub multiplicities: Vec<i32>,
    /// Polynomial degree; default 0, must be >= 1.
    pub degree: i32,
    /// 0 or 1; default false.
    pub is_periodic: bool,
}
impl Default for Curve2dBsplineCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_curve2d_bspline_create_info_t::default();
        Self {
            poles: Vec::new(),
            weights: None,
            knots: Vec::new(),
            multiplicities: Vec::new(),
            degree: d.degree,
            is_periodic: d.is_periodic != 0,
        }
    }
}
impl Curve2dBsplineCreateInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_curve2d_bspline_create_info_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_curve2d_bspline_create_info_t::default();
        raw.degree = self.degree;
        raw.is_periodic = i32::from(self.is_periodic);
        let count = crate::buffers::count_of("poles", self.poles.len(), 1, 0)?;
        raw.pole_count = count;
        raw.poles = keep
            .vec(
                self.poles
                    .iter()
                    .map(|e| sys::cgl_point2_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        if self.weights.is_some() {
            crate::buffers::expect_len(
                "weights",
                self.weights.as_ref().map_or(0, |v| v.len()),
                count * 1 + 0,
            )?;
        }
        raw.weights = match self.weights.as_deref() {
            Some(v) => crate::buffers::slice_ptr(v).cast(),
            None => ptr::null(),
        };
        let count = crate::buffers::count_of("knots", self.knots.len(), 1, 0)?;
        raw.knot_count = count;
        raw.knots = crate::buffers::slice_ptr(&self.knots).cast();
        crate::buffers::expect_len("multiplicities", self.multiplicities.len(), count * 1 + 0)?;
        raw.multiplicities = crate::buffers::slice_ptr(&self.multiplicities).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Complete fixed-size description of a 2D B-spline curve definition.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dBspline {
    /// Polynomial degree.
    pub degree: i32,
    /// Geometric property: 0 for polynomial, 1 for rational.
    pub is_rational: bool,
    /// 0 for non-periodic, 1 for periodic.
    pub is_periodic: bool,
    /// Number of poles and, when rational, weights.
    pub pole_count: usize,
    /// Number of distinct knots and multiplicities.
    pub knot_count: usize,
}
impl From<sys::cgl_curve2d_bspline_t> for Curve2dBspline {
    fn from(raw: sys::cgl_curve2d_bspline_t) -> Self {
        Self {
            degree: raw.degree,
            is_rational: raw.is_rational != 0,
            is_periodic: raw.is_periodic != 0,
            pole_count: raw.pole_count,
            knot_count: raw.knot_count,
        }
    }
}
impl From<Curve2dBspline> for sys::cgl_curve2d_bspline_t {
    fn from(value: Curve2dBspline) -> Self {
        let mut raw = sys::cgl_curve2d_bspline_t::default();
        raw.degree = value.degree;
        raw.is_rational = i32::from(value.is_rational);
        raw.is_periodic = i32::from(value.is_periodic);
        raw.pole_count = value.pole_count;
        raw.knot_count = value.knot_count;
        raw
    }
}
impl Default for Curve2dBspline {
    fn default() -> Self {
        let d = sys::cgl_curve2d_bspline_t::default();
        Self {
            degree: d.degree,
            is_rational: d.is_rational != 0,
            is_periodic: d.is_periodic != 0,
            pole_count: d.pole_count,
            knot_count: d.knot_count,
        }
    }
}

/// Versioned create-info for 2D circles tangent to two curves with center on a curve.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dCircleTangentCenterOnCurveInfo {
    /// First tangent curve id.
    pub curve_a: crate::geom::Curve2dId,
    /// Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    pub qualifier_a: crate::geom::Curve2dTangencyQualifier,
    /// Second tangent curve id.
    pub curve_b: crate::geom::Curve2dId,
    /// Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    pub qualifier_b: crate::geom::Curve2dTangencyQualifier,
    /// Curve carrying solution centers; must be a valid active 2D-curve ID.
    pub center_curve: crate::geom::Curve2dId,
    /// Starting parameter on curve_a for the iterative solver.
    pub initial_parameter_a: f64,
    /// Starting parameter on curve_b for the iterative solver.
    pub initial_parameter_b: f64,
    /// Starting parameter on center_curve for the iterative solver.
    pub initial_parameter_center: f64,
    /// Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
    pub tolerance: f64,
}
impl From<sys::cgl_curve2d_circle_tangent_center_on_curve_info_t>
    for Curve2dCircleTangentCenterOnCurveInfo
{
    fn from(raw: sys::cgl_curve2d_circle_tangent_center_on_curve_info_t) -> Self {
        Self {
            curve_a: crate::geom::Curve2dId(raw.curve_a),
            qualifier_a: crate::geom::Curve2dTangencyQualifier::from(raw.qualifier_a),
            curve_b: crate::geom::Curve2dId(raw.curve_b),
            qualifier_b: crate::geom::Curve2dTangencyQualifier::from(raw.qualifier_b),
            center_curve: crate::geom::Curve2dId(raw.center_curve),
            initial_parameter_a: raw.initial_parameter_a,
            initial_parameter_b: raw.initial_parameter_b,
            initial_parameter_center: raw.initial_parameter_center,
            tolerance: raw.tolerance,
        }
    }
}
impl From<Curve2dCircleTangentCenterOnCurveInfo>
    for sys::cgl_curve2d_circle_tangent_center_on_curve_info_t
{
    fn from(value: Curve2dCircleTangentCenterOnCurveInfo) -> Self {
        let mut raw = sys::cgl_curve2d_circle_tangent_center_on_curve_info_t::default();
        raw.curve_a = value.curve_a.0;
        raw.qualifier_a = sys::cgl_curve2d_tangency_qualifier_t::from(value.qualifier_a);
        raw.curve_b = value.curve_b.0;
        raw.qualifier_b = sys::cgl_curve2d_tangency_qualifier_t::from(value.qualifier_b);
        raw.center_curve = value.center_curve.0;
        raw.initial_parameter_a = value.initial_parameter_a;
        raw.initial_parameter_b = value.initial_parameter_b;
        raw.initial_parameter_center = value.initial_parameter_center;
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for Curve2dCircleTangentCenterOnCurveInfo {
    fn default() -> Self {
        let d = sys::cgl_curve2d_circle_tangent_center_on_curve_info_t::default();
        Self {
            curve_a: crate::geom::Curve2dId(d.curve_a),
            qualifier_a: crate::geom::Curve2dTangencyQualifier::from(d.qualifier_a),
            curve_b: crate::geom::Curve2dId(d.curve_b),
            qualifier_b: crate::geom::Curve2dTangencyQualifier::from(d.qualifier_b),
            center_curve: crate::geom::Curve2dId(d.center_curve),
            initial_parameter_a: d.initial_parameter_a,
            initial_parameter_b: d.initial_parameter_b,
            initial_parameter_center: d.initial_parameter_center,
            tolerance: d.tolerance,
        }
    }
}

/// Versioned create-info for 2D circles tangent to a curve with fixed center.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dCircleTangentFixedCenterInfo {
    /// Tangent curve id.
    pub curve: crate::geom::Curve2dId,
    /// Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    pub qualifier: crate::geom::Curve2dTangencyQualifier,
    /// Fixed center of the resulting circle.
    pub center: crate::geom::Point2,
    /// Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
    pub tolerance: f64,
}
impl From<sys::cgl_curve2d_circle_tangent_fixed_center_info_t>
    for Curve2dCircleTangentFixedCenterInfo
{
    fn from(raw: sys::cgl_curve2d_circle_tangent_fixed_center_info_t) -> Self {
        Self {
            curve: crate::geom::Curve2dId(raw.curve),
            qualifier: crate::geom::Curve2dTangencyQualifier::from(raw.qualifier),
            center: crate::geom::Point2::from(raw.center),
            tolerance: raw.tolerance,
        }
    }
}
impl From<Curve2dCircleTangentFixedCenterInfo>
    for sys::cgl_curve2d_circle_tangent_fixed_center_info_t
{
    fn from(value: Curve2dCircleTangentFixedCenterInfo) -> Self {
        let mut raw = sys::cgl_curve2d_circle_tangent_fixed_center_info_t::default();
        raw.curve = value.curve.0;
        raw.qualifier = sys::cgl_curve2d_tangency_qualifier_t::from(value.qualifier);
        raw.center = sys::cgl_point2_t::from(value.center);
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for Curve2dCircleTangentFixedCenterInfo {
    fn default() -> Self {
        let d = sys::cgl_curve2d_circle_tangent_fixed_center_info_t::default();
        Self {
            curve: crate::geom::Curve2dId(d.curve),
            qualifier: crate::geom::Curve2dTangencyQualifier::from(d.qualifier),
            center: crate::geom::Point2::from(d.center),
            tolerance: d.tolerance,
        }
    }
}

/// Versioned create-info for 2D circles tangent to three curves.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dCircleTangentToThreeInfo {
    /// First tangent curve id.
    pub curve_a: crate::geom::Curve2dId,
    /// Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    pub qualifier_a: crate::geom::Curve2dTangencyQualifier,
    /// Second tangent curve id.
    pub curve_b: crate::geom::Curve2dId,
    /// Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    pub qualifier_b: crate::geom::Curve2dTangencyQualifier,
    /// Third tangent curve id.
    pub curve_c: crate::geom::Curve2dId,
    /// Tangency qualifier for curve_c; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    pub qualifier_c: crate::geom::Curve2dTangencyQualifier,
    /// Starting curve parameter for the iterative solver.
    pub initial_parameter_a: f64,
    /// Starting curve parameter for the iterative solver.
    pub initial_parameter_b: f64,
    /// Starting curve parameter for the iterative solver.
    pub initial_parameter_c: f64,
    /// Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
    pub tolerance: f64,
}
impl From<sys::cgl_curve2d_circle_tangent_to_three_info_t> for Curve2dCircleTangentToThreeInfo {
    fn from(raw: sys::cgl_curve2d_circle_tangent_to_three_info_t) -> Self {
        Self {
            curve_a: crate::geom::Curve2dId(raw.curve_a),
            qualifier_a: crate::geom::Curve2dTangencyQualifier::from(raw.qualifier_a),
            curve_b: crate::geom::Curve2dId(raw.curve_b),
            qualifier_b: crate::geom::Curve2dTangencyQualifier::from(raw.qualifier_b),
            curve_c: crate::geom::Curve2dId(raw.curve_c),
            qualifier_c: crate::geom::Curve2dTangencyQualifier::from(raw.qualifier_c),
            initial_parameter_a: raw.initial_parameter_a,
            initial_parameter_b: raw.initial_parameter_b,
            initial_parameter_c: raw.initial_parameter_c,
            tolerance: raw.tolerance,
        }
    }
}
impl From<Curve2dCircleTangentToThreeInfo> for sys::cgl_curve2d_circle_tangent_to_three_info_t {
    fn from(value: Curve2dCircleTangentToThreeInfo) -> Self {
        let mut raw = sys::cgl_curve2d_circle_tangent_to_three_info_t::default();
        raw.curve_a = value.curve_a.0;
        raw.qualifier_a = sys::cgl_curve2d_tangency_qualifier_t::from(value.qualifier_a);
        raw.curve_b = value.curve_b.0;
        raw.qualifier_b = sys::cgl_curve2d_tangency_qualifier_t::from(value.qualifier_b);
        raw.curve_c = value.curve_c.0;
        raw.qualifier_c = sys::cgl_curve2d_tangency_qualifier_t::from(value.qualifier_c);
        raw.initial_parameter_a = value.initial_parameter_a;
        raw.initial_parameter_b = value.initial_parameter_b;
        raw.initial_parameter_c = value.initial_parameter_c;
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for Curve2dCircleTangentToThreeInfo {
    fn default() -> Self {
        let d = sys::cgl_curve2d_circle_tangent_to_three_info_t::default();
        Self {
            curve_a: crate::geom::Curve2dId(d.curve_a),
            qualifier_a: crate::geom::Curve2dTangencyQualifier::from(d.qualifier_a),
            curve_b: crate::geom::Curve2dId(d.curve_b),
            qualifier_b: crate::geom::Curve2dTangencyQualifier::from(d.qualifier_b),
            curve_c: crate::geom::Curve2dId(d.curve_c),
            qualifier_c: crate::geom::Curve2dTangencyQualifier::from(d.qualifier_c),
            initial_parameter_a: d.initial_parameter_a,
            initial_parameter_b: d.initial_parameter_b,
            initial_parameter_c: d.initial_parameter_c,
            tolerance: d.tolerance,
        }
    }
}

/// Versioned create-info for fixed-radius 2D circles tangent to two curves.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dCircleTangentToTwoRadiusInfo {
    /// First tangent curve id.
    pub curve_a: crate::geom::Curve2dId,
    /// Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    pub qualifier_a: crate::geom::Curve2dTangencyQualifier,
    /// Second tangent curve id.
    pub curve_b: crate::geom::Curve2dId,
    /// Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    pub qualifier_b: crate::geom::Curve2dTangencyQualifier,
    /// Fixed solution-circle radius; must be > 0.
    pub radius: f64,
    /// Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
    pub tolerance: f64,
}
impl From<sys::cgl_curve2d_circle_tangent_to_two_radius_info_t>
    for Curve2dCircleTangentToTwoRadiusInfo
{
    fn from(raw: sys::cgl_curve2d_circle_tangent_to_two_radius_info_t) -> Self {
        Self {
            curve_a: crate::geom::Curve2dId(raw.curve_a),
            qualifier_a: crate::geom::Curve2dTangencyQualifier::from(raw.qualifier_a),
            curve_b: crate::geom::Curve2dId(raw.curve_b),
            qualifier_b: crate::geom::Curve2dTangencyQualifier::from(raw.qualifier_b),
            radius: raw.radius,
            tolerance: raw.tolerance,
        }
    }
}
impl From<Curve2dCircleTangentToTwoRadiusInfo>
    for sys::cgl_curve2d_circle_tangent_to_two_radius_info_t
{
    fn from(value: Curve2dCircleTangentToTwoRadiusInfo) -> Self {
        let mut raw = sys::cgl_curve2d_circle_tangent_to_two_radius_info_t::default();
        raw.curve_a = value.curve_a.0;
        raw.qualifier_a = sys::cgl_curve2d_tangency_qualifier_t::from(value.qualifier_a);
        raw.curve_b = value.curve_b.0;
        raw.qualifier_b = sys::cgl_curve2d_tangency_qualifier_t::from(value.qualifier_b);
        raw.radius = value.radius;
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for Curve2dCircleTangentToTwoRadiusInfo {
    fn default() -> Self {
        let d = sys::cgl_curve2d_circle_tangent_to_two_radius_info_t::default();
        Self {
            curve_a: crate::geom::Curve2dId(d.curve_a),
            qualifier_a: crate::geom::Curve2dTangencyQualifier::from(d.qualifier_a),
            curve_b: crate::geom::Curve2dId(d.curve_b),
            qualifier_b: crate::geom::Curve2dTangencyQualifier::from(d.qualifier_b),
            radius: d.radius,
            tolerance: d.tolerance,
        }
    }
}

/// Point and first derivative returned by 2D-curve D1 evaluation.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dD1Result {
    /// Point on the curve.
    pub point: crate::geom::Point2,
    /// First derivative with respect to the curve parameter.
    pub d1: crate::geom::Vector2,
}
impl From<sys::cgl_curve2d_d1_result_t> for Curve2dD1Result {
    fn from(raw: sys::cgl_curve2d_d1_result_t) -> Self {
        Self {
            point: crate::geom::Point2::from(raw.point),
            d1: crate::geom::Vector2::from(raw.d1),
        }
    }
}
impl From<Curve2dD1Result> for sys::cgl_curve2d_d1_result_t {
    fn from(value: Curve2dD1Result) -> Self {
        let mut raw = sys::cgl_curve2d_d1_result_t::default();
        raw.point = sys::cgl_point2_t::from(value.point);
        raw.d1 = sys::cgl_vector2_t::from(value.d1);
        raw
    }
}
impl Default for Curve2dD1Result {
    fn default() -> Self {
        let d = sys::cgl_curve2d_d1_result_t::default();
        Self {
            point: crate::geom::Point2::from(d.point),
            d1: crate::geom::Vector2::from(d.d1),
        }
    }
}

/// Point, first derivative, and second derivative from 2D-curve D2 evaluation.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dD2Result {
    /// Point on the curve.
    pub point: crate::geom::Point2,
    /// First derivative with respect to the curve parameter.
    pub d1: crate::geom::Vector2,
    /// Second derivative with respect to the curve parameter.
    pub d2: crate::geom::Vector2,
}
impl From<sys::cgl_curve2d_d2_result_t> for Curve2dD2Result {
    fn from(raw: sys::cgl_curve2d_d2_result_t) -> Self {
        Self {
            point: crate::geom::Point2::from(raw.point),
            d1: crate::geom::Vector2::from(raw.d1),
            d2: crate::geom::Vector2::from(raw.d2),
        }
    }
}
impl From<Curve2dD2Result> for sys::cgl_curve2d_d2_result_t {
    fn from(value: Curve2dD2Result) -> Self {
        let mut raw = sys::cgl_curve2d_d2_result_t::default();
        raw.point = sys::cgl_point2_t::from(value.point);
        raw.d1 = sys::cgl_vector2_t::from(value.d1);
        raw.d2 = sys::cgl_vector2_t::from(value.d2);
        raw
    }
}
impl Default for Curve2dD2Result {
    fn default() -> Self {
        let d = sys::cgl_curve2d_d2_result_t::default();
        Self {
            point: crate::geom::Point2::from(d.point),
            d1: crate::geom::Vector2::from(d.d1),
            d2: crate::geom::Vector2::from(d.d2),
        }
    }
}

/// Graph-local identity of a standalone 2D curve.
#[derive(Debug, Clone, Copy)]
#[repr(transparent)]
pub struct Curve2dId(pub sys::cgl_curve2d_id_t);
impl Curve2dId {
    /// Creates an ID. Index zero is valid.
    pub fn new(index: u32) -> Self {
        let mut raw = sys::cgl_curve2d_id_t::default();
        raw.index = index;
        Self(raw)
    }
    /// The ID that refers to nothing (`CGL_CURVE2D_ID_INVALID`).
    pub const INVALID: Self = Self(sys::cgl_curve2d_id_t { index: u32::MAX });
    pub const fn index(self) -> u32 {
        self.0.index
    }
    pub const fn is_valid(self) -> bool {
        self.0.index != u32::MAX
    }
}
impl Default for Curve2dId {
    fn default() -> Self {
        Self::INVALID
    }
}
impl PartialEq for Curve2dId {
    fn eq(&self, other: &Self) -> bool {
        if !self.is_valid() && !other.is_valid() {
            return true;
        }
        self.0.index == other.0.index
    }
}
impl Eq for Curve2dId {}
impl std::hash::Hash for Curve2dId {
    fn hash<H: std::hash::Hasher>(&self, state: &mut H) {
        if self.is_valid() {
            self.0.index.hash(state);
        } else {
            u32::MAX.hash(state);
        }
    }
}
impl From<sys::cgl_curve2d_id_t> for Curve2dId {
    fn from(raw: sys::cgl_curve2d_id_t) -> Self {
        Self(raw)
    }
}
impl From<Curve2dId> for sys::cgl_curve2d_id_t {
    fn from(value: Curve2dId) -> Self {
        value.0
    }
}

/// Versioned create-info for 2D lines tangent to a curve and passing through a point.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dLineTangentThroughPointInfo {
    /// Tangent curve id.
    pub curve: crate::geom::Curve2dId,
    /// Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    pub qualifier: crate::geom::Curve2dTangencyQualifier,
    /// Point the resulting line must pass through.
    pub point: crate::geom::Point2,
    /// Angular tolerance for tangency, in radians; must be >= 0.
    pub tolerance: f64,
}
impl From<sys::cgl_curve2d_line_tangent_through_point_info_t>
    for Curve2dLineTangentThroughPointInfo
{
    fn from(raw: sys::cgl_curve2d_line_tangent_through_point_info_t) -> Self {
        Self {
            curve: crate::geom::Curve2dId(raw.curve),
            qualifier: crate::geom::Curve2dTangencyQualifier::from(raw.qualifier),
            point: crate::geom::Point2::from(raw.point),
            tolerance: raw.tolerance,
        }
    }
}
impl From<Curve2dLineTangentThroughPointInfo>
    for sys::cgl_curve2d_line_tangent_through_point_info_t
{
    fn from(value: Curve2dLineTangentThroughPointInfo) -> Self {
        let mut raw = sys::cgl_curve2d_line_tangent_through_point_info_t::default();
        raw.curve = value.curve.0;
        raw.qualifier = sys::cgl_curve2d_tangency_qualifier_t::from(value.qualifier);
        raw.point = sys::cgl_point2_t::from(value.point);
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for Curve2dLineTangentThroughPointInfo {
    fn default() -> Self {
        let d = sys::cgl_curve2d_line_tangent_through_point_info_t::default();
        Self {
            curve: crate::geom::Curve2dId(d.curve),
            qualifier: crate::geom::Curve2dTangencyQualifier::from(d.qualifier),
            point: crate::geom::Point2::from(d.point),
            tolerance: d.tolerance,
        }
    }
}

/// Versioned create-info for 2D lines tangent to two curves.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dLineTangentToTwoInfo {
    /// First tangent curve id.
    pub curve_a: crate::geom::Curve2dId,
    /// Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    pub qualifier_a: crate::geom::Curve2dTangencyQualifier,
    /// Second tangent curve id.
    pub curve_b: crate::geom::Curve2dId,
    /// Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    pub qualifier_b: crate::geom::Curve2dTangencyQualifier,
    /// Angular tolerance for tangency, in radians; must be >= 0.
    pub tolerance: f64,
}
impl From<sys::cgl_curve2d_line_tangent_to_two_info_t> for Curve2dLineTangentToTwoInfo {
    fn from(raw: sys::cgl_curve2d_line_tangent_to_two_info_t) -> Self {
        Self {
            curve_a: crate::geom::Curve2dId(raw.curve_a),
            qualifier_a: crate::geom::Curve2dTangencyQualifier::from(raw.qualifier_a),
            curve_b: crate::geom::Curve2dId(raw.curve_b),
            qualifier_b: crate::geom::Curve2dTangencyQualifier::from(raw.qualifier_b),
            tolerance: raw.tolerance,
        }
    }
}
impl From<Curve2dLineTangentToTwoInfo> for sys::cgl_curve2d_line_tangent_to_two_info_t {
    fn from(value: Curve2dLineTangentToTwoInfo) -> Self {
        let mut raw = sys::cgl_curve2d_line_tangent_to_two_info_t::default();
        raw.curve_a = value.curve_a.0;
        raw.qualifier_a = sys::cgl_curve2d_tangency_qualifier_t::from(value.qualifier_a);
        raw.curve_b = value.curve_b.0;
        raw.qualifier_b = sys::cgl_curve2d_tangency_qualifier_t::from(value.qualifier_b);
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for Curve2dLineTangentToTwoInfo {
    fn default() -> Self {
        let d = sys::cgl_curve2d_line_tangent_to_two_info_t::default();
        Self {
            curve_a: crate::geom::Curve2dId(d.curve_a),
            qualifier_a: crate::geom::Curve2dTangencyQualifier::from(d.qualifier_a),
            curve_b: crate::geom::Curve2dId(d.curve_b),
            qualifier_b: crate::geom::Curve2dTangencyQualifier::from(d.qualifier_b),
            tolerance: d.tolerance,
        }
    }
}

/// Versioned create-info for 2D lines tangent to a curve at a fixed angle to a line.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dLineTangentWithAngleInfo {
    /// Tangent curve id.
    pub curve: crate::geom::Curve2dId,
    /// Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    pub qualifier: crate::geom::Curve2dTangencyQualifier,
    /// Reference 2D line used for the fixed angle.
    pub reference_line: crate::geom::Geom2dLine,
    /// Signed angle to reference_line, in radians.
    pub angle_radians: f64,
    /// Uses initial_parameter as the starting guess of the iterative solver.
    pub use_initial_parameter: bool,
    /// Initial curve parameter when use_initial_parameter is non-zero.
    pub initial_parameter: f64,
    /// Angular tolerance for tangency, in radians; must be >= 0.
    pub tolerance: f64,
}
impl From<sys::cgl_curve2d_line_tangent_with_angle_info_t> for Curve2dLineTangentWithAngleInfo {
    fn from(raw: sys::cgl_curve2d_line_tangent_with_angle_info_t) -> Self {
        Self {
            curve: crate::geom::Curve2dId(raw.curve),
            qualifier: crate::geom::Curve2dTangencyQualifier::from(raw.qualifier),
            reference_line: crate::geom::Geom2dLine::from(raw.reference_line),
            angle_radians: raw.angle_radians,
            use_initial_parameter: raw.use_initial_parameter != 0,
            initial_parameter: raw.initial_parameter,
            tolerance: raw.tolerance,
        }
    }
}
impl From<Curve2dLineTangentWithAngleInfo> for sys::cgl_curve2d_line_tangent_with_angle_info_t {
    fn from(value: Curve2dLineTangentWithAngleInfo) -> Self {
        let mut raw = sys::cgl_curve2d_line_tangent_with_angle_info_t::default();
        raw.curve = value.curve.0;
        raw.qualifier = sys::cgl_curve2d_tangency_qualifier_t::from(value.qualifier);
        raw.reference_line = sys::cgl_geom2d_line_t::from(value.reference_line);
        raw.angle_radians = value.angle_radians;
        raw.use_initial_parameter = i32::from(value.use_initial_parameter);
        raw.initial_parameter = value.initial_parameter;
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for Curve2dLineTangentWithAngleInfo {
    fn default() -> Self {
        let d = sys::cgl_curve2d_line_tangent_with_angle_info_t::default();
        Self {
            curve: crate::geom::Curve2dId(d.curve),
            qualifier: crate::geom::Curve2dTangencyQualifier::from(d.qualifier),
            reference_line: crate::geom::Geom2dLine::from(d.reference_line),
            angle_radians: d.angle_radians,
            use_initial_parameter: d.use_initial_parameter != 0,
            initial_parameter: d.initial_parameter,
            tolerance: d.tolerance,
        }
    }
}

/// Versioned create-info for a 2D offset curve.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dOffsetCreateInfo {
    /// Basis 2D-curve ID.
    pub basis: crate::geom::Curve2dId,
    /// Signed offset distance.
    pub offset: f64,
}
impl From<sys::cgl_curve2d_offset_create_info_t> for Curve2dOffsetCreateInfo {
    fn from(raw: sys::cgl_curve2d_offset_create_info_t) -> Self {
        Self {
            basis: crate::geom::Curve2dId(raw.basis),
            offset: raw.offset,
        }
    }
}
impl From<Curve2dOffsetCreateInfo> for sys::cgl_curve2d_offset_create_info_t {
    fn from(value: Curve2dOffsetCreateInfo) -> Self {
        let mut raw = sys::cgl_curve2d_offset_create_info_t::default();
        raw.basis = value.basis.0;
        raw.offset = value.offset;
        raw
    }
}
impl Default for Curve2dOffsetCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_curve2d_offset_create_info_t::default();
        Self {
            basis: crate::geom::Curve2dId(d.basis),
            offset: d.offset,
        }
    }
}

/// Versioned input for cgl_curve2d_create_projected.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dProjectedCreateInfo {
    /// 3D curve to project; finite domain.
    pub curve: crate::geom::CurveId,
    /// Surface that carries the curve.
    pub surface: crate::geom::SurfaceId,
    /// Approximation tolerance when the 2D curve is not exact; finite and > 0.
    pub tolerance: f64,
}
impl From<sys::cgl_curve2d_projected_create_info_t> for Curve2dProjectedCreateInfo {
    fn from(raw: sys::cgl_curve2d_projected_create_info_t) -> Self {
        Self {
            curve: crate::geom::CurveId(raw.curve),
            surface: crate::geom::SurfaceId(raw.surface),
            tolerance: raw.tolerance,
        }
    }
}
impl From<Curve2dProjectedCreateInfo> for sys::cgl_curve2d_projected_create_info_t {
    fn from(value: Curve2dProjectedCreateInfo) -> Self {
        let mut raw = sys::cgl_curve2d_projected_create_info_t::default();
        raw.curve = value.curve.0;
        raw.surface = value.surface.0;
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for Curve2dProjectedCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_curve2d_projected_create_info_t::default();
        Self {
            curve: crate::geom::CurveId(d.curve),
            surface: crate::geom::SurfaceId(d.surface),
            tolerance: d.tolerance,
        }
    }
}

/// Result of cgl_curve2d_create_projected.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dProjectedResult {
    /// New 2D curve ID in the surface parameter plane.
    pub curve: crate::geom::Curve2dId,
    /// Tolerance reached by the projection; >= 0.
    pub tolerance: f64,
}
impl From<sys::cgl_curve2d_projected_result_t> for Curve2dProjectedResult {
    fn from(raw: sys::cgl_curve2d_projected_result_t) -> Self {
        Self {
            curve: crate::geom::Curve2dId(raw.curve),
            tolerance: raw.tolerance,
        }
    }
}
impl From<Curve2dProjectedResult> for sys::cgl_curve2d_projected_result_t {
    fn from(value: Curve2dProjectedResult) -> Self {
        let mut raw = sys::cgl_curve2d_projected_result_t::default();
        raw.curve = value.curve.0;
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for Curve2dProjectedResult {
    fn default() -> Self {
        let d = sys::cgl_curve2d_projected_result_t::default();
        Self {
            curve: crate::geom::Curve2dId(d.curve),
            tolerance: d.tolerance,
        }
    }
}

/// Non-owning selector for a supplemental 2D curve or a CoEdge's PCurve use.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dSubject {
    /// Definition or CoEdge selector kind.
    pub kind: u32,
    /// Graph-local definition or CoEdge index; UINT32_MAX is invalid.
    pub index: u32,
}
impl From<sys::cgl_curve2d_subject_t> for Curve2dSubject {
    fn from(raw: sys::cgl_curve2d_subject_t) -> Self {
        Self {
            kind: raw.kind,
            index: raw.index,
        }
    }
}
impl From<Curve2dSubject> for sys::cgl_curve2d_subject_t {
    fn from(value: Curve2dSubject) -> Self {
        let mut raw = sys::cgl_curve2d_subject_t::default();
        raw.kind = value.kind;
        raw.index = value.index;
        raw
    }
}
impl Default for Curve2dSubject {
    fn default() -> Self {
        let d = sys::cgl_curve2d_subject_t::default();
        Self {
            kind: d.kind,
            index: d.index,
        }
    }
}

/// Complete support-distance assessment; owns no graph data.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dSupportResult {
    /// Algorithm outcome; check before using bound.
    pub status: crate::geom::Curve2dSupportStatus,
    /// Only for a complete finite bound; otherwise 0.
    pub has_bound: bool,
    /// Upper distance to the analytic support in shared coordinate units.
    pub distance_bound: f64,
    /// True when the source is periodic and the bound spans its full period; 0 otherwise.
    pub full_period: bool,
}
impl From<sys::cgl_curve2d_support_result_t> for Curve2dSupportResult {
    fn from(raw: sys::cgl_curve2d_support_result_t) -> Self {
        Self {
            status: crate::geom::Curve2dSupportStatus::from(raw.status),
            has_bound: raw.has_bound != 0,
            distance_bound: raw.distance_bound,
            full_period: raw.full_period != 0,
        }
    }
}
impl From<Curve2dSupportResult> for sys::cgl_curve2d_support_result_t {
    fn from(value: Curve2dSupportResult) -> Self {
        let mut raw = sys::cgl_curve2d_support_result_t::default();
        raw.status = sys::cgl_curve2d_support_status_t::from(value.status);
        raw.has_bound = i32::from(value.has_bound);
        raw.distance_bound = value.distance_bound;
        raw.full_period = i32::from(value.full_period);
        raw
    }
}
impl Default for Curve2dSupportResult {
    fn default() -> Self {
        let d = sys::cgl_curve2d_support_result_t::default();
        Self {
            status: crate::geom::Curve2dSupportStatus::from(d.status),
            has_bound: d.has_bound != 0,
            distance_bound: d.distance_bound,
            full_period: d.full_period != 0,
        }
    }
}

/// Versioned create-info struct for a trimmed 2D curve.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Curve2dTrimmedCreateInfo {
    /// Graph-local 2D-curve ID of the curve to trim; read only during the call.
    pub basis: crate::geom::Curve2dId,
    /// Start parameter in the basis parameter domain. Default 0.0.
    pub u_first: f64,
    /// End parameter in the basis parameter domain; must be > u_first. Default 1.0.
    pub u_last: f64,
    /// 1 = same orientation as basis, -1 = reversed; other values are CGL_INVALID_ARGUMENT. Default 1.
    pub sense: i32,
}
impl From<sys::cgl_curve2d_trimmed_create_info_t> for Curve2dTrimmedCreateInfo {
    fn from(raw: sys::cgl_curve2d_trimmed_create_info_t) -> Self {
        Self {
            basis: crate::geom::Curve2dId(raw.basis),
            u_first: raw.u_first,
            u_last: raw.u_last,
            sense: raw.sense,
        }
    }
}
impl From<Curve2dTrimmedCreateInfo> for sys::cgl_curve2d_trimmed_create_info_t {
    fn from(value: Curve2dTrimmedCreateInfo) -> Self {
        let mut raw = sys::cgl_curve2d_trimmed_create_info_t::default();
        raw.basis = value.basis.0;
        raw.u_first = value.u_first;
        raw.u_last = value.u_last;
        raw.sense = value.sense;
        raw
    }
}
impl Default for Curve2dTrimmedCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_curve2d_trimmed_create_info_t::default();
        Self {
            basis: crate::geom::Curve2dId(d.basis),
            u_first: d.u_first,
            u_last: d.u_last,
            sense: d.sense,
        }
    }
}

/// Versioned create-info for a NACA 4-digit airfoil profile curve.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct CurveAirfoilNaca4Info {
    /// Maximum camber as a chord fraction; >= 0. Default 0.0.
    pub max_camber: f64,
    /// Position of maximum camber as a chord fraction in \[0,1\]. Default 0.0.
    pub camber_position: f64,
    /// Maximum thickness as a chord fraction; > 0. Default 0.12.
    pub thickness: f64,
    /// Chord length in model units; > 0. Default 1.0.
    pub chord_length: f64,
    /// Number of samples per side; >= 5. Default 50.
    pub point_count: usize,
    /// Uses the finite trailing-edge coefficient. Default false.
    pub finite_trailing_edge: bool,
    /// Minimum B-spline degree used for the fit; >= 1. Default 3.
    pub degree_min: i32,
    /// Maximum B-spline degree used for the fit; >= degree_min. Default 8.
    pub degree_max: i32,
    /// Approximation tolerance in model units; >= 0. Default 1.0e-5.
    pub tolerance: f64,
}
impl From<sys::cgl_curve_airfoil_naca4_info_t> for CurveAirfoilNaca4Info {
    fn from(raw: sys::cgl_curve_airfoil_naca4_info_t) -> Self {
        Self {
            max_camber: raw.max_camber,
            camber_position: raw.camber_position,
            thickness: raw.thickness,
            chord_length: raw.chord_length,
            point_count: raw.point_count,
            finite_trailing_edge: raw.finite_trailing_edge != 0,
            degree_min: raw.degree_min,
            degree_max: raw.degree_max,
            tolerance: raw.tolerance,
        }
    }
}
impl From<CurveAirfoilNaca4Info> for sys::cgl_curve_airfoil_naca4_info_t {
    fn from(value: CurveAirfoilNaca4Info) -> Self {
        let mut raw = sys::cgl_curve_airfoil_naca4_info_t::default();
        raw.max_camber = value.max_camber;
        raw.camber_position = value.camber_position;
        raw.thickness = value.thickness;
        raw.chord_length = value.chord_length;
        raw.point_count = value.point_count;
        raw.finite_trailing_edge = i32::from(value.finite_trailing_edge);
        raw.degree_min = value.degree_min;
        raw.degree_max = value.degree_max;
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for CurveAirfoilNaca4Info {
    fn default() -> Self {
        let d = sys::cgl_curve_airfoil_naca4_info_t::default();
        Self {
            max_camber: d.max_camber,
            camber_position: d.camber_position,
            thickness: d.thickness,
            chord_length: d.chord_length,
            point_count: d.point_count,
            finite_trailing_edge: d.finite_trailing_edge != 0,
            degree_min: d.degree_min,
            degree_max: d.degree_max,
            tolerance: d.tolerance,
        }
    }
}

/// Versioned create-info struct for curve approximation (fitting).
#[derive(Debug)]
pub struct CurveApproximatedInfo {
    pub points: Vec<crate::geom::Point3>,
    /// Minimum degree for the B-spline; >= 1. Default 1.
    pub degree_min: i32,
    /// Maximum degree for the B-spline; >= degree_min. Default 3.
    pub degree_max: i32,
    /// Maximum 3D deviation in model units; >= 0. Default 1.0e-3. The fit is never periodic.
    pub tolerance: f64,
}
impl Default for CurveApproximatedInfo {
    fn default() -> Self {
        let d = sys::cgl_curve_approximated_info_t::default();
        Self {
            points: Vec::new(),
            degree_min: d.degree_min,
            degree_max: d.degree_max,
            tolerance: d.tolerance,
        }
    }
}
impl CurveApproximatedInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_curve_approximated_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_curve_approximated_info_t::default();
        raw.degree_min = self.degree_min;
        raw.degree_max = self.degree_max;
        raw.tolerance = self.tolerance;
        let count = crate::buffers::count_of("points", self.points.len(), 1, 0)?;
        raw.point_count = count;
        raw.points = keep
            .vec(
                self.points
                    .iter()
                    .map(|e| sys::cgl_point3_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Versioned create-info struct for Bezier curve construction.
#[derive(Debug)]
pub struct CurveBezierCreateInfo {
    pub poles: Vec<crate::geom::Point3>,
    pub weights: Option<Vec<f64>>,
}
impl Default for CurveBezierCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_curve_bezier_create_info_t::default();
        Self {
            poles: Vec::new(),
            weights: None,
        }
    }
}
impl CurveBezierCreateInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_curve_bezier_create_info_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_curve_bezier_create_info_t::default();
        let count = crate::buffers::count_of("poles", self.poles.len(), 1, 0)?;
        raw.pole_count = count;
        raw.poles = keep
            .vec(
                self.poles
                    .iter()
                    .map(|e| sys::cgl_point3_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        if self.weights.is_some() {
            crate::buffers::expect_len(
                "weights",
                self.weights.as_ref().map_or(0, |v| v.len()),
                count * 1 + 0,
            )?;
        }
        raw.weights = match self.weights.as_deref() {
            Some(v) => crate::buffers::slice_ptr(v).cast(),
            None => ptr::null(),
        };
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Complete fixed-size description of a Bezier curve definition.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct CurveBezier {
    /// Polynomial degree.
    pub degree: i32,
    /// 0 for polynomial, 1 for rational.
    pub is_rational: bool,
    /// Number of poles and, when rational, weights.
    pub pole_count: usize,
}
impl From<sys::cgl_curve_bezier_t> for CurveBezier {
    fn from(raw: sys::cgl_curve_bezier_t) -> Self {
        Self {
            degree: raw.degree,
            is_rational: raw.is_rational != 0,
            pole_count: raw.pole_count,
        }
    }
}
impl From<CurveBezier> for sys::cgl_curve_bezier_t {
    fn from(value: CurveBezier) -> Self {
        let mut raw = sys::cgl_curve_bezier_t::default();
        raw.degree = value.degree;
        raw.is_rational = i32::from(value.is_rational);
        raw.pole_count = value.pole_count;
        raw
    }
}
impl Default for CurveBezier {
    fn default() -> Self {
        let d = sys::cgl_curve_bezier_t::default();
        Self {
            degree: d.degree,
            is_rational: d.is_rational != 0,
            pole_count: d.pole_count,
        }
    }
}

/// Versioned create-info struct for B-spline curve construction.
#[derive(Debug)]
pub struct CurveBsplineCreateInfo {
    pub poles: Vec<crate::geom::Point3>,
    pub weights: Option<Vec<f64>>,
    pub knots: Vec<f64>,
    pub multiplicities: Vec<i32>,
    /// Polynomial degree; must be >= 1.
    pub degree: i32,
    /// 0 = non-periodic; 1 = periodic.
    pub is_periodic: bool,
}
impl Default for CurveBsplineCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_curve_bspline_create_info_t::default();
        Self {
            poles: Vec::new(),
            weights: None,
            knots: Vec::new(),
            multiplicities: Vec::new(),
            degree: d.degree,
            is_periodic: d.is_periodic != 0,
        }
    }
}
impl CurveBsplineCreateInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_curve_bspline_create_info_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_curve_bspline_create_info_t::default();
        raw.degree = self.degree;
        raw.is_periodic = i32::from(self.is_periodic);
        let count = crate::buffers::count_of("poles", self.poles.len(), 1, 0)?;
        raw.pole_count = count;
        raw.poles = keep
            .vec(
                self.poles
                    .iter()
                    .map(|e| sys::cgl_point3_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        if self.weights.is_some() {
            crate::buffers::expect_len(
                "weights",
                self.weights.as_ref().map_or(0, |v| v.len()),
                count * 1 + 0,
            )?;
        }
        raw.weights = match self.weights.as_deref() {
            Some(v) => crate::buffers::slice_ptr(v).cast(),
            None => ptr::null(),
        };
        let count = crate::buffers::count_of("knots", self.knots.len(), 1, 0)?;
        raw.knot_count = count;
        raw.knots = crate::buffers::slice_ptr(&self.knots).cast();
        crate::buffers::expect_len("multiplicities", self.multiplicities.len(), count * 1 + 0)?;
        raw.multiplicities = crate::buffers::slice_ptr(&self.multiplicities).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Complete fixed-size description of a B-spline curve definition.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct CurveBspline {
    /// Polynomial degree.
    pub degree: i32,
    /// 0 for polynomial, 1 for rational.
    pub is_rational: bool,
    /// 0 for non-periodic, 1 for periodic.
    pub is_periodic: bool,
    /// Number of poles and, when rational, weights.
    pub pole_count: usize,
    /// Number of distinct knots and multiplicities.
    pub knot_count: usize,
}
impl From<sys::cgl_curve_bspline_t> for CurveBspline {
    fn from(raw: sys::cgl_curve_bspline_t) -> Self {
        Self {
            degree: raw.degree,
            is_rational: raw.is_rational != 0,
            is_periodic: raw.is_periodic != 0,
            pole_count: raw.pole_count,
            knot_count: raw.knot_count,
        }
    }
}
impl From<CurveBspline> for sys::cgl_curve_bspline_t {
    fn from(value: CurveBspline) -> Self {
        let mut raw = sys::cgl_curve_bspline_t::default();
        raw.degree = value.degree;
        raw.is_rational = i32::from(value.is_rational);
        raw.is_periodic = i32::from(value.is_periodic);
        raw.pole_count = value.pole_count;
        raw.knot_count = value.knot_count;
        raw
    }
}
impl Default for CurveBspline {
    fn default() -> Self {
        let d = sys::cgl_curve_bspline_t::default();
        Self {
            degree: d.degree,
            is_rational: d.is_rational != 0,
            is_periodic: d.is_periodic != 0,
            pole_count: d.pole_count,
            knot_count: d.knot_count,
        }
    }
}

/// One extremum between two 3D curves.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct CurveCurveExtremum {
    /// Point on the first curve.
    pub point_a: crate::geom::Point3,
    /// Point on the second curve.
    pub point_b: crate::geom::Point3,
    /// Parameter of point_a on the first curve.
    pub param_a: f64,
    /// Parameter of point_b on the second curve.
    pub param_b: f64,
    /// Distance between the two points; >= 0.
    pub distance: f64,
}
impl From<sys::cgl_curve_curve_extremum_t> for CurveCurveExtremum {
    fn from(raw: sys::cgl_curve_curve_extremum_t) -> Self {
        Self {
            point_a: crate::geom::Point3::from(raw.point_a),
            point_b: crate::geom::Point3::from(raw.point_b),
            param_a: raw.param_a,
            param_b: raw.param_b,
            distance: raw.distance,
        }
    }
}
impl From<CurveCurveExtremum> for sys::cgl_curve_curve_extremum_t {
    fn from(value: CurveCurveExtremum) -> Self {
        let mut raw = sys::cgl_curve_curve_extremum_t::default();
        raw.point_a = sys::cgl_point3_t::from(value.point_a);
        raw.point_b = sys::cgl_point3_t::from(value.point_b);
        raw.param_a = value.param_a;
        raw.param_b = value.param_b;
        raw.distance = value.distance;
        raw
    }
}
impl Default for CurveCurveExtremum {
    fn default() -> Self {
        let d = sys::cgl_curve_curve_extremum_t::default();
        Self {
            point_a: crate::geom::Point3::from(d.point_a),
            point_b: crate::geom::Point3::from(d.point_b),
            param_a: d.param_a,
            param_b: d.param_b,
            distance: d.distance,
        }
    }
}

/// Point and first derivative returned by 3D-curve D1 evaluation.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct CurveD1Result {
    /// Point on the curve.
    pub point: crate::geom::Point3,
    /// First derivative with respect to the curve parameter.
    pub d1: crate::geom::Vector3,
}
impl From<sys::cgl_curve_d1_result_t> for CurveD1Result {
    fn from(raw: sys::cgl_curve_d1_result_t) -> Self {
        Self {
            point: crate::geom::Point3::from(raw.point),
            d1: crate::geom::Vector3::from(raw.d1),
        }
    }
}
impl From<CurveD1Result> for sys::cgl_curve_d1_result_t {
    fn from(value: CurveD1Result) -> Self {
        let mut raw = sys::cgl_curve_d1_result_t::default();
        raw.point = sys::cgl_point3_t::from(value.point);
        raw.d1 = sys::cgl_vector3_t::from(value.d1);
        raw
    }
}
impl Default for CurveD1Result {
    fn default() -> Self {
        let d = sys::cgl_curve_d1_result_t::default();
        Self {
            point: crate::geom::Point3::from(d.point),
            d1: crate::geom::Vector3::from(d.d1),
        }
    }
}

/// Point, first derivative, and second derivative from 3D-curve D2 evaluation.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct CurveD2Result {
    /// Point on the curve.
    pub point: crate::geom::Point3,
    /// First derivative with respect to the curve parameter.
    pub d1: crate::geom::Vector3,
    /// Second derivative with respect to the curve parameter.
    pub d2: crate::geom::Vector3,
}
impl From<sys::cgl_curve_d2_result_t> for CurveD2Result {
    fn from(raw: sys::cgl_curve_d2_result_t) -> Self {
        Self {
            point: crate::geom::Point3::from(raw.point),
            d1: crate::geom::Vector3::from(raw.d1),
            d2: crate::geom::Vector3::from(raw.d2),
        }
    }
}
impl From<CurveD2Result> for sys::cgl_curve_d2_result_t {
    fn from(value: CurveD2Result) -> Self {
        let mut raw = sys::cgl_curve_d2_result_t::default();
        raw.point = sys::cgl_point3_t::from(value.point);
        raw.d1 = sys::cgl_vector3_t::from(value.d1);
        raw.d2 = sys::cgl_vector3_t::from(value.d2);
        raw
    }
}
impl Default for CurveD2Result {
    fn default() -> Self {
        let d = sys::cgl_curve_d2_result_t::default();
        Self {
            point: crate::geom::Point3::from(d.point),
            d1: crate::geom::Vector3::from(d.d1),
            d2: crate::geom::Vector3::from(d.d2),
        }
    }
}

/// Versioned create-info struct for helical B-spline curve construction.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct CurveHelixCreateInfo {
    /// Local right-handed frame; Z is the helix axis. Default CGL_AXIS2_PLACEMENT_INIT.
    pub placement: crate::geom::Axis2Placement,
    /// Start angle in radians from placement X. Default 0.
    pub start_angle: f64,
    /// End angle in radians; must be greater than start_angle. Default 2*pi.
    pub end_angle: f64,
    /// Axial advance per revolution along placement Z in model units; non-zero. Negative pitch advances toward -Z. Default 1.
    pub pitch: f64,
    /// Radius at start_angle in model units; strictly positive. Default 1.
    pub radius: f64,
    /// Cone half-angle in radians, strictly within (-pi/2, pi/2). Default 0.
    pub taper_angle: f64,
    /// Reverses rotation sense about +Z to clockwise when looking down +Z toward the origin. Default false.
    pub clockwise: bool,
    /// Required B-spline continuity: C0, C1, or C2. Default C2.
    pub continuity: crate::geom::Continuity,
    /// Maximum B-spline degree; at least 1. Default 8.
    pub max_degree: i32,
    /// Maximum B-spline spans per turn; at least 1. Default 16.
    pub max_spans: i32,
    /// Positive approximation tolerance in model units. Default 1e-6.
    pub tolerance: f64,
}
impl From<sys::cgl_curve_helix_create_info_t> for CurveHelixCreateInfo {
    fn from(raw: sys::cgl_curve_helix_create_info_t) -> Self {
        Self {
            placement: crate::geom::Axis2Placement::from(raw.placement),
            start_angle: raw.start_angle,
            end_angle: raw.end_angle,
            pitch: raw.pitch,
            radius: raw.radius,
            taper_angle: raw.taper_angle,
            clockwise: raw.clockwise != 0,
            continuity: crate::geom::Continuity::from(raw.continuity),
            max_degree: raw.max_degree,
            max_spans: raw.max_spans,
            tolerance: raw.tolerance,
        }
    }
}
impl From<CurveHelixCreateInfo> for sys::cgl_curve_helix_create_info_t {
    fn from(value: CurveHelixCreateInfo) -> Self {
        let mut raw = sys::cgl_curve_helix_create_info_t::default();
        raw.placement = sys::cgl_axis2_placement_t::from(value.placement);
        raw.start_angle = value.start_angle;
        raw.end_angle = value.end_angle;
        raw.pitch = value.pitch;
        raw.radius = value.radius;
        raw.taper_angle = value.taper_angle;
        raw.clockwise = i32::from(value.clockwise);
        raw.continuity = sys::cgl_continuity_t::from(value.continuity);
        raw.max_degree = value.max_degree;
        raw.max_spans = value.max_spans;
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for CurveHelixCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_curve_helix_create_info_t::default();
        Self {
            placement: crate::geom::Axis2Placement::from(d.placement),
            start_angle: d.start_angle,
            end_angle: d.end_angle,
            pitch: d.pitch,
            radius: d.radius,
            taper_angle: d.taper_angle,
            clockwise: d.clockwise != 0,
            continuity: crate::geom::Continuity::from(d.continuity),
            max_degree: d.max_degree,
            max_spans: d.max_spans,
            tolerance: d.tolerance,
        }
    }
}

/// Graph-local identity of a standalone 3D curve.
#[derive(Debug, Clone, Copy)]
#[repr(transparent)]
pub struct CurveId(pub sys::cgl_curve_id_t);
impl CurveId {
    /// Creates an ID. Index zero is valid.
    pub fn new(index: u32) -> Self {
        let mut raw = sys::cgl_curve_id_t::default();
        raw.index = index;
        Self(raw)
    }
    /// The ID that refers to nothing (`CGL_CURVE_ID_INVALID`).
    pub const INVALID: Self = Self(sys::cgl_curve_id_t { index: u32::MAX });
    pub const fn index(self) -> u32 {
        self.0.index
    }
    pub const fn is_valid(self) -> bool {
        self.0.index != u32::MAX
    }
}
impl Default for CurveId {
    fn default() -> Self {
        Self::INVALID
    }
}
impl PartialEq for CurveId {
    fn eq(&self, other: &Self) -> bool {
        if !self.is_valid() && !other.is_valid() {
            return true;
        }
        self.0.index == other.0.index
    }
}
impl Eq for CurveId {}
impl std::hash::Hash for CurveId {
    fn hash<H: std::hash::Hasher>(&self, state: &mut H) {
        if self.is_valid() {
            self.0.index.hash(state);
        } else {
            u32::MAX.hash(state);
        }
    }
}
impl From<sys::cgl_curve_id_t> for CurveId {
    fn from(raw: sys::cgl_curve_id_t) -> Self {
        Self(raw)
    }
}
impl From<CurveId> for sys::cgl_curve_id_t {
    fn from(value: CurveId) -> Self {
        value.0
    }
}

/// Versioned create-info struct for curve interpolation.
#[derive(Debug)]
pub struct CurveInterpolatedInfo {
    pub points: Vec<crate::geom::Point3>,
    /// 0 = non-periodic; 1 = periodic.
    pub is_periodic: bool,
    /// Minimum separation of consecutive points, in model units; >= 0. Default 0.0.
    pub tolerance: f64,
}
impl Default for CurveInterpolatedInfo {
    fn default() -> Self {
        let d = sys::cgl_curve_interpolated_info_t::default();
        Self {
            points: Vec::new(),
            is_periodic: d.is_periodic != 0,
            tolerance: d.tolerance,
        }
    }
}
impl CurveInterpolatedInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_curve_interpolated_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_curve_interpolated_info_t::default();
        raw.is_periodic = i32::from(self.is_periodic);
        raw.tolerance = self.tolerance;
        let count = crate::buffers::count_of("points", self.points.len(), 1, 0)?;
        raw.point_count = count;
        raw.points = keep
            .vec(
                self.points
                    .iter()
                    .map(|e| sys::cgl_point3_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Versioned create-info struct for an offset curve.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct CurveOffsetCreateInfo {
    /// Curve to offset; the new curve stores its own copy.
    pub basis: crate::geom::CurveId,
    /// Reference direction; normalized to unit length. Default {0,0,1}.
    pub offset_dir: crate::geom::Vector3,
    /// Signed offset distance in model units. Default 0.0.
    pub offset: f64,
}
impl From<sys::cgl_curve_offset_create_info_t> for CurveOffsetCreateInfo {
    fn from(raw: sys::cgl_curve_offset_create_info_t) -> Self {
        Self {
            basis: crate::geom::CurveId(raw.basis),
            offset_dir: crate::geom::Vector3::from(raw.offset_dir),
            offset: raw.offset,
        }
    }
}
impl From<CurveOffsetCreateInfo> for sys::cgl_curve_offset_create_info_t {
    fn from(value: CurveOffsetCreateInfo) -> Self {
        let mut raw = sys::cgl_curve_offset_create_info_t::default();
        raw.basis = value.basis.0;
        raw.offset_dir = sys::cgl_vector3_t::from(value.offset_dir);
        raw.offset = value.offset;
        raw
    }
}
impl Default for CurveOffsetCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_curve_offset_create_info_t::default();
        Self {
            basis: crate::geom::CurveId(d.basis),
            offset_dir: crate::geom::Vector3::from(d.offset_dir),
            offset: d.offset,
        }
    }
}

/// Non-owning selector for a supplemental 3D curve or an Edge's curve use.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct CurveSubject {
    /// CGL_CURVE_SUBJECT_CURVE or CGL_CURVE_SUBJECT_EDGE.
    pub kind: u32,
    /// Graph-local definition or Edge index; UINT32_MAX is invalid.
    pub index: u32,
}
impl From<sys::cgl_curve_subject_t> for CurveSubject {
    fn from(raw: sys::cgl_curve_subject_t) -> Self {
        Self {
            kind: raw.kind,
            index: raw.index,
        }
    }
}
impl From<CurveSubject> for sys::cgl_curve_subject_t {
    fn from(value: CurveSubject) -> Self {
        let mut raw = sys::cgl_curve_subject_t::default();
        raw.kind = value.kind;
        raw.index = value.index;
        raw
    }
}
impl Default for CurveSubject {
    fn default() -> Self {
        let d = sys::cgl_curve_subject_t::default();
        Self {
            kind: d.kind,
            index: d.index,
        }
    }
}

/// One extremum between a 3D curve and a surface.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct CurveSurfaceExtremum {
    /// Point on the curve.
    pub curve_point: crate::geom::Point3,
    /// Point on the surface.
    pub surface_point: crate::geom::Point3,
    /// Curve parameter of curve_point.
    pub curve_param: f64,
    /// Surface U parameter of surface_point.
    pub surface_u: f64,
    /// Surface V parameter of surface_point.
    pub surface_v: f64,
    /// Distance between the two points; >= 0.
    pub distance: f64,
}
impl From<sys::cgl_curve_surface_extremum_t> for CurveSurfaceExtremum {
    fn from(raw: sys::cgl_curve_surface_extremum_t) -> Self {
        Self {
            curve_point: crate::geom::Point3::from(raw.curve_point),
            surface_point: crate::geom::Point3::from(raw.surface_point),
            curve_param: raw.curve_param,
            surface_u: raw.surface_u,
            surface_v: raw.surface_v,
            distance: raw.distance,
        }
    }
}
impl From<CurveSurfaceExtremum> for sys::cgl_curve_surface_extremum_t {
    fn from(value: CurveSurfaceExtremum) -> Self {
        let mut raw = sys::cgl_curve_surface_extremum_t::default();
        raw.curve_point = sys::cgl_point3_t::from(value.curve_point);
        raw.surface_point = sys::cgl_point3_t::from(value.surface_point);
        raw.curve_param = value.curve_param;
        raw.surface_u = value.surface_u;
        raw.surface_v = value.surface_v;
        raw.distance = value.distance;
        raw
    }
}
impl Default for CurveSurfaceExtremum {
    fn default() -> Self {
        let d = sys::cgl_curve_surface_extremum_t::default();
        Self {
            curve_point: crate::geom::Point3::from(d.curve_point),
            surface_point: crate::geom::Point3::from(d.surface_point),
            curve_param: d.curve_param,
            surface_u: d.surface_u,
            surface_v: d.surface_v,
            distance: d.distance,
        }
    }
}

/// Versioned create-info struct for a trimmed 3D curve.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct CurveTrimmedCreateInfo {
    /// Graph-local 3D-curve ID of the curve to trim; read only during the call.
    pub basis: crate::geom::CurveId,
    /// Start parameter in the basis parameter domain. Default 0.0.
    pub u_first: f64,
    /// End parameter in the basis parameter domain; must be > u_first. Default 1.0.
    pub u_last: f64,
    /// 1 = same orientation as basis, -1 = reversed; other values are CGL_INVALID_ARGUMENT. Default 1.
    pub sense: i32,
}
impl From<sys::cgl_curve_trimmed_create_info_t> for CurveTrimmedCreateInfo {
    fn from(raw: sys::cgl_curve_trimmed_create_info_t) -> Self {
        Self {
            basis: crate::geom::CurveId(raw.basis),
            u_first: raw.u_first,
            u_last: raw.u_last,
            sense: raw.sense,
        }
    }
}
impl From<CurveTrimmedCreateInfo> for sys::cgl_curve_trimmed_create_info_t {
    fn from(value: CurveTrimmedCreateInfo) -> Self {
        let mut raw = sys::cgl_curve_trimmed_create_info_t::default();
        raw.basis = value.basis.0;
        raw.u_first = value.u_first;
        raw.u_last = value.u_last;
        raw.sense = value.sense;
        raw
    }
}
impl Default for CurveTrimmedCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_curve_trimmed_create_info_t::default();
        Self {
            basis: crate::geom::CurveId(d.basis),
            u_first: d.u_first,
            u_last: d.u_last,
            sense: d.sense,
        }
    }
}

/// 2D unit-direction vector.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Direction2 {
    /// X component (normalized).
    pub x: f64,
    /// Y component (normalized).
    pub y: f64,
}
impl From<sys::cgl_direction2_t> for Direction2 {
    fn from(raw: sys::cgl_direction2_t) -> Self {
        Self { x: raw.x, y: raw.y }
    }
}
impl From<Direction2> for sys::cgl_direction2_t {
    fn from(value: Direction2) -> Self {
        let mut raw = sys::cgl_direction2_t::default();
        raw.x = value.x;
        raw.y = value.y;
        raw
    }
}
impl Default for Direction2 {
    fn default() -> Self {
        let d = sys::cgl_direction2_t::default();
        Self { x: d.x, y: d.y }
    }
}

/// 3D unit-direction vector.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Direction3 {
    /// X component (normalized).
    pub x: f64,
    /// Y component (normalized).
    pub y: f64,
    /// Z component (normalized).
    pub z: f64,
}
impl From<sys::cgl_direction3_t> for Direction3 {
    fn from(raw: sys::cgl_direction3_t) -> Self {
        Self {
            x: raw.x,
            y: raw.y,
            z: raw.z,
        }
    }
}
impl From<Direction3> for sys::cgl_direction3_t {
    fn from(value: Direction3) -> Self {
        let mut raw = sys::cgl_direction3_t::default();
        raw.x = value.x;
        raw.y = value.y;
        raw.z = value.z;
        raw
    }
}
impl Default for Direction3 {
    fn default() -> Self {
        let d = sys::cgl_direction3_t::default();
        Self {
            x: d.x,
            y: d.y,
            z: d.z,
        }
    }
}

/// 2D circle data - axis-2d frame (center, x-direction) plus radius.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Geom2dCircle {
    /// Circle center and X-direction.
    pub position: crate::geom::Axis2Placement2d,
    /// Circle radius; must be > 0.
    pub radius: f64,
}
impl From<sys::cgl_geom2d_circle_t> for Geom2dCircle {
    fn from(raw: sys::cgl_geom2d_circle_t) -> Self {
        Self {
            position: crate::geom::Axis2Placement2d::from(raw.position),
            radius: raw.radius,
        }
    }
}
impl From<Geom2dCircle> for sys::cgl_geom2d_circle_t {
    fn from(value: Geom2dCircle) -> Self {
        let mut raw = sys::cgl_geom2d_circle_t::default();
        raw.position = sys::cgl_axis2_placement2d_t::from(value.position);
        raw.radius = value.radius;
        raw
    }
}
impl Default for Geom2dCircle {
    fn default() -> Self {
        let d = sys::cgl_geom2d_circle_t::default();
        Self {
            position: crate::geom::Axis2Placement2d::from(d.position),
            radius: d.radius,
        }
    }
}

/// 2D ellipse data - axis-2d frame plus major and minor radii.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Geom2dEllipse {
    /// Ellipse center and orientation.
    pub position: crate::geom::Axis2Placement2d,
    /// Semi-major axis length.
    pub major_radius: f64,
    /// Semi-minor axis length.
    pub minor_radius: f64,
}
impl From<sys::cgl_geom2d_ellipse_t> for Geom2dEllipse {
    fn from(raw: sys::cgl_geom2d_ellipse_t) -> Self {
        Self {
            position: crate::geom::Axis2Placement2d::from(raw.position),
            major_radius: raw.major_radius,
            minor_radius: raw.minor_radius,
        }
    }
}
impl From<Geom2dEllipse> for sys::cgl_geom2d_ellipse_t {
    fn from(value: Geom2dEllipse) -> Self {
        let mut raw = sys::cgl_geom2d_ellipse_t::default();
        raw.position = sys::cgl_axis2_placement2d_t::from(value.position);
        raw.major_radius = value.major_radius;
        raw.minor_radius = value.minor_radius;
        raw
    }
}
impl Default for Geom2dEllipse {
    fn default() -> Self {
        let d = sys::cgl_geom2d_ellipse_t::default();
        Self {
            position: crate::geom::Axis2Placement2d::from(d.position),
            major_radius: d.major_radius,
            minor_radius: d.minor_radius,
        }
    }
}

/// 2D hyperbola data: axis-2d frame plus real and imaginary semi-axes.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Geom2dHyperbola {
    /// Hyperbola center and orientation.
    pub position: crate::geom::Axis2Placement2d,
    /// Real semi-axis length.
    pub major_radius: f64,
    /// Imaginary semi-axis length.
    pub minor_radius: f64,
}
impl From<sys::cgl_geom2d_hyperbola_t> for Geom2dHyperbola {
    fn from(raw: sys::cgl_geom2d_hyperbola_t) -> Self {
        Self {
            position: crate::geom::Axis2Placement2d::from(raw.position),
            major_radius: raw.major_radius,
            minor_radius: raw.minor_radius,
        }
    }
}
impl From<Geom2dHyperbola> for sys::cgl_geom2d_hyperbola_t {
    fn from(value: Geom2dHyperbola) -> Self {
        let mut raw = sys::cgl_geom2d_hyperbola_t::default();
        raw.position = sys::cgl_axis2_placement2d_t::from(value.position);
        raw.major_radius = value.major_radius;
        raw.minor_radius = value.minor_radius;
        raw
    }
}
impl Default for Geom2dHyperbola {
    fn default() -> Self {
        let d = sys::cgl_geom2d_hyperbola_t::default();
        Self {
            position: crate::geom::Axis2Placement2d::from(d.position),
            major_radius: d.major_radius,
            minor_radius: d.minor_radius,
        }
    }
}

/// 2D infinite line data - origin and unit direction in the 2D plane.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Geom2dLine {
    /// Origin and direction of the 2D line.
    pub position: crate::geom::Axis2Placement2d,
}
impl From<sys::cgl_geom2d_line_t> for Geom2dLine {
    fn from(raw: sys::cgl_geom2d_line_t) -> Self {
        Self {
            position: crate::geom::Axis2Placement2d::from(raw.position),
        }
    }
}
impl From<Geom2dLine> for sys::cgl_geom2d_line_t {
    fn from(value: Geom2dLine) -> Self {
        let mut raw = sys::cgl_geom2d_line_t::default();
        raw.position = sys::cgl_axis2_placement2d_t::from(value.position);
        raw
    }
}
impl Default for Geom2dLine {
    fn default() -> Self {
        let d = sys::cgl_geom2d_line_t::default();
        Self {
            position: crate::geom::Axis2Placement2d::from(d.position),
        }
    }
}

/// 2D parabola data - axis-2d frame plus focal length.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Geom2dParabola {
    /// Parabola vertex and orientation.
    pub position: crate::geom::Axis2Placement2d,
    /// Focal length; must be > 0.
    pub focal_length: f64,
}
impl From<sys::cgl_geom2d_parabola_t> for Geom2dParabola {
    fn from(raw: sys::cgl_geom2d_parabola_t) -> Self {
        Self {
            position: crate::geom::Axis2Placement2d::from(raw.position),
            focal_length: raw.focal_length,
        }
    }
}
impl From<Geom2dParabola> for sys::cgl_geom2d_parabola_t {
    fn from(value: Geom2dParabola) -> Self {
        let mut raw = sys::cgl_geom2d_parabola_t::default();
        raw.position = sys::cgl_axis2_placement2d_t::from(value.position);
        raw.focal_length = value.focal_length;
        raw
    }
}
impl Default for Geom2dParabola {
    fn default() -> Self {
        let d = sys::cgl_geom2d_parabola_t::default();
        Self {
            position: crate::geom::Axis2Placement2d::from(d.position),
            focal_length: d.focal_length,
        }
    }
}

/// 3D circle data - axis-2 frame (center, normal, x-direction reference) plus radius.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GeomCircle {
    /// Circle plane and orientation.
    pub position: crate::geom::Axis2Placement,
    /// Circle radius; must be > 0.
    pub radius: f64,
}
impl From<sys::cgl_geom_circle_t> for GeomCircle {
    fn from(raw: sys::cgl_geom_circle_t) -> Self {
        Self {
            position: crate::geom::Axis2Placement::from(raw.position),
            radius: raw.radius,
        }
    }
}
impl From<GeomCircle> for sys::cgl_geom_circle_t {
    fn from(value: GeomCircle) -> Self {
        let mut raw = sys::cgl_geom_circle_t::default();
        raw.position = sys::cgl_axis2_placement_t::from(value.position);
        raw.radius = value.radius;
        raw
    }
}
impl Default for GeomCircle {
    fn default() -> Self {
        let d = sys::cgl_geom_circle_t::default();
        Self {
            position: crate::geom::Axis2Placement::from(d.position),
            radius: d.radius,
        }
    }
}

/// Conical surface data - a 3-axis frame, a half-angle and the radius at the reference circle.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GeomConicalSurface {
    /// Cone axis and origin.
    pub position: crate::geom::Axis3Placement,
    /// Half-opening angle (radians).
    pub semi_angle: f64,
    /// Radius at the reference circle.
    pub radius: f64,
}
impl From<sys::cgl_geom_conical_surface_t> for GeomConicalSurface {
    fn from(raw: sys::cgl_geom_conical_surface_t) -> Self {
        Self {
            position: crate::geom::Axis3Placement::from(raw.position),
            semi_angle: raw.semi_angle,
            radius: raw.radius,
        }
    }
}
impl From<GeomConicalSurface> for sys::cgl_geom_conical_surface_t {
    fn from(value: GeomConicalSurface) -> Self {
        let mut raw = sys::cgl_geom_conical_surface_t::default();
        raw.position = sys::cgl_axis3_placement_t::from(value.position);
        raw.semi_angle = value.semi_angle;
        raw.radius = value.radius;
        raw
    }
}
impl Default for GeomConicalSurface {
    fn default() -> Self {
        let d = sys::cgl_geom_conical_surface_t::default();
        Self {
            position: crate::geom::Axis3Placement::from(d.position),
            semi_angle: d.semi_angle,
            radius: d.radius,
        }
    }
}

/// Cylindrical surface data - a 3-axis frame plus radius.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GeomCylindricalSurface {
    /// Axis and origin of the cylinder.
    pub position: crate::geom::Axis3Placement,
    /// Cylinder radius; must be > 0.
    pub radius: f64,
}
impl From<sys::cgl_geom_cylindrical_surface_t> for GeomCylindricalSurface {
    fn from(raw: sys::cgl_geom_cylindrical_surface_t) -> Self {
        Self {
            position: crate::geom::Axis3Placement::from(raw.position),
            radius: raw.radius,
        }
    }
}
impl From<GeomCylindricalSurface> for sys::cgl_geom_cylindrical_surface_t {
    fn from(value: GeomCylindricalSurface) -> Self {
        let mut raw = sys::cgl_geom_cylindrical_surface_t::default();
        raw.position = sys::cgl_axis3_placement_t::from(value.position);
        raw.radius = value.radius;
        raw
    }
}
impl Default for GeomCylindricalSurface {
    fn default() -> Self {
        let d = sys::cgl_geom_cylindrical_surface_t::default();
        Self {
            position: crate::geom::Axis3Placement::from(d.position),
            radius: d.radius,
        }
    }
}

/// 3D ellipse data - axis-2 frame plus major and minor radii.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GeomEllipse {
    /// Ellipse plane and orientation.
    pub position: crate::geom::Axis2Placement,
    /// Semi-major axis length.
    pub major_radius: f64,
    /// Semi-minor axis length.
    pub minor_radius: f64,
}
impl From<sys::cgl_geom_ellipse_t> for GeomEllipse {
    fn from(raw: sys::cgl_geom_ellipse_t) -> Self {
        Self {
            position: crate::geom::Axis2Placement::from(raw.position),
            major_radius: raw.major_radius,
            minor_radius: raw.minor_radius,
        }
    }
}
impl From<GeomEllipse> for sys::cgl_geom_ellipse_t {
    fn from(value: GeomEllipse) -> Self {
        let mut raw = sys::cgl_geom_ellipse_t::default();
        raw.position = sys::cgl_axis2_placement_t::from(value.position);
        raw.major_radius = value.major_radius;
        raw.minor_radius = value.minor_radius;
        raw
    }
}
impl Default for GeomEllipse {
    fn default() -> Self {
        let d = sys::cgl_geom_ellipse_t::default();
        Self {
            position: crate::geom::Axis2Placement::from(d.position),
            major_radius: d.major_radius,
            minor_radius: d.minor_radius,
        }
    }
}

/// 3D hyperbola data: axis-2 frame plus real and imaginary semi-axes.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GeomHyperbola {
    /// Hyperbola plane and orientation.
    pub position: crate::geom::Axis2Placement,
    /// Real semi-axis length.
    pub major_radius: f64,
    /// Imaginary semi-axis length.
    pub minor_radius: f64,
}
impl From<sys::cgl_geom_hyperbola_t> for GeomHyperbola {
    fn from(raw: sys::cgl_geom_hyperbola_t) -> Self {
        Self {
            position: crate::geom::Axis2Placement::from(raw.position),
            major_radius: raw.major_radius,
            minor_radius: raw.minor_radius,
        }
    }
}
impl From<GeomHyperbola> for sys::cgl_geom_hyperbola_t {
    fn from(value: GeomHyperbola) -> Self {
        let mut raw = sys::cgl_geom_hyperbola_t::default();
        raw.position = sys::cgl_axis2_placement_t::from(value.position);
        raw.major_radius = value.major_radius;
        raw.minor_radius = value.minor_radius;
        raw
    }
}
impl Default for GeomHyperbola {
    fn default() -> Self {
        let d = sys::cgl_geom_hyperbola_t::default();
        Self {
            position: crate::geom::Axis2Placement::from(d.position),
            major_radius: d.major_radius,
            minor_radius: d.minor_radius,
        }
    }
}

/// 3D parabola data - axis-2 frame plus focal length.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GeomParabola {
    /// Parabola plane and orientation.
    pub position: crate::geom::Axis2Placement,
    /// Focal length (distance apex to focus).
    pub focal_length: f64,
}
impl From<sys::cgl_geom_parabola_t> for GeomParabola {
    fn from(raw: sys::cgl_geom_parabola_t) -> Self {
        Self {
            position: crate::geom::Axis2Placement::from(raw.position),
            focal_length: raw.focal_length,
        }
    }
}
impl From<GeomParabola> for sys::cgl_geom_parabola_t {
    fn from(value: GeomParabola) -> Self {
        let mut raw = sys::cgl_geom_parabola_t::default();
        raw.position = sys::cgl_axis2_placement_t::from(value.position);
        raw.focal_length = value.focal_length;
        raw
    }
}
impl Default for GeomParabola {
    fn default() -> Self {
        let d = sys::cgl_geom_parabola_t::default();
        Self {
            position: crate::geom::Axis2Placement::from(d.position),
            focal_length: d.focal_length,
        }
    }
}

/// Plane data - a 3-axis frame defining the plane origin and orientation.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GeomPlane {
    /// Plane origin and axis directions.
    pub position: crate::geom::Axis3Placement,
}
impl From<sys::cgl_geom_plane_t> for GeomPlane {
    fn from(raw: sys::cgl_geom_plane_t) -> Self {
        Self {
            position: crate::geom::Axis3Placement::from(raw.position),
        }
    }
}
impl From<GeomPlane> for sys::cgl_geom_plane_t {
    fn from(value: GeomPlane) -> Self {
        let mut raw = sys::cgl_geom_plane_t::default();
        raw.position = sys::cgl_axis3_placement_t::from(value.position);
        raw
    }
}
impl Default for GeomPlane {
    fn default() -> Self {
        let d = sys::cgl_geom_plane_t::default();
        Self {
            position: crate::geom::Axis3Placement {
                location: crate::geom::Point3::from(d.position.location),
                x_dir: crate::geom::Direction3 {
                    x: 1.0,
                    y: 0.0,
                    z: 0.0,
                },
                y_dir: crate::geom::Direction3 {
                    x: 0.0,
                    y: 1.0,
                    z: 0.0,
                },
                z_dir: crate::geom::Direction3 {
                    x: 0.0,
                    y: 0.0,
                    z: 1.0,
                },
            },
        }
    }
}

/// Spherical surface data - a 3-axis frame plus radius.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GeomSphericalSurface {
    /// Sphere center and axis directions.
    pub position: crate::geom::Axis3Placement,
    /// Sphere radius; must be > 0.
    pub radius: f64,
}
impl From<sys::cgl_geom_spherical_surface_t> for GeomSphericalSurface {
    fn from(raw: sys::cgl_geom_spherical_surface_t) -> Self {
        Self {
            position: crate::geom::Axis3Placement::from(raw.position),
            radius: raw.radius,
        }
    }
}
impl From<GeomSphericalSurface> for sys::cgl_geom_spherical_surface_t {
    fn from(value: GeomSphericalSurface) -> Self {
        let mut raw = sys::cgl_geom_spherical_surface_t::default();
        raw.position = sys::cgl_axis3_placement_t::from(value.position);
        raw.radius = value.radius;
        raw
    }
}
impl Default for GeomSphericalSurface {
    fn default() -> Self {
        let d = sys::cgl_geom_spherical_surface_t::default();
        Self {
            position: crate::geom::Axis3Placement::from(d.position),
            radius: d.radius,
        }
    }
}

/// Toroidal surface data - a 3-axis frame plus major and minor radii.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GeomToroidalSurface {
    /// Torus center and axis directions.
    pub position: crate::geom::Axis3Placement,
    /// Distance from center to tube center.
    pub major_radius: f64,
    /// Tube radius.
    pub minor_radius: f64,
}
impl From<sys::cgl_geom_toroidal_surface_t> for GeomToroidalSurface {
    fn from(raw: sys::cgl_geom_toroidal_surface_t) -> Self {
        Self {
            position: crate::geom::Axis3Placement::from(raw.position),
            major_radius: raw.major_radius,
            minor_radius: raw.minor_radius,
        }
    }
}
impl From<GeomToroidalSurface> for sys::cgl_geom_toroidal_surface_t {
    fn from(value: GeomToroidalSurface) -> Self {
        let mut raw = sys::cgl_geom_toroidal_surface_t::default();
        raw.position = sys::cgl_axis3_placement_t::from(value.position);
        raw.major_radius = value.major_radius;
        raw.minor_radius = value.minor_radius;
        raw
    }
}
impl Default for GeomToroidalSurface {
    fn default() -> Self {
        let d = sys::cgl_geom_toroidal_surface_t::default();
        Self {
            position: crate::geom::Axis3Placement::from(d.position),
            major_radius: d.major_radius,
            minor_radius: d.minor_radius,
        }
    }
}

/// 2D point. Coordinates in whatever unit the caller uses.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Point2 {
    /// X coordinate.
    pub x: f64,
    /// Y coordinate.
    pub y: f64,
}
impl From<sys::cgl_point2_t> for Point2 {
    fn from(raw: sys::cgl_point2_t) -> Self {
        Self { x: raw.x, y: raw.y }
    }
}
impl From<Point2> for sys::cgl_point2_t {
    fn from(value: Point2) -> Self {
        let mut raw = sys::cgl_point2_t::default();
        raw.x = value.x;
        raw.y = value.y;
        raw
    }
}
impl Default for Point2 {
    fn default() -> Self {
        let d = sys::cgl_point2_t::default();
        Self { x: d.x, y: d.y }
    }
}

/// 3D point. Coordinates in whatever unit the caller uses.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Point3 {
    /// X coordinate.
    pub x: f64,
    /// Y coordinate.
    pub y: f64,
    /// Z coordinate.
    pub z: f64,
}
impl From<sys::cgl_point3_t> for Point3 {
    fn from(raw: sys::cgl_point3_t) -> Self {
        Self {
            x: raw.x,
            y: raw.y,
            z: raw.z,
        }
    }
}
impl From<Point3> for sys::cgl_point3_t {
    fn from(value: Point3) -> Self {
        let mut raw = sys::cgl_point3_t::default();
        raw.x = value.x;
        raw.y = value.y;
        raw.z = value.z;
        raw
    }
}
impl Default for Point3 {
    fn default() -> Self {
        let d = sys::cgl_point3_t::default();
        Self {
            x: d.x,
            y: d.y,
            z: d.z,
        }
    }
}

/// Authored equation. Unary relations ignore second. Reference dimensions are omitted. Distance, length and radius values must be positive; use coincidence for zero distance. SMOOTH_JOIN solves coincidence and compatible regular tangent directions as three scalar equations. First is incoming and second outgoing; value is ignored and branch must be EXTERNAL. Knot sides follow traversal at the exact contact parameter. Native charts are retained. TANGENT_SPEED_JOIN equates oriented first derivatives in four equations (C1). CURVATURE_JOIN adds signed curvature to G1 in four equations (G2). SECOND_DERIVATIVE_JOIN equates first and second native derivatives in six equations (C2). All endpoint joins reject singular tangents. Traversal reversal negates D1 and signed curvature, while D2 retains its sign. Segment contacts locate points by fraction or start-relative distance; joins use the native line distance parameter, with unit D1 and zero D2, even when its length changes. General POINT_ON_CURVE uses a sliding parameter and two XY equations. A fixed target and free point retain one degree of freedom. Second.parameter seeds that parameter when second.selector is CURVE_PARAMETER; it does not fix the attachment. COINCIDENT with CURVE_PARAMETER retains fixed-parameter intent.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SketchConstraint {
    pub kind: crate::geom::SketchRelation,
    pub first: crate::geom::SketchContact,
    pub second: crate::geom::SketchContact,
    /// Model units for lengths, radians for oriented angles. Ignored by relations without a dimension.
    pub value: f64,
    /// Read by TANGENT. For INTERNAL the first contact is the outer circle.
    pub branch: crate::geom::SketchTangency,
    /// Incoming direction for endpoint joins.
    pub first_traversal: crate::geom::SketchTraversal,
    /// Outgoing direction for endpoint joins.
    pub second_traversal: crate::geom::SketchTraversal,
    /// Zero or one; explicit bounded POINT_ON_CURVE chart.
    pub has_point_on_curve_interval: bool,
    /// Increasing finite solver parameters when the flag is one. Controls otherwise use their basis domain, and offsets their retained domain. Bounded hyperbola/parabola contacts require this field. An explicit interval stays bounded on a periodic basis; a complete periodic B-spline without one can cross its seam. Ignored when the flag is zero.
    pub point_on_curve_interval: [f64; 2],
}
impl From<sys::cgl_sketch_constraint_t> for SketchConstraint {
    fn from(raw: sys::cgl_sketch_constraint_t) -> Self {
        Self {
            kind: crate::geom::SketchRelation::from(raw.kind),
            first: crate::geom::SketchContact::from(raw.first),
            second: crate::geom::SketchContact::from(raw.second),
            value: raw.value,
            branch: crate::geom::SketchTangency::from(raw.branch),
            first_traversal: crate::geom::SketchTraversal::from(raw.first_traversal),
            second_traversal: crate::geom::SketchTraversal::from(raw.second_traversal),
            has_point_on_curve_interval: raw.has_point_on_curve_interval != 0,
            point_on_curve_interval: raw.point_on_curve_interval,
        }
    }
}
impl From<SketchConstraint> for sys::cgl_sketch_constraint_t {
    fn from(value: SketchConstraint) -> Self {
        let mut raw = sys::cgl_sketch_constraint_t::default();
        raw.kind = sys::cgl_sketch_relation_t::from(value.kind);
        raw.first = sys::cgl_sketch_contact_t::from(value.first);
        raw.second = sys::cgl_sketch_contact_t::from(value.second);
        raw.value = value.value;
        raw.branch = sys::cgl_sketch_tangency_t::from(value.branch);
        raw.first_traversal = sys::cgl_sketch_traversal_t::from(value.first_traversal);
        raw.second_traversal = sys::cgl_sketch_traversal_t::from(value.second_traversal);
        raw.has_point_on_curve_interval = i32::from(value.has_point_on_curve_interval);
        raw.point_on_curve_interval = value.point_on_curve_interval;
        raw
    }
}
impl Default for SketchConstraint {
    fn default() -> Self {
        let d = sys::cgl_sketch_constraint_t::default();
        Self {
            kind: crate::geom::SketchRelation::from(d.kind),
            first: crate::geom::SketchContact::from(d.first),
            second: crate::geom::SketchContact::from(d.second),
            value: d.value,
            branch: crate::geom::SketchTangency::from(d.branch),
            first_traversal: crate::geom::SketchTraversal::from(d.first_traversal),
            second_traversal: crate::geom::SketchTraversal::from(d.second_traversal),
            has_point_on_curve_interval: d.has_point_on_curve_interval != 0,
            point_on_curve_interval: d.point_on_curve_interval,
        }
    }
}

/// One contact: a point, pole or curve location on an entity. Set every index field explicitly.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SketchContact {
    /// Index in the copied entity input array.
    pub entity_index: u32,
    pub selector: crate::geom::SketchRole,
    /// CURVE_PARAMETER uses a fraction in \[0,1\] on a segment and the native curve parameter on every other root. SEGMENT_DISTANCE uses a nonnegative local distance from the segment start; it must remain inside the solved finite segment.
    pub parameter: f64,
    /// Zero-based pole index for POLE; ignored by other roles. This index belongs to this copied solve problem, not a persistent geometry or PMI identity.
    pub pole_index: u32,
    /// Zero or one; selects a shared coordinate instead of parameter.
    pub has_parameter_index: bool,
    /// Problem-local shared coordinate index when its flag is one.
    pub parameter_index: u32,
    /// Zero or one; selects a retained interval on entity_index.
    pub has_span_index: bool,
    /// Problem-local span index when its flag is one.
    pub span_index: u32,
}
impl From<sys::cgl_sketch_contact_t> for SketchContact {
    fn from(raw: sys::cgl_sketch_contact_t) -> Self {
        Self {
            entity_index: raw.entity_index,
            selector: crate::geom::SketchRole::from(raw.selector),
            parameter: raw.parameter,
            pole_index: raw.pole_index,
            has_parameter_index: raw.has_parameter_index != 0,
            parameter_index: raw.parameter_index,
            has_span_index: raw.has_span_index != 0,
            span_index: raw.span_index,
        }
    }
}
impl From<SketchContact> for sys::cgl_sketch_contact_t {
    fn from(value: SketchContact) -> Self {
        let mut raw = sys::cgl_sketch_contact_t::default();
        raw.entity_index = value.entity_index;
        raw.selector = sys::cgl_sketch_role_t::from(value.selector);
        raw.parameter = value.parameter;
        raw.pole_index = value.pole_index;
        raw.has_parameter_index = i32::from(value.has_parameter_index);
        raw.parameter_index = value.parameter_index;
        raw.has_span_index = i32::from(value.has_span_index);
        raw.span_index = value.span_index;
        raw
    }
}
impl Default for SketchContact {
    fn default() -> Self {
        let d = sys::cgl_sketch_contact_t::default();
        Self {
            entity_index: d.entity_index,
            selector: crate::geom::SketchRole::from(d.selector),
            parameter: d.parameter,
            pole_index: d.pole_index,
            has_parameter_index: d.has_parameter_index != 0,
            parameter_index: d.parameter_index,
            has_span_index: d.has_span_index != 0,
            span_index: d.span_index,
        }
    }
}

/// One shared curve coordinate. References use the same entity and selector. Only CURVE_PARAMETER and SEGMENT_DISTANCE are supported. Referencing a coordinate multiple times creates one numerical unknown. Its lock does not lock its root. Control and offset domains remain effective; a segment distance is bounded by the solved segment length. Full periodic curves retain their winding.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SketchCurveParameter {
    /// Owner in the copied entity array.
    pub entity_index: u32,
    pub selector: crate::geom::SketchRole,
    /// Initial coordinate in the selected root chart.
    pub value: f64,
    /// Zero or one; one removes this coordinate from the unknown vector.
    pub is_fixed: bool,
    /// Zero or one; explicit increasing finite bounds when one.
    pub has_interval: bool,
    /// Bounds in the same chart, including endpoints; ignored when flag is zero.
    pub interval: [f64; 2],
}
impl From<sys::cgl_sketch_curve_parameter_t> for SketchCurveParameter {
    fn from(raw: sys::cgl_sketch_curve_parameter_t) -> Self {
        Self {
            entity_index: raw.entity_index,
            selector: crate::geom::SketchRole::from(raw.selector),
            value: raw.value,
            is_fixed: raw.is_fixed != 0,
            has_interval: raw.has_interval != 0,
            interval: raw.interval,
        }
    }
}
impl From<SketchCurveParameter> for sys::cgl_sketch_curve_parameter_t {
    fn from(value: SketchCurveParameter) -> Self {
        let mut raw = sys::cgl_sketch_curve_parameter_t::default();
        raw.entity_index = value.entity_index;
        raw.selector = sys::cgl_sketch_role_t::from(value.selector);
        raw.value = value.value;
        raw.is_fixed = i32::from(value.is_fixed);
        raw.has_interval = i32::from(value.has_interval);
        raw.interval = value.interval;
        raw
    }
}
impl Default for SketchCurveParameter {
    fn default() -> Self {
        let d = sys::cgl_sketch_curve_parameter_t::default();
        Self {
            entity_index: 4294967295,
            selector: crate::geom::SketchRole::CurveParameter,
            value: 0.0,
            is_fixed: false,
            has_interval: false,
            interval: d.interval,
        }
    }
}

/// Retained interval without copied root geometry or independent controls. Both boundary contacts belong to entity_index and cannot reference another span. Segment boundaries use SEGMENT_DISTANCE; other roots use CURVE_PARAMETER. Start/end roles resolve live boundaries. Literal parameter contacts retain the root chart. Derivative joins use local units and the exact traversal side at knots. Finite-span support tangency and curved-span length are not supported.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SketchCurveSpan {
    /// Owner in the copied entity array.
    pub entity_index: u32,
    pub first: crate::geom::SketchContact,
    pub last: crate::geom::SketchContact,
    /// Nonzero root parameter change per local parameter change.
    pub parameter_scale: f64,
}
impl From<sys::cgl_sketch_curve_span_t> for SketchCurveSpan {
    fn from(raw: sys::cgl_sketch_curve_span_t) -> Self {
        Self {
            entity_index: raw.entity_index,
            first: crate::geom::SketchContact::from(raw.first),
            last: crate::geom::SketchContact::from(raw.last),
            parameter_scale: raw.parameter_scale,
        }
    }
}
impl From<SketchCurveSpan> for sys::cgl_sketch_curve_span_t {
    fn from(value: SketchCurveSpan) -> Self {
        let mut raw = sys::cgl_sketch_curve_span_t::default();
        raw.entity_index = value.entity_index;
        raw.first = sys::cgl_sketch_contact_t::from(value.first);
        raw.last = sys::cgl_sketch_contact_t::from(value.last);
        raw.parameter_scale = value.parameter_scale;
        raw
    }
}
impl Default for SketchCurveSpan {
    fn default() -> Self {
        let d = sys::cgl_sketch_curve_span_t::default();
        Self {
            entity_index: 4294967295,
            first: crate::geom::SketchContact {
                entity_index: 4294967295,
                selector: crate::geom::SketchRole::CurveParameter,
                parameter: 0.0,
                pole_index: 4294967295,
                has_parameter_index: false,
                parameter_index: 0,
                has_span_index: false,
                span_index: 0,
            },
            last: crate::geom::SketchContact {
                entity_index: 4294967295,
                selector: crate::geom::SketchRole::CurveParameter,
                parameter: 0.0,
                pole_index: 4294967295,
                has_parameter_index: false,
                parameter_index: 0,
                has_span_index: false,
                span_index: 0,
            },
            parameter_scale: 1.0,
        }
    }
}

/// Descriptor of one copied parameter block, in model units and radians. Blocks partition the parameter buffer in entity order without gaps or overlaps. Analytic layouts: point x,y; segment x0,y0,x1,y1; circle cx,cy,r; arc cx,cy,r,start,end; ellipse/hyperbola cx,cy,major,minor,rotation; elliptic arc adds start,end; parabola vertexX,vertexY,focal,rotation. Bezier and B-spline layouts: pole X,Y pairs, then stored weights when has_weights is one. That flag describes explicit weight storage, including equal weights. Bezier degree is pole_count minus one and its domain is \[0,1\]. B-spline basis ranges partition the distinct knot and multiplicity buffers in entity order. Offset blocks contain distance followed by an immutable basis snapshot: seven analytic scalars (the complete native analytic block) or control X,Y pairs and stored weights. Only the distance is a numerical unknown; following locks retain basis metadata. Control and knot fields describe the offset basis, not editable offset poles. Basis structure and offset basis values remain fixed throughout solving.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SketchEntity {
    pub kind: crate::geom::SketchGeometry,
    /// Zero-based start in the shared parameter and lock buffers.
    pub parameter_offset: u32,
    /// Exact scalar count of this block.
    pub parameter_count: u32,
    /// Control count; zero for analytic geometry.
    pub pole_count: u32,
    /// Zero or one for stored weights; zero for analytic geometry.
    pub has_weights: bool,
    /// B-spline degree; zero for other kinds.
    pub degree: i32,
    /// Start in the shared knot and multiplicity buffers.
    pub knot_offset: u32,
    /// Distinct B-spline knot count; zero for other kinds.
    pub knot_count: u32,
    /// Zero or one for B-splines; zero for other kinds.
    pub is_periodic: bool,
    /// Fixed low part of segment end X,Y in model units. Preserves native displacement lost in rounded endpoints. Also used by an offset's segment basis; zero otherwise.
    pub segment_end_correction: [f64; 2],
    /// SEGMENT through BSPLINE for OFFSET; POINT otherwise.
    pub offset_basis_kind: crate::geom::SketchGeometry,
    /// Finite native interval start for OFFSET; zero otherwise.
    pub offset_first_parameter: f64,
    /// Finite native interval end for OFFSET; one otherwise.
    pub offset_last_parameter: f64,
    /// Nonzero basis mapping scale for OFFSET; one otherwise.
    pub offset_parameter_scale: f64,
    /// Native anchor for OFFSET; zero otherwise.
    pub offset_parameter_origin: f64,
    /// Basis anchor for OFFSET; zero otherwise. Basis parameter = this anchor + (native parameter - offset_parameter_origin) * offset_parameter_scale. Segment basis parameters are fractions; analytic conics and controls keep their captured chart.
    pub offset_basis_parameter_origin: f64,
}
impl From<sys::cgl_sketch_entity_t> for SketchEntity {
    fn from(raw: sys::cgl_sketch_entity_t) -> Self {
        Self {
            kind: crate::geom::SketchGeometry::from(raw.kind),
            parameter_offset: raw.parameter_offset,
            parameter_count: raw.parameter_count,
            pole_count: raw.pole_count,
            has_weights: raw.has_weights != 0,
            degree: raw.degree,
            knot_offset: raw.knot_offset,
            knot_count: raw.knot_count,
            is_periodic: raw.is_periodic != 0,
            segment_end_correction: raw.segment_end_correction,
            offset_basis_kind: crate::geom::SketchGeometry::from(raw.offset_basis_kind),
            offset_first_parameter: raw.offset_first_parameter,
            offset_last_parameter: raw.offset_last_parameter,
            offset_parameter_scale: raw.offset_parameter_scale,
            offset_parameter_origin: raw.offset_parameter_origin,
            offset_basis_parameter_origin: raw.offset_basis_parameter_origin,
        }
    }
}
impl From<SketchEntity> for sys::cgl_sketch_entity_t {
    fn from(value: SketchEntity) -> Self {
        let mut raw = sys::cgl_sketch_entity_t::default();
        raw.kind = sys::cgl_sketch_geometry_t::from(value.kind);
        raw.parameter_offset = value.parameter_offset;
        raw.parameter_count = value.parameter_count;
        raw.pole_count = value.pole_count;
        raw.has_weights = i32::from(value.has_weights);
        raw.degree = value.degree;
        raw.knot_offset = value.knot_offset;
        raw.knot_count = value.knot_count;
        raw.is_periodic = i32::from(value.is_periodic);
        raw.segment_end_correction = value.segment_end_correction;
        raw.offset_basis_kind = sys::cgl_sketch_geometry_t::from(value.offset_basis_kind);
        raw.offset_first_parameter = value.offset_first_parameter;
        raw.offset_last_parameter = value.offset_last_parameter;
        raw.offset_parameter_scale = value.offset_parameter_scale;
        raw.offset_parameter_origin = value.offset_parameter_origin;
        raw.offset_basis_parameter_origin = value.offset_basis_parameter_origin;
        raw
    }
}
impl Default for SketchEntity {
    fn default() -> Self {
        let d = sys::cgl_sketch_entity_t::default();
        Self {
            kind: crate::geom::SketchGeometry::Point,
            parameter_offset: 0,
            parameter_count: 2,
            pole_count: 0,
            has_weights: false,
            degree: 0,
            knot_offset: 0,
            knot_count: 0,
            is_periodic: false,
            segment_end_correction: d.segment_end_correction,
            offset_basis_kind: crate::geom::SketchGeometry::Point,
            offset_first_parameter: 0.0,
            offset_last_parameter: 1.0,
            offset_parameter_scale: 1.0,
            offset_parameter_origin: 0.0,
            offset_basis_parameter_origin: 0.0,
        }
    }
}

/// Unsatisfied equation evidence, not a proven minimal conflict set.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SketchResidual {
    /// Index in the constraint array given to create.
    pub constraint_index: u32,
    /// Largest residual of this constraint.
    pub maximum: f64,
}
impl From<sys::cgl_sketch_residual_t> for SketchResidual {
    fn from(raw: sys::cgl_sketch_residual_t) -> Self {
        Self {
            constraint_index: raw.constraint_index,
            maximum: raw.maximum,
        }
    }
}
impl From<SketchResidual> for sys::cgl_sketch_residual_t {
    fn from(value: SketchResidual) -> Self {
        let mut raw = sys::cgl_sketch_residual_t::default();
        raw.constraint_index = value.constraint_index;
        raw.maximum = value.maximum;
        raw
    }
}
impl Default for SketchResidual {
    fn default() -> Self {
        let d = sys::cgl_sketch_residual_t::default();
        Self {
            constraint_index: d.constraint_index,
            maximum: d.maximum,
        }
    }
}

/// Explicit numerical policy; initialize with cgl_sketch_solver_options_init().
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SketchSolverOptions {
    /// Characteristic length of the sketch in model units. Default 1.0.
    pub length_scale: f64,
    /// Convergence tolerance on constraint residuals. Default 1e-8.
    pub tolerance: f64,
    /// Geometric degeneracy tolerance in model units. Default 1e-9.
    pub geometry_tolerance: f64,
    /// Tolerance for rank decisions. Default 1e-10.
    pub rank_tolerance: f64,
    /// Optional total budget; zero uses convergence and cancellation.
    pub max_iterations: u32,
    /// Optional dense variable budget; zero uses native index bounds.
    pub max_variables: u32,
    /// Optional scalar equation budget; zero uses native index bounds.
    pub max_equations: u32,
}
impl From<sys::cgl_sketch_solver_options_t> for SketchSolverOptions {
    fn from(raw: sys::cgl_sketch_solver_options_t) -> Self {
        Self {
            length_scale: raw.length_scale,
            tolerance: raw.tolerance,
            geometry_tolerance: raw.geometry_tolerance,
            rank_tolerance: raw.rank_tolerance,
            max_iterations: raw.max_iterations,
            max_variables: raw.max_variables,
            max_equations: raw.max_equations,
        }
    }
}
impl From<SketchSolverOptions> for sys::cgl_sketch_solver_options_t {
    fn from(value: SketchSolverOptions) -> Self {
        let mut raw = sys::cgl_sketch_solver_options_t::default();
        raw.length_scale = value.length_scale;
        raw.tolerance = value.tolerance;
        raw.geometry_tolerance = value.geometry_tolerance;
        raw.rank_tolerance = value.rank_tolerance;
        raw.max_iterations = value.max_iterations;
        raw.max_variables = value.max_variables;
        raw.max_equations = value.max_equations;
        raw
    }
}
impl Default for SketchSolverOptions {
    fn default() -> Self {
        let d = sys::cgl_sketch_solver_options_t::default();
        Self {
            length_scale: d.length_scale,
            tolerance: d.tolerance,
            geometry_tolerance: d.geometry_tolerance,
            rank_tolerance: d.rank_tolerance,
            max_iterations: d.max_iterations,
            max_variables: d.max_variables,
            max_equations: d.max_equations,
        }
    }
}

/// Algorithm outcome; success alone does not mean constraints are satisfied.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SketchSolverReport {
    /// Algorithm outcome.
    pub state: crate::geom::SketchSolverState,
    /// Iterations used so far.
    pub iterations: u32,
    /// Numerical unknowns.
    pub variables: u32,
    /// Rank of the constraint system.
    pub rank: u32,
    /// Unknowns left free by the constraints.
    pub degrees_of_freedom: u32,
    /// Entities in the session.
    pub entity_count: u32,
    /// Unsatisfied constraints, as returned by cgl_sketch_solver_residuals.
    pub residual_count: u32,
    /// UINT32_MAX when no offending constraint is known.
    pub invalid_constraint_index: u32,
    /// Shared curve coordinates in the session.
    pub curve_parameter_count: u32,
    /// Retained intervals in the session.
    pub curve_span_count: u32,
    /// UINT32_MAX when no offending shared coordinate is known.
    pub invalid_parameter_index: u32,
    /// UINT32_MAX when no offending span is known.
    pub invalid_span_index: u32,
    /// Largest constraint residual.
    pub maximum_residual: f64,
}
impl From<sys::cgl_sketch_solver_report_t> for SketchSolverReport {
    fn from(raw: sys::cgl_sketch_solver_report_t) -> Self {
        Self {
            state: crate::geom::SketchSolverState::from(raw.state),
            iterations: raw.iterations,
            variables: raw.variables,
            rank: raw.rank,
            degrees_of_freedom: raw.degrees_of_freedom,
            entity_count: raw.entity_count,
            residual_count: raw.residual_count,
            invalid_constraint_index: raw.invalid_constraint_index,
            curve_parameter_count: raw.curve_parameter_count,
            curve_span_count: raw.curve_span_count,
            invalid_parameter_index: raw.invalid_parameter_index,
            invalid_span_index: raw.invalid_span_index,
            maximum_residual: raw.maximum_residual,
        }
    }
}
impl From<SketchSolverReport> for sys::cgl_sketch_solver_report_t {
    fn from(value: SketchSolverReport) -> Self {
        let mut raw = sys::cgl_sketch_solver_report_t::default();
        raw.state = sys::cgl_sketch_solver_state_t::from(value.state);
        raw.iterations = value.iterations;
        raw.variables = value.variables;
        raw.rank = value.rank;
        raw.degrees_of_freedom = value.degrees_of_freedom;
        raw.entity_count = value.entity_count;
        raw.residual_count = value.residual_count;
        raw.invalid_constraint_index = value.invalid_constraint_index;
        raw.curve_parameter_count = value.curve_parameter_count;
        raw.curve_span_count = value.curve_span_count;
        raw.invalid_parameter_index = value.invalid_parameter_index;
        raw.invalid_span_index = value.invalid_span_index;
        raw.maximum_residual = value.maximum_residual;
        raw
    }
}
impl Default for SketchSolverReport {
    fn default() -> Self {
        let d = sys::cgl_sketch_solver_report_t::default();
        Self {
            state: crate::geom::SketchSolverState::from(d.state),
            iterations: d.iterations,
            variables: d.variables,
            rank: d.rank,
            degrees_of_freedom: d.degrees_of_freedom,
            entity_count: d.entity_count,
            residual_count: d.residual_count,
            invalid_constraint_index: d.invalid_constraint_index,
            curve_parameter_count: d.curve_parameter_count,
            curve_span_count: d.curve_span_count,
            invalid_parameter_index: d.invalid_parameter_index,
            invalid_span_index: d.invalid_span_index,
            maximum_residual: d.maximum_residual,
        }
    }
}

/// Versioned create-info struct for surface approximation.
#[derive(Debug)]
pub struct SurfaceApproximatedInfo {
    pub points: Vec<crate::geom::Point3>,
    /// Number of point rows in U.
    pub u_point_count: usize,
    /// Minimum degree (>= 1).
    pub degree_min: i32,
    /// Maximum degree.
    pub degree_max: i32,
    /// Approximation tolerance in 3D.
    pub tolerance: f64,
}
impl Default for SurfaceApproximatedInfo {
    fn default() -> Self {
        let d = sys::cgl_surface_approximated_info_t::default();
        Self {
            points: Vec::new(),
            u_point_count: d.u_point_count,
            degree_min: d.degree_min,
            degree_max: d.degree_max,
            tolerance: d.tolerance,
        }
    }
}
impl SurfaceApproximatedInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_surface_approximated_info_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_surface_approximated_info_t::default();
        raw.u_point_count = self.u_point_count;
        raw.degree_min = self.degree_min;
        raw.degree_max = self.degree_max;
        raw.tolerance = self.tolerance;
        let count = crate::buffers::count_of("points", self.points.len(), 1, 0)?;
        let rest = crate::buffers::grid_rest("points", count, &[self.u_point_count])?;
        raw.v_point_count = rest;
        raw.points = keep
            .vec(
                self.points
                    .iter()
                    .map(|e| sys::cgl_point3_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Versioned create-info struct for Bezier surface construction.
#[derive(Debug)]
pub struct SurfaceBezierCreateInfo {
    pub poles: Vec<crate::geom::Point3>,
    /// Number of poles in the U direction; must be >= 1.
    pub u_pole_count: usize,
    pub weights: Option<Vec<f64>>,
}
impl Default for SurfaceBezierCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_surface_bezier_create_info_t::default();
        Self {
            poles: Vec::new(),
            u_pole_count: d.u_pole_count,
            weights: None,
        }
    }
}
impl SurfaceBezierCreateInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_surface_bezier_create_info_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_surface_bezier_create_info_t::default();
        raw.u_pole_count = self.u_pole_count;
        let count = crate::buffers::count_of("poles", self.poles.len(), 1, 0)?;
        let rest = crate::buffers::grid_rest("poles", count, &[self.u_pole_count])?;
        raw.v_pole_count = rest;
        raw.poles = keep
            .vec(
                self.poles
                    .iter()
                    .map(|e| sys::cgl_point3_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        if self.weights.is_some() {
            crate::buffers::expect_len(
                "weights",
                self.weights.as_ref().map_or(0, |v| v.len()),
                count * 1 + 0,
            )?;
        }
        raw.weights = match self.weights.as_deref() {
            Some(v) => crate::buffers::slice_ptr(v).cast(),
            None => ptr::null(),
        };
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Complete fixed-size description of a Bezier surface definition.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SurfaceBezier {
    /// Polynomial degree in U.
    pub u_degree: i32,
    /// Polynomial degree in V.
    pub v_degree: i32,
    /// 0 for polynomial, 1 when rational in U or V.
    pub is_rational: bool,
    /// Number of pole rows in U.
    pub u_pole_count: usize,
    /// Number of pole columns in V.
    pub v_pole_count: usize,
}
impl From<sys::cgl_surface_bezier_t> for SurfaceBezier {
    fn from(raw: sys::cgl_surface_bezier_t) -> Self {
        Self {
            u_degree: raw.u_degree,
            v_degree: raw.v_degree,
            is_rational: raw.is_rational != 0,
            u_pole_count: raw.u_pole_count,
            v_pole_count: raw.v_pole_count,
        }
    }
}
impl From<SurfaceBezier> for sys::cgl_surface_bezier_t {
    fn from(value: SurfaceBezier) -> Self {
        let mut raw = sys::cgl_surface_bezier_t::default();
        raw.u_degree = value.u_degree;
        raw.v_degree = value.v_degree;
        raw.is_rational = i32::from(value.is_rational);
        raw.u_pole_count = value.u_pole_count;
        raw.v_pole_count = value.v_pole_count;
        raw
    }
}
impl Default for SurfaceBezier {
    fn default() -> Self {
        let d = sys::cgl_surface_bezier_t::default();
        Self {
            u_degree: d.u_degree,
            v_degree: d.v_degree,
            is_rational: d.is_rational != 0,
            u_pole_count: d.u_pole_count,
            v_pole_count: d.v_pole_count,
        }
    }
}

/// Versioned create-info struct for a B-spline surface from boundary curves.
#[derive(Debug)]
pub struct SurfaceBoundaryCurvesCreateInfo {
    pub curves: Vec<crate::geom::CurveId>,
    /// Filling style.
    pub style: crate::geom::SurfaceFillingStyle,
}
impl Default for SurfaceBoundaryCurvesCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_surface_boundary_curves_create_info_t::default();
        Self {
            curves: Vec::new(),
            style: crate::geom::SurfaceFillingStyle::from(d.style),
        }
    }
}
impl SurfaceBoundaryCurvesCreateInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<
        crate::buffers::Lowered<'_, sys::cgl_surface_boundary_curves_create_info_t>,
    > {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_surface_boundary_curves_create_info_t::default();
        raw.style = sys::cgl_surface_filling_style_t::from(self.style);
        let count = crate::buffers::count_of("curves", self.curves.len(), 1, 0)?;
        raw.curve_count = count;
        raw.curves = crate::buffers::slice_ptr(&self.curves).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Versioned create-info struct for B-spline surface construction.
#[derive(Debug)]
pub struct SurfaceBsplineCreateInfo {
    pub poles: Vec<crate::geom::Point3>,
    /// Number of poles in the U direction.
    pub u_pole_count: usize,
    pub weights: Option<Vec<f64>>,
    pub u_knots: Vec<f64>,
    pub u_multiplicities: Vec<i32>,
    pub v_knots: Vec<f64>,
    pub v_multiplicities: Vec<i32>,
    /// Polynomial degree in U; >= 1.
    pub u_degree: i32,
    /// Polynomial degree in V; >= 1.
    pub v_degree: i32,
    pub is_u_periodic: bool,
    pub is_v_periodic: bool,
}
impl Default for SurfaceBsplineCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_surface_bspline_create_info_t::default();
        Self {
            poles: Vec::new(),
            u_pole_count: d.u_pole_count,
            weights: None,
            u_knots: Vec::new(),
            u_multiplicities: Vec::new(),
            v_knots: Vec::new(),
            v_multiplicities: Vec::new(),
            u_degree: d.u_degree,
            v_degree: d.v_degree,
            is_u_periodic: d.is_u_periodic != 0,
            is_v_periodic: d.is_v_periodic != 0,
        }
    }
}
impl SurfaceBsplineCreateInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_surface_bspline_create_info_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_surface_bspline_create_info_t::default();
        raw.u_pole_count = self.u_pole_count;
        raw.u_degree = self.u_degree;
        raw.v_degree = self.v_degree;
        raw.is_u_periodic = i32::from(self.is_u_periodic);
        raw.is_v_periodic = i32::from(self.is_v_periodic);
        let count = crate::buffers::count_of("poles", self.poles.len(), 1, 0)?;
        let rest = crate::buffers::grid_rest("poles", count, &[self.u_pole_count])?;
        raw.v_pole_count = rest;
        raw.poles = keep
            .vec(
                self.poles
                    .iter()
                    .map(|e| sys::cgl_point3_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        if self.weights.is_some() {
            crate::buffers::expect_len(
                "weights",
                self.weights.as_ref().map_or(0, |v| v.len()),
                count * 1 + 0,
            )?;
        }
        raw.weights = match self.weights.as_deref() {
            Some(v) => crate::buffers::slice_ptr(v).cast(),
            None => ptr::null(),
        };
        let count = crate::buffers::count_of("u_knots", self.u_knots.len(), 1, 0)?;
        raw.u_knot_count = count;
        raw.u_knots = crate::buffers::slice_ptr(&self.u_knots).cast();
        crate::buffers::expect_len(
            "u_multiplicities",
            self.u_multiplicities.len(),
            count * 1 + 0,
        )?;
        raw.u_multiplicities = crate::buffers::slice_ptr(&self.u_multiplicities).cast();
        let count = crate::buffers::count_of("v_knots", self.v_knots.len(), 1, 0)?;
        raw.v_knot_count = count;
        raw.v_knots = crate::buffers::slice_ptr(&self.v_knots).cast();
        crate::buffers::expect_len(
            "v_multiplicities",
            self.v_multiplicities.len(),
            count * 1 + 0,
        )?;
        raw.v_multiplicities = crate::buffers::slice_ptr(&self.v_multiplicities).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Complete fixed-size description of a B-spline surface definition.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SurfaceBspline {
    /// Polynomial degree in U.
    pub u_degree: i32,
    /// Polynomial degree in V.
    pub v_degree: i32,
    /// 0 for polynomial, 1 when rational in U or V.
    pub is_rational: bool,
    /// 0 for non-periodic U, 1 for periodic U.
    pub is_u_periodic: bool,
    /// 0 for non-periodic V, 1 for periodic V.
    pub is_v_periodic: bool,
    /// Number of pole rows in U.
    pub u_pole_count: usize,
    /// Number of pole columns in V.
    pub v_pole_count: usize,
    /// Number of distinct U knots and multiplicities.
    pub u_knot_count: usize,
    /// Number of distinct V knots and multiplicities.
    pub v_knot_count: usize,
}
impl From<sys::cgl_surface_bspline_t> for SurfaceBspline {
    fn from(raw: sys::cgl_surface_bspline_t) -> Self {
        Self {
            u_degree: raw.u_degree,
            v_degree: raw.v_degree,
            is_rational: raw.is_rational != 0,
            is_u_periodic: raw.is_u_periodic != 0,
            is_v_periodic: raw.is_v_periodic != 0,
            u_pole_count: raw.u_pole_count,
            v_pole_count: raw.v_pole_count,
            u_knot_count: raw.u_knot_count,
            v_knot_count: raw.v_knot_count,
        }
    }
}
impl From<SurfaceBspline> for sys::cgl_surface_bspline_t {
    fn from(value: SurfaceBspline) -> Self {
        let mut raw = sys::cgl_surface_bspline_t::default();
        raw.u_degree = value.u_degree;
        raw.v_degree = value.v_degree;
        raw.is_rational = i32::from(value.is_rational);
        raw.is_u_periodic = i32::from(value.is_u_periodic);
        raw.is_v_periodic = i32::from(value.is_v_periodic);
        raw.u_pole_count = value.u_pole_count;
        raw.v_pole_count = value.v_pole_count;
        raw.u_knot_count = value.u_knot_count;
        raw.v_knot_count = value.v_knot_count;
        raw
    }
}
impl Default for SurfaceBspline {
    fn default() -> Self {
        let d = sys::cgl_surface_bspline_t::default();
        Self {
            u_degree: d.u_degree,
            v_degree: d.v_degree,
            is_rational: d.is_rational != 0,
            is_u_periodic: d.is_u_periodic != 0,
            is_v_periodic: d.is_v_periodic != 0,
            u_pole_count: d.u_pole_count,
            v_pole_count: d.v_pole_count,
            u_knot_count: d.u_knot_count,
            v_knot_count: d.v_knot_count,
        }
    }
}

/// Versioned create-info struct for curve-grid surface construction.
#[derive(Debug)]
pub struct SurfaceCurveGridCreateInfo {
    pub u_curves: Vec<crate::geom::CurveId>,
    pub v_curves: Vec<crate::geom::CurveId>,
    /// Intersection/network tolerance; > 0.
    pub tolerance: f64,
    /// Allows parallel computation.
    pub parallel: bool,
}
impl Default for SurfaceCurveGridCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_surface_curve_grid_create_info_t::default();
        Self {
            u_curves: Vec::new(),
            v_curves: Vec::new(),
            tolerance: d.tolerance,
            parallel: d.parallel != 0,
        }
    }
}
impl SurfaceCurveGridCreateInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_surface_curve_grid_create_info_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_surface_curve_grid_create_info_t::default();
        raw.tolerance = self.tolerance;
        raw.parallel = i32::from(self.parallel);
        let count = crate::buffers::count_of("u_curves", self.u_curves.len(), 1, 0)?;
        raw.u_curve_count = count;
        raw.u_curves = crate::buffers::slice_ptr(&self.u_curves).cast();
        let count = crate::buffers::count_of("v_curves", self.v_curves.len(), 1, 0)?;
        raw.v_curve_count = count;
        raw.v_curves = crate::buffers::slice_ptr(&self.v_curves).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Point and first partial derivatives returned by surface D1 evaluation.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SurfaceD1Result {
    /// Point on the surface.
    pub point: crate::geom::Point3,
    /// First partial derivative with respect to U.
    pub du: crate::geom::Vector3,
    /// First partial derivative with respect to V.
    pub dv: crate::geom::Vector3,
}
impl From<sys::cgl_surface_d1_result_t> for SurfaceD1Result {
    fn from(raw: sys::cgl_surface_d1_result_t) -> Self {
        Self {
            point: crate::geom::Point3::from(raw.point),
            du: crate::geom::Vector3::from(raw.du),
            dv: crate::geom::Vector3::from(raw.dv),
        }
    }
}
impl From<SurfaceD1Result> for sys::cgl_surface_d1_result_t {
    fn from(value: SurfaceD1Result) -> Self {
        let mut raw = sys::cgl_surface_d1_result_t::default();
        raw.point = sys::cgl_point3_t::from(value.point);
        raw.du = sys::cgl_vector3_t::from(value.du);
        raw.dv = sys::cgl_vector3_t::from(value.dv);
        raw
    }
}
impl Default for SurfaceD1Result {
    fn default() -> Self {
        let d = sys::cgl_surface_d1_result_t::default();
        Self {
            point: crate::geom::Point3::from(d.point),
            du: crate::geom::Vector3::from(d.du),
            dv: crate::geom::Vector3::from(d.dv),
        }
    }
}

/// Point and partial derivatives through order two from surface D2 evaluation.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SurfaceD2Result {
    /// Point on the surface.
    pub point: crate::geom::Point3,
    /// First partial derivative with respect to U.
    pub du: crate::geom::Vector3,
    /// First partial derivative with respect to V.
    pub dv: crate::geom::Vector3,
    /// Second partial derivative with respect to U twice.
    pub duu: crate::geom::Vector3,
    /// Second partial derivative with respect to V twice.
    pub dvv: crate::geom::Vector3,
    /// Mixed second partial derivative.
    pub duv: crate::geom::Vector3,
}
impl From<sys::cgl_surface_d2_result_t> for SurfaceD2Result {
    fn from(raw: sys::cgl_surface_d2_result_t) -> Self {
        Self {
            point: crate::geom::Point3::from(raw.point),
            du: crate::geom::Vector3::from(raw.du),
            dv: crate::geom::Vector3::from(raw.dv),
            duu: crate::geom::Vector3::from(raw.duu),
            dvv: crate::geom::Vector3::from(raw.dvv),
            duv: crate::geom::Vector3::from(raw.duv),
        }
    }
}
impl From<SurfaceD2Result> for sys::cgl_surface_d2_result_t {
    fn from(value: SurfaceD2Result) -> Self {
        let mut raw = sys::cgl_surface_d2_result_t::default();
        raw.point = sys::cgl_point3_t::from(value.point);
        raw.du = sys::cgl_vector3_t::from(value.du);
        raw.dv = sys::cgl_vector3_t::from(value.dv);
        raw.duu = sys::cgl_vector3_t::from(value.duu);
        raw.dvv = sys::cgl_vector3_t::from(value.dvv);
        raw.duv = sys::cgl_vector3_t::from(value.duv);
        raw
    }
}
impl Default for SurfaceD2Result {
    fn default() -> Self {
        let d = sys::cgl_surface_d2_result_t::default();
        Self {
            point: crate::geom::Point3::from(d.point),
            du: crate::geom::Vector3::from(d.du),
            dv: crate::geom::Vector3::from(d.dv),
            duu: crate::geom::Vector3::from(d.duu),
            dvv: crate::geom::Vector3::from(d.dvv),
            duv: crate::geom::Vector3::from(d.duv),
        }
    }
}

/// Versioned create-info for a surface of linear extrusion.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SurfaceExtrusionCreateInfo {
    /// Must be valid.
    pub basis: crate::geom::CurveId,
    /// Extrusion direction (must be non-zero).
    pub direction: crate::geom::Vector3,
}
impl From<sys::cgl_surface_extrusion_create_info_t> for SurfaceExtrusionCreateInfo {
    fn from(raw: sys::cgl_surface_extrusion_create_info_t) -> Self {
        Self {
            basis: crate::geom::CurveId(raw.basis),
            direction: crate::geom::Vector3::from(raw.direction),
        }
    }
}
impl From<SurfaceExtrusionCreateInfo> for sys::cgl_surface_extrusion_create_info_t {
    fn from(value: SurfaceExtrusionCreateInfo) -> Self {
        let mut raw = sys::cgl_surface_extrusion_create_info_t::default();
        raw.basis = value.basis.0;
        raw.direction = sys::cgl_vector3_t::from(value.direction);
        raw
    }
}
impl Default for SurfaceExtrusionCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_surface_extrusion_create_info_t::default();
        Self {
            basis: crate::geom::CurveId(d.basis),
            direction: crate::geom::Vector3::from(d.direction),
        }
    }
}

/// Versioned create-info struct for Gordon surface construction.
#[derive(Debug)]
pub struct SurfaceGordonCreateInfo {
    pub profiles: Vec<crate::geom::CurveId>,
    pub guides: Vec<crate::geom::CurveId>,
    /// Intersection/network tolerance; > 0.
    pub tolerance: f64,
    /// Allows parallel computation.
    pub parallel: bool,
}
impl Default for SurfaceGordonCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_surface_gordon_create_info_t::default();
        Self {
            profiles: Vec::new(),
            guides: Vec::new(),
            tolerance: d.tolerance,
            parallel: d.parallel != 0,
        }
    }
}
impl SurfaceGordonCreateInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_surface_gordon_create_info_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_surface_gordon_create_info_t::default();
        raw.tolerance = self.tolerance;
        raw.parallel = i32::from(self.parallel);
        let count = crate::buffers::count_of("profiles", self.profiles.len(), 1, 0)?;
        raw.profile_count = count;
        raw.profiles = crate::buffers::slice_ptr(&self.profiles).cast();
        let count = crate::buffers::count_of("guides", self.guides.len(), 1, 0)?;
        raw.guide_count = count;
        raw.guides = crate::buffers::slice_ptr(&self.guides).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Graph-local identity of a standalone surface.
#[derive(Debug, Clone, Copy)]
#[repr(transparent)]
pub struct SurfaceId(pub sys::cgl_surface_id_t);
impl SurfaceId {
    /// Creates an ID. Index zero is valid.
    pub fn new(index: u32) -> Self {
        let mut raw = sys::cgl_surface_id_t::default();
        raw.index = index;
        Self(raw)
    }
    /// The ID that refers to nothing (`CGL_SURFACE_ID_INVALID`).
    pub const INVALID: Self = Self(sys::cgl_surface_id_t { index: u32::MAX });
    pub const fn index(self) -> u32 {
        self.0.index
    }
    pub const fn is_valid(self) -> bool {
        self.0.index != u32::MAX
    }
}
impl Default for SurfaceId {
    fn default() -> Self {
        Self::INVALID
    }
}
impl PartialEq for SurfaceId {
    fn eq(&self, other: &Self) -> bool {
        if !self.is_valid() && !other.is_valid() {
            return true;
        }
        self.0.index == other.0.index
    }
}
impl Eq for SurfaceId {}
impl std::hash::Hash for SurfaceId {
    fn hash<H: std::hash::Hasher>(&self, state: &mut H) {
        if self.is_valid() {
            self.0.index.hash(state);
        } else {
            u32::MAX.hash(state);
        }
    }
}
impl From<sys::cgl_surface_id_t> for SurfaceId {
    fn from(raw: sys::cgl_surface_id_t) -> Self {
        Self(raw)
    }
}
impl From<SurfaceId> for sys::cgl_surface_id_t {
    fn from(value: SurfaceId) -> Self {
        value.0
    }
}

/// Versioned create-info struct for surface interpolation.
#[derive(Debug)]
pub struct SurfaceInterpolatedInfo {
    pub points: Vec<crate::geom::Point3>,
    /// Number of point rows in U.
    pub u_point_count: usize,
    /// Makes the result periodic in U.
    pub is_u_periodic: bool,
}
impl Default for SurfaceInterpolatedInfo {
    fn default() -> Self {
        let d = sys::cgl_surface_interpolated_info_t::default();
        Self {
            points: Vec::new(),
            u_point_count: d.u_point_count,
            is_u_periodic: d.is_u_periodic != 0,
        }
    }
}
impl SurfaceInterpolatedInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_surface_interpolated_info_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_surface_interpolated_info_t::default();
        raw.u_point_count = self.u_point_count;
        raw.is_u_periodic = i32::from(self.is_u_periodic);
        let count = crate::buffers::count_of("points", self.points.len(), 1, 0)?;
        let rest = crate::buffers::grid_rest("points", count, &[self.u_point_count])?;
        raw.v_point_count = rest;
        raw.points = keep
            .vec(
                self.points
                    .iter()
                    .map(|e| sys::cgl_point3_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Versioned create-info for an offset surface.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SurfaceOffsetCreateInfo {
    /// Surface ID. Must be valid.
    pub basis: crate::geom::SurfaceId,
    /// Signed offset distance along the surface normal.
    pub offset: f64,
}
impl From<sys::cgl_surface_offset_create_info_t> for SurfaceOffsetCreateInfo {
    fn from(raw: sys::cgl_surface_offset_create_info_t) -> Self {
        Self {
            basis: crate::geom::SurfaceId(raw.basis),
            offset: raw.offset,
        }
    }
}
impl From<SurfaceOffsetCreateInfo> for sys::cgl_surface_offset_create_info_t {
    fn from(value: SurfaceOffsetCreateInfo) -> Self {
        let mut raw = sys::cgl_surface_offset_create_info_t::default();
        raw.basis = value.basis.0;
        raw.offset = value.offset;
        raw
    }
}
impl Default for SurfaceOffsetCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_surface_offset_create_info_t::default();
        Self {
            basis: crate::geom::SurfaceId(d.basis),
            offset: d.offset,
        }
    }
}

/// Versioned input for cgl_surface_create_pipe.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SurfacePipeCreateInfo {
    /// Path curve ID; finite.
    pub path: crate::geom::CurveId,
    /// Section curve ID, or CGL_CURVE_ID_INVALID for a circle.
    pub section: crate::geom::CurveId,
    /// Circle radius when no section is given; finite and > 0. Default 1.
    pub radius: f64,
    /// Approximation tolerance for general pipes; finite and > 0. Default 1e-6.
    pub tolerance: f64,
    /// Required cgl_continuity_t of an approximated surface; C0 through CN. Default CGL_CONTINUITY_C1.
    pub continuity: crate::geom::Continuity,
    /// Maximum approximation degree; 1 through 25. Default 11.
    pub max_degree: i32,
    /// Maximum approximation spans; >= 1. Default 30.
    pub max_segments: i32,
    /// Forbids rational results. Default false.
    pub polynomial: bool,
}
impl From<sys::cgl_surface_pipe_create_info_t> for SurfacePipeCreateInfo {
    fn from(raw: sys::cgl_surface_pipe_create_info_t) -> Self {
        Self {
            path: crate::geom::CurveId(raw.path),
            section: crate::geom::CurveId(raw.section),
            radius: raw.radius,
            tolerance: raw.tolerance,
            continuity: crate::geom::Continuity::from(raw.continuity),
            max_degree: raw.max_degree,
            max_segments: raw.max_segments,
            polynomial: raw.polynomial != 0,
        }
    }
}
impl From<SurfacePipeCreateInfo> for sys::cgl_surface_pipe_create_info_t {
    fn from(value: SurfacePipeCreateInfo) -> Self {
        let mut raw = sys::cgl_surface_pipe_create_info_t::default();
        raw.path = value.path.0;
        raw.section = value.section.0;
        raw.radius = value.radius;
        raw.tolerance = value.tolerance;
        raw.continuity = sys::cgl_continuity_t::from(value.continuity);
        raw.max_degree = value.max_degree;
        raw.max_segments = value.max_segments;
        raw.polynomial = i32::from(value.polynomial);
        raw
    }
}
impl Default for SurfacePipeCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_surface_pipe_create_info_t::default();
        Self {
            path: crate::geom::CurveId(d.path),
            section: crate::geom::CurveId(d.section),
            radius: d.radius,
            tolerance: d.tolerance,
            continuity: crate::geom::Continuity::from(d.continuity),
            max_degree: d.max_degree,
            max_segments: d.max_segments,
            polynomial: d.polynomial != 0,
        }
    }
}

/// Result of cgl_surface_create_pipe.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SurfacePipeResult {
    /// New surface ID.
    pub surface: crate::geom::SurfaceId,
    /// Approximation error in model units; 0 for exact results.
    pub error: f64,
}
impl From<sys::cgl_surface_pipe_result_t> for SurfacePipeResult {
    fn from(raw: sys::cgl_surface_pipe_result_t) -> Self {
        Self {
            surface: crate::geom::SurfaceId(raw.surface),
            error: raw.error,
        }
    }
}
impl From<SurfacePipeResult> for sys::cgl_surface_pipe_result_t {
    fn from(value: SurfacePipeResult) -> Self {
        let mut raw = sys::cgl_surface_pipe_result_t::default();
        raw.surface = value.surface.0;
        raw.error = value.error;
        raw
    }
}
impl Default for SurfacePipeResult {
    fn default() -> Self {
        let d = sys::cgl_surface_pipe_result_t::default();
        Self {
            surface: crate::geom::SurfaceId(d.surface),
            error: d.error,
        }
    }
}

/// Curve constraint on a supporting surface.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SurfacePlateCurveConstraint {
    /// Supporting surface in the graph.
    pub surface: crate::geom::SurfaceId,
    /// Bounded parametric curve in the graph.
    pub curve: crate::geom::Curve2dId,
    /// Contact order: 0 position (G0), 1 tangent (G1), 2 curvature (G2). Not a cgl_continuity_t value.
    pub continuity: i32,
}
impl From<sys::cgl_surface_plate_curve_constraint_t> for SurfacePlateCurveConstraint {
    fn from(raw: sys::cgl_surface_plate_curve_constraint_t) -> Self {
        Self {
            surface: crate::geom::SurfaceId(raw.surface),
            curve: crate::geom::Curve2dId(raw.curve),
            continuity: raw.continuity,
        }
    }
}
impl From<SurfacePlateCurveConstraint> for sys::cgl_surface_plate_curve_constraint_t {
    fn from(value: SurfacePlateCurveConstraint) -> Self {
        let mut raw = sys::cgl_surface_plate_curve_constraint_t::default();
        raw.surface = value.surface.0;
        raw.curve = value.curve.0;
        raw.continuity = value.continuity;
        raw
    }
}
impl Default for SurfacePlateCurveConstraint {
    fn default() -> Self {
        let d = sys::cgl_surface_plate_curve_constraint_t::default();
        Self {
            surface: crate::geom::SurfaceId(d.surface),
            curve: crate::geom::Curve2dId(d.curve),
            continuity: d.continuity,
        }
    }
}

/// Versioned options for plate surface construction.
#[derive(Debug)]
pub struct SurfacePlateOptions {
    pub points: Option<Vec<crate::geom::Point3>>,
    pub curves: Option<Vec<crate::geom::CurveId>>,
    pub support_points: Option<Vec<crate::geom::SurfacePlatePointConstraint>>,
    pub support_curves: Option<Vec<crate::geom::SurfacePlateCurveConstraint>>,
    /// Normal-angle tolerance in radians; finite, > 0. Default 0.01.
    pub angular_tolerance: f64,
    /// Curvature tolerance; finite, > 0. Default 0.1.
    pub curvature_tolerance: f64,
    /// Initial surface, or INVALID for automatic (default).
    pub initial_surface: crate::geom::SurfaceId,
    /// Plate resolution degree; >= 3. Default 3.
    pub plate_degree: i32,
    /// Initial curve sampling count; >= 3. Default 10.
    pub points_per_curve: i32,
    /// Maximum refinement iterations; >= 1. Default 3.
    pub iterations: i32,
    /// Parameter-space tolerance; finite, > 0. Default 1e-5.
    pub tolerance_2d: f64,
    /// Constraint distance tolerance; finite, > 0. Default 1e-4.
    pub tolerance: f64,
    /// Approximation tolerance; finite, > 0. Default 1e-4.
    pub approximation_tolerance: f64,
    /// Maximum approximation patches; >= 1. Default 9.
    pub max_segments: i32,
    /// Maximum approximation degree; 3 through 25. Default 8.
    pub max_degree: i32,
    /// Reject unmet reported error tolerances. Default false.
    pub require_reported_tolerances: bool,
}
impl Default for SurfacePlateOptions {
    fn default() -> Self {
        let d = sys::cgl_surface_plate_options_t::default();
        Self {
            points: None,
            curves: None,
            support_points: None,
            support_curves: None,
            angular_tolerance: d.angular_tolerance,
            curvature_tolerance: d.curvature_tolerance,
            initial_surface: crate::geom::SurfaceId(d.initial_surface),
            plate_degree: d.plate_degree,
            points_per_curve: d.points_per_curve,
            iterations: d.iterations,
            tolerance_2d: d.tolerance_2d,
            tolerance: d.tolerance,
            approximation_tolerance: d.approximation_tolerance,
            max_segments: d.max_segments,
            max_degree: d.max_degree,
            require_reported_tolerances: d.require_reported_tolerances != 0,
        }
    }
}
impl SurfacePlateOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_surface_plate_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_surface_plate_options_t::default();
        raw.angular_tolerance = self.angular_tolerance;
        raw.curvature_tolerance = self.curvature_tolerance;
        raw.initial_surface = self.initial_surface.0;
        raw.plate_degree = self.plate_degree;
        raw.points_per_curve = self.points_per_curve;
        raw.iterations = self.iterations;
        raw.tolerance_2d = self.tolerance_2d;
        raw.tolerance = self.tolerance;
        raw.approximation_tolerance = self.approximation_tolerance;
        raw.max_segments = self.max_segments;
        raw.max_degree = self.max_degree;
        raw.require_reported_tolerances = i32::from(self.require_reported_tolerances);
        let count =
            crate::buffers::count_of("points", self.points.as_ref().map_or(0, |v| v.len()), 1, 0)?;
        raw.point_count = count;
        raw.points = match self.points.as_deref() {
            Some(v) => keep
                .vec(
                    v.iter()
                        .map(|e| sys::cgl_point3_t::from(*e))
                        .collect::<Vec<_>>(),
                )
                .cast(),
            None => ptr::null(),
        };
        let count =
            crate::buffers::count_of("curves", self.curves.as_ref().map_or(0, |v| v.len()), 1, 0)?;
        raw.curve_count = count;
        raw.curves = match self.curves.as_deref() {
            Some(v) => crate::buffers::slice_ptr(v).cast(),
            None => ptr::null(),
        };
        let count = crate::buffers::count_of(
            "support_points",
            self.support_points.as_ref().map_or(0, |v| v.len()),
            1,
            0,
        )?;
        raw.support_point_count = count;
        raw.support_points = match self.support_points.as_deref() {
            Some(v) => keep
                .vec(
                    v.iter()
                        .map(|e| sys::cgl_surface_plate_point_constraint_t::from(*e))
                        .collect::<Vec<_>>(),
                )
                .cast(),
            None => ptr::null(),
        };
        let count = crate::buffers::count_of(
            "support_curves",
            self.support_curves.as_ref().map_or(0, |v| v.len()),
            1,
            0,
        )?;
        raw.support_curve_count = count;
        raw.support_curves = match self.support_curves.as_deref() {
            Some(v) => keep
                .vec(
                    v.iter()
                        .map(|e| sys::cgl_surface_plate_curve_constraint_t::from(*e))
                        .collect::<Vec<_>>(),
                )
                .cast(),
            None => ptr::null(),
        };
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Point constraint on a supporting surface.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SurfacePlatePointConstraint {
    /// Supporting surface in the graph.
    pub surface: crate::geom::SurfaceId,
    /// Finite U parameter on the support.
    pub u: f64,
    /// Finite V parameter on the support.
    pub v: f64,
    /// Contact order: 0 position (G0), 1 tangent (G1), 2 curvature (G2). Not a cgl_continuity_t value.
    pub continuity: i32,
}
impl From<sys::cgl_surface_plate_point_constraint_t> for SurfacePlatePointConstraint {
    fn from(raw: sys::cgl_surface_plate_point_constraint_t) -> Self {
        Self {
            surface: crate::geom::SurfaceId(raw.surface),
            u: raw.u,
            v: raw.v,
            continuity: raw.continuity,
        }
    }
}
impl From<SurfacePlatePointConstraint> for sys::cgl_surface_plate_point_constraint_t {
    fn from(value: SurfacePlatePointConstraint) -> Self {
        let mut raw = sys::cgl_surface_plate_point_constraint_t::default();
        raw.surface = value.surface.0;
        raw.u = value.u;
        raw.v = value.v;
        raw.continuity = value.continuity;
        raw
    }
}
impl Default for SurfacePlatePointConstraint {
    fn default() -> Self {
        let d = sys::cgl_surface_plate_point_constraint_t::default();
        Self {
            surface: crate::geom::SurfaceId(d.surface),
            u: d.u,
            v: d.v,
            continuity: d.continuity,
        }
    }
}

/// Result of plate surface construction.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SurfacePlateResult {
    /// New graph-owned B-spline surface.
    pub surface: crate::geom::SurfaceId,
    /// Sampled G0 curve error on the plate, in model units.
    pub curve_constraint_error: f64,
    /// Sampled G1 curve error on the plate, in radians.
    pub curve_angle_error: f64,
    /// Sampled G2 curve error on the plate.
    pub curve_curvature_error: f64,
    /// Plate-to-B-spline approximation error, in model units.
    pub approximation_error: f64,
    /// Approximation criterion error at constraint samples.
    pub criterion_error: f64,
}
impl From<sys::cgl_surface_plate_result_t> for SurfacePlateResult {
    fn from(raw: sys::cgl_surface_plate_result_t) -> Self {
        Self {
            surface: crate::geom::SurfaceId(raw.surface),
            curve_constraint_error: raw.curve_constraint_error,
            curve_angle_error: raw.curve_angle_error,
            curve_curvature_error: raw.curve_curvature_error,
            approximation_error: raw.approximation_error,
            criterion_error: raw.criterion_error,
        }
    }
}
impl From<SurfacePlateResult> for sys::cgl_surface_plate_result_t {
    fn from(value: SurfacePlateResult) -> Self {
        let mut raw = sys::cgl_surface_plate_result_t::default();
        raw.surface = value.surface.0;
        raw.curve_constraint_error = value.curve_constraint_error;
        raw.curve_angle_error = value.curve_angle_error;
        raw.curve_curvature_error = value.curve_curvature_error;
        raw.approximation_error = value.approximation_error;
        raw.criterion_error = value.criterion_error;
        raw
    }
}
impl Default for SurfacePlateResult {
    fn default() -> Self {
        let d = sys::cgl_surface_plate_result_t::default();
        Self {
            surface: crate::geom::SurfaceId(d.surface),
            curve_constraint_error: d.curve_constraint_error,
            curve_angle_error: d.curve_angle_error,
            curve_curvature_error: d.curve_curvature_error,
            approximation_error: d.approximation_error,
            criterion_error: d.criterion_error,
        }
    }
}

/// Versioned create-info struct for point-grid surface construction.
#[derive(Debug)]
pub struct SurfacePointGridCreateInfo {
    pub points: Vec<crate::geom::Point3>,
    /// Number of point rows in U; must be >= 2.
    pub u_point_count: usize,
    /// Fitting mode.
    pub mode: crate::geom::SurfacePointGridMode,
    /// Approximation minimum degree (>= 1).
    pub degree_min: i32,
    /// Approximation maximum degree.
    pub degree_max: i32,
    /// Used by interpolation mode.
    pub is_u_periodic: bool,
    /// Approximation tolerance in 3D.
    pub tolerance: f64,
}
impl Default for SurfacePointGridCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_surface_point_grid_create_info_t::default();
        Self {
            points: Vec::new(),
            u_point_count: d.u_point_count,
            mode: crate::geom::SurfacePointGridMode::from(d.mode),
            degree_min: d.degree_min,
            degree_max: d.degree_max,
            is_u_periodic: d.is_u_periodic != 0,
            tolerance: d.tolerance,
        }
    }
}
impl SurfacePointGridCreateInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_surface_point_grid_create_info_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_surface_point_grid_create_info_t::default();
        raw.u_point_count = self.u_point_count;
        raw.mode = sys::cgl_surface_point_grid_mode_t::from(self.mode);
        raw.degree_min = self.degree_min;
        raw.degree_max = self.degree_max;
        raw.is_u_periodic = i32::from(self.is_u_periodic);
        raw.tolerance = self.tolerance;
        let count = crate::buffers::count_of("points", self.points.len(), 1, 0)?;
        let rest = crate::buffers::grid_rest("points", count, &[self.u_point_count])?;
        raw.v_point_count = rest;
        raw.points = keep
            .vec(
                self.points
                    .iter()
                    .map(|e| sys::cgl_point3_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Versioned create-info for a rectangular-trimmed surface.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SurfaceRectangularTrimmedCreateInfo {
    /// Surface ID. Must be valid.
    pub basis: crate::geom::SurfaceId,
    /// First U bound in the basis surface.
    pub u_first: f64,
    /// Last U bound.
    pub u_last: f64,
    /// First V bound.
    pub v_first: f64,
    /// Last V bound.
    pub v_last: f64,
    /// 1 = same direction; -1 = reversed.
    pub u_sense: i32,
    /// 1 = same direction; -1 = reversed.
    pub v_sense: i32,
}
impl From<sys::cgl_surface_rectangular_trimmed_create_info_t>
    for SurfaceRectangularTrimmedCreateInfo
{
    fn from(raw: sys::cgl_surface_rectangular_trimmed_create_info_t) -> Self {
        Self {
            basis: crate::geom::SurfaceId(raw.basis),
            u_first: raw.u_first,
            u_last: raw.u_last,
            v_first: raw.v_first,
            v_last: raw.v_last,
            u_sense: raw.u_sense,
            v_sense: raw.v_sense,
        }
    }
}
impl From<SurfaceRectangularTrimmedCreateInfo>
    for sys::cgl_surface_rectangular_trimmed_create_info_t
{
    fn from(value: SurfaceRectangularTrimmedCreateInfo) -> Self {
        let mut raw = sys::cgl_surface_rectangular_trimmed_create_info_t::default();
        raw.basis = value.basis.0;
        raw.u_first = value.u_first;
        raw.u_last = value.u_last;
        raw.v_first = value.v_first;
        raw.v_last = value.v_last;
        raw.u_sense = value.u_sense;
        raw.v_sense = value.v_sense;
        raw
    }
}
impl Default for SurfaceRectangularTrimmedCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_surface_rectangular_trimmed_create_info_t::default();
        Self {
            basis: crate::geom::SurfaceId(d.basis),
            u_first: d.u_first,
            u_last: d.u_last,
            v_first: d.v_first,
            v_last: d.v_last,
            u_sense: d.u_sense,
            v_sense: d.v_sense,
        }
    }
}

/// Versioned create-info for a surface of revolution.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SurfaceRevolutionCreateInfo {
    /// Must be valid.
    pub basis: crate::geom::CurveId,
    /// Rotation axis.
    pub axis: crate::geom::Axis1Placement,
}
impl From<sys::cgl_surface_revolution_create_info_t> for SurfaceRevolutionCreateInfo {
    fn from(raw: sys::cgl_surface_revolution_create_info_t) -> Self {
        Self {
            basis: crate::geom::CurveId(raw.basis),
            axis: crate::geom::Axis1Placement::from(raw.axis),
        }
    }
}
impl From<SurfaceRevolutionCreateInfo> for sys::cgl_surface_revolution_create_info_t {
    fn from(value: SurfaceRevolutionCreateInfo) -> Self {
        let mut raw = sys::cgl_surface_revolution_create_info_t::default();
        raw.basis = value.basis.0;
        raw.axis = sys::cgl_axis1_placement_t::from(value.axis);
        raw
    }
}
impl Default for SurfaceRevolutionCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_surface_revolution_create_info_t::default();
        Self {
            basis: crate::geom::CurveId(d.basis),
            axis: crate::geom::Axis1Placement::from(d.axis),
        }
    }
}

/// Versioned input for cgl_surface_create_through_sections.
#[derive(Debug)]
pub struct SurfaceSectionsCreateInfo {
    pub curves: Vec<crate::geom::CurveId>,
    /// Knot comparison tolerance; finite and >= 0.
    pub tolerance: f64,
}
impl Default for SurfaceSectionsCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_surface_sections_create_info_t::default();
        Self {
            curves: Vec::new(),
            tolerance: d.tolerance,
        }
    }
}
impl SurfaceSectionsCreateInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_surface_sections_create_info_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_surface_sections_create_info_t::default();
        raw.tolerance = self.tolerance;
        let count = crate::buffers::count_of("curves", self.curves.len(), 1, 0)?;
        raw.curve_count = count;
        raw.curves = crate::buffers::slice_ptr(&self.curves).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Non-owning selector for a supplemental surface or a Face's supporting surface.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SurfaceSubject {
    /// Definition or Face selector kind.
    pub kind: u32,
    /// Graph-local definition or Face index; UINT32_MAX is invalid.
    pub index: u32,
}
impl From<sys::cgl_surface_subject_t> for SurfaceSubject {
    fn from(raw: sys::cgl_surface_subject_t) -> Self {
        Self {
            kind: raw.kind,
            index: raw.index,
        }
    }
}
impl From<SurfaceSubject> for sys::cgl_surface_subject_t {
    fn from(value: SurfaceSubject) -> Self {
        let mut raw = sys::cgl_surface_subject_t::default();
        raw.kind = value.kind;
        raw.index = value.index;
        raw
    }
}
impl Default for SurfaceSubject {
    fn default() -> Self {
        let d = sys::cgl_surface_subject_t::default();
        Self {
            kind: d.kind,
            index: d.index,
        }
    }
}

/// One extremum between two surfaces.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SurfaceSurfaceExtremum {
    /// Point on the first surface.
    pub point_a: crate::geom::Point3,
    /// Point on the second surface.
    pub point_b: crate::geom::Point3,
    /// U parameter of point_a.
    pub u_a: f64,
    /// V parameter of point_a.
    pub v_a: f64,
    /// U parameter of point_b.
    pub u_b: f64,
    /// V parameter of point_b.
    pub v_b: f64,
    /// Distance between the two points; >= 0.
    pub distance: f64,
}
impl From<sys::cgl_surface_surface_extremum_t> for SurfaceSurfaceExtremum {
    fn from(raw: sys::cgl_surface_surface_extremum_t) -> Self {
        Self {
            point_a: crate::geom::Point3::from(raw.point_a),
            point_b: crate::geom::Point3::from(raw.point_b),
            u_a: raw.u_a,
            v_a: raw.v_a,
            u_b: raw.u_b,
            v_b: raw.v_b,
            distance: raw.distance,
        }
    }
}
impl From<SurfaceSurfaceExtremum> for sys::cgl_surface_surface_extremum_t {
    fn from(value: SurfaceSurfaceExtremum) -> Self {
        let mut raw = sys::cgl_surface_surface_extremum_t::default();
        raw.point_a = sys::cgl_point3_t::from(value.point_a);
        raw.point_b = sys::cgl_point3_t::from(value.point_b);
        raw.u_a = value.u_a;
        raw.v_a = value.v_a;
        raw.u_b = value.u_b;
        raw.v_b = value.v_b;
        raw.distance = value.distance;
        raw
    }
}
impl Default for SurfaceSurfaceExtremum {
    fn default() -> Self {
        let d = sys::cgl_surface_surface_extremum_t::default();
        Self {
            point_a: crate::geom::Point3::from(d.point_a),
            point_b: crate::geom::Point3::from(d.point_b),
            u_a: d.u_a,
            v_a: d.v_a,
            u_b: d.u_b,
            v_b: d.v_b,
            distance: d.distance,
        }
    }
}

/// 2-by-3 similarity transform, row-major, double precision.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Transform2 {
    /// Row-major 2-by-3 coefficients.
    pub m: [f64; 6],
}
impl From<sys::cgl_transform2_t> for Transform2 {
    fn from(raw: sys::cgl_transform2_t) -> Self {
        Self { m: raw.m }
    }
}
impl From<Transform2> for sys::cgl_transform2_t {
    fn from(value: Transform2) -> Self {
        let mut raw = sys::cgl_transform2_t::default();
        raw.m = value.m;
        raw
    }
}
impl Default for Transform2 {
    fn default() -> Self {
        let d = sys::cgl_transform2_t::default();
        Self {
            m: [1.0, 0.0, 0.0, 0.0, 1.0, 0.0],
        }
    }
}

/// 3-by-4 similarity transform, row-major, double precision.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Transform3 {
    /// Row-major 3x4 coefficients.
    pub m: [f64; 12],
}
impl From<sys::cgl_transform3_t> for Transform3 {
    fn from(raw: sys::cgl_transform3_t) -> Self {
        Self { m: raw.m }
    }
}
impl From<Transform3> for sys::cgl_transform3_t {
    fn from(value: Transform3) -> Self {
        let mut raw = sys::cgl_transform3_t::default();
        raw.m = value.m;
        raw
    }
}
impl Default for Transform3 {
    fn default() -> Self {
        let d = sys::cgl_transform3_t::default();
        Self {
            m: [1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0],
        }
    }
}

/// 2D free vector.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Vector2 {
    /// X component.
    pub x: f64,
    /// Y component.
    pub y: f64,
}
impl From<sys::cgl_vector2_t> for Vector2 {
    fn from(raw: sys::cgl_vector2_t) -> Self {
        Self { x: raw.x, y: raw.y }
    }
}
impl From<Vector2> for sys::cgl_vector2_t {
    fn from(value: Vector2) -> Self {
        let mut raw = sys::cgl_vector2_t::default();
        raw.x = value.x;
        raw.y = value.y;
        raw
    }
}
impl Default for Vector2 {
    fn default() -> Self {
        let d = sys::cgl_vector2_t::default();
        Self { x: d.x, y: d.y }
    }
}

/// 3D free vector.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct Vector3 {
    /// X component.
    pub x: f64,
    /// Y component.
    pub y: f64,
    /// Z component.
    pub z: f64,
}
impl From<sys::cgl_vector3_t> for Vector3 {
    fn from(raw: sys::cgl_vector3_t) -> Self {
        Self {
            x: raw.x,
            y: raw.y,
            z: raw.z,
        }
    }
}
impl From<Vector3> for sys::cgl_vector3_t {
    fn from(value: Vector3) -> Self {
        let mut raw = sys::cgl_vector3_t::default();
        raw.x = value.x;
        raw.y = value.y;
        raw.z = value.z;
        raw
    }
}
impl Default for Vector3 {
    fn default() -> Self {
        let d = sys::cgl_vector3_t::default();
        Self {
            x: d.x,
            y: d.y,
            z: d.z,
        }
    }
}

/// Result of `curve_as_offset`.
#[derive(Debug, Clone)]
pub struct CurveAsOffsetResult {
    /// Signed offset distance.
    pub offset: f64,
    /// Reference direction (unit length).
    pub offset_dir: crate::geom::Vector3,
}

/// Result of `curve_as_trimmed`.
#[derive(Debug, Clone)]
pub struct CurveAsTrimmedResult {
    /// First parameter.
    pub u_first: f64,
    /// Last parameter.
    pub u_last: f64,
}

/// Result of `curve_bezier_data`.
#[derive(Debug, Clone)]
pub struct CurveBezierDataResult {
    pub poles: Vec<crate::geom::Point3>,
    pub weights: Vec<f64>,
}

/// Result of `curve_bspline_data`.
#[derive(Debug, Clone)]
pub struct CurveBsplineDataResult {
    pub poles: Vec<crate::geom::Point3>,
    pub weights: Vec<f64>,
    pub knots: Vec<f64>,
    pub multiplicities: Vec<i32>,
}

/// Result of `curve_eval_d0_many`.
#[derive(Debug, Clone)]
pub struct CurveEvalD0ManyResult {
    pub points: Vec<crate::geom::Point3>,
    pub statuses: Vec<crate::core::Status>,
}

/// Result of `curve_parameter_range`.
#[derive(Debug, Clone)]
pub struct CurveParameterRangeResult {
    /// First (start) parameter.
    pub u_min: f64,
    /// Last (end) parameter.
    pub u_max: f64,
}

/// Result of `curve_project_point`.
#[derive(Debug, Clone)]
pub struct CurveProjectPointResult {
    pub param: f64,
    pub distance: f64,
}

#[cfg(cgl_has_geom)]
/// Builds a 3D-curve calculation subject from a supplemental curve ID.
///
/// The function copies the graph-local index without consulting a graph.
pub fn curve_subject_from_curve(curve: crate::geom::CurveId) -> crate::geom::CurveSubject {
    let value = unsafe { sys::cgl_curve_subject_from_curve(curve.0) };
    crate::geom::CurveSubject::from(value)
}

#[cfg(cgl_has_geom)]
/// Builds a 3D-curve calculation subject from an Edge node ID.
///
/// The function copies edge.index when edge.kind is CGL_KIND_EDGE. A node of another kind produces CGL_CURVE_SUBJECT_INVALID. No graph lookup is performed.
pub fn curve_subject_from_edge(edge: crate::core::NodeId) -> crate::geom::CurveSubject {
    let value = unsafe { sys::cgl_curve_subject_from_edge(edge.0) };
    crate::geom::CurveSubject::from(value)
}

/// Result of `curve2d_as_trimmed`.
#[derive(Debug, Clone)]
pub struct Curve2dAsTrimmedResult {
    /// First parameter.
    pub u_first: f64,
    /// Last parameter.
    pub u_last: f64,
}

/// Result of `curve2d_bezier_data`.
#[derive(Debug, Clone)]
pub struct Curve2dBezierDataResult {
    pub poles: Vec<crate::geom::Point2>,
    pub weights: Vec<f64>,
}

/// Result of `curve2d_bspline_data`.
#[derive(Debug, Clone)]
pub struct Curve2dBsplineDataResult {
    pub poles: Vec<crate::geom::Point2>,
    pub weights: Vec<f64>,
    pub knots: Vec<f64>,
    pub multiplicities: Vec<i32>,
}

/// Result of `curve2d_parameter_range`.
#[derive(Debug, Clone)]
pub struct Curve2dParameterRangeResult {
    /// Start parameter.
    pub u_min: f64,
    /// End parameter.
    pub u_max: f64,
}

/// Result of `curve2d_project_point`.
#[derive(Debug, Clone)]
pub struct Curve2dProjectPointResult {
    pub param: f64,
    pub distance: f64,
}

#[cfg(cgl_has_geom)]
/// Builds a 2D-curve calculation subject from a CoEdge node ID.
///
/// A node whose kind is not CGL_KIND_COEDGE produces CGL_CURVE2D_SUBJECT_INVALID. No graph lookup is performed.
pub fn curve2d_subject_from_coedge(coedge: crate::core::NodeId) -> crate::geom::Curve2dSubject {
    let value = unsafe { sys::cgl_curve2d_subject_from_coedge(coedge.0) };
    crate::geom::Curve2dSubject::from(value)
}

#[cfg(cgl_has_geom)]
/// Builds a 2D-curve calculation subject from a supplemental curve2d ID.
pub fn curve2d_subject_from_curve2d(curve: crate::geom::Curve2dId) -> crate::geom::Curve2dSubject {
    let value = unsafe { sys::cgl_curve2d_subject_from_curve2d(curve.0) };
    crate::geom::Curve2dSubject::from(value)
}

#[cfg(cgl_has_geom)]
/// Angle from direction a to direction b, in radians, in \[0, pi\].
pub fn direction2_angle(a: crate::geom::Direction2, b: crate::geom::Direction2) -> f64 {
    let value = unsafe {
        sys::cgl_direction2_angle(
            sys::cgl_direction2_t::from(a),
            sys::cgl_direction2_t::from(b),
        )
    };
    value
}

#[cfg(cgl_has_geom)]
/// Builds a 2D unit-direction from a 2D vector, normalizing it.
///
/// # Errors
/// - `CGL_GEOMETRY_INVALID`: V has zero length.
pub fn direction2_from_vector(
    v: crate::geom::Vector2,
) -> crate::error::Result<crate::geom::Direction2> {
    let mut out_direction = sys::cgl_direction2_t::default();
    crate::error::check(unsafe {
        sys::cgl_direction2_from_vector(sys::cgl_vector2_t::from(v), &mut out_direction)
    })?;
    Ok(crate::geom::Direction2::from(out_direction))
}

#[cfg(cgl_has_geom)]
/// Angle between two unit directions, in radians.
pub fn direction3_angle(a: crate::geom::Direction3, b: crate::geom::Direction3) -> f64 {
    let value = unsafe {
        sys::cgl_direction3_angle(
            sys::cgl_direction3_t::from(a),
            sys::cgl_direction3_t::from(b),
        )
    };
    value
}

#[cfg(cgl_has_geom)]
/// Cross product of two unit directions, returned as a free vector.
///
/// The result is the zero vector when a and b are parallel or anti-parallel.
pub fn direction3_cross(
    a: crate::geom::Direction3,
    b: crate::geom::Direction3,
) -> crate::geom::Vector3 {
    let value = unsafe {
        sys::cgl_direction3_cross(
            sys::cgl_direction3_t::from(a),
            sys::cgl_direction3_t::from(b),
        )
    };
    crate::geom::Vector3::from(value)
}

#[cfg(cgl_has_geom)]
/// Dot product of two unit directions.
pub fn direction3_dot(a: crate::geom::Direction3, b: crate::geom::Direction3) -> f64 {
    let value = unsafe {
        sys::cgl_direction3_dot(
            sys::cgl_direction3_t::from(a),
            sys::cgl_direction3_t::from(b),
        )
    };
    value
}

#[cfg(cgl_has_geom)]
/// Builds a unit-direction from a 3D vector, normalizing it.
///
/// # Errors
/// - `CGL_GEOMETRY_INVALID`: V has zero (or near-zero) length.
pub fn direction3_from_vector(
    v: crate::geom::Vector3,
) -> crate::error::Result<crate::geom::Direction3> {
    let mut out_direction = sys::cgl_direction3_t::default();
    crate::error::check(unsafe {
        sys::cgl_direction3_from_vector(sys::cgl_vector3_t::from(v), &mut out_direction)
    })?;
    Ok(crate::geom::Direction3::from(out_direction))
}

#[cfg(cgl_has_geom)]
/// Reverses a unit direction.
pub fn direction3_reversed(d: crate::geom::Direction3) -> crate::geom::Direction3 {
    let value = unsafe { sys::cgl_direction3_reversed(sys::cgl_direction3_t::from(d)) };
    crate::geom::Direction3::from(value)
}

#[cfg(cgl_has_geom)]
/// Applies the linear (rotation/scale) part of a transform to a unit direction, then re-normalizes the result.
///
/// Translation is not applied; only the 3x3 sub-matrix of t is used.
///
/// # Errors
/// - `CGL_GEOMETRY_INVALID`: The transformed direction has zero or non-finite length.
pub fn direction3_transform(
    d: crate::geom::Direction3,
    t: crate::geom::Transform3,
) -> crate::error::Result<crate::geom::Direction3> {
    let mut out_direction = sys::cgl_direction3_t::default();
    crate::error::check(unsafe {
        sys::cgl_direction3_transform(
            sys::cgl_direction3_t::from(d),
            sys::cgl_transform3_t::from(t),
            &mut out_direction,
        )
    })?;
    Ok(crate::geom::Direction3::from(out_direction))
}

#[cfg(cgl_has_geom)]
/// Euclidean distance between two 2D points.
pub fn point2_distance(a: crate::geom::Point2, b: crate::geom::Point2) -> f64 {
    let value =
        unsafe { sys::cgl_point2_distance(sys::cgl_point2_t::from(a), sys::cgl_point2_t::from(b)) };
    value
}

#[cfg(cgl_has_geom)]
/// Midpoint of two 2D points.
pub fn point2_midpoint(a: crate::geom::Point2, b: crate::geom::Point2) -> crate::geom::Point2 {
    let value =
        unsafe { sys::cgl_point2_midpoint(sys::cgl_point2_t::from(a), sys::cgl_point2_t::from(b)) };
    crate::geom::Point2::from(value)
}

#[cfg(cgl_has_geom)]
/// Euclidean distance between two 3D points.
pub fn point3_distance(a: crate::geom::Point3, b: crate::geom::Point3) -> f64 {
    let value =
        unsafe { sys::cgl_point3_distance(sys::cgl_point3_t::from(a), sys::cgl_point3_t::from(b)) };
    value
}

#[cfg(cgl_has_geom)]
/// Midpoint of two 3D points.
pub fn point3_midpoint(a: crate::geom::Point3, b: crate::geom::Point3) -> crate::geom::Point3 {
    let value =
        unsafe { sys::cgl_point3_midpoint(sys::cgl_point3_t::from(a), sys::cgl_point3_t::from(b)) };
    crate::geom::Point3::from(value)
}

#[cfg(cgl_has_geom)]
/// Translates a 3D point by a vector.
pub fn point3_translate(p: crate::geom::Point3, v: crate::geom::Vector3) -> crate::geom::Point3 {
    let value = unsafe {
        sys::cgl_point3_translate(sys::cgl_point3_t::from(p), sys::cgl_vector3_t::from(v))
    };
    crate::geom::Point3::from(value)
}

/// Result of `bindings`.
#[derive(Debug, Clone)]
pub struct SketchSolverBindingsResult {
    pub curve_parameters: Vec<crate::geom::SketchCurveParameter>,
    pub curve_spans: Vec<crate::geom::SketchCurveSpan>,
}

/// Result of `candidate`.
#[derive(Debug, Clone)]
pub struct SketchSolverCandidateResult {
    pub entities: Vec<crate::geom::SketchEntity>,
    pub parameters: Vec<f64>,
    pub fixed: Vec<u8>,
    pub knots: Vec<f64>,
    pub multiplicities: Vec<i32>,
}

/// Result of `surface_as_rectangular_trimmed`.
#[derive(Debug, Clone)]
pub struct SurfaceAsRectangularTrimmedResult {
    /// First U trim bound.
    pub u_first: f64,
    /// Last U trim bound.
    pub u_last: f64,
    /// First V trim bound.
    pub v_first: f64,
    /// Last V trim bound.
    pub v_last: f64,
}

/// Result of `surface_bezier_data`.
#[derive(Debug, Clone)]
pub struct SurfaceBezierDataResult {
    pub poles: Vec<crate::geom::Point3>,
    pub weights: Vec<f64>,
}

/// Result of `surface_bspline_data`.
#[derive(Debug, Clone)]
pub struct SurfaceBsplineDataResult {
    pub poles: Vec<crate::geom::Point3>,
    pub weights: Vec<f64>,
    pub u_knots: Vec<f64>,
    pub v_knots: Vec<f64>,
    pub u_multiplicities: Vec<i32>,
    pub v_multiplicities: Vec<i32>,
}

/// Result of `surface_parameter_range`.
#[derive(Debug, Clone)]
pub struct SurfaceParameterRangeResult {
    /// Start U parameter.
    pub u_min: f64,
    /// End U parameter.
    pub u_max: f64,
    /// Start V parameter.
    pub v_min: f64,
    /// End V parameter.
    pub v_max: f64,
}

/// Result of `surface_project_point`.
#[derive(Debug, Clone)]
pub struct SurfaceProjectPointResult {
    pub u: f64,
    pub v: f64,
    pub distance: f64,
}

#[cfg(cgl_has_geom)]
/// Builds a surface calculation subject from a Face node ID.
///
/// A node whose kind is not CGL_KIND_FACE produces CGL_SURFACE_SUBJECT_INVALID. No graph lookup is performed.
pub fn surface_subject_from_face(face: crate::core::NodeId) -> crate::geom::SurfaceSubject {
    let value = unsafe { sys::cgl_surface_subject_from_face(face.0) };
    crate::geom::SurfaceSubject::from(value)
}

#[cfg(cgl_has_geom)]
/// Builds a surface calculation subject from a supplemental surface ID.
pub fn surface_subject_from_surface(
    surface: crate::geom::SurfaceId,
) -> crate::geom::SurfaceSubject {
    let value = unsafe { sys::cgl_surface_subject_from_surface(surface.0) };
    crate::geom::SurfaceSubject::from(value)
}

#[cfg(cgl_has_geom)]
/// Applies the full affine transform to a 3D point (includes translation).
pub fn transform_apply_point(
    t: crate::geom::Transform3,
    p: crate::geom::Point3,
) -> crate::geom::Point3 {
    let value = unsafe {
        sys::cgl_transform_apply_point(sys::cgl_transform3_t::from(t), sys::cgl_point3_t::from(p))
    };
    crate::geom::Point3::from(value)
}

#[cfg(cgl_has_geom)]
/// Applies only the linear (3x3) part of a transform to a 3D vector (no translation).
pub fn transform_apply_vector(
    t: crate::geom::Transform3,
    v: crate::geom::Vector3,
) -> crate::geom::Vector3 {
    let value = unsafe {
        sys::cgl_transform_apply_vector(sys::cgl_transform3_t::from(t), sys::cgl_vector3_t::from(v))
    };
    crate::geom::Vector3::from(value)
}

#[cfg(cgl_has_geom)]
/// Builds a transform from an explicit 3-axis frame ( cgl_axis3_placement_t ).
///
/// The result maps frame coordinates to world coordinates: the 3x3 linear part is the matrix whose columns are frame.x_dir, frame.y_dir, frame.z_dir; the translation column is frame.location. Useful for round-tripping arbitrary (possibly left-handed) frames produced by an external system.
///
/// # Errors
/// - `CGL_GEOMETRY_INVALID`: The three axis directions are linearly dependent (the frame is degenerate).
pub fn transform_axis3_to_world(
    frame: crate::geom::Axis3Placement,
) -> crate::error::Result<crate::geom::Transform3> {
    let mut out_transform = sys::cgl_transform3_t::default();
    crate::error::check(unsafe {
        sys::cgl_transform_axis3_to_world(
            sys::cgl_axis3_placement_t::from(frame),
            &mut out_transform,
        )
    })?;
    Ok(crate::geom::Transform3::from(out_transform))
}

#[cfg(cgl_has_geom)]
/// Composes two transforms: applies first, then second.
///
/// Equivalent to the matrix product second * first (standard right-to-left composition convention).
pub fn transform_compose(
    first: crate::geom::Transform3,
    second: crate::geom::Transform3,
) -> crate::geom::Transform3 {
    let value = unsafe {
        sys::cgl_transform_compose(
            sys::cgl_transform3_t::from(first),
            sys::cgl_transform3_t::from(second),
        )
    };
    crate::geom::Transform3::from(value)
}

#[cfg(cgl_has_geom)]
/// Returns the identity transform.
pub fn transform_identity() -> crate::geom::Transform3 {
    let value = unsafe { sys::cgl_transform_identity() };
    crate::geom::Transform3::from(value)
}

#[cfg(cgl_has_geom)]
/// Computes the inverse of an affine transform.
///
/// # Errors
/// - `CGL_GEOMETRY_INVALID`: T is singular (determinant near zero).
pub fn transform_inverted(
    t: crate::geom::Transform3,
) -> crate::error::Result<crate::geom::Transform3> {
    let mut out_transform = sys::cgl_transform3_t::default();
    crate::error::check(unsafe {
        sys::cgl_transform_inverted(sys::cgl_transform3_t::from(t), &mut out_transform)
    })?;
    Ok(crate::geom::Transform3::from(out_transform))
}

#[cfg(cgl_has_geom)]
/// Builds a rotation transform around an axis by an angle.
///
/// The rotation is about the line defined by axis: points on the axis are fixed; other points rotate by angle radians (right-hand rule).
///
/// # Errors
/// - `CGL_GEOMETRY_INVALID`: Axis.direction has zero (or near-zero) length.
pub fn transform_rotation(
    axis: crate::geom::Axis1Placement,
    angle: f64,
) -> crate::error::Result<crate::geom::Transform3> {
    let mut out_transform = sys::cgl_transform3_t::default();
    crate::error::check(unsafe {
        sys::cgl_transform_rotation(
            sys::cgl_axis1_placement_t::from(axis),
            angle,
            &mut out_transform,
        )
    })?;
    Ok(crate::geom::Transform3::from(out_transform))
}

#[cfg(cgl_has_geom)]
/// Builds a uniform-scale transform centered on a point.
///
/// # Errors
/// - `CGL_GEOMETRY_INVALID`: S is zero.
pub fn transform_scale(
    center: crate::geom::Point3,
    s: f64,
) -> crate::error::Result<crate::geom::Transform3> {
    let mut out_transform = sys::cgl_transform3_t::default();
    crate::error::check(unsafe {
        sys::cgl_transform_scale(sys::cgl_point3_t::from(center), s, &mut out_transform)
    })?;
    Ok(crate::geom::Transform3::from(out_transform))
}

#[cfg(cgl_has_geom)]
/// Returns a pure-translation transform.
pub fn transform_translation(v: crate::geom::Vector3) -> crate::geom::Transform3 {
    let value = unsafe { sys::cgl_transform_translation(sys::cgl_vector3_t::from(v)) };
    crate::geom::Transform3::from(value)
}

#[cfg(cgl_has_geom)]
/// Builds a transform that maps the world frame onto the given coordinate frame ( cgl_axis2_placement_t ).
///
/// The returned transform takes a point expressed in the world frame and produces its equivalent expressed relative to frame. The Y direction is derived from frame.z_dir and frame.x_dir.
///
/// # Errors
/// - `CGL_GEOMETRY_INVALID`: Frame.z_dir and frame.x_dir are parallel, or any direction has zero length.
pub fn transform_world_to_axis2(
    frame: crate::geom::Axis2Placement,
) -> crate::error::Result<crate::geom::Transform3> {
    let mut out_transform = sys::cgl_transform3_t::default();
    crate::error::check(unsafe {
        sys::cgl_transform_world_to_axis2(
            sys::cgl_axis2_placement_t::from(frame),
            &mut out_transform,
        )
    })?;
    Ok(crate::geom::Transform3::from(out_transform))
}

#[cfg(cgl_has_geom)]
/// Applies a 2D transform to a point, including translation.
pub fn transform2_apply_point(
    transform: crate::geom::Transform2,
    point: crate::geom::Point2,
) -> crate::geom::Point2 {
    let value = unsafe {
        sys::cgl_transform2_apply_point(
            sys::cgl_transform2_t::from(transform),
            sys::cgl_point2_t::from(point),
        )
    };
    crate::geom::Point2::from(value)
}

#[cfg(cgl_has_geom)]
/// Applies the linear part of a 2D transform to a vector.
pub fn transform2_apply_vector(
    transform: crate::geom::Transform2,
    vector: crate::geom::Vector2,
) -> crate::geom::Vector2 {
    let value = unsafe {
        sys::cgl_transform2_apply_vector(
            sys::cgl_transform2_t::from(transform),
            sys::cgl_vector2_t::from(vector),
        )
    };
    crate::geom::Vector2::from(value)
}

#[cfg(cgl_has_geom)]
/// Composes two 2D transforms by applying first and then second.
pub fn transform2_compose(
    first: crate::geom::Transform2,
    second: crate::geom::Transform2,
) -> crate::geom::Transform2 {
    let value = unsafe {
        sys::cgl_transform2_compose(
            sys::cgl_transform2_t::from(first),
            sys::cgl_transform2_t::from(second),
        )
    };
    crate::geom::Transform2::from(value)
}

#[cfg(cgl_has_geom)]
/// Returns the identity 2D transform.
pub fn transform2_identity() -> crate::geom::Transform2 {
    let value = unsafe { sys::cgl_transform2_identity() };
    crate::geom::Transform2::from(value)
}

#[cfg(cgl_has_geom)]
/// Builds a reflection in a 2D axis.
///
/// # Errors
/// - `CGL_GEOMETRY_INVALID`: Axis direction is zero or too short to normalize.
pub fn transform2_mirror_axis(
    origin: crate::geom::Point2,
    direction: crate::geom::Vector2,
) -> crate::error::Result<crate::geom::Transform2> {
    let mut out_transform = sys::cgl_transform2_t::default();
    crate::error::check(unsafe {
        sys::cgl_transform2_mirror_axis(
            sys::cgl_point2_t::from(origin),
            sys::cgl_vector2_t::from(direction),
            &mut out_transform,
        )
    })?;
    Ok(crate::geom::Transform2::from(out_transform))
}

#[cfg(cgl_has_geom)]
/// Builds a rotation about a 2D pivot.
pub fn transform2_rotation(
    pivot: crate::geom::Point2,
    angle: f64,
) -> crate::error::Result<crate::geom::Transform2> {
    let mut out_transform = sys::cgl_transform2_t::default();
    crate::error::check(unsafe {
        sys::cgl_transform2_rotation(sys::cgl_point2_t::from(pivot), angle, &mut out_transform)
    })?;
    Ok(crate::geom::Transform2::from(out_transform))
}

#[cfg(cgl_has_geom)]
/// Builds a uniform scale about a 2D center.
///
/// # Errors
/// - `CGL_GEOMETRY_INVALID`: Scale factor is zero.
pub fn transform2_scale(
    center: crate::geom::Point2,
    factor: f64,
) -> crate::error::Result<crate::geom::Transform2> {
    let mut out_transform = sys::cgl_transform2_t::default();
    crate::error::check(unsafe {
        sys::cgl_transform2_scale(sys::cgl_point2_t::from(center), factor, &mut out_transform)
    })?;
    Ok(crate::geom::Transform2::from(out_transform))
}

#[cfg(cgl_has_geom)]
/// Returns a 2D translation transform.
pub fn transform2_translation(translation: crate::geom::Vector2) -> crate::geom::Transform2 {
    let value = unsafe { sys::cgl_transform2_translation(sys::cgl_vector2_t::from(translation)) };
    crate::geom::Transform2::from(value)
}

#[cfg(cgl_has_geom)]
/// Signed Z-component of the cross product of two 2D vectors.
///
/// Equivalent to the determinant a.x*b .y - a.y*b.x. Positive when b is counter-clockwise from a.
pub fn vector2_cross(a: crate::geom::Vector2, b: crate::geom::Vector2) -> f64 {
    let value =
        unsafe { sys::cgl_vector2_cross(sys::cgl_vector2_t::from(a), sys::cgl_vector2_t::from(b)) };
    value
}

#[cfg(cgl_has_geom)]
/// Dot product of two 2D vectors.
pub fn vector2_dot(a: crate::geom::Vector2, b: crate::geom::Vector2) -> f64 {
    let value =
        unsafe { sys::cgl_vector2_dot(sys::cgl_vector2_t::from(a), sys::cgl_vector2_t::from(b)) };
    value
}

#[cfg(cgl_has_geom)]
/// Euclidean magnitude of a 2D vector.
pub fn vector2_magnitude(v: crate::geom::Vector2) -> f64 {
    let value = unsafe { sys::cgl_vector2_magnitude(sys::cgl_vector2_t::from(v)) };
    value
}

#[cfg(cgl_has_geom)]
/// Normalizes a 2D vector to unit length.
///
/// # Errors
/// - `CGL_GEOMETRY_INVALID`: V has zero length.
pub fn vector2_normalized(v: crate::geom::Vector2) -> crate::error::Result<crate::geom::Vector2> {
    let mut out_result = sys::cgl_vector2_t::default();
    crate::error::check(unsafe {
        sys::cgl_vector2_normalized(sys::cgl_vector2_t::from(v), &mut out_result)
    })?;
    Ok(crate::geom::Vector2::from(out_result))
}

#[cfg(cgl_has_geom)]
/// Adds two 3D vectors.
pub fn vector3_add(a: crate::geom::Vector3, b: crate::geom::Vector3) -> crate::geom::Vector3 {
    let value =
        unsafe { sys::cgl_vector3_add(sys::cgl_vector3_t::from(a), sys::cgl_vector3_t::from(b)) };
    crate::geom::Vector3::from(value)
}

#[cfg(cgl_has_geom)]
/// Angle between two 3D vectors, in radians.
///
/// # Errors
/// - `CGL_GEOMETRY_INVALID`: Either vector has zero length.
pub fn vector3_angle(
    a: crate::geom::Vector3,
    b: crate::geom::Vector3,
) -> crate::error::Result<f64> {
    let mut out_radians: f64 = Default::default();
    crate::error::check(unsafe {
        sys::cgl_vector3_angle(
            sys::cgl_vector3_t::from(a),
            sys::cgl_vector3_t::from(b),
            &mut out_radians,
        )
    })?;
    Ok(out_radians)
}

#[cfg(cgl_has_geom)]
/// Cross product of two 3D vectors.
pub fn vector3_cross(a: crate::geom::Vector3, b: crate::geom::Vector3) -> crate::geom::Vector3 {
    let value =
        unsafe { sys::cgl_vector3_cross(sys::cgl_vector3_t::from(a), sys::cgl_vector3_t::from(b)) };
    crate::geom::Vector3::from(value)
}

#[cfg(cgl_has_geom)]
/// Dot product of two 3D vectors.
pub fn vector3_dot(a: crate::geom::Vector3, b: crate::geom::Vector3) -> f64 {
    let value =
        unsafe { sys::cgl_vector3_dot(sys::cgl_vector3_t::from(a), sys::cgl_vector3_t::from(b)) };
    value
}

#[cfg(cgl_has_geom)]
/// Euclidean magnitude (length) of a 3D vector.
pub fn vector3_magnitude(v: crate::geom::Vector3) -> f64 {
    let value = unsafe { sys::cgl_vector3_magnitude(sys::cgl_vector3_t::from(v)) };
    value
}

#[cfg(cgl_has_geom)]
/// Normalizes a 3D vector to unit length.
///
/// # Errors
/// - `CGL_GEOMETRY_INVALID`: V has zero (or near-zero) length.
pub fn vector3_normalized(v: crate::geom::Vector3) -> crate::error::Result<crate::geom::Vector3> {
    let mut out_result = sys::cgl_vector3_t::default();
    crate::error::check(unsafe {
        sys::cgl_vector3_normalized(sys::cgl_vector3_t::from(v), &mut out_result)
    })?;
    Ok(crate::geom::Vector3::from(out_result))
}

#[cfg(cgl_has_geom)]
/// Reverses a 3D vector.
pub fn vector3_reversed(v: crate::geom::Vector3) -> crate::geom::Vector3 {
    let value = unsafe { sys::cgl_vector3_reversed(sys::cgl_vector3_t::from(v)) };
    crate::geom::Vector3::from(value)
}

#[cfg(cgl_has_geom)]
/// Scales a 3D vector by a scalar.
pub fn vector3_scaled(v: crate::geom::Vector3, s: f64) -> crate::geom::Vector3 {
    let value = unsafe { sys::cgl_vector3_scaled(sys::cgl_vector3_t::from(v), s) };
    crate::geom::Vector3::from(value)
}

#[cfg(cgl_has_geom)]
/// Subtracts two 3D vectors.
pub fn vector3_sub(a: crate::geom::Vector3, b: crate::geom::Vector3) -> crate::geom::Vector3 {
    let value =
        unsafe { sys::cgl_vector3_sub(sys::cgl_vector3_t::from(a), sys::cgl_vector3_t::from(b)) };
    crate::geom::Vector3::from(value)
}

#[cfg(cgl_has_geom)]
/// Lazy scan that borrows its owner and yields `Result` items; `None` ends the scan.
pub struct IterCurves<'a> {
    owner: &'a crate::Graph,
    state: sys::cgl_iterator_t,
    rows: Vec<sys::cgl_curve_id_t>,
    len: usize,
    pos: usize,
    finished: bool,
}
impl Iterator for IterCurves<'_> {
    type Item = crate::error::Result<crate::geom::CurveId>;
    fn next(&mut self) -> Option<Self::Item> {
        loop {
            if self.pos < self.len {
                let raw = self.rows[self.pos];
                self.pos += 1;
                return Some(Ok(crate::geom::CurveId(raw)));
            }
            if self.finished {
                return None;
            }
            let mut written = 0usize;
            let status = unsafe {
                sys::cgl_graph_curves_next_n(
                    self.owner.raw.as_ptr(),
                    &mut self.state,
                    self.rows.as_mut_ptr(),
                    self.rows.len(),
                    &mut written,
                )
            };
            if status != sys::cgl_status::CGL_OK {
                self.finished = true;
                return Some(Err(crate::error::Error::current(status)));
            }
            self.pos = 0;
            self.len = written.min(self.rows.len());
            if written < self.rows.len() {
                self.finished = true;
            }
        }
    }
}

#[cfg(cgl_has_geom)]
/// Lazy scan that borrows its owner and yields `Result` items; `None` ends the scan.
pub struct IterCurves2d<'a> {
    owner: &'a crate::Graph,
    state: sys::cgl_iterator_t,
    rows: Vec<sys::cgl_curve2d_id_t>,
    len: usize,
    pos: usize,
    finished: bool,
}
impl Iterator for IterCurves2d<'_> {
    type Item = crate::error::Result<crate::geom::Curve2dId>;
    fn next(&mut self) -> Option<Self::Item> {
        loop {
            if self.pos < self.len {
                let raw = self.rows[self.pos];
                self.pos += 1;
                return Some(Ok(crate::geom::Curve2dId(raw)));
            }
            if self.finished {
                return None;
            }
            let mut written = 0usize;
            let status = unsafe {
                sys::cgl_graph_curves2d_next_n(
                    self.owner.raw.as_ptr(),
                    &mut self.state,
                    self.rows.as_mut_ptr(),
                    self.rows.len(),
                    &mut written,
                )
            };
            if status != sys::cgl_status::CGL_OK {
                self.finished = true;
                return Some(Err(crate::error::Error::current(status)));
            }
            self.pos = 0;
            self.len = written.min(self.rows.len());
            if written < self.rows.len() {
                self.finished = true;
            }
        }
    }
}

#[cfg(cgl_has_geom)]
/// Lazy scan that borrows its owner and yields `Result` items; `None` ends the scan.
pub struct IterSurfaces<'a> {
    owner: &'a crate::Graph,
    state: sys::cgl_iterator_t,
    rows: Vec<sys::cgl_surface_id_t>,
    len: usize,
    pos: usize,
    finished: bool,
}
impl Iterator for IterSurfaces<'_> {
    type Item = crate::error::Result<crate::geom::SurfaceId>;
    fn next(&mut self) -> Option<Self::Item> {
        loop {
            if self.pos < self.len {
                let raw = self.rows[self.pos];
                self.pos += 1;
                return Some(Ok(crate::geom::SurfaceId(raw)));
            }
            if self.finished {
                return None;
            }
            let mut written = 0usize;
            let status = unsafe {
                sys::cgl_graph_surfaces_next_n(
                    self.owner.raw.as_ptr(),
                    &mut self.state,
                    self.rows.as_mut_ptr(),
                    self.rows.len(),
                    &mut written,
                )
            };
            if status != sys::cgl_status::CGL_OK {
                self.finished = true;
                return Some(Err(crate::error::Error::current(status)));
            }
            self.pos = 0;
            self.len = written.min(self.rows.len());
            if written < self.rows.len() {
                self.finished = true;
            }
        }
    }
}

#[cfg(cgl_has_geom)]
/// Read-only `geom` operations of a `Graph`.
#[derive(Clone, Copy)]
pub struct GraphGeom<'a>(&'a crate::Graph);

#[cfg(cgl_has_geom)]
/// Mutating `geom` operations of a `Graph`.
pub struct GraphGeomMut<'a>(&'a mut crate::Graph);

#[cfg(cgl_has_geom)]
impl crate::Graph {
    /// Creates an empty graph.
    ///
    /// The returned graph owns all topology, standalone geometry, metadata, mesh state, and derived caches subsequently added to it.
    pub fn create() -> crate::error::Result<crate::Graph> {
        crate::initialize()?;
        let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
        crate::error::check(unsafe { sys::cgl_graph_create(&mut out_graph) })?;
        Ok(unsafe { crate::Graph::from_raw(out_graph) }?)
    }
    /// Read-only `geom` operations.
    pub fn geom(&self) -> GraphGeom<'_> {
        GraphGeom(self)
    }
    /// Mutating `geom` operations.
    pub fn geom_mut(&mut self) -> GraphGeomMut<'_> {
        GraphGeomMut(self)
    }
}

#[cfg(cgl_has_geom)]
impl crate::SketchSolver {
    /// Advance a session by a bounded number of iterations; terminal states are unchanged.
    pub fn advance(
        &mut self,
        iteration_budget: u32,
    ) -> crate::error::Result<crate::geom::SketchSolverReport> {
        let mut out_report = sys::cgl_sketch_solver_report_t::default();
        crate::error::check(unsafe {
            sys::cgl_sketch_solver_advance(self.raw.as_ptr(), iteration_budget, &mut out_report)
        })?;
        Ok(crate::geom::SketchSolverReport::from(out_report))
    }
    /// Copy solved shared coordinates and unchanged span definitions together. All nonempty buffers are required for fill. Check the algorithm state before adopting values. Root geometry is returned separately by candidate(); no root is copied here.
    pub fn bindings(&self) -> crate::error::Result<crate::geom::SketchSolverBindingsResult> {
        let mut count_0 = 0usize;
        let mut count_1 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_sketch_solver_bindings(
                self.raw.as_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
                ptr::null_mut(),
                0,
                &mut count_1,
            )
        })?;
        let mut buf_curve_parameters = crate::buffers::alloc_filled(
            count_0 * 1,
            sys::cgl_sketch_curve_parameter_t::default(),
        )?;
        let mut buf_curve_spans =
            crate::buffers::alloc_filled(count_1 * 1, sys::cgl_sketch_curve_span_t::default())?;
        if count_0 == 0 && count_1 == 0 {
            return Ok(crate::geom::SketchSolverBindingsResult {
                curve_parameters: buf_curve_parameters
                    .into_iter()
                    .map(crate::geom::SketchCurveParameter::from)
                    .collect(),
                curve_spans: buf_curve_spans
                    .into_iter()
                    .map(crate::geom::SketchCurveSpan::from)
                    .collect(),
            });
        }
        let mut written_0 = 0usize;
        let mut written_1 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_sketch_solver_bindings(
                self.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_curve_parameters).cast(),
                count_0,
                &mut written_0,
                crate::buffers::out_ptr(&mut buf_curve_spans).cast(),
                count_1,
                &mut written_1,
            )
        })?;
        crate::buffers::fit(&mut buf_curve_parameters, written_0 * 1)?;
        crate::buffers::fit(&mut buf_curve_spans, written_1 * 1)?;
        Ok(crate::geom::SketchSolverBindingsResult {
            curve_parameters: buf_curve_parameters
                .into_iter()
                .map(crate::geom::SketchCurveParameter::from)
                .collect(),
            curve_spans: buf_curve_spans
                .into_iter()
                .map(crate::geom::SketchCurveSpan::from)
                .collect(),
        })
    }
    /// Cancel between advance calls; pending becomes cancelled, terminal states are unchanged.
    pub fn cancel(&mut self) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_sketch_solver_cancel(self.raw.as_ptr()) })?;
        Ok(())
    }
    /// Copy correlated candidate descriptors, controls, authored locks and basis; never publishes them. Fill requires all nonempty buffers. Descriptor offsets partition both scalar buffers. Locks describe the authored input; the implicit rational gauge is not a lock.
    pub fn candidate(&self) -> crate::error::Result<crate::geom::SketchSolverCandidateResult> {
        let mut count_0 = 0usize;
        let mut count_1 = 0usize;
        let mut count_2 = 0usize;
        let mut count_3 = 0usize;
        let mut count_4 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_sketch_solver_candidate(
                self.raw.as_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
                ptr::null_mut(),
                0,
                &mut count_1,
                ptr::null_mut(),
                0,
                &mut count_2,
                ptr::null_mut(),
                0,
                &mut count_3,
                ptr::null_mut(),
                0,
                &mut count_4,
            )
        })?;
        let mut buf_entities =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_sketch_entity_t::default())?;
        let mut buf_parameters = crate::buffers::alloc_filled(count_1 * 1, 0.0)?;
        let mut buf_fixed = crate::buffers::alloc_filled(count_2 * 1, 0)?;
        let mut buf_knots = crate::buffers::alloc_filled(count_3 * 1, 0.0)?;
        let mut buf_multiplicities = crate::buffers::alloc_filled(count_4 * 1, 0)?;
        if count_0 == 0 && count_1 == 0 && count_2 == 0 && count_3 == 0 && count_4 == 0 {
            return Ok(crate::geom::SketchSolverCandidateResult {
                entities: buf_entities
                    .into_iter()
                    .map(crate::geom::SketchEntity::from)
                    .collect(),
                parameters: buf_parameters,
                fixed: buf_fixed,
                knots: buf_knots,
                multiplicities: buf_multiplicities,
            });
        }
        let mut written_0 = 0usize;
        let mut written_1 = 0usize;
        let mut written_2 = 0usize;
        let mut written_3 = 0usize;
        let mut written_4 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_sketch_solver_candidate(
                self.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_entities).cast(),
                count_0,
                &mut written_0,
                crate::buffers::out_ptr(&mut buf_parameters).cast(),
                count_1,
                &mut written_1,
                crate::buffers::out_ptr(&mut buf_fixed).cast(),
                count_2,
                &mut written_2,
                crate::buffers::out_ptr(&mut buf_knots).cast(),
                count_3,
                &mut written_3,
                crate::buffers::out_ptr(&mut buf_multiplicities).cast(),
                count_4,
                &mut written_4,
            )
        })?;
        crate::buffers::fit(&mut buf_entities, written_0 * 1)?;
        crate::buffers::fit(&mut buf_parameters, written_1 * 1)?;
        crate::buffers::fit(&mut buf_fixed, written_2 * 1)?;
        crate::buffers::fit(&mut buf_knots, written_3 * 1)?;
        crate::buffers::fit(&mut buf_multiplicities, written_4 * 1)?;
        Ok(crate::geom::SketchSolverCandidateResult {
            entities: buf_entities
                .into_iter()
                .map(crate::geom::SketchEntity::from)
                .collect(),
            parameters: buf_parameters,
            fixed: buf_fixed,
            knots: buf_knots,
            multiplicities: buf_multiplicities,
        })
    }
    /// Create an isolated session by copying parameter blocks, locks and constraints.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: Invalid descriptors, numerical policy or problem size.
    /// - `CGL_GEOMETRY_INVALID`: Non-finite or degenerate entity geometry.
    pub fn create(
        entities: &[crate::geom::SketchEntity],
        parameters: &[f64],
        fixed: &[u8],
        knots: &[f64],
        multiplicities: &[i32],
        constraints: &[crate::geom::SketchConstraint],
        curve_parameters: &[crate::geom::SketchCurveParameter],
        curve_spans: &[crate::geom::SketchCurveSpan],
        options: &crate::geom::SketchSolverOptions,
    ) -> crate::error::Result<crate::SketchSolver> {
        crate::initialize()?;
        let entities_raw: Vec<sys::cgl_sketch_entity_t> = entities
            .iter()
            .map(|v| sys::cgl_sketch_entity_t::from(*v))
            .collect();
        let constraints_raw: Vec<sys::cgl_sketch_constraint_t> = constraints
            .iter()
            .map(|v| sys::cgl_sketch_constraint_t::from(*v))
            .collect();
        let curve_parameters_raw: Vec<sys::cgl_sketch_curve_parameter_t> = curve_parameters
            .iter()
            .map(|v| sys::cgl_sketch_curve_parameter_t::from(*v))
            .collect();
        let curve_spans_raw: Vec<sys::cgl_sketch_curve_span_t> = curve_spans
            .iter()
            .map(|v| sys::cgl_sketch_curve_span_t::from(*v))
            .collect();
        let options_raw = sys::cgl_sketch_solver_options_t::from(*options);
        let mut out_solver: *mut sys::cgl_sketch_solver_t = ptr::null_mut();
        crate::error::check(unsafe {
            sys::cgl_sketch_solver_create(
                crate::buffers::slice_ptr(&entities_raw),
                entities_raw.len(),
                crate::buffers::slice_ptr(parameters).cast(),
                parameters.len(),
                crate::buffers::slice_ptr(fixed).cast(),
                fixed.len(),
                crate::buffers::slice_ptr(knots).cast(),
                knots.len(),
                crate::buffers::slice_ptr(multiplicities).cast(),
                multiplicities.len(),
                crate::buffers::slice_ptr(&constraints_raw),
                constraints_raw.len(),
                crate::buffers::slice_ptr(&curve_parameters_raw),
                curve_parameters_raw.len(),
                crate::buffers::slice_ptr(&curve_spans_raw),
                curve_spans_raw.len(),
                &options_raw,
                &mut out_solver,
            )
        })?;
        Ok(unsafe { crate::SketchSolver::from_raw(out_solver) }?)
    }
    /// Copy the residual of each unsatisfied constraint.
    pub fn residuals(&self) -> crate::error::Result<Vec<crate::geom::SketchResidual>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_sketch_solver_residuals(self.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_residuals =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_sketch_residual_t::default())?;
        if count_0 == 0 {
            return Ok(buf_residuals
                .into_iter()
                .map(crate::geom::SketchResidual::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_sketch_solver_residuals(
                self.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_residuals).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_residuals, written_0 * 1)?;
        Ok(buf_residuals
            .into_iter()
            .map(crate::geom::SketchResidual::from)
            .collect())
    }
}

#[cfg(cgl_has_geom)]
impl<'a> GraphGeom<'a> {
    /// Describes a supplemental Bezier curve or an Edge backed by one.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_WRONG_KIND`: The selected curve is not Bezier.
    pub fn curve_as_bezier(
        self,
        curve: crate::geom::CurveSubject,
    ) -> crate::error::Result<crate::geom::CurveBezier> {
        let mut out_descriptor = sys::cgl_curve_bezier_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_as_bezier(
                self.0.raw.as_ptr(),
                sys::cgl_curve_subject_t::from(curve),
                &mut out_descriptor,
            )
        })?;
        Ok(crate::geom::CurveBezier::from(out_descriptor))
    }
    /// Describes a supplemental B-spline curve or an Edge backed by one.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_WRONG_KIND`: The selected curve is not a B-spline.
    pub fn curve_as_bspline(
        self,
        curve: crate::geom::CurveSubject,
    ) -> crate::error::Result<crate::geom::CurveBspline> {
        let mut out_descriptor = sys::cgl_curve_bspline_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_as_bspline(
                self.0.raw.as_ptr(),
                sys::cgl_curve_subject_t::from(curve),
                &mut out_descriptor,
            )
        })?;
        Ok(crate::geom::CurveBspline::from(out_descriptor))
    }
    /// Extracts circle data from a curve representation.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    /// - `CGL_WRONG_KIND`: Curve is not a circle.
    pub fn curve_as_circle(
        self,
        curve_id: crate::geom::CurveId,
    ) -> crate::error::Result<crate::geom::GeomCircle> {
        let mut out_circle = sys::cgl_geom_circle_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_as_circle(self.0.raw.as_ptr(), curve_id.0, &mut out_circle)
        })?;
        Ok(crate::geom::GeomCircle::from(out_circle))
    }
    /// Extracts ellipse data from a curve representation.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    /// - `CGL_WRONG_KIND`: Curve is not an ellipse.
    pub fn curve_as_ellipse(
        self,
        curve_id: crate::geom::CurveId,
    ) -> crate::error::Result<crate::geom::GeomEllipse> {
        let mut out_ellipse = sys::cgl_geom_ellipse_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_as_ellipse(self.0.raw.as_ptr(), curve_id.0, &mut out_ellipse)
        })?;
        Ok(crate::geom::GeomEllipse::from(out_ellipse))
    }
    /// Extracts hyperbola data from a curve representation.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    /// - `CGL_WRONG_KIND`: Curve is not a hyperbola.
    pub fn curve_as_hyperbola(
        self,
        curve_id: crate::geom::CurveId,
    ) -> crate::error::Result<crate::geom::GeomHyperbola> {
        let mut out_hyperbola = sys::cgl_geom_hyperbola_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_as_hyperbola(self.0.raw.as_ptr(), curve_id.0, &mut out_hyperbola)
        })?;
        Ok(crate::geom::GeomHyperbola::from(out_hyperbola))
    }
    /// Extracts line data from a curve representation.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    /// - `CGL_WRONG_KIND`: Curve is not a line.
    pub fn curve_as_line(
        self,
        curve_id: crate::geom::CurveId,
    ) -> crate::error::Result<crate::geom::Axis1Placement> {
        let mut out_line = sys::cgl_axis1_placement_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_as_line(self.0.raw.as_ptr(), curve_id.0, &mut out_line)
        })?;
        Ok(crate::geom::Axis1Placement::from(out_line))
    }
    /// Extracts the scalar offset and reference direction of an offset curve.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    /// - `CGL_WRONG_KIND`: Curve is not an offset curve.
    pub fn curve_as_offset(
        self,
        curve_id: crate::geom::CurveId,
    ) -> crate::error::Result<crate::geom::CurveAsOffsetResult> {
        let mut out_offset: f64 = Default::default();
        let mut out_offset_dir = sys::cgl_vector3_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_as_offset(
                self.0.raw.as_ptr(),
                curve_id.0,
                &mut out_offset,
                &mut out_offset_dir,
            )
        })?;
        Ok(crate::geom::CurveAsOffsetResult {
            offset: out_offset,
            offset_dir: crate::geom::Vector3::from(out_offset_dir),
        })
    }
    /// Extracts parabola data from a curve representation.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    /// - `CGL_WRONG_KIND`: Curve is not a parabola.
    pub fn curve_as_parabola(
        self,
        curve_id: crate::geom::CurveId,
    ) -> crate::error::Result<crate::geom::GeomParabola> {
        let mut out_parabola = sys::cgl_geom_parabola_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_as_parabola(self.0.raw.as_ptr(), curve_id.0, &mut out_parabola)
        })?;
        Ok(crate::geom::GeomParabola::from(out_parabola))
    }
    /// Extracts the parameter bounds of a trimmed curve.
    ///
    /// Reconstructing via cgl_curve_create_trimmed with the reported bounds and sense=1 reproduces an equivalent curve.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    /// - `CGL_WRONG_KIND`: Curve is not a trimmed curve.
    pub fn curve_as_trimmed(
        self,
        curve_id: crate::geom::CurveId,
    ) -> crate::error::Result<crate::geom::CurveAsTrimmedResult> {
        let mut out_u_first: f64 = Default::default();
        let mut out_u_last: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_curve_as_trimmed(
                self.0.raw.as_ptr(),
                curve_id.0,
                &mut out_u_first,
                &mut out_u_last,
            )
        })?;
        Ok(crate::geom::CurveAsTrimmedResult {
            u_first: out_u_first,
            u_last: out_u_last,
        })
    }
    /// Copies all correlated Bezier curve arrays.
    ///
    /// The function validates every output before writing any array.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument, subject tag, or optional-weight contract is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_WRONG_KIND`: The selected curve is not Bezier.
    pub fn curve_bezier_data(
        self,
        curve: crate::geom::CurveSubject,
    ) -> crate::error::Result<crate::geom::CurveBezierDataResult> {
        let mut descriptor = sys::cgl_curve_bezier_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_as_bezier(
                self.0.raw.as_ptr(),
                sys::cgl_curve_subject_t::from(curve),
                &mut descriptor,
            )
        })?;
        let size_0 = descriptor.pole_count as usize;
        let size_1 = if descriptor.is_rational != 0 {
            descriptor.pole_count as usize
        } else {
            0
        };
        let mut buf_poles = crate::buffers::alloc_filled(size_0 * 1, sys::cgl_point3_t::default())?;
        let mut buf_weights = crate::buffers::alloc_filled(size_1 * 1, 0.0)?;
        if size_0 == 0 && size_1 == 0 {
            return Ok(crate::geom::CurveBezierDataResult {
                poles: buf_poles
                    .into_iter()
                    .map(crate::geom::Point3::from)
                    .collect(),
                weights: buf_weights,
            });
        }
        crate::error::check(unsafe {
            sys::cgl_curve_bezier_data(
                self.0.raw.as_ptr(),
                sys::cgl_curve_subject_t::from(curve),
                crate::buffers::out_ptr(&mut buf_poles).cast(),
                size_0,
                crate::buffers::out_ptr(&mut buf_weights).cast(),
                size_1,
            )
        })?;
        Ok(crate::geom::CurveBezierDataResult {
            poles: buf_poles
                .into_iter()
                .map(crate::geom::Point3::from)
                .collect(),
            weights: buf_weights,
        })
    }
    /// Copies all correlated B-spline curve arrays.
    ///
    /// Knots are distinct values with matching multiplicities. Flat-knot duplication is intentionally not part of the ABI. The function validates every output before writing any array.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument, subject tag, or optional-weight contract is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_WRONG_KIND`: The selected curve is not a B-spline.
    pub fn curve_bspline_data(
        self,
        curve: crate::geom::CurveSubject,
    ) -> crate::error::Result<crate::geom::CurveBsplineDataResult> {
        let mut descriptor = sys::cgl_curve_bspline_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_as_bspline(
                self.0.raw.as_ptr(),
                sys::cgl_curve_subject_t::from(curve),
                &mut descriptor,
            )
        })?;
        let size_0 = descriptor.pole_count as usize;
        let size_1 = if descriptor.is_rational != 0 {
            descriptor.pole_count as usize
        } else {
            0
        };
        let size_2 = descriptor.knot_count as usize;
        let size_3 = descriptor.knot_count as usize;
        let mut buf_poles = crate::buffers::alloc_filled(size_0 * 1, sys::cgl_point3_t::default())?;
        let mut buf_weights = crate::buffers::alloc_filled(size_1 * 1, 0.0)?;
        let mut buf_knots = crate::buffers::alloc_filled(size_2 * 1, 0.0)?;
        let mut buf_multiplicities = crate::buffers::alloc_filled(size_3 * 1, 0)?;
        if size_0 == 0 && size_1 == 0 && size_2 == 0 && size_3 == 0 {
            return Ok(crate::geom::CurveBsplineDataResult {
                poles: buf_poles
                    .into_iter()
                    .map(crate::geom::Point3::from)
                    .collect(),
                weights: buf_weights,
                knots: buf_knots,
                multiplicities: buf_multiplicities,
            });
        }
        crate::error::check(unsafe {
            sys::cgl_curve_bspline_data(
                self.0.raw.as_ptr(),
                sys::cgl_curve_subject_t::from(curve),
                crate::buffers::out_ptr(&mut buf_poles).cast(),
                size_0,
                crate::buffers::out_ptr(&mut buf_weights).cast(),
                size_1,
                crate::buffers::out_ptr(&mut buf_knots).cast(),
                size_2,
                crate::buffers::out_ptr(&mut buf_multiplicities).cast(),
                size_3,
            )
        })?;
        Ok(crate::geom::CurveBsplineDataResult {
            poles: buf_poles
                .into_iter()
                .map(crate::geom::Point3::from)
                .collect(),
            weights: buf_weights,
            knots: buf_knots,
            multiplicities: buf_multiplicities,
        })
    }
    /// Writes the continuity class of the curve.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve_continuity(
        self,
        curve_id: crate::geom::CurveId,
    ) -> crate::error::Result<crate::geom::Continuity> {
        let mut out_continuity = MaybeUninit::<sys::cgl_continuity_t>::uninit();
        crate::error::check(unsafe {
            sys::cgl_curve_continuity(self.0.raw.as_ptr(), curve_id.0, out_continuity.as_mut_ptr())
        })?;
        Ok(crate::geom::Continuity::from(unsafe {
            out_continuity.assume_init()
        }))
    }
    /// Evaluates a supplemental curve or Edge curve in its stored definition frame.
    ///
    /// An Edge subject uses the Edge's parameter range. The operation evaluates the curve directly and performs no placement lookup.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    pub fn curve_eval_d0(
        self,
        curve: crate::geom::CurveSubject,
        u: f64,
    ) -> crate::error::Result<crate::geom::Point3> {
        let mut out_point = sys::cgl_point3_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_eval_d0(
                self.0.raw.as_ptr(),
                sys::cgl_curve_subject_t::from(curve),
                u,
                &mut out_point,
            )
        })?;
        Ok(crate::geom::Point3::from(out_point))
    }
    /// Evaluates a curve position at many parameters in its stored definition frame.
    ///
    /// Resolves curve once for the batch and evaluates each parameter in input order, preserving duplicates.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Is nonzero and curve is absent or inactive.
    pub fn curve_eval_d0_many(
        self,
        curve: crate::geom::CurveSubject,
        parameters: Option<&[f64]>,
    ) -> crate::error::Result<crate::geom::CurveEvalD0ManyResult> {
        let batch_count = parameters.map_or(0, |v| v.len());
        let mut rows_points =
            crate::buffers::alloc_filled(batch_count + 0, sys::cgl_point3_t::default())?;
        let mut rows_statuses =
            crate::buffers::alloc_filled(batch_count + 0, sys::cgl_status_t::CGL_OK)?;
        crate::error::check(unsafe {
            sys::cgl_curve_eval_d0_many(
                self.0.raw.as_ptr(),
                sys::cgl_curve_subject_t::from(curve),
                parameters.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                parameters.map_or(0, |v| v.len()),
                crate::buffers::out_ptr(&mut rows_points).cast(),
                crate::buffers::out_ptr(&mut rows_statuses).cast(),
            )
        })?;
        Ok(crate::geom::CurveEvalD0ManyResult {
            points: rows_points
                .into_iter()
                .map(crate::geom::Point3::from)
                .collect(),
            statuses: rows_statuses
                .into_iter()
                .map(crate::core::Status::from)
                .collect(),
        })
    }
    /// Evaluates a curve point in an explicit caller-selected calculation frame.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    /// - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    pub fn curve_eval_d0_transformed(
        self,
        curve: crate::geom::CurveSubject,
        transform: crate::geom::Transform3,
        u: f64,
    ) -> crate::error::Result<crate::geom::Point3> {
        let mut out_point = sys::cgl_point3_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_eval_d0_transformed(
                self.0.raw.as_ptr(),
                sys::cgl_curve_subject_t::from(curve),
                sys::cgl_transform3_t::from(transform),
                u,
                &mut out_point,
            )
        })?;
        Ok(crate::geom::Point3::from(out_point))
    }
    /// Evaluates a curve through first derivative in its stored definition frame.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    pub fn curve_eval_d1(
        self,
        curve: crate::geom::CurveSubject,
        u: f64,
    ) -> crate::error::Result<crate::geom::CurveD1Result> {
        let mut out_result = sys::cgl_curve_d1_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_eval_d1(
                self.0.raw.as_ptr(),
                sys::cgl_curve_subject_t::from(curve),
                u,
                &mut out_result,
            )
        })?;
        Ok(crate::geom::CurveD1Result::from(out_result))
    }
    /// Evaluates a curve through first derivative in an explicit calculation frame.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    /// - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    pub fn curve_eval_d1_transformed(
        self,
        curve: crate::geom::CurveSubject,
        transform: crate::geom::Transform3,
        u: f64,
    ) -> crate::error::Result<crate::geom::CurveD1Result> {
        let mut out_result = sys::cgl_curve_d1_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_eval_d1_transformed(
                self.0.raw.as_ptr(),
                sys::cgl_curve_subject_t::from(curve),
                sys::cgl_transform3_t::from(transform),
                u,
                &mut out_result,
            )
        })?;
        Ok(crate::geom::CurveD1Result::from(out_result))
    }
    /// Evaluates a curve through second derivative in its stored definition frame.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    pub fn curve_eval_d2(
        self,
        curve: crate::geom::CurveSubject,
        u: f64,
    ) -> crate::error::Result<crate::geom::CurveD2Result> {
        let mut out_result = sys::cgl_curve_d2_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_eval_d2(
                self.0.raw.as_ptr(),
                sys::cgl_curve_subject_t::from(curve),
                u,
                &mut out_result,
            )
        })?;
        Ok(crate::geom::CurveD2Result::from(out_result))
    }
    /// Evaluates a curve through second derivative in an explicit calculation frame.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    /// - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    pub fn curve_eval_d2_transformed(
        self,
        curve: crate::geom::CurveSubject,
        transform: crate::geom::Transform3,
        u: f64,
    ) -> crate::error::Result<crate::geom::CurveD2Result> {
        let mut out_result = sys::cgl_curve_d2_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_eval_d2_transformed(
                self.0.raw.as_ptr(),
                sys::cgl_curve_subject_t::from(curve),
                sys::cgl_transform3_t::from(transform),
                u,
                &mut out_result,
            )
        })?;
        Ok(crate::geom::CurveD2Result::from(out_result))
    }
    /// Computes every extremum between two 3D curves.
    ///
    /// Both curves are used over their full parameter ranges; unbounded lines are allowed. The solutions are those found by a numerical search, so a complete set is not guaranteed for curves with many stationary pairs. Each call runs the numerical search, so a size-then-fill pair runs it twice; a buffer with room for the expected few solutions completes in one call. Solution order is unspecified; the smallest distance is the closest approach.
    ///
    /// A pair of curves with no stationary distance yields count 0 and success. Parallel curves have infinitely many extrema; that case reports CGL_UNSUPPORTED instead of a count.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A curve ID is invalid or inactive.
    /// - `CGL_UNSUPPORTED`: The curves are parallel, so the extrema set is not finite.
    /// - `CGL_GEOMETRY_INVALID`: The computation failed.
    pub fn curve_extrema_curve(
        self,
        curve_a: crate::geom::CurveId,
        curve_b: crate::geom::CurveId,
    ) -> crate::error::Result<Vec<crate::geom::CurveCurveExtremum>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_curve_extrema_curve(
                self.0.raw.as_ptr(),
                curve_a.0,
                curve_b.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_curve_curve_extremum_t::default())?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::geom::CurveCurveExtremum::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_curve_extrema_curve(
                self.0.raw.as_ptr(),
                curve_a.0,
                curve_b.0,
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::geom::CurveCurveExtremum::from)
            .collect())
    }
    /// Computes every extremum between a 3D curve and a surface.
    ///
    /// Domains, counting, ordering and parallel handling follow cgl_curve_extrema_curve; the surface is used over its full U and V ranges. A curve reported as parallel to the surface (for example a line parallel to a plane) has infinitely many extrema and reports CGL_UNSUPPORTED.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A curve or surface ID is invalid or inactive.
    /// - `CGL_UNSUPPORTED`: The extrema set is not finite.
    /// - `CGL_GEOMETRY_INVALID`: The computation failed.
    pub fn curve_extrema_surface(
        self,
        curve_id: crate::geom::CurveId,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<Vec<crate::geom::CurveSurfaceExtremum>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_curve_extrema_surface(
                self.0.raw.as_ptr(),
                curve_id.0,
                surface_id.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(
            count_0 * 1,
            sys::cgl_curve_surface_extremum_t::default(),
        )?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::geom::CurveSurfaceExtremum::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_curve_extrema_surface(
                self.0.raw.as_ptr(),
                curve_id.0,
                surface_id.0,
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::geom::CurveSurfaceExtremum::from)
            .collect())
    }
    /// Writes 1 to out_is_closed if the curve is closed, 0 otherwise.
    ///
    /// A curve is closed when its start and end points coincide within the kernel's linear confusion tolerance. Periodic curves are always closed; the converse does not hold.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve_is_closed(self, curve_id: crate::geom::CurveId) -> crate::error::Result<bool> {
        let mut out_is_closed: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_curve_is_closed(self.0.raw.as_ptr(), curve_id.0, &mut out_is_closed)
        })?;
        Ok(out_is_closed != 0)
    }
    /// Writes 1 to out_is_periodic if the curve is periodic, 0 otherwise.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve_is_periodic(self, curve_id: crate::geom::CurveId) -> crate::error::Result<bool> {
        let mut out_is_periodic: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_curve_is_periodic(self.0.raw.as_ptr(), curve_id.0, &mut out_is_periodic)
        })?;
        Ok(out_is_periodic != 0)
    }
    /// Writes the kind of geometry wrapped by a curve representation.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve_kind(
        self,
        curve_id: crate::geom::CurveId,
    ) -> crate::error::Result<crate::geom::CurveKind> {
        let mut out_kind = MaybeUninit::<sys::cgl_curve_kind_t>::uninit();
        crate::error::check(unsafe {
            sys::cgl_curve_kind(self.0.raw.as_ptr(), curve_id.0, out_kind.as_mut_ptr())
        })?;
        Ok(crate::geom::CurveKind::from(unsafe {
            out_kind.assume_init()
        }))
    }
    /// Computes the length of the curve over its full parameter range.
    ///
    /// The length is computed by numerical integration; it is not meaningful for an unbounded curve (line, parabola, hyperbola), which has an infinite parameter range.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve_length(self, curve_id: crate::geom::CurveId) -> crate::error::Result<f64> {
        let mut out_length: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_curve_length(self.0.raw.as_ptr(), curve_id.0, &mut out_length)
        })?;
        Ok(out_length)
    }
    /// Writes the parameter range of the curve.
    ///
    /// Bounded analytic curves (full circles, ellipses) return \[0, 2 pi \]. Trimmed and B-spline curves return their explicit range.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve_parameter_range(
        self,
        curve_id: crate::geom::CurveId,
    ) -> crate::error::Result<crate::geom::CurveParameterRangeResult> {
        let mut out_u_min: f64 = Default::default();
        let mut out_u_max: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_curve_parameter_range(
                self.0.raw.as_ptr(),
                curve_id.0,
                &mut out_u_min,
                &mut out_u_max,
            )
        })?;
        Ok(crate::geom::CurveParameterRangeResult {
            u_min: out_u_min,
            u_max: out_u_max,
        })
    }
    /// Projects a 3D point onto the curve and writes the closest parameter.
    ///
    /// When several points are equally close (for example the center of a circle's plane), any one of them may be written.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve_project_point(
        self,
        curve_id: crate::geom::CurveId,
        point: crate::geom::Point3,
    ) -> crate::error::Result<crate::geom::CurveProjectPointResult> {
        let mut out_param: f64 = Default::default();
        let mut out_distance: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_curve_project_point(
                self.0.raw.as_ptr(),
                curve_id.0,
                sys::cgl_point3_t::from(point),
                &mut out_param,
                &mut out_distance,
            )
        })?;
        Ok(crate::geom::CurveProjectPointResult {
            param: out_param,
            distance: out_distance,
        })
    }
    /// Describes a supplemental 2D Bezier curve or a CoEdge backed by one.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_WRONG_KIND`: The selected curve is not Bezier.
    pub fn curve2d_as_bezier(
        self,
        curve: crate::geom::Curve2dSubject,
    ) -> crate::error::Result<crate::geom::Curve2dBezier> {
        let mut out_descriptor = sys::cgl_curve2d_bezier_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_as_bezier(
                self.0.raw.as_ptr(),
                sys::cgl_curve2d_subject_t::from(curve),
                &mut out_descriptor,
            )
        })?;
        Ok(crate::geom::Curve2dBezier::from(out_descriptor))
    }
    /// Describes a supplemental 2D B-spline curve or a CoEdge backed by one.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_WRONG_KIND`: The selected curve is not a B-spline.
    pub fn curve2d_as_bspline(
        self,
        curve: crate::geom::Curve2dSubject,
    ) -> crate::error::Result<crate::geom::Curve2dBspline> {
        let mut out_descriptor = sys::cgl_curve2d_bspline_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_as_bspline(
                self.0.raw.as_ptr(),
                sys::cgl_curve2d_subject_t::from(curve),
                &mut out_descriptor,
            )
        })?;
        Ok(crate::geom::Curve2dBspline::from(out_descriptor))
    }
    /// Extracts circle data from a 2D curve representation.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Representation is not a circle.
    pub fn curve2d_as_circle(
        self,
        curve_id: crate::geom::Curve2dId,
    ) -> crate::error::Result<crate::geom::Geom2dCircle> {
        let mut out_circle = sys::cgl_geom2d_circle_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_as_circle(self.0.raw.as_ptr(), curve_id.0, &mut out_circle)
        })?;
        Ok(crate::geom::Geom2dCircle::from(out_circle))
    }
    /// Extracts ellipse data from a 2D curve representation.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Representation is not an ellipse.
    pub fn curve2d_as_ellipse(
        self,
        curve_id: crate::geom::Curve2dId,
    ) -> crate::error::Result<crate::geom::Geom2dEllipse> {
        let mut out_ellipse = sys::cgl_geom2d_ellipse_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_as_ellipse(self.0.raw.as_ptr(), curve_id.0, &mut out_ellipse)
        })?;
        Ok(crate::geom::Geom2dEllipse::from(out_ellipse))
    }
    /// Extracts hyperbola data from a 2D curve representation.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Representation is not a hyperbola.
    pub fn curve2d_as_hyperbola(
        self,
        curve_id: crate::geom::Curve2dId,
    ) -> crate::error::Result<crate::geom::Geom2dHyperbola> {
        let mut out_hyperbola = sys::cgl_geom2d_hyperbola_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_as_hyperbola(self.0.raw.as_ptr(), curve_id.0, &mut out_hyperbola)
        })?;
        Ok(crate::geom::Geom2dHyperbola::from(out_hyperbola))
    }
    /// Extracts line data from a 2D curve representation.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Representation is not a line.
    pub fn curve2d_as_line(
        self,
        curve_id: crate::geom::Curve2dId,
    ) -> crate::error::Result<crate::geom::Geom2dLine> {
        let mut out_line = sys::cgl_geom2d_line_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_as_line(self.0.raw.as_ptr(), curve_id.0, &mut out_line)
        })?;
        Ok(crate::geom::Geom2dLine::from(out_line))
    }
    /// Extracts the scalar offset of a 2D offset curve.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Representation is not an offset curve.
    pub fn curve2d_as_offset(self, curve_id: crate::geom::Curve2dId) -> crate::error::Result<f64> {
        let mut out_offset: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_as_offset(self.0.raw.as_ptr(), curve_id.0, &mut out_offset)
        })?;
        Ok(out_offset)
    }
    /// Extracts parabola data from a 2D curve representation.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Representation is not a parabola.
    pub fn curve2d_as_parabola(
        self,
        curve_id: crate::geom::Curve2dId,
    ) -> crate::error::Result<crate::geom::Geom2dParabola> {
        let mut out_parabola = sys::cgl_geom2d_parabola_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_as_parabola(self.0.raw.as_ptr(), curve_id.0, &mut out_parabola)
        })?;
        Ok(crate::geom::Geom2dParabola::from(out_parabola))
    }
    /// Extracts the parameter bounds of a trimmed 2D curve.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Representation is not a trimmed curve.
    pub fn curve2d_as_trimmed(
        self,
        curve_id: crate::geom::Curve2dId,
    ) -> crate::error::Result<crate::geom::Curve2dAsTrimmedResult> {
        let mut out_u_first: f64 = Default::default();
        let mut out_u_last: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_as_trimmed(
                self.0.raw.as_ptr(),
                curve_id.0,
                &mut out_u_first,
                &mut out_u_last,
            )
        })?;
        Ok(crate::geom::Curve2dAsTrimmedResult {
            u_first: out_u_first,
            u_last: out_u_last,
        })
    }
    /// Copies all correlated 2D Bezier arrays.
    ///
    /// Required capacities come from the descriptor: pole_count poles and, when has_weights is 1, pole_count weights. Equal stored weights are copied even for polynomial geometry. Every output is validated before any write.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument, subject tag, or optional-weight contract is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_WRONG_KIND`: The selected curve is not Bezier.
    pub fn curve2d_bezier_data(
        self,
        curve: crate::geom::Curve2dSubject,
    ) -> crate::error::Result<crate::geom::Curve2dBezierDataResult> {
        let mut descriptor = sys::cgl_curve2d_bezier_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_as_bezier(
                self.0.raw.as_ptr(),
                sys::cgl_curve2d_subject_t::from(curve),
                &mut descriptor,
            )
        })?;
        let size_0 = descriptor.pole_count as usize;
        let size_1 = if descriptor.has_weights != 0 {
            descriptor.pole_count as usize
        } else {
            0
        };
        let mut buf_poles = crate::buffers::alloc_filled(size_0 * 1, sys::cgl_point2_t::default())?;
        let mut buf_weights = crate::buffers::alloc_filled(size_1 * 1, 0.0)?;
        if size_0 == 0 && size_1 == 0 {
            return Ok(crate::geom::Curve2dBezierDataResult {
                poles: buf_poles
                    .into_iter()
                    .map(crate::geom::Point2::from)
                    .collect(),
                weights: buf_weights,
            });
        }
        crate::error::check(unsafe {
            sys::cgl_curve2d_bezier_data(
                self.0.raw.as_ptr(),
                sys::cgl_curve2d_subject_t::from(curve),
                crate::buffers::out_ptr(&mut buf_poles).cast(),
                size_0,
                crate::buffers::out_ptr(&mut buf_weights).cast(),
                size_1,
            )
        })?;
        Ok(crate::geom::Curve2dBezierDataResult {
            poles: buf_poles
                .into_iter()
                .map(crate::geom::Point2::from)
                .collect(),
            weights: buf_weights,
        })
    }
    /// Computes all fixed-radius 2D blend-arc candidates tangent to two input 2D curves without modifying graph.
    ///
    /// Materialize any selected candidate into a single trimmed graph curve with cgl_curve2d_create_circle_arc.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_a or curve_b is invalid or inactive.
    /// - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    pub fn curve2d_blend_arcs(
        self,
        info: &crate::geom::Curve2dBlendArcInfo,
    ) -> crate::error::Result<Vec<crate::geom::Curve2dBlendArc>> {
        let info_raw = sys::cgl_curve2d_blend_arc_info_t::from(*info);
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_curve2d_blend_arcs(
                self.0.raw.as_ptr(),
                &info_raw,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_arcs =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_curve2d_blend_arc_t::default())?;
        if count_0 == 0 {
            return Ok(buf_arcs
                .into_iter()
                .map(crate::geom::Curve2dBlendArc::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_curve2d_blend_arcs(
                self.0.raw.as_ptr(),
                &info_raw,
                crate::buffers::out_ptr(&mut buf_arcs).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_arcs, written_0 * 1)?;
        Ok(buf_arcs
            .into_iter()
            .map(crate::geom::Curve2dBlendArc::from)
            .collect())
    }
    /// Copies all correlated 2D B-spline arrays.
    ///
    /// Knots are distinct values with matching multiplicities. Flat-knot duplication is intentionally not part of the ABI. Every output is validated before any write.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument, subject tag, or optional-weight contract is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_WRONG_KIND`: The selected curve is not a B-spline.
    pub fn curve2d_bspline_data(
        self,
        curve: crate::geom::Curve2dSubject,
    ) -> crate::error::Result<crate::geom::Curve2dBsplineDataResult> {
        let mut descriptor = sys::cgl_curve2d_bspline_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_as_bspline(
                self.0.raw.as_ptr(),
                sys::cgl_curve2d_subject_t::from(curve),
                &mut descriptor,
            )
        })?;
        let size_0 = descriptor.pole_count as usize;
        let size_1 = if descriptor.is_rational != 0 {
            descriptor.pole_count as usize
        } else {
            0
        };
        let size_2 = descriptor.knot_count as usize;
        let size_3 = descriptor.knot_count as usize;
        let mut buf_poles = crate::buffers::alloc_filled(size_0 * 1, sys::cgl_point2_t::default())?;
        let mut buf_weights = crate::buffers::alloc_filled(size_1 * 1, 0.0)?;
        let mut buf_knots = crate::buffers::alloc_filled(size_2 * 1, 0.0)?;
        let mut buf_multiplicities = crate::buffers::alloc_filled(size_3 * 1, 0)?;
        if size_0 == 0 && size_1 == 0 && size_2 == 0 && size_3 == 0 {
            return Ok(crate::geom::Curve2dBsplineDataResult {
                poles: buf_poles
                    .into_iter()
                    .map(crate::geom::Point2::from)
                    .collect(),
                weights: buf_weights,
                knots: buf_knots,
                multiplicities: buf_multiplicities,
            });
        }
        crate::error::check(unsafe {
            sys::cgl_curve2d_bspline_data(
                self.0.raw.as_ptr(),
                sys::cgl_curve2d_subject_t::from(curve),
                crate::buffers::out_ptr(&mut buf_poles).cast(),
                size_0,
                crate::buffers::out_ptr(&mut buf_weights).cast(),
                size_1,
                crate::buffers::out_ptr(&mut buf_knots).cast(),
                size_2,
                crate::buffers::out_ptr(&mut buf_multiplicities).cast(),
                size_3,
            )
        })?;
        Ok(crate::geom::Curve2dBsplineDataResult {
            poles: buf_poles
                .into_iter()
                .map(crate::geom::Point2::from)
                .collect(),
            weights: buf_weights,
            knots: buf_knots,
            multiplicities: buf_multiplicities,
        })
    }
    /// Computes all 2D circles tangent to two curves with centers constrained to a curve.
    ///
    /// Solver runs once per call.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    pub fn curve2d_circles_tangent_center_on_curve(
        self,
        info: &crate::geom::Curve2dCircleTangentCenterOnCurveInfo,
    ) -> crate::error::Result<Vec<crate::geom::Geom2dCircle>> {
        let info_raw = sys::cgl_curve2d_circle_tangent_center_on_curve_info_t::from(*info);
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_curve2d_circles_tangent_center_on_curve(
                self.0.raw.as_ptr(),
                &info_raw,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_circles =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_geom2d_circle_t::default())?;
        if count_0 == 0 {
            return Ok(buf_circles
                .into_iter()
                .map(crate::geom::Geom2dCircle::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_curve2d_circles_tangent_center_on_curve(
                self.0.raw.as_ptr(),
                &info_raw,
                crate::buffers::out_ptr(&mut buf_circles).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_circles, written_0 * 1)?;
        Ok(buf_circles
            .into_iter()
            .map(crate::geom::Geom2dCircle::from)
            .collect())
    }
    /// Computes all 2D circles tangent to a curve with a fixed center point.
    ///
    /// Solver runs once per call.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    pub fn curve2d_circles_tangent_fixed_center(
        self,
        info: &crate::geom::Curve2dCircleTangentFixedCenterInfo,
    ) -> crate::error::Result<Vec<crate::geom::Geom2dCircle>> {
        let info_raw = sys::cgl_curve2d_circle_tangent_fixed_center_info_t::from(*info);
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_curve2d_circles_tangent_fixed_center(
                self.0.raw.as_ptr(),
                &info_raw,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_circles =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_geom2d_circle_t::default())?;
        if count_0 == 0 {
            return Ok(buf_circles
                .into_iter()
                .map(crate::geom::Geom2dCircle::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_curve2d_circles_tangent_fixed_center(
                self.0.raw.as_ptr(),
                &info_raw,
                crate::buffers::out_ptr(&mut buf_circles).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_circles, written_0 * 1)?;
        Ok(buf_circles
            .into_iter()
            .map(crate::geom::Geom2dCircle::from)
            .collect())
    }
    /// Computes all 2D circles tangent to three input 2D curves.
    ///
    /// Solver runs once per call.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    pub fn curve2d_circles_tangent_to_three(
        self,
        info: &crate::geom::Curve2dCircleTangentToThreeInfo,
    ) -> crate::error::Result<Vec<crate::geom::Geom2dCircle>> {
        let info_raw = sys::cgl_curve2d_circle_tangent_to_three_info_t::from(*info);
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_curve2d_circles_tangent_to_three(
                self.0.raw.as_ptr(),
                &info_raw,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_circles =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_geom2d_circle_t::default())?;
        if count_0 == 0 {
            return Ok(buf_circles
                .into_iter()
                .map(crate::geom::Geom2dCircle::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_curve2d_circles_tangent_to_three(
                self.0.raw.as_ptr(),
                &info_raw,
                crate::buffers::out_ptr(&mut buf_circles).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_circles, written_0 * 1)?;
        Ok(buf_circles
            .into_iter()
            .map(crate::geom::Geom2dCircle::from)
            .collect())
    }
    /// Computes all fixed-radius 2D circles tangent to two input 2D curves.
    ///
    /// Solver runs once per call.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    pub fn curve2d_circles_tangent_to_two_radius(
        self,
        info: &crate::geom::Curve2dCircleTangentToTwoRadiusInfo,
    ) -> crate::error::Result<Vec<crate::geom::Geom2dCircle>> {
        let info_raw = sys::cgl_curve2d_circle_tangent_to_two_radius_info_t::from(*info);
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_curve2d_circles_tangent_to_two_radius(
                self.0.raw.as_ptr(),
                &info_raw,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_circles =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_geom2d_circle_t::default())?;
        if count_0 == 0 {
            return Ok(buf_circles
                .into_iter()
                .map(crate::geom::Geom2dCircle::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_curve2d_circles_tangent_to_two_radius(
                self.0.raw.as_ptr(),
                &info_raw,
                crate::buffers::out_ptr(&mut buf_circles).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_circles, written_0 * 1)?;
        Ok(buf_circles
            .into_iter()
            .map(crate::geom::Geom2dCircle::from)
            .collect())
    }
    /// Returns the continuity class of the 2D curve.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve2d_continuity(
        self,
        curve_id: crate::geom::Curve2dId,
    ) -> crate::error::Result<crate::geom::Continuity> {
        let mut out_continuity = MaybeUninit::<sys::cgl_continuity_t>::uninit();
        crate::error::check(unsafe {
            sys::cgl_curve2d_continuity(
                self.0.raw.as_ptr(),
                curve_id.0,
                out_continuity.as_mut_ptr(),
            )
        })?;
        Ok(crate::geom::Continuity::from(unsafe {
            out_continuity.assume_init()
        }))
    }
    /// Evaluates a supplemental 2D curve or CoEdge PCurve in stored UV coordinates.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    pub fn curve2d_eval_d0(
        self,
        curve: crate::geom::Curve2dSubject,
        u: f64,
    ) -> crate::error::Result<crate::geom::Point2> {
        let mut out_point = sys::cgl_point2_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_eval_d0(
                self.0.raw.as_ptr(),
                sys::cgl_curve2d_subject_t::from(curve),
                u,
                &mut out_point,
            )
        })?;
        Ok(crate::geom::Point2::from(out_point))
    }
    /// Evaluates a 2D curve point through an explicit UV-space transform.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    /// - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    pub fn curve2d_eval_d0_transformed(
        self,
        curve: crate::geom::Curve2dSubject,
        transform: crate::geom::Transform2,
        u: f64,
    ) -> crate::error::Result<crate::geom::Point2> {
        let mut out_point = sys::cgl_point2_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_eval_d0_transformed(
                self.0.raw.as_ptr(),
                sys::cgl_curve2d_subject_t::from(curve),
                sys::cgl_transform2_t::from(transform),
                u,
                &mut out_point,
            )
        })?;
        Ok(crate::geom::Point2::from(out_point))
    }
    /// Evaluates a 2D curve through first derivative in stored UV coordinates.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    pub fn curve2d_eval_d1(
        self,
        curve: crate::geom::Curve2dSubject,
        u: f64,
    ) -> crate::error::Result<crate::geom::Curve2dD1Result> {
        let mut out_result = sys::cgl_curve2d_d1_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_eval_d1(
                self.0.raw.as_ptr(),
                sys::cgl_curve2d_subject_t::from(curve),
                u,
                &mut out_result,
            )
        })?;
        Ok(crate::geom::Curve2dD1Result::from(out_result))
    }
    /// Evaluates a 2D curve through first derivative in an explicit UV frame.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    /// - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    pub fn curve2d_eval_d1_transformed(
        self,
        curve: crate::geom::Curve2dSubject,
        transform: crate::geom::Transform2,
        u: f64,
    ) -> crate::error::Result<crate::geom::Curve2dD1Result> {
        let mut out_result = sys::cgl_curve2d_d1_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_eval_d1_transformed(
                self.0.raw.as_ptr(),
                sys::cgl_curve2d_subject_t::from(curve),
                sys::cgl_transform2_t::from(transform),
                u,
                &mut out_result,
            )
        })?;
        Ok(crate::geom::Curve2dD1Result::from(out_result))
    }
    /// Evaluates a 2D curve through second derivative in stored UV coordinates.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    pub fn curve2d_eval_d2(
        self,
        curve: crate::geom::Curve2dSubject,
        u: f64,
    ) -> crate::error::Result<crate::geom::Curve2dD2Result> {
        let mut out_result = sys::cgl_curve2d_d2_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_eval_d2(
                self.0.raw.as_ptr(),
                sys::cgl_curve2d_subject_t::from(curve),
                u,
                &mut out_result,
            )
        })?;
        Ok(crate::geom::Curve2dD2Result::from(out_result))
    }
    /// Evaluates a 2D curve through second derivative in an explicit UV frame.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: U is non-finite or outside the effective range.
    /// - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    pub fn curve2d_eval_d2_transformed(
        self,
        curve: crate::geom::Curve2dSubject,
        transform: crate::geom::Transform2,
        u: f64,
    ) -> crate::error::Result<crate::geom::Curve2dD2Result> {
        let mut out_result = sys::cgl_curve2d_d2_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_eval_d2_transformed(
                self.0.raw.as_ptr(),
                sys::cgl_curve2d_subject_t::from(curve),
                sys::cgl_transform2_t::from(transform),
                u,
                &mut out_result,
            )
        })?;
        Ok(crate::geom::Curve2dD2Result::from(out_result))
    }
    /// Writes 1 to out_is_closed if the 2D curve is closed, 0 otherwise.
    ///
    /// A 2D curve is closed when its start and end points coincide. Periodic curves are always closed; the converse does not hold.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve2d_is_closed(self, curve_id: crate::geom::Curve2dId) -> crate::error::Result<bool> {
        let mut out_is_closed: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_is_closed(self.0.raw.as_ptr(), curve_id.0, &mut out_is_closed)
        })?;
        Ok(out_is_closed != 0)
    }
    /// Writes 1 to out_is_periodic if the 2D curve is periodic, 0 otherwise.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve2d_is_periodic(
        self,
        curve_id: crate::geom::Curve2dId,
    ) -> crate::error::Result<bool> {
        let mut out_is_periodic: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_is_periodic(self.0.raw.as_ptr(), curve_id.0, &mut out_is_periodic)
        })?;
        Ok(out_is_periodic != 0)
    }
    /// Returns the kind of geometry of a 2D curve representation.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve2d_kind(
        self,
        curve_id: crate::geom::Curve2dId,
    ) -> crate::error::Result<crate::geom::CurveKind> {
        let mut out_kind = MaybeUninit::<sys::cgl_curve_kind_t>::uninit();
        crate::error::check(unsafe {
            sys::cgl_curve2d_kind(self.0.raw.as_ptr(), curve_id.0, out_kind.as_mut_ptr())
        })?;
        Ok(crate::geom::CurveKind::from(unsafe {
            out_kind.assume_init()
        }))
    }
    /// Computes the length of the 2D curve over its full parameter range.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve2d_length(self, curve_id: crate::geom::Curve2dId) -> crate::error::Result<f64> {
        let mut out_length: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_length(self.0.raw.as_ptr(), curve_id.0, &mut out_length)
        })?;
        Ok(out_length)
    }
    /// Computes all 2D lines tangent to a curve and passing through a point.
    ///
    /// Solver runs once per call.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    pub fn curve2d_lines_tangent_through_point(
        self,
        info: &crate::geom::Curve2dLineTangentThroughPointInfo,
    ) -> crate::error::Result<Vec<crate::geom::Geom2dLine>> {
        let info_raw = sys::cgl_curve2d_line_tangent_through_point_info_t::from(*info);
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_curve2d_lines_tangent_through_point(
                self.0.raw.as_ptr(),
                &info_raw,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_lines =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_geom2d_line_t::default())?;
        if count_0 == 0 {
            return Ok(buf_lines
                .into_iter()
                .map(crate::geom::Geom2dLine::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_curve2d_lines_tangent_through_point(
                self.0.raw.as_ptr(),
                &info_raw,
                crate::buffers::out_ptr(&mut buf_lines).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_lines, written_0 * 1)?;
        Ok(buf_lines
            .into_iter()
            .map(crate::geom::Geom2dLine::from)
            .collect())
    }
    /// Computes all 2D lines tangent to two input 2D curves.
    ///
    /// Solver runs once per call.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    pub fn curve2d_lines_tangent_to_two(
        self,
        info: &crate::geom::Curve2dLineTangentToTwoInfo,
    ) -> crate::error::Result<Vec<crate::geom::Geom2dLine>> {
        let info_raw = sys::cgl_curve2d_line_tangent_to_two_info_t::from(*info);
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_curve2d_lines_tangent_to_two(
                self.0.raw.as_ptr(),
                &info_raw,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_lines =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_geom2d_line_t::default())?;
        if count_0 == 0 {
            return Ok(buf_lines
                .into_iter()
                .map(crate::geom::Geom2dLine::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_curve2d_lines_tangent_to_two(
                self.0.raw.as_ptr(),
                &info_raw,
                crate::buffers::out_ptr(&mut buf_lines).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_lines, written_0 * 1)?;
        Ok(buf_lines
            .into_iter()
            .map(crate::geom::Geom2dLine::from)
            .collect())
    }
    /// Computes all 2D lines tangent to a curve at a fixed angle to a reference line.
    ///
    /// Solver runs once per call.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: No valid tangent construction exists for the inputs, or the numerical solve failed.
    pub fn curve2d_lines_tangent_with_angle(
        self,
        info: &crate::geom::Curve2dLineTangentWithAngleInfo,
    ) -> crate::error::Result<Vec<crate::geom::Geom2dLine>> {
        let info_raw = sys::cgl_curve2d_line_tangent_with_angle_info_t::from(*info);
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_curve2d_lines_tangent_with_angle(
                self.0.raw.as_ptr(),
                &info_raw,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_lines =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_geom2d_line_t::default())?;
        if count_0 == 0 {
            return Ok(buf_lines
                .into_iter()
                .map(crate::geom::Geom2dLine::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_curve2d_lines_tangent_with_angle(
                self.0.raw.as_ptr(),
                &info_raw,
                crate::buffers::out_ptr(&mut buf_lines).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_lines, written_0 * 1)?;
        Ok(buf_lines
            .into_iter()
            .map(crate::geom::Geom2dLine::from)
            .collect())
    }
    /// Returns the parameter range of a 2D curve.
    ///
    /// Bounded analytic curves (circles, ellipses) return \[0, 2*pi\].
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve2d_parameter_range(
        self,
        curve_id: crate::geom::Curve2dId,
    ) -> crate::error::Result<crate::geom::Curve2dParameterRangeResult> {
        let mut out_u_min: f64 = Default::default();
        let mut out_u_max: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_parameter_range(
                self.0.raw.as_ptr(),
                curve_id.0,
                &mut out_u_min,
                &mut out_u_max,
            )
        })?;
        Ok(crate::geom::Curve2dParameterRangeResult {
            u_min: out_u_min,
            u_max: out_u_max,
        })
    }
    /// Projects a 2D point onto the curve and returns the closest parameter.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve2d_project_point(
        self,
        curve_id: crate::geom::Curve2dId,
        point: crate::geom::Point2,
    ) -> crate::error::Result<crate::geom::Curve2dProjectPointResult> {
        let mut out_param: f64 = Default::default();
        let mut out_distance: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_project_point(
                self.0.raw.as_ptr(),
                curve_id.0,
                sys::cgl_point2_t::from(point),
                &mut out_param,
                &mut out_distance,
            )
        })?;
        Ok(crate::geom::Curve2dProjectPointResult {
            param: out_param,
            distance: out_distance,
        })
    }
    /// Bounds every point of a finite canonical Bezier/B-spline against an analytic support. Both subjects use the same explicit 2D coordinate frame and units. A CoEdge source uses its effective range. Target trims are ignored; line, circle, ellipse, parabola and the selected hyperbola branch are supported. Evaluation overrides and offsets are unsupported. The bound is conservative and the graph is not mutated.
    ///
    /// A successful call returns a typed algorithm status. Only SUCCESS has a bound. This does not prove equal finite extents, direction or parameter correspondence, and does not author a relation or permit automatic curve replacement.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A subject is inactive or has no geometry.
    pub fn curve2d_support_assess(
        self,
        source: crate::geom::Curve2dSubject,
        analytic: crate::geom::Curve2dSubject,
    ) -> crate::error::Result<crate::geom::Curve2dSupportResult> {
        let mut out_result = sys::cgl_curve2d_support_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_support_assess(
                self.0.raw.as_ptr(),
                sys::cgl_curve2d_subject_t::from(source),
                sys::cgl_curve2d_subject_t::from(analytic),
                &mut out_result,
            )
        })?;
        Ok(crate::geom::Curve2dSupportResult::from(out_result))
    }
    /// Computes the surface area over the full bounded UV parameter domain.
    ///
    /// Unbounded surfaces, such as an infinite plane, cannot produce a finite area. The result is in squared model units.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The surface is invalid or unbounded.
    pub fn surface_area_tds(self, surface_id: crate::geom::SurfaceId) -> crate::error::Result<f64> {
        let mut out_area: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_surface_area_tds(self.0.raw.as_ptr(), surface_id.0, &mut out_area)
        })?;
        Ok(out_area)
    }
    /// Describes a supplemental Bezier surface or a Face supported by one.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_WRONG_KIND`: The selected surface is not Bezier.
    pub fn surface_as_bezier(
        self,
        surface: crate::geom::SurfaceSubject,
    ) -> crate::error::Result<crate::geom::SurfaceBezier> {
        let mut out_descriptor = sys::cgl_surface_bezier_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_as_bezier(
                self.0.raw.as_ptr(),
                sys::cgl_surface_subject_t::from(surface),
                &mut out_descriptor,
            )
        })?;
        Ok(crate::geom::SurfaceBezier::from(out_descriptor))
    }
    /// Describes a supplemental B-spline surface or a Face supported by one.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_WRONG_KIND`: The selected surface is not a B-spline.
    pub fn surface_as_bspline(
        self,
        surface: crate::geom::SurfaceSubject,
    ) -> crate::error::Result<crate::geom::SurfaceBspline> {
        let mut out_descriptor = sys::cgl_surface_bspline_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_as_bspline(
                self.0.raw.as_ptr(),
                sys::cgl_surface_subject_t::from(surface),
                &mut out_descriptor,
            )
        })?;
        Ok(crate::geom::SurfaceBspline::from(out_descriptor))
    }
    /// Extracts conical surface data.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Surface is not a conical surface.
    pub fn surface_as_cone(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<crate::geom::GeomConicalSurface> {
        let mut out_cone = sys::cgl_geom_conical_surface_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_as_cone(self.0.raw.as_ptr(), surface_id.0, &mut out_cone)
        })?;
        Ok(crate::geom::GeomConicalSurface::from(out_cone))
    }
    /// Extracts cylindrical surface data.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Surface is not a cylindrical surface.
    pub fn surface_as_cylinder(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<crate::geom::GeomCylindricalSurface> {
        let mut out_cylinder = sys::cgl_geom_cylindrical_surface_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_as_cylinder(self.0.raw.as_ptr(), surface_id.0, &mut out_cylinder)
        })?;
        Ok(crate::geom::GeomCylindricalSurface::from(out_cylinder))
    }
    /// Extracts the direction of a surface of linear extrusion.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Surface is not a surface of linear extrusion.
    pub fn surface_as_extrusion(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<crate::geom::Vector3> {
        let mut out_direction = sys::cgl_vector3_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_as_extrusion(self.0.raw.as_ptr(), surface_id.0, &mut out_direction)
        })?;
        Ok(crate::geom::Vector3::from(out_direction))
    }
    /// Extracts the signed offset distance of an offset surface.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Surface is not an offset surface.
    pub fn surface_as_offset(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<f64> {
        let mut out_offset: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_surface_as_offset(self.0.raw.as_ptr(), surface_id.0, &mut out_offset)
        })?;
        Ok(out_offset)
    }
    /// Extracts plane data from a surface.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Surface is not a plane.
    pub fn surface_as_plane(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<crate::geom::GeomPlane> {
        let mut out_plane = sys::cgl_geom_plane_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_as_plane(self.0.raw.as_ptr(), surface_id.0, &mut out_plane)
        })?;
        Ok(crate::geom::GeomPlane::from(out_plane))
    }
    /// Extracts the parametric trim bounds of a rectangular-trimmed surface.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Surface is not a rectangular-trimmed surface.
    pub fn surface_as_rectangular_trimmed(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<crate::geom::SurfaceAsRectangularTrimmedResult> {
        let mut out_u_first: f64 = Default::default();
        let mut out_u_last: f64 = Default::default();
        let mut out_v_first: f64 = Default::default();
        let mut out_v_last: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_surface_as_rectangular_trimmed(
                self.0.raw.as_ptr(),
                surface_id.0,
                &mut out_u_first,
                &mut out_u_last,
                &mut out_v_first,
                &mut out_v_last,
            )
        })?;
        Ok(crate::geom::SurfaceAsRectangularTrimmedResult {
            u_first: out_u_first,
            u_last: out_u_last,
            v_first: out_v_first,
            v_last: out_v_last,
        })
    }
    /// Extracts the rotation axis of a surface of revolution.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Surface is not a surface of revolution.
    pub fn surface_as_revolution(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<crate::geom::Axis1Placement> {
        let mut out_axis = sys::cgl_axis1_placement_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_as_revolution(self.0.raw.as_ptr(), surface_id.0, &mut out_axis)
        })?;
        Ok(crate::geom::Axis1Placement::from(out_axis))
    }
    /// Extracts spherical surface data.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Surface is not a spherical surface.
    pub fn surface_as_sphere(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<crate::geom::GeomSphericalSurface> {
        let mut out_sphere = sys::cgl_geom_spherical_surface_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_as_sphere(self.0.raw.as_ptr(), surface_id.0, &mut out_sphere)
        })?;
        Ok(crate::geom::GeomSphericalSurface::from(out_sphere))
    }
    /// Extracts toroidal surface data.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Surface is not a toroidal surface.
    pub fn surface_as_torus(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<crate::geom::GeomToroidalSurface> {
        let mut out_torus = sys::cgl_geom_toroidal_surface_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_as_torus(self.0.raw.as_ptr(), surface_id.0, &mut out_torus)
        })?;
        Ok(crate::geom::GeomToroidalSurface::from(out_torus))
    }
    /// Copies all correlated Bezier surface arrays.
    ///
    /// Poles and weights use row-major index u_index*v_pole_count+v_index, with v_pole_count from cgl_surface_as_bezier for the same subject. Every output is validated before any write.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument, subject tag, or optional-weight contract is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_WRONG_KIND`: The selected surface is not Bezier.
    pub fn surface_bezier_data(
        self,
        surface: crate::geom::SurfaceSubject,
    ) -> crate::error::Result<crate::geom::SurfaceBezierDataResult> {
        let mut descriptor = sys::cgl_surface_bezier_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_as_bezier(
                self.0.raw.as_ptr(),
                sys::cgl_surface_subject_t::from(surface),
                &mut descriptor,
            )
        })?;
        let size_0 = descriptor.u_pole_count as usize * descriptor.v_pole_count as usize;
        let size_1 = if descriptor.is_rational != 0 {
            descriptor.u_pole_count as usize * descriptor.v_pole_count as usize
        } else {
            0
        };
        let mut buf_poles = crate::buffers::alloc_filled(size_0 * 1, sys::cgl_point3_t::default())?;
        let mut buf_weights = crate::buffers::alloc_filled(size_1 * 1, 0.0)?;
        if size_0 == 0 && size_1 == 0 {
            return Ok(crate::geom::SurfaceBezierDataResult {
                poles: buf_poles
                    .into_iter()
                    .map(crate::geom::Point3::from)
                    .collect(),
                weights: buf_weights,
            });
        }
        crate::error::check(unsafe {
            sys::cgl_surface_bezier_data(
                self.0.raw.as_ptr(),
                sys::cgl_surface_subject_t::from(surface),
                crate::buffers::out_ptr(&mut buf_poles).cast(),
                size_0,
                crate::buffers::out_ptr(&mut buf_weights).cast(),
                size_1,
            )
        })?;
        Ok(crate::geom::SurfaceBezierDataResult {
            poles: buf_poles
                .into_iter()
                .map(crate::geom::Point3::from)
                .collect(),
            weights: buf_weights,
        })
    }
    /// Copies all correlated B-spline surface arrays.
    ///
    /// Poles and weights use row-major index u_index*v_pole_count+v_index, with v_pole_count from cgl_surface_as_bspline for the same subject. Knots are distinct values with matching multiplicities; flat knots are intentionally not exposed. Every output is validated before any write.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument, subject tag, or optional-weight contract is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_WRONG_KIND`: The selected surface is not a B-spline.
    pub fn surface_bspline_data(
        self,
        surface: crate::geom::SurfaceSubject,
    ) -> crate::error::Result<crate::geom::SurfaceBsplineDataResult> {
        let mut descriptor = sys::cgl_surface_bspline_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_as_bspline(
                self.0.raw.as_ptr(),
                sys::cgl_surface_subject_t::from(surface),
                &mut descriptor,
            )
        })?;
        let size_0 = descriptor.u_pole_count as usize * descriptor.v_pole_count as usize;
        let size_1 = if descriptor.is_rational != 0 {
            descriptor.u_pole_count as usize * descriptor.v_pole_count as usize
        } else {
            0
        };
        let size_2 = descriptor.u_knot_count as usize;
        let size_3 = descriptor.v_knot_count as usize;
        let size_4 = descriptor.u_knot_count as usize;
        let size_5 = descriptor.v_knot_count as usize;
        let mut buf_poles = crate::buffers::alloc_filled(size_0 * 1, sys::cgl_point3_t::default())?;
        let mut buf_weights = crate::buffers::alloc_filled(size_1 * 1, 0.0)?;
        let mut buf_u_knots = crate::buffers::alloc_filled(size_2 * 1, 0.0)?;
        let mut buf_v_knots = crate::buffers::alloc_filled(size_3 * 1, 0.0)?;
        let mut buf_u_multiplicities = crate::buffers::alloc_filled(size_4 * 1, 0)?;
        let mut buf_v_multiplicities = crate::buffers::alloc_filled(size_5 * 1, 0)?;
        if size_0 == 0 && size_1 == 0 && size_2 == 0 && size_3 == 0 && size_4 == 0 && size_5 == 0 {
            return Ok(crate::geom::SurfaceBsplineDataResult {
                poles: buf_poles
                    .into_iter()
                    .map(crate::geom::Point3::from)
                    .collect(),
                weights: buf_weights,
                u_knots: buf_u_knots,
                v_knots: buf_v_knots,
                u_multiplicities: buf_u_multiplicities,
                v_multiplicities: buf_v_multiplicities,
            });
        }
        crate::error::check(unsafe {
            sys::cgl_surface_bspline_data(
                self.0.raw.as_ptr(),
                sys::cgl_surface_subject_t::from(surface),
                crate::buffers::out_ptr(&mut buf_poles).cast(),
                size_0,
                crate::buffers::out_ptr(&mut buf_weights).cast(),
                size_1,
                crate::buffers::out_ptr(&mut buf_u_knots).cast(),
                size_2,
                crate::buffers::out_ptr(&mut buf_v_knots).cast(),
                size_3,
                crate::buffers::out_ptr(&mut buf_u_multiplicities).cast(),
                size_4,
                crate::buffers::out_ptr(&mut buf_v_multiplicities).cast(),
                size_5,
            )
        })?;
        Ok(crate::geom::SurfaceBsplineDataResult {
            poles: buf_poles
                .into_iter()
                .map(crate::geom::Point3::from)
                .collect(),
            weights: buf_weights,
            u_knots: buf_u_knots,
            v_knots: buf_v_knots,
            u_multiplicities: buf_u_multiplicities,
            v_multiplicities: buf_v_multiplicities,
        })
    }
    /// Returns the continuity class of the surface.
    pub fn surface_continuity(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<crate::geom::Continuity> {
        let mut out_continuity = MaybeUninit::<sys::cgl_continuity_t>::uninit();
        crate::error::check(unsafe {
            sys::cgl_surface_continuity(
                self.0.raw.as_ptr(),
                surface_id.0,
                out_continuity.as_mut_ptr(),
            )
        })?;
        Ok(crate::geom::Continuity::from(unsafe {
            out_continuity.assume_init()
        }))
    }
    /// Evaluates a supplemental surface or Face support in its definition frame.
    ///
    /// A Face subject evaluates its supporting surface; trimming remains a topology concern and is not inferred by this function.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: A parameter is non-finite or outside the domain.
    pub fn surface_eval_d0(
        self,
        surface: crate::geom::SurfaceSubject,
        u: f64,
        v: f64,
    ) -> crate::error::Result<crate::geom::Point3> {
        let mut out_point = sys::cgl_point3_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_eval_d0(
                self.0.raw.as_ptr(),
                sys::cgl_surface_subject_t::from(surface),
                u,
                v,
                &mut out_point,
            )
        })?;
        Ok(crate::geom::Point3::from(out_point))
    }
    /// Evaluates a surface point in an explicit caller-selected calculation frame.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: A parameter is non-finite or outside the domain.
    /// - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    pub fn surface_eval_d0_transformed(
        self,
        surface: crate::geom::SurfaceSubject,
        transform: crate::geom::Transform3,
        u: f64,
        v: f64,
    ) -> crate::error::Result<crate::geom::Point3> {
        let mut out_point = sys::cgl_point3_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_eval_d0_transformed(
                self.0.raw.as_ptr(),
                sys::cgl_surface_subject_t::from(surface),
                sys::cgl_transform3_t::from(transform),
                u,
                v,
                &mut out_point,
            )
        })?;
        Ok(crate::geom::Point3::from(out_point))
    }
    /// Evaluates a surface through first partial derivatives in its definition frame.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: A parameter is non-finite or outside the domain.
    pub fn surface_eval_d1(
        self,
        surface: crate::geom::SurfaceSubject,
        u: f64,
        v: f64,
    ) -> crate::error::Result<crate::geom::SurfaceD1Result> {
        let mut out_result = sys::cgl_surface_d1_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_eval_d1(
                self.0.raw.as_ptr(),
                sys::cgl_surface_subject_t::from(surface),
                u,
                v,
                &mut out_result,
            )
        })?;
        Ok(crate::geom::SurfaceD1Result::from(out_result))
    }
    /// Evaluates a surface through first derivatives in an explicit calculation frame.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: A parameter is non-finite or outside the domain.
    /// - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    pub fn surface_eval_d1_transformed(
        self,
        surface: crate::geom::SurfaceSubject,
        transform: crate::geom::Transform3,
        u: f64,
        v: f64,
    ) -> crate::error::Result<crate::geom::SurfaceD1Result> {
        let mut out_result = sys::cgl_surface_d1_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_eval_d1_transformed(
                self.0.raw.as_ptr(),
                sys::cgl_surface_subject_t::from(surface),
                sys::cgl_transform3_t::from(transform),
                u,
                v,
                &mut out_result,
            )
        })?;
        Ok(crate::geom::SurfaceD1Result::from(out_result))
    }
    /// Evaluates a surface through second partial derivatives in its definition frame.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: A parameter is non-finite or outside the domain.
    pub fn surface_eval_d2(
        self,
        surface: crate::geom::SurfaceSubject,
        u: f64,
        v: f64,
    ) -> crate::error::Result<crate::geom::SurfaceD2Result> {
        let mut out_result = sys::cgl_surface_d2_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_eval_d2(
                self.0.raw.as_ptr(),
                sys::cgl_surface_subject_t::from(surface),
                u,
                v,
                &mut out_result,
            )
        })?;
        Ok(crate::geom::SurfaceD2Result::from(out_result))
    }
    /// Evaluates a surface through second derivatives in an explicit calculation frame.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: An argument or subject tag is invalid.
    /// - `CGL_NOT_FOUND`: The selected definition/use is absent or inactive.
    /// - `CGL_OUT_OF_RANGE`: A parameter is non-finite or outside the domain.
    /// - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    pub fn surface_eval_d2_transformed(
        self,
        surface: crate::geom::SurfaceSubject,
        transform: crate::geom::Transform3,
        u: f64,
        v: f64,
    ) -> crate::error::Result<crate::geom::SurfaceD2Result> {
        let mut out_result = sys::cgl_surface_d2_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_eval_d2_transformed(
                self.0.raw.as_ptr(),
                sys::cgl_surface_subject_t::from(surface),
                sys::cgl_transform3_t::from(transform),
                u,
                v,
                &mut out_result,
            )
        })?;
        Ok(crate::geom::SurfaceD2Result::from(out_result))
    }
    /// Computes every extremum between two surfaces.
    ///
    /// Both surfaces are used over their full U and V ranges, which must be finite; trim a plane or cylinder first with cgl_surface_create_rectangular_trimmed. Counting, ordering, completeness and element initialization follow cgl_curve_extrema_curve. Surfaces reported as parallel have infinitely many extrema and report CGL_UNSUPPORTED.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A surface ID is invalid or inactive.
    /// - `CGL_UNSUPPORTED`: A surface has an infinite range, or the extrema set is not finite.
    /// - `CGL_GEOMETRY_INVALID`: The computation failed.
    pub fn surface_extrema_surface(
        self,
        surface_a: crate::geom::SurfaceId,
        surface_b: crate::geom::SurfaceId,
    ) -> crate::error::Result<Vec<crate::geom::SurfaceSurfaceExtremum>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_surface_extrema_surface(
                self.0.raw.as_ptr(),
                surface_a.0,
                surface_b.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(
            count_0 * 1,
            sys::cgl_surface_surface_extremum_t::default(),
        )?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::geom::SurfaceSurfaceExtremum::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_surface_extrema_surface(
                self.0.raw.as_ptr(),
                surface_a.0,
                surface_b.0,
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::geom::SurfaceSurfaceExtremum::from)
            .collect())
    }
    /// Computes intersection points between a curve and a surface.
    ///
    /// Uses a fixed default intersection tolerance.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The intersection computation failed.
    pub fn surface_intersect_curve(
        self,
        surface_id: crate::geom::SurfaceId,
        curve_id: crate::geom::CurveId,
    ) -> crate::error::Result<Vec<crate::geom::Point3>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_surface_intersect_curve(
                self.0.raw.as_ptr(),
                surface_id.0,
                curve_id.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_point3_t::default())?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::geom::Point3::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_surface_intersect_curve(
                self.0.raw.as_ptr(),
                surface_id.0,
                curve_id.0,
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::geom::Point3::from)
            .collect())
    }
    /// Reports whether the surface is closed in both U and V.
    pub fn surface_is_closed(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<bool> {
        let mut out_is_closed: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_surface_is_closed(self.0.raw.as_ptr(), surface_id.0, &mut out_is_closed)
        })?;
        Ok(out_is_closed != 0)
    }
    /// Reports whether the surface is periodic in U or V.
    pub fn surface_is_periodic(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<bool> {
        let mut out_is_periodic: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_surface_is_periodic(self.0.raw.as_ptr(), surface_id.0, &mut out_is_periodic)
        })?;
        Ok(out_is_periodic != 0)
    }
    /// Reports whether the surface is periodic in U.
    pub fn surface_is_u_periodic(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<bool> {
        let mut out_is_periodic: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_surface_is_u_periodic(self.0.raw.as_ptr(), surface_id.0, &mut out_is_periodic)
        })?;
        Ok(out_is_periodic != 0)
    }
    /// Reports whether the surface is periodic in V.
    pub fn surface_is_v_periodic(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<bool> {
        let mut out_is_periodic: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_surface_is_v_periodic(self.0.raw.as_ptr(), surface_id.0, &mut out_is_periodic)
        })?;
        Ok(out_is_periodic != 0)
    }
    /// Returns the kind of geometry of a surface.
    pub fn surface_kind(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<crate::geom::SurfaceKind> {
        let mut out_kind = MaybeUninit::<sys::cgl_surface_kind_t>::uninit();
        crate::error::check(unsafe {
            sys::cgl_surface_kind(self.0.raw.as_ptr(), surface_id.0, out_kind.as_mut_ptr())
        })?;
        Ok(crate::geom::SurfaceKind::from(unsafe {
            out_kind.assume_init()
        }))
    }
    /// Returns the parameter range of the surface.
    ///
    /// Unbounded directions (for example the sides of a plane) report -1e100 and +1e100.
    pub fn surface_parameter_range(
        self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<crate::geom::SurfaceParameterRangeResult> {
        let mut out_u_min: f64 = Default::default();
        let mut out_u_max: f64 = Default::default();
        let mut out_v_min: f64 = Default::default();
        let mut out_v_max: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_surface_parameter_range(
                self.0.raw.as_ptr(),
                surface_id.0,
                &mut out_u_min,
                &mut out_u_max,
                &mut out_v_min,
                &mut out_v_max,
            )
        })?;
        Ok(crate::geom::SurfaceParameterRangeResult {
            u_min: out_u_min,
            u_max: out_u_max,
            v_min: out_v_min,
            v_max: out_v_max,
        })
    }
    /// Projects a 3D point onto the surface and returns the closest UV coordinates.
    pub fn surface_project_point(
        self,
        surface_id: crate::geom::SurfaceId,
        point: crate::geom::Point3,
    ) -> crate::error::Result<crate::geom::SurfaceProjectPointResult> {
        let mut out_u: f64 = Default::default();
        let mut out_v: f64 = Default::default();
        let mut out_distance: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_surface_project_point(
                self.0.raw.as_ptr(),
                surface_id.0,
                sys::cgl_point3_t::from(point),
                &mut out_u,
                &mut out_v,
                &mut out_distance,
            )
        })?;
        Ok(crate::geom::SurfaceProjectPointResult {
            u: out_u,
            v: out_v,
            distance: out_distance,
        })
    }
    /// Starts lazy iteration over active standalone 3D curves.
    ///
    /// The iterator is bound to graph and positioned before its first active curve. Existing iterator contents are replaced. No allocation occurs.
    pub fn iter_curves(self) -> crate::error::Result<IterCurves<'a>> {
        let mut state = sys::cgl_iterator_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_curves_begin(self.0.raw.as_ptr(), &mut state)
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_curve_id_t::default())?;
        Ok(IterCurves {
            owner: self.0,
            state,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
    /// Starts lazy iteration over active standalone 3D curves.
    ///
    /// The iterator is bound to graph and positioned before its first active curve. Existing iterator contents are replaced. No allocation occurs.
    pub fn iter_curves_at(
        self,
        first: crate::geom::CurveId,
    ) -> crate::error::Result<IterCurves<'a>> {
        let mut state = sys::cgl_iterator_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_curves_begin_at(self.0.raw.as_ptr(), first.0, &mut state)
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_curve_id_t::default())?;
        Ok(IterCurves {
            owner: self.0,
            state,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
    /// Starts lazy iteration over active standalone 2D curves.
    pub fn iter_curves2d(self) -> crate::error::Result<IterCurves2d<'a>> {
        let mut state = sys::cgl_iterator_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_curves2d_begin(self.0.raw.as_ptr(), &mut state)
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_curve2d_id_t::default())?;
        Ok(IterCurves2d {
            owner: self.0,
            state,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
    /// Starts lazy iteration over active standalone 2D curves.
    pub fn iter_curves2d_at(
        self,
        first: crate::geom::Curve2dId,
    ) -> crate::error::Result<IterCurves2d<'a>> {
        let mut state = sys::cgl_iterator_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_curves2d_begin_at(self.0.raw.as_ptr(), first.0, &mut state)
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_curve2d_id_t::default())?;
        Ok(IterCurves2d {
            owner: self.0,
            state,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
    /// Starts lazy iteration over active standalone surfaces.
    pub fn iter_surfaces(self) -> crate::error::Result<IterSurfaces<'a>> {
        let mut state = sys::cgl_iterator_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_surfaces_begin(self.0.raw.as_ptr(), &mut state)
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_surface_id_t::default())?;
        Ok(IterSurfaces {
            owner: self.0,
            state,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
    /// Starts lazy iteration over active standalone surfaces.
    pub fn iter_surfaces_at(
        self,
        first: crate::geom::SurfaceId,
    ) -> crate::error::Result<IterSurfaces<'a>> {
        let mut state = sys::cgl_iterator_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_surfaces_begin_at(self.0.raw.as_ptr(), first.0, &mut state)
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_surface_id_t::default())?;
        Ok(IterSurfaces {
            owner: self.0,
            state,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
}

#[cfg(cgl_has_geom)]
impl<'a> GraphGeomMut<'a> {
    /// Creates a B-spline curve approximating a NACA 4-digit airfoil profile.
    ///
    /// Generates cosine-spaced NACA profile samples and fits a B-spline curve through them. For a standard NACA 2412 profile, set max_camber=0.02, camber_position=0.4, and thickness=0.12.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The B-spline fit to the generated profile failed.
    pub fn curve_create_airfoil_naca4(
        &mut self,
        info: &crate::geom::CurveAirfoilNaca4Info,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let info_raw = sys::cgl_curve_airfoil_naca4_info_t::from(*info);
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_create_airfoil_naca4(self.0.raw.as_ptr(), &info_raw, &mut out_id)
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Fits a B-spline curve to the given points within tolerance.
    ///
    /// See cgl_curve_approximated_info_t.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Point count is outside 2 through INT_MAX, or approximation failed.
    pub fn curve_create_approximated(
        &mut self,
        info: &crate::geom::CurveApproximatedInfo,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_create_approximated(self.0.raw.as_ptr(), &info_low.raw, &mut out_id)
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a trimmed circular arc through three 3D points.
    ///
    /// The arc runs from p1 through p2 to p3. The three points must not be collinear and must be distinct.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The three points are collinear or cannot define a unique circle.
    pub fn curve_create_arc_of_circle_3pt(
        &mut self,
        p1: crate::geom::Point3,
        p2: crate::geom::Point3,
        p3: crate::geom::Point3,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_create_arc_of_circle_3pt(
                self.0.raw.as_ptr(),
                sys::cgl_point3_t::from(p1),
                sys::cgl_point3_t::from(p2),
                sys::cgl_point3_t::from(p3),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a 3D curve representation from a Bezier definition.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The pole count or weights do not form a valid Bezier definition.
    pub fn curve_create_bezier(
        &mut self,
        info: &crate::geom::CurveBezierCreateInfo,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_create_bezier(self.0.raw.as_ptr(), &info_low.raw, &mut out_id)
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a 3D curve representation from a B-spline definition.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The knot, pole or degree combination is not a valid B-spline definition.
    pub fn curve_create_bspline(
        &mut self,
        info: &crate::geom::CurveBsplineCreateInfo,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_create_bspline(self.0.raw.as_ptr(), &info_low.raw, &mut out_id)
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a 3D curve representation from a circle.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Circle.radius is not positive, or the frame has a zero-length or parallel axis.
    pub fn curve_create_circle(
        &mut self,
        circle: crate::geom::GeomCircle,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_create_circle(
                self.0.raw.as_ptr(),
                sys::cgl_geom_circle_t::from(circle),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a 3D curve representation from an ellipse.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Radii are not positive or major \< minor.
    pub fn curve_create_ellipse(
        &mut self,
        ellipse: crate::geom::GeomEllipse,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_create_ellipse(
                self.0.raw.as_ptr(),
                sys::cgl_geom_ellipse_t::from(ellipse),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates one B-spline curve that approximates a cylindrical or tapered helix.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The helix could not be approximated within the requested limits.
    pub fn curve_create_helix(
        &mut self,
        info: &crate::geom::CurveHelixCreateInfo,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let info_raw = sys::cgl_curve_helix_create_info_t::from(*info);
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_create_helix(self.0.raw.as_ptr(), &info_raw, &mut out_id)
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a 3D curve representation from a hyperbola.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: A radius is not positive.
    pub fn curve_create_hyperbola(
        &mut self,
        hyperbola: crate::geom::GeomHyperbola,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_create_hyperbola(
                self.0.raw.as_ptr(),
                sys::cgl_geom_hyperbola_t::from(hyperbola),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a B-spline curve that interpolates (passes through) the given points.
    ///
    /// Set is_periodic to close the curve at its first point; do not repeat that point at the end of the array. Consecutive points must be separated by more than tolerance. See cgl_curve_interpolated_info_t.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Point count is outside 2 through INT_MAX, or interpolation failed.
    pub fn curve_create_interpolated(
        &mut self,
        info: &crate::geom::CurveInterpolatedInfo,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_create_interpolated(self.0.raw.as_ptr(), &info_low.raw, &mut out_id)
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a 3D curve representation from a line.
    pub fn curve_create_line(
        &mut self,
        line: crate::geom::Axis1Placement,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_create_line(
                self.0.raw.as_ptr(),
                sys::cgl_axis1_placement_t::from(line),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates an offset 3D curve.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: offset_dir is non-finite or has zero length.
    pub fn curve_create_offset(
        &mut self,
        info: &crate::geom::CurveOffsetCreateInfo,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let info_raw = sys::cgl_curve_offset_create_info_t::from(*info);
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_create_offset(self.0.raw.as_ptr(), &info_raw, &mut out_id)
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a 3D curve representation from a parabola.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: focal_length is not positive.
    pub fn curve_create_parabola(
        &mut self,
        parabola: crate::geom::GeomParabola,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_create_parabola(
                self.0.raw.as_ptr(),
                sys::cgl_geom_parabola_t::from(parabola),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a trimmed 3D curve (bounded section of a basis curve).
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: u_last \<= u_first, or the interval lies outside the basis curve's valid range.
    pub fn curve_create_trimmed(
        &mut self,
        info: &crate::geom::CurveTrimmedCreateInfo,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let info_raw = sys::cgl_curve_trimmed_create_info_t::from(*info);
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_create_trimmed(self.0.raw.as_ptr(), &info_raw, &mut out_id)
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a new curve representation that is the reversed copy of curve_id.
    ///
    /// The new ID refers to an independent curve stored in graph whose parameterization runs in the opposite direction: reversed(u) is the point of curve at the mirrored parameter; the parameter range of the result may differ from the source.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve_reverse(
        &mut self,
        curve_id: crate::geom::CurveId,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_reverse(self.0.raw.as_ptr(), curve_id.0, &mut out_id)
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a new curve representation by rotating curve_id.
    ///
    /// Convenience wrapper equivalent to applying a rotation transform.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve_rotated(
        &mut self,
        curve_id: crate::geom::CurveId,
        axis: crate::geom::Axis1Placement,
        angle: f64,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_rotated(
                self.0.raw.as_ptr(),
                curve_id.0,
                sys::cgl_axis1_placement_t::from(axis),
                angle,
                &mut out_id,
            )
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a new curve representation by scaling curve_id about origin.
    ///
    /// Convenience wrapper equivalent to applying a uniform scale transform about origin.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    /// - `CGL_GEOMETRY_INVALID`: Factor is zero.
    pub fn curve_scaled(
        &mut self,
        curve_id: crate::geom::CurveId,
        origin: crate::geom::Point3,
        factor: f64,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_scaled(
                self.0.raw.as_ptr(),
                curve_id.0,
                sys::cgl_point3_t::from(origin),
                factor,
                &mut out_id,
            )
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a new curve representation by applying a 3D transform to curve_id.
    ///
    /// The new ID refers to an independent transformed copy stored in graph.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    /// - `CGL_GEOMETRY_INVALID`: Transform is not a finite similarity transform.
    pub fn curve_transformed(
        &mut self,
        curve_id: crate::geom::CurveId,
        transform: crate::geom::Transform3,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_transformed(
                self.0.raw.as_ptr(),
                curve_id.0,
                sys::cgl_transform3_t::from(transform),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a new curve representation by translating curve_id.
    ///
    /// Convenience wrapper equivalent to applying a translation transform.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: curve_id is invalid or inactive.
    pub fn curve_translated(
        &mut self,
        curve_id: crate::geom::CurveId,
        delta: crate::geom::Vector3,
    ) -> crate::error::Result<crate::geom::CurveId> {
        let mut out_id = sys::cgl_curve_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve_translated(
                self.0.raw.as_ptr(),
                curve_id.0,
                sys::cgl_vector3_t::from(delta),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::CurveId(out_id))
    }
    /// Creates a 2D curve representation from a Bezier definition.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The pole count or weights do not form a valid Bezier definition.
    pub fn curve2d_create_bezier(
        &mut self,
        info: &crate::geom::Curve2dBezierCreateInfo,
    ) -> crate::error::Result<crate::geom::Curve2dId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_curve2d_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_create_bezier(self.0.raw.as_ptr(), &info_low.raw, &mut out_id)
        })?;
        Ok(crate::geom::Curve2dId(out_id))
    }
    /// Creates a 2D curve representation from a B-spline definition.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The knot, multiplicity, pole or degree combination is not a valid B-spline definition.
    pub fn curve2d_create_bspline(
        &mut self,
        info: &crate::geom::Curve2dBsplineCreateInfo,
    ) -> crate::error::Result<crate::geom::Curve2dId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_curve2d_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_create_bspline(self.0.raw.as_ptr(), &info_low.raw, &mut out_id)
        })?;
        Ok(crate::geom::Curve2dId(out_id))
    }
    /// Creates a 2D curve representation from a circle.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Radius is not positive.
    pub fn curve2d_create_circle(
        &mut self,
        circle: crate::geom::Geom2dCircle,
    ) -> crate::error::Result<crate::geom::Curve2dId> {
        let mut out_id = sys::cgl_curve2d_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_create_circle(
                self.0.raw.as_ptr(),
                sys::cgl_geom2d_circle_t::from(circle),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::Curve2dId(out_id))
    }
    /// Creates one trimmed 2D circular arc directly from a cgl_curve2d_blend_arc_t value without adding a separate basis circle to graph.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Radius is non-positive, placement is degenerate, or trimming bounds are non-finite or u_last \<= u_first.
    pub fn curve2d_create_circle_arc(
        &mut self,
        arc: crate::geom::Curve2dBlendArc,
    ) -> crate::error::Result<crate::geom::Curve2dId> {
        let mut out_id = sys::cgl_curve2d_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_create_circle_arc(
                self.0.raw.as_ptr(),
                sys::cgl_curve2d_blend_arc_t::from(arc),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::Curve2dId(out_id))
    }
    /// Creates a 2D curve representation from an ellipse.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Radii invalid.
    pub fn curve2d_create_ellipse(
        &mut self,
        ellipse: crate::geom::Geom2dEllipse,
    ) -> crate::error::Result<crate::geom::Curve2dId> {
        let mut out_id = sys::cgl_curve2d_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_create_ellipse(
                self.0.raw.as_ptr(),
                sys::cgl_geom2d_ellipse_t::from(ellipse),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::Curve2dId(out_id))
    }
    /// Creates a 2D curve representation from a hyperbola.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Radii invalid.
    pub fn curve2d_create_hyperbola(
        &mut self,
        hyperbola: crate::geom::Geom2dHyperbola,
    ) -> crate::error::Result<crate::geom::Curve2dId> {
        let mut out_id = sys::cgl_curve2d_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_create_hyperbola(
                self.0.raw.as_ptr(),
                sys::cgl_geom2d_hyperbola_t::from(hyperbola),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::Curve2dId(out_id))
    }
    /// Creates a 2D curve representation from a line.
    pub fn curve2d_create_line(
        &mut self,
        line: crate::geom::Geom2dLine,
    ) -> crate::error::Result<crate::geom::Curve2dId> {
        let mut out_id = sys::cgl_curve2d_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_create_line(
                self.0.raw.as_ptr(),
                sys::cgl_geom2d_line_t::from(line),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::Curve2dId(out_id))
    }
    /// Creates an offset 2D curve representation.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The offset cannot be constructed for the basis curve.
    pub fn curve2d_create_offset(
        &mut self,
        info: &crate::geom::Curve2dOffsetCreateInfo,
    ) -> crate::error::Result<crate::geom::Curve2dId> {
        let info_raw = sys::cgl_curve2d_offset_create_info_t::from(*info);
        let mut out_id = sys::cgl_curve2d_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_create_offset(self.0.raw.as_ptr(), &info_raw, &mut out_id)
        })?;
        Ok(crate::geom::Curve2dId(out_id))
    }
    /// Creates a 2D curve representation from a parabola.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: focal_length is not positive.
    pub fn curve2d_create_parabola(
        &mut self,
        parabola: crate::geom::Geom2dParabola,
    ) -> crate::error::Result<crate::geom::Curve2dId> {
        let mut out_id = sys::cgl_curve2d_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_create_parabola(
                self.0.raw.as_ptr(),
                sys::cgl_geom2d_parabola_t::from(parabola),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::Curve2dId(out_id))
    }
    /// Creates the 2D curve of a 3D curve that lies on a surface.
    ///
    /// The 2D curve is expressed in the surface U/V plane over the full parameter range of the 3D curve, so that evaluating the surface at the 2D curve reproduces the 3D curve. The curve is expected to lie on the surface; the result for a curve off the surface is its nearest-point projection when one exists, and is not a validity check.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A curve or surface ID is invalid or inactive.
    /// - `CGL_GEOMETRY_INVALID`: The projection failed.
    pub fn curve2d_create_projected(
        &mut self,
        info: &crate::geom::Curve2dProjectedCreateInfo,
    ) -> crate::error::Result<crate::geom::Curve2dProjectedResult> {
        let info_raw = sys::cgl_curve2d_projected_create_info_t::from(*info);
        let mut out_result = sys::cgl_curve2d_projected_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_create_projected(self.0.raw.as_ptr(), &info_raw, &mut out_result)
        })?;
        Ok(crate::geom::Curve2dProjectedResult::from(out_result))
    }
    /// Creates a trimmed 2D curve representation.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Invalid interval.
    pub fn curve2d_create_trimmed(
        &mut self,
        info: &crate::geom::Curve2dTrimmedCreateInfo,
    ) -> crate::error::Result<crate::geom::Curve2dId> {
        let info_raw = sys::cgl_curve2d_trimmed_create_info_t::from(*info);
        let mut out_id = sys::cgl_curve2d_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_create_trimmed(self.0.raw.as_ptr(), &info_raw, &mut out_id)
        })?;
        Ok(crate::geom::Curve2dId(out_id))
    }
    /// Creates a new 2D curve representation that is the reversed copy of curve_id.
    ///
    /// The returned rep owns an independent curve whose parameterization runs in the opposite direction.
    pub fn curve2d_reverse(
        &mut self,
        curve_id: crate::geom::Curve2dId,
    ) -> crate::error::Result<crate::geom::Curve2dId> {
        let mut out_id = sys::cgl_curve2d_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_reverse(self.0.raw.as_ptr(), curve_id.0, &mut out_id)
        })?;
        Ok(crate::geom::Curve2dId(out_id))
    }
    /// Creates a new 2D curve representation by rotating curve_id about the origin.
    pub fn curve2d_rotated(
        &mut self,
        curve_id: crate::geom::Curve2dId,
        angle: f64,
    ) -> crate::error::Result<crate::geom::Curve2dId> {
        let mut out_id = sys::cgl_curve2d_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_rotated(self.0.raw.as_ptr(), curve_id.0, angle, &mut out_id)
        })?;
        Ok(crate::geom::Curve2dId(out_id))
    }
    /// Creates a new 2D curve representation by scaling curve_id about origin.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Factor is zero.
    pub fn curve2d_scaled(
        &mut self,
        curve_id: crate::geom::Curve2dId,
        origin: crate::geom::Point2,
        factor: f64,
    ) -> crate::error::Result<crate::geom::Curve2dId> {
        let mut out_id = sys::cgl_curve2d_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_scaled(
                self.0.raw.as_ptr(),
                curve_id.0,
                sys::cgl_point2_t::from(origin),
                factor,
                &mut out_id,
            )
        })?;
        Ok(crate::geom::Curve2dId(out_id))
    }
    /// Creates an independent transformed 2D curve in the same graph.
    ///
    /// Accepts translation, rotation, reflection and uniform nonzero scaling. The source curve is unchanged. The result's parameterization may differ from the source; the cgl_curve2d_eval_*_transformed calls keep the original curve's parameters.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Source ID is not active in this graph.
    /// - `CGL_GEOMETRY_INVALID`: Matrix is non-finite, singular, shear or nonuniform scaling.
    pub fn curve2d_transformed(
        &mut self,
        curve_id: crate::geom::Curve2dId,
        transform: crate::geom::Transform2,
    ) -> crate::error::Result<crate::geom::Curve2dId> {
        let mut out_id = sys::cgl_curve2d_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_transformed(
                self.0.raw.as_ptr(),
                curve_id.0,
                sys::cgl_transform2_t::from(transform),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::Curve2dId(out_id))
    }
    /// Creates a new 2D curve representation by translating curve_id.
    pub fn curve2d_translated(
        &mut self,
        curve_id: crate::geom::Curve2dId,
        delta: crate::geom::Vector2,
    ) -> crate::error::Result<crate::geom::Curve2dId> {
        let mut out_id = sys::cgl_curve2d_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_curve2d_translated(
                self.0.raw.as_ptr(),
                curve_id.0,
                sys::cgl_vector2_t::from(delta),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::Curve2dId(out_id))
    }
    /// Fits a B-spline surface to the given point grid within tolerance.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Approximation failed.
    pub fn surface_create_approximated(
        &mut self,
        info: &crate::geom::SurfaceApproximatedInfo,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_approximated(self.0.raw.as_ptr(), &info_low.raw, &mut out_id)
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a Bezier surface in the graph.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The definition does not describe a valid surface.
    pub fn surface_create_bezier(
        &mut self,
        info: &crate::geom::SurfaceBezierCreateInfo,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_bezier(self.0.raw.as_ptr(), &info_low.raw, &mut out_id)
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a B-spline surface in the graph.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The definition does not describe a valid surface.
    pub fn surface_create_bspline(
        &mut self,
        info: &crate::geom::SurfaceBsplineCreateInfo,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_bspline(self.0.raw.as_ptr(), &info_low.raw, &mut out_id)
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a conical surface in the graph.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: semi_angle is outside (0, pi/2).
    pub fn surface_create_cone(
        &mut self,
        cone: crate::geom::GeomConicalSurface,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_cone(
                self.0.raw.as_ptr(),
                sys::cgl_geom_conical_surface_t::from(cone),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a cylindrical surface in the graph.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Radius is not positive.
    pub fn surface_create_cylinder(
        &mut self,
        cylinder: crate::geom::GeomCylindricalSurface,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_cylinder(
                self.0.raw.as_ptr(),
                sys::cgl_geom_cylindrical_surface_t::from(cylinder),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a surface of linear extrusion in the graph.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Direction has zero length.
    pub fn surface_create_extrusion(
        &mut self,
        info: &crate::geom::SurfaceExtrusionCreateInfo,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let info_raw = sys::cgl_surface_extrusion_create_info_t::from(*info);
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_extrusion(self.0.raw.as_ptr(), &info_raw, &mut out_id)
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a B-spline surface from contiguous boundary curves.
    ///
    /// Fills the boundary curves with a surface. The input curves must form a compatible boundary loop or strip.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The boundary curves cannot be filled into a surface.
    pub fn surface_create_from_boundary_curves(
        &mut self,
        info: &crate::geom::SurfaceBoundaryCurvesCreateInfo,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_from_boundary_curves(
                self.0.raw.as_ptr(),
                &info_low.raw,
                &mut out_id,
            )
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a B-spline surface from an intersecting U/V curve grid.
    ///
    /// Builds a Gordon surface. The input curves must form a compatible network where each U-direction curve intersects each V-direction curve.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: A curve count exceeds the supported integer range.
    /// - `CGL_GEOMETRY_INVALID`: The curve network does not define a valid surface.
    pub fn surface_create_from_curve_grid(
        &mut self,
        info: &crate::geom::SurfaceCurveGridCreateInfo,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_from_curve_grid(self.0.raw.as_ptr(), &info_low.raw, &mut out_id)
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a B-spline surface from a row-major point grid.
    ///
    /// Works in approximation or interpolation mode.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The point grid does not define a valid surface.
    pub fn surface_create_from_point_grid(
        &mut self,
        info: &crate::geom::SurfacePointGridCreateInfo,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_from_point_grid(self.0.raw.as_ptr(), &info_low.raw, &mut out_id)
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a Gordon B-spline surface from a profile/guide curve network.
    ///
    /// Builds a Gordon surface. The input curves must form a compatible intersecting network. Exact construction is used; incompatible networks and rational products exceeding the maximum supported degree fail with CGL_GEOMETRY_INVALID.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: A curve count exceeds the supported integer range.
    /// - `CGL_GEOMETRY_INVALID`: The curve network does not define a valid surface.
    pub fn surface_create_gordon(
        &mut self,
        info: &crate::geom::SurfaceGordonCreateInfo,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_gordon(self.0.raw.as_ptr(), &info_low.raw, &mut out_id)
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a B-spline surface that interpolates (passes through) the given point grid with uniform parameters.
    ///
    /// When is_u_periodic is set, the surface is made periodic in U.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Interpolation failed.
    pub fn surface_create_interpolated(
        &mut self,
        info: &crate::geom::SurfaceInterpolatedInfo,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_interpolated(self.0.raw.as_ptr(), &info_low.raw, &mut out_id)
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates an offset surface in the graph.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Basis surface is invalid for offsetting.
    pub fn surface_create_offset(
        &mut self,
        info: &crate::geom::SurfaceOffsetCreateInfo,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let info_raw = sys::cgl_surface_offset_create_info_t::from(*info);
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_offset(self.0.raw.as_ptr(), &info_raw, &mut out_id)
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates the surface swept by a section along a path.
    ///
    /// Exact surfaces are produced when the geometry allows it: a circle (or any section) swept along a line gives a cylinder or extrusion, and a circle along a circle gives a torus. Otherwise a B-spline approximation is built within tolerance, and error reports the achieved deviation. U runs along the section and V along the path.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A curve ID is invalid or inactive.
    /// - `CGL_GEOMETRY_INVALID`: The pipe cannot be built from the data.
    pub fn surface_create_pipe(
        &mut self,
        info: &crate::geom::SurfacePipeCreateInfo,
    ) -> crate::error::Result<crate::geom::SurfacePipeResult> {
        let info_raw = sys::cgl_surface_pipe_create_info_t::from(*info);
        let mut out_result = sys::cgl_surface_pipe_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_pipe(self.0.raw.as_ptr(), &info_raw, &mut out_result)
        })?;
        Ok(crate::geom::SurfacePipeResult::from(out_result))
    }
    /// Creates a plane surface in the graph.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Plane has a zero-length or parallel placement axis.
    pub fn surface_create_plane(
        &mut self,
        plane: crate::geom::GeomPlane,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_plane(
                self.0.raw.as_ptr(),
                sys::cgl_geom_plane_t::from(plane),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a B-spline surface fitted to point and curve constraints.
    ///
    /// At least one constraint is required. The constraints must be sufficient to define a plate, otherwise the call fails. Curves use their complete finite domains. The result is a supporting surface; it does not include trimming topology.
    ///
    /// The result may be an approximation that exceeds the requested tolerances. Set require_reported_tolerances to reject results whose reported curve, approximation or criterion errors exceed the corresponding input tolerances. Reported estimates do not bound final point derivatives. G2 constraints select C2 B-spline approximation.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: Constraint counts exceed the supported integer range.
    /// - `CGL_NOT_FOUND`: An input geometry ID is absent or inactive.
    /// - `CGL_GEOMETRY_INVALID`: Construction failed or required tolerances were not met.
    pub fn surface_create_plate(
        &mut self,
        options: &crate::geom::SurfacePlateOptions,
    ) -> crate::error::Result<crate::geom::SurfacePlateResult> {
        let options_low = options.lower()?;
        let mut out_result = sys::cgl_surface_plate_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_plate(self.0.raw.as_ptr(), &options_low.raw, &mut out_result)
        })?;
        Ok(crate::geom::SurfacePlateResult::from(out_result))
    }
    /// Creates a rectangular-trimmed surface in the graph.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Basis surface or trim parameters are invalid.
    pub fn surface_create_rectangular_trimmed(
        &mut self,
        info: &crate::geom::SurfaceRectangularTrimmedCreateInfo,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let info_raw = sys::cgl_surface_rectangular_trimmed_create_info_t::from(*info);
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_rectangular_trimmed(self.0.raw.as_ptr(), &info_raw, &mut out_id)
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a surface of revolution in the graph.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The parameters do not define a valid surface.
    pub fn surface_create_revolution(
        &mut self,
        info: &crate::geom::SurfaceRevolutionCreateInfo,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let info_raw = sys::cgl_surface_revolution_create_info_t::from(*info);
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_revolution(self.0.raw.as_ptr(), &info_raw, &mut out_id)
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates the ruled surface between two 3D curves.
    ///
    /// The surface joins points of equal normalized parameter: U runs along the curves and V runs from the first curve (V = 0) to the second (V = 1). Two parallel lines of equal direction give a plane. The curves must be finite.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A curve ID is invalid or inactive.
    /// - `CGL_GEOMETRY_INVALID`: A curve is infinite or the surface cannot be built.
    pub fn surface_create_ruled(
        &mut self,
        curve_a: crate::geom::CurveId,
        curve_b: crate::geom::CurveId,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_ruled(self.0.raw.as_ptr(), curve_a.0, curve_b.0, &mut out_id)
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a spherical surface in the graph.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Radius is not positive.
    pub fn surface_create_sphere(
        &mut self,
        sphere: crate::geom::GeomSphericalSurface,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_sphere(
                self.0.raw.as_ptr(),
                sys::cgl_geom_spherical_surface_t::from(sphere),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a B-spline surface that passes through ordered section curves.
    ///
    /// U runs along the sections and V runs across them, from the first section to the last, linearly between neighboring sections. Sections are brought to a common B-spline form; they must all be finite and either all periodic or all open. Two sections give the same surface as cgl_surface_create_ruled.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: The curve count exceeds the supported integer range.
    /// - `CGL_NOT_FOUND`: A curve ID is invalid or inactive.
    /// - `CGL_GEOMETRY_INVALID`: The sections cannot be reconciled into one surface.
    pub fn surface_create_through_sections(
        &mut self,
        info: &crate::geom::SurfaceSectionsCreateInfo,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_through_sections(
                self.0.raw.as_ptr(),
                &info_low.raw,
                &mut out_id,
            )
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a toroidal surface in the graph.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Invalid radii.
    pub fn surface_create_torus(
        &mut self,
        torus: crate::geom::GeomToroidalSurface,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_create_torus(
                self.0.raw.as_ptr(),
                sys::cgl_geom_toroidal_surface_t::from(torus),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Intersects two surfaces and stores the intersection curves in the graph.
    ///
    /// With a buffer the call adds one 3D curve per intersection branch and writes their IDs in branch order; the same intersection is computed again, so concurrent graph changes between the two calls are not supported. Tangential contact, coincident surfaces and surfaces that do not meet yield count 0 with success. Each result is a bounded curve; a plane perpendicular to a cylinder axis yields a trimmed circle.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A surface ID is invalid or inactive.
    /// - `CGL_GEOMETRY_INVALID`: The intersection computation failed.
    pub fn surface_intersect_surface(
        &mut self,
        surface_a: crate::geom::SurfaceId,
        surface_b: crate::geom::SurfaceId,
        tolerance: f64,
    ) -> crate::error::Result<Vec<crate::geom::CurveId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_surface_intersect_surface(
                self.0.raw.as_ptr(),
                surface_a.0,
                surface_b.0,
                tolerance,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_curve_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_value.into_iter().map(crate::geom::CurveId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_surface_intersect_surface(
                self.0.raw.as_ptr(),
                surface_a.0,
                surface_b.0,
                tolerance,
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value.into_iter().map(crate::geom::CurveId).collect())
    }
    /// Creates a new surface that is the U-reversed copy of surface_id.
    pub fn surface_reverse(
        &mut self,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_reverse(self.0.raw.as_ptr(), surface_id.0, &mut out_id)
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a new surface by rotating surface_id.
    pub fn surface_rotated(
        &mut self,
        surface_id: crate::geom::SurfaceId,
        axis: crate::geom::Axis1Placement,
        angle: f64,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_rotated(
                self.0.raw.as_ptr(),
                surface_id.0,
                sys::cgl_axis1_placement_t::from(axis),
                angle,
                &mut out_id,
            )
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a new surface by scaling surface_id about origin.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Factor is zero.
    pub fn surface_scaled(
        &mut self,
        surface_id: crate::geom::SurfaceId,
        origin: crate::geom::Point3,
        factor: f64,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_scaled(
                self.0.raw.as_ptr(),
                surface_id.0,
                sys::cgl_point3_t::from(origin),
                factor,
                &mut out_id,
            )
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a new surface by applying a 3D transform to surface_id.
    pub fn surface_transformed(
        &mut self,
        surface_id: crate::geom::SurfaceId,
        transform: crate::geom::Transform3,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_transformed(
                self.0.raw.as_ptr(),
                surface_id.0,
                sys::cgl_transform3_t::from(transform),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
    /// Creates a new surface by translating surface_id.
    pub fn surface_translated(
        &mut self,
        surface_id: crate::geom::SurfaceId,
        delta: crate::geom::Vector3,
    ) -> crate::error::Result<crate::geom::SurfaceId> {
        let mut out_id = sys::cgl_surface_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_surface_translated(
                self.0.raw.as_ptr(),
                surface_id.0,
                sys::cgl_vector3_t::from(delta),
                &mut out_id,
            )
        })?;
        Ok(crate::geom::SurfaceId(out_id))
    }
}
