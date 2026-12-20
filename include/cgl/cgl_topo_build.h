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
 * @file cgl_topo_build.h
 * @brief CascadeGeometryLight: Topology builders, mutations, property setters and analysis.
 *
 * Covers element construction (make_vertex through make_compsolid),
 * wire/edge operations (edges_to_wires, curves_to_wire, fuse_edges), in-place
 * mutations (remove, replace, add/remove from parent, edge_split), property
 * setters, continuity queries, face intersection, bounding boxes and mass
 * properties.
 */

#ifndef CGL_TOPO_BUILD_H
#define CGL_TOPO_BUILD_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_curves.h"
#include "cgl_geom.h"
#include "cgl_surfaces.h"
#include "cgl_topo_relation.h"
#include "cgl_topo_types.h"

#ifdef __cplusplus
extern "C"
{
#endif

#define CGL_TOPO_MAKE_VERTEX_INFO_VERSION_1 1u

/**
 * Info for #cgl_topo_make_vertex.
 */
typedef struct cgl_topo_make_vertex_info
{
  uint32_t     struct_version; /**< Must be #CGL_TOPO_MAKE_VERTEX_INFO_VERSION_1. */
  const void*  p_next;         /**< Reserved; set to NULL. */
  cgl_point3_t point;          /**< Point position in model units. */
  double       tolerance;      /**< Vertex tolerance in model units; non-negative. Default 0.0. */
} cgl_topo_make_vertex_info_t;

#define CGL_TOPO_MAKE_VERTEX_INFO_INIT                                                             \
  {CGL_TOPO_MAKE_VERTEX_INFO_VERSION_1, NULL, {0.0, 0.0, 0.0}, 0.0}

/**
 * Initializes @p info to default values via #CGL_TOPO_MAKE_VERTEX_INFO_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] info Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_make_vertex
 */
CGL_API void CGL_CALL cgl_topo_make_vertex_info_init(cgl_topo_make_vertex_info_t* info);

#define CGL_TOPO_MAKE_EDGE_INFO_VERSION_1 1u

/**
 * Info for #cgl_topo_make_edge.
 *
 * @c curve is a graph-local 3D-curve ID.
 * Use #CGL_CURVE_ID_INVALID for a degenerate edge (no 3D curve).
 */
typedef struct cgl_topo_make_edge_info
{
  uint32_t      struct_version; /**< Must be #CGL_TOPO_MAKE_EDGE_INFO_VERSION_1. */
  const void*   p_next;         /**< Reserved; set to NULL. */
  cgl_node_id_t start_vertex;   /**< Start vertex node ID. */
  cgl_node_id_t end_vertex;     /**< End vertex node ID. */
  cgl_curve_id_t
         curve;     /**< Graph-local 3D-curve ID. Use #CGL_CURVE_ID_INVALID for degenerate edge. */
  double first;     /**< First parameter on curve. Default 0.0. */
  double last;      /**< Last parameter on curve; at least @c first. Default 0.0. */
  double tolerance; /**< Edge tolerance in model units; non-negative. Default 0.0. */
} cgl_topo_make_edge_info_t;

#define CGL_TOPO_MAKE_EDGE_INFO_INIT                                                               \
  {CGL_TOPO_MAKE_EDGE_INFO_VERSION_1,                                                              \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_CURVE_ID_INVALID,                                                                           \
   0.0,                                                                                            \
   0.0,                                                                                            \
   0.0}

/**
 * Initializes @p info to default values via #CGL_TOPO_MAKE_EDGE_INFO_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] info Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_make_edge
 */
CGL_API void CGL_CALL cgl_topo_make_edge_info_init(cgl_topo_make_edge_info_t* info);

#define CGL_TOPO_MAKE_WIRE_INFO_VERSION_1 1u

/**
 * Info for #cgl_topo_make_wire.
 *
 * @c edges is a borrowed span of (edge, orientation) pairs; the
 * graph copies during construction.  NULL is valid only when
 * @c edge_count is 0.
 */
typedef struct cgl_topo_make_wire_info
{
  uint32_t                   struct_version; /**< Must be #CGL_TOPO_MAKE_WIRE_INFO_VERSION_1. */
  const void*                p_next;         /**< Reserved; set to NULL. */
  const cgl_oriented_node_t* edges; /**< Ordered span of (edge, orientation) pairs.  Borrowed. */
  size_t                     edge_count; /**< Number of entries in @c edges. */
} cgl_topo_make_wire_info_t;

#define CGL_TOPO_MAKE_WIRE_INFO_INIT {CGL_TOPO_MAKE_WIRE_INFO_VERSION_1, NULL, NULL, 0}

/**
 * Initializes @p info to default values via #CGL_TOPO_MAKE_WIRE_INFO_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] info Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_make_wire
 */
CGL_API void CGL_CALL cgl_topo_make_wire_info_init(cgl_topo_make_wire_info_t* info);

#define CGL_TOPO_EDGES_TO_WIRES_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_topo_edges_to_wires.
 *
 * @c edges is a borrowed span of Edge node IDs.  The graph copies only the
 * resulting Wire topology; the input span need not remain valid after the
 * call returns.
 */
typedef struct cgl_topo_edges_to_wires_options
{
  uint32_t             struct_version; /**< Must be #CGL_TOPO_EDGES_TO_WIRES_OPTIONS_VERSION_1. */
  const void*          p_next;         /**< Reserved; set to NULL. */
  const cgl_node_id_t* edges;          /**< Unique unordered Edge node IDs. Borrowed. */
  size_t               edge_count;     /**< Number of entries in @c edges. */
  int32_t              allow_open; /**< 0/1; when 0, reject non-closed output wires. Default 1. */
} cgl_topo_edges_to_wires_options_t;

#define CGL_TOPO_EDGES_TO_WIRES_OPTIONS_INIT                                                       \
  {CGL_TOPO_EDGES_TO_WIRES_OPTIONS_VERSION_1, NULL, NULL, 0, 1}

/**
 * Initializes @p options to default values via #CGL_TOPO_EDGES_TO_WIRES_OPTIONS_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] options Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_edges_to_wires
 */
CGL_API void CGL_CALL
  cgl_topo_edges_to_wires_options_init(cgl_topo_edges_to_wires_options_t* options);

/**
 * Edge-join style for 3D offset, thicken, and hollow operations.
 *
 * Shared by #cgl_prim_make_offset_shape_tds, #cgl_prim_make_thick_solid_tds,
 * and #cgl_topo_offset_features.
 */
typedef enum cgl_offset_join_type
{
  CGL_OFFSET_JOIN_ARC             = 0, /**< Insert rolling arcs across sharp edges. */
  CGL_OFFSET_JOIN_TANGENT         = 1, /**< Insert tangent-continuous patches. */
  CGL_OFFSET_JOIN_INTERSECTION    = 2, /**< Extend adjacent faces until they intersect. */
  CGL_OFFSET_JOIN_RESERVED_FUTURE = 0x7fffffff
} cgl_offset_join_type_t;

#define CGL_TOPO_MAKE_FACE_INFO_VERSION_1 1u

/**
 * Info for #cgl_topo_make_face.
 *
 * @c surface is a graph-local surface ID.
 * Must be valid (not #CGL_SURFACE_ID_INVALID).
 * @c outer_wire may be #CGL_NODE_ID_INVALID to select the natural bounds of
 * @c surface; then @c inner_wire_count must be 0.
 * @c inner_wires is a borrowed span of wire NodeIds; NULL when
 * @c inner_wire_count is 0.
 */
typedef struct cgl_topo_make_face_info
{
  uint32_t    struct_version; /**< Must be #CGL_TOPO_MAKE_FACE_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; set to NULL. */
  cgl_surface_id_t
    surface; /**< Graph-local surface ID. Must be valid (not #CGL_SURFACE_ID_INVALID). */
  cgl_node_id_t        outer_wire;       /**< Outer wire node ID, or #CGL_NODE_ID_INVALID. */
  const cgl_node_id_t* inner_wires;      /**< Optional span of inner wire NodeIds.  Borrowed. */
  size_t               inner_wire_count; /**< Number of entries in @c inner_wires. */
} cgl_topo_make_face_info_t;

#define CGL_TOPO_MAKE_FACE_INFO_INIT                                                               \
  {CGL_TOPO_MAKE_FACE_INFO_VERSION_1, NULL, CGL_SURFACE_ID_INVALID, CGL_NODE_ID_INVALID, NULL, 0}

/**
 * Initializes @p info to default values via #CGL_TOPO_MAKE_FACE_INFO_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] info Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_make_face
 */
CGL_API void CGL_CALL cgl_topo_make_face_info_init(cgl_topo_make_face_info_t* info);

#define CGL_TOPO_MAKE_FACE_FROM_WIRES_AUTO_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_topo_make_face_from_wires_auto.
 *
 * @c surface is a graph-local surface ID.
 * Must be valid (not #CGL_SURFACE_ID_INVALID).
 * @c wires is a borrowed span of Wire node IDs.
 */
typedef struct cgl_topo_make_face_from_wires_auto_options
{
  uint32_t    struct_version; /**< Must be #CGL_TOPO_MAKE_FACE_FROM_WIRES_AUTO_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; set to NULL. */
  cgl_surface_id_t
    surface; /**< Graph-local surface ID. Must be valid (not #CGL_SURFACE_ID_INVALID). */
  const cgl_node_id_t* wires;      /**< Candidate boundary wires.  Borrowed. */
  size_t               wire_count; /**< Number of entries in @c wires. */
} cgl_topo_make_face_from_wires_auto_options_t;

#define CGL_TOPO_MAKE_FACE_FROM_WIRES_AUTO_OPTIONS_INIT                                            \
  {CGL_TOPO_MAKE_FACE_FROM_WIRES_AUTO_OPTIONS_VERSION_1, NULL, CGL_SURFACE_ID_INVALID, NULL, 0}

/**
 * Initializes @p options to default values via
 * #CGL_TOPO_MAKE_FACE_FROM_WIRES_AUTO_OPTIONS_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] options Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_make_face_from_wires_auto
 */
CGL_API void CGL_CALL cgl_topo_make_face_from_wires_auto_options_init(
  cgl_topo_make_face_from_wires_auto_options_t* options);

#define CGL_TOPO_MAKE_SHELL_INFO_VERSION_1 1u

/**
 * Info for #cgl_topo_make_shell.
 */
typedef struct cgl_topo_make_shell_info
{
  uint32_t                   struct_version; /**< Must be #CGL_TOPO_MAKE_SHELL_INFO_VERSION_1. */
  const void*                p_next;         /**< Reserved; set to NULL. */
  const cgl_oriented_node_t* faces; /**< Ordered span of (face, orientation) pairs.  Borrowed. */
  size_t                     face_count; /**< Number of entries in @c faces. */
  int32_t is_closed; /**< Ignored; query closure with #cgl_topo_shell_is_closed. */
} cgl_topo_make_shell_info_t;

#define CGL_TOPO_MAKE_SHELL_INFO_INIT {CGL_TOPO_MAKE_SHELL_INFO_VERSION_1, NULL, NULL, 0, 0}

/**
 * Initializes @p info to default values via #CGL_TOPO_MAKE_SHELL_INFO_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] info Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_make_shell
 */
CGL_API void CGL_CALL cgl_topo_make_shell_info_init(cgl_topo_make_shell_info_t* info);

#define CGL_TOPO_MAKE_SOLID_INFO_VERSION_1 1u

/**
 * Info for #cgl_topo_make_solid.
 */
typedef struct cgl_topo_make_solid_info
{
  uint32_t                   struct_version; /**< Must be #CGL_TOPO_MAKE_SOLID_INFO_VERSION_1. */
  const void*                p_next;         /**< Reserved; set to NULL. */
  const cgl_oriented_node_t* shells; /**< Ordered span of (shell, orientation) pairs.  Borrowed. */
  size_t                     shell_count; /**< Number of entries in @c shells. */
} cgl_topo_make_solid_info_t;

#define CGL_TOPO_MAKE_SOLID_INFO_INIT {CGL_TOPO_MAKE_SOLID_INFO_VERSION_1, NULL, NULL, 0}

/**
 * Initializes @p info to default values via #CGL_TOPO_MAKE_SOLID_INFO_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] info Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_make_solid
 */
CGL_API void CGL_CALL cgl_topo_make_solid_info_init(cgl_topo_make_solid_info_t* info);

#define CGL_TOPO_MAKE_COMPOUND_INFO_VERSION_1 1u

/**
 * Info for #cgl_topo_make_compound.
 */
typedef struct cgl_topo_make_compound_info
{
  uint32_t    struct_version; /**< Must be #CGL_TOPO_MAKE_COMPOUND_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; set to NULL. */
  const cgl_oriented_node_t*
         children;    /**< Ordered span of (child, orientation) pairs.  Borrowed. */
  size_t child_count; /**< Number of entries in @c children. */
} cgl_topo_make_compound_info_t;

#define CGL_TOPO_MAKE_COMPOUND_INFO_INIT {CGL_TOPO_MAKE_COMPOUND_INFO_VERSION_1, NULL, NULL, 0}

/**
 * Initializes @p info to default values via #CGL_TOPO_MAKE_COMPOUND_INFO_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] info Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_make_compound
 */
CGL_API void CGL_CALL cgl_topo_make_compound_info_init(cgl_topo_make_compound_info_t* info);

/**
 * Creates a vertex in the graph.
 *
 * @param[in,out] graph      Borrows it.  Must be non-NULL.
 * @param[in]     info       Borrows it.  Must be non-NULL.
 * @param[out]    out_vertex Borrows it.  Must be non-NULL.  Receives
 *                           the new vertex NodeId on success.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p info, or @p out_vertex is NULL.
 * @retval CGL_VERSION_MISMATCH  @c info->struct_version is unsupported.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_make_vertex_info_init, cgl_topo_make_compound_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_make_vertex(cgl_graph_t*                       graph,
                                                   const cgl_topo_make_vertex_info_t* info,
                                                   cgl_node_id_t*                     out_vertex);

/**
 * Creates an edge in the graph.
 *
 * @param[in,out] graph    Borrows it.  Must be non-NULL.
 * @param[in]     info     Borrows it.  Must be non-NULL.
 *                         @c start_vertex and @c end_vertex must be valid,
 *                         active vertex NodeIds.  @c curve may be #CGL_CURVE_ID_INVALID
 *                         for a degenerate edge.
 * @param[out]    out_edge Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p info, or @p out_edge is NULL.
 * @retval CGL_VERSION_MISMATCH  @c info->struct_version unsupported.
 * @retval CGL_NOT_FOUND         A vertex NodeId is invalid or removed.
 * @retval CGL_WRONG_KIND        A vertex NodeId is not a vertex.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_make_edge_info_init, cgl_topo_make_vertex
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_make_edge(cgl_graph_t*                     graph,
                                                 const cgl_topo_make_edge_info_t* info,
                                                 cgl_node_id_t*                   out_edge);

/**
 * Creates a wire in the graph from an ordered span of (edge,
 * orientation) pairs.
 *
 * @param[in,out] graph    Borrows it.  Must be non-NULL.
 * @param[in]     info     Borrows it.  Must be non-NULL.  The edges span
 *                         is borrowed; it need not remain valid after the
 *                         call returns.
 * @param[out]    out_wire Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p info, or @p out_wire is NULL;
 *                                 or @c edges is NULL when @c edge_count > 0;
 *                                 or @c edges is non-NULL when @c edge_count == 0.
 * @retval CGL_VERSION_MISMATCH  @c info->struct_version unsupported.
 * @retval CGL_NOT_FOUND         A child NodeId is invalid or removed.
 * @retval CGL_WRONG_KIND        A child NodeId does not have the expected kind.
 * @retval CGL_TOPOLOGY_INVALID  The oriented edges do not form a connected wire.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_make_wire_info_init, cgl_topo_make_edge
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_make_wire(cgl_graph_t*                     graph,
                                                 const cgl_topo_make_wire_info_t* info,
                                                 cgl_node_id_t*                   out_wire);

/**
 * Connects unordered Edge nodes into one or more Wire nodes.
 *
 * On a sizing call, pass @p out_wires as NULL with @p capacity = 0; the function
 * writes the number of wires that would be created into @p out_count without
 * mutating @p graph.  Reissue with a buffer of at least that many
 * #cgl_node_id_t entries to create the wires and receive their IDs.
 *
 * Connections use shared vertex IDs. Coincident points with distinct vertex
 * IDs remain separate. The native connector reverses edge uses as needed and
 * splits paths at branch vertices. Created wires reference the original Edge
 * nodes; no Edge or Vertex nodes are duplicated.
 *
 * @param[in,out] graph     Borrows it.  Must be non-NULL.
 * @param[in]     options   Borrows it.  Must be non-NULL.
 * @param[out]    out_wires Borrows it.  May be NULL on the sizing call.
 * @param[in]     capacity       Capacity of @p out_wires in entries.
 * @param[out]    out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p options, or @p out_count is
 *                                 NULL; an options field is malformed; or
 *                                 open wires are produced while
 *                                 @c options->allow_open is 0.
 * @retval CGL_VERSION_MISMATCH  @c options->struct_version unsupported.
 * @retval CGL_NOT_FOUND         An Edge node ID is invalid or removed.
 * @retval CGL_WRONG_KIND        An input node is not an Edge.
 * @retval CGL_ERROR             An Edge has an absent endpoint vertex.
 * @retval CGL_TOPOLOGY_INVALID  Native wire construction rejected the edge-use order.
 * @retval CGL_BUFFER_TOO_SMALL  @p out_wires is non-NULL and @p capacity is too small;
 *                                 @p out_count receives the required count.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph when @p out_wires is non-NULL and large enough).
 *
 * @sa cgl_topo_make_wire, cgl_topo_wire_order_edges
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_edges_to_wires(cgl_graph_t*                             graph,
                          const cgl_topo_edges_to_wires_options_t* options,
                          cgl_node_id_t*                           out_wires,
                          size_t                                   capacity,
                          size_t*                                  out_count);

/**
 * Creates a wire from an ordered array of 3D-curve IDs.
 *
 * For each curve the function evaluates the start and end point, creates
 * vertices and ordered edges, then inserts their coedges into one wire.
 * Consecutive curves whose endpoints coincide within the default point tolerance
 * share a vertex; otherwise each curve keeps its own vertices.
 * When the final endpoint matches the first, both use the first vertex.
 *
 * A single closed curve (e.g. a circle) produces one vertex used as both
 * start and end of a single edge.
 *
 * @param[in,out] graph     Borrows it.  Must be non-NULL.
 * @param[in]     curve_ids Borrows it.  Array of @p count 3D-curve IDs.
 *                          Must be non-NULL when @p count > 0.
 * @param[in]     count     Number of curves.  Must be >= 1.
 * @param[out]    out_wire  Borrows it (caller-owned slot). Receives a graph-local wire ID.
 *                          Must be non-NULL.
 *
 * @retval CGL_OK                  On success.
 * @retval CGL_INVALID_ARGUMENT    Any required pointer is NULL,
 *                                   @p count == 0, or a 3D-curve ID
 *                                   in the array is invalid.
 * @retval CGL_NOT_FOUND           A curve ID cannot be resolved.
 * @retval CGL_GEOMETRY_INVALID    Could not create geometry.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_edges_to_wires, cgl_topo_make_edge, cgl_curve_eval_d0
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_curves_to_wire(cgl_graph_t*          graph,
                                                      const cgl_curve_id_t* curve_ids,
                                                      size_t                count,
                                                      cgl_node_id_t*        out_wire);

/**
 * Creates a face in the graph from a surface, outer wire, and
 * optional inner wires.
 *
 * Creates independent owned Loops and CoEdges sharing the input edges. The
 * wires remain reusable. Inputs must describe simple closed boundaries in
 * one bounded surface chart with a unique outer region and immediate holes.
 * Stored 2D curves on the surface (pcurves) are projected from the 3D curves. Inputs without a
 * usable 3D curve are rejected; use explicit coedge construction for supplied pcurves. On periodic
 * surfaces the UV placements are made consistent. Region, boundary and curve-on-surface checks must
 * accept the result. Ordinary region or boundary rejection retires the newly created Face, Loops
 * and CoEdges; input wires, edge uses and geometry remain usable and the
 * output is unchanged. Exceptions or rejected retirement can leave construction
 * records in the supplied graph; use a private candidate and discard it on failure.
 *
 * An invalid @c outer_wire selects the natural bounds of the surface: the
 * parameter rectangle of a finite surface patch, or the complete support of a
 * closed surface (sphere, torus, closed spline) without boundary loops. The
 * rectangle gets one boundary loop built from the four boundary iso-curves,
 * which stay in the graph as geometry. Infinite surfaces, surfaces closed in
 * one direction (cylinder, cone, partial torus) and boundary sides collapsed
 * to a point are #CGL_UNSUPPORTED; trim such a surface or supply wires.
 *
 * @param[in,out] graph    Borrows it.  Must be non-NULL.
 * @param[in]     info     Borrows it.  Must be non-NULL.  @c surface
 *                         must be a valid surface ID.  The inner-wires span is
 *                         borrowed; it need not remain valid after the
 *                         call returns.
 * @param[out]    out_face Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p info, @p out_face, or
 *                                 @c info->surface is invalid, or @c p_next is non-NULL;
 *                                 inner wires are given without an outer wire.
 * @retval CGL_UNSUPPORTED       Natural bounds requested for an infinite, seamed or
 *                                 degenerate surface.
 * @retval CGL_VERSION_MISMATCH  @c info->struct_version unsupported.
 * @retval CGL_NOT_FOUND         A wire NodeId is invalid or removed.
 * @retval CGL_WRONG_KIND        A wire NodeId is not a wire.
 * @retval CGL_OUT_OF_RANGE      The inner-wire count exceeds the supported limit.
 * @retval CGL_TOPOLOGY_INVALID  Region or boundary admission rejected the inputs.
 * @retval CGL_ERROR             Native retirement of new construction records was rejected.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_make_face_from_wires_auto, cgl_topo_make_face_from_wires_auto_options_init
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_make_face(cgl_graph_t*                     graph,
                                                 const cgl_topo_make_face_info_t* info,
                                                 cgl_node_id_t*                   out_face);

/**
 * Creates a face by classifying candidate wires into outer and inner loops.
 *
 * Classification of the wires on the surface must establish one bounded outer region with
 * immediate holes, independent of input order. Boundary checks
 * must accept its orientation. The face owns independent Loops and CoEdges
 * sharing the input edges; the original wires remain reusable.
 * Inputs must be simple closed boundaries in one bounded surface chart.
 * Failure handling is as for #cgl_topo_make_face.
 *
 * @param[in,out] graph    Borrows it.  Must be non-NULL.
 * @param[in]     options  Borrows it.  Must be non-NULL.
 * @param[out]    out_face Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p options, @p out_face,
 *                                 @c options->wires is
 *                                 NULL with nonzero count; @c options->surface is
 *                                 #CGL_SURFACE_ID_INVALID; an option value is
 *                                 malformed.
 * @retval CGL_VERSION_MISMATCH  @c options->struct_version unsupported.
 * @retval CGL_NOT_FOUND         A Wire node ID is invalid or removed.
 * @retval CGL_WRONG_KIND        An input node is not a Wire.
 * @retval CGL_TOPOLOGY_INVALID The native region or boundary checks reject the inputs.
 * @retval CGL_ERROR Native retirement of new construction records was rejected.
 * @retval CGL_OUT_OF_RANGE The boundary use count exceeds the supported limit.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_make_face, cgl_topo_edges_to_wires
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_make_face_from_wires_auto(cgl_graph_t*                                        graph,
                                     const cgl_topo_make_face_from_wires_auto_options_t* options,
                                     cgl_node_id_t*                                      out_face);

/**
 * Creates a shell in the graph from a span of (face, orientation) pairs.
 *
 * @param[in,out] graph     Borrows it.  Must be non-NULL.
 * @param[in]     info      Borrows it.  Must be non-NULL.  The faces span
 *                          is borrowed; it need not remain valid after the
 *                          call returns.
 * @param[out]    out_shell Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p info, or @p out_shell is NULL;
 *                                 or @c faces is NULL when @c face_count > 0;
 *                                 or @c faces is non-NULL when @c face_count == 0.
 * @retval CGL_VERSION_MISMATCH  @c info->struct_version unsupported.
 * @retval CGL_NOT_FOUND         A child NodeId is invalid or removed.
 * @retval CGL_WRONG_KIND        A child NodeId does not have the expected kind.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_make_shell_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_make_shell(cgl_graph_t*                      graph,
                                                  const cgl_topo_make_shell_info_t* info,
                                                  cgl_node_id_t*                    out_shell);

/**
 * Creates a solid in the graph from a span of (shell, orientation) pairs.
 *
 * @param[in,out] graph     Borrows it.  Must be non-NULL.
 * @param[in]     info      Borrows it.  Must be non-NULL.  The shells span
 *                          is borrowed; it need not remain valid after the
 *                          call returns.
 * @param[out]    out_solid Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p info, or @p out_solid is NULL;
 *                                 or @c shells is NULL when @c shell_count > 0;
 *                                 or @c shells is non-NULL when @c shell_count == 0.
 * @retval CGL_VERSION_MISMATCH  @c info->struct_version unsupported.
 * @retval CGL_NOT_FOUND         A child NodeId is invalid or removed.
 * @retval CGL_WRONG_KIND        A child NodeId does not have the expected kind.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_make_solid_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_make_solid(cgl_graph_t*                      graph,
                                                  const cgl_topo_make_solid_info_t* info,
                                                  cgl_node_id_t*                    out_solid);

/**
 * Creates a compound in the graph from a span of mixed-kind
 * (child, orientation) pairs.
 *
 * @param[in,out] graph        Borrows it.  Must be non-NULL.
 * @param[in]     info         Borrows it.  Must be non-NULL.  The children
 *                             span is borrowed; it need not remain valid
 *                             after the call returns.
 * @param[out]    out_compound Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p info, or @p out_compound is NULL;
 *                                 or @c children is NULL when @c child_count > 0;
 *                                 or @c children is non-NULL when @c child_count == 0.
 * @retval CGL_VERSION_MISMATCH  @c info->struct_version unsupported.
 * @retval CGL_NOT_FOUND         A child NodeId is invalid or removed.
 * @retval CGL_WRONG_KIND        A child NodeId does not have the expected kind.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_make_compound_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_make_compound(cgl_graph_t*                         graph,
                                                     const cgl_topo_make_compound_info_t* info,
                                                     cgl_node_id_t* out_compound);

#define CGL_TOPO_MAKE_COMPSOLID_INFO_VERSION_1 1u

/**
 * Info for #cgl_topo_make_compsolid.
 */
typedef struct cgl_topo_make_compsolid_info
{
  uint32_t    struct_version;        /**< Must be #CGL_TOPO_MAKE_COMPSOLID_INFO_VERSION_1. */
  const void* p_next;                /**< Reserved; set to NULL. */
  const cgl_oriented_node_t* solids; /**< Ordered span of (solid, orientation) pairs.  Borrowed. */
  size_t                     solid_count; /**< Number of entries in @c solids. */
} cgl_topo_make_compsolid_info_t;

#define CGL_TOPO_MAKE_COMPSOLID_INFO_INIT {CGL_TOPO_MAKE_COMPSOLID_INFO_VERSION_1, NULL, NULL, 0}

/**
 * Initializes @p info to default values via #CGL_TOPO_MAKE_COMPSOLID_INFO_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] info Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_make_compsolid
 */
CGL_API void CGL_CALL cgl_topo_make_compsolid_info_init(cgl_topo_make_compsolid_info_t* info);

/**
 * Creates a compsolid in the graph from a span of (solid, orientation) pairs.
 *
 * @param[in,out] graph         Borrows it.  Must be non-NULL.
 * @param[in]     info          Borrows it.  Must be non-NULL.  The solids
 *                              span is borrowed; it need not remain valid
 *                              after the call returns.
 * @param[out]    out_compsolid Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p info, or @p out_compsolid is NULL;
 *                                 or @c solids is NULL when @c solid_count > 0;
 *                                 or @c solids is non-NULL when @c solid_count == 0.
 * @retval CGL_VERSION_MISMATCH  @c info->struct_version unsupported.
 * @retval CGL_NOT_FOUND         A child NodeId is invalid or removed.
 * @retval CGL_WRONG_KIND        A child NodeId does not have the expected kind.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_make_compsolid_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_make_compsolid(cgl_graph_t*                          graph,
                                                      const cgl_topo_make_compsolid_info_t* info,
                                                      cgl_node_id_t* out_compsolid);

/**
 * Removes a node from the graph.
 *
 * The node's direct references are also removed. Child definitions remain
 * active. Removing an occurrence detaches its parent product memberships
 * and preserves its child definition. For other node kinds, incoming uses
 * can remain dangling until #cgl_topo_cleanup_removed_refs is called.
 *
 * @param[in,out] graph  Borrows it.  Must be non-NULL.
 * @param[in]     id     Active NodeId of the entity to remove. Index zero is valid.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p id is invalid or already removed.
 * @retval CGL_NOT_DONE          An occurrence membership could not be detached.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_remove_subgraph
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_remove(cgl_graph_t* graph, cgl_node_id_t id);

/**
 * Removes a node with the native ownership-aware cascade.
 *
 * Topology children with other active uses are preserved. Removing a product
 * cascades through its occurrence memberships, but child product definitions
 * survive as root products. Explicitly retire exclusively owned child products
 * when replacing an assembly branch. This operation does not provide rollback.
 *
 * @param[in,out] graph  Borrows it.  Must be non-NULL.
 * @param[in]     id     NodeId of the root to remove.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p id is invalid or already removed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_remove
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_remove_subgraph(cgl_graph_t* graph, cgl_node_id_t id);

/**
 * Replaces the 3D curve of an edge.
 *
 * Replaces the underlying 3D curve geometry without rebuilding the edge
 * topology.  Callers can later query the new extent through
 * #cgl_topo_param_range or evaluate via #cgl_curve_eval_d0 with an
 * #cgl_curve_subject_from_edge subject.
 *
 * Passing @p curve_id == #CGL_CURVE_ID_INVALID clears the curve binding,
 * making the edge degenerate.
 *
 * @param[in,out] graph    Borrows it.  Must be non-NULL.
 * @param[in]     edge     Edge node ID.  Must be a valid, active edge.
 * @param[in]     curve_id Graph-local 3D-curve ID to bind, or
 *                         #CGL_CURVE_ID_INVALID to clear.
 *
 * @retval CGL_OK                Native edit accepted, including repeated input
 *                                or an already-clear binding.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL or native ownership/guard
 *                                checks reject the edit.
 * @retval CGL_NOT_FOUND         @p edge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p edge is not an edge.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_replace_face_surface, cgl_topo_replace_coedge_pcurve,
 *     cgl_topo_make_edge
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_replace_edge_curve(cgl_graph_t*   graph,
                                                          cgl_node_id_t  edge,
                                                          cgl_curve_id_t curve_id);

/**
 * Replaces the surface of a face.
 *
 * Replaces the underlying surface geometry without rebuilding the face
 * topology.  Passing @p surface_id == #CGL_SURFACE_ID_INVALID clears the
 * surface binding.
 *
 * @param[in,out] graph      Borrows it.  Must be non-NULL.
 * @param[in]     face       Face node ID.  Must be a valid, active face.
 * @param[in]     surface_id Graph-local surface ID to bind, or
 *                           #CGL_SURFACE_ID_INVALID to clear.
 *
 * @retval CGL_OK                Native edit accepted, including repeated input
 *                                or an already-clear binding.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL or native ownership/guard
 *                                checks reject the edit.
 * @retval CGL_NOT_FOUND         @p face is invalid or removed.
 * @retval CGL_WRONG_KIND        @p face is not a face.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_replace_edge_curve, cgl_topo_replace_coedge_pcurve,
 *     cgl_topo_make_face
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_replace_face_surface(cgl_graph_t*     graph,
                                                            cgl_node_id_t    face,
                                                            cgl_surface_id_t surface_id);

/**
 * Replaces the PCurve of a coedge.
 *
 * Pass @p pcurve_id == #CGL_CURVE2D_ID_INVALID to clear the PCurve binding.
 *
 * @param[in,out] graph     Borrows it.  Must be non-NULL.
 * @param[in]     coedge    CoEdge node ID.  Must be a valid, active coedge.
 * @param[in]     pcurve_id Graph-local 2D-curve ID of the curve node to bind, or
 *                          #CGL_CURVE2D_ID_INVALID to clear.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p coedge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p coedge is not a coedge.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_replace_edge_curve, cgl_topo_make_coedge
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_replace_coedge_pcurve(cgl_graph_t*     graph,
                                                             cgl_node_id_t    coedge,
                                                             cgl_curve2d_id_t pcurve_id);

/**
 * Creates a detached face edge use with explicit pcurve parameters.
 *
 * Attach it to a loop before using it in a completed face.
 *
 * @param[in,out] graph      Borrows it.  Must be non-NULL.
 * @param[in]     edge       Active shared edge node ID.
 * @param[in]     pcurve_id  Pcurve geometry ID in this graph.
 * @param[in]     first      Pcurve parameter at the canonical edge start.
 * @param[in]     last       Pcurve parameter at the canonical edge end; may decrease.
 * @param[in]     orientation Forward or Reversed traversal direction.
 * @param[out]    out_coedge Borrows it.  Must be non-NULL; unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Invalid pointer, orientation or parameter.
 * @retval CGL_NOT_FOUND         An input is invalid or removed.
 * @retval CGL_WRONG_KIND        The edge ID has another kind.
 * @retval CGL_TOPOLOGY_INVALID  The use was rejected.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_make_loop, cgl_topo_replace_coedge_pcurve
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_make_coedge(cgl_graph_t*      graph,
                                                   cgl_node_id_t     edge,
                                                   cgl_curve2d_id_t  pcurve_id,
                                                   double            first,
                                                   double            last,
                                                   cgl_orientation_t orientation,
                                                   cgl_node_id_t*    out_coedge);

/**
 * Creates a detached loop from unattached coedges, in the given order.
 *
 * @param[in,out] graph    Borrows it.  Must be non-NULL.
 * @param[in]     coedges  Borrows it.  Array of CoEdge node IDs; must be non-NULL when @p count is
 * nonzero.
 * @param[in]     count    Number of coedges.
 * @param[out]    out_loop Borrows it.  Must be non-NULL; unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  A required pointer is NULL.
 * @retval CGL_NOT_FOUND         A coedge is invalid or inactive.
 * @retval CGL_WRONG_KIND        An input is not a coedge.
 * @retval CGL_TOPOLOGY_INVALID  The coedges do not form a valid loop in this order, or one
 *                                 already belongs to another loop.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_make_coedge, cgl_topo_face_add_loops
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_make_loop(cgl_graph_t*         graph,
                                                 const cgl_node_id_t* coedges,
                                                 size_t               count,
                                                 cgl_node_id_t*       out_loop);

/**
 * Adds a face to an existing shell.
 *
 * @param[in,out] graph       Borrows it.  Must be non-NULL.
 * @param[in]     shell       Shell node ID.  Must be a valid, active shell.
 * @param[in]     face        Face node ID.  Must be a valid, active face.
 * @param[in]     orientation Orientation of the face inside the shell.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p shell or @p face is invalid or removed.
 * @retval CGL_WRONG_KIND        @p shell is not a shell or @p face is not a face.
 * @retval CGL_ERROR              The graph rejected the edit.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_shell_remove_face, cgl_topo_make_shell
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_shell_add_face(cgl_graph_t*      graph,
                                                      cgl_node_id_t     shell,
                                                      cgl_node_id_t     face,
                                                      cgl_orientation_t orientation);

/**
 * Removes a face from a shell without deleting the face definition.
 *
 * The face remains in the graph for use by other shells or compounds.
 *
 * @param[in,out] graph Borrows it.  Must be non-NULL.
 * @param[in]     shell Shell node ID.  Must be a valid, active shell.
 * @param[in]     face  Face node ID.  Must be the definition ID of a face
 *                         referenced by the shell.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p shell or @p face is invalid, removed,
 *                                 has wrong kind, or the face is not in the shell.
 * @retval CGL_WRONG_KIND        @p shell is not a shell.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_shell_add_face
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_shell_remove_face(cgl_graph_t*  graph,
                                                         cgl_node_id_t shell,
                                                         cgl_node_id_t face);

/**
 * Appends detached loops to the face boundary.
 *
 * This is a low-level ownership edit, not region admission. Use a private
 * candidate and validate the resulting face before publication.
 *
 * @param[in,out] graph      Borrows it.  Must be non-NULL.
 * @param[in]     face       Active face node ID.
 * @param[in]     loops      Borrows it.  Array of Loop node IDs; must be non-NULL for a nonzero
 * count.
 * @param[in]     loop_count Number of loops.  Must be positive.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Invalid array, duplicate loop or owned add input.
 * @retval CGL_NOT_FOUND         An input is inactive or a removed loop has another owner.
 * @retval CGL_WRONG_KIND        A node has the wrong kind.
 * @retval CGL_TOPOLOGY_INVALID  The edit was rejected by ownership or permission checks.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_face_remove_loops, cgl_topo_make_loop
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_face_add_loops(cgl_graph_t*         graph,
                                                      cgl_node_id_t        face,
                                                      const cgl_node_id_t* loops,
                                                      size_t               loop_count);

/**
 * Removes selected owned loops from the face boundary.
 *
 * Removed Loops and owned CoEdges are retired; shared edges remain active.
 * Removing the last Loop selects the complete surface support, which can be
 * unbounded or unsupported. This is a low-level ownership edit, not region
 * admission. Use a private candidate and validate the face before publication.
 *
 * @param[in,out] graph      Borrows it.  Must be non-NULL.
 * @param[in]     face       Active face node ID.
 * @param[in]     loops      Borrows it.  Array of Loop node IDs; must be non-NULL for a nonzero
 * count.
 * @param[in]     loop_count Number of loops.  Zero removes all boundaries.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Invalid array or duplicate loop.
 * @retval CGL_NOT_FOUND         An input is inactive or a removed loop has another owner.
 * @retval CGL_WRONG_KIND        A node has the wrong kind.
 * @retval CGL_TOPOLOGY_INVALID  The edit was rejected by ownership or permission checks.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_face_add_loops, cgl_topo_make_loop
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_face_remove_loops(cgl_graph_t*         graph,
                                                         cgl_node_id_t        face,
                                                         const cgl_node_id_t* loops,
                                                         size_t               loop_count);

/**
 * Adds a shell to an existing solid.
 *
 * @param[in,out] graph       Borrows it.  Must be non-NULL.
 * @param[in]     solid       Solid node ID.  Must be a valid, active solid.
 * @param[in]     shell       Shell node ID.  Must be a valid, active shell.
 * @param[in]     orientation Orientation of the shell inside the solid.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p solid or @p shell is invalid or removed.
 * @retval CGL_WRONG_KIND        @p solid is not a solid or @p shell is not a shell.
 * @retval CGL_ERROR              The graph rejected the edit.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_solid_remove_shell, cgl_topo_make_solid
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_solid_add_shell(cgl_graph_t*      graph,
                                                       cgl_node_id_t     solid,
                                                       cgl_node_id_t     shell,
                                                       cgl_orientation_t orientation);

/**
 * Removes a shell from a solid without deleting the shell definition.
 *
 * @param[in,out] graph Borrows it.  Must be non-NULL.
 * @param[in]     solid Solid node ID.  Must be a valid, active solid.
 * @param[in]     shell Shell node ID.  Must be the definition ID of a shell
 *                         referenced by the solid.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p solid or @p shell is invalid, removed,
 *                                 has wrong kind, or the shell is not in the solid.
 * @retval CGL_WRONG_KIND        @p solid is not a solid.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_solid_add_shell
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_solid_remove_shell(cgl_graph_t*  graph,
                                                          cgl_node_id_t solid,
                                                          cgl_node_id_t shell);

/**
 * Adds a child entity to an existing compound.
 *
 * @param[in,out] graph       Borrows it.  Must be non-NULL.
 * @param[in]     compound    Compound node ID.  Must be a valid, active compound.
 * @param[in]     child       Child node ID of any topology kind.
 * @param[in]     orientation Orientation of the child in the compound.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p compound or @p child is invalid or removed.
 * @retval CGL_WRONG_KIND        @p compound is not a compound.
 * @retval CGL_ERROR              The graph rejected the edit.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_compound_remove_child, cgl_topo_make_compound
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_compound_add_child(cgl_graph_t*      graph,
                                                          cgl_node_id_t     compound,
                                                          cgl_node_id_t     child,
                                                          cgl_orientation_t orientation);

/**
 * Removes a child from a compound without deleting the child definition.
 *
 * @param[in,out] graph    Borrows it.  Must be non-NULL.
 * @param[in]     compound Compound node ID.  Must be a valid, active compound.
 * @param[in]     child    Child node ID.  Must be the definition ID of a child
 *                            referenced by the compound.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p compound or @p child is invalid, removed,
 *                                 has wrong kind, or the child is not in the compound.
 * @retval CGL_WRONG_KIND        @p compound is not a compound.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_compound_add_child
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_compound_remove_child(cgl_graph_t*  graph,
                                                             cgl_node_id_t compound,
                                                             cgl_node_id_t child);

/**
 * Splits an edge at the given parameter on its 3D curve.
 *
 * Creates a new vertex at the split point and produces two sub-edges.
 * The original edge is soft-removed; all wires containing it are updated
 * to reference the two new edges.
 *
 * @param[in,out] graph     Borrows it.  Must be non-NULL.
 * @param[in]     edge      Edge node ID.  Must be a valid, active edge with a 3D curve.
 * @param[in]     parameter Parameter on the edge's 3D curve at which to split.
 * @param[out]    out_edge1  Borrows it.  Receives the first sub-edge NodeId (start to split).
 * @param[out]    out_edge2  Borrows it.  Receives the second sub-edge NodeId (split to end).
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or an out-param is NULL.
 * @retval CGL_NOT_FOUND         @p edge is invalid or removed, or
 *                                 the edge has no 3D curve.
 * @retval CGL_WRONG_KIND        @p edge is not an edge.
 * @retval CGL_ERROR              The graph rejected the edit.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_make_edge
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_split(cgl_graph_t*   graph,
                                                  cgl_node_id_t  edge,
                                                  double         parameter,
                                                  cgl_node_id_t* out_edge1,
                                                  cgl_node_id_t* out_edge2);

/**
 * Returns the native regularity label for two faces at their shared edge.
 *
 * Faces on distinct support surfaces receive a conservative C0 label; G1/G2 contact
 * is not evaluated. The output remains unchanged when a label is unavailable.
 *
 * @param[in]  graph          Borrows it. Must be non-NULL.
 * @param[in]  edge           Edge node ID shared by both faces.
 * @param[in]  first_face          First face node ID.
 * @param[in]  second_face          Second face node ID.
 * @param[out] out_continuity  Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_continuity is NULL.
 * @retval CGL_NOT_FOUND         @p edge, @p first_face, or @p second_face is invalid
 *                                 or removed, or no regularity label is available.
 * @retval CGL_WRONG_KIND        A NodeId has the wrong kind.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_has_continuity, cgl_topo_edge_max_continuity
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_edge_continuity(const cgl_graph_t* const graph,
                           cgl_node_id_t            edge,
                           cgl_node_id_t            first_face,
                           cgl_node_id_t            second_face,
                           cgl_continuity_t* const  out_continuity);

/**
 * Returns whether a native regularity label is available for two face contexts.
 *
 * Active faces that do not share @p edge return success with flag 0.
 * This query does not evaluate G1/G2 contact.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  edge     Edge node ID shared by both faces.
 * @param[in]  first_face    First face node ID.
 * @param[in]  second_face    Second face node ID.
 * @param[out] out_has_continuity  Borrows it.  Set to 1 if a native label is available,
 *                                 0 otherwise.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_has_continuity is NULL.
 * @retval CGL_NOT_FOUND         @p edge, @p first_face, or @p second_face is invalid
 *                                 or removed.
 * @retval CGL_WRONG_KIND        A NodeId has the wrong kind.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_continuity, cgl_topo_edge_max_continuity
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_has_continuity(const cgl_graph_t* const graph,
                                                           cgl_node_id_t            edge,
                                                           cgl_node_id_t            first_face,
                                                           cgl_node_id_t            second_face,
                                                           int32_t* const out_has_continuity);

/**
 * Returns the native maximum regularity label across incident face contexts.
 *
 * Uses the graph-owned native regularity cache without changing topology or geometry.
 * This does not evaluate G1/G2 contact. No incident regularity returns NOT_FOUND
 * and leaves the output unchanged. Enum numeric values do not rank labels.
 *
 * @param[in]  graph          Borrows it. Must be non-NULL.
 * @param[in]  edge           Edge node ID.
 * @param[out] out_continuity  Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_continuity is NULL.
 * @retval CGL_NOT_FOUND         @p edge is invalid or removed, or no native label is available.
 * @retval CGL_WRONG_KIND        @p edge is not an edge.
 * @retval CGL_OUT_OF_MEMORY     Allocation of the graph-owned cache failed.
 *
 * @threadsafe No (can fill a graph-owned cache; do not run concurrently with other calls on the
 * graph).
 *
 * @sa cgl_topo_edge_continuity, cgl_topo_edge_has_continuity
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_edge_max_continuity(const cgl_graph_t* const graph,
                               cgl_node_id_t            edge,
                               cgl_continuity_t* const  out_continuity);

/**
 * Returns the full orientation (FORWARD/REVERSED/INTERNAL/EXTERNAL) of a coedge.
 *
 * Unlike #cgl_topo_coedge_is_reversed, which only tests the REVERSED
 * flag, this returns the complete orientation value.
 *
 * @param[in]  graph          Borrows it. Must be non-NULL.
 * @param[in]  coedge         CoEdge node ID.
 * @param[out] out_orientation Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_orientation is NULL.
 * @retval CGL_NOT_FOUND         @p coedge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p coedge is not a coedge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_coedge_is_reversed
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_coedge_orientation(const cgl_graph_t* const graph,
                                                          cgl_node_id_t            coedge,
                                                          cgl_orientation_t* const out_orientation);

/**
 * Finds the unique coedge belonging to the given (edge, face) pair.
 *
 * Scans the edge's incident coedges in O(number of incident uses).
 * No match or multiple matches return #CGL_NOT_FOUND and leave the output
 * unchanged. For repeated uses, enumerate the face loops and their coedges
 * with #cgl_topo_loops_of_face and #cgl_topo_coedges_of_loop to select the
 * exact coedge.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  edge       Edge node ID.
 * @param[in]  face       Face node ID.
 * @param[out] out_coedge  Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_coedge is NULL.
 * @retval CGL_NOT_FOUND         @p edge or @p face is invalid/removed,
 *                                 or zero or multiple coedges bind this edge-face pair.
 * @retval CGL_WRONG_KIND        @p edge is not an edge or @p face is not a face.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_find_coedge_on_face_oriented
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_find_coedge_on_face(const cgl_graph_t* const graph,
                                                                cgl_node_id_t            edge,
                                                                cgl_node_id_t            face,
                                                                cgl_node_id_t* const out_coedge);

/**
 * Finds the unique coedge for an (edge, face, orientation) triple.
 *
 * Scans the edge's incident coedges in O(number of incident uses).
 * The orientation filter can distinguish opposite uses of a seam edge.
 * No match or multiple matches with the same orientation return
 * #CGL_NOT_FOUND and leave the output unchanged. Enumerate the face loops
 * and their coedges with #cgl_topo_loops_of_face and
 * #cgl_topo_coedges_of_loop when the filter does not select one exact use.
 *
 * @param[in]  graph        Borrows it. Must be non-NULL.
 * @param[in]  edge         Edge node ID.
 * @param[in]  face         Face node ID.
 * @param[in]  orientation  Orientation filter (by value).
 * @param[out] out_coedge    Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_coedge is NULL.
 * @retval CGL_NOT_FOUND         @p edge or @p face is invalid/removed,
 *                                 or zero or multiple coedges match the triple.
 * @retval CGL_WRONG_KIND        @p edge is not an edge or @p face is not a face.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_find_coedge_on_face
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_edge_find_coedge_on_face_oriented(const cgl_graph_t* const graph,
                                             cgl_node_id_t            edge,
                                             cgl_node_id_t            face,
                                             cgl_orientation_t        orientation,
                                             cgl_node_id_t* const     out_coedge);

/**
 * Returns the 3D point of a vertex as placed under a parent node.
 *
 * The parent can be any node that references the vertex (edge, face,
 * compound, occurrence, etc.).  The point includes the local placement of the
 * vertex use under @p parent and is expressed in the frame of @p parent.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  vertex   Vertex node ID.
 * @param[in]  parent   Parent node ID that places the vertex.
 * @param[out] out_point Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_point is NULL.
 * @retval CGL_NOT_FOUND         @p vertex or @p parent is invalid or removed, or
 *                                 @p parent does not reference @p vertex.
 * @retval CGL_WRONG_KIND        @p vertex is not a vertex.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_vertex_point
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_vertex_point_in_usage(const cgl_graph_t* const graph,
                                                             cgl_node_id_t            vertex,
                                                             cgl_node_id_t            parent,
                                                             cgl_point3_t* const      out_point);

/**
 * Returns whether an edge has a 3D polygon discretization.
 *
 * @param[in]  graph   Borrows it. Must be non-NULL.
 * @param[in]  edge    Edge node ID.
 * @param[out] out_has_polygon3d Borrows it.  Set to 1 if polygon present, 0 otherwise.
 *                               Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_has_polygon3d is NULL.
 * @retval CGL_NOT_FOUND         @p edge is invalid, removed, or not an edge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_coedge_has_polygon_on_surface
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_has_polygon3d(const cgl_graph_t* const graph,
                                                          cgl_node_id_t            edge,
                                                          int32_t* const out_has_polygon3d);

/**
 * Returns whether a coedge has a polygon-on-surface discretization.
 *
 * @param[in]  graph   Borrows it. Must be non-NULL.
 * @param[in]  coedge  CoEdge node ID.
 * @param[out] out_has_polygon_on_surface Borrows it.  Set to 1 if polygon present, 0 otherwise.
 *                                        Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_has_polygon_on_surface is NULL.
 * @retval CGL_NOT_FOUND         @p coedge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p coedge is not a coedge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_has_polygon3d
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_coedge_has_polygon_on_surface(const cgl_graph_t* const graph,
                                         cgl_node_id_t            coedge,
                                         int32_t* const           out_has_polygon_on_surface);

/**
 * Evaluates a face surface and its first partial derivatives inside a
 * restricted UV box.
 *
 * The surface is evaluated at (@p u, @p v).  The surface is clamped to
 * [@p umin, @p umax] x [@p vmin, @p vmax], which binds the evaluation
 * range separately from the surface's natural bounds.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  face     Face node ID.
 * @param[in]  umin     Lower U bound.
 * @param[in]  umax     Upper U bound.
 * @param[in]  vmin     Lower V bound.
 * @param[in]  vmax     Upper V bound.
 * @param[in]  u        U evaluation parameter.
 * @param[in]  v        V evaluation parameter.
 * @param[out] out_point Borrows it.  Must be non-NULL.
 * @param[out] out_d1u   Borrows it.  Must be non-NULL.
 * @param[out] out_d1v   Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or an out-param is NULL.
 * @retval CGL_NOT_FOUND         @p face is invalid, removed, or not a face.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_surface_eval_d1, cgl_surface_subject_from_face,
 *     cgl_topo_face_uv_bounds
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_face_uv_bounds_restricted(const cgl_graph_t* const graph,
                                                                 cgl_node_id_t            face,
                                                                 double                   umin,
                                                                 double                   umax,
                                                                 double                   vmin,
                                                                 double                   vmax,
                                                                 double                   u,
                                                                 double                   v,
                                                                 cgl_point3_t* const      out_point,
                                                                 cgl_vector3_t* const     out_d1u,
                                                                 cgl_vector3_t* const     out_d1v);

/**
 * Sets the 3D point of a vertex.
 *
 * @param[in,out] graph  Borrows it.  Must be non-NULL.
 * @param[in]     vertex Vertex node ID.
 * @param[in]     point  New point coordinates (by value).
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p vertex is invalid, removed, or not a vertex.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_set_tolerance
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_set_vertex_point(cgl_graph_t*  graph,
                                                        cgl_node_id_t vertex,
                                                        cgl_point3_t  point);

/**
 * Sets the tolerance of a vertex or edge definition.
 *
 * Faces store no tolerance; their boundary tolerance is derived from edges.
 *
 * @param[in,out] graph  Borrows it.  Must be non-NULL.
 * @param[in]     node   Graph-local vertex or edge NodeId.
 * @param[in]     tol    New finite, non-negative tolerance value.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL, or @p tol is negative
 *                                 or non-finite.
 * @retval CGL_NOT_FOUND         @p node is invalid or removed.
 * @retval CGL_WRONG_KIND        @p node is not a vertex or edge (faces included).
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_tolerance, cgl_topo_set_vertex_point
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_set_tolerance(cgl_graph_t*  graph,
                                                     cgl_node_id_t node,
                                                     double        tol);

/**
 * Sets the parameter range of an edge or coedge.
 *
 * An edge uses its 3D curve parameter space; a coedge uses its pcurve
 * parameter space on the parent face. This edits only the selected node.
 *
 * @param[in,out] graph  Borrows it.  Must be non-NULL.
 * @param[in]     node   Graph-local edge or coedge NodeId.
 * @param[in]     first  First parameter (lower bound).
 * @param[in]     last   Last parameter (upper bound).
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL, or @p first/@p last are
 *                                 non-finite, or @p last is less than @p first.
 * @retval CGL_NOT_FOUND         @p node is invalid or removed.
 * @retval CGL_WRONG_KIND        @p node is not an edge or coedge.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_param_range
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_set_param_range(cgl_graph_t*  graph,
                                                       cgl_node_id_t node,
                                                       double        first,
                                                       double        last);

/**
 * RGBA color value for use with graph annotation functions.
 *
 * Each channel is in the range @c [0.0f, 1.0f].  The alpha channel follows
 * the OpenGL convention: 1.0f is fully visible, 0.0f is fully transparent.
 * An all-zero value is transparent black; start from #CGL_COLOR_RGBA_INIT.
 *
 * This is a plain-data struct; no struct_version is needed.
 */
typedef struct cgl_color_rgba
{
  float r; /**< Red channel, [0.0f, 1.0f]. */
  float g; /**< Green channel, [0.0f, 1.0f]. */
  float b; /**< Blue channel, [0.0f, 1.0f]. */
  float a; /**< Alpha channel, [0.0f, 1.0f]. */
} cgl_color_rgba_t;

/** Static initializer for #cgl_color_rgba_t: black with alpha 1. */
#define CGL_COLOR_RGBA_INIT {0.0f, 0.0f, 0.0f, 1.0f}

#define CGL_MATERIAL_INFO_VERSION_1 1u

/**
 * Material-lite record for graph material layers.
 *
 * @c name is a borrowed UTF-8 byte span when setting material data.  For
 * #cgl_graph_material_get, @c name points at the caller-provided output
 * buffer when a buffer was supplied, otherwise it is NULL and @c name_len is
 * the stored byte length.  A zero @c name_len is allowed.
 */
typedef struct cgl_material_info
{
  uint32_t    struct_version; /**< Must be #CGL_MATERIAL_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; set to NULL. */
  const char* name;           /**< Material name bytes.  Borrowed. */
  size_t      name_len;       /**< Length of @c name in bytes. */
  int32_t     has_density;    /**< 0/1; whether @c density is valid. */
  double      density;        /**< Density in kg/m^3 when @c has_density != 0; finite and > 0. */
} cgl_material_info_t;

#define CGL_MATERIAL_INFO_INIT {CGL_MATERIAL_INFO_VERSION_1, NULL, NULL, 0, 0, 0.0}

/**
 * Axis-aligned bounding box computed for a graph node.
 */
typedef struct cgl_graph_bbox
{
  cgl_point3_t min; /**< Minimum corner. */
  cgl_point3_t max; /**< Maximum corner. */
} cgl_graph_bbox_t;

/**
 * Oriented box value computed for a graph node.
 *
 * The three direction vectors form the local box axes.  Half sizes are
 * non-negative distances from @c center along the matching axis.
 */
typedef struct cgl_graph_obb
{
  cgl_point3_t     center;      /**< Box center in model coordinates. */
  cgl_direction3_t x_direction; /**< Unit X axis of the oriented box. */
  cgl_direction3_t y_direction; /**< Unit Y axis of the oriented box. */
  cgl_direction3_t z_direction; /**< Unit Z axis of the oriented box. */
  double           x_half_size; /**< Half size along @c x_direction. */
  double           y_half_size; /**< Half size along @c y_direction. */
  double           z_half_size; /**< Half size along @c z_direction. */
} cgl_graph_obb_t;

/**
 * Combined mass-property value computed for a graph node.
 *
 * @c linear_length is the total curve length of edges in the shape,
 * @c surface_area is the total face area, and @c volume is the signed solid
 * volume. @c mass uses unit density and follows the highest non-zero
 * dimensional property: volume, then area, then length. The inertia matrix is
 * row-major, about @c center_of_mass, with axes parallel to the node's definition frame
 * (see #cgl_graph_mass_properties_many).
 */
typedef struct cgl_graph_mass_properties
{
  double       linear_length;  /**< Total edge length. */
  double       surface_area;   /**< Total face area. */
  double       volume;         /**< Signed solid volume. */
  double       mass;           /**< Unit-density mass for the highest non-zero dimension. */
  cgl_point3_t center_of_mass; /**< Center of mass for @c mass. */
  double       inertia[9];     /**< Row-major 3x3 inertia matrix. */
  double integration_error;    /**< Largest relative error estimate of the adaptive area and volume
                                  integration only (length and inertia are not covered); 0 on the
                                  exact native path. */
} cgl_graph_mass_properties_t;

/** Integrals that #cgl_graph_mass_properties_many can compute. */
typedef enum cgl_graph_mass_integral
{
  CGL_GRAPH_MASS_LENGTH          = 0x00000001, /**< Total edge length. */
  CGL_GRAPH_MASS_AREA            = 0x00000002, /**< Total face area. */
  CGL_GRAPH_MASS_VOLUME          = 0x00000004, /**< Signed solid volume. */
  CGL_GRAPH_MASS_ALL             = 0x00000007, /**< Every integral. */
  CGL_GRAPH_MASS_RESERVED_FUTURE = 0x7fffffff
} cgl_graph_mass_integral_t;

/** Supported layout of #cgl_graph_mass_options_t. */
#define CGL_GRAPH_MASS_OPTIONS_VERSION_1 1u

/** Options of #cgl_graph_mass_properties_many. */
typedef struct cgl_graph_mass_options
{
  uint32_t    struct_version; /**< Must be #CGL_GRAPH_MASS_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; set to NULL. */
  uint32_t    integrals;      /**< #cgl_graph_mass_integral_t bits to compute; zero means all. */
} cgl_graph_mass_options_t;

/** Static initializer for #cgl_graph_mass_options_t: every integral. */
#define CGL_GRAPH_MASS_OPTIONS_INIT {CGL_GRAPH_MASS_OPTIONS_VERSION_1, NULL, CGL_GRAPH_MASS_ALL}

/**
 * Initializes #cgl_graph_mass_options_t.
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 * @threadsafe Yes.
 * @sa cgl_graph_mass_properties_many
 */
CGL_API void CGL_CALL cgl_graph_mass_options_init(cgl_graph_mass_options_t* options);

/** Bounding box precision of #cgl_graph_bbox_many. */
typedef enum cgl_graph_bbox_precision
{
  CGL_GRAPH_BBOX_STANDARD = 0, /**< Conservative bounds, tolerances applied; one pass for all
                                  valid requests. */
  CGL_GRAPH_BBOX_OPTIMAL = 1,  /**< Tight bounds without tolerances; evaluated node by node. */
  CGL_GRAPH_BBOX_PRECISION_RESERVED_FUTURE = 0x7fffffff
} cgl_graph_bbox_precision_t;

/** Supported layout of #cgl_graph_bbox_options_t. */
#define CGL_GRAPH_BBOX_OPTIONS_VERSION_1 1u

/** Options of #cgl_graph_bbox_many and #cgl_graph_bbox_many_tds. */
typedef struct cgl_graph_bbox_options
{
  uint32_t                   struct_version; /**< Must be #CGL_GRAPH_BBOX_OPTIONS_VERSION_1. */
  const void*                p_next;         /**< Reserved; set to NULL. */
  cgl_graph_bbox_precision_t precision; /**< Bound quality; ignored by #cgl_graph_bbox_many_tds. */
  int32_t                    use_mesh;  /**< 0/1; include stored triangulations. Default 1. */
} cgl_graph_bbox_options_t;

/** Static initializer for #cgl_graph_bbox_options_t: standard precision, mesh included. */
#define CGL_GRAPH_BBOX_OPTIONS_INIT                                                                \
  {CGL_GRAPH_BBOX_OPTIONS_VERSION_1, NULL, CGL_GRAPH_BBOX_STANDARD, 1}

/**
 * Initializes #cgl_graph_bbox_options_t.
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 * @threadsafe Yes.
 * @sa cgl_graph_bbox_many
 */
CGL_API void CGL_CALL cgl_graph_bbox_options_init(cgl_graph_bbox_options_t* options);

/**
 * One bounding box request: a node and where its definition sits.
 *
 * Fixed row without a version header. When @c has_placement is zero the box is in the
 * definition frame; otherwise @c placement maps the definition frame to the frame of the result.
 */
typedef struct cgl_graph_bbox_request
{
  cgl_node_id_t    node;          /**< Node to bound. */
  int32_t          has_placement; /**< 0/1; whether @c placement applies. */
  cgl_transform3_t placement;     /**< Similarity transform from the definition frame. */
} cgl_graph_bbox_request_t;

/**
 * Computes axis-aligned bounding boxes of many nodes, each with its own placement.
 *
 * With #CGL_GRAPH_BBOX_STANDARD all valid requests are bounded in one pass;
 * #CGL_GRAPH_BBOX_OPTIMAL evaluates the tight
 * bounds node by node.  A placed box is the native placement of the definition box.  A request
 * fails alone: its status is written to @p out_statuses and the call still returns #CGL_OK.
 * Void or open boxes are rejected per request.
 *
 * @param[in]  graph        Borrows it.  Must be non-NULL; unchanged.
 * @param[in]  requests     Borrows it.  Caller-owned array of @p count requests; may be NULL
 *                          when @p count is zero.
 * @param[in]  count        Number of requests.
 * @param[in]  options      Borrows it.  May be NULL for #CGL_GRAPH_BBOX_OPTIONS_INIT.
 * @param[out] out_boxes    Borrows it.  Caller-owned array of @p count boxes.  An entry is
 *                          written only when its status is #CGL_OK.
 * @param[out] out_statuses Borrows it.  Caller-owned array of @p count statuses: #CGL_OK,
 *                          #CGL_NOT_FOUND (invalid or removed node), #CGL_INVALID_ARGUMENT
 *                          (not a similarity transform) or #CGL_GEOMETRY_INVALID.
 *
 * @retval CGL_OK                All entries of @p out_statuses were written.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL, an array is NULL with non-zero @p count, or
 *                                 @p options is malformed.
 * @retval CGL_VERSION_MISMATCH  The @p options version is unsupported.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph is not mutated concurrently.
 *
 * @sa cgl_graph_bbox_many_tds, cgl_graph_mass_properties_many
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_bbox_many(const cgl_graph_t*              graph,
                                                  const cgl_graph_bbox_request_t* requests,
                                                  size_t                          count,
                                                  const cgl_graph_bbox_options_t* options,
                                                  cgl_graph_bbox_t*               out_boxes,
                                                  cgl_status_t*                   out_statuses);

/**
 * Computes mass properties of many nodes in the definition frame of each node.
 *
 * Uses graph-native linear, surface and volume integration on exact geometry.
 * Only the integrals selected by @p options are computed; the others read
 * zero.  @c mass, @c center_of_mass and @c inertia follow the highest non-zero computed integral
 * (volume, then area, then length) at unit density.  Edges and wires skip the area and volume
 * integrals, which are zero for them.  Shared occurrences are counted. A node fails alone: its
 * status is written to @p out_statuses and the call still returns #CGL_OK.
 *
 * @param[in]  graph        Borrows it.  Must be non-NULL; unchanged.
 * @param[in]  nodes        Borrows it.  Caller-owned array of @p count node IDs; may be NULL
 *                          when @p count is zero.
 * @param[in]  count        Number of nodes.
 * @param[in]  options      Borrows it.  May be NULL for #CGL_GRAPH_MASS_OPTIONS_INIT.
 * @param[out] out_properties Borrows it.  Caller-owned array of @p count records.  An entry is
 *                          written only when its status is #CGL_OK.
 * @param[out] out_statuses Borrows it.  Caller-owned array of @p count statuses: #CGL_OK,
 *                          #CGL_NOT_FOUND (invalid or removed node) or #CGL_GEOMETRY_INVALID
 *                          (incomplete or non-finite result).
 *
 * @retval CGL_OK                All entries of @p out_statuses were written.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL, an array is NULL with non-zero @p count, or
 *                                 @p options is malformed.
 * @retval CGL_VERSION_MISMATCH  The @p options version is unsupported.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph is not mutated concurrently.
 *
 * @sa cgl_graph_mass_properties_many_tds, cgl_graph_bbox_many
 */
CGL_API cgl_status_t CGL_CALL
  cgl_graph_mass_properties_many(const cgl_graph_t*              graph,
                                 const cgl_node_id_t*            nodes,
                                 size_t                          count,
                                 const cgl_graph_mass_options_t* options,
                                 cgl_graph_mass_properties_t*    out_properties,
                                 cgl_status_t*                   out_statuses);

/**
 * Returns computed descendant nodes of one requested kind for a graph root.
 *
 * The list is computed through the native child traversal from current graph state and
 * keyed by @p descendant_kind.  Duplicate
 * definitions are collapsed.  If @p node itself has @p descendant_kind, the
 * returned list includes @p node.
 *
 * Two-call buffer: pass @p out_buf as NULL with @p capacity = 0 to learn
 * the required count in @p out_count, then reissue with a buffer of at least
 * that many #cgl_node_id_t entries.
 *
 * @param[in]  graph           Borrows it.  Must be non-NULL.
 * @param[in]     node            Root node ID to query.  Must be valid and active.
 * @param[in]     descendant_kind Requested node kind.  Must not be #CGL_KIND_INVALID.
 * @param[out]    out_buf         Borrows it.  May be NULL on the sizing call.
 * @param[in]     capacity             Capacity of @p out_buf in entries.
 * @param[out]    out_count       Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL, or
 *                                 @p descendant_kind is invalid.
 * @retval CGL_NOT_FOUND         @p node is invalid or removed.
 * @retval CGL_BUFFER_TOO_SMALL  @p out_buf is non-NULL and @p capacity is too small;
 *                                 @p out_count receives the required count.
 *
 * @threadsafe Yes, provided @p graph is not mutated concurrently.
 *
 * @sa cgl_graph_nodes
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_descendants_get(const cgl_graph_t* graph,
                                                        cgl_node_id_t      node,
                                                        cgl_node_kind_t    descendant_kind,
                                                        cgl_node_id_t*     out_buf,
                                                        size_t             capacity,
                                                        size_t*            out_count);

/**
 * Removes a node and reparents its children to a replacement node.
 *
 * For edge nodes: all CoEdges referencing the removed edge are
 * reparented to the replacement edge.
 *
 * @param[in,out] graph       Borrows it.  Must be non-NULL.
 * @param[in]     node        NodeId of the entity to remove.
 * @param[in]     replacement NodeId of the replacement entity.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p node or @p replacement is invalid or removed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_remove
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_remove_with_replacement(cgl_graph_t*  graph,
                                                               cgl_node_id_t node,
                                                               cgl_node_id_t replacement);

/**
 * Removes a reference entry by its RefId.
 *
 * This is the builder-level API for detaching a child usage from its
 * parent without removing the referenced definition itself.
 *
 * @param[in,out] graph  Borrows it.  Must be non-NULL.
 * @param[in]     ref_id  Reference entry to remove.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p ref_id is invalid or already removed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_remove
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_remove_ref(cgl_graph_t* graph, cgl_ref_id_t ref_id);

/**
 * Cleans up stale references after removal operations.
 *
 * Detaches references owned by removed nodes and retires occurrences whose
 * child or last parent was removed. Child definitions remain active when
 * only their occurrence is removed. Repeated calls have no further effect.
 *
 * @param[in,out] graph  Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_TOPOLOGY_INVALID  Cleanup left inconsistent graph relations.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_remove_ref, cgl_topo_set_edge_start_vertex
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_cleanup_removed_refs(cgl_graph_t* graph);

/**
 * Rebinds the canonical start vertex of an edge. Invalid vertex clears the field.
 *
 * The end vertex is preserved. Setting the current vertex succeeds.
 *
 * @param[in,out] graph  Borrows it.  Must be non-NULL.
 * @param[in]     edge   Active edge node ID.
 * @param[in]     vertex Active vertex node ID, or the invalid sentinel to clear.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL or the edit is rejected.
 * @retval CGL_NOT_FOUND         The edge or valid vertex ID is inactive.
 * @retval CGL_WRONG_KIND        A node has the wrong kind.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_set_edge_end_vertex, cgl_topo_make_edge
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_set_edge_start_vertex(cgl_graph_t*  graph,
                                                             cgl_node_id_t edge,
                                                             cgl_node_id_t vertex);

/**
 * Rebinds the canonical end vertex of an edge. Invalid vertex clears the field.
 *
 * The start vertex is preserved. Setting the current vertex succeeds.
 *
 * @param[in,out] graph  Borrows it.  Must be non-NULL.
 * @param[in]     edge   Active edge node ID.
 * @param[in]     vertex Active vertex node ID, or the invalid sentinel to clear.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL or the edit is rejected.
 * @retval CGL_NOT_FOUND         The edge or valid vertex ID is inactive.
 * @retval CGL_WRONG_KIND        A node has the wrong kind.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_set_edge_start_vertex, cgl_topo_make_edge
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_set_edge_end_vertex(cgl_graph_t*  graph,
                                                           cgl_node_id_t edge,
                                                           cgl_node_id_t vertex);

/**
 * Sets the orientation of a reference entry.
 *
 * Supported reference kinds: Shell, Face, Edge, Solid, Child. Only Forward and
 * Reversed are admitted. Loop, CoEdge and direct vertex links have no
 * reference record, and occurrence references have no orientation.
 *
 * @param[in,out] graph       Borrows it.  Must be non-NULL.
 * @param[in]     ref_id       Reference entry to modify.
 * @param[in]     orientation Forward or Reversed traversal direction.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL, @p orientation is invalid,
 *                                 or the native edit is rejected.
 * @retval CGL_NOT_FOUND         @p ref_id is invalid or removed.
 * @retval CGL_WRONG_KIND        @p ref_id is an occurrence reference.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_set_ref_location
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_set_ref_orientation(cgl_graph_t*      graph,
                                                           cgl_ref_id_t      ref_id,
                                                           cgl_orientation_t orientation);

/**
 * Sets the local placement of an assembly reference.
 *
 * Only Child and Occurrence references carry an editable local placement.
 * Topology references do not; transforming or copying a child
 * definition is a different edit and is never performed by this call.
 *
 * @param[in,out] graph     Borrows it.  Must be non-NULL.
 * @param[in]     ref_id     Reference entry to modify.
 * @param[in]     transform New local rigid or uniform-scale placement.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL or @p transform is not finite.
 * @retval CGL_NOT_FOUND         @p ref_id is invalid or removed.
 * @retval CGL_GEOMETRY_INVALID @p transform is singular or is not a similarity.
 * @retval CGL_WRONG_KIND        @p ref_id is not Child or Occurrence.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_set_ref_orientation
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_set_ref_location(cgl_graph_t*     graph,
                                                        cgl_ref_id_t     ref_id,
                                                        cgl_transform3_t transform);
#define CGL_TOPO_FUSE_EDGES_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_topo_fuse_edges.
 *
 * Both selections hold edge node IDs borrowed for the call; duplicates are
 * accepted as a set. A non-empty @c include_edges restricts fusion to chains
 * made of those edges; @c avoid_edges are never fused.
 */
typedef struct cgl_topo_fuse_edges_options
{
  uint32_t    struct_version; /**< Must be #CGL_TOPO_FUSE_EDGES_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  double      tolerance;      /**< Positive finite support and concatenation tolerance in model
                                   units. Default 1e-7. */
  int32_t concat_bsplines;    /**< 0/1. Fuse tangent-continuous spline segments into one spline.
                                   Default 1. */
  int32_t validate_result;    /**< 0/1. Audit the graph structure after each committed fusion.
                                   Default 1. */
  const cgl_node_id_t* include_edges;      /**< Borrows it. Edge IDs; NULL only with zero count. */
  size_t               include_edge_count; /**< Number of entries in @c include_edges. */
  const cgl_node_id_t* avoid_edges;        /**< Borrows it. Edge IDs; NULL only with zero count. */
  size_t               avoid_edge_count;   /**< Number of entries in @c avoid_edges. */
} cgl_topo_fuse_edges_options_t;

#define CGL_TOPO_FUSE_EDGES_OPTIONS_INIT                                                           \
  {CGL_TOPO_FUSE_EDGES_OPTIONS_VERSION_1, NULL, 1.0e-7, 1, 1, NULL, 0, NULL, 0}

/**
 * Initializes @p options to #CGL_TOPO_FUSE_EDGES_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_fuse_edges
 */
CGL_API void CGL_CALL cgl_topo_fuse_edges_options_init(cgl_topo_fuse_edges_options_t* options);

#define CGL_TOPO_FUSE_EDGES_RESULT_VERSION_1 1u

/**
 * Report of one #cgl_topo_fuse_edges call. Counts describe the run; the lists
 * are read with the copy functions below until the next fusion call.
 */
typedef struct cgl_topo_fuse_edges_result
{
  uint32_t    struct_version;         /**< #CGL_TOPO_FUSE_EDGES_RESULT_VERSION_1. */
  const void* p_next;                 /**< Reserved; NULL. */
  int32_t     is_done;                /**< 0 when a chain edit was refused part-way; the graph can
                                           keep that partial edit. */
  int32_t  topology_candidates;       /**< Edge chains found by topology. */
  int32_t  geometry_candidates;       /**< Chains that also share one geometric support. */
  int32_t  reserved;                  /**< Padding; 0. */
  uint64_t attribute_conflicts;       /**< Layer attributes left unassigned on merged edges. */
  uint64_t fused_edge_count;          /**< Edges created, one per fused chain. */
  uint64_t rejected_chain_count;      /**< Chains left unchanged. */
  uint64_t post_commit_failure_count; /**< Issues found after a fusion was committed. */
} cgl_topo_fuse_edges_result_t;

#define CGL_TOPO_FUSE_EDGES_RESULT_INIT                                                            \
  {CGL_TOPO_FUSE_EDGES_RESULT_VERSION_1, NULL, 0, 0, 0, 0, 0, 0, 0, 0}

/**
 * Initializes @p result to #CGL_TOPO_FUSE_EDGES_RESULT_INIT.
 *
 * @param[out] result Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_fuse_edges
 */
CGL_API void CGL_CALL cgl_topo_fuse_edges_result_init(cgl_topo_fuse_edges_result_t* result);

/** Why a candidate edge chain was left unfused. */
typedef enum cgl_topo_fuse_rejection_reason
{
  CGL_TOPO_FUSE_REJECT_FILTERED            = 0, /**< Excluded by the include or avoid selection. */
  CGL_TOPO_FUSE_REJECT_SUPPORT             = 1, /**< The edges do not share one curve support. */
  CGL_TOPO_FUSE_REJECT_CURVE_CONSTRUCTION  = 2, /**< The fused 3D curve could not be built. */
  CGL_TOPO_FUSE_REJECT_PCURVE_CONSTRUCTION = 3, /**< A fused face curve could not be built. */
  CGL_TOPO_FUSE_REJECT_COEDGE_RUN_CONSTRUCTION =
    4, /**< The fused boundary run could not be built. */
  CGL_TOPO_FUSE_REJECT_TOLERANCE_MEASUREMENT =
    5,                                      /**< The fused edge tolerance could not be measured. */
  CGL_TOPO_FUSE_REJECT_TRANSACTION     = 6, /**< The graph edit was refused. */
  CGL_TOPO_FUSE_REJECT_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_fuse_rejection_reason_t;

/** Issue found on an edge after its fusion was committed. */
typedef enum cgl_topo_fuse_post_commit_issue
{
  CGL_TOPO_FUSE_ISSUE_SAME_PARAMETER = 0, /**< Curve and face curves disagree in parameter. */
  CGL_TOPO_FUSE_ISSUE_STRUCTURAL_VALIDATION = 1, /**< Structural audit failed. */
  CGL_TOPO_FUSE_ISSUE_TOLERANCE_EXCEEDED  = 2, /**< Edge tolerance exceeds the fusion tolerance. */
  CGL_TOPO_FUSE_ISSUE_TOLERANCE_ESTIMATED = 3, /**< Tolerance is sampled, not a complete maximum;
                                                    a note rather than a failure. */
  CGL_TOPO_FUSE_ISSUE_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_fuse_post_commit_issue_t;

/**
 * One rejected chain. Unversioned; layout follows #cgl_topo_fuse_edges_result_t. Node IDs name
 * entities at fusion time.
 */
typedef struct cgl_topo_fuse_rejected_chain
{
  cgl_topo_fuse_rejection_reason_t reason;     /**< Why the chain stayed unfused. */
  uint32_t                         edge_count; /**< Edges in the chain; read with
                                                    #cgl_topo_fuse_edges_chain_edges. */
  uint32_t      face_count;                    /**< Faces using the chain. */
  uint32_t      reserved;                      /**< Padding; 0. */
  cgl_node_id_t first_edge; /**< First edge of the chain, or invalid when empty. */
} cgl_topo_fuse_rejected_chain_t;

/** One post-commit issue. Unversioned; layout follows #cgl_topo_fuse_edges_result_t. */
typedef struct cgl_topo_fuse_post_commit_failure
{
  cgl_node_id_t                     edge;  /**< Fused edge the issue belongs to. */
  cgl_topo_fuse_post_commit_issue_t issue; /**< Kind of issue. */
} cgl_topo_fuse_post_commit_failure_t;

/**
 * Fuses chains of compatible edges in place.
 *
 * A chain is a run of edges that meet at vertices used by nothing else and
 * lie on one curve support (collinear lines, arcs of one circle, tangent-
 * continuous splines when @c concat_bsplines is set). Each chain becomes one
 * edge, keeping the directed use in every face. The scope is the whole graph,
 * narrowed by the options. Two lines count as one support when the distance between
 * them is within tolerance, which also holds for crossing lines; restrict polygonal
 * models with @c include_edges. Refused chains are data, not failure: inspect the
 * report. After @c is_done == 0 the graph can keep a partial edit (no rollback, as in
 * #cgl_prim_make_box). The report is kept by this graph for the copy functions and is replaced by
 * the next call. It is not copied to another graph.
 *
 * @param[in,out] graph      Borrows it. Must be non-NULL; exclusive access.
 * @param[in]     options    Borrows it. May be NULL (defaults).
 * @param[out]    out_result Borrows it. Must be non-NULL and initialized
 *                           (#cgl_topo_fuse_edges_result_init); written on #CGL_OK.
 *
 * @retval CGL_OK               Native run returned; inspect the report.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer, non-NULL @c p_next, flag not 0/1,
 *                                tolerance not positive and finite, or a selection is NULL with
 *                                nonzero count.
 * @retval CGL_VERSION_MISMATCH Unsupported options or result version.
 * @retval CGL_NOT_FOUND        A selected edge is invalid or removed.
 * @retval CGL_WRONG_KIND       A selected node is not an edge.
 * @retval CGL_OUT_OF_RANGE     A selection count exceeds the native container limit.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed; partial edits may remain.
 * @retval CGL_INTERNAL         Unexpected native exception; partial edits may remain.
 *
 * @threadsafe No (mutates graph and report).
 *
 * @sa cgl_topo_fuse_edges_fused, cgl_topo_fuse_edges_rejected_chains,
 *     cgl_topo_fuse_edges_chain_edges, cgl_topo_fuse_edges_post_commit_failures,
 *     cgl_heal_unify
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_fuse_edges(cgl_graph_t*                         graph,
                                                  const cgl_topo_fuse_edges_options_t* options,
                                                  cgl_topo_fuse_edges_result_t*        out_result);

/**
 * Copies the edges created by the last #cgl_topo_fuse_edges call, one per
 * fused chain. Sizing call: pass NULL and zero capacity. No concurrent
 * mutation between sizing and fill.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[out] buffer    Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity  Buffer element capacity.
 * @param[out] out_count Borrows it. Must be non-NULL. Receives the required or actual count.
 *
 * @retval CGL_OK               Sizing completed or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; nothing written.
 * @retval CGL_NOT_DONE         No fusion report; call #cgl_topo_fuse_edges first.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or NULL buffer with nonzero capacity.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_topo_fuse_edges
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_fuse_edges_fused(const cgl_graph_t* graph,
                                                        cgl_node_id_t*     buffer,
                                                        size_t             capacity,
                                                        size_t*            out_count);

/**
 * Copies the rejected chains of the last #cgl_topo_fuse_edges call. Same
 * sizing, status and thread rules as #cgl_topo_fuse_edges_fused.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[out] buffer    Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity  Buffer element capacity.
 * @param[out] out_count Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK               Sizing completed or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; nothing written.
 * @retval CGL_NOT_DONE         No fusion report.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or NULL buffer with nonzero capacity.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_topo_fuse_edges, cgl_topo_fuse_edges_chain_edges
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_fuse_edges_rejected_chains(const cgl_graph_t*              graph,
                                      cgl_topo_fuse_rejected_chain_t* buffer,
                                      size_t                          capacity,
                                      size_t*                         out_count);

/**
 * Copies the edges of one rejected chain. Same sizing, status and thread
 * rules as #cgl_topo_fuse_edges_fused.
 *
 * @param[in]  graph       Borrows it. Must be non-NULL.
 * @param[in]  chain_index Index into the rejected chains.
 * @param[out] buffer      Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity    Buffer element capacity.
 * @param[out] out_count   Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK               Sizing completed or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; nothing written.
 * @retval CGL_NOT_DONE         No fusion report.
 * @retval CGL_OUT_OF_RANGE     @p chain_index is not below the rejected chain count.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or NULL buffer with nonzero capacity.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_topo_fuse_edges_rejected_chains
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_fuse_edges_chain_edges(const cgl_graph_t* graph,
                                                              size_t             chain_index,
                                                              cgl_node_id_t*     buffer,
                                                              size_t             capacity,
                                                              size_t*            out_count);

/**
 * Copies the post-commit issues of the last #cgl_topo_fuse_edges call. Same
 * sizing, status and thread rules as #cgl_topo_fuse_edges_fused.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[out] buffer    Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity  Buffer element capacity.
 * @param[out] out_count Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK               Sizing completed or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; nothing written.
 * @retval CGL_NOT_DONE         No fusion report.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or NULL buffer with nonzero capacity.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_topo_fuse_edges
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_fuse_edges_post_commit_failures(const cgl_graph_t*                   graph,
                                           cgl_topo_fuse_post_commit_failure_t* buffer,
                                           size_t                               capacity,
                                           size_t*                              out_count);

#define CGL_TOPO_FACE_INTERSECTION_OPTIONS_VERSION_1 1u

/** Options for #cgl_topo_intersect_faces. Tolerances are in model units. */
typedef struct cgl_topo_face_intersection_options
{
  uint32_t    struct_version;      /**< Must be #CGL_TOPO_FACE_INTERSECTION_OPTIONS_VERSION_1. */
  const void* p_next;              /**< Reserved; must be NULL. */
  double      arc_tolerance;       /**< Positive 3D tolerance of resulting curves. Default 1e-7. */
  double      tangent_tolerance;   /**< Positive tolerance below which faces count as tangent.
                                        Default 1e-7. */
  double  parameter_tolerance;     /**< Positive tolerance in surface parameters. Default 1e-9. */
  double  approximation_tolerance; /**< Positive tolerance of approximated curves. Default 1e-6. */
  int32_t use_geometric_intersection; /**< 0/1. Allow analytic surface intersection. Default 1. */
  int32_t approximate;            /**< 0/1. Approximate curves with no analytic form. Default 1. */
  int32_t keep_boundary_contacts; /**< 0/1. Keep contacts that lie on a face boundary. Default 0. */
  int32_t reserved;               /**< Padding; 0. */
} cgl_topo_face_intersection_options_t;

#define CGL_TOPO_FACE_INTERSECTION_OPTIONS_INIT                                                    \
  {CGL_TOPO_FACE_INTERSECTION_OPTIONS_VERSION_1, NULL, 1.0e-7, 1.0e-7, 1.0e-9, 1.0e-6, 1, 1, 0, 0}

/**
 * Initializes @p options to #CGL_TOPO_FACE_INTERSECTION_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_intersect_faces
 */
CGL_API void CGL_CALL
  cgl_topo_face_intersection_options_init(cgl_topo_face_intersection_options_t* options);

/** Completeness of a face intersection. */
typedef enum cgl_topo_face_intersection_completion
{
  CGL_TOPO_FACE_INTERSECTION_COMPLETE = 0, /**< Every intersection was found; no segments means the
                                                faces do not meet. */
  CGL_TOPO_FACE_INTERSECTION_PARTIAL         = 1, /**< Some intersections may be missing. */
  CGL_TOPO_FACE_INTERSECTION_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_face_intersection_completion_t;

#define CGL_TOPO_FACE_INTERSECTION_RESULT_VERSION_1 1u

/** Summary of one #cgl_topo_intersect_faces call. */
typedef struct cgl_topo_face_intersection_result
{
  uint32_t    struct_version; /**< #CGL_TOPO_FACE_INTERSECTION_RESULT_VERSION_1. */
  const void* p_next;         /**< Reserved; NULL. */
  cgl_topo_face_intersection_completion_t completion;    /**< Completeness of the result. */
  int32_t                                 reserved;      /**< Padding; 0. */
  uint64_t                                vertex_count;  /**< Entries of the vertex list. */
  uint64_t                                branch_count;  /**< Entries of the branch list. */
  uint64_t                                segment_count; /**< Entries of the segment list. */
} cgl_topo_face_intersection_result_t;

#define CGL_TOPO_FACE_INTERSECTION_RESULT_INIT                                                     \
  {CGL_TOPO_FACE_INTERSECTION_RESULT_VERSION_1,                                                    \
   NULL,                                                                                           \
   CGL_TOPO_FACE_INTERSECTION_COMPLETE,                                                            \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0}

/**
 * Initializes @p result to #CGL_TOPO_FACE_INTERSECTION_RESULT_INIT.
 *
 * @param[out] result Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_intersect_faces
 */
CGL_API void CGL_CALL
  cgl_topo_face_intersection_result_init(cgl_topo_face_intersection_result_t* result);

/** A point where intersection segments end. Fixed unversioned row. */
typedef struct cgl_topo_face_intersection_vertex
{
  cgl_point3_t point;     /**< Position in the root's coordinates. */
  double       tolerance; /**< Position tolerance. */
} cgl_topo_face_intersection_vertex_t;

/** The trace of an intersection on one operand face, as a face curve. Fixed unversioned row. */
typedef struct cgl_topo_face_intersection_branch
{
  int32_t                operand;         /**< 0 for the first face, 1 for the second. */
  int32_t                u_sheet;         /**< Periodic sheet of the first surface parameter. */
  int32_t                v_sheet;         /**< Periodic sheet of the second surface parameter. */
  cgl_orientation_t      orientation;     /**< Direction of the branch relative to its segment. */
  cgl_curve2d_id_t       curve;           /**< Face curve, a graph-local ID. */
  double                 first;           /**< First curve parameter. */
  double                 last;            /**< Last curve parameter. */
  double                 tolerance;       /**< Parameter-space tolerance. */
  cgl_topo_point_class_t boundary_state;  /**< IN, or ON when the branch lies on a face boundary. */
  cgl_node_id_t          boundary_coedge; /**< Boundary use for an ON branch, else invalid. */
} cgl_topo_face_intersection_branch_t;

/**
 * One intersection curve. Indices refer to the vertex and branch lists; -1 means none.
 * Fixed unversioned row.
 */
typedef struct cgl_topo_face_intersection_segment
{
  cgl_curve_id_t curve;         /**< 3D curve in the root's coordinates, a graph-local ID. */
  double         first;         /**< First curve parameter. */
  double         last;          /**< Last curve parameter. */
  double         tolerance;     /**< 3D tolerance. */
  int64_t        first_vertex;  /**< Vertex at @c first, or -1. */
  int64_t        last_vertex;   /**< Vertex at @c last, or -1. */
  int64_t        first_branch;  /**< Branch on the first face, or -1. */
  int64_t        second_branch; /**< Branch on the second face, or -1. */
  uint64_t       split_count;   /**< Parameters where the curve crosses a face boundary. */
} cgl_topo_face_intersection_segment_t;

/**
 * Intersects two faces of one graph and keeps the resulting curves.
 *
 * The faces are face definition nodes found below @p root (any node whose
 * subtree reaches each face exactly once) and are placed by the placements of
 * that subtree; to place a face explicitly, transform it first. Each result
 * segment is a new 3D curve in the root's coordinates and each branch a new
 * face curve; both are added to the graph as geometry, so this call mutates
 * the graph. Read the vertex, branch and segment lists with the copy
 * functions below. They stay available until the next call on this graph and
 * are not copied to another graph. Faces that do not meet give #CGL_OK, a
 * complete result and zero segments.
 *
 * @param[in,out] graph       Borrows it. Must be non-NULL; exclusive access.
 * @param[in]     root        Active node whose subtree contains both faces.
 * @param[in]     first_face  Face node below @p root.
 * @param[in]     second_face Face node below @p root, different from @p first_face.
 * @param[in]     options     Borrows it. May be NULL (defaults).
 * @param[out]    out_result  Borrows it. Must be non-NULL and initialized
 *                            (#cgl_topo_face_intersection_result_init); written on #CGL_OK.
 *
 * @retval CGL_OK               Intersection ran; check @c completion.
 * @retval CGL_INVALID_ARGUMENT NULL graph or result, non-NULL @c p_next, flag not 0/1,
 *                                tolerance not positive and finite, or equal faces.
 * @retval CGL_VERSION_MISMATCH Unsupported options or result version.
 * @retval CGL_NOT_FOUND        @p root or a face is invalid or removed, or a face is not
 *                                below @p root.
 * @retval CGL_WRONG_KIND       A face node is not a face.
 * @retval CGL_UNSUPPORTED      A face is reached more than once below @p root, or the surface
 *                                pair is not supported.
 * @retval CGL_GEOMETRY_INVALID A face has no surface, or the numerical intersection failed.
 * @retval CGL_TOPOLOGY_INVALID The intersection result could not be stored in the graph.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates graph and report).
 *
 * @sa cgl_topo_face_intersection_vertices, cgl_topo_face_intersection_branches,
 *     cgl_topo_face_intersection_segments
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_intersect_faces(cgl_graph_t*                                graph,
                           cgl_node_id_t                               root,
                           cgl_node_id_t                               first_face,
                           cgl_node_id_t                               second_face,
                           const cgl_topo_face_intersection_options_t* options,
                           cgl_topo_face_intersection_result_t*        out_result);

/**
 * Copies the vertices of the last #cgl_topo_intersect_faces call. Records are
 * written whole. Sizing call: pass NULL and zero capacity. No concurrent
 * mutation between sizing and fill.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[out] buffer    Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity  Buffer element capacity.
 * @param[out] out_count Borrows it. Must be non-NULL. Receives the required or actual count.
 *
 * @retval CGL_OK               Sizing completed or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; nothing written.
 * @retval CGL_NOT_DONE         No intersection report; call #cgl_topo_intersect_faces first.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or NULL buffer with nonzero capacity.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_topo_intersect_faces
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_face_intersection_vertices(const cgl_graph_t*                   graph,
                                      cgl_topo_face_intersection_vertex_t* buffer,
                                      size_t                               capacity,
                                      size_t*                              out_count);

/**
 * Copies the branches of the last #cgl_topo_intersect_faces call. Same sizing,
 * status and thread rules as #cgl_topo_face_intersection_vertices.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[out] buffer    Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity  Buffer element capacity.
 * @param[out] out_count Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK               Sizing completed or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; nothing written.
 * @retval CGL_NOT_DONE         No intersection report.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or NULL buffer with nonzero capacity.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_topo_intersect_faces
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_face_intersection_branches(const cgl_graph_t*                   graph,
                                      cgl_topo_face_intersection_branch_t* buffer,
                                      size_t                               capacity,
                                      size_t*                              out_count);

/**
 * Copies the segments of the last #cgl_topo_intersect_faces call. Same sizing,
 * status and thread rules as #cgl_topo_face_intersection_vertices.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[out] buffer    Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity  Buffer element capacity.
 * @param[out] out_count Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK               Sizing completed or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; nothing written.
 * @retval CGL_NOT_DONE         No intersection report.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or NULL buffer with nonzero capacity.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_topo_intersect_faces
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_face_intersection_segments(const cgl_graph_t*                    graph,
                                      cgl_topo_face_intersection_segment_t* buffer,
                                      size_t                                capacity,
                                      size_t*                               out_count);

#ifdef __cplusplus
} /* extern "C" */
#endif

#include "cgl_topo_build_tds.h"

#endif /* CGL_TOPO_BUILD_H */
