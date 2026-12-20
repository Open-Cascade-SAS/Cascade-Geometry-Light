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

#ifndef CGL_CPP_GENERATED_GEOM_HPP
#define CGL_CPP_GENERATED_GEOM_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_curves.h>
#include <cgl/cgl_curves2d.h>
#include <cgl/cgl_curves_common.h>
#include <cgl/cgl_geom.h>
#include <cgl/cgl_sketch_solver.h>
#include <cgl/cgl_surfaces.h>
#include <cgl/cgl_surfaces_tds.h>

#include "core.hpp"

namespace cgl
{

/// @brief Continuity classification shared across geometry and topology APIs.
enum class Continuity : uint32_t
{
  /// @brief Positional continuity only.
  C0 = 0u,
  /// @brief Tangent (geometric) continuity.
  G1 = 1u,
  /// @brief First-derivative continuity.
  C1 = 2u,
  /// @brief Curvature (geometric) continuity.
  G2 = 3u,
  /// @brief Second-derivative continuity.
  C2 = 4u,
  /// @brief Third-derivative continuity.
  C3 = 5u,
  /// @brief Infinite (analytical) continuity.
  Cn = 6u,
};

/// @brief Whole-domain analytic support assessment outcome.
enum class Curve2dSupportStatus : uint32_t
{
  Success = 0u,
  InvalidInput = 1u,
  UnsupportedSource = 2u,
  UnsupportedTarget = 3u,
  UnboundedSource = 4u,
  InvalidGeometry = 5u,
  NumericalFailure = 6u,
  UnprovedBranch = 7u,
};

/// @brief Qualifies which side relation a tangent-circle solution must have with an input 2D curve.
enum class Curve2dTangencyQualifier : uint32_t
{
  /// @brief Accept every valid tangent solution.
  Unqualified = 0u,
  /// @brief Solution encloses the input curve.
  Enclosing = 1u,
  /// @brief Solution is enclosed by the input curve.
  Enclosed = 2u,
  /// @brief Solution and input are mutually external.
  Outside = 3u,
  /// @brief Returned metadata only; invalid as input.
  NoQualifier = 4u,
};

/// @brief Discriminates the underlying geometry of a curve representation (3D or 2D). Values are stable; new kinds are appended before CGL_CURVE_KIND_RESERVED_FUTURE.
enum class CurveKind : uint32_t
{
  /// @brief Straight line.
  Line = 0u,
  /// @brief Full circle.
  Circle = 1u,
  /// @brief Ellipse.
  Ellipse = 2u,
  /// @brief Hyperbola.
  Hyperbola = 3u,
  /// @brief Parabola.
  Parabola = 4u,
  /// @brief B-spline curve.
  Bspline = 5u,
  /// @brief Bezier curve.
  Bezier = 6u,
  /// @brief Bounded section of a basis curve.
  Trimmed = 7u,
  /// @brief Offset of a basis curve.
  Offset = 8u,
  /// @brief Unknown or unrecognized subtype.
  Undefined = 9u,
};

/// @brief Kind of one sketch entity.
enum class SketchGeometry : uint32_t
{
  Point = 0u,
  Segment = 1u,
  Circle = 2u,
  Arc = 3u,
  Ellipse = 4u,
  EllipticArc = 5u,
  Hyperbola = 6u,
  Parabola = 7u,
  Bezier = 8u,
  Bspline = 9u,
  Offset = 10u,
};

/// @brief Relation kind of one constraint.
enum class SketchRelation : uint32_t
{
  /// @brief Two contacts coincide.
  Coincident = 0u,
  /// @brief Distance between two contacts; value > 0.
  Distance = 1u,
  /// @brief Signed X distance between two contacts.
  DistanceX = 2u,
  /// @brief Signed Y distance between two contacts.
  DistanceY = 3u,
  /// @brief Segment or contact pair is horizontal.
  Horizontal = 4u,
  /// @brief Segment or contact pair is vertical.
  Vertical = 5u,
  /// @brief Segment length; value > 0.
  Length = 6u,
  /// @brief Oriented angle between two segments, radians.
  Angle = 7u,
  /// @brief Two segments are parallel.
  Parallel = 8u,
  /// @brief Two segments are perpendicular.
  Perpendicular = 9u,
  /// @brief Two segments have equal length.
  EqualLength = 10u,
  /// @brief Radius; value > 0.
  Radius = 11u,
  /// @brief Two curves have equal radius.
  EqualRadius = 12u,
  /// @brief Two curves share a center.
  Concentric = 13u,
  /// @brief A point lies on a curve.
  PointOnCurve = 14u,
  /// @brief Two curves are tangent; see cgl_sketch_tangency_t.
  Tangent = 15u,
  /// @brief G1 join of two endpoints.
  SmoothJoin = 16u,
  /// @brief C1 join of two endpoints.
  TangentSpeedJoin = 17u,
  /// @brief G2 join of two endpoints.
  CurvatureJoin = 18u,
  /// @brief C2 join of two endpoints.
  SecondDerivativeJoin = 19u,
};

/// @brief Which part of an entity a contact addresses.
enum class SketchRole : uint32_t
{
  Point = 0u,
  Start = 1u,
  End = 2u,
  Center = 3u,
  CurveParameter = 4u,
  Midpoint = 5u,
  Pole = 6u,
  /// @brief Local distance from the current segment start.
  SegmentDistance = 7u,
};

/// @brief Algorithm outcome of a solve session. Only SOLVED authorizes adopting the candidate values.
enum class SketchSolverState : uint32_t
{
  Pending = 0u,
  Solved = 1u,
  InvalidInput = 2u,
  InvalidGeometry = 3u,
  StationaryUnsatisfied = 4u,
  NotConverged = 5u,
  IterationLimit = 6u,
  Cancelled = 7u,
  NumericalFailure = 8u,
  SizeLimit = 9u,
};

/// @brief Tangency branch of a TANGENT constraint.
enum class SketchTangency : uint32_t
{
  External = 0u,
  Internal = 1u,
  Left = 2u,
  Right = 3u,
};

/// @brief Parameter direction at a smooth join. AUTOMATIC uses the endpoint role and directed arc interval. CURVE_PARAMETER and SEGMENT_DISTANCE require FORWARD or REVERSE.
enum class SketchTraversal : uint32_t
{
  Automatic = 0u,
  Forward = 1u,
  Reverse = 2u,
};

/// @brief Filling style for cgl_surface_create_from_boundary_curves.
enum class SurfaceFillingStyle : uint32_t
{
  /// @brief Flattest filling style.
  Stretch = 0u,
  /// @brief Coons-style rounded patch.
  Coons = 1u,
  /// @brief Most rounded filling style.
  Curved = 2u,
};

/// @brief Discriminates the underlying geometry of a surface.
enum class SurfaceKind : uint32_t
{
  /// @brief Infinite plane.
  Plane = 0u,
  /// @brief Cylindrical surface.
  Cylindrical = 1u,
  /// @brief Conical surface.
  Conical = 2u,
  /// @brief Spherical surface.
  Spherical = 3u,
  /// @brief Toroidal surface.
  Toroidal = 4u,
  /// @brief B-spline surface.
  Bspline = 5u,
  /// @brief Bezier surface.
  Bezier = 6u,
  /// @brief Surface of revolution.
  Revolution = 7u,
  /// @brief Surface of linear extrusion.
  Extrusion = 8u,
  /// @brief Rectangular UV-bounded section of a basis surface.
  RectangularTrimmed = 9u,
  /// @brief Offset of a basis surface.
  Offset = 10u,
  /// @brief Unknown or unrecognized subtype.
  Undefined = 11u,
};

/// @brief Selects the point-grid fitting mode.
enum class SurfacePointGridMode : uint32_t
{
  /// @brief Fit within tolerance.
  Approximate = 0u,
  /// @brief Pass through every point.
  Interpolate = 1u,
};

/// @brief 3D point. Coordinates in whatever unit the caller uses.
struct Point3
{
  /// @brief X coordinate.
  double x{};
  /// @brief Y coordinate.
  double y{};
  /// @brief Z coordinate.
  double z{};

  ::cgl_point3_t to_c(detail::Arena& theArena) const
  {
    ::cgl_point3_t aRaw{};
    (void)theArena;
    aRaw.x = x;
    aRaw.y = y;
    aRaw.z = z;
    return aRaw;
  }

  static Point3 from_c(const ::cgl_point3_t& theRaw)
  {
    Point3 aOut;
    aOut.x = theRaw.x;
    aOut.y = theRaw.y;
    aOut.z = theRaw.z;
    return aOut;
  }
};

/// @brief 3D unit-direction vector.
struct Direction3
{
  /// @brief X component (normalized).
  double x{};
  /// @brief Y component (normalized).
  double y{};
  /// @brief Z component (normalized).
  double z{};

  ::cgl_direction3_t to_c(detail::Arena& theArena) const
  {
    ::cgl_direction3_t aRaw{};
    (void)theArena;
    aRaw.x = x;
    aRaw.y = y;
    aRaw.z = z;
    return aRaw;
  }

  static Direction3 from_c(const ::cgl_direction3_t& theRaw)
  {
    Direction3 aOut;
    aOut.x = theRaw.x;
    aOut.y = theRaw.y;
    aOut.z = theRaw.z;
    return aOut;
  }
};

/// @brief 1-axis placement - a directed line (STEP entity AXIS1_PLACEMENT).
struct Axis1Placement
{
  /// @brief Origin of the axis.
  Point3 location = {};
  /// @brief Unit direction along the axis.
  Direction3 direction = Direction3{0.0, 0.0, 1.0};

  ::cgl_axis1_placement_t to_c(detail::Arena& theArena) const
  {
    ::cgl_axis1_placement_t aRaw{};
    (void)theArena;
    aRaw.location = (location).to_c(theArena);
    aRaw.direction = (direction).to_c(theArena);
    return aRaw;
  }

  static Axis1Placement from_c(const ::cgl_axis1_placement_t& theRaw)
  {
    Axis1Placement aOut;
    aOut.location = Point3::from_c(theRaw.location);
    aOut.direction = Direction3::from_c(theRaw.direction);
    return aOut;
  }
};

/// @brief 2D point. Coordinates in whatever unit the caller uses.
struct Point2
{
  /// @brief X coordinate.
  double x{};
  /// @brief Y coordinate.
  double y{};

  ::cgl_point2_t to_c(detail::Arena& theArena) const
  {
    ::cgl_point2_t aRaw{};
    (void)theArena;
    aRaw.x = x;
    aRaw.y = y;
    return aRaw;
  }

  static Point2 from_c(const ::cgl_point2_t& theRaw)
  {
    Point2 aOut;
    aOut.x = theRaw.x;
    aOut.y = theRaw.y;
    return aOut;
  }
};

/// @brief 2D unit-direction vector.
struct Direction2
{
  /// @brief X component (normalized).
  double x{};
  /// @brief Y component (normalized).
  double y{};

  ::cgl_direction2_t to_c(detail::Arena& theArena) const
  {
    ::cgl_direction2_t aRaw{};
    (void)theArena;
    aRaw.x = x;
    aRaw.y = y;
    return aRaw;
  }

  static Direction2 from_c(const ::cgl_direction2_t& theRaw)
  {
    Direction2 aOut;
    aOut.x = theRaw.x;
    aOut.y = theRaw.y;
    return aOut;
  }
};

/// @brief 2D axis placement - an origin and a main (X) direction in the 2D plane.
struct Axis2Placement2d
{
  /// @brief Origin of the 2D frame.
  Point2 location = {};
  /// @brief Main axis direction.
  Direction2 x_dir = Direction2{1.0, 0.0};

  ::cgl_axis2_placement2d_t to_c(detail::Arena& theArena) const
  {
    ::cgl_axis2_placement2d_t aRaw{};
    (void)theArena;
    aRaw.location = (location).to_c(theArena);
    aRaw.x_dir = (x_dir).to_c(theArena);
    return aRaw;
  }

  static Axis2Placement2d from_c(const ::cgl_axis2_placement2d_t& theRaw)
  {
    Axis2Placement2d aOut;
    aOut.location = Point2::from_c(theRaw.location);
    aOut.x_dir = Direction2::from_c(theRaw.x_dir);
    return aOut;
  }
};

/// @brief 2-axis placement - a right-handed coordinate frame (STEP entity AXIS2_PLACEMENT_3D).
struct Axis2Placement
{
  /// @brief Origin of the frame.
  Point3 location = {};
  /// @brief Main Z/normal direction.
  Direction3 z_dir = Direction3{0.0, 0.0, 1.0};
  /// @brief Reference X direction; must not be parallel to z_dir; orthogonalized against it.
  Direction3 x_dir = Direction3{1.0, 0.0, 0.0};

  ::cgl_axis2_placement_t to_c(detail::Arena& theArena) const
  {
    ::cgl_axis2_placement_t aRaw{};
    (void)theArena;
    aRaw.location = (location).to_c(theArena);
    aRaw.z_dir = (z_dir).to_c(theArena);
    aRaw.x_dir = (x_dir).to_c(theArena);
    return aRaw;
  }

  static Axis2Placement from_c(const ::cgl_axis2_placement_t& theRaw)
  {
    Axis2Placement aOut;
    aOut.location = Point3::from_c(theRaw.location);
    aOut.z_dir = Direction3::from_c(theRaw.z_dir);
    aOut.x_dir = Direction3::from_c(theRaw.x_dir);
    return aOut;
  }
};

/// @brief 3-axis placement - a general coordinate frame with all three axes stored explicitly (no derivation). Use this when the consumer needs to round-trip an arbitrary, possibly left-handed, frame.
struct Axis3Placement
{
  /// @brief Origin of the frame.
  Point3 location = {};
  /// @brief X axis direction.
  Direction3 x_dir = Direction3{1.0, 0.0, 0.0};
  /// @brief Y axis direction.
  Direction3 y_dir = Direction3{0.0, 1.0, 0.0};
  /// @brief Z axis direction.
  Direction3 z_dir = Direction3{0.0, 0.0, 1.0};

  ::cgl_axis3_placement_t to_c(detail::Arena& theArena) const
  {
    ::cgl_axis3_placement_t aRaw{};
    (void)theArena;
    aRaw.location = (location).to_c(theArena);
    aRaw.x_dir = (x_dir).to_c(theArena);
    aRaw.y_dir = (y_dir).to_c(theArena);
    aRaw.z_dir = (z_dir).to_c(theArena);
    return aRaw;
  }

  static Axis3Placement from_c(const ::cgl_axis3_placement_t& theRaw)
  {
    Axis3Placement aOut;
    aOut.location = Point3::from_c(theRaw.location);
    aOut.x_dir = Direction3::from_c(theRaw.x_dir);
    aOut.y_dir = Direction3::from_c(theRaw.y_dir);
    aOut.z_dir = Direction3::from_c(theRaw.z_dir);
    return aOut;
  }
};

/// @brief Versioned create-info struct for 2D Bezier curve construction.
struct Curve2dBezierCreateInfo
{
  std::vector<Point2> poles{};
  std::vector<double> weights{};

  explicit Curve2dBezierCreateInfo(detail::UninitTag) noexcept {}

  Curve2dBezierCreateInfo()
  {
    ::cgl_curve2d_bezier_create_info_t aRaw{};
    ::cgl_curve2d_bezier_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve2d_bezier_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_bezier_create_info_t aRaw{};
    ::cgl_curve2d_bezier_create_info_init(&aRaw);
    (void)theArena;
    if (!poles.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_point2_t>(poles.size());
      for (const auto& anItem : poles)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.poles = aBuf.data();
    }
    else
    {
      aRaw.poles = nullptr;
    }
    if (!weights.empty())
    {
      auto& aBuf = theArena.make_vec<double>(weights.size());
      for (const auto& anItem : weights)
      {
        aBuf.push_back(anItem);
      }
      aRaw.weights = aBuf.data();
    }
    else
    {
      aRaw.weights = nullptr;
    }
    aRaw.pole_count = poles.size();
    return aRaw;
  }

  static Curve2dBezierCreateInfo from_c(const ::cgl_curve2d_bezier_create_info_t& theRaw)
  {
    Curve2dBezierCreateInfo aOut(detail::UninitTag{});
    if (theRaw.poles != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.pole_count);
      aOut.poles.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.poles.push_back(Point2::from_c(theRaw.poles[anIdx]));
      }
    }
    if (theRaw.weights != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.pole_count);
      aOut.weights.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.weights.push_back(theRaw.weights[anIdx]);
      }
    }
    return aOut;
  }
};

/// @brief Complete fixed-size description of a 2D Bezier curve definition.
struct Curve2dBezier
{
  /// @brief Polynomial degree.
  int32_t degree{};
  /// @brief Geometric property: 0 for polynomial, 1 for rational.
  bool is_rational{};
  /// @brief True when a weights array is stored (even if all equal); 0 for implicit unit weights.
  bool has_weights{};
  /// @brief Number of poles and, when has_weights is 1, weights.
  size_t pole_count{};

  ::cgl_curve2d_bezier_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_bezier_t aRaw{};
    (void)theArena;
    aRaw.degree = degree;
    aRaw.is_rational = ((is_rational) ? 1 : 0);
    aRaw.has_weights = ((has_weights) ? 1 : 0);
    aRaw.pole_count = pole_count;
    return aRaw;
  }

  static Curve2dBezier from_c(const ::cgl_curve2d_bezier_t& theRaw)
  {
    Curve2dBezier aOut;
    aOut.degree = theRaw.degree;
    aOut.is_rational = ((theRaw.is_rational) != 0);
    aOut.has_weights = ((theRaw.has_weights) != 0);
    aOut.pole_count = theRaw.pole_count;
    return aOut;
  }
};

/// @brief Graph-local identity of a standalone 2D curve.
struct Curve2dId
{
  uint32_t index = 4294967295u;

  static constexpr Curve2dId invalid() noexcept { return Curve2dId{}; }

  constexpr bool is_valid() const noexcept { return !(index == 4294967295u); }
  constexpr explicit operator bool() const noexcept { return is_valid(); }

  constexpr ::cgl_curve2d_id_t raw() const noexcept { return ::cgl_curve2d_id_t{index}; }
  constexpr ::cgl_curve2d_id_t to_c(detail::Arena&) const noexcept { return raw(); }
  static constexpr Curve2dId from_c(const ::cgl_curve2d_id_t& theRaw) noexcept { return Curve2dId{theRaw.index}; }
  constexpr bool operator==(const Curve2dId& theOther) const noexcept { return index == theOther.index; }
  constexpr bool operator!=(const Curve2dId& theOther) const noexcept { return !(*this == theOther); }
};

/// @brief Versioned create-info for fixed-radius 2D blend arcs tangent to two curves.
struct Curve2dBlendArcInfo
{
  /// @brief First tangent curve id.
  Curve2dId curve_a{};
  /// @brief Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
  Curve2dTangencyQualifier qualifier_a{};
  /// @brief Second tangent curve id.
  Curve2dId curve_b{};
  /// @brief Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
  Curve2dTangencyQualifier qualifier_b{};
  /// @brief Fixed solution-circle radius; must be > 0.
  double radius{};
  /// @brief 0 or 1; 1 chooses the longer arc. Other values return CGL_INVALID_ARGUMENT.
  bool long_arc{};
  /// @brief Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
  double tolerance{};

  explicit Curve2dBlendArcInfo(detail::UninitTag) noexcept {}

  Curve2dBlendArcInfo()
  {
    ::cgl_curve2d_blend_arc_info_t aRaw{};
    ::cgl_curve2d_blend_arc_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve2d_blend_arc_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_blend_arc_info_t aRaw{};
    ::cgl_curve2d_blend_arc_info_init(&aRaw);
    (void)theArena;
    aRaw.curve_a = (curve_a).raw();
    aRaw.qualifier_a = static_cast<::cgl_curve2d_tangency_qualifier_t>(qualifier_a);
    aRaw.curve_b = (curve_b).raw();
    aRaw.qualifier_b = static_cast<::cgl_curve2d_tangency_qualifier_t>(qualifier_b);
    aRaw.radius = radius;
    aRaw.long_arc = ((long_arc) ? 1 : 0);
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static Curve2dBlendArcInfo from_c(const ::cgl_curve2d_blend_arc_info_t& theRaw)
  {
    Curve2dBlendArcInfo aOut(detail::UninitTag{});
    aOut.curve_a = Curve2dId::from_c(theRaw.curve_a);
    aOut.qualifier_a = static_cast<Curve2dTangencyQualifier>(theRaw.qualifier_a);
    aOut.curve_b = Curve2dId::from_c(theRaw.curve_b);
    aOut.qualifier_b = static_cast<Curve2dTangencyQualifier>(theRaw.qualifier_b);
    aOut.radius = theRaw.radius;
    aOut.long_arc = ((theRaw.long_arc) != 0);
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief 2D circle data - axis-2d frame (center, x-direction) plus radius.
struct Geom2dCircle
{
  /// @brief Circle center and X-direction.
  Axis2Placement2d position{};
  /// @brief Circle radius; must be > 0.
  double radius{};

  ::cgl_geom2d_circle_t to_c(detail::Arena& theArena) const
  {
    ::cgl_geom2d_circle_t aRaw{};
    (void)theArena;
    aRaw.position = (position).to_c(theArena);
    aRaw.radius = radius;
    return aRaw;
  }

  static Geom2dCircle from_c(const ::cgl_geom2d_circle_t& theRaw)
  {
    Geom2dCircle aOut;
    aOut.position = Axis2Placement2d::from_c(theRaw.position);
    aOut.radius = theRaw.radius;
    return aOut;
  }
};

/// @brief Fixed POD candidate representing a trimmed 2D circular arc.
struct Curve2dBlendArc
{
  /// @brief Underlying 2D circle (center, X direction, radius).
  Geom2dCircle circle = Geom2dCircle{Axis2Placement2d{{}, Direction2{1.0, 0.0}}, 1.0};
  /// @brief Start parameter on circle, in radians.
  double u_first = 0.0;
  /// @brief End parameter on circle, in radians; must exceed u_first.
  double u_last = 6.283185307179586;
  /// @brief 1 for counter-clockwise (direct) circle orientation, 0 for clockwise.
  int32_t sense = 1;

  ::cgl_curve2d_blend_arc_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_blend_arc_t aRaw{};
    (void)theArena;
    aRaw.circle = (circle).to_c(theArena);
    aRaw.u_first = u_first;
    aRaw.u_last = u_last;
    aRaw.sense = sense;
    return aRaw;
  }

  static Curve2dBlendArc from_c(const ::cgl_curve2d_blend_arc_t& theRaw)
  {
    Curve2dBlendArc aOut;
    aOut.circle = Geom2dCircle::from_c(theRaw.circle);
    aOut.u_first = theRaw.u_first;
    aOut.u_last = theRaw.u_last;
    aOut.sense = theRaw.sense;
    return aOut;
  }
};

/// @brief Versioned create-info struct for 2D B-spline curve construction.
struct Curve2dBsplineCreateInfo
{
  std::vector<Point2> poles{};
  std::vector<double> weights{};
  std::vector<double> knots{};
  std::vector<int32_t> multiplicities{};
  /// @brief Polynomial degree; default 0, must be >= 1.
  int32_t degree{};
  /// @brief 0 or 1; default false.
  bool is_periodic{};

  explicit Curve2dBsplineCreateInfo(detail::UninitTag) noexcept {}

  Curve2dBsplineCreateInfo()
  {
    ::cgl_curve2d_bspline_create_info_t aRaw{};
    ::cgl_curve2d_bspline_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve2d_bspline_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_bspline_create_info_t aRaw{};
    ::cgl_curve2d_bspline_create_info_init(&aRaw);
    (void)theArena;
    if (!poles.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_point2_t>(poles.size());
      for (const auto& anItem : poles)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.poles = aBuf.data();
    }
    else
    {
      aRaw.poles = nullptr;
    }
    if (!weights.empty())
    {
      auto& aBuf = theArena.make_vec<double>(weights.size());
      for (const auto& anItem : weights)
      {
        aBuf.push_back(anItem);
      }
      aRaw.weights = aBuf.data();
    }
    else
    {
      aRaw.weights = nullptr;
    }
    if (!knots.empty())
    {
      auto& aBuf = theArena.make_vec<double>(knots.size());
      for (const auto& anItem : knots)
      {
        aBuf.push_back(anItem);
      }
      aRaw.knots = aBuf.data();
    }
    else
    {
      aRaw.knots = nullptr;
    }
    if (!multiplicities.empty())
    {
      auto& aBuf = theArena.make_vec<int32_t>(multiplicities.size());
      for (const auto& anItem : multiplicities)
      {
        aBuf.push_back(anItem);
      }
      aRaw.multiplicities = aBuf.data();
    }
    else
    {
      aRaw.multiplicities = nullptr;
    }
    aRaw.degree = degree;
    aRaw.is_periodic = ((is_periodic) ? 1 : 0);
    aRaw.pole_count = poles.size();
    aRaw.knot_count = knots.size();
    return aRaw;
  }

  static Curve2dBsplineCreateInfo from_c(const ::cgl_curve2d_bspline_create_info_t& theRaw)
  {
    Curve2dBsplineCreateInfo aOut(detail::UninitTag{});
    if (theRaw.poles != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.pole_count);
      aOut.poles.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.poles.push_back(Point2::from_c(theRaw.poles[anIdx]));
      }
    }
    if (theRaw.weights != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.pole_count);
      aOut.weights.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.weights.push_back(theRaw.weights[anIdx]);
      }
    }
    if (theRaw.knots != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.knot_count);
      aOut.knots.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.knots.push_back(theRaw.knots[anIdx]);
      }
    }
    if (theRaw.multiplicities != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.knot_count);
      aOut.multiplicities.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.multiplicities.push_back(theRaw.multiplicities[anIdx]);
      }
    }
    aOut.degree = theRaw.degree;
    aOut.is_periodic = ((theRaw.is_periodic) != 0);
    return aOut;
  }
};

/// @brief Complete fixed-size description of a 2D B-spline curve definition.
struct Curve2dBspline
{
  /// @brief Polynomial degree.
  int32_t degree{};
  /// @brief Geometric property: 0 for polynomial, 1 for rational.
  bool is_rational{};
  /// @brief 0 for non-periodic, 1 for periodic.
  bool is_periodic{};
  /// @brief Number of poles and, when rational, weights.
  size_t pole_count{};
  /// @brief Number of distinct knots and multiplicities.
  size_t knot_count{};

  ::cgl_curve2d_bspline_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_bspline_t aRaw{};
    (void)theArena;
    aRaw.degree = degree;
    aRaw.is_rational = ((is_rational) ? 1 : 0);
    aRaw.is_periodic = ((is_periodic) ? 1 : 0);
    aRaw.pole_count = pole_count;
    aRaw.knot_count = knot_count;
    return aRaw;
  }

  static Curve2dBspline from_c(const ::cgl_curve2d_bspline_t& theRaw)
  {
    Curve2dBspline aOut;
    aOut.degree = theRaw.degree;
    aOut.is_rational = ((theRaw.is_rational) != 0);
    aOut.is_periodic = ((theRaw.is_periodic) != 0);
    aOut.pole_count = theRaw.pole_count;
    aOut.knot_count = theRaw.knot_count;
    return aOut;
  }
};

/// @brief Versioned create-info for 2D circles tangent to two curves with center on a curve.
struct Curve2dCircleTangentCenterOnCurveInfo
{
  /// @brief First tangent curve id.
  Curve2dId curve_a{};
  /// @brief Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
  Curve2dTangencyQualifier qualifier_a{};
  /// @brief Second tangent curve id.
  Curve2dId curve_b{};
  /// @brief Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
  Curve2dTangencyQualifier qualifier_b{};
  /// @brief Curve carrying solution centers; must be a valid active 2D-curve ID.
  Curve2dId center_curve{};
  /// @brief Starting parameter on curve_a for the iterative solver.
  double initial_parameter_a{};
  /// @brief Starting parameter on curve_b for the iterative solver.
  double initial_parameter_b{};
  /// @brief Starting parameter on center_curve for the iterative solver.
  double initial_parameter_center{};
  /// @brief Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
  double tolerance{};

  explicit Curve2dCircleTangentCenterOnCurveInfo(detail::UninitTag) noexcept {}

  Curve2dCircleTangentCenterOnCurveInfo()
  {
    ::cgl_curve2d_circle_tangent_center_on_curve_info_t aRaw{};
    ::cgl_curve2d_circle_tangent_center_on_curve_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve2d_circle_tangent_center_on_curve_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_circle_tangent_center_on_curve_info_t aRaw{};
    ::cgl_curve2d_circle_tangent_center_on_curve_info_init(&aRaw);
    (void)theArena;
    aRaw.curve_a = (curve_a).raw();
    aRaw.qualifier_a = static_cast<::cgl_curve2d_tangency_qualifier_t>(qualifier_a);
    aRaw.curve_b = (curve_b).raw();
    aRaw.qualifier_b = static_cast<::cgl_curve2d_tangency_qualifier_t>(qualifier_b);
    aRaw.center_curve = (center_curve).raw();
    aRaw.initial_parameter_a = initial_parameter_a;
    aRaw.initial_parameter_b = initial_parameter_b;
    aRaw.initial_parameter_center = initial_parameter_center;
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static Curve2dCircleTangentCenterOnCurveInfo from_c(const ::cgl_curve2d_circle_tangent_center_on_curve_info_t& theRaw)
  {
    Curve2dCircleTangentCenterOnCurveInfo aOut(detail::UninitTag{});
    aOut.curve_a = Curve2dId::from_c(theRaw.curve_a);
    aOut.qualifier_a = static_cast<Curve2dTangencyQualifier>(theRaw.qualifier_a);
    aOut.curve_b = Curve2dId::from_c(theRaw.curve_b);
    aOut.qualifier_b = static_cast<Curve2dTangencyQualifier>(theRaw.qualifier_b);
    aOut.center_curve = Curve2dId::from_c(theRaw.center_curve);
    aOut.initial_parameter_a = theRaw.initial_parameter_a;
    aOut.initial_parameter_b = theRaw.initial_parameter_b;
    aOut.initial_parameter_center = theRaw.initial_parameter_center;
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Versioned create-info for 2D circles tangent to a curve with fixed center.
struct Curve2dCircleTangentFixedCenterInfo
{
  /// @brief Tangent curve id.
  Curve2dId curve{};
  /// @brief Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
  Curve2dTangencyQualifier qualifier{};
  /// @brief Fixed center of the resulting circle.
  Point2 center{};
  /// @brief Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
  double tolerance{};

  explicit Curve2dCircleTangentFixedCenterInfo(detail::UninitTag) noexcept {}

  Curve2dCircleTangentFixedCenterInfo()
  {
    ::cgl_curve2d_circle_tangent_fixed_center_info_t aRaw{};
    ::cgl_curve2d_circle_tangent_fixed_center_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve2d_circle_tangent_fixed_center_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_circle_tangent_fixed_center_info_t aRaw{};
    ::cgl_curve2d_circle_tangent_fixed_center_info_init(&aRaw);
    (void)theArena;
    aRaw.curve = (curve).raw();
    aRaw.qualifier = static_cast<::cgl_curve2d_tangency_qualifier_t>(qualifier);
    aRaw.center = (center).to_c(theArena);
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static Curve2dCircleTangentFixedCenterInfo from_c(const ::cgl_curve2d_circle_tangent_fixed_center_info_t& theRaw)
  {
    Curve2dCircleTangentFixedCenterInfo aOut(detail::UninitTag{});
    aOut.curve = Curve2dId::from_c(theRaw.curve);
    aOut.qualifier = static_cast<Curve2dTangencyQualifier>(theRaw.qualifier);
    aOut.center = Point2::from_c(theRaw.center);
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Versioned create-info for 2D circles tangent to three curves.
struct Curve2dCircleTangentToThreeInfo
{
  /// @brief First tangent curve id.
  Curve2dId curve_a{};
  /// @brief Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
  Curve2dTangencyQualifier qualifier_a{};
  /// @brief Second tangent curve id.
  Curve2dId curve_b{};
  /// @brief Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
  Curve2dTangencyQualifier qualifier_b{};
  /// @brief Third tangent curve id.
  Curve2dId curve_c{};
  /// @brief Tangency qualifier for curve_c; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
  Curve2dTangencyQualifier qualifier_c{};
  /// @brief Starting curve parameter for the iterative solver.
  double initial_parameter_a{};
  /// @brief Starting curve parameter for the iterative solver.
  double initial_parameter_b{};
  /// @brief Starting curve parameter for the iterative solver.
  double initial_parameter_c{};
  /// @brief Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
  double tolerance{};

  explicit Curve2dCircleTangentToThreeInfo(detail::UninitTag) noexcept {}

  Curve2dCircleTangentToThreeInfo()
  {
    ::cgl_curve2d_circle_tangent_to_three_info_t aRaw{};
    ::cgl_curve2d_circle_tangent_to_three_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve2d_circle_tangent_to_three_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_circle_tangent_to_three_info_t aRaw{};
    ::cgl_curve2d_circle_tangent_to_three_info_init(&aRaw);
    (void)theArena;
    aRaw.curve_a = (curve_a).raw();
    aRaw.qualifier_a = static_cast<::cgl_curve2d_tangency_qualifier_t>(qualifier_a);
    aRaw.curve_b = (curve_b).raw();
    aRaw.qualifier_b = static_cast<::cgl_curve2d_tangency_qualifier_t>(qualifier_b);
    aRaw.curve_c = (curve_c).raw();
    aRaw.qualifier_c = static_cast<::cgl_curve2d_tangency_qualifier_t>(qualifier_c);
    aRaw.initial_parameter_a = initial_parameter_a;
    aRaw.initial_parameter_b = initial_parameter_b;
    aRaw.initial_parameter_c = initial_parameter_c;
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static Curve2dCircleTangentToThreeInfo from_c(const ::cgl_curve2d_circle_tangent_to_three_info_t& theRaw)
  {
    Curve2dCircleTangentToThreeInfo aOut(detail::UninitTag{});
    aOut.curve_a = Curve2dId::from_c(theRaw.curve_a);
    aOut.qualifier_a = static_cast<Curve2dTangencyQualifier>(theRaw.qualifier_a);
    aOut.curve_b = Curve2dId::from_c(theRaw.curve_b);
    aOut.qualifier_b = static_cast<Curve2dTangencyQualifier>(theRaw.qualifier_b);
    aOut.curve_c = Curve2dId::from_c(theRaw.curve_c);
    aOut.qualifier_c = static_cast<Curve2dTangencyQualifier>(theRaw.qualifier_c);
    aOut.initial_parameter_a = theRaw.initial_parameter_a;
    aOut.initial_parameter_b = theRaw.initial_parameter_b;
    aOut.initial_parameter_c = theRaw.initial_parameter_c;
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Versioned create-info for fixed-radius 2D circles tangent to two curves.
struct Curve2dCircleTangentToTwoRadiusInfo
{
  /// @brief First tangent curve id.
  Curve2dId curve_a{};
  /// @brief Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
  Curve2dTangencyQualifier qualifier_a{};
  /// @brief Second tangent curve id.
  Curve2dId curve_b{};
  /// @brief Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
  Curve2dTangencyQualifier qualifier_b{};
  /// @brief Fixed solution-circle radius; must be > 0.
  double radius{};
  /// @brief Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
  double tolerance{};

  explicit Curve2dCircleTangentToTwoRadiusInfo(detail::UninitTag) noexcept {}

  Curve2dCircleTangentToTwoRadiusInfo()
  {
    ::cgl_curve2d_circle_tangent_to_two_radius_info_t aRaw{};
    ::cgl_curve2d_circle_tangent_to_two_radius_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve2d_circle_tangent_to_two_radius_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_circle_tangent_to_two_radius_info_t aRaw{};
    ::cgl_curve2d_circle_tangent_to_two_radius_info_init(&aRaw);
    (void)theArena;
    aRaw.curve_a = (curve_a).raw();
    aRaw.qualifier_a = static_cast<::cgl_curve2d_tangency_qualifier_t>(qualifier_a);
    aRaw.curve_b = (curve_b).raw();
    aRaw.qualifier_b = static_cast<::cgl_curve2d_tangency_qualifier_t>(qualifier_b);
    aRaw.radius = radius;
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static Curve2dCircleTangentToTwoRadiusInfo from_c(const ::cgl_curve2d_circle_tangent_to_two_radius_info_t& theRaw)
  {
    Curve2dCircleTangentToTwoRadiusInfo aOut(detail::UninitTag{});
    aOut.curve_a = Curve2dId::from_c(theRaw.curve_a);
    aOut.qualifier_a = static_cast<Curve2dTangencyQualifier>(theRaw.qualifier_a);
    aOut.curve_b = Curve2dId::from_c(theRaw.curve_b);
    aOut.qualifier_b = static_cast<Curve2dTangencyQualifier>(theRaw.qualifier_b);
    aOut.radius = theRaw.radius;
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief 2D free vector.
struct Vector2
{
  /// @brief X component.
  double x{};
  /// @brief Y component.
  double y{};

  ::cgl_vector2_t to_c(detail::Arena& theArena) const
  {
    ::cgl_vector2_t aRaw{};
    (void)theArena;
    aRaw.x = x;
    aRaw.y = y;
    return aRaw;
  }

  static Vector2 from_c(const ::cgl_vector2_t& theRaw)
  {
    Vector2 aOut;
    aOut.x = theRaw.x;
    aOut.y = theRaw.y;
    return aOut;
  }
};

/// @brief Point and first derivative returned by 2D-curve D1 evaluation.
struct Curve2dD1Result
{
  /// @brief Point on the curve.
  Point2 point{};
  /// @brief First derivative with respect to the curve parameter.
  Vector2 d1{};

  ::cgl_curve2d_d1_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_d1_result_t aRaw{};
    (void)theArena;
    aRaw.point = (point).to_c(theArena);
    aRaw.d1 = (d1).to_c(theArena);
    return aRaw;
  }

  static Curve2dD1Result from_c(const ::cgl_curve2d_d1_result_t& theRaw)
  {
    Curve2dD1Result aOut;
    aOut.point = Point2::from_c(theRaw.point);
    aOut.d1 = Vector2::from_c(theRaw.d1);
    return aOut;
  }
};

/// @brief Point, first derivative, and second derivative from 2D-curve D2 evaluation.
struct Curve2dD2Result
{
  /// @brief Point on the curve.
  Point2 point{};
  /// @brief First derivative with respect to the curve parameter.
  Vector2 d1{};
  /// @brief Second derivative with respect to the curve parameter.
  Vector2 d2{};

  ::cgl_curve2d_d2_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_d2_result_t aRaw{};
    (void)theArena;
    aRaw.point = (point).to_c(theArena);
    aRaw.d1 = (d1).to_c(theArena);
    aRaw.d2 = (d2).to_c(theArena);
    return aRaw;
  }

  static Curve2dD2Result from_c(const ::cgl_curve2d_d2_result_t& theRaw)
  {
    Curve2dD2Result aOut;
    aOut.point = Point2::from_c(theRaw.point);
    aOut.d1 = Vector2::from_c(theRaw.d1);
    aOut.d2 = Vector2::from_c(theRaw.d2);
    return aOut;
  }
};

/// @brief Versioned create-info for 2D lines tangent to a curve and passing through a point.
struct Curve2dLineTangentThroughPointInfo
{
  /// @brief Tangent curve id.
  Curve2dId curve{};
  /// @brief Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
  Curve2dTangencyQualifier qualifier{};
  /// @brief Point the resulting line must pass through.
  Point2 point{};
  /// @brief Angular tolerance for tangency, in radians; must be >= 0.
  double tolerance{};

  explicit Curve2dLineTangentThroughPointInfo(detail::UninitTag) noexcept {}

  Curve2dLineTangentThroughPointInfo()
  {
    ::cgl_curve2d_line_tangent_through_point_info_t aRaw{};
    ::cgl_curve2d_line_tangent_through_point_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve2d_line_tangent_through_point_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_line_tangent_through_point_info_t aRaw{};
    ::cgl_curve2d_line_tangent_through_point_info_init(&aRaw);
    (void)theArena;
    aRaw.curve = (curve).raw();
    aRaw.qualifier = static_cast<::cgl_curve2d_tangency_qualifier_t>(qualifier);
    aRaw.point = (point).to_c(theArena);
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static Curve2dLineTangentThroughPointInfo from_c(const ::cgl_curve2d_line_tangent_through_point_info_t& theRaw)
  {
    Curve2dLineTangentThroughPointInfo aOut(detail::UninitTag{});
    aOut.curve = Curve2dId::from_c(theRaw.curve);
    aOut.qualifier = static_cast<Curve2dTangencyQualifier>(theRaw.qualifier);
    aOut.point = Point2::from_c(theRaw.point);
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Versioned create-info for 2D lines tangent to two curves.
struct Curve2dLineTangentToTwoInfo
{
  /// @brief First tangent curve id.
  Curve2dId curve_a{};
  /// @brief Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
  Curve2dTangencyQualifier qualifier_a{};
  /// @brief Second tangent curve id.
  Curve2dId curve_b{};
  /// @brief Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
  Curve2dTangencyQualifier qualifier_b{};
  /// @brief Angular tolerance for tangency, in radians; must be >= 0.
  double tolerance{};

  explicit Curve2dLineTangentToTwoInfo(detail::UninitTag) noexcept {}

  Curve2dLineTangentToTwoInfo()
  {
    ::cgl_curve2d_line_tangent_to_two_info_t aRaw{};
    ::cgl_curve2d_line_tangent_to_two_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve2d_line_tangent_to_two_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_line_tangent_to_two_info_t aRaw{};
    ::cgl_curve2d_line_tangent_to_two_info_init(&aRaw);
    (void)theArena;
    aRaw.curve_a = (curve_a).raw();
    aRaw.qualifier_a = static_cast<::cgl_curve2d_tangency_qualifier_t>(qualifier_a);
    aRaw.curve_b = (curve_b).raw();
    aRaw.qualifier_b = static_cast<::cgl_curve2d_tangency_qualifier_t>(qualifier_b);
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static Curve2dLineTangentToTwoInfo from_c(const ::cgl_curve2d_line_tangent_to_two_info_t& theRaw)
  {
    Curve2dLineTangentToTwoInfo aOut(detail::UninitTag{});
    aOut.curve_a = Curve2dId::from_c(theRaw.curve_a);
    aOut.qualifier_a = static_cast<Curve2dTangencyQualifier>(theRaw.qualifier_a);
    aOut.curve_b = Curve2dId::from_c(theRaw.curve_b);
    aOut.qualifier_b = static_cast<Curve2dTangencyQualifier>(theRaw.qualifier_b);
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief 2D infinite line data - origin and unit direction in the 2D plane.
struct Geom2dLine
{
  /// @brief Origin and direction of the 2D line.
  Axis2Placement2d position{};

  ::cgl_geom2d_line_t to_c(detail::Arena& theArena) const
  {
    ::cgl_geom2d_line_t aRaw{};
    (void)theArena;
    aRaw.position = (position).to_c(theArena);
    return aRaw;
  }

  static Geom2dLine from_c(const ::cgl_geom2d_line_t& theRaw)
  {
    Geom2dLine aOut;
    aOut.position = Axis2Placement2d::from_c(theRaw.position);
    return aOut;
  }
};

/// @brief Versioned create-info for 2D lines tangent to a curve at a fixed angle to a line.
struct Curve2dLineTangentWithAngleInfo
{
  /// @brief Tangent curve id.
  Curve2dId curve{};
  /// @brief Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
  Curve2dTangencyQualifier qualifier{};
  /// @brief Reference 2D line used for the fixed angle.
  Geom2dLine reference_line{};
  /// @brief Signed angle to reference_line, in radians.
  double angle_radians{};
  /// @brief Uses initial_parameter as the starting guess of the iterative solver.
  bool use_initial_parameter{};
  /// @brief Initial curve parameter when use_initial_parameter is non-zero.
  double initial_parameter{};
  /// @brief Angular tolerance for tangency, in radians; must be >= 0.
  double tolerance{};

  explicit Curve2dLineTangentWithAngleInfo(detail::UninitTag) noexcept {}

  Curve2dLineTangentWithAngleInfo()
  {
    ::cgl_curve2d_line_tangent_with_angle_info_t aRaw{};
    ::cgl_curve2d_line_tangent_with_angle_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve2d_line_tangent_with_angle_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_line_tangent_with_angle_info_t aRaw{};
    ::cgl_curve2d_line_tangent_with_angle_info_init(&aRaw);
    (void)theArena;
    aRaw.curve = (curve).raw();
    aRaw.qualifier = static_cast<::cgl_curve2d_tangency_qualifier_t>(qualifier);
    aRaw.reference_line = (reference_line).to_c(theArena);
    aRaw.angle_radians = angle_radians;
    aRaw.use_initial_parameter = ((use_initial_parameter) ? 1 : 0);
    aRaw.initial_parameter = initial_parameter;
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static Curve2dLineTangentWithAngleInfo from_c(const ::cgl_curve2d_line_tangent_with_angle_info_t& theRaw)
  {
    Curve2dLineTangentWithAngleInfo aOut(detail::UninitTag{});
    aOut.curve = Curve2dId::from_c(theRaw.curve);
    aOut.qualifier = static_cast<Curve2dTangencyQualifier>(theRaw.qualifier);
    aOut.reference_line = Geom2dLine::from_c(theRaw.reference_line);
    aOut.angle_radians = theRaw.angle_radians;
    aOut.use_initial_parameter = ((theRaw.use_initial_parameter) != 0);
    aOut.initial_parameter = theRaw.initial_parameter;
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Versioned create-info for a 2D offset curve.
struct Curve2dOffsetCreateInfo
{
  /// @brief Basis 2D-curve ID.
  Curve2dId basis{};
  /// @brief Signed offset distance.
  double offset{};

  explicit Curve2dOffsetCreateInfo(detail::UninitTag) noexcept {}

  Curve2dOffsetCreateInfo()
  {
    ::cgl_curve2d_offset_create_info_t aRaw{};
    ::cgl_curve2d_offset_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve2d_offset_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_offset_create_info_t aRaw{};
    ::cgl_curve2d_offset_create_info_init(&aRaw);
    (void)theArena;
    aRaw.basis = (basis).raw();
    aRaw.offset = offset;
    return aRaw;
  }

  static Curve2dOffsetCreateInfo from_c(const ::cgl_curve2d_offset_create_info_t& theRaw)
  {
    Curve2dOffsetCreateInfo aOut(detail::UninitTag{});
    aOut.basis = Curve2dId::from_c(theRaw.basis);
    aOut.offset = theRaw.offset;
    return aOut;
  }
};

/// @brief Graph-local identity of a standalone 3D curve.
struct CurveId
{
  uint32_t index = 4294967295u;

  static constexpr CurveId invalid() noexcept { return CurveId{}; }

  constexpr bool is_valid() const noexcept { return !(index == 4294967295u); }
  constexpr explicit operator bool() const noexcept { return is_valid(); }

  constexpr ::cgl_curve_id_t raw() const noexcept { return ::cgl_curve_id_t{index}; }
  constexpr ::cgl_curve_id_t to_c(detail::Arena&) const noexcept { return raw(); }
  static constexpr CurveId from_c(const ::cgl_curve_id_t& theRaw) noexcept { return CurveId{theRaw.index}; }
  constexpr bool operator==(const CurveId& theOther) const noexcept { return index == theOther.index; }
  constexpr bool operator!=(const CurveId& theOther) const noexcept { return !(*this == theOther); }
};

/// @brief Graph-local identity of a standalone surface.
struct SurfaceId
{
  uint32_t index = 4294967295u;

  static constexpr SurfaceId invalid() noexcept { return SurfaceId{}; }

  constexpr bool is_valid() const noexcept { return !(index == 4294967295u); }
  constexpr explicit operator bool() const noexcept { return is_valid(); }

  constexpr ::cgl_surface_id_t raw() const noexcept { return ::cgl_surface_id_t{index}; }
  constexpr ::cgl_surface_id_t to_c(detail::Arena&) const noexcept { return raw(); }
  static constexpr SurfaceId from_c(const ::cgl_surface_id_t& theRaw) noexcept { return SurfaceId{theRaw.index}; }
  constexpr bool operator==(const SurfaceId& theOther) const noexcept { return index == theOther.index; }
  constexpr bool operator!=(const SurfaceId& theOther) const noexcept { return !(*this == theOther); }
};

/// @brief Versioned input for cgl_curve2d_create_projected.
struct Curve2dProjectedCreateInfo
{
  /// @brief 3D curve to project; finite domain.
  CurveId curve{};
  /// @brief Surface that carries the curve.
  SurfaceId surface{};
  /// @brief Approximation tolerance when the 2D curve is not exact; finite and > 0.
  double tolerance{};

  explicit Curve2dProjectedCreateInfo(detail::UninitTag) noexcept {}

  Curve2dProjectedCreateInfo()
  {
    ::cgl_curve2d_projected_create_info_t aRaw{};
    ::cgl_curve2d_projected_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve2d_projected_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_projected_create_info_t aRaw{};
    ::cgl_curve2d_projected_create_info_init(&aRaw);
    (void)theArena;
    aRaw.curve = (curve).raw();
    aRaw.surface = (surface).raw();
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static Curve2dProjectedCreateInfo from_c(const ::cgl_curve2d_projected_create_info_t& theRaw)
  {
    Curve2dProjectedCreateInfo aOut(detail::UninitTag{});
    aOut.curve = CurveId::from_c(theRaw.curve);
    aOut.surface = SurfaceId::from_c(theRaw.surface);
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Result of cgl_curve2d_create_projected.
struct Curve2dProjectedResult
{
  /// @brief New 2D curve ID in the surface parameter plane.
  Curve2dId curve{};
  /// @brief Tolerance reached by the projection; >= 0.
  double tolerance{};

  explicit Curve2dProjectedResult(detail::UninitTag) noexcept {}

  Curve2dProjectedResult()
  {
    ::cgl_curve2d_projected_result_t aRaw{};
    ::cgl_curve2d_projected_result_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve2d_projected_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_projected_result_t aRaw{};
    ::cgl_curve2d_projected_result_init(&aRaw);
    (void)theArena;
    aRaw.curve = (curve).raw();
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static Curve2dProjectedResult from_c(const ::cgl_curve2d_projected_result_t& theRaw)
  {
    Curve2dProjectedResult aOut(detail::UninitTag{});
    aOut.curve = Curve2dId::from_c(theRaw.curve);
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Non-owning selector for a supplemental 2D curve or a CoEdge's PCurve use.
struct Curve2dSubject
{
  /// @brief Definition or CoEdge selector kind.
  uint32_t kind{};
  /// @brief Graph-local definition or CoEdge index; UINT32_MAX is invalid.
  uint32_t index{};

  ::cgl_curve2d_subject_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_subject_t aRaw{};
    (void)theArena;
    aRaw.kind = kind;
    aRaw.index = index;
    return aRaw;
  }

  static Curve2dSubject from_c(const ::cgl_curve2d_subject_t& theRaw)
  {
    Curve2dSubject aOut;
    aOut.kind = theRaw.kind;
    aOut.index = theRaw.index;
    return aOut;
  }
};

/// @brief Complete support-distance assessment; owns no graph data.
struct Curve2dSupportResult
{
  /// @brief Algorithm outcome; check before using bound.
  Curve2dSupportStatus status{};
  /// @brief Only for a complete finite bound; otherwise 0.
  bool has_bound{};
  /// @brief Upper distance to the analytic support in shared coordinate units.
  double distance_bound{};
  /// @brief True when the source is periodic and the bound spans its full period; 0 otherwise.
  bool full_period{};

  explicit Curve2dSupportResult(detail::UninitTag) noexcept {}

  Curve2dSupportResult()
  {
    ::cgl_curve2d_support_result_t aRaw{};
    ::cgl_curve2d_support_result_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve2d_support_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_support_result_t aRaw{};
    ::cgl_curve2d_support_result_init(&aRaw);
    (void)theArena;
    aRaw.status = static_cast<::cgl_curve2d_support_status_t>(status);
    aRaw.has_bound = ((has_bound) ? 1 : 0);
    aRaw.distance_bound = distance_bound;
    aRaw.full_period = ((full_period) ? 1 : 0);
    return aRaw;
  }

  static Curve2dSupportResult from_c(const ::cgl_curve2d_support_result_t& theRaw)
  {
    Curve2dSupportResult aOut(detail::UninitTag{});
    aOut.status = static_cast<Curve2dSupportStatus>(theRaw.status);
    aOut.has_bound = ((theRaw.has_bound) != 0);
    aOut.distance_bound = theRaw.distance_bound;
    aOut.full_period = ((theRaw.full_period) != 0);
    return aOut;
  }
};

/// @brief Versioned create-info struct for a trimmed 2D curve.
struct Curve2dTrimmedCreateInfo
{
  /// @brief Graph-local 2D-curve ID of the curve to trim; read only during the call.
  Curve2dId basis{};
  /// @brief Start parameter in the basis parameter domain. Default 0.0.
  double u_first{};
  /// @brief End parameter in the basis parameter domain; must be > u_first. Default 1.0.
  double u_last{};
  /// @brief 1 = same orientation as basis, -1 = reversed; other values are CGL_INVALID_ARGUMENT. Default 1.
  int32_t sense{};

  explicit Curve2dTrimmedCreateInfo(detail::UninitTag) noexcept {}

  Curve2dTrimmedCreateInfo()
  {
    ::cgl_curve2d_trimmed_create_info_t aRaw{};
    ::cgl_curve2d_trimmed_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve2d_trimmed_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve2d_trimmed_create_info_t aRaw{};
    ::cgl_curve2d_trimmed_create_info_init(&aRaw);
    (void)theArena;
    aRaw.basis = (basis).raw();
    aRaw.u_first = u_first;
    aRaw.u_last = u_last;
    aRaw.sense = sense;
    return aRaw;
  }

  static Curve2dTrimmedCreateInfo from_c(const ::cgl_curve2d_trimmed_create_info_t& theRaw)
  {
    Curve2dTrimmedCreateInfo aOut(detail::UninitTag{});
    aOut.basis = Curve2dId::from_c(theRaw.basis);
    aOut.u_first = theRaw.u_first;
    aOut.u_last = theRaw.u_last;
    aOut.sense = theRaw.sense;
    return aOut;
  }
};

/// @brief Versioned create-info for a NACA 4-digit airfoil profile curve.
struct CurveAirfoilNaca4Info
{
  /// @brief Maximum camber as a chord fraction; >= 0. Default 0.0.
  double max_camber{};
  /// @brief Position of maximum camber as a chord fraction in [0,1]. Default 0.0.
  double camber_position{};
  /// @brief Maximum thickness as a chord fraction; > 0. Default 0.12.
  double thickness{};
  /// @brief Chord length in model units; > 0. Default 1.0.
  double chord_length{};
  /// @brief Number of samples per side; >= 5. Default 50.
  size_t point_count{};
  /// @brief Uses the finite trailing-edge coefficient. Default false.
  bool finite_trailing_edge{};
  /// @brief Minimum B-spline degree used for the fit; >= 1. Default 3.
  int32_t degree_min{};
  /// @brief Maximum B-spline degree used for the fit; >= degree_min. Default 8.
  int32_t degree_max{};
  /// @brief Approximation tolerance in model units; >= 0. Default 1.0e-5.
  double tolerance{};

  explicit CurveAirfoilNaca4Info(detail::UninitTag) noexcept {}

  CurveAirfoilNaca4Info()
  {
    ::cgl_curve_airfoil_naca4_info_t aRaw{};
    ::cgl_curve_airfoil_naca4_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve_airfoil_naca4_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve_airfoil_naca4_info_t aRaw{};
    ::cgl_curve_airfoil_naca4_info_init(&aRaw);
    (void)theArena;
    aRaw.max_camber = max_camber;
    aRaw.camber_position = camber_position;
    aRaw.thickness = thickness;
    aRaw.chord_length = chord_length;
    aRaw.point_count = point_count;
    aRaw.finite_trailing_edge = ((finite_trailing_edge) ? 1 : 0);
    aRaw.degree_min = degree_min;
    aRaw.degree_max = degree_max;
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static CurveAirfoilNaca4Info from_c(const ::cgl_curve_airfoil_naca4_info_t& theRaw)
  {
    CurveAirfoilNaca4Info aOut(detail::UninitTag{});
    aOut.max_camber = theRaw.max_camber;
    aOut.camber_position = theRaw.camber_position;
    aOut.thickness = theRaw.thickness;
    aOut.chord_length = theRaw.chord_length;
    aOut.point_count = theRaw.point_count;
    aOut.finite_trailing_edge = ((theRaw.finite_trailing_edge) != 0);
    aOut.degree_min = theRaw.degree_min;
    aOut.degree_max = theRaw.degree_max;
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Versioned create-info struct for curve approximation (fitting).
struct CurveApproximatedInfo
{
  std::vector<Point3> points{};
  /// @brief Minimum degree for the B-spline; >= 1. Default 1.
  int32_t degree_min{};
  /// @brief Maximum degree for the B-spline; >= degree_min. Default 3.
  int32_t degree_max{};
  /// @brief Maximum 3D deviation in model units; >= 0. Default 1.0e-3. The fit is never periodic.
  double tolerance{};

  explicit CurveApproximatedInfo(detail::UninitTag) noexcept {}

  CurveApproximatedInfo()
  {
    ::cgl_curve_approximated_info_t aRaw{};
    ::cgl_curve_approximated_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve_approximated_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve_approximated_info_t aRaw{};
    ::cgl_curve_approximated_info_init(&aRaw);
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

  static CurveApproximatedInfo from_c(const ::cgl_curve_approximated_info_t& theRaw)
  {
    CurveApproximatedInfo aOut(detail::UninitTag{});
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

/// @brief Versioned create-info struct for Bezier curve construction.
struct CurveBezierCreateInfo
{
  std::vector<Point3> poles{};
  std::vector<double> weights{};

  explicit CurveBezierCreateInfo(detail::UninitTag) noexcept {}

  CurveBezierCreateInfo()
  {
    ::cgl_curve_bezier_create_info_t aRaw{};
    ::cgl_curve_bezier_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve_bezier_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve_bezier_create_info_t aRaw{};
    ::cgl_curve_bezier_create_info_init(&aRaw);
    (void)theArena;
    if (!poles.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_point3_t>(poles.size());
      for (const auto& anItem : poles)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.poles = aBuf.data();
    }
    else
    {
      aRaw.poles = nullptr;
    }
    if (!weights.empty())
    {
      auto& aBuf = theArena.make_vec<double>(weights.size());
      for (const auto& anItem : weights)
      {
        aBuf.push_back(anItem);
      }
      aRaw.weights = aBuf.data();
    }
    else
    {
      aRaw.weights = nullptr;
    }
    aRaw.pole_count = poles.size();
    return aRaw;
  }

  static CurveBezierCreateInfo from_c(const ::cgl_curve_bezier_create_info_t& theRaw)
  {
    CurveBezierCreateInfo aOut(detail::UninitTag{});
    if (theRaw.poles != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.pole_count);
      aOut.poles.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.poles.push_back(Point3::from_c(theRaw.poles[anIdx]));
      }
    }
    if (theRaw.weights != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.pole_count);
      aOut.weights.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.weights.push_back(theRaw.weights[anIdx]);
      }
    }
    return aOut;
  }
};

/// @brief Complete fixed-size description of a Bezier curve definition.
struct CurveBezier
{
  /// @brief Polynomial degree.
  int32_t degree{};
  /// @brief 0 for polynomial, 1 for rational.
  bool is_rational{};
  /// @brief Number of poles and, when rational, weights.
  size_t pole_count{};

  ::cgl_curve_bezier_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve_bezier_t aRaw{};
    (void)theArena;
    aRaw.degree = degree;
    aRaw.is_rational = ((is_rational) ? 1 : 0);
    aRaw.pole_count = pole_count;
    return aRaw;
  }

  static CurveBezier from_c(const ::cgl_curve_bezier_t& theRaw)
  {
    CurveBezier aOut;
    aOut.degree = theRaw.degree;
    aOut.is_rational = ((theRaw.is_rational) != 0);
    aOut.pole_count = theRaw.pole_count;
    return aOut;
  }
};

/// @brief Versioned create-info struct for B-spline curve construction.
struct CurveBsplineCreateInfo
{
  std::vector<Point3> poles{};
  std::vector<double> weights{};
  std::vector<double> knots{};
  std::vector<int32_t> multiplicities{};
  /// @brief Polynomial degree; must be >= 1.
  int32_t degree{};
  /// @brief 0 = non-periodic; 1 = periodic.
  bool is_periodic{};

  explicit CurveBsplineCreateInfo(detail::UninitTag) noexcept {}

  CurveBsplineCreateInfo()
  {
    ::cgl_curve_bspline_create_info_t aRaw{};
    ::cgl_curve_bspline_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve_bspline_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve_bspline_create_info_t aRaw{};
    ::cgl_curve_bspline_create_info_init(&aRaw);
    (void)theArena;
    if (!poles.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_point3_t>(poles.size());
      for (const auto& anItem : poles)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.poles = aBuf.data();
    }
    else
    {
      aRaw.poles = nullptr;
    }
    if (!weights.empty())
    {
      auto& aBuf = theArena.make_vec<double>(weights.size());
      for (const auto& anItem : weights)
      {
        aBuf.push_back(anItem);
      }
      aRaw.weights = aBuf.data();
    }
    else
    {
      aRaw.weights = nullptr;
    }
    if (!knots.empty())
    {
      auto& aBuf = theArena.make_vec<double>(knots.size());
      for (const auto& anItem : knots)
      {
        aBuf.push_back(anItem);
      }
      aRaw.knots = aBuf.data();
    }
    else
    {
      aRaw.knots = nullptr;
    }
    if (!multiplicities.empty())
    {
      auto& aBuf = theArena.make_vec<int32_t>(multiplicities.size());
      for (const auto& anItem : multiplicities)
      {
        aBuf.push_back(anItem);
      }
      aRaw.multiplicities = aBuf.data();
    }
    else
    {
      aRaw.multiplicities = nullptr;
    }
    aRaw.degree = degree;
    aRaw.is_periodic = ((is_periodic) ? 1 : 0);
    aRaw.pole_count = poles.size();
    aRaw.knot_count = knots.size();
    return aRaw;
  }

  static CurveBsplineCreateInfo from_c(const ::cgl_curve_bspline_create_info_t& theRaw)
  {
    CurveBsplineCreateInfo aOut(detail::UninitTag{});
    if (theRaw.poles != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.pole_count);
      aOut.poles.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.poles.push_back(Point3::from_c(theRaw.poles[anIdx]));
      }
    }
    if (theRaw.weights != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.pole_count);
      aOut.weights.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.weights.push_back(theRaw.weights[anIdx]);
      }
    }
    if (theRaw.knots != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.knot_count);
      aOut.knots.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.knots.push_back(theRaw.knots[anIdx]);
      }
    }
    if (theRaw.multiplicities != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.knot_count);
      aOut.multiplicities.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.multiplicities.push_back(theRaw.multiplicities[anIdx]);
      }
    }
    aOut.degree = theRaw.degree;
    aOut.is_periodic = ((theRaw.is_periodic) != 0);
    return aOut;
  }
};

/// @brief Complete fixed-size description of a B-spline curve definition.
struct CurveBspline
{
  /// @brief Polynomial degree.
  int32_t degree{};
  /// @brief 0 for polynomial, 1 for rational.
  bool is_rational{};
  /// @brief 0 for non-periodic, 1 for periodic.
  bool is_periodic{};
  /// @brief Number of poles and, when rational, weights.
  size_t pole_count{};
  /// @brief Number of distinct knots and multiplicities.
  size_t knot_count{};

  ::cgl_curve_bspline_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve_bspline_t aRaw{};
    (void)theArena;
    aRaw.degree = degree;
    aRaw.is_rational = ((is_rational) ? 1 : 0);
    aRaw.is_periodic = ((is_periodic) ? 1 : 0);
    aRaw.pole_count = pole_count;
    aRaw.knot_count = knot_count;
    return aRaw;
  }

  static CurveBspline from_c(const ::cgl_curve_bspline_t& theRaw)
  {
    CurveBspline aOut;
    aOut.degree = theRaw.degree;
    aOut.is_rational = ((theRaw.is_rational) != 0);
    aOut.is_periodic = ((theRaw.is_periodic) != 0);
    aOut.pole_count = theRaw.pole_count;
    aOut.knot_count = theRaw.knot_count;
    return aOut;
  }
};

/// @brief One extremum between two 3D curves.
struct CurveCurveExtremum
{
  /// @brief Point on the first curve.
  Point3 point_a{};
  /// @brief Point on the second curve.
  Point3 point_b{};
  /// @brief Parameter of point_a on the first curve.
  double param_a{};
  /// @brief Parameter of point_b on the second curve.
  double param_b{};
  /// @brief Distance between the two points; >= 0.
  double distance{};

  ::cgl_curve_curve_extremum_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve_curve_extremum_t aRaw{};
    (void)theArena;
    aRaw.point_a = (point_a).to_c(theArena);
    aRaw.point_b = (point_b).to_c(theArena);
    aRaw.param_a = param_a;
    aRaw.param_b = param_b;
    aRaw.distance = distance;
    return aRaw;
  }

  static CurveCurveExtremum from_c(const ::cgl_curve_curve_extremum_t& theRaw)
  {
    CurveCurveExtremum aOut;
    aOut.point_a = Point3::from_c(theRaw.point_a);
    aOut.point_b = Point3::from_c(theRaw.point_b);
    aOut.param_a = theRaw.param_a;
    aOut.param_b = theRaw.param_b;
    aOut.distance = theRaw.distance;
    return aOut;
  }
};

/// @brief 3D free vector.
struct Vector3
{
  /// @brief X component.
  double x{};
  /// @brief Y component.
  double y{};
  /// @brief Z component.
  double z{};

  ::cgl_vector3_t to_c(detail::Arena& theArena) const
  {
    ::cgl_vector3_t aRaw{};
    (void)theArena;
    aRaw.x = x;
    aRaw.y = y;
    aRaw.z = z;
    return aRaw;
  }

  static Vector3 from_c(const ::cgl_vector3_t& theRaw)
  {
    Vector3 aOut;
    aOut.x = theRaw.x;
    aOut.y = theRaw.y;
    aOut.z = theRaw.z;
    return aOut;
  }
};

/// @brief Point and first derivative returned by 3D-curve D1 evaluation.
struct CurveD1Result
{
  /// @brief Point on the curve.
  Point3 point{};
  /// @brief First derivative with respect to the curve parameter.
  Vector3 d1{};

  ::cgl_curve_d1_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve_d1_result_t aRaw{};
    (void)theArena;
    aRaw.point = (point).to_c(theArena);
    aRaw.d1 = (d1).to_c(theArena);
    return aRaw;
  }

  static CurveD1Result from_c(const ::cgl_curve_d1_result_t& theRaw)
  {
    CurveD1Result aOut;
    aOut.point = Point3::from_c(theRaw.point);
    aOut.d1 = Vector3::from_c(theRaw.d1);
    return aOut;
  }
};

/// @brief Point, first derivative, and second derivative from 3D-curve D2 evaluation.
struct CurveD2Result
{
  /// @brief Point on the curve.
  Point3 point{};
  /// @brief First derivative with respect to the curve parameter.
  Vector3 d1{};
  /// @brief Second derivative with respect to the curve parameter.
  Vector3 d2{};

  ::cgl_curve_d2_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve_d2_result_t aRaw{};
    (void)theArena;
    aRaw.point = (point).to_c(theArena);
    aRaw.d1 = (d1).to_c(theArena);
    aRaw.d2 = (d2).to_c(theArena);
    return aRaw;
  }

  static CurveD2Result from_c(const ::cgl_curve_d2_result_t& theRaw)
  {
    CurveD2Result aOut;
    aOut.point = Point3::from_c(theRaw.point);
    aOut.d1 = Vector3::from_c(theRaw.d1);
    aOut.d2 = Vector3::from_c(theRaw.d2);
    return aOut;
  }
};

/// @brief Versioned create-info struct for helical B-spline curve construction.
struct CurveHelixCreateInfo
{
  /// @brief Local right-handed frame; Z is the helix axis. Default CGL_AXIS2_PLACEMENT_INIT.
  Axis2Placement placement{};
  /// @brief Start angle in radians from placement X. Default 0.
  double start_angle{};
  /// @brief End angle in radians; must be greater than start_angle. Default 2*pi.
  double end_angle{};
  /// @brief Axial advance per revolution along placement Z in model units; non-zero. Negative pitch advances toward -Z. Default 1.
  double pitch{};
  /// @brief Radius at start_angle in model units; strictly positive. Default 1.
  double radius{};
  /// @brief Cone half-angle in radians, strictly within (-pi/2, pi/2). Default 0.
  double taper_angle{};
  /// @brief Reverses rotation sense about +Z to clockwise when looking down +Z toward the origin. Default false.
  bool clockwise{};
  /// @brief Required B-spline continuity: C0, C1, or C2. Default C2.
  Continuity continuity{};
  /// @brief Maximum B-spline degree; at least 1. Default 8.
  int32_t max_degree{};
  /// @brief Maximum B-spline spans per turn; at least 1. Default 16.
  int32_t max_spans{};
  /// @brief Positive approximation tolerance in model units. Default 1e-6.
  double tolerance{};

  explicit CurveHelixCreateInfo(detail::UninitTag) noexcept {}

  CurveHelixCreateInfo()
  {
    ::cgl_curve_helix_create_info_t aRaw{};
    ::cgl_curve_helix_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve_helix_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve_helix_create_info_t aRaw{};
    ::cgl_curve_helix_create_info_init(&aRaw);
    (void)theArena;
    aRaw.placement = (placement).to_c(theArena);
    aRaw.start_angle = start_angle;
    aRaw.end_angle = end_angle;
    aRaw.pitch = pitch;
    aRaw.radius = radius;
    aRaw.taper_angle = taper_angle;
    aRaw.clockwise = ((clockwise) ? 1 : 0);
    aRaw.continuity = static_cast<::cgl_continuity_t>(continuity);
    aRaw.max_degree = max_degree;
    aRaw.max_spans = max_spans;
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static CurveHelixCreateInfo from_c(const ::cgl_curve_helix_create_info_t& theRaw)
  {
    CurveHelixCreateInfo aOut(detail::UninitTag{});
    aOut.placement = Axis2Placement::from_c(theRaw.placement);
    aOut.start_angle = theRaw.start_angle;
    aOut.end_angle = theRaw.end_angle;
    aOut.pitch = theRaw.pitch;
    aOut.radius = theRaw.radius;
    aOut.taper_angle = theRaw.taper_angle;
    aOut.clockwise = ((theRaw.clockwise) != 0);
    aOut.continuity = static_cast<Continuity>(theRaw.continuity);
    aOut.max_degree = theRaw.max_degree;
    aOut.max_spans = theRaw.max_spans;
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Versioned create-info struct for curve interpolation.
struct CurveInterpolatedInfo
{
  std::vector<Point3> points{};
  /// @brief 0 = non-periodic; 1 = periodic.
  bool is_periodic{};
  /// @brief Minimum separation of consecutive points, in model units; >= 0. Default 0.0.
  double tolerance{};

  explicit CurveInterpolatedInfo(detail::UninitTag) noexcept {}

  CurveInterpolatedInfo()
  {
    ::cgl_curve_interpolated_info_t aRaw{};
    ::cgl_curve_interpolated_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve_interpolated_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve_interpolated_info_t aRaw{};
    ::cgl_curve_interpolated_info_init(&aRaw);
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
    aRaw.is_periodic = ((is_periodic) ? 1 : 0);
    aRaw.tolerance = tolerance;
    aRaw.point_count = points.size();
    return aRaw;
  }

  static CurveInterpolatedInfo from_c(const ::cgl_curve_interpolated_info_t& theRaw)
  {
    CurveInterpolatedInfo aOut(detail::UninitTag{});
    if (theRaw.points != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.point_count);
      aOut.points.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.points.push_back(Point3::from_c(theRaw.points[anIdx]));
      }
    }
    aOut.is_periodic = ((theRaw.is_periodic) != 0);
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Versioned create-info struct for an offset curve.
struct CurveOffsetCreateInfo
{
  /// @brief Curve to offset; the new curve stores its own copy.
  CurveId basis{};
  /// @brief Reference direction; normalized to unit length. Default {0,0,1}.
  Vector3 offset_dir{};
  /// @brief Signed offset distance in model units. Default 0.0.
  double offset{};

  explicit CurveOffsetCreateInfo(detail::UninitTag) noexcept {}

  CurveOffsetCreateInfo()
  {
    ::cgl_curve_offset_create_info_t aRaw{};
    ::cgl_curve_offset_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve_offset_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve_offset_create_info_t aRaw{};
    ::cgl_curve_offset_create_info_init(&aRaw);
    (void)theArena;
    aRaw.basis = (basis).raw();
    aRaw.offset_dir = (offset_dir).to_c(theArena);
    aRaw.offset = offset;
    return aRaw;
  }

  static CurveOffsetCreateInfo from_c(const ::cgl_curve_offset_create_info_t& theRaw)
  {
    CurveOffsetCreateInfo aOut(detail::UninitTag{});
    aOut.basis = CurveId::from_c(theRaw.basis);
    aOut.offset_dir = Vector3::from_c(theRaw.offset_dir);
    aOut.offset = theRaw.offset;
    return aOut;
  }
};

/// @brief Non-owning selector for a supplemental 3D curve or an Edge's curve use.
struct CurveSubject
{
  /// @brief CGL_CURVE_SUBJECT_CURVE or CGL_CURVE_SUBJECT_EDGE.
  uint32_t kind{};
  /// @brief Graph-local definition or Edge index; UINT32_MAX is invalid.
  uint32_t index{};

  ::cgl_curve_subject_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve_subject_t aRaw{};
    (void)theArena;
    aRaw.kind = kind;
    aRaw.index = index;
    return aRaw;
  }

  static CurveSubject from_c(const ::cgl_curve_subject_t& theRaw)
  {
    CurveSubject aOut;
    aOut.kind = theRaw.kind;
    aOut.index = theRaw.index;
    return aOut;
  }
};

/// @brief One extremum between a 3D curve and a surface.
struct CurveSurfaceExtremum
{
  /// @brief Point on the curve.
  Point3 curve_point{};
  /// @brief Point on the surface.
  Point3 surface_point{};
  /// @brief Curve parameter of curve_point.
  double curve_param{};
  /// @brief Surface U parameter of surface_point.
  double surface_u{};
  /// @brief Surface V parameter of surface_point.
  double surface_v{};
  /// @brief Distance between the two points; >= 0.
  double distance{};

  ::cgl_curve_surface_extremum_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve_surface_extremum_t aRaw{};
    (void)theArena;
    aRaw.curve_point = (curve_point).to_c(theArena);
    aRaw.surface_point = (surface_point).to_c(theArena);
    aRaw.curve_param = curve_param;
    aRaw.surface_u = surface_u;
    aRaw.surface_v = surface_v;
    aRaw.distance = distance;
    return aRaw;
  }

  static CurveSurfaceExtremum from_c(const ::cgl_curve_surface_extremum_t& theRaw)
  {
    CurveSurfaceExtremum aOut;
    aOut.curve_point = Point3::from_c(theRaw.curve_point);
    aOut.surface_point = Point3::from_c(theRaw.surface_point);
    aOut.curve_param = theRaw.curve_param;
    aOut.surface_u = theRaw.surface_u;
    aOut.surface_v = theRaw.surface_v;
    aOut.distance = theRaw.distance;
    return aOut;
  }
};

/// @brief Versioned create-info struct for a trimmed 3D curve.
struct CurveTrimmedCreateInfo
{
  /// @brief Graph-local 3D-curve ID of the curve to trim; read only during the call.
  CurveId basis{};
  /// @brief Start parameter in the basis parameter domain. Default 0.0.
  double u_first{};
  /// @brief End parameter in the basis parameter domain; must be > u_first. Default 1.0.
  double u_last{};
  /// @brief 1 = same orientation as basis, -1 = reversed; other values are CGL_INVALID_ARGUMENT. Default 1.
  int32_t sense{};

  explicit CurveTrimmedCreateInfo(detail::UninitTag) noexcept {}

  CurveTrimmedCreateInfo()
  {
    ::cgl_curve_trimmed_create_info_t aRaw{};
    ::cgl_curve_trimmed_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_curve_trimmed_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_curve_trimmed_create_info_t aRaw{};
    ::cgl_curve_trimmed_create_info_init(&aRaw);
    (void)theArena;
    aRaw.basis = (basis).raw();
    aRaw.u_first = u_first;
    aRaw.u_last = u_last;
    aRaw.sense = sense;
    return aRaw;
  }

  static CurveTrimmedCreateInfo from_c(const ::cgl_curve_trimmed_create_info_t& theRaw)
  {
    CurveTrimmedCreateInfo aOut(detail::UninitTag{});
    aOut.basis = CurveId::from_c(theRaw.basis);
    aOut.u_first = theRaw.u_first;
    aOut.u_last = theRaw.u_last;
    aOut.sense = theRaw.sense;
    return aOut;
  }
};

/// @brief 2D ellipse data - axis-2d frame plus major and minor radii.
struct Geom2dEllipse
{
  /// @brief Ellipse center and orientation.
  Axis2Placement2d position{};
  /// @brief Semi-major axis length.
  double major_radius{};
  /// @brief Semi-minor axis length.
  double minor_radius{};

  ::cgl_geom2d_ellipse_t to_c(detail::Arena& theArena) const
  {
    ::cgl_geom2d_ellipse_t aRaw{};
    (void)theArena;
    aRaw.position = (position).to_c(theArena);
    aRaw.major_radius = major_radius;
    aRaw.minor_radius = minor_radius;
    return aRaw;
  }

  static Geom2dEllipse from_c(const ::cgl_geom2d_ellipse_t& theRaw)
  {
    Geom2dEllipse aOut;
    aOut.position = Axis2Placement2d::from_c(theRaw.position);
    aOut.major_radius = theRaw.major_radius;
    aOut.minor_radius = theRaw.minor_radius;
    return aOut;
  }
};

/// @brief 2D hyperbola data: axis-2d frame plus real and imaginary semi-axes.
struct Geom2dHyperbola
{
  /// @brief Hyperbola center and orientation.
  Axis2Placement2d position{};
  /// @brief Real semi-axis length.
  double major_radius{};
  /// @brief Imaginary semi-axis length.
  double minor_radius{};

  ::cgl_geom2d_hyperbola_t to_c(detail::Arena& theArena) const
  {
    ::cgl_geom2d_hyperbola_t aRaw{};
    (void)theArena;
    aRaw.position = (position).to_c(theArena);
    aRaw.major_radius = major_radius;
    aRaw.minor_radius = minor_radius;
    return aRaw;
  }

  static Geom2dHyperbola from_c(const ::cgl_geom2d_hyperbola_t& theRaw)
  {
    Geom2dHyperbola aOut;
    aOut.position = Axis2Placement2d::from_c(theRaw.position);
    aOut.major_radius = theRaw.major_radius;
    aOut.minor_radius = theRaw.minor_radius;
    return aOut;
  }
};

/// @brief 2D parabola data - axis-2d frame plus focal length.
struct Geom2dParabola
{
  /// @brief Parabola vertex and orientation.
  Axis2Placement2d position{};
  /// @brief Focal length; must be > 0.
  double focal_length{};

  ::cgl_geom2d_parabola_t to_c(detail::Arena& theArena) const
  {
    ::cgl_geom2d_parabola_t aRaw{};
    (void)theArena;
    aRaw.position = (position).to_c(theArena);
    aRaw.focal_length = focal_length;
    return aRaw;
  }

  static Geom2dParabola from_c(const ::cgl_geom2d_parabola_t& theRaw)
  {
    Geom2dParabola aOut;
    aOut.position = Axis2Placement2d::from_c(theRaw.position);
    aOut.focal_length = theRaw.focal_length;
    return aOut;
  }
};

/// @brief 3D circle data - axis-2 frame (center, normal, x-direction reference) plus radius.
struct GeomCircle
{
  /// @brief Circle plane and orientation.
  Axis2Placement position{};
  /// @brief Circle radius; must be > 0.
  double radius{};

  ::cgl_geom_circle_t to_c(detail::Arena& theArena) const
  {
    ::cgl_geom_circle_t aRaw{};
    (void)theArena;
    aRaw.position = (position).to_c(theArena);
    aRaw.radius = radius;
    return aRaw;
  }

  static GeomCircle from_c(const ::cgl_geom_circle_t& theRaw)
  {
    GeomCircle aOut;
    aOut.position = Axis2Placement::from_c(theRaw.position);
    aOut.radius = theRaw.radius;
    return aOut;
  }
};

/// @brief Conical surface data - a 3-axis frame, a half-angle and the radius at the reference circle.
struct GeomConicalSurface
{
  /// @brief Cone axis and origin.
  Axis3Placement position{};
  /// @brief Half-opening angle (radians).
  double semi_angle{};
  /// @brief Radius at the reference circle.
  double radius{};

  ::cgl_geom_conical_surface_t to_c(detail::Arena& theArena) const
  {
    ::cgl_geom_conical_surface_t aRaw{};
    (void)theArena;
    aRaw.position = (position).to_c(theArena);
    aRaw.semi_angle = semi_angle;
    aRaw.radius = radius;
    return aRaw;
  }

  static GeomConicalSurface from_c(const ::cgl_geom_conical_surface_t& theRaw)
  {
    GeomConicalSurface aOut;
    aOut.position = Axis3Placement::from_c(theRaw.position);
    aOut.semi_angle = theRaw.semi_angle;
    aOut.radius = theRaw.radius;
    return aOut;
  }
};

/// @brief Cylindrical surface data - a 3-axis frame plus radius.
struct GeomCylindricalSurface
{
  /// @brief Axis and origin of the cylinder.
  Axis3Placement position{};
  /// @brief Cylinder radius; must be > 0.
  double radius{};

  ::cgl_geom_cylindrical_surface_t to_c(detail::Arena& theArena) const
  {
    ::cgl_geom_cylindrical_surface_t aRaw{};
    (void)theArena;
    aRaw.position = (position).to_c(theArena);
    aRaw.radius = radius;
    return aRaw;
  }

  static GeomCylindricalSurface from_c(const ::cgl_geom_cylindrical_surface_t& theRaw)
  {
    GeomCylindricalSurface aOut;
    aOut.position = Axis3Placement::from_c(theRaw.position);
    aOut.radius = theRaw.radius;
    return aOut;
  }
};

/// @brief 3D ellipse data - axis-2 frame plus major and minor radii.
struct GeomEllipse
{
  /// @brief Ellipse plane and orientation.
  Axis2Placement position{};
  /// @brief Semi-major axis length.
  double major_radius{};
  /// @brief Semi-minor axis length.
  double minor_radius{};

  ::cgl_geom_ellipse_t to_c(detail::Arena& theArena) const
  {
    ::cgl_geom_ellipse_t aRaw{};
    (void)theArena;
    aRaw.position = (position).to_c(theArena);
    aRaw.major_radius = major_radius;
    aRaw.minor_radius = minor_radius;
    return aRaw;
  }

  static GeomEllipse from_c(const ::cgl_geom_ellipse_t& theRaw)
  {
    GeomEllipse aOut;
    aOut.position = Axis2Placement::from_c(theRaw.position);
    aOut.major_radius = theRaw.major_radius;
    aOut.minor_radius = theRaw.minor_radius;
    return aOut;
  }
};

/// @brief 3D hyperbola data: axis-2 frame plus real and imaginary semi-axes.
struct GeomHyperbola
{
  /// @brief Hyperbola plane and orientation.
  Axis2Placement position{};
  /// @brief Real semi-axis length.
  double major_radius{};
  /// @brief Imaginary semi-axis length.
  double minor_radius{};

  ::cgl_geom_hyperbola_t to_c(detail::Arena& theArena) const
  {
    ::cgl_geom_hyperbola_t aRaw{};
    (void)theArena;
    aRaw.position = (position).to_c(theArena);
    aRaw.major_radius = major_radius;
    aRaw.minor_radius = minor_radius;
    return aRaw;
  }

  static GeomHyperbola from_c(const ::cgl_geom_hyperbola_t& theRaw)
  {
    GeomHyperbola aOut;
    aOut.position = Axis2Placement::from_c(theRaw.position);
    aOut.major_radius = theRaw.major_radius;
    aOut.minor_radius = theRaw.minor_radius;
    return aOut;
  }
};

/// @brief 3D parabola data - axis-2 frame plus focal length.
struct GeomParabola
{
  /// @brief Parabola plane and orientation.
  Axis2Placement position{};
  /// @brief Focal length (distance apex to focus).
  double focal_length{};

  ::cgl_geom_parabola_t to_c(detail::Arena& theArena) const
  {
    ::cgl_geom_parabola_t aRaw{};
    (void)theArena;
    aRaw.position = (position).to_c(theArena);
    aRaw.focal_length = focal_length;
    return aRaw;
  }

  static GeomParabola from_c(const ::cgl_geom_parabola_t& theRaw)
  {
    GeomParabola aOut;
    aOut.position = Axis2Placement::from_c(theRaw.position);
    aOut.focal_length = theRaw.focal_length;
    return aOut;
  }
};

/// @brief Plane data - a 3-axis frame defining the plane origin and orientation.
struct GeomPlane
{
  /// @brief Plane origin and axis directions.
  Axis3Placement position = Axis3Placement{{}, Direction3{1.0, 0.0, 0.0}, Direction3{0.0, 1.0, 0.0}, Direction3{0.0, 0.0, 1.0}};

  ::cgl_geom_plane_t to_c(detail::Arena& theArena) const
  {
    ::cgl_geom_plane_t aRaw{};
    (void)theArena;
    aRaw.position = (position).to_c(theArena);
    return aRaw;
  }

  static GeomPlane from_c(const ::cgl_geom_plane_t& theRaw)
  {
    GeomPlane aOut;
    aOut.position = Axis3Placement::from_c(theRaw.position);
    return aOut;
  }
};

/// @brief Spherical surface data - a 3-axis frame plus radius.
struct GeomSphericalSurface
{
  /// @brief Sphere center and axis directions.
  Axis3Placement position{};
  /// @brief Sphere radius; must be > 0.
  double radius{};

  ::cgl_geom_spherical_surface_t to_c(detail::Arena& theArena) const
  {
    ::cgl_geom_spherical_surface_t aRaw{};
    (void)theArena;
    aRaw.position = (position).to_c(theArena);
    aRaw.radius = radius;
    return aRaw;
  }

  static GeomSphericalSurface from_c(const ::cgl_geom_spherical_surface_t& theRaw)
  {
    GeomSphericalSurface aOut;
    aOut.position = Axis3Placement::from_c(theRaw.position);
    aOut.radius = theRaw.radius;
    return aOut;
  }
};

/// @brief Toroidal surface data - a 3-axis frame plus major and minor radii.
struct GeomToroidalSurface
{
  /// @brief Torus center and axis directions.
  Axis3Placement position{};
  /// @brief Distance from center to tube center.
  double major_radius{};
  /// @brief Tube radius.
  double minor_radius{};

  ::cgl_geom_toroidal_surface_t to_c(detail::Arena& theArena) const
  {
    ::cgl_geom_toroidal_surface_t aRaw{};
    (void)theArena;
    aRaw.position = (position).to_c(theArena);
    aRaw.major_radius = major_radius;
    aRaw.minor_radius = minor_radius;
    return aRaw;
  }

  static GeomToroidalSurface from_c(const ::cgl_geom_toroidal_surface_t& theRaw)
  {
    GeomToroidalSurface aOut;
    aOut.position = Axis3Placement::from_c(theRaw.position);
    aOut.major_radius = theRaw.major_radius;
    aOut.minor_radius = theRaw.minor_radius;
    return aOut;
  }
};

/// @brief One contact: a point, pole or curve location on an entity. Set every index field explicitly.
struct SketchContact
{
  /// @brief Index in the copied entity input array.
  uint32_t entity_index{};
  SketchRole selector{};
  /// @brief CURVE_PARAMETER uses a fraction in [0,1] on a segment and the native curve parameter on every other root. SEGMENT_DISTANCE uses a nonnegative local distance from the segment start; it must remain inside the solved finite segment.
  double parameter{};
  /// @brief Zero-based pole index for POLE; ignored by other roles. This index belongs to this copied solve problem, not a persistent geometry or PMI identity.
  uint32_t pole_index{};
  /// @brief Zero or one; selects a shared coordinate instead of parameter.
  bool has_parameter_index{};
  /// @brief Problem-local shared coordinate index when its flag is one.
  uint32_t parameter_index{};
  /// @brief Zero or one; selects a retained interval on entity_index.
  bool has_span_index{};
  /// @brief Problem-local span index when its flag is one.
  uint32_t span_index{};

  ::cgl_sketch_contact_t to_c(detail::Arena& theArena) const
  {
    ::cgl_sketch_contact_t aRaw{};
    (void)theArena;
    aRaw.entity_index = entity_index;
    aRaw.selector = static_cast<::cgl_sketch_role_t>(selector);
    aRaw.parameter = parameter;
    aRaw.pole_index = pole_index;
    aRaw.has_parameter_index = ((has_parameter_index) ? 1 : 0);
    aRaw.parameter_index = parameter_index;
    aRaw.has_span_index = ((has_span_index) ? 1 : 0);
    aRaw.span_index = span_index;
    return aRaw;
  }

  static SketchContact from_c(const ::cgl_sketch_contact_t& theRaw)
  {
    SketchContact aOut;
    aOut.entity_index = theRaw.entity_index;
    aOut.selector = static_cast<SketchRole>(theRaw.selector);
    aOut.parameter = theRaw.parameter;
    aOut.pole_index = theRaw.pole_index;
    aOut.has_parameter_index = ((theRaw.has_parameter_index) != 0);
    aOut.parameter_index = theRaw.parameter_index;
    aOut.has_span_index = ((theRaw.has_span_index) != 0);
    aOut.span_index = theRaw.span_index;
    return aOut;
  }
};

/// @brief Authored equation. Unary relations ignore second. Reference dimensions are omitted. Distance, length and radius values must be positive; use coincidence for zero distance. SMOOTH_JOIN solves coincidence and compatible regular tangent directions as three scalar equations. First is incoming and second outgoing; value is ignored and branch must be EXTERNAL. Knot sides follow traversal at the exact contact parameter. Native charts are retained. TANGENT_SPEED_JOIN equates oriented first derivatives in four equations (C1). CURVATURE_JOIN adds signed curvature to G1 in four equations (G2). SECOND_DERIVATIVE_JOIN equates first and second native derivatives in six equations (C2). All endpoint joins reject singular tangents. Traversal reversal negates D1 and signed curvature, while D2 retains its sign. Segment contacts locate points by fraction or start-relative distance; joins use the native line distance parameter, with unit D1 and zero D2, even when its length changes. General POINT_ON_CURVE uses a sliding parameter and two XY equations. A fixed target and free point retain one degree of freedom. Second.parameter seeds that parameter when second.selector is CURVE_PARAMETER; it does not fix the attachment. COINCIDENT with CURVE_PARAMETER retains fixed-parameter intent.
struct SketchConstraint
{
  SketchRelation kind{};
  SketchContact first{};
  SketchContact second{};
  /// @brief Model units for lengths, radians for oriented angles. Ignored by relations without a dimension.
  double value{};
  /// @brief Read by TANGENT. For INTERNAL the first contact is the outer circle.
  SketchTangency branch{};
  /// @brief Incoming direction for endpoint joins.
  SketchTraversal first_traversal{};
  /// @brief Outgoing direction for endpoint joins.
  SketchTraversal second_traversal{};
  /// @brief Zero or one; explicit bounded POINT_ON_CURVE chart.
  bool has_point_on_curve_interval{};
  /// @brief Increasing finite solver parameters when the flag is one. Controls otherwise use their basis domain, and offsets their retained domain. Bounded hyperbola/parabola contacts require this field. An explicit interval stays bounded on a periodic basis; a complete periodic B-spline without one can cross its seam. Ignored when the flag is zero.
  std::array<double, 2> point_on_curve_interval{};

  ::cgl_sketch_constraint_t to_c(detail::Arena& theArena) const
  {
    ::cgl_sketch_constraint_t aRaw{};
    (void)theArena;
    aRaw.kind = static_cast<::cgl_sketch_relation_t>(kind);
    aRaw.first = (first).to_c(theArena);
    aRaw.second = (second).to_c(theArena);
    aRaw.value = value;
    aRaw.branch = static_cast<::cgl_sketch_tangency_t>(branch);
    aRaw.first_traversal = static_cast<::cgl_sketch_traversal_t>(first_traversal);
    aRaw.second_traversal = static_cast<::cgl_sketch_traversal_t>(second_traversal);
    aRaw.has_point_on_curve_interval = ((has_point_on_curve_interval) ? 1 : 0);
    for (size_t anIdx = 0; anIdx < 2u; ++anIdx)
    {
      aRaw.point_on_curve_interval[anIdx] = point_on_curve_interval[anIdx];
    }
    return aRaw;
  }

  static SketchConstraint from_c(const ::cgl_sketch_constraint_t& theRaw)
  {
    SketchConstraint aOut;
    aOut.kind = static_cast<SketchRelation>(theRaw.kind);
    aOut.first = SketchContact::from_c(theRaw.first);
    aOut.second = SketchContact::from_c(theRaw.second);
    aOut.value = theRaw.value;
    aOut.branch = static_cast<SketchTangency>(theRaw.branch);
    aOut.first_traversal = static_cast<SketchTraversal>(theRaw.first_traversal);
    aOut.second_traversal = static_cast<SketchTraversal>(theRaw.second_traversal);
    aOut.has_point_on_curve_interval = ((theRaw.has_point_on_curve_interval) != 0);
    for (size_t anIdx = 0; anIdx < 2u; ++anIdx)
    {
      aOut.point_on_curve_interval[anIdx] = theRaw.point_on_curve_interval[anIdx];
    }
    return aOut;
  }
};

/// @brief One shared curve coordinate. References use the same entity and selector. Only CURVE_PARAMETER and SEGMENT_DISTANCE are supported. Referencing a coordinate multiple times creates one numerical unknown. Its lock does not lock its root. Control and offset domains remain effective; a segment distance is bounded by the solved segment length. Full periodic curves retain their winding.
struct SketchCurveParameter
{
  /// @brief Owner in the copied entity array.
  uint32_t entity_index = 4294967295u;
  SketchRole selector = SketchRole::CurveParameter;
  /// @brief Initial coordinate in the selected root chart.
  double value = 0.0;
  /// @brief Zero or one; one removes this coordinate from the unknown vector.
  bool is_fixed = false;
  /// @brief Zero or one; explicit increasing finite bounds when one.
  bool has_interval = false;
  /// @brief Bounds in the same chart, including endpoints; ignored when flag is zero.
  std::array<double, 2> interval = {};

  ::cgl_sketch_curve_parameter_t to_c(detail::Arena& theArena) const
  {
    ::cgl_sketch_curve_parameter_t aRaw{};
    (void)theArena;
    aRaw.entity_index = entity_index;
    aRaw.selector = static_cast<::cgl_sketch_role_t>(selector);
    aRaw.value = value;
    aRaw.is_fixed = ((is_fixed) ? 1 : 0);
    aRaw.has_interval = ((has_interval) ? 1 : 0);
    for (size_t anIdx = 0; anIdx < 2u; ++anIdx)
    {
      aRaw.interval[anIdx] = interval[anIdx];
    }
    return aRaw;
  }

  static SketchCurveParameter from_c(const ::cgl_sketch_curve_parameter_t& theRaw)
  {
    SketchCurveParameter aOut;
    aOut.entity_index = theRaw.entity_index;
    aOut.selector = static_cast<SketchRole>(theRaw.selector);
    aOut.value = theRaw.value;
    aOut.is_fixed = ((theRaw.is_fixed) != 0);
    aOut.has_interval = ((theRaw.has_interval) != 0);
    for (size_t anIdx = 0; anIdx < 2u; ++anIdx)
    {
      aOut.interval[anIdx] = theRaw.interval[anIdx];
    }
    return aOut;
  }
};

/// @brief Retained interval without copied root geometry or independent controls. Both boundary contacts belong to entity_index and cannot reference another span. Segment boundaries use SEGMENT_DISTANCE; other roots use CURVE_PARAMETER. Start/end roles resolve live boundaries. Literal parameter contacts retain the root chart. Derivative joins use local units and the exact traversal side at knots. Finite-span support tangency and curved-span length are not supported.
struct SketchCurveSpan
{
  /// @brief Owner in the copied entity array.
  uint32_t entity_index = 4294967295u;
  SketchContact first = SketchContact{4294967295u, SketchRole::CurveParameter, 0.0, 4294967295u, false, 0u, false, 0u};
  SketchContact last = SketchContact{4294967295u, SketchRole::CurveParameter, 0.0, 4294967295u, false, 0u, false, 0u};
  /// @brief Nonzero root parameter change per local parameter change.
  double parameter_scale = 1.0;

  ::cgl_sketch_curve_span_t to_c(detail::Arena& theArena) const
  {
    ::cgl_sketch_curve_span_t aRaw{};
    (void)theArena;
    aRaw.entity_index = entity_index;
    aRaw.first = (first).to_c(theArena);
    aRaw.last = (last).to_c(theArena);
    aRaw.parameter_scale = parameter_scale;
    return aRaw;
  }

  static SketchCurveSpan from_c(const ::cgl_sketch_curve_span_t& theRaw)
  {
    SketchCurveSpan aOut;
    aOut.entity_index = theRaw.entity_index;
    aOut.first = SketchContact::from_c(theRaw.first);
    aOut.last = SketchContact::from_c(theRaw.last);
    aOut.parameter_scale = theRaw.parameter_scale;
    return aOut;
  }
};

/// @brief Descriptor of one copied parameter block, in model units and radians. Blocks partition the parameter buffer in entity order without gaps or overlaps. Analytic layouts: point x,y; segment x0,y0,x1,y1; circle cx,cy,r; arc cx,cy,r,start,end; ellipse/hyperbola cx,cy,major,minor,rotation; elliptic arc adds start,end; parabola vertexX,vertexY,focal,rotation. Bezier and B-spline layouts: pole X,Y pairs, then stored weights when has_weights is one. That flag describes explicit weight storage, including equal weights. Bezier degree is pole_count minus one and its domain is [0,1]. B-spline basis ranges partition the distinct knot and multiplicity buffers in entity order. Offset blocks contain distance followed by an immutable basis snapshot: seven analytic scalars (the complete native analytic block) or control X,Y pairs and stored weights. Only the distance is a numerical unknown; following locks retain basis metadata. Control and knot fields describe the offset basis, not editable offset poles. Basis structure and offset basis values remain fixed throughout solving.
struct SketchEntity
{
  SketchGeometry kind = SketchGeometry::Point;
  /// @brief Zero-based start in the shared parameter and lock buffers.
  uint32_t parameter_offset = 0u;
  /// @brief Exact scalar count of this block.
  uint32_t parameter_count = 2u;
  /// @brief Control count; zero for analytic geometry.
  uint32_t pole_count = 0u;
  /// @brief Zero or one for stored weights; zero for analytic geometry.
  bool has_weights = false;
  /// @brief B-spline degree; zero for other kinds.
  int32_t degree = 0;
  /// @brief Start in the shared knot and multiplicity buffers.
  uint32_t knot_offset = 0u;
  /// @brief Distinct B-spline knot count; zero for other kinds.
  uint32_t knot_count = 0u;
  /// @brief Zero or one for B-splines; zero for other kinds.
  bool is_periodic = false;
  /// @brief Fixed low part of segment end X,Y in model units. Preserves native displacement lost in rounded endpoints. Also used by an offset's segment basis; zero otherwise.
  std::array<double, 2> segment_end_correction = {};
  /// @brief SEGMENT through BSPLINE for OFFSET; POINT otherwise.
  SketchGeometry offset_basis_kind = SketchGeometry::Point;
  /// @brief Finite native interval start for OFFSET; zero otherwise.
  double offset_first_parameter = 0.0;
  /// @brief Finite native interval end for OFFSET; one otherwise.
  double offset_last_parameter = 1.0;
  /// @brief Nonzero basis mapping scale for OFFSET; one otherwise.
  double offset_parameter_scale = 1.0;
  /// @brief Native anchor for OFFSET; zero otherwise.
  double offset_parameter_origin = 0.0;
  /// @brief Basis anchor for OFFSET; zero otherwise. Basis parameter = this anchor + (native parameter - offset_parameter_origin) * offset_parameter_scale. Segment basis parameters are fractions; analytic conics and controls keep their captured chart.
  double offset_basis_parameter_origin = 0.0;

  ::cgl_sketch_entity_t to_c(detail::Arena& theArena) const
  {
    ::cgl_sketch_entity_t aRaw{};
    (void)theArena;
    aRaw.kind = static_cast<::cgl_sketch_geometry_t>(kind);
    aRaw.parameter_offset = parameter_offset;
    aRaw.parameter_count = parameter_count;
    aRaw.pole_count = pole_count;
    aRaw.has_weights = ((has_weights) ? 1 : 0);
    aRaw.degree = degree;
    aRaw.knot_offset = knot_offset;
    aRaw.knot_count = knot_count;
    aRaw.is_periodic = ((is_periodic) ? 1 : 0);
    for (size_t anIdx = 0; anIdx < 2u; ++anIdx)
    {
      aRaw.segment_end_correction[anIdx] = segment_end_correction[anIdx];
    }
    aRaw.offset_basis_kind = static_cast<::cgl_sketch_geometry_t>(offset_basis_kind);
    aRaw.offset_first_parameter = offset_first_parameter;
    aRaw.offset_last_parameter = offset_last_parameter;
    aRaw.offset_parameter_scale = offset_parameter_scale;
    aRaw.offset_parameter_origin = offset_parameter_origin;
    aRaw.offset_basis_parameter_origin = offset_basis_parameter_origin;
    return aRaw;
  }

  static SketchEntity from_c(const ::cgl_sketch_entity_t& theRaw)
  {
    SketchEntity aOut;
    aOut.kind = static_cast<SketchGeometry>(theRaw.kind);
    aOut.parameter_offset = theRaw.parameter_offset;
    aOut.parameter_count = theRaw.parameter_count;
    aOut.pole_count = theRaw.pole_count;
    aOut.has_weights = ((theRaw.has_weights) != 0);
    aOut.degree = theRaw.degree;
    aOut.knot_offset = theRaw.knot_offset;
    aOut.knot_count = theRaw.knot_count;
    aOut.is_periodic = ((theRaw.is_periodic) != 0);
    for (size_t anIdx = 0; anIdx < 2u; ++anIdx)
    {
      aOut.segment_end_correction[anIdx] = theRaw.segment_end_correction[anIdx];
    }
    aOut.offset_basis_kind = static_cast<SketchGeometry>(theRaw.offset_basis_kind);
    aOut.offset_first_parameter = theRaw.offset_first_parameter;
    aOut.offset_last_parameter = theRaw.offset_last_parameter;
    aOut.offset_parameter_scale = theRaw.offset_parameter_scale;
    aOut.offset_parameter_origin = theRaw.offset_parameter_origin;
    aOut.offset_basis_parameter_origin = theRaw.offset_basis_parameter_origin;
    return aOut;
  }
};

/// @brief Unsatisfied equation evidence, not a proven minimal conflict set.
struct SketchResidual
{
  /// @brief Index in the constraint array given to create.
  uint32_t constraint_index{};
  /// @brief Largest residual of this constraint.
  double maximum{};

  ::cgl_sketch_residual_t to_c(detail::Arena& theArena) const
  {
    ::cgl_sketch_residual_t aRaw{};
    (void)theArena;
    aRaw.constraint_index = constraint_index;
    aRaw.maximum = maximum;
    return aRaw;
  }

  static SketchResidual from_c(const ::cgl_sketch_residual_t& theRaw)
  {
    SketchResidual aOut;
    aOut.constraint_index = theRaw.constraint_index;
    aOut.maximum = theRaw.maximum;
    return aOut;
  }
};

/// @brief Explicit numerical policy; initialize with cgl_sketch_solver_options_init().
struct SketchSolverOptions
{
  /// @brief Characteristic length of the sketch in model units. Default 1.0.
  double length_scale{};
  /// @brief Convergence tolerance on constraint residuals. Default 1e-8.
  double tolerance{};
  /// @brief Geometric degeneracy tolerance in model units. Default 1e-9.
  double geometry_tolerance{};
  /// @brief Tolerance for rank decisions. Default 1e-10.
  double rank_tolerance{};
  /// @brief Optional total budget; zero uses convergence and cancellation.
  uint32_t max_iterations{};
  /// @brief Optional dense variable budget; zero uses native index bounds.
  uint32_t max_variables{};
  /// @brief Optional scalar equation budget; zero uses native index bounds.
  uint32_t max_equations{};

  explicit SketchSolverOptions(detail::UninitTag) noexcept {}

  SketchSolverOptions()
  {
    ::cgl_sketch_solver_options_t aRaw{};
    ::cgl_sketch_solver_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_sketch_solver_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_sketch_solver_options_t aRaw{};
    ::cgl_sketch_solver_options_init(&aRaw);
    (void)theArena;
    aRaw.length_scale = length_scale;
    aRaw.tolerance = tolerance;
    aRaw.geometry_tolerance = geometry_tolerance;
    aRaw.rank_tolerance = rank_tolerance;
    aRaw.max_iterations = max_iterations;
    aRaw.max_variables = max_variables;
    aRaw.max_equations = max_equations;
    return aRaw;
  }

  static SketchSolverOptions from_c(const ::cgl_sketch_solver_options_t& theRaw)
  {
    SketchSolverOptions aOut(detail::UninitTag{});
    aOut.length_scale = theRaw.length_scale;
    aOut.tolerance = theRaw.tolerance;
    aOut.geometry_tolerance = theRaw.geometry_tolerance;
    aOut.rank_tolerance = theRaw.rank_tolerance;
    aOut.max_iterations = theRaw.max_iterations;
    aOut.max_variables = theRaw.max_variables;
    aOut.max_equations = theRaw.max_equations;
    return aOut;
  }
};

/// @brief Algorithm outcome; success alone does not mean constraints are satisfied.
struct SketchSolverReport
{
  /// @brief Algorithm outcome.
  SketchSolverState state{};
  /// @brief Iterations used so far.
  uint32_t iterations{};
  /// @brief Numerical unknowns.
  uint32_t variables{};
  /// @brief Rank of the constraint system.
  uint32_t rank{};
  /// @brief Unknowns left free by the constraints.
  uint32_t degrees_of_freedom{};
  /// @brief Entities in the session.
  uint32_t entity_count{};
  /// @brief Unsatisfied constraints, as returned by cgl_sketch_solver_residuals.
  uint32_t residual_count{};
  /// @brief UINT32_MAX when no offending constraint is known.
  uint32_t invalid_constraint_index{};
  /// @brief Shared curve coordinates in the session.
  uint32_t curve_parameter_count{};
  /// @brief Retained intervals in the session.
  uint32_t curve_span_count{};
  /// @brief UINT32_MAX when no offending shared coordinate is known.
  uint32_t invalid_parameter_index{};
  /// @brief UINT32_MAX when no offending span is known.
  uint32_t invalid_span_index{};
  /// @brief Largest constraint residual.
  double maximum_residual{};

  explicit SketchSolverReport(detail::UninitTag) noexcept {}

  SketchSolverReport()
  {
    ::cgl_sketch_solver_report_t aRaw{};
    ::cgl_sketch_solver_report_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_sketch_solver_report_t to_c(detail::Arena& theArena) const
  {
    ::cgl_sketch_solver_report_t aRaw{};
    ::cgl_sketch_solver_report_init(&aRaw);
    (void)theArena;
    aRaw.state = static_cast<::cgl_sketch_solver_state_t>(state);
    aRaw.iterations = iterations;
    aRaw.variables = variables;
    aRaw.rank = rank;
    aRaw.degrees_of_freedom = degrees_of_freedom;
    aRaw.entity_count = entity_count;
    aRaw.residual_count = residual_count;
    aRaw.invalid_constraint_index = invalid_constraint_index;
    aRaw.curve_parameter_count = curve_parameter_count;
    aRaw.curve_span_count = curve_span_count;
    aRaw.invalid_parameter_index = invalid_parameter_index;
    aRaw.invalid_span_index = invalid_span_index;
    aRaw.maximum_residual = maximum_residual;
    return aRaw;
  }

  static SketchSolverReport from_c(const ::cgl_sketch_solver_report_t& theRaw)
  {
    SketchSolverReport aOut(detail::UninitTag{});
    aOut.state = static_cast<SketchSolverState>(theRaw.state);
    aOut.iterations = theRaw.iterations;
    aOut.variables = theRaw.variables;
    aOut.rank = theRaw.rank;
    aOut.degrees_of_freedom = theRaw.degrees_of_freedom;
    aOut.entity_count = theRaw.entity_count;
    aOut.residual_count = theRaw.residual_count;
    aOut.invalid_constraint_index = theRaw.invalid_constraint_index;
    aOut.curve_parameter_count = theRaw.curve_parameter_count;
    aOut.curve_span_count = theRaw.curve_span_count;
    aOut.invalid_parameter_index = theRaw.invalid_parameter_index;
    aOut.invalid_span_index = theRaw.invalid_span_index;
    aOut.maximum_residual = theRaw.maximum_residual;
    return aOut;
  }
};

/// @brief Versioned create-info struct for surface approximation.
struct SurfaceApproximatedInfo
{
  std::vector<Point3> points{};
  /// @brief Number of point rows in U.
  size_t u_point_count{};
  /// @brief Number of point columns in V.
  size_t v_point_count{};
  /// @brief Minimum degree (>= 1).
  int32_t degree_min{};
  /// @brief Maximum degree.
  int32_t degree_max{};
  /// @brief Approximation tolerance in 3D.
  double tolerance{};

  explicit SurfaceApproximatedInfo(detail::UninitTag) noexcept {}

  SurfaceApproximatedInfo()
  {
    ::cgl_surface_approximated_info_t aRaw{};
    ::cgl_surface_approximated_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_approximated_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_approximated_info_t aRaw{};
    ::cgl_surface_approximated_info_init(&aRaw);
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
    aRaw.u_point_count = u_point_count;
    aRaw.v_point_count = v_point_count;
    aRaw.degree_min = degree_min;
    aRaw.degree_max = degree_max;
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static SurfaceApproximatedInfo from_c(const ::cgl_surface_approximated_info_t& theRaw)
  {
    SurfaceApproximatedInfo aOut(detail::UninitTag{});
    if (theRaw.points != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.u_point_count) * static_cast<size_t>(theRaw.v_point_count);
      aOut.points.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.points.push_back(Point3::from_c(theRaw.points[anIdx]));
      }
    }
    aOut.u_point_count = theRaw.u_point_count;
    aOut.v_point_count = theRaw.v_point_count;
    aOut.degree_min = theRaw.degree_min;
    aOut.degree_max = theRaw.degree_max;
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Versioned create-info struct for Bezier surface construction.
struct SurfaceBezierCreateInfo
{
  std::vector<Point3> poles{};
  /// @brief Number of poles in the U direction; must be >= 1.
  size_t u_pole_count{};
  /// @brief Number of poles in the V direction; must be >= 1.
  size_t v_pole_count{};
  std::vector<double> weights{};

  explicit SurfaceBezierCreateInfo(detail::UninitTag) noexcept {}

  SurfaceBezierCreateInfo()
  {
    ::cgl_surface_bezier_create_info_t aRaw{};
    ::cgl_surface_bezier_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_bezier_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_bezier_create_info_t aRaw{};
    ::cgl_surface_bezier_create_info_init(&aRaw);
    (void)theArena;
    if (!poles.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_point3_t>(poles.size());
      for (const auto& anItem : poles)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.poles = aBuf.data();
    }
    else
    {
      aRaw.poles = nullptr;
    }
    aRaw.u_pole_count = u_pole_count;
    aRaw.v_pole_count = v_pole_count;
    if (!weights.empty())
    {
      auto& aBuf = theArena.make_vec<double>(weights.size());
      for (const auto& anItem : weights)
      {
        aBuf.push_back(anItem);
      }
      aRaw.weights = aBuf.data();
    }
    else
    {
      aRaw.weights = nullptr;
    }
    return aRaw;
  }

  static SurfaceBezierCreateInfo from_c(const ::cgl_surface_bezier_create_info_t& theRaw)
  {
    SurfaceBezierCreateInfo aOut(detail::UninitTag{});
    if (theRaw.poles != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.u_pole_count) * static_cast<size_t>(theRaw.v_pole_count);
      aOut.poles.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.poles.push_back(Point3::from_c(theRaw.poles[anIdx]));
      }
    }
    aOut.u_pole_count = theRaw.u_pole_count;
    aOut.v_pole_count = theRaw.v_pole_count;
    if (theRaw.weights != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.u_pole_count) * static_cast<size_t>(theRaw.v_pole_count);
      aOut.weights.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.weights.push_back(theRaw.weights[anIdx]);
      }
    }
    return aOut;
  }
};

/// @brief Complete fixed-size description of a Bezier surface definition.
struct SurfaceBezier
{
  /// @brief Polynomial degree in U.
  int32_t u_degree{};
  /// @brief Polynomial degree in V.
  int32_t v_degree{};
  /// @brief 0 for polynomial, 1 when rational in U or V.
  bool is_rational{};
  /// @brief Number of pole rows in U.
  size_t u_pole_count{};
  /// @brief Number of pole columns in V.
  size_t v_pole_count{};

  ::cgl_surface_bezier_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_bezier_t aRaw{};
    (void)theArena;
    aRaw.u_degree = u_degree;
    aRaw.v_degree = v_degree;
    aRaw.is_rational = ((is_rational) ? 1 : 0);
    aRaw.u_pole_count = u_pole_count;
    aRaw.v_pole_count = v_pole_count;
    return aRaw;
  }

  static SurfaceBezier from_c(const ::cgl_surface_bezier_t& theRaw)
  {
    SurfaceBezier aOut;
    aOut.u_degree = theRaw.u_degree;
    aOut.v_degree = theRaw.v_degree;
    aOut.is_rational = ((theRaw.is_rational) != 0);
    aOut.u_pole_count = theRaw.u_pole_count;
    aOut.v_pole_count = theRaw.v_pole_count;
    return aOut;
  }
};

/// @brief Versioned create-info struct for a B-spline surface from boundary curves.
struct SurfaceBoundaryCurvesCreateInfo
{
  std::vector<CurveId> curves{};
  /// @brief Filling style.
  SurfaceFillingStyle style{};

  explicit SurfaceBoundaryCurvesCreateInfo(detail::UninitTag) noexcept {}

  SurfaceBoundaryCurvesCreateInfo()
  {
    ::cgl_surface_boundary_curves_create_info_t aRaw{};
    ::cgl_surface_boundary_curves_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_boundary_curves_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_boundary_curves_create_info_t aRaw{};
    ::cgl_surface_boundary_curves_create_info_init(&aRaw);
    (void)theArena;
    if (!curves.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_curve_id_t>(curves.size());
      for (const auto& anItem : curves)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.curves = aBuf.data();
    }
    else
    {
      aRaw.curves = nullptr;
    }
    aRaw.style = static_cast<::cgl_surface_filling_style_t>(style);
    aRaw.curve_count = curves.size();
    return aRaw;
  }

  static SurfaceBoundaryCurvesCreateInfo from_c(const ::cgl_surface_boundary_curves_create_info_t& theRaw)
  {
    SurfaceBoundaryCurvesCreateInfo aOut(detail::UninitTag{});
    if (theRaw.curves != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.curve_count);
      aOut.curves.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.curves.push_back(CurveId::from_c(theRaw.curves[anIdx]));
      }
    }
    aOut.style = static_cast<SurfaceFillingStyle>(theRaw.style);
    return aOut;
  }
};

/// @brief Versioned create-info struct for B-spline surface construction.
struct SurfaceBsplineCreateInfo
{
  std::vector<Point3> poles{};
  /// @brief Number of poles in the U direction.
  size_t u_pole_count{};
  /// @brief Number of poles in the V direction.
  size_t v_pole_count{};
  std::vector<double> weights{};
  std::vector<double> u_knots{};
  std::vector<int32_t> u_multiplicities{};
  std::vector<double> v_knots{};
  std::vector<int32_t> v_multiplicities{};
  /// @brief Polynomial degree in U; >= 1.
  int32_t u_degree{};
  /// @brief Polynomial degree in V; >= 1.
  int32_t v_degree{};
  bool is_u_periodic{};
  bool is_v_periodic{};

  explicit SurfaceBsplineCreateInfo(detail::UninitTag) noexcept {}

  SurfaceBsplineCreateInfo()
  {
    ::cgl_surface_bspline_create_info_t aRaw{};
    ::cgl_surface_bspline_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_bspline_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_bspline_create_info_t aRaw{};
    ::cgl_surface_bspline_create_info_init(&aRaw);
    (void)theArena;
    if (!poles.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_point3_t>(poles.size());
      for (const auto& anItem : poles)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.poles = aBuf.data();
    }
    else
    {
      aRaw.poles = nullptr;
    }
    aRaw.u_pole_count = u_pole_count;
    aRaw.v_pole_count = v_pole_count;
    if (!weights.empty())
    {
      auto& aBuf = theArena.make_vec<double>(weights.size());
      for (const auto& anItem : weights)
      {
        aBuf.push_back(anItem);
      }
      aRaw.weights = aBuf.data();
    }
    else
    {
      aRaw.weights = nullptr;
    }
    if (!u_knots.empty())
    {
      auto& aBuf = theArena.make_vec<double>(u_knots.size());
      for (const auto& anItem : u_knots)
      {
        aBuf.push_back(anItem);
      }
      aRaw.u_knots = aBuf.data();
    }
    else
    {
      aRaw.u_knots = nullptr;
    }
    if (!u_multiplicities.empty())
    {
      auto& aBuf = theArena.make_vec<int32_t>(u_multiplicities.size());
      for (const auto& anItem : u_multiplicities)
      {
        aBuf.push_back(anItem);
      }
      aRaw.u_multiplicities = aBuf.data();
    }
    else
    {
      aRaw.u_multiplicities = nullptr;
    }
    if (!v_knots.empty())
    {
      auto& aBuf = theArena.make_vec<double>(v_knots.size());
      for (const auto& anItem : v_knots)
      {
        aBuf.push_back(anItem);
      }
      aRaw.v_knots = aBuf.data();
    }
    else
    {
      aRaw.v_knots = nullptr;
    }
    if (!v_multiplicities.empty())
    {
      auto& aBuf = theArena.make_vec<int32_t>(v_multiplicities.size());
      for (const auto& anItem : v_multiplicities)
      {
        aBuf.push_back(anItem);
      }
      aRaw.v_multiplicities = aBuf.data();
    }
    else
    {
      aRaw.v_multiplicities = nullptr;
    }
    aRaw.u_degree = u_degree;
    aRaw.v_degree = v_degree;
    aRaw.is_u_periodic = ((is_u_periodic) ? 1 : 0);
    aRaw.is_v_periodic = ((is_v_periodic) ? 1 : 0);
    aRaw.u_knot_count = u_knots.size();
    aRaw.v_knot_count = v_knots.size();
    return aRaw;
  }

  static SurfaceBsplineCreateInfo from_c(const ::cgl_surface_bspline_create_info_t& theRaw)
  {
    SurfaceBsplineCreateInfo aOut(detail::UninitTag{});
    if (theRaw.poles != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.u_pole_count) * static_cast<size_t>(theRaw.v_pole_count);
      aOut.poles.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.poles.push_back(Point3::from_c(theRaw.poles[anIdx]));
      }
    }
    aOut.u_pole_count = theRaw.u_pole_count;
    aOut.v_pole_count = theRaw.v_pole_count;
    if (theRaw.weights != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.u_pole_count) * static_cast<size_t>(theRaw.v_pole_count);
      aOut.weights.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.weights.push_back(theRaw.weights[anIdx]);
      }
    }
    if (theRaw.u_knots != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.u_knot_count);
      aOut.u_knots.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.u_knots.push_back(theRaw.u_knots[anIdx]);
      }
    }
    if (theRaw.u_multiplicities != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.u_knot_count);
      aOut.u_multiplicities.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.u_multiplicities.push_back(theRaw.u_multiplicities[anIdx]);
      }
    }
    if (theRaw.v_knots != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.v_knot_count);
      aOut.v_knots.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.v_knots.push_back(theRaw.v_knots[anIdx]);
      }
    }
    if (theRaw.v_multiplicities != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.v_knot_count);
      aOut.v_multiplicities.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.v_multiplicities.push_back(theRaw.v_multiplicities[anIdx]);
      }
    }
    aOut.u_degree = theRaw.u_degree;
    aOut.v_degree = theRaw.v_degree;
    aOut.is_u_periodic = ((theRaw.is_u_periodic) != 0);
    aOut.is_v_periodic = ((theRaw.is_v_periodic) != 0);
    return aOut;
  }
};

/// @brief Complete fixed-size description of a B-spline surface definition.
struct SurfaceBspline
{
  /// @brief Polynomial degree in U.
  int32_t u_degree{};
  /// @brief Polynomial degree in V.
  int32_t v_degree{};
  /// @brief 0 for polynomial, 1 when rational in U or V.
  bool is_rational{};
  /// @brief 0 for non-periodic U, 1 for periodic U.
  bool is_u_periodic{};
  /// @brief 0 for non-periodic V, 1 for periodic V.
  bool is_v_periodic{};
  /// @brief Number of pole rows in U.
  size_t u_pole_count{};
  /// @brief Number of pole columns in V.
  size_t v_pole_count{};
  /// @brief Number of distinct U knots and multiplicities.
  size_t u_knot_count{};
  /// @brief Number of distinct V knots and multiplicities.
  size_t v_knot_count{};

  ::cgl_surface_bspline_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_bspline_t aRaw{};
    (void)theArena;
    aRaw.u_degree = u_degree;
    aRaw.v_degree = v_degree;
    aRaw.is_rational = ((is_rational) ? 1 : 0);
    aRaw.is_u_periodic = ((is_u_periodic) ? 1 : 0);
    aRaw.is_v_periodic = ((is_v_periodic) ? 1 : 0);
    aRaw.u_pole_count = u_pole_count;
    aRaw.v_pole_count = v_pole_count;
    aRaw.u_knot_count = u_knot_count;
    aRaw.v_knot_count = v_knot_count;
    return aRaw;
  }

  static SurfaceBspline from_c(const ::cgl_surface_bspline_t& theRaw)
  {
    SurfaceBspline aOut;
    aOut.u_degree = theRaw.u_degree;
    aOut.v_degree = theRaw.v_degree;
    aOut.is_rational = ((theRaw.is_rational) != 0);
    aOut.is_u_periodic = ((theRaw.is_u_periodic) != 0);
    aOut.is_v_periodic = ((theRaw.is_v_periodic) != 0);
    aOut.u_pole_count = theRaw.u_pole_count;
    aOut.v_pole_count = theRaw.v_pole_count;
    aOut.u_knot_count = theRaw.u_knot_count;
    aOut.v_knot_count = theRaw.v_knot_count;
    return aOut;
  }
};

/// @brief Versioned create-info struct for curve-grid surface construction.
struct SurfaceCurveGridCreateInfo
{
  std::vector<CurveId> u_curves{};
  std::vector<CurveId> v_curves{};
  /// @brief Intersection/network tolerance; > 0.
  double tolerance{};
  /// @brief Allows parallel computation.
  bool parallel{};

  explicit SurfaceCurveGridCreateInfo(detail::UninitTag) noexcept {}

  SurfaceCurveGridCreateInfo()
  {
    ::cgl_surface_curve_grid_create_info_t aRaw{};
    ::cgl_surface_curve_grid_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_curve_grid_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_curve_grid_create_info_t aRaw{};
    ::cgl_surface_curve_grid_create_info_init(&aRaw);
    (void)theArena;
    if (!u_curves.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_curve_id_t>(u_curves.size());
      for (const auto& anItem : u_curves)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.u_curves = aBuf.data();
    }
    else
    {
      aRaw.u_curves = nullptr;
    }
    if (!v_curves.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_curve_id_t>(v_curves.size());
      for (const auto& anItem : v_curves)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.v_curves = aBuf.data();
    }
    else
    {
      aRaw.v_curves = nullptr;
    }
    aRaw.tolerance = tolerance;
    aRaw.parallel = ((parallel) ? 1 : 0);
    aRaw.u_curve_count = u_curves.size();
    aRaw.v_curve_count = v_curves.size();
    return aRaw;
  }

  static SurfaceCurveGridCreateInfo from_c(const ::cgl_surface_curve_grid_create_info_t& theRaw)
  {
    SurfaceCurveGridCreateInfo aOut(detail::UninitTag{});
    if (theRaw.u_curves != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.u_curve_count);
      aOut.u_curves.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.u_curves.push_back(CurveId::from_c(theRaw.u_curves[anIdx]));
      }
    }
    if (theRaw.v_curves != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.v_curve_count);
      aOut.v_curves.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.v_curves.push_back(CurveId::from_c(theRaw.v_curves[anIdx]));
      }
    }
    aOut.tolerance = theRaw.tolerance;
    aOut.parallel = ((theRaw.parallel) != 0);
    return aOut;
  }
};

/// @brief Point and first partial derivatives returned by surface D1 evaluation.
struct SurfaceD1Result
{
  /// @brief Point on the surface.
  Point3 point{};
  /// @brief First partial derivative with respect to U.
  Vector3 du{};
  /// @brief First partial derivative with respect to V.
  Vector3 dv{};

  ::cgl_surface_d1_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_d1_result_t aRaw{};
    (void)theArena;
    aRaw.point = (point).to_c(theArena);
    aRaw.du = (du).to_c(theArena);
    aRaw.dv = (dv).to_c(theArena);
    return aRaw;
  }

  static SurfaceD1Result from_c(const ::cgl_surface_d1_result_t& theRaw)
  {
    SurfaceD1Result aOut;
    aOut.point = Point3::from_c(theRaw.point);
    aOut.du = Vector3::from_c(theRaw.du);
    aOut.dv = Vector3::from_c(theRaw.dv);
    return aOut;
  }
};

/// @brief Point and partial derivatives through order two from surface D2 evaluation.
struct SurfaceD2Result
{
  /// @brief Point on the surface.
  Point3 point{};
  /// @brief First partial derivative with respect to U.
  Vector3 du{};
  /// @brief First partial derivative with respect to V.
  Vector3 dv{};
  /// @brief Second partial derivative with respect to U twice.
  Vector3 duu{};
  /// @brief Second partial derivative with respect to V twice.
  Vector3 dvv{};
  /// @brief Mixed second partial derivative.
  Vector3 duv{};

  ::cgl_surface_d2_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_d2_result_t aRaw{};
    (void)theArena;
    aRaw.point = (point).to_c(theArena);
    aRaw.du = (du).to_c(theArena);
    aRaw.dv = (dv).to_c(theArena);
    aRaw.duu = (duu).to_c(theArena);
    aRaw.dvv = (dvv).to_c(theArena);
    aRaw.duv = (duv).to_c(theArena);
    return aRaw;
  }

  static SurfaceD2Result from_c(const ::cgl_surface_d2_result_t& theRaw)
  {
    SurfaceD2Result aOut;
    aOut.point = Point3::from_c(theRaw.point);
    aOut.du = Vector3::from_c(theRaw.du);
    aOut.dv = Vector3::from_c(theRaw.dv);
    aOut.duu = Vector3::from_c(theRaw.duu);
    aOut.dvv = Vector3::from_c(theRaw.dvv);
    aOut.duv = Vector3::from_c(theRaw.duv);
    return aOut;
  }
};

/// @brief Versioned create-info for a surface of linear extrusion.
struct SurfaceExtrusionCreateInfo
{
  /// @brief Must be valid.
  CurveId basis{};
  /// @brief Extrusion direction (must be non-zero).
  Vector3 direction{};

  explicit SurfaceExtrusionCreateInfo(detail::UninitTag) noexcept {}

  SurfaceExtrusionCreateInfo()
  {
    ::cgl_surface_extrusion_create_info_t aRaw{};
    ::cgl_surface_extrusion_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_extrusion_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_extrusion_create_info_t aRaw{};
    ::cgl_surface_extrusion_create_info_init(&aRaw);
    (void)theArena;
    aRaw.basis = (basis).raw();
    aRaw.direction = (direction).to_c(theArena);
    return aRaw;
  }

  static SurfaceExtrusionCreateInfo from_c(const ::cgl_surface_extrusion_create_info_t& theRaw)
  {
    SurfaceExtrusionCreateInfo aOut(detail::UninitTag{});
    aOut.basis = CurveId::from_c(theRaw.basis);
    aOut.direction = Vector3::from_c(theRaw.direction);
    return aOut;
  }
};

/// @brief Versioned create-info struct for Gordon surface construction.
struct SurfaceGordonCreateInfo
{
  std::vector<CurveId> profiles{};
  std::vector<CurveId> guides{};
  /// @brief Intersection/network tolerance; > 0.
  double tolerance{};
  /// @brief Allows parallel computation.
  bool parallel{};

  explicit SurfaceGordonCreateInfo(detail::UninitTag) noexcept {}

  SurfaceGordonCreateInfo()
  {
    ::cgl_surface_gordon_create_info_t aRaw{};
    ::cgl_surface_gordon_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_gordon_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_gordon_create_info_t aRaw{};
    ::cgl_surface_gordon_create_info_init(&aRaw);
    (void)theArena;
    if (!profiles.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_curve_id_t>(profiles.size());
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
    if (!guides.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_curve_id_t>(guides.size());
      for (const auto& anItem : guides)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.guides = aBuf.data();
    }
    else
    {
      aRaw.guides = nullptr;
    }
    aRaw.tolerance = tolerance;
    aRaw.parallel = ((parallel) ? 1 : 0);
    aRaw.profile_count = profiles.size();
    aRaw.guide_count = guides.size();
    return aRaw;
  }

  static SurfaceGordonCreateInfo from_c(const ::cgl_surface_gordon_create_info_t& theRaw)
  {
    SurfaceGordonCreateInfo aOut(detail::UninitTag{});
    if (theRaw.profiles != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.profile_count);
      aOut.profiles.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.profiles.push_back(CurveId::from_c(theRaw.profiles[anIdx]));
      }
    }
    if (theRaw.guides != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.guide_count);
      aOut.guides.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.guides.push_back(CurveId::from_c(theRaw.guides[anIdx]));
      }
    }
    aOut.tolerance = theRaw.tolerance;
    aOut.parallel = ((theRaw.parallel) != 0);
    return aOut;
  }
};

/// @brief Versioned create-info struct for surface interpolation.
struct SurfaceInterpolatedInfo
{
  std::vector<Point3> points{};
  /// @brief Number of point rows in U.
  size_t u_point_count{};
  /// @brief Number of point columns in V.
  size_t v_point_count{};
  /// @brief Makes the result periodic in U.
  bool is_u_periodic{};

  explicit SurfaceInterpolatedInfo(detail::UninitTag) noexcept {}

  SurfaceInterpolatedInfo()
  {
    ::cgl_surface_interpolated_info_t aRaw{};
    ::cgl_surface_interpolated_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_interpolated_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_interpolated_info_t aRaw{};
    ::cgl_surface_interpolated_info_init(&aRaw);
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
    aRaw.u_point_count = u_point_count;
    aRaw.v_point_count = v_point_count;
    aRaw.is_u_periodic = ((is_u_periodic) ? 1 : 0);
    return aRaw;
  }

  static SurfaceInterpolatedInfo from_c(const ::cgl_surface_interpolated_info_t& theRaw)
  {
    SurfaceInterpolatedInfo aOut(detail::UninitTag{});
    if (theRaw.points != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.u_point_count) * static_cast<size_t>(theRaw.v_point_count);
      aOut.points.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.points.push_back(Point3::from_c(theRaw.points[anIdx]));
      }
    }
    aOut.u_point_count = theRaw.u_point_count;
    aOut.v_point_count = theRaw.v_point_count;
    aOut.is_u_periodic = ((theRaw.is_u_periodic) != 0);
    return aOut;
  }
};

/// @brief Versioned create-info for an offset surface.
struct SurfaceOffsetCreateInfo
{
  /// @brief Surface ID. Must be valid.
  SurfaceId basis{};
  /// @brief Signed offset distance along the surface normal.
  double offset{};

  explicit SurfaceOffsetCreateInfo(detail::UninitTag) noexcept {}

  SurfaceOffsetCreateInfo()
  {
    ::cgl_surface_offset_create_info_t aRaw{};
    ::cgl_surface_offset_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_offset_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_offset_create_info_t aRaw{};
    ::cgl_surface_offset_create_info_init(&aRaw);
    (void)theArena;
    aRaw.basis = (basis).raw();
    aRaw.offset = offset;
    return aRaw;
  }

  static SurfaceOffsetCreateInfo from_c(const ::cgl_surface_offset_create_info_t& theRaw)
  {
    SurfaceOffsetCreateInfo aOut(detail::UninitTag{});
    aOut.basis = SurfaceId::from_c(theRaw.basis);
    aOut.offset = theRaw.offset;
    return aOut;
  }
};

/// @brief Versioned input for cgl_surface_create_pipe.
struct SurfacePipeCreateInfo
{
  /// @brief Path curve ID; finite.
  CurveId path{};
  /// @brief Section curve ID, or CGL_CURVE_ID_INVALID for a circle.
  CurveId section{};
  /// @brief Circle radius when no section is given; finite and > 0. Default 1.
  double radius{};
  /// @brief Approximation tolerance for general pipes; finite and > 0. Default 1e-6.
  double tolerance{};
  /// @brief Required cgl_continuity_t of an approximated surface; C0 through CN. Default CGL_CONTINUITY_C1.
  Continuity continuity{};
  /// @brief Maximum approximation degree; 1 through 25. Default 11.
  int32_t max_degree{};
  /// @brief Maximum approximation spans; >= 1. Default 30.
  int32_t max_segments{};
  /// @brief Forbids rational results. Default false.
  bool polynomial{};

  explicit SurfacePipeCreateInfo(detail::UninitTag) noexcept {}

  SurfacePipeCreateInfo()
  {
    ::cgl_surface_pipe_create_info_t aRaw{};
    ::cgl_surface_pipe_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_pipe_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_pipe_create_info_t aRaw{};
    ::cgl_surface_pipe_create_info_init(&aRaw);
    (void)theArena;
    aRaw.path = (path).raw();
    aRaw.section = (section).raw();
    aRaw.radius = radius;
    aRaw.tolerance = tolerance;
    aRaw.continuity = static_cast<::cgl_continuity_t>(continuity);
    aRaw.max_degree = max_degree;
    aRaw.max_segments = max_segments;
    aRaw.polynomial = ((polynomial) ? 1 : 0);
    return aRaw;
  }

  static SurfacePipeCreateInfo from_c(const ::cgl_surface_pipe_create_info_t& theRaw)
  {
    SurfacePipeCreateInfo aOut(detail::UninitTag{});
    aOut.path = CurveId::from_c(theRaw.path);
    aOut.section = CurveId::from_c(theRaw.section);
    aOut.radius = theRaw.radius;
    aOut.tolerance = theRaw.tolerance;
    aOut.continuity = static_cast<Continuity>(theRaw.continuity);
    aOut.max_degree = theRaw.max_degree;
    aOut.max_segments = theRaw.max_segments;
    aOut.polynomial = ((theRaw.polynomial) != 0);
    return aOut;
  }
};

/// @brief Result of cgl_surface_create_pipe.
struct SurfacePipeResult
{
  /// @brief New surface ID.
  SurfaceId surface{};
  /// @brief Approximation error in model units; 0 for exact results.
  double error{};

  explicit SurfacePipeResult(detail::UninitTag) noexcept {}

  SurfacePipeResult()
  {
    ::cgl_surface_pipe_result_t aRaw{};
    ::cgl_surface_pipe_result_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_pipe_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_pipe_result_t aRaw{};
    ::cgl_surface_pipe_result_init(&aRaw);
    (void)theArena;
    aRaw.surface = (surface).raw();
    aRaw.error = error;
    return aRaw;
  }

  static SurfacePipeResult from_c(const ::cgl_surface_pipe_result_t& theRaw)
  {
    SurfacePipeResult aOut(detail::UninitTag{});
    aOut.surface = SurfaceId::from_c(theRaw.surface);
    aOut.error = theRaw.error;
    return aOut;
  }
};

/// @brief Curve constraint on a supporting surface.
struct SurfacePlateCurveConstraint
{
  /// @brief Supporting surface in the graph.
  SurfaceId surface{};
  /// @brief Bounded parametric curve in the graph.
  Curve2dId curve{};
  /// @brief Contact order: 0 position (G0), 1 tangent (G1), 2 curvature (G2). Not a cgl_continuity_t value.
  int32_t continuity{};

  ::cgl_surface_plate_curve_constraint_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_plate_curve_constraint_t aRaw{};
    (void)theArena;
    aRaw.surface = (surface).raw();
    aRaw.curve = (curve).raw();
    aRaw.continuity = continuity;
    return aRaw;
  }

  static SurfacePlateCurveConstraint from_c(const ::cgl_surface_plate_curve_constraint_t& theRaw)
  {
    SurfacePlateCurveConstraint aOut;
    aOut.surface = SurfaceId::from_c(theRaw.surface);
    aOut.curve = Curve2dId::from_c(theRaw.curve);
    aOut.continuity = theRaw.continuity;
    return aOut;
  }
};

/// @brief Point constraint on a supporting surface.
struct SurfacePlatePointConstraint
{
  /// @brief Supporting surface in the graph.
  SurfaceId surface{};
  /// @brief Finite U parameter on the support.
  double u{};
  /// @brief Finite V parameter on the support.
  double v{};
  /// @brief Contact order: 0 position (G0), 1 tangent (G1), 2 curvature (G2). Not a cgl_continuity_t value.
  int32_t continuity{};

  ::cgl_surface_plate_point_constraint_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_plate_point_constraint_t aRaw{};
    (void)theArena;
    aRaw.surface = (surface).raw();
    aRaw.u = u;
    aRaw.v = v;
    aRaw.continuity = continuity;
    return aRaw;
  }

  static SurfacePlatePointConstraint from_c(const ::cgl_surface_plate_point_constraint_t& theRaw)
  {
    SurfacePlatePointConstraint aOut;
    aOut.surface = SurfaceId::from_c(theRaw.surface);
    aOut.u = theRaw.u;
    aOut.v = theRaw.v;
    aOut.continuity = theRaw.continuity;
    return aOut;
  }
};

/// @brief Versioned options for plate surface construction.
struct SurfacePlateOptions
{
  std::vector<Point3> points{};
  std::vector<CurveId> curves{};
  std::vector<SurfacePlatePointConstraint> support_points{};
  std::vector<SurfacePlateCurveConstraint> support_curves{};
  /// @brief Normal-angle tolerance in radians; finite, > 0. Default 0.01.
  double angular_tolerance{};
  /// @brief Curvature tolerance; finite, > 0. Default 0.1.
  double curvature_tolerance{};
  /// @brief Initial surface, or INVALID for automatic (default).
  SurfaceId initial_surface{};
  /// @brief Plate resolution degree; >= 3. Default 3.
  int32_t plate_degree{};
  /// @brief Initial curve sampling count; >= 3. Default 10.
  int32_t points_per_curve{};
  /// @brief Maximum refinement iterations; >= 1. Default 3.
  int32_t iterations{};
  /// @brief Parameter-space tolerance; finite, > 0. Default 1e-5.
  double tolerance_2d{};
  /// @brief Constraint distance tolerance; finite, > 0. Default 1e-4.
  double tolerance{};
  /// @brief Approximation tolerance; finite, > 0. Default 1e-4.
  double approximation_tolerance{};
  /// @brief Maximum approximation patches; >= 1. Default 9.
  int32_t max_segments{};
  /// @brief Maximum approximation degree; 3 through 25. Default 8.
  int32_t max_degree{};
  /// @brief Reject unmet reported error tolerances. Default false.
  bool require_reported_tolerances{};

  explicit SurfacePlateOptions(detail::UninitTag) noexcept {}

  SurfacePlateOptions()
  {
    ::cgl_surface_plate_options_t aRaw{};
    ::cgl_surface_plate_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_plate_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_plate_options_t aRaw{};
    ::cgl_surface_plate_options_init(&aRaw);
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
    if (!curves.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_curve_id_t>(curves.size());
      for (const auto& anItem : curves)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.curves = aBuf.data();
    }
    else
    {
      aRaw.curves = nullptr;
    }
    if (!support_points.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_surface_plate_point_constraint_t>(support_points.size());
      for (const auto& anItem : support_points)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.support_points = aBuf.data();
    }
    else
    {
      aRaw.support_points = nullptr;
    }
    if (!support_curves.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_surface_plate_curve_constraint_t>(support_curves.size());
      for (const auto& anItem : support_curves)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.support_curves = aBuf.data();
    }
    else
    {
      aRaw.support_curves = nullptr;
    }
    aRaw.angular_tolerance = angular_tolerance;
    aRaw.curvature_tolerance = curvature_tolerance;
    aRaw.initial_surface = (initial_surface).raw();
    aRaw.plate_degree = plate_degree;
    aRaw.points_per_curve = points_per_curve;
    aRaw.iterations = iterations;
    aRaw.tolerance_2d = tolerance_2d;
    aRaw.tolerance = tolerance;
    aRaw.approximation_tolerance = approximation_tolerance;
    aRaw.max_segments = max_segments;
    aRaw.max_degree = max_degree;
    aRaw.require_reported_tolerances = ((require_reported_tolerances) ? 1 : 0);
    aRaw.point_count = points.size();
    aRaw.curve_count = curves.size();
    aRaw.support_point_count = support_points.size();
    aRaw.support_curve_count = support_curves.size();
    return aRaw;
  }

  static SurfacePlateOptions from_c(const ::cgl_surface_plate_options_t& theRaw)
  {
    SurfacePlateOptions aOut(detail::UninitTag{});
    if (theRaw.points != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.point_count);
      aOut.points.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.points.push_back(Point3::from_c(theRaw.points[anIdx]));
      }
    }
    if (theRaw.curves != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.curve_count);
      aOut.curves.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.curves.push_back(CurveId::from_c(theRaw.curves[anIdx]));
      }
    }
    if (theRaw.support_points != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.support_point_count);
      aOut.support_points.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.support_points.push_back(SurfacePlatePointConstraint::from_c(theRaw.support_points[anIdx]));
      }
    }
    if (theRaw.support_curves != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.support_curve_count);
      aOut.support_curves.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.support_curves.push_back(SurfacePlateCurveConstraint::from_c(theRaw.support_curves[anIdx]));
      }
    }
    aOut.angular_tolerance = theRaw.angular_tolerance;
    aOut.curvature_tolerance = theRaw.curvature_tolerance;
    aOut.initial_surface = SurfaceId::from_c(theRaw.initial_surface);
    aOut.plate_degree = theRaw.plate_degree;
    aOut.points_per_curve = theRaw.points_per_curve;
    aOut.iterations = theRaw.iterations;
    aOut.tolerance_2d = theRaw.tolerance_2d;
    aOut.tolerance = theRaw.tolerance;
    aOut.approximation_tolerance = theRaw.approximation_tolerance;
    aOut.max_segments = theRaw.max_segments;
    aOut.max_degree = theRaw.max_degree;
    aOut.require_reported_tolerances = ((theRaw.require_reported_tolerances) != 0);
    return aOut;
  }
};

/// @brief Result of plate surface construction.
struct SurfacePlateResult
{
  /// @brief New graph-owned B-spline surface.
  SurfaceId surface{};
  /// @brief Sampled G0 curve error on the plate, in model units.
  double curve_constraint_error{};
  /// @brief Sampled G1 curve error on the plate, in radians.
  double curve_angle_error{};
  /// @brief Sampled G2 curve error on the plate.
  double curve_curvature_error{};
  /// @brief Plate-to-B-spline approximation error, in model units.
  double approximation_error{};
  /// @brief Approximation criterion error at constraint samples.
  double criterion_error{};

  explicit SurfacePlateResult(detail::UninitTag) noexcept {}

  SurfacePlateResult()
  {
    ::cgl_surface_plate_result_t aRaw{};
    ::cgl_surface_plate_result_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_plate_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_plate_result_t aRaw{};
    ::cgl_surface_plate_result_init(&aRaw);
    (void)theArena;
    aRaw.surface = (surface).raw();
    aRaw.curve_constraint_error = curve_constraint_error;
    aRaw.curve_angle_error = curve_angle_error;
    aRaw.curve_curvature_error = curve_curvature_error;
    aRaw.approximation_error = approximation_error;
    aRaw.criterion_error = criterion_error;
    return aRaw;
  }

  static SurfacePlateResult from_c(const ::cgl_surface_plate_result_t& theRaw)
  {
    SurfacePlateResult aOut(detail::UninitTag{});
    aOut.surface = SurfaceId::from_c(theRaw.surface);
    aOut.curve_constraint_error = theRaw.curve_constraint_error;
    aOut.curve_angle_error = theRaw.curve_angle_error;
    aOut.curve_curvature_error = theRaw.curve_curvature_error;
    aOut.approximation_error = theRaw.approximation_error;
    aOut.criterion_error = theRaw.criterion_error;
    return aOut;
  }
};

/// @brief Versioned create-info struct for point-grid surface construction.
struct SurfacePointGridCreateInfo
{
  std::vector<Point3> points{};
  /// @brief Number of point rows in U; must be >= 2.
  size_t u_point_count{};
  /// @brief Number of point columns in V; must be >= 2.
  size_t v_point_count{};
  /// @brief Fitting mode.
  SurfacePointGridMode mode{};
  /// @brief Approximation minimum degree (>= 1).
  int32_t degree_min{};
  /// @brief Approximation maximum degree.
  int32_t degree_max{};
  /// @brief Used by interpolation mode.
  bool is_u_periodic{};
  /// @brief Approximation tolerance in 3D.
  double tolerance{};

  explicit SurfacePointGridCreateInfo(detail::UninitTag) noexcept {}

  SurfacePointGridCreateInfo()
  {
    ::cgl_surface_point_grid_create_info_t aRaw{};
    ::cgl_surface_point_grid_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_point_grid_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_point_grid_create_info_t aRaw{};
    ::cgl_surface_point_grid_create_info_init(&aRaw);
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
    aRaw.u_point_count = u_point_count;
    aRaw.v_point_count = v_point_count;
    aRaw.mode = static_cast<::cgl_surface_point_grid_mode_t>(mode);
    aRaw.degree_min = degree_min;
    aRaw.degree_max = degree_max;
    aRaw.is_u_periodic = ((is_u_periodic) ? 1 : 0);
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static SurfacePointGridCreateInfo from_c(const ::cgl_surface_point_grid_create_info_t& theRaw)
  {
    SurfacePointGridCreateInfo aOut(detail::UninitTag{});
    if (theRaw.points != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.u_point_count) * static_cast<size_t>(theRaw.v_point_count);
      aOut.points.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.points.push_back(Point3::from_c(theRaw.points[anIdx]));
      }
    }
    aOut.u_point_count = theRaw.u_point_count;
    aOut.v_point_count = theRaw.v_point_count;
    aOut.mode = static_cast<SurfacePointGridMode>(theRaw.mode);
    aOut.degree_min = theRaw.degree_min;
    aOut.degree_max = theRaw.degree_max;
    aOut.is_u_periodic = ((theRaw.is_u_periodic) != 0);
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Versioned create-info for a rectangular-trimmed surface.
struct SurfaceRectangularTrimmedCreateInfo
{
  /// @brief Surface ID. Must be valid.
  SurfaceId basis{};
  /// @brief First U bound in the basis surface.
  double u_first{};
  /// @brief Last U bound.
  double u_last{};
  /// @brief First V bound.
  double v_first{};
  /// @brief Last V bound.
  double v_last{};
  /// @brief 1 = same direction; -1 = reversed.
  int32_t u_sense{};
  /// @brief 1 = same direction; -1 = reversed.
  int32_t v_sense{};

  explicit SurfaceRectangularTrimmedCreateInfo(detail::UninitTag) noexcept {}

  SurfaceRectangularTrimmedCreateInfo()
  {
    ::cgl_surface_rectangular_trimmed_create_info_t aRaw{};
    ::cgl_surface_rectangular_trimmed_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_rectangular_trimmed_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_rectangular_trimmed_create_info_t aRaw{};
    ::cgl_surface_rectangular_trimmed_create_info_init(&aRaw);
    (void)theArena;
    aRaw.basis = (basis).raw();
    aRaw.u_first = u_first;
    aRaw.u_last = u_last;
    aRaw.v_first = v_first;
    aRaw.v_last = v_last;
    aRaw.u_sense = u_sense;
    aRaw.v_sense = v_sense;
    return aRaw;
  }

  static SurfaceRectangularTrimmedCreateInfo from_c(const ::cgl_surface_rectangular_trimmed_create_info_t& theRaw)
  {
    SurfaceRectangularTrimmedCreateInfo aOut(detail::UninitTag{});
    aOut.basis = SurfaceId::from_c(theRaw.basis);
    aOut.u_first = theRaw.u_first;
    aOut.u_last = theRaw.u_last;
    aOut.v_first = theRaw.v_first;
    aOut.v_last = theRaw.v_last;
    aOut.u_sense = theRaw.u_sense;
    aOut.v_sense = theRaw.v_sense;
    return aOut;
  }
};

/// @brief Versioned create-info for a surface of revolution.
struct SurfaceRevolutionCreateInfo
{
  /// @brief Must be valid.
  CurveId basis{};
  /// @brief Rotation axis.
  Axis1Placement axis{};

  explicit SurfaceRevolutionCreateInfo(detail::UninitTag) noexcept {}

  SurfaceRevolutionCreateInfo()
  {
    ::cgl_surface_revolution_create_info_t aRaw{};
    ::cgl_surface_revolution_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_revolution_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_revolution_create_info_t aRaw{};
    ::cgl_surface_revolution_create_info_init(&aRaw);
    (void)theArena;
    aRaw.basis = (basis).raw();
    aRaw.axis = (axis).to_c(theArena);
    return aRaw;
  }

  static SurfaceRevolutionCreateInfo from_c(const ::cgl_surface_revolution_create_info_t& theRaw)
  {
    SurfaceRevolutionCreateInfo aOut(detail::UninitTag{});
    aOut.basis = CurveId::from_c(theRaw.basis);
    aOut.axis = Axis1Placement::from_c(theRaw.axis);
    return aOut;
  }
};

/// @brief Versioned input for cgl_surface_create_through_sections.
struct SurfaceSectionsCreateInfo
{
  std::vector<CurveId> curves{};
  /// @brief Knot comparison tolerance; finite and >= 0.
  double tolerance{};

  explicit SurfaceSectionsCreateInfo(detail::UninitTag) noexcept {}

  SurfaceSectionsCreateInfo()
  {
    ::cgl_surface_sections_create_info_t aRaw{};
    ::cgl_surface_sections_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_surface_sections_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_sections_create_info_t aRaw{};
    ::cgl_surface_sections_create_info_init(&aRaw);
    (void)theArena;
    if (!curves.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_curve_id_t>(curves.size());
      for (const auto& anItem : curves)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.curves = aBuf.data();
    }
    else
    {
      aRaw.curves = nullptr;
    }
    aRaw.tolerance = tolerance;
    aRaw.curve_count = curves.size();
    return aRaw;
  }

  static SurfaceSectionsCreateInfo from_c(const ::cgl_surface_sections_create_info_t& theRaw)
  {
    SurfaceSectionsCreateInfo aOut(detail::UninitTag{});
    if (theRaw.curves != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.curve_count);
      aOut.curves.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.curves.push_back(CurveId::from_c(theRaw.curves[anIdx]));
      }
    }
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Non-owning selector for a supplemental surface or a Face's supporting surface.
struct SurfaceSubject
{
  /// @brief Definition or Face selector kind.
  uint32_t kind{};
  /// @brief Graph-local definition or Face index; UINT32_MAX is invalid.
  uint32_t index{};

  ::cgl_surface_subject_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_subject_t aRaw{};
    (void)theArena;
    aRaw.kind = kind;
    aRaw.index = index;
    return aRaw;
  }

  static SurfaceSubject from_c(const ::cgl_surface_subject_t& theRaw)
  {
    SurfaceSubject aOut;
    aOut.kind = theRaw.kind;
    aOut.index = theRaw.index;
    return aOut;
  }
};

/// @brief One extremum between two surfaces.
struct SurfaceSurfaceExtremum
{
  /// @brief Point on the first surface.
  Point3 point_a{};
  /// @brief Point on the second surface.
  Point3 point_b{};
  /// @brief U parameter of point_a.
  double u_a{};
  /// @brief V parameter of point_a.
  double v_a{};
  /// @brief U parameter of point_b.
  double u_b{};
  /// @brief V parameter of point_b.
  double v_b{};
  /// @brief Distance between the two points; >= 0.
  double distance{};

  ::cgl_surface_surface_extremum_t to_c(detail::Arena& theArena) const
  {
    ::cgl_surface_surface_extremum_t aRaw{};
    (void)theArena;
    aRaw.point_a = (point_a).to_c(theArena);
    aRaw.point_b = (point_b).to_c(theArena);
    aRaw.u_a = u_a;
    aRaw.v_a = v_a;
    aRaw.u_b = u_b;
    aRaw.v_b = v_b;
    aRaw.distance = distance;
    return aRaw;
  }

  static SurfaceSurfaceExtremum from_c(const ::cgl_surface_surface_extremum_t& theRaw)
  {
    SurfaceSurfaceExtremum aOut;
    aOut.point_a = Point3::from_c(theRaw.point_a);
    aOut.point_b = Point3::from_c(theRaw.point_b);
    aOut.u_a = theRaw.u_a;
    aOut.v_a = theRaw.v_a;
    aOut.u_b = theRaw.u_b;
    aOut.v_b = theRaw.v_b;
    aOut.distance = theRaw.distance;
    return aOut;
  }
};

/// @brief 2-by-3 similarity transform, row-major, double precision.
struct Transform2
{
  /// @brief Row-major 2-by-3 coefficients.
  std::array<double, 6> m = {1.0, 0.0, 0.0, 0.0, 1.0, 0.0};

  ::cgl_transform2_t to_c(detail::Arena& theArena) const
  {
    ::cgl_transform2_t aRaw{};
    (void)theArena;
    for (size_t anIdx = 0; anIdx < 6u; ++anIdx)
    {
      aRaw.m[anIdx] = m[anIdx];
    }
    return aRaw;
  }

  static Transform2 from_c(const ::cgl_transform2_t& theRaw)
  {
    Transform2 aOut;
    for (size_t anIdx = 0; anIdx < 6u; ++anIdx)
    {
      aOut.m[anIdx] = theRaw.m[anIdx];
    }
    return aOut;
  }
};

/// @brief 3-by-4 similarity transform, row-major, double precision.
struct Transform3
{
  /// @brief Row-major 3x4 coefficients.
  std::array<double, 12> m = {1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0};

  ::cgl_transform3_t to_c(detail::Arena& theArena) const
  {
    ::cgl_transform3_t aRaw{};
    (void)theArena;
    for (size_t anIdx = 0; anIdx < 12u; ++anIdx)
    {
      aRaw.m[anIdx] = m[anIdx];
    }
    return aRaw;
  }

  static Transform3 from_c(const ::cgl_transform3_t& theRaw)
  {
    Transform3 aOut;
    for (size_t anIdx = 0; anIdx < 12u; ++anIdx)
    {
      aOut.m[anIdx] = theRaw.m[anIdx];
    }
    return aOut;
  }
};

/// @brief Result of cgl_curve_as_offset.
struct CurveAsOffsetResult
{
  /// @brief Signed offset distance.
  double offset{};
  /// @brief Reference direction (unit length).
  Vector3 offset_dir{};
};

/// @brief Result of cgl_curve_as_trimmed.
struct CurveAsTrimmedResult
{
  /// @brief First parameter.
  double u_first{};
  /// @brief Last parameter.
  double u_last{};
};

/// @brief Result of cgl_curve_bezier_data.
struct CurveBezierDataResult
{
  std::vector<Point3> poles{};
  std::vector<double> weights{};
};

/// @brief Result of cgl_curve_bspline_data.
struct CurveBsplineDataResult
{
  std::vector<Point3> poles{};
  std::vector<double> weights{};
  std::vector<double> knots{};
  std::vector<int32_t> multiplicities{};
};

/// @brief Result of cgl_curve_eval_d0_many.
struct CurveEvalD0ManyResult
{
  std::vector<Point3> points{};
  std::vector<Status> statuses{};
};

/// @brief Result of cgl_curve_parameter_range.
struct CurveParameterRangeResult
{
  /// @brief First (start) parameter.
  double u_min{};
  /// @brief Last (end) parameter.
  double u_max{};
};

/// @brief Result of cgl_curve_project_point.
struct CurveProjectPointResult
{
  double param{};
  double distance{};
};

/// @brief Result of cgl_curve2d_as_trimmed.
struct Curve2dAsTrimmedResult
{
  /// @brief First parameter.
  double u_first{};
  /// @brief Last parameter.
  double u_last{};
};

/// @brief Result of cgl_curve2d_bezier_data.
struct Curve2dBezierDataResult
{
  std::vector<Point2> poles{};
  std::vector<double> weights{};
};

/// @brief Result of cgl_curve2d_bspline_data.
struct Curve2dBsplineDataResult
{
  std::vector<Point2> poles{};
  std::vector<double> weights{};
  std::vector<double> knots{};
  std::vector<int32_t> multiplicities{};
};

/// @brief Result of cgl_curve2d_parameter_range.
struct Curve2dParameterRangeResult
{
  /// @brief Start parameter.
  double u_min{};
  /// @brief End parameter.
  double u_max{};
};

/// @brief Result of cgl_curve2d_project_point.
struct Curve2dProjectPointResult
{
  double param{};
  double distance{};
};

/// @brief Result of cgl_sketch_solver_bindings.
struct SketchSolverBindingsResult
{
  std::vector<SketchCurveParameter> curve_parameters{};
  std::vector<SketchCurveSpan> curve_spans{};
};

/// @brief Result of cgl_sketch_solver_candidate.
struct SketchSolverCandidateResult
{
  std::vector<SketchEntity> entities{};
  std::vector<double> parameters{};
  std::vector<uint8_t> fixed{};
  std::vector<double> knots{};
  std::vector<int32_t> multiplicities{};
};

/// @brief Result of cgl_surface_as_rectangular_trimmed.
struct SurfaceAsRectangularTrimmedResult
{
  /// @brief First U trim bound.
  double u_first{};
  /// @brief Last U trim bound.
  double u_last{};
  /// @brief First V trim bound.
  double v_first{};
  /// @brief Last V trim bound.
  double v_last{};
};

/// @brief Result of cgl_surface_bezier_data.
struct SurfaceBezierDataResult
{
  std::vector<Point3> poles{};
  std::vector<double> weights{};
};

/// @brief Result of cgl_surface_bspline_data.
struct SurfaceBsplineDataResult
{
  std::vector<Point3> poles{};
  std::vector<double> weights{};
  std::vector<double> u_knots{};
  std::vector<double> v_knots{};
  std::vector<int32_t> u_multiplicities{};
  std::vector<int32_t> v_multiplicities{};
};

/// @brief Result of cgl_surface_parameter_range.
struct SurfaceParameterRangeResult
{
  /// @brief Start U parameter.
  double u_min{};
  /// @brief End U parameter.
  double u_max{};
  /// @brief Start V parameter.
  double v_min{};
  /// @brief End V parameter.
  double v_max{};
};

/// @brief Result of cgl_surface_project_point.
struct SurfaceProjectPointResult
{
  double u{};
  double v{};
  double distance{};
};

class Graph;
class SketchSolver;

class GraphBoolConstView;
class GraphBoolView;
class GraphGeomConstView;
class GraphGeomView;
class GraphHealConstView;
class GraphHealView;
class GraphIoBrepConstView;
class GraphIoBrepView;
class GraphIoGltfConstView;
class GraphIoGltfView;
class GraphIoIgesConstView;
class GraphIoIgesView;
class GraphIoObjConstView;
class GraphIoObjView;
class GraphIoPlyConstView;
class GraphIoPlyView;
class GraphIoStepConstView;
class GraphIoStepView;
class GraphIoStlConstView;
class GraphIoStlView;
class GraphIoVrmlConstView;
class GraphIoVrmlView;
class GraphMeshConstView;
class GraphMeshView;
class GraphPrimConstView;
class GraphPrimView;
class GraphTextConstView;
class GraphTextView;
class GraphTopoConstView;
class GraphTopoView;
class GraphVizConstView;
class GraphVizView;

/// @brief Graph owner created by cgl_graph_create and released by cgl_graph_free.
class Graph
{
public:
  Graph() noexcept = default;
  ~Graph() noexcept = default;
  Graph(const Graph&) = delete;
  Graph& operator=(const Graph&) = delete;
  Graph(Graph&&) noexcept = default;
  Graph& operator=(Graph&&) noexcept = default;

  /// @brief Creates an empty graph.
  /// The returned graph owns all topology, standalone geometry, metadata, mesh state, and derived caches subsequently added to it.
  /// @see ::cgl_graph_create
  static inline Graph create();

  static Graph adopt(::cgl_graph_t* const theRaw) noexcept
  {
    return Graph(theRaw);
  }
  void close() noexcept { myHandle.reset(); }
  bool is_open() const noexcept { return myHandle.is_open(); }
  explicit operator bool() const noexcept { return is_open(); }
  ::cgl_graph_t* raw() noexcept { return myHandle.get(); }
  const ::cgl_graph_t* raw() const noexcept { return myHandle.get(); }
  ::cgl_graph_t* release() noexcept { return myHandle.release(); }

  std::shared_ptr<detail::ParentSlot> detail_parent_slot() const { return myHandle.ensure_parent_slot(); }
  void detail_mark_mutated() const noexcept { myHandle.mark_mutated(); }

  inline GraphBoolView bool_() noexcept;
  inline GraphBoolConstView bool_() const noexcept;
  inline GraphGeomView geom() noexcept;
  inline GraphGeomConstView geom() const noexcept;
  inline GraphHealView heal() noexcept;
  inline GraphHealConstView heal() const noexcept;
  inline GraphIoBrepView io_brep() noexcept;
  inline GraphIoBrepConstView io_brep() const noexcept;
  inline GraphIoGltfView io_gltf() noexcept;
  inline GraphIoGltfConstView io_gltf() const noexcept;
  inline GraphIoIgesView io_iges() noexcept;
  inline GraphIoIgesConstView io_iges() const noexcept;
  inline GraphIoObjView io_obj() noexcept;
  inline GraphIoObjConstView io_obj() const noexcept;
  inline GraphIoPlyView io_ply() noexcept;
  inline GraphIoPlyConstView io_ply() const noexcept;
  inline GraphIoStepView io_step() noexcept;
  inline GraphIoStepConstView io_step() const noexcept;
  inline GraphIoStlView io_stl() noexcept;
  inline GraphIoStlConstView io_stl() const noexcept;
  inline GraphIoVrmlView io_vrml() noexcept;
  inline GraphIoVrmlConstView io_vrml() const noexcept;
  inline GraphMeshView mesh() noexcept;
  inline GraphMeshConstView mesh() const noexcept;
  inline GraphPrimView prim() noexcept;
  inline GraphPrimConstView prim() const noexcept;
  inline GraphTextView text() noexcept;
  inline GraphTextConstView text() const noexcept;
  inline GraphTopoView topo() noexcept;
  inline GraphTopoConstView topo() const noexcept;
  inline GraphVizView viz() noexcept;
  inline GraphVizConstView viz() const noexcept;

private:
  explicit Graph(::cgl_graph_t* const theRaw) noexcept
      : myHandle(theRaw)
  {
  }

  detail::Handle<::cgl_graph_t, &::cgl_graph_free, true> myHandle;
};

/// @brief Owns copied sketch geometry and constraint state. Independent of the inputs it was created from; release it with cgl_sketch_solver_free.
class SketchSolver
{
public:
  SketchSolver() noexcept = default;
  ~SketchSolver() noexcept = default;
  SketchSolver(const SketchSolver&) = delete;
  SketchSolver& operator=(const SketchSolver&) = delete;
  SketchSolver(SketchSolver&&) noexcept = default;
  SketchSolver& operator=(SketchSolver&&) noexcept = default;

  /// @brief Create an isolated session by copying parameter blocks, locks and constraints.
  /// @see ::cgl_sketch_solver_create
  static inline SketchSolver create(const std::vector<SketchEntity>& entities, const std::vector<double>& parameters, const std::vector<uint8_t>& fixed, const std::vector<double>& knots, const std::vector<int32_t>& multiplicities, const std::vector<SketchConstraint>& constraints, const std::vector<SketchCurveParameter>& curve_parameters, const std::vector<SketchCurveSpan>& curve_spans, const SketchSolverOptions& options = {});

  static SketchSolver adopt(::cgl_sketch_solver_t* const theRaw) noexcept
  {
    return SketchSolver(theRaw);
  }
  void close() noexcept { myHandle.reset(); }
  bool is_open() const noexcept { return myHandle.is_open(); }
  explicit operator bool() const noexcept { return is_open(); }
  ::cgl_sketch_solver_t* raw() noexcept { return myHandle.get(); }
  const ::cgl_sketch_solver_t* raw() const noexcept { return myHandle.get(); }
  ::cgl_sketch_solver_t* release() noexcept { return myHandle.release(); }

  /// @brief Advance a session by a bounded number of iterations; terminal states are unchanged.
  /// @see ::cgl_sketch_solver_advance
  inline SketchSolverReport advance(uint32_t iteration_budget);
  /// @brief Copy solved shared coordinates and unchanged span definitions together. All nonempty buffers are required for fill. Check the algorithm state before adopting values. Root geometry is returned separately by candidate(); no root is copied here.
  /// @see ::cgl_sketch_solver_bindings
  inline SketchSolverBindingsResult bindings() const;
  /// @brief Cancel between advance calls; pending becomes cancelled, terminal states are unchanged.
  /// @see ::cgl_sketch_solver_cancel
  inline void cancel();
  /// @brief Copy correlated candidate descriptors, controls, authored locks and basis; never publishes them. Fill requires all nonempty buffers. Descriptor offsets partition both scalar buffers. Locks describe the authored input; the implicit rational gauge is not a lock.
  /// @see ::cgl_sketch_solver_candidate
  inline SketchSolverCandidateResult candidate() const;
  /// @brief Copy the residual of each unsatisfied constraint.
  /// @see ::cgl_sketch_solver_residuals
  inline std::vector<SketchResidual> residuals() const;

private:
  explicit SketchSolver(::cgl_sketch_solver_t* const theRaw) noexcept
      : myHandle(theRaw)
  {
  }

  detail::Handle<::cgl_sketch_solver_t, &::cgl_sketch_solver_free, false> myHandle;
};

inline Graph Graph::create()
{
  ::cgl_graph_t* aOut_graph = nullptr;
  detail::check(::cgl_graph_create(&aOut_graph));
  auto aLift_graph = Graph::adopt(aOut_graph);
  return aLift_graph;
}

inline SketchSolver SketchSolver::create(const std::vector<SketchEntity>& entities, const std::vector<double>& parameters, const std::vector<uint8_t>& fixed, const std::vector<double>& knots, const std::vector<int32_t>& multiplicities, const std::vector<SketchConstraint>& constraints, const std::vector<SketchCurveParameter>& curve_parameters, const std::vector<SketchCurveSpan>& curve_spans, const SketchSolverOptions& options)
{
  detail::Arena aArena;
  auto& aArr_entities = aArena.make_vec<::cgl_sketch_entity_t>(entities.size());
  for (const auto& anItem : entities) { aArr_entities.push_back((anItem).to_c(aArena)); }
  auto& aArr_parameters = aArena.make_vec<double>(parameters.size());
  for (const auto& anItem : parameters) { aArr_parameters.push_back(anItem); }
  auto& aArr_fixed = aArena.make_vec<uint8_t>(fixed.size());
  for (const auto& anItem : fixed) { aArr_fixed.push_back(anItem); }
  auto& aArr_knots = aArena.make_vec<double>(knots.size());
  for (const auto& anItem : knots) { aArr_knots.push_back(anItem); }
  auto& aArr_multiplicities = aArena.make_vec<int32_t>(multiplicities.size());
  for (const auto& anItem : multiplicities) { aArr_multiplicities.push_back(anItem); }
  auto& aArr_constraints = aArena.make_vec<::cgl_sketch_constraint_t>(constraints.size());
  for (const auto& anItem : constraints) { aArr_constraints.push_back((anItem).to_c(aArena)); }
  auto& aArr_curve_parameters = aArena.make_vec<::cgl_sketch_curve_parameter_t>(curve_parameters.size());
  for (const auto& anItem : curve_parameters) { aArr_curve_parameters.push_back((anItem).to_c(aArena)); }
  auto& aArr_curve_spans = aArena.make_vec<::cgl_sketch_curve_span_t>(curve_spans.size());
  for (const auto& anItem : curve_spans) { aArr_curve_spans.push_back((anItem).to_c(aArena)); }
  const ::cgl_sketch_solver_options_t aIn_options = (options).to_c(aArena);
  ::cgl_sketch_solver_t* aOut_solver = nullptr;
  detail::check(::cgl_sketch_solver_create((aArr_entities.empty() ? nullptr : aArr_entities.data()), entities.size(), (aArr_parameters.empty() ? nullptr : aArr_parameters.data()), parameters.size(), (aArr_fixed.empty() ? nullptr : aArr_fixed.data()), fixed.size(), (aArr_knots.empty() ? nullptr : aArr_knots.data()), knots.size(), (aArr_multiplicities.empty() ? nullptr : aArr_multiplicities.data()), multiplicities.size(), (aArr_constraints.empty() ? nullptr : aArr_constraints.data()), constraints.size(), (aArr_curve_parameters.empty() ? nullptr : aArr_curve_parameters.data()), curve_parameters.size(), (aArr_curve_spans.empty() ? nullptr : aArr_curve_spans.data()), curve_spans.size(), &aIn_options, &aOut_solver));
  auto aLift_solver = SketchSolver::adopt(aOut_solver);
  return aLift_solver;
}

inline SketchSolverReport SketchSolver::advance(uint32_t iteration_budget)
{
  ::cgl_sketch_solver_report_t aOut_report{};
  ::cgl_sketch_solver_report_init(&aOut_report);
  detail::check(::cgl_sketch_solver_advance(detail::require_handle(myHandle.get(), "SketchSolver"), iteration_budget, &aOut_report));
  auto aLift_report = SketchSolverReport::from_c(aOut_report);
  return aLift_report;
}

inline SketchSolverBindingsResult SketchSolver::bindings() const
{
  size_t aGrpCount_0 = 0u;
  size_t aGrpCount_1 = 0u;
  detail::check(::cgl_sketch_solver_bindings(detail::require_handle(static_cast<const ::cgl_sketch_solver_t*>(myHandle.get()), "SketchSolver"), nullptr, 0u, &aGrpCount_0, nullptr, 0u, &aGrpCount_1));
  std::vector<::cgl_sketch_curve_parameter_t> aBuf_curve_parameters(aGrpCount_0);
  std::vector<::cgl_sketch_curve_span_t> aBuf_curve_spans(aGrpCount_1);
  if (aGrpCount_0 != 0u || aGrpCount_1 != 0u)
  {
    detail::check(::cgl_sketch_solver_bindings(detail::require_handle(static_cast<const ::cgl_sketch_solver_t*>(myHandle.get()), "SketchSolver"), (aBuf_curve_parameters.empty() ? nullptr : aBuf_curve_parameters.data()), aGrpCount_0, &aGrpCount_0, (aBuf_curve_spans.empty() ? nullptr : aBuf_curve_spans.data()), aGrpCount_1, &aGrpCount_1));
  }
  aBuf_curve_parameters.resize(aGrpCount_0);
  aBuf_curve_spans.resize(aGrpCount_1);
  std::vector<SketchCurveParameter> aLift_curve_parameters;
  aLift_curve_parameters.reserve(aBuf_curve_parameters.size());
  for (const auto& anItem : aBuf_curve_parameters) { aLift_curve_parameters.push_back(SketchCurveParameter::from_c(anItem)); }
  std::vector<SketchCurveSpan> aLift_curve_spans;
  aLift_curve_spans.reserve(aBuf_curve_spans.size());
  for (const auto& anItem : aBuf_curve_spans) { aLift_curve_spans.push_back(SketchCurveSpan::from_c(anItem)); }
  SketchSolverBindingsResult aResult;
  aResult.curve_parameters = std::move(aLift_curve_parameters);
  aResult.curve_spans = std::move(aLift_curve_spans);
  return aResult;
}

inline void SketchSolver::cancel()
{
  detail::check(::cgl_sketch_solver_cancel(detail::require_handle(myHandle.get(), "SketchSolver")));
}

inline SketchSolverCandidateResult SketchSolver::candidate() const
{
  size_t aGrpCount_0 = 0u;
  size_t aGrpCount_1 = 0u;
  size_t aGrpCount_2 = 0u;
  size_t aGrpCount_3 = 0u;
  size_t aGrpCount_4 = 0u;
  detail::check(::cgl_sketch_solver_candidate(detail::require_handle(static_cast<const ::cgl_sketch_solver_t*>(myHandle.get()), "SketchSolver"), nullptr, 0u, &aGrpCount_0, nullptr, 0u, &aGrpCount_1, nullptr, 0u, &aGrpCount_2, nullptr, 0u, &aGrpCount_3, nullptr, 0u, &aGrpCount_4));
  std::vector<::cgl_sketch_entity_t> aBuf_entities(aGrpCount_0);
  std::vector<double> aBuf_parameters(aGrpCount_1);
  std::vector<uint8_t> aBuf_fixed(aGrpCount_2);
  std::vector<double> aBuf_knots(aGrpCount_3);
  std::vector<int32_t> aBuf_multiplicities(aGrpCount_4);
  if (aGrpCount_0 != 0u || aGrpCount_1 != 0u || aGrpCount_2 != 0u || aGrpCount_3 != 0u || aGrpCount_4 != 0u)
  {
    detail::check(::cgl_sketch_solver_candidate(detail::require_handle(static_cast<const ::cgl_sketch_solver_t*>(myHandle.get()), "SketchSolver"), (aBuf_entities.empty() ? nullptr : aBuf_entities.data()), aGrpCount_0, &aGrpCount_0, (aBuf_parameters.empty() ? nullptr : aBuf_parameters.data()), aGrpCount_1, &aGrpCount_1, (aBuf_fixed.empty() ? nullptr : aBuf_fixed.data()), aGrpCount_2, &aGrpCount_2, (aBuf_knots.empty() ? nullptr : aBuf_knots.data()), aGrpCount_3, &aGrpCount_3, (aBuf_multiplicities.empty() ? nullptr : aBuf_multiplicities.data()), aGrpCount_4, &aGrpCount_4));
  }
  aBuf_entities.resize(aGrpCount_0);
  aBuf_parameters.resize(aGrpCount_1);
  aBuf_fixed.resize(aGrpCount_2);
  aBuf_knots.resize(aGrpCount_3);
  aBuf_multiplicities.resize(aGrpCount_4);
  std::vector<SketchEntity> aLift_entities;
  aLift_entities.reserve(aBuf_entities.size());
  for (const auto& anItem : aBuf_entities) { aLift_entities.push_back(SketchEntity::from_c(anItem)); }
  std::vector<double> aLift_parameters;
  aLift_parameters.reserve(aBuf_parameters.size());
  for (const auto& anItem : aBuf_parameters) { aLift_parameters.push_back(anItem); }
  std::vector<uint8_t> aLift_fixed;
  aLift_fixed.reserve(aBuf_fixed.size());
  for (const auto& anItem : aBuf_fixed) { aLift_fixed.push_back(anItem); }
  std::vector<double> aLift_knots;
  aLift_knots.reserve(aBuf_knots.size());
  for (const auto& anItem : aBuf_knots) { aLift_knots.push_back(anItem); }
  std::vector<int32_t> aLift_multiplicities;
  aLift_multiplicities.reserve(aBuf_multiplicities.size());
  for (const auto& anItem : aBuf_multiplicities) { aLift_multiplicities.push_back(anItem); }
  SketchSolverCandidateResult aResult;
  aResult.entities = std::move(aLift_entities);
  aResult.parameters = std::move(aLift_parameters);
  aResult.fixed = std::move(aLift_fixed);
  aResult.knots = std::move(aLift_knots);
  aResult.multiplicities = std::move(aLift_multiplicities);
  return aResult;
}

inline std::vector<SketchResidual> SketchSolver::residuals() const
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_sketch_solver_residuals(detail::require_handle(static_cast<const ::cgl_sketch_solver_t*>(myHandle.get()), "SketchSolver"), nullptr, 0u, &aGrpCount_0));
  std::vector<::cgl_sketch_residual_t> aBuf_residuals(aGrpCount_0);
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_sketch_solver_residuals(detail::require_handle(static_cast<const ::cgl_sketch_solver_t*>(myHandle.get()), "SketchSolver"), (aBuf_residuals.empty() ? nullptr : aBuf_residuals.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_residuals.resize(aGrpCount_0);
  std::vector<SketchResidual> aLift_residuals;
  aLift_residuals.reserve(aBuf_residuals.size());
  for (const auto& anItem : aBuf_residuals) { aLift_residuals.push_back(SketchResidual::from_c(anItem)); }
  return aLift_residuals;
}

/// @brief Read-only geom operations bound to a Graph.
class GraphGeomConstView
{
public:
  explicit GraphGeomConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

  /// @brief Describes a supplemental Bezier curve or an Edge backed by one.
  /// @see ::cgl_curve_as_bezier
  CurveBezier curve_as_bezier(const CurveSubject& curve) const
  {
    detail::Arena aArena;
    ::cgl_curve_bezier_t aOut_descriptor{};
    detail::check(::cgl_curve_as_bezier(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), &aOut_descriptor));
    auto aLift_descriptor = CurveBezier::from_c(aOut_descriptor);
    return aLift_descriptor;
  }

  /// @brief Describes a supplemental B-spline curve or an Edge backed by one.
  /// @see ::cgl_curve_as_bspline
  CurveBspline curve_as_bspline(const CurveSubject& curve) const
  {
    detail::Arena aArena;
    ::cgl_curve_bspline_t aOut_descriptor{};
    detail::check(::cgl_curve_as_bspline(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), &aOut_descriptor));
    auto aLift_descriptor = CurveBspline::from_c(aOut_descriptor);
    return aLift_descriptor;
  }

  /// @brief Extracts circle data from a curve representation.
  /// @see ::cgl_curve_as_circle
  GeomCircle curve_as_circle(CurveId curve_id) const
  {
    ::cgl_geom_circle_t aOut_circle{};
    detail::check(::cgl_curve_as_circle(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_circle));
    auto aLift_circle = GeomCircle::from_c(aOut_circle);
    return aLift_circle;
  }

  /// @brief Extracts ellipse data from a curve representation.
  /// @see ::cgl_curve_as_ellipse
  GeomEllipse curve_as_ellipse(CurveId curve_id) const
  {
    ::cgl_geom_ellipse_t aOut_ellipse{};
    detail::check(::cgl_curve_as_ellipse(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_ellipse));
    auto aLift_ellipse = GeomEllipse::from_c(aOut_ellipse);
    return aLift_ellipse;
  }

  /// @brief Extracts hyperbola data from a curve representation.
  /// @see ::cgl_curve_as_hyperbola
  GeomHyperbola curve_as_hyperbola(CurveId curve_id) const
  {
    ::cgl_geom_hyperbola_t aOut_hyperbola{};
    detail::check(::cgl_curve_as_hyperbola(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_hyperbola));
    auto aLift_hyperbola = GeomHyperbola::from_c(aOut_hyperbola);
    return aLift_hyperbola;
  }

  /// @brief Extracts line data from a curve representation.
  /// @see ::cgl_curve_as_line
  Axis1Placement curve_as_line(CurveId curve_id) const
  {
    ::cgl_axis1_placement_t aOut_line{};
    detail::check(::cgl_curve_as_line(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_line));
    auto aLift_line = Axis1Placement::from_c(aOut_line);
    return aLift_line;
  }

  /// @brief Extracts the scalar offset and reference direction of an offset curve.
  /// @see ::cgl_curve_as_offset
  CurveAsOffsetResult curve_as_offset(CurveId curve_id) const
  {
    double aOut_offset{};
    ::cgl_vector3_t aOut_offset_dir{};
    detail::check(::cgl_curve_as_offset(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_offset, &aOut_offset_dir));
    auto aLift_offset = aOut_offset;
    auto aLift_offset_dir = Vector3::from_c(aOut_offset_dir);
    CurveAsOffsetResult aResult;
    aResult.offset = std::move(aLift_offset);
    aResult.offset_dir = std::move(aLift_offset_dir);
    return aResult;
  }

  /// @brief Extracts parabola data from a curve representation.
  /// @see ::cgl_curve_as_parabola
  GeomParabola curve_as_parabola(CurveId curve_id) const
  {
    ::cgl_geom_parabola_t aOut_parabola{};
    detail::check(::cgl_curve_as_parabola(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_parabola));
    auto aLift_parabola = GeomParabola::from_c(aOut_parabola);
    return aLift_parabola;
  }

  /// @brief Extracts the parameter bounds of a trimmed curve.
  /// Reconstructing via cgl_curve_create_trimmed with the reported bounds and sense=1 reproduces an equivalent curve.
  /// @see ::cgl_curve_as_trimmed
  CurveAsTrimmedResult curve_as_trimmed(CurveId curve_id) const
  {
    double aOut_u_first{};
    double aOut_u_last{};
    detail::check(::cgl_curve_as_trimmed(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_u_first, &aOut_u_last));
    auto aLift_u_first = aOut_u_first;
    auto aLift_u_last = aOut_u_last;
    CurveAsTrimmedResult aResult;
    aResult.u_first = std::move(aLift_u_first);
    aResult.u_last = std::move(aLift_u_last);
    return aResult;
  }

  /// @brief Copies all correlated Bezier curve arrays.
  /// The function validates every output before writing any array.
  /// @see ::cgl_curve_bezier_data
  CurveBezierDataResult curve_bezier_data(const CurveSubject& curve) const
  {
    detail::Arena aArena;
    ::cgl_curve_bezier_t aDesc{};
    detail::check(::cgl_curve_as_bezier(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), &aDesc));
    const size_t aCap_poles = static_cast<size_t>(aDesc.pole_count);
    std::vector<::cgl_point3_t> aBuf_poles(aCap_poles);
    const size_t aCap_weights = (aDesc.is_rational != 0 ? (static_cast<size_t>(aDesc.pole_count)) : 0u);
    std::vector<double> aBuf_weights(aCap_weights);
    detail::check(::cgl_curve_bezier_data(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), (aBuf_poles.empty() ? nullptr : aBuf_poles.data()), aBuf_poles.size(), (aBuf_weights.empty() ? nullptr : aBuf_weights.data()), aBuf_weights.size()));
    std::vector<Point3> aLift_poles;
    aLift_poles.reserve(aBuf_poles.size());
    for (const auto& anItem : aBuf_poles) { aLift_poles.push_back(Point3::from_c(anItem)); }
    std::vector<double> aLift_weights;
    aLift_weights.reserve(aBuf_weights.size());
    for (const auto& anItem : aBuf_weights) { aLift_weights.push_back(anItem); }
    CurveBezierDataResult aResult;
    aResult.poles = std::move(aLift_poles);
    aResult.weights = std::move(aLift_weights);
    return aResult;
  }

  /// @brief Copies all correlated B-spline curve arrays.
  /// Knots are distinct values with matching multiplicities. Flat-knot duplication is intentionally not part of the ABI. The function validates every output before writing any array.
  /// @see ::cgl_curve_bspline_data
  CurveBsplineDataResult curve_bspline_data(const CurveSubject& curve) const
  {
    detail::Arena aArena;
    ::cgl_curve_bspline_t aDesc{};
    detail::check(::cgl_curve_as_bspline(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), &aDesc));
    const size_t aCap_poles = static_cast<size_t>(aDesc.pole_count);
    std::vector<::cgl_point3_t> aBuf_poles(aCap_poles);
    const size_t aCap_weights = (aDesc.is_rational != 0 ? (static_cast<size_t>(aDesc.pole_count)) : 0u);
    std::vector<double> aBuf_weights(aCap_weights);
    const size_t aCap_knots = static_cast<size_t>(aDesc.knot_count);
    std::vector<double> aBuf_knots(aCap_knots);
    const size_t aCap_multiplicities = static_cast<size_t>(aDesc.knot_count);
    std::vector<int32_t> aBuf_multiplicities(aCap_multiplicities);
    detail::check(::cgl_curve_bspline_data(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), (aBuf_poles.empty() ? nullptr : aBuf_poles.data()), aBuf_poles.size(), (aBuf_weights.empty() ? nullptr : aBuf_weights.data()), aBuf_weights.size(), (aBuf_knots.empty() ? nullptr : aBuf_knots.data()), aBuf_knots.size(), (aBuf_multiplicities.empty() ? nullptr : aBuf_multiplicities.data()), aBuf_multiplicities.size()));
    std::vector<Point3> aLift_poles;
    aLift_poles.reserve(aBuf_poles.size());
    for (const auto& anItem : aBuf_poles) { aLift_poles.push_back(Point3::from_c(anItem)); }
    std::vector<double> aLift_weights;
    aLift_weights.reserve(aBuf_weights.size());
    for (const auto& anItem : aBuf_weights) { aLift_weights.push_back(anItem); }
    std::vector<double> aLift_knots;
    aLift_knots.reserve(aBuf_knots.size());
    for (const auto& anItem : aBuf_knots) { aLift_knots.push_back(anItem); }
    std::vector<int32_t> aLift_multiplicities;
    aLift_multiplicities.reserve(aBuf_multiplicities.size());
    for (const auto& anItem : aBuf_multiplicities) { aLift_multiplicities.push_back(anItem); }
    CurveBsplineDataResult aResult;
    aResult.poles = std::move(aLift_poles);
    aResult.weights = std::move(aLift_weights);
    aResult.knots = std::move(aLift_knots);
    aResult.multiplicities = std::move(aLift_multiplicities);
    return aResult;
  }

  /// @brief Writes the continuity class of the curve.
  /// @see ::cgl_curve_continuity
  Continuity curve_continuity(CurveId curve_id) const
  {
    ::cgl_continuity_t aOut_continuity{};
    detail::check(::cgl_curve_continuity(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_continuity));
    auto aLift_continuity = static_cast<Continuity>(aOut_continuity);
    return aLift_continuity;
  }

  /// @brief Evaluates a supplemental curve or Edge curve in its stored definition frame.
  /// An Edge subject uses the Edge's parameter range. The operation evaluates the curve directly and performs no placement lookup.
  /// @see ::cgl_curve_eval_d0
  Point3 curve_eval_d0(const CurveSubject& curve, double u) const
  {
    detail::Arena aArena;
    ::cgl_point3_t aOut_point{};
    detail::check(::cgl_curve_eval_d0(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), u, &aOut_point));
    auto aLift_point = Point3::from_c(aOut_point);
    return aLift_point;
  }

  /// @brief Evaluates a curve position at many parameters in its stored definition frame.
  /// Resolves curve once for the batch and evaluates each parameter in input order, preserving duplicates.
  /// @see ::cgl_curve_eval_d0_many
  CurveEvalD0ManyResult curve_eval_d0_many(const CurveSubject& curve, const std::vector<double>& parameters = {}) const
  {
    detail::Arena aArena;
    auto& aArr_parameters = aArena.make_vec<double>(parameters.size());
    for (const auto& anItem : parameters) { aArr_parameters.push_back(anItem); }
    const size_t aBatchCount = parameters.size();
    std::vector<::cgl_point3_t> aRow_points(aBatchCount);
    std::vector<::cgl_status_t> aRow_statuses(aBatchCount);
    detail::check(::cgl_curve_eval_d0_many(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), (aArr_parameters.empty() ? nullptr : aArr_parameters.data()), parameters.size(), (aRow_points.empty() ? nullptr : aRow_points.data()), (aRow_statuses.empty() ? nullptr : aRow_statuses.data())));
    std::vector<Point3> aLift_points;
    aLift_points.reserve(aRow_points.size());
    for (const auto& anItem : aRow_points) { aLift_points.push_back(Point3::from_c(anItem)); }
    std::vector<Status> aLift_statuses;
    aLift_statuses.reserve(aRow_statuses.size());
    for (const auto& anItem : aRow_statuses) { aLift_statuses.push_back(static_cast<Status>(anItem)); }
    CurveEvalD0ManyResult aResult;
    aResult.points = std::move(aLift_points);
    aResult.statuses = std::move(aLift_statuses);
    return aResult;
  }

  /// @brief Evaluates a curve point in an explicit caller-selected calculation frame.
  /// @see ::cgl_curve_eval_d0_transformed
  Point3 curve_eval_d0_transformed(const CurveSubject& curve, const Transform3& transform, double u) const
  {
    detail::Arena aArena;
    ::cgl_point3_t aOut_point{};
    detail::check(::cgl_curve_eval_d0_transformed(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), (transform).to_c(aArena), u, &aOut_point));
    auto aLift_point = Point3::from_c(aOut_point);
    return aLift_point;
  }

  /// @brief Evaluates a curve through first derivative in its stored definition frame.
  /// @see ::cgl_curve_eval_d1
  CurveD1Result curve_eval_d1(const CurveSubject& curve, double u) const
  {
    detail::Arena aArena;
    ::cgl_curve_d1_result_t aOut_result{};
    detail::check(::cgl_curve_eval_d1(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), u, &aOut_result));
    auto aLift_result = CurveD1Result::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Evaluates a curve through first derivative in an explicit calculation frame.
  /// @see ::cgl_curve_eval_d1_transformed
  CurveD1Result curve_eval_d1_transformed(const CurveSubject& curve, const Transform3& transform, double u) const
  {
    detail::Arena aArena;
    ::cgl_curve_d1_result_t aOut_result{};
    detail::check(::cgl_curve_eval_d1_transformed(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), (transform).to_c(aArena), u, &aOut_result));
    auto aLift_result = CurveD1Result::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Evaluates a curve through second derivative in its stored definition frame.
  /// @see ::cgl_curve_eval_d2
  CurveD2Result curve_eval_d2(const CurveSubject& curve, double u) const
  {
    detail::Arena aArena;
    ::cgl_curve_d2_result_t aOut_result{};
    detail::check(::cgl_curve_eval_d2(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), u, &aOut_result));
    auto aLift_result = CurveD2Result::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Evaluates a curve through second derivative in an explicit calculation frame.
  /// @see ::cgl_curve_eval_d2_transformed
  CurveD2Result curve_eval_d2_transformed(const CurveSubject& curve, const Transform3& transform, double u) const
  {
    detail::Arena aArena;
    ::cgl_curve_d2_result_t aOut_result{};
    detail::check(::cgl_curve_eval_d2_transformed(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), (transform).to_c(aArena), u, &aOut_result));
    auto aLift_result = CurveD2Result::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Computes every extremum between two 3D curves.
  /// Both curves are used over their full parameter ranges; unbounded lines are allowed. The solutions are those found by a numerical search, so a complete set is not guaranteed for curves with many stationary pairs. Each call runs the numerical search, so a size-then-fill pair runs it twice; a buffer with room for the expected few solutions completes in one call. Solution order is unspecified; the smallest distance is the closest approach.
  /// A pair of curves with no stationary distance yields count 0 and success. Parallel curves have infinitely many extrema; that case reports CGL_UNSUPPORTED instead of a count.
  /// @see ::cgl_curve_extrema_curve
  std::vector<CurveCurveExtremum> curve_extrema_curve(CurveId curve_a, CurveId curve_b) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_curve_extrema_curve(detail::require_handle(myOwner->raw(), "Graph"), (curve_a).raw(), (curve_b).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_curve_curve_extremum_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_curve_extrema_curve(detail::require_handle(myOwner->raw(), "Graph"), (curve_a).raw(), (curve_b).raw(), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<CurveCurveExtremum> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(CurveCurveExtremum::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Computes every extremum between a 3D curve and a surface.
  /// Domains, counting, ordering and parallel handling follow cgl_curve_extrema_curve; the surface is used over its full U and V ranges. A curve reported as parallel to the surface (for example a line parallel to a plane) has infinitely many extrema and reports CGL_UNSUPPORTED.
  /// @see ::cgl_curve_extrema_surface
  std::vector<CurveSurfaceExtremum> curve_extrema_surface(CurveId curve_id, SurfaceId surface_id) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_curve_extrema_surface(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), (surface_id).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_curve_surface_extremum_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_curve_extrema_surface(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), (surface_id).raw(), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<CurveSurfaceExtremum> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(CurveSurfaceExtremum::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Writes 1 to out_is_closed if the curve is closed, 0 otherwise.
  /// A curve is closed when its start and end points coincide within the kernel's linear confusion tolerance. Periodic curves are always closed; the converse does not hold.
  /// @see ::cgl_curve_is_closed
  bool curve_is_closed(CurveId curve_id) const
  {
    int32_t aOut_is_closed{};
    detail::check(::cgl_curve_is_closed(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_is_closed));
    auto aLift_is_closed = ((aOut_is_closed) != 0);
    return aLift_is_closed;
  }

  /// @brief Writes 1 to out_is_periodic if the curve is periodic, 0 otherwise.
  /// @see ::cgl_curve_is_periodic
  bool curve_is_periodic(CurveId curve_id) const
  {
    int32_t aOut_is_periodic{};
    detail::check(::cgl_curve_is_periodic(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_is_periodic));
    auto aLift_is_periodic = ((aOut_is_periodic) != 0);
    return aLift_is_periodic;
  }

  /// @brief Writes the kind of geometry wrapped by a curve representation.
  /// @see ::cgl_curve_kind
  CurveKind curve_kind(CurveId curve_id) const
  {
    ::cgl_curve_kind_t aOut_kind{};
    detail::check(::cgl_curve_kind(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_kind));
    auto aLift_kind = static_cast<CurveKind>(aOut_kind);
    return aLift_kind;
  }

  /// @brief Computes the length of the curve over its full parameter range.
  /// The length is computed by numerical integration; it is not meaningful for an unbounded curve (line, parabola, hyperbola), which has an infinite parameter range.
  /// @see ::cgl_curve_length
  double curve_length(CurveId curve_id) const
  {
    double aOut_length{};
    detail::check(::cgl_curve_length(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_length));
    auto aLift_length = aOut_length;
    return aLift_length;
  }

  /// @brief Writes the parameter range of the curve.
  /// Bounded analytic curves (full circles, ellipses) return [0, 2 pi ]. Trimmed and B-spline curves return their explicit range.
  /// @see ::cgl_curve_parameter_range
  CurveParameterRangeResult curve_parameter_range(CurveId curve_id) const
  {
    double aOut_u_min{};
    double aOut_u_max{};
    detail::check(::cgl_curve_parameter_range(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_u_min, &aOut_u_max));
    auto aLift_u_min = aOut_u_min;
    auto aLift_u_max = aOut_u_max;
    CurveParameterRangeResult aResult;
    aResult.u_min = std::move(aLift_u_min);
    aResult.u_max = std::move(aLift_u_max);
    return aResult;
  }

  /// @brief Projects a 3D point onto the curve and writes the closest parameter.
  /// When several points are equally close (for example the center of a circle's plane), any one of them may be written.
  /// @see ::cgl_curve_project_point
  CurveProjectPointResult curve_project_point(CurveId curve_id, const Point3& point) const
  {
    detail::Arena aArena;
    double aOut_param{};
    double aOut_distance{};
    detail::check(::cgl_curve_project_point(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), (point).to_c(aArena), &aOut_param, &aOut_distance));
    auto aLift_param = aOut_param;
    auto aLift_distance = aOut_distance;
    CurveProjectPointResult aResult;
    aResult.param = std::move(aLift_param);
    aResult.distance = std::move(aLift_distance);
    return aResult;
  }

  /// @brief Describes a supplemental 2D Bezier curve or a CoEdge backed by one.
  /// @see ::cgl_curve2d_as_bezier
  Curve2dBezier curve2d_as_bezier(const Curve2dSubject& curve) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_bezier_t aOut_descriptor{};
    detail::check(::cgl_curve2d_as_bezier(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), &aOut_descriptor));
    auto aLift_descriptor = Curve2dBezier::from_c(aOut_descriptor);
    return aLift_descriptor;
  }

  /// @brief Describes a supplemental 2D B-spline curve or a CoEdge backed by one.
  /// @see ::cgl_curve2d_as_bspline
  Curve2dBspline curve2d_as_bspline(const Curve2dSubject& curve) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_bspline_t aOut_descriptor{};
    detail::check(::cgl_curve2d_as_bspline(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), &aOut_descriptor));
    auto aLift_descriptor = Curve2dBspline::from_c(aOut_descriptor);
    return aLift_descriptor;
  }

  /// @brief Extracts circle data from a 2D curve representation.
  /// @see ::cgl_curve2d_as_circle
  Geom2dCircle curve2d_as_circle(Curve2dId curve_id) const
  {
    ::cgl_geom2d_circle_t aOut_circle{};
    detail::check(::cgl_curve2d_as_circle(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_circle));
    auto aLift_circle = Geom2dCircle::from_c(aOut_circle);
    return aLift_circle;
  }

  /// @brief Extracts ellipse data from a 2D curve representation.
  /// @see ::cgl_curve2d_as_ellipse
  Geom2dEllipse curve2d_as_ellipse(Curve2dId curve_id) const
  {
    ::cgl_geom2d_ellipse_t aOut_ellipse{};
    detail::check(::cgl_curve2d_as_ellipse(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_ellipse));
    auto aLift_ellipse = Geom2dEllipse::from_c(aOut_ellipse);
    return aLift_ellipse;
  }

  /// @brief Extracts hyperbola data from a 2D curve representation.
  /// @see ::cgl_curve2d_as_hyperbola
  Geom2dHyperbola curve2d_as_hyperbola(Curve2dId curve_id) const
  {
    ::cgl_geom2d_hyperbola_t aOut_hyperbola{};
    detail::check(::cgl_curve2d_as_hyperbola(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_hyperbola));
    auto aLift_hyperbola = Geom2dHyperbola::from_c(aOut_hyperbola);
    return aLift_hyperbola;
  }

  /// @brief Extracts line data from a 2D curve representation.
  /// @see ::cgl_curve2d_as_line
  Geom2dLine curve2d_as_line(Curve2dId curve_id) const
  {
    ::cgl_geom2d_line_t aOut_line{};
    detail::check(::cgl_curve2d_as_line(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_line));
    auto aLift_line = Geom2dLine::from_c(aOut_line);
    return aLift_line;
  }

  /// @brief Extracts the scalar offset of a 2D offset curve.
  /// @see ::cgl_curve2d_as_offset
  double curve2d_as_offset(Curve2dId curve_id) const
  {
    double aOut_offset{};
    detail::check(::cgl_curve2d_as_offset(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_offset));
    auto aLift_offset = aOut_offset;
    return aLift_offset;
  }

  /// @brief Extracts parabola data from a 2D curve representation.
  /// @see ::cgl_curve2d_as_parabola
  Geom2dParabola curve2d_as_parabola(Curve2dId curve_id) const
  {
    ::cgl_geom2d_parabola_t aOut_parabola{};
    detail::check(::cgl_curve2d_as_parabola(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_parabola));
    auto aLift_parabola = Geom2dParabola::from_c(aOut_parabola);
    return aLift_parabola;
  }

  /// @brief Extracts the parameter bounds of a trimmed 2D curve.
  /// @see ::cgl_curve2d_as_trimmed
  Curve2dAsTrimmedResult curve2d_as_trimmed(Curve2dId curve_id) const
  {
    double aOut_u_first{};
    double aOut_u_last{};
    detail::check(::cgl_curve2d_as_trimmed(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_u_first, &aOut_u_last));
    auto aLift_u_first = aOut_u_first;
    auto aLift_u_last = aOut_u_last;
    Curve2dAsTrimmedResult aResult;
    aResult.u_first = std::move(aLift_u_first);
    aResult.u_last = std::move(aLift_u_last);
    return aResult;
  }

  /// @brief Copies all correlated 2D Bezier arrays.
  /// Required capacities come from the descriptor: pole_count poles and, when has_weights is 1, pole_count weights. Equal stored weights are copied even for polynomial geometry. Every output is validated before any write.
  /// @see ::cgl_curve2d_bezier_data
  Curve2dBezierDataResult curve2d_bezier_data(const Curve2dSubject& curve) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_bezier_t aDesc{};
    detail::check(::cgl_curve2d_as_bezier(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), &aDesc));
    const size_t aCap_poles = static_cast<size_t>(aDesc.pole_count);
    std::vector<::cgl_point2_t> aBuf_poles(aCap_poles);
    const size_t aCap_weights = (aDesc.has_weights != 0 ? (static_cast<size_t>(aDesc.pole_count)) : 0u);
    std::vector<double> aBuf_weights(aCap_weights);
    detail::check(::cgl_curve2d_bezier_data(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), (aBuf_poles.empty() ? nullptr : aBuf_poles.data()), aBuf_poles.size(), (aBuf_weights.empty() ? nullptr : aBuf_weights.data()), aBuf_weights.size()));
    std::vector<Point2> aLift_poles;
    aLift_poles.reserve(aBuf_poles.size());
    for (const auto& anItem : aBuf_poles) { aLift_poles.push_back(Point2::from_c(anItem)); }
    std::vector<double> aLift_weights;
    aLift_weights.reserve(aBuf_weights.size());
    for (const auto& anItem : aBuf_weights) { aLift_weights.push_back(anItem); }
    Curve2dBezierDataResult aResult;
    aResult.poles = std::move(aLift_poles);
    aResult.weights = std::move(aLift_weights);
    return aResult;
  }

  /// @brief Computes all fixed-radius 2D blend-arc candidates tangent to two input 2D curves without modifying graph.
  /// Materialize any selected candidate into a single trimmed graph curve with cgl_curve2d_create_circle_arc.
  /// @see ::cgl_curve2d_blend_arcs
  std::vector<Curve2dBlendArc> curve2d_blend_arcs(const Curve2dBlendArcInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve2d_blend_arc_info_t aIn_info = (info).to_c(aArena);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_curve2d_blend_arcs(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_curve2d_blend_arc_t> aBuf_arcs(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_curve2d_blend_arcs(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, (aBuf_arcs.empty() ? nullptr : aBuf_arcs.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_arcs.resize(aGrpCount_0);
    std::vector<Curve2dBlendArc> aLift_arcs;
    aLift_arcs.reserve(aBuf_arcs.size());
    for (const auto& anItem : aBuf_arcs) { aLift_arcs.push_back(Curve2dBlendArc::from_c(anItem)); }
    return aLift_arcs;
  }

  /// @brief Copies all correlated 2D B-spline arrays.
  /// Knots are distinct values with matching multiplicities. Flat-knot duplication is intentionally not part of the ABI. Every output is validated before any write.
  /// @see ::cgl_curve2d_bspline_data
  Curve2dBsplineDataResult curve2d_bspline_data(const Curve2dSubject& curve) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_bspline_t aDesc{};
    detail::check(::cgl_curve2d_as_bspline(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), &aDesc));
    const size_t aCap_poles = static_cast<size_t>(aDesc.pole_count);
    std::vector<::cgl_point2_t> aBuf_poles(aCap_poles);
    const size_t aCap_weights = (aDesc.is_rational != 0 ? (static_cast<size_t>(aDesc.pole_count)) : 0u);
    std::vector<double> aBuf_weights(aCap_weights);
    const size_t aCap_knots = static_cast<size_t>(aDesc.knot_count);
    std::vector<double> aBuf_knots(aCap_knots);
    const size_t aCap_multiplicities = static_cast<size_t>(aDesc.knot_count);
    std::vector<int32_t> aBuf_multiplicities(aCap_multiplicities);
    detail::check(::cgl_curve2d_bspline_data(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), (aBuf_poles.empty() ? nullptr : aBuf_poles.data()), aBuf_poles.size(), (aBuf_weights.empty() ? nullptr : aBuf_weights.data()), aBuf_weights.size(), (aBuf_knots.empty() ? nullptr : aBuf_knots.data()), aBuf_knots.size(), (aBuf_multiplicities.empty() ? nullptr : aBuf_multiplicities.data()), aBuf_multiplicities.size()));
    std::vector<Point2> aLift_poles;
    aLift_poles.reserve(aBuf_poles.size());
    for (const auto& anItem : aBuf_poles) { aLift_poles.push_back(Point2::from_c(anItem)); }
    std::vector<double> aLift_weights;
    aLift_weights.reserve(aBuf_weights.size());
    for (const auto& anItem : aBuf_weights) { aLift_weights.push_back(anItem); }
    std::vector<double> aLift_knots;
    aLift_knots.reserve(aBuf_knots.size());
    for (const auto& anItem : aBuf_knots) { aLift_knots.push_back(anItem); }
    std::vector<int32_t> aLift_multiplicities;
    aLift_multiplicities.reserve(aBuf_multiplicities.size());
    for (const auto& anItem : aBuf_multiplicities) { aLift_multiplicities.push_back(anItem); }
    Curve2dBsplineDataResult aResult;
    aResult.poles = std::move(aLift_poles);
    aResult.weights = std::move(aLift_weights);
    aResult.knots = std::move(aLift_knots);
    aResult.multiplicities = std::move(aLift_multiplicities);
    return aResult;
  }

  /// @brief Computes all 2D circles tangent to two curves with centers constrained to a curve.
  /// Solver runs once per call.
  /// @see ::cgl_curve2d_circles_tangent_center_on_curve
  std::vector<Geom2dCircle> curve2d_circles_tangent_center_on_curve(const Curve2dCircleTangentCenterOnCurveInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve2d_circle_tangent_center_on_curve_info_t aIn_info = (info).to_c(aArena);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_curve2d_circles_tangent_center_on_curve(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_geom2d_circle_t> aBuf_circles(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_curve2d_circles_tangent_center_on_curve(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, (aBuf_circles.empty() ? nullptr : aBuf_circles.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_circles.resize(aGrpCount_0);
    std::vector<Geom2dCircle> aLift_circles;
    aLift_circles.reserve(aBuf_circles.size());
    for (const auto& anItem : aBuf_circles) { aLift_circles.push_back(Geom2dCircle::from_c(anItem)); }
    return aLift_circles;
  }

  /// @brief Computes all 2D circles tangent to a curve with a fixed center point.
  /// Solver runs once per call.
  /// @see ::cgl_curve2d_circles_tangent_fixed_center
  std::vector<Geom2dCircle> curve2d_circles_tangent_fixed_center(const Curve2dCircleTangentFixedCenterInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve2d_circle_tangent_fixed_center_info_t aIn_info = (info).to_c(aArena);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_curve2d_circles_tangent_fixed_center(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_geom2d_circle_t> aBuf_circles(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_curve2d_circles_tangent_fixed_center(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, (aBuf_circles.empty() ? nullptr : aBuf_circles.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_circles.resize(aGrpCount_0);
    std::vector<Geom2dCircle> aLift_circles;
    aLift_circles.reserve(aBuf_circles.size());
    for (const auto& anItem : aBuf_circles) { aLift_circles.push_back(Geom2dCircle::from_c(anItem)); }
    return aLift_circles;
  }

  /// @brief Computes all 2D circles tangent to three input 2D curves.
  /// Solver runs once per call.
  /// @see ::cgl_curve2d_circles_tangent_to_three
  std::vector<Geom2dCircle> curve2d_circles_tangent_to_three(const Curve2dCircleTangentToThreeInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve2d_circle_tangent_to_three_info_t aIn_info = (info).to_c(aArena);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_curve2d_circles_tangent_to_three(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_geom2d_circle_t> aBuf_circles(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_curve2d_circles_tangent_to_three(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, (aBuf_circles.empty() ? nullptr : aBuf_circles.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_circles.resize(aGrpCount_0);
    std::vector<Geom2dCircle> aLift_circles;
    aLift_circles.reserve(aBuf_circles.size());
    for (const auto& anItem : aBuf_circles) { aLift_circles.push_back(Geom2dCircle::from_c(anItem)); }
    return aLift_circles;
  }

  /// @brief Computes all fixed-radius 2D circles tangent to two input 2D curves.
  /// Solver runs once per call.
  /// @see ::cgl_curve2d_circles_tangent_to_two_radius
  std::vector<Geom2dCircle> curve2d_circles_tangent_to_two_radius(const Curve2dCircleTangentToTwoRadiusInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve2d_circle_tangent_to_two_radius_info_t aIn_info = (info).to_c(aArena);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_curve2d_circles_tangent_to_two_radius(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_geom2d_circle_t> aBuf_circles(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_curve2d_circles_tangent_to_two_radius(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, (aBuf_circles.empty() ? nullptr : aBuf_circles.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_circles.resize(aGrpCount_0);
    std::vector<Geom2dCircle> aLift_circles;
    aLift_circles.reserve(aBuf_circles.size());
    for (const auto& anItem : aBuf_circles) { aLift_circles.push_back(Geom2dCircle::from_c(anItem)); }
    return aLift_circles;
  }

  /// @brief Returns the continuity class of the 2D curve.
  /// @see ::cgl_curve2d_continuity
  Continuity curve2d_continuity(Curve2dId curve_id) const
  {
    ::cgl_continuity_t aOut_continuity{};
    detail::check(::cgl_curve2d_continuity(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_continuity));
    auto aLift_continuity = static_cast<Continuity>(aOut_continuity);
    return aLift_continuity;
  }

  /// @brief Evaluates a supplemental 2D curve or CoEdge PCurve in stored UV coordinates.
  /// @see ::cgl_curve2d_eval_d0
  Point2 curve2d_eval_d0(const Curve2dSubject& curve, double u) const
  {
    detail::Arena aArena;
    ::cgl_point2_t aOut_point{};
    detail::check(::cgl_curve2d_eval_d0(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), u, &aOut_point));
    auto aLift_point = Point2::from_c(aOut_point);
    return aLift_point;
  }

  /// @brief Evaluates a 2D curve point through an explicit UV-space transform.
  /// @see ::cgl_curve2d_eval_d0_transformed
  Point2 curve2d_eval_d0_transformed(const Curve2dSubject& curve, const Transform2& transform, double u) const
  {
    detail::Arena aArena;
    ::cgl_point2_t aOut_point{};
    detail::check(::cgl_curve2d_eval_d0_transformed(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), (transform).to_c(aArena), u, &aOut_point));
    auto aLift_point = Point2::from_c(aOut_point);
    return aLift_point;
  }

  /// @brief Evaluates a 2D curve through first derivative in stored UV coordinates.
  /// @see ::cgl_curve2d_eval_d1
  Curve2dD1Result curve2d_eval_d1(const Curve2dSubject& curve, double u) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_d1_result_t aOut_result{};
    detail::check(::cgl_curve2d_eval_d1(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), u, &aOut_result));
    auto aLift_result = Curve2dD1Result::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Evaluates a 2D curve through first derivative in an explicit UV frame.
  /// @see ::cgl_curve2d_eval_d1_transformed
  Curve2dD1Result curve2d_eval_d1_transformed(const Curve2dSubject& curve, const Transform2& transform, double u) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_d1_result_t aOut_result{};
    detail::check(::cgl_curve2d_eval_d1_transformed(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), (transform).to_c(aArena), u, &aOut_result));
    auto aLift_result = Curve2dD1Result::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Evaluates a 2D curve through second derivative in stored UV coordinates.
  /// @see ::cgl_curve2d_eval_d2
  Curve2dD2Result curve2d_eval_d2(const Curve2dSubject& curve, double u) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_d2_result_t aOut_result{};
    detail::check(::cgl_curve2d_eval_d2(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), u, &aOut_result));
    auto aLift_result = Curve2dD2Result::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Evaluates a 2D curve through second derivative in an explicit UV frame.
  /// @see ::cgl_curve2d_eval_d2_transformed
  Curve2dD2Result curve2d_eval_d2_transformed(const Curve2dSubject& curve, const Transform2& transform, double u) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_d2_result_t aOut_result{};
    detail::check(::cgl_curve2d_eval_d2_transformed(detail::require_handle(myOwner->raw(), "Graph"), (curve).to_c(aArena), (transform).to_c(aArena), u, &aOut_result));
    auto aLift_result = Curve2dD2Result::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Writes 1 to out_is_closed if the 2D curve is closed, 0 otherwise.
  /// A 2D curve is closed when its start and end points coincide. Periodic curves are always closed; the converse does not hold.
  /// @see ::cgl_curve2d_is_closed
  bool curve2d_is_closed(Curve2dId curve_id) const
  {
    int32_t aOut_is_closed{};
    detail::check(::cgl_curve2d_is_closed(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_is_closed));
    auto aLift_is_closed = ((aOut_is_closed) != 0);
    return aLift_is_closed;
  }

  /// @brief Writes 1 to out_is_periodic if the 2D curve is periodic, 0 otherwise.
  /// @see ::cgl_curve2d_is_periodic
  bool curve2d_is_periodic(Curve2dId curve_id) const
  {
    int32_t aOut_is_periodic{};
    detail::check(::cgl_curve2d_is_periodic(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_is_periodic));
    auto aLift_is_periodic = ((aOut_is_periodic) != 0);
    return aLift_is_periodic;
  }

  /// @brief Returns the kind of geometry of a 2D curve representation.
  /// @see ::cgl_curve2d_kind
  CurveKind curve2d_kind(Curve2dId curve_id) const
  {
    ::cgl_curve_kind_t aOut_kind{};
    detail::check(::cgl_curve2d_kind(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_kind));
    auto aLift_kind = static_cast<CurveKind>(aOut_kind);
    return aLift_kind;
  }

  /// @brief Computes the length of the 2D curve over its full parameter range.
  /// @see ::cgl_curve2d_length
  double curve2d_length(Curve2dId curve_id) const
  {
    double aOut_length{};
    detail::check(::cgl_curve2d_length(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_length));
    auto aLift_length = aOut_length;
    return aLift_length;
  }

  /// @brief Computes all 2D lines tangent to a curve and passing through a point.
  /// Solver runs once per call.
  /// @see ::cgl_curve2d_lines_tangent_through_point
  std::vector<Geom2dLine> curve2d_lines_tangent_through_point(const Curve2dLineTangentThroughPointInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve2d_line_tangent_through_point_info_t aIn_info = (info).to_c(aArena);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_curve2d_lines_tangent_through_point(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_geom2d_line_t> aBuf_lines(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_curve2d_lines_tangent_through_point(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, (aBuf_lines.empty() ? nullptr : aBuf_lines.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_lines.resize(aGrpCount_0);
    std::vector<Geom2dLine> aLift_lines;
    aLift_lines.reserve(aBuf_lines.size());
    for (const auto& anItem : aBuf_lines) { aLift_lines.push_back(Geom2dLine::from_c(anItem)); }
    return aLift_lines;
  }

  /// @brief Computes all 2D lines tangent to two input 2D curves.
  /// Solver runs once per call.
  /// @see ::cgl_curve2d_lines_tangent_to_two
  std::vector<Geom2dLine> curve2d_lines_tangent_to_two(const Curve2dLineTangentToTwoInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve2d_line_tangent_to_two_info_t aIn_info = (info).to_c(aArena);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_curve2d_lines_tangent_to_two(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_geom2d_line_t> aBuf_lines(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_curve2d_lines_tangent_to_two(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, (aBuf_lines.empty() ? nullptr : aBuf_lines.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_lines.resize(aGrpCount_0);
    std::vector<Geom2dLine> aLift_lines;
    aLift_lines.reserve(aBuf_lines.size());
    for (const auto& anItem : aBuf_lines) { aLift_lines.push_back(Geom2dLine::from_c(anItem)); }
    return aLift_lines;
  }

  /// @brief Computes all 2D lines tangent to a curve at a fixed angle to a reference line.
  /// Solver runs once per call.
  /// @see ::cgl_curve2d_lines_tangent_with_angle
  std::vector<Geom2dLine> curve2d_lines_tangent_with_angle(const Curve2dLineTangentWithAngleInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve2d_line_tangent_with_angle_info_t aIn_info = (info).to_c(aArena);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_curve2d_lines_tangent_with_angle(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_geom2d_line_t> aBuf_lines(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_curve2d_lines_tangent_with_angle(detail::require_handle(myOwner->raw(), "Graph"), &aIn_info, (aBuf_lines.empty() ? nullptr : aBuf_lines.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_lines.resize(aGrpCount_0);
    std::vector<Geom2dLine> aLift_lines;
    aLift_lines.reserve(aBuf_lines.size());
    for (const auto& anItem : aBuf_lines) { aLift_lines.push_back(Geom2dLine::from_c(anItem)); }
    return aLift_lines;
  }

  /// @brief Returns the parameter range of a 2D curve.
  /// Bounded analytic curves (circles, ellipses) return [0, 2*pi].
  /// @see ::cgl_curve2d_parameter_range
  Curve2dParameterRangeResult curve2d_parameter_range(Curve2dId curve_id) const
  {
    double aOut_u_min{};
    double aOut_u_max{};
    detail::check(::cgl_curve2d_parameter_range(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), &aOut_u_min, &aOut_u_max));
    auto aLift_u_min = aOut_u_min;
    auto aLift_u_max = aOut_u_max;
    Curve2dParameterRangeResult aResult;
    aResult.u_min = std::move(aLift_u_min);
    aResult.u_max = std::move(aLift_u_max);
    return aResult;
  }

  /// @brief Projects a 2D point onto the curve and returns the closest parameter.
  /// @see ::cgl_curve2d_project_point
  Curve2dProjectPointResult curve2d_project_point(Curve2dId curve_id, const Point2& point) const
  {
    detail::Arena aArena;
    double aOut_param{};
    double aOut_distance{};
    detail::check(::cgl_curve2d_project_point(detail::require_handle(myOwner->raw(), "Graph"), (curve_id).raw(), (point).to_c(aArena), &aOut_param, &aOut_distance));
    auto aLift_param = aOut_param;
    auto aLift_distance = aOut_distance;
    Curve2dProjectPointResult aResult;
    aResult.param = std::move(aLift_param);
    aResult.distance = std::move(aLift_distance);
    return aResult;
  }

  /// @brief Bounds every point of a finite canonical Bezier/B-spline against an analytic support. Both subjects use the same explicit 2D coordinate frame and units. A CoEdge source uses its effective range. Target trims are ignored; line, circle, ellipse, parabola and the selected hyperbola branch are supported. Evaluation overrides and offsets are unsupported. The bound is conservative and the graph is not mutated.
  /// A successful call returns a typed algorithm status. Only SUCCESS has a bound. This does not prove equal finite extents, direction or parameter correspondence, and does not author a relation or permit automatic curve replacement.
  /// @see ::cgl_curve2d_support_assess
  Curve2dSupportResult curve2d_support_assess(const Curve2dSubject& source, const Curve2dSubject& analytic) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_support_result_t aOut_result{};
    ::cgl_curve2d_support_result_init(&aOut_result);
    detail::check(::cgl_curve2d_support_assess(detail::require_handle(myOwner->raw(), "Graph"), (source).to_c(aArena), (analytic).to_c(aArena), &aOut_result));
    auto aLift_result = Curve2dSupportResult::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Computes the surface area over the full bounded UV parameter domain.
  /// Unbounded surfaces, such as an infinite plane, cannot produce a finite area. The result is in squared model units.
  /// @see ::cgl_surface_area_tds
  double surface_area_tds(SurfaceId surface_id) const
  {
    double aOut_area{};
    detail::check(::cgl_surface_area_tds(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_area));
    auto aLift_area = aOut_area;
    return aLift_area;
  }

  /// @brief Describes a supplemental Bezier surface or a Face supported by one.
  /// @see ::cgl_surface_as_bezier
  SurfaceBezier surface_as_bezier(const SurfaceSubject& surface) const
  {
    detail::Arena aArena;
    ::cgl_surface_bezier_t aOut_descriptor{};
    detail::check(::cgl_surface_as_bezier(detail::require_handle(myOwner->raw(), "Graph"), (surface).to_c(aArena), &aOut_descriptor));
    auto aLift_descriptor = SurfaceBezier::from_c(aOut_descriptor);
    return aLift_descriptor;
  }

  /// @brief Describes a supplemental B-spline surface or a Face supported by one.
  /// @see ::cgl_surface_as_bspline
  SurfaceBspline surface_as_bspline(const SurfaceSubject& surface) const
  {
    detail::Arena aArena;
    ::cgl_surface_bspline_t aOut_descriptor{};
    detail::check(::cgl_surface_as_bspline(detail::require_handle(myOwner->raw(), "Graph"), (surface).to_c(aArena), &aOut_descriptor));
    auto aLift_descriptor = SurfaceBspline::from_c(aOut_descriptor);
    return aLift_descriptor;
  }

  /// @brief Extracts conical surface data.
  /// @see ::cgl_surface_as_cone
  GeomConicalSurface surface_as_cone(SurfaceId surface_id) const
  {
    ::cgl_geom_conical_surface_t aOut_cone{};
    detail::check(::cgl_surface_as_cone(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_cone));
    auto aLift_cone = GeomConicalSurface::from_c(aOut_cone);
    return aLift_cone;
  }

  /// @brief Extracts cylindrical surface data.
  /// @see ::cgl_surface_as_cylinder
  GeomCylindricalSurface surface_as_cylinder(SurfaceId surface_id) const
  {
    ::cgl_geom_cylindrical_surface_t aOut_cylinder{};
    detail::check(::cgl_surface_as_cylinder(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_cylinder));
    auto aLift_cylinder = GeomCylindricalSurface::from_c(aOut_cylinder);
    return aLift_cylinder;
  }

  /// @brief Extracts the direction of a surface of linear extrusion.
  /// @see ::cgl_surface_as_extrusion
  Vector3 surface_as_extrusion(SurfaceId surface_id) const
  {
    ::cgl_vector3_t aOut_direction{};
    detail::check(::cgl_surface_as_extrusion(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_direction));
    auto aLift_direction = Vector3::from_c(aOut_direction);
    return aLift_direction;
  }

  /// @brief Extracts the signed offset distance of an offset surface.
  /// @see ::cgl_surface_as_offset
  double surface_as_offset(SurfaceId surface_id) const
  {
    double aOut_offset{};
    detail::check(::cgl_surface_as_offset(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_offset));
    auto aLift_offset = aOut_offset;
    return aLift_offset;
  }

  /// @brief Extracts plane data from a surface.
  /// @see ::cgl_surface_as_plane
  GeomPlane surface_as_plane(SurfaceId surface_id) const
  {
    ::cgl_geom_plane_t aOut_plane{};
    detail::check(::cgl_surface_as_plane(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_plane));
    auto aLift_plane = GeomPlane::from_c(aOut_plane);
    return aLift_plane;
  }

  /// @brief Extracts the parametric trim bounds of a rectangular-trimmed surface.
  /// @see ::cgl_surface_as_rectangular_trimmed
  SurfaceAsRectangularTrimmedResult surface_as_rectangular_trimmed(SurfaceId surface_id) const
  {
    double aOut_u_first{};
    double aOut_u_last{};
    double aOut_v_first{};
    double aOut_v_last{};
    detail::check(::cgl_surface_as_rectangular_trimmed(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_u_first, &aOut_u_last, &aOut_v_first, &aOut_v_last));
    auto aLift_u_first = aOut_u_first;
    auto aLift_u_last = aOut_u_last;
    auto aLift_v_first = aOut_v_first;
    auto aLift_v_last = aOut_v_last;
    SurfaceAsRectangularTrimmedResult aResult;
    aResult.u_first = std::move(aLift_u_first);
    aResult.u_last = std::move(aLift_u_last);
    aResult.v_first = std::move(aLift_v_first);
    aResult.v_last = std::move(aLift_v_last);
    return aResult;
  }

  /// @brief Extracts the rotation axis of a surface of revolution.
  /// @see ::cgl_surface_as_revolution
  Axis1Placement surface_as_revolution(SurfaceId surface_id) const
  {
    ::cgl_axis1_placement_t aOut_axis{};
    detail::check(::cgl_surface_as_revolution(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_axis));
    auto aLift_axis = Axis1Placement::from_c(aOut_axis);
    return aLift_axis;
  }

  /// @brief Extracts spherical surface data.
  /// @see ::cgl_surface_as_sphere
  GeomSphericalSurface surface_as_sphere(SurfaceId surface_id) const
  {
    ::cgl_geom_spherical_surface_t aOut_sphere{};
    detail::check(::cgl_surface_as_sphere(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_sphere));
    auto aLift_sphere = GeomSphericalSurface::from_c(aOut_sphere);
    return aLift_sphere;
  }

  /// @brief Extracts toroidal surface data.
  /// @see ::cgl_surface_as_torus
  GeomToroidalSurface surface_as_torus(SurfaceId surface_id) const
  {
    ::cgl_geom_toroidal_surface_t aOut_torus{};
    detail::check(::cgl_surface_as_torus(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_torus));
    auto aLift_torus = GeomToroidalSurface::from_c(aOut_torus);
    return aLift_torus;
  }

  /// @brief Copies all correlated Bezier surface arrays.
  /// Poles and weights use row-major index u_index*v_pole_count+v_index, with v_pole_count from cgl_surface_as_bezier for the same subject. Every output is validated before any write.
  /// @see ::cgl_surface_bezier_data
  SurfaceBezierDataResult surface_bezier_data(const SurfaceSubject& surface) const
  {
    detail::Arena aArena;
    ::cgl_surface_bezier_t aDesc{};
    detail::check(::cgl_surface_as_bezier(detail::require_handle(myOwner->raw(), "Graph"), (surface).to_c(aArena), &aDesc));
    const size_t aCap_poles = static_cast<size_t>(aDesc.u_pole_count) * static_cast<size_t>(aDesc.v_pole_count);
    std::vector<::cgl_point3_t> aBuf_poles(aCap_poles);
    const size_t aCap_weights = (aDesc.is_rational != 0 ? (static_cast<size_t>(aDesc.u_pole_count) * static_cast<size_t>(aDesc.v_pole_count)) : 0u);
    std::vector<double> aBuf_weights(aCap_weights);
    detail::check(::cgl_surface_bezier_data(detail::require_handle(myOwner->raw(), "Graph"), (surface).to_c(aArena), (aBuf_poles.empty() ? nullptr : aBuf_poles.data()), aBuf_poles.size(), (aBuf_weights.empty() ? nullptr : aBuf_weights.data()), aBuf_weights.size()));
    std::vector<Point3> aLift_poles;
    aLift_poles.reserve(aBuf_poles.size());
    for (const auto& anItem : aBuf_poles) { aLift_poles.push_back(Point3::from_c(anItem)); }
    std::vector<double> aLift_weights;
    aLift_weights.reserve(aBuf_weights.size());
    for (const auto& anItem : aBuf_weights) { aLift_weights.push_back(anItem); }
    SurfaceBezierDataResult aResult;
    aResult.poles = std::move(aLift_poles);
    aResult.weights = std::move(aLift_weights);
    return aResult;
  }

  /// @brief Copies all correlated B-spline surface arrays.
  /// Poles and weights use row-major index u_index*v_pole_count+v_index, with v_pole_count from cgl_surface_as_bspline for the same subject. Knots are distinct values with matching multiplicities; flat knots are intentionally not exposed. Every output is validated before any write.
  /// @see ::cgl_surface_bspline_data
  SurfaceBsplineDataResult surface_bspline_data(const SurfaceSubject& surface) const
  {
    detail::Arena aArena;
    ::cgl_surface_bspline_t aDesc{};
    detail::check(::cgl_surface_as_bspline(detail::require_handle(myOwner->raw(), "Graph"), (surface).to_c(aArena), &aDesc));
    const size_t aCap_poles = static_cast<size_t>(aDesc.u_pole_count) * static_cast<size_t>(aDesc.v_pole_count);
    std::vector<::cgl_point3_t> aBuf_poles(aCap_poles);
    const size_t aCap_weights = (aDesc.is_rational != 0 ? (static_cast<size_t>(aDesc.u_pole_count) * static_cast<size_t>(aDesc.v_pole_count)) : 0u);
    std::vector<double> aBuf_weights(aCap_weights);
    const size_t aCap_u_knots = static_cast<size_t>(aDesc.u_knot_count);
    std::vector<double> aBuf_u_knots(aCap_u_knots);
    const size_t aCap_v_knots = static_cast<size_t>(aDesc.v_knot_count);
    std::vector<double> aBuf_v_knots(aCap_v_knots);
    const size_t aCap_u_multiplicities = static_cast<size_t>(aDesc.u_knot_count);
    std::vector<int32_t> aBuf_u_multiplicities(aCap_u_multiplicities);
    const size_t aCap_v_multiplicities = static_cast<size_t>(aDesc.v_knot_count);
    std::vector<int32_t> aBuf_v_multiplicities(aCap_v_multiplicities);
    detail::check(::cgl_surface_bspline_data(detail::require_handle(myOwner->raw(), "Graph"), (surface).to_c(aArena), (aBuf_poles.empty() ? nullptr : aBuf_poles.data()), aBuf_poles.size(), (aBuf_weights.empty() ? nullptr : aBuf_weights.data()), aBuf_weights.size(), (aBuf_u_knots.empty() ? nullptr : aBuf_u_knots.data()), aBuf_u_knots.size(), (aBuf_v_knots.empty() ? nullptr : aBuf_v_knots.data()), aBuf_v_knots.size(), (aBuf_u_multiplicities.empty() ? nullptr : aBuf_u_multiplicities.data()), aBuf_u_multiplicities.size(), (aBuf_v_multiplicities.empty() ? nullptr : aBuf_v_multiplicities.data()), aBuf_v_multiplicities.size()));
    std::vector<Point3> aLift_poles;
    aLift_poles.reserve(aBuf_poles.size());
    for (const auto& anItem : aBuf_poles) { aLift_poles.push_back(Point3::from_c(anItem)); }
    std::vector<double> aLift_weights;
    aLift_weights.reserve(aBuf_weights.size());
    for (const auto& anItem : aBuf_weights) { aLift_weights.push_back(anItem); }
    std::vector<double> aLift_u_knots;
    aLift_u_knots.reserve(aBuf_u_knots.size());
    for (const auto& anItem : aBuf_u_knots) { aLift_u_knots.push_back(anItem); }
    std::vector<double> aLift_v_knots;
    aLift_v_knots.reserve(aBuf_v_knots.size());
    for (const auto& anItem : aBuf_v_knots) { aLift_v_knots.push_back(anItem); }
    std::vector<int32_t> aLift_u_multiplicities;
    aLift_u_multiplicities.reserve(aBuf_u_multiplicities.size());
    for (const auto& anItem : aBuf_u_multiplicities) { aLift_u_multiplicities.push_back(anItem); }
    std::vector<int32_t> aLift_v_multiplicities;
    aLift_v_multiplicities.reserve(aBuf_v_multiplicities.size());
    for (const auto& anItem : aBuf_v_multiplicities) { aLift_v_multiplicities.push_back(anItem); }
    SurfaceBsplineDataResult aResult;
    aResult.poles = std::move(aLift_poles);
    aResult.weights = std::move(aLift_weights);
    aResult.u_knots = std::move(aLift_u_knots);
    aResult.v_knots = std::move(aLift_v_knots);
    aResult.u_multiplicities = std::move(aLift_u_multiplicities);
    aResult.v_multiplicities = std::move(aLift_v_multiplicities);
    return aResult;
  }

  /// @brief Returns the continuity class of the surface.
  /// @see ::cgl_surface_continuity
  Continuity surface_continuity(SurfaceId surface_id) const
  {
    ::cgl_continuity_t aOut_continuity{};
    detail::check(::cgl_surface_continuity(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_continuity));
    auto aLift_continuity = static_cast<Continuity>(aOut_continuity);
    return aLift_continuity;
  }

  /// @brief Evaluates a supplemental surface or Face support in its definition frame.
  /// A Face subject evaluates its supporting surface; trimming remains a topology concern and is not inferred by this function.
  /// @see ::cgl_surface_eval_d0
  Point3 surface_eval_d0(const SurfaceSubject& surface, double u, double v) const
  {
    detail::Arena aArena;
    ::cgl_point3_t aOut_point{};
    detail::check(::cgl_surface_eval_d0(detail::require_handle(myOwner->raw(), "Graph"), (surface).to_c(aArena), u, v, &aOut_point));
    auto aLift_point = Point3::from_c(aOut_point);
    return aLift_point;
  }

  /// @brief Evaluates a surface point in an explicit caller-selected calculation frame.
  /// @see ::cgl_surface_eval_d0_transformed
  Point3 surface_eval_d0_transformed(const SurfaceSubject& surface, const Transform3& transform, double u, double v) const
  {
    detail::Arena aArena;
    ::cgl_point3_t aOut_point{};
    detail::check(::cgl_surface_eval_d0_transformed(detail::require_handle(myOwner->raw(), "Graph"), (surface).to_c(aArena), (transform).to_c(aArena), u, v, &aOut_point));
    auto aLift_point = Point3::from_c(aOut_point);
    return aLift_point;
  }

  /// @brief Evaluates a surface through first partial derivatives in its definition frame.
  /// @see ::cgl_surface_eval_d1
  SurfaceD1Result surface_eval_d1(const SurfaceSubject& surface, double u, double v) const
  {
    detail::Arena aArena;
    ::cgl_surface_d1_result_t aOut_result{};
    detail::check(::cgl_surface_eval_d1(detail::require_handle(myOwner->raw(), "Graph"), (surface).to_c(aArena), u, v, &aOut_result));
    auto aLift_result = SurfaceD1Result::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Evaluates a surface through first derivatives in an explicit calculation frame.
  /// @see ::cgl_surface_eval_d1_transformed
  SurfaceD1Result surface_eval_d1_transformed(const SurfaceSubject& surface, const Transform3& transform, double u, double v) const
  {
    detail::Arena aArena;
    ::cgl_surface_d1_result_t aOut_result{};
    detail::check(::cgl_surface_eval_d1_transformed(detail::require_handle(myOwner->raw(), "Graph"), (surface).to_c(aArena), (transform).to_c(aArena), u, v, &aOut_result));
    auto aLift_result = SurfaceD1Result::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Evaluates a surface through second partial derivatives in its definition frame.
  /// @see ::cgl_surface_eval_d2
  SurfaceD2Result surface_eval_d2(const SurfaceSubject& surface, double u, double v) const
  {
    detail::Arena aArena;
    ::cgl_surface_d2_result_t aOut_result{};
    detail::check(::cgl_surface_eval_d2(detail::require_handle(myOwner->raw(), "Graph"), (surface).to_c(aArena), u, v, &aOut_result));
    auto aLift_result = SurfaceD2Result::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Evaluates a surface through second derivatives in an explicit calculation frame.
  /// @see ::cgl_surface_eval_d2_transformed
  SurfaceD2Result surface_eval_d2_transformed(const SurfaceSubject& surface, const Transform3& transform, double u, double v) const
  {
    detail::Arena aArena;
    ::cgl_surface_d2_result_t aOut_result{};
    detail::check(::cgl_surface_eval_d2_transformed(detail::require_handle(myOwner->raw(), "Graph"), (surface).to_c(aArena), (transform).to_c(aArena), u, v, &aOut_result));
    auto aLift_result = SurfaceD2Result::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Computes every extremum between two surfaces.
  /// Both surfaces are used over their full U and V ranges, which must be finite; trim a plane or cylinder first with cgl_surface_create_rectangular_trimmed. Counting, ordering, completeness and element initialization follow cgl_curve_extrema_curve. Surfaces reported as parallel have infinitely many extrema and report CGL_UNSUPPORTED.
  /// @see ::cgl_surface_extrema_surface
  std::vector<SurfaceSurfaceExtremum> surface_extrema_surface(SurfaceId surface_a, SurfaceId surface_b) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_surface_extrema_surface(detail::require_handle(myOwner->raw(), "Graph"), (surface_a).raw(), (surface_b).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_surface_surface_extremum_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_surface_extrema_surface(detail::require_handle(myOwner->raw(), "Graph"), (surface_a).raw(), (surface_b).raw(), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<SurfaceSurfaceExtremum> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(SurfaceSurfaceExtremum::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Computes intersection points between a curve and a surface.
  /// Uses a fixed default intersection tolerance.
  /// @see ::cgl_surface_intersect_curve
  std::vector<Point3> surface_intersect_curve(SurfaceId surface_id, CurveId curve_id) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_surface_intersect_curve(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), (curve_id).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_point3_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_surface_intersect_curve(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), (curve_id).raw(), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<Point3> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(Point3::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Reports whether the surface is closed in both U and V.
  /// @see ::cgl_surface_is_closed
  bool surface_is_closed(SurfaceId surface_id) const
  {
    int32_t aOut_is_closed{};
    detail::check(::cgl_surface_is_closed(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_is_closed));
    auto aLift_is_closed = ((aOut_is_closed) != 0);
    return aLift_is_closed;
  }

  /// @brief Reports whether the surface is periodic in U or V.
  /// @see ::cgl_surface_is_periodic
  bool surface_is_periodic(SurfaceId surface_id) const
  {
    int32_t aOut_is_periodic{};
    detail::check(::cgl_surface_is_periodic(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_is_periodic));
    auto aLift_is_periodic = ((aOut_is_periodic) != 0);
    return aLift_is_periodic;
  }

  /// @brief Reports whether the surface is periodic in U.
  /// @see ::cgl_surface_is_u_periodic
  bool surface_is_u_periodic(SurfaceId surface_id) const
  {
    int32_t aOut_is_periodic{};
    detail::check(::cgl_surface_is_u_periodic(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_is_periodic));
    auto aLift_is_periodic = ((aOut_is_periodic) != 0);
    return aLift_is_periodic;
  }

  /// @brief Reports whether the surface is periodic in V.
  /// @see ::cgl_surface_is_v_periodic
  bool surface_is_v_periodic(SurfaceId surface_id) const
  {
    int32_t aOut_is_periodic{};
    detail::check(::cgl_surface_is_v_periodic(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_is_periodic));
    auto aLift_is_periodic = ((aOut_is_periodic) != 0);
    return aLift_is_periodic;
  }

  /// @brief Returns the kind of geometry of a surface.
  /// @see ::cgl_surface_kind
  SurfaceKind surface_kind(SurfaceId surface_id) const
  {
    ::cgl_surface_kind_t aOut_kind{};
    detail::check(::cgl_surface_kind(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_kind));
    auto aLift_kind = static_cast<SurfaceKind>(aOut_kind);
    return aLift_kind;
  }

  /// @brief Returns the parameter range of the surface.
  /// Unbounded directions (for example the sides of a plane) report -1e100 and +1e100.
  /// @see ::cgl_surface_parameter_range
  SurfaceParameterRangeResult surface_parameter_range(SurfaceId surface_id) const
  {
    double aOut_u_min{};
    double aOut_u_max{};
    double aOut_v_min{};
    double aOut_v_max{};
    detail::check(::cgl_surface_parameter_range(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), &aOut_u_min, &aOut_u_max, &aOut_v_min, &aOut_v_max));
    auto aLift_u_min = aOut_u_min;
    auto aLift_u_max = aOut_u_max;
    auto aLift_v_min = aOut_v_min;
    auto aLift_v_max = aOut_v_max;
    SurfaceParameterRangeResult aResult;
    aResult.u_min = std::move(aLift_u_min);
    aResult.u_max = std::move(aLift_u_max);
    aResult.v_min = std::move(aLift_v_min);
    aResult.v_max = std::move(aLift_v_max);
    return aResult;
  }

  /// @brief Projects a 3D point onto the surface and returns the closest UV coordinates.
  /// @see ::cgl_surface_project_point
  SurfaceProjectPointResult surface_project_point(SurfaceId surface_id, const Point3& point) const
  {
    detail::Arena aArena;
    double aOut_u{};
    double aOut_v{};
    double aOut_distance{};
    detail::check(::cgl_surface_project_point(detail::require_handle(myOwner->raw(), "Graph"), (surface_id).raw(), (point).to_c(aArena), &aOut_u, &aOut_v, &aOut_distance));
    auto aLift_u = aOut_u;
    auto aLift_v = aOut_v;
    auto aLift_distance = aOut_distance;
    SurfaceProjectPointResult aResult;
    aResult.u = std::move(aLift_u);
    aResult.v = std::move(aLift_v);
    aResult.distance = std::move(aLift_distance);
    return aResult;
  }

  /// @brief Starts lazy iteration over active standalone 3D curves.
  /// The iterator is bound to graph and positioned before its first active curve. Existing iterator contents are replaced. No allocation occurs.
  /// @see ::cgl_graph_curves_begin
  auto iter_curves(const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    ::cgl_iterator_t aIter{};
    ::cgl_iterator_init(&aIter);
    detail::check(::cgl_graph_curves_begin(aRecv, &aIter));
    auto aNext = [aRecv, aIter](std::vector<CurveId>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_curve_id_t> aRawBuf(theBatchCap);
      size_t aCount = 0u;
      detail::check(::cgl_graph_curves_next_n(aRecv, &aIter, aRawBuf.data(), theBatchCap, &aCount));
      theOut.reserve(aCount);
      for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
      {
        theOut.push_back(CurveId::from_c(aRawBuf[anIdx]));
      }
      return aCount == theBatchCap;
    };
    return detail::ChunkRange<CurveId, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

  /// @brief Starts lazy iteration over active standalone 3D curves.
  /// The iterator is bound to graph and positioned before its first active curve. Existing iterator contents are replaced. No allocation occurs.
  /// @see ::cgl_graph_curves_begin_at
  auto iter_curves_at(CurveId first, const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    ::cgl_iterator_t aIter{};
    ::cgl_iterator_init(&aIter);
    detail::check(::cgl_graph_curves_begin_at(aRecv, (first).raw(), &aIter));
    auto aNext = [aRecv, aIter](std::vector<CurveId>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_curve_id_t> aRawBuf(theBatchCap);
      size_t aCount = 0u;
      detail::check(::cgl_graph_curves_next_n(aRecv, &aIter, aRawBuf.data(), theBatchCap, &aCount));
      theOut.reserve(aCount);
      for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
      {
        theOut.push_back(CurveId::from_c(aRawBuf[anIdx]));
      }
      return aCount == theBatchCap;
    };
    return detail::ChunkRange<CurveId, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

  /// @brief Starts lazy iteration over active standalone 2D curves.
  /// @see ::cgl_graph_curves2d_begin
  auto iter_curves2d(const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    ::cgl_iterator_t aIter{};
    ::cgl_iterator_init(&aIter);
    detail::check(::cgl_graph_curves2d_begin(aRecv, &aIter));
    auto aNext = [aRecv, aIter](std::vector<Curve2dId>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_curve2d_id_t> aRawBuf(theBatchCap);
      size_t aCount = 0u;
      detail::check(::cgl_graph_curves2d_next_n(aRecv, &aIter, aRawBuf.data(), theBatchCap, &aCount));
      theOut.reserve(aCount);
      for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
      {
        theOut.push_back(Curve2dId::from_c(aRawBuf[anIdx]));
      }
      return aCount == theBatchCap;
    };
    return detail::ChunkRange<Curve2dId, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

  /// @brief Starts lazy iteration over active standalone 2D curves.
  /// @see ::cgl_graph_curves2d_begin_at
  auto iter_curves2d_at(Curve2dId first, const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    ::cgl_iterator_t aIter{};
    ::cgl_iterator_init(&aIter);
    detail::check(::cgl_graph_curves2d_begin_at(aRecv, (first).raw(), &aIter));
    auto aNext = [aRecv, aIter](std::vector<Curve2dId>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_curve2d_id_t> aRawBuf(theBatchCap);
      size_t aCount = 0u;
      detail::check(::cgl_graph_curves2d_next_n(aRecv, &aIter, aRawBuf.data(), theBatchCap, &aCount));
      theOut.reserve(aCount);
      for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
      {
        theOut.push_back(Curve2dId::from_c(aRawBuf[anIdx]));
      }
      return aCount == theBatchCap;
    };
    return detail::ChunkRange<Curve2dId, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

  /// @brief Starts lazy iteration over active standalone surfaces.
  /// @see ::cgl_graph_surfaces_begin
  auto iter_surfaces(const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    ::cgl_iterator_t aIter{};
    ::cgl_iterator_init(&aIter);
    detail::check(::cgl_graph_surfaces_begin(aRecv, &aIter));
    auto aNext = [aRecv, aIter](std::vector<SurfaceId>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_surface_id_t> aRawBuf(theBatchCap);
      size_t aCount = 0u;
      detail::check(::cgl_graph_surfaces_next_n(aRecv, &aIter, aRawBuf.data(), theBatchCap, &aCount));
      theOut.reserve(aCount);
      for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
      {
        theOut.push_back(SurfaceId::from_c(aRawBuf[anIdx]));
      }
      return aCount == theBatchCap;
    };
    return detail::ChunkRange<SurfaceId, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

  /// @brief Starts lazy iteration over active standalone surfaces.
  /// @see ::cgl_graph_surfaces_begin_at
  auto iter_surfaces_at(SurfaceId first, const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    ::cgl_iterator_t aIter{};
    ::cgl_iterator_init(&aIter);
    detail::check(::cgl_graph_surfaces_begin_at(aRecv, (first).raw(), &aIter));
    auto aNext = [aRecv, aIter](std::vector<SurfaceId>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_surface_id_t> aRawBuf(theBatchCap);
      size_t aCount = 0u;
      detail::check(::cgl_graph_surfaces_next_n(aRecv, &aIter, aRawBuf.data(), theBatchCap, &aCount));
      theOut.reserve(aCount);
      for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
      {
        theOut.push_back(SurfaceId::from_c(aRawBuf[anIdx]));
      }
      return aCount == theBatchCap;
    };
    return detail::ChunkRange<SurfaceId, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only geom operations bound to a Graph.
class GraphGeomView : public GraphGeomConstView
{
public:
  explicit GraphGeomView(Graph* const theOwner) noexcept : GraphGeomConstView(theOwner), myMutOwner(theOwner) {}

  /// @brief Creates a B-spline curve approximating a NACA 4-digit airfoil profile.
  /// Generates cosine-spaced NACA profile samples and fits a B-spline curve through them. For a standard NACA 2412 profile, set max_camber=0.02, camber_position=0.4, and thickness=0.12.
  /// @see ::cgl_curve_create_airfoil_naca4
  CurveId curve_create_airfoil_naca4(const CurveAirfoilNaca4Info& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve_airfoil_naca4_info_t aIn_info = (info).to_c(aArena);
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_create_airfoil_naca4(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Fits a B-spline curve to the given points within tolerance.
  /// See cgl_curve_approximated_info_t.
  /// @see ::cgl_curve_create_approximated
  CurveId curve_create_approximated(const CurveApproximatedInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve_approximated_info_t aIn_info = (info).to_c(aArena);
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_create_approximated(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a trimmed circular arc through three 3D points.
  /// The arc runs from p1 through p2 to p3. The three points must not be collinear and must be distinct.
  /// @see ::cgl_curve_create_arc_of_circle_3pt
  CurveId curve_create_arc_of_circle_3pt(const Point3& p1, const Point3& p2, const Point3& p3) const
  {
    detail::Arena aArena;
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_create_arc_of_circle_3pt(detail::require_handle(myMutOwner->raw(), "Graph"), (p1).to_c(aArena), (p2).to_c(aArena), (p3).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a 3D curve representation from a Bezier definition.
  /// @see ::cgl_curve_create_bezier
  CurveId curve_create_bezier(const CurveBezierCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve_bezier_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_create_bezier(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a 3D curve representation from a B-spline definition.
  /// @see ::cgl_curve_create_bspline
  CurveId curve_create_bspline(const CurveBsplineCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve_bspline_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_create_bspline(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a 3D curve representation from a circle.
  /// @see ::cgl_curve_create_circle
  CurveId curve_create_circle(const GeomCircle& circle) const
  {
    detail::Arena aArena;
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_create_circle(detail::require_handle(myMutOwner->raw(), "Graph"), (circle).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a 3D curve representation from an ellipse.
  /// @see ::cgl_curve_create_ellipse
  CurveId curve_create_ellipse(const GeomEllipse& ellipse) const
  {
    detail::Arena aArena;
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_create_ellipse(detail::require_handle(myMutOwner->raw(), "Graph"), (ellipse).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates one B-spline curve that approximates a cylindrical or tapered helix.
  /// @see ::cgl_curve_create_helix
  CurveId curve_create_helix(const CurveHelixCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve_helix_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_create_helix(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a 3D curve representation from a hyperbola.
  /// @see ::cgl_curve_create_hyperbola
  CurveId curve_create_hyperbola(const GeomHyperbola& hyperbola) const
  {
    detail::Arena aArena;
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_create_hyperbola(detail::require_handle(myMutOwner->raw(), "Graph"), (hyperbola).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a B-spline curve that interpolates (passes through) the given points.
  /// Set is_periodic to close the curve at its first point; do not repeat that point at the end of the array. Consecutive points must be separated by more than tolerance. See cgl_curve_interpolated_info_t.
  /// @see ::cgl_curve_create_interpolated
  CurveId curve_create_interpolated(const CurveInterpolatedInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve_interpolated_info_t aIn_info = (info).to_c(aArena);
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_create_interpolated(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a 3D curve representation from a line.
  /// @see ::cgl_curve_create_line
  CurveId curve_create_line(const Axis1Placement& line) const
  {
    detail::Arena aArena;
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_create_line(detail::require_handle(myMutOwner->raw(), "Graph"), (line).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates an offset 3D curve.
  /// @see ::cgl_curve_create_offset
  CurveId curve_create_offset(const CurveOffsetCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve_offset_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_create_offset(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a 3D curve representation from a parabola.
  /// @see ::cgl_curve_create_parabola
  CurveId curve_create_parabola(const GeomParabola& parabola) const
  {
    detail::Arena aArena;
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_create_parabola(detail::require_handle(myMutOwner->raw(), "Graph"), (parabola).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a trimmed 3D curve (bounded section of a basis curve).
  /// @see ::cgl_curve_create_trimmed
  CurveId curve_create_trimmed(const CurveTrimmedCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve_trimmed_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_create_trimmed(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a new curve representation that is the reversed copy of curve_id.
  /// The new ID refers to an independent curve stored in graph whose parameterization runs in the opposite direction: reversed(u) is the point of curve at the mirrored parameter; the parameter range of the result may differ from the source.
  /// @see ::cgl_curve_reverse
  CurveId curve_reverse(CurveId curve_id) const
  {
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_reverse(detail::require_handle(myMutOwner->raw(), "Graph"), (curve_id).raw(), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a new curve representation by rotating curve_id.
  /// Convenience wrapper equivalent to applying a rotation transform.
  /// @see ::cgl_curve_rotated
  CurveId curve_rotated(CurveId curve_id, const Axis1Placement& axis, double angle) const
  {
    detail::Arena aArena;
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_rotated(detail::require_handle(myMutOwner->raw(), "Graph"), (curve_id).raw(), (axis).to_c(aArena), angle, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a new curve representation by scaling curve_id about origin.
  /// Convenience wrapper equivalent to applying a uniform scale transform about origin.
  /// @see ::cgl_curve_scaled
  CurveId curve_scaled(CurveId curve_id, const Point3& origin, double factor) const
  {
    detail::Arena aArena;
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_scaled(detail::require_handle(myMutOwner->raw(), "Graph"), (curve_id).raw(), (origin).to_c(aArena), factor, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a new curve representation by applying a 3D transform to curve_id.
  /// The new ID refers to an independent transformed copy stored in graph.
  /// @see ::cgl_curve_transformed
  CurveId curve_transformed(CurveId curve_id, const Transform3& transform) const
  {
    detail::Arena aArena;
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_transformed(detail::require_handle(myMutOwner->raw(), "Graph"), (curve_id).raw(), (transform).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a new curve representation by translating curve_id.
  /// Convenience wrapper equivalent to applying a translation transform.
  /// @see ::cgl_curve_translated
  CurveId curve_translated(CurveId curve_id, const Vector3& delta) const
  {
    detail::Arena aArena;
    ::cgl_curve_id_t aOut_id{};
    detail::check(::cgl_curve_translated(detail::require_handle(myMutOwner->raw(), "Graph"), (curve_id).raw(), (delta).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = CurveId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a 2D curve representation from a Bezier definition.
  /// @see ::cgl_curve2d_create_bezier
  Curve2dId curve2d_create_bezier(const Curve2dBezierCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve2d_bezier_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_curve2d_id_t aOut_id{};
    detail::check(::cgl_curve2d_create_bezier(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = Curve2dId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a 2D curve representation from a B-spline definition.
  /// @see ::cgl_curve2d_create_bspline
  Curve2dId curve2d_create_bspline(const Curve2dBsplineCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve2d_bspline_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_curve2d_id_t aOut_id{};
    detail::check(::cgl_curve2d_create_bspline(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = Curve2dId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a 2D curve representation from a circle.
  /// @see ::cgl_curve2d_create_circle
  Curve2dId curve2d_create_circle(const Geom2dCircle& circle) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_id_t aOut_id{};
    detail::check(::cgl_curve2d_create_circle(detail::require_handle(myMutOwner->raw(), "Graph"), (circle).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = Curve2dId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates one trimmed 2D circular arc directly from a cgl_curve2d_blend_arc_t value without adding a separate basis circle to graph.
  /// @see ::cgl_curve2d_create_circle_arc
  Curve2dId curve2d_create_circle_arc(const Curve2dBlendArc& arc) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_id_t aOut_id{};
    detail::check(::cgl_curve2d_create_circle_arc(detail::require_handle(myMutOwner->raw(), "Graph"), (arc).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = Curve2dId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a 2D curve representation from an ellipse.
  /// @see ::cgl_curve2d_create_ellipse
  Curve2dId curve2d_create_ellipse(const Geom2dEllipse& ellipse) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_id_t aOut_id{};
    detail::check(::cgl_curve2d_create_ellipse(detail::require_handle(myMutOwner->raw(), "Graph"), (ellipse).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = Curve2dId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a 2D curve representation from a hyperbola.
  /// @see ::cgl_curve2d_create_hyperbola
  Curve2dId curve2d_create_hyperbola(const Geom2dHyperbola& hyperbola) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_id_t aOut_id{};
    detail::check(::cgl_curve2d_create_hyperbola(detail::require_handle(myMutOwner->raw(), "Graph"), (hyperbola).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = Curve2dId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a 2D curve representation from a line.
  /// @see ::cgl_curve2d_create_line
  Curve2dId curve2d_create_line(const Geom2dLine& line) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_id_t aOut_id{};
    detail::check(::cgl_curve2d_create_line(detail::require_handle(myMutOwner->raw(), "Graph"), (line).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = Curve2dId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates an offset 2D curve representation.
  /// @see ::cgl_curve2d_create_offset
  Curve2dId curve2d_create_offset(const Curve2dOffsetCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve2d_offset_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_curve2d_id_t aOut_id{};
    detail::check(::cgl_curve2d_create_offset(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = Curve2dId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a 2D curve representation from a parabola.
  /// @see ::cgl_curve2d_create_parabola
  Curve2dId curve2d_create_parabola(const Geom2dParabola& parabola) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_id_t aOut_id{};
    detail::check(::cgl_curve2d_create_parabola(detail::require_handle(myMutOwner->raw(), "Graph"), (parabola).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = Curve2dId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates the 2D curve of a 3D curve that lies on a surface.
  /// The 2D curve is expressed in the surface U/V plane over the full parameter range of the 3D curve, so that evaluating the surface at the 2D curve reproduces the 3D curve. The curve is expected to lie on the surface; the result for a curve off the surface is its nearest-point projection when one exists, and is not a validity check.
  /// @see ::cgl_curve2d_create_projected
  Curve2dProjectedResult curve2d_create_projected(const Curve2dProjectedCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve2d_projected_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_curve2d_projected_result_t aOut_result{};
    ::cgl_curve2d_projected_result_init(&aOut_result);
    detail::check(::cgl_curve2d_create_projected(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_result));
    myMutOwner->detail_mark_mutated();
    auto aLift_result = Curve2dProjectedResult::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Creates a trimmed 2D curve representation.
  /// @see ::cgl_curve2d_create_trimmed
  Curve2dId curve2d_create_trimmed(const Curve2dTrimmedCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_curve2d_trimmed_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_curve2d_id_t aOut_id{};
    detail::check(::cgl_curve2d_create_trimmed(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = Curve2dId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a new 2D curve representation that is the reversed copy of curve_id.
  /// The returned rep owns an independent curve whose parameterization runs in the opposite direction.
  /// @see ::cgl_curve2d_reverse
  Curve2dId curve2d_reverse(Curve2dId curve_id) const
  {
    ::cgl_curve2d_id_t aOut_id{};
    detail::check(::cgl_curve2d_reverse(detail::require_handle(myMutOwner->raw(), "Graph"), (curve_id).raw(), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = Curve2dId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a new 2D curve representation by rotating curve_id about the origin.
  /// @see ::cgl_curve2d_rotated
  Curve2dId curve2d_rotated(Curve2dId curve_id, double angle) const
  {
    ::cgl_curve2d_id_t aOut_id{};
    detail::check(::cgl_curve2d_rotated(detail::require_handle(myMutOwner->raw(), "Graph"), (curve_id).raw(), angle, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = Curve2dId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a new 2D curve representation by scaling curve_id about origin.
  /// @see ::cgl_curve2d_scaled
  Curve2dId curve2d_scaled(Curve2dId curve_id, const Point2& origin, double factor) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_id_t aOut_id{};
    detail::check(::cgl_curve2d_scaled(detail::require_handle(myMutOwner->raw(), "Graph"), (curve_id).raw(), (origin).to_c(aArena), factor, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = Curve2dId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates an independent transformed 2D curve in the same graph.
  /// Accepts translation, rotation, reflection and uniform nonzero scaling. The source curve is unchanged. The result's parameterization may differ from the source; the cgl_curve2d_eval_*_transformed calls keep the original curve's parameters.
  /// @see ::cgl_curve2d_transformed
  Curve2dId curve2d_transformed(Curve2dId curve_id, const Transform2& transform) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_id_t aOut_id{};
    detail::check(::cgl_curve2d_transformed(detail::require_handle(myMutOwner->raw(), "Graph"), (curve_id).raw(), (transform).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = Curve2dId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a new 2D curve representation by translating curve_id.
  /// @see ::cgl_curve2d_translated
  Curve2dId curve2d_translated(Curve2dId curve_id, const Vector2& delta) const
  {
    detail::Arena aArena;
    ::cgl_curve2d_id_t aOut_id{};
    detail::check(::cgl_curve2d_translated(detail::require_handle(myMutOwner->raw(), "Graph"), (curve_id).raw(), (delta).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = Curve2dId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Fits a B-spline surface to the given point grid within tolerance.
  /// @see ::cgl_surface_create_approximated
  SurfaceId surface_create_approximated(const SurfaceApproximatedInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_surface_approximated_info_t aIn_info = (info).to_c(aArena);
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_approximated(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a Bezier surface in the graph.
  /// @see ::cgl_surface_create_bezier
  SurfaceId surface_create_bezier(const SurfaceBezierCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_surface_bezier_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_bezier(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a B-spline surface in the graph.
  /// @see ::cgl_surface_create_bspline
  SurfaceId surface_create_bspline(const SurfaceBsplineCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_surface_bspline_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_bspline(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a conical surface in the graph.
  /// @see ::cgl_surface_create_cone
  SurfaceId surface_create_cone(const GeomConicalSurface& cone) const
  {
    detail::Arena aArena;
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_cone(detail::require_handle(myMutOwner->raw(), "Graph"), (cone).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a cylindrical surface in the graph.
  /// @see ::cgl_surface_create_cylinder
  SurfaceId surface_create_cylinder(const GeomCylindricalSurface& cylinder) const
  {
    detail::Arena aArena;
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_cylinder(detail::require_handle(myMutOwner->raw(), "Graph"), (cylinder).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a surface of linear extrusion in the graph.
  /// @see ::cgl_surface_create_extrusion
  SurfaceId surface_create_extrusion(const SurfaceExtrusionCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_surface_extrusion_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_extrusion(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a B-spline surface from contiguous boundary curves.
  /// Fills the boundary curves with a surface. The input curves must form a compatible boundary loop or strip.
  /// @see ::cgl_surface_create_from_boundary_curves
  SurfaceId surface_create_from_boundary_curves(const SurfaceBoundaryCurvesCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_surface_boundary_curves_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_from_boundary_curves(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a B-spline surface from an intersecting U/V curve grid.
  /// Builds a Gordon surface. The input curves must form a compatible network where each U-direction curve intersects each V-direction curve.
  /// @see ::cgl_surface_create_from_curve_grid
  SurfaceId surface_create_from_curve_grid(const SurfaceCurveGridCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_surface_curve_grid_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_from_curve_grid(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a B-spline surface from a row-major point grid.
  /// Works in approximation or interpolation mode.
  /// @see ::cgl_surface_create_from_point_grid
  SurfaceId surface_create_from_point_grid(const SurfacePointGridCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_surface_point_grid_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_from_point_grid(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a Gordon B-spline surface from a profile/guide curve network.
  /// Builds a Gordon surface. The input curves must form a compatible intersecting network. Exact construction is used; incompatible networks and rational products exceeding the maximum supported degree fail with CGL_GEOMETRY_INVALID.
  /// @see ::cgl_surface_create_gordon
  SurfaceId surface_create_gordon(const SurfaceGordonCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_surface_gordon_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_gordon(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a B-spline surface that interpolates (passes through) the given point grid with uniform parameters.
  /// When is_u_periodic is set, the surface is made periodic in U.
  /// @see ::cgl_surface_create_interpolated
  SurfaceId surface_create_interpolated(const SurfaceInterpolatedInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_surface_interpolated_info_t aIn_info = (info).to_c(aArena);
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_interpolated(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates an offset surface in the graph.
  /// @see ::cgl_surface_create_offset
  SurfaceId surface_create_offset(const SurfaceOffsetCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_surface_offset_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_offset(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates the surface swept by a section along a path.
  /// Exact surfaces are produced when the geometry allows it: a circle (or any section) swept along a line gives a cylinder or extrusion, and a circle along a circle gives a torus. Otherwise a B-spline approximation is built within tolerance, and error reports the achieved deviation. U runs along the section and V along the path.
  /// @see ::cgl_surface_create_pipe
  SurfacePipeResult surface_create_pipe(const SurfacePipeCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_surface_pipe_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_surface_pipe_result_t aOut_result{};
    ::cgl_surface_pipe_result_init(&aOut_result);
    detail::check(::cgl_surface_create_pipe(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_result));
    myMutOwner->detail_mark_mutated();
    auto aLift_result = SurfacePipeResult::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Creates a plane surface in the graph.
  /// @see ::cgl_surface_create_plane
  SurfaceId surface_create_plane(const GeomPlane& plane) const
  {
    detail::Arena aArena;
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_plane(detail::require_handle(myMutOwner->raw(), "Graph"), (plane).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a B-spline surface fitted to point and curve constraints.
  /// At least one constraint is required. The constraints must be sufficient to define a plate, otherwise the call fails. Curves use their complete finite domains. The result is a supporting surface; it does not include trimming topology.
  /// The result may be an approximation that exceeds the requested tolerances. Set require_reported_tolerances to reject results whose reported curve, approximation or criterion errors exceed the corresponding input tolerances. Reported estimates do not bound final point derivatives. G2 constraints select C2 B-spline approximation.
  /// @see ::cgl_surface_create_plate
  SurfacePlateResult surface_create_plate(const SurfacePlateOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_surface_plate_options_t aIn_options = (options).to_c(aArena);
    ::cgl_surface_plate_result_t aOut_result{};
    ::cgl_surface_plate_result_init(&aOut_result);
    detail::check(::cgl_surface_create_plate(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, &aOut_result));
    myMutOwner->detail_mark_mutated();
    auto aLift_result = SurfacePlateResult::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Creates a rectangular-trimmed surface in the graph.
  /// @see ::cgl_surface_create_rectangular_trimmed
  SurfaceId surface_create_rectangular_trimmed(const SurfaceRectangularTrimmedCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_surface_rectangular_trimmed_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_rectangular_trimmed(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a surface of revolution in the graph.
  /// @see ::cgl_surface_create_revolution
  SurfaceId surface_create_revolution(const SurfaceRevolutionCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_surface_revolution_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_revolution(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates the ruled surface between two 3D curves.
  /// The surface joins points of equal normalized parameter: U runs along the curves and V runs from the first curve (V = 0) to the second (V = 1). Two parallel lines of equal direction give a plane. The curves must be finite.
  /// @see ::cgl_surface_create_ruled
  SurfaceId surface_create_ruled(CurveId curve_a, CurveId curve_b) const
  {
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_ruled(detail::require_handle(myMutOwner->raw(), "Graph"), (curve_a).raw(), (curve_b).raw(), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a spherical surface in the graph.
  /// @see ::cgl_surface_create_sphere
  SurfaceId surface_create_sphere(const GeomSphericalSurface& sphere) const
  {
    detail::Arena aArena;
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_sphere(detail::require_handle(myMutOwner->raw(), "Graph"), (sphere).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a B-spline surface that passes through ordered section curves.
  /// U runs along the sections and V runs across them, from the first section to the last, linearly between neighboring sections. Sections are brought to a common B-spline form; they must all be finite and either all periodic or all open. Two sections give the same surface as cgl_surface_create_ruled.
  /// @see ::cgl_surface_create_through_sections
  SurfaceId surface_create_through_sections(const SurfaceSectionsCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_surface_sections_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_through_sections(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a toroidal surface in the graph.
  /// @see ::cgl_surface_create_torus
  SurfaceId surface_create_torus(const GeomToroidalSurface& torus) const
  {
    detail::Arena aArena;
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_create_torus(detail::require_handle(myMutOwner->raw(), "Graph"), (torus).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Intersects two surfaces and stores the intersection curves in the graph.
  /// With a buffer the call adds one 3D curve per intersection branch and writes their IDs in branch order; the same intersection is computed again, so concurrent graph changes between the two calls are not supported. Tangential contact, coincident surfaces and surfaces that do not meet yield count 0 with success. Each result is a bounded curve; a plane perpendicular to a cylinder axis yields a trimmed circle.
  /// @see ::cgl_surface_intersect_surface
  std::vector<CurveId> surface_intersect_surface(SurfaceId surface_a, SurfaceId surface_b, double tolerance) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_surface_intersect_surface(detail::require_handle(myMutOwner->raw(), "Graph"), (surface_a).raw(), (surface_b).raw(), tolerance, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_curve_id_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_surface_intersect_surface(detail::require_handle(myMutOwner->raw(), "Graph"), (surface_a).raw(), (surface_b).raw(), tolerance, (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    myMutOwner->detail_mark_mutated();
    aBuf_value.resize(aGrpCount_0);
    std::vector<CurveId> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(CurveId::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Creates a new surface that is the U-reversed copy of surface_id.
  /// @see ::cgl_surface_reverse
  SurfaceId surface_reverse(SurfaceId surface_id) const
  {
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_reverse(detail::require_handle(myMutOwner->raw(), "Graph"), (surface_id).raw(), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a new surface by rotating surface_id.
  /// @see ::cgl_surface_rotated
  SurfaceId surface_rotated(SurfaceId surface_id, const Axis1Placement& axis, double angle) const
  {
    detail::Arena aArena;
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_rotated(detail::require_handle(myMutOwner->raw(), "Graph"), (surface_id).raw(), (axis).to_c(aArena), angle, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a new surface by scaling surface_id about origin.
  /// @see ::cgl_surface_scaled
  SurfaceId surface_scaled(SurfaceId surface_id, const Point3& origin, double factor) const
  {
    detail::Arena aArena;
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_scaled(detail::require_handle(myMutOwner->raw(), "Graph"), (surface_id).raw(), (origin).to_c(aArena), factor, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a new surface by applying a 3D transform to surface_id.
  /// @see ::cgl_surface_transformed
  SurfaceId surface_transformed(SurfaceId surface_id, const Transform3& transform) const
  {
    detail::Arena aArena;
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_transformed(detail::require_handle(myMutOwner->raw(), "Graph"), (surface_id).raw(), (transform).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Creates a new surface by translating surface_id.
  /// @see ::cgl_surface_translated
  SurfaceId surface_translated(SurfaceId surface_id, const Vector3& delta) const
  {
    detail::Arena aArena;
    ::cgl_surface_id_t aOut_id{};
    detail::check(::cgl_surface_translated(detail::require_handle(myMutOwner->raw(), "Graph"), (surface_id).raw(), (delta).to_c(aArena), &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = SurfaceId::from_c(aOut_id);
    return aLift_id;
  }

private:
  Graph* myMutOwner = nullptr;
};

inline GraphGeomView Graph::geom() noexcept { return GraphGeomView(this); }
inline GraphGeomConstView Graph::geom() const noexcept { return GraphGeomConstView(this); }

namespace geom
{

/// @brief Builds a 3D-curve calculation subject from a supplemental curve ID.
/// The function copies the graph-local index without consulting a graph.
/// @return Curve subject with kind CGL_CURVE_SUBJECT_CURVE.
/// @see ::cgl_curve_subject_from_curve
inline CurveSubject curve_subject_from_curve(CurveId curve)
{
  return CurveSubject::from_c(::cgl_curve_subject_from_curve((curve).raw()));
}

/// @brief Builds a 3D-curve calculation subject from an Edge node ID.
/// The function copies edge.index when edge.kind is CGL_KIND_EDGE. A node of another kind produces CGL_CURVE_SUBJECT_INVALID. No graph lookup is performed.
/// @return Edge subject, or CGL_CURVE_SUBJECT_INVALID for a non-Edge ID.
/// @see ::cgl_curve_subject_from_edge
inline CurveSubject curve_subject_from_edge(NodeId edge)
{
  return CurveSubject::from_c(::cgl_curve_subject_from_edge((edge).raw()));
}

/// @brief Builds a 2D-curve calculation subject from a CoEdge node ID.
/// A node whose kind is not CGL_KIND_COEDGE produces CGL_CURVE2D_SUBJECT_INVALID. No graph lookup is performed.
/// @return CoEdge subject, or CGL_CURVE2D_SUBJECT_INVALID for a non-CoEdge ID.
/// @see ::cgl_curve2d_subject_from_coedge
inline Curve2dSubject curve2d_subject_from_coedge(NodeId coedge)
{
  return Curve2dSubject::from_c(::cgl_curve2d_subject_from_coedge((coedge).raw()));
}

/// @brief Builds a 2D-curve calculation subject from a supplemental curve2d ID.
/// @return Curve2d subject with kind CGL_CURVE2D_SUBJECT_CURVE2D.
/// @see ::cgl_curve2d_subject_from_curve2d
inline Curve2dSubject curve2d_subject_from_curve2d(Curve2dId curve)
{
  return Curve2dSubject::from_c(::cgl_curve2d_subject_from_curve2d((curve).raw()));
}

/// @brief Angle from direction a to direction b, in radians, in [0, pi].
/// @return Angle in [0, pi].
/// @see ::cgl_direction2_angle
inline double direction2_angle(const Direction2& a, const Direction2& b)
{
  detail::Arena aArena;
  return ::cgl_direction2_angle((a).to_c(aArena), (b).to_c(aArena));
}

/// @brief Builds a 2D unit-direction from a 2D vector, normalizing it.
/// @see ::cgl_direction2_from_vector
inline Direction2 direction2_from_vector(const Vector2& v)
{
  detail::Arena aArena;
  ::cgl_direction2_t aOut_direction{};
  detail::check(::cgl_direction2_from_vector((v).to_c(aArena), &aOut_direction));
  auto aLift_direction = Direction2::from_c(aOut_direction);
  return aLift_direction;
}

/// @brief Angle between two unit directions, in radians.
/// @return Angle in [0, pi].
/// @see ::cgl_direction3_angle
inline double direction3_angle(const Direction3& a, const Direction3& b)
{
  detail::Arena aArena;
  return ::cgl_direction3_angle((a).to_c(aArena), (b).to_c(aArena));
}

/// @brief Cross product of two unit directions, returned as a free vector.
/// The result is the zero vector when a and b are parallel or anti-parallel.
/// @return Axb as a free cgl_vector3_t.
/// @see ::cgl_direction3_cross
inline Vector3 direction3_cross(const Direction3& a, const Direction3& b)
{
  detail::Arena aArena;
  return Vector3::from_c(::cgl_direction3_cross((a).to_c(aArena), (b).to_c(aArena)));
}

/// @brief Dot product of two unit directions.
/// @return Value in [-1, 1].
/// @see ::cgl_direction3_dot
inline double direction3_dot(const Direction3& a, const Direction3& b)
{
  detail::Arena aArena;
  return ::cgl_direction3_dot((a).to_c(aArena), (b).to_c(aArena));
}

/// @brief Builds a unit-direction from a 3D vector, normalizing it.
/// @see ::cgl_direction3_from_vector
inline Direction3 direction3_from_vector(const Vector3& v)
{
  detail::Arena aArena;
  ::cgl_direction3_t aOut_direction{};
  detail::check(::cgl_direction3_from_vector((v).to_c(aArena), &aOut_direction));
  auto aLift_direction = Direction3::from_c(aOut_direction);
  return aLift_direction;
}

/// @brief Reverses a unit direction.
/// @return -d.
/// @see ::cgl_direction3_reversed
inline Direction3 direction3_reversed(const Direction3& d)
{
  detail::Arena aArena;
  return Direction3::from_c(::cgl_direction3_reversed((d).to_c(aArena)));
}

/// @brief Applies the linear (rotation/scale) part of a transform to a unit direction, then re-normalizes the result.
/// Translation is not applied; only the 3x3 sub-matrix of t is used.
/// @see ::cgl_direction3_transform
inline Direction3 direction3_transform(const Direction3& d, const Transform3& t)
{
  detail::Arena aArena;
  ::cgl_direction3_t aOut_direction{};
  detail::check(::cgl_direction3_transform((d).to_c(aArena), (t).to_c(aArena), &aOut_direction));
  auto aLift_direction = Direction3::from_c(aOut_direction);
  return aLift_direction;
}

/// @brief Euclidean distance between two 2D points.
/// @return Non-negative distance; zero when a == b.
/// @see ::cgl_point2_distance
inline double point2_distance(const Point2& a, const Point2& b)
{
  detail::Arena aArena;
  return ::cgl_point2_distance((a).to_c(aArena), (b).to_c(aArena));
}

/// @brief Midpoint of two 2D points.
/// @return Point halfway between a and b.
/// @see ::cgl_point2_midpoint
inline Point2 point2_midpoint(const Point2& a, const Point2& b)
{
  detail::Arena aArena;
  return Point2::from_c(::cgl_point2_midpoint((a).to_c(aArena), (b).to_c(aArena)));
}

/// @brief Euclidean distance between two 3D points.
/// @return Non-negative distance; zero when a == b.
/// @see ::cgl_point3_distance
inline double point3_distance(const Point3& a, const Point3& b)
{
  detail::Arena aArena;
  return ::cgl_point3_distance((a).to_c(aArena), (b).to_c(aArena));
}

/// @brief Midpoint of two 3D points.
/// @return Point halfway between a and b.
/// @see ::cgl_point3_midpoint
inline Point3 point3_midpoint(const Point3& a, const Point3& b)
{
  detail::Arena aArena;
  return Point3::from_c(::cgl_point3_midpoint((a).to_c(aArena), (b).to_c(aArena)));
}

/// @brief Translates a 3D point by a vector.
/// @return P + v.
/// @see ::cgl_point3_translate
inline Point3 point3_translate(const Point3& p, const Vector3& v)
{
  detail::Arena aArena;
  return Point3::from_c(::cgl_point3_translate((p).to_c(aArena), (v).to_c(aArena)));
}

/// @brief Builds a surface calculation subject from a Face node ID.
/// A node whose kind is not CGL_KIND_FACE produces CGL_SURFACE_SUBJECT_INVALID. No graph lookup is performed.
/// @return Face subject, or CGL_SURFACE_SUBJECT_INVALID for a non-Face ID.
/// @see ::cgl_surface_subject_from_face
inline SurfaceSubject surface_subject_from_face(NodeId face)
{
  return SurfaceSubject::from_c(::cgl_surface_subject_from_face((face).raw()));
}

/// @brief Builds a surface calculation subject from a supplemental surface ID.
/// @return Surface subject with kind CGL_SURFACE_SUBJECT_SURFACE.
/// @see ::cgl_surface_subject_from_surface
inline SurfaceSubject surface_subject_from_surface(SurfaceId surface)
{
  return SurfaceSubject::from_c(::cgl_surface_subject_from_surface((surface).raw()));
}

/// @brief Applies the full affine transform to a 3D point (includes translation).
/// @return Transformed point.
/// @see ::cgl_transform_apply_point
inline Point3 transform_apply_point(const Transform3& t, const Point3& p)
{
  detail::Arena aArena;
  return Point3::from_c(::cgl_transform_apply_point((t).to_c(aArena), (p).to_c(aArena)));
}

/// @brief Applies only the linear (3x3) part of a transform to a 3D vector (no translation).
/// @return Transformed vector.
/// @see ::cgl_transform_apply_vector
inline Vector3 transform_apply_vector(const Transform3& t, const Vector3& v)
{
  detail::Arena aArena;
  return Vector3::from_c(::cgl_transform_apply_vector((t).to_c(aArena), (v).to_c(aArena)));
}

/// @brief Builds a transform from an explicit 3-axis frame ( cgl_axis3_placement_t ).
/// The result maps frame coordinates to world coordinates: the 3x3 linear part is the matrix whose columns are frame.x_dir, frame.y_dir, frame.z_dir; the translation column is frame.location. Useful for round-tripping arbitrary (possibly left-handed) frames produced by an external system.
/// @see ::cgl_transform_axis3_to_world
inline Transform3 transform_axis3_to_world(const Axis3Placement& frame)
{
  detail::Arena aArena;
  ::cgl_transform3_t aOut_transform{};
  detail::check(::cgl_transform_axis3_to_world((frame).to_c(aArena), &aOut_transform));
  auto aLift_transform = Transform3::from_c(aOut_transform);
  return aLift_transform;
}

/// @brief Composes two transforms: applies first, then second.
/// Equivalent to the matrix product second * first (standard right-to-left composition convention).
/// @return Composed transform.
/// @see ::cgl_transform_compose
inline Transform3 transform_compose(const Transform3& first, const Transform3& second)
{
  detail::Arena aArena;
  return Transform3::from_c(::cgl_transform_compose((first).to_c(aArena), (second).to_c(aArena)));
}

/// @brief Returns the identity transform.
/// @return Identity transform.
/// @see ::cgl_transform_identity
inline Transform3 transform_identity()
{
  return Transform3::from_c(::cgl_transform_identity());
}

/// @brief Computes the inverse of an affine transform.
/// @see ::cgl_transform_inverted
inline Transform3 transform_inverted(const Transform3& t)
{
  detail::Arena aArena;
  ::cgl_transform3_t aOut_transform{};
  detail::check(::cgl_transform_inverted((t).to_c(aArena), &aOut_transform));
  auto aLift_transform = Transform3::from_c(aOut_transform);
  return aLift_transform;
}

/// @brief Builds a rotation transform around an axis by an angle.
/// The rotation is about the line defined by axis: points on the axis are fixed; other points rotate by angle radians (right-hand rule).
/// @see ::cgl_transform_rotation
inline Transform3 transform_rotation(const Axis1Placement& axis, double angle)
{
  detail::Arena aArena;
  ::cgl_transform3_t aOut_transform{};
  detail::check(::cgl_transform_rotation((axis).to_c(aArena), angle, &aOut_transform));
  auto aLift_transform = Transform3::from_c(aOut_transform);
  return aLift_transform;
}

/// @brief Builds a uniform-scale transform centered on a point.
/// @see ::cgl_transform_scale
inline Transform3 transform_scale(const Point3& center, double s)
{
  detail::Arena aArena;
  ::cgl_transform3_t aOut_transform{};
  detail::check(::cgl_transform_scale((center).to_c(aArena), s, &aOut_transform));
  auto aLift_transform = Transform3::from_c(aOut_transform);
  return aLift_transform;
}

/// @brief Returns a pure-translation transform.
/// @return Transform that moves points by v.
/// @see ::cgl_transform_translation
inline Transform3 transform_translation(const Vector3& v)
{
  detail::Arena aArena;
  return Transform3::from_c(::cgl_transform_translation((v).to_c(aArena)));
}

/// @brief Builds a transform that maps the world frame onto the given coordinate frame ( cgl_axis2_placement_t ).
/// The returned transform takes a point expressed in the world frame and produces its equivalent expressed relative to frame. The Y direction is derived from frame.z_dir and frame.x_dir.
/// @see ::cgl_transform_world_to_axis2
inline Transform3 transform_world_to_axis2(const Axis2Placement& frame)
{
  detail::Arena aArena;
  ::cgl_transform3_t aOut_transform{};
  detail::check(::cgl_transform_world_to_axis2((frame).to_c(aArena), &aOut_transform));
  auto aLift_transform = Transform3::from_c(aOut_transform);
  return aLift_transform;
}

/// @brief Applies a 2D transform to a point, including translation.
/// @return Transformed point.
/// @see ::cgl_transform2_apply_point
inline Point2 transform2_apply_point(const Transform2& transform, const Point2& point)
{
  detail::Arena aArena;
  return Point2::from_c(::cgl_transform2_apply_point((transform).to_c(aArena), (point).to_c(aArena)));
}

/// @brief Applies the linear part of a 2D transform to a vector.
/// @return Transformed vector; translation is ignored.
/// @see ::cgl_transform2_apply_vector
inline Vector2 transform2_apply_vector(const Transform2& transform, const Vector2& vector)
{
  detail::Arena aArena;
  return Vector2::from_c(::cgl_transform2_apply_vector((transform).to_c(aArena), (vector).to_c(aArena)));
}

/// @brief Composes two 2D transforms by applying first and then second.
/// @return Composed transform, equivalent to second*first.
/// @see ::cgl_transform2_compose
inline Transform2 transform2_compose(const Transform2& first, const Transform2& second)
{
  detail::Arena aArena;
  return Transform2::from_c(::cgl_transform2_compose((first).to_c(aArena), (second).to_c(aArena)));
}

/// @brief Returns the identity 2D transform.
/// @return Identity transform.
/// @see ::cgl_transform2_identity
inline Transform2 transform2_identity()
{
  return Transform2::from_c(::cgl_transform2_identity());
}

/// @brief Builds a reflection in a 2D axis.
/// @see ::cgl_transform2_mirror_axis
inline Transform2 transform2_mirror_axis(const Point2& origin, const Vector2& direction)
{
  detail::Arena aArena;
  ::cgl_transform2_t aOut_transform{};
  detail::check(::cgl_transform2_mirror_axis((origin).to_c(aArena), (direction).to_c(aArena), &aOut_transform));
  auto aLift_transform = Transform2::from_c(aOut_transform);
  return aLift_transform;
}

/// @brief Builds a rotation about a 2D pivot.
/// @see ::cgl_transform2_rotation
inline Transform2 transform2_rotation(const Point2& pivot, double angle)
{
  detail::Arena aArena;
  ::cgl_transform2_t aOut_transform{};
  detail::check(::cgl_transform2_rotation((pivot).to_c(aArena), angle, &aOut_transform));
  auto aLift_transform = Transform2::from_c(aOut_transform);
  return aLift_transform;
}

/// @brief Builds a uniform scale about a 2D center.
/// @see ::cgl_transform2_scale
inline Transform2 transform2_scale(const Point2& center, double factor)
{
  detail::Arena aArena;
  ::cgl_transform2_t aOut_transform{};
  detail::check(::cgl_transform2_scale((center).to_c(aArena), factor, &aOut_transform));
  auto aLift_transform = Transform2::from_c(aOut_transform);
  return aLift_transform;
}

/// @brief Returns a 2D translation transform.
/// @return Transform that moves points by translation.
/// @see ::cgl_transform2_translation
inline Transform2 transform2_translation(const Vector2& translation)
{
  detail::Arena aArena;
  return Transform2::from_c(::cgl_transform2_translation((translation).to_c(aArena)));
}

/// @brief Signed Z-component of the cross product of two 2D vectors.
/// Equivalent to the determinant a.x*b .y - a.y*b.x. Positive when b is counter-clockwise from a.
/// @return Scalar Z of axb.
/// @see ::cgl_vector2_cross
inline double vector2_cross(const Vector2& a, const Vector2& b)
{
  detail::Arena aArena;
  return ::cgl_vector2_cross((a).to_c(aArena), (b).to_c(aArena));
}

/// @brief Dot product of two 2D vectors.
/// @return A.b.
/// @see ::cgl_vector2_dot
inline double vector2_dot(const Vector2& a, const Vector2& b)
{
  detail::Arena aArena;
  return ::cgl_vector2_dot((a).to_c(aArena), (b).to_c(aArena));
}

/// @brief Euclidean magnitude of a 2D vector.
/// @return Non-negative length.
/// @see ::cgl_vector2_magnitude
inline double vector2_magnitude(const Vector2& v)
{
  detail::Arena aArena;
  return ::cgl_vector2_magnitude((v).to_c(aArena));
}

/// @brief Normalizes a 2D vector to unit length.
/// @see ::cgl_vector2_normalized
inline Vector2 vector2_normalized(const Vector2& v)
{
  detail::Arena aArena;
  ::cgl_vector2_t aOut_result{};
  detail::check(::cgl_vector2_normalized((v).to_c(aArena), &aOut_result));
  auto aLift_result = Vector2::from_c(aOut_result);
  return aLift_result;
}

/// @brief Adds two 3D vectors.
/// @return A + b.
/// @see ::cgl_vector3_add
inline Vector3 vector3_add(const Vector3& a, const Vector3& b)
{
  detail::Arena aArena;
  return Vector3::from_c(::cgl_vector3_add((a).to_c(aArena), (b).to_c(aArena)));
}

/// @brief Angle between two 3D vectors, in radians.
/// @see ::cgl_vector3_angle
inline double vector3_angle(const Vector3& a, const Vector3& b)
{
  detail::Arena aArena;
  double aOut_radians{};
  detail::check(::cgl_vector3_angle((a).to_c(aArena), (b).to_c(aArena), &aOut_radians));
  auto aLift_radians = aOut_radians;
  return aLift_radians;
}

/// @brief Cross product of two 3D vectors.
/// @return Axb. Result is the zero vector when a and b are parallel.
/// @see ::cgl_vector3_cross
inline Vector3 vector3_cross(const Vector3& a, const Vector3& b)
{
  detail::Arena aArena;
  return Vector3::from_c(::cgl_vector3_cross((a).to_c(aArena), (b).to_c(aArena)));
}

/// @brief Dot product of two 3D vectors.
/// @return A.b.
/// @see ::cgl_vector3_dot
inline double vector3_dot(const Vector3& a, const Vector3& b)
{
  detail::Arena aArena;
  return ::cgl_vector3_dot((a).to_c(aArena), (b).to_c(aArena));
}

/// @brief Euclidean magnitude (length) of a 3D vector.
/// @return Non-negative length; zero for the zero vector.
/// @see ::cgl_vector3_magnitude
inline double vector3_magnitude(const Vector3& v)
{
  detail::Arena aArena;
  return ::cgl_vector3_magnitude((v).to_c(aArena));
}

/// @brief Normalizes a 3D vector to unit length.
/// @see ::cgl_vector3_normalized
inline Vector3 vector3_normalized(const Vector3& v)
{
  detail::Arena aArena;
  ::cgl_vector3_t aOut_result{};
  detail::check(::cgl_vector3_normalized((v).to_c(aArena), &aOut_result));
  auto aLift_result = Vector3::from_c(aOut_result);
  return aLift_result;
}

/// @brief Reverses a 3D vector.
/// @return -v.
/// @see ::cgl_vector3_reversed
inline Vector3 vector3_reversed(const Vector3& v)
{
  detail::Arena aArena;
  return Vector3::from_c(::cgl_vector3_reversed((v).to_c(aArena)));
}

/// @brief Scales a 3D vector by a scalar.
/// @return S*v.
/// @see ::cgl_vector3_scaled
inline Vector3 vector3_scaled(const Vector3& v, double s)
{
  detail::Arena aArena;
  return Vector3::from_c(::cgl_vector3_scaled((v).to_c(aArena), s));
}

/// @brief Subtracts two 3D vectors.
/// @return A - b.
/// @see ::cgl_vector3_sub
inline Vector3 vector3_sub(const Vector3& a, const Vector3& b)
{
  detail::Arena aArena;
  return Vector3::from_c(::cgl_vector3_sub((a).to_c(aArena), (b).to_c(aArena)));
}

} // namespace geom

} // namespace cgl

#endif // CGL_CPP_GENERATED_GEOM_HPP
