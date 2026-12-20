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
 * @file cgl_prim_sketch.h
 * @brief CascadeGeometryLight: primitive wire, planar face and tube construction API (circle,
 * ellipse, arc, spline, plane, disk, tube).
 */

#ifndef CGL_PRIM_SKETCH_H
#define CGL_PRIM_SKETCH_H

#include "cgl_core.h"
#include "cgl_curves2d.h"
#include "cgl_geom.h"
#include "cgl_surfaces.h"
#include "cgl_topo.h"

#ifdef __cplusplus
extern "C"
{
#endif

#define CGL_PRIM_CIRCLE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_circle.
 *
 * Builds a one-edge closed wire for a full circle of radius @c radius
 * lying in the XY plane of @c placement.
 */
typedef struct cgl_prim_circle_info
{
  uint32_t    struct_version; /**< Must be #CGL_PRIM_CIRCLE_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  cgl_axis2_placement_t
         placement; /**< Frame: origin, normal Z, X reference; default origin, +Z, +X. */
  double radius;    /**< Length in model units; strictly positive. */
} cgl_prim_circle_info_t;

#define CGL_PRIM_CIRCLE_INFO_INIT                                                                  \
  {CGL_PRIM_CIRCLE_INFO_VERSION_1, NULL, {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}}, 0.0}

/**
 * Runtime initializer for #cgl_prim_circle_info_t.
 *
 * Sets all fields to #CGL_PRIM_CIRCLE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_circle
 */
CGL_API void CGL_CALL cgl_prim_circle_info_init(cgl_prim_circle_info_t* info);

/**
 * Builds a one-edge closed Wire on a full circle.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_wire Borrows it. Must be non-NULL. On success
 *                          receives the new Wire NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  @c radius is non-positive.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_circle_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_circle(cgl_graph_t*                  graph,
                                                   const cgl_prim_circle_info_t* info,
                                                   cgl_node_id_t*                out_wire);

#define CGL_PRIM_ELLIPSE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_ellipse.
 *
 * Builds a one-edge closed wire for a full ellipse of semi-axes @c major
 * (along placement X) and @c minor (along placement Y), with the center
 * at @c placement.location.
 */
typedef struct cgl_prim_ellipse_info
{
  uint32_t    struct_version; /**< Must be #CGL_PRIM_ELLIPSE_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  cgl_axis2_placement_t
         placement; /**< Frame: origin, normal Z, X reference; default origin, +Z, +X. */
  double major;     /**< Semi-major axis in model units (along placement X); @c >= minor > 0. */
  double minor;     /**< Semi-minor axis in model units (along placement Y); strictly positive. */
} cgl_prim_ellipse_info_t;

#define CGL_PRIM_ELLIPSE_INFO_INIT                                                                 \
  {CGL_PRIM_ELLIPSE_INFO_VERSION_1,                                                                \
   NULL,                                                                                           \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}},                                            \
   0.0,                                                                                            \
   0.0}

/**
 * Runtime initializer for #cgl_prim_ellipse_info_t.
 *
 * Sets all fields to #CGL_PRIM_ELLIPSE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_ellipse
 */
CGL_API void CGL_CALL cgl_prim_ellipse_info_init(cgl_prim_ellipse_info_t* info);

/**
 * Builds a one-edge closed Wire on a full ellipse.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_wire Borrows it. Must be non-NULL. On success
 *                          receives the new Wire NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  @c major < @c minor or either non-positive.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_ellipse_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_ellipse(cgl_graph_t*                   graph,
                                                    const cgl_prim_ellipse_info_t* info,
                                                    cgl_node_id_t*                 out_wire);

#define CGL_PRIM_ARC_3PT_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_arc_3pt.
 *
 * Builds a single-edge wire on the arc of the unique circle passing through
 * @c start, @c via, and @c end. @c via must lie strictly between the other
 * two on the arc. The three points have no default (the initializer sets them to the
 * origin) and must be distinct and non-collinear.
 */
typedef struct cgl_prim_arc_3pt_info
{
  uint32_t     struct_version; /**< Must be #CGL_PRIM_ARC_3PT_INFO_VERSION_1. */
  const void*  p_next;         /**< Reserved; must be NULL. */
  cgl_point3_t start;          /**< Start of the arc. */
  cgl_point3_t via;            /**< Intermediate point on the arc. */
  cgl_point3_t end;            /**< End of the arc. */
} cgl_prim_arc_3pt_info_t;

#define CGL_PRIM_ARC_3PT_INFO_INIT                                                                 \
  {CGL_PRIM_ARC_3PT_INFO_VERSION_1, NULL, {0.0, 0.0, 0.0}, {0.0, 0.0, 0.0}, {0.0, 0.0, 0.0}}

/**
 * Runtime initializer for #cgl_prim_arc_3pt_info_t.
 *
 * Sets all fields to #CGL_PRIM_ARC_3PT_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_arc_3pt
 */
CGL_API void CGL_CALL cgl_prim_arc_3pt_info_init(cgl_prim_arc_3pt_info_t* info);

/**
 * Builds a single-edge wire for the circular arc through three points.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_wire Borrows it. Must be non-NULL. On success
 *                          receives the new Wire NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  The three points are collinear / coincident.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_arc_3pt_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_arc_3pt(cgl_graph_t*                   graph,
                                                    const cgl_prim_arc_3pt_info_t* info,
                                                    cgl_node_id_t*                 out_wire);

#define CGL_PRIM_ARC_CENTER_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_arc_center.
 *
 * Builds a single-edge wire on a circular arc defined by its supporting
 * circle (@c placement + @c radius) and the @c start_angle / @c end_angle
 * sweep (radians). @c end_angle > @c start_angle; the sweep direction
 * follows the placement's Z axis (right-hand rule).
 */
typedef struct cgl_prim_arc_center_info
{
  uint32_t    struct_version; /**< Must be #CGL_PRIM_ARC_CENTER_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  cgl_axis2_placement_t
         placement;   /**< Frame: origin, normal Z, X reference; default origin, +Z, +X. */
  double radius;      /**< Length in model units; strictly positive. */
  double start_angle; /**< Sweep start in radians, measured from placement X in the placement XY
                         plane. */
  double end_angle;   /**< Sweep end in radians; @c > start_angle. */
} cgl_prim_arc_center_info_t;

#define CGL_PRIM_ARC_CENTER_INFO_INIT                                                              \
  {CGL_PRIM_ARC_CENTER_INFO_VERSION_1,                                                             \
   NULL,                                                                                           \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}},                                            \
   0.0,                                                                                            \
   0.0,                                                                                            \
   0.0}

/**
 * Runtime initializer for #cgl_prim_arc_center_info_t.
 *
 * Sets all fields to #CGL_PRIM_ARC_CENTER_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_arc_center
 */
CGL_API void CGL_CALL cgl_prim_arc_center_info_init(cgl_prim_arc_center_info_t* info);

/**
 * Builds a single-edge wire for a circular arc swept around a placement's Z axis.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_wire Borrows it. Must be non-NULL. On success
 *                          receives the new Wire NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  @c radius is non-positive or @c end_angle <= start_angle.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_arc_center_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_arc_center(cgl_graph_t*                      graph,
                                                       const cgl_prim_arc_center_info_t* info,
                                                       cgl_node_id_t*                    out_wire);

#define CGL_PRIM_SPLINE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_spline.
 *
 * Builds a one-edge Wire on a B-spline curve approximating the supplied
 * @c points.
 */
typedef struct cgl_prim_spline_info
{
  uint32_t            struct_version; /**< Must be #CGL_PRIM_SPLINE_INFO_VERSION_1. */
  const void*         p_next;         /**< Reserved; must be NULL. */
  const cgl_point3_t* points;         /**< Borrows it. Points to approximate; @c >= 2. */
  size_t              point_count;    /**< Length of @c points. */
  int32_t             degree_min;     /**< Minimum spline degree (default 3). */
  int32_t             degree_max;     /**< Maximum spline degree (default 8); @c >= degree_min. */
  double tolerance; /**< Maximum deviation from the points in model units (default @c 1.0e-3). */
} cgl_prim_spline_info_t;

#define CGL_PRIM_SPLINE_INFO_INIT {CGL_PRIM_SPLINE_INFO_VERSION_1, NULL, NULL, 0, 3, 8, 1.0e-3}

/**
 * Runtime initializer for #cgl_prim_spline_info_t.
 *
 * Sets all fields to #CGL_PRIM_SPLINE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_spline
 */
CGL_API void CGL_CALL cgl_prim_spline_info_init(cgl_prim_spline_info_t* info);

/**
 * Builds a B-spline Wire approximating a sequence of points.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_wire Borrows it. Must be non-NULL. On success
 *                          receives the new Wire NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer argument or @c info->points is NULL, @c point_count <
 * 2, or the degree range is invalid (@c degree_min < 1 or
 *                                 @c degree_max < @c degree_min).
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  Construction failed (coincident or collinear points beyond
 *                                 tolerance).
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_spline_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_spline(cgl_graph_t*                  graph,
                                                   const cgl_prim_spline_info_t* info,
                                                   cgl_node_id_t*                out_wire);

#define CGL_PRIM_PLANE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_plane_tds.
 *
 * Builds a planar Face on the XY plane of @c placement, bounded by a
 * rectangle of @c width by @c height centerd on @c placement.location.
 */
typedef struct cgl_prim_plane_info
{
  uint32_t    struct_version; /**< Must be #CGL_PRIM_PLANE_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  cgl_axis2_placement_t
         placement; /**< Frame: origin, normal Z, X reference; default origin, +Z, +X. */
  double width;     /**< Extent along placement X in model units; strictly positive. */
  double height;    /**< Extent along placement Y in model units; strictly positive. */
} cgl_prim_plane_info_t;

#define CGL_PRIM_PLANE_INFO_INIT                                                                   \
  {CGL_PRIM_PLANE_INFO_VERSION_1,                                                                  \
   NULL,                                                                                           \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}},                                            \
   0.0,                                                                                            \
   0.0}

/**
 * Runtime initializer for #cgl_prim_plane_info_t.
 *
 * Sets all fields to #CGL_PRIM_PLANE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_plane_tds
 */
CGL_API void CGL_CALL cgl_prim_plane_info_init(cgl_prim_plane_info_t* info);

#define CGL_PRIM_DISK_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_disk_tds.
 *
 * Builds a circular planar Face on the XY plane of @c placement, with the
 * boundary being a single-edge circular wire of @c radius.
 */
typedef struct cgl_prim_disk_info
{
  uint32_t    struct_version; /**< Must be #CGL_PRIM_DISK_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  cgl_axis2_placement_t
         placement; /**< Frame: origin, normal Z, X reference; default origin, +Z, +X. */
  double radius;    /**< Length in model units; strictly positive. */
} cgl_prim_disk_info_t;

#define CGL_PRIM_DISK_INFO_INIT                                                                    \
  {CGL_PRIM_DISK_INFO_VERSION_1, NULL, {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}}, 0.0}

/**
 * Runtime initializer for #cgl_prim_disk_info_t.
 *
 * Sets all fields to #CGL_PRIM_DISK_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_disk_tds
 */
CGL_API void CGL_CALL cgl_prim_disk_info_init(cgl_prim_disk_info_t* info);

#define CGL_PRIM_TUBE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_tube_tds.
 *
 * Builds a Solid hollow cylinder with outer radius @c outer_radius and
 * inner radius @c inner_radius, centerd on @c placement.location and
 * extruded along @c placement's Z axis by @c height.
 * Both annular caps are present in the resulting Solid.
 */
typedef struct cgl_prim_tube_info
{
  uint32_t    struct_version; /**< Must be #CGL_PRIM_TUBE_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  cgl_axis2_placement_t
         placement;    /**< Frame: origin, normal Z, X reference; default origin, +Z, +X. */
  double outer_radius; /**< Length in model units; @c > inner_radius > 0. */
  double inner_radius; /**< Length in model units; strictly positive. */
  double height;       /**< Height along placement Z in model units; strictly positive. */
} cgl_prim_tube_info_t;

#define CGL_PRIM_TUBE_INFO_INIT                                                                    \
  {CGL_PRIM_TUBE_INFO_VERSION_1,                                                                   \
   NULL,                                                                                           \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}},                                            \
   0.0,                                                                                            \
   0.0,                                                                                            \
   0.0}

/**
 * Runtime initializer for #cgl_prim_tube_info_t.
 *
 * Sets all fields to #CGL_PRIM_TUBE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_tube_tds
 */
CGL_API void CGL_CALL cgl_prim_tube_info_init(cgl_prim_tube_info_t* info);
#ifdef __cplusplus
}
#endif

#include "cgl_prim_sketch_tds.h"

#endif /* CGL_PRIM_SKETCH_H */
