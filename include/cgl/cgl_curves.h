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
 * @file cgl_curves.h
 * @brief CascadeGeometryLight: graph-owned standalone 3D curves.
 *
 * A curve is stored in an #cgl_graph_t and identified by a graph-local
 * #cgl_curve_id_t. Every curve function takes the owning graph explicitly.
 * Index zero is valid; #CGL_CURVE_ID_INVALID is the invalid sentinel. The
 * geometric subtype is available through #cgl_curve_kind.
 *
 * This file covers construction, introspection, data extraction, and
 * parametric evaluation of 3D curve representations.
 */

#ifndef CGL_CURVES_H
#define CGL_CURVES_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_curves_common.h"
#include "cgl_geom.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Creates a 3D curve representation from a line.
 *
 * @param[in]  graph    Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  line     Line data (origin + unit direction).
 * @param[out] out_id   Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must be
 * non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_kind, cgl_curve_as_line
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_create_line(cgl_graph_t*          graph,
                                                    cgl_axis1_placement_t line,
                                                    cgl_curve_id_t*       out_id);

/**
 * Creates a 3D curve representation from a circle.
 *
 * @param[in]  graph    Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  circle   Circle data (frame + radius).  @c radius must be > 0.
 * @param[out] out_id   Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must be
 * non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_GEOMETRY_INVALID @c circle.radius is not positive, or the frame has a zero-length or
 * parallel axis.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_as_circle
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_create_circle(cgl_graph_t*      graph,
                                                      cgl_geom_circle_t circle,
                                                      cgl_curve_id_t*   out_id);

/**
 * Creates a 3D curve representation from an ellipse.
 *
 * @param[in]  graph    Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  ellipse  Ellipse data.  @c major_radius >= @c minor_radius > 0.
 * @param[out] out_id   Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must be
 * non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_GEOMETRY_INVALID Radii are not positive or major < minor.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_as_ellipse
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_create_ellipse(cgl_graph_t*       graph,
                                                       cgl_geom_ellipse_t ellipse,
                                                       cgl_curve_id_t*    out_id);

/**
 * Creates a 3D curve representation from a hyperbola.
 *
 * @param[in]  graph      Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  hyperbola  Hyperbola data.  Both radii must be > 0.
 * @param[out] out_id     Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must
 * be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_GEOMETRY_INVALID A radius is not positive.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_as_hyperbola
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_create_hyperbola(cgl_graph_t*         graph,
                                                         cgl_geom_hyperbola_t hyperbola,
                                                         cgl_curve_id_t*      out_id);

/**
 * Creates a 3D curve representation from a parabola.
 *
 * @param[in]  graph    Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  parabola Parabola data.  @c focal_length must be > 0.
 * @param[out] out_id   Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must be
 * non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_GEOMETRY_INVALID @c focal_length is not positive.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_as_parabola
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_create_parabola(cgl_graph_t*        graph,
                                                        cgl_geom_parabola_t parabola,
                                                        cgl_curve_id_t*     out_id);

/**
 * Versioned create-info struct for B-spline curve construction.
 *
 * Knots are in compact form (distinct values + multiplicities).  Arrays are borrowed for the
 * duration of the #cgl_curve_create_bspline call; they are not retained afterwards.
 *
 * For a non-rational B-spline set @c weights to NULL.
 * For a rational B-spline (NURBS) provide @c weights with @c pole_count
 * entries; all values must be > 0.
 */
typedef struct cgl_curve_bspline_create_info
{
  uint32_t            struct_version; /**< Must be #CGL_CURVE_BSPLINE_CREATE_INFO_VERSION_1. */
  const void*         p_next;         /**< Reserved for extensions; must be NULL. */
  const cgl_point3_t* poles;          /**< [in] Borrows it; count = @c pole_count. */
  size_t              pole_count;     /**< Number of poles; 2 through INT_MAX. */
  const double*       weights;        /**< [in] Borrows it; count = @c pole_count when non-NULL.
                                       *       NULL -> non-rational; non-NULL -> rational (NURBS). */
  const double*  knots; /**< [in] Borrows it; distinct knot values; count = @c knot_count. */
  const int32_t* multiplicities; /**< [in] Borrows it; count = @c knot_count. */
  size_t         knot_count;     /**< Number of distinct knot values; 2 through INT_MAX. */
  int32_t        degree;         /**< Polynomial degree; must be >= 1. */
  int32_t        is_periodic;    /**< 0 = non-periodic; 1 = periodic. */
} cgl_curve_bspline_create_info_t;

#define CGL_CURVE_BSPLINE_CREATE_INFO_VERSION_1 1u

#define CGL_CURVE_BSPLINE_CREATE_INFO_INIT                                                         \
  {CGL_CURVE_BSPLINE_CREATE_INFO_VERSION_1, NULL, NULL, 0, NULL, NULL, NULL, 0, 0, 0}

/**
 * Runtime initializer for #cgl_curve_bspline_create_info_t.
 *
 * Sets all fields to #CGL_CURVE_BSPLINE_CREATE_INFO_INIT.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_create_bspline
 */
CGL_API void CGL_CALL cgl_curve_bspline_create_info_init(cgl_curve_bspline_create_info_t* info);

/**
 * Creates a 3D curve representation from a B-spline definition.
 *
 * @param[in]  graph    Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  info     Borrows it. Must be non-NULL.
 * @param[out] out_id   Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must be
 * non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_id, or @p info is NULL; or required array
 *                                fields are NULL.
 * @retval CGL_VERSION_MISMATCH @c info->struct_version is not supported.
 * @retval CGL_GEOMETRY_INVALID The knot, pole or degree combination is not a valid B-spline
 * definition.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_as_bspline, cgl_curve_bspline_data
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_create_bspline(cgl_graph_t*                           graph,
                                                       const cgl_curve_bspline_create_info_t* info,
                                                       cgl_curve_id_t* out_id);

/**
 * Versioned create-info struct for Bezier curve construction.
 */
typedef struct cgl_curve_bezier_create_info
{
  uint32_t            struct_version; /**< Must be #CGL_CURVE_BEZIER_CREATE_INFO_VERSION_1. */
  const void*         p_next;         /**< Reserved; must be NULL. */
  const cgl_point3_t* poles;          /**< [in] Borrows it; count = @c pole_count. */
  size_t              pole_count;     /**< Number of poles; must be in 2..26. */
  const double*       weights;        /**< [in] Borrows it; count = @c pole_count when non-NULL.
                                       *       NULL -> non-rational. */
} cgl_curve_bezier_create_info_t;

#define CGL_CURVE_BEZIER_CREATE_INFO_VERSION_1 1u

#define CGL_CURVE_BEZIER_CREATE_INFO_INIT                                                          \
  {CGL_CURVE_BEZIER_CREATE_INFO_VERSION_1, NULL, NULL, 0, NULL}

/**
 * Runtime initializer for #cgl_curve_bezier_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_create_bezier
 */
CGL_API void CGL_CALL cgl_curve_bezier_create_info_init(cgl_curve_bezier_create_info_t* info);

/**
 * Creates a 3D curve representation from a Bezier definition.
 *
 * @param[in]  graph    Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  info     Borrows it. Versioned create-info.  Must be non-NULL.
 * @param[out] out_id   Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must be
 * non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_id, or @p info is NULL.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID The pole count or weights do not form a valid Bezier definition.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_as_bezier, cgl_curve_create_trimmed, cgl_curve_create_bspline
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_create_bezier(cgl_graph_t*                          graph,
                                                      const cgl_curve_bezier_create_info_t* info,
                                                      cgl_curve_id_t*                       out_id);

/**
 * Creates a trimmed 3D curve (bounded section of a basis curve).
 *
 * @param[in]  graph    Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  info     Borrows it. Versioned create-info.  Must be non-NULL.
 * @param[out] out_id   Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must be
 * non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_id, or @p info is NULL; or @c info->basis
 *                                is invalid.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID @c u_last <= @c u_first, or the interval lies outside the basis
 * curve's valid range.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_as_trimmed, cgl_curve_create_bezier, cgl_curve_create_offset
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_create_trimmed(cgl_graph_t*                           graph,
                                                       const cgl_curve_trimmed_create_info_t* info,
                                                       cgl_curve_id_t* out_id);

/**
 * Versioned create-info struct for an offset curve.
 */
typedef struct cgl_curve_offset_create_info
{
  uint32_t       struct_version; /**< Must be #CGL_CURVE_OFFSET_CREATE_INFO_VERSION_1. */
  const void*    p_next;         /**< Reserved; must be NULL. */
  cgl_curve_id_t basis;          /**< Curve to offset; the new curve stores its own copy. */
  cgl_vector3_t offset_dir; /**< Reference direction; normalized to unit length. Default {0,0,1}. */
  double        offset;     /**< Signed offset distance in model units. Default 0.0. */
} cgl_curve_offset_create_info_t;

#define CGL_CURVE_OFFSET_CREATE_INFO_VERSION_1 1u

#define CGL_CURVE_OFFSET_CREATE_INFO_INIT                                                          \
  {CGL_CURVE_OFFSET_CREATE_INFO_VERSION_1, NULL, CGL_CURVE_ID_INVALID, {0.0, 0.0, 1.0}, 0.0}

/**
 * Runtime initializer for #cgl_curve_offset_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_create_offset
 */
CGL_API void CGL_CALL cgl_curve_offset_create_info_init(cgl_curve_offset_create_info_t* info);

/**
 * Creates an offset 3D curve.
 *
 * @param[in]  graph    Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  info     Borrows it. Versioned create-info.  Must be non-NULL.
 * @param[out] out_id   Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must be
 * non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_id, or @p info is NULL; or @c info->basis
 *                                is invalid.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID @c offset_dir is non-finite or has zero length.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_as_offset, cgl_curve_create_trimmed, cgl_curve_create_bezier
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_create_offset(cgl_graph_t*                          graph,
                                                      const cgl_curve_offset_create_info_t* info,
                                                      cgl_curve_id_t*                       out_id);

#define CGL_CURVE_HELIX_CREATE_INFO_VERSION_1 1u

/**
 * Versioned create-info struct for helical B-spline curve construction.
 *
 * The helix starts at @c start_angle on the circle of @c radius around the @c placement Z axis
 * and advances along the axis by @c pitch per full revolution.
 */
typedef struct cgl_curve_helix_create_info
{
  uint32_t              struct_version; /**< Must be #CGL_CURVE_HELIX_CREATE_INFO_VERSION_1. */
  const void*           p_next;         /**< Reserved; must be NULL. */
  cgl_axis2_placement_t placement;      /**< Local right-handed frame; Z is the helix axis.
                                             Default #CGL_AXIS2_PLACEMENT_INIT. */
  double start_angle; /**< Start angle in radians from placement X. Default 0. */
  double end_angle;   /**< End angle in radians; must be greater than @c start_angle. Default 2*pi. */
  double pitch;       /**< Axial advance per revolution along placement Z in model units; non-zero.
                           Negative pitch advances toward -Z. Default 1. */
  double radius;      /**< Radius at @c start_angle in model units; strictly positive. Default 1. */
  double taper_angle; /**< Cone half-angle in radians, strictly within (-pi/2, pi/2). Default 0. */
  int32_t clockwise;  /**< 0/1; 1 reverses rotation sense about +Z to clockwise when looking down
                           +Z toward the origin. Default 0. */
  cgl_continuity_t continuity; /**< Required B-spline continuity: C0, C1, or C2. Default C2. */
  int32_t          max_degree; /**< Maximum B-spline degree; at least 1. Default 8. */
  int32_t          max_spans;  /**< Maximum B-spline spans per turn; at least 1. Default 16. */
  double           tolerance;  /**< Positive approximation tolerance in model units. Default 1e-6. */
} cgl_curve_helix_create_info_t;

#define CGL_CURVE_HELIX_CREATE_INFO_INIT                                                           \
  {CGL_CURVE_HELIX_CREATE_INFO_VERSION_1,                                                          \
   NULL,                                                                                           \
   CGL_AXIS2_PLACEMENT_INIT,                                                                       \
   0.0,                                                                                            \
   CGL_TWO_PI,                                                                                     \
   1.0,                                                                                            \
   1.0,                                                                                            \
   0.0,                                                                                            \
   0,                                                                                              \
   CGL_CONTINUITY_C2,                                                                              \
   8,                                                                                              \
   16,                                                                                             \
   1.0e-6}

/**
 * Runtime initializer for #cgl_curve_helix_create_info_t.
 *
 * Sets all fields to #CGL_CURVE_HELIX_CREATE_INFO_INIT.
 *
 * @param[out] info Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_create_helix
 */
CGL_API void CGL_CALL cgl_curve_helix_create_info_init(cgl_curve_helix_create_info_t* info);

/**
 * Creates one B-spline curve that approximates a cylindrical or tapered helix.
 *
 * @param[in,out] graph  Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]     info   Borrows it. Versioned create-info; must be non-NULL and initialized.
 * @param[out]    out_id Borrows it. Caller-owned output receiving the new 3D-curve ID; must be
 *                       non-NULL.
 *
 * @retval CGL_OK               Curve created.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer, frame, angle range, pitch, radius, taper_angle,
 *                              clockwise flag, continuity, degree, span count or tolerance.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID The helix could not be approximated within the requested limits.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates @p graph).
 *
 * @sa cgl_curve_helix_create_info_init, cgl_curve_create_bspline, cgl_curve_eval_d0
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_create_helix(cgl_graph_t*                         graph,
                                                     const cgl_curve_helix_create_info_t* info,
                                                     cgl_curve_id_t*                      out_id);

/**
 * Creates a new curve representation that is the reversed copy of @p curve_id.
 *
 * The new ID refers to an independent curve stored in @p graph whose parameterization
 * runs in the opposite direction: @c reversed(u) is the point of @c curve at the mirrored
 * parameter; the parameter range of the result may differ from the source.
 *
 * @param[in]  graph      Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id   Curve to reverse.
 * @param[out] out_id     Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must
 * be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_parameter_range, cgl_curve_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_reverse(cgl_graph_t*    graph,
                                                cgl_curve_id_t  curve_id,
                                                cgl_curve_id_t* out_id);

/**
 * Creates a new curve representation by applying a 3D transform to @p curve_id.
 *
 * The new ID refers to an independent transformed copy stored in @p graph.
 *
 * @param[in]  graph           Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id        Curve to transform.
 * @param[in]  transform       Transform to apply; must be a finite similarity.
 * @param[out] out_id          Borrows it. Caller-owned output that receives the new 3D-curve ID.
 * Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 * @retval CGL_GEOMETRY_INVALID @p transform is not a finite similarity transform.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_translated, cgl_curve_rotated, cgl_curve_scaled
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_transformed(cgl_graph_t*     graph,
                                                    cgl_curve_id_t   curve_id,
                                                    cgl_transform3_t transform,
                                                    cgl_curve_id_t*  out_id);

/**
 * Creates a new curve representation by translating @p curve_id.
 *
 * Convenience wrapper equivalent to applying a translation transform.
 *
 * @param[in]  graph        Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id     Curve to translate.
 * @param[in]  delta        Translation vector.
 * @param[out] out_id       Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must
 * be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_translated(cgl_graph_t*    graph,
                                                   cgl_curve_id_t  curve_id,
                                                   cgl_vector3_t   delta,
                                                   cgl_curve_id_t* out_id);

/**
 * Creates a new curve representation by rotating @p curve_id.
 *
 * Convenience wrapper equivalent to applying a rotation transform.
 *
 * @param[in]  graph        Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id     Curve to rotate.
 * @param[in]  axis         Rotation axis (origin + direction).
 * @param[in]  angle        Rotation angle in radians.
 * @param[out] out_id       Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must
 * be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_rotated(cgl_graph_t*          graph,
                                                cgl_curve_id_t        curve_id,
                                                cgl_axis1_placement_t axis,
                                                double                angle,
                                                cgl_curve_id_t*       out_id);

/**
 * Creates a new curve representation by scaling @p curve_id about @p origin.
 *
 * Convenience wrapper equivalent to applying a uniform scale transform about @p origin.
 *
 * @param[in]  graph        Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id     Curve to scale.
 * @param[in]  origin       Origin point for scaling.
 * @param[in]  factor       Scale factor; must be non-zero.
 * @param[out] out_id       Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must
 * be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 * @retval CGL_GEOMETRY_INVALID @c factor is zero.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_scaled(cgl_graph_t*    graph,
                                               cgl_curve_id_t  curve_id,
                                               cgl_point3_t    origin,
                                               double          factor,
                                               cgl_curve_id_t* out_id);

/**
 * Computes the length of the curve over its full parameter range.
 *
 * The length is computed by numerical integration; it is not meaningful for an unbounded curve
 * (line, parabola, hyperbola), which has an infinite parameter range.
 *
 * @param[in]  graph       Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id    Curve to measure.
 * @param[out] out_length  Borrows it. Receives the length in model units.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_length is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_parameter_range
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_length(const cgl_graph_t* graph,
                                               cgl_curve_id_t     curve_id,
                                               double*            out_length);

/**
 * Projects a 3D point onto the curve and writes the closest parameter.
 *
 * Writes the parameter of the closest point to @p out_param. When several points are equally
 * close (for example the center of a circle's plane), any one of them may be written.
 *
 * @param[in]  graph         Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id      Curve to project onto.
 * @param[in]  point         Point to project.
 * @param[out] out_param     Borrows it. Caller-owned output that receives the parameter of the
 * closest point on the curve. Must be non-NULL.
 * @param[out] out_distance  Borrows it. Caller-owned output that receives the shortest distance.
 * May be NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_param is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_parameter_range
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_project_point(const cgl_graph_t* graph,
                                                      cgl_curve_id_t     curve_id,
                                                      cgl_point3_t       point,
                                                      double*            out_param,
                                                      double*            out_distance);

/**
 * Writes the kind of geometry wrapped by a curve representation.
 *
 * @param[in]  graph     Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id  Curve to query.
 * @param[out] out_kind  Borrows it. Caller-owned output that receives the curve kind.  Must be
 * non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_kind is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_as_circle, cgl_curve_as_ellipse
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_kind(const cgl_graph_t* graph,
                                             cgl_curve_id_t     curve_id,
                                             cgl_curve_kind_t*  out_kind);

/**
 * Writes 1 to @p out_is_periodic if the curve is periodic, 0 otherwise.
 *
 * @param[in]  graph            Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id         Curve to query.
 * @param[out] out_is_periodic  Borrows it. Caller-owned output that receives 1 if periodic, 0
 * otherwise.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_is_periodic is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_is_closed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_is_periodic(const cgl_graph_t* graph,
                                                    cgl_curve_id_t     curve_id,
                                                    int32_t*           out_is_periodic);

/**
 * Writes 1 to @p out_is_closed if the curve is closed, 0 otherwise.
 *
 * A curve is closed when its start and end points coincide within the kernel's linear
 * confusion tolerance. Periodic curves are always closed; the converse does not hold.
 *
 * @param[in]  graph         Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id      Curve to query.
 * @param[out] out_is_closed Borrows it. Caller-owned output that receives 1 if closed, 0 otherwise.
 * Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_is_closed is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_is_periodic
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_is_closed(const cgl_graph_t* graph,
                                                  cgl_curve_id_t     curve_id,
                                                  int32_t*           out_is_closed);

/**
 * Writes the continuity class of the curve.
 *
 * @param[in]  graph            Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id         Curve to query.
 * @param[out] out_continuity   Borrows it. Caller-owned output that receives the continuity class.
 * Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_continuity is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_continuity(const cgl_graph_t* graph,
                                                   cgl_curve_id_t     curve_id,
                                                   cgl_continuity_t*  out_continuity);

/**
 * Writes the parameter range of the curve.
 *
 * For analytic infinite curves (lines, parabolas, hyperbolas) the range is
 * -/+ the kernel's infinity sentinel (magnitude about 2e100); test with a finite-range check, not
 * equality.  Bounded analytic curves (full circles, ellipses)
 * return [0, 2@c pi].  Trimmed and B-spline curves return their explicit range.
 *
 * @param[in]  graph       Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id    Curve to query.
 * @param[out] out_u_min   Borrows it. First (start) parameter.  May be NULL.
 * @param[out] out_u_max   Borrows it. Last (end) parameter.  May be NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_as_trimmed, cgl_curve_length
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_parameter_range(const cgl_graph_t* graph,
                                                        cgl_curve_id_t     curve_id,
                                                        double*            out_u_min,
                                                        double*            out_u_max);

/**
 * Extracts line data from a curve representation.
 *
 * @param[in]  graph     Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id  Curve to extract; kind must be @c CGL_CURVE_KIND_LINE.
 * @param[out] out_line  Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_line is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 * @retval CGL_WRONG_KIND       Curve is not a line.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_as_line(const cgl_graph_t*     graph,
                                                cgl_curve_id_t         curve_id,
                                                cgl_axis1_placement_t* out_line);

/**
 * Extracts circle data from a curve representation.
 *
 * @param[in]  graph       Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id    Curve to extract; kind must be @c CGL_CURVE_KIND_CIRCLE.
 * @param[out] out_circle  Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_circle is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 * @retval CGL_WRONG_KIND       Curve is not a circle.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_as_circle(const cgl_graph_t* graph,
                                                  cgl_curve_id_t     curve_id,
                                                  cgl_geom_circle_t* out_circle);

/**
 * Extracts ellipse data from a curve representation.
 *
 * @param[in]  graph        Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id     Curve to extract; kind must be @c CGL_CURVE_KIND_ELLIPSE.
 * @param[out] out_ellipse  Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_ellipse is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 * @retval CGL_WRONG_KIND       Curve is not an ellipse.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_as_ellipse(const cgl_graph_t*  graph,
                                                   cgl_curve_id_t      curve_id,
                                                   cgl_geom_ellipse_t* out_ellipse);

/**
 * Extracts hyperbola data from a curve representation.
 *
 * @param[in]  graph          Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id       Curve to extract; kind must be @c CGL_CURVE_KIND_HYPERBOLA.
 * @param[out] out_hyperbola  Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_hyperbola is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 * @retval CGL_WRONG_KIND       Curve is not a hyperbola.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_as_hyperbola(const cgl_graph_t*    graph,
                                                     cgl_curve_id_t        curve_id,
                                                     cgl_geom_hyperbola_t* out_hyperbola);

/**
 * Extracts parabola data from a curve representation.
 *
 * @param[in]  graph         Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id      Curve to extract; kind must be @c CGL_CURVE_KIND_PARABOLA.
 * @param[out] out_parabola  Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_parabola is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 * @retval CGL_WRONG_KIND       Curve is not a parabola.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_as_parabola(const cgl_graph_t*   graph,
                                                    cgl_curve_id_t       curve_id,
                                                    cgl_geom_parabola_t* out_parabola);

/**
 * Extracts the parameter bounds of a trimmed curve.
 *
 * Reconstructing via #cgl_curve_create_trimmed with the reported bounds and @c sense=1 reproduces
 * an equivalent curve.
 *
 * @param[in]  graph        Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id     Curve to extract; kind must be @c CGL_CURVE_KIND_TRIMMED.
 * @param[out] out_u_first  Borrows it. First parameter.  May be NULL.
 * @param[out] out_u_last   Borrows it. Last parameter.  May be NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 * @retval CGL_WRONG_KIND       Curve is not a trimmed curve.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_as_trimmed(const cgl_graph_t* graph,
                                                   cgl_curve_id_t     curve_id,
                                                   double*            out_u_first,
                                                   double*            out_u_last);

/**
 * Extracts the scalar offset and reference direction of an offset curve.
 *
 * @param[in]  graph           Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  curve_id        Curve to extract; kind must be @c CGL_CURVE_KIND_OFFSET.
 * @param[out] out_offset      Borrows it. Signed offset distance.  May be NULL.
 * @param[out] out_offset_dir  Borrows it. Reference direction (unit length).  May be NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph is NULL.
 * @retval CGL_NOT_FOUND        @p curve_id is invalid or inactive.
 * @retval CGL_WRONG_KIND       Curve is not an offset curve.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_as_offset(const cgl_graph_t* graph,
                                                  cgl_curve_id_t     curve_id,
                                                  double*            out_offset,
                                                  cgl_vector3_t*     out_offset_dir);

/**
 * Complete fixed-size description of a Bezier curve definition.
 *
 * The matching poles and optional weights are copied with
 * #cgl_curve_bezier_data.
 *
 * @threadsafe Value type; copying and inspection require no synchronization.
 *
 * @sa cgl_curve_as_bezier, cgl_curve_bezier_data
 */
typedef struct cgl_curve_bezier
{
  int32_t degree;      /**< Polynomial degree. */
  int32_t is_rational; /**< 0 for polynomial, 1 for rational. */
  size_t  pole_count;  /**< Number of poles and, when rational, weights. */
} cgl_curve_bezier_t;

/**
 * Complete fixed-size description of a B-spline curve definition.
 *
 * #knot_count counts distinct knots. Each distinct knot has one matching
 * multiplicity copied by #cgl_curve_bspline_data.
 *
 * @threadsafe Value type; copying and inspection require no synchronization.
 *
 * @sa cgl_curve_as_bspline, cgl_curve_bspline_data
 */
typedef struct cgl_curve_bspline
{
  int32_t degree;      /**< Polynomial degree. */
  int32_t is_rational; /**< 0 for polynomial, 1 for rational. */
  int32_t is_periodic; /**< 0 for non-periodic, 1 for periodic. */
  size_t  pole_count;  /**< Number of poles and, when rational, weights. */
  size_t  knot_count;  /**< Number of distinct knots and multiplicities. */
} cgl_curve_bspline_t;

/**
 * Describes a supplemental Bezier curve or an Edge backed by one.
 *
 * @param[in]  graph           Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve           Non-owning supplemental-curve or Edge subject.
 * @param[out] out_descriptor  Borrows it. Caller-allocated descriptor; must be non-NULL.
 *
 * @retval CGL_OK               Descriptor copied.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_WRONG_KIND       The selected curve is not Bezier.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve_bezier_data, cgl_curve_create_bezier
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_as_bezier(const cgl_graph_t*  graph,
                                                  cgl_curve_subject_t curve,
                                                  cgl_curve_bezier_t* out_descriptor);

/**
 * Copies all correlated Bezier curve arrays into caller-owned storage.
 *
 * For a non-rational curve @p out_weights must be NULL and
 * @p weight_capacity must be zero. The function validates every output before
 * writing any array.
 *
 * @param[in]  graph            Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve            Non-owning supplemental-curve or Edge subject.
 * @param[out] out_poles        Borrows it. Caller buffer for descriptor @c pole_count poles.
 * @param[in]  pole_capacity    Capacity of @p out_poles in elements.
 * @param[out] out_weights      Borrows it. Caller buffer for rational weights; otherwise NULL.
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
 * @sa cgl_curve_as_bezier
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_bezier_data(const cgl_graph_t*  graph,
                                                    cgl_curve_subject_t curve,
                                                    cgl_point3_t*       out_poles,
                                                    size_t              pole_capacity,
                                                    double*             out_weights,
                                                    size_t              weight_capacity);

/**
 * Describes a supplemental B-spline curve or an Edge backed by one.
 *
 * @param[in]  graph           Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve           Non-owning supplemental-curve or Edge subject.
 * @param[out] out_descriptor  Borrows it. Caller-allocated descriptor; must be non-NULL.
 *
 * @retval CGL_OK               Descriptor copied.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_WRONG_KIND       The selected curve is not a B-spline.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve_bspline_data, cgl_curve_create_bspline
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_as_bspline(const cgl_graph_t*   graph,
                                                   cgl_curve_subject_t  curve,
                                                   cgl_curve_bspline_t* out_descriptor);

/**
 * Copies all correlated B-spline curve arrays into caller-owned storage.
 *
 * Knots are distinct values with matching multiplicities. Flat-knot
 * duplication is intentionally not part of the ABI. For a non-rational curve
 * @p out_weights must be NULL and @p weight_capacity must be zero. The function
 * validates every output before writing any array.
 *
 * @param[in]  graph                 Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve                 Non-owning supplemental-curve or Edge subject.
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
 * @sa cgl_curve_as_bspline
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_bspline_data(const cgl_graph_t*  graph,
                                                     cgl_curve_subject_t curve,
                                                     cgl_point3_t*       out_poles,
                                                     size_t              pole_capacity,
                                                     double*             out_weights,
                                                     size_t              weight_capacity,
                                                     double*             out_knots,
                                                     size_t              knot_capacity,
                                                     int32_t*            out_multiplicities,
                                                     size_t              multiplicity_capacity);

/**
 * Evaluates a supplemental curve or Edge curve in its stored definition frame.
 *
 * An Edge subject uses the Edge's parameter range. The operation
 * evaluates the curve directly and performs no placement lookup.
 *
 * @param[in]  graph      Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve      Non-owning supplemental-curve or Edge subject.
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
 * @sa cgl_curve_eval_d0_transformed, cgl_curve_eval_d1
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_eval_d0(const cgl_graph_t*  graph,
                                                cgl_curve_subject_t curve,
                                                double              u,
                                                cgl_point3_t*       out_point);

/**
 * Evaluates a curve position at many parameters in its stored definition frame.
 *
 * Resolves @p curve once for the batch and evaluates each parameter in input order, preserving
 * duplicates. An individual parameter outside the subject's effective range or non-finite records
 * #CGL_OUT_OF_RANGE in its @p out_statuses entry without failing the call; read @p out_points[i]
 * only when @p out_statuses[i] is #CGL_OK. When @p count is zero, array pointers may be NULL and
 * @p curve is not evaluated.
 *
 * @param[in]  graph        Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve        Non-owning supplemental-curve or Edge subject.
 * @param[in]  parameters   Borrows it. Array of @p count parameters; may be NULL when @p count is
 *                          zero.
 * @param[in]  count        Number of parameters to evaluate.
 * @param[out] out_points   Borrows it. Caller-owned array of @p count points; may be NULL when
 *                          @p count is zero.
 * @param[out] out_statuses Borrows it. Caller-owned array of @p count per-sample statuses; may be
 *                          NULL when @p count is zero.
 *
 * @retval CGL_OK               Batch completed; inspect each entry of @p out_statuses.
 * @retval CGL_INVALID_ARGUMENT @p graph is NULL, an array is NULL with nonzero @p count, or
 *                              @p curve has an invalid subject tag.
 * @retval CGL_NOT_FOUND        @p count is nonzero and @p curve is absent or inactive.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve_eval_d0, cgl_curve_parameter_range
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_eval_d0_many(const cgl_graph_t*  graph,
                                                     cgl_curve_subject_t curve,
                                                     const double*       parameters,
                                                     size_t              count,
                                                     cgl_point3_t*       out_points,
                                                     cgl_status_t*       out_statuses);

/**
 * Evaluates a curve through first derivative in its stored definition frame.
 *
 * @param[in]  graph       Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve       Non-owning supplemental-curve or Edge subject.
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
 * @sa cgl_curve_eval_d1_transformed, cgl_curve_eval_d2
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_eval_d1(const cgl_graph_t*     graph,
                                                cgl_curve_subject_t    curve,
                                                double                 u,
                                                cgl_curve_d1_result_t* out_result);

/**
 * Evaluates a curve through second derivative in its stored definition frame.
 *
 * @param[in]  graph       Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve       Non-owning supplemental-curve or Edge subject.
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
 * @sa cgl_curve_eval_d2_transformed, cgl_curve_eval_d1
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_eval_d2(const cgl_graph_t*     graph,
                                                cgl_curve_subject_t    curve,
                                                double                 u,
                                                cgl_curve_d2_result_t* out_result);

/**
 * Evaluates a curve point in an explicit caller-selected calculation frame.
 *
 * @param[in]  graph      Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve      Non-owning supplemental-curve or Edge subject.
 * @param[in]  transform Similarity transform from definition to calculation frame.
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
 * @sa cgl_curve_eval_d0, cgl_curve_eval_d1_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_eval_d0_transformed(const cgl_graph_t*  graph,
                                                            cgl_curve_subject_t curve,
                                                            cgl_transform3_t    transform,
                                                            double              u,
                                                            cgl_point3_t*       out_point);

/**
 * Evaluates a curve through first derivative in an explicit calculation frame.
 *
 * @param[in]  graph       Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve       Non-owning supplemental-curve or Edge subject.
 * @param[in]  transform  Similarity transform from definition to calculation frame.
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
 * @sa cgl_curve_eval_d1, cgl_curve_eval_d2_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_eval_d1_transformed(const cgl_graph_t*     graph,
                                                            cgl_curve_subject_t    curve,
                                                            cgl_transform3_t       transform,
                                                            double                 u,
                                                            cgl_curve_d1_result_t* out_result);

/**
 * Evaluates a curve through second derivative in an explicit calculation frame.
 *
 * @param[in]  graph       Borrows it. Graph owning @p curve; must be non-NULL.
 * @param[in]  curve       Non-owning supplemental-curve or Edge subject.
 * @param[in]  transform  Similarity transform from definition to calculation frame.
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
 * @sa cgl_curve_eval_d2, cgl_curve_eval_d1_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_eval_d2_transformed(const cgl_graph_t*     graph,
                                                            cgl_curve_subject_t    curve,
                                                            cgl_transform3_t       transform,
                                                            double                 u,
                                                            cgl_curve_d2_result_t* out_result);

/**
 * Versioned create-info for a NACA 4-digit airfoil profile curve.
 *
 * The generated profile lies in the XY plane with the leading edge at
 * @c (0,0,0) and the chord along +X.  Use curve transforms to place or
 * scale it after construction.
 */
typedef struct cgl_curve_airfoil_naca4_info
{
  uint32_t    struct_version; /**< Must be #CGL_CURVE_AIRFOIL_NACA4_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  double      max_camber;     /**< Maximum camber as a chord fraction; >= 0. Default 0.0. */
  double
    camber_position; /**< Position of maximum camber as a chord fraction in [0,1]. Default 0.0. */
  double  thickness; /**< Maximum thickness as a chord fraction; > 0. Default 0.12. */
  double  chord_length;         /**< Chord length in model units; > 0. Default 1.0. */
  size_t  point_count;          /**< Number of samples per side; >= 5. Default 50. */
  int32_t finite_trailing_edge; /**< 0/1; non-zero uses the finite trailing-edge coefficient.
                                   Default 0. */
  int32_t degree_min;           /**< Minimum B-spline degree used for the fit; >= 1. Default 3. */
  int32_t degree_max; /**< Maximum B-spline degree used for the fit; >= @c degree_min. Default 8. */
  double  tolerance;  /**< Approximation tolerance in model units; >= 0. Default 1.0e-5. */
} cgl_curve_airfoil_naca4_info_t;

#define CGL_CURVE_AIRFOIL_NACA4_INFO_VERSION_1 1u

#define CGL_CURVE_AIRFOIL_NACA4_INFO_INIT                                                          \
  {CGL_CURVE_AIRFOIL_NACA4_INFO_VERSION_1, NULL, 0.0, 0.0, 0.12, 1.0, 50, 0, 3, 8, 1.0e-5}

/**
 * Runtime initializer for #cgl_curve_airfoil_naca4_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_create_airfoil_naca4
 */
CGL_API void CGL_CALL cgl_curve_airfoil_naca4_info_init(cgl_curve_airfoil_naca4_info_t* info);

/**
 * Creates a B-spline curve approximating a NACA 4-digit airfoil profile.
 *
 * Generates cosine-spaced NACA profile samples and fits a B-spline curve
 * through them.  For a standard NACA
 * 2412 profile, set @c max_camber=0.02, @c camber_position=0.4, and
 * @c thickness=0.12.
 *
 * @param[in]  graph    Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  info     Borrows it. Versioned airfoil parameters; must be non-NULL.
 * @param[out] out_id   Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must be
 * non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_id, or @p info is NULL, @c p_next
 *                                is non-NULL, a 0/1 flag is invalid, or a
 *                                numeric parameter is outside its valid range.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID The B-spline fit to the generated profile failed.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_airfoil_naca4_info_init, cgl_curve_create_approximated
 */
CGL_API cgl_status_t CGL_CALL
  cgl_curve_create_airfoil_naca4(cgl_graph_t*                          graph,
                                 const cgl_curve_airfoil_naca4_info_t* info,
                                 cgl_curve_id_t*                       out_id);

/**
 * Creates a trimmed circular arc through three 3D points.
 *
 * The arc runs from @p p1 through @p p2 to @p p3.  The three points
 * must not be collinear and must be distinct.
 *
 * @param[in]  graph    Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  p1       First point.
 * @param[in]  p2       Second point (intermediate).
 * @param[in]  p3       Third point.
 * @param[out] out_id   Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must be
 * non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_id is NULL.
 * @retval CGL_GEOMETRY_INVALID  The three points are collinear or
 *                                 cannot define a unique circle.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_create_circle, cgl_curve_create_trimmed
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_create_arc_of_circle_3pt(cgl_graph_t*    graph,
                                                                 cgl_point3_t    p1,
                                                                 cgl_point3_t    p2,
                                                                 cgl_point3_t    p3,
                                                                 cgl_curve_id_t* out_id);

/**
 * Versioned create-info struct for curve interpolation.
 *
 * Interpolates a B-spline curve through the given points using chord-length parameters.
 * Low point counts can produce a curve of degree less than three.
 */
typedef struct cgl_curve_interpolated_info
{
  uint32_t            struct_version; /**< Must be #CGL_CURVE_INTERPOLATED_INFO_VERSION_1. */
  const void*         p_next;         /**< Reserved; must be NULL. */
  const cgl_point3_t* points;         /**< [in] Borrows it; count = @c point_count. */
  size_t              point_count;    /**< Number of interpolation points; 2 through INT_MAX. */
  int32_t             is_periodic;    /**< 0 = non-periodic; 1 = periodic. */
  double
    tolerance; /**< Minimum separation of consecutive points, in model units; >= 0. Default 0.0. */
} cgl_curve_interpolated_info_t;

#define CGL_CURVE_INTERPOLATED_INFO_VERSION_1 1u
#define CGL_CURVE_INTERPOLATED_INFO_INIT                                                           \
  {CGL_CURVE_INTERPOLATED_INFO_VERSION_1, NULL, NULL, 0, 0, 0.0}

/**
 * Runtime initializer for #cgl_curve_interpolated_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_create_interpolated
 */
CGL_API void CGL_CALL cgl_curve_interpolated_info_init(cgl_curve_interpolated_info_t* info);

/**
 * Creates a B-spline curve that interpolates (passes through) the given points.
 *
 * Set @c is_periodic to close the curve at its first point; do not repeat that point at the end of
 * the array. Consecutive points must be separated by more than @c tolerance. See
 * #cgl_curve_interpolated_info_t.
 *
 * @param[in]  graph    Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  info     Borrows it. Versioned create-info.  Must be non-NULL.
 * @param[out] out_id   Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must be
 * non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_id, or @p info is NULL, or
 *                                required fields are NULL / zero.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID Point count is outside 2 through INT_MAX,
 *                                or interpolation failed.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_interpolated_info_init
 */
CGL_API cgl_status_t CGL_CALL
  cgl_curve_create_interpolated(cgl_graph_t*                         graph,
                                const cgl_curve_interpolated_info_t* info,
                                cgl_curve_id_t*                      out_id);

/**
 * Versioned create-info struct for curve approximation (fitting).
 *
 * Fits a B-spline curve to the given points within the specified tolerance. The curve does not
 * necessarily pass through the points.
 */
typedef struct cgl_curve_approximated_info
{
  uint32_t            struct_version; /**< Must be #CGL_CURVE_APPROXIMATED_INFO_VERSION_1. */
  const void*         p_next;         /**< Reserved; must be NULL. */
  const cgl_point3_t* points;         /**< [in] Borrows it; count = @c point_count. */
  size_t              point_count;    /**< Number of points to fit; 2 through INT_MAX. */
  int32_t             degree_min;     /**< Minimum degree for the B-spline; >= 1. Default 1. */
  int32_t degree_max; /**< Maximum degree for the B-spline; >= @c degree_min. Default 3. */
  double tolerance; /**< Maximum 3D deviation in model units; >= 0. Default 1.0e-3. The fit is never
                       periodic. */
} cgl_curve_approximated_info_t;

#define CGL_CURVE_APPROXIMATED_INFO_VERSION_1 1u
#define CGL_CURVE_APPROXIMATED_INFO_INIT                                                           \
  {CGL_CURVE_APPROXIMATED_INFO_VERSION_1, NULL, NULL, 0, 1, 3, 1e-3}

/**
 * Runtime initializer for #cgl_curve_approximated_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_create_approximated
 */
CGL_API void CGL_CALL cgl_curve_approximated_info_init(cgl_curve_approximated_info_t* info);

/**
 * Fits a B-spline curve to the given points within tolerance.
 *
 * See #cgl_curve_approximated_info_t.
 *
 * @param[in]  graph    Borrows it. Graph that owns the geometry; must be non-NULL.
 * @param[in]  info     Borrows it. Versioned create-info.  Must be non-NULL.
 * @param[out] out_id   Borrows it. Caller-owned output that receives the new 3D-curve ID.  Must be
 * non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_id, or @p info is NULL, or
 *                                required fields are NULL / zero.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID Point count is outside 2 through INT_MAX,
 *                                or approximation failed.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_curve_approximated_info_init
 */
CGL_API cgl_status_t CGL_CALL
  cgl_curve_create_approximated(cgl_graph_t*                         graph,
                                const cgl_curve_approximated_info_t* info,
                                cgl_curve_id_t*                      out_id);

/**
 * One extremum between two 3D curves.
 *
 * An extremum is a pair of points at which the distance between the curves is
 * stationary: a local minimum, maximum or saddle. Parameters are the curve
 * parameters of @c point_a and @c point_b.
 */
typedef struct cgl_curve_curve_extremum
{
  cgl_point3_t point_a;  /**< Point on the first curve. */
  cgl_point3_t point_b;  /**< Point on the second curve. */
  double       param_a;  /**< Parameter of @c point_a on the first curve. */
  double       param_b;  /**< Parameter of @c point_b on the second curve. */
  double       distance; /**< Distance between the two points; >= 0. */
} cgl_curve_curve_extremum_t;

/**
 * Computes every extremum between two 3D curves.
 *
 * Both curves are used over their full parameter ranges; unbounded lines are
 * allowed. The solutions are those found by a numerical search, so a complete
 * set is not guaranteed for curves with many stationary pairs. Use the
 * two-call pattern: call with @p out_buf NULL to read the count, allocate,
 * then call again. The sizing call ignores @p capacity. Each call runs the
 * numerical search, so a size-then-fill pair runs it twice; a buffer with room
 * for the expected few solutions completes in one call. Solution order is
 * unspecified; the smallest @c distance is the closest approach.
 *
 * A pair of curves with no stationary distance yields count 0 and #CGL_OK.
 * Parallel curves have infinitely many extrema; that case reports
 * #CGL_UNSUPPORTED instead of a count.
 *
 * @param[in]  graph      Borrows it. Graph owning both curves; must be non-NULL.
 * @param[in]  curve_a    First curve ID.
 * @param[in]  curve_b    Second curve ID.
 * @param[out] out_buf    Borrows it. Caller-owned array of @p capacity elements;
 *                        NULL selects the sizing call.
 * @param[in]  capacity   Element capacity of @p out_buf.
 * @param[out] out_count  Borrows it. Receives the extremum count; must be non-NULL.
 *                        Readable on #CGL_BUFFER_TOO_SMALL.
 *
 * @retval CGL_OK               The count was written, and elements when @p out_buf is non-NULL.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND        A curve ID is invalid or inactive.
 * @retval CGL_UNSUPPORTED      The curves are parallel, so the extrema set is not finite.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity is smaller than the count; nothing was written.
 * @retval CGL_GEOMETRY_INVALID The computation failed.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         An unexpected exception occurred.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve_extrema_surface, cgl_curve_project_point
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_extrema_curve(const cgl_graph_t*          graph,
                                                      cgl_curve_id_t              curve_a,
                                                      cgl_curve_id_t              curve_b,
                                                      cgl_curve_curve_extremum_t* out_buf,
                                                      size_t                      capacity,
                                                      size_t*                     out_count);

/**
 * One extremum between a 3D curve and a surface.
 */
typedef struct cgl_curve_surface_extremum
{
  cgl_point3_t curve_point;   /**< Point on the curve. */
  cgl_point3_t surface_point; /**< Point on the surface. */
  double       curve_param;   /**< Curve parameter of @c curve_point. */
  double       surface_u;     /**< Surface U parameter of @c surface_point. */
  double       surface_v;     /**< Surface V parameter of @c surface_point. */
  double       distance;      /**< Distance between the two points; >= 0. */
} cgl_curve_surface_extremum_t;

/**
 * Computes every extremum between a 3D curve and a surface.
 *
 * Domains, counting, ordering and parallel handling
 * follow #cgl_curve_extrema_curve; the surface is used over its full U and V
 * ranges. A curve reported as parallel to the surface (for example a line
 * parallel to a plane) has infinitely many extrema and reports #CGL_UNSUPPORTED.
 *
 * @param[in]  graph      Borrows it. Graph owning both geometries; must be non-NULL.
 * @param[in]  curve_id   Curve ID.
 * @param[in]  surface_id Surface ID.
 * @param[out] out_buf    Borrows it. Caller-owned array of @p capacity elements;
 *                        NULL selects the sizing call.
 * @param[in]  capacity   Element capacity of @p out_buf.
 * @param[out] out_count  Borrows it. Receives the extremum count; must be non-NULL.
 *                        Readable on #CGL_BUFFER_TOO_SMALL.
 *
 * @retval CGL_OK               The count was written, and elements when @p out_buf is non-NULL.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND        A curve or surface ID is invalid or inactive.
 * @retval CGL_UNSUPPORTED      The extrema set is not finite.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity is smaller than the count; nothing was written.
 * @retval CGL_GEOMETRY_INVALID The computation failed.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         An unexpected exception occurred.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve_extrema_curve, cgl_surface_extrema_surface,
 *     cgl_surface_intersect_curve
 */
CGL_API cgl_status_t CGL_CALL cgl_curve_extrema_surface(const cgl_graph_t*            graph,
                                                        cgl_curve_id_t                curve_id,
                                                        cgl_surface_id_t              surface_id,
                                                        cgl_curve_surface_extremum_t* out_buf,
                                                        size_t                        capacity,
                                                        size_t*                       out_count);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_CURVES_H */
