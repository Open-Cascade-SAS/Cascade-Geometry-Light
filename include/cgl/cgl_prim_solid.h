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
 * @file cgl_prim_solid.h
 * @brief CascadeGeometryLight: analytic primitive solid, plane, disk and tube construction API.
 */

#ifndef CGL_PRIM_SOLID_H
#define CGL_PRIM_SOLID_H

#include "cgl_core.h"
#include "cgl_geom.h"
#include "cgl_prim_sketch.h"

#ifdef __cplusplus
extern "C"
{
#endif

#define CGL_PRIM_BOX_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_box_tds.
 *
 * The box spans [0,dx] x [0,dy] x [0,dz] in the @c placement frame. The default
 * @c placement is the global XOY frame (origin at @c (0,0,0), Z up, X along @c +x);
 * a box at the origin needs only the three dimensions set. Dimensions are in model
 * units and must be strictly positive; the INIT value 0 is invalid.
 */
typedef struct cgl_prim_box_info
{
  uint32_t              struct_version; /**< Must be #CGL_PRIM_BOX_INFO_VERSION_1. */
  const void*           p_next;         /**< Reserved for extensions; must be NULL. */
  cgl_axis2_placement_t placement;      /**< Local frame; defaults to XOY. */
  double                dx;             /**< Edge length along the frame X axis, in model units. */
  double                dy;             /**< Edge length along the frame Y axis, in model units. */
  double                dz;             /**< Edge length along the frame Z axis, in model units. */
} cgl_prim_box_info_t;

#define CGL_PRIM_BOX_INFO_INIT                                                                     \
  {CGL_PRIM_BOX_INFO_VERSION_1,                                                                    \
   NULL,                                                                                           \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}},                                            \
   0.0,                                                                                            \
   0.0,                                                                                            \
   0.0}

/**
 * Runtime initializer for #cgl_prim_box_info_t.
 *
 * Sets all fields to #CGL_PRIM_BOX_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_box_tds
 */
CGL_API void CGL_CALL cgl_prim_box_info_init(cgl_prim_box_info_t* info);

#define CGL_PRIM_SPHERE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_sphere_tds.
 *
 * A full sphere has @c angle1 = -pi/2, @c angle2 = +pi/2, and
 * @c angle = 2*pi (the defaults set by #CGL_PRIM_SPHERE_INFO_INIT).
 * Truncating @c angle1 / @c angle2 yields a spherical segment; truncating
 * @c angle yields a longitudinal wedge. Only #cgl_prim_make_sphere_tds accepts
 * trims; #cgl_prim_make_sphere requires the defaults.
 */
typedef struct cgl_prim_sphere_info
{
  uint32_t              struct_version; /**< Must be #CGL_PRIM_SPHERE_INFO_VERSION_1. */
  const void*           p_next;         /**< Reserved for extensions; must be NULL. */
  cgl_axis2_placement_t placement; /**< Local frame; center = @c location, axis = Z (used by the
                                      `_tds` builder only). */
  double radius;                   /**< Sphere radius in model units; strictly positive. */
  double angle1;                   /**< First latitude bound in radians; default @c -pi/2. */
  double angle2;                   /**< Second latitude bound in radians; default @c +pi/2. */
  double angle;                    /**< Longitude span in radians; default @c 2*pi. */
} cgl_prim_sphere_info_t;

#define CGL_PRIM_SPHERE_INFO_INIT                                                                  \
  {CGL_PRIM_SPHERE_INFO_VERSION_1,                                                                 \
   NULL,                                                                                           \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}},                                            \
   0.0,                                                                                            \
   -CGL_PI_OVER_TWO,                                                                               \
   CGL_PI_OVER_TWO,                                                                                \
   CGL_TWO_PI}

/**
 * Runtime initializer for #cgl_prim_sphere_info_t.
 *
 * Sets all fields to #CGL_PRIM_SPHERE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_sphere_tds
 */
CGL_API void CGL_CALL cgl_prim_sphere_info_init(cgl_prim_sphere_info_t* info);

#define CGL_PRIM_CYLINDER_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_cylinder_tds.
 *
 * The cylinder axis is the Z axis of @c placement; the base sits at
 * @c placement.location and the cap at @c placement.location +
 * @c height * Z. @c angle < @c 2*pi yields a partial cylinder. Radius and height
 * are in model units; the INIT value 0 is invalid.
 */
typedef struct cgl_prim_cylinder_info
{
  uint32_t              struct_version; /**< Must be #CGL_PRIM_CYLINDER_INFO_VERSION_1. */
  const void*           p_next;         /**< Reserved for extensions; must be NULL. */
  cgl_axis2_placement_t placement;      /**< Local frame; axis = Z. */
  double                radius;         /**< Radius in model units; strictly positive. */
  double                height;         /**< Height along Z in model units; strictly positive. */
  double                angle;          /**< Sweep angle in radians; default @c 2*pi. */
} cgl_prim_cylinder_info_t;

#define CGL_PRIM_CYLINDER_INFO_INIT                                                                \
  {CGL_PRIM_CYLINDER_INFO_VERSION_1,                                                               \
   NULL,                                                                                           \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}},                                            \
   0.0,                                                                                            \
   0.0,                                                                                            \
   CGL_TWO_PI}

/**
 * Runtime initializer for #cgl_prim_cylinder_info_t.
 *
 * Sets all fields to #CGL_PRIM_CYLINDER_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_cylinder_tds
 */
CGL_API void CGL_CALL cgl_prim_cylinder_info_init(cgl_prim_cylinder_info_t* info);

#define CGL_PRIM_CONE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_cone_tds.
 *
 * Builds a truncated cone (frustum) of height @c height between two parallel
 * circular faces of radius @c base_radius at @c z = 0 and @c top_radius at @c z = height,
 * with both circles centered on the Z axis of @c placement. Setting exactly one of
 * @c base_radius / @c top_radius to @c 0 produces a sharp cone, supported only by
 * #cgl_prim_make_cone_tds. A cone may widen (@c top_radius > @c base_radius).
 * @c angle < @c 2*pi yields a partial cone. Lengths are in model units; the INIT
 * value 0 is invalid for @c height.
 */
typedef struct cgl_prim_cone_info
{
  uint32_t              struct_version; /**< Must be #CGL_PRIM_CONE_INFO_VERSION_1. */
  const void*           p_next;         /**< Reserved for extensions; must be NULL. */
  cgl_axis2_placement_t placement;      /**< Local frame; axis = Z. */
  double                base_radius;    /**< Base radius (at @c z = 0) in model units; non-negative. */
  double                top_radius;     /**< Top radius (at @c z = height) in model units; non-negative. */
  double                height;         /**< Height along Z in model units; strictly positive. */
  double                angle;          /**< Sweep angle in radians; default @c 2*pi. */
} cgl_prim_cone_info_t;

#define CGL_PRIM_CONE_INFO_INIT                                                                    \
  {CGL_PRIM_CONE_INFO_VERSION_1,                                                                   \
   NULL,                                                                                           \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}},                                            \
   0.0,                                                                                            \
   0.0,                                                                                            \
   0.0,                                                                                            \
   CGL_TWO_PI}

/**
 * Runtime initializer for #cgl_prim_cone_info_t.
 *
 * Sets all fields to #CGL_PRIM_CONE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_cone_tds
 */
CGL_API void CGL_CALL cgl_prim_cone_info_init(cgl_prim_cone_info_t* info);

#define CGL_PRIM_TORUS_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_torus_tds.
 *
 * @c major_radius is the major radius (centerline of the ring); @c minor_radius is the minor
 * radius (pipe). @c angle1 / @c angle2 trim the pipe in its v parameter
 * (defaulting to @c 0 / @c 2*pi, a full pipe); @c angle trims the ring in
 * its u parameter (defaulting to @c 2*pi, a full torus). The INIT radii of 0 are invalid.
 */
typedef struct cgl_prim_torus_info
{
  uint32_t              struct_version; /**< Must be #CGL_PRIM_TORUS_INFO_VERSION_1. */
  const void*           p_next;         /**< Reserved for extensions; must be NULL. */
  cgl_axis2_placement_t placement;      /**< Local frame; ring axis = Z. */
  double                major_radius;   /**< Major radius in model units; strictly positive. */
  double                minor_radius;   /**< Minor radius (pipe) in model units; strictly positive, @c < major_radius. */
  double                angle1;         /**< Pipe trim start in radians; default @c 0. */
  double                angle2;         /**< Pipe trim end   in radians; default @c 2*pi. */
  double                angle;          /**< Ring sweep angle in radians; default @c 2*pi. */
} cgl_prim_torus_info_t;

#define CGL_PRIM_TORUS_INFO_INIT                                                                   \
  {CGL_PRIM_TORUS_INFO_VERSION_1,                                                                  \
   NULL,                                                                                           \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}},                                            \
   0.0,                                                                                            \
   0.0,                                                                                            \
   0.0,                                                                                            \
   CGL_TWO_PI,                                                                                     \
   CGL_TWO_PI}

/**
 * Runtime initializer for #cgl_prim_torus_info_t.
 *
 * Sets all fields to #CGL_PRIM_TORUS_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_torus_tds
 */
CGL_API void CGL_CALL cgl_prim_torus_info_init(cgl_prim_torus_info_t* info);

#define CGL_PRIM_WEDGE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_wedge_tds.
 *
 * Builds a right-angular wedge: a box of size @c dx by @c dy by
 * @c dz whose @c +y face is shortened in X from @c dx to @c ltx. @c ltx must
 * be in @c [0, dx]. Lengths are in model units; the INIT value 0 is invalid for
 * @c dx, @c dy and @c dz.
 */
typedef struct cgl_prim_wedge_info
{
  uint32_t              struct_version; /**< Must be #CGL_PRIM_WEDGE_INFO_VERSION_1. */
  const void*           p_next;         /**< Reserved for extensions; must be NULL. */
  cgl_axis2_placement_t placement;      /**< Local frame; defaults to XOY. */
  double                dx;             /**< X size of the base face; strictly positive. */
  double                dy;  /**< Y depth between the two trapezoidal faces; strictly positive. */
  double                dz;  /**< Z height of the base face; strictly positive. */
  double                ltx; /**< X size of the top face; in @c [0, dx]. */
} cgl_prim_wedge_info_t;

#define CGL_PRIM_WEDGE_INFO_INIT                                                                   \
  {CGL_PRIM_WEDGE_INFO_VERSION_1,                                                                  \
   NULL,                                                                                           \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}},                                            \
   0.0,                                                                                            \
   0.0,                                                                                            \
   0.0,                                                                                            \
   0.0}

/**
 * Runtime initializer for #cgl_prim_wedge_info_t.
 *
 * Sets all fields to #CGL_PRIM_WEDGE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_wedge_tds
 */
CGL_API void CGL_CALL cgl_prim_wedge_info_init(cgl_prim_wedge_info_t* info);

/**
 * Builds an axis-aligned box Solid spanning [0,dx] x [0,dy] x [0,dz] in the placement frame.
 *
 * The builders #cgl_prim_make_box through #cgl_prim_make_tube take the same info record as
 * their `_tds` twin and construct the solid directly in the graph. The result is a bare root with
 * no enclosing product: a Solid, or a Face for the plane and the disk. A variant these builders
 * do not offer returns #CGL_UNSUPPORTED. Graph changes are not rolled back on failure, and every
 * @c out_solid / @c out_face is set to #CGL_NODE_ID_INVALID.
 *
 * @param[in,out] graph  Borrows it. Must be non-NULL.
 * @param[in]     info   Borrows it. Must be non-NULL with a recognized @c struct_version and NULL
 *                       @c p_next; same fields as for #cgl_prim_make_box_tds.
 * @param[out]    out_solid  Borrows it. Must be non-NULL. Receives the new Solid node.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  A pointer is NULL, @c p_next is non-NULL, a value is non-finite,
 *                               or a dimension is not strictly positive.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  A value is positive but below the geometric precision.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_box_tds, cgl_prim_box_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_box(cgl_graph_t*               graph,
                                                const cgl_prim_box_info_t* info,
                                                cgl_node_id_t*             out_solid);

/**
 * Builds a full sphere Solid centered at @c info->placement.location.
 *
 * Only the full sphere is supported: @c angle1, @c angle2 and @c angle must keep the values of
 * #CGL_PRIM_SPHERE_INFO_INIT. The placement axes do not orient the sphere; only the center is used.
 *
 * @param[in,out] graph  Borrows it. Must be non-NULL.
 * @param[in]     info   Borrows it. Must be non-NULL with a recognized @c struct_version and NULL
 *                       @c p_next; same fields as for #cgl_prim_make_sphere_tds.
 * @param[out]    out_solid  Borrows it. Must be non-NULL. Receives the new Solid node.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Argument rules of #cgl_prim_make_box.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  A value is positive but below the geometric precision, or the
 *                               longitude span @c angle is outside (0, 2*pi].
 * @retval CGL_UNSUPPORTED       A latitude or longitude trim is requested.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_sphere_tds, cgl_prim_sphere_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_sphere(cgl_graph_t*                  graph,
                                                   const cgl_prim_sphere_info_t* info,
                                                   cgl_node_id_t*                out_solid);

/**
 * Builds a cylinder Solid, or a sector of one when @c info->angle < 2*pi, with its base at
 * @c info->placement.location.
 *
 * @param[in,out] graph  Borrows it. Must be non-NULL.
 * @param[in]     info   Borrows it. Must be non-NULL with a recognized @c struct_version and NULL
 *                       @c p_next; same fields as for #cgl_prim_make_cylinder_tds.
 * @param[out]    out_solid  Borrows it. Must be non-NULL. Receives the new Solid node.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Argument rules of #cgl_prim_make_box.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  A value is positive but below the geometric precision, or an angle
 *                               is outside (0, 2*pi].
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_cylinder_tds, cgl_prim_cylinder_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_cylinder(cgl_graph_t*                    graph,
                                                     const cgl_prim_cylinder_info_t* info,
                                                     cgl_node_id_t*                  out_solid);

/**
 * Builds a truncated cone Solid, or a sector of one when @c info->angle < 2*pi.
 *
 * @param[in,out] graph  Borrows it. Must be non-NULL.
 * @param[in]     info   Borrows it. Must be non-NULL with a recognized @c struct_version and NULL
 *                       @c p_next; same fields as for #cgl_prim_make_cone_tds.
 * @param[out]    out_solid  Borrows it. Must be non-NULL. Receives the new Solid node.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Argument rules of #cgl_prim_make_box, or @c r1 and @c r2 are both
 * 0.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  A value is positive but below the geometric precision, or an angle
 *                               is outside (0, 2*pi].
 * @retval CGL_UNSUPPORTED       Exactly one of @c r1, @c r2 is 0 (sharp cone).
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_cone_tds, cgl_prim_cone_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_cone(cgl_graph_t*                graph,
                                                 const cgl_prim_cone_info_t* info,
                                                 cgl_node_id_t*              out_solid);

/**
 * Builds a torus Solid, trimmed in the ring by @c info->angle and in the pipe by
 * [@c info->angle1, @c info->angle2].
 *
 * The pipe is full when @c angle1 is 0 and @c angle2 is 2*pi; otherwise its sweep is
 * @c angle2 - @c angle1, which must be in (0, 2*pi]. The open pipe side is closed by one planar
 * annulus.
 *
 * @param[in,out] graph  Borrows it. Must be non-NULL.
 * @param[in]     info   Borrows it. Must be non-NULL with a recognized @c struct_version and NULL
 *                       @c p_next; same fields as for #cgl_prim_make_torus_tds.
 * @param[out]    out_solid  Borrows it. Must be non-NULL. Receives the new Solid node.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Argument rules of #cgl_prim_make_box, or @c r2 >= @c r1.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  A value is positive but below the geometric precision, or an angle
 *                               is outside (0, 2*pi].
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_torus_tds, cgl_prim_torus_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_torus(cgl_graph_t*                 graph,
                                                  const cgl_prim_torus_info_t* info,
                                                  cgl_node_id_t*               out_solid);

/**
 * Builds a right-angular wedge Solid.
 *
 * @c ltx = 0 (a ridge) is not supported.
 *
 * @param[in,out] graph  Borrows it. Must be non-NULL.
 * @param[in]     info   Borrows it. Must be non-NULL with a recognized @c struct_version and NULL
 *                       @c p_next; same fields as for #cgl_prim_make_wedge_tds.
 * @param[out]    out_solid  Borrows it. Must be non-NULL. Receives the new Solid node.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Argument rules of #cgl_prim_make_box, or @c ltx outside [0, dx].
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  A value is positive but below the geometric precision.
 * @retval CGL_UNSUPPORTED       @c ltx is 0.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_wedge_tds, cgl_prim_wedge_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_wedge(cgl_graph_t*                 graph,
                                                  const cgl_prim_wedge_info_t* info,
                                                  cgl_node_id_t*               out_solid);

/**
 * Builds a rectangular planar Face centered on @c info->placement.location.
 *
 * @param[in,out] graph  Borrows it. Must be non-NULL.
 * @param[in]     info   Borrows it. Must be non-NULL with a recognized @c struct_version and NULL
 *                       @c p_next; same fields as for #cgl_prim_make_plane_tds.
 * @param[out]    out_face  Borrows it. Must be non-NULL. Receives the new Face node (no Solid,
 *                          no product).
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Argument rules of #cgl_prim_make_box.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  A value is positive but below the geometric precision.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_plane_tds, cgl_prim_plane_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_plane(cgl_graph_t*                 graph,
                                                  const cgl_prim_plane_info_t* info,
                                                  cgl_node_id_t*               out_face);

/**
 * Builds a circular planar Face centered on @c info->placement.location.
 *
 * @param[in,out] graph  Borrows it. Must be non-NULL.
 * @param[in]     info   Borrows it. Must be non-NULL with a recognized @c struct_version and NULL
 *                       @c p_next; same fields as for #cgl_prim_make_disk_tds.
 * @param[out]    out_face  Borrows it. Must be non-NULL. Receives the new Face node (no Solid,
 *                          no product).
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Argument rules of #cgl_prim_make_box.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  A value is positive but below the geometric precision.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_disk_tds, cgl_prim_disk_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_disk(cgl_graph_t*                graph,
                                                 const cgl_prim_disk_info_t* info,
                                                 cgl_node_id_t*              out_face);

/**
 * Builds a hollow cylinder Solid with its base at @c info->placement.location and both
 * annular caps.
 *
 * @param[in,out] graph  Borrows it. Must be non-NULL.
 * @param[in]     info   Borrows it. Must be non-NULL with a recognized @c struct_version and NULL
 *                       @c p_next; same fields as for #cgl_prim_make_tube_tds.
 * @param[out]    out_solid  Borrows it. Must be non-NULL. Receives the new Solid node.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Argument rules of #cgl_prim_make_box, or @c outer_radius is not
 *                               greater than @c inner_radius.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  A value is positive but below the geometric precision.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_tube_tds, cgl_prim_tube_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_tube(cgl_graph_t*                graph,
                                                 const cgl_prim_tube_info_t* info,
                                                 cgl_node_id_t*              out_solid);
#ifdef __cplusplus
}
#endif

#include "cgl_prim_solid_tds.h"

#endif /* CGL_PRIM_SOLID_H */
