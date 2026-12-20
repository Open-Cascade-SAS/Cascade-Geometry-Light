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

#ifndef CGL_CPP_GENERATED_PRIM_HPP
#define CGL_CPP_GENERATED_PRIM_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_prim.h>
#include <cgl/cgl_prim_feature_tds.h>
#include <cgl/cgl_prim_sketch.h>
#include <cgl/cgl_prim_sketch_tds.h>
#include <cgl/cgl_prim_solid.h>
#include <cgl/cgl_prim_solid_tds.h>
#include <cgl/cgl_prim_sweep.h>
#include <cgl/cgl_prim_sweep_tds.h>

#include "core.hpp"
#include "geom.hpp"
#include "topo.hpp"

namespace cgl
{

/// @brief Offset side for cgl_prim_make_brake_formed_tds.
enum class PrimBrakeSide : uint32_t
{
  /// @brief Offset by +thickness (positive side of the bend-line plane).
  Left = 0u,
  /// @brief Offset by -thickness (opposite side of the bend-line plane).
  Right = 1u,
};

/// @brief Cylindrical-hole termination mode for cgl_prim_make_cylindrical_hole_tds.
enum class PrimCylindricalHoleKind : uint32_t
{
  /// @brief Cut all material intersected by the infinite cylinder.
  ThroughAll = 0u,
  /// @brief Cut between p_from and p_to along axis.
  BetweenParams = 1u,
  /// @brief Cut to the next encountered boundary along axis.
  ThruNext = 2u,
  /// @brief Cut all material after the axis origin.
  UntilEnd = 3u,
  /// @brief Cut a blind hole of length from the axis origin.
  Blind = 4u,
};

/// @brief Target side for cgl_prim_make_extrude_until_tds.
enum class PrimExtrudeUntilSide : uint32_t
{
  /// @brief Extrude along direction to the target.
  Next = 0u,
  /// @brief Extrude along direction to the target.
  Last = 1u,
  /// @brief Extrude opposite direction to the target.
  Previous = 2u,
  /// @brief Extrude opposite direction to the target.
  First = 3u,
};

/// @brief Combine-mode for feature operations.
enum class PrimFeatCombine : uint32_t
{
  /// @brief Produce a separate body - no Boolean against base_shape.
  Separate = 0u,
  /// @brief Subtract the produced material from base_shape.
  Cut = 1u,
  /// @brief Add the produced material to base_shape.
  Fuse = 2u,
};

/// @brief Offset construction mode.
enum class PrimOffsetMode : uint32_t
{
  /// @brief Default. Single offset surface along all faces.
  Skin = 0u,
  /// @brief Offset swept as a pipe around the shape edges.
  Pipe = 1u,
  /// @brief Offset on both sides (free-form surface only).
  RectoVerso = 2u,
};

/// @brief Trihedron rule for cgl_prim_pipe_shell_info_t::mode.
enum class PrimPipeMode : uint32_t
{
  /// @brief Default. Frenet trihedron with C0 correction.
  CorrectedFrenet = 0u,
  /// @brief Raw Frenet trihedron (no correction).
  Frenet = 1u,
  /// @brief Discrete trihedron; suited to non-smooth spines.
  Discrete = 2u,
  /// @brief Fixed local frame given by cgl_prim_pipe_shell_info_t::mode_axis.
  ConstantAxis = 3u,
  /// @brief Fixed binormal direction given by cgl_prim_pipe_shell_info_t::mode_binormal.
  ConstantBinormal = 4u,
};

/// @brief Corner-transition mode for cgl_prim_make_pipe_shell_tds.
enum class PrimPipeTransition : uint32_t
{
  /// @brief Default. Transform the profile across the corner.
  Modified = 0u,
  /// @brief Insert a sharp corner.
  RightCorner = 1u,
  /// @brief Insert a rounded corner.
  RoundCorner = 2u,
};

/// @brief Until-mode for cgl_prim_make_feat_prism_tds.
enum class PrimUntilKind : uint32_t
{
  /// @brief Extrude a fixed length along direction.
  Length = 0u,
  /// @brief Extrude until the result meets until_shape.
  Shape = 1u,
  /// @brief Extrude through all of base_shape.
  ThruAll = 2u,
  /// @brief Extrude until until_shape, capped at length.
  Height = 3u,
};

/// @brief Info for cgl_prim_make_arc_3pt.
struct PrimArc3ptInfo
{
  /// @brief Start of the arc.
  Point3 start{};
  /// @brief Intermediate point on the arc.
  Point3 via{};
  /// @brief End of the arc.
  Point3 end{};

  explicit PrimArc3ptInfo(detail::UninitTag) noexcept {}

  PrimArc3ptInfo()
  {
    ::cgl_prim_arc_3pt_info_t aRaw{};
    ::cgl_prim_arc_3pt_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_arc_3pt_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_arc_3pt_info_t aRaw{};
    ::cgl_prim_arc_3pt_info_init(&aRaw);
    (void)theArena;
    aRaw.start = (start).to_c(theArena);
    aRaw.via = (via).to_c(theArena);
    aRaw.end = (end).to_c(theArena);
    return aRaw;
  }

  static PrimArc3ptInfo from_c(const ::cgl_prim_arc_3pt_info_t& theRaw)
  {
    PrimArc3ptInfo aOut(detail::UninitTag{});
    aOut.start = Point3::from_c(theRaw.start);
    aOut.via = Point3::from_c(theRaw.via);
    aOut.end = Point3::from_c(theRaw.end);
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_arc_center.
struct PrimArcCenterInfo
{
  /// @brief Frame: origin, normal Z, X reference; default origin, +Z, +X.
  Axis2Placement placement{};
  /// @brief Length in model units; strictly positive.
  double radius{};
  /// @brief Sweep start in radians, measured from placement X in the placement XY plane.
  double start_angle{};
  /// @brief Sweep end in radians; > start_angle.
  double end_angle{};

  explicit PrimArcCenterInfo(detail::UninitTag) noexcept {}

  PrimArcCenterInfo()
  {
    ::cgl_prim_arc_center_info_t aRaw{};
    ::cgl_prim_arc_center_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_arc_center_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_arc_center_info_t aRaw{};
    ::cgl_prim_arc_center_info_init(&aRaw);
    (void)theArena;
    aRaw.placement = (placement).to_c(theArena);
    aRaw.radius = radius;
    aRaw.start_angle = start_angle;
    aRaw.end_angle = end_angle;
    return aRaw;
  }

  static PrimArcCenterInfo from_c(const ::cgl_prim_arc_center_info_t& theRaw)
  {
    PrimArcCenterInfo aOut(detail::UninitTag{});
    aOut.placement = Axis2Placement::from_c(theRaw.placement);
    aOut.radius = theRaw.radius;
    aOut.start_angle = theRaw.start_angle;
    aOut.end_angle = theRaw.end_angle;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_box_tds.
struct PrimBoxInfo
{
  /// @brief Local frame; defaults to XOY.
  Axis2Placement placement{};
  /// @brief Edge length along the frame X axis, in model units.
  double dx{};
  /// @brief Edge length along the frame Y axis, in model units.
  double dy{};
  /// @brief Edge length along the frame Z axis, in model units.
  double dz{};

  explicit PrimBoxInfo(detail::UninitTag) noexcept {}

  PrimBoxInfo()
  {
    ::cgl_prim_box_info_t aRaw{};
    ::cgl_prim_box_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_box_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_box_info_t aRaw{};
    ::cgl_prim_box_info_init(&aRaw);
    (void)theArena;
    aRaw.placement = (placement).to_c(theArena);
    aRaw.dx = dx;
    aRaw.dy = dy;
    aRaw.dz = dz;
    return aRaw;
  }

  static PrimBoxInfo from_c(const ::cgl_prim_box_info_t& theRaw)
  {
    PrimBoxInfo aOut(detail::UninitTag{});
    aOut.placement = Axis2Placement::from_c(theRaw.placement);
    aOut.dx = theRaw.dx;
    aOut.dy = theRaw.dy;
    aOut.dz = theRaw.dz;
    return aOut;
  }
};

/// @brief Configuration for cgl_prim_make_brake_formed_tds.
struct PrimBrakeFormedOptions
{
  /// @brief Edge or Wire bend line.
  NodeId line{};
  /// @brief Sheet thickness in model units; positive. Default 1.0.
  double thickness{};
  /// @brief Widths in model units; length 1 or the vertex count of line.
  std::vector<double> station_widths{};
  /// @brief Offset side; default LEFT.
  PrimBrakeSide side{};
  /// @brief Offset corner join style; default ARC.
  TopoWireOffset2dJoin join{};
  /// @brief When true, approximate the offset contours.
  bool approximate{};
  /// @brief Positive loft tolerance in model units; default 1e-6.
  double tolerance{};

  explicit PrimBrakeFormedOptions(detail::UninitTag) noexcept {}

  PrimBrakeFormedOptions()
  {
    ::cgl_prim_brake_formed_options_t aRaw{};
    ::cgl_prim_brake_formed_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_brake_formed_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_brake_formed_options_t aRaw{};
    ::cgl_prim_brake_formed_options_init(&aRaw);
    (void)theArena;
    aRaw.line = (line).raw();
    aRaw.thickness = thickness;
    if (!station_widths.empty())
    {
      auto& aBuf = theArena.make_vec<double>(station_widths.size());
      for (const auto& anItem : station_widths)
      {
        aBuf.push_back(anItem);
      }
      aRaw.station_widths = aBuf.data();
    }
    else
    {
      aRaw.station_widths = nullptr;
    }
    aRaw.side = static_cast<::cgl_prim_brake_side_t>(side);
    aRaw.join = static_cast<::cgl_topo_wire_offset_2d_join_t>(join);
    aRaw.approximate = ((approximate) ? 1 : 0);
    aRaw.tolerance = tolerance;
    aRaw.station_width_count = station_widths.size();
    return aRaw;
  }

  static PrimBrakeFormedOptions from_c(const ::cgl_prim_brake_formed_options_t& theRaw)
  {
    PrimBrakeFormedOptions aOut(detail::UninitTag{});
    aOut.line = NodeId::from_c(theRaw.line);
    aOut.thickness = theRaw.thickness;
    if (theRaw.station_widths != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.station_width_count);
      aOut.station_widths.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.station_widths.push_back(theRaw.station_widths[anIdx]);
      }
    }
    aOut.side = static_cast<PrimBrakeSide>(theRaw.side);
    aOut.join = static_cast<TopoWireOffset2dJoin>(theRaw.join);
    aOut.approximate = ((theRaw.approximate) != 0);
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_circle.
struct PrimCircleInfo
{
  /// @brief Frame: origin, normal Z, X reference; default origin, +Z, +X.
  Axis2Placement placement{};
  /// @brief Length in model units; strictly positive.
  double radius{};

  explicit PrimCircleInfo(detail::UninitTag) noexcept {}

  PrimCircleInfo()
  {
    ::cgl_prim_circle_info_t aRaw{};
    ::cgl_prim_circle_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_circle_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_circle_info_t aRaw{};
    ::cgl_prim_circle_info_init(&aRaw);
    (void)theArena;
    aRaw.placement = (placement).to_c(theArena);
    aRaw.radius = radius;
    return aRaw;
  }

  static PrimCircleInfo from_c(const ::cgl_prim_circle_info_t& theRaw)
  {
    PrimCircleInfo aOut(detail::UninitTag{});
    aOut.placement = Axis2Placement::from_c(theRaw.placement);
    aOut.radius = theRaw.radius;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_cone_tds.
struct PrimConeInfo
{
  /// @brief Local frame; axis = Z.
  Axis2Placement placement{};
  /// @brief Base radius (at z = 0) in model units; non-negative.
  double base_radius{};
  /// @brief Top radius (at z = height) in model units; non-negative.
  double top_radius{};
  /// @brief Height along Z in model units; strictly positive.
  double height{};
  /// @brief Sweep angle in radians; default 2*pi.
  double angle{};

  explicit PrimConeInfo(detail::UninitTag) noexcept {}

  PrimConeInfo()
  {
    ::cgl_prim_cone_info_t aRaw{};
    ::cgl_prim_cone_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_cone_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_cone_info_t aRaw{};
    ::cgl_prim_cone_info_init(&aRaw);
    (void)theArena;
    aRaw.placement = (placement).to_c(theArena);
    aRaw.base_radius = base_radius;
    aRaw.top_radius = top_radius;
    aRaw.height = height;
    aRaw.angle = angle;
    return aRaw;
  }

  static PrimConeInfo from_c(const ::cgl_prim_cone_info_t& theRaw)
  {
    PrimConeInfo aOut(detail::UninitTag{});
    aOut.placement = Axis2Placement::from_c(theRaw.placement);
    aOut.base_radius = theRaw.base_radius;
    aOut.top_radius = theRaw.top_radius;
    aOut.height = theRaw.height;
    aOut.angle = theRaw.angle;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_constrained_edge_tds.
struct PrimConstrainedEdgeInfo
{
  /// @brief Graph-local standalone 2D curve ID.
  Curve2dId curve{};
  /// @brief Sketch plane frame; defaults to global XOY.
  Axis2Placement placement{};
  /// @brief When true use first_parameter / last_parameter.
  bool use_parameter_range{};
  /// @brief First curve parameter when use_parameter_range is 1.
  double first_parameter{};
  /// @brief Last curve parameter when use_parameter_range is 1.
  double last_parameter{};

  explicit PrimConstrainedEdgeInfo(detail::UninitTag) noexcept {}

  PrimConstrainedEdgeInfo()
  {
    ::cgl_prim_constrained_edge_info_t aRaw{};
    ::cgl_prim_constrained_edge_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_constrained_edge_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_constrained_edge_info_t aRaw{};
    ::cgl_prim_constrained_edge_info_init(&aRaw);
    (void)theArena;
    aRaw.curve = (curve).raw();
    aRaw.placement = (placement).to_c(theArena);
    aRaw.use_parameter_range = ((use_parameter_range) ? 1 : 0);
    aRaw.first_parameter = first_parameter;
    aRaw.last_parameter = last_parameter;
    return aRaw;
  }

  static PrimConstrainedEdgeInfo from_c(const ::cgl_prim_constrained_edge_info_t& theRaw)
  {
    PrimConstrainedEdgeInfo aOut(detail::UninitTag{});
    aOut.curve = Curve2dId::from_c(theRaw.curve);
    aOut.placement = Axis2Placement::from_c(theRaw.placement);
    aOut.use_parameter_range = ((theRaw.use_parameter_range) != 0);
    aOut.first_parameter = theRaw.first_parameter;
    aOut.last_parameter = theRaw.last_parameter;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_cylinder_tds.
struct PrimCylinderInfo
{
  /// @brief Local frame; axis = Z.
  Axis2Placement placement{};
  /// @brief Radius in model units; strictly positive.
  double radius{};
  /// @brief Height along Z in model units; strictly positive.
  double height{};
  /// @brief Sweep angle in radians; default 2*pi.
  double angle{};

  explicit PrimCylinderInfo(detail::UninitTag) noexcept {}

  PrimCylinderInfo()
  {
    ::cgl_prim_cylinder_info_t aRaw{};
    ::cgl_prim_cylinder_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_cylinder_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_cylinder_info_t aRaw{};
    ::cgl_prim_cylinder_info_init(&aRaw);
    (void)theArena;
    aRaw.placement = (placement).to_c(theArena);
    aRaw.radius = radius;
    aRaw.height = height;
    aRaw.angle = angle;
    return aRaw;
  }

  static PrimCylinderInfo from_c(const ::cgl_prim_cylinder_info_t& theRaw)
  {
    PrimCylinderInfo aOut(detail::UninitTag{});
    aOut.placement = Axis2Placement::from_c(theRaw.placement);
    aOut.radius = theRaw.radius;
    aOut.height = theRaw.height;
    aOut.angle = theRaw.angle;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_cylindrical_hole_tds.
struct PrimCylindricalHoleInfo
{
  /// @brief Existing Solid / Shell / Shape to cut.
  NodeId base_shape{};
  /// @brief Hole axis; direction must be non-zero.
  Axis1Placement axis{};
  /// @brief Hole radius in model units; strictly positive.
  double radius{};
  /// @brief Hole extent mode.
  PrimCylindricalHoleKind kind{};
  /// @brief Start parameter for BETWEEN_PARAMS mode.
  double p_from{};
  /// @brief End parameter for BETWEEN_PARAMS mode; must be greater than p_from.
  double p_to{};
  /// @brief Positive depth in model units for BLIND mode.
  double length{};
  /// @brief When true, validate the result after cutting.
  bool with_control{};

  explicit PrimCylindricalHoleInfo(detail::UninitTag) noexcept {}

  PrimCylindricalHoleInfo()
  {
    ::cgl_prim_cylindrical_hole_info_t aRaw{};
    ::cgl_prim_cylindrical_hole_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_cylindrical_hole_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_cylindrical_hole_info_t aRaw{};
    ::cgl_prim_cylindrical_hole_info_init(&aRaw);
    (void)theArena;
    aRaw.base_shape = (base_shape).raw();
    aRaw.axis = (axis).to_c(theArena);
    aRaw.radius = radius;
    aRaw.kind = static_cast<::cgl_prim_cylindrical_hole_kind_t>(kind);
    aRaw.p_from = p_from;
    aRaw.p_to = p_to;
    aRaw.length = length;
    aRaw.with_control = ((with_control) ? 1 : 0);
    return aRaw;
  }

  static PrimCylindricalHoleInfo from_c(const ::cgl_prim_cylindrical_hole_info_t& theRaw)
  {
    PrimCylindricalHoleInfo aOut(detail::UninitTag{});
    aOut.base_shape = NodeId::from_c(theRaw.base_shape);
    aOut.axis = Axis1Placement::from_c(theRaw.axis);
    aOut.radius = theRaw.radius;
    aOut.kind = static_cast<PrimCylindricalHoleKind>(theRaw.kind);
    aOut.p_from = theRaw.p_from;
    aOut.p_to = theRaw.p_to;
    aOut.length = theRaw.length;
    aOut.with_control = ((theRaw.with_control) != 0);
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_disk_tds.
struct PrimDiskInfo
{
  /// @brief Frame: origin, normal Z, X reference; default origin, +Z, +X.
  Axis2Placement placement{};
  /// @brief Length in model units; strictly positive.
  double radius{};

  explicit PrimDiskInfo(detail::UninitTag) noexcept {}

  PrimDiskInfo()
  {
    ::cgl_prim_disk_info_t aRaw{};
    ::cgl_prim_disk_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_disk_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_disk_info_t aRaw{};
    ::cgl_prim_disk_info_init(&aRaw);
    (void)theArena;
    aRaw.placement = (placement).to_c(theArena);
    aRaw.radius = radius;
    return aRaw;
  }

  static PrimDiskInfo from_c(const ::cgl_prim_disk_info_t& theRaw)
  {
    PrimDiskInfo aOut(detail::UninitTag{});
    aOut.placement = Axis2Placement::from_c(theRaw.placement);
    aOut.radius = theRaw.radius;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_draft_prism_tds.
struct PrimDraftPrismInfo
{
  /// @brief Face to taper/extrude.
  NodeId profile{};
  /// @brief Positive prism height in model units. Default 1.0.
  double height{};
  /// @brief Draft angle in radians. Default 0.0.
  double taper_angle{};

  explicit PrimDraftPrismInfo(detail::UninitTag) noexcept {}

  PrimDraftPrismInfo()
  {
    ::cgl_prim_draft_prism_info_t aRaw{};
    ::cgl_prim_draft_prism_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_draft_prism_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_draft_prism_info_t aRaw{};
    ::cgl_prim_draft_prism_info_init(&aRaw);
    (void)theArena;
    aRaw.profile = (profile).raw();
    aRaw.height = height;
    aRaw.taper_angle = taper_angle;
    return aRaw;
  }

  static PrimDraftPrismInfo from_c(const ::cgl_prim_draft_prism_info_t& theRaw)
  {
    PrimDraftPrismInfo aOut(detail::UninitTag{});
    aOut.profile = NodeId::from_c(theRaw.profile);
    aOut.height = theRaw.height;
    aOut.taper_angle = theRaw.taper_angle;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_ellipse.
struct PrimEllipseInfo
{
  /// @brief Frame: origin, normal Z, X reference; default origin, +Z, +X.
  Axis2Placement placement{};
  /// @brief Semi-major axis in model units (along placement X); >= minor > 0.
  double major{};
  /// @brief Semi-minor axis in model units (along placement Y); strictly positive.
  double minor{};

  explicit PrimEllipseInfo(detail::UninitTag) noexcept {}

  PrimEllipseInfo()
  {
    ::cgl_prim_ellipse_info_t aRaw{};
    ::cgl_prim_ellipse_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_ellipse_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_ellipse_info_t aRaw{};
    ::cgl_prim_ellipse_info_init(&aRaw);
    (void)theArena;
    aRaw.placement = (placement).to_c(theArena);
    aRaw.major = major;
    aRaw.minor = minor;
    return aRaw;
  }

  static PrimEllipseInfo from_c(const ::cgl_prim_ellipse_info_t& theRaw)
  {
    PrimEllipseInfo aOut(detail::UninitTag{});
    aOut.placement = Axis2Placement::from_c(theRaw.placement);
    aOut.major = theRaw.major;
    aOut.minor = theRaw.minor;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_extrude_until_tds.
struct PrimExtrudeUntilInfo
{
  /// @brief Existing Solid / Shell the feature is built on.
  NodeId base_shape{};
  /// @brief Face / Wire to extrude.
  NodeId profile{};
  /// @brief Face of base_shape hosting profile.
  NodeId sketch_face{};
  /// @brief Shape that terminates the extrusion.
  NodeId target_shape{};
  /// @brief Reference extrusion direction.
  Direction3 direction{};
  /// @brief FIRST / PREVIOUS / NEXT / LAST side selector.
  PrimExtrudeUntilSide side{};
  /// @brief Cut / Fuse / Separate. Default FUSE.
  PrimFeatCombine combine{};
  /// @brief When true, allow the operation to modify base topology. Default true.
  bool modify{};
  /// @brief 0 means unbounded target mode.
  double limit{};

  explicit PrimExtrudeUntilInfo(detail::UninitTag) noexcept {}

  PrimExtrudeUntilInfo()
  {
    ::cgl_prim_extrude_until_info_t aRaw{};
    ::cgl_prim_extrude_until_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_extrude_until_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_extrude_until_info_t aRaw{};
    ::cgl_prim_extrude_until_info_init(&aRaw);
    (void)theArena;
    aRaw.base_shape = (base_shape).raw();
    aRaw.profile = (profile).raw();
    aRaw.sketch_face = (sketch_face).raw();
    aRaw.target_shape = (target_shape).raw();
    aRaw.direction = (direction).to_c(theArena);
    aRaw.side = static_cast<::cgl_prim_extrude_until_side_t>(side);
    aRaw.combine = static_cast<::cgl_prim_feat_combine_t>(combine);
    aRaw.modify = ((modify) ? 1 : 0);
    aRaw.limit = limit;
    return aRaw;
  }

  static PrimExtrudeUntilInfo from_c(const ::cgl_prim_extrude_until_info_t& theRaw)
  {
    PrimExtrudeUntilInfo aOut(detail::UninitTag{});
    aOut.base_shape = NodeId::from_c(theRaw.base_shape);
    aOut.profile = NodeId::from_c(theRaw.profile);
    aOut.sketch_face = NodeId::from_c(theRaw.sketch_face);
    aOut.target_shape = NodeId::from_c(theRaw.target_shape);
    aOut.direction = Direction3::from_c(theRaw.direction);
    aOut.side = static_cast<PrimExtrudeUntilSide>(theRaw.side);
    aOut.combine = static_cast<PrimFeatCombine>(theRaw.combine);
    aOut.modify = ((theRaw.modify) != 0);
    aOut.limit = theRaw.limit;
    return aOut;
  }
};

/// @brief Configuration for cgl_prim_make_face_from_surface_tds.
struct PrimFaceFromSurfaceOptions
{
  /// @brief Graph-local standalone surface ID. Required.
  SurfaceId surface_id{};
  /// @brief Optional outer Wire, or invalid for natural bounds.
  NodeId outer_wire{};
  /// @brief Optional inner Wire array.
  std::vector<NodeId> inner_wires{};
  /// @brief Natural-bound degenerate-edge tolerance. Ignored with an outer wire. Default 1e-6.
  double tolerance{};

  explicit PrimFaceFromSurfaceOptions(detail::UninitTag) noexcept {}

  PrimFaceFromSurfaceOptions()
  {
    ::cgl_prim_face_from_surface_options_t aRaw{};
    ::cgl_prim_face_from_surface_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_face_from_surface_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_face_from_surface_options_t aRaw{};
    ::cgl_prim_face_from_surface_options_init(&aRaw);
    (void)theArena;
    aRaw.surface_id = (surface_id).raw();
    aRaw.outer_wire = (outer_wire).raw();
    if (!inner_wires.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(inner_wires.size());
      for (const auto& anItem : inner_wires)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.inner_wires = aBuf.data();
    }
    else
    {
      aRaw.inner_wires = nullptr;
    }
    aRaw.tolerance = tolerance;
    aRaw.inner_wire_count = inner_wires.size();
    return aRaw;
  }

  static PrimFaceFromSurfaceOptions from_c(const ::cgl_prim_face_from_surface_options_t& theRaw)
  {
    PrimFaceFromSurfaceOptions aOut(detail::UninitTag{});
    aOut.surface_id = SurfaceId::from_c(theRaw.surface_id);
    aOut.outer_wire = NodeId::from_c(theRaw.outer_wire);
    if (theRaw.inner_wires != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.inner_wire_count);
      aOut.inner_wires.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.inner_wires.push_back(NodeId::from_c(theRaw.inner_wires[anIdx]));
      }
    }
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_feat_draft_prism_tds.
struct PrimFeatDraftPrismInfo
{
  /// @brief Existing Solid / Shell the feature is built on.
  NodeId base_shape{};
  /// @brief Face of base_shape to taper/extrude.
  NodeId profile_face{};
  /// @brief Face of base_shape hosting the sketch.
  NodeId sketch_face{};
  /// @brief Draft angle in radians.
  double taper_angle{};
  /// @brief Cut / Fuse / Separate. Default FUSE.
  PrimFeatCombine combine{};
  /// @brief When true, allow the operation to modify base topology. Default true.
  bool modify{};
  /// @brief Termination rule. Default LENGTH.
  PrimUntilKind until_kind{};
  /// @brief Required for SHAPE and HEIGHT modes.
  NodeId until_shape{};
  /// @brief Length in model units; required for LENGTH and HEIGHT modes.
  double length{};

  explicit PrimFeatDraftPrismInfo(detail::UninitTag) noexcept {}

  PrimFeatDraftPrismInfo()
  {
    ::cgl_prim_feat_draft_prism_info_t aRaw{};
    ::cgl_prim_feat_draft_prism_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_feat_draft_prism_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_feat_draft_prism_info_t aRaw{};
    ::cgl_prim_feat_draft_prism_info_init(&aRaw);
    (void)theArena;
    aRaw.base_shape = (base_shape).raw();
    aRaw.profile_face = (profile_face).raw();
    aRaw.sketch_face = (sketch_face).raw();
    aRaw.taper_angle = taper_angle;
    aRaw.combine = static_cast<::cgl_prim_feat_combine_t>(combine);
    aRaw.modify = ((modify) ? 1 : 0);
    aRaw.until_kind = static_cast<::cgl_prim_until_kind_t>(until_kind);
    aRaw.until_shape = (until_shape).raw();
    aRaw.length = length;
    return aRaw;
  }

  static PrimFeatDraftPrismInfo from_c(const ::cgl_prim_feat_draft_prism_info_t& theRaw)
  {
    PrimFeatDraftPrismInfo aOut(detail::UninitTag{});
    aOut.base_shape = NodeId::from_c(theRaw.base_shape);
    aOut.profile_face = NodeId::from_c(theRaw.profile_face);
    aOut.sketch_face = NodeId::from_c(theRaw.sketch_face);
    aOut.taper_angle = theRaw.taper_angle;
    aOut.combine = static_cast<PrimFeatCombine>(theRaw.combine);
    aOut.modify = ((theRaw.modify) != 0);
    aOut.until_kind = static_cast<PrimUntilKind>(theRaw.until_kind);
    aOut.until_shape = NodeId::from_c(theRaw.until_shape);
    aOut.length = theRaw.length;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_feat_prism_tds.
struct PrimFeatPrismInfo
{
  /// @brief Existing Solid / Shell the feature is built on.
  NodeId base_shape{};
  /// @brief Face / Wire to extrude.
  NodeId profile{};
  /// @brief Face of base_shape hosting profile. Required.
  NodeId sketch_face{};
  /// @brief Extrusion direction. Default +Z.
  Direction3 direction{};
  /// @brief Cut / Fuse / Separate. Default FUSE.
  PrimFeatCombine combine{};
  /// @brief When true, allow the operation to modify base topology. Default true.
  bool modify{};
  /// @brief Termination rule. Default LENGTH.
  PrimUntilKind until_kind{};
  /// @brief Required for SHAPE and HEIGHT modes.
  NodeId until_shape{};
  /// @brief Length in model units; required for LENGTH and HEIGHT modes.
  double length{};

  explicit PrimFeatPrismInfo(detail::UninitTag) noexcept {}

  PrimFeatPrismInfo()
  {
    ::cgl_prim_feat_prism_info_t aRaw{};
    ::cgl_prim_feat_prism_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_feat_prism_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_feat_prism_info_t aRaw{};
    ::cgl_prim_feat_prism_info_init(&aRaw);
    (void)theArena;
    aRaw.base_shape = (base_shape).raw();
    aRaw.profile = (profile).raw();
    aRaw.sketch_face = (sketch_face).raw();
    aRaw.direction = (direction).to_c(theArena);
    aRaw.combine = static_cast<::cgl_prim_feat_combine_t>(combine);
    aRaw.modify = ((modify) ? 1 : 0);
    aRaw.until_kind = static_cast<::cgl_prim_until_kind_t>(until_kind);
    aRaw.until_shape = (until_shape).raw();
    aRaw.length = length;
    return aRaw;
  }

  static PrimFeatPrismInfo from_c(const ::cgl_prim_feat_prism_info_t& theRaw)
  {
    PrimFeatPrismInfo aOut(detail::UninitTag{});
    aOut.base_shape = NodeId::from_c(theRaw.base_shape);
    aOut.profile = NodeId::from_c(theRaw.profile);
    aOut.sketch_face = NodeId::from_c(theRaw.sketch_face);
    aOut.direction = Direction3::from_c(theRaw.direction);
    aOut.combine = static_cast<PrimFeatCombine>(theRaw.combine);
    aOut.modify = ((theRaw.modify) != 0);
    aOut.until_kind = static_cast<PrimUntilKind>(theRaw.until_kind);
    aOut.until_shape = NodeId::from_c(theRaw.until_shape);
    aOut.length = theRaw.length;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_fillet_2d_tds.
struct PrimFillet2dInfo
{
  /// @brief Planar Face to fillet.
  NodeId face{};
  /// @brief Vertex selection; read only when vertex_count > 0.
  std::vector<NodeId> vertices{};
  /// @brief Fillet radius in model units; strictly positive.
  double radius{};

  explicit PrimFillet2dInfo(detail::UninitTag) noexcept {}

  PrimFillet2dInfo()
  {
    ::cgl_prim_fillet_2d_info_t aRaw{};
    ::cgl_prim_fillet_2d_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_fillet_2d_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_fillet_2d_info_t aRaw{};
    ::cgl_prim_fillet_2d_info_init(&aRaw);
    (void)theArena;
    aRaw.face = (face).raw();
    if (!vertices.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(vertices.size());
      for (const auto& anItem : vertices)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.vertices = aBuf.data();
    }
    else
    {
      aRaw.vertices = nullptr;
    }
    aRaw.radius = radius;
    aRaw.vertex_count = vertices.size();
    return aRaw;
  }

  static PrimFillet2dInfo from_c(const ::cgl_prim_fillet_2d_info_t& theRaw)
  {
    PrimFillet2dInfo aOut(detail::UninitTag{});
    aOut.face = NodeId::from_c(theRaw.face);
    if (theRaw.vertices != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.vertex_count);
      aOut.vertices.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.vertices.push_back(NodeId::from_c(theRaw.vertices[anIdx]));
      }
    }
    aOut.radius = theRaw.radius;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_full_round_2d_tds.
struct PrimFullRound2dInfo
{
  /// @brief Planar Face to modify.
  NodeId face{};
  /// @brief Edge whose endpoints define the full round.
  NodeId edge{};
  /// @brief 0 = auto maximum; otherwise strictly positive radius in model units.
  double radius{};
  /// @brief Auto-radius search steps, 1 to 128; 0 selects 32. Ignored when radius is positive.
  uint32_t search_steps{};

  explicit PrimFullRound2dInfo(detail::UninitTag) noexcept {}

  PrimFullRound2dInfo()
  {
    ::cgl_prim_full_round_2d_info_t aRaw{};
    ::cgl_prim_full_round_2d_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_full_round_2d_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_full_round_2d_info_t aRaw{};
    ::cgl_prim_full_round_2d_info_init(&aRaw);
    (void)theArena;
    aRaw.face = (face).raw();
    aRaw.edge = (edge).raw();
    aRaw.radius = radius;
    aRaw.search_steps = search_steps;
    return aRaw;
  }

  static PrimFullRound2dInfo from_c(const ::cgl_prim_full_round_2d_info_t& theRaw)
  {
    PrimFullRound2dInfo aOut(detail::UninitTag{});
    aOut.face = NodeId::from_c(theRaw.face);
    aOut.edge = NodeId::from_c(theRaw.edge);
    aOut.radius = theRaw.radius;
    aOut.search_steps = theRaw.search_steps;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_halfspace_tds.
struct PrimHalfspaceInfo
{
  /// @brief Bounding face; must be of kind CGL_KIND_FACE.
  NodeId face{};
  /// @brief A point on the side of face where the matter lies.
  Point3 reference_point{};

  explicit PrimHalfspaceInfo(detail::UninitTag) noexcept {}

  PrimHalfspaceInfo()
  {
    ::cgl_prim_halfspace_info_t aRaw{};
    ::cgl_prim_halfspace_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_halfspace_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_halfspace_info_t aRaw{};
    ::cgl_prim_halfspace_info_init(&aRaw);
    (void)theArena;
    aRaw.face = (face).raw();
    aRaw.reference_point = (reference_point).to_c(theArena);
    return aRaw;
  }

  static PrimHalfspaceInfo from_c(const ::cgl_prim_halfspace_info_t& theRaw)
  {
    PrimHalfspaceInfo aOut(detail::UninitTag{});
    aOut.face = NodeId::from_c(theRaw.face);
    aOut.reference_point = Point3::from_c(theRaw.reference_point);
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_loft and cgl_prim_make_loft_tds.
struct PrimLoftInfo
{
  /// @brief Array of Wire / Vertex NodeIds.
  std::vector<NodeId> sections{};
  /// @brief When true, the loft is closed into a solid. Default false.
  bool is_solid{};
  /// @brief When true, faces between sections are ruled. Default false.
  bool ruled{};
  /// @brief Approximation precision for through-sections; default 1.0e-6.
  double pres3d{};

  explicit PrimLoftInfo(detail::UninitTag) noexcept {}

  PrimLoftInfo()
  {
    ::cgl_prim_loft_info_t aRaw{};
    ::cgl_prim_loft_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_loft_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_loft_info_t aRaw{};
    ::cgl_prim_loft_info_init(&aRaw);
    (void)theArena;
    if (!sections.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(sections.size());
      for (const auto& anItem : sections)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.sections = aBuf.data();
    }
    else
    {
      aRaw.sections = nullptr;
    }
    aRaw.is_solid = ((is_solid) ? 1 : 0);
    aRaw.ruled = ((ruled) ? 1 : 0);
    aRaw.pres3d = pres3d;
    aRaw.section_count = sections.size();
    return aRaw;
  }

  static PrimLoftInfo from_c(const ::cgl_prim_loft_info_t& theRaw)
  {
    PrimLoftInfo aOut(detail::UninitTag{});
    if (theRaw.sections != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.section_count);
      aOut.sections.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.sections.push_back(NodeId::from_c(theRaw.sections[anIdx]));
      }
    }
    aOut.is_solid = ((theRaw.is_solid) != 0);
    aOut.ruled = ((theRaw.ruled) != 0);
    aOut.pres3d = theRaw.pres3d;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_offset_shape_tds.
struct PrimOffsetShapeInfo
{
  /// @brief Shape to offset.
  NodeId shape{};
  /// @brief Offset distance in model units (signed).
  double offset{};
  /// @brief Construction tolerance in model units. Default 1.0e-3.
  double tolerance{};
  /// @brief Offset mode; default SKIN.
  PrimOffsetMode mode{};
  /// @brief Edge join style; default CGL_OFFSET_JOIN_ARC.
  OffsetJoinType join{};
  /// @brief When true, intersect the faces; slower but cleaner.
  bool intersection{};
  /// @brief When true, allow self-intersection checking.
  bool self_intersection{};
  /// @brief When true, internal edges of the offset result are removed.
  bool remove_internal_edges{};

  explicit PrimOffsetShapeInfo(detail::UninitTag) noexcept {}

  PrimOffsetShapeInfo()
  {
    ::cgl_prim_offset_shape_info_t aRaw{};
    ::cgl_prim_offset_shape_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_offset_shape_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_offset_shape_info_t aRaw{};
    ::cgl_prim_offset_shape_info_init(&aRaw);
    (void)theArena;
    aRaw.shape = (shape).raw();
    aRaw.offset = offset;
    aRaw.tolerance = tolerance;
    aRaw.mode = static_cast<::cgl_prim_offset_mode_t>(mode);
    aRaw.join = static_cast<::cgl_offset_join_type_t>(join);
    aRaw.intersection = ((intersection) ? 1 : 0);
    aRaw.self_intersection = ((self_intersection) ? 1 : 0);
    aRaw.remove_internal_edges = ((remove_internal_edges) ? 1 : 0);
    return aRaw;
  }

  static PrimOffsetShapeInfo from_c(const ::cgl_prim_offset_shape_info_t& theRaw)
  {
    PrimOffsetShapeInfo aOut(detail::UninitTag{});
    aOut.shape = NodeId::from_c(theRaw.shape);
    aOut.offset = theRaw.offset;
    aOut.tolerance = theRaw.tolerance;
    aOut.mode = static_cast<PrimOffsetMode>(theRaw.mode);
    aOut.join = static_cast<OffsetJoinType>(theRaw.join);
    aOut.intersection = ((theRaw.intersection) != 0);
    aOut.self_intersection = ((theRaw.self_intersection) != 0);
    aOut.remove_internal_edges = ((theRaw.remove_internal_edges) != 0);
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_pipe_tds.
struct PrimPipeInfo
{
  /// @brief Vertex/Edge/Wire/Face/Shell to sweep.
  NodeId profile{};
  /// @brief Must be of kind CGL_KIND_WIRE.
  NodeId spine_wire{};
  /// @brief Finite, positive tolerance in model units. Default 1.0e-7.
  double tolerance{};

  explicit PrimPipeInfo(detail::UninitTag) noexcept {}

  PrimPipeInfo()
  {
    ::cgl_prim_pipe_info_t aRaw{};
    ::cgl_prim_pipe_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_pipe_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_pipe_info_t aRaw{};
    ::cgl_prim_pipe_info_init(&aRaw);
    (void)theArena;
    aRaw.profile = (profile).raw();
    aRaw.spine_wire = (spine_wire).raw();
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static PrimPipeInfo from_c(const ::cgl_prim_pipe_info_t& theRaw)
  {
    PrimPipeInfo aOut(detail::UninitTag{});
    aOut.profile = NodeId::from_c(theRaw.profile);
    aOut.spine_wire = NodeId::from_c(theRaw.spine_wire);
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_pipe_shell_tds.
struct PrimPipeShellInfo
{
  /// @brief Must be of kind CGL_KIND_WIRE.
  NodeId spine_wire{};
  /// @brief Array of profile NodeIds; >= 1.
  std::vector<NodeId> profiles{};
  /// @brief Trihedron rule; defaults to CORRECTED_FRENET.
  PrimPipeMode mode{};
  /// @brief Used when mode == CONSTANT_AXIS.
  Axis2Placement mode_axis{};
  /// @brief Used when mode == CONSTANT_BINORMAL.
  Direction3 mode_binormal{};
  /// @brief Corner handling; defaults to MODIFIED.
  PrimPipeTransition transition{};
  /// @brief Glue profiles to spine. Default false.
  bool with_contact{};
  /// @brief Rotate profile so its normal aligns with the spine tangent. Default false.
  bool with_correction{};
  /// @brief Close the resulting shell into a solid. Default false.
  bool make_solid{};

  explicit PrimPipeShellInfo(detail::UninitTag) noexcept {}

  PrimPipeShellInfo()
  {
    ::cgl_prim_pipe_shell_info_t aRaw{};
    ::cgl_prim_pipe_shell_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_pipe_shell_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_pipe_shell_info_t aRaw{};
    ::cgl_prim_pipe_shell_info_init(&aRaw);
    (void)theArena;
    aRaw.spine_wire = (spine_wire).raw();
    if (!profiles.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(profiles.size());
      for (const auto& anItem : profiles)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.profiles = aBuf.data();
    }
    else
    {
      aRaw.profiles = nullptr;
    }
    aRaw.mode = static_cast<::cgl_prim_pipe_mode_t>(mode);
    aRaw.mode_axis = (mode_axis).to_c(theArena);
    aRaw.mode_binormal = (mode_binormal).to_c(theArena);
    aRaw.transition = static_cast<::cgl_prim_pipe_transition_t>(transition);
    aRaw.with_contact = ((with_contact) ? 1 : 0);
    aRaw.with_correction = ((with_correction) ? 1 : 0);
    aRaw.make_solid = ((make_solid) ? 1 : 0);
    aRaw.profile_count = profiles.size();
    return aRaw;
  }

  static PrimPipeShellInfo from_c(const ::cgl_prim_pipe_shell_info_t& theRaw)
  {
    PrimPipeShellInfo aOut(detail::UninitTag{});
    aOut.spine_wire = NodeId::from_c(theRaw.spine_wire);
    if (theRaw.profiles != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.profile_count);
      aOut.profiles.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.profiles.push_back(NodeId::from_c(theRaw.profiles[anIdx]));
      }
    }
    aOut.mode = static_cast<PrimPipeMode>(theRaw.mode);
    aOut.mode_axis = Axis2Placement::from_c(theRaw.mode_axis);
    aOut.mode_binormal = Direction3::from_c(theRaw.mode_binormal);
    aOut.transition = static_cast<PrimPipeTransition>(theRaw.transition);
    aOut.with_contact = ((theRaw.with_contact) != 0);
    aOut.with_correction = ((theRaw.with_correction) != 0);
    aOut.make_solid = ((theRaw.make_solid) != 0);
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_pipe_shell_interpolated_law_tds.
struct PrimPipeShellInterpolatedLawInfo
{
  /// @brief Must be of kind CGL_KIND_WIRE.
  NodeId spine_wire{};
  /// @brief Profile NodeId to scale and sweep.
  NodeId profile{};
  /// @brief Normalized law parameters; length is sample_count.
  std::vector<double> parameters{};
  /// @brief Positive profile scales; length is sample_count.
  std::vector<double> scales{};
  /// @brief Trihedron rule; defaults to CORRECTED_FRENET.
  PrimPipeMode mode{};
  /// @brief Used when mode == CONSTANT_AXIS.
  Axis2Placement mode_axis{};
  /// @brief Used when mode == CONSTANT_BINORMAL.
  Direction3 mode_binormal{};
  /// @brief Corner handling; defaults to MODIFIED.
  PrimPipeTransition transition{};
  /// @brief Glue profile to spine.
  bool with_contact{};
  /// @brief Rotate profile so its normal aligns with the spine tangent.
  bool with_correction{};
  /// @brief Close the resulting shell into a solid.
  bool make_solid{};

  explicit PrimPipeShellInterpolatedLawInfo(detail::UninitTag) noexcept {}

  PrimPipeShellInterpolatedLawInfo()
  {
    ::cgl_prim_pipe_shell_interpolated_law_info_t aRaw{};
    ::cgl_prim_pipe_shell_interpolated_law_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_pipe_shell_interpolated_law_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_pipe_shell_interpolated_law_info_t aRaw{};
    ::cgl_prim_pipe_shell_interpolated_law_info_init(&aRaw);
    (void)theArena;
    aRaw.spine_wire = (spine_wire).raw();
    aRaw.profile = (profile).raw();
    if (!parameters.empty())
    {
      auto& aBuf = theArena.make_vec<double>(parameters.size());
      for (const auto& anItem : parameters)
      {
        aBuf.push_back(anItem);
      }
      aRaw.parameters = aBuf.data();
    }
    else
    {
      aRaw.parameters = nullptr;
    }
    if (!scales.empty())
    {
      auto& aBuf = theArena.make_vec<double>(scales.size());
      for (const auto& anItem : scales)
      {
        aBuf.push_back(anItem);
      }
      aRaw.scales = aBuf.data();
    }
    else
    {
      aRaw.scales = nullptr;
    }
    aRaw.mode = static_cast<::cgl_prim_pipe_mode_t>(mode);
    aRaw.mode_axis = (mode_axis).to_c(theArena);
    aRaw.mode_binormal = (mode_binormal).to_c(theArena);
    aRaw.transition = static_cast<::cgl_prim_pipe_transition_t>(transition);
    aRaw.with_contact = ((with_contact) ? 1 : 0);
    aRaw.with_correction = ((with_correction) ? 1 : 0);
    aRaw.make_solid = ((make_solid) ? 1 : 0);
    aRaw.sample_count = parameters.size();
    return aRaw;
  }

  static PrimPipeShellInterpolatedLawInfo from_c(const ::cgl_prim_pipe_shell_interpolated_law_info_t& theRaw)
  {
    PrimPipeShellInterpolatedLawInfo aOut(detail::UninitTag{});
    aOut.spine_wire = NodeId::from_c(theRaw.spine_wire);
    aOut.profile = NodeId::from_c(theRaw.profile);
    if (theRaw.parameters != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.sample_count);
      aOut.parameters.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.parameters.push_back(theRaw.parameters[anIdx]);
      }
    }
    if (theRaw.scales != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.sample_count);
      aOut.scales.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.scales.push_back(theRaw.scales[anIdx]);
      }
    }
    aOut.mode = static_cast<PrimPipeMode>(theRaw.mode);
    aOut.mode_axis = Axis2Placement::from_c(theRaw.mode_axis);
    aOut.mode_binormal = Direction3::from_c(theRaw.mode_binormal);
    aOut.transition = static_cast<PrimPipeTransition>(theRaw.transition);
    aOut.with_contact = ((theRaw.with_contact) != 0);
    aOut.with_correction = ((theRaw.with_correction) != 0);
    aOut.make_solid = ((theRaw.make_solid) != 0);
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_pipe_shell_linear_law_tds.
struct PrimPipeShellLinearLawInfo
{
  /// @brief Must be of kind CGL_KIND_WIRE.
  NodeId spine_wire{};
  /// @brief Profile NodeId to scale and sweep.
  NodeId profile{};
  /// @brief Positive profile scale at the spine start.
  double scale_first{};
  /// @brief Positive profile scale at the spine end.
  double scale_last{};
  /// @brief Trihedron rule; defaults to CORRECTED_FRENET.
  PrimPipeMode mode{};
  /// @brief Used when mode == CONSTANT_AXIS.
  Axis2Placement mode_axis{};
  /// @brief Used when mode == CONSTANT_BINORMAL.
  Direction3 mode_binormal{};
  /// @brief Corner handling; defaults to MODIFIED.
  PrimPipeTransition transition{};
  /// @brief Glue profile to spine.
  bool with_contact{};
  /// @brief Rotate profile so its normal aligns with the spine tangent.
  bool with_correction{};
  /// @brief Close the resulting shell into a solid.
  bool make_solid{};

  explicit PrimPipeShellLinearLawInfo(detail::UninitTag) noexcept {}

  PrimPipeShellLinearLawInfo()
  {
    ::cgl_prim_pipe_shell_linear_law_info_t aRaw{};
    ::cgl_prim_pipe_shell_linear_law_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_pipe_shell_linear_law_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_pipe_shell_linear_law_info_t aRaw{};
    ::cgl_prim_pipe_shell_linear_law_info_init(&aRaw);
    (void)theArena;
    aRaw.spine_wire = (spine_wire).raw();
    aRaw.profile = (profile).raw();
    aRaw.scale_first = scale_first;
    aRaw.scale_last = scale_last;
    aRaw.mode = static_cast<::cgl_prim_pipe_mode_t>(mode);
    aRaw.mode_axis = (mode_axis).to_c(theArena);
    aRaw.mode_binormal = (mode_binormal).to_c(theArena);
    aRaw.transition = static_cast<::cgl_prim_pipe_transition_t>(transition);
    aRaw.with_contact = ((with_contact) ? 1 : 0);
    aRaw.with_correction = ((with_correction) ? 1 : 0);
    aRaw.make_solid = ((make_solid) ? 1 : 0);
    return aRaw;
  }

  static PrimPipeShellLinearLawInfo from_c(const ::cgl_prim_pipe_shell_linear_law_info_t& theRaw)
  {
    PrimPipeShellLinearLawInfo aOut(detail::UninitTag{});
    aOut.spine_wire = NodeId::from_c(theRaw.spine_wire);
    aOut.profile = NodeId::from_c(theRaw.profile);
    aOut.scale_first = theRaw.scale_first;
    aOut.scale_last = theRaw.scale_last;
    aOut.mode = static_cast<PrimPipeMode>(theRaw.mode);
    aOut.mode_axis = Axis2Placement::from_c(theRaw.mode_axis);
    aOut.mode_binormal = Direction3::from_c(theRaw.mode_binormal);
    aOut.transition = static_cast<PrimPipeTransition>(theRaw.transition);
    aOut.with_contact = ((theRaw.with_contact) != 0);
    aOut.with_correction = ((theRaw.with_correction) != 0);
    aOut.make_solid = ((theRaw.make_solid) != 0);
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_planar_face_tds.
struct PrimPlanarFaceInfo
{
  /// @brief Closed planar Wire forming the outer boundary.
  NodeId outer_wire{};
  std::vector<NodeId> inner_wires{};

  explicit PrimPlanarFaceInfo(detail::UninitTag) noexcept {}

  PrimPlanarFaceInfo()
  {
    ::cgl_prim_planar_face_info_t aRaw{};
    ::cgl_prim_planar_face_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_planar_face_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_planar_face_info_t aRaw{};
    ::cgl_prim_planar_face_info_init(&aRaw);
    (void)theArena;
    aRaw.outer_wire = (outer_wire).raw();
    if (!inner_wires.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(inner_wires.size());
      for (const auto& anItem : inner_wires)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.inner_wires = aBuf.data();
    }
    else
    {
      aRaw.inner_wires = nullptr;
    }
    aRaw.inner_wire_count = inner_wires.size();
    return aRaw;
  }

  static PrimPlanarFaceInfo from_c(const ::cgl_prim_planar_face_info_t& theRaw)
  {
    PrimPlanarFaceInfo aOut(detail::UninitTag{});
    aOut.outer_wire = NodeId::from_c(theRaw.outer_wire);
    if (theRaw.inner_wires != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.inner_wire_count);
      aOut.inner_wires.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.inner_wires.push_back(NodeId::from_c(theRaw.inner_wires[anIdx]));
      }
    }
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_plane_tds.
struct PrimPlaneInfo
{
  /// @brief Frame: origin, normal Z, X reference; default origin, +Z, +X.
  Axis2Placement placement{};
  /// @brief Extent along placement X in model units; strictly positive.
  double width{};
  /// @brief Extent along placement Y in model units; strictly positive.
  double height{};

  explicit PrimPlaneInfo(detail::UninitTag) noexcept {}

  PrimPlaneInfo()
  {
    ::cgl_prim_plane_info_t aRaw{};
    ::cgl_prim_plane_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_plane_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_plane_info_t aRaw{};
    ::cgl_prim_plane_info_init(&aRaw);
    (void)theArena;
    aRaw.placement = (placement).to_c(theArena);
    aRaw.width = width;
    aRaw.height = height;
    return aRaw;
  }

  static PrimPlaneInfo from_c(const ::cgl_prim_plane_info_t& theRaw)
  {
    PrimPlaneInfo aOut(detail::UninitTag{});
    aOut.placement = Axis2Placement::from_c(theRaw.placement);
    aOut.width = theRaw.width;
    aOut.height = theRaw.height;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_polyline_tds.
struct PrimPolylineInfo
{
  /// @brief Array of vertex coordinates; >= 2 points.
  std::vector<Point3> points{};
  /// @brief When true, a closing segment from last to first point is added. Default false (open).
  bool closed{};

  explicit PrimPolylineInfo(detail::UninitTag) noexcept {}

  PrimPolylineInfo()
  {
    ::cgl_prim_polyline_info_t aRaw{};
    ::cgl_prim_polyline_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_polyline_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_polyline_info_t aRaw{};
    ::cgl_prim_polyline_info_init(&aRaw);
    (void)theArena;
    if (!points.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_point3_t>(points.size());
      for (const auto& anItem : points)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.points = aBuf.data();
    }
    else
    {
      aRaw.points = nullptr;
    }
    aRaw.closed = ((closed) ? 1 : 0);
    aRaw.point_count = points.size();
    return aRaw;
  }

  static PrimPolylineInfo from_c(const ::cgl_prim_polyline_info_t& theRaw)
  {
    PrimPolylineInfo aOut(detail::UninitTag{});
    if (theRaw.points != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.point_count);
      aOut.points.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.points.push_back(Point3::from_c(theRaw.points[anIdx]));
      }
    }
    aOut.closed = ((theRaw.closed) != 0);
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_prism and cgl_prim_make_prism_tds.
struct PrimPrismInfo
{
  /// @brief Vertex/Edge/Wire/Face/Shell to extrude.
  NodeId profile{};
  /// @brief Extrusion vector (length = sweep distance). No default; must be non-zero.
  Vector3 direction{};
  /// @brief When true, the profile is duplicated rather than shared. Default false.
  bool copy{};
  /// @brief When true, swept surfaces are canonized to simple types. Default true.
  bool canonize{};

  explicit PrimPrismInfo(detail::UninitTag) noexcept {}

  PrimPrismInfo()
  {
    ::cgl_prim_prism_info_t aRaw{};
    ::cgl_prim_prism_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_prism_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_prism_info_t aRaw{};
    ::cgl_prim_prism_info_init(&aRaw);
    (void)theArena;
    aRaw.profile = (profile).raw();
    aRaw.direction = (direction).to_c(theArena);
    aRaw.copy = ((copy) ? 1 : 0);
    aRaw.canonize = ((canonize) ? 1 : 0);
    return aRaw;
  }

  static PrimPrismInfo from_c(const ::cgl_prim_prism_info_t& theRaw)
  {
    PrimPrismInfo aOut(detail::UninitTag{});
    aOut.profile = NodeId::from_c(theRaw.profile);
    aOut.direction = Vector3::from_c(theRaw.direction);
    aOut.copy = ((theRaw.copy) != 0);
    aOut.canonize = ((theRaw.canonize) != 0);
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_revol and cgl_prim_make_revol_tds.
struct PrimRevolInfo
{
  /// @brief Vertex/Edge/Wire/Face/Shell to revolve.
  NodeId profile{};
  /// @brief Rotation axis.
  Axis1Placement axis{};
  /// @brief Sweep angle in radians; default 2*pi.
  double angle{};
  /// @brief When true, the profile is duplicated rather than shared. Default false.
  bool copy{};

  explicit PrimRevolInfo(detail::UninitTag) noexcept {}

  PrimRevolInfo()
  {
    ::cgl_prim_revol_info_t aRaw{};
    ::cgl_prim_revol_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_revol_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_revol_info_t aRaw{};
    ::cgl_prim_revol_info_init(&aRaw);
    (void)theArena;
    aRaw.profile = (profile).raw();
    aRaw.axis = (axis).to_c(theArena);
    aRaw.angle = angle;
    aRaw.copy = ((copy) ? 1 : 0);
    return aRaw;
  }

  static PrimRevolInfo from_c(const ::cgl_prim_revol_info_t& theRaw)
  {
    PrimRevolInfo aOut(detail::UninitTag{});
    aOut.profile = NodeId::from_c(theRaw.profile);
    aOut.axis = Axis1Placement::from_c(theRaw.axis);
    aOut.angle = theRaw.angle;
    aOut.copy = ((theRaw.copy) != 0);
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_ruled_surface_tds.
struct PrimRuledSurfaceInfo
{
  /// @brief First Edge or Wire section.
  NodeId section_a{};
  /// @brief Second Edge or Wire section.
  NodeId section_b{};

  explicit PrimRuledSurfaceInfo(detail::UninitTag) noexcept {}

  PrimRuledSurfaceInfo()
  {
    ::cgl_prim_ruled_surface_info_t aRaw{};
    ::cgl_prim_ruled_surface_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_ruled_surface_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_ruled_surface_info_t aRaw{};
    ::cgl_prim_ruled_surface_info_init(&aRaw);
    (void)theArena;
    aRaw.section_a = (section_a).raw();
    aRaw.section_b = (section_b).raw();
    return aRaw;
  }

  static PrimRuledSurfaceInfo from_c(const ::cgl_prim_ruled_surface_info_t& theRaw)
  {
    PrimRuledSurfaceInfo aOut(detail::UninitTag{});
    aOut.section_a = NodeId::from_c(theRaw.section_a);
    aOut.section_b = NodeId::from_c(theRaw.section_b);
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_sphere_tds.
struct PrimSphereInfo
{
  /// @brief Local frame; center = location, axis = Z (used by the _tds builder only).
  Axis2Placement placement{};
  /// @brief Sphere radius in model units; strictly positive.
  double radius{};
  /// @brief First latitude bound in radians; default -pi/2.
  double angle1{};
  /// @brief Second latitude bound in radians; default +pi/2.
  double angle2{};
  /// @brief Longitude span in radians; default 2*pi.
  double angle{};

  explicit PrimSphereInfo(detail::UninitTag) noexcept {}

  PrimSphereInfo()
  {
    ::cgl_prim_sphere_info_t aRaw{};
    ::cgl_prim_sphere_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_sphere_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_sphere_info_t aRaw{};
    ::cgl_prim_sphere_info_init(&aRaw);
    (void)theArena;
    aRaw.placement = (placement).to_c(theArena);
    aRaw.radius = radius;
    aRaw.angle1 = angle1;
    aRaw.angle2 = angle2;
    aRaw.angle = angle;
    return aRaw;
  }

  static PrimSphereInfo from_c(const ::cgl_prim_sphere_info_t& theRaw)
  {
    PrimSphereInfo aOut(detail::UninitTag{});
    aOut.placement = Axis2Placement::from_c(theRaw.placement);
    aOut.radius = theRaw.radius;
    aOut.angle1 = theRaw.angle1;
    aOut.angle2 = theRaw.angle2;
    aOut.angle = theRaw.angle;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_spline.
struct PrimSplineInfo
{
  /// @brief Points to approximate; >= 2.
  std::vector<Point3> points{};
  /// @brief Minimum spline degree (default 3).
  int32_t degree_min{};
  /// @brief Maximum spline degree (default 8); >= degree_min.
  int32_t degree_max{};
  /// @brief Maximum deviation from the points in model units (default 1.0e-3 ).
  double tolerance{};

  explicit PrimSplineInfo(detail::UninitTag) noexcept {}

  PrimSplineInfo()
  {
    ::cgl_prim_spline_info_t aRaw{};
    ::cgl_prim_spline_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_spline_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_spline_info_t aRaw{};
    ::cgl_prim_spline_info_init(&aRaw);
    (void)theArena;
    if (!points.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_point3_t>(points.size());
      for (const auto& anItem : points)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.points = aBuf.data();
    }
    else
    {
      aRaw.points = nullptr;
    }
    aRaw.degree_min = degree_min;
    aRaw.degree_max = degree_max;
    aRaw.tolerance = tolerance;
    aRaw.point_count = points.size();
    return aRaw;
  }

  static PrimSplineInfo from_c(const ::cgl_prim_spline_info_t& theRaw)
  {
    PrimSplineInfo aOut(detail::UninitTag{});
    if (theRaw.points != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.point_count);
      aOut.points.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.points.push_back(Point3::from_c(theRaw.points[anIdx]));
      }
    }
    aOut.degree_min = theRaw.degree_min;
    aOut.degree_max = theRaw.degree_max;
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_thick_solid_tds.
struct PrimThickSolidInfo
{
  /// @brief Solid to thicken/hollow.
  NodeId solid{};
  /// @brief Optional faces of solid to drop (open ends).
  std::vector<NodeId> closing_faces{};
  /// @brief Wall thickness in model units (signed). No default; must be non-zero.
  double offset{};
  /// @brief Construction tolerance in model units. Default 1.0e-3.
  double tolerance{};
  /// @brief Offset mode; default SKIN.
  PrimOffsetMode mode{};
  /// @brief Edge join style; default CGL_OFFSET_JOIN_ARC.
  OffsetJoinType join{};
  bool intersection{};
  bool self_intersection{};
  bool remove_internal_edges{};

  explicit PrimThickSolidInfo(detail::UninitTag) noexcept {}

  PrimThickSolidInfo()
  {
    ::cgl_prim_thick_solid_info_t aRaw{};
    ::cgl_prim_thick_solid_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_thick_solid_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_thick_solid_info_t aRaw{};
    ::cgl_prim_thick_solid_info_init(&aRaw);
    (void)theArena;
    aRaw.solid = (solid).raw();
    if (!closing_faces.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(closing_faces.size());
      for (const auto& anItem : closing_faces)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.closing_faces = aBuf.data();
    }
    else
    {
      aRaw.closing_faces = nullptr;
    }
    aRaw.offset = offset;
    aRaw.tolerance = tolerance;
    aRaw.mode = static_cast<::cgl_prim_offset_mode_t>(mode);
    aRaw.join = static_cast<::cgl_offset_join_type_t>(join);
    aRaw.intersection = ((intersection) ? 1 : 0);
    aRaw.self_intersection = ((self_intersection) ? 1 : 0);
    aRaw.remove_internal_edges = ((remove_internal_edges) ? 1 : 0);
    aRaw.closing_face_count = closing_faces.size();
    return aRaw;
  }

  static PrimThickSolidInfo from_c(const ::cgl_prim_thick_solid_info_t& theRaw)
  {
    PrimThickSolidInfo aOut(detail::UninitTag{});
    aOut.solid = NodeId::from_c(theRaw.solid);
    if (theRaw.closing_faces != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.closing_face_count);
      aOut.closing_faces.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.closing_faces.push_back(NodeId::from_c(theRaw.closing_faces[anIdx]));
      }
    }
    aOut.offset = theRaw.offset;
    aOut.tolerance = theRaw.tolerance;
    aOut.mode = static_cast<PrimOffsetMode>(theRaw.mode);
    aOut.join = static_cast<OffsetJoinType>(theRaw.join);
    aOut.intersection = ((theRaw.intersection) != 0);
    aOut.self_intersection = ((theRaw.self_intersection) != 0);
    aOut.remove_internal_edges = ((theRaw.remove_internal_edges) != 0);
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_torus_tds.
struct PrimTorusInfo
{
  /// @brief Local frame; ring axis = Z.
  Axis2Placement placement{};
  /// @brief Major radius in model units; strictly positive.
  double major_radius{};
  /// @brief Minor radius (pipe) in model units; strictly positive, < major_radius.
  double minor_radius{};
  /// @brief Pipe trim start in radians; default 0.
  double angle1{};
  /// @brief Pipe trim end in radians; default 2*pi.
  double angle2{};
  /// @brief Ring sweep angle in radians; default 2*pi.
  double angle{};

  explicit PrimTorusInfo(detail::UninitTag) noexcept {}

  PrimTorusInfo()
  {
    ::cgl_prim_torus_info_t aRaw{};
    ::cgl_prim_torus_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_torus_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_torus_info_t aRaw{};
    ::cgl_prim_torus_info_init(&aRaw);
    (void)theArena;
    aRaw.placement = (placement).to_c(theArena);
    aRaw.major_radius = major_radius;
    aRaw.minor_radius = minor_radius;
    aRaw.angle1 = angle1;
    aRaw.angle2 = angle2;
    aRaw.angle = angle;
    return aRaw;
  }

  static PrimTorusInfo from_c(const ::cgl_prim_torus_info_t& theRaw)
  {
    PrimTorusInfo aOut(detail::UninitTag{});
    aOut.placement = Axis2Placement::from_c(theRaw.placement);
    aOut.major_radius = theRaw.major_radius;
    aOut.minor_radius = theRaw.minor_radius;
    aOut.angle1 = theRaw.angle1;
    aOut.angle2 = theRaw.angle2;
    aOut.angle = theRaw.angle;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_tube_tds.
struct PrimTubeInfo
{
  /// @brief Frame: origin, normal Z, X reference; default origin, +Z, +X.
  Axis2Placement placement{};
  /// @brief Length in model units; > inner_radius > 0.
  double outer_radius{};
  /// @brief Length in model units; strictly positive.
  double inner_radius{};
  /// @brief Height along placement Z in model units; strictly positive.
  double height{};

  explicit PrimTubeInfo(detail::UninitTag) noexcept {}

  PrimTubeInfo()
  {
    ::cgl_prim_tube_info_t aRaw{};
    ::cgl_prim_tube_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_tube_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_tube_info_t aRaw{};
    ::cgl_prim_tube_info_init(&aRaw);
    (void)theArena;
    aRaw.placement = (placement).to_c(theArena);
    aRaw.outer_radius = outer_radius;
    aRaw.inner_radius = inner_radius;
    aRaw.height = height;
    return aRaw;
  }

  static PrimTubeInfo from_c(const ::cgl_prim_tube_info_t& theRaw)
  {
    PrimTubeInfo aOut(detail::UninitTag{});
    aOut.placement = Axis2Placement::from_c(theRaw.placement);
    aOut.outer_radius = theRaw.outer_radius;
    aOut.inner_radius = theRaw.inner_radius;
    aOut.height = theRaw.height;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_twist_extrusion_tds.
struct PrimTwistExtrusionInfo
{
  /// @brief Closed Wire section to sweep.
  NodeId profile_wire{};
  /// @brief Twist axis and extrusion direction.
  Axis1Placement axis{};
  /// @brief Signed extrusion distance along axis.direction.
  double height{};
  /// @brief Total twist angle in radians. Default 0.
  double angle{};
  /// @brief Number of sampled sections; must be at least 2.
  int32_t section_count{};
  /// @brief Default true.
  bool make_solid{};
  /// @brief When true, use ruled faces between sections. Default true.
  bool ruled{};
  /// @brief Approximation precision for through-sections; default 1.0e-6.
  double pres3d{};

  explicit PrimTwistExtrusionInfo(detail::UninitTag) noexcept {}

  PrimTwistExtrusionInfo()
  {
    ::cgl_prim_twist_extrusion_info_t aRaw{};
    ::cgl_prim_twist_extrusion_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_twist_extrusion_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_twist_extrusion_info_t aRaw{};
    ::cgl_prim_twist_extrusion_info_init(&aRaw);
    (void)theArena;
    aRaw.profile_wire = (profile_wire).raw();
    aRaw.axis = (axis).to_c(theArena);
    aRaw.height = height;
    aRaw.angle = angle;
    aRaw.section_count = section_count;
    aRaw.make_solid = ((make_solid) ? 1 : 0);
    aRaw.ruled = ((ruled) ? 1 : 0);
    aRaw.pres3d = pres3d;
    return aRaw;
  }

  static PrimTwistExtrusionInfo from_c(const ::cgl_prim_twist_extrusion_info_t& theRaw)
  {
    PrimTwistExtrusionInfo aOut(detail::UninitTag{});
    aOut.profile_wire = NodeId::from_c(theRaw.profile_wire);
    aOut.axis = Axis1Placement::from_c(theRaw.axis);
    aOut.height = theRaw.height;
    aOut.angle = theRaw.angle;
    aOut.section_count = theRaw.section_count;
    aOut.make_solid = ((theRaw.make_solid) != 0);
    aOut.ruled = ((theRaw.ruled) != 0);
    aOut.pres3d = theRaw.pres3d;
    return aOut;
  }
};

/// @brief Info for cgl_prim_make_wedge_tds.
struct PrimWedgeInfo
{
  /// @brief Local frame; defaults to XOY.
  Axis2Placement placement{};
  /// @brief X size of the base face; strictly positive.
  double dx{};
  /// @brief Y depth between the two trapezoidal faces; strictly positive.
  double dy{};
  /// @brief Z height of the base face; strictly positive.
  double dz{};
  /// @brief X size of the top face; in [0, dx].
  double ltx{};

  explicit PrimWedgeInfo(detail::UninitTag) noexcept {}

  PrimWedgeInfo()
  {
    ::cgl_prim_wedge_info_t aRaw{};
    ::cgl_prim_wedge_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_prim_wedge_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_prim_wedge_info_t aRaw{};
    ::cgl_prim_wedge_info_init(&aRaw);
    (void)theArena;
    aRaw.placement = (placement).to_c(theArena);
    aRaw.dx = dx;
    aRaw.dy = dy;
    aRaw.dz = dz;
    aRaw.ltx = ltx;
    return aRaw;
  }

  static PrimWedgeInfo from_c(const ::cgl_prim_wedge_info_t& theRaw)
  {
    PrimWedgeInfo aOut(detail::UninitTag{});
    aOut.placement = Axis2Placement::from_c(theRaw.placement);
    aOut.dx = theRaw.dx;
    aOut.dy = theRaw.dy;
    aOut.dz = theRaw.dz;
    aOut.ltx = theRaw.ltx;
    return aOut;
  }
};

/// @brief Result of cgl_prim_make_brake_formed_tds.
struct PrimMakeBrakeFormedTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the brake-formed Solid NodeId.
  NodeId root{};
};

/// @brief Read-only prim operations bound to a Graph.
class GraphPrimConstView
{
public:
  explicit GraphPrimConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

  /// @brief Builds a sheet-metal brake-formed solid from a planar bend line.
  /// The operation offsets line by thickness, creates station sections between the original and offset stations, extends those sections by the supplied station widths, and skins a solid through the stations.
  /// @see ::cgl_prim_make_brake_formed_tds
  PrimMakeBrakeFormedTdsResult make_brake_formed_tds(const PrimBrakeFormedOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_brake_formed_options_t aIn_options = (options).to_c(aArena);
    ::cgl_graph_t* aOut_graph = nullptr;
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_prim_make_brake_formed_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, &aOut_graph, &aOut_root));
    auto aLift_graph = Graph::adopt(aOut_graph);
    auto aLift_root = NodeId::from_c(aOut_root);
    PrimMakeBrakeFormedTdsResult aResult;
    aResult.graph = std::move(aLift_graph);
    aResult.root = std::move(aLift_root);
    return aResult;
  }

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only prim operations bound to a Graph.
class GraphPrimView : public GraphPrimConstView
{
public:
  explicit GraphPrimView(Graph* const theOwner) noexcept : GraphPrimConstView(theOwner), myMutOwner(theOwner) {}

  /// @brief Builds a single-edge wire for the circular arc through three points.
  /// @see ::cgl_prim_make_arc_3pt
  NodeId make_arc_3pt(const PrimArc3ptInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_arc_3pt_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_wire{};
    detail::check(::cgl_prim_make_arc_3pt(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_wire));
    myMutOwner->detail_mark_mutated();
    auto aLift_wire = NodeId::from_c(aOut_wire);
    return aLift_wire;
  }

  /// @brief Builds a single-edge wire for a circular arc swept around a placement's Z axis.
  /// @see ::cgl_prim_make_arc_center
  NodeId make_arc_center(const PrimArcCenterInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_arc_center_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_wire{};
    detail::check(::cgl_prim_make_arc_center(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_wire));
    myMutOwner->detail_mark_mutated();
    auto aLift_wire = NodeId::from_c(aOut_wire);
    return aLift_wire;
  }

  /// @brief Builds an axis-aligned box Solid spanning [0,dx] x [0,dy] x [0,dz] in the placement frame.
  /// The builders cgl_prim_make_box through cgl_prim_make_tube take the same info record as their _tds twin and construct the solid directly in the graph. The result is a bare root with no enclosing product: a Solid, or a Face for the plane and the disk. A variant these builders do not offer returns CGL_UNSUPPORTED.
  /// @see ::cgl_prim_make_box
  NodeId make_box(const PrimBoxInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_box_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_box(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds an axis-aligned box solid and inserts it into graph.
  /// @see ::cgl_prim_make_box_tds
  NodeId make_box_tds(const PrimBoxInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_box_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_box_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds a one-edge closed Wire on a full circle.
  /// @see ::cgl_prim_make_circle
  NodeId make_circle(const PrimCircleInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_circle_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_wire{};
    detail::check(::cgl_prim_make_circle(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_wire));
    myMutOwner->detail_mark_mutated();
    auto aLift_wire = NodeId::from_c(aOut_wire);
    return aLift_wire;
  }

  /// @brief Builds a truncated cone Solid, or a sector of one when info->angle < 2*pi.
  /// @see ::cgl_prim_make_cone
  NodeId make_cone(const PrimConeInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_cone_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_cone(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds a cone or truncated cone solid.
  /// @see ::cgl_prim_make_cone_tds
  NodeId make_cone_tds(const PrimConeInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_cone_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_cone_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds one Edge from a 2D curve placed on a 3D sketch plane.
  /// @see ::cgl_prim_make_constrained_edge_tds
  NodeId make_constrained_edge_tds(const PrimConstrainedEdgeInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_constrained_edge_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_edge{};
    detail::check(::cgl_prim_make_constrained_edge_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_edge));
    myMutOwner->detail_mark_mutated();
    auto aLift_edge = NodeId::from_c(aOut_edge);
    return aLift_edge;
  }

  /// @brief Builds a cylinder Solid, or a sector of one when info->angle < 2*pi, with its base at info->placement.location.
  /// @see ::cgl_prim_make_cylinder
  NodeId make_cylinder(const PrimCylinderInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_cylinder_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_cylinder(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds a cylinder or partial-cylinder solid.
  /// @see ::cgl_prim_make_cylinder_tds
  NodeId make_cylinder_tds(const PrimCylinderInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_cylinder_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_cylinder_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Cuts a cylindrical hole feature into an existing shape.
  /// @see ::cgl_prim_make_cylindrical_hole_tds
  NodeId make_cylindrical_hole_tds(const PrimCylindricalHoleInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_cylindrical_hole_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shape{};
    detail::check(::cgl_prim_make_cylindrical_hole_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shape));
    myMutOwner->detail_mark_mutated();
    auto aLift_shape = NodeId::from_c(aOut_shape);
    return aLift_shape;
  }

  /// @brief Builds a circular planar Face centered on info->placement.location.
  /// @see ::cgl_prim_make_disk
  NodeId make_disk(const PrimDiskInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_disk_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_face{};
    detail::check(::cgl_prim_make_disk(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_face));
    myMutOwner->detail_mark_mutated();
    auto aLift_face = NodeId::from_c(aOut_face);
    return aLift_face;
  }

  /// @brief Builds a circular planar Face (disk).
  /// @see ::cgl_prim_make_disk_tds
  NodeId make_disk_tds(const PrimDiskInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_disk_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_face{};
    detail::check(::cgl_prim_make_disk_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_face));
    myMutOwner->detail_mark_mutated();
    auto aLift_face = NodeId::from_c(aOut_face);
    return aLift_face;
  }

  /// @brief Builds a tapered prism solid from one Face profile.
  /// The result is inserted into graph as a new topology root. The input profile is not modified.
  /// @see ::cgl_prim_make_draft_prism_tds
  NodeId make_draft_prism_tds(const PrimDraftPrismInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_draft_prism_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shape{};
    detail::check(::cgl_prim_make_draft_prism_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shape));
    myMutOwner->detail_mark_mutated();
    auto aLift_shape = NodeId::from_c(aOut_shape);
    return aLift_shape;
  }

  /// @brief Builds a one-edge closed Wire on a full ellipse.
  /// @see ::cgl_prim_make_ellipse
  NodeId make_ellipse(const PrimEllipseInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_ellipse_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_wire{};
    detail::check(::cgl_prim_make_ellipse(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_wire));
    myMutOwner->detail_mark_mutated();
    auto aLift_wire = NodeId::from_c(aOut_wire);
    return aLift_wire;
  }

  /// @brief Builds a feature extrusion until a target shape.
  /// @see ::cgl_prim_make_extrude_until_tds
  NodeId make_extrude_until_tds(const PrimExtrudeUntilInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_extrude_until_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shape{};
    detail::check(::cgl_prim_make_extrude_until_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shape));
    myMutOwner->detail_mark_mutated();
    auto aLift_shape = NodeId::from_c(aOut_shape);
    return aLift_shape;
  }

  /// @brief Builds a Face from a graph-owned surface and optional boundary wires.
  /// The source surface and boundary wires are not modified. Boundary rules are on cgl_prim_face_from_surface_options_t.
  /// @see ::cgl_prim_make_face_from_surface_tds
  NodeId make_face_from_surface_tds(const PrimFaceFromSurfaceOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_face_from_surface_options_t aIn_options = (options).to_c(aArena);
    ::cgl_node_id_t aOut_face{};
    detail::check(::cgl_prim_make_face_from_surface_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, &aOut_face));
    myMutOwner->detail_mark_mutated();
    auto aLift_face = NodeId::from_c(aOut_face);
    return aLift_face;
  }

  /// @brief Builds a draft-prism feature on an existing body.
  /// Separate features support LENGTH termination only. Outward drafts use rounded offset corners. The length is measured normal to the profile.
  /// @see ::cgl_prim_make_feat_draft_prism_tds
  NodeId make_feat_draft_prism_tds(const PrimFeatDraftPrismInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_feat_draft_prism_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shape{};
    detail::check(::cgl_prim_make_feat_draft_prism_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shape));
    myMutOwner->detail_mark_mutated();
    auto aLift_shape = NodeId::from_c(aOut_shape);
    return aLift_shape;
  }

  /// @brief Builds a feature prism: extrudes profile on base_shape until a stop condition and combines the result.
  /// @see ::cgl_prim_make_feat_prism_tds
  NodeId make_feat_prism_tds(const PrimFeatPrismInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_feat_prism_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shape{};
    detail::check(::cgl_prim_make_feat_prism_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shape));
    myMutOwner->detail_mark_mutated();
    auto aLift_shape = NodeId::from_c(aOut_shape);
    return aLift_shape;
  }

  /// @brief Fillets the corners of a planar Face with a single uniform radius.
  /// @see ::cgl_prim_make_fillet_2d_tds
  NodeId make_fillet_2d_tds(const PrimFillet2dInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_fillet_2d_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_face{};
    detail::check(::cgl_prim_make_fillet_2d_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_face));
    myMutOwner->detail_mark_mutated();
    auto aLift_face = NodeId::from_c(aOut_face);
    return aLift_face;
  }

  /// @brief Builds a planar Face with a selected Edge replaced by a full-round arc.
  /// The result is inserted into graph as a new bare Face root; the input Face is left unchanged.
  /// @see ::cgl_prim_make_full_round_2d_tds
  NodeId make_full_round_2d_tds(const PrimFullRound2dInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_full_round_2d_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_face{};
    detail::check(::cgl_prim_make_full_round_2d_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_face));
    myMutOwner->detail_mark_mutated();
    auto aLift_face = NodeId::from_c(aOut_face);
    return aLift_face;
  }

  /// @brief Builds a half-space solid bounded by info->face on the side of info->reference_point.
  /// @see ::cgl_prim_make_halfspace_tds
  NodeId make_halfspace_tds(const PrimHalfspaceInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_halfspace_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_halfspace_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Lofts a Solid between two polygonal section Wires, building the result directly in the graph.
  /// Reuses cgl_prim_loft_info_t. Supported: section_count is 2; both sections are closed Wires of at least 3 straight edges lying in one plane each; is_solid is 1. Vertex i of the first section is joined to vertex i of the second, in wire order. A section whose winding is opposite to the other is traversed in reverse after its first vertex. Sections with different edge counts are subdivided to a common count. For two straight-edged sections the result does not depend on ruled and pres3d, which are validated and otherwise unused. Lengths are in the graph's model units. Other section counts, Vertex sections, curved or non-planar sections and is_solid = 0 are available only through cgl_prim_make_loft_tds.
  /// @see ::cgl_prim_make_loft
  NodeId make_loft(const PrimLoftInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_loft_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_loft(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds a loft (skin) through the sequence of section wires / vertices.
  /// @see ::cgl_prim_make_loft_tds
  NodeId make_loft_tds(const PrimLoftInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_loft_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shape{};
    detail::check(::cgl_prim_make_loft_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shape));
    myMutOwner->detail_mark_mutated();
    auto aLift_shape = NodeId::from_c(aOut_shape);
    return aLift_shape;
  }

  /// @brief Builds an offset shape.
  /// @see ::cgl_prim_make_offset_shape_tds
  NodeId make_offset_shape_tds(const PrimOffsetShapeInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_offset_shape_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shape{};
    detail::check(::cgl_prim_make_offset_shape_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shape));
    myMutOwner->detail_mark_mutated();
    auto aLift_shape = NodeId::from_c(aOut_shape);
    return aLift_shape;
  }

  /// @brief Builds a pipe-shell sweep with interpolated profile-scale evolution.
  /// Sweeps the profile along the spine with a scale law interpolated through the samples.
  /// @see ::cgl_prim_make_pipe_shell_interpolated_law_tds
  NodeId make_pipe_shell_interpolated_law_tds(const PrimPipeShellInterpolatedLawInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_pipe_shell_interpolated_law_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shape{};
    detail::check(::cgl_prim_make_pipe_shell_interpolated_law_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shape));
    myMutOwner->detail_mark_mutated();
    auto aLift_shape = NodeId::from_c(aOut_shape);
    return aLift_shape;
  }

  /// @brief Builds a pipe-shell sweep with linearly scaled profile evolution.
  /// Sweeps the profile along the spine with a linear scale law from scale_first to scale_last.
  /// @see ::cgl_prim_make_pipe_shell_linear_law_tds
  NodeId make_pipe_shell_linear_law_tds(const PrimPipeShellLinearLawInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_pipe_shell_linear_law_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shape{};
    detail::check(::cgl_prim_make_pipe_shell_linear_law_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shape));
    myMutOwner->detail_mark_mutated();
    auto aLift_shape = NodeId::from_c(aOut_shape);
    return aLift_shape;
  }

  /// @brief Builds a rich pipe-shell sweep with explicit mode / transition / contact control.
  /// The simpler cgl_prim_make_pipe_tds entry point is preferred when none of the advanced options are needed; this richer variant exposes the full set of trihedron, transition, contact, and correction options.
  /// @see ::cgl_prim_make_pipe_shell_tds
  NodeId make_pipe_shell_tds(const PrimPipeShellInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_pipe_shell_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shape{};
    detail::check(::cgl_prim_make_pipe_shell_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shape));
    myMutOwner->detail_mark_mutated();
    auto aLift_shape = NodeId::from_c(aOut_shape);
    return aLift_shape;
  }

  /// @brief Builds a pipe by sweeping info->profile along info->spine_wire.
  /// @see ::cgl_prim_make_pipe_tds
  NodeId make_pipe_tds(const PrimPipeInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_pipe_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shape{};
    detail::check(::cgl_prim_make_pipe_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shape));
    myMutOwner->detail_mark_mutated();
    auto aLift_shape = NodeId::from_c(aOut_shape);
    return aLift_shape;
  }

  /// @brief Builds a planar Face from a closed planar wire and optional hole wires.
  /// @see ::cgl_prim_make_planar_face_tds
  NodeId make_planar_face_tds(const PrimPlanarFaceInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_planar_face_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_face{};
    detail::check(::cgl_prim_make_planar_face_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_face));
    myMutOwner->detail_mark_mutated();
    auto aLift_face = NodeId::from_c(aOut_face);
    return aLift_face;
  }

  /// @brief Builds a rectangular planar Face centered on info->placement.location.
  /// @see ::cgl_prim_make_plane
  NodeId make_plane(const PrimPlaneInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_plane_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_face{};
    detail::check(::cgl_prim_make_plane(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_face));
    myMutOwner->detail_mark_mutated();
    auto aLift_face = NodeId::from_c(aOut_face);
    return aLift_face;
  }

  /// @brief Builds a rectangular planar Face centered on info->placement.location in the XY plane of info->placement.
  /// @see ::cgl_prim_make_plane_tds
  NodeId make_plane_tds(const PrimPlaneInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_plane_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_face{};
    detail::check(::cgl_prim_make_plane_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_face));
    myMutOwner->detail_mark_mutated();
    auto aLift_face = NodeId::from_c(aOut_face);
    return aLift_face;
  }

  /// @brief Builds a Wire from a sequence of straight-line edges.
  /// @see ::cgl_prim_make_polyline_tds
  NodeId make_polyline_tds(const PrimPolylineInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_polyline_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_wire{};
    detail::check(::cgl_prim_make_polyline_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_wire));
    myMutOwner->detail_mark_mutated();
    auto aLift_wire = NodeId::from_c(aOut_wire);
    return aLift_wire;
  }

  /// @brief Extrudes a planar Face of graph along direction into a Solid, building the result directly in the graph.
  /// Reuses cgl_prim_prism_info_t. Supported: profile is a Face whose surface is a plane and whose edges are bounded curves in that plane; copy is 0; canonize is 1. Lengths are in the graph's model units. Other inputs are available only through cgl_prim_make_prism_tds.
  /// @see ::cgl_prim_make_prism
  NodeId make_prism(const PrimPrismInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_prism_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_prism(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds a linear extrusion of info->profile by info->direction.
  /// The profile is resolved from its NodeId, extruded, and the resulting topology appended to the same graph.
  /// @see ::cgl_prim_make_prism_tds
  NodeId make_prism_tds(const PrimPrismInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_prism_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shape{};
    detail::check(::cgl_prim_make_prism_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shape));
    myMutOwner->detail_mark_mutated();
    auto aLift_shape = NodeId::from_c(aOut_shape);
    return aLift_shape;
  }

  /// @brief Revolves a planar Face of graph around axis into a Solid, building the result directly in the graph.
  /// Reuses cgl_prim_revol_info_t. Supported: profile is a Face whose surface is a plane and whose edges are bounded curves in that plane; axis lies in the profile plane and does not cross or touch the face; copy is 0; angle is non-zero with magnitude at most 2*pi, and a magnitude of 2*pi gives a full turn. Lengths are in the graph's model units. Other profile kinds, a profile touching the axis, copy = 1 and larger angles are available only through cgl_prim_make_revol_tds.
  /// @see ::cgl_prim_make_revol
  NodeId make_revol(const PrimRevolInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_revol_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_revol(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds a revolution of info->profile around info->axis by info->angle.
  /// @see ::cgl_prim_make_revol_tds
  NodeId make_revol_tds(const PrimRevolInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_revol_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shape{};
    detail::check(::cgl_prim_make_revol_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shape));
    myMutOwner->detail_mark_mutated();
    auto aLift_shape = NodeId::from_c(aOut_shape);
    return aLift_shape;
  }

  /// @brief Builds a ruled Face or Shell between two Edge or Wire sections.
  /// The result is inserted into graph as a new topology root. The input sections are not modified. Wire sections must be compatible for ruled-shell construction, including matching edge counts.
  /// @see ::cgl_prim_make_ruled_surface_tds
  NodeId make_ruled_surface_tds(const PrimRuledSurfaceInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_ruled_surface_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shape{};
    detail::check(::cgl_prim_make_ruled_surface_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shape));
    myMutOwner->detail_mark_mutated();
    auto aLift_shape = NodeId::from_c(aOut_shape);
    return aLift_shape;
  }

  /// @brief Builds a full sphere Solid centered at info->placement.location.
  /// Only the full sphere is supported: angle1, angle2 and angle must keep the values of CGL_PRIM_SPHERE_INFO_INIT. The placement axes do not orient the sphere; only the center is used.
  /// @see ::cgl_prim_make_sphere
  NodeId make_sphere(const PrimSphereInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_sphere_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_sphere(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds a sphere or spherical wedge solid and inserts it into graph.
  /// @see ::cgl_prim_make_sphere_tds
  NodeId make_sphere_tds(const PrimSphereInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_sphere_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_sphere_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds a B-spline Wire approximating a sequence of points.
  /// @see ::cgl_prim_make_spline
  NodeId make_spline(const PrimSplineInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_spline_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_wire{};
    detail::check(::cgl_prim_make_spline(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_wire));
    myMutOwner->detail_mark_mutated();
    auto aLift_wire = NodeId::from_c(aOut_wire);
    return aLift_wire;
  }

  /// @brief Builds a thick-walled hollow Solid.
  /// @see ::cgl_prim_make_thick_solid_tds
  NodeId make_thick_solid_tds(const PrimThickSolidInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_thick_solid_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_thick_solid_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds a torus Solid, trimmed in the ring by info->angle and in the pipe by [ info->angle1, info->angle2 ].
  /// The pipe is full when angle1 is 0 and angle2 is 2*pi; otherwise its sweep is angle2 - angle1, which must be in (0, 2*pi]. The open pipe side is closed by one planar annulus.
  /// @see ::cgl_prim_make_torus
  NodeId make_torus(const PrimTorusInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_torus_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_torus(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds a torus or torus segment solid.
  /// @see ::cgl_prim_make_torus_tds
  NodeId make_torus_tds(const PrimTorusInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_torus_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_torus_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds a hollow cylinder Solid with its base at info->placement.location and both annular caps.
  /// @see ::cgl_prim_make_tube
  NodeId make_tube(const PrimTubeInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_tube_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_tube(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds a hollow-cylinder (tube) Solid.
  /// @see ::cgl_prim_make_tube_tds
  NodeId make_tube_tds(const PrimTubeInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_tube_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_tube_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds a twisted extrusion from a closed Wire profile.
  /// The result is inserted into graph as a new Shell or Solid root. The input profile is not modified.
  /// @see ::cgl_prim_make_twist_extrusion_tds
  NodeId make_twist_extrusion_tds(const PrimTwistExtrusionInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_twist_extrusion_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shape{};
    detail::check(::cgl_prim_make_twist_extrusion_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shape));
    myMutOwner->detail_mark_mutated();
    auto aLift_shape = NodeId::from_c(aOut_shape);
    return aLift_shape;
  }

  /// @brief Builds a right-angular wedge Solid.
  /// Ltx = 0 (a ridge) is not supported.
  /// @see ::cgl_prim_make_wedge
  NodeId make_wedge(const PrimWedgeInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_wedge_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_wedge(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Builds a right-angular wedge solid.
  /// @see ::cgl_prim_make_wedge_tds
  NodeId make_wedge_tds(const PrimWedgeInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_prim_wedge_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_prim_make_wedge_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

private:
  Graph* myMutOwner = nullptr;
};

inline GraphPrimView Graph::prim() noexcept { return GraphPrimView(this); }
inline GraphPrimConstView Graph::prim() const noexcept { return GraphPrimConstView(this); }

} // namespace cgl

#endif // CGL_CPP_GENERATED_PRIM_HPP
