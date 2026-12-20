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
 * @file cgl_surfaces.h
 * @brief CascadeGeometryLight: graph-owned standalone surfaces.
 *
 * A surface is stored in an #cgl_graph_t and identified by a graph-local
 * #cgl_surface_id_t. Every surface function takes the owning graph
 * explicitly. Index zero is valid; #CGL_SURFACE_ID_INVALID is the invalid
 * sentinel.
 *
 * Constructors write IDs into caller-owned output slots. Surface IDs are
 * borrowed values scoped to the graph and become invalid when it is freed.
 */

#ifndef CGL_SURFACES_H
#define CGL_SURFACES_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_geom.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Discriminates the underlying geometry of a surface.
 */
typedef enum cgl_surface_kind
{
  CGL_SURFACE_KIND_PLANE       = 0, /**< Infinite plane. */
  CGL_SURFACE_KIND_CYLINDRICAL = 1, /**< Cylindrical surface. */
  CGL_SURFACE_KIND_CONICAL     = 2, /**< Conical surface. */
  CGL_SURFACE_KIND_SPHERICAL   = 3, /**< Spherical surface. */
  CGL_SURFACE_KIND_TOROIDAL    = 4, /**< Toroidal surface. */
  CGL_SURFACE_KIND_BSPLINE     = 5, /**< B-spline surface. */
  CGL_SURFACE_KIND_BEZIER      = 6, /**< Bezier surface. */
  CGL_SURFACE_KIND_REVOLUTION  = 7, /**< Surface of revolution. */
  CGL_SURFACE_KIND_EXTRUSION   = 8, /**< Surface of linear extrusion. */
  CGL_SURFACE_KIND_RECTANGULAR_TRIMMED =
    9,                                   /**< Rectangular UV-bounded section of a basis surface. */
  CGL_SURFACE_KIND_OFFSET          = 10, /**< Offset of a basis surface. */
  CGL_SURFACE_KIND_UNDEFINED       = 11, /**< Unknown or unrecognized subtype. */
  CGL_SURFACE_KIND_RESERVED_FUTURE = 0x7fffffff
} cgl_surface_kind_t;

/**
 * Creates a plane surface in the graph.
 *
 * @param[in]  graph      Borrows it. Graph that will own the surface.  Must be non-NULL.
 * @param[in]  plane      Plane data.
 * @param[out] out_id     Borrows it. Caller-owned output that receives the ID of the new surface.
 * Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_GEOMETRY_INVALID @p plane has a zero-length or parallel placement axis.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_create_cylinder, cgl_surface_create_cone
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_create_plane(cgl_graph_t*      graph,
                                                       cgl_geom_plane_t  plane,
                                                       cgl_surface_id_t* out_id);

/**
 * Creates a cylindrical surface in the graph.
 *
 * @param[in]  graph     Borrows it. Graph that will own the surface.  Must be non-NULL.
 * @param[in]  cylinder  Cylinder data.  @c radius must be > 0.
 * @param[out] out_id    Borrows it. Caller-owned output that receives the ID of the new surface.
 * Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_GEOMETRY_INVALID @c radius is not positive.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_create_plane, cgl_surface_create_cone
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_create_cylinder(cgl_graph_t*                   graph,
                                                          cgl_geom_cylindrical_surface_t cylinder,
                                                          cgl_surface_id_t*              out_id);

/**
 * Creates a conical surface in the graph.
 *
 * @param[in]  graph  Borrows it. Graph that will own the surface.  Must be non-NULL.
 * @param[in]  cone   Cone data.  @c semi_angle is in radians and must be in (0, pi/2).
 * @param[out] out_id Borrows it. Caller-owned output that receives the ID of the new surface.  Must
 * be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_GEOMETRY_INVALID @c semi_angle is outside (0, pi/2).
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_create_cylinder, cgl_surface_create_sphere
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_create_cone(cgl_graph_t*               graph,
                                                      cgl_geom_conical_surface_t cone,
                                                      cgl_surface_id_t*          out_id);

/**
 * Creates a spherical surface in the graph.
 *
 * @param[in]  graph   Borrows it. Graph that will own the surface.  Must be non-NULL.
 * @param[in]  sphere  Sphere data.  @c radius must be > 0.
 * @param[out] out_id  Borrows it. Caller-owned output that receives the ID of the new surface. Must
 * be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_GEOMETRY_INVALID @c radius is not positive.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_create_cone, cgl_surface_create_torus
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_create_sphere(cgl_graph_t*                 graph,
                                                        cgl_geom_spherical_surface_t sphere,
                                                        cgl_surface_id_t*            out_id);

/**
 * Creates a toroidal surface in the graph.
 *
 * @param[in]  graph   Borrows it. Graph that will own the surface.  Must be non-NULL.
 * @param[in]  torus   Torus data.  Both radii must be > 0 and major > minor.
 * @param[out] out_id  Borrows it. Caller-owned output that receives the ID of the new surface. Must
 * be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_GEOMETRY_INVALID Invalid radii.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_create_sphere, cgl_surface_create_cone
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_create_torus(cgl_graph_t*                graph,
                                                       cgl_geom_toroidal_surface_t torus,
                                                       cgl_surface_id_t*           out_id);

/**
 * Versioned create-info for a surface of revolution.
 *
 * The profile curve is rotated 2pi around @c axis to form the surface.
 * The @c basis must be a valid 3D-curve ID in the graph.
 */
typedef struct cgl_surface_revolution_create_info
{
  uint32_t       struct_version; /**< Must be #CGL_SURFACE_REVOLUTION_CREATE_INFO_VERSION_1. */
  const void*    p_next;
  cgl_curve_id_t basis;       /**< [in] Borrowed 3D-curve ID. Must be valid. */
  cgl_axis1_placement_t axis; /**< Rotation axis. */
} cgl_surface_revolution_create_info_t;

#define CGL_SURFACE_REVOLUTION_CREATE_INFO_VERSION_1 1u

#define CGL_SURFACE_REVOLUTION_CREATE_INFO_INIT                                                    \
  {                                                                                                \
    CGL_SURFACE_REVOLUTION_CREATE_INFO_VERSION_1, NULL, CGL_CURVE_ID_INVALID,                      \
    {                                                                                              \
      {0, 0, 0}, {0, 0, 1}                                                                         \
    }                                                                                              \
  }

/**
 * Runtime initializer for #cgl_surface_revolution_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_revolution
 */
CGL_API void CGL_CALL
  cgl_surface_revolution_create_info_init(cgl_surface_revolution_create_info_t* info);

/**
 * Creates a surface of revolution in the graph.
 *
 * @param[in]  graph  Borrows it. Graph that will own the surface.  Must be non-NULL.
 * @param[in]  info   Borrows it. Versioned create-info.  Must be non-NULL.  The @c basis
 *                    must be a valid 3D-curve ID.
 * @param[out] out_id Borrows it. Caller-owned output that receives the ID.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_id, or @p info is NULL, or
 *                                @c info->basis is invalid.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID The parameters do not define a valid surface.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_create_torus, cgl_surface_create_extrusion
 */
CGL_API cgl_status_t CGL_CALL
  cgl_surface_create_revolution(cgl_graph_t*                                graph,
                                const cgl_surface_revolution_create_info_t* info,
                                cgl_surface_id_t*                           out_id);

/**
 * Versioned create-info for a surface of linear extrusion.
 *
 * The profile curve is swept along @c direction to form the surface.
 */
typedef struct cgl_surface_extrusion_create_info
{
  uint32_t       struct_version; /**< Must be #CGL_SURFACE_EXTRUSION_CREATE_INFO_VERSION_1. */
  const void*    p_next;
  cgl_curve_id_t basis;     /**< [in] Borrowed 3D-curve ID. Must be valid. */
  cgl_vector3_t  direction; /**< Extrusion direction (must be non-zero). */
} cgl_surface_extrusion_create_info_t;

#define CGL_SURFACE_EXTRUSION_CREATE_INFO_VERSION_1 1u

#define CGL_SURFACE_EXTRUSION_CREATE_INFO_INIT                                                     \
  {CGL_SURFACE_EXTRUSION_CREATE_INFO_VERSION_1, NULL, CGL_CURVE_ID_INVALID, {0.0, 0.0, 1.0}}

/**
 * Runtime initializer for #cgl_surface_extrusion_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_extrusion
 */
CGL_API void CGL_CALL
  cgl_surface_extrusion_create_info_init(cgl_surface_extrusion_create_info_t* info);

/**
 * Creates a surface of linear extrusion in the graph.
 *
 * @param[in]  graph  Borrows it. Graph that will own the surface.  Must be non-NULL.
 * @param[in]  info   Borrows it. Versioned create-info.  Must be non-NULL.  The @c basis
 *                    must be a valid 3D-curve ID.
 * @param[out] out_id Borrows it. Caller-owned output that receives the ID.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_id, or @p info is NULL, or
 *                                @c info->basis is invalid.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID @c direction has zero length.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_create_revolution, cgl_surface_create_rectangular_trimmed
 */
CGL_API cgl_status_t CGL_CALL
  cgl_surface_create_extrusion(cgl_graph_t*                               graph,
                               const cgl_surface_extrusion_create_info_t* info,
                               cgl_surface_id_t*                          out_id);

/**
 * Versioned create-info for a rectangular-trimmed surface.
 *
 * Trims the basis surface to the parametric box [@c u_first, @c u_last] x
 * [@c v_first, @c v_last] in the basis surface parameter space.
 */
typedef struct cgl_surface_rectangular_trimmed_create_info
{
  uint32_t struct_version;  /**< Must be #CGL_SURFACE_RECTANGULAR_TRIMMED_CREATE_INFO_VERSION_1. */
  const void*      p_next;  /**< Reserved; must be NULL. */
  cgl_surface_id_t basis;   /**< [in] surface ID.  Must be valid. */
  double           u_first; /**< First U bound in the basis surface. */
  double           u_last;  /**< Last U bound. */
  double           v_first; /**< First V bound. */
  double           v_last;  /**< Last V bound. */
  int32_t          u_sense; /**< 1 = same direction; -1 = reversed. */
  int32_t          v_sense; /**< 1 = same direction; -1 = reversed. */
} cgl_surface_rectangular_trimmed_create_info_t;

#define CGL_SURFACE_RECTANGULAR_TRIMMED_CREATE_INFO_VERSION_1 1u

#define CGL_SURFACE_RECTANGULAR_TRIMMED_CREATE_INFO_INIT                                           \
  {CGL_SURFACE_RECTANGULAR_TRIMMED_CREATE_INFO_VERSION_1,                                          \
   NULL,                                                                                           \
   CGL_SURFACE_ID_INVALID,                                                                         \
   0.0,                                                                                            \
   1.0,                                                                                            \
   0.0,                                                                                            \
   1.0,                                                                                            \
   1,                                                                                              \
   1}

/**
 * Runtime initializer for #cgl_surface_rectangular_trimmed_create_info_t.
 *
 * Sets all fields to #CGL_SURFACE_RECTANGULAR_TRIMMED_CREATE_INFO_INIT.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_rectangular_trimmed
 */
CGL_API void CGL_CALL cgl_surface_rectangular_trimmed_create_info_init(
  cgl_surface_rectangular_trimmed_create_info_t* info);

/**
 * Creates a rectangular-trimmed surface in the graph.
 *
 * @param[in]  graph  Borrows it. Graph that will own the surface.  Must be non-NULL.
 * @param[in]  info   Borrows it.  Versioned create-info.  Must be non-NULL.
 * @param[out] out_id Borrows it. Caller-owned output that receives the ID.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_id, or @p info is NULL, or
 *                                @c info->basis is invalid.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID Basis surface or trim parameters are invalid.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_create_extrusion, cgl_surface_create_offset
 */
CGL_API cgl_status_t CGL_CALL
  cgl_surface_create_rectangular_trimmed(cgl_graph_t*                                         graph,
                                         const cgl_surface_rectangular_trimmed_create_info_t* info,
                                         cgl_surface_id_t* out_id);

/**
 * Versioned create-info for an offset surface.
 */
typedef struct cgl_surface_offset_create_info
{
  uint32_t         struct_version; /**< Must be #CGL_SURFACE_OFFSET_CREATE_INFO_VERSION_1. */
  const void*      p_next;         /**< Reserved; must be NULL. */
  cgl_surface_id_t basis;          /**< [in] surface ID.  Must be valid. */
  double           offset;         /**< Signed offset distance along the surface normal. */
} cgl_surface_offset_create_info_t;

#define CGL_SURFACE_OFFSET_CREATE_INFO_VERSION_1 1u

#define CGL_SURFACE_OFFSET_CREATE_INFO_INIT                                                        \
  {CGL_SURFACE_OFFSET_CREATE_INFO_VERSION_1, NULL, CGL_SURFACE_ID_INVALID, 0.0}

/**
 * Runtime initializer for #cgl_surface_offset_create_info_t.
 *
 * Sets all fields to #CGL_SURFACE_OFFSET_CREATE_INFO_INIT.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_offset
 */
CGL_API void CGL_CALL cgl_surface_offset_create_info_init(cgl_surface_offset_create_info_t* info);

/**
 * Creates an offset surface in the graph.
 *
 * @param[in]  graph  Borrows it. Graph that will own the surface.  Must be non-NULL.
 * @param[in]  info   Borrows it.  Versioned create-info.  Must be non-NULL.
 * @param[out] out_id Borrows it. Caller-owned output that receives the ID.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_id, or @p info is NULL, or
 *                                @c info->basis is invalid.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID Basis surface is invalid for offsetting.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_create_rectangular_trimmed, cgl_surface_create_bspline
 */
CGL_API cgl_status_t CGL_CALL
  cgl_surface_create_offset(cgl_graph_t*                            graph,
                            const cgl_surface_offset_create_info_t* info,
                            cgl_surface_id_t*                       out_id);

/**
 * Versioned create-info struct for B-spline surface construction.
 *
 * Poles are stored row-major: index = @c u * @c v_pole_count + @c v.
 * U and V knot sequences are each in compact form (distinct + multiplicities).
 */
typedef struct cgl_surface_bspline_create_info
{
  uint32_t            struct_version; /**< Must be #CGL_SURFACE_BSPLINE_CREATE_INFO_VERSION_1. */
  const void*         p_next;         /**< Reserved; must be NULL. */
  const cgl_point3_t* poles;        /**< [in] Borrows it; row-major: index = u*v_pole_count + v. */
  size_t              u_pole_count; /**< Number of poles in the U direction. */
  size_t              v_pole_count; /**< Number of poles in the V direction. */
  const double*       weights; /**< [in] Borrows it; NULL = non-rational; same layout as poles. */
  const double*       u_knots; /**< [in] Borrows it; distinct U knot values. */
  const int32_t*      u_multiplicities; /**< [in] Borrows it; count = @c u_knot_count. */
  size_t              u_knot_count;     /**< Number of distinct U knots. */
  const double*       v_knots;          /**< [in] Borrows it; distinct V knot values. */
  const int32_t*      v_multiplicities; /**< [in] Borrows it; count = @c v_knot_count. */
  size_t              v_knot_count;     /**< Number of distinct V knots. */
  int32_t             u_degree;         /**< Polynomial degree in U; >= 1. */
  int32_t             v_degree;         /**< Polynomial degree in V; >= 1. */
  int32_t             is_u_periodic;    /**< 0/1. */
  int32_t             is_v_periodic;    /**< 0/1. */
} cgl_surface_bspline_create_info_t;

#define CGL_SURFACE_BSPLINE_CREATE_INFO_VERSION_1 1u

#define CGL_SURFACE_BSPLINE_CREATE_INFO_INIT                                                       \
  {CGL_SURFACE_BSPLINE_CREATE_INFO_VERSION_1,                                                      \
   NULL,                                                                                           \
   NULL,                                                                                           \
   0,                                                                                              \
   0,                                                                                              \
   NULL,                                                                                           \
   NULL,                                                                                           \
   NULL,                                                                                           \
   0,                                                                                              \
   NULL,                                                                                           \
   NULL,                                                                                           \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0}

/**
 * Runtime initializer for #cgl_surface_bspline_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_bspline
 */
CGL_API void CGL_CALL cgl_surface_bspline_create_info_init(cgl_surface_bspline_create_info_t* info);

/**
 * Creates a B-spline surface in the graph.
 *
 * @param[in]  graph  Borrows it. Graph that will own the surface.  Must be non-NULL.
 * @param[in]  info   Borrows it. Versioned create-info.  Must be non-NULL.
 * @param[out] out_id Borrows it. Caller-owned output that receives the ID.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_id, or @p info is NULL,
 *                                required arrays are NULL, or periodic flags
 *                                are not 0/1.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID The definition does not describe a valid surface.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_create_offset, cgl_surface_create_bezier
 */
CGL_API cgl_status_t CGL_CALL
  cgl_surface_create_bspline(cgl_graph_t*                             graph,
                             const cgl_surface_bspline_create_info_t* info,
                             cgl_surface_id_t*                        out_id);

/**
 * Versioned create-info struct for Bezier surface construction.
 *
 * Poles are stored row-major: index = @c u * @c v_pole_count + @c v.
 */
typedef struct cgl_surface_bezier_create_info
{
  uint32_t            struct_version; /**< Must be #CGL_SURFACE_BEZIER_CREATE_INFO_VERSION_1. */
  const void*         p_next;         /**< Reserved; must be NULL. */
  const cgl_point3_t* poles;        /**< [in] Borrows it; row-major: index = u*v_pole_count + v. */
  size_t              u_pole_count; /**< Number of poles in the U direction; must be >= 1. */
  size_t              v_pole_count; /**< Number of poles in the V direction; must be >= 1. */
  const double*       weights; /**< [in] Borrows it; NULL = non-rational; same layout as poles. */
} cgl_surface_bezier_create_info_t;

#define CGL_SURFACE_BEZIER_CREATE_INFO_VERSION_1 1u

#define CGL_SURFACE_BEZIER_CREATE_INFO_INIT                                                        \
  {CGL_SURFACE_BEZIER_CREATE_INFO_VERSION_1, NULL, NULL, 0, 0, NULL}

/**
 * Runtime initializer for #cgl_surface_bezier_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_bezier
 */
CGL_API void CGL_CALL cgl_surface_bezier_create_info_init(cgl_surface_bezier_create_info_t* info);

/**
 * Creates a Bezier surface in the graph.
 *
 * @param[in]  graph  Borrows it. Graph that will own the surface.  Must be non-NULL.
 * @param[in]  info   Borrows it.  Versioned create-info.  Must be non-NULL.
 * @param[out] out_id Borrows it. Caller-owned output that receives the ID.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_id, or @p info is NULL.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID The definition does not describe a valid surface.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_create_bspline
 */
CGL_API cgl_status_t CGL_CALL
  cgl_surface_create_bezier(cgl_graph_t*                            graph,
                            const cgl_surface_bezier_create_info_t* info,
                            cgl_surface_id_t*                       out_id);

/**
 * Creates a new surface that is the U-reversed copy of @p surface_id.
 *
 * @param[in]  graph       Borrows it. Graph that owns both surfaces.  Must be non-NULL.
 * @param[in]  surface_id  surface ID.  Must be valid.
 * @param[out] out_id      Borrows it. Caller-owned output that receives the ID of the reversed
 * surface.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL, or @p surface_id is invalid.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_create_bezier, cgl_surface_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_reverse(cgl_graph_t*      graph,
                                                  cgl_surface_id_t  surface_id,
                                                  cgl_surface_id_t* out_id);

/**
 * Creates a new surface by applying a 3D transform to @p surface_id.
 *
 * @param[in]  graph       Borrows it. Graph that will own the new surface.  Must be non-NULL.
 * @param[in]  surface_id  Source surface ID.  Must be valid.
 * @param[in]  transform   Transform to apply.
 * @param[out] out_id      Borrows it. Caller-owned output that receives the ID of the transformed
 * surface.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL, or @p surface_id is invalid.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_eval_d0_transformed, cgl_surface_eval_d1_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_transformed(cgl_graph_t*      graph,
                                                      cgl_surface_id_t  surface_id,
                                                      cgl_transform3_t  transform,
                                                      cgl_surface_id_t* out_id);

/**
 * Creates a new surface by translating @p surface_id.
 *
 * @param[in]  graph       Borrows it. Graph that will own the new surface.  Must be non-NULL.
 * @param[in]  surface_id  surface ID.  Must be valid.
 * @param[in]  delta       Translation vector.
 * @param[out] out_id      Borrows it. Caller-owned output that receives the ID of the translated
 * surface.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL, or @p surface_id is invalid.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_transformed, cgl_surface_rotated
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_translated(cgl_graph_t*      graph,
                                                     cgl_surface_id_t  surface_id,
                                                     cgl_vector3_t     delta,
                                                     cgl_surface_id_t* out_id);

/**
 * Creates a new surface by rotating @p surface_id.
 *
 * @param[in]  graph       Borrows it. Graph that will own the new surface.  Must be non-NULL.
 * @param[in]  surface_id  surface ID.  Must be valid.
 * @param[in]  axis        Rotation axis.
 * @param[in]  angle       Rotation angle in radians.
 * @param[out] out_id      Borrows it. Caller-owned output that receives the ID of the rotated
 * surface.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL, or @p surface_id is invalid.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_translated, cgl_surface_scaled
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_rotated(cgl_graph_t*          graph,
                                                  cgl_surface_id_t      surface_id,
                                                  cgl_axis1_placement_t axis,
                                                  double                angle,
                                                  cgl_surface_id_t*     out_id);

/**
 * Creates a new surface by scaling @p surface_id about @p origin.
 *
 * @param[in]  graph       Borrows it. Graph that will own the new surface.  Must be non-NULL.
 * @param[in]  surface_id  surface ID.  Must be valid.
 * @param[in]  origin      Origin point for scaling.
 * @param[in]  factor      Scale factor; must be non-zero.
 * @param[out] out_id      Borrows it. Caller-owned output that receives the ID of the scaled
 * surface.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL, or @p surface_id is invalid.
 * @retval CGL_GEOMETRY_INVALID @c factor is zero.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_rotated, cgl_surface_area_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_scaled(cgl_graph_t*      graph,
                                                 cgl_surface_id_t  surface_id,
                                                 cgl_point3_t      origin,
                                                 double            factor,
                                                 cgl_surface_id_t* out_id);

/**
 * Projects a 3D point onto the surface and returns the closest UV coordinates.
 *
 * @param[in]  graph         Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id    surface ID.  Must be valid.
 * @param[in]  point         Point to project.
 * @param[out] out_u         Borrows it. Caller-owned output that receives the U parameter of the
 * closest point.  Must be non-NULL.
 * @param[out] out_v         Borrows it. Caller-owned output that receives the V parameter of the
 * closest point.  Must be non-NULL.
 * @param[out] out_distance  Borrows it. Caller-owned output that receives the shortest distance.
 * May be NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_u, or @p out_v is NULL, or
 *                                @p surface_id is invalid.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_parameter_range, cgl_surface_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_project_point(const cgl_graph_t* graph,
                                                        cgl_surface_id_t   surface_id,
                                                        cgl_point3_t       point,
                                                        double*            out_u,
                                                        double*            out_v,
                                                        double*            out_distance);

/**
 * Returns the kind of geometry of a surface.
 *
 * @param[in]  graph       Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id  surface ID.  Must be valid.
 * @param[out] out_kind    Borrows it. Caller-owned output that receives the surface kind.  Must be
 * non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_kind is NULL, or @p surface_id is invalid.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_as_plane, cgl_surface_as_cylinder, cgl_surface_as_cone, cgl_surface_as_sphere,
 *     cgl_surface_as_torus, cgl_surface_as_revolution, cgl_surface_as_extrusion,
 *     cgl_surface_as_rectangular_trimmed, cgl_surface_as_offset, cgl_surface_as_bezier,
 *     cgl_surface_as_bspline
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_kind(const cgl_graph_t*  graph,
                                               cgl_surface_id_t    surface_id,
                                               cgl_surface_kind_t* out_kind);

/**
 * Reports whether the surface is periodic in U.
 *
 * @param[in]  graph           Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id      surface ID.  Must be valid.
 * @param[out] out_is_periodic Borrows it. Caller-owned output that receives 1 if U-periodic, 0
 * otherwise.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_is_periodic is NULL, or
 *                                @p surface_id is invalid.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_is_v_periodic, cgl_surface_is_periodic
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_is_u_periodic(const cgl_graph_t* graph,
                                                        cgl_surface_id_t   surface_id,
                                                        int32_t*           out_is_periodic);

/**
 * Reports whether the surface is periodic in V.
 *
 * @param[in]  graph           Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id      surface ID.  Must be valid.
 * @param[out] out_is_periodic Borrows it. Caller-owned output that receives 1 if V-periodic, 0
 * otherwise.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_is_periodic is NULL, or
 *                                @p surface_id is invalid.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_is_u_periodic, cgl_surface_is_periodic
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_is_v_periodic(const cgl_graph_t* graph,
                                                        cgl_surface_id_t   surface_id,
                                                        int32_t*           out_is_periodic);

/**
 * Reports whether the surface is closed in both U and V.
 *
 * @param[in]  graph        Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id   surface ID.  Must be valid.
 * @param[out] out_is_closed Borrows it. Caller-owned output that receives 1 if closed in both U and
 * V, 0 otherwise.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_is_closed is NULL, or
 *                                @p surface_id is invalid.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_is_periodic, cgl_surface_parameter_range
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_is_closed(const cgl_graph_t* graph,
                                                    cgl_surface_id_t   surface_id,
                                                    int32_t*           out_is_closed);

/**
 * Reports whether the surface is periodic in U or V.
 *
 * @param[in]  graph           Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id      surface ID.  Must be valid.
 * @param[out] out_is_periodic Borrows it. Caller-owned output that receives 1 if periodic in either
 * U or V, 0 otherwise.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_is_periodic is NULL, or
 *                                @p surface_id is invalid.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_is_v_periodic, cgl_surface_is_u_periodic
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_is_periodic(const cgl_graph_t* graph,
                                                      cgl_surface_id_t   surface_id,
                                                      int32_t*           out_is_periodic);

/**
 * Returns the continuity class of the surface.
 *
 * @param[in]  graph           Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id      surface ID.  Must be valid.
 * @param[out] out_continuity  Borrows it. Caller-owned output that receives the continuity class.
 * Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_continuity is NULL, or
 *                                @p surface_id is invalid.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_is_periodic, cgl_surface_parameter_range
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_continuity(const cgl_graph_t* graph,
                                                     cgl_surface_id_t   surface_id,
                                                     cgl_continuity_t*  out_continuity);

/**
 * Returns the parameter range of the surface.
 *
 * Unbounded directions (for example the sides of a plane) report -1e100 and +1e100.
 *
 * @param[in]  graph       Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id  surface ID.  Must be valid.
 * @param[out] out_u_min   Borrows it. Start U parameter.  May be NULL.
 * @param[out] out_u_max   Borrows it. End U parameter.  May be NULL.
 * @param[out] out_v_min   Borrows it. Start V parameter.  May be NULL.
 * @param[out] out_v_max   Borrows it. End V parameter.  May be NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph is NULL or @p surface_id is invalid.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_continuity, cgl_surface_as_plane
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_parameter_range(const cgl_graph_t* graph,
                                                          cgl_surface_id_t   surface_id,
                                                          double*            out_u_min,
                                                          double*            out_u_max,
                                                          double*            out_v_min,
                                                          double*            out_v_max);

/**
 * Extracts plane data from a surface.
 *
 * @param[in]  graph      Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id surface ID.  Must be valid; kind must be @c CGL_SURFACE_KIND_PLANE.
 * @param[out] out_plane  Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_plane is NULL, or @p surface_id is invalid.
 * @retval CGL_WRONG_KIND       Surface is not a plane.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_as_plane(const cgl_graph_t* graph,
                                                   cgl_surface_id_t   surface_id,
                                                   cgl_geom_plane_t*  out_plane);

/**
 * Extracts cylindrical surface data.
 *
 * @param[in]  graph        Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id   surface ID.  Must be valid; kind must be
 *                          @c CGL_SURFACE_KIND_CYLINDRICAL.
 * @param[out] out_cylinder Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_cylinder is NULL, or
 *                                @p surface_id is invalid.
 * @retval CGL_WRONG_KIND       Surface is not a cylindrical surface.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_as_cylinder(const cgl_graph_t*              graph,
                                                      cgl_surface_id_t                surface_id,
                                                      cgl_geom_cylindrical_surface_t* out_cylinder);

/**
 * Extracts conical surface data.
 *
 * @param[in]  graph      Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id surface ID.  Must be valid; kind must be @c
 * CGL_SURFACE_KIND_CONICAL.
 * @param[out] out_cone   Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_cone is NULL, or @p surface_id is invalid.
 * @retval CGL_WRONG_KIND       Surface is not a conical surface.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_as_cone(const cgl_graph_t*          graph,
                                                  cgl_surface_id_t            surface_id,
                                                  cgl_geom_conical_surface_t* out_cone);

/**
 * Extracts spherical surface data.
 *
 * @param[in]  graph       Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id  surface ID.  Must be valid; kind must be
 *                         @c CGL_SURFACE_KIND_SPHERICAL.
 * @param[out] out_sphere  Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_sphere is NULL, or
 *                                @p surface_id is invalid.
 * @retval CGL_WRONG_KIND       Surface is not a spherical surface.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_as_sphere(const cgl_graph_t*            graph,
                                                    cgl_surface_id_t              surface_id,
                                                    cgl_geom_spherical_surface_t* out_sphere);

/**
 * Extracts toroidal surface data.
 *
 * @param[in]  graph       Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id  surface ID.  Must be valid; kind must be
 *                         @c CGL_SURFACE_KIND_TOROIDAL.
 * @param[out] out_torus   Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_torus is NULL, or
 *                                @p surface_id is invalid.
 * @retval CGL_WRONG_KIND       Surface is not a toroidal surface.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_as_torus(const cgl_graph_t*           graph,
                                                   cgl_surface_id_t             surface_id,
                                                   cgl_geom_toroidal_surface_t* out_torus);

/**
 * Extracts the rotation axis of a surface of revolution.
 *
 * @param[in]  graph       Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id  surface ID.  Must be valid; kind must be
 *                         @c CGL_SURFACE_KIND_REVOLUTION.
 * @param[out] out_axis    Borrows it. Rotation axis.  May be NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph is NULL or @p surface_id is invalid.
 * @retval CGL_WRONG_KIND       Surface is not a surface of revolution.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_as_revolution(const cgl_graph_t*     graph,
                                                        cgl_surface_id_t       surface_id,
                                                        cgl_axis1_placement_t* out_axis);

/**
 * Extracts the direction of a surface of linear extrusion.
 *
 * @param[in]  graph          Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id     surface ID.  Must be valid; kind must be
 *                            @c CGL_SURFACE_KIND_EXTRUSION.
 * @param[out] out_direction  Borrows it. Extrusion direction.  May be NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph is NULL or @p surface_id is invalid.
 * @retval CGL_WRONG_KIND       Surface is not a surface of linear extrusion.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_as_extrusion(const cgl_graph_t* graph,
                                                       cgl_surface_id_t   surface_id,
                                                       cgl_vector3_t*     out_direction);

/**
 * Extracts the parametric trim bounds of a rectangular-trimmed surface.
 *
 * @param[in]  graph        Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id   surface ID.  Must be valid; kind must be
 *                          @c CGL_SURFACE_KIND_RECTANGULAR_TRIMMED.
 * @param[out] out_u_first  Borrows it. First U trim bound.  May be NULL.
 * @param[out] out_u_last   Borrows it. Last U trim bound.  May be NULL.
 * @param[out] out_v_first  Borrows it. First V trim bound.  May be NULL.
 * @param[out] out_v_last   Borrows it. Last V trim bound.  May be NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph is NULL or @p surface_id is invalid.
 * @retval CGL_WRONG_KIND       Surface is not a rectangular-trimmed surface.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_as_rectangular_trimmed(const cgl_graph_t* graph,
                                                                 cgl_surface_id_t   surface_id,
                                                                 double*            out_u_first,
                                                                 double*            out_u_last,
                                                                 double*            out_v_first,
                                                                 double*            out_v_last);

/**
 * Extracts the signed offset distance of an offset surface.
 *
 * @param[in]  graph       Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id  surface ID.  Must be valid; kind must be
 *                         @c CGL_SURFACE_KIND_OFFSET.
 * @param[out] out_offset  Borrows it. Signed offset distance.  May be NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph is NULL or @p surface_id is invalid.
 * @retval CGL_WRONG_KIND       Surface is not an offset surface.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_as_offset(const cgl_graph_t* graph,
                                                    cgl_surface_id_t   surface_id,
                                                    double*            out_offset);

/**
 * Complete fixed-size description of a Bezier surface definition.
 *
 * The matching pole grid and optional weight grid are copied with
 * #cgl_surface_bezier_data. This is an unversioned inspection result, not an
 * extensible options struct, and therefore contains no @c struct_version or
 * @c p_next fields.
 *
 * @threadsafe Value type; copying and inspection require no synchronization.
 *
 * @sa cgl_surface_as_bezier, cgl_surface_bezier_data
 */
typedef struct cgl_surface_bezier
{
  int32_t u_degree;     /**< Polynomial degree in U. */
  int32_t v_degree;     /**< Polynomial degree in V. */
  int32_t is_rational;  /**< 0 for polynomial, 1 when rational in U or V. */
  size_t  u_pole_count; /**< Number of pole rows in U. */
  size_t  v_pole_count; /**< Number of pole columns in V. */
} cgl_surface_bezier_t;

/**
 * Complete fixed-size description of a B-spline surface definition.
 *
 * The U and V knot counts refer to distinct knots. Each distinct knot has one
 * matching multiplicity copied by #cgl_surface_bspline_data. This is an
 * unversioned inspection result, not an extensible options struct.
 *
 * @threadsafe Value type; copying and inspection require no synchronization.
 *
 * @sa cgl_surface_as_bspline, cgl_surface_bspline_data
 */
typedef struct cgl_surface_bspline
{
  int32_t u_degree;      /**< Polynomial degree in U. */
  int32_t v_degree;      /**< Polynomial degree in V. */
  int32_t is_rational;   /**< 0 for polynomial, 1 when rational in U or V. */
  int32_t is_u_periodic; /**< 0 for non-periodic U, 1 for periodic U. */
  int32_t is_v_periodic; /**< 0 for non-periodic V, 1 for periodic V. */
  size_t  u_pole_count;  /**< Number of pole rows in U. */
  size_t  v_pole_count;  /**< Number of pole columns in V. */
  size_t  u_knot_count;  /**< Number of distinct U knots and multiplicities. */
  size_t  v_knot_count;  /**< Number of distinct V knots and multiplicities. */
} cgl_surface_bspline_t;

/**
 * Describes a supplemental Bezier surface or a Face supported by one.
 *
 * @param[in]  graph           Borrows it. Graph owning @p surface; must be non-NULL.
 * @param[in]  surface         Non-owning supplemental-surface or Face subject.
 * @param[out] out_descriptor  Borrows it. Caller-allocated descriptor; must be non-NULL.
 *
 * @retval CGL_OK               Descriptor copied.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_WRONG_KIND       The selected surface is not Bezier.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_surface_bezier_data, cgl_surface_create_bezier
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_as_bezier(const cgl_graph_t*    graph,
                                                    cgl_surface_subject_t surface,
                                                    cgl_surface_bezier_t* out_descriptor);

/**
 * Copies all correlated Bezier surface arrays into caller-owned storage.
 *
 * Poles and weights use row-major index @c u_index*v_pole_count+v_index, with
 * @c v_pole_count from #cgl_surface_as_bezier for the same subject. For a non-rational surface
 * @p out_weights must be NULL and @p weight_capacity must be zero. Every
 * output is validated before any write.
 *
 * @param[in]  graph            Borrows it. Graph owning @p surface; must be non-NULL.
 * @param[in]  surface          Non-owning supplemental-surface or Face subject.
 * @param[out] out_poles        Borrows it. Caller buffer for all poles.
 * @param[in]  pole_capacity    Capacity of @p out_poles in elements.
 * @param[out] out_weights      Borrows it. Caller buffer for rational weights; otherwise NULL.
 * @param[in]  weight_capacity  Capacity of @p out_weights in elements.
 *
 * @retval CGL_OK               All requested arrays copied.
 * @retval CGL_INVALID_ARGUMENT An argument, subject tag, or optional-weight contract is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_WRONG_KIND       The selected surface is not Bezier.
 * @retval CGL_BUFFER_TOO_SMALL At least one caller buffer is too small.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_surface_as_bezier
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_bezier_data(const cgl_graph_t*    graph,
                                                      cgl_surface_subject_t surface,
                                                      cgl_point3_t*         out_poles,
                                                      size_t                pole_capacity,
                                                      double*               out_weights,
                                                      size_t                weight_capacity);

/**
 * Describes a supplemental B-spline surface or a Face supported by one.
 *
 * @param[in]  graph           Borrows it. Graph owning @p surface; must be non-NULL.
 * @param[in]  surface         Non-owning supplemental-surface or Face subject.
 * @param[out] out_descriptor  Borrows it. Caller-allocated descriptor; must be non-NULL.
 *
 * @retval CGL_OK               Descriptor copied.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_WRONG_KIND       The selected surface is not a B-spline.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_surface_bspline_data, cgl_surface_create_bspline
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_as_bspline(const cgl_graph_t*     graph,
                                                     cgl_surface_subject_t  surface,
                                                     cgl_surface_bspline_t* out_descriptor);

/**
 * Copies all correlated B-spline surface arrays into caller-owned storage.
 *
 * Poles and weights use row-major index @c u_index*v_pole_count+v_index, with
 * @c v_pole_count from #cgl_surface_as_bspline for the same subject. Knots are distinct values with
 * matching multiplicities; flat knots are intentionally not exposed. For a
 * non-rational surface @p out_weights must be NULL and @p weight_capacity must
 * be zero. Every output is validated before any write.
 *
 * @param[in]  graph                   Borrows it. Graph owning @p surface; must be non-NULL.
 * @param[in]  surface                 Non-owning supplemental-surface or Face subject.
 * @param[out] out_poles               Borrows it. Caller buffer for all poles.
 * @param[in]  pole_capacity           Capacity of @p out_poles in elements.
 * @param[out] out_weights             Borrows it. Caller buffer for rational weights; otherwise
 * NULL.
 * @param[in]  weight_capacity         Capacity of @p out_weights in elements.
 * @param[out] out_u_knots             Borrows it. Caller buffer for distinct U knots.
 * @param[in]  u_knot_capacity         Capacity of @p out_u_knots in elements.
 * @param[out] out_v_knots             Borrows it. Caller buffer for distinct V knots.
 * @param[in]  v_knot_capacity         Capacity of @p out_v_knots in elements.
 * @param[out] out_u_multiplicities    Borrows it. Caller buffer for U multiplicities.
 * @param[in]  u_multiplicity_capacity Capacity of @p out_u_multiplicities in elements.
 * @param[out] out_v_multiplicities    Borrows it. Caller buffer for V multiplicities.
 * @param[in]  v_multiplicity_capacity Capacity of @p out_v_multiplicities in elements.
 *
 * @retval CGL_OK               All arrays copied.
 * @retval CGL_INVALID_ARGUMENT An argument, subject tag, or optional-weight contract is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_WRONG_KIND       The selected surface is not a B-spline.
 * @retval CGL_BUFFER_TOO_SMALL At least one caller buffer is too small.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_surface_as_bspline
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_bspline_data(const cgl_graph_t*    graph,
                                                       cgl_surface_subject_t surface,
                                                       cgl_point3_t*         out_poles,
                                                       size_t                pole_capacity,
                                                       double*               out_weights,
                                                       size_t                weight_capacity,
                                                       double*               out_u_knots,
                                                       size_t                u_knot_capacity,
                                                       double*               out_v_knots,
                                                       size_t                v_knot_capacity,
                                                       int32_t*              out_u_multiplicities,
                                                       size_t   u_multiplicity_capacity,
                                                       int32_t* out_v_multiplicities,
                                                       size_t   v_multiplicity_capacity);

/**
 * Evaluates a supplemental surface or Face support in its definition frame.
 *
 * A Face subject evaluates its supporting surface; trimming remains a topology
 * concern and is not inferred by this function.
 *
 * @param[in]  graph      Borrows it. Graph owning @p surface; must be non-NULL.
 * @param[in]  surface    Non-owning supplemental-surface or Face subject.
 * @param[in]  u          Finite U parameter in the supporting-surface domain.
 * @param[in]  v          Finite V parameter in the supporting-surface domain.
 * @param[out] out_point  Borrows it. Caller-allocated result; must be non-NULL.
 *
 * @retval CGL_OK               Evaluation succeeded.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_OUT_OF_RANGE     A parameter is non-finite or outside the domain.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_surface_eval_d0_transformed, cgl_surface_eval_d1
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_eval_d0(const cgl_graph_t*    graph,
                                                  cgl_surface_subject_t surface,
                                                  double                u,
                                                  double                v,
                                                  cgl_point3_t*         out_point);

/**
 * Evaluates a surface through first partial derivatives in its definition frame.
 *
 * @param[in]  graph       Borrows it. Graph owning @p surface; must be non-NULL.
 * @param[in]  surface     Non-owning supplemental-surface or Face subject.
 * @param[in]  u           Finite U parameter in the supporting-surface domain.
 * @param[in]  v           Finite V parameter in the supporting-surface domain.
 * @param[out] out_result  Borrows it. Caller-allocated result; must be non-NULL.
 *
 * @retval CGL_OK               Evaluation succeeded.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_OUT_OF_RANGE     A parameter is non-finite or outside the domain.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_surface_eval_d1_transformed, cgl_surface_eval_d2
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_eval_d1(const cgl_graph_t*       graph,
                                                  cgl_surface_subject_t    surface,
                                                  double                   u,
                                                  double                   v,
                                                  cgl_surface_d1_result_t* out_result);

/**
 * Evaluates a surface through second partial derivatives in its definition frame.
 *
 * @param[in]  graph       Borrows it. Graph owning @p surface; must be non-NULL.
 * @param[in]  surface     Non-owning supplemental-surface or Face subject.
 * @param[in]  u           Finite U parameter in the supporting-surface domain.
 * @param[in]  v           Finite V parameter in the supporting-surface domain.
 * @param[out] out_result  Borrows it. Caller-allocated result; must be non-NULL.
 *
 * @retval CGL_OK               Evaluation succeeded.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_OUT_OF_RANGE     A parameter is non-finite or outside the domain.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_surface_eval_d2_transformed, cgl_surface_eval_d1
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_eval_d2(const cgl_graph_t*       graph,
                                                  cgl_surface_subject_t    surface,
                                                  double                   u,
                                                  double                   v,
                                                  cgl_surface_d2_result_t* out_result);

/**
 * Evaluates a surface point in an explicit caller-selected calculation frame.
 *
 * @param[in]  graph      Borrows it. Graph owning @p surface; must be non-NULL.
 * @param[in]  surface    Non-owning supplemental-surface or Face subject.
 * @param[in]  transform Similarity transform from definition to calculation frame.
 * @param[in]  u          Finite U parameter in the supporting-surface domain.
 * @param[in]  v          Finite V parameter in the supporting-surface domain.
 * @param[out] out_point  Borrows it. Caller-allocated result; must be non-NULL.
 *
 * @retval CGL_OK               Evaluation succeeded.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_OUT_OF_RANGE     A parameter is non-finite or outside the domain.
 * @retval CGL_GEOMETRY_INVALID @p transform is not a finite similarity transform.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_surface_eval_d0, cgl_surface_eval_d1_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_eval_d0_transformed(const cgl_graph_t*    graph,
                                                              cgl_surface_subject_t surface,
                                                              cgl_transform3_t      transform,
                                                              double                u,
                                                              double                v,
                                                              cgl_point3_t*         out_point);

/**
 * Evaluates a surface through first derivatives in an explicit calculation frame.
 *
 * @param[in]  graph       Borrows it. Graph owning @p surface; must be non-NULL.
 * @param[in]  surface     Non-owning supplemental-surface or Face subject.
 * @param[in]  transform  Similarity transform from definition to calculation frame.
 * @param[in]  u           Finite U parameter in the supporting-surface domain.
 * @param[in]  v           Finite V parameter in the supporting-surface domain.
 * @param[out] out_result  Borrows it. Caller-allocated result; must be non-NULL.
 *
 * @retval CGL_OK               Evaluation succeeded.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_OUT_OF_RANGE     A parameter is non-finite or outside the domain.
 * @retval CGL_GEOMETRY_INVALID @p transform is not a finite similarity transform.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_surface_eval_d1, cgl_surface_eval_d2_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_eval_d1_transformed(const cgl_graph_t*       graph,
                                                              cgl_surface_subject_t    surface,
                                                              cgl_transform3_t         transform,
                                                              double                   u,
                                                              double                   v,
                                                              cgl_surface_d1_result_t* out_result);

/**
 * Evaluates a surface through second derivatives in an explicit calculation frame.
 *
 * @param[in]  graph       Borrows it. Graph owning @p surface; must be non-NULL.
 * @param[in]  surface     Non-owning supplemental-surface or Face subject.
 * @param[in]  transform  Similarity transform from definition to calculation frame.
 * @param[in]  u           Finite U parameter in the supporting-surface domain.
 * @param[in]  v           Finite V parameter in the supporting-surface domain.
 * @param[out] out_result  Borrows it. Caller-allocated result; must be non-NULL.
 *
 * @retval CGL_OK               Evaluation succeeded.
 * @retval CGL_INVALID_ARGUMENT An argument or subject tag is invalid.
 * @retval CGL_NOT_FOUND        The selected definition/use is absent or inactive.
 * @retval CGL_OUT_OF_RANGE     A parameter is non-finite or outside the domain.
 * @retval CGL_GEOMETRY_INVALID @p transform is not a finite similarity transform.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_surface_eval_d2, cgl_surface_eval_d1_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_eval_d2_transformed(const cgl_graph_t*       graph,
                                                              cgl_surface_subject_t    surface,
                                                              cgl_transform3_t         transform,
                                                              double                   u,
                                                              double                   v,
                                                              cgl_surface_d2_result_t* out_result);

/**
 * Versioned create-info struct for surface interpolation.
 *
 * Points are stored row-major: index = @c u * @c v_point_count + @c v.
 */
typedef struct cgl_surface_interpolated_info
{
  uint32_t            struct_version; /**< Must be #CGL_SURFACE_INTERPOLATED_INFO_VERSION_1. */
  const void*         p_next;         /**< Reserved; must be NULL. */
  const cgl_point3_t* points;         /**< [in] Borrows it; row-major:
                                       *        index = u * v_point_count + v. */
  size_t  u_point_count;              /**< Number of point rows in U. */
  size_t  v_point_count;              /**< Number of point columns in V. */
  int32_t is_u_periodic;              /**< 0/1. Makes the result periodic in U. */
} cgl_surface_interpolated_info_t;

#define CGL_SURFACE_INTERPOLATED_INFO_VERSION_1 1u
#define CGL_SURFACE_INTERPOLATED_INFO_INIT                                                         \
  {CGL_SURFACE_INTERPOLATED_INFO_VERSION_1, NULL, NULL, 0, 0, 0}

/**
 * Runtime initializer for #cgl_surface_interpolated_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_interpolated
 */
CGL_API void CGL_CALL cgl_surface_interpolated_info_init(cgl_surface_interpolated_info_t* info);

/**
 * Creates a B-spline surface that interpolates (passes through) the
 * given point grid with uniform parameters.
 *
 * When @c is_u_periodic is set, the surface is made periodic in U.
 *
 * @param[in]  graph  Borrows it. Graph that will own the surface.  Must be non-NULL.
 * @param[in]  info   Borrows it. Versioned create-info.  Must be non-NULL.
 * @param[out] out_id Borrows it. Caller-owned output that receives the ID.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_id, or @p info is NULL,
 *                                required fields are NULL / too small, or
 *                                @c is_u_periodic is not 0/1.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID Interpolation failed.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_interpolated_info_init
 */
CGL_API cgl_status_t CGL_CALL
  cgl_surface_create_interpolated(cgl_graph_t*                           graph,
                                  const cgl_surface_interpolated_info_t* info,
                                  cgl_surface_id_t*                      out_id);

/**
 * Versioned create-info struct for surface approximation.
 *
 * Fits a B-spline surface to the given point grid within tolerance.
 * Points are stored row-major: index = @c u * @c v_point_count + @c v.
 */
typedef struct cgl_surface_approximated_info
{
  uint32_t            struct_version; /**< Must be #CGL_SURFACE_APPROXIMATED_INFO_VERSION_1. */
  const void*         p_next;         /**< Reserved; must be NULL. */
  const cgl_point3_t* points;         /**< [in] Borrows it; row-major. */
  size_t              u_point_count;  /**< Number of point rows in U. */
  size_t              v_point_count;  /**< Number of point columns in V. */
  int32_t             degree_min;     /**< Minimum degree (>= 1). */
  int32_t             degree_max;     /**< Maximum degree. */
  double              tolerance;      /**< Approximation tolerance in 3D. */
} cgl_surface_approximated_info_t;

#define CGL_SURFACE_APPROXIMATED_INFO_VERSION_1 1u
#define CGL_SURFACE_APPROXIMATED_INFO_INIT                                                         \
  {CGL_SURFACE_APPROXIMATED_INFO_VERSION_1, NULL, NULL, 0, 0, 1, 3, 1e-3}

/**
 * Runtime initializer for #cgl_surface_approximated_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_approximated
 */
CGL_API void CGL_CALL cgl_surface_approximated_info_init(cgl_surface_approximated_info_t* info);

/**
 * Fits a B-spline surface to the given point grid within tolerance.
 *
 * @param[in]  graph  Borrows it. Graph that will own the surface.  Must be non-NULL.
 * @param[in]  info   Borrows it. Versioned create-info.  Must be non-NULL.
 * @param[out] out_id Borrows it. Caller-owned output that receives the ID.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph, @p out_id, or @p info is NULL,
 *                                required fields are NULL / too small, degree
 *                                range is invalid, or @c tolerance is negative.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_GEOMETRY_INVALID Approximation failed.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_approximated_info_init
 */
CGL_API cgl_status_t CGL_CALL
  cgl_surface_create_approximated(cgl_graph_t*                           graph,
                                  const cgl_surface_approximated_info_t* info,
                                  cgl_surface_id_t*                      out_id);

/**
 * Selects the point-grid fitting mode.
 */
typedef enum cgl_surface_point_grid_mode
{
  CGL_SURFACE_POINT_GRID_MODE_APPROXIMATE     = 0, /**< Fit within tolerance. */
  CGL_SURFACE_POINT_GRID_MODE_INTERPOLATE     = 1, /**< Pass through every point. */
  CGL_SURFACE_POINT_GRID_MODE_RESERVED_FUTURE = 0x7fffffff
} cgl_surface_point_grid_mode_t;

/**
 * Versioned create-info struct for point-grid surface construction.
 *
 * Builds a B-spline surface from a row-major point grid. Approximation mode
 * uses degree range and tolerance. Interpolation mode uses only the point
 * grid and U periodic flag.
 */
typedef struct cgl_surface_point_grid_create_info
{
  uint32_t            struct_version; /**< Must be #CGL_SURFACE_POINT_GRID_CREATE_INFO_VERSION_1. */
  const void*         p_next;         /**< Reserved; must be NULL. */
  const cgl_point3_t* points;         /**< [in] Borrows it; row-major:
                                       *        index = u * v_point_count + v. */
  size_t                        u_point_count; /**< Number of point rows in U; must be >= 2. */
  size_t                        v_point_count; /**< Number of point columns in V; must be >= 2. */
  cgl_surface_point_grid_mode_t mode;          /**< Fitting mode. */
  int32_t                       degree_min;    /**< Approximation minimum degree (>= 1). */
  int32_t                       degree_max;    /**< Approximation maximum degree. */
  int32_t                       is_u_periodic; /**< 0/1. Used by interpolation mode. */
  double                        tolerance;     /**< Approximation tolerance in 3D. */
} cgl_surface_point_grid_create_info_t;

#define CGL_SURFACE_POINT_GRID_CREATE_INFO_VERSION_1 1u
#define CGL_SURFACE_POINT_GRID_CREATE_INFO_INIT                                                    \
  {CGL_SURFACE_POINT_GRID_CREATE_INFO_VERSION_1,                                                   \
   NULL,                                                                                           \
   NULL,                                                                                           \
   0,                                                                                              \
   0,                                                                                              \
   CGL_SURFACE_POINT_GRID_MODE_APPROXIMATE,                                                        \
   1,                                                                                              \
   3,                                                                                              \
   0,                                                                                              \
   1e-3}

/**
 * Runtime initializer for #cgl_surface_point_grid_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_from_point_grid
 */
CGL_API void CGL_CALL
  cgl_surface_point_grid_create_info_init(cgl_surface_point_grid_create_info_t* info);

/**
 * Creates a B-spline surface from a row-major point grid.
 *
 * Works in approximation or interpolation mode.
 *
 * @param[in]  graph  Borrows it. Graph that will own the surface.  Must be non-NULL.
 * @param[in]  info   Borrows it. Must be non-NULL with a recognized
 * @param[out] out_id Borrows it. Caller-owned output that receives the ID. Must be non-NULL.
 *                    @c struct_version.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p out_id, or @p info is NULL,
 *                                 @c p_next is non-NULL, the point grid is
 *                                 NULL / too small, the mode is unknown,
 *                                 degree range is invalid, or @c tolerance is
 *                                 negative.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  The point grid does not define a valid surface.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_point_grid_create_info_init,
 *     cgl_surface_create_interpolated,
 *     cgl_surface_create_approximated
 */
CGL_API cgl_status_t CGL_CALL
  cgl_surface_create_from_point_grid(cgl_graph_t*                                graph,
                                     const cgl_surface_point_grid_create_info_t* info,
                                     cgl_surface_id_t*                           out_id);

/**
 * Filling style for #cgl_surface_create_from_boundary_curves.
 */
typedef enum cgl_surface_filling_style
{
  CGL_SURFACE_FILLING_STRETCH         = 0, /**< Flattest filling style. */
  CGL_SURFACE_FILLING_COONS           = 1, /**< Coons-style rounded patch. */
  CGL_SURFACE_FILLING_CURVED          = 2, /**< Most rounded filling style. */
  CGL_SURFACE_FILLING_RESERVED_FUTURE = 0x7fffffff
} cgl_surface_filling_style_t;

/**
 * Versioned create-info struct for a B-spline surface from boundary curves.
 *
 * Builds a filled B-spline surface from two, three, or four contiguous
 * boundary curves. Input curves are specified as IDs in the graph.
 */
typedef struct cgl_surface_boundary_curves_create_info
{
  uint32_t    struct_version; /**< Must be #CGL_SURFACE_BOUNDARY_CURVES_CREATE_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  const cgl_curve_id_t*       curves;      /**< [in] Borrows the boundary 3D-curve ID array. */
  size_t                      curve_count; /**< Number of curves; must be 2, 3, or 4. */
  cgl_surface_filling_style_t style;       /**< Filling style. */
} cgl_surface_boundary_curves_create_info_t;

#define CGL_SURFACE_BOUNDARY_CURVES_CREATE_INFO_VERSION_1 1u
#define CGL_SURFACE_BOUNDARY_CURVES_CREATE_INFO_INIT                                               \
  {CGL_SURFACE_BOUNDARY_CURVES_CREATE_INFO_VERSION_1, NULL, NULL, 0, CGL_SURFACE_FILLING_STRETCH}

/**
 * Runtime initializer for #cgl_surface_boundary_curves_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_from_boundary_curves
 */
CGL_API void CGL_CALL
  cgl_surface_boundary_curves_create_info_init(cgl_surface_boundary_curves_create_info_t* info);

/**
 * Creates a B-spline surface from contiguous boundary curves.
 *
 * Fills the boundary curves with a surface. The input curves must form a
 * compatible boundary loop or strip.
 *
 * @param[in]  graph  Borrows it. Graph that will own the surface. Must be non-NULL.
 * @param[in]  info   Borrows it. Must be non-NULL with a recognized
 * @param[out] out_id Borrows it. Caller-owned output that receives the ID. Must be non-NULL.
 *                    @c struct_version.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p out_id, or @p info is NULL,
 *                                 @c p_next is non-NULL, @c curves is NULL,
 *                                 @c curve_count is not 2, 3, or 4, an
 *                                 array entry is invalid, or @c style is
 *                                 unknown.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  The boundary curves cannot be filled into a surface.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_boundary_curves_create_info_init, cgl_surface_create_gordon
 */
CGL_API cgl_status_t CGL_CALL
  cgl_surface_create_from_boundary_curves(cgl_graph_t*                                     graph,
                                          const cgl_surface_boundary_curves_create_info_t* info,
                                          cgl_surface_id_t*                                out_id);

/**
 * Versioned create-info struct for Gordon surface construction.
 *
 * Builds a B-spline surface interpolating a network of profile and guide
 * curves. Profiles and guides are specified as ID arrays; each array
 * must contain at least two valid entries.
 */
typedef struct cgl_surface_gordon_create_info
{
  uint32_t              struct_version; /**< Must be #CGL_SURFACE_GORDON_CREATE_INFO_VERSION_1. */
  const void*           p_next;         /**< Reserved; must be NULL. */
  const cgl_curve_id_t* profiles;       /**< [in] Borrows the profile 3D-curve ID array. */
  size_t                profile_count;  /**< Number of profile curves; must be >= 2. */
  const cgl_curve_id_t* guides;         /**< [in] Borrows the guide 3D-curve ID array. */
  size_t                guide_count;    /**< Number of guide curves; must be >= 2. */
  double                tolerance;      /**< Intersection/network tolerance; > 0. */
  int32_t               parallel;       /**< 0/1; allows parallel computation. */
} cgl_surface_gordon_create_info_t;

#define CGL_SURFACE_GORDON_CREATE_INFO_VERSION_1 1u
#define CGL_SURFACE_GORDON_CREATE_INFO_INIT                                                        \
  {CGL_SURFACE_GORDON_CREATE_INFO_VERSION_1, NULL, NULL, 0, NULL, 0, 1.0e-7, 0}

/**
 * Runtime initializer for #cgl_surface_gordon_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_gordon
 */
CGL_API void CGL_CALL cgl_surface_gordon_create_info_init(cgl_surface_gordon_create_info_t* info);

/**
 * Creates a Gordon B-spline surface from a profile/guide curve network.
 *
 * Builds a Gordon surface. The input curves must form a compatible
 * intersecting network. Exact construction is used; incompatible networks
 * and rational products exceeding the maximum supported degree fail with #CGL_GEOMETRY_INVALID.
 *
 * @param[in]  graph  Borrows it. Graph that will own the surface. Must be non-NULL.
 * @param[in]  info   Borrows it. Must be non-NULL with a recognized
 * @param[out] out_id Borrows it. Caller-owned output that receives the ID. Must be non-NULL.
 *                    @c struct_version.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p out_id, or @p info is NULL,
 *                                 @c p_next is non-NULL, a curve array is
 *                                 NULL / too small, an array entry is invalid,
 *                                 @c tolerance is non-finite or non-positive, or
 *                                 @c parallel is not 0/1.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_OUT_OF_RANGE      A curve count exceeds the supported integer range.
 * @retval CGL_GEOMETRY_INVALID  The curve network does not define a valid surface.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_gordon_create_info_init, cgl_surface_create_interpolated
 */
CGL_API cgl_status_t CGL_CALL
  cgl_surface_create_gordon(cgl_graph_t*                            graph,
                            const cgl_surface_gordon_create_info_t* info,
                            cgl_surface_id_t*                       out_id);

/**
 * Versioned create-info struct for curve-grid surface construction.
 *
 * Builds a B-spline surface from an intersecting grid of U-direction and
 * V-direction curves.
 */
typedef struct cgl_surface_curve_grid_create_info
{
  uint32_t    struct_version;     /**< Must be #CGL_SURFACE_CURVE_GRID_CREATE_INFO_VERSION_1. */
  const void* p_next;             /**< Reserved; must be NULL. */
  const cgl_curve_id_t* u_curves; /**< [in] Borrows the U-direction 3D-curve ID array. */
  size_t                u_curve_count; /**< Number of U-direction curves; must be >= 2. */
  const cgl_curve_id_t* v_curves;      /**< [in] Borrows the V-direction 3D-curve ID array. */
  size_t                v_curve_count; /**< Number of V-direction curves; must be >= 2. */
  double                tolerance;     /**< Intersection/network tolerance; > 0. */
  int32_t               parallel;      /**< 0/1; allows parallel computation. */
} cgl_surface_curve_grid_create_info_t;

#define CGL_SURFACE_CURVE_GRID_CREATE_INFO_VERSION_1 1u
#define CGL_SURFACE_CURVE_GRID_CREATE_INFO_INIT                                                    \
  {CGL_SURFACE_CURVE_GRID_CREATE_INFO_VERSION_1, NULL, NULL, 0, NULL, 0, 1.0e-7, 0}

/**
 * Runtime initializer for #cgl_surface_curve_grid_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is accepted as a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_from_curve_grid
 */
CGL_API void CGL_CALL
  cgl_surface_curve_grid_create_info_init(cgl_surface_curve_grid_create_info_t* info);

/**
 * Creates a B-spline surface from an intersecting U/V curve grid.
 *
 * Builds a Gordon surface. The input curves must form a compatible
 * network where each U-direction curve intersects each V-direction curve.
 *
 * @param[in]  graph  Borrows it. Graph that will own the surface. Must be non-NULL.
 * @param[in]  info   Borrows it. Must be non-NULL with a recognized
 * @param[out] out_id Borrows it. Caller-owned output that receives the ID. Must be non-NULL.
 *                    @c struct_version.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p out_id, or @p info is NULL,
 *                                 @c p_next is non-NULL, a curve array is
 *                                 NULL / too small, an array entry is invalid,
 *                                 @c tolerance is non-finite or non-positive, or
 *                                 @c parallel is not 0/1.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_OUT_OF_RANGE      A curve count exceeds the supported integer range.
 * @retval CGL_GEOMETRY_INVALID  The curve network does not define a valid surface.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_curve_grid_create_info_init, cgl_surface_create_gordon
 */
CGL_API cgl_status_t CGL_CALL
  cgl_surface_create_from_curve_grid(cgl_graph_t*                                graph,
                                     const cgl_surface_curve_grid_create_info_t* info,
                                     cgl_surface_id_t*                           out_id);

/**
 * Point constraint on a supporting surface.
 *
 * The surface and parameters define the position and differential properties.
 */
typedef struct cgl_surface_plate_point_constraint
{
  cgl_surface_id_t surface; /**< Supporting surface in the graph. */
  double           u;       /**< Finite U parameter on the support. */
  double           v;       /**< Finite V parameter on the support. */
  int32_t continuity; /**< Contact order: 0 position (G0), 1 tangent (G1), 2 curvature (G2). Not a
                         #cgl_continuity_t value. */
} cgl_surface_plate_point_constraint_t;

/**
 * Curve constraint on a supporting surface.
 *
 * The bounded 2D curve lies in the parameter space of the supporting surface.
 */
typedef struct cgl_surface_plate_curve_constraint
{
  cgl_surface_id_t surface; /**< Supporting surface in the graph. */
  cgl_curve2d_id_t curve;   /**< Bounded parametric curve in the graph. */
  int32_t continuity; /**< Contact order: 0 position (G0), 1 tangent (G1), 2 curvature (G2). Not a
                         #cgl_continuity_t value. */
} cgl_surface_plate_curve_constraint_t;

/**
 * Versioned options for plate surface construction.
 *
 * Fits positional constraints and surface-supported G0, G1 or G2 constraints.
 * Points may be scattered; curves need not form an intersecting network.
 */
typedef struct cgl_surface_plate_options
{
  uint32_t              struct_version; /**< Must be #CGL_SURFACE_PLATE_OPTIONS_VERSION_1. */
  const void*           p_next;         /**< Reserved; must be NULL. */
  const cgl_point3_t*   points;         /**< [in] Borrows points; NULL allowed for zero count. */
  size_t                point_count;    /**< Number of finite positional points. */
  const cgl_curve_id_t* curves;         /**< [in] Borrows curve IDs; NULL allowed for zero count. */
  size_t                curve_count;    /**< Number of bounded positional curves. */
  /**
   * [in] Borrows the point constraints for the call.
   * May be NULL when @c support_point_count is zero.
   */
  const cgl_surface_plate_point_constraint_t* support_points;
  size_t support_point_count; /**< Number of surface-supported point constraints. */
  /**
   * [in] Borrows the curve constraints for the call.
   * May be NULL when @c support_curve_count is zero.
   */
  const cgl_surface_plate_curve_constraint_t* support_curves;
  size_t support_curve_count; /**< Number of surface-supported curve constraints. */
  double angular_tolerance;   /**< Normal-angle tolerance in radians; finite, > 0. Default 0.01. */
  double curvature_tolerance; /**< Curvature tolerance; finite, > 0. Default 0.1. */
  cgl_surface_id_t initial_surface;  /**< Initial surface, or INVALID for automatic (default). */
  int32_t          plate_degree;     /**< Plate resolution degree; >= 3. Default 3. */
  int32_t          points_per_curve; /**< Initial curve sampling count; >= 3. Default 10. */
  int32_t          iterations;       /**< Maximum refinement iterations; >= 1. Default 3. */
  double           tolerance_2d;     /**< Parameter-space tolerance; finite, > 0. Default 1e-5. */
  double           tolerance;      /**< Constraint distance tolerance; finite, > 0. Default 1e-4. */
  double  approximation_tolerance; /**< Approximation tolerance; finite, > 0. Default 1e-4. */
  int32_t max_segments;            /**< Maximum approximation patches; >= 1. Default 9. */
  int32_t max_degree;              /**< Maximum approximation degree; 3 through 25. Default 8. */
  int32_t
    require_reported_tolerances; /**< 0/1. Reject unmet reported error tolerances. Default 0. */
} cgl_surface_plate_options_t;

#define CGL_SURFACE_PLATE_OPTIONS_VERSION_1 1u
#define CGL_SURFACE_PLATE_OPTIONS_INIT                                                             \
  {CGL_SURFACE_PLATE_OPTIONS_VERSION_1,                                                            \
   NULL,                                                                                           \
   NULL,                                                                                           \
   0,                                                                                              \
   NULL,                                                                                           \
   0,                                                                                              \
   NULL,                                                                                           \
   0,                                                                                              \
   NULL,                                                                                           \
   0,                                                                                              \
   0.01,                                                                                           \
   0.1,                                                                                            \
   CGL_SURFACE_ID_INVALID,                                                                         \
   3,                                                                                              \
   10,                                                                                             \
   3,                                                                                              \
   1e-5,                                                                                           \
   1e-4,                                                                                           \
   1e-4,                                                                                           \
   9,                                                                                              \
   8,                                                                                              \
   0}

/**
 * Result of plate surface construction.
 *
 * Contains the graph-owned surface ID and copied error estimates. Estimates
 * are not certified maximum bounds and may exceed the requested tolerances.
 * The curve error excludes point constraints and is zero without curves.
 */
typedef struct cgl_surface_plate_result
{
  uint32_t         struct_version; /**< #CGL_SURFACE_PLATE_RESULT_VERSION_1. */
  const void*      p_next;         /**< Reserved; must be NULL. */
  cgl_surface_id_t surface;        /**< New graph-owned B-spline surface. */
  double curve_constraint_error;   /**< Sampled G0 curve error on the plate, in model units. */
  double curve_angle_error;        /**< Sampled G1 curve error on the plate, in radians. */
  double curve_curvature_error;    /**< Sampled G2 curve error on the plate. */
  double approximation_error;      /**< Plate-to-B-spline approximation error, in model units. */
  double criterion_error;          /**< Approximation criterion error at constraint samples. */
} cgl_surface_plate_result_t;

#define CGL_SURFACE_PLATE_RESULT_VERSION_1 1u
#define CGL_SURFACE_PLATE_RESULT_INIT                                                              \
  {CGL_SURFACE_PLATE_RESULT_VERSION_1, NULL, {UINT32_MAX}, 0.0, 0.0, 0.0, 0.0, 0.0}

/**
 * Runtime initializer for #cgl_surface_plate_result_t.
 *
 * @param[out] result  Borrows it. Caller-owned output; NULL is a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_plate
 */
CGL_API void CGL_CALL cgl_surface_plate_result_init(cgl_surface_plate_result_t* result);

/**
 * Runtime initializer for #cgl_surface_plate_options_t.
 *
 * Sets all fields to #CGL_SURFACE_PLATE_OPTIONS_INIT. Preserves the
 * thread-local error state.
 *
 * @param[out] options  Borrows it. Caller-owned output; NULL is a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_plate
 */
CGL_API void CGL_CALL cgl_surface_plate_options_init(cgl_surface_plate_options_t* options);

/**
 * Creates a B-spline surface fitted to point and curve constraints.
 *
 * At least one constraint is required. The constraints must be sufficient to define a plate,
 * otherwise the call fails. Curves use their complete finite domains. The result is a supporting
 * surface; it does not include trimming topology.
 *
 * The result may be an approximation that exceeds the requested tolerances.
 * Set @c require_reported_tolerances to reject results whose reported curve,
 * approximation or criterion errors exceed the corresponding input tolerances.
 * Reported estimates do not bound final point derivatives.
 * G2 constraints select C2 B-spline approximation.
 *
 * @param[in]  graph       Borrows it. Graph owning the geometry; must be non-NULL.
 * @param[in]  options     Borrows it and its arrays for the call. Must be non-NULL
 *                         with a recognized @c struct_version.
 * @param[out] out_result  Borrows it. Caller-owned output; must be non-NULL.
 *                         Written only on success.
 *
 * @retval CGL_OK                A surface and error estimates were produced.
 * @retval CGL_INVALID_ARGUMENT  An argument is NULL, constraints are missing,
 *                                 data is non-finite, or options are invalid.
 * @retval CGL_VERSION_MISMATCH  Unsupported @c struct_version.
 * @retval CGL_OUT_OF_RANGE      Constraint counts exceed the supported integer range.
 * @retval CGL_NOT_FOUND         An input geometry ID is absent or inactive.
 * @retval CGL_GEOMETRY_INVALID  Construction failed or required tolerances were not met.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception occurred.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_plate_options_init, cgl_surface_create_gordon,
 *     cgl_surface_project_point
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_create_plate(cgl_graph_t*                       graph,
                                                       const cgl_surface_plate_options_t* options,
                                                       cgl_surface_plate_result_t* out_result);

/**
 * Computes intersection points between a curve and a surface.
 *
 * Uses a fixed default intersection tolerance. Two-call buffer pattern: with @p out_buf
 * NULL the call returns #CGL_OK and writes @p out_count; allocate that many elements and call
 * again.
 *
 * @param[in]  graph      Borrows it. Graph containing both geometries.  Must be non-NULL.
 * @param[in]  surface_id surface ID.  Must be valid.
 * @param[in]  curve_id   3D-curve ID.  Must be valid.
 * @param[out] out_buf    Borrows it. Buffer to receive intersection points.
 *                        May be NULL on sizing call.
 * @param[in]  capacity   Number of elements @p out_buf can hold.
 * @param[out] out_count  Borrows it. Caller-owned output that receives the number of intersection
 * points. Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_count is NULL, or a surface or curve ID is
 * invalid.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity < *@p out_count; the count is still written.
 * @retval CGL_GEOMETRY_INVALID The intersection computation failed.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_intersect_surface
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_intersect_curve(const cgl_graph_t* graph,
                                                          cgl_surface_id_t   surface_id,
                                                          cgl_curve_id_t     curve_id,
                                                          cgl_point3_t*      out_buf,
                                                          size_t             capacity,
                                                          size_t*            out_count);

/**
 * One extremum between two surfaces.
 */
typedef struct cgl_surface_surface_extremum
{
  cgl_point3_t point_a;  /**< Point on the first surface. */
  cgl_point3_t point_b;  /**< Point on the second surface. */
  double       u_a;      /**< U parameter of @c point_a. */
  double       v_a;      /**< V parameter of @c point_a. */
  double       u_b;      /**< U parameter of @c point_b. */
  double       v_b;      /**< V parameter of @c point_b. */
  double       distance; /**< Distance between the two points; >= 0. */
} cgl_surface_surface_extremum_t;

/**
 * Computes every extremum between two surfaces.
 *
 * Both surfaces are used over their full U and V ranges, which must be finite;
 * trim a plane or cylinder first with #cgl_surface_create_rectangular_trimmed.
 * Counting, ordering, completeness and element initialization follow
 * #cgl_curve_extrema_curve. Surfaces reported as parallel have infinitely many
 * extrema and report #CGL_UNSUPPORTED.
 *
 * @param[in]  graph      Borrows it. Graph owning both surfaces; must be non-NULL.
 * @param[in]  surface_a  First surface ID.
 * @param[in]  surface_b  Second surface ID.
 * @param[out] out_buf    Borrows it. Caller-owned array of @p capacity elements;
 *                        NULL selects the sizing call.
 * @param[in]  capacity   Element capacity of @p out_buf.
 * @param[out] out_count  Borrows it. Receives the extremum count; must be non-NULL.
 *                        Readable on #CGL_BUFFER_TOO_SMALL.
 *
 * @retval CGL_OK               The count was written, and elements when @p out_buf is non-NULL.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND        A surface ID is invalid or inactive.
 * @retval CGL_UNSUPPORTED      A surface has an infinite range, or the extrema set is not finite.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity is smaller than the count; nothing was written.
 * @retval CGL_GEOMETRY_INVALID The computation failed.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         An unexpected exception occurred.
 *
 * @threadsafe Yes for read-only access to @p graph.
 *
 * @sa cgl_curve_extrema_surface,
 *     cgl_surface_intersect_surface, cgl_surface_project_point
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_extrema_surface(const cgl_graph_t*              graph,
                                                          cgl_surface_id_t                surface_a,
                                                          cgl_surface_id_t                surface_b,
                                                          cgl_surface_surface_extremum_t* out_buf,
                                                          size_t                          capacity,
                                                          size_t* out_count);

/**
 * Intersects two surfaces and stores the intersection curves in the graph.
 *
 * Use the two-call pattern. With @p out_buf NULL the call only counts the
 * intersection curves and adds nothing to the graph. With a buffer the call
 * adds one 3D curve per intersection branch and writes their IDs in branch
 * order; the same intersection is computed again, so concurrent graph changes
 * between the two calls are not supported. Tangential contact, coincident
 * surfaces and surfaces that do not meet yield count 0 with #CGL_OK. Each
 * result is a bounded curve; a plane perpendicular to a cylinder axis yields a
 * trimmed circle.
 *
 * @param[in]  graph      Borrows it. Graph owning both surfaces and receiving the
 *                        curves; must be non-NULL.
 * @param[in]  surface_a  First surface ID.
 * @param[in]  surface_b  Second surface ID.
 * @param[in]  tolerance  Intersection tolerance in model units; finite and > 0.
 * @param[out] out_buf    Borrows it. Caller-owned array of @p capacity curve IDs;
 *                        NULL selects the sizing call.
 * @param[in]  capacity   Element capacity of @p out_buf.
 * @param[out] out_count  Borrows it. Receives the curve count; must be non-NULL.
 *                        Readable on #CGL_BUFFER_TOO_SMALL.
 *
 * @retval CGL_OK               The count was written, and curve IDs when @p out_buf is non-NULL.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_count is NULL, or @p tolerance is
 *                              non-finite or not positive.
 * @retval CGL_NOT_FOUND        A surface ID is invalid or inactive.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity is smaller than the count; no curve was added.
 * @retval CGL_GEOMETRY_INVALID The intersection computation failed.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         An unexpected exception occurred.
 *
 * @threadsafe No (the fill call mutates the graph).
 *
 * @sa cgl_surface_extrema_surface, cgl_surface_intersect_curve, cgl_curve2d_create_projected
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_intersect_surface(cgl_graph_t*     graph,
                                                            cgl_surface_id_t surface_a,
                                                            cgl_surface_id_t surface_b,
                                                            double           tolerance,
                                                            cgl_curve_id_t*  out_buf,
                                                            size_t           capacity,
                                                            size_t*          out_count);

/**
 * Creates the ruled surface between two 3D curves.
 *
 * The surface joins points of equal normalized parameter: U runs along the
 * curves and V runs from the first curve (V = 0) to the second (V = 1). Two
 * parallel lines of equal direction give a plane. The curves must be finite.
 *
 * @param[in]  graph      Borrows it. Graph owning the curves and receiving the surface.
 * @param[in]  curve_a    First boundary curve ID.
 * @param[in]  curve_b    Second boundary curve ID.
 * @param[out] out_id     Borrows it. Receives the new surface ID; must be non-NULL.
 *                        Written only on success.
 *
 * @retval CGL_OK               The surface was created.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_id is NULL.
 * @retval CGL_NOT_FOUND        A curve ID is invalid or inactive.
 * @retval CGL_GEOMETRY_INVALID A curve is infinite or the surface cannot be built.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         An unexpected exception occurred.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_create_through_sections, cgl_topo_make_face
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_create_ruled(cgl_graph_t*      graph,
                                                       cgl_curve_id_t    curve_a,
                                                       cgl_curve_id_t    curve_b,
                                                       cgl_surface_id_t* out_id);

/**
 * Versioned input for #cgl_surface_create_through_sections.
 */
typedef struct cgl_surface_sections_create_info
{
  uint32_t              struct_version; /**< #CGL_SURFACE_SECTIONS_CREATE_INFO_VERSION_1. */
  const void*           p_next;         /**< Reserved; must be NULL. */
  const cgl_curve_id_t* curves;         /**< [in] Borrows the section curve IDs, in order. */
  size_t                curve_count;    /**< Number of sections; >= 2. */
  double                tolerance;      /**< Knot comparison tolerance; finite and >= 0. */
} cgl_surface_sections_create_info_t;

#define CGL_SURFACE_SECTIONS_CREATE_INFO_VERSION_1 1u
#define CGL_SURFACE_SECTIONS_CREATE_INFO_INIT                                                      \
  {CGL_SURFACE_SECTIONS_CREATE_INFO_VERSION_1, NULL, NULL, 0, 1.0e-7}

/**
 * Runtime initializer for #cgl_surface_sections_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_through_sections
 */
CGL_API void CGL_CALL
  cgl_surface_sections_create_info_init(cgl_surface_sections_create_info_t* info);

/**
 * Creates a B-spline surface that passes through ordered section curves.
 *
 * U runs along the sections and V runs across them, from the first section to
 * the last, linearly between neighboring sections. Sections are brought to a
 * common B-spline form; they must all be finite and either all periodic or all
 * open. Two sections give the same surface as #cgl_surface_create_ruled.
 *
 * @param[in]  graph   Borrows it. Graph owning the curves and receiving the surface.
 * @param[in]  info    Borrows it and its array for the call. Must be non-NULL with a
 *                     recognized @c struct_version.
 * @param[out] out_id  Borrows it. Receives the new surface ID; must be non-NULL.
 *                     Written only on success.
 *
 * @retval CGL_OK               The surface was created.
 * @retval CGL_INVALID_ARGUMENT An argument is NULL, @c p_next is non-NULL, the curve
 *                              array is NULL or shorter than two, or @c tolerance is
 *                              negative or non-finite.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_OUT_OF_RANGE     The curve count exceeds the supported integer range.
 * @retval CGL_NOT_FOUND        A curve ID is invalid or inactive.
 * @retval CGL_GEOMETRY_INVALID The sections cannot be reconciled into one surface.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         An unexpected exception occurred.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_sections_create_info_init, cgl_surface_create_ruled,
 *     cgl_surface_create_gordon, cgl_surface_create_pipe
 */
CGL_API cgl_status_t CGL_CALL
  cgl_surface_create_through_sections(cgl_graph_t*                              graph,
                                      const cgl_surface_sections_create_info_t* info,
                                      cgl_surface_id_t*                         out_id);

/**
 * Versioned input for #cgl_surface_create_pipe.
 *
 * When @c section is #CGL_CURVE_ID_INVALID the section is a circle of @c radius
 * centered on the path and perpendicular to it.
 */
typedef struct cgl_surface_pipe_create_info
{
  uint32_t       struct_version; /**< #CGL_SURFACE_PIPE_CREATE_INFO_VERSION_1. */
  const void*    p_next;         /**< Reserved; must be NULL. */
  cgl_curve_id_t path;           /**< Path curve ID; finite. */
  cgl_curve_id_t section;        /**< Section curve ID, or #CGL_CURVE_ID_INVALID for a circle. */
  double         radius;         /**< Circle radius when no section is given; finite and > 0.
                                      Default 1. */
  double tolerance;              /**< Approximation tolerance for general pipes; finite and > 0.
                                      Default 1e-6. */
  cgl_continuity_t continuity;   /**< Required #cgl_continuity_t of an approximated surface;
                                      C0 through CN. Default #CGL_CONTINUITY_C1. */
  int32_t max_degree;            /**< Maximum approximation degree; 1 through 25. Default 11. */
  int32_t max_segments;          /**< Maximum approximation spans; >= 1. Default 30. */
  int32_t polynomial;            /**< 0/1; 1 forbids rational results. Default 0. */
} cgl_surface_pipe_create_info_t;

#define CGL_SURFACE_PIPE_CREATE_INFO_VERSION_1 1u
#define CGL_SURFACE_PIPE_CREATE_INFO_INIT                                                          \
  {CGL_SURFACE_PIPE_CREATE_INFO_VERSION_1,                                                         \
   NULL,                                                                                           \
   {UINT32_MAX},                                                                                   \
   {UINT32_MAX},                                                                                   \
   1.0,                                                                                            \
   1.0e-6,                                                                                         \
   CGL_CONTINUITY_C1,                                                                              \
   11,                                                                                             \
   30,                                                                                             \
   0}

/**
 * Result of #cgl_surface_create_pipe.
 */
typedef struct cgl_surface_pipe_result
{
  uint32_t         struct_version; /**< #CGL_SURFACE_PIPE_RESULT_VERSION_1. */
  const void*      p_next;         /**< Reserved; must be NULL. */
  cgl_surface_id_t surface;        /**< New surface ID. */
  double           error;          /**< Approximation error in model units; 0 for exact results. */
} cgl_surface_pipe_result_t;

#define CGL_SURFACE_PIPE_RESULT_VERSION_1 1u
#define CGL_SURFACE_PIPE_RESULT_INIT {CGL_SURFACE_PIPE_RESULT_VERSION_1, NULL, {UINT32_MAX}, 0.0}

/**
 * Runtime initializer for #cgl_surface_pipe_create_info_t.
 *
 * @param[out] info  Borrows it. Caller-owned output; NULL is a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_pipe
 */
CGL_API void CGL_CALL cgl_surface_pipe_create_info_init(cgl_surface_pipe_create_info_t* info);

/**
 * Runtime initializer for #cgl_surface_pipe_result_t.
 *
 * @param[out] result  Borrows it. Caller-owned output; NULL is a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_create_pipe
 */
CGL_API void CGL_CALL cgl_surface_pipe_result_init(cgl_surface_pipe_result_t* result);

/**
 * Creates the surface swept by a section along a path.
 *
 * Exact surfaces are produced when the geometry allows it: a circle (or any
 * section) swept along a line gives a cylinder or extrusion, and a circle
 * along a circle gives a torus. Otherwise a B-spline approximation is built
 * within @c tolerance, and @c error reports the achieved deviation. U runs
 * along the section and V along the path.
 *
 * @param[in]  graph       Borrows it. Graph owning the curves and receiving the surface.
 * @param[in]  info        Borrows it. Must be non-NULL with a recognized @c struct_version.
 * @param[out] out_result  Borrows it. Caller-owned output; must be non-NULL.
 *                         Written only on success.
 *
 * @retval CGL_OK               The surface was created.
 * @retval CGL_INVALID_ARGUMENT An argument is NULL, @c p_next is non-NULL, a number is
 *                              non-finite or out of range, or @c continuity is invalid.
 * @retval CGL_VERSION_MISMATCH Unsupported @c struct_version.
 * @retval CGL_NOT_FOUND        A curve ID is invalid or inactive.
 * @retval CGL_GEOMETRY_INVALID The pipe cannot be built from the data.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         An unexpected exception occurred.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_surface_pipe_create_info_init, cgl_surface_pipe_result_init,
 *     cgl_surface_create_through_sections
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_create_pipe(cgl_graph_t*                          graph,
                                                      const cgl_surface_pipe_create_info_t* info,
                                                      cgl_surface_pipe_result_t* out_result);

#ifdef __cplusplus
} /* extern "C" */
#endif

#include "cgl_surfaces_tds.h"

#endif /* CGL_SURFACES_H */
