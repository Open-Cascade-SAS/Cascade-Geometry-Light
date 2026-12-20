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

//go:build cgl_prim

package cgl

/*
#include <cgl/cgl.h>
#include <stdlib.h>
*/
import "C"

import (
	"runtime"
)

// PrimBrakeSide: offset side for cgl_prim_make_brake_formed_tds.
type PrimBrakeSide int32

const (
	// PrimBrakeSideLeft offset by +thickness (positive side of the bend-line plane).
	PrimBrakeSideLeft PrimBrakeSide = 0
	// PrimBrakeSideRight offset by -thickness (opposite side of the bend-line plane).
	PrimBrakeSideRight PrimBrakeSide = 1
)

// PrimCylindricalHoleKind: cylindrical-hole termination mode for cgl_prim_make_cylindrical_hole_tds.
type PrimCylindricalHoleKind int32

const (
	// PrimCylindricalHoleKindThroughAll cut all material intersected by the infinite cylinder.
	PrimCylindricalHoleKindThroughAll PrimCylindricalHoleKind = 0
	// PrimCylindricalHoleKindBetweenParams cut between p_from and p_to along axis.
	PrimCylindricalHoleKindBetweenParams PrimCylindricalHoleKind = 1
	// PrimCylindricalHoleKindThruNext cut to the next encountered boundary along axis.
	PrimCylindricalHoleKindThruNext PrimCylindricalHoleKind = 2
	// PrimCylindricalHoleKindUntilEnd cut all material after the axis origin.
	PrimCylindricalHoleKindUntilEnd PrimCylindricalHoleKind = 3
	// PrimCylindricalHoleKindBlind cut a blind hole of length from the axis origin.
	PrimCylindricalHoleKindBlind PrimCylindricalHoleKind = 4
)

// PrimExtrudeUntilSide: target side for cgl_prim_make_extrude_until_tds.
type PrimExtrudeUntilSide int32

const (
	// PrimExtrudeUntilSideNext extrude along direction to the target.
	PrimExtrudeUntilSideNext PrimExtrudeUntilSide = 0
	// PrimExtrudeUntilSideLast extrude along direction to the target.
	PrimExtrudeUntilSideLast PrimExtrudeUntilSide = 1
	// PrimExtrudeUntilSidePrevious extrude opposite direction to the target.
	PrimExtrudeUntilSidePrevious PrimExtrudeUntilSide = 2
	// PrimExtrudeUntilSideFirst extrude opposite direction to the target.
	PrimExtrudeUntilSideFirst PrimExtrudeUntilSide = 3
)

// PrimFeatCombine: combine-mode for feature operations.
type PrimFeatCombine int32

const (
	// PrimFeatCombineSeparate produce a separate body - no Boolean against base_shape.
	PrimFeatCombineSeparate PrimFeatCombine = 0
	// PrimFeatCombineCut subtract the produced material from base_shape.
	PrimFeatCombineCut PrimFeatCombine = 1
	// PrimFeatCombineFuse add the produced material to base_shape.
	PrimFeatCombineFuse PrimFeatCombine = 2
)

// PrimOffsetMode: offset construction mode.
type PrimOffsetMode int32

const (
	// PrimOffsetModeSkin default. Single offset surface along all faces.
	PrimOffsetModeSkin PrimOffsetMode = 0
	// PrimOffsetModePipe offset swept as a pipe around the shape edges.
	PrimOffsetModePipe PrimOffsetMode = 1
	// PrimOffsetModeRectoVerso offset on both sides (free-form surface only).
	PrimOffsetModeRectoVerso PrimOffsetMode = 2
)

// PrimPipeMode: trihedron rule for cgl_prim_pipe_shell_info_t::mode.
type PrimPipeMode int32

const (
	// PrimPipeModeCorrectedFrenet default. Frenet trihedron with C0 correction.
	PrimPipeModeCorrectedFrenet PrimPipeMode = 0
	// PrimPipeModeFrenet raw Frenet trihedron (no correction).
	PrimPipeModeFrenet PrimPipeMode = 1
	// PrimPipeModeDiscrete discrete trihedron; suited to non-smooth spines.
	PrimPipeModeDiscrete PrimPipeMode = 2
	// PrimPipeModeConstantAxis fixed local frame given by cgl_prim_pipe_shell_info_t::mode_axis.
	PrimPipeModeConstantAxis PrimPipeMode = 3
	// PrimPipeModeConstantBinormal fixed binormal direction given by
	// cgl_prim_pipe_shell_info_t::mode_binormal.
	PrimPipeModeConstantBinormal PrimPipeMode = 4
)

// PrimPipeTransition: corner-transition mode for cgl_prim_make_pipe_shell_tds.
type PrimPipeTransition int32

const (
	// PrimPipeTransitionModified default. Transform the profile across the corner.
	PrimPipeTransitionModified PrimPipeTransition = 0
	// PrimPipeTransitionRightCorner insert a sharp corner.
	PrimPipeTransitionRightCorner PrimPipeTransition = 1
	// PrimPipeTransitionRoundCorner insert a rounded corner.
	PrimPipeTransitionRoundCorner PrimPipeTransition = 2
)

// PrimUntilKind: until-mode for cgl_prim_make_feat_prism_tds.
type PrimUntilKind int32

const (
	// PrimUntilKindLength extrude a fixed length along direction.
	PrimUntilKindLength PrimUntilKind = 0
	// PrimUntilKindShape extrude until the result meets until_shape.
	PrimUntilKindShape PrimUntilKind = 1
	// PrimUntilKindThruAll extrude through all of base_shape.
	PrimUntilKindThruAll PrimUntilKind = 2
	// PrimUntilKindHeight extrude until until_shape, capped at length.
	PrimUntilKindHeight PrimUntilKind = 3
)

// PrimArc3ptInfo: info for cgl_prim_make_arc_3pt.
type PrimArc3ptInfo struct {
	// Start of the arc.
	Start Point3
	// Intermediate point on the arc.
	Via Point3
	// End of the arc.
	End Point3
}

func cPrimArc3ptInfo(value PrimArc3ptInfo) C.cgl_prim_arc_3pt_info_t {
	var result C.cgl_prim_arc_3pt_info_t
	C.cgl_prim_arc_3pt_info_init(&result)
	result.start = cPoint3(value.Start)
	result.via = cPoint3(value.Via)
	result.end = cPoint3(value.End)
	return result
}

func goPrimArc3ptInfo(value C.cgl_prim_arc_3pt_info_t) PrimArc3ptInfo {
	var result PrimArc3ptInfo
	result.Start = goPoint3(value.start)
	result.Via = goPoint3(value.via)
	result.End = goPoint3(value.end)
	return result
}

// DefaultPrimArc3ptInfo returns the record as the native initializer sets it.
func DefaultPrimArc3ptInfo() PrimArc3ptInfo {
	var native C.cgl_prim_arc_3pt_info_t
	C.cgl_prim_arc_3pt_info_init(&native)
	return goPrimArc3ptInfo(native)
}

// PrimArcCenterInfo: info for cgl_prim_make_arc_center.
type PrimArcCenterInfo struct {
	// Frame: origin, normal Z, X reference; default origin, +Z, +X.
	Placement Axis2Placement
	// Length in model units; strictly positive.
	Radius float64
	// Sweep start in radians, measured from placement X in the placement XY plane.
	StartAngle float64
	// Sweep end in radians; > start_angle.
	EndAngle float64
}

func cPrimArcCenterInfo(value PrimArcCenterInfo) C.cgl_prim_arc_center_info_t {
	var result C.cgl_prim_arc_center_info_t
	C.cgl_prim_arc_center_info_init(&result)
	result.placement = cAxis2Placement(value.Placement)
	result.radius = C.double(value.Radius)
	result.start_angle = C.double(value.StartAngle)
	result.end_angle = C.double(value.EndAngle)
	return result
}

func goPrimArcCenterInfo(value C.cgl_prim_arc_center_info_t) PrimArcCenterInfo {
	var result PrimArcCenterInfo
	result.Placement = goAxis2Placement(value.placement)
	result.Radius = float64(value.radius)
	result.StartAngle = float64(value.start_angle)
	result.EndAngle = float64(value.end_angle)
	return result
}

// DefaultPrimArcCenterInfo returns the record as the native initializer sets it.
func DefaultPrimArcCenterInfo() PrimArcCenterInfo {
	var native C.cgl_prim_arc_center_info_t
	C.cgl_prim_arc_center_info_init(&native)
	return goPrimArcCenterInfo(native)
}

// PrimBoxInfo: info for cgl_prim_make_box_tds.
type PrimBoxInfo struct {
	// Local frame; defaults to XOY.
	Placement Axis2Placement
	// Edge length along the frame X axis, in model units.
	Dx float64
	// Edge length along the frame Y axis, in model units.
	Dy float64
	// Edge length along the frame Z axis, in model units.
	Dz float64
}

func cPrimBoxInfo(value PrimBoxInfo) C.cgl_prim_box_info_t {
	var result C.cgl_prim_box_info_t
	C.cgl_prim_box_info_init(&result)
	result.placement = cAxis2Placement(value.Placement)
	result.dx = C.double(value.Dx)
	result.dy = C.double(value.Dy)
	result.dz = C.double(value.Dz)
	return result
}

func goPrimBoxInfo(value C.cgl_prim_box_info_t) PrimBoxInfo {
	var result PrimBoxInfo
	result.Placement = goAxis2Placement(value.placement)
	result.Dx = float64(value.dx)
	result.Dy = float64(value.dy)
	result.Dz = float64(value.dz)
	return result
}

// DefaultPrimBoxInfo returns the record as the native initializer sets it.
func DefaultPrimBoxInfo() PrimBoxInfo {
	var native C.cgl_prim_box_info_t
	C.cgl_prim_box_info_init(&native)
	return goPrimBoxInfo(native)
}

// NewPrimBoxInfo sets the required fields and keeps the defaults for the rest.
func NewPrimBoxInfo(dx float64, dy float64, dz float64) PrimBoxInfo {
	result := DefaultPrimBoxInfo()
	result.Dx = dx
	result.Dy = dy
	result.Dz = dz
	return result
}

// PrimBrakeFormedOptions: configuration for cgl_prim_make_brake_formed_tds.
type PrimBrakeFormedOptions struct {
	// Edge or Wire bend line.
	Line NodeId
	// Sheet thickness in model units; positive. Default 1.0.
	Thickness float64
	// Widths in model units; length 1 or the vertex count of line.
	StationWidths []float64
	// Offset side; default LEFT.
	Side PrimBrakeSide
	// Offset corner join style; default ARC.
	Join TopoWireOffset2dJoin
	// When true, approximate the offset contours.
	Approximate bool
	// Positive loft tolerance in model units; default 1e-6.
	Tolerance float64
}

func cPrimBrakeFormedOptions(value PrimBrakeFormedOptions, ar *arena) C.cgl_prim_brake_formed_options_t {
	var result C.cgl_prim_brake_formed_options_t
	C.cgl_prim_brake_formed_options_init(&result)
	result.line = cNodeId(value.Line)
	result.thickness = C.double(value.Thickness)
	result.side = C.cgl_prim_brake_side_t(value.Side)
	result.join = C.cgl_topo_wire_offset_2d_join_t(value.Join)
	result.approximate = C.int32_t(boolInt(value.Approximate))
	result.tolerance = C.double(value.Tolerance)
	nStationWidthCount := ar.deriveCount("StationWidthCount", []arrayShape{{len(value.StationWidths), 1, 0}})
	result.station_width_count = C.size_t(nStationWidthCount)
	vStationWidths := make([]C.double, len(value.StationWidths))
	for i := range value.StationWidths {
		vStationWidths[i] = C.double(value.StationWidths[i])
	}
	ar.expect("StationWidths", len(vStationWidths), nStationWidthCount*1+0, false)
	if len(vStationWidths) > 0 {
		ar.pin(&vStationWidths[0])
		result.station_widths = &vStationWidths[0]
	}
	return result
}

func goPrimBrakeFormedOptions(value C.cgl_prim_brake_formed_options_t) PrimBrakeFormedOptions {
	var result PrimBrakeFormedOptions
	result.Line = goNodeId(value.line)
	result.Thickness = float64(value.thickness)
	result.Side = PrimBrakeSide(value.side)
	result.Join = TopoWireOffset2dJoin(value.join)
	result.Approximate = (value.approximate != 0)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultPrimBrakeFormedOptions returns the record as the native initializer sets it.
func DefaultPrimBrakeFormedOptions() PrimBrakeFormedOptions {
	var native C.cgl_prim_brake_formed_options_t
	C.cgl_prim_brake_formed_options_init(&native)
	return goPrimBrakeFormedOptions(native)
}

// PrimCircleInfo: info for cgl_prim_make_circle.
type PrimCircleInfo struct {
	// Frame: origin, normal Z, X reference; default origin, +Z, +X.
	Placement Axis2Placement
	// Length in model units; strictly positive.
	Radius float64
}

func cPrimCircleInfo(value PrimCircleInfo) C.cgl_prim_circle_info_t {
	var result C.cgl_prim_circle_info_t
	C.cgl_prim_circle_info_init(&result)
	result.placement = cAxis2Placement(value.Placement)
	result.radius = C.double(value.Radius)
	return result
}

func goPrimCircleInfo(value C.cgl_prim_circle_info_t) PrimCircleInfo {
	var result PrimCircleInfo
	result.Placement = goAxis2Placement(value.placement)
	result.Radius = float64(value.radius)
	return result
}

// DefaultPrimCircleInfo returns the record as the native initializer sets it.
func DefaultPrimCircleInfo() PrimCircleInfo {
	var native C.cgl_prim_circle_info_t
	C.cgl_prim_circle_info_init(&native)
	return goPrimCircleInfo(native)
}

// NewPrimCircleInfo sets the required fields and keeps the defaults for the rest.
func NewPrimCircleInfo(radius float64) PrimCircleInfo {
	result := DefaultPrimCircleInfo()
	result.Radius = radius
	return result
}

// PrimConeInfo: info for cgl_prim_make_cone_tds.
type PrimConeInfo struct {
	// Local frame; axis = Z.
	Placement Axis2Placement
	// Base radius (at z = 0) in model units; non-negative.
	BaseRadius float64
	// Top radius (at z = height) in model units; non-negative.
	TopRadius float64
	// Height along Z in model units; strictly positive.
	Height float64
	// Sweep angle in radians; default 2*pi.
	Angle float64
}

func cPrimConeInfo(value PrimConeInfo) C.cgl_prim_cone_info_t {
	var result C.cgl_prim_cone_info_t
	C.cgl_prim_cone_info_init(&result)
	result.placement = cAxis2Placement(value.Placement)
	result.base_radius = C.double(value.BaseRadius)
	result.top_radius = C.double(value.TopRadius)
	result.height = C.double(value.Height)
	result.angle = C.double(value.Angle)
	return result
}

func goPrimConeInfo(value C.cgl_prim_cone_info_t) PrimConeInfo {
	var result PrimConeInfo
	result.Placement = goAxis2Placement(value.placement)
	result.BaseRadius = float64(value.base_radius)
	result.TopRadius = float64(value.top_radius)
	result.Height = float64(value.height)
	result.Angle = float64(value.angle)
	return result
}

// DefaultPrimConeInfo returns the record as the native initializer sets it.
func DefaultPrimConeInfo() PrimConeInfo {
	var native C.cgl_prim_cone_info_t
	C.cgl_prim_cone_info_init(&native)
	return goPrimConeInfo(native)
}

// NewPrimConeInfo sets the required fields and keeps the defaults for the rest.
func NewPrimConeInfo(baseRadius float64, topRadius float64, height float64) PrimConeInfo {
	result := DefaultPrimConeInfo()
	result.BaseRadius = baseRadius
	result.TopRadius = topRadius
	result.Height = height
	return result
}

// PrimConstrainedEdgeInfo: info for cgl_prim_make_constrained_edge_tds.
type PrimConstrainedEdgeInfo struct {
	// Graph-local standalone 2D curve ID.
	Curve Curve2dId
	// Sketch plane frame; defaults to global XOY.
	Placement Axis2Placement
	// When true use first_parameter / last_parameter.
	UseParameterRange bool
	// First curve parameter when use_parameter_range is 1.
	FirstParameter float64
	// Last curve parameter when use_parameter_range is 1.
	LastParameter float64
}

func cPrimConstrainedEdgeInfo(value PrimConstrainedEdgeInfo) C.cgl_prim_constrained_edge_info_t {
	var result C.cgl_prim_constrained_edge_info_t
	C.cgl_prim_constrained_edge_info_init(&result)
	result.curve = cCurve2dId(value.Curve)
	result.placement = cAxis2Placement(value.Placement)
	result.use_parameter_range = C.int32_t(boolInt(value.UseParameterRange))
	result.first_parameter = C.double(value.FirstParameter)
	result.last_parameter = C.double(value.LastParameter)
	return result
}

func goPrimConstrainedEdgeInfo(value C.cgl_prim_constrained_edge_info_t) PrimConstrainedEdgeInfo {
	var result PrimConstrainedEdgeInfo
	result.Curve = goCurve2dId(value.curve)
	result.Placement = goAxis2Placement(value.placement)
	result.UseParameterRange = (value.use_parameter_range != 0)
	result.FirstParameter = float64(value.first_parameter)
	result.LastParameter = float64(value.last_parameter)
	return result
}

// DefaultPrimConstrainedEdgeInfo returns the record as the native initializer sets it.
func DefaultPrimConstrainedEdgeInfo() PrimConstrainedEdgeInfo {
	var native C.cgl_prim_constrained_edge_info_t
	C.cgl_prim_constrained_edge_info_init(&native)
	return goPrimConstrainedEdgeInfo(native)
}

// PrimCylinderInfo: info for cgl_prim_make_cylinder_tds.
type PrimCylinderInfo struct {
	// Local frame; axis = Z.
	Placement Axis2Placement
	// Radius in model units; strictly positive.
	Radius float64
	// Height along Z in model units; strictly positive.
	Height float64
	// Sweep angle in radians; default 2*pi.
	Angle float64
}

func cPrimCylinderInfo(value PrimCylinderInfo) C.cgl_prim_cylinder_info_t {
	var result C.cgl_prim_cylinder_info_t
	C.cgl_prim_cylinder_info_init(&result)
	result.placement = cAxis2Placement(value.Placement)
	result.radius = C.double(value.Radius)
	result.height = C.double(value.Height)
	result.angle = C.double(value.Angle)
	return result
}

func goPrimCylinderInfo(value C.cgl_prim_cylinder_info_t) PrimCylinderInfo {
	var result PrimCylinderInfo
	result.Placement = goAxis2Placement(value.placement)
	result.Radius = float64(value.radius)
	result.Height = float64(value.height)
	result.Angle = float64(value.angle)
	return result
}

// DefaultPrimCylinderInfo returns the record as the native initializer sets it.
func DefaultPrimCylinderInfo() PrimCylinderInfo {
	var native C.cgl_prim_cylinder_info_t
	C.cgl_prim_cylinder_info_init(&native)
	return goPrimCylinderInfo(native)
}

// NewPrimCylinderInfo sets the required fields and keeps the defaults for the rest.
func NewPrimCylinderInfo(radius float64, height float64) PrimCylinderInfo {
	result := DefaultPrimCylinderInfo()
	result.Radius = radius
	result.Height = height
	return result
}

// PrimCylindricalHoleInfo: info for cgl_prim_make_cylindrical_hole_tds.
type PrimCylindricalHoleInfo struct {
	// Existing Solid / Shell / Shape to cut.
	BaseShape NodeId
	// Hole axis; direction must be non-zero.
	Axis Axis1Placement
	// Hole radius in model units; strictly positive.
	Radius float64
	// Hole extent mode.
	Kind PrimCylindricalHoleKind
	// Start parameter for BETWEEN_PARAMS mode.
	PFrom float64
	// End parameter for BETWEEN_PARAMS mode; must be greater than p_from.
	PTo float64
	// Positive depth in model units for BLIND mode.
	Length float64
	// When true, validate the result after cutting.
	WithControl bool
}

func cPrimCylindricalHoleInfo(value PrimCylindricalHoleInfo) C.cgl_prim_cylindrical_hole_info_t {
	var result C.cgl_prim_cylindrical_hole_info_t
	C.cgl_prim_cylindrical_hole_info_init(&result)
	result.base_shape = cNodeId(value.BaseShape)
	result.axis = cAxis1Placement(value.Axis)
	result.radius = C.double(value.Radius)
	result.kind = C.cgl_prim_cylindrical_hole_kind_t(value.Kind)
	result.p_from = C.double(value.PFrom)
	result.p_to = C.double(value.PTo)
	result.length = C.double(value.Length)
	result.with_control = C.int32_t(boolInt(value.WithControl))
	return result
}

func goPrimCylindricalHoleInfo(value C.cgl_prim_cylindrical_hole_info_t) PrimCylindricalHoleInfo {
	var result PrimCylindricalHoleInfo
	result.BaseShape = goNodeId(value.base_shape)
	result.Axis = goAxis1Placement(value.axis)
	result.Radius = float64(value.radius)
	result.Kind = PrimCylindricalHoleKind(value.kind)
	result.PFrom = float64(value.p_from)
	result.PTo = float64(value.p_to)
	result.Length = float64(value.length)
	result.WithControl = (value.with_control != 0)
	return result
}

// DefaultPrimCylindricalHoleInfo returns the record as the native initializer sets it.
func DefaultPrimCylindricalHoleInfo() PrimCylindricalHoleInfo {
	var native C.cgl_prim_cylindrical_hole_info_t
	C.cgl_prim_cylindrical_hole_info_init(&native)
	return goPrimCylindricalHoleInfo(native)
}

// NewPrimCylindricalHoleInfo sets the required fields and keeps the defaults for the rest.
func NewPrimCylindricalHoleInfo(baseShape NodeId, axis Axis1Placement, radius float64) PrimCylindricalHoleInfo {
	result := DefaultPrimCylindricalHoleInfo()
	result.BaseShape = baseShape
	result.Axis = axis
	result.Radius = radius
	return result
}

// PrimDiskInfo: info for cgl_prim_make_disk_tds.
type PrimDiskInfo struct {
	// Frame: origin, normal Z, X reference; default origin, +Z, +X.
	Placement Axis2Placement
	// Length in model units; strictly positive.
	Radius float64
}

func cPrimDiskInfo(value PrimDiskInfo) C.cgl_prim_disk_info_t {
	var result C.cgl_prim_disk_info_t
	C.cgl_prim_disk_info_init(&result)
	result.placement = cAxis2Placement(value.Placement)
	result.radius = C.double(value.Radius)
	return result
}

func goPrimDiskInfo(value C.cgl_prim_disk_info_t) PrimDiskInfo {
	var result PrimDiskInfo
	result.Placement = goAxis2Placement(value.placement)
	result.Radius = float64(value.radius)
	return result
}

// DefaultPrimDiskInfo returns the record as the native initializer sets it.
func DefaultPrimDiskInfo() PrimDiskInfo {
	var native C.cgl_prim_disk_info_t
	C.cgl_prim_disk_info_init(&native)
	return goPrimDiskInfo(native)
}

// PrimDraftPrismInfo: info for cgl_prim_make_draft_prism_tds.
type PrimDraftPrismInfo struct {
	// Face to taper/extrude.
	Profile NodeId
	// Positive prism height in model units. Default 1.0.
	Height float64
	// Draft angle in radians. Default 0.0.
	TaperAngle float64
}

func cPrimDraftPrismInfo(value PrimDraftPrismInfo) C.cgl_prim_draft_prism_info_t {
	var result C.cgl_prim_draft_prism_info_t
	C.cgl_prim_draft_prism_info_init(&result)
	result.profile = cNodeId(value.Profile)
	result.height = C.double(value.Height)
	result.taper_angle = C.double(value.TaperAngle)
	return result
}

func goPrimDraftPrismInfo(value C.cgl_prim_draft_prism_info_t) PrimDraftPrismInfo {
	var result PrimDraftPrismInfo
	result.Profile = goNodeId(value.profile)
	result.Height = float64(value.height)
	result.TaperAngle = float64(value.taper_angle)
	return result
}

// DefaultPrimDraftPrismInfo returns the record as the native initializer sets it.
func DefaultPrimDraftPrismInfo() PrimDraftPrismInfo {
	var native C.cgl_prim_draft_prism_info_t
	C.cgl_prim_draft_prism_info_init(&native)
	return goPrimDraftPrismInfo(native)
}

// PrimEllipseInfo: info for cgl_prim_make_ellipse.
type PrimEllipseInfo struct {
	// Frame: origin, normal Z, X reference; default origin, +Z, +X.
	Placement Axis2Placement
	// Semi-major axis in model units (along placement X); >= minor > 0.
	Major float64
	// Semi-minor axis in model units (along placement Y); strictly positive.
	Minor float64
}

func cPrimEllipseInfo(value PrimEllipseInfo) C.cgl_prim_ellipse_info_t {
	var result C.cgl_prim_ellipse_info_t
	C.cgl_prim_ellipse_info_init(&result)
	result.placement = cAxis2Placement(value.Placement)
	result.major = C.double(value.Major)
	result.minor = C.double(value.Minor)
	return result
}

func goPrimEllipseInfo(value C.cgl_prim_ellipse_info_t) PrimEllipseInfo {
	var result PrimEllipseInfo
	result.Placement = goAxis2Placement(value.placement)
	result.Major = float64(value.major)
	result.Minor = float64(value.minor)
	return result
}

// DefaultPrimEllipseInfo returns the record as the native initializer sets it.
func DefaultPrimEllipseInfo() PrimEllipseInfo {
	var native C.cgl_prim_ellipse_info_t
	C.cgl_prim_ellipse_info_init(&native)
	return goPrimEllipseInfo(native)
}

// PrimExtrudeUntilInfo: info for cgl_prim_make_extrude_until_tds.
type PrimExtrudeUntilInfo struct {
	// Existing Solid / Shell the feature is built on.
	BaseShape NodeId
	// Face / Wire to extrude.
	Profile NodeId
	// Face of base_shape hosting profile.
	SketchFace NodeId
	// Shape that terminates the extrusion.
	TargetShape NodeId
	// Reference extrusion direction.
	Direction Direction3
	// FIRST / PREVIOUS / NEXT / LAST side selector.
	Side PrimExtrudeUntilSide
	// Cut / Fuse / Separate. Default FUSE.
	Combine PrimFeatCombine
	// When true, allow the operation to modify base topology. Default true.
	Modify bool
	// 0 means unbounded target mode.
	Limit float64
}

func cPrimExtrudeUntilInfo(value PrimExtrudeUntilInfo) C.cgl_prim_extrude_until_info_t {
	var result C.cgl_prim_extrude_until_info_t
	C.cgl_prim_extrude_until_info_init(&result)
	result.base_shape = cNodeId(value.BaseShape)
	result.profile = cNodeId(value.Profile)
	result.sketch_face = cNodeId(value.SketchFace)
	result.target_shape = cNodeId(value.TargetShape)
	result.direction = cDirection3(value.Direction)
	result.side = C.cgl_prim_extrude_until_side_t(value.Side)
	result.combine = C.cgl_prim_feat_combine_t(value.Combine)
	result.modify = C.int32_t(boolInt(value.Modify))
	result.limit = C.double(value.Limit)
	return result
}

func goPrimExtrudeUntilInfo(value C.cgl_prim_extrude_until_info_t) PrimExtrudeUntilInfo {
	var result PrimExtrudeUntilInfo
	result.BaseShape = goNodeId(value.base_shape)
	result.Profile = goNodeId(value.profile)
	result.SketchFace = goNodeId(value.sketch_face)
	result.TargetShape = goNodeId(value.target_shape)
	result.Direction = goDirection3(value.direction)
	result.Side = PrimExtrudeUntilSide(value.side)
	result.Combine = PrimFeatCombine(value.combine)
	result.Modify = (value.modify != 0)
	result.Limit = float64(value.limit)
	return result
}

// DefaultPrimExtrudeUntilInfo returns the record as the native initializer sets it.
func DefaultPrimExtrudeUntilInfo() PrimExtrudeUntilInfo {
	var native C.cgl_prim_extrude_until_info_t
	C.cgl_prim_extrude_until_info_init(&native)
	return goPrimExtrudeUntilInfo(native)
}

// NewPrimExtrudeUntilInfo sets the required fields and keeps the defaults for the rest.
func NewPrimExtrudeUntilInfo(baseShape NodeId, profile NodeId, sketchFace NodeId, targetShape NodeId, direction Direction3) PrimExtrudeUntilInfo {
	result := DefaultPrimExtrudeUntilInfo()
	result.BaseShape = baseShape
	result.Profile = profile
	result.SketchFace = sketchFace
	result.TargetShape = targetShape
	result.Direction = direction
	return result
}

// PrimFaceFromSurfaceOptions: configuration for cgl_prim_make_face_from_surface_tds.
type PrimFaceFromSurfaceOptions struct {
	// Graph-local standalone surface ID. Required.
	SurfaceId SurfaceId
	// Optional outer Wire, or invalid for natural bounds.
	OuterWire NodeId
	// Optional inner Wire array.
	InnerWires []NodeId
	// Natural-bound degenerate-edge tolerance. Ignored with an outer wire. Default 1e-6.
	Tolerance float64
}

func cPrimFaceFromSurfaceOptions(value PrimFaceFromSurfaceOptions, ar *arena) C.cgl_prim_face_from_surface_options_t {
	var result C.cgl_prim_face_from_surface_options_t
	C.cgl_prim_face_from_surface_options_init(&result)
	result.surface_id = cSurfaceId(value.SurfaceId)
	result.outer_wire = cNodeId(value.OuterWire)
	result.tolerance = C.double(value.Tolerance)
	nInnerWireCount := ar.deriveCount("InnerWireCount", []arrayShape{{len(value.InnerWires), 1, 0}})
	result.inner_wire_count = C.size_t(nInnerWireCount)
	vInnerWires := make([]C.cgl_node_id_t, len(value.InnerWires))
	for i := range value.InnerWires {
		vInnerWires[i] = cNodeId(value.InnerWires[i])
	}
	ar.expect("InnerWires", len(vInnerWires), nInnerWireCount*1+0, true)
	if len(vInnerWires) > 0 {
		ar.pin(&vInnerWires[0])
		result.inner_wires = &vInnerWires[0]
	}
	return result
}

func goPrimFaceFromSurfaceOptions(value C.cgl_prim_face_from_surface_options_t) PrimFaceFromSurfaceOptions {
	var result PrimFaceFromSurfaceOptions
	result.SurfaceId = goSurfaceId(value.surface_id)
	result.OuterWire = goNodeId(value.outer_wire)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultPrimFaceFromSurfaceOptions returns the record as the native initializer sets it.
func DefaultPrimFaceFromSurfaceOptions() PrimFaceFromSurfaceOptions {
	var native C.cgl_prim_face_from_surface_options_t
	C.cgl_prim_face_from_surface_options_init(&native)
	return goPrimFaceFromSurfaceOptions(native)
}

// PrimFeatDraftPrismInfo: info for cgl_prim_make_feat_draft_prism_tds.
type PrimFeatDraftPrismInfo struct {
	// Existing Solid / Shell the feature is built on.
	BaseShape NodeId
	// Face of base_shape to taper/extrude.
	ProfileFace NodeId
	// Face of base_shape hosting the sketch.
	SketchFace NodeId
	// Draft angle in radians.
	TaperAngle float64
	// Cut / Fuse / Separate. Default FUSE.
	Combine PrimFeatCombine
	// When true, allow the operation to modify base topology. Default true.
	Modify bool
	// Termination rule. Default LENGTH.
	UntilKind PrimUntilKind
	// Required for SHAPE and HEIGHT modes.
	UntilShape NodeId
	// Length in model units; required for LENGTH and HEIGHT modes.
	Length float64
}

func cPrimFeatDraftPrismInfo(value PrimFeatDraftPrismInfo) C.cgl_prim_feat_draft_prism_info_t {
	var result C.cgl_prim_feat_draft_prism_info_t
	C.cgl_prim_feat_draft_prism_info_init(&result)
	result.base_shape = cNodeId(value.BaseShape)
	result.profile_face = cNodeId(value.ProfileFace)
	result.sketch_face = cNodeId(value.SketchFace)
	result.taper_angle = C.double(value.TaperAngle)
	result.combine = C.cgl_prim_feat_combine_t(value.Combine)
	result.modify = C.int32_t(boolInt(value.Modify))
	result.until_kind = C.cgl_prim_until_kind_t(value.UntilKind)
	result.until_shape = cNodeId(value.UntilShape)
	result.length = C.double(value.Length)
	return result
}

func goPrimFeatDraftPrismInfo(value C.cgl_prim_feat_draft_prism_info_t) PrimFeatDraftPrismInfo {
	var result PrimFeatDraftPrismInfo
	result.BaseShape = goNodeId(value.base_shape)
	result.ProfileFace = goNodeId(value.profile_face)
	result.SketchFace = goNodeId(value.sketch_face)
	result.TaperAngle = float64(value.taper_angle)
	result.Combine = PrimFeatCombine(value.combine)
	result.Modify = (value.modify != 0)
	result.UntilKind = PrimUntilKind(value.until_kind)
	result.UntilShape = goNodeId(value.until_shape)
	result.Length = float64(value.length)
	return result
}

// DefaultPrimFeatDraftPrismInfo returns the record as the native initializer sets it.
func DefaultPrimFeatDraftPrismInfo() PrimFeatDraftPrismInfo {
	var native C.cgl_prim_feat_draft_prism_info_t
	C.cgl_prim_feat_draft_prism_info_init(&native)
	return goPrimFeatDraftPrismInfo(native)
}

// NewPrimFeatDraftPrismInfo sets the required fields and keeps the defaults for the rest.
func NewPrimFeatDraftPrismInfo(baseShape NodeId, profileFace NodeId, sketchFace NodeId, taperAngle float64) PrimFeatDraftPrismInfo {
	result := DefaultPrimFeatDraftPrismInfo()
	result.BaseShape = baseShape
	result.ProfileFace = profileFace
	result.SketchFace = sketchFace
	result.TaperAngle = taperAngle
	return result
}

// PrimFeatPrismInfo: info for cgl_prim_make_feat_prism_tds.
type PrimFeatPrismInfo struct {
	// Existing Solid / Shell the feature is built on.
	BaseShape NodeId
	// Face / Wire to extrude.
	Profile NodeId
	// Face of base_shape hosting profile. Required.
	SketchFace NodeId
	// Extrusion direction. Default +Z.
	Direction Direction3
	// Cut / Fuse / Separate. Default FUSE.
	Combine PrimFeatCombine
	// When true, allow the operation to modify base topology. Default true.
	Modify bool
	// Termination rule. Default LENGTH.
	UntilKind PrimUntilKind
	// Required for SHAPE and HEIGHT modes.
	UntilShape NodeId
	// Length in model units; required for LENGTH and HEIGHT modes.
	Length float64
}

func cPrimFeatPrismInfo(value PrimFeatPrismInfo) C.cgl_prim_feat_prism_info_t {
	var result C.cgl_prim_feat_prism_info_t
	C.cgl_prim_feat_prism_info_init(&result)
	result.base_shape = cNodeId(value.BaseShape)
	result.profile = cNodeId(value.Profile)
	result.sketch_face = cNodeId(value.SketchFace)
	result.direction = cDirection3(value.Direction)
	result.combine = C.cgl_prim_feat_combine_t(value.Combine)
	result.modify = C.int32_t(boolInt(value.Modify))
	result.until_kind = C.cgl_prim_until_kind_t(value.UntilKind)
	result.until_shape = cNodeId(value.UntilShape)
	result.length = C.double(value.Length)
	return result
}

func goPrimFeatPrismInfo(value C.cgl_prim_feat_prism_info_t) PrimFeatPrismInfo {
	var result PrimFeatPrismInfo
	result.BaseShape = goNodeId(value.base_shape)
	result.Profile = goNodeId(value.profile)
	result.SketchFace = goNodeId(value.sketch_face)
	result.Direction = goDirection3(value.direction)
	result.Combine = PrimFeatCombine(value.combine)
	result.Modify = (value.modify != 0)
	result.UntilKind = PrimUntilKind(value.until_kind)
	result.UntilShape = goNodeId(value.until_shape)
	result.Length = float64(value.length)
	return result
}

// DefaultPrimFeatPrismInfo returns the record as the native initializer sets it.
func DefaultPrimFeatPrismInfo() PrimFeatPrismInfo {
	var native C.cgl_prim_feat_prism_info_t
	C.cgl_prim_feat_prism_info_init(&native)
	return goPrimFeatPrismInfo(native)
}

// NewPrimFeatPrismInfo sets the required fields and keeps the defaults for the rest.
func NewPrimFeatPrismInfo(baseShape NodeId, profile NodeId, sketchFace NodeId, direction Direction3) PrimFeatPrismInfo {
	result := DefaultPrimFeatPrismInfo()
	result.BaseShape = baseShape
	result.Profile = profile
	result.SketchFace = sketchFace
	result.Direction = direction
	return result
}

// PrimFillet2dInfo: info for cgl_prim_make_fillet_2d_tds.
type PrimFillet2dInfo struct {
	// Planar Face to fillet.
	Face NodeId
	// Vertex selection; read only when vertex_count > 0.
	Vertices []NodeId
	// Fillet radius in model units; strictly positive.
	Radius float64
}

func cPrimFillet2dInfo(value PrimFillet2dInfo, ar *arena) C.cgl_prim_fillet_2d_info_t {
	var result C.cgl_prim_fillet_2d_info_t
	C.cgl_prim_fillet_2d_info_init(&result)
	result.face = cNodeId(value.Face)
	result.radius = C.double(value.Radius)
	nVertexCount := ar.deriveCount("VertexCount", []arrayShape{{len(value.Vertices), 1, 0}})
	result.vertex_count = C.size_t(nVertexCount)
	vVertices := make([]C.cgl_node_id_t, len(value.Vertices))
	for i := range value.Vertices {
		vVertices[i] = cNodeId(value.Vertices[i])
	}
	ar.expect("Vertices", len(vVertices), nVertexCount*1+0, false)
	if len(vVertices) > 0 {
		ar.pin(&vVertices[0])
		result.vertices = &vVertices[0]
	}
	return result
}

func goPrimFillet2dInfo(value C.cgl_prim_fillet_2d_info_t) PrimFillet2dInfo {
	var result PrimFillet2dInfo
	result.Face = goNodeId(value.face)
	result.Radius = float64(value.radius)
	return result
}

// DefaultPrimFillet2dInfo returns the record as the native initializer sets it.
func DefaultPrimFillet2dInfo() PrimFillet2dInfo {
	var native C.cgl_prim_fillet_2d_info_t
	C.cgl_prim_fillet_2d_info_init(&native)
	return goPrimFillet2dInfo(native)
}

// PrimFullRound2dInfo: info for cgl_prim_make_full_round_2d_tds.
type PrimFullRound2dInfo struct {
	// Planar Face to modify.
	Face NodeId
	// Edge whose endpoints define the full round.
	Edge NodeId
	// 0 = auto maximum; otherwise strictly positive radius in model units.
	Radius float64
	// Auto-radius search steps, 1 to 128; 0 selects 32. Ignored when radius is positive.
	SearchSteps uint32
}

func cPrimFullRound2dInfo(value PrimFullRound2dInfo) C.cgl_prim_full_round_2d_info_t {
	var result C.cgl_prim_full_round_2d_info_t
	C.cgl_prim_full_round_2d_info_init(&result)
	result.face = cNodeId(value.Face)
	result.edge = cNodeId(value.Edge)
	result.radius = C.double(value.Radius)
	result.search_steps = C.uint32_t(value.SearchSteps)
	return result
}

func goPrimFullRound2dInfo(value C.cgl_prim_full_round_2d_info_t) PrimFullRound2dInfo {
	var result PrimFullRound2dInfo
	result.Face = goNodeId(value.face)
	result.Edge = goNodeId(value.edge)
	result.Radius = float64(value.radius)
	result.SearchSteps = uint32(value.search_steps)
	return result
}

// DefaultPrimFullRound2dInfo returns the record as the native initializer sets it.
func DefaultPrimFullRound2dInfo() PrimFullRound2dInfo {
	var native C.cgl_prim_full_round_2d_info_t
	C.cgl_prim_full_round_2d_info_init(&native)
	return goPrimFullRound2dInfo(native)
}

// PrimHalfspaceInfo: info for cgl_prim_make_halfspace_tds.
type PrimHalfspaceInfo struct {
	// Bounding face; must be of kind CGL_KIND_FACE.
	Face NodeId
	// A point on the side of face where the matter lies.
	ReferencePoint Point3
}

func cPrimHalfspaceInfo(value PrimHalfspaceInfo) C.cgl_prim_halfspace_info_t {
	var result C.cgl_prim_halfspace_info_t
	C.cgl_prim_halfspace_info_init(&result)
	result.face = cNodeId(value.Face)
	result.reference_point = cPoint3(value.ReferencePoint)
	return result
}

func goPrimHalfspaceInfo(value C.cgl_prim_halfspace_info_t) PrimHalfspaceInfo {
	var result PrimHalfspaceInfo
	result.Face = goNodeId(value.face)
	result.ReferencePoint = goPoint3(value.reference_point)
	return result
}

// DefaultPrimHalfspaceInfo returns the record as the native initializer sets it.
func DefaultPrimHalfspaceInfo() PrimHalfspaceInfo {
	var native C.cgl_prim_halfspace_info_t
	C.cgl_prim_halfspace_info_init(&native)
	return goPrimHalfspaceInfo(native)
}

// PrimLoftInfo: info for cgl_prim_make_loft and cgl_prim_make_loft_tds.
type PrimLoftInfo struct {
	// Array of Wire / Vertex NodeIds.
	Sections []NodeId
	// When true, the loft is closed into a solid. Default false.
	IsSolid bool
	// When true, faces between sections are ruled. Default false.
	Ruled bool
	// Approximation precision for through-sections; default 1.0e-6.
	Pres3d float64
}

func cPrimLoftInfo(value PrimLoftInfo, ar *arena) C.cgl_prim_loft_info_t {
	var result C.cgl_prim_loft_info_t
	C.cgl_prim_loft_info_init(&result)
	result.is_solid = C.int32_t(boolInt(value.IsSolid))
	result.ruled = C.int32_t(boolInt(value.Ruled))
	result.pres3d = C.double(value.Pres3d)
	nSectionCount := ar.deriveCount("SectionCount", []arrayShape{{len(value.Sections), 1, 0}})
	result.section_count = C.size_t(nSectionCount)
	vSections := make([]C.cgl_node_id_t, len(value.Sections))
	for i := range value.Sections {
		vSections[i] = cNodeId(value.Sections[i])
	}
	ar.expect("Sections", len(vSections), nSectionCount*1+0, false)
	if len(vSections) > 0 {
		ar.pin(&vSections[0])
		result.sections = &vSections[0]
	}
	return result
}

func goPrimLoftInfo(value C.cgl_prim_loft_info_t) PrimLoftInfo {
	var result PrimLoftInfo
	result.IsSolid = (value.is_solid != 0)
	result.Ruled = (value.ruled != 0)
	result.Pres3d = float64(value.pres3d)
	return result
}

// DefaultPrimLoftInfo returns the record as the native initializer sets it.
func DefaultPrimLoftInfo() PrimLoftInfo {
	var native C.cgl_prim_loft_info_t
	C.cgl_prim_loft_info_init(&native)
	return goPrimLoftInfo(native)
}

// NewPrimLoftInfo sets the required fields and keeps the defaults for the rest.
func NewPrimLoftInfo(sections []NodeId) PrimLoftInfo {
	result := DefaultPrimLoftInfo()
	result.Sections = sections
	return result
}

// PrimOffsetShapeInfo: info for cgl_prim_make_offset_shape_tds.
type PrimOffsetShapeInfo struct {
	// Shape to offset.
	Shape NodeId
	// Offset distance in model units (signed).
	Offset float64
	// Construction tolerance in model units. Default 1.0e-3.
	Tolerance float64
	// Offset mode; default SKIN.
	Mode PrimOffsetMode
	// Edge join style; default CGL_OFFSET_JOIN_ARC.
	Join OffsetJoinType
	// When true, intersect the faces; slower but cleaner.
	Intersection bool
	// When true, allow self-intersection checking.
	SelfIntersection bool
	// When true, internal edges of the offset result are removed.
	RemoveInternalEdges bool
}

func cPrimOffsetShapeInfo(value PrimOffsetShapeInfo) C.cgl_prim_offset_shape_info_t {
	var result C.cgl_prim_offset_shape_info_t
	C.cgl_prim_offset_shape_info_init(&result)
	result.shape = cNodeId(value.Shape)
	result.offset = C.double(value.Offset)
	result.tolerance = C.double(value.Tolerance)
	result.mode = C.cgl_prim_offset_mode_t(value.Mode)
	result.join = C.cgl_offset_join_type_t(value.Join)
	result.intersection = C.int32_t(boolInt(value.Intersection))
	result.self_intersection = C.int32_t(boolInt(value.SelfIntersection))
	result.remove_internal_edges = C.int32_t(boolInt(value.RemoveInternalEdges))
	return result
}

func goPrimOffsetShapeInfo(value C.cgl_prim_offset_shape_info_t) PrimOffsetShapeInfo {
	var result PrimOffsetShapeInfo
	result.Shape = goNodeId(value.shape)
	result.Offset = float64(value.offset)
	result.Tolerance = float64(value.tolerance)
	result.Mode = PrimOffsetMode(value.mode)
	result.Join = OffsetJoinType(value.join)
	result.Intersection = (value.intersection != 0)
	result.SelfIntersection = (value.self_intersection != 0)
	result.RemoveInternalEdges = (value.remove_internal_edges != 0)
	return result
}

// DefaultPrimOffsetShapeInfo returns the record as the native initializer sets it.
func DefaultPrimOffsetShapeInfo() PrimOffsetShapeInfo {
	var native C.cgl_prim_offset_shape_info_t
	C.cgl_prim_offset_shape_info_init(&native)
	return goPrimOffsetShapeInfo(native)
}

// NewPrimOffsetShapeInfo sets the required fields and keeps the defaults for the rest.
func NewPrimOffsetShapeInfo(shape NodeId, offset float64) PrimOffsetShapeInfo {
	result := DefaultPrimOffsetShapeInfo()
	result.Shape = shape
	result.Offset = offset
	return result
}

// PrimPipeInfo: info for cgl_prim_make_pipe_tds.
type PrimPipeInfo struct {
	// Vertex/Edge/Wire/Face/Shell to sweep.
	Profile NodeId
	// Must be of kind CGL_KIND_WIRE.
	SpineWire NodeId
	// Finite, positive tolerance in model units. Default 1.0e-7.
	Tolerance float64
}

func cPrimPipeInfo(value PrimPipeInfo) C.cgl_prim_pipe_info_t {
	var result C.cgl_prim_pipe_info_t
	C.cgl_prim_pipe_info_init(&result)
	result.profile = cNodeId(value.Profile)
	result.spine_wire = cNodeId(value.SpineWire)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goPrimPipeInfo(value C.cgl_prim_pipe_info_t) PrimPipeInfo {
	var result PrimPipeInfo
	result.Profile = goNodeId(value.profile)
	result.SpineWire = goNodeId(value.spine_wire)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultPrimPipeInfo returns the record as the native initializer sets it.
func DefaultPrimPipeInfo() PrimPipeInfo {
	var native C.cgl_prim_pipe_info_t
	C.cgl_prim_pipe_info_init(&native)
	return goPrimPipeInfo(native)
}

// NewPrimPipeInfo sets the required fields and keeps the defaults for the rest.
func NewPrimPipeInfo(spineWire NodeId, profile NodeId) PrimPipeInfo {
	result := DefaultPrimPipeInfo()
	result.SpineWire = spineWire
	result.Profile = profile
	return result
}

// PrimPipeShellInfo: info for cgl_prim_make_pipe_shell_tds.
type PrimPipeShellInfo struct {
	// Must be of kind CGL_KIND_WIRE.
	SpineWire NodeId
	// Array of profile NodeIds; >= 1.
	Profiles []NodeId
	// Trihedron rule; defaults to CORRECTED_FRENET.
	Mode PrimPipeMode
	// Used when mode == CONSTANT_AXIS.
	ModeAxis Axis2Placement
	// Used when mode == CONSTANT_BINORMAL.
	ModeBinormal Direction3
	// Corner handling; defaults to MODIFIED.
	Transition PrimPipeTransition
	// Glue profiles to spine. Default false.
	WithContact bool
	// Rotate profile so its normal aligns with the spine tangent. Default false.
	WithCorrection bool
	// Close the resulting shell into a solid. Default false.
	MakeSolid bool
}

func cPrimPipeShellInfo(value PrimPipeShellInfo, ar *arena) C.cgl_prim_pipe_shell_info_t {
	var result C.cgl_prim_pipe_shell_info_t
	C.cgl_prim_pipe_shell_info_init(&result)
	result.spine_wire = cNodeId(value.SpineWire)
	result.mode = C.cgl_prim_pipe_mode_t(value.Mode)
	result.mode_axis = cAxis2Placement(value.ModeAxis)
	result.mode_binormal = cDirection3(value.ModeBinormal)
	result.transition = C.cgl_prim_pipe_transition_t(value.Transition)
	result.with_contact = C.int32_t(boolInt(value.WithContact))
	result.with_correction = C.int32_t(boolInt(value.WithCorrection))
	result.make_solid = C.int32_t(boolInt(value.MakeSolid))
	nProfileCount := ar.deriveCount("ProfileCount", []arrayShape{{len(value.Profiles), 1, 0}})
	result.profile_count = C.size_t(nProfileCount)
	vProfiles := make([]C.cgl_node_id_t, len(value.Profiles))
	for i := range value.Profiles {
		vProfiles[i] = cNodeId(value.Profiles[i])
	}
	ar.expect("Profiles", len(vProfiles), nProfileCount*1+0, false)
	if len(vProfiles) > 0 {
		ar.pin(&vProfiles[0])
		result.profiles = &vProfiles[0]
	}
	return result
}

func goPrimPipeShellInfo(value C.cgl_prim_pipe_shell_info_t) PrimPipeShellInfo {
	var result PrimPipeShellInfo
	result.SpineWire = goNodeId(value.spine_wire)
	result.Mode = PrimPipeMode(value.mode)
	result.ModeAxis = goAxis2Placement(value.mode_axis)
	result.ModeBinormal = goDirection3(value.mode_binormal)
	result.Transition = PrimPipeTransition(value.transition)
	result.WithContact = (value.with_contact != 0)
	result.WithCorrection = (value.with_correction != 0)
	result.MakeSolid = (value.make_solid != 0)
	return result
}

// DefaultPrimPipeShellInfo returns the record as the native initializer sets it.
func DefaultPrimPipeShellInfo() PrimPipeShellInfo {
	var native C.cgl_prim_pipe_shell_info_t
	C.cgl_prim_pipe_shell_info_init(&native)
	return goPrimPipeShellInfo(native)
}

// NewPrimPipeShellInfo sets the required fields and keeps the defaults for the rest.
func NewPrimPipeShellInfo(spineWire NodeId, profiles []NodeId) PrimPipeShellInfo {
	result := DefaultPrimPipeShellInfo()
	result.SpineWire = spineWire
	result.Profiles = profiles
	return result
}

// PrimPipeShellInterpolatedLawInfo: info for cgl_prim_make_pipe_shell_interpolated_law_tds.
type PrimPipeShellInterpolatedLawInfo struct {
	// Must be of kind CGL_KIND_WIRE.
	SpineWire NodeId
	// Profile NodeId to scale and sweep.
	Profile NodeId
	// Normalized law parameters; length is sample_count.
	Parameters []float64
	// Positive profile scales; length is sample_count.
	Scales []float64
	// Trihedron rule; defaults to CORRECTED_FRENET.
	Mode PrimPipeMode
	// Used when mode == CONSTANT_AXIS.
	ModeAxis Axis2Placement
	// Used when mode == CONSTANT_BINORMAL.
	ModeBinormal Direction3
	// Corner handling; defaults to MODIFIED.
	Transition PrimPipeTransition
	// Glue profile to spine.
	WithContact bool
	// Rotate profile so its normal aligns with the spine tangent.
	WithCorrection bool
	// Close the resulting shell into a solid.
	MakeSolid bool
}

func cPrimPipeShellInterpolatedLawInfo(value PrimPipeShellInterpolatedLawInfo, ar *arena) C.cgl_prim_pipe_shell_interpolated_law_info_t {
	var result C.cgl_prim_pipe_shell_interpolated_law_info_t
	C.cgl_prim_pipe_shell_interpolated_law_info_init(&result)
	result.spine_wire = cNodeId(value.SpineWire)
	result.profile = cNodeId(value.Profile)
	result.mode = C.cgl_prim_pipe_mode_t(value.Mode)
	result.mode_axis = cAxis2Placement(value.ModeAxis)
	result.mode_binormal = cDirection3(value.ModeBinormal)
	result.transition = C.cgl_prim_pipe_transition_t(value.Transition)
	result.with_contact = C.int32_t(boolInt(value.WithContact))
	result.with_correction = C.int32_t(boolInt(value.WithCorrection))
	result.make_solid = C.int32_t(boolInt(value.MakeSolid))
	nSampleCount := ar.deriveCount("SampleCount", []arrayShape{{len(value.Parameters), 1, 0}, {len(value.Scales), 1, 0}})
	result.sample_count = C.size_t(nSampleCount)
	vParameters := make([]C.double, len(value.Parameters))
	for i := range value.Parameters {
		vParameters[i] = C.double(value.Parameters[i])
	}
	ar.expect("Parameters", len(vParameters), nSampleCount*1+0, false)
	if len(vParameters) > 0 {
		ar.pin(&vParameters[0])
		result.parameters = &vParameters[0]
	}
	vScales := make([]C.double, len(value.Scales))
	for i := range value.Scales {
		vScales[i] = C.double(value.Scales[i])
	}
	ar.expect("Scales", len(vScales), nSampleCount*1+0, false)
	if len(vScales) > 0 {
		ar.pin(&vScales[0])
		result.scales = &vScales[0]
	}
	return result
}

func goPrimPipeShellInterpolatedLawInfo(value C.cgl_prim_pipe_shell_interpolated_law_info_t) PrimPipeShellInterpolatedLawInfo {
	var result PrimPipeShellInterpolatedLawInfo
	result.SpineWire = goNodeId(value.spine_wire)
	result.Profile = goNodeId(value.profile)
	result.Mode = PrimPipeMode(value.mode)
	result.ModeAxis = goAxis2Placement(value.mode_axis)
	result.ModeBinormal = goDirection3(value.mode_binormal)
	result.Transition = PrimPipeTransition(value.transition)
	result.WithContact = (value.with_contact != 0)
	result.WithCorrection = (value.with_correction != 0)
	result.MakeSolid = (value.make_solid != 0)
	return result
}

// DefaultPrimPipeShellInterpolatedLawInfo returns the record as the native initializer sets it.
func DefaultPrimPipeShellInterpolatedLawInfo() PrimPipeShellInterpolatedLawInfo {
	var native C.cgl_prim_pipe_shell_interpolated_law_info_t
	C.cgl_prim_pipe_shell_interpolated_law_info_init(&native)
	return goPrimPipeShellInterpolatedLawInfo(native)
}

// NewPrimPipeShellInterpolatedLawInfo sets the required fields and keeps the defaults for the rest.
func NewPrimPipeShellInterpolatedLawInfo(spineWire NodeId, profile NodeId, parameters []float64, scales []float64) PrimPipeShellInterpolatedLawInfo {
	result := DefaultPrimPipeShellInterpolatedLawInfo()
	result.SpineWire = spineWire
	result.Profile = profile
	result.Parameters = parameters
	result.Scales = scales
	return result
}

// PrimPipeShellLinearLawInfo: info for cgl_prim_make_pipe_shell_linear_law_tds.
type PrimPipeShellLinearLawInfo struct {
	// Must be of kind CGL_KIND_WIRE.
	SpineWire NodeId
	// Profile NodeId to scale and sweep.
	Profile NodeId
	// Positive profile scale at the spine start.
	ScaleFirst float64
	// Positive profile scale at the spine end.
	ScaleLast float64
	// Trihedron rule; defaults to CORRECTED_FRENET.
	Mode PrimPipeMode
	// Used when mode == CONSTANT_AXIS.
	ModeAxis Axis2Placement
	// Used when mode == CONSTANT_BINORMAL.
	ModeBinormal Direction3
	// Corner handling; defaults to MODIFIED.
	Transition PrimPipeTransition
	// Glue profile to spine.
	WithContact bool
	// Rotate profile so its normal aligns with the spine tangent.
	WithCorrection bool
	// Close the resulting shell into a solid.
	MakeSolid bool
}

func cPrimPipeShellLinearLawInfo(value PrimPipeShellLinearLawInfo) C.cgl_prim_pipe_shell_linear_law_info_t {
	var result C.cgl_prim_pipe_shell_linear_law_info_t
	C.cgl_prim_pipe_shell_linear_law_info_init(&result)
	result.spine_wire = cNodeId(value.SpineWire)
	result.profile = cNodeId(value.Profile)
	result.scale_first = C.double(value.ScaleFirst)
	result.scale_last = C.double(value.ScaleLast)
	result.mode = C.cgl_prim_pipe_mode_t(value.Mode)
	result.mode_axis = cAxis2Placement(value.ModeAxis)
	result.mode_binormal = cDirection3(value.ModeBinormal)
	result.transition = C.cgl_prim_pipe_transition_t(value.Transition)
	result.with_contact = C.int32_t(boolInt(value.WithContact))
	result.with_correction = C.int32_t(boolInt(value.WithCorrection))
	result.make_solid = C.int32_t(boolInt(value.MakeSolid))
	return result
}

func goPrimPipeShellLinearLawInfo(value C.cgl_prim_pipe_shell_linear_law_info_t) PrimPipeShellLinearLawInfo {
	var result PrimPipeShellLinearLawInfo
	result.SpineWire = goNodeId(value.spine_wire)
	result.Profile = goNodeId(value.profile)
	result.ScaleFirst = float64(value.scale_first)
	result.ScaleLast = float64(value.scale_last)
	result.Mode = PrimPipeMode(value.mode)
	result.ModeAxis = goAxis2Placement(value.mode_axis)
	result.ModeBinormal = goDirection3(value.mode_binormal)
	result.Transition = PrimPipeTransition(value.transition)
	result.WithContact = (value.with_contact != 0)
	result.WithCorrection = (value.with_correction != 0)
	result.MakeSolid = (value.make_solid != 0)
	return result
}

// DefaultPrimPipeShellLinearLawInfo returns the record as the native initializer sets it.
func DefaultPrimPipeShellLinearLawInfo() PrimPipeShellLinearLawInfo {
	var native C.cgl_prim_pipe_shell_linear_law_info_t
	C.cgl_prim_pipe_shell_linear_law_info_init(&native)
	return goPrimPipeShellLinearLawInfo(native)
}

// NewPrimPipeShellLinearLawInfo sets the required fields and keeps the defaults for the rest.
func NewPrimPipeShellLinearLawInfo(spineWire NodeId, profile NodeId) PrimPipeShellLinearLawInfo {
	result := DefaultPrimPipeShellLinearLawInfo()
	result.SpineWire = spineWire
	result.Profile = profile
	return result
}

// PrimPlanarFaceInfo: info for cgl_prim_make_planar_face_tds.
type PrimPlanarFaceInfo struct {
	// Closed planar Wire forming the outer boundary.
	OuterWire  NodeId
	InnerWires []NodeId
}

func cPrimPlanarFaceInfo(value PrimPlanarFaceInfo, ar *arena) C.cgl_prim_planar_face_info_t {
	var result C.cgl_prim_planar_face_info_t
	C.cgl_prim_planar_face_info_init(&result)
	result.outer_wire = cNodeId(value.OuterWire)
	nInnerWireCount := ar.deriveCount("InnerWireCount", []arrayShape{{len(value.InnerWires), 1, 0}})
	result.inner_wire_count = C.size_t(nInnerWireCount)
	vInnerWires := make([]C.cgl_node_id_t, len(value.InnerWires))
	for i := range value.InnerWires {
		vInnerWires[i] = cNodeId(value.InnerWires[i])
	}
	ar.expect("InnerWires", len(vInnerWires), nInnerWireCount*1+0, true)
	if len(vInnerWires) > 0 {
		ar.pin(&vInnerWires[0])
		result.inner_wires = &vInnerWires[0]
	}
	return result
}

func goPrimPlanarFaceInfo(value C.cgl_prim_planar_face_info_t) PrimPlanarFaceInfo {
	var result PrimPlanarFaceInfo
	result.OuterWire = goNodeId(value.outer_wire)
	return result
}

// DefaultPrimPlanarFaceInfo returns the record as the native initializer sets it.
func DefaultPrimPlanarFaceInfo() PrimPlanarFaceInfo {
	var native C.cgl_prim_planar_face_info_t
	C.cgl_prim_planar_face_info_init(&native)
	return goPrimPlanarFaceInfo(native)
}

// PrimPlaneInfo: info for cgl_prim_make_plane_tds.
type PrimPlaneInfo struct {
	// Frame: origin, normal Z, X reference; default origin, +Z, +X.
	Placement Axis2Placement
	// Extent along placement X in model units; strictly positive.
	Width float64
	// Extent along placement Y in model units; strictly positive.
	Height float64
}

func cPrimPlaneInfo(value PrimPlaneInfo) C.cgl_prim_plane_info_t {
	var result C.cgl_prim_plane_info_t
	C.cgl_prim_plane_info_init(&result)
	result.placement = cAxis2Placement(value.Placement)
	result.width = C.double(value.Width)
	result.height = C.double(value.Height)
	return result
}

func goPrimPlaneInfo(value C.cgl_prim_plane_info_t) PrimPlaneInfo {
	var result PrimPlaneInfo
	result.Placement = goAxis2Placement(value.placement)
	result.Width = float64(value.width)
	result.Height = float64(value.height)
	return result
}

// DefaultPrimPlaneInfo returns the record as the native initializer sets it.
func DefaultPrimPlaneInfo() PrimPlaneInfo {
	var native C.cgl_prim_plane_info_t
	C.cgl_prim_plane_info_init(&native)
	return goPrimPlaneInfo(native)
}

// PrimPolylineInfo: info for cgl_prim_make_polyline_tds.
type PrimPolylineInfo struct {
	// Array of vertex coordinates; >= 2 points.
	Points []Point3
	// When true, a closing segment from last to first point is added. Default false (open).
	Closed bool
}

func cPrimPolylineInfo(value PrimPolylineInfo, ar *arena) C.cgl_prim_polyline_info_t {
	var result C.cgl_prim_polyline_info_t
	C.cgl_prim_polyline_info_init(&result)
	result.closed = C.int32_t(boolInt(value.Closed))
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

func goPrimPolylineInfo(value C.cgl_prim_polyline_info_t) PrimPolylineInfo {
	var result PrimPolylineInfo
	result.Closed = (value.closed != 0)
	return result
}

// DefaultPrimPolylineInfo returns the record as the native initializer sets it.
func DefaultPrimPolylineInfo() PrimPolylineInfo {
	var native C.cgl_prim_polyline_info_t
	C.cgl_prim_polyline_info_init(&native)
	return goPrimPolylineInfo(native)
}

// NewPrimPolylineInfo sets the required fields and keeps the defaults for the rest.
func NewPrimPolylineInfo(points []Point3) PrimPolylineInfo {
	result := DefaultPrimPolylineInfo()
	result.Points = points
	return result
}

// PrimPrismInfo: info for cgl_prim_make_prism and cgl_prim_make_prism_tds.
type PrimPrismInfo struct {
	// Vertex/Edge/Wire/Face/Shell to extrude.
	Profile NodeId
	// Extrusion vector (length = sweep distance). No default; must be non-zero.
	Direction Vector3
	// When true, the profile is duplicated rather than shared. Default false.
	Copy bool
	// When true, swept surfaces are canonized to simple types. Default true.
	Canonize bool
}

func cPrimPrismInfo(value PrimPrismInfo) C.cgl_prim_prism_info_t {
	var result C.cgl_prim_prism_info_t
	C.cgl_prim_prism_info_init(&result)
	result.profile = cNodeId(value.Profile)
	result.direction = cVector3(value.Direction)
	result.copy = C.int32_t(boolInt(value.Copy))
	result.canonize = C.int32_t(boolInt(value.Canonize))
	return result
}

func goPrimPrismInfo(value C.cgl_prim_prism_info_t) PrimPrismInfo {
	var result PrimPrismInfo
	result.Profile = goNodeId(value.profile)
	result.Direction = goVector3(value.direction)
	result.Copy = (value.copy != 0)
	result.Canonize = (value.canonize != 0)
	return result
}

// DefaultPrimPrismInfo returns the record as the native initializer sets it.
func DefaultPrimPrismInfo() PrimPrismInfo {
	var native C.cgl_prim_prism_info_t
	C.cgl_prim_prism_info_init(&native)
	return goPrimPrismInfo(native)
}

// NewPrimPrismInfo sets the required fields and keeps the defaults for the rest.
func NewPrimPrismInfo(profile NodeId, direction Vector3) PrimPrismInfo {
	result := DefaultPrimPrismInfo()
	result.Profile = profile
	result.Direction = direction
	return result
}

// PrimRevolInfo: info for cgl_prim_make_revol and cgl_prim_make_revol_tds.
type PrimRevolInfo struct {
	// Vertex/Edge/Wire/Face/Shell to revolve.
	Profile NodeId
	// Rotation axis.
	Axis Axis1Placement
	// Sweep angle in radians; default 2*pi.
	Angle float64
	// When true, the profile is duplicated rather than shared. Default false.
	Copy bool
}

func cPrimRevolInfo(value PrimRevolInfo) C.cgl_prim_revol_info_t {
	var result C.cgl_prim_revol_info_t
	C.cgl_prim_revol_info_init(&result)
	result.profile = cNodeId(value.Profile)
	result.axis = cAxis1Placement(value.Axis)
	result.angle = C.double(value.Angle)
	result.copy = C.int32_t(boolInt(value.Copy))
	return result
}

func goPrimRevolInfo(value C.cgl_prim_revol_info_t) PrimRevolInfo {
	var result PrimRevolInfo
	result.Profile = goNodeId(value.profile)
	result.Axis = goAxis1Placement(value.axis)
	result.Angle = float64(value.angle)
	result.Copy = (value.copy != 0)
	return result
}

// DefaultPrimRevolInfo returns the record as the native initializer sets it.
func DefaultPrimRevolInfo() PrimRevolInfo {
	var native C.cgl_prim_revol_info_t
	C.cgl_prim_revol_info_init(&native)
	return goPrimRevolInfo(native)
}

// NewPrimRevolInfo sets the required fields and keeps the defaults for the rest.
func NewPrimRevolInfo(profile NodeId, axis Axis1Placement) PrimRevolInfo {
	result := DefaultPrimRevolInfo()
	result.Profile = profile
	result.Axis = axis
	return result
}

// PrimRuledSurfaceInfo: info for cgl_prim_make_ruled_surface_tds.
type PrimRuledSurfaceInfo struct {
	// First Edge or Wire section.
	SectionA NodeId
	// Second Edge or Wire section.
	SectionB NodeId
}

func cPrimRuledSurfaceInfo(value PrimRuledSurfaceInfo) C.cgl_prim_ruled_surface_info_t {
	var result C.cgl_prim_ruled_surface_info_t
	C.cgl_prim_ruled_surface_info_init(&result)
	result.section_a = cNodeId(value.SectionA)
	result.section_b = cNodeId(value.SectionB)
	return result
}

func goPrimRuledSurfaceInfo(value C.cgl_prim_ruled_surface_info_t) PrimRuledSurfaceInfo {
	var result PrimRuledSurfaceInfo
	result.SectionA = goNodeId(value.section_a)
	result.SectionB = goNodeId(value.section_b)
	return result
}

// DefaultPrimRuledSurfaceInfo returns the record as the native initializer sets it.
func DefaultPrimRuledSurfaceInfo() PrimRuledSurfaceInfo {
	var native C.cgl_prim_ruled_surface_info_t
	C.cgl_prim_ruled_surface_info_init(&native)
	return goPrimRuledSurfaceInfo(native)
}

// PrimSphereInfo: info for cgl_prim_make_sphere_tds.
type PrimSphereInfo struct {
	// Local frame; center = location, axis = Z (used by the _tds builder only).
	Placement Axis2Placement
	// Sphere radius in model units; strictly positive.
	Radius float64
	// First latitude bound in radians; default -pi/2.
	Angle1 float64
	// Second latitude bound in radians; default +pi/2.
	Angle2 float64
	// Longitude span in radians; default 2*pi.
	Angle float64
}

func cPrimSphereInfo(value PrimSphereInfo) C.cgl_prim_sphere_info_t {
	var result C.cgl_prim_sphere_info_t
	C.cgl_prim_sphere_info_init(&result)
	result.placement = cAxis2Placement(value.Placement)
	result.radius = C.double(value.Radius)
	result.angle1 = C.double(value.Angle1)
	result.angle2 = C.double(value.Angle2)
	result.angle = C.double(value.Angle)
	return result
}

func goPrimSphereInfo(value C.cgl_prim_sphere_info_t) PrimSphereInfo {
	var result PrimSphereInfo
	result.Placement = goAxis2Placement(value.placement)
	result.Radius = float64(value.radius)
	result.Angle1 = float64(value.angle1)
	result.Angle2 = float64(value.angle2)
	result.Angle = float64(value.angle)
	return result
}

// DefaultPrimSphereInfo returns the record as the native initializer sets it.
func DefaultPrimSphereInfo() PrimSphereInfo {
	var native C.cgl_prim_sphere_info_t
	C.cgl_prim_sphere_info_init(&native)
	return goPrimSphereInfo(native)
}

// NewPrimSphereInfo sets the required fields and keeps the defaults for the rest.
func NewPrimSphereInfo(radius float64) PrimSphereInfo {
	result := DefaultPrimSphereInfo()
	result.Radius = radius
	return result
}

// PrimSplineInfo: info for cgl_prim_make_spline.
type PrimSplineInfo struct {
	// Points to approximate; >= 2.
	Points []Point3
	// Minimum spline degree (default 3).
	DegreeMin int32
	// Maximum spline degree (default 8); >= degree_min.
	DegreeMax int32
	// Maximum deviation from the points in model units (default 1.0e-3 ).
	Tolerance float64
}

func cPrimSplineInfo(value PrimSplineInfo, ar *arena) C.cgl_prim_spline_info_t {
	var result C.cgl_prim_spline_info_t
	C.cgl_prim_spline_info_init(&result)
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

func goPrimSplineInfo(value C.cgl_prim_spline_info_t) PrimSplineInfo {
	var result PrimSplineInfo
	result.DegreeMin = int32(value.degree_min)
	result.DegreeMax = int32(value.degree_max)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultPrimSplineInfo returns the record as the native initializer sets it.
func DefaultPrimSplineInfo() PrimSplineInfo {
	var native C.cgl_prim_spline_info_t
	C.cgl_prim_spline_info_init(&native)
	return goPrimSplineInfo(native)
}

// PrimThickSolidInfo: info for cgl_prim_make_thick_solid_tds.
type PrimThickSolidInfo struct {
	// Solid to thicken/hollow.
	Solid NodeId
	// Optional faces of solid to drop (open ends).
	ClosingFaces []NodeId
	// Wall thickness in model units (signed). No default; must be non-zero.
	Offset float64
	// Construction tolerance in model units. Default 1.0e-3.
	Tolerance float64
	// Offset mode; default SKIN.
	Mode PrimOffsetMode
	// Edge join style; default CGL_OFFSET_JOIN_ARC.
	Join                OffsetJoinType
	Intersection        bool
	SelfIntersection    bool
	RemoveInternalEdges bool
}

func cPrimThickSolidInfo(value PrimThickSolidInfo, ar *arena) C.cgl_prim_thick_solid_info_t {
	var result C.cgl_prim_thick_solid_info_t
	C.cgl_prim_thick_solid_info_init(&result)
	result.solid = cNodeId(value.Solid)
	result.offset = C.double(value.Offset)
	result.tolerance = C.double(value.Tolerance)
	result.mode = C.cgl_prim_offset_mode_t(value.Mode)
	result.join = C.cgl_offset_join_type_t(value.Join)
	result.intersection = C.int32_t(boolInt(value.Intersection))
	result.self_intersection = C.int32_t(boolInt(value.SelfIntersection))
	result.remove_internal_edges = C.int32_t(boolInt(value.RemoveInternalEdges))
	nClosingFaceCount := ar.deriveCount("ClosingFaceCount", []arrayShape{{len(value.ClosingFaces), 1, 0}})
	result.closing_face_count = C.size_t(nClosingFaceCount)
	vClosingFaces := make([]C.cgl_node_id_t, len(value.ClosingFaces))
	for i := range value.ClosingFaces {
		vClosingFaces[i] = cNodeId(value.ClosingFaces[i])
	}
	ar.expect("ClosingFaces", len(vClosingFaces), nClosingFaceCount*1+0, true)
	if len(vClosingFaces) > 0 {
		ar.pin(&vClosingFaces[0])
		result.closing_faces = &vClosingFaces[0]
	}
	return result
}

func goPrimThickSolidInfo(value C.cgl_prim_thick_solid_info_t) PrimThickSolidInfo {
	var result PrimThickSolidInfo
	result.Solid = goNodeId(value.solid)
	result.Offset = float64(value.offset)
	result.Tolerance = float64(value.tolerance)
	result.Mode = PrimOffsetMode(value.mode)
	result.Join = OffsetJoinType(value.join)
	result.Intersection = (value.intersection != 0)
	result.SelfIntersection = (value.self_intersection != 0)
	result.RemoveInternalEdges = (value.remove_internal_edges != 0)
	return result
}

// DefaultPrimThickSolidInfo returns the record as the native initializer sets it.
func DefaultPrimThickSolidInfo() PrimThickSolidInfo {
	var native C.cgl_prim_thick_solid_info_t
	C.cgl_prim_thick_solid_info_init(&native)
	return goPrimThickSolidInfo(native)
}

// NewPrimThickSolidInfo sets the required fields and keeps the defaults for the rest.
func NewPrimThickSolidInfo(solid NodeId, offset float64) PrimThickSolidInfo {
	result := DefaultPrimThickSolidInfo()
	result.Solid = solid
	result.Offset = offset
	return result
}

// PrimTorusInfo: info for cgl_prim_make_torus_tds.
type PrimTorusInfo struct {
	// Local frame; ring axis = Z.
	Placement Axis2Placement
	// Major radius in model units; strictly positive.
	MajorRadius float64
	// Minor radius (pipe) in model units; strictly positive, < major_radius.
	MinorRadius float64
	// Pipe trim start in radians; default 0.
	Angle1 float64
	// Pipe trim end in radians; default 2*pi.
	Angle2 float64
	// Ring sweep angle in radians; default 2*pi.
	Angle float64
}

func cPrimTorusInfo(value PrimTorusInfo) C.cgl_prim_torus_info_t {
	var result C.cgl_prim_torus_info_t
	C.cgl_prim_torus_info_init(&result)
	result.placement = cAxis2Placement(value.Placement)
	result.major_radius = C.double(value.MajorRadius)
	result.minor_radius = C.double(value.MinorRadius)
	result.angle1 = C.double(value.Angle1)
	result.angle2 = C.double(value.Angle2)
	result.angle = C.double(value.Angle)
	return result
}

func goPrimTorusInfo(value C.cgl_prim_torus_info_t) PrimTorusInfo {
	var result PrimTorusInfo
	result.Placement = goAxis2Placement(value.placement)
	result.MajorRadius = float64(value.major_radius)
	result.MinorRadius = float64(value.minor_radius)
	result.Angle1 = float64(value.angle1)
	result.Angle2 = float64(value.angle2)
	result.Angle = float64(value.angle)
	return result
}

// DefaultPrimTorusInfo returns the record as the native initializer sets it.
func DefaultPrimTorusInfo() PrimTorusInfo {
	var native C.cgl_prim_torus_info_t
	C.cgl_prim_torus_info_init(&native)
	return goPrimTorusInfo(native)
}

// NewPrimTorusInfo sets the required fields and keeps the defaults for the rest.
func NewPrimTorusInfo(majorRadius float64, minorRadius float64) PrimTorusInfo {
	result := DefaultPrimTorusInfo()
	result.MajorRadius = majorRadius
	result.MinorRadius = minorRadius
	return result
}

// PrimTubeInfo: info for cgl_prim_make_tube_tds.
type PrimTubeInfo struct {
	// Frame: origin, normal Z, X reference; default origin, +Z, +X.
	Placement Axis2Placement
	// Length in model units; > inner_radius > 0.
	OuterRadius float64
	// Length in model units; strictly positive.
	InnerRadius float64
	// Height along placement Z in model units; strictly positive.
	Height float64
}

func cPrimTubeInfo(value PrimTubeInfo) C.cgl_prim_tube_info_t {
	var result C.cgl_prim_tube_info_t
	C.cgl_prim_tube_info_init(&result)
	result.placement = cAxis2Placement(value.Placement)
	result.outer_radius = C.double(value.OuterRadius)
	result.inner_radius = C.double(value.InnerRadius)
	result.height = C.double(value.Height)
	return result
}

func goPrimTubeInfo(value C.cgl_prim_tube_info_t) PrimTubeInfo {
	var result PrimTubeInfo
	result.Placement = goAxis2Placement(value.placement)
	result.OuterRadius = float64(value.outer_radius)
	result.InnerRadius = float64(value.inner_radius)
	result.Height = float64(value.height)
	return result
}

// DefaultPrimTubeInfo returns the record as the native initializer sets it.
func DefaultPrimTubeInfo() PrimTubeInfo {
	var native C.cgl_prim_tube_info_t
	C.cgl_prim_tube_info_init(&native)
	return goPrimTubeInfo(native)
}

// PrimTwistExtrusionInfo: info for cgl_prim_make_twist_extrusion_tds.
type PrimTwistExtrusionInfo struct {
	// Closed Wire section to sweep.
	ProfileWire NodeId
	// Twist axis and extrusion direction.
	Axis Axis1Placement
	// Signed extrusion distance along axis.direction.
	Height float64
	// Total twist angle in radians. Default 0.
	Angle float64
	// Number of sampled sections; must be at least 2.
	SectionCount int32
	// Default true.
	MakeSolid bool
	// When true, use ruled faces between sections. Default true.
	Ruled bool
	// Approximation precision for through-sections; default 1.0e-6.
	Pres3d float64
}

func cPrimTwistExtrusionInfo(value PrimTwistExtrusionInfo) C.cgl_prim_twist_extrusion_info_t {
	var result C.cgl_prim_twist_extrusion_info_t
	C.cgl_prim_twist_extrusion_info_init(&result)
	result.profile_wire = cNodeId(value.ProfileWire)
	result.axis = cAxis1Placement(value.Axis)
	result.height = C.double(value.Height)
	result.angle = C.double(value.Angle)
	result.section_count = C.int32_t(value.SectionCount)
	result.make_solid = C.int32_t(boolInt(value.MakeSolid))
	result.ruled = C.int32_t(boolInt(value.Ruled))
	result.pres3d = C.double(value.Pres3d)
	return result
}

func goPrimTwistExtrusionInfo(value C.cgl_prim_twist_extrusion_info_t) PrimTwistExtrusionInfo {
	var result PrimTwistExtrusionInfo
	result.ProfileWire = goNodeId(value.profile_wire)
	result.Axis = goAxis1Placement(value.axis)
	result.Height = float64(value.height)
	result.Angle = float64(value.angle)
	result.SectionCount = int32(value.section_count)
	result.MakeSolid = (value.make_solid != 0)
	result.Ruled = (value.ruled != 0)
	result.Pres3d = float64(value.pres3d)
	return result
}

// DefaultPrimTwistExtrusionInfo returns the record as the native initializer sets it.
func DefaultPrimTwistExtrusionInfo() PrimTwistExtrusionInfo {
	var native C.cgl_prim_twist_extrusion_info_t
	C.cgl_prim_twist_extrusion_info_init(&native)
	return goPrimTwistExtrusionInfo(native)
}

// PrimWedgeInfo: info for cgl_prim_make_wedge_tds.
type PrimWedgeInfo struct {
	// Local frame; defaults to XOY.
	Placement Axis2Placement
	// X size of the base face; strictly positive.
	Dx float64
	// Y depth between the two trapezoidal faces; strictly positive.
	Dy float64
	// Z height of the base face; strictly positive.
	Dz float64
	// X size of the top face; in [0, dx].
	Ltx float64
}

func cPrimWedgeInfo(value PrimWedgeInfo) C.cgl_prim_wedge_info_t {
	var result C.cgl_prim_wedge_info_t
	C.cgl_prim_wedge_info_init(&result)
	result.placement = cAxis2Placement(value.Placement)
	result.dx = C.double(value.Dx)
	result.dy = C.double(value.Dy)
	result.dz = C.double(value.Dz)
	result.ltx = C.double(value.Ltx)
	return result
}

func goPrimWedgeInfo(value C.cgl_prim_wedge_info_t) PrimWedgeInfo {
	var result PrimWedgeInfo
	result.Placement = goAxis2Placement(value.placement)
	result.Dx = float64(value.dx)
	result.Dy = float64(value.dy)
	result.Dz = float64(value.dz)
	result.Ltx = float64(value.ltx)
	return result
}

// DefaultPrimWedgeInfo returns the record as the native initializer sets it.
func DefaultPrimWedgeInfo() PrimWedgeInfo {
	var native C.cgl_prim_wedge_info_t
	C.cgl_prim_wedge_info_init(&native)
	return goPrimWedgeInfo(native)
}

// NewPrimWedgeInfo sets the required fields and keeps the defaults for the rest.
func NewPrimWedgeInfo(dx float64, dy float64, dz float64, ltx float64) PrimWedgeInfo {
	result := DefaultPrimWedgeInfo()
	result.Dx = dx
	result.Dy = dy
	result.Dz = dz
	result.Ltx = ltx
	return result
}

// GraphPrim holds the prim operations of a Graph.
type GraphPrim struct {
	recv *Graph
}

// Prim returns the prim operations of the Graph.
func (recv *Graph) Prim() GraphPrim { return GraphPrim{recv} }

// MakeArc3pt builds a single-edge wire for the circular arc through three points.
//
// Wraps cgl_prim_make_arc_3pt.
func (view GraphPrim) MakeArc3pt(info *PrimArc3ptInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_arc_3pt_info_t
	if info != nil {
		v_info = cPrimArc3ptInfo(*info)
	} else {
		C.cgl_prim_arc_3pt_info_init(&v_info)
	}
	p_info := &v_info
	var o_wire C.cgl_node_id_t
	if err = check(C.cgl_prim_make_arc_3pt(h_recv, p_info, &o_wire)); err != nil {
		return
	}
	out = goNodeId(o_wire)
	return
}

// MakeArcCenter builds a single-edge wire for a circular arc swept around a placement's Z axis.
//
// Wraps cgl_prim_make_arc_center.
func (view GraphPrim) MakeArcCenter(info *PrimArcCenterInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_arc_center_info_t
	if info != nil {
		v_info = cPrimArcCenterInfo(*info)
	} else {
		C.cgl_prim_arc_center_info_init(&v_info)
	}
	p_info := &v_info
	var o_wire C.cgl_node_id_t
	if err = check(C.cgl_prim_make_arc_center(h_recv, p_info, &o_wire)); err != nil {
		return
	}
	out = goNodeId(o_wire)
	return
}

// MakeBox builds an axis-aligned box Solid spanning [0,dx] x [0,dy] x [0,dz] in the placement frame.
//
// The builders cgl_prim_make_box through cgl_prim_make_tube take the same info record as their _tds
// twin and construct the solid directly in the graph. The result is a bare root with no enclosing
// product: a Solid, or a Face for the plane and the disk. A variant these builders do not offer
// returns CGL_UNSUPPORTED.
//
// Wraps cgl_prim_make_box.
func (view GraphPrim) MakeBox(info *PrimBoxInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_box_info_t
	if info != nil {
		v_info = cPrimBoxInfo(*info)
	} else {
		C.cgl_prim_box_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_box(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeBoxTds builds an axis-aligned box solid and inserts it into graph.
//
// Wraps cgl_prim_make_box_tds.
func (view GraphPrim) MakeBoxTds(info *PrimBoxInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_box_info_t
	if info != nil {
		v_info = cPrimBoxInfo(*info)
	} else {
		C.cgl_prim_box_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_box_tds(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// PrimMakeBrakeFormedTdsResult holds the results of MakeBrakeFormedTds.
type PrimMakeBrakeFormedTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the brake-formed Solid NodeId.
	Root NodeId
}

// MakeBrakeFormedTds builds a sheet-metal brake-formed solid from a planar bend line.
//
// The operation offsets line by thickness, creates station sections between the original and offset
// stations, extends those sections by the supplied station widths, and skins a solid through the
// stations.
//
// Wraps cgl_prim_make_brake_formed_tds.
func (view GraphPrim) MakeBrakeFormedTds(options *PrimBrakeFormedOptions) (out PrimMakeBrakeFormedTdsResult, err error) {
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
	var v_options C.cgl_prim_brake_formed_options_t
	if options != nil {
		v_options = cPrimBrakeFormedOptions(*options, ar)
	} else {
		C.cgl_prim_brake_formed_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_prim_make_brake_formed_tds(h_recv, p_options, &o_graph, &o_root)); err != nil {
		return
	}
	out = PrimMakeBrakeFormedTdsResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
	}
	return
}

// MakeCircle builds a one-edge closed Wire on a full circle.
//
// Wraps cgl_prim_make_circle.
func (view GraphPrim) MakeCircle(info *PrimCircleInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_circle_info_t
	if info != nil {
		v_info = cPrimCircleInfo(*info)
	} else {
		C.cgl_prim_circle_info_init(&v_info)
	}
	p_info := &v_info
	var o_wire C.cgl_node_id_t
	if err = check(C.cgl_prim_make_circle(h_recv, p_info, &o_wire)); err != nil {
		return
	}
	out = goNodeId(o_wire)
	return
}

// MakeCone builds a truncated cone Solid, or a sector of one when info->angle < 2*pi.
//
// Wraps cgl_prim_make_cone.
func (view GraphPrim) MakeCone(info *PrimConeInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_cone_info_t
	if info != nil {
		v_info = cPrimConeInfo(*info)
	} else {
		C.cgl_prim_cone_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_cone(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeConeTds builds a cone or truncated cone solid.
//
// Wraps cgl_prim_make_cone_tds.
func (view GraphPrim) MakeConeTds(info *PrimConeInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_cone_info_t
	if info != nil {
		v_info = cPrimConeInfo(*info)
	} else {
		C.cgl_prim_cone_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_cone_tds(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeConstrainedEdgeTds builds one Edge from a 2D curve placed on a 3D sketch plane.
//
// Wraps cgl_prim_make_constrained_edge_tds.
func (view GraphPrim) MakeConstrainedEdgeTds(info *PrimConstrainedEdgeInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_constrained_edge_info_t
	if info != nil {
		v_info = cPrimConstrainedEdgeInfo(*info)
	} else {
		C.cgl_prim_constrained_edge_info_init(&v_info)
	}
	p_info := &v_info
	var o_edge C.cgl_node_id_t
	if err = check(C.cgl_prim_make_constrained_edge_tds(h_recv, p_info, &o_edge)); err != nil {
		return
	}
	out = goNodeId(o_edge)
	return
}

// MakeCylinder builds a cylinder Solid, or a sector of one when info->angle < 2*pi, with its base at
// info->placement.location.
//
// Wraps cgl_prim_make_cylinder.
func (view GraphPrim) MakeCylinder(info *PrimCylinderInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_cylinder_info_t
	if info != nil {
		v_info = cPrimCylinderInfo(*info)
	} else {
		C.cgl_prim_cylinder_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_cylinder(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeCylinderTds builds a cylinder or partial-cylinder solid.
//
// Wraps cgl_prim_make_cylinder_tds.
func (view GraphPrim) MakeCylinderTds(info *PrimCylinderInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_cylinder_info_t
	if info != nil {
		v_info = cPrimCylinderInfo(*info)
	} else {
		C.cgl_prim_cylinder_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_cylinder_tds(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeCylindricalHoleTds cuts a cylindrical hole feature into an existing shape.
//
// Wraps cgl_prim_make_cylindrical_hole_tds.
func (view GraphPrim) MakeCylindricalHoleTds(info *PrimCylindricalHoleInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_cylindrical_hole_info_t
	if info != nil {
		v_info = cPrimCylindricalHoleInfo(*info)
	} else {
		C.cgl_prim_cylindrical_hole_info_init(&v_info)
	}
	p_info := &v_info
	var o_shape C.cgl_node_id_t
	if err = check(C.cgl_prim_make_cylindrical_hole_tds(h_recv, p_info, &o_shape)); err != nil {
		return
	}
	out = goNodeId(o_shape)
	return
}

// MakeDisk builds a circular planar Face centered on info->placement.location.
//
// Wraps cgl_prim_make_disk.
func (view GraphPrim) MakeDisk(info *PrimDiskInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_disk_info_t
	if info != nil {
		v_info = cPrimDiskInfo(*info)
	} else {
		C.cgl_prim_disk_info_init(&v_info)
	}
	p_info := &v_info
	var o_face C.cgl_node_id_t
	if err = check(C.cgl_prim_make_disk(h_recv, p_info, &o_face)); err != nil {
		return
	}
	out = goNodeId(o_face)
	return
}

// MakeDiskTds builds a circular planar Face (disk).
//
// Wraps cgl_prim_make_disk_tds.
func (view GraphPrim) MakeDiskTds(info *PrimDiskInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_disk_info_t
	if info != nil {
		v_info = cPrimDiskInfo(*info)
	} else {
		C.cgl_prim_disk_info_init(&v_info)
	}
	p_info := &v_info
	var o_face C.cgl_node_id_t
	if err = check(C.cgl_prim_make_disk_tds(h_recv, p_info, &o_face)); err != nil {
		return
	}
	out = goNodeId(o_face)
	return
}

// MakeDraftPrismTds builds a tapered prism solid from one Face profile.
//
// The result is inserted into graph as a new topology root. The input profile is not modified.
//
// Wraps cgl_prim_make_draft_prism_tds.
func (view GraphPrim) MakeDraftPrismTds(info *PrimDraftPrismInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_draft_prism_info_t
	if info != nil {
		v_info = cPrimDraftPrismInfo(*info)
	} else {
		C.cgl_prim_draft_prism_info_init(&v_info)
	}
	p_info := &v_info
	var o_shape C.cgl_node_id_t
	if err = check(C.cgl_prim_make_draft_prism_tds(h_recv, p_info, &o_shape)); err != nil {
		return
	}
	out = goNodeId(o_shape)
	return
}

// MakeEllipse builds a one-edge closed Wire on a full ellipse.
//
// Wraps cgl_prim_make_ellipse.
func (view GraphPrim) MakeEllipse(info *PrimEllipseInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_ellipse_info_t
	if info != nil {
		v_info = cPrimEllipseInfo(*info)
	} else {
		C.cgl_prim_ellipse_info_init(&v_info)
	}
	p_info := &v_info
	var o_wire C.cgl_node_id_t
	if err = check(C.cgl_prim_make_ellipse(h_recv, p_info, &o_wire)); err != nil {
		return
	}
	out = goNodeId(o_wire)
	return
}

// MakeExtrudeUntilTds builds a feature extrusion until a target shape.
//
// Wraps cgl_prim_make_extrude_until_tds.
func (view GraphPrim) MakeExtrudeUntilTds(info *PrimExtrudeUntilInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_extrude_until_info_t
	if info != nil {
		v_info = cPrimExtrudeUntilInfo(*info)
	} else {
		C.cgl_prim_extrude_until_info_init(&v_info)
	}
	p_info := &v_info
	var o_shape C.cgl_node_id_t
	if err = check(C.cgl_prim_make_extrude_until_tds(h_recv, p_info, &o_shape)); err != nil {
		return
	}
	out = goNodeId(o_shape)
	return
}

// MakeFaceFromSurfaceTds builds a Face from a graph-owned surface and optional boundary wires.
//
// The source surface and boundary wires are not modified. Boundary rules are on
// cgl_prim_face_from_surface_options_t.
//
// Wraps cgl_prim_make_face_from_surface_tds.
func (view GraphPrim) MakeFaceFromSurfaceTds(options *PrimFaceFromSurfaceOptions) (out NodeId, err error) {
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
	var v_options C.cgl_prim_face_from_surface_options_t
	if options != nil {
		v_options = cPrimFaceFromSurfaceOptions(*options, ar)
	} else {
		C.cgl_prim_face_from_surface_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_face C.cgl_node_id_t
	if err = check(C.cgl_prim_make_face_from_surface_tds(h_recv, p_options, &o_face)); err != nil {
		return
	}
	out = goNodeId(o_face)
	return
}

// MakeFeatDraftPrismTds builds a draft-prism feature on an existing body.
//
// Separate features support LENGTH termination only. Outward drafts use rounded offset corners. The
// length is measured normal to the profile.
//
// Wraps cgl_prim_make_feat_draft_prism_tds.
func (view GraphPrim) MakeFeatDraftPrismTds(info *PrimFeatDraftPrismInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_feat_draft_prism_info_t
	if info != nil {
		v_info = cPrimFeatDraftPrismInfo(*info)
	} else {
		C.cgl_prim_feat_draft_prism_info_init(&v_info)
	}
	p_info := &v_info
	var o_shape C.cgl_node_id_t
	if err = check(C.cgl_prim_make_feat_draft_prism_tds(h_recv, p_info, &o_shape)); err != nil {
		return
	}
	out = goNodeId(o_shape)
	return
}

// MakeFeatPrismTds builds a feature prism: extrudes profile on base_shape until a stop condition and
// combines the result.
//
// Wraps cgl_prim_make_feat_prism_tds.
func (view GraphPrim) MakeFeatPrismTds(info *PrimFeatPrismInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_feat_prism_info_t
	if info != nil {
		v_info = cPrimFeatPrismInfo(*info)
	} else {
		C.cgl_prim_feat_prism_info_init(&v_info)
	}
	p_info := &v_info
	var o_shape C.cgl_node_id_t
	if err = check(C.cgl_prim_make_feat_prism_tds(h_recv, p_info, &o_shape)); err != nil {
		return
	}
	out = goNodeId(o_shape)
	return
}

// MakeFillet2dTds fillets the corners of a planar Face with a single uniform radius.
//
// Wraps cgl_prim_make_fillet_2d_tds.
func (view GraphPrim) MakeFillet2dTds(info *PrimFillet2dInfo) (out NodeId, err error) {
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
	var v_info C.cgl_prim_fillet_2d_info_t
	if info != nil {
		v_info = cPrimFillet2dInfo(*info, ar)
	} else {
		C.cgl_prim_fillet_2d_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_face C.cgl_node_id_t
	if err = check(C.cgl_prim_make_fillet_2d_tds(h_recv, p_info, &o_face)); err != nil {
		return
	}
	out = goNodeId(o_face)
	return
}

// MakeFullRound2dTds builds a planar Face with a selected Edge replaced by a full-round arc.
//
// The result is inserted into graph as a new bare Face root; the input Face is left unchanged.
//
// Wraps cgl_prim_make_full_round_2d_tds.
func (view GraphPrim) MakeFullRound2dTds(info *PrimFullRound2dInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_full_round_2d_info_t
	if info != nil {
		v_info = cPrimFullRound2dInfo(*info)
	} else {
		C.cgl_prim_full_round_2d_info_init(&v_info)
	}
	p_info := &v_info
	var o_face C.cgl_node_id_t
	if err = check(C.cgl_prim_make_full_round_2d_tds(h_recv, p_info, &o_face)); err != nil {
		return
	}
	out = goNodeId(o_face)
	return
}

// MakeHalfspaceTds builds a half-space solid bounded by info->face on the side of
// info->reference_point.
//
// Wraps cgl_prim_make_halfspace_tds.
func (view GraphPrim) MakeHalfspaceTds(info *PrimHalfspaceInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_halfspace_info_t
	if info != nil {
		v_info = cPrimHalfspaceInfo(*info)
	} else {
		C.cgl_prim_halfspace_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_halfspace_tds(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeLoft lofts a Solid between two polygonal section Wires, building the result directly in the
// graph.
//
// Reuses cgl_prim_loft_info_t. Supported: section_count is 2; both sections are closed Wires of at
// least 3 straight edges lying in one plane each; is_solid is 1. Vertex i of the first section is
// joined to vertex i of the second, in wire order. A section whose winding is opposite to the other is
// traversed in reverse after its first vertex. Sections with different edge counts are subdivided to a
// common count. For two straight-edged sections the result does not depend on ruled and pres3d, which
// are validated and otherwise unused. Lengths are in the graph's model units. Other section counts,
// Vertex sections, curved or non-planar sections and is_solid = 0 are available only through
// cgl_prim_make_loft_tds.
//
// Wraps cgl_prim_make_loft.
func (view GraphPrim) MakeLoft(info *PrimLoftInfo) (out NodeId, err error) {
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
	var v_info C.cgl_prim_loft_info_t
	if info != nil {
		v_info = cPrimLoftInfo(*info, ar)
	} else {
		C.cgl_prim_loft_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_loft(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeLoftTds builds a loft (skin) through the sequence of section wires / vertices.
//
// Wraps cgl_prim_make_loft_tds.
func (view GraphPrim) MakeLoftTds(info *PrimLoftInfo) (out NodeId, err error) {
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
	var v_info C.cgl_prim_loft_info_t
	if info != nil {
		v_info = cPrimLoftInfo(*info, ar)
	} else {
		C.cgl_prim_loft_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_shape C.cgl_node_id_t
	if err = check(C.cgl_prim_make_loft_tds(h_recv, p_info, &o_shape)); err != nil {
		return
	}
	out = goNodeId(o_shape)
	return
}

// MakeOffsetShapeTds builds an offset shape.
//
// Wraps cgl_prim_make_offset_shape_tds.
func (view GraphPrim) MakeOffsetShapeTds(info *PrimOffsetShapeInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_offset_shape_info_t
	if info != nil {
		v_info = cPrimOffsetShapeInfo(*info)
	} else {
		C.cgl_prim_offset_shape_info_init(&v_info)
	}
	p_info := &v_info
	var o_shape C.cgl_node_id_t
	if err = check(C.cgl_prim_make_offset_shape_tds(h_recv, p_info, &o_shape)); err != nil {
		return
	}
	out = goNodeId(o_shape)
	return
}

// MakePipeShellInterpolatedLawTds builds a pipe-shell sweep with interpolated profile-scale evolution.
//
// Sweeps the profile along the spine with a scale law interpolated through the samples.
//
// Wraps cgl_prim_make_pipe_shell_interpolated_law_tds.
func (view GraphPrim) MakePipeShellInterpolatedLawTds(info *PrimPipeShellInterpolatedLawInfo) (out NodeId, err error) {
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
	var v_info C.cgl_prim_pipe_shell_interpolated_law_info_t
	if info != nil {
		v_info = cPrimPipeShellInterpolatedLawInfo(*info, ar)
	} else {
		C.cgl_prim_pipe_shell_interpolated_law_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_shape C.cgl_node_id_t
	if err = check(C.cgl_prim_make_pipe_shell_interpolated_law_tds(h_recv, p_info, &o_shape)); err != nil {
		return
	}
	out = goNodeId(o_shape)
	return
}

// MakePipeShellLinearLawTds builds a pipe-shell sweep with linearly scaled profile evolution.
//
// Sweeps the profile along the spine with a linear scale law from scale_first to scale_last.
//
// Wraps cgl_prim_make_pipe_shell_linear_law_tds.
func (view GraphPrim) MakePipeShellLinearLawTds(info *PrimPipeShellLinearLawInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_pipe_shell_linear_law_info_t
	if info != nil {
		v_info = cPrimPipeShellLinearLawInfo(*info)
	} else {
		C.cgl_prim_pipe_shell_linear_law_info_init(&v_info)
	}
	p_info := &v_info
	var o_shape C.cgl_node_id_t
	if err = check(C.cgl_prim_make_pipe_shell_linear_law_tds(h_recv, p_info, &o_shape)); err != nil {
		return
	}
	out = goNodeId(o_shape)
	return
}

// MakePipeShellTds builds a rich pipe-shell sweep with explicit mode / transition / contact control.
//
// The simpler cgl_prim_make_pipe_tds entry point is preferred when none of the advanced options are
// needed; this richer variant exposes the full set of trihedron, transition, contact, and correction
// options.
//
// Wraps cgl_prim_make_pipe_shell_tds.
func (view GraphPrim) MakePipeShellTds(info *PrimPipeShellInfo) (out NodeId, err error) {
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
	var v_info C.cgl_prim_pipe_shell_info_t
	if info != nil {
		v_info = cPrimPipeShellInfo(*info, ar)
	} else {
		C.cgl_prim_pipe_shell_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_shape C.cgl_node_id_t
	if err = check(C.cgl_prim_make_pipe_shell_tds(h_recv, p_info, &o_shape)); err != nil {
		return
	}
	out = goNodeId(o_shape)
	return
}

// MakePipeTds builds a pipe by sweeping info->profile along info->spine_wire.
//
// Wraps cgl_prim_make_pipe_tds.
func (view GraphPrim) MakePipeTds(info *PrimPipeInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_pipe_info_t
	if info != nil {
		v_info = cPrimPipeInfo(*info)
	} else {
		C.cgl_prim_pipe_info_init(&v_info)
	}
	p_info := &v_info
	var o_shape C.cgl_node_id_t
	if err = check(C.cgl_prim_make_pipe_tds(h_recv, p_info, &o_shape)); err != nil {
		return
	}
	out = goNodeId(o_shape)
	return
}

// MakePlanarFaceTds builds a planar Face from a closed planar wire and optional hole wires.
//
// Wraps cgl_prim_make_planar_face_tds.
func (view GraphPrim) MakePlanarFaceTds(info *PrimPlanarFaceInfo) (out NodeId, err error) {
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
	var v_info C.cgl_prim_planar_face_info_t
	if info != nil {
		v_info = cPrimPlanarFaceInfo(*info, ar)
	} else {
		C.cgl_prim_planar_face_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_face C.cgl_node_id_t
	if err = check(C.cgl_prim_make_planar_face_tds(h_recv, p_info, &o_face)); err != nil {
		return
	}
	out = goNodeId(o_face)
	return
}

// MakePlane builds a rectangular planar Face centered on info->placement.location.
//
// Wraps cgl_prim_make_plane.
func (view GraphPrim) MakePlane(info *PrimPlaneInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_plane_info_t
	if info != nil {
		v_info = cPrimPlaneInfo(*info)
	} else {
		C.cgl_prim_plane_info_init(&v_info)
	}
	p_info := &v_info
	var o_face C.cgl_node_id_t
	if err = check(C.cgl_prim_make_plane(h_recv, p_info, &o_face)); err != nil {
		return
	}
	out = goNodeId(o_face)
	return
}

// MakePlaneTds builds a rectangular planar Face centered on info->placement.location in the XY plane
// of info->placement.
//
// Wraps cgl_prim_make_plane_tds.
func (view GraphPrim) MakePlaneTds(info *PrimPlaneInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_plane_info_t
	if info != nil {
		v_info = cPrimPlaneInfo(*info)
	} else {
		C.cgl_prim_plane_info_init(&v_info)
	}
	p_info := &v_info
	var o_face C.cgl_node_id_t
	if err = check(C.cgl_prim_make_plane_tds(h_recv, p_info, &o_face)); err != nil {
		return
	}
	out = goNodeId(o_face)
	return
}

// MakePolylineTds builds a Wire from a sequence of straight-line edges.
//
// Wraps cgl_prim_make_polyline_tds.
func (view GraphPrim) MakePolylineTds(info *PrimPolylineInfo) (out NodeId, err error) {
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
	var v_info C.cgl_prim_polyline_info_t
	if info != nil {
		v_info = cPrimPolylineInfo(*info, ar)
	} else {
		C.cgl_prim_polyline_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_wire C.cgl_node_id_t
	if err = check(C.cgl_prim_make_polyline_tds(h_recv, p_info, &o_wire)); err != nil {
		return
	}
	out = goNodeId(o_wire)
	return
}

// MakePrism extrudes a planar Face of graph along direction into a Solid, building the result directly
// in the graph.
//
// Reuses cgl_prim_prism_info_t. Supported: profile is a Face whose surface is a plane and whose edges
// are bounded curves in that plane; copy is 0; canonize is 1. Lengths are in the graph's model units.
// Other inputs are available only through cgl_prim_make_prism_tds.
//
// Wraps cgl_prim_make_prism.
func (view GraphPrim) MakePrism(info *PrimPrismInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_prism_info_t
	if info != nil {
		v_info = cPrimPrismInfo(*info)
	} else {
		C.cgl_prim_prism_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_prism(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakePrismTds builds a linear extrusion of info->profile by info->direction.
//
// The profile is resolved from its NodeId, extruded, and the resulting topology appended to the same
// graph.
//
// Wraps cgl_prim_make_prism_tds.
func (view GraphPrim) MakePrismTds(info *PrimPrismInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_prism_info_t
	if info != nil {
		v_info = cPrimPrismInfo(*info)
	} else {
		C.cgl_prim_prism_info_init(&v_info)
	}
	p_info := &v_info
	var o_shape C.cgl_node_id_t
	if err = check(C.cgl_prim_make_prism_tds(h_recv, p_info, &o_shape)); err != nil {
		return
	}
	out = goNodeId(o_shape)
	return
}

// MakeRevol revolves a planar Face of graph around axis into a Solid, building the result directly in
// the graph.
//
// Reuses cgl_prim_revol_info_t. Supported: profile is a Face whose surface is a plane and whose edges
// are bounded curves in that plane; axis lies in the profile plane and does not cross or touch the
// face; copy is 0; angle is non-zero with magnitude at most 2*pi, and a magnitude of 2*pi gives a full
// turn. Lengths are in the graph's model units. Other profile kinds, a profile touching the axis, copy
// = 1 and larger angles are available only through cgl_prim_make_revol_tds.
//
// Wraps cgl_prim_make_revol.
func (view GraphPrim) MakeRevol(info *PrimRevolInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_revol_info_t
	if info != nil {
		v_info = cPrimRevolInfo(*info)
	} else {
		C.cgl_prim_revol_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_revol(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeRevolTds builds a revolution of info->profile around info->axis by info->angle.
//
// Wraps cgl_prim_make_revol_tds.
func (view GraphPrim) MakeRevolTds(info *PrimRevolInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_revol_info_t
	if info != nil {
		v_info = cPrimRevolInfo(*info)
	} else {
		C.cgl_prim_revol_info_init(&v_info)
	}
	p_info := &v_info
	var o_shape C.cgl_node_id_t
	if err = check(C.cgl_prim_make_revol_tds(h_recv, p_info, &o_shape)); err != nil {
		return
	}
	out = goNodeId(o_shape)
	return
}

// MakeRuledSurfaceTds builds a ruled Face or Shell between two Edge or Wire sections.
//
// The result is inserted into graph as a new topology root. The input sections are not modified. Wire
// sections must be compatible for ruled-shell construction, including matching edge counts.
//
// Wraps cgl_prim_make_ruled_surface_tds.
func (view GraphPrim) MakeRuledSurfaceTds(info *PrimRuledSurfaceInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_ruled_surface_info_t
	if info != nil {
		v_info = cPrimRuledSurfaceInfo(*info)
	} else {
		C.cgl_prim_ruled_surface_info_init(&v_info)
	}
	p_info := &v_info
	var o_shape C.cgl_node_id_t
	if err = check(C.cgl_prim_make_ruled_surface_tds(h_recv, p_info, &o_shape)); err != nil {
		return
	}
	out = goNodeId(o_shape)
	return
}

// MakeSphere builds a full sphere Solid centered at info->placement.location.
//
// Only the full sphere is supported: angle1, angle2 and angle must keep the values of
// CGL_PRIM_SPHERE_INFO_INIT. The placement axes do not orient the sphere; only the center is used.
//
// Wraps cgl_prim_make_sphere.
func (view GraphPrim) MakeSphere(info *PrimSphereInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_sphere_info_t
	if info != nil {
		v_info = cPrimSphereInfo(*info)
	} else {
		C.cgl_prim_sphere_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_sphere(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeSphereTds builds a sphere or spherical wedge solid and inserts it into graph.
//
// Wraps cgl_prim_make_sphere_tds.
func (view GraphPrim) MakeSphereTds(info *PrimSphereInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_sphere_info_t
	if info != nil {
		v_info = cPrimSphereInfo(*info)
	} else {
		C.cgl_prim_sphere_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_sphere_tds(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeSpline builds a B-spline Wire approximating a sequence of points.
//
// Wraps cgl_prim_make_spline.
func (view GraphPrim) MakeSpline(info *PrimSplineInfo) (out NodeId, err error) {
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
	var v_info C.cgl_prim_spline_info_t
	if info != nil {
		v_info = cPrimSplineInfo(*info, ar)
	} else {
		C.cgl_prim_spline_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_wire C.cgl_node_id_t
	if err = check(C.cgl_prim_make_spline(h_recv, p_info, &o_wire)); err != nil {
		return
	}
	out = goNodeId(o_wire)
	return
}

// MakeThickSolidTds builds a thick-walled hollow Solid.
//
// Wraps cgl_prim_make_thick_solid_tds.
func (view GraphPrim) MakeThickSolidTds(info *PrimThickSolidInfo) (out NodeId, err error) {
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
	var v_info C.cgl_prim_thick_solid_info_t
	if info != nil {
		v_info = cPrimThickSolidInfo(*info, ar)
	} else {
		C.cgl_prim_thick_solid_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_thick_solid_tds(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeTorus builds a torus Solid, trimmed in the ring by info->angle and in the pipe by [
// info->angle1, info->angle2 ].
//
// The pipe is full when angle1 is 0 and angle2 is 2*pi; otherwise its sweep is angle2 - angle1, which
// must be in (0, 2*pi]. The open pipe side is closed by one planar annulus.
//
// Wraps cgl_prim_make_torus.
func (view GraphPrim) MakeTorus(info *PrimTorusInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_torus_info_t
	if info != nil {
		v_info = cPrimTorusInfo(*info)
	} else {
		C.cgl_prim_torus_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_torus(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeTorusTds builds a torus or torus segment solid.
//
// Wraps cgl_prim_make_torus_tds.
func (view GraphPrim) MakeTorusTds(info *PrimTorusInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_torus_info_t
	if info != nil {
		v_info = cPrimTorusInfo(*info)
	} else {
		C.cgl_prim_torus_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_torus_tds(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeTube builds a hollow cylinder Solid with its base at info->placement.location and both annular
// caps.
//
// Wraps cgl_prim_make_tube.
func (view GraphPrim) MakeTube(info *PrimTubeInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_tube_info_t
	if info != nil {
		v_info = cPrimTubeInfo(*info)
	} else {
		C.cgl_prim_tube_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_tube(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeTubeTds builds a hollow-cylinder (tube) Solid.
//
// Wraps cgl_prim_make_tube_tds.
func (view GraphPrim) MakeTubeTds(info *PrimTubeInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_tube_info_t
	if info != nil {
		v_info = cPrimTubeInfo(*info)
	} else {
		C.cgl_prim_tube_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_tube_tds(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeTwistExtrusionTds builds a twisted extrusion from a closed Wire profile.
//
// The result is inserted into graph as a new Shell or Solid root. The input profile is not modified.
//
// Wraps cgl_prim_make_twist_extrusion_tds.
func (view GraphPrim) MakeTwistExtrusionTds(info *PrimTwistExtrusionInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_twist_extrusion_info_t
	if info != nil {
		v_info = cPrimTwistExtrusionInfo(*info)
	} else {
		C.cgl_prim_twist_extrusion_info_init(&v_info)
	}
	p_info := &v_info
	var o_shape C.cgl_node_id_t
	if err = check(C.cgl_prim_make_twist_extrusion_tds(h_recv, p_info, &o_shape)); err != nil {
		return
	}
	out = goNodeId(o_shape)
	return
}

// MakeWedge builds a right-angular wedge Solid.
//
// Ltx = 0 (a ridge) is not supported.
//
// Wraps cgl_prim_make_wedge.
func (view GraphPrim) MakeWedge(info *PrimWedgeInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_wedge_info_t
	if info != nil {
		v_info = cPrimWedgeInfo(*info)
	} else {
		C.cgl_prim_wedge_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_wedge(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeWedgeTds builds a right-angular wedge solid.
//
// Wraps cgl_prim_make_wedge_tds.
func (view GraphPrim) MakeWedgeTds(info *PrimWedgeInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_prim_wedge_info_t
	if info != nil {
		v_info = cPrimWedgeInfo(*info)
	} else {
		C.cgl_prim_wedge_info_init(&v_info)
	}
	p_info := &v_info
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_prim_make_wedge_tds(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}
