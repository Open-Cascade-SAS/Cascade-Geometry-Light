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
 * @file cgl_prim_solid_tds.h
 * @brief CascadeGeometryLight: prim_solid calls through a topological data structure (`_tds`).
 *
 * Calls in this header rebuild a standalone shape from the graph, run a kernel algorithm and import
 * the result into the graph. Every builder appends its result as a bare Solid root (no enclosing
 * Product). Included by cgl_prim_solid.h.
 */

#ifndef CGL_PRIM_SOLID_TDS_H
#define CGL_PRIM_SOLID_TDS_H

#include "cgl_prim_solid.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Builds an axis-aligned box solid and inserts it into @p graph.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_solid Borrows it (caller-allocated slot). Must be
 *                          non-NULL. On success receives the new Solid
 *                          NodeId; on failure set to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer argument is NULL, @c p_next is non-NULL, or a
 *                                 dimension is non-positive or non-finite.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  A dimension is below the library's geometric precision.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_box_info_init, cgl_prim_make_sphere_tds, cgl_prim_make_cylinder_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_box_tds(cgl_graph_t*               graph,
                                                    const cgl_prim_box_info_t* info,
                                                    cgl_node_id_t*             out_solid);

/**
 * Builds a sphere or spherical wedge solid and inserts it into @p graph.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_solid Borrows it. Must be non-NULL. On success
 *                          receives the new Solid NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer argument is NULL, @c p_next is non-NULL, or
 *                                 @c radius is non-positive or an angle is non-finite.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  @c angle1 or @c angle2 is outside [-pi/2, pi/2] or @c angle is
 *                                 outside (0, 2*pi] (radians).
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_sphere_info_init, cgl_prim_make_box_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_sphere_tds(cgl_graph_t*                  graph,
                                                       const cgl_prim_sphere_info_t* info,
                                                       cgl_node_id_t*                out_solid);

/**
 * Builds a cylinder or partial-cylinder solid.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_solid Borrows it. Must be non-NULL. On success
 *                          receives the new Solid NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer argument is NULL, @c p_next is non-NULL, or
 *                                 @c radius or @c height is non-positive or non-finite.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  @c angle is outside (0, 2*pi] (radians).
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_cylinder_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_cylinder_tds(cgl_graph_t*                    graph,
                                                         const cgl_prim_cylinder_info_t* info,
                                                         cgl_node_id_t*                  out_solid);

/**
 * Builds a cone or truncated cone solid.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_solid Borrows it. Must be non-NULL. On success
 *                          receives the new Solid NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer argument is NULL, @c p_next is non-NULL, @c r1 or
 *                                 @c r2 is negative, both are zero, or @c height is non-positive
 *                                 (or any is non-finite).
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  @c angle is outside (0, 2*pi] (radians).
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_cone_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_cone_tds(cgl_graph_t*                graph,
                                                     const cgl_prim_cone_info_t* info,
                                                     cgl_node_id_t*              out_solid);

/**
 * Builds a torus or torus segment solid.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_solid Borrows it. Must be non-NULL. On success
 *                          receives the new Solid NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer argument is NULL, @c p_next is non-NULL, or @c r1 or
 *                                 @c r2 is non-positive or non-finite, or @c r2 >= @c r1.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  An angle is outside [0, 2*pi] (radians).
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_torus_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_torus_tds(cgl_graph_t*                 graph,
                                                      const cgl_prim_torus_info_t* info,
                                                      cgl_node_id_t*               out_solid);

/**
 * Builds a right-angular wedge solid.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_solid Borrows it. Must be non-NULL. On success
 *                          receives the new Solid NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer argument is NULL, @c p_next is non-NULL, a size is
 *                                 non-positive or non-finite, or @c ltx is outside @c [0, dx].
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  The dimensions are below the library's geometric precision.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_wedge_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_wedge_tds(cgl_graph_t*                 graph,
                                                      const cgl_prim_wedge_info_t* info,
                                                      cgl_node_id_t*               out_solid);

#define CGL_PRIM_HALFSPACE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_halfspace_tds.
 *
 * A half-space is an infinite solid bounded by one face. Given a face
 * @c face from the graph and a reference point @c reference_point not on
 * the face's surface, the half-space is the side of the face containing
 * @c reference_point. Typical use is as a cutting tool for Booleans.
 */
typedef struct cgl_prim_halfspace_info
{
  uint32_t      struct_version;  /**< Must be #CGL_PRIM_HALFSPACE_INFO_VERSION_1. */
  const void*   p_next;          /**< Reserved for extensions; must be NULL. */
  cgl_node_id_t face;            /**< Borrows it. Bounding face; must be of kind #CGL_KIND_FACE. */
  cgl_point3_t  reference_point; /**< A point on the side of @c face where the matter lies. */
} cgl_prim_halfspace_info_t;

#define CGL_PRIM_HALFSPACE_INFO_INIT                                                               \
  {CGL_PRIM_HALFSPACE_INFO_VERSION_1, NULL, CGL_NODE_ID_INVALID, {0.0, 0.0, 0.0}}

/**
 * Runtime initializer for #cgl_prim_halfspace_info_t.
 *
 * Sets all fields to #CGL_PRIM_HALFSPACE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_halfspace_tds
 */
CGL_API void CGL_CALL cgl_prim_halfspace_info_init(cgl_prim_halfspace_info_t* info);

/**
 * Builds a half-space solid bounded by @c info->face on the side of @c info->reference_point.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_solid Borrows it. Must be non-NULL. On success
 *                          receives the new Solid NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer argument is NULL, @c p_next is non-NULL,
 *                                 or @c reference_point contains a non-finite component.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_NOT_FOUND         @c face refers to a removed or absent node.
 * @retval CGL_WRONG_KIND        @c face is not of kind #CGL_KIND_FACE.
 * @retval CGL_GEOMETRY_INVALID  Construction failed (for example the reference point lies on the
 * face surface).
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_halfspace_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_halfspace_tds(cgl_graph_t*                     graph,
                                                          const cgl_prim_halfspace_info_t* info,
                                                          cgl_node_id_t* out_solid);

#ifdef __cplusplus
}
#endif

#endif /* CGL_PRIM_SOLID_TDS_H */
