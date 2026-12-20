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
 * @file cgl_topo_build_tds.h
 * @brief CascadeGeometryLight: topo_build calls through a topological data structure (`_tds`).
 *
 * Calls in this header rebuild a standalone shape from the graph, run a kernel algorithm and import
 * the result back.
 */

#ifndef CGL_TOPO_BUILD_TDS_H
#define CGL_TOPO_BUILD_TDS_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_topo_build.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Version 1 of #cgl_topo_wire_offset_2d_options_t. */
#define CGL_TOPO_WIRE_OFFSET_2D_OPTIONS_VERSION_1 1u

/**
 * Join style for planar wire offsets.
 */
typedef enum cgl_topo_wire_offset_2d_join
{
  CGL_TOPO_WIRE_OFFSET_2D_JOIN_ARC          = 0, /**< Insert circular arcs at sharp corners. */
  CGL_TOPO_WIRE_OFFSET_2D_JOIN_TANGENT      = 1, /**< Use tangent-continuous joins. */
  CGL_TOPO_WIRE_OFFSET_2D_JOIN_INTERSECTION = 2, /**< Extend adjacent edges until they intersect. */
  CGL_TOPO_WIRE_OFFSET_2D_JOIN_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_wire_offset_2d_join_t;

/**
 * Options for #cgl_topo_wire_offset_2d_tds.
 *
 * @c distance is signed; positive and negative values offset to
 * opposite sides of the wire, relative to its orientation in its plane.  The result is inserted
 * into the same graph as a new topology root.
 */
typedef struct cgl_topo_wire_offset_2d_options
{
  uint32_t      struct_version; /**< Must be #CGL_TOPO_WIRE_OFFSET_2D_OPTIONS_VERSION_1. */
  const void*   p_next;         /**< Reserved; set to NULL. */
  cgl_node_id_t wire;           /**< Source Wire node ID. */
  double distance; /**< Signed planar offset distance in model units; non-zero. Default 1.0. */
  cgl_topo_wire_offset_2d_join_t
          join;        /**< Corner join style. Default #CGL_TOPO_WIRE_OFFSET_2D_JOIN_ARC. */
  int32_t open_result; /**< 0/1; request an open offset result. Default 0. */
  int32_t approximate; /**< 0/1; approximate input contours by arcs/segments. Default 0. */
} cgl_topo_wire_offset_2d_options_t;

/** Default-value initializer for #cgl_topo_wire_offset_2d_options_t. */
#define CGL_TOPO_WIRE_OFFSET_2D_OPTIONS_INIT                                                       \
  {CGL_TOPO_WIRE_OFFSET_2D_OPTIONS_VERSION_1,                                                      \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   1.0,                                                                                            \
   CGL_TOPO_WIRE_OFFSET_2D_JOIN_ARC,                                                               \
   0,                                                                                              \
   0}

/**
 * Initializes @p options to default values via #CGL_TOPO_WIRE_OFFSET_2D_OPTIONS_INIT.
 *
 * @param[out] options Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_wire_offset_2d_tds
 */
CGL_API void CGL_CALL
  cgl_topo_wire_offset_2d_options_init(cgl_topo_wire_offset_2d_options_t* options);

/** Version 1 of #cgl_topo_face_chamfer_2d_options_t. */
#define CGL_TOPO_FACE_CHAMFER_2D_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_topo_face_chamfer_2d_tds.
 *
 * The result is inserted into the same graph as a new Face node; the
 * source face is not modified.
 */
typedef struct cgl_topo_face_chamfer_2d_options
{
  uint32_t             struct_version; /**< Must be #CGL_TOPO_FACE_CHAMFER_2D_OPTIONS_VERSION_1. */
  const void*          p_next;         /**< Reserved; set to NULL. */
  cgl_node_id_t        face;           /**< Source planar Face node ID. */
  const cgl_node_id_t* vertices; /**< Borrows it. Optional Vertex node IDs; NULL with zero count
                                    chamfers every vertex. */
  size_t vertex_count;           /**< Number of entries in @c vertices. */
  double distance1; /**< Distance from corner along the first adjacent edge, in model units.
                       Default 1.0. */
  double distance2; /**< Distance from corner along the second adjacent edge, in model units.
                       Default 1.0. */
} cgl_topo_face_chamfer_2d_options_t;

/** Default-value initializer for #cgl_topo_face_chamfer_2d_options_t. */
#define CGL_TOPO_FACE_CHAMFER_2D_OPTIONS_INIT                                                      \
  {CGL_TOPO_FACE_CHAMFER_2D_OPTIONS_VERSION_1, NULL, CGL_NODE_ID_INVALID, NULL, 0, 1.0, 1.0}

/** Version 1 of #cgl_topo_wire_chamfer_2d_options_t. */
#define CGL_TOPO_WIRE_CHAMFER_2D_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_topo_wire_chamfer_2d_tds.
 *
 * The source Wire must be planar.  The resulting outer Wire is inserted into
 * the same graph as a new Wire node; the source wire is not modified.
 */
typedef struct cgl_topo_wire_chamfer_2d_options
{
  uint32_t             struct_version; /**< Must be #CGL_TOPO_WIRE_CHAMFER_2D_OPTIONS_VERSION_1. */
  const void*          p_next;         /**< Reserved; set to NULL. */
  cgl_node_id_t        wire;           /**< Source planar Wire node ID. */
  const cgl_node_id_t* vertices; /**< Borrows it. Optional Vertex node IDs; NULL with zero count
                                    chamfers every vertex. */
  size_t vertex_count;           /**< Number of entries in @c vertices. */
  double distance1; /**< Distance from corner along the first adjacent edge, in model units.
                       Default 1.0. */
  double distance2; /**< Distance from corner along the second adjacent edge, in model units.
                       Default 1.0. */
} cgl_topo_wire_chamfer_2d_options_t;

/** Default-value initializer for #cgl_topo_wire_chamfer_2d_options_t. */
#define CGL_TOPO_WIRE_CHAMFER_2D_OPTIONS_INIT                                                      \
  {CGL_TOPO_WIRE_CHAMFER_2D_OPTIONS_VERSION_1, NULL, CGL_NODE_ID_INVALID, NULL, 0, 1.0, 1.0}

/**
 * Initializes @p options to default values via #CGL_TOPO_FACE_CHAMFER_2D_OPTIONS_INIT.
 *
 * @param[out] options Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_face_chamfer_2d_tds
 */
CGL_API void CGL_CALL
  cgl_topo_face_chamfer_2d_options_init(cgl_topo_face_chamfer_2d_options_t* options);

/**
 * Initializes @p options to default values via #CGL_TOPO_WIRE_CHAMFER_2D_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_wire_chamfer_2d_tds
 */
CGL_API void CGL_CALL
  cgl_topo_wire_chamfer_2d_options_init(cgl_topo_wire_chamfer_2d_options_t* options);

/**
 * Creates a planar 2D offset of a Wire node and inserts it into the graph.
 *
 * The source wire must be planar.  The resulting offset Wire is inserted into
 * @p graph as a new Wire node.  The source wire is not modified.
 *
 * @param[in,out] graph    Borrows it.  Must be non-NULL.
 * @param[in]     options  Borrows it.  Must be non-NULL.
 * @param[out]    out_wire Borrows it.  Must be non-NULL.  Receives the new
 *                         Wire node ID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p options, or @p out_wire is
 *                                 NULL; an options field is malformed; or
 *                                 @c distance is zero / non-finite.
 * @retval CGL_VERSION_MISMATCH  @c options->struct_version unsupported.
 * @retval CGL_NOT_FOUND         @c options->wire is invalid or removed.
 * @retval CGL_WRONG_KIND        @c options->wire is not a Wire node.
 * @retval CGL_GEOMETRY_INVALID  A valid offset wire could not be created.
 * @retval CGL_TOPOLOGY_INVALID  The offset result could not be ingested as
 *                                 a graph Wire.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_wire_offset_2d_options_init, cgl_topo_edges_to_wires,
 *     cgl_topo_make_face_from_wires_auto
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_wire_offset_2d_tds(cgl_graph_t*                             graph,
                              const cgl_topo_wire_offset_2d_options_t* options,
                              cgl_node_id_t*                           out_wire);

/**
 * Chamfers corners of a planar Face and inserts the result into the graph.
 *
 * The source face must be planar. The chamfered Face is inserted into @p graph
 * as a new Face node. The source face is not modified.
 *
 * @param[in,out] graph    Borrows it.  Must be non-NULL.
 * @param[in]     options  Borrows it.  Must be non-NULL.
 * @param[out]    out_face Borrows it.  Must be non-NULL.  Receives the new
 *                         Face node ID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p options, or @p out_face is
 *                                 NULL; an options field is malformed; or
 *                                 a distance is non-positive / non-finite.
 * @retval CGL_VERSION_MISMATCH  @c options->struct_version unsupported.
 * @retval CGL_NOT_FOUND         @c options->face is invalid or removed; or a
 *                                 selected vertex is invalid / removed.
 * @retval CGL_WRONG_KIND        @c options->face is not a Face node, or a
 *                                 selected node is not a Vertex.
 * @retval CGL_GEOMETRY_INVALID  A valid chamfered face could not be created.
 * @retval CGL_TOPOLOGY_INVALID  The chamfer result could not be ingested as
 *                                 a graph Face.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_face_chamfer_2d_options_init, cgl_topo_wire_offset_2d_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_face_chamfer_2d_tds(cgl_graph_t*                              graph,
                               const cgl_topo_face_chamfer_2d_options_t* options,
                               cgl_node_id_t*                            out_face);

/**
 * Chamfers corners of a planar Wire and inserts the result into the graph.
 *
 * The source wire must be planar.  The resulting outer Wire is inserted into
 * @p graph as a new Wire node.  The source wire is not modified.
 *
 * @param[in,out] graph    Borrows it. Must be non-NULL.
 * @param[in]     options  Borrows it. Must be non-NULL.
 * @param[out]    out_wire Borrows it. Must be non-NULL. Receives the new
 *                         Wire node ID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p options, or @p out_wire is
 *                                 NULL; an options field is malformed; or
 *                                 a distance is non-positive / non-finite.
 * @retval CGL_VERSION_MISMATCH  @c options->struct_version unsupported.
 * @retval CGL_NOT_FOUND         @c options->wire is invalid or removed; or a
 *                                 selected vertex is invalid / removed.
 * @retval CGL_WRONG_KIND        @c options->wire is not a Wire node, or a
 *                                 selected node is not a Vertex.
 * @retval CGL_GEOMETRY_INVALID  A valid chamfered wire could not be created.
 * @retval CGL_TOPOLOGY_INVALID  The chamfer result could not be ingested as
 *                                 a graph Wire.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_wire_chamfer_2d_options_init, cgl_topo_face_chamfer_2d_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_wire_chamfer_2d_tds(cgl_graph_t*                              graph,
                               const cgl_topo_wire_chamfer_2d_options_t* options,
                               cgl_node_id_t*                            out_wire);

/**
 * Returns a computed oriented bounding box for a node.
 *
 * The box is computed from the current graph state.
 *
 * @param[in,out] graph   Borrows it.  Must be non-NULL.
 * @param[in]     node    Node ID to query.  Must be valid and active.
 * @param[out]    out_obb Borrows it.  Must be non-NULL.  Receives the box.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_obb is NULL.
 * @retval CGL_NOT_FOUND         @p node is invalid or removed.
 * @retval CGL_GEOMETRY_INVALID  An oriented box could not be computed.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe No (may update internal caches).
 *
 * @sa cgl_graph_bbox_many_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_obb_get_tds(cgl_graph_t*     graph,
                                                    cgl_node_id_t    node,
                                                    cgl_graph_obb_t* out_obb);

/**
 * Computes axis-aligned bounding boxes of many nodes through standalone shapes.
 *
 * The standalone-shape variant of #cgl_graph_bbox_many with the same requests and
 * per-request statuses. All requests of the call share one coherent shape reconstruction, so a
 * sub-shape common to several nodes is rebuilt once.  Boxes are built from exact geometry: stored
 * mesh data and shape tolerances do not enlarge them, so they can be tighter than the unmarked
 * call; the options precision and mesh fields are ignored.  Placement moves the rebuilt shape and
 * must be a rigid transform (#CGL_UNSUPPORTED per request otherwise); the unmarked call also
 * accepts similarities.
 *
 * @param[in]  graph        Borrows it.  Must be non-NULL; unchanged.
 * @param[in]  requests     Borrows it.  Caller-owned array of @p count requests; may be NULL when
 *                          @p count is zero.
 * @param[in]  count        Number of requests.
 * @param[in]  options      Borrows it.  May be NULL for #CGL_GRAPH_BBOX_OPTIONS_INIT; checked for
 *                          version and @c p_next.
 * @param[out] out_boxes    Borrows it.  Caller-owned array of @p count boxes; an entry is written
 *                          only when its status is #CGL_OK.
 * @param[out] out_statuses Borrows it.  Caller-owned array of @p count statuses: #CGL_OK,
 *                          #CGL_NOT_FOUND, #CGL_INVALID_ARGUMENT, #CGL_UNSUPPORTED or
 *                          #CGL_GEOMETRY_INVALID (the node cannot be rebuilt, or the box is void
 *                          or open).
 *
 * @retval CGL_OK                All entries of @p out_statuses were written.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL, an array is NULL with non-zero @p count, or
 *                                 @p options is malformed.
 * @retval CGL_VERSION_MISMATCH  The @p options version is unsupported.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, with no concurrent graph mutation.
 *
 * @sa cgl_graph_bbox_many, cgl_graph_obb_get_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_bbox_many_tds(const cgl_graph_t*              graph,
                                                      const cgl_graph_bbox_request_t* requests,
                                                      size_t                          count,
                                                      const cgl_graph_bbox_options_t* options,
                                                      cgl_graph_bbox_t*               out_boxes,
                                                      cgl_status_t*                   out_statuses);

/**
 * Computes mass properties of many nodes through standalone shapes.
 *
 * The standalone-shape variant of #cgl_graph_mass_properties_many: the same options, record and
 * per-node statuses, with all nodes sharing one coherent shape reconstruction.  Repeated
 * occurrences of a shared sub-shape are counted.  Results agree with the unmarked call to the
 * integration accuracy of the two algorithms.
 *
 * @param[in]  graph          Borrows it.  Must be non-NULL; unchanged.
 * @param[in]  nodes          Borrows it.  Caller-owned array of @p count node IDs; may be NULL when
 *                            @p count is zero.
 * @param[in]  count          Number of nodes.
 * @param[in]  options        Borrows it.  May be NULL for #CGL_GRAPH_MASS_OPTIONS_INIT.
 * @param[out] out_properties Borrows it.  Caller-owned array of @p count records; an entry is
 *                            written only when its status is #CGL_OK.
 * @param[out] out_statuses   Borrows it.  Caller-owned array of @p count statuses: #CGL_OK,
 *                            #CGL_NOT_FOUND or #CGL_GEOMETRY_INVALID (the node cannot be rebuilt,
 *                            or a value is not finite).
 *
 * @retval CGL_OK                All entries of @p out_statuses were written.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL, an array is NULL with non-zero @p count, or
 *                                 @p options is malformed.
 * @retval CGL_VERSION_MISMATCH  The @p options version is unsupported.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, with no concurrent graph mutation.
 *
 * @sa cgl_graph_mass_properties_many, cgl_graph_bbox_many_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_graph_mass_properties_many_tds(const cgl_graph_t*              graph,
                                     const cgl_node_id_t*            nodes,
                                     size_t                          count,
                                     const cgl_graph_mass_options_t* options,
                                     cgl_graph_mass_properties_t*    out_properties,
                                     cgl_status_t*                   out_statuses);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_TOPO_BUILD_TDS_H */
