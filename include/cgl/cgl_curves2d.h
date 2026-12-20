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

/**
 * @file cgl_curves2d.h
 * @brief CascadeGeometryLight: graph-owned standalone 2D curves and pcurves.
 *
 * A 2D curve is stored in an #cgl_graph_t and identified by a graph-local
 * #cgl_curve2d_id_t. Every function takes the owning graph explicitly.
 * Index zero is valid; #CGL_CURVE2D_ID_INVALID is the invalid sentinel.
 *
 * Tangent-construction scalar inputs and coordinates must be finite. The starting parameter
 * of a line-with-angle solve is read only when its @c use_initial_parameter flag is 1; the
 * circle-to-three and center-on-curve solves always read their initial parameters.
 *
 * Kept in its own header so topology consumers that need only pcurves
 * can include this without dragging in the 3D curve API.
 */

#ifndef CGL_CURVES2D_H
#define CGL_CURVES2D_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_curves_common.h"
#include "cgl_geom.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Whole-domain analytic support assessment outcome. */
typedef enum cgl_curve2d_support_status
{
  CGL_CURVE2D_SUPPORT_SUCCESS            = 0,
  CGL_CURVE2D_SUPPORT_INVALID_INPUT      = 1,
  CGL_CURVE2D_SUPPORT_UNSUPPORTED_SOURCE = 2,
  CGL_CURVE2D_SUPPORT_UNSUPPORTED_TARGET = 3,
  CGL_CURVE2D_SUPPORT_UNBOUNDED_SOURCE   = 4,
  CGL_CURVE2D_SUPPORT_INVALID_GEOMETRY   = 5,
  CGL_CURVE2D_SUPPORT_NUMERICAL_FAILURE  = 6,
  CGL_CURVE2D_SUPPORT_UNPROVED_BRANCH    = 7,
  CGL_CURVE2D_SUPPORT_RESERVED_FUTURE    = 0x7fffffff
} cgl_curve2d_support_status_t;

/** Complete support-distance assessment; owns no graph data. */
typedef struct cgl_curve2d_support_result
{
  uint32_t
    struct_version; /**< Set to #CGL_CURVE2D_SUPPORT_RESULT_VERSION_1 by a successful call. */
  const void*                  p_next;    /**< Reserved; written as NULL. */
  cgl_curve2d_support_status_t status;    /**< Algorithm outcome; check before using bound. */
  int32_t                      has_bound; /**< 1 only for a complete finite bound; otherwise 0. */
  double  distance_bound; /**< Upper distance to the analytic support in shared coordinate units. */
  int32_t full_period;    /**< 1 when the source is periodic and the bound spans its full period; 0
                             otherwise. */
} cgl_curve2d_support_result_t;

#define CGL_CURVE2D_SUPPORT_RESULT_VERSION_1 1u
#define CGL_CURVE2D_SUPPORT_RESULT_INIT                                                            \
  {CGL_CURVE2D_SUPPORT_RESULT_VERSION_1, NULL, CGL_CURVE2D_SUPPORT_INVALID_INPUT, 0, 0.0, 0}

/**
 * Initializes a support result and preserves the thread-local error.
 * @param[out] result Borrows it. Caller-owned output; NULL is a no-op.
 * @threadsafe Yes.
 * @sa cgl_curve2d_support_assess
 */
CGL_API void CGL_CALL cgl_curve2d_support_result_init(cgl_curve2d_support_result_t* result);

/**
 * Bounds every point of a finite canonical Bezier/B-spline against an analytic support.
 * Both subjects use the same explicit 2D coordinate frame and units. A CoEdge source
 * uses its effective range. Target trims are ignored; line, circle, ellipse, parabola
 * and the selected hyperbola branch are supported. Evaluation overrides and offsets
 * are unsupported. The bound is conservative and the graph is not mutated.
 *
 * A successful call returns a typed algorithm status. Only SUCCESS has a bound.
 * This does not prove equal finite extents, direction or parameter correspondence,
 * and does not author a relation or permit automatic curve replacement.
 *
 * @param[in] graph Borrows it. Must be non-NULL and immutable during the call.
 * @param[in] source Non-owning source definition or CoEdge subject.
 * @param[in] analytic Non-owning analytic support definition or CoEdge subject.
 * @param[out] out_result Borrows it. Complete caller-owned output; must be non-NULL.
 * No initialization is required. It is unchanged on a failed call.
 * @retval CGL_OK Complete result; inspect out_result.status and has_bound.
 * @retval CGL_INVALID_ARGUMENT NULL graph/output or invalid subject value.
 * @retval CGL_NOT_FOUND A subject is inactive or has no geometry.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected failure.
 * @threadsafe Yes, with immutable graph data.
 * @sa cgl_curve2d_subject_from_curve2d, cgl_curve2d_subject_from_coedge
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_support_assess(const cgl_graph_t*            graph,
                                                         cgl_curve2d_subject_t         source,
                                                         cgl_curve2d_subject_t         analytic,
                                                         cgl_curve2d_support_result_t* out_result);

/**
 * Versioned create-info for fixed-radius 2D circles tangent to two curves.
 */
typedef struct cgl_curve2d_circle_tangent_to_two_radius_info
{
  uint32_t struct_version; /**< Must be #CGL_CURVE2D_CIRCLE_TANGENT_TO_TWO_RADIUS_INFO_VERSION_1. */
  const void*                      p_next;      /**< Reserved; must be NULL. */
  cgl_curve2d_id_t                 curve_a;     /**< [in] First tangent curve id. */
  cgl_curve2d_tangency_qualifier_t qualifier_a; /**< Tangency qualifier for @c curve_a; default
                                                   #CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  cgl_curve2d_id_t                 curve_b;     /**< [in] Second tangent curve id. */
  cgl_curve2d_tangency_qualifier_t qualifier_b; /**< Tangency qualifier for @c curve_b; default
                                                   #CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  double radius;                                /**< Fixed solution-circle radius; must be > 0. */
  double tolerance; /**< Linear tolerance in model units for limit cases; >= 0; default 1.0e-9. */
} cgl_curve2d_circle_tangent_to_two_radius_info_t;

#define CGL_CURVE2D_CIRCLE_TANGENT_TO_TWO_RADIUS_INFO_VERSION_1 1u

#define CGL_CURVE2D_CIRCLE_TANGENT_TO_TWO_RADIUS_INFO_INIT                                         \
  {CGL_CURVE2D_CIRCLE_TANGENT_TO_TWO_RADIUS_INFO_VERSION_1,                                        \
   NULL,                                                                                           \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   CGL_CURVE2D_TANGENCY_UNQUALIFIED,                                                               \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   CGL_CURVE2D_TANGENCY_UNQUALIFIED,                                                               \
   0.0,                                                                                            \
   1.0e-9}

/**
 * Runtime initializer for #cgl_curve2d_circle_tangent_to_two_radius_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve2d_circles_tangent_to_two_radius
 */
CGL_API void CGL_CALL cgl_curve2d_circle_tangent_to_two_radius_info_init(
  cgl_curve2d_circle_tangent_to_two_radius_info_t* info);

/**
 * Versioned create-info for fixed-radius 2D blend arcs tangent to two curves.
 */
typedef struct cgl_curve2d_blend_arc_info
{
  uint32_t         struct_version; /**< Must be #CGL_CURVE2D_BLEND_ARC_INFO_VERSION_1. */
  const void*      p_next;         /**< Reserved; must be NULL. */
  cgl_curve2d_id_t curve_a;        /**< [in] First tangent curve id. */
  cgl_curve2d_tangency_qualifier_t qualifier_a; /**< Tangency qualifier for @c curve_a; default
                                                   #CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  cgl_curve2d_id_t                 curve_b;     /**< [in] Second tangent curve id. */
  cgl_curve2d_tangency_qualifier_t qualifier_b; /**< Tangency qualifier for @c curve_b; default
                                                   #CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  double radius;                                /**< Fixed solution-circle radius; must be > 0. */
  int32_t
    long_arc; /**< 0 or 1; 1 chooses the longer arc. Other values return CGL_INVALID_ARGUMENT. */
  double tolerance; /**< Linear tolerance in model units for limit cases; >= 0; default 1.0e-9. */
} cgl_curve2d_blend_arc_info_t;

#define CGL_CURVE2D_BLEND_ARC_INFO_VERSION_1 1u

#define CGL_CURVE2D_BLEND_ARC_INFO_INIT                                                            \
  {CGL_CURVE2D_BLEND_ARC_INFO_VERSION_1,                                                           \
   NULL,                                                                                           \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   CGL_CURVE2D_TANGENCY_UNQUALIFIED,                                                               \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   CGL_CURVE2D_TANGENCY_UNQUALIFIED,                                                               \
   0.0,                                                                                            \
   0,                                                                                              \
   1.0e-9}

/**
 * Runtime initializer for #cgl_curve2d_blend_arc_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve2d_blend_arcs
 */
CGL_API void CGL_CALL cgl_curve2d_blend_arc_info_init(cgl_curve2d_blend_arc_info_t* info);

/**
 * Fixed POD candidate representing a trimmed 2D circular arc.
 *
 * Returned by #cgl_curve2d_blend_arcs and materialized into one trimmed graph curve by
 * #cgl_curve2d_create_circle_arc.
 */
typedef struct cgl_curve2d_blend_arc
{
  cgl_geom2d_circle_t circle;  /**< Underlying 2D circle (center, X direction, radius). */
  double              u_first; /**< Start parameter on @c circle, in radians. */
  double              u_last;  /**< End parameter on @c circle, in radians; must exceed @c u_first. */
  int32_t             sense;   /**< 0/1; 1 for counter-clockwise (direct) circle orientation, 0 for
                                    clockwise. */
} cgl_curve2d_blend_arc_t;

#define CGL_CURVE2D_BLEND_ARC_INIT                                                                 \
  {{{{0.0, 0.0}, {1.0, 0.0}}, 1.0}, 0.0, 6.28318530717958647692, 1}

/**
 * Versioned create-info for 2D lines tangent to two curves.
 */
typedef struct cgl_curve2d_line_tangent_to_two_info
{
  uint32_t         struct_version; /**< Must be #CGL_CURVE2D_LINE_TANGENT_TO_TWO_INFO_VERSION_1. */
  const void*      p_next;         /**< Reserved; must be NULL. */
  cgl_curve2d_id_t curve_a;        /**< [in] First tangent curve id. */
  cgl_curve2d_tangency_qualifier_t qualifier_a; /**< Tangency qualifier for @c curve_a; default
                                                   #CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  cgl_curve2d_id_t                 curve_b;     /**< [in] Second tangent curve id. */
  cgl_curve2d_tangency_qualifier_t qualifier_b; /**< Tangency qualifier for @c curve_b; default
                                                   #CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  double tolerance; /**< Angular tolerance for tangency, in radians; must be >= 0. */
} cgl_curve2d_line_tangent_to_two_info_t;

#define CGL_CURVE2D_LINE_TANGENT_TO_TWO_INFO_VERSION_1 1u

#define CGL_CURVE2D_LINE_TANGENT_TO_TWO_INFO_INIT                                                  \
  {CGL_CURVE2D_LINE_TANGENT_TO_TWO_INFO_VERSION_1,                                                 \
   NULL,                                                                                           \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   CGL_CURVE2D_TANGENCY_UNQUALIFIED,                                                               \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   CGL_CURVE2D_TANGENCY_UNQUALIFIED,                                                               \
   1.0e-9}

/**
 * Runtime initializer for #cgl_curve2d_line_tangent_to_two_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve2d_lines_tangent_to_two
 */
CGL_API void CGL_CALL
  cgl_curve2d_line_tangent_to_two_info_init(cgl_curve2d_line_tangent_to_two_info_t* info);

/**
 * Versioned create-info for 2D lines tangent to a curve and passing through a point.
 */
typedef struct cgl_curve2d_line_tangent_through_point_info
{
  uint32_t struct_version; /**< Must be #CGL_CURVE2D_LINE_TANGENT_THROUGH_POINT_INFO_VERSION_1. */
  const void*      p_next; /**< Reserved; must be NULL. */
  cgl_curve2d_id_t curve;  /**< [in] Tangent curve id. */
  cgl_curve2d_tangency_qualifier_t
    qualifier; /**< Tangency qualifier for @c curve; default #CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  cgl_point2_t point;     /**< Point the resulting line must pass through. */
  double       tolerance; /**< Angular tolerance for tangency, in radians; must be >= 0. */
} cgl_curve2d_line_tangent_through_point_info_t;

#define CGL_CURVE2D_LINE_TANGENT_THROUGH_POINT_INFO_VERSION_1 1u

#define CGL_CURVE2D_LINE_TANGENT_THROUGH_POINT_INFO_INIT                                           \
  {CGL_CURVE2D_LINE_TANGENT_THROUGH_POINT_INFO_VERSION_1,                                          \
   NULL,                                                                                           \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   CGL_CURVE2D_TANGENCY_UNQUALIFIED,                                                               \
   {0.0, 0.0},                                                                                     \
   1.0e-9}

/**
 * Runtime initializer for #cgl_curve2d_line_tangent_through_point_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve2d_lines_tangent_through_point
 */
CGL_API void CGL_CALL cgl_curve2d_line_tangent_through_point_info_init(
  cgl_curve2d_line_tangent_through_point_info_t* info);

/**
 * Versioned create-info for 2D lines tangent to a curve at a fixed angle to a line.
 */
typedef struct cgl_curve2d_line_tangent_with_angle_info
{
  uint32_t    struct_version; /**< Must be #CGL_CURVE2D_LINE_TANGENT_WITH_ANGLE_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  cgl_curve2d_id_t curve;     /**< [in] Tangent curve id. */
  cgl_curve2d_tangency_qualifier_t
    qualifier; /**< Tangency qualifier for @c curve; default #CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  cgl_geom2d_line_t reference_line; /**< Reference 2D line used for the fixed angle. */
  double            angle_radians;  /**< Signed angle to @c reference_line, in radians. */
  int32_t use_initial_parameter; /**< 0/1; 1 uses @c initial_parameter as the starting guess of the
                                    iterative solver. */
  double
    initial_parameter; /**< Initial curve parameter when @c use_initial_parameter is non-zero. */
  double tolerance;    /**< Angular tolerance for tangency, in radians; must be >= 0. */
} cgl_curve2d_line_tangent_with_angle_info_t;

#define CGL_CURVE2D_LINE_TANGENT_WITH_ANGLE_INFO_VERSION_1 1u

#define CGL_CURVE2D_LINE_TANGENT_WITH_ANGLE_INFO_INIT                                              \
  {CGL_CURVE2D_LINE_TANGENT_WITH_ANGLE_INFO_VERSION_1,                                             \
   NULL,                                                                                           \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   CGL_CURVE2D_TANGENCY_UNQUALIFIED,                                                               \
   {{{0.0, 0.0}, {1.0, 0.0}}},                                                                     \
   0.0,                                                                                            \
   0,                                                                                              \
   0.0,                                                                                            \
   1.0e-9}

/**
 * Runtime initializer for #cgl_curve2d_line_tangent_with_angle_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve2d_lines_tangent_with_angle
 */
CGL_API void CGL_CALL
  cgl_curve2d_line_tangent_with_angle_info_init(cgl_curve2d_line_tangent_with_angle_info_t* info);

/**
 * Versioned create-info for 2D circles tangent to three curves.
 */
typedef struct cgl_curve2d_circle_tangent_to_three_info
{
  uint32_t    struct_version; /**< Must be #CGL_CURVE2D_CIRCLE_TANGENT_TO_THREE_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  cgl_curve2d_id_t                 curve_a;     /**< [in] First tangent curve id. */
  cgl_curve2d_tangency_qualifier_t qualifier_a; /**< Tangency qualifier for @c curve_a; default
                                                   #CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  cgl_curve2d_id_t                 curve_b;     /**< [in] Second tangent curve id. */
  cgl_curve2d_tangency_qualifier_t qualifier_b; /**< Tangency qualifier for @c curve_b; default
                                                   #CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  cgl_curve2d_id_t                 curve_c;     /**< [in] Third tangent curve id. */
  cgl_curve2d_tangency_qualifier_t qualifier_c; /**< Tangency qualifier for @c curve_c; default
                                                   #CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  double initial_parameter_a; /**< Starting curve parameter for the iterative solver. */
  double initial_parameter_b; /**< Starting curve parameter for the iterative solver. */
  double initial_parameter_c; /**< Starting curve parameter for the iterative solver. */
  double tolerance; /**< Linear tolerance in model units for limit cases; >= 0; default 1.0e-9. */
} cgl_curve2d_circle_tangent_to_three_info_t;

#define CGL_CURVE2D_CIRCLE_TANGENT_TO_THREE_INFO_VERSION_1 1u

#define CGL_CURVE2D_CIRCLE_TANGENT_TO_THREE_INFO_INIT                                              \
  {CGL_CURVE2D_CIRCLE_TANGENT_TO_THREE_INFO_VERSION_1,                                             \
   NULL,                                                                                           \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   CGL_CURVE2D_TANGENCY_UNQUALIFIED,                                                               \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   CGL_CURVE2D_TANGENCY_UNQUALIFIED,                                                               \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   CGL_CURVE2D_TANGENCY_UNQUALIFIED,                                                               \
   0.0,                                                                                            \
   0.0,                                                                                            \
   0.0,                                                                                            \
   1.0e-9}

/**
 * Runtime initializer for #cgl_curve2d_circle_tangent_to_three_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve2d_circles_tangent_to_three
 */
CGL_API void CGL_CALL
  cgl_curve2d_circle_tangent_to_three_info_init(cgl_curve2d_circle_tangent_to_three_info_t* info);

/**
 * Versioned create-info for 2D circles tangent to a curve with fixed center.
 */
typedef struct cgl_curve2d_circle_tangent_fixed_center_info
{
  uint32_t struct_version; /**< Must be #CGL_CURVE2D_CIRCLE_TANGENT_FIXED_CENTER_INFO_VERSION_1. */
  const void*      p_next; /**< Reserved; must be NULL. */
  cgl_curve2d_id_t curve;  /**< [in] Tangent curve id. */
  cgl_curve2d_tangency_qualifier_t
    qualifier; /**< Tangency qualifier for @c curve; default #CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  cgl_point2_t center; /**< Fixed center of the resulting circle. */
  double tolerance; /**< Linear tolerance in model units for limit cases; >= 0; default 1.0e-9. */
} cgl_curve2d_circle_tangent_fixed_center_info_t;

#define CGL_CURVE2D_CIRCLE_TANGENT_FIXED_CENTER_INFO_VERSION_1 1u

#define CGL_CURVE2D_CIRCLE_TANGENT_FIXED_CENTER_INFO_INIT                                          \
  {CGL_CURVE2D_CIRCLE_TANGENT_FIXED_CENTER_INFO_VERSION_1,                                         \
   NULL,                                                                                           \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   CGL_CURVE2D_TANGENCY_UNQUALIFIED,                                                               \
   {0.0, 0.0},                                                                                     \
   1.0e-9}

/**
 * Runtime initializer for #cgl_curve2d_circle_tangent_fixed_center_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve2d_circles_tangent_fixed_center
 */
CGL_API void CGL_CALL cgl_curve2d_circle_tangent_fixed_center_info_init(
  cgl_curve2d_circle_tangent_fixed_center_info_t* info);

/**
 * Versioned create-info for 2D circles tangent to two curves with center on a curve.
 */
typedef struct cgl_curve2d_circle_tangent_center_on_curve_info
{
  uint32_t
    struct_version; /**< Must be #CGL_CURVE2D_CIRCLE_TANGENT_CENTER_ON_CURVE_INFO_VERSION_1. */
  const void*                      p_next;      /**< Reserved; must be NULL. */
  cgl_curve2d_id_t                 curve_a;     /**< [in] First tangent curve id. */
  cgl_curve2d_tangency_qualifier_t qualifier_a; /**< Tangency qualifier for @c curve_a; default
                                                   #CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  cgl_curve2d_id_t                 curve_b;     /**< [in] Second tangent curve id. */
  cgl_curve2d_tangency_qualifier_t qualifier_b; /**< Tangency qualifier for @c curve_b; default
                                                   #CGL_CURVE2D_TANGENCY_UNQUALIFIED. */
  cgl_curve2d_id_t
    center_curve; /**< [in] Curve carrying solution centers; must be a valid active 2D-curve ID. */
  double initial_parameter_a; /**< Starting parameter on @c curve_a for the iterative solver. */
  double initial_parameter_b; /**< Starting parameter on @c curve_b for the iterative solver. */
  double initial_parameter_center; /**< Starting parameter on @c center_curve for the iterative
                                      solver. */
  double tolerance; /**< Linear tolerance in model units for limit cases; >= 0; default 1.0e-9. */
} cgl_curve2d_circle_tangent_center_on_curve_info_t;

#define CGL_CURVE2D_CIRCLE_TANGENT_CENTER_ON_CURVE_INFO_VERSION_1 1u

#define CGL_CURVE2D_CIRCLE_TANGENT_CENTER_ON_CURVE_INFO_INIT                                       \
  {CGL_CURVE2D_CIRCLE_TANGENT_CENTER_ON_CURVE_INFO_VERSION_1,                                      \
   NULL,                                                                                           \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   CGL_CURVE2D_TANGENCY_UNQUALIFIED,                                                               \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   CGL_CURVE2D_TANGENCY_UNQUALIFIED,                                                               \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   0.0,                                                                                            \
   0.0,                                                                                            \
   0.0,                                                                                            \
   1.0e-9}

/**
 * Runtime initializer for #cgl_curve2d_circle_tangent_center_on_curve_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve2d_circles_tangent_center_on_curve
 */
CGL_API void CGL_CALL cgl_curve2d_circle_tangent_center_on_curve_info_init(
  cgl_curve2d_circle_tangent_center_on_curve_info_t* info);

/**
 * Computes all fixed-radius 2D circles tangent to two input 2D curves.
 *
 * Pass NULL and zero capacity to read solution count, then allocate and fill.
 * Solver runs once per call. Do not mutate graph between sizing and filling.
 *
 * @param[in]  graph       Borrows it. Must be non-NULL.
 * @param[in]  info        Borrows it. Versioned solver inputs; must be non-NULL.
 * @param[out] out_circles Borrows it. Caller-owned array; NULL only with zero capacity.
 * @param[in]  capacity    Number of elements available in @p out_circles.
 * @param[out] out_count   Borrows it. Receives total solution count; must be non-NULL.
 *
 * @retval CGL_OK               Results copied, or count returned for a sizing call.
 * @retval CGL_INVALID_ARGUMENT Required pointer is NULL, fields are invalid,
 *                               p_next is non-NULL, or NULL buffer has nonzero capacity.
 * @retval CGL_VERSION_MISMATCH Unsupported struct_version.
 * @retval CGL_GEOMETRY_INVALID No valid tangent construction exists for the inputs, or the
 * numerical solve failed.
 * @retval CGL_BUFFER_TOO_SMALL Capacity is insufficient; out_count receives required size.
 *                               No array elements are written.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe Yes; no concurrent mutation of graph.
 *
 * @sa cgl_curve2d_create_circle, cgl_curve2d_circle_tangent_to_two_radius_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_circles_tangent_to_two_radius(
  const cgl_graph_t*                                     graph,
  const cgl_curve2d_circle_tangent_to_two_radius_info_t* info,
  cgl_geom2d_circle_t*                                   out_circles,
  size_t                                                 capacity,
  size_t*                                                out_count);

/**
 * Computes all fixed-radius 2D blend-arc candidates tangent to two input 2D curves without
 * modifying @p graph.
 *
 * Pass @p out_arcs as NULL with zero @p capacity to query the solution count, or supply a buffer
 * large enough to finish in one solve. When @p capacity is too small, returns
 * #CGL_BUFFER_TOO_SMALL, writes no elements, and stores the required count in @p out_count.
 * Materialize any selected candidate into a single trimmed graph curve with
 * #cgl_curve2d_create_circle_arc.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  info       Borrows it. Versioned solver inputs; must be non-NULL.
 * @param[out] out_arcs   Borrows it. Caller-owned array; NULL only with zero capacity.
 * @param[in]  capacity   Number of elements available in @p out_arcs.
 * @param[out] out_count  Borrows it. Receives the total solution count; must be non-NULL.
 *
 * @retval CGL_OK               Candidates copied, or count returned for a sizing call.
 * @retval CGL_INVALID_ARGUMENT Required pointer is NULL, fields are invalid, @c p_next is
 *                              non-NULL, @c long_arc is not 0 or 1, or NULL buffer has nonzero
 *                              capacity.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_NOT_FOUND        @c curve_a or @c curve_b is invalid or inactive.
 * @retval CGL_GEOMETRY_INVALID No valid tangent construction exists for the inputs, or the
 *                              numerical solve failed.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity is insufficient; @p out_count receives required size
 *                              and no array elements are written.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe Yes; no concurrent mutation of @p graph.
 *
 * @sa cgl_curve2d_blend_arc_info_init, cgl_curve2d_create_circle_arc,
 *     cgl_curve2d_circles_tangent_to_two_radius
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_blend_arcs(const cgl_graph_t*                  graph,
                                                     const cgl_curve2d_blend_arc_info_t* info,
                                                     cgl_curve2d_blend_arc_t*            out_arcs,
                                                     size_t                              capacity,
                                                     size_t*                             out_count);

/**
 * Computes all 2D lines tangent to two input 2D curves.
 *
 * Pass NULL and zero capacity to read solution count, then allocate and fill.
 * Solver runs once per call. Do not mutate graph between sizing and filling.
 *
 * @param[in]  graph       Borrows it. Must be non-NULL.
 * @param[in]  info        Borrows it. Versioned solver inputs; must be non-NULL.
 * @param[out] out_lines   Borrows it. Caller-owned array; NULL only with zero capacity.
 * @param[in]  capacity    Number of elements available in @p out_lines.
 * @param[out] out_count   Borrows it. Receives total solution count; must be non-NULL.
 *
 * @retval CGL_OK               Results copied, or count returned for a sizing call.
 * @retval CGL_INVALID_ARGUMENT Required pointer is NULL, fields are invalid,
 *                               p_next is non-NULL, or NULL buffer has nonzero capacity.
 * @retval CGL_VERSION_MISMATCH Unsupported struct_version.
 * @retval CGL_GEOMETRY_INVALID No valid tangent construction exists for the inputs, or the
 * numerical solve failed.
 * @retval CGL_BUFFER_TOO_SMALL Capacity is insufficient; out_count receives required size.
 *                               No array elements are written.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe Yes; no concurrent mutation of graph.
 *
 * @sa cgl_curve2d_create_line, cgl_curve2d_line_tangent_to_two_info_init
 */
CGL_API cgl_status_t CGL_CALL
  cgl_curve2d_lines_tangent_to_two(const cgl_graph_t*                            graph,
                                   const cgl_curve2d_line_tangent_to_two_info_t* info,
                                   cgl_geom2d_line_t*                            out_lines,
                                   size_t                                        capacity,
                                   size_t*                                       out_count);

/**
 * Computes all 2D lines tangent to a curve and passing through a point.
 *
 * Pass NULL and zero capacity to read solution count, then allocate and fill.
 * Solver runs once per call. Do not mutate graph between sizing and filling.
 *
 * @param[in]  graph       Borrows it. Must be non-NULL.
 * @param[in]  info        Borrows it. Versioned solver inputs; must be non-NULL.
 * @param[out] out_lines   Borrows it. Caller-owned array; NULL only with zero capacity.
 * @param[in]  capacity    Number of elements available in @p out_lines.
 * @param[out] out_count   Borrows it. Receives total solution count; must be non-NULL.
 *
 * @retval CGL_OK               Results copied, or count returned for a sizing call.
 * @retval CGL_INVALID_ARGUMENT Required pointer is NULL, fields are invalid,
 *                               p_next is non-NULL, or NULL buffer has nonzero capacity.
 * @retval CGL_VERSION_MISMATCH Unsupported struct_version.
 * @retval CGL_GEOMETRY_INVALID No valid tangent construction exists for the inputs, or the
 * numerical solve failed.
 * @retval CGL_BUFFER_TOO_SMALL Capacity is insufficient; out_count receives required size.
 *                               No array elements are written.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe Yes; no concurrent mutation of graph.
 *
 * @sa cgl_curve2d_create_line, cgl_curve2d_line_tangent_through_point_info_init
 */
CGL_API cgl_status_t CGL_CALL
  cgl_curve2d_lines_tangent_through_point(const cgl_graph_t* graph,
                                          const cgl_curve2d_line_tangent_through_point_info_t* info,
                                          cgl_geom2d_line_t* out_lines,
                                          size_t             capacity,
                                          size_t*            out_count);

/**
 * Computes all 2D lines tangent to a curve at a fixed angle to a reference line.
 *
 * Pass NULL and zero capacity to read solution count, then allocate and fill.
 * Solver runs once per call. Do not mutate graph between sizing and filling.
 *
 * @param[in]  graph       Borrows it. Must be non-NULL.
 * @param[in]  info        Borrows it. Versioned solver inputs; must be non-NULL.
 * @param[out] out_lines   Borrows it. Caller-owned array; NULL only with zero capacity.
 * @param[in]  capacity    Number of elements available in @p out_lines.
 * @param[out] out_count   Borrows it. Receives total solution count; must be non-NULL.
 *
 * @retval CGL_OK               Results copied, or count returned for a sizing call.
 * @retval CGL_INVALID_ARGUMENT Required pointer is NULL, fields are invalid,
 *                               p_next is non-NULL, or NULL buffer has nonzero capacity.
 * @retval CGL_VERSION_MISMATCH Unsupported struct_version.
 * @retval CGL_GEOMETRY_INVALID No valid tangent construction exists for the inputs, or the
 * numerical solve failed.
 * @retval CGL_BUFFER_TOO_SMALL Capacity is insufficient; out_count receives required size.
 *                               No array elements are written.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe Yes; no concurrent mutation of graph.
 *
 * @sa cgl_curve2d_create_line, cgl_curve2d_line_tangent_with_angle_info_init
 */
CGL_API cgl_status_t CGL_CALL
  cgl_curve2d_lines_tangent_with_angle(const cgl_graph_t*                                graph,
                                       const cgl_curve2d_line_tangent_with_angle_info_t* info,
                                       cgl_geom2d_line_t*                                out_lines,
                                       size_t                                            capacity,
                                       size_t*                                           out_count);

/**
 * Computes all 2D circles tangent to three input 2D curves.
 *
 * Pass NULL and zero capacity to read solution count, then allocate and fill.
 * Solver runs once per call. Do not mutate graph between sizing and filling.
 *
 * @param[in]  graph       Borrows it. Must be non-NULL.
 * @param[in]  info        Borrows it. Versioned solver inputs; must be non-NULL.
 * @param[out] out_circles Borrows it. Caller-owned array; NULL only with zero capacity.
 * @param[in]  capacity    Number of elements available in @p out_circles.
 * @param[out] out_count   Borrows it. Receives total solution count; must be non-NULL.
 *
 * @retval CGL_OK               Results copied, or count returned for a sizing call.
 * @retval CGL_INVALID_ARGUMENT Required pointer is NULL, fields are invalid,
 *                               p_next is non-NULL, or NULL buffer has nonzero capacity.
 * @retval CGL_VERSION_MISMATCH Unsupported struct_version.
 * @retval CGL_GEOMETRY_INVALID No valid tangent construction exists for the inputs, or the
 * numerical solve failed.
 * @retval CGL_BUFFER_TOO_SMALL Capacity is insufficient; out_count receives required size.
 *                               No array elements are written.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe Yes; no concurrent mutation of graph.
 *
 * @sa cgl_curve2d_create_circle, cgl_curve2d_circle_tangent_to_three_info_init
 */
CGL_API cgl_status_t CGL_CALL
  cgl_curve2d_circles_tangent_to_three(const cgl_graph_t*                                graph,
                                       const cgl_curve2d_circle_tangent_to_three_info_t* info,
                                       cgl_geom2d_circle_t* out_circles,
                                       size_t               capacity,
                                       size_t*              out_count);

/**
 * Computes all 2D circles tangent to a curve with a fixed center point.
 *
 * Pass NULL and zero capacity to read solution count, then allocate and fill.
 * Solver runs once per call. Do not mutate graph between sizing and filling.
 *
 * @param[in]  graph       Borrows it. Must be non-NULL.
 * @param[in]  info        Borrows it. Versioned solver inputs; must be non-NULL.
 * @param[out] out_circles Borrows it. Caller-owned array; NULL only with zero capacity.
 * @param[in]  capacity    Number of elements available in @p out_circles.
 * @param[out] out_count   Borrows it. Receives total solution count; must be non-NULL.
 *
 * @retval CGL_OK               Results copied, or count returned for a sizing call.
 * @retval CGL_INVALID_ARGUMENT Required pointer is NULL, fields are invalid,
 *                               p_next is non-NULL, or NULL buffer has nonzero capacity.
 * @retval CGL_VERSION_MISMATCH Unsupported struct_version.
 * @retval CGL_GEOMETRY_INVALID No valid tangent construction exists for the inputs, or the
 * numerical solve failed.
 * @retval CGL_BUFFER_TOO_SMALL Capacity is insufficient; out_count receives required size.
 *                               No array elements are written.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe Yes; no concurrent mutation of graph.
 *
 * @sa cgl_curve2d_create_circle, cgl_curve2d_circle_tangent_fixed_center_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_circles_tangent_fixed_center(
  const cgl_graph_t*                                    graph,
  const cgl_curve2d_circle_tangent_fixed_center_info_t* info,
  cgl_geom2d_circle_t*                                  out_circles,
  size_t                                                capacity,
  size_t*                                               out_count);

/**
 * Computes all 2D circles tangent to two curves with centers constrained to a curve.
 *
 * Pass NULL and zero capacity to read solution count, then allocate and fill.
 * Solver runs once per call. Do not mutate graph between sizing and filling.
 *
 * @param[in]  graph       Borrows it. Must be non-NULL.
 * @param[in]  info        Borrows it. Versioned solver inputs; must be non-NULL.
 * @param[out] out_circles Borrows it. Caller-owned array; NULL only with zero capacity.
 * @param[in]  capacity    Number of elements available in @p out_circles.
 * @param[out] out_count   Borrows it. Receives total solution count; must be non-NULL.
 *
 * @retval CGL_OK               Results copied, or count returned for a sizing call.
 * @retval CGL_INVALID_ARGUMENT Required pointer is NULL, fields are invalid,
 *                               p_next is non-NULL, or NULL buffer has nonzero capacity.
 * @retval CGL_VERSION_MISMATCH Unsupported struct_version.
 * @retval CGL_GEOMETRY_INVALID No valid tangent construction exists for the inputs, or the
 * numerical solve failed.
 * @retval CGL_BUFFER_TOO_SMALL Capacity is insufficient; out_count receives required size.
 *                               No array elements are written.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe Yes; no concurrent mutation of graph.
 *
 * @sa cgl_curve2d_create_circle, cgl_curve2d_circle_tangent_center_on_curve_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_circles_tangent_center_on_curve(
  const cgl_graph_t*                                       graph,
  const cgl_curve2d_circle_tangent_center_on_curve_info_t* info,
  cgl_geom2d_circle_t*                                     out_circles,
  size_t                                                   capacity,
  size_t*                                                  out_count);

/**
 * Creates a 2D curve representation from a line.
 *
 * @param[in]  graph   Borrows it. Must be non-NULL.
 * @param[in]  line    2D line data.
 * @param[out] out_id  Borrows it.  Caller-allocated slot for the 2D-curve ID.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve2d_lines_tangent_with_angle, cgl_curve2d_lines_tangent_through_point
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_create_line(cgl_graph_t*      graph,
                                                      cgl_geom2d_line_t line,
                                                      cgl_curve2d_id_t* out_id);

/**
 * Creates a 2D curve representation from a circle.
 *
 * @param[in]  graph   Borrows it. Must be non-NULL.
 * @param[in]  circle  2D circle data.  @c radius must be > 0.
 * @param[out] out_id  Borrows it.  Caller-allocated slot for the 2D-curve ID.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_GEOMETRY_INVALID @c radius is not positive.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve2d_create_ellipse,
 * cgl_curve2d_circles_tangent_center_on_curve
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_create_circle(cgl_graph_t*        graph,
                                                        cgl_geom2d_circle_t circle,
                                                        cgl_curve2d_id_t*   out_id);

/**
 * Creates one trimmed 2D circular arc directly from a #cgl_curve2d_blend_arc_t value without
 * adding a separate basis circle to @p graph.
 *
 * @param[in,out] graph  Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]     arc    Circle geometry, trimming bounds, and orientation sense.
 * @param[out]    out_id Borrows it. Caller-owned output receiving the new 2D-curve ID; must be
 *                       non-NULL.
 *
 * @retval CGL_OK               Arc created.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL, or @c arc.sense is not 0 or 1.
 * @retval CGL_GEOMETRY_INVALID Radius is non-positive, placement is degenerate, or trimming
 *                              bounds are non-finite or @c u_last <= @c u_first.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates @p graph).
 *
 * @sa cgl_curve2d_blend_arcs, cgl_curve2d_create_circle, cgl_curve2d_create_trimmed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_create_circle_arc(cgl_graph_t*            graph,
                                                            cgl_curve2d_blend_arc_t arc,
                                                            cgl_curve2d_id_t*       out_id);

/**
 * Creates a 2D curve representation from an ellipse.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  ellipse  2D ellipse data.
 * @param[out] out_id   Borrows it.  Caller-allocated slot for the 2D-curve ID.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_GEOMETRY_INVALID Radii invalid.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve2d_create_circle, cgl_curve2d_create_hyperbola
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_create_ellipse(cgl_graph_t*         graph,
                                                         cgl_geom2d_ellipse_t ellipse,
                                                         cgl_curve2d_id_t*    out_id);

/**
 * Creates a 2D curve representation from a hyperbola.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  hyperbola  2D hyperbola data.
 * @param[out] out_id     Borrows it.  Caller-allocated slot for the 2D-curve ID.
 *                        Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_GEOMETRY_INVALID Radii invalid.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve2d_create_ellipse, cgl_curve2d_create_parabola
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_create_hyperbola(cgl_graph_t*           graph,
                                                           cgl_geom2d_hyperbola_t hyperbola,
                                                           cgl_curve2d_id_t*      out_id);

/**
 * Creates a 2D curve representation from a parabola.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  parabola  2D parabola data.  @c focal_length must be > 0.
 * @param[out] out_id    Borrows it.  Caller-allocated slot for the 2D-curve ID.
 *                       Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_GEOMETRY_INVALID @c focal_length is not positive.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve2d_create_hyperbola, cgl_curve2d_create_ellipse
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_create_parabola(cgl_graph_t*          graph,
                                                          cgl_geom2d_parabola_t parabola,
                                                          cgl_curve2d_id_t*     out_id);

/**
 * Versioned create-info struct for 2D B-spline curve construction.
 *
 * Same semantics as #cgl_curve_bspline_create_info_t but uses 2D poles.
 */
typedef struct cgl_curve2d_bspline_create_info
{
  uint32_t            struct_version; /**< Must be #CGL_CURVE2D_BSPLINE_CREATE_INFO_VERSION_1. */
  const void*         p_next;         /**< Reserved; must be NULL. */
  const cgl_point2_t* poles;          /**< [in] Borrows it; count = @c pole_count. */
  size_t              pole_count;     /**< Number of poles; default 0, must be >= 2. */
  const double*       weights;        /**< [in] Borrows it; NULL implies non-rational. */
  const double*       knots; /**< [in] Borrows it; distinct values; count = @c knot_count. */
  const int32_t*      multiplicities; /**< [in] Borrows it; count = @c knot_count. */
  size_t              knot_count;     /**< Number of distinct knots; default 0, must be >= 2. */
  int32_t             degree;         /**< Polynomial degree; default 0, must be >= 1. */
  int32_t             is_periodic;    /**< 0 or 1; default 0. */
} cgl_curve2d_bspline_create_info_t;

#define CGL_CURVE2D_BSPLINE_CREATE_INFO_VERSION_1 1u

#define CGL_CURVE2D_BSPLINE_CREATE_INFO_INIT                                                       \
  {CGL_CURVE2D_BSPLINE_CREATE_INFO_VERSION_1, NULL, NULL, 0, NULL, NULL, NULL, 0, 0, 0}

/**
 * Runtime initializer for #cgl_curve2d_bspline_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve2d_create_bspline
 */
CGL_API void CGL_CALL cgl_curve2d_bspline_create_info_init(cgl_curve2d_bspline_create_info_t* info);

/**
 * Creates a 2D curve representation from a B-spline definition.
 *
 * @param[in]  graph   Borrows it. Must be non-NULL.
 * @param[in]  info    Borrows it. Versioned create-info.  Must be non-NULL.
 * @param[out] out_id  Borrows it.  Caller-allocated slot for the 2D-curve ID.
 *                     Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id or @p info is NULL.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID The knot, multiplicity, pole or degree combination is not a valid
 * B-spline definition.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve2d_create_parabola, cgl_curve2d_create_bezier
 */
CGL_API cgl_status_t CGL_CALL
  cgl_curve2d_create_bspline(cgl_graph_t*                             graph,
                             const cgl_curve2d_bspline_create_info_t* info,
                             cgl_curve2d_id_t*                        out_id);

/**
 * Versioned create-info struct for 2D Bezier curve construction.
 */
typedef struct cgl_curve2d_bezier_create_info
{
  uint32_t            struct_version; /**< Must be #CGL_CURVE2D_BEZIER_CREATE_INFO_VERSION_1. */
  const void*         p_next;         /**< Reserved; must be NULL. */
  const cgl_point2_t* poles;          /**< [in] Borrows it; count = @c pole_count. */
  size_t              pole_count;     /**< Number of poles; default 0, must be >= 2. */
  const double*       weights;        /**< [in] Borrows it; NULL implies non-rational. */
} cgl_curve2d_bezier_create_info_t;

#define CGL_CURVE2D_BEZIER_CREATE_INFO_VERSION_1 1u

#define CGL_CURVE2D_BEZIER_CREATE_INFO_INIT                                                        \
  {CGL_CURVE2D_BEZIER_CREATE_INFO_VERSION_1, NULL, NULL, 0, NULL}

/**
 * Runtime initializer for #cgl_curve2d_bezier_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve2d_create_bezier
 */
CGL_API void CGL_CALL cgl_curve2d_bezier_create_info_init(cgl_curve2d_bezier_create_info_t* info);

/**
 * Creates a 2D curve representation from a Bezier definition.
 *
 * @param[in]  graph   Borrows it. Must be non-NULL.
 * @param[in]  info    Borrows it. Versioned create-info.  Must be non-NULL.
 * @param[out] out_id  Borrows it.  Caller-allocated slot for the 2D-curve ID.
 *                     Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id or @p info is NULL.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID The pole count or weights do not form a valid Bezier definition.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve2d_create_trimmed, cgl_curve2d_create_bspline
 */
CGL_API cgl_status_t CGL_CALL
  cgl_curve2d_create_bezier(cgl_graph_t*                            graph,
                            const cgl_curve2d_bezier_create_info_t* info,
                            cgl_curve2d_id_t*                       out_id);

/**
 * Creates a trimmed 2D curve representation.
 *
 * @param[in]  graph   Borrows it. Must be non-NULL.
 * @param[in]  info    Borrows it. Versioned create-info.  Must be non-NULL.
 * @param[out] out_id  Borrows it.  Caller-allocated slot for the 2D-curve ID.
 *                     Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id or @p info is NULL.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID Invalid interval.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve2d_create_bezier, cgl_curve2d_create_offset
 */
CGL_API cgl_status_t CGL_CALL
  cgl_curve2d_create_trimmed(cgl_graph_t*                             graph,
                             const cgl_curve2d_trimmed_create_info_t* info,
                             cgl_curve2d_id_t*                        out_id);

/**
 * Versioned create-info for a 2D offset curve.
 *
 * The offset is measured along the basis-curve normal in the parametric plane;
 * the sign of the scalar offset selects the side.
 */
typedef struct cgl_curve2d_offset_create_info
{
  uint32_t         struct_version; /**< Must be #CGL_CURVE2D_OFFSET_CREATE_INFO_VERSION_1. */
  const void*      p_next;         /**< Reserved; must be NULL. */
  cgl_curve2d_id_t basis;          /**< [in] Basis 2D-curve ID. */
  double           offset;         /**< Signed offset distance. */
} cgl_curve2d_offset_create_info_t;

#define CGL_CURVE2D_OFFSET_CREATE_INFO_VERSION_1 1u

#define CGL_CURVE2D_OFFSET_CREATE_INFO_INIT                                                        \
  {CGL_CURVE2D_OFFSET_CREATE_INFO_VERSION_1, NULL, CGL_CURVE2D_ID_INVALID, 0.0}

/**
 * Runtime initializer for #cgl_curve2d_offset_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve2d_create_offset
 */
CGL_API void CGL_CALL cgl_curve2d_offset_create_info_init(cgl_curve2d_offset_create_info_t* info);

/**
 * Creates an offset 2D curve representation.
 *
 * @param[in]  graph   Borrows it. Must be non-NULL.
 * @param[in]  info    Borrows it. Versioned create-info.  Must be non-NULL.
 * @param[out] out_id  Borrows it.  Caller-allocated slot for the 2D-curve ID.
 *                     Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id or @p info is NULL.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID The offset cannot be constructed for the basis curve.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve2d_create_trimmed, cgl_curve2d_create_bezier
 */
CGL_API cgl_status_t CGL_CALL
  cgl_curve2d_create_offset(cgl_graph_t*                            graph,
                            const cgl_curve2d_offset_create_info_t* info,
                            cgl_curve2d_id_t*                       out_id);

/**
 * Creates a new 2D curve representation that is the reversed copy of @p curve_id.
 *
 * The returned rep owns an independent curve whose parameterization
 * runs in the opposite direction.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  curve_id Curve to reverse.
 * @param[out] out_id   Borrows it.  Caller-allocated slot for the reversed 2D-curve ID.
 *                      Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve2d_create_offset, cgl_curve2d_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_reverse(cgl_graph_t*      graph,
                                                  cgl_curve2d_id_t  curve_id,
                                                  cgl_curve2d_id_t* out_id);

/**
 * Creates an independent transformed 2D curve in the same graph.
 *
 * Accepts translation, rotation, reflection and uniform nonzero scaling.
 * The source curve is unchanged. The result's parameterization may differ from the source;
 * the @c cgl_curve2d_eval_*_transformed calls keep the original curve's parameters.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] curve_id Source curve ID in this graph.
 * @param[in] transform Finite nonsingular 2D similarity matrix.
 * @param[out] out_id Borrows it. Required caller-owned result slot, unchanged on failure.
 *
 * @retval CGL_OK Independent curve stored successfully.
 * @retval CGL_INVALID_ARGUMENT graph or out_id is NULL.
 * @retval CGL_NOT_FOUND Source ID is not active in this graph.
 * @retval CGL_GEOMETRY_INVALID Matrix is non-finite, singular, shear or nonuniform scaling.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected failure.
 *
 * @threadsafe No (mutates graph).
 * @sa cgl_transform2_compose, cgl_curve2d_eval_d0_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_transformed(cgl_graph_t*      graph,
                                                      cgl_curve2d_id_t  curve_id,
                                                      cgl_transform2_t  transform,
                                                      cgl_curve2d_id_t* out_id);

/**
 * Creates a new 2D curve representation by translating @p curve_id.
 *
 * @param[in]  graph       Borrows it. Must be non-NULL.
 * @param[in]  curve_id    Curve to translate.
 * @param[in]  delta       Translation vector in 2D.
 * @param[out] out_id      Borrows it.  Caller-allocated slot for the translated 2D-curve ID.
 *                         Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve2d_transformed, cgl_curve2d_rotated
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_translated(cgl_graph_t*      graph,
                                                     cgl_curve2d_id_t  curve_id,
                                                     cgl_vector2_t     delta,
                                                     cgl_curve2d_id_t* out_id);

/**
 * Creates a new 2D curve representation by rotating @p curve_id about the origin.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  curve_id   Curve to rotate.
 * @param[in]  angle      Rotation angle in radians.
 * @param[out] out_id     Borrows it.  Caller-allocated slot for the rotated 2D-curve ID.
 *                        Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve2d_translated, cgl_curve2d_scaled
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_rotated(cgl_graph_t*      graph,
                                                  cgl_curve2d_id_t  curve_id,
                                                  double            angle,
                                                  cgl_curve2d_id_t* out_id);

/**
 * Creates a new 2D curve representation by scaling @p curve_id about @p origin.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  curve_id   Curve to scale.
 * @param[in]  origin     Origin point for scaling.
 * @param[in]  factor     Scale factor; must be non-zero.
 * @param[out] out_id     Borrows it.  Caller-allocated slot for the scaled 2D-curve ID.
 *                        Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_GEOMETRY_INVALID @c factor is zero.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve2d_rotated, cgl_curve2d_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_scaled(cgl_graph_t*      graph,
                                                 cgl_curve2d_id_t  curve_id,
                                                 cgl_point2_t      origin,
                                                 double            factor,
                                                 cgl_curve2d_id_t* out_id);

/**
 * Computes the length of the 2D curve over its full parameter range.
 *
 * @param[in]  graph        Borrows it. Must be non-NULL.
 * @param[in]  curve_id     Curve to measure.
 * @param[out] out_length   Borrows it. Caller-owned output that receives the curve length.  Must be
 * non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_length is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_curve2d_scaled, cgl_curve2d_project_point
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_length(const cgl_graph_t* graph,
                                                 cgl_curve2d_id_t   curve_id,
                                                 double*            out_length);

/**
 * Projects a 2D point onto the curve and returns the closest parameter.
 *
 * @param[in]  graph         Borrows it. Must be non-NULL.
 * @param[in]  curve_id      Curve to project onto.
 * @param[in]  point         Point to project.
 * @param[out] out_param     Borrows it. Caller-owned output that receives the parameter of the
 * closest point.  Must be non-NULL.
 * @param[out] out_distance  Borrows it. Caller-owned output that receives the shortest distance.
 * May be NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_param is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_curve2d_parameter_range, cgl_curve2d_lines_tangent_through_point
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_project_point(const cgl_graph_t* graph,
                                                        cgl_curve2d_id_t   curve_id,
                                                        cgl_point2_t       point,
                                                        double*            out_param,
                                                        double*            out_distance);

/**
 * Returns the kind of geometry of a 2D curve representation.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  curve_id  Curve to query.
 * @param[out] out_kind  Borrows it.  Caller-allocated slot.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_kind is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_curve2d_as_circle, cgl_curve2d_as_ellipse
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_kind(const cgl_graph_t* graph,
                                               cgl_curve2d_id_t   curve_id,
                                               cgl_curve_kind_t*  out_kind);

/**
 * Writes 1 to @p out_is_periodic if the 2D curve is periodic, 0 otherwise.
 *
 * @param[in]  graph        Borrows it. Must be non-NULL.
 * @param[in]  curve_id     Curve to query.
 * @param[out] out_is_periodic Borrows it.  Caller-allocated slot.  Must be non-NULL.
 *                          1 if periodic, 0 otherwise.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_is_periodic is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_curve2d_is_closed, cgl_curve2d_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_is_periodic(const cgl_graph_t* graph,
                                                      cgl_curve2d_id_t   curve_id,
                                                      int32_t*           out_is_periodic);

/**
 * Writes 1 to @p out_is_closed if the 2D curve is closed, 0 otherwise.
 *
 * A 2D curve is closed when its start and end points coincide.
 * Periodic curves are always closed; the converse does not hold.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  curve_id   Curve to query.
 * @param[out] out_is_closed Borrows it.  Caller-allocated slot.  Must be non-NULL.
 *                         1 if closed, 0 otherwise.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_is_closed is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_curve2d_is_periodic
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_is_closed(const cgl_graph_t* graph,
                                                    cgl_curve2d_id_t   curve_id,
                                                    int32_t*           out_is_closed);

/**
 * Returns the continuity class of the 2D curve.
 *
 * @param[in]  graph           Borrows it. Must be non-NULL.
 * @param[in]  curve_id        Curve to query.
 * @param[out] out_continuity  Borrows it.  Caller-allocated slot.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_continuity is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_curve2d_is_closed, cgl_curve2d_parameter_range
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_continuity(const cgl_graph_t* graph,
                                                     cgl_curve2d_id_t   curve_id,
                                                     cgl_continuity_t*  out_continuity);

/**
 * Returns the parameter range of a 2D curve.
 *
 * For analytic infinite curves (lines, parabolas, hyperbolas) the range is returned as
 * very large sentinel bounds of opposite sign.  Bounded analytic curves (circles, ellipses)
 * return [0, 2*pi].
 *
 * @param[in]  graph       Borrows it. Must be non-NULL.
 * @param[in]  curve_id    Curve to query.
 * @param[out] out_u_min   Borrows it. Start parameter.  May be NULL.
 * @param[out] out_u_max   Borrows it. End parameter.  May be NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_curve2d_project_point, cgl_curve2d_continuity
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_parameter_range(const cgl_graph_t* graph,
                                                          cgl_curve2d_id_t   curve_id,
                                                          double*            out_u_min,
                                                          double*            out_u_max);

/**
 * Extracts line data from a 2D curve representation.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  curve_id  Curve to extract; kind must be @c CGL_CURVE_KIND_LINE.
 * @param[out] out_line  Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_line is NULL.
 * @retval CGL_WRONG_KIND       Representation is not a line.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_curve2d_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_as_line(const cgl_graph_t* graph,
                                                  cgl_curve2d_id_t   curve_id,
                                                  cgl_geom2d_line_t* out_line);

/**
 * Extracts circle data from a 2D curve representation.
 *
 * @param[in]  graph       Borrows it. Must be non-NULL.
 * @param[in]  curve_id    Curve to extract; kind must be @c CGL_CURVE_KIND_CIRCLE.
 * @param[out] out_circle  Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_circle is NULL.
 * @retval CGL_WRONG_KIND       Representation is not a circle.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_curve2d_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_as_circle(const cgl_graph_t*   graph,
                                                    cgl_curve2d_id_t     curve_id,
                                                    cgl_geom2d_circle_t* out_circle);

/**
 * Extracts ellipse data from a 2D curve representation.
 *
 * @param[in]  graph        Borrows it. Must be non-NULL.
 * @param[in]  curve_id     Curve to extract; kind must be @c CGL_CURVE_KIND_ELLIPSE.
 * @param[out] out_ellipse  Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_ellipse is NULL.
 * @retval CGL_WRONG_KIND       Representation is not an ellipse.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_curve2d_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_as_ellipse(const cgl_graph_t*    graph,
                                                     cgl_curve2d_id_t      curve_id,
                                                     cgl_geom2d_ellipse_t* out_ellipse);

/**
 * Extracts hyperbola data from a 2D curve representation.
 *
 * @param[in]  graph          Borrows it. Must be non-NULL.
 * @param[in]  curve_id       Curve to extract; kind must be @c CGL_CURVE_KIND_HYPERBOLA.
 * @param[out] out_hyperbola  Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_hyperbola is NULL.
 * @retval CGL_WRONG_KIND       Representation is not a hyperbola.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_curve2d_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_as_hyperbola(const cgl_graph_t*      graph,
                                                       cgl_curve2d_id_t        curve_id,
                                                       cgl_geom2d_hyperbola_t* out_hyperbola);

/**
 * Extracts parabola data from a 2D curve representation.
 *
 * @param[in]  graph         Borrows it. Must be non-NULL.
 * @param[in]  curve_id      Curve to extract; kind must be @c CGL_CURVE_KIND_PARABOLA.
 * @param[out] out_parabola  Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_parabola is NULL.
 * @retval CGL_WRONG_KIND       Representation is not a parabola.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_curve2d_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_as_parabola(const cgl_graph_t*     graph,
                                                      cgl_curve2d_id_t       curve_id,
                                                      cgl_geom2d_parabola_t* out_parabola);

/**
 * Extracts the parameter bounds of a trimmed 2D curve.
 *
 * @param[in]  graph       Borrows it. Must be non-NULL.
 * @param[in]  curve_id    Curve to extract; kind must be @c CGL_CURVE_KIND_TRIMMED.
 * @param[out] out_u_first Borrows it. First parameter.  May be NULL.
 * @param[out] out_u_last  Borrows it. Last parameter.  May be NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph is NULL.
 * @retval CGL_WRONG_KIND       Representation is not a trimmed curve.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_curve2d_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_as_trimmed(const cgl_graph_t* graph,
                                                     cgl_curve2d_id_t   curve_id,
                                                     double*            out_u_first,
                                                     double*            out_u_last);

/**
 * Extracts the scalar offset of a 2D offset curve.
 *
 * @param[in]  graph       Borrows it. Must be non-NULL.
 * @param[in]  curve_id    Curve to extract; kind must be @c CGL_CURVE_KIND_OFFSET.
 * @param[out] out_offset  Borrows it. Signed offset distance.  May be NULL.
 *                         The basis curve is not reported.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph is NULL.
 * @retval CGL_WRONG_KIND       Representation is not an offset curve.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_curve2d_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_as_offset(const cgl_graph_t* graph,
                                                    cgl_curve2d_id_t   curve_id,
                                                    double*            out_offset);

/**
 * Complete fixed-size description of a 2D Bezier curve definition.
 *
 * The matching poles and optional weights are copied with
 * #cgl_curve2d_bezier_data. Unversioned inspection row.
 *
 * @threadsafe Value type; copying and inspection require no synchronization.
 *
 * @sa cgl_curve2d_as_bezier, cgl_curve2d_bezier_data
 */
typedef struct cgl_curve2d_bezier
{
  int32_t degree;      /**< Polynomial degree. */
  int32_t is_rational; /**< Geometric property: 0 for polynomial, 1 for rational. */
  int32_t has_weights; /**< 1 when a weights array is stored (even if all equal); 0 for implicit
                          unit weights. */
  size_t pole_count;   /**< Number of poles and, when has_weights is 1, weights. */
} cgl_curve2d_bezier_t;

/**
 * Complete fixed-size description of a 2D B-spline curve definition.
 *
 * #knot_count counts distinct knots. Each distinct knot has one matching
 * multiplicity copied by #cgl_curve2d_bspline_data. Unversioned inspection row.
 *
 * @threadsafe Value type; copying and inspection require no synchronization.
 *
 * @sa cgl_curve2d_as_bspline, cgl_curve2d_bspline_data
 */
typedef struct cgl_curve2d_bspline
{
  int32_t degree;      /**< Polynomial degree. */
  int32_t is_rational; /**< Geometric property: 0 for polynomial, 1 for rational. */
  int32_t is_periodic; /**< 0 for non-periodic, 1 for periodic. */
  size_t  pole_count;  /**< Number of poles and, when rational, weights. */
  size_t  knot_count;  /**< Number of distinct knots and multiplicities. */
} cgl_curve2d_bspline_t;

/**
 * Describes a supplemental 2D Bezier curve or a CoEdge backed by one.
 *
 * @param[in]  graph           Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve           Non-owning supplemental-curve2d or CoEdge subject.
 * @param[out] out_descriptor  Borrows it. Caller-allocated descriptor; must be non-NULL.
 *
 * @retval CGL_OK               Descriptor copied.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_WRONG_KIND       The selected curve is not Bezier.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve2d_bezier_data, cgl_curve2d_create_bezier
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_as_bezier(const cgl_graph_t*    graph,
                                                    cgl_curve2d_subject_t curve,
                                                    cgl_curve2d_bezier_t* out_descriptor);

/**
 * Copies all correlated 2D Bezier arrays into caller-owned storage.
 *
 * Required capacities come from the descriptor: @c pole_count poles and, when @c has_weights
 * is 1, @c pole_count weights. When the descriptor has_weights is zero, @p out_weights must be NULL
 * and
 * @p weight_capacity must be zero. Equal stored weights are copied even for polynomial
 * geometry. Every output is validated before any write.
 *
 * @param[in]  graph            Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve            Non-owning supplemental-curve2d or CoEdge subject.
 * @param[out] out_poles        Borrows it. Caller buffer for all poles.
 * @param[in]  pole_capacity    Capacity of @p out_poles in elements.
 * @param[out] out_weights      Borrows it. Caller buffer for stored weights; otherwise NULL.
 * @param[in]  weight_capacity  Capacity of @p out_weights in elements.
 *
 * @retval CGL_OK               All requested arrays copied.
 * @retval CGL_INVALID_ARGUMENT An argument, subject tag, or optional-weight contract is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_WRONG_KIND       The selected curve is not Bezier.
 * @retval CGL_BUFFER_TOO_SMALL At least one caller buffer is too small.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve2d_as_bezier
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_bezier_data(const cgl_graph_t*    graph,
                                                      cgl_curve2d_subject_t curve,
                                                      cgl_point2_t*         out_poles,
                                                      size_t                pole_capacity,
                                                      double*               out_weights,
                                                      size_t                weight_capacity);

/**
 * Describes a supplemental 2D B-spline curve or a CoEdge backed by one.
 *
 * @param[in]  graph           Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve           Non-owning supplemental-curve2d or CoEdge subject.
 * @param[out] out_descriptor  Borrows it. Caller-allocated descriptor; must be non-NULL.
 *
 * @retval CGL_OK               Descriptor copied.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_WRONG_KIND       The selected curve is not a B-spline.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve2d_bspline_data, cgl_curve2d_create_bspline
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_as_bspline(const cgl_graph_t*     graph,
                                                     cgl_curve2d_subject_t  curve,
                                                     cgl_curve2d_bspline_t* out_descriptor);

/**
 * Copies all correlated 2D B-spline arrays into caller-owned storage.
 *
 * Knots are distinct values with matching multiplicities. Flat-knot
 * duplication is intentionally not part of the ABI. For a non-rational curve
 * @p out_weights must be NULL and @p weight_capacity must be zero. Every
 * output is validated before any write.
 *
 * @param[in]  graph                 Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve                 Non-owning supplemental-curve2d or CoEdge subject.
 * @param[out] out_poles             Borrows it. Caller buffer for all poles.
 * @param[in]  pole_capacity         Capacity of @p out_poles in elements.
 * @param[out] out_weights           Borrows it. Caller buffer for rational weights; otherwise NULL.
 * @param[in]  weight_capacity       Capacity of @p out_weights in elements.
 * @param[out] out_knots             Borrows it. Caller buffer for distinct knots.
 * @param[in]  knot_capacity         Capacity of @p out_knots in elements.
 * @param[out] out_multiplicities    Borrows it. Caller buffer for multiplicities.
 * @param[in]  multiplicity_capacity Capacity of @p out_multiplicities in elements.
 *
 * @retval CGL_OK               All arrays copied.
 * @retval CGL_INVALID_ARGUMENT An argument, subject tag, or optional-weight contract is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_WRONG_KIND       The selected curve is not a B-spline.
 * @retval CGL_BUFFER_TOO_SMALL At least one caller buffer is too small.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve2d_as_bspline
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_bspline_data(const cgl_graph_t*    graph,
                                                       cgl_curve2d_subject_t curve,
                                                       cgl_point2_t*         out_poles,
                                                       size_t                pole_capacity,
                                                       double*               out_weights,
                                                       size_t                weight_capacity,
                                                       double*               out_knots,
                                                       size_t                knot_capacity,
                                                       int32_t*              out_multiplicities,
                                                       size_t                multiplicity_capacity);

/**
 * Evaluates a supplemental 2D curve or CoEdge PCurve in stored UV coordinates.
 *
 * @param[in]  graph      Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve      Non-owning supplemental-curve2d or CoEdge subject.
 * @param[in]  u          Finite parameter inside the subject's effective range.
 * @param[out] out_point  Borrows it. Caller-allocated result; must be non-NULL.
 *
 * @retval CGL_OK               Evaluation succeeded.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_OUT_OF_RANGE     @p u is non-finite or outside the effective range.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve2d_eval_d0_transformed, cgl_curve2d_eval_d1
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_eval_d0(const cgl_graph_t*    graph,
                                                  cgl_curve2d_subject_t curve,
                                                  double                u,
                                                  cgl_point2_t*         out_point);

/**
 * Evaluates a 2D curve through first derivative in stored UV coordinates.
 *
 * @param[in]  graph       Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve       Non-owning supplemental-curve2d or CoEdge subject.
 * @param[in]  u           Finite parameter inside the subject's effective range.
 * @param[out] out_result  Borrows it. Caller-allocated result; must be non-NULL.
 *
 * @retval CGL_OK               Evaluation succeeded.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_OUT_OF_RANGE     @p u is non-finite or outside the effective range.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve2d_eval_d1_transformed, cgl_curve2d_eval_d2
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_eval_d1(const cgl_graph_t*       graph,
                                                  cgl_curve2d_subject_t    curve,
                                                  double                   u,
                                                  cgl_curve2d_d1_result_t* out_result);

/**
 * Evaluates a 2D curve through second derivative in stored UV coordinates.
 *
 * @param[in]  graph       Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve       Non-owning supplemental-curve2d or CoEdge subject.
 * @param[in]  u           Finite parameter inside the subject's effective range.
 * @param[out] out_result  Borrows it. Caller-allocated result; must be non-NULL.
 *
 * @retval CGL_OK               Evaluation succeeded.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_OUT_OF_RANGE     @p u is non-finite or outside the effective range.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve2d_eval_d2_transformed, cgl_curve2d_eval_d1
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_eval_d2(const cgl_graph_t*       graph,
                                                  cgl_curve2d_subject_t    curve,
                                                  double                   u,
                                                  cgl_curve2d_d2_result_t* out_result);

/**
 * Evaluates a 2D curve point through an explicit UV-space transform.
 *
 * @param[in]  graph      Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve      Non-owning supplemental-curve2d or CoEdge subject.
 * @param[in]  transform Similarity transform from stored UV to calculation UV.
 * @param[in]  u          Finite parameter inside the subject's effective range.
 * @param[out] out_point  Borrows it. Caller-allocated result; must be non-NULL.
 *
 * @retval CGL_OK               Evaluation succeeded.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_OUT_OF_RANGE     @p u is non-finite or outside the effective range.
 * @retval CGL_GEOMETRY_INVALID @p transform is not a finite similarity transform.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve2d_eval_d0, cgl_curve2d_eval_d1_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_eval_d0_transformed(const cgl_graph_t*    graph,
                                                              cgl_curve2d_subject_t curve,
                                                              cgl_transform2_t      transform,
                                                              double                u,
                                                              cgl_point2_t*         out_point);

/**
 * Evaluates a 2D curve through first derivative in an explicit UV frame.
 *
 * @param[in]  graph       Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve       Non-owning supplemental-curve2d or CoEdge subject.
 * @param[in]  transform  Similarity transform from stored UV to calculation UV.
 * @param[in]  u           Finite parameter inside the subject's effective range.
 * @param[out] out_result  Borrows it. Caller-allocated result; must be non-NULL.
 *
 * @retval CGL_OK               Evaluation succeeded.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_OUT_OF_RANGE     @p u is non-finite or outside the effective range.
 * @retval CGL_GEOMETRY_INVALID @p transform is not a finite similarity transform.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve2d_eval_d1, cgl_curve2d_eval_d2_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_eval_d1_transformed(const cgl_graph_t*       graph,
                                                              cgl_curve2d_subject_t    curve,
                                                              cgl_transform2_t         transform,
                                                              double                   u,
                                                              cgl_curve2d_d1_result_t* out_result);

/**
 * Evaluates a 2D curve through second derivative in an explicit UV frame.
 *
 * @param[in]  graph       Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve       Non-owning supplemental-curve2d or CoEdge subject.
 * @param[in]  transform  Similarity transform from stored UV to calculation UV.
 * @param[in]  u           Finite parameter inside the subject's effective range.
 * @param[out] out_result  Borrows it. Caller-allocated result; must be non-NULL.
 *
 * @retval CGL_OK               Evaluation succeeded.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_OUT_OF_RANGE     @p u is non-finite or outside the effective range.
 * @retval CGL_GEOMETRY_INVALID @p transform is not a finite similarity transform.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve2d_eval_d2, cgl_curve2d_eval_d1_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve2d_eval_d2_transformed(const cgl_graph_t*       graph,
                                                              cgl_curve2d_subject_t    curve,
                                                              cgl_transform2_t         transform,
                                                              double                   u,
                                                              cgl_curve2d_d2_result_t* out_result);

/**
 * Versioned input for #cgl_curve2d_create_projected.
 */
typedef struct cgl_curve2d_projected_create_info
{
  uint32_t         struct_version; /**< #CGL_CURVE2D_PROJECTED_CREATE_INFO_VERSION_1. */
  const void*      p_next;         /**< Reserved; must be NULL. */
  cgl_curve_id_t   curve;          /**< 3D curve to project; finite domain. */
  cgl_surface_id_t surface;        /**< Surface that carries the curve. */
  double           tolerance;      /**< Approximation tolerance when the 2D curve is not exact;
                                        finite and > 0. */
} cgl_curve2d_projected_create_info_t;

#define CGL_CURVE2D_PROJECTED_CREATE_INFO_VERSION_1 1u
#define CGL_CURVE2D_PROJECTED_CREATE_INFO_INIT                                                     \
  {CGL_CURVE2D_PROJECTED_CREATE_INFO_VERSION_1, NULL, {UINT32_MAX}, {UINT32_MAX}, 1.0e-6}

/**
 * Result of #cgl_curve2d_create_projected.
 */
typedef struct cgl_curve2d_projected_result
{
  uint32_t         struct_version; /**< #CGL_CURVE2D_PROJECTED_RESULT_VERSION_1. */
  const void*      p_next;         /**< Reserved; must be NULL. */
  cgl_curve2d_id_t curve;          /**< New 2D curve ID in the surface parameter plane. */
  double           tolerance;      /**< Tolerance reached by the projection; >= 0. */
} cgl_curve2d_projected_result_t;

#define CGL_CURVE2D_PROJECTED_RESULT_VERSION_1 1u
#define CGL_CURVE2D_PROJECTED_RESULT_INIT                                                          \
  {CGL_CURVE2D_PROJECTED_RESULT_VERSION_1, NULL, {UINT32_MAX}, 0.0}

/**
 * Runtime initializer for #cgl_curve2d_projected_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve2d_create_projected
 */
CGL_API void CGL_CALL
  cgl_curve2d_projected_create_info_init(cgl_curve2d_projected_create_info_t* info);

/**
 * Runtime initializer for #cgl_curve2d_projected_result_t.
 *
 * @param[out] result  Borrows it. Caller-owned output; NULL is a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve2d_create_projected
 */
CGL_API void CGL_CALL cgl_curve2d_projected_result_init(cgl_curve2d_projected_result_t* result);

/**
 * Creates the 2D curve of a 3D curve that lies on a surface.
 *
 * The 2D curve is expressed in the surface U/V plane over the full parameter
 * range of the 3D curve, so that evaluating the surface at the 2D curve
 * reproduces the 3D curve. The curve is expected to lie on the surface; the
 * result for a curve off the surface is its nearest-point projection when one
 * exists, and is not a validity check.
 *
 * @param[in]  graph       Borrows it. Graph owning the curve and surface and receiving
 *                         the 2D curve.
 * @param[in]  info        Borrows it. Must be non-NULL with a recognised @c struct_version.
 * @param[out] out_result  Borrows it. Caller-owned output; must be non-NULL.
 *                         Written only on success.
 *
 * @retval CGL_OK               The 2D curve was created.
 * @retval CGL_INVALID_ARGUMENT An argument is NULL, @c p_next is non-NULL, the curve
 *                              domain is infinite, or @c tolerance is non-finite or
 *                              not positive.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_NOT_FOUND        A curve or surface ID is invalid or inactive.
 * @retval CGL_GEOMETRY_INVALID The projection failed.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         An unexpected exception occurred.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve2d_projected_create_info_init, cgl_curve2d_projected_result_init,
 *     cgl_surface_intersect_surface, cgl_surface_project_point
 */
CGL_API cgl_status_t CGL_CALL
  cgl_curve2d_create_projected(cgl_graph_t*                               graph,
                               const cgl_curve2d_projected_create_info_t* info,
                               cgl_curve2d_projected_result_t*            out_result);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_CURVES2D_H */
