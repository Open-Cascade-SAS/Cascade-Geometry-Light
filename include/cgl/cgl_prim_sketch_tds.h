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
 * @file cgl_prim_sketch_tds.h
 * @brief CascadeGeometryLight: prim_sketch calls through a topological data structure (`_tds`).
 *
 * Calls in this header rebuild a standalone shape from the graph, run a kernel algorithm and import
 * the result into the graph. Included by cgl_prim_sketch.h.
 */

#ifndef CGL_PRIM_SKETCH_TDS_H
#define CGL_PRIM_SKETCH_TDS_H

#include "cgl_prim_sketch.h"

#ifdef __cplusplus
extern "C"
{
#endif

#define CGL_PRIM_POLYLINE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_polyline_tds.
 *
 * Builds an open or closed wire from a sequence of straight-line edges
 * threaded between @c points (a polygon wire).
 */
typedef struct cgl_prim_polyline_info
{
  uint32_t            struct_version; /**< Must be #CGL_PRIM_POLYLINE_INFO_VERSION_1. */
  const void*         p_next;         /**< Reserved for extensions; must be NULL. */
  const cgl_point3_t* points;      /**< Borrows it. Array of vertex coordinates; @c >= 2 points. */
  size_t              point_count; /**< Length of @c points. */
  int32_t closed; /**< 0/1. When 1, a closing segment from last to first point is added. Default 0
                     (open). */
} cgl_prim_polyline_info_t;

#define CGL_PRIM_POLYLINE_INFO_INIT {CGL_PRIM_POLYLINE_INFO_VERSION_1, NULL, NULL, 0, 0}

/**
 * Runtime initializer for #cgl_prim_polyline_info_t.
 *
 * Sets all fields to #CGL_PRIM_POLYLINE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_polyline_tds
 */
CGL_API void CGL_CALL cgl_prim_polyline_info_init(cgl_prim_polyline_info_t* info);

/**
 * Builds a Wire from a sequence of straight-line edges.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_wire Borrows it. Must be non-NULL. On success
 *                          receives the new Wire NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL or @c point_count < 2.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  Two consecutive points coincide.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_polyline_info_init, cgl_topo_make_wire
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_polyline_tds(cgl_graph_t*                    graph,
                                                         const cgl_prim_polyline_info_t* info,
                                                         cgl_node_id_t*                  out_wire);

#define CGL_PRIM_PLANAR_FACE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_planar_face_tds.
 *
 * Builds a planar face from one closed @c outer_wire and zero or more
 * @c inner_wires (holes). The face's supporting plane is inferred from
 * @c outer_wire's geometry. Inner wires must lie in the same
 * plane. Boundary uses are oriented as an outer loop and holes, independent
 * of the source wire orientation. Source wire definitions are unchanged.
 */
typedef struct cgl_prim_planar_face_info
{
  uint32_t             struct_version; /**< Must be #CGL_PRIM_PLANAR_FACE_INFO_VERSION_1. */
  const void*          p_next;         /**< Reserved; must be NULL. */
  cgl_node_id_t        outer_wire;     /**< Closed planar Wire forming the outer boundary. */
  const cgl_node_id_t* inner_wires; /**< Borrows it. Optional array of hole wires (may be NULL). */
  size_t               inner_wire_count; /**< Length of @c inner_wires. */
} cgl_prim_planar_face_info_t;

#define CGL_PRIM_PLANAR_FACE_INFO_INIT                                                             \
  {CGL_PRIM_PLANAR_FACE_INFO_VERSION_1, NULL, CGL_NODE_ID_INVALID, NULL, 0}

/**
 * Runtime initializer for #cgl_prim_planar_face_info_t.
 *
 * Sets all fields to #CGL_PRIM_PLANAR_FACE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_planar_face_tds
 */
CGL_API void CGL_CALL cgl_prim_planar_face_info_init(cgl_prim_planar_face_info_t* info);

/**
 * Builds a planar Face from a closed planar wire and optional hole wires.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_face Borrows it. Must be non-NULL. On success
 *                          receives the new Face NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL, or @c inner_wires is
 *                               NULL while @c inner_wire_count > 0.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_NOT_FOUND         A wire NodeId refers to a removed / absent node.
 * @retval CGL_WRONG_KIND        A wire NodeId is not of kind #CGL_KIND_WIRE.
 * @retval CGL_GEOMETRY_INVALID  The wire is not planar / not closed / inconsistent with the
 *                               inferred plane.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_planar_face_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_planar_face_tds(cgl_graph_t* graph,
                                                            const cgl_prim_planar_face_info_t* info,
                                                            cgl_node_id_t* out_face);

#define CGL_PRIM_CONSTRAINED_EDGE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_constrained_edge_tds.
 *
 * Projects a 2D curve (for example a tangent/blend solution from
 * @c cgl_curves2d.h) onto a 3D sketch plane and builds one Edge from it.
 * Unbounded curves such as 2D lines need an explicit finite parameter range.
 */
typedef struct cgl_prim_constrained_edge_info
{
  uint32_t              struct_version; /**< Must be #CGL_PRIM_CONSTRAINED_EDGE_INFO_VERSION_1. */
  const void*           p_next;         /**< Reserved; must be NULL. */
  cgl_curve2d_id_t      curve;          /**< Graph-local standalone 2D curve ID. */
  cgl_axis2_placement_t placement;      /**< Sketch plane frame; defaults to global XOY. */
  int32_t use_parameter_range; /**< 0/1; when 1 use @c first_parameter / @c last_parameter. */
  double  first_parameter;     /**< First curve parameter when @c use_parameter_range is 1. */
  double  last_parameter;      /**< Last curve parameter when @c use_parameter_range is 1. */
} cgl_prim_constrained_edge_info_t;

#define CGL_PRIM_CONSTRAINED_EDGE_INFO_INIT                                                        \
  {CGL_PRIM_CONSTRAINED_EDGE_INFO_VERSION_1,                                                       \
   NULL,                                                                                           \
   CGL_CURVE2D_ID_INVALID,                                                                         \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}},                                            \
   0,                                                                                              \
   0.0,                                                                                            \
   0.0}

/**
 * Runtime initializer for #cgl_prim_constrained_edge_info_t.
 *
 * Sets all fields to #CGL_PRIM_CONSTRAINED_EDGE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_constrained_edge_tds
 */
CGL_API void CGL_CALL cgl_prim_constrained_edge_info_init(cgl_prim_constrained_edge_info_t* info);

/**
 * Builds one Edge from a 2D curve placed on a 3D sketch plane.
 *
 * @param[in,out] graph    Borrows it. Must be non-NULL.
 * @param[in]     info     Borrows it. Must be non-NULL with a recognized
 *                         @c struct_version.
 * @param[out]    out_edge Borrows it. Must be non-NULL. On success receives
 *                         the new Edge NodeId; on failure set to
 *                         #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL,
 *                                 the placement is degenerate,
 *                                 @c use_parameter_range is not 0/1, or the
 *                                 explicit range is non-finite / reversed.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  The placed curve could not be converted to an Edge, for example
 *                               an unbounded curve with @c use_parameter_range 0.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_constrained_edge_info_init, cgl_curve2d_blend_arcs, cgl_curve2d_create_circle_arc
 */
CGL_API cgl_status_t CGL_CALL
  cgl_prim_make_constrained_edge_tds(cgl_graph_t*                            graph,
                                     const cgl_prim_constrained_edge_info_t* info,
                                     cgl_node_id_t*                          out_edge);

/**
 * Builds a rectangular planar Face centered on @c info->placement.location in the XY plane of
 * @c info->placement.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_face Borrows it. Must be non-NULL. On success
 *                          receives the new Face NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL or @c p_next is non-NULL.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  @c width or @c height is non-positive.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_plane_info_init, cgl_prim_make_plane
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_plane_tds(cgl_graph_t*                 graph,
                                                      const cgl_prim_plane_info_t* info,
                                                      cgl_node_id_t*               out_face);

/**
 * Builds a circular planar Face (disk).
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_face Borrows it. Must be non-NULL. On success
 *                          receives the new Face NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL or @c p_next is non-NULL.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  @c radius is non-positive.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_disk_info_init, cgl_prim_make_disk
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_disk_tds(cgl_graph_t*                graph,
                                                     const cgl_prim_disk_info_t* info,
                                                     cgl_node_id_t*              out_face);

/**
 * Builds a hollow-cylinder (tube) Solid.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_solid Borrows it. Must be non-NULL. On success
 *                          receives the new Solid NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL, @c inner_radius /
 *                               @c outer_radius / @c height is non-positive or non-finite, or
 *                               @c outer_radius <= @c inner_radius.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  The cross-section or revolution could not be built.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_cylinder_tds, cgl_prim_make_thick_solid_tds, cgl_prim_make_tube
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_tube_tds(cgl_graph_t*                graph,
                                                     const cgl_prim_tube_info_t* info,
                                                     cgl_node_id_t*              out_solid);

#define CGL_PRIM_FILLET_2D_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_fillet_2d_tds.
 *
 * Rounds corners of @c face to @c radius. If @c vertex_count is 0, every Vertex of
 * @c face is filleted; otherwise only the listed Vertex nodes.
 */
typedef struct cgl_prim_fillet_2d_info
{
  uint32_t      struct_version; /**< Must be #CGL_PRIM_FILLET_2D_INFO_VERSION_1. */
  const void*   p_next;         /**< Reserved; must be NULL. */
  cgl_node_id_t face;           /**< Planar Face to fillet. */
  const cgl_node_id_t*
         vertices;     /**< Borrows it. Vertex selection; read only when @c vertex_count > 0. */
  size_t vertex_count; /**< Length of @c vertices. */
  double radius;       /**< Fillet radius in model units; strictly positive. */
} cgl_prim_fillet_2d_info_t;

#define CGL_PRIM_FILLET_2D_INFO_INIT                                                               \
  {CGL_PRIM_FILLET_2D_INFO_VERSION_1, NULL, CGL_NODE_ID_INVALID, NULL, 0, 0.0}

/**
 * Runtime initializer for #cgl_prim_fillet_2d_info_t.
 *
 * Sets all fields to #CGL_PRIM_FILLET_2D_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_fillet_2d_tds
 */
CGL_API void CGL_CALL cgl_prim_fillet_2d_info_init(cgl_prim_fillet_2d_info_t* info);

/**
 * Fillets the corners of a planar Face with a single uniform @c radius.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognized
 *                          @c struct_version.
 * @param[out]    out_face Borrows it. Must be non-NULL. On success
 *                          receives the new Face NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, or @c vertices is NULL while
 *                                 @c vertex_count is greater than 0.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_NOT_FOUND         @c face refers to a removed / absent node, or a vertex does.
 * @retval CGL_WRONG_KIND        @c face is not of kind #CGL_KIND_FACE, or a listed node is not
 *                               a Vertex.
 * @retval CGL_GEOMETRY_INVALID  @c radius is non-positive, or construction failed (e.g. radius
 *                               too large for corner).
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_fillet_2d_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_fillet_2d_tds(cgl_graph_t*                     graph,
                                                          const cgl_prim_fillet_2d_info_t* info,
                                                          cgl_node_id_t* out_face);

#define CGL_PRIM_FULL_ROUND_2D_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_full_round_2d_tds.
 *
 * Replaces an end Edge of a planar Face with the largest same-radius pair of
 * 2D fillets that can be applied at the Edge's two vertices.  When
 * @c radius is positive, that exact radius is used.  When @c radius is 0,
 * the largest radius up to half of the selected Edge length is chosen.
 */
typedef struct cgl_prim_full_round_2d_info
{
  uint32_t      struct_version; /**< Must be #CGL_PRIM_FULL_ROUND_2D_INFO_VERSION_1. */
  const void*   p_next;         /**< Reserved; must be NULL. */
  cgl_node_id_t face;           /**< Planar Face to modify. */
  cgl_node_id_t edge;           /**< Edge whose endpoints define the full round. */
  double        radius; /**< 0 = auto maximum; otherwise strictly positive radius in model units. */
  uint32_t      search_steps; /**< Auto-radius search steps, 1 to 128; 0 selects 32. Ignored when
                                 @c radius is positive. */
} cgl_prim_full_round_2d_info_t;

#define CGL_PRIM_FULL_ROUND_2D_INFO_INIT                                                           \
  {CGL_PRIM_FULL_ROUND_2D_INFO_VERSION_1, NULL, CGL_NODE_ID_INVALID, CGL_NODE_ID_INVALID, 0.0, 32u}

/**
 * Runtime initializer for #cgl_prim_full_round_2d_info_t.
 *
 * Sets all fields to #CGL_PRIM_FULL_ROUND_2D_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_full_round_2d_tds
 */
CGL_API void CGL_CALL cgl_prim_full_round_2d_info_init(cgl_prim_full_round_2d_info_t* info);

/**
 * Builds a planar Face with a selected Edge replaced by a full-round arc.
 *
 * The result is inserted into @p graph as a new bare Face root; the input Face
 * is left unchanged.
 *
 * @param[in,out] graph    Borrows it. Must be non-NULL.
 * @param[in]     info     Borrows it. Must be non-NULL with a recognized
 *                         @c struct_version.
 * @param[out]    out_face Borrows it. Must be non-NULL. On success receives
 *                         the new Face NodeId; on failure set to
 *                         #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL,
 *                                 @c radius is negative/non-finite, or
 *                                 @c search_steps is greater than 128.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_NOT_FOUND         @c face or @c edge refers to a removed /
 *                                 absent node.
 * @retval CGL_WRONG_KIND        @c face is not a Face, or @c edge is not an
 *                                 Edge.
 * @retval CGL_GEOMETRY_INVALID  The full round cannot be constructed from the selected Face and
 *                               Edge.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_full_round_2d_info_init, cgl_prim_make_fillet_2d_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_prim_make_full_round_2d_tds(cgl_graph_t*                         graph,
                                  const cgl_prim_full_round_2d_info_t* info,
                                  cgl_node_id_t*                       out_face);

#ifdef __cplusplus
}
#endif

#endif /* CGL_PRIM_SKETCH_TDS_H */
