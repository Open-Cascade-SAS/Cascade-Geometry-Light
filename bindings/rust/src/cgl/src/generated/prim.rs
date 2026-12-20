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

/// Offset side for cgl_prim_make_brake_formed_tds.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PrimBrakeSide {
    /// Offset by +thickness (positive side of the bend-line plane).
    Left = 0,
    /// Offset by -thickness (opposite side of the bend-line plane).
    Right = 1,
}
impl From<PrimBrakeSide> for sys::cgl_prim_brake_side_t {
    fn from(value: PrimBrakeSide) -> Self {
        match value {
            PrimBrakeSide::Left => sys::cgl_prim_brake_side_t::CGL_PRIM_BRAKE_SIDE_LEFT,
            PrimBrakeSide::Right => sys::cgl_prim_brake_side_t::CGL_PRIM_BRAKE_SIDE_RIGHT,
        }
    }
}
impl From<sys::cgl_prim_brake_side_t> for PrimBrakeSide {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_prim_brake_side_t) -> Self {
        match value {
            sys::cgl_prim_brake_side_t::CGL_PRIM_BRAKE_SIDE_LEFT => PrimBrakeSide::Left,
            sys::cgl_prim_brake_side_t::CGL_PRIM_BRAKE_SIDE_RIGHT => PrimBrakeSide::Right,
            other => crate::buffers::unknown_enum("PrimBrakeSide", other as u32),
        }
    }
}

/// Cylindrical-hole termination mode for cgl_prim_make_cylindrical_hole_tds.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PrimCylindricalHoleKind {
    /// Cut all material intersected by the infinite cylinder.
    ThroughAll = 0,
    /// Cut between p_from and p_to along axis.
    BetweenParams = 1,
    /// Cut to the next encountered boundary along axis.
    ThruNext = 2,
    /// Cut all material after the axis origin.
    UntilEnd = 3,
    /// Cut a blind hole of length from the axis origin.
    Blind = 4,
}
impl From<PrimCylindricalHoleKind> for sys::cgl_prim_cylindrical_hole_kind_t {
    fn from(value: PrimCylindricalHoleKind) -> Self {
        match value {
            PrimCylindricalHoleKind::ThroughAll => {
                sys::cgl_prim_cylindrical_hole_kind_t::CGL_PRIM_CYLINDRICAL_HOLE_THROUGH_ALL
            }
            PrimCylindricalHoleKind::BetweenParams => {
                sys::cgl_prim_cylindrical_hole_kind_t::CGL_PRIM_CYLINDRICAL_HOLE_BETWEEN_PARAMS
            }
            PrimCylindricalHoleKind::ThruNext => {
                sys::cgl_prim_cylindrical_hole_kind_t::CGL_PRIM_CYLINDRICAL_HOLE_THRU_NEXT
            }
            PrimCylindricalHoleKind::UntilEnd => {
                sys::cgl_prim_cylindrical_hole_kind_t::CGL_PRIM_CYLINDRICAL_HOLE_UNTIL_END
            }
            PrimCylindricalHoleKind::Blind => {
                sys::cgl_prim_cylindrical_hole_kind_t::CGL_PRIM_CYLINDRICAL_HOLE_BLIND
            }
        }
    }
}
impl From<sys::cgl_prim_cylindrical_hole_kind_t> for PrimCylindricalHoleKind {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_prim_cylindrical_hole_kind_t) -> Self {
        match value {
            sys::cgl_prim_cylindrical_hole_kind_t::CGL_PRIM_CYLINDRICAL_HOLE_THROUGH_ALL => {
                PrimCylindricalHoleKind::ThroughAll
            }
            sys::cgl_prim_cylindrical_hole_kind_t::CGL_PRIM_CYLINDRICAL_HOLE_BETWEEN_PARAMS => {
                PrimCylindricalHoleKind::BetweenParams
            }
            sys::cgl_prim_cylindrical_hole_kind_t::CGL_PRIM_CYLINDRICAL_HOLE_THRU_NEXT => {
                PrimCylindricalHoleKind::ThruNext
            }
            sys::cgl_prim_cylindrical_hole_kind_t::CGL_PRIM_CYLINDRICAL_HOLE_UNTIL_END => {
                PrimCylindricalHoleKind::UntilEnd
            }
            sys::cgl_prim_cylindrical_hole_kind_t::CGL_PRIM_CYLINDRICAL_HOLE_BLIND => {
                PrimCylindricalHoleKind::Blind
            }
            other => crate::buffers::unknown_enum("PrimCylindricalHoleKind", other as u32),
        }
    }
}

/// Target side for cgl_prim_make_extrude_until_tds.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PrimExtrudeUntilSide {
    /// Extrude along direction to the target.
    Next = 0,
    /// Extrude along direction to the target.
    Last = 1,
    /// Extrude opposite direction to the target.
    Previous = 2,
    /// Extrude opposite direction to the target.
    First = 3,
}
impl From<PrimExtrudeUntilSide> for sys::cgl_prim_extrude_until_side_t {
    fn from(value: PrimExtrudeUntilSide) -> Self {
        match value {
            PrimExtrudeUntilSide::Next => {
                sys::cgl_prim_extrude_until_side_t::CGL_PRIM_EXTRUDE_UNTIL_NEXT
            }
            PrimExtrudeUntilSide::Last => {
                sys::cgl_prim_extrude_until_side_t::CGL_PRIM_EXTRUDE_UNTIL_LAST
            }
            PrimExtrudeUntilSide::Previous => {
                sys::cgl_prim_extrude_until_side_t::CGL_PRIM_EXTRUDE_UNTIL_PREVIOUS
            }
            PrimExtrudeUntilSide::First => {
                sys::cgl_prim_extrude_until_side_t::CGL_PRIM_EXTRUDE_UNTIL_FIRST
            }
        }
    }
}
impl From<sys::cgl_prim_extrude_until_side_t> for PrimExtrudeUntilSide {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_prim_extrude_until_side_t) -> Self {
        match value {
            sys::cgl_prim_extrude_until_side_t::CGL_PRIM_EXTRUDE_UNTIL_NEXT => {
                PrimExtrudeUntilSide::Next
            }
            sys::cgl_prim_extrude_until_side_t::CGL_PRIM_EXTRUDE_UNTIL_LAST => {
                PrimExtrudeUntilSide::Last
            }
            sys::cgl_prim_extrude_until_side_t::CGL_PRIM_EXTRUDE_UNTIL_PREVIOUS => {
                PrimExtrudeUntilSide::Previous
            }
            sys::cgl_prim_extrude_until_side_t::CGL_PRIM_EXTRUDE_UNTIL_FIRST => {
                PrimExtrudeUntilSide::First
            }
            other => crate::buffers::unknown_enum("PrimExtrudeUntilSide", other as u32),
        }
    }
}

/// Combine-mode for feature operations.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PrimFeatCombine {
    /// Produce a separate body - no Boolean against base_shape.
    Separate = 0,
    /// Subtract the produced material from base_shape.
    Cut = 1,
    /// Add the produced material to base_shape.
    Fuse = 2,
}
impl From<PrimFeatCombine> for sys::cgl_prim_feat_combine_t {
    fn from(value: PrimFeatCombine) -> Self {
        match value {
            PrimFeatCombine::Separate => sys::cgl_prim_feat_combine_t::CGL_PRIM_FEAT_SEPARATE,
            PrimFeatCombine::Cut => sys::cgl_prim_feat_combine_t::CGL_PRIM_FEAT_CUT,
            PrimFeatCombine::Fuse => sys::cgl_prim_feat_combine_t::CGL_PRIM_FEAT_FUSE,
        }
    }
}
impl From<sys::cgl_prim_feat_combine_t> for PrimFeatCombine {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_prim_feat_combine_t) -> Self {
        match value {
            sys::cgl_prim_feat_combine_t::CGL_PRIM_FEAT_SEPARATE => PrimFeatCombine::Separate,
            sys::cgl_prim_feat_combine_t::CGL_PRIM_FEAT_CUT => PrimFeatCombine::Cut,
            sys::cgl_prim_feat_combine_t::CGL_PRIM_FEAT_FUSE => PrimFeatCombine::Fuse,
            other => crate::buffers::unknown_enum("PrimFeatCombine", other as u32),
        }
    }
}

/// Offset construction mode.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PrimOffsetMode {
    /// Default. Single offset surface along all faces.
    Skin = 0,
    /// Offset swept as a pipe around the shape edges.
    Pipe = 1,
    /// Offset on both sides (free-form surface only).
    RectoVerso = 2,
}
impl From<PrimOffsetMode> for sys::cgl_prim_offset_mode_t {
    fn from(value: PrimOffsetMode) -> Self {
        match value {
            PrimOffsetMode::Skin => sys::cgl_prim_offset_mode_t::CGL_PRIM_OFFSET_MODE_SKIN,
            PrimOffsetMode::Pipe => sys::cgl_prim_offset_mode_t::CGL_PRIM_OFFSET_MODE_PIPE,
            PrimOffsetMode::RectoVerso => {
                sys::cgl_prim_offset_mode_t::CGL_PRIM_OFFSET_MODE_RECTO_VERSO
            }
        }
    }
}
impl From<sys::cgl_prim_offset_mode_t> for PrimOffsetMode {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_prim_offset_mode_t) -> Self {
        match value {
            sys::cgl_prim_offset_mode_t::CGL_PRIM_OFFSET_MODE_SKIN => PrimOffsetMode::Skin,
            sys::cgl_prim_offset_mode_t::CGL_PRIM_OFFSET_MODE_PIPE => PrimOffsetMode::Pipe,
            sys::cgl_prim_offset_mode_t::CGL_PRIM_OFFSET_MODE_RECTO_VERSO => {
                PrimOffsetMode::RectoVerso
            }
            other => crate::buffers::unknown_enum("PrimOffsetMode", other as u32),
        }
    }
}

/// Trihedron rule for cgl_prim_pipe_shell_info_t::mode.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PrimPipeMode {
    /// Default. Frenet trihedron with C0 correction.
    CorrectedFrenet = 0,
    /// Raw Frenet trihedron (no correction).
    Frenet = 1,
    /// Discrete trihedron; suited to non-smooth spines.
    Discrete = 2,
    /// Fixed local frame given by cgl_prim_pipe_shell_info_t::mode_axis.
    ConstantAxis = 3,
    /// Fixed binormal direction given by cgl_prim_pipe_shell_info_t::mode_binormal.
    ConstantBinormal = 4,
}
impl From<PrimPipeMode> for sys::cgl_prim_pipe_mode_t {
    fn from(value: PrimPipeMode) -> Self {
        match value {
            PrimPipeMode::CorrectedFrenet => {
                sys::cgl_prim_pipe_mode_t::CGL_PRIM_PIPE_MODE_CORRECTED_FRENET
            }
            PrimPipeMode::Frenet => sys::cgl_prim_pipe_mode_t::CGL_PRIM_PIPE_MODE_FRENET,
            PrimPipeMode::Discrete => sys::cgl_prim_pipe_mode_t::CGL_PRIM_PIPE_MODE_DISCRETE,
            PrimPipeMode::ConstantAxis => {
                sys::cgl_prim_pipe_mode_t::CGL_PRIM_PIPE_MODE_CONSTANT_AXIS
            }
            PrimPipeMode::ConstantBinormal => {
                sys::cgl_prim_pipe_mode_t::CGL_PRIM_PIPE_MODE_CONSTANT_BINORMAL
            }
        }
    }
}
impl From<sys::cgl_prim_pipe_mode_t> for PrimPipeMode {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_prim_pipe_mode_t) -> Self {
        match value {
            sys::cgl_prim_pipe_mode_t::CGL_PRIM_PIPE_MODE_CORRECTED_FRENET => {
                PrimPipeMode::CorrectedFrenet
            }
            sys::cgl_prim_pipe_mode_t::CGL_PRIM_PIPE_MODE_FRENET => PrimPipeMode::Frenet,
            sys::cgl_prim_pipe_mode_t::CGL_PRIM_PIPE_MODE_DISCRETE => PrimPipeMode::Discrete,
            sys::cgl_prim_pipe_mode_t::CGL_PRIM_PIPE_MODE_CONSTANT_AXIS => {
                PrimPipeMode::ConstantAxis
            }
            sys::cgl_prim_pipe_mode_t::CGL_PRIM_PIPE_MODE_CONSTANT_BINORMAL => {
                PrimPipeMode::ConstantBinormal
            }
            other => crate::buffers::unknown_enum("PrimPipeMode", other as u32),
        }
    }
}

/// Corner-transition mode for cgl_prim_make_pipe_shell_tds.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PrimPipeTransition {
    /// Default. Transform the profile across the corner.
    Modified = 0,
    /// Insert a sharp corner.
    RightCorner = 1,
    /// Insert a rounded corner.
    RoundCorner = 2,
}
impl From<PrimPipeTransition> for sys::cgl_prim_pipe_transition_t {
    fn from(value: PrimPipeTransition) -> Self {
        match value {
            PrimPipeTransition::Modified => {
                sys::cgl_prim_pipe_transition_t::CGL_PRIM_PIPE_TRANSITION_MODIFIED
            }
            PrimPipeTransition::RightCorner => {
                sys::cgl_prim_pipe_transition_t::CGL_PRIM_PIPE_TRANSITION_RIGHT_CORNER
            }
            PrimPipeTransition::RoundCorner => {
                sys::cgl_prim_pipe_transition_t::CGL_PRIM_PIPE_TRANSITION_ROUND_CORNER
            }
        }
    }
}
impl From<sys::cgl_prim_pipe_transition_t> for PrimPipeTransition {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_prim_pipe_transition_t) -> Self {
        match value {
            sys::cgl_prim_pipe_transition_t::CGL_PRIM_PIPE_TRANSITION_MODIFIED => {
                PrimPipeTransition::Modified
            }
            sys::cgl_prim_pipe_transition_t::CGL_PRIM_PIPE_TRANSITION_RIGHT_CORNER => {
                PrimPipeTransition::RightCorner
            }
            sys::cgl_prim_pipe_transition_t::CGL_PRIM_PIPE_TRANSITION_ROUND_CORNER => {
                PrimPipeTransition::RoundCorner
            }
            other => crate::buffers::unknown_enum("PrimPipeTransition", other as u32),
        }
    }
}

/// Until-mode for cgl_prim_make_feat_prism_tds.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PrimUntilKind {
    /// Extrude a fixed length along direction.
    Length = 0,
    /// Extrude until the result meets until_shape.
    Shape = 1,
    /// Extrude through all of base_shape.
    ThruAll = 2,
    /// Extrude until until_shape, capped at length.
    Height = 3,
}
impl From<PrimUntilKind> for sys::cgl_prim_until_kind_t {
    fn from(value: PrimUntilKind) -> Self {
        match value {
            PrimUntilKind::Length => sys::cgl_prim_until_kind_t::CGL_PRIM_UNTIL_LENGTH,
            PrimUntilKind::Shape => sys::cgl_prim_until_kind_t::CGL_PRIM_UNTIL_SHAPE,
            PrimUntilKind::ThruAll => sys::cgl_prim_until_kind_t::CGL_PRIM_UNTIL_THRU_ALL,
            PrimUntilKind::Height => sys::cgl_prim_until_kind_t::CGL_PRIM_UNTIL_HEIGHT,
        }
    }
}
impl From<sys::cgl_prim_until_kind_t> for PrimUntilKind {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_prim_until_kind_t) -> Self {
        match value {
            sys::cgl_prim_until_kind_t::CGL_PRIM_UNTIL_LENGTH => PrimUntilKind::Length,
            sys::cgl_prim_until_kind_t::CGL_PRIM_UNTIL_SHAPE => PrimUntilKind::Shape,
            sys::cgl_prim_until_kind_t::CGL_PRIM_UNTIL_THRU_ALL => PrimUntilKind::ThruAll,
            sys::cgl_prim_until_kind_t::CGL_PRIM_UNTIL_HEIGHT => PrimUntilKind::Height,
            other => crate::buffers::unknown_enum("PrimUntilKind", other as u32),
        }
    }
}

/// Info for cgl_prim_make_arc_3pt.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimArc3ptInfo {
    /// Start of the arc.
    pub start: crate::geom::Point3,
    /// Intermediate point on the arc.
    pub via: crate::geom::Point3,
    /// End of the arc.
    pub end: crate::geom::Point3,
}
impl From<sys::cgl_prim_arc_3pt_info_t> for PrimArc3ptInfo {
    fn from(raw: sys::cgl_prim_arc_3pt_info_t) -> Self {
        Self {
            start: crate::geom::Point3::from(raw.start),
            via: crate::geom::Point3::from(raw.via),
            end: crate::geom::Point3::from(raw.end),
        }
    }
}
impl From<PrimArc3ptInfo> for sys::cgl_prim_arc_3pt_info_t {
    fn from(value: PrimArc3ptInfo) -> Self {
        let mut raw = sys::cgl_prim_arc_3pt_info_t::default();
        raw.start = sys::cgl_point3_t::from(value.start);
        raw.via = sys::cgl_point3_t::from(value.via);
        raw.end = sys::cgl_point3_t::from(value.end);
        raw
    }
}
impl Default for PrimArc3ptInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_arc_3pt_info_t::default();
        Self {
            start: crate::geom::Point3::from(d.start),
            via: crate::geom::Point3::from(d.via),
            end: crate::geom::Point3::from(d.end),
        }
    }
}

/// Info for cgl_prim_make_arc_center.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimArcCenterInfo {
    /// Frame: origin, normal Z, X reference; default origin, +Z, +X.
    pub placement: crate::geom::Axis2Placement,
    /// Length in model units; strictly positive.
    pub radius: f64,
    /// Sweep start in radians, measured from placement X in the placement XY plane.
    pub start_angle: f64,
    /// Sweep end in radians; > start_angle.
    pub end_angle: f64,
}
impl From<sys::cgl_prim_arc_center_info_t> for PrimArcCenterInfo {
    fn from(raw: sys::cgl_prim_arc_center_info_t) -> Self {
        Self {
            placement: crate::geom::Axis2Placement::from(raw.placement),
            radius: raw.radius,
            start_angle: raw.start_angle,
            end_angle: raw.end_angle,
        }
    }
}
impl From<PrimArcCenterInfo> for sys::cgl_prim_arc_center_info_t {
    fn from(value: PrimArcCenterInfo) -> Self {
        let mut raw = sys::cgl_prim_arc_center_info_t::default();
        raw.placement = sys::cgl_axis2_placement_t::from(value.placement);
        raw.radius = value.radius;
        raw.start_angle = value.start_angle;
        raw.end_angle = value.end_angle;
        raw
    }
}
impl Default for PrimArcCenterInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_arc_center_info_t::default();
        Self {
            placement: crate::geom::Axis2Placement::from(d.placement),
            radius: d.radius,
            start_angle: d.start_angle,
            end_angle: d.end_angle,
        }
    }
}

/// Info for cgl_prim_make_box_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimBoxInfo {
    /// Local frame; defaults to XOY.
    pub placement: crate::geom::Axis2Placement,
    /// Edge length along the frame X axis, in model units.
    pub dx: f64,
    /// Edge length along the frame Y axis, in model units.
    pub dy: f64,
    /// Edge length along the frame Z axis, in model units.
    pub dz: f64,
}
impl From<sys::cgl_prim_box_info_t> for PrimBoxInfo {
    fn from(raw: sys::cgl_prim_box_info_t) -> Self {
        Self {
            placement: crate::geom::Axis2Placement::from(raw.placement),
            dx: raw.dx,
            dy: raw.dy,
            dz: raw.dz,
        }
    }
}
impl From<PrimBoxInfo> for sys::cgl_prim_box_info_t {
    fn from(value: PrimBoxInfo) -> Self {
        let mut raw = sys::cgl_prim_box_info_t::default();
        raw.placement = sys::cgl_axis2_placement_t::from(value.placement);
        raw.dx = value.dx;
        raw.dy = value.dy;
        raw.dz = value.dz;
        raw
    }
}
impl Default for PrimBoxInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_box_info_t::default();
        Self {
            placement: crate::geom::Axis2Placement::from(d.placement),
            dx: d.dx,
            dy: d.dy,
            dz: d.dz,
        }
    }
}

/// Configuration for cgl_prim_make_brake_formed_tds.
#[derive(Debug)]
pub struct PrimBrakeFormedOptions {
    /// Edge or Wire bend line.
    pub line: crate::core::NodeId,
    /// Sheet thickness in model units; positive. Default 1.0.
    pub thickness: f64,
    /// Widths in model units; length 1 or the vertex count of line.
    pub station_widths: Vec<f64>,
    /// Offset side; default LEFT.
    pub side: crate::prim::PrimBrakeSide,
    /// Offset corner join style; default ARC.
    pub join: crate::topo::TopoWireOffset2dJoin,
    /// When true, approximate the offset contours.
    pub approximate: bool,
    /// Positive loft tolerance in model units; default 1e-6.
    pub tolerance: f64,
}
impl Default for PrimBrakeFormedOptions {
    fn default() -> Self {
        let d = sys::cgl_prim_brake_formed_options_t::default();
        Self {
            line: crate::core::NodeId(d.line),
            thickness: d.thickness,
            station_widths: Vec::new(),
            side: crate::prim::PrimBrakeSide::from(d.side),
            join: crate::topo::TopoWireOffset2dJoin::from(d.join),
            approximate: d.approximate != 0,
            tolerance: d.tolerance,
        }
    }
}
impl PrimBrakeFormedOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_prim_brake_formed_options_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_prim_brake_formed_options_t::default();
        raw.line = self.line.0;
        raw.thickness = self.thickness;
        raw.side = sys::cgl_prim_brake_side_t::from(self.side);
        raw.join = sys::cgl_topo_wire_offset_2d_join_t::from(self.join);
        raw.approximate = i32::from(self.approximate);
        raw.tolerance = self.tolerance;
        let count = crate::buffers::count_of("station_widths", self.station_widths.len(), 1, 0)?;
        raw.station_width_count = count;
        raw.station_widths = crate::buffers::slice_ptr(&self.station_widths).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Info for cgl_prim_make_circle.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimCircleInfo {
    /// Frame: origin, normal Z, X reference; default origin, +Z, +X.
    pub placement: crate::geom::Axis2Placement,
    /// Length in model units; strictly positive.
    pub radius: f64,
}
impl From<sys::cgl_prim_circle_info_t> for PrimCircleInfo {
    fn from(raw: sys::cgl_prim_circle_info_t) -> Self {
        Self {
            placement: crate::geom::Axis2Placement::from(raw.placement),
            radius: raw.radius,
        }
    }
}
impl From<PrimCircleInfo> for sys::cgl_prim_circle_info_t {
    fn from(value: PrimCircleInfo) -> Self {
        let mut raw = sys::cgl_prim_circle_info_t::default();
        raw.placement = sys::cgl_axis2_placement_t::from(value.placement);
        raw.radius = value.radius;
        raw
    }
}
impl Default for PrimCircleInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_circle_info_t::default();
        Self {
            placement: crate::geom::Axis2Placement::from(d.placement),
            radius: d.radius,
        }
    }
}

/// Info for cgl_prim_make_cone_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimConeInfo {
    /// Local frame; axis = Z.
    pub placement: crate::geom::Axis2Placement,
    /// Base radius (at z = 0) in model units; non-negative.
    pub base_radius: f64,
    /// Top radius (at z = height) in model units; non-negative.
    pub top_radius: f64,
    /// Height along Z in model units; strictly positive.
    pub height: f64,
    /// Sweep angle in radians; default 2*pi.
    pub angle: f64,
}
impl From<sys::cgl_prim_cone_info_t> for PrimConeInfo {
    fn from(raw: sys::cgl_prim_cone_info_t) -> Self {
        Self {
            placement: crate::geom::Axis2Placement::from(raw.placement),
            base_radius: raw.base_radius,
            top_radius: raw.top_radius,
            height: raw.height,
            angle: raw.angle,
        }
    }
}
impl From<PrimConeInfo> for sys::cgl_prim_cone_info_t {
    fn from(value: PrimConeInfo) -> Self {
        let mut raw = sys::cgl_prim_cone_info_t::default();
        raw.placement = sys::cgl_axis2_placement_t::from(value.placement);
        raw.base_radius = value.base_radius;
        raw.top_radius = value.top_radius;
        raw.height = value.height;
        raw.angle = value.angle;
        raw
    }
}
impl Default for PrimConeInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_cone_info_t::default();
        Self {
            placement: crate::geom::Axis2Placement::from(d.placement),
            base_radius: d.base_radius,
            top_radius: d.top_radius,
            height: d.height,
            angle: d.angle,
        }
    }
}

/// Info for cgl_prim_make_constrained_edge_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimConstrainedEdgeInfo {
    /// Graph-local standalone 2D curve ID.
    pub curve: crate::geom::Curve2dId,
    /// Sketch plane frame; defaults to global XOY.
    pub placement: crate::geom::Axis2Placement,
    /// When true use first_parameter / last_parameter.
    pub use_parameter_range: bool,
    /// First curve parameter when use_parameter_range is 1.
    pub first_parameter: f64,
    /// Last curve parameter when use_parameter_range is 1.
    pub last_parameter: f64,
}
impl From<sys::cgl_prim_constrained_edge_info_t> for PrimConstrainedEdgeInfo {
    fn from(raw: sys::cgl_prim_constrained_edge_info_t) -> Self {
        Self {
            curve: crate::geom::Curve2dId(raw.curve),
            placement: crate::geom::Axis2Placement::from(raw.placement),
            use_parameter_range: raw.use_parameter_range != 0,
            first_parameter: raw.first_parameter,
            last_parameter: raw.last_parameter,
        }
    }
}
impl From<PrimConstrainedEdgeInfo> for sys::cgl_prim_constrained_edge_info_t {
    fn from(value: PrimConstrainedEdgeInfo) -> Self {
        let mut raw = sys::cgl_prim_constrained_edge_info_t::default();
        raw.curve = value.curve.0;
        raw.placement = sys::cgl_axis2_placement_t::from(value.placement);
        raw.use_parameter_range = i32::from(value.use_parameter_range);
        raw.first_parameter = value.first_parameter;
        raw.last_parameter = value.last_parameter;
        raw
    }
}
impl Default for PrimConstrainedEdgeInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_constrained_edge_info_t::default();
        Self {
            curve: crate::geom::Curve2dId(d.curve),
            placement: crate::geom::Axis2Placement::from(d.placement),
            use_parameter_range: d.use_parameter_range != 0,
            first_parameter: d.first_parameter,
            last_parameter: d.last_parameter,
        }
    }
}

/// Info for cgl_prim_make_cylinder_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimCylinderInfo {
    /// Local frame; axis = Z.
    pub placement: crate::geom::Axis2Placement,
    /// Radius in model units; strictly positive.
    pub radius: f64,
    /// Height along Z in model units; strictly positive.
    pub height: f64,
    /// Sweep angle in radians; default 2*pi.
    pub angle: f64,
}
impl From<sys::cgl_prim_cylinder_info_t> for PrimCylinderInfo {
    fn from(raw: sys::cgl_prim_cylinder_info_t) -> Self {
        Self {
            placement: crate::geom::Axis2Placement::from(raw.placement),
            radius: raw.radius,
            height: raw.height,
            angle: raw.angle,
        }
    }
}
impl From<PrimCylinderInfo> for sys::cgl_prim_cylinder_info_t {
    fn from(value: PrimCylinderInfo) -> Self {
        let mut raw = sys::cgl_prim_cylinder_info_t::default();
        raw.placement = sys::cgl_axis2_placement_t::from(value.placement);
        raw.radius = value.radius;
        raw.height = value.height;
        raw.angle = value.angle;
        raw
    }
}
impl Default for PrimCylinderInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_cylinder_info_t::default();
        Self {
            placement: crate::geom::Axis2Placement::from(d.placement),
            radius: d.radius,
            height: d.height,
            angle: d.angle,
        }
    }
}

/// Info for cgl_prim_make_cylindrical_hole_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimCylindricalHoleInfo {
    /// Existing Solid / Shell / Shape to cut.
    pub base_shape: crate::core::NodeId,
    /// Hole axis; direction must be non-zero.
    pub axis: crate::geom::Axis1Placement,
    /// Hole radius in model units; strictly positive.
    pub radius: f64,
    /// Hole extent mode.
    pub kind: crate::prim::PrimCylindricalHoleKind,
    /// Start parameter for BETWEEN_PARAMS mode.
    pub p_from: f64,
    /// End parameter for BETWEEN_PARAMS mode; must be greater than p_from.
    pub p_to: f64,
    /// Positive depth in model units for BLIND mode.
    pub length: f64,
    /// When true, validate the result after cutting.
    pub with_control: bool,
}
impl From<sys::cgl_prim_cylindrical_hole_info_t> for PrimCylindricalHoleInfo {
    fn from(raw: sys::cgl_prim_cylindrical_hole_info_t) -> Self {
        Self {
            base_shape: crate::core::NodeId(raw.base_shape),
            axis: crate::geom::Axis1Placement::from(raw.axis),
            radius: raw.radius,
            kind: crate::prim::PrimCylindricalHoleKind::from(raw.kind),
            p_from: raw.p_from,
            p_to: raw.p_to,
            length: raw.length,
            with_control: raw.with_control != 0,
        }
    }
}
impl From<PrimCylindricalHoleInfo> for sys::cgl_prim_cylindrical_hole_info_t {
    fn from(value: PrimCylindricalHoleInfo) -> Self {
        let mut raw = sys::cgl_prim_cylindrical_hole_info_t::default();
        raw.base_shape = value.base_shape.0;
        raw.axis = sys::cgl_axis1_placement_t::from(value.axis);
        raw.radius = value.radius;
        raw.kind = sys::cgl_prim_cylindrical_hole_kind_t::from(value.kind);
        raw.p_from = value.p_from;
        raw.p_to = value.p_to;
        raw.length = value.length;
        raw.with_control = i32::from(value.with_control);
        raw
    }
}
impl Default for PrimCylindricalHoleInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_cylindrical_hole_info_t::default();
        Self {
            base_shape: crate::core::NodeId(d.base_shape),
            axis: crate::geom::Axis1Placement::from(d.axis),
            radius: d.radius,
            kind: crate::prim::PrimCylindricalHoleKind::from(d.kind),
            p_from: d.p_from,
            p_to: d.p_to,
            length: d.length,
            with_control: d.with_control != 0,
        }
    }
}

/// Info for cgl_prim_make_disk_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimDiskInfo {
    /// Frame: origin, normal Z, X reference; default origin, +Z, +X.
    pub placement: crate::geom::Axis2Placement,
    /// Length in model units; strictly positive.
    pub radius: f64,
}
impl From<sys::cgl_prim_disk_info_t> for PrimDiskInfo {
    fn from(raw: sys::cgl_prim_disk_info_t) -> Self {
        Self {
            placement: crate::geom::Axis2Placement::from(raw.placement),
            radius: raw.radius,
        }
    }
}
impl From<PrimDiskInfo> for sys::cgl_prim_disk_info_t {
    fn from(value: PrimDiskInfo) -> Self {
        let mut raw = sys::cgl_prim_disk_info_t::default();
        raw.placement = sys::cgl_axis2_placement_t::from(value.placement);
        raw.radius = value.radius;
        raw
    }
}
impl Default for PrimDiskInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_disk_info_t::default();
        Self {
            placement: crate::geom::Axis2Placement::from(d.placement),
            radius: d.radius,
        }
    }
}

/// Info for cgl_prim_make_draft_prism_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimDraftPrismInfo {
    /// Face to taper/extrude.
    pub profile: crate::core::NodeId,
    /// Positive prism height in model units. Default 1.0.
    pub height: f64,
    /// Draft angle in radians. Default 0.0.
    pub taper_angle: f64,
}
impl From<sys::cgl_prim_draft_prism_info_t> for PrimDraftPrismInfo {
    fn from(raw: sys::cgl_prim_draft_prism_info_t) -> Self {
        Self {
            profile: crate::core::NodeId(raw.profile),
            height: raw.height,
            taper_angle: raw.taper_angle,
        }
    }
}
impl From<PrimDraftPrismInfo> for sys::cgl_prim_draft_prism_info_t {
    fn from(value: PrimDraftPrismInfo) -> Self {
        let mut raw = sys::cgl_prim_draft_prism_info_t::default();
        raw.profile = value.profile.0;
        raw.height = value.height;
        raw.taper_angle = value.taper_angle;
        raw
    }
}
impl Default for PrimDraftPrismInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_draft_prism_info_t::default();
        Self {
            profile: crate::core::NodeId(d.profile),
            height: d.height,
            taper_angle: d.taper_angle,
        }
    }
}

/// Info for cgl_prim_make_ellipse.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimEllipseInfo {
    /// Frame: origin, normal Z, X reference; default origin, +Z, +X.
    pub placement: crate::geom::Axis2Placement,
    /// Semi-major axis in model units (along placement X); >= minor > 0.
    pub major: f64,
    /// Semi-minor axis in model units (along placement Y); strictly positive.
    pub minor: f64,
}
impl From<sys::cgl_prim_ellipse_info_t> for PrimEllipseInfo {
    fn from(raw: sys::cgl_prim_ellipse_info_t) -> Self {
        Self {
            placement: crate::geom::Axis2Placement::from(raw.placement),
            major: raw.major,
            minor: raw.minor,
        }
    }
}
impl From<PrimEllipseInfo> for sys::cgl_prim_ellipse_info_t {
    fn from(value: PrimEllipseInfo) -> Self {
        let mut raw = sys::cgl_prim_ellipse_info_t::default();
        raw.placement = sys::cgl_axis2_placement_t::from(value.placement);
        raw.major = value.major;
        raw.minor = value.minor;
        raw
    }
}
impl Default for PrimEllipseInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_ellipse_info_t::default();
        Self {
            placement: crate::geom::Axis2Placement::from(d.placement),
            major: d.major,
            minor: d.minor,
        }
    }
}

/// Info for cgl_prim_make_extrude_until_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimExtrudeUntilInfo {
    /// Existing Solid / Shell the feature is built on.
    pub base_shape: crate::core::NodeId,
    /// Face / Wire to extrude.
    pub profile: crate::core::NodeId,
    /// Face of base_shape hosting profile.
    pub sketch_face: crate::core::NodeId,
    /// Shape that terminates the extrusion.
    pub target_shape: crate::core::NodeId,
    /// Reference extrusion direction.
    pub direction: crate::geom::Direction3,
    /// FIRST / PREVIOUS / NEXT / LAST side selector.
    pub side: crate::prim::PrimExtrudeUntilSide,
    /// Cut / Fuse / Separate. Default FUSE.
    pub combine: crate::prim::PrimFeatCombine,
    /// When true, allow the operation to modify base topology. Default true.
    pub modify: bool,
    /// 0 means unbounded target mode.
    pub limit: f64,
}
impl From<sys::cgl_prim_extrude_until_info_t> for PrimExtrudeUntilInfo {
    fn from(raw: sys::cgl_prim_extrude_until_info_t) -> Self {
        Self {
            base_shape: crate::core::NodeId(raw.base_shape),
            profile: crate::core::NodeId(raw.profile),
            sketch_face: crate::core::NodeId(raw.sketch_face),
            target_shape: crate::core::NodeId(raw.target_shape),
            direction: crate::geom::Direction3::from(raw.direction),
            side: crate::prim::PrimExtrudeUntilSide::from(raw.side),
            combine: crate::prim::PrimFeatCombine::from(raw.combine),
            modify: raw.modify != 0,
            limit: raw.limit,
        }
    }
}
impl From<PrimExtrudeUntilInfo> for sys::cgl_prim_extrude_until_info_t {
    fn from(value: PrimExtrudeUntilInfo) -> Self {
        let mut raw = sys::cgl_prim_extrude_until_info_t::default();
        raw.base_shape = value.base_shape.0;
        raw.profile = value.profile.0;
        raw.sketch_face = value.sketch_face.0;
        raw.target_shape = value.target_shape.0;
        raw.direction = sys::cgl_direction3_t::from(value.direction);
        raw.side = sys::cgl_prim_extrude_until_side_t::from(value.side);
        raw.combine = sys::cgl_prim_feat_combine_t::from(value.combine);
        raw.modify = i32::from(value.modify);
        raw.limit = value.limit;
        raw
    }
}
impl Default for PrimExtrudeUntilInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_extrude_until_info_t::default();
        Self {
            base_shape: crate::core::NodeId(d.base_shape),
            profile: crate::core::NodeId(d.profile),
            sketch_face: crate::core::NodeId(d.sketch_face),
            target_shape: crate::core::NodeId(d.target_shape),
            direction: crate::geom::Direction3::from(d.direction),
            side: crate::prim::PrimExtrudeUntilSide::from(d.side),
            combine: crate::prim::PrimFeatCombine::from(d.combine),
            modify: d.modify != 0,
            limit: d.limit,
        }
    }
}

/// Configuration for cgl_prim_make_face_from_surface_tds.
#[derive(Debug)]
pub struct PrimFaceFromSurfaceOptions {
    /// Graph-local standalone surface ID. Required.
    pub surface_id: crate::geom::SurfaceId,
    /// Optional outer Wire, or invalid for natural bounds.
    pub outer_wire: crate::core::NodeId,
    /// Optional inner Wire array.
    pub inner_wires: Option<Vec<crate::core::NodeId>>,
    /// Natural-bound degenerate-edge tolerance. Ignored with an outer wire. Default 1e-6.
    pub tolerance: f64,
}
impl Default for PrimFaceFromSurfaceOptions {
    fn default() -> Self {
        let d = sys::cgl_prim_face_from_surface_options_t::default();
        Self {
            surface_id: crate::geom::SurfaceId(d.surface_id),
            outer_wire: crate::core::NodeId(d.outer_wire),
            inner_wires: None,
            tolerance: d.tolerance,
        }
    }
}
impl PrimFaceFromSurfaceOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_prim_face_from_surface_options_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_prim_face_from_surface_options_t::default();
        raw.surface_id = self.surface_id.0;
        raw.outer_wire = self.outer_wire.0;
        raw.tolerance = self.tolerance;
        let count = crate::buffers::count_of(
            "inner_wires",
            self.inner_wires.as_ref().map_or(0, |v| v.len()),
            1,
            0,
        )?;
        raw.inner_wire_count = count;
        raw.inner_wires = match self.inner_wires.as_deref() {
            Some(v) => crate::buffers::slice_ptr(v).cast(),
            None => ptr::null(),
        };
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Info for cgl_prim_make_feat_draft_prism_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimFeatDraftPrismInfo {
    /// Existing Solid / Shell the feature is built on.
    pub base_shape: crate::core::NodeId,
    /// Face of base_shape to taper/extrude.
    pub profile_face: crate::core::NodeId,
    /// Face of base_shape hosting the sketch.
    pub sketch_face: crate::core::NodeId,
    /// Draft angle in radians.
    pub taper_angle: f64,
    /// Cut / Fuse / Separate. Default FUSE.
    pub combine: crate::prim::PrimFeatCombine,
    /// When true, allow the operation to modify base topology. Default true.
    pub modify: bool,
    /// Termination rule. Default LENGTH.
    pub until_kind: crate::prim::PrimUntilKind,
    /// Required for SHAPE and HEIGHT modes.
    pub until_shape: crate::core::NodeId,
    /// Length in model units; required for LENGTH and HEIGHT modes.
    pub length: f64,
}
impl From<sys::cgl_prim_feat_draft_prism_info_t> for PrimFeatDraftPrismInfo {
    fn from(raw: sys::cgl_prim_feat_draft_prism_info_t) -> Self {
        Self {
            base_shape: crate::core::NodeId(raw.base_shape),
            profile_face: crate::core::NodeId(raw.profile_face),
            sketch_face: crate::core::NodeId(raw.sketch_face),
            taper_angle: raw.taper_angle,
            combine: crate::prim::PrimFeatCombine::from(raw.combine),
            modify: raw.modify != 0,
            until_kind: crate::prim::PrimUntilKind::from(raw.until_kind),
            until_shape: crate::core::NodeId(raw.until_shape),
            length: raw.length,
        }
    }
}
impl From<PrimFeatDraftPrismInfo> for sys::cgl_prim_feat_draft_prism_info_t {
    fn from(value: PrimFeatDraftPrismInfo) -> Self {
        let mut raw = sys::cgl_prim_feat_draft_prism_info_t::default();
        raw.base_shape = value.base_shape.0;
        raw.profile_face = value.profile_face.0;
        raw.sketch_face = value.sketch_face.0;
        raw.taper_angle = value.taper_angle;
        raw.combine = sys::cgl_prim_feat_combine_t::from(value.combine);
        raw.modify = i32::from(value.modify);
        raw.until_kind = sys::cgl_prim_until_kind_t::from(value.until_kind);
        raw.until_shape = value.until_shape.0;
        raw.length = value.length;
        raw
    }
}
impl Default for PrimFeatDraftPrismInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_feat_draft_prism_info_t::default();
        Self {
            base_shape: crate::core::NodeId(d.base_shape),
            profile_face: crate::core::NodeId(d.profile_face),
            sketch_face: crate::core::NodeId(d.sketch_face),
            taper_angle: d.taper_angle,
            combine: crate::prim::PrimFeatCombine::from(d.combine),
            modify: d.modify != 0,
            until_kind: crate::prim::PrimUntilKind::from(d.until_kind),
            until_shape: crate::core::NodeId(d.until_shape),
            length: d.length,
        }
    }
}

/// Info for cgl_prim_make_feat_prism_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimFeatPrismInfo {
    /// Existing Solid / Shell the feature is built on.
    pub base_shape: crate::core::NodeId,
    /// Face / Wire to extrude.
    pub profile: crate::core::NodeId,
    /// Face of base_shape hosting profile. Required.
    pub sketch_face: crate::core::NodeId,
    /// Extrusion direction. Default +Z.
    pub direction: crate::geom::Direction3,
    /// Cut / Fuse / Separate. Default FUSE.
    pub combine: crate::prim::PrimFeatCombine,
    /// When true, allow the operation to modify base topology. Default true.
    pub modify: bool,
    /// Termination rule. Default LENGTH.
    pub until_kind: crate::prim::PrimUntilKind,
    /// Required for SHAPE and HEIGHT modes.
    pub until_shape: crate::core::NodeId,
    /// Length in model units; required for LENGTH and HEIGHT modes.
    pub length: f64,
}
impl From<sys::cgl_prim_feat_prism_info_t> for PrimFeatPrismInfo {
    fn from(raw: sys::cgl_prim_feat_prism_info_t) -> Self {
        Self {
            base_shape: crate::core::NodeId(raw.base_shape),
            profile: crate::core::NodeId(raw.profile),
            sketch_face: crate::core::NodeId(raw.sketch_face),
            direction: crate::geom::Direction3::from(raw.direction),
            combine: crate::prim::PrimFeatCombine::from(raw.combine),
            modify: raw.modify != 0,
            until_kind: crate::prim::PrimUntilKind::from(raw.until_kind),
            until_shape: crate::core::NodeId(raw.until_shape),
            length: raw.length,
        }
    }
}
impl From<PrimFeatPrismInfo> for sys::cgl_prim_feat_prism_info_t {
    fn from(value: PrimFeatPrismInfo) -> Self {
        let mut raw = sys::cgl_prim_feat_prism_info_t::default();
        raw.base_shape = value.base_shape.0;
        raw.profile = value.profile.0;
        raw.sketch_face = value.sketch_face.0;
        raw.direction = sys::cgl_direction3_t::from(value.direction);
        raw.combine = sys::cgl_prim_feat_combine_t::from(value.combine);
        raw.modify = i32::from(value.modify);
        raw.until_kind = sys::cgl_prim_until_kind_t::from(value.until_kind);
        raw.until_shape = value.until_shape.0;
        raw.length = value.length;
        raw
    }
}
impl Default for PrimFeatPrismInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_feat_prism_info_t::default();
        Self {
            base_shape: crate::core::NodeId(d.base_shape),
            profile: crate::core::NodeId(d.profile),
            sketch_face: crate::core::NodeId(d.sketch_face),
            direction: crate::geom::Direction3::from(d.direction),
            combine: crate::prim::PrimFeatCombine::from(d.combine),
            modify: d.modify != 0,
            until_kind: crate::prim::PrimUntilKind::from(d.until_kind),
            until_shape: crate::core::NodeId(d.until_shape),
            length: d.length,
        }
    }
}

/// Info for cgl_prim_make_fillet_2d_tds.
#[derive(Debug)]
pub struct PrimFillet2dInfo {
    /// Planar Face to fillet.
    pub face: crate::core::NodeId,
    /// Vertex selection; read only when vertex_count > 0.
    pub vertices: Vec<crate::core::NodeId>,
    /// Fillet radius in model units; strictly positive.
    pub radius: f64,
}
impl Default for PrimFillet2dInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_fillet_2d_info_t::default();
        Self {
            face: crate::core::NodeId(d.face),
            vertices: Vec::new(),
            radius: d.radius,
        }
    }
}
impl PrimFillet2dInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_prim_fillet_2d_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_prim_fillet_2d_info_t::default();
        raw.face = self.face.0;
        raw.radius = self.radius;
        let count = crate::buffers::count_of("vertices", self.vertices.len(), 1, 0)?;
        raw.vertex_count = count;
        raw.vertices = crate::buffers::slice_ptr(&self.vertices).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Info for cgl_prim_make_full_round_2d_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimFullRound2dInfo {
    /// Planar Face to modify.
    pub face: crate::core::NodeId,
    /// Edge whose endpoints define the full round.
    pub edge: crate::core::NodeId,
    /// 0 = auto maximum; otherwise strictly positive radius in model units.
    pub radius: f64,
    /// Auto-radius search steps, 1 to 128; 0 selects 32. Ignored when radius is positive.
    pub search_steps: u32,
}
impl From<sys::cgl_prim_full_round_2d_info_t> for PrimFullRound2dInfo {
    fn from(raw: sys::cgl_prim_full_round_2d_info_t) -> Self {
        Self {
            face: crate::core::NodeId(raw.face),
            edge: crate::core::NodeId(raw.edge),
            radius: raw.radius,
            search_steps: raw.search_steps,
        }
    }
}
impl From<PrimFullRound2dInfo> for sys::cgl_prim_full_round_2d_info_t {
    fn from(value: PrimFullRound2dInfo) -> Self {
        let mut raw = sys::cgl_prim_full_round_2d_info_t::default();
        raw.face = value.face.0;
        raw.edge = value.edge.0;
        raw.radius = value.radius;
        raw.search_steps = value.search_steps;
        raw
    }
}
impl Default for PrimFullRound2dInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_full_round_2d_info_t::default();
        Self {
            face: crate::core::NodeId(d.face),
            edge: crate::core::NodeId(d.edge),
            radius: d.radius,
            search_steps: d.search_steps,
        }
    }
}

/// Info for cgl_prim_make_halfspace_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimHalfspaceInfo {
    /// Bounding face; must be of kind CGL_KIND_FACE.
    pub face: crate::core::NodeId,
    /// A point on the side of face where the matter lies.
    pub reference_point: crate::geom::Point3,
}
impl From<sys::cgl_prim_halfspace_info_t> for PrimHalfspaceInfo {
    fn from(raw: sys::cgl_prim_halfspace_info_t) -> Self {
        Self {
            face: crate::core::NodeId(raw.face),
            reference_point: crate::geom::Point3::from(raw.reference_point),
        }
    }
}
impl From<PrimHalfspaceInfo> for sys::cgl_prim_halfspace_info_t {
    fn from(value: PrimHalfspaceInfo) -> Self {
        let mut raw = sys::cgl_prim_halfspace_info_t::default();
        raw.face = value.face.0;
        raw.reference_point = sys::cgl_point3_t::from(value.reference_point);
        raw
    }
}
impl Default for PrimHalfspaceInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_halfspace_info_t::default();
        Self {
            face: crate::core::NodeId(d.face),
            reference_point: crate::geom::Point3::from(d.reference_point),
        }
    }
}

/// Info for cgl_prim_make_loft and cgl_prim_make_loft_tds.
#[derive(Debug)]
pub struct PrimLoftInfo {
    /// Array of Wire / Vertex NodeIds.
    pub sections: Vec<crate::core::NodeId>,
    /// When true, the loft is closed into a solid. Default false.
    pub is_solid: bool,
    /// When true, faces between sections are ruled. Default false.
    pub ruled: bool,
    /// Approximation precision for through-sections; default 1.0e-6.
    pub pres3d: f64,
}
impl Default for PrimLoftInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_loft_info_t::default();
        Self {
            sections: Vec::new(),
            is_solid: d.is_solid != 0,
            ruled: d.ruled != 0,
            pres3d: d.pres3d,
        }
    }
}
impl PrimLoftInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_prim_loft_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_prim_loft_info_t::default();
        raw.is_solid = i32::from(self.is_solid);
        raw.ruled = i32::from(self.ruled);
        raw.pres3d = self.pres3d;
        let count = crate::buffers::count_of("sections", self.sections.len(), 1, 0)?;
        raw.section_count = count;
        raw.sections = crate::buffers::slice_ptr(&self.sections).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Info for cgl_prim_make_offset_shape_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimOffsetShapeInfo {
    /// Shape to offset.
    pub shape: crate::core::NodeId,
    /// Offset distance in model units (signed).
    pub offset: f64,
    /// Construction tolerance in model units. Default 1.0e-3.
    pub tolerance: f64,
    /// Offset mode; default SKIN.
    pub mode: crate::prim::PrimOffsetMode,
    /// Edge join style; default CGL_OFFSET_JOIN_ARC.
    pub join: crate::topo::OffsetJoinType,
    /// When true, intersect the faces; slower but cleaner.
    pub intersection: bool,
    /// When true, allow self-intersection checking.
    pub self_intersection: bool,
    /// When true, internal edges of the offset result are removed.
    pub remove_internal_edges: bool,
}
impl From<sys::cgl_prim_offset_shape_info_t> for PrimOffsetShapeInfo {
    fn from(raw: sys::cgl_prim_offset_shape_info_t) -> Self {
        Self {
            shape: crate::core::NodeId(raw.shape),
            offset: raw.offset,
            tolerance: raw.tolerance,
            mode: crate::prim::PrimOffsetMode::from(raw.mode),
            join: crate::topo::OffsetJoinType::from(raw.join),
            intersection: raw.intersection != 0,
            self_intersection: raw.self_intersection != 0,
            remove_internal_edges: raw.remove_internal_edges != 0,
        }
    }
}
impl From<PrimOffsetShapeInfo> for sys::cgl_prim_offset_shape_info_t {
    fn from(value: PrimOffsetShapeInfo) -> Self {
        let mut raw = sys::cgl_prim_offset_shape_info_t::default();
        raw.shape = value.shape.0;
        raw.offset = value.offset;
        raw.tolerance = value.tolerance;
        raw.mode = sys::cgl_prim_offset_mode_t::from(value.mode);
        raw.join = sys::cgl_offset_join_type_t::from(value.join);
        raw.intersection = i32::from(value.intersection);
        raw.self_intersection = i32::from(value.self_intersection);
        raw.remove_internal_edges = i32::from(value.remove_internal_edges);
        raw
    }
}
impl Default for PrimOffsetShapeInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_offset_shape_info_t::default();
        Self {
            shape: crate::core::NodeId(d.shape),
            offset: d.offset,
            tolerance: d.tolerance,
            mode: crate::prim::PrimOffsetMode::from(d.mode),
            join: crate::topo::OffsetJoinType::from(d.join),
            intersection: d.intersection != 0,
            self_intersection: d.self_intersection != 0,
            remove_internal_edges: d.remove_internal_edges != 0,
        }
    }
}

/// Info for cgl_prim_make_pipe_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimPipeInfo {
    /// Vertex/Edge/Wire/Face/Shell to sweep.
    pub profile: crate::core::NodeId,
    /// Must be of kind CGL_KIND_WIRE.
    pub spine_wire: crate::core::NodeId,
    /// Finite, positive tolerance in model units. Default 1.0e-7.
    pub tolerance: f64,
}
impl From<sys::cgl_prim_pipe_info_t> for PrimPipeInfo {
    fn from(raw: sys::cgl_prim_pipe_info_t) -> Self {
        Self {
            profile: crate::core::NodeId(raw.profile),
            spine_wire: crate::core::NodeId(raw.spine_wire),
            tolerance: raw.tolerance,
        }
    }
}
impl From<PrimPipeInfo> for sys::cgl_prim_pipe_info_t {
    fn from(value: PrimPipeInfo) -> Self {
        let mut raw = sys::cgl_prim_pipe_info_t::default();
        raw.profile = value.profile.0;
        raw.spine_wire = value.spine_wire.0;
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for PrimPipeInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_pipe_info_t::default();
        Self {
            profile: crate::core::NodeId(d.profile),
            spine_wire: crate::core::NodeId(d.spine_wire),
            tolerance: d.tolerance,
        }
    }
}

/// Info for cgl_prim_make_pipe_shell_tds.
#[derive(Debug)]
pub struct PrimPipeShellInfo {
    /// Must be of kind CGL_KIND_WIRE.
    pub spine_wire: crate::core::NodeId,
    /// Array of profile NodeIds; >= 1.
    pub profiles: Vec<crate::core::NodeId>,
    /// Trihedron rule; defaults to CORRECTED_FRENET.
    pub mode: crate::prim::PrimPipeMode,
    /// Used when mode == CONSTANT_AXIS.
    pub mode_axis: crate::geom::Axis2Placement,
    /// Used when mode == CONSTANT_BINORMAL.
    pub mode_binormal: crate::geom::Direction3,
    /// Corner handling; defaults to MODIFIED.
    pub transition: crate::prim::PrimPipeTransition,
    /// Glue profiles to spine. Default false.
    pub with_contact: bool,
    /// Rotate profile so its normal aligns with the spine tangent. Default false.
    pub with_correction: bool,
    /// Close the resulting shell into a solid. Default false.
    pub make_solid: bool,
}
impl Default for PrimPipeShellInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_pipe_shell_info_t::default();
        Self {
            spine_wire: crate::core::NodeId(d.spine_wire),
            profiles: Vec::new(),
            mode: crate::prim::PrimPipeMode::from(d.mode),
            mode_axis: crate::geom::Axis2Placement::from(d.mode_axis),
            mode_binormal: crate::geom::Direction3::from(d.mode_binormal),
            transition: crate::prim::PrimPipeTransition::from(d.transition),
            with_contact: d.with_contact != 0,
            with_correction: d.with_correction != 0,
            make_solid: d.make_solid != 0,
        }
    }
}
impl PrimPipeShellInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_prim_pipe_shell_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_prim_pipe_shell_info_t::default();
        raw.spine_wire = self.spine_wire.0;
        raw.mode = sys::cgl_prim_pipe_mode_t::from(self.mode);
        raw.mode_axis = sys::cgl_axis2_placement_t::from(self.mode_axis);
        raw.mode_binormal = sys::cgl_direction3_t::from(self.mode_binormal);
        raw.transition = sys::cgl_prim_pipe_transition_t::from(self.transition);
        raw.with_contact = i32::from(self.with_contact);
        raw.with_correction = i32::from(self.with_correction);
        raw.make_solid = i32::from(self.make_solid);
        let count = crate::buffers::count_of("profiles", self.profiles.len(), 1, 0)?;
        raw.profile_count = count;
        raw.profiles = crate::buffers::slice_ptr(&self.profiles).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Info for cgl_prim_make_pipe_shell_interpolated_law_tds.
#[derive(Debug)]
pub struct PrimPipeShellInterpolatedLawInfo {
    /// Must be of kind CGL_KIND_WIRE.
    pub spine_wire: crate::core::NodeId,
    /// Profile NodeId to scale and sweep.
    pub profile: crate::core::NodeId,
    /// Normalized law parameters; length is sample_count.
    pub parameters: Vec<f64>,
    /// Positive profile scales; length is sample_count.
    pub scales: Vec<f64>,
    /// Trihedron rule; defaults to CORRECTED_FRENET.
    pub mode: crate::prim::PrimPipeMode,
    /// Used when mode == CONSTANT_AXIS.
    pub mode_axis: crate::geom::Axis2Placement,
    /// Used when mode == CONSTANT_BINORMAL.
    pub mode_binormal: crate::geom::Direction3,
    /// Corner handling; defaults to MODIFIED.
    pub transition: crate::prim::PrimPipeTransition,
    /// Glue profile to spine.
    pub with_contact: bool,
    /// Rotate profile so its normal aligns with the spine tangent.
    pub with_correction: bool,
    /// Close the resulting shell into a solid.
    pub make_solid: bool,
}
impl Default for PrimPipeShellInterpolatedLawInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_pipe_shell_interpolated_law_info_t::default();
        Self {
            spine_wire: crate::core::NodeId(d.spine_wire),
            profile: crate::core::NodeId(d.profile),
            parameters: Vec::new(),
            scales: Vec::new(),
            mode: crate::prim::PrimPipeMode::from(d.mode),
            mode_axis: crate::geom::Axis2Placement::from(d.mode_axis),
            mode_binormal: crate::geom::Direction3::from(d.mode_binormal),
            transition: crate::prim::PrimPipeTransition::from(d.transition),
            with_contact: d.with_contact != 0,
            with_correction: d.with_correction != 0,
            make_solid: d.make_solid != 0,
        }
    }
}
impl PrimPipeShellInterpolatedLawInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<
        crate::buffers::Lowered<'_, sys::cgl_prim_pipe_shell_interpolated_law_info_t>,
    > {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_prim_pipe_shell_interpolated_law_info_t::default();
        raw.spine_wire = self.spine_wire.0;
        raw.profile = self.profile.0;
        raw.mode = sys::cgl_prim_pipe_mode_t::from(self.mode);
        raw.mode_axis = sys::cgl_axis2_placement_t::from(self.mode_axis);
        raw.mode_binormal = sys::cgl_direction3_t::from(self.mode_binormal);
        raw.transition = sys::cgl_prim_pipe_transition_t::from(self.transition);
        raw.with_contact = i32::from(self.with_contact);
        raw.with_correction = i32::from(self.with_correction);
        raw.make_solid = i32::from(self.make_solid);
        let count = crate::buffers::count_of("parameters", self.parameters.len(), 1, 0)?;
        raw.sample_count = count;
        raw.parameters = crate::buffers::slice_ptr(&self.parameters).cast();
        crate::buffers::expect_len("scales", self.scales.len(), count * 1 + 0)?;
        raw.scales = crate::buffers::slice_ptr(&self.scales).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Info for cgl_prim_make_pipe_shell_linear_law_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimPipeShellLinearLawInfo {
    /// Must be of kind CGL_KIND_WIRE.
    pub spine_wire: crate::core::NodeId,
    /// Profile NodeId to scale and sweep.
    pub profile: crate::core::NodeId,
    /// Positive profile scale at the spine start.
    pub scale_first: f64,
    /// Positive profile scale at the spine end.
    pub scale_last: f64,
    /// Trihedron rule; defaults to CORRECTED_FRENET.
    pub mode: crate::prim::PrimPipeMode,
    /// Used when mode == CONSTANT_AXIS.
    pub mode_axis: crate::geom::Axis2Placement,
    /// Used when mode == CONSTANT_BINORMAL.
    pub mode_binormal: crate::geom::Direction3,
    /// Corner handling; defaults to MODIFIED.
    pub transition: crate::prim::PrimPipeTransition,
    /// Glue profile to spine.
    pub with_contact: bool,
    /// Rotate profile so its normal aligns with the spine tangent.
    pub with_correction: bool,
    /// Close the resulting shell into a solid.
    pub make_solid: bool,
}
impl From<sys::cgl_prim_pipe_shell_linear_law_info_t> for PrimPipeShellLinearLawInfo {
    fn from(raw: sys::cgl_prim_pipe_shell_linear_law_info_t) -> Self {
        Self {
            spine_wire: crate::core::NodeId(raw.spine_wire),
            profile: crate::core::NodeId(raw.profile),
            scale_first: raw.scale_first,
            scale_last: raw.scale_last,
            mode: crate::prim::PrimPipeMode::from(raw.mode),
            mode_axis: crate::geom::Axis2Placement::from(raw.mode_axis),
            mode_binormal: crate::geom::Direction3::from(raw.mode_binormal),
            transition: crate::prim::PrimPipeTransition::from(raw.transition),
            with_contact: raw.with_contact != 0,
            with_correction: raw.with_correction != 0,
            make_solid: raw.make_solid != 0,
        }
    }
}
impl From<PrimPipeShellLinearLawInfo> for sys::cgl_prim_pipe_shell_linear_law_info_t {
    fn from(value: PrimPipeShellLinearLawInfo) -> Self {
        let mut raw = sys::cgl_prim_pipe_shell_linear_law_info_t::default();
        raw.spine_wire = value.spine_wire.0;
        raw.profile = value.profile.0;
        raw.scale_first = value.scale_first;
        raw.scale_last = value.scale_last;
        raw.mode = sys::cgl_prim_pipe_mode_t::from(value.mode);
        raw.mode_axis = sys::cgl_axis2_placement_t::from(value.mode_axis);
        raw.mode_binormal = sys::cgl_direction3_t::from(value.mode_binormal);
        raw.transition = sys::cgl_prim_pipe_transition_t::from(value.transition);
        raw.with_contact = i32::from(value.with_contact);
        raw.with_correction = i32::from(value.with_correction);
        raw.make_solid = i32::from(value.make_solid);
        raw
    }
}
impl Default for PrimPipeShellLinearLawInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_pipe_shell_linear_law_info_t::default();
        Self {
            spine_wire: crate::core::NodeId(d.spine_wire),
            profile: crate::core::NodeId(d.profile),
            scale_first: d.scale_first,
            scale_last: d.scale_last,
            mode: crate::prim::PrimPipeMode::from(d.mode),
            mode_axis: crate::geom::Axis2Placement::from(d.mode_axis),
            mode_binormal: crate::geom::Direction3::from(d.mode_binormal),
            transition: crate::prim::PrimPipeTransition::from(d.transition),
            with_contact: d.with_contact != 0,
            with_correction: d.with_correction != 0,
            make_solid: d.make_solid != 0,
        }
    }
}

/// Info for cgl_prim_make_planar_face_tds.
#[derive(Debug)]
pub struct PrimPlanarFaceInfo {
    /// Closed planar Wire forming the outer boundary.
    pub outer_wire: crate::core::NodeId,
    pub inner_wires: Option<Vec<crate::core::NodeId>>,
}
impl Default for PrimPlanarFaceInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_planar_face_info_t::default();
        Self {
            outer_wire: crate::core::NodeId(d.outer_wire),
            inner_wires: None,
        }
    }
}
impl PrimPlanarFaceInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_prim_planar_face_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_prim_planar_face_info_t::default();
        raw.outer_wire = self.outer_wire.0;
        let count = crate::buffers::count_of(
            "inner_wires",
            self.inner_wires.as_ref().map_or(0, |v| v.len()),
            1,
            0,
        )?;
        raw.inner_wire_count = count;
        raw.inner_wires = match self.inner_wires.as_deref() {
            Some(v) => crate::buffers::slice_ptr(v).cast(),
            None => ptr::null(),
        };
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Info for cgl_prim_make_plane_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimPlaneInfo {
    /// Frame: origin, normal Z, X reference; default origin, +Z, +X.
    pub placement: crate::geom::Axis2Placement,
    /// Extent along placement X in model units; strictly positive.
    pub width: f64,
    /// Extent along placement Y in model units; strictly positive.
    pub height: f64,
}
impl From<sys::cgl_prim_plane_info_t> for PrimPlaneInfo {
    fn from(raw: sys::cgl_prim_plane_info_t) -> Self {
        Self {
            placement: crate::geom::Axis2Placement::from(raw.placement),
            width: raw.width,
            height: raw.height,
        }
    }
}
impl From<PrimPlaneInfo> for sys::cgl_prim_plane_info_t {
    fn from(value: PrimPlaneInfo) -> Self {
        let mut raw = sys::cgl_prim_plane_info_t::default();
        raw.placement = sys::cgl_axis2_placement_t::from(value.placement);
        raw.width = value.width;
        raw.height = value.height;
        raw
    }
}
impl Default for PrimPlaneInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_plane_info_t::default();
        Self {
            placement: crate::geom::Axis2Placement::from(d.placement),
            width: d.width,
            height: d.height,
        }
    }
}

/// Info for cgl_prim_make_polyline_tds.
#[derive(Debug)]
pub struct PrimPolylineInfo {
    /// Array of vertex coordinates; >= 2 points.
    pub points: Vec<crate::geom::Point3>,
    /// When true, a closing segment from last to first point is added. Default false (open).
    pub closed: bool,
}
impl Default for PrimPolylineInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_polyline_info_t::default();
        Self {
            points: Vec::new(),
            closed: d.closed != 0,
        }
    }
}
impl PrimPolylineInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_prim_polyline_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_prim_polyline_info_t::default();
        raw.closed = i32::from(self.closed);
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

/// Info for cgl_prim_make_prism and cgl_prim_make_prism_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimPrismInfo {
    /// Vertex/Edge/Wire/Face/Shell to extrude.
    pub profile: crate::core::NodeId,
    /// Extrusion vector (length = sweep distance). No default; must be non-zero.
    pub direction: crate::geom::Vector3,
    /// When true, the profile is duplicated rather than shared. Default false.
    pub copy: bool,
    /// When true, swept surfaces are canonized to simple types. Default true.
    pub canonize: bool,
}
impl From<sys::cgl_prim_prism_info_t> for PrimPrismInfo {
    fn from(raw: sys::cgl_prim_prism_info_t) -> Self {
        Self {
            profile: crate::core::NodeId(raw.profile),
            direction: crate::geom::Vector3::from(raw.direction),
            copy: raw.copy != 0,
            canonize: raw.canonize != 0,
        }
    }
}
impl From<PrimPrismInfo> for sys::cgl_prim_prism_info_t {
    fn from(value: PrimPrismInfo) -> Self {
        let mut raw = sys::cgl_prim_prism_info_t::default();
        raw.profile = value.profile.0;
        raw.direction = sys::cgl_vector3_t::from(value.direction);
        raw.copy = i32::from(value.copy);
        raw.canonize = i32::from(value.canonize);
        raw
    }
}
impl Default for PrimPrismInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_prism_info_t::default();
        Self {
            profile: crate::core::NodeId(d.profile),
            direction: crate::geom::Vector3::from(d.direction),
            copy: d.copy != 0,
            canonize: d.canonize != 0,
        }
    }
}

/// Info for cgl_prim_make_revol and cgl_prim_make_revol_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimRevolInfo {
    /// Vertex/Edge/Wire/Face/Shell to revolve.
    pub profile: crate::core::NodeId,
    /// Rotation axis.
    pub axis: crate::geom::Axis1Placement,
    /// Sweep angle in radians; default 2*pi.
    pub angle: f64,
    /// When true, the profile is duplicated rather than shared. Default false.
    pub copy: bool,
}
impl From<sys::cgl_prim_revol_info_t> for PrimRevolInfo {
    fn from(raw: sys::cgl_prim_revol_info_t) -> Self {
        Self {
            profile: crate::core::NodeId(raw.profile),
            axis: crate::geom::Axis1Placement::from(raw.axis),
            angle: raw.angle,
            copy: raw.copy != 0,
        }
    }
}
impl From<PrimRevolInfo> for sys::cgl_prim_revol_info_t {
    fn from(value: PrimRevolInfo) -> Self {
        let mut raw = sys::cgl_prim_revol_info_t::default();
        raw.profile = value.profile.0;
        raw.axis = sys::cgl_axis1_placement_t::from(value.axis);
        raw.angle = value.angle;
        raw.copy = i32::from(value.copy);
        raw
    }
}
impl Default for PrimRevolInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_revol_info_t::default();
        Self {
            profile: crate::core::NodeId(d.profile),
            axis: crate::geom::Axis1Placement::from(d.axis),
            angle: d.angle,
            copy: d.copy != 0,
        }
    }
}

/// Info for cgl_prim_make_ruled_surface_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimRuledSurfaceInfo {
    /// First Edge or Wire section.
    pub section_a: crate::core::NodeId,
    /// Second Edge or Wire section.
    pub section_b: crate::core::NodeId,
}
impl From<sys::cgl_prim_ruled_surface_info_t> for PrimRuledSurfaceInfo {
    fn from(raw: sys::cgl_prim_ruled_surface_info_t) -> Self {
        Self {
            section_a: crate::core::NodeId(raw.section_a),
            section_b: crate::core::NodeId(raw.section_b),
        }
    }
}
impl From<PrimRuledSurfaceInfo> for sys::cgl_prim_ruled_surface_info_t {
    fn from(value: PrimRuledSurfaceInfo) -> Self {
        let mut raw = sys::cgl_prim_ruled_surface_info_t::default();
        raw.section_a = value.section_a.0;
        raw.section_b = value.section_b.0;
        raw
    }
}
impl Default for PrimRuledSurfaceInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_ruled_surface_info_t::default();
        Self {
            section_a: crate::core::NodeId(d.section_a),
            section_b: crate::core::NodeId(d.section_b),
        }
    }
}

/// Info for cgl_prim_make_sphere_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimSphereInfo {
    /// Local frame; center = location, axis = Z (used by the _tds builder only).
    pub placement: crate::geom::Axis2Placement,
    /// Sphere radius in model units; strictly positive.
    pub radius: f64,
    /// First latitude bound in radians; default -pi/2.
    pub angle1: f64,
    /// Second latitude bound in radians; default +pi/2.
    pub angle2: f64,
    /// Longitude span in radians; default 2*pi.
    pub angle: f64,
}
impl From<sys::cgl_prim_sphere_info_t> for PrimSphereInfo {
    fn from(raw: sys::cgl_prim_sphere_info_t) -> Self {
        Self {
            placement: crate::geom::Axis2Placement::from(raw.placement),
            radius: raw.radius,
            angle1: raw.angle1,
            angle2: raw.angle2,
            angle: raw.angle,
        }
    }
}
impl From<PrimSphereInfo> for sys::cgl_prim_sphere_info_t {
    fn from(value: PrimSphereInfo) -> Self {
        let mut raw = sys::cgl_prim_sphere_info_t::default();
        raw.placement = sys::cgl_axis2_placement_t::from(value.placement);
        raw.radius = value.radius;
        raw.angle1 = value.angle1;
        raw.angle2 = value.angle2;
        raw.angle = value.angle;
        raw
    }
}
impl Default for PrimSphereInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_sphere_info_t::default();
        Self {
            placement: crate::geom::Axis2Placement::from(d.placement),
            radius: d.radius,
            angle1: d.angle1,
            angle2: d.angle2,
            angle: d.angle,
        }
    }
}

/// Info for cgl_prim_make_spline.
#[derive(Debug)]
pub struct PrimSplineInfo {
    /// Points to approximate; >= 2.
    pub points: Vec<crate::geom::Point3>,
    /// Minimum spline degree (default 3).
    pub degree_min: i32,
    /// Maximum spline degree (default 8); >= degree_min.
    pub degree_max: i32,
    /// Maximum deviation from the points in model units (default 1.0e-3 ).
    pub tolerance: f64,
}
impl Default for PrimSplineInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_spline_info_t::default();
        Self {
            points: Vec::new(),
            degree_min: d.degree_min,
            degree_max: d.degree_max,
            tolerance: d.tolerance,
        }
    }
}
impl PrimSplineInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_prim_spline_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_prim_spline_info_t::default();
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

/// Info for cgl_prim_make_thick_solid_tds.
#[derive(Debug)]
pub struct PrimThickSolidInfo {
    /// Solid to thicken/hollow.
    pub solid: crate::core::NodeId,
    /// Optional faces of solid to drop (open ends).
    pub closing_faces: Option<Vec<crate::core::NodeId>>,
    /// Wall thickness in model units (signed). No default; must be non-zero.
    pub offset: f64,
    /// Construction tolerance in model units. Default 1.0e-3.
    pub tolerance: f64,
    /// Offset mode; default SKIN.
    pub mode: crate::prim::PrimOffsetMode,
    /// Edge join style; default CGL_OFFSET_JOIN_ARC.
    pub join: crate::topo::OffsetJoinType,
    pub intersection: bool,
    pub self_intersection: bool,
    pub remove_internal_edges: bool,
}
impl Default for PrimThickSolidInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_thick_solid_info_t::default();
        Self {
            solid: crate::core::NodeId(d.solid),
            closing_faces: None,
            offset: d.offset,
            tolerance: d.tolerance,
            mode: crate::prim::PrimOffsetMode::from(d.mode),
            join: crate::topo::OffsetJoinType::from(d.join),
            intersection: d.intersection != 0,
            self_intersection: d.self_intersection != 0,
            remove_internal_edges: d.remove_internal_edges != 0,
        }
    }
}
impl PrimThickSolidInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_prim_thick_solid_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_prim_thick_solid_info_t::default();
        raw.solid = self.solid.0;
        raw.offset = self.offset;
        raw.tolerance = self.tolerance;
        raw.mode = sys::cgl_prim_offset_mode_t::from(self.mode);
        raw.join = sys::cgl_offset_join_type_t::from(self.join);
        raw.intersection = i32::from(self.intersection);
        raw.self_intersection = i32::from(self.self_intersection);
        raw.remove_internal_edges = i32::from(self.remove_internal_edges);
        let count = crate::buffers::count_of(
            "closing_faces",
            self.closing_faces.as_ref().map_or(0, |v| v.len()),
            1,
            0,
        )?;
        raw.closing_face_count = count;
        raw.closing_faces = match self.closing_faces.as_deref() {
            Some(v) => crate::buffers::slice_ptr(v).cast(),
            None => ptr::null(),
        };
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Info for cgl_prim_make_torus_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimTorusInfo {
    /// Local frame; ring axis = Z.
    pub placement: crate::geom::Axis2Placement,
    /// Major radius in model units; strictly positive.
    pub major_radius: f64,
    /// Minor radius (pipe) in model units; strictly positive, \< major_radius.
    pub minor_radius: f64,
    /// Pipe trim start in radians; default 0.
    pub angle1: f64,
    /// Pipe trim end in radians; default 2*pi.
    pub angle2: f64,
    /// Ring sweep angle in radians; default 2*pi.
    pub angle: f64,
}
impl From<sys::cgl_prim_torus_info_t> for PrimTorusInfo {
    fn from(raw: sys::cgl_prim_torus_info_t) -> Self {
        Self {
            placement: crate::geom::Axis2Placement::from(raw.placement),
            major_radius: raw.major_radius,
            minor_radius: raw.minor_radius,
            angle1: raw.angle1,
            angle2: raw.angle2,
            angle: raw.angle,
        }
    }
}
impl From<PrimTorusInfo> for sys::cgl_prim_torus_info_t {
    fn from(value: PrimTorusInfo) -> Self {
        let mut raw = sys::cgl_prim_torus_info_t::default();
        raw.placement = sys::cgl_axis2_placement_t::from(value.placement);
        raw.major_radius = value.major_radius;
        raw.minor_radius = value.minor_radius;
        raw.angle1 = value.angle1;
        raw.angle2 = value.angle2;
        raw.angle = value.angle;
        raw
    }
}
impl Default for PrimTorusInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_torus_info_t::default();
        Self {
            placement: crate::geom::Axis2Placement::from(d.placement),
            major_radius: d.major_radius,
            minor_radius: d.minor_radius,
            angle1: d.angle1,
            angle2: d.angle2,
            angle: d.angle,
        }
    }
}

/// Info for cgl_prim_make_tube_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimTubeInfo {
    /// Frame: origin, normal Z, X reference; default origin, +Z, +X.
    pub placement: crate::geom::Axis2Placement,
    /// Length in model units; > inner_radius > 0.
    pub outer_radius: f64,
    /// Length in model units; strictly positive.
    pub inner_radius: f64,
    /// Height along placement Z in model units; strictly positive.
    pub height: f64,
}
impl From<sys::cgl_prim_tube_info_t> for PrimTubeInfo {
    fn from(raw: sys::cgl_prim_tube_info_t) -> Self {
        Self {
            placement: crate::geom::Axis2Placement::from(raw.placement),
            outer_radius: raw.outer_radius,
            inner_radius: raw.inner_radius,
            height: raw.height,
        }
    }
}
impl From<PrimTubeInfo> for sys::cgl_prim_tube_info_t {
    fn from(value: PrimTubeInfo) -> Self {
        let mut raw = sys::cgl_prim_tube_info_t::default();
        raw.placement = sys::cgl_axis2_placement_t::from(value.placement);
        raw.outer_radius = value.outer_radius;
        raw.inner_radius = value.inner_radius;
        raw.height = value.height;
        raw
    }
}
impl Default for PrimTubeInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_tube_info_t::default();
        Self {
            placement: crate::geom::Axis2Placement::from(d.placement),
            outer_radius: d.outer_radius,
            inner_radius: d.inner_radius,
            height: d.height,
        }
    }
}

/// Info for cgl_prim_make_twist_extrusion_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimTwistExtrusionInfo {
    /// Closed Wire section to sweep.
    pub profile_wire: crate::core::NodeId,
    /// Twist axis and extrusion direction.
    pub axis: crate::geom::Axis1Placement,
    /// Signed extrusion distance along axis.direction.
    pub height: f64,
    /// Total twist angle in radians. Default 0.
    pub angle: f64,
    /// Number of sampled sections; must be at least 2.
    pub section_count: i32,
    /// Default true.
    pub make_solid: bool,
    /// When true, use ruled faces between sections. Default true.
    pub ruled: bool,
    /// Approximation precision for through-sections; default 1.0e-6.
    pub pres3d: f64,
}
impl From<sys::cgl_prim_twist_extrusion_info_t> for PrimTwistExtrusionInfo {
    fn from(raw: sys::cgl_prim_twist_extrusion_info_t) -> Self {
        Self {
            profile_wire: crate::core::NodeId(raw.profile_wire),
            axis: crate::geom::Axis1Placement::from(raw.axis),
            height: raw.height,
            angle: raw.angle,
            section_count: raw.section_count,
            make_solid: raw.make_solid != 0,
            ruled: raw.ruled != 0,
            pres3d: raw.pres3d,
        }
    }
}
impl From<PrimTwistExtrusionInfo> for sys::cgl_prim_twist_extrusion_info_t {
    fn from(value: PrimTwistExtrusionInfo) -> Self {
        let mut raw = sys::cgl_prim_twist_extrusion_info_t::default();
        raw.profile_wire = value.profile_wire.0;
        raw.axis = sys::cgl_axis1_placement_t::from(value.axis);
        raw.height = value.height;
        raw.angle = value.angle;
        raw.section_count = value.section_count;
        raw.make_solid = i32::from(value.make_solid);
        raw.ruled = i32::from(value.ruled);
        raw.pres3d = value.pres3d;
        raw
    }
}
impl Default for PrimTwistExtrusionInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_twist_extrusion_info_t::default();
        Self {
            profile_wire: crate::core::NodeId(d.profile_wire),
            axis: crate::geom::Axis1Placement::from(d.axis),
            height: d.height,
            angle: d.angle,
            section_count: d.section_count,
            make_solid: d.make_solid != 0,
            ruled: d.ruled != 0,
            pres3d: d.pres3d,
        }
    }
}

/// Info for cgl_prim_make_wedge_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PrimWedgeInfo {
    /// Local frame; defaults to XOY.
    pub placement: crate::geom::Axis2Placement,
    /// X size of the base face; strictly positive.
    pub dx: f64,
    /// Y depth between the two trapezoidal faces; strictly positive.
    pub dy: f64,
    /// Z height of the base face; strictly positive.
    pub dz: f64,
    /// X size of the top face; in \[0, dx\].
    pub ltx: f64,
}
impl From<sys::cgl_prim_wedge_info_t> for PrimWedgeInfo {
    fn from(raw: sys::cgl_prim_wedge_info_t) -> Self {
        Self {
            placement: crate::geom::Axis2Placement::from(raw.placement),
            dx: raw.dx,
            dy: raw.dy,
            dz: raw.dz,
            ltx: raw.ltx,
        }
    }
}
impl From<PrimWedgeInfo> for sys::cgl_prim_wedge_info_t {
    fn from(value: PrimWedgeInfo) -> Self {
        let mut raw = sys::cgl_prim_wedge_info_t::default();
        raw.placement = sys::cgl_axis2_placement_t::from(value.placement);
        raw.dx = value.dx;
        raw.dy = value.dy;
        raw.dz = value.dz;
        raw.ltx = value.ltx;
        raw
    }
}
impl Default for PrimWedgeInfo {
    fn default() -> Self {
        let d = sys::cgl_prim_wedge_info_t::default();
        Self {
            placement: crate::geom::Axis2Placement::from(d.placement),
            dx: d.dx,
            dy: d.dy,
            dz: d.dz,
            ltx: d.ltx,
        }
    }
}

/// Result of `make_brake_formed_tds`.
#[derive(Debug)]
pub struct PrimMakeBrakeFormedTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the brake-formed Solid NodeId.
    pub root: crate::core::NodeId,
}

#[cfg(cgl_has_prim)]
/// Read-only `prim` operations of a `Graph`.
#[derive(Clone, Copy)]
pub struct GraphPrim<'a>(&'a crate::Graph);

#[cfg(cgl_has_prim)]
/// Mutating `prim` operations of a `Graph`.
pub struct GraphPrimMut<'a>(&'a mut crate::Graph);

#[cfg(cgl_has_prim)]
impl crate::Graph {
    /// Read-only `prim` operations.
    pub fn prim(&self) -> GraphPrim<'_> {
        GraphPrim(self)
    }
    /// Mutating `prim` operations.
    pub fn prim_mut(&mut self) -> GraphPrimMut<'_> {
        GraphPrimMut(self)
    }
}

#[cfg(cgl_has_prim)]
impl<'a> GraphPrim<'a> {
    /// Builds a sheet-metal brake-formed solid from a planar bend line.
    ///
    /// The operation offsets line by thickness, creates station sections between the original and offset stations, extends those sections by the supplied station widths, and skins a solid through the stations.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Line is invalid or removed.
    /// - `CGL_WRONG_KIND`: Line is neither an Edge nor a Wire.
    /// - `CGL_GEOMETRY_INVALID`: Offset, station construction, or solid skinning failed.
    /// - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the output graph.
    pub fn make_brake_formed_tds(
        self,
        options: &crate::prim::PrimBrakeFormedOptions,
    ) -> crate::error::Result<crate::prim::PrimMakeBrakeFormedTdsResult> {
        let options_low = options.lower()?;
        let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_brake_formed_tds(
                self.0.raw.as_ptr(),
                &options_low.raw,
                &mut out_graph,
                &mut out_root,
            )
        })?;
        Ok(crate::prim::PrimMakeBrakeFormedTdsResult {
            graph: unsafe { crate::Graph::from_raw(out_graph) }?,
            root: crate::core::NodeId(out_root),
        })
    }
}

#[cfg(cgl_has_prim)]
impl<'a> GraphPrimMut<'a> {
    /// Builds a single-edge wire for the circular arc through three points.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The three points are collinear / coincident.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_arc_3pt(
        &mut self,
        info: &crate::prim::PrimArc3ptInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_arc_3pt_info_t::from(*info);
        let mut out_wire = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_arc_3pt(self.0.raw.as_ptr(), &info_raw, &mut out_wire)
        })?;
        Ok(crate::core::NodeId(out_wire))
    }
    /// Builds a single-edge wire for a circular arc swept around a placement's Z axis.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Radius is non-positive or end_angle \<= start_angle.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_arc_center(
        &mut self,
        info: &crate::prim::PrimArcCenterInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_arc_center_info_t::from(*info);
        let mut out_wire = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_arc_center(self.0.raw.as_ptr(), &info_raw, &mut out_wire)
        })?;
        Ok(crate::core::NodeId(out_wire))
    }
    /// Builds an axis-aligned box Solid spanning \[0,dx\] x \[0,dy\] x \[0,dz\] in the placement frame.
    ///
    /// The builders cgl_prim_make_box through cgl_prim_make_tube take the same info record as their _tds twin and construct the solid directly in the graph. The result is a bare root with no enclosing product: a Solid, or a Face for the plane and the disk. A variant these builders do not offer returns CGL_UNSUPPORTED.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision.
    pub fn make_box(
        &mut self,
        info: &crate::prim::PrimBoxInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_box_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_box(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds an axis-aligned box solid and inserts it into graph.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: A dimension is below the library's geometric precision.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_box_tds(
        &mut self,
        info: &crate::prim::PrimBoxInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_box_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_box_tds(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds a one-edge closed Wire on a full circle.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Radius is non-positive.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_circle(
        &mut self,
        info: &crate::prim::PrimCircleInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_circle_info_t::from(*info);
        let mut out_wire = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_circle(self.0.raw.as_ptr(), &info_raw, &mut out_wire)
        })?;
        Ok(crate::core::NodeId(out_wire))
    }
    /// Builds a truncated cone Solid, or a sector of one when info->angle \< 2*pi.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box, or r1 and r2 are both 0.
    /// - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision, or an angle is outside (0, 2*pi\].
    /// - `CGL_UNSUPPORTED`: Exactly one of r1, r2 is 0 (sharp cone).
    pub fn make_cone(
        &mut self,
        info: &crate::prim::PrimConeInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_cone_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_cone(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds a cone or truncated cone solid.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Angle is outside (0, 2*pi\] (radians).
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_cone_tds(
        &mut self,
        info: &crate::prim::PrimConeInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_cone_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_cone_tds(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds one Edge from a 2D curve placed on a 3D sketch plane.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The placed curve could not be converted to an Edge, for example an unbounded curve with use_parameter_range 0.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_constrained_edge_tds(
        &mut self,
        info: &crate::prim::PrimConstrainedEdgeInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_constrained_edge_info_t::from(*info);
        let mut out_edge = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_constrained_edge_tds(self.0.raw.as_ptr(), &info_raw, &mut out_edge)
        })?;
        Ok(crate::core::NodeId(out_edge))
    }
    /// Builds a cylinder Solid, or a sector of one when info->angle \< 2*pi, with its base at info->placement.location.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box.
    /// - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision, or an angle is outside (0, 2*pi\].
    pub fn make_cylinder(
        &mut self,
        info: &crate::prim::PrimCylinderInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_cylinder_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_cylinder(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds a cylinder or partial-cylinder solid.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Angle is outside (0, 2*pi\] (radians).
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_cylinder_tds(
        &mut self,
        info: &crate::prim::PrimCylinderInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_cylinder_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_cylinder_tds(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Cuts a cylindrical hole feature into an existing shape.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: base_shape refers to a removed / absent node.
    /// - `CGL_GEOMETRY_INVALID`: Axis.direction has zero length, the hole placement was rejected, or the feature build failed.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_cylindrical_hole_tds(
        &mut self,
        info: &crate::prim::PrimCylindricalHoleInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_cylindrical_hole_info_t::from(*info);
        let mut out_shape = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_cylindrical_hole_tds(self.0.raw.as_ptr(), &info_raw, &mut out_shape)
        })?;
        Ok(crate::core::NodeId(out_shape))
    }
    /// Builds a circular planar Face centered on info->placement.location.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box.
    /// - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision.
    pub fn make_disk(
        &mut self,
        info: &crate::prim::PrimDiskInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_disk_info_t::from(*info);
        let mut out_face = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_disk(self.0.raw.as_ptr(), &info_raw, &mut out_face)
        })?;
        Ok(crate::core::NodeId(out_face))
    }
    /// Builds a circular planar Face (disk).
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Radius is non-positive.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_disk_tds(
        &mut self,
        info: &crate::prim::PrimDiskInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_disk_info_t::from(*info);
        let mut out_face = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_disk_tds(self.0.raw.as_ptr(), &info_raw, &mut out_face)
        })?;
        Ok(crate::core::NodeId(out_face))
    }
    /// Builds a tapered prism solid from one Face profile.
    ///
    /// The result is inserted into graph as a new topology root. The input profile is not modified.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Profile refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: Profile is not a Face.
    /// - `CGL_GEOMETRY_INVALID`: The draft prism could not be built.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_draft_prism_tds(
        &mut self,
        info: &crate::prim::PrimDraftPrismInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_draft_prism_info_t::from(*info);
        let mut out_shape = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_draft_prism_tds(self.0.raw.as_ptr(), &info_raw, &mut out_shape)
        })?;
        Ok(crate::core::NodeId(out_shape))
    }
    /// Builds a one-edge closed Wire on a full ellipse.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Major \< minor or either non-positive.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_ellipse(
        &mut self,
        info: &crate::prim::PrimEllipseInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_ellipse_info_t::from(*info);
        let mut out_wire = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_ellipse(self.0.raw.as_ptr(), &info_raw, &mut out_wire)
        })?;
        Ok(crate::core::NodeId(out_wire))
    }
    /// Builds a feature extrusion until a target shape.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: sketch_face is not a Face.
    /// - `CGL_GEOMETRY_INVALID`: Direction has zero length, or the extrusion could not be built.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_extrude_until_tds(
        &mut self,
        info: &crate::prim::PrimExtrudeUntilInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_extrude_until_info_t::from(*info);
        let mut out_shape = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_extrude_until_tds(self.0.raw.as_ptr(), &info_raw, &mut out_shape)
        })?;
        Ok(crate::core::NodeId(out_shape))
    }
    /// Builds a Face from a graph-owned surface and optional boundary wires.
    ///
    /// The source surface and boundary wires are not modified. Boundary rules are on cgl_prim_face_from_surface_options_t.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: surface_id or a supplied boundary Wire node is invalid or removed.
    /// - `CGL_WRONG_KIND`: A boundary node is not a Wire.
    /// - `CGL_GEOMETRY_INVALID`: The surface/wire combination was rejected, a wire is open or self-intersecting, or wires do not define the requested outer boundary and holes.
    /// - `CGL_TOPOLOGY_INVALID`: The constructed face is invalid for another reason, or could not be ingested as a Face.
    pub fn make_face_from_surface_tds(
        &mut self,
        options: &crate::prim::PrimFaceFromSurfaceOptions,
    ) -> crate::error::Result<crate::core::NodeId> {
        let options_low = options.lower()?;
        let mut out_face = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_face_from_surface_tds(
                self.0.raw.as_ptr(),
                &options_low.raw,
                &mut out_face,
            )
        })?;
        Ok(crate::core::NodeId(out_face))
    }
    /// Builds a draft-prism feature on an existing body.
    ///
    /// Separate features support LENGTH termination only. Outward drafts use rounded offset corners. The length is measured normal to the profile.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Separate mode uses termination other than LENGTH.
    /// - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: profile_face or sketch_face is not a Face, or a required until_shape is not a shape node.
    /// - `CGL_GEOMETRY_INVALID`: Construction failed.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_feat_draft_prism_tds(
        &mut self,
        info: &crate::prim::PrimFeatDraftPrismInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_feat_draft_prism_info_t::from(*info);
        let mut out_shape = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_feat_draft_prism_tds(self.0.raw.as_ptr(), &info_raw, &mut out_shape)
        })?;
        Ok(crate::core::NodeId(out_shape))
    }
    /// Builds a feature prism: extrudes profile on base_shape until a stop condition and combines the result.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: sketch_face is not a Face, or a required until_shape is not a shape node.
    /// - `CGL_GEOMETRY_INVALID`: Direction has zero length, or construction failed.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_feat_prism_tds(
        &mut self,
        info: &crate::prim::PrimFeatPrismInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_feat_prism_info_t::from(*info);
        let mut out_shape = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_feat_prism_tds(self.0.raw.as_ptr(), &info_raw, &mut out_shape)
        })?;
        Ok(crate::core::NodeId(out_shape))
    }
    /// Fillets the corners of a planar Face with a single uniform radius.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Face refers to a removed / absent node, or a vertex does.
    /// - `CGL_WRONG_KIND`: Face is not of kind CGL_KIND_FACE, or a listed node is not a Vertex.
    /// - `CGL_GEOMETRY_INVALID`: Radius is non-positive, or construction failed (e.g. radius too large for corner).
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_fillet_2d_tds(
        &mut self,
        info: &crate::prim::PrimFillet2dInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_face = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_fillet_2d_tds(self.0.raw.as_ptr(), &info_low.raw, &mut out_face)
        })?;
        Ok(crate::core::NodeId(out_face))
    }
    /// Builds a planar Face with a selected Edge replaced by a full-round arc.
    ///
    /// The result is inserted into graph as a new bare Face root; the input Face is left unchanged.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Face or edge refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: Face is not a Face, or edge is not an Edge.
    /// - `CGL_GEOMETRY_INVALID`: The full round cannot be constructed from the selected Face and Edge.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_full_round_2d_tds(
        &mut self,
        info: &crate::prim::PrimFullRound2dInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_full_round_2d_info_t::from(*info);
        let mut out_face = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_full_round_2d_tds(self.0.raw.as_ptr(), &info_raw, &mut out_face)
        })?;
        Ok(crate::core::NodeId(out_face))
    }
    /// Builds a half-space solid bounded by info->face on the side of info->reference_point.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Face refers to a removed or absent node.
    /// - `CGL_WRONG_KIND`: Face is not of kind CGL_KIND_FACE.
    /// - `CGL_GEOMETRY_INVALID`: Construction failed (for example the reference point lies on the face surface).
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_halfspace_tds(
        &mut self,
        info: &crate::prim::PrimHalfspaceInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_halfspace_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_halfspace_tds(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Lofts a Solid between two polygonal section Wires, building the result directly in the graph.
    ///
    /// Reuses cgl_prim_loft_info_t. Supported: section_count is 2; both sections are closed Wires of at least 3 straight edges lying in one plane each; is_solid is 1. Vertex i of the first section is joined to vertex i of the second, in wire order. A section whose winding is opposite to the other is traversed in reverse after its first vertex. Sections with different edge counts are subdivided to a common count. For two straight-edged sections the result does not depend on ruled and pres3d, which are validated and otherwise unused. Lengths are in the graph's model units. Other section counts, Vertex sections, curved or non-planar sections and is_solid = 0 are available only through cgl_prim_make_loft_tds.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A section id refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: A section is neither Wire nor Vertex, or a Vertex is not the first or last section.
    /// - `CGL_UNSUPPORTED`: Is above 2, a section is a Vertex, a section has a curved edge or is not planar, or is_solid is 0. The message names the unsupported input.
    /// - `CGL_GEOMETRY_INVALID`: A section is open or has fewer than 3 edges, the sections are parallel to the loft direction, or the loft is degenerate.
    /// - `CGL_TOPOLOGY_INVALID`: The graph rejected the generated topology.
    pub fn make_loft(
        &mut self,
        info: &crate::prim::PrimLoftInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_loft(self.0.raw.as_ptr(), &info_low.raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds a loft (skin) through the sequence of section wires / vertices.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A section id refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: A section is neither Wire nor Vertex, or a Vertex appears at a non-endpoint position.
    /// - `CGL_GEOMETRY_INVALID`: Construction failed.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_loft_tds(
        &mut self,
        info: &crate::prim::PrimLoftInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_shape = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_loft_tds(self.0.raw.as_ptr(), &info_low.raw, &mut out_shape)
        })?;
        Ok(crate::core::NodeId(out_shape))
    }
    /// Builds an offset shape.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Shape refers to a removed / absent node.
    /// - `CGL_GEOMETRY_INVALID`: Construction failed.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_offset_shape_tds(
        &mut self,
        info: &crate::prim::PrimOffsetShapeInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_offset_shape_info_t::from(*info);
        let mut out_shape = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_offset_shape_tds(self.0.raw.as_ptr(), &info_raw, &mut out_shape)
        })?;
        Ok(crate::core::NodeId(out_shape))
    }
    /// Builds a pipe-shell sweep with interpolated profile-scale evolution.
    ///
    /// Sweeps the profile along the spine with a scale law interpolated through the samples.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: spine_wire is not a Wire, or profile is of a kind that cannot be swept.
    /// - `CGL_GEOMETRY_INVALID`: Mode is CONSTANT_BINORMAL and mode_binormal has zero length, or construction failed (incompatible profile, degenerate spine, or invalid law result).
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_pipe_shell_interpolated_law_tds(
        &mut self,
        info: &crate::prim::PrimPipeShellInterpolatedLawInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_shape = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_pipe_shell_interpolated_law_tds(
                self.0.raw.as_ptr(),
                &info_low.raw,
                &mut out_shape,
            )
        })?;
        Ok(crate::core::NodeId(out_shape))
    }
    /// Builds a pipe-shell sweep with linearly scaled profile evolution.
    ///
    /// Sweeps the profile along the spine with a linear scale law from scale_first to scale_last.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: spine_wire is not a Wire, or profile is of a kind that cannot be swept.
    /// - `CGL_GEOMETRY_INVALID`: Mode is CONSTANT_BINORMAL and mode_binormal has zero length, or construction failed (incompatible profile, degenerate spine, or invalid law result).
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_pipe_shell_linear_law_tds(
        &mut self,
        info: &crate::prim::PrimPipeShellLinearLawInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_pipe_shell_linear_law_info_t::from(*info);
        let mut out_shape = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_pipe_shell_linear_law_tds(
                self.0.raw.as_ptr(),
                &info_raw,
                &mut out_shape,
            )
        })?;
        Ok(crate::core::NodeId(out_shape))
    }
    /// Builds a rich pipe-shell sweep with explicit mode / transition / contact control.
    ///
    /// The simpler cgl_prim_make_pipe_tds entry point is preferred when none of the advanced options are needed; this richer variant exposes the full set of trihedron, transition, contact, and correction options.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: spine_wire is not a Wire, or a profile is of a kind that cannot be swept.
    /// - `CGL_GEOMETRY_INVALID`: Mode is CONSTANT_BINORMAL and mode_binormal has zero length, or construction failed (incompatible profiles, degenerate spine).
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_pipe_shell_tds(
        &mut self,
        info: &crate::prim::PrimPipeShellInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_shape = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_pipe_shell_tds(self.0.raw.as_ptr(), &info_low.raw, &mut out_shape)
        })?;
        Ok(crate::core::NodeId(out_shape))
    }
    /// Builds a pipe by sweeping info->profile along info->spine_wire.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: spine_wire is not a Wire, or profile is a Solid / CompSolid / Compound / Product / Occurrence / CoEdge.
    /// - `CGL_GEOMETRY_INVALID`: Construction failed (non-G1 spine, etc.).
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_pipe_tds(
        &mut self,
        info: &crate::prim::PrimPipeInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_pipe_info_t::from(*info);
        let mut out_shape = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_pipe_tds(self.0.raw.as_ptr(), &info_raw, &mut out_shape)
        })?;
        Ok(crate::core::NodeId(out_shape))
    }
    /// Builds a planar Face from a closed planar wire and optional hole wires.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A wire NodeId refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: A wire NodeId is not of kind CGL_KIND_WIRE.
    /// - `CGL_GEOMETRY_INVALID`: The wire is not planar / not closed / inconsistent with the inferred plane.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_planar_face_tds(
        &mut self,
        info: &crate::prim::PrimPlanarFaceInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_face = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_planar_face_tds(self.0.raw.as_ptr(), &info_low.raw, &mut out_face)
        })?;
        Ok(crate::core::NodeId(out_face))
    }
    /// Builds a rectangular planar Face centered on info->placement.location.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box.
    /// - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision.
    pub fn make_plane(
        &mut self,
        info: &crate::prim::PrimPlaneInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_plane_info_t::from(*info);
        let mut out_face = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_plane(self.0.raw.as_ptr(), &info_raw, &mut out_face)
        })?;
        Ok(crate::core::NodeId(out_face))
    }
    /// Builds a rectangular planar Face centered on info->placement.location in the XY plane of info->placement.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Width or height is non-positive.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_plane_tds(
        &mut self,
        info: &crate::prim::PrimPlaneInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_plane_info_t::from(*info);
        let mut out_face = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_plane_tds(self.0.raw.as_ptr(), &info_raw, &mut out_face)
        })?;
        Ok(crate::core::NodeId(out_face))
    }
    /// Builds a Wire from a sequence of straight-line edges.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Two consecutive points coincide.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_polyline_tds(
        &mut self,
        info: &crate::prim::PrimPolylineInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_wire = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_polyline_tds(self.0.raw.as_ptr(), &info_low.raw, &mut out_wire)
        })?;
        Ok(crate::core::NodeId(out_wire))
    }
    /// Extrudes a planar Face of graph along direction into a Solid, building the result directly in the graph.
    ///
    /// Reuses cgl_prim_prism_info_t. Supported: profile is a Face whose surface is a plane and whose edges are bounded curves in that plane; copy is 0; canonize is 1. Lengths are in the graph's model units. Other inputs are available only through cgl_prim_make_prism_tds.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Profile is invalid, removed, or absent.
    /// - `CGL_WRONG_KIND`: Profile is not a Vertex/Edge/Wire/Face/Shell.
    /// - `CGL_UNSUPPORTED`: Profile is not a Face, the face is not planar or has an unsupported boundary, copy is 1, or canonize is 0. The message names the unsupported input.
    /// - `CGL_GEOMETRY_INVALID`: Direction has zero length, the profile boundary is open or invalid, or the direction lies in the profile plane.
    /// - `CGL_TOPOLOGY_INVALID`: The graph rejected the generated topology.
    pub fn make_prism(
        &mut self,
        info: &crate::prim::PrimPrismInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_prism_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_prism(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds a linear extrusion of info->profile by info->direction.
    ///
    /// The profile is resolved from its NodeId, extruded, and the resulting topology appended to the same graph.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Profile refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: Profile is of a kind that cannot be extruded (Solid, CompSolid, Compound, Product, Occurrence, CoEdge).
    /// - `CGL_GEOMETRY_INVALID`: Direction has zero length, or construction failed.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_prism_tds(
        &mut self,
        info: &crate::prim::PrimPrismInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_prism_info_t::from(*info);
        let mut out_shape = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_prism_tds(self.0.raw.as_ptr(), &info_raw, &mut out_shape)
        })?;
        Ok(crate::core::NodeId(out_shape))
    }
    /// Revolves a planar Face of graph around axis into a Solid, building the result directly in the graph.
    ///
    /// Reuses cgl_prim_revol_info_t. Supported: profile is a Face whose surface is a plane and whose edges are bounded curves in that plane; axis lies in the profile plane and does not cross or touch the face; copy is 0; angle is non-zero with magnitude at most 2*pi, and a magnitude of 2*pi gives a full turn. Lengths are in the graph's model units. Other profile kinds, a profile touching the axis, copy = 1 and larger angles are available only through cgl_prim_make_revol_tds.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Profile is invalid, removed, or absent.
    /// - `CGL_WRONG_KIND`: Profile is not a Vertex/Edge/Wire/Face/Shell.
    /// - `CGL_UNSUPPORTED`: Profile is not a Face, the face is not planar or has an unsupported boundary, the profile touches the axis, or copy is 1. The message names the unsupported input.
    /// - `CGL_GEOMETRY_INVALID`: The axis direction has zero length, the profile boundary is open or invalid, the axis is outside the profile plane, or the profile crosses the axis.
    /// - `CGL_TOPOLOGY_INVALID`: The graph rejected the generated topology.
    pub fn make_revol(
        &mut self,
        info: &crate::prim::PrimRevolInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_revol_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_revol(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds a revolution of info->profile around info->axis by info->angle.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Profile refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: Profile is of a kind that cannot be revolved.
    /// - `CGL_GEOMETRY_INVALID`: The axis direction has zero length, or construction failed.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_revol_tds(
        &mut self,
        info: &crate::prim::PrimRevolInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_revol_info_t::from(*info);
        let mut out_shape = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_revol_tds(self.0.raw.as_ptr(), &info_raw, &mut out_shape)
        })?;
        Ok(crate::core::NodeId(out_shape))
    }
    /// Builds a ruled Face or Shell between two Edge or Wire sections.
    ///
    /// The result is inserted into graph as a new topology root. The input sections are not modified. Wire sections must be compatible for ruled-shell construction, including matching edge counts.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A section refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: A section is neither an Edge nor a Wire.
    /// - `CGL_GEOMETRY_INVALID`: The ruled surface could not be built.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_ruled_surface_tds(
        &mut self,
        info: &crate::prim::PrimRuledSurfaceInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_ruled_surface_info_t::from(*info);
        let mut out_shape = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_ruled_surface_tds(self.0.raw.as_ptr(), &info_raw, &mut out_shape)
        })?;
        Ok(crate::core::NodeId(out_shape))
    }
    /// Builds a full sphere Solid centered at info->placement.location.
    ///
    /// Only the full sphere is supported: angle1, angle2 and angle must keep the values of CGL_PRIM_SPHERE_INFO_INIT. The placement axes do not orient the sphere; only the center is used.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box.
    /// - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision, or the longitude span angle is outside (0, 2*pi\].
    /// - `CGL_UNSUPPORTED`: A latitude or longitude trim is requested.
    pub fn make_sphere(
        &mut self,
        info: &crate::prim::PrimSphereInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_sphere_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_sphere(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds a sphere or spherical wedge solid and inserts it into graph.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Angle1 or angle2 is outside \[-pi/2, pi/2\] or angle is outside (0, 2*pi\] (radians).
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_sphere_tds(
        &mut self,
        info: &crate::prim::PrimSphereInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_sphere_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_sphere_tds(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds a B-spline Wire approximating a sequence of points.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Construction failed (coincident or collinear points beyond tolerance).
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_spline(
        &mut self,
        info: &crate::prim::PrimSplineInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_wire = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_spline(self.0.raw.as_ptr(), &info_low.raw, &mut out_wire)
        })?;
        Ok(crate::core::NodeId(out_wire))
    }
    /// Builds a thick-walled hollow Solid.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A node id refers to a removed / absent node.
    /// - `CGL_WRONG_KIND`: Solid is not a Solid, or a closing face is not a Face.
    /// - `CGL_GEOMETRY_INVALID`: Construction failed.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_thick_solid_tds(
        &mut self,
        info: &crate::prim::PrimThickSolidInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_thick_solid_tds(self.0.raw.as_ptr(), &info_low.raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds a torus Solid, trimmed in the ring by info->angle and in the pipe by \[ info->angle1, info->angle2 \].
    ///
    /// The pipe is full when angle1 is 0 and angle2 is 2*pi; otherwise its sweep is angle2 - angle1, which must be in (0, 2*pi\]. The open pipe side is closed by one planar annulus.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box, or r2 >= r1.
    /// - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision, or an angle is outside (0, 2*pi\].
    pub fn make_torus(
        &mut self,
        info: &crate::prim::PrimTorusInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_torus_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_torus(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds a torus or torus segment solid.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: An angle is outside \[0, 2*pi\] (radians).
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_torus_tds(
        &mut self,
        info: &crate::prim::PrimTorusInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_torus_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_torus_tds(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds a hollow cylinder Solid with its base at info->placement.location and both annular caps.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box, or outer_radius is not greater than inner_radius.
    /// - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision.
    pub fn make_tube(
        &mut self,
        info: &crate::prim::PrimTubeInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_tube_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_tube(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds a hollow-cylinder (tube) Solid.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The cross-section or revolution could not be built.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_tube_tds(
        &mut self,
        info: &crate::prim::PrimTubeInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_tube_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_tube_tds(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds a twisted extrusion from a closed Wire profile.
    ///
    /// The result is inserted into graph as a new Shell or Solid root. The input profile is not modified.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: profile_wire refers to a removed / absent node or cannot be reconstructed.
    /// - `CGL_WRONG_KIND`: profile_wire is not a Wire.
    /// - `CGL_GEOMETRY_INVALID`: The axis direction has zero length, or the geometry kernel rejected the generated sections.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_twist_extrusion_tds(
        &mut self,
        info: &crate::prim::PrimTwistExtrusionInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_twist_extrusion_info_t::from(*info);
        let mut out_shape = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_twist_extrusion_tds(self.0.raw.as_ptr(), &info_raw, &mut out_shape)
        })?;
        Ok(crate::core::NodeId(out_shape))
    }
    /// Builds a right-angular wedge Solid.
    ///
    /// Ltx = 0 (a ridge) is not supported.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: Argument rules of cgl_prim_make_box, or ltx outside \[0, dx\].
    /// - `CGL_GEOMETRY_INVALID`: A value is positive but below the geometric precision.
    /// - `CGL_UNSUPPORTED`: Ltx is 0.
    pub fn make_wedge(
        &mut self,
        info: &crate::prim::PrimWedgeInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_wedge_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_wedge(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Builds a right-angular wedge solid.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The dimensions are below the library's geometric precision.
    /// - `CGL_TOPOLOGY_INVALID`: The resulting topology was rejected.
    pub fn make_wedge_tds(
        &mut self,
        info: &crate::prim::PrimWedgeInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_prim_wedge_info_t::from(*info);
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_prim_make_wedge_tds(self.0.raw.as_ptr(), &info_raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
}
