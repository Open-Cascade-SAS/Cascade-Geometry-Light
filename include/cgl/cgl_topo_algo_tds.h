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
 * @file cgl_topo_algo_tds.h
 * @brief CascadeGeometryLight: topo_algo calls through a topological data structure (`_tds`).
 *
 * Calls in this header rebuild a standalone shape from the graph, run a kernel
 * algorithm and import the result into the graph. Included by cgl_topo_algo.h.
 */

#ifndef CGL_TOPO_ALGO_TDS_H
#define CGL_TOPO_ALGO_TDS_H

#include "cgl_topo_algo.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Applies a selected-edge fillet or chamfer to a copy of @p graph.
 *
 * Same selection and options as #cgl_topo_blend_edges_tds, but @p graph stays unchanged and
 * the edited copy is returned. The graph is copied without duplicating unchanged data and
 * only the solids that own the selected edges are reconstructed and blended, so the cost
 * follows the selection, not the model size. Unchanged definitions keep their node IDs in the
 * copy; the copy is a new graph owner, so IDs of @p graph are not reused for it.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL. Not modified.
 * @param[in]  options   Borrows it. Must be non-NULL; edge and face IDs belong to @p graph.
 * @param[out] out_graph Owns it. Receives a new graph on success.
 * @param[out] out_root  Borrows it. Must be non-NULL. Root of the blended result in @p out_graph.
 *
 * @retval CGL_OK       Blended copy created.
 * @retval CGL_NOT_DONE The graph could not be captured or copied.
 *
 * Other statuses are those listed at #cgl_topo_blend_edges_tds.
 *
 * @threadsafe No concurrent mutation of the input graph; allocates a new graph.
 *
 * @sa cgl_topo_blend_edges_tds, cgl_topo_blend_edges
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_fillet_tds(const cgl_graph_t*                   graph,
                                                  const cgl_topo_edge_blend_options_t* options,
                                                  cgl_graph_t**                        out_graph,
                                                  cgl_node_id_t*                       out_root);

/**
 * Applies a selected-edge 3D fillet or chamfer to @c options->root.
 *
 * A Compound or CompSolid root is edited in place. Only the solids that own
 * the selected edges are blended; each one is replaced by its result in the
 * uses inside the root, and the replaced solid is removed when nothing else
 * uses it. All other children, such as free edges, wires, vertices and other
 * solids, keep their NodeIds. @p out_root receives @c options->root.
 *
 * Any other root, or a selection with an edge that is not owned by exactly
 * one solid of the container root, is blended as one shape. The result is
 * added to @p graph, the source root is preserved, and @p out_root receives
 * the new root. The caller may then remove the source. Existing product
 * references are not redirected.
 *
 * In both cases unchanged faces, edges and vertices of a blended shape keep
 * their node IDs in the result.
 *
 * @param[in,out] graph    Borrows it. Must be non-NULL.
 * @param[in]     options  Borrows it. Must be non-NULL and carry a supported
 *                         @c struct_version.
 * @param[out]    out_root Borrows it. Must be non-NULL.
 *                         Receives the root that holds the result in @p graph
 *                         on success: @c options->root for an in-place edit.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any required pointer is NULL, @c edge_count
 *                                 is zero, a used distance/radius is non-finite or
 *                                 non-positive, @c p_next is non-NULL, @c chamfer_mode
 *                                 is not 0/1, a selected edge is outside the root,
 *                                 or chamfer faces are missing, mismatched, or
 *                                 not adjacent to their paired edges.
 * @retval CGL_VERSION_MISMATCH  @p options has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         @c root or a selected edge is invalid,
 *                                 removed, or cannot be resolved.
 * @retval CGL_WRONG_KIND        A selected NodeId is not an Edge, or a chamfer
 *                                 face NodeId is not a Face.
 * @retval CGL_GEOMETRY_INVALID  The algorithm failed to produce a valid result.
 * @retval CGL_TOPOLOGY_INVALID  The result could not be ingested into the graph,
 *                                 or a blended solid could not replace its use
 *                                 in the root. The graph may then hold the
 *                                 unattached result.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_fillet_tds, cgl_topo_blend_edges
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_blend_edges_tds(cgl_graph_t*                         graph,
                                                       const cgl_topo_edge_blend_options_t* options,
                                                       cgl_node_id_t* out_root);

/**
 * Creates a transformed copy of the shape rooted at @p root.
 *
 * Output is a new graph; the input graph is not modified.
 * The result retains the input graph's document unit context. Scaling changes
 * coordinate values, not the unit definition.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  root       NodeId of the shape to transform.
 * @param[in]  transform  Finite nonsingular 3D similarity transform to apply.
 * @param[out] out_graph  Owns it. Receives a new graph on success.
 * @param[out] out_root   Borrows it. Receives the transformed root NodeId.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p out_graph, or @p out_root is NULL.
 * @retval CGL_NOT_FOUND         @p root is invalid, removed, or cannot be resolved.
 * @retval CGL_GEOMETRY_INVALID  The matrix is unsupported or shape transformation failed.
 * @retval CGL_TOPOLOGY_INVALID  The result could not be ingested into the graph.
 *
 * @threadsafe No concurrent mutation of the input graph; allocates a new graph.
 *
 * @sa cgl_topo_blend_edges_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_transformed_tds(const cgl_graph_t* graph,
                                                       cgl_node_id_t      root,
                                                       cgl_transform3_t   transform,
                                                       cgl_graph_t**      out_graph,
                                                       cgl_node_id_t*     out_root);

#define CGL_TOPO_PROJECT_ON_FACE_OPTIONS_VERSION_1 1u

/** Configuration for #cgl_topo_project_on_face_tds. */
typedef struct cgl_topo_project_on_face_options
{
  uint32_t      struct_version; /**< Must be #CGL_TOPO_PROJECT_ON_FACE_OPTIONS_VERSION_1. */
  const void*   p_next;         /**< Reserved; set to NULL. */
  cgl_node_id_t source;         /**< Edge or wire to project. */
  cgl_node_id_t face;           /**< Target Face NodeId. */
  double        tolerance_3d;   /**< 3D approximation tolerance. Default 1.0e-4. */
  double        tolerance_2d;   /**< 2D approximation tolerance. Default 1.0e-8. */
  int32_t       max_degree;     /**< Maximum approximation degree. Default 14. */
  int32_t       max_segments;   /**< Maximum approximation segments. Default 16. */
  double max_distance;   /**< Max source-to-target distance in model units. Negative disables the
                            limit. Default -1.0. */
  int32_t limit_to_face; /**< 0/1. Trim projections to face boundaries. Default 1. */
  int32_t compute_3d;    /**< 0/1. Build 3D projected curves. Default 1. */
} cgl_topo_project_on_face_options_t;

#define CGL_TOPO_PROJECT_ON_FACE_OPTIONS_INIT                                                      \
  {CGL_TOPO_PROJECT_ON_FACE_OPTIONS_VERSION_1,                                                     \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   1.0e-4,                                                                                         \
   1.0e-8,                                                                                         \
   14,                                                                                             \
   16,                                                                                             \
   -1.0,                                                                                           \
   1,                                                                                              \
   1}

/**
 * Initializes @p options to default values matching
 * #CGL_TOPO_PROJECT_ON_FACE_OPTIONS_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] options  Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_project_on_face_tds
 */
CGL_API void CGL_CALL
  cgl_topo_project_on_face_options_init(cgl_topo_project_on_face_options_t* options);

/**
 * Projects an edge or wire onto a target face along face normals.
 *
 * Output is a new graph; the input graph is not modified.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  options    Borrows it. Must be non-NULL and carry a supported
 *                        @c struct_version.
 * @param[out] out_graph  Owns it. Receives a new graph on success.
 * @param[out] out_root   Borrows it. Receives the projected root NodeId.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any required pointer is NULL, or an option
 *                                 value is outside the supported range.
 * @retval CGL_VERSION_MISMATCH  @p options has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         @c source or @c face is invalid, removed,
 *                                 or cannot be resolved.
 * @retval CGL_WRONG_KIND        @c source is not an Edge or Wire, or
 *                                 @c face is not a Face.
 * @retval CGL_GEOMETRY_INVALID  Projection failed to produce a result.
 * @retval CGL_TOPOLOGY_INVALID  The result could not be ingested into the graph.
 *
 * @threadsafe No concurrent mutation of the input graph; allocates a new graph.
 *
 * @sa cgl_topo_make_filling_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_project_on_face_tds(const cgl_graph_t*                        graph,
                               const cgl_topo_project_on_face_options_t* options,
                               cgl_graph_t**                             out_graph,
                               cgl_node_id_t*                            out_root);

#define CGL_TOPO_FACE_TO_ARCS_OPTIONS_VERSION_1 1u

/** Configuration for #cgl_topo_face_to_arcs_tds. */
typedef struct cgl_topo_face_to_arcs_options
{
  uint32_t      struct_version;    /**< Must be #CGL_TOPO_FACE_TO_ARCS_OPTIONS_VERSION_1. */
  const void*   p_next;            /**< Reserved; set to NULL. */
  cgl_node_id_t source;            /**< Face or closed planar Wire to convert. */
  double        angular_tolerance; /**< Arc/segment approximation angular tolerance in radians.
                                      Default 1.0e-3. */
} cgl_topo_face_to_arcs_options_t;

#define CGL_TOPO_FACE_TO_ARCS_OPTIONS_INIT                                                         \
  {CGL_TOPO_FACE_TO_ARCS_OPTIONS_VERSION_1, NULL, CGL_NODE_ID_INVALID, 1.0e-3}

/**
 * Initializes @p options to default values matching
 * #CGL_TOPO_FACE_TO_ARCS_OPTIONS_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] options  Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_face_to_arcs_tds
 */
CGL_API void CGL_CALL cgl_topo_face_to_arcs_options_init(cgl_topo_face_to_arcs_options_t* options);

/**
 * Converts planar face or wire boundaries to line and circular-arc edges.
 *
 * Output is a new graph; the input graph is not modified. Face input returns
 * a Face root. Wire input must be closed and planar enough to define a support
 * face; the returned root is the converted outer Wire.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  options    Borrows it. Must be non-NULL and carry a supported
 *                        @c struct_version.
 * @param[out] out_graph  Owns it. Receives a new graph on success.
 * @param[out] out_root   Borrows it. Receives the converted Face or Wire
 * root.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any required pointer is NULL, or
 *                                 @c angular_tolerance is non-positive or
 *                                 non-finite.
 * @retval CGL_VERSION_MISMATCH  @p options has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         @c source is invalid, removed, or cannot be
 *                                 resolved.
 * @retval CGL_WRONG_KIND        @c source is neither Face nor Wire.
 * @retval CGL_GEOMETRY_INVALID  The face could not be built or converted.
 * @retval CGL_TOPOLOGY_INVALID  The result could not be ingested into the output graph.
 *
 * @threadsafe No concurrent mutation of the input graph; allocates a new graph.
 *
 * @sa cgl_topo_project_on_face_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_face_to_arcs_tds(const cgl_graph_t*                     graph,
                            const cgl_topo_face_to_arcs_options_t* options,
                            cgl_graph_t**                          out_graph,
                            cgl_node_id_t*                         out_root);

/**
 * Projects a graph root with hidden-line removal.
 *
 * The output graph contains one root per non-empty requested category. Each
 * category is an edge compound imported into the graph.
 * The call fails with #CGL_GEOMETRY_INVALID when every requested category is empty.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  options    Borrows it. Must be non-NULL and carry a supported
 *                        @c struct_version.
 * @param[out] out_result Borrows it. Receives an owned output graph and
 *                        category roots. Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  A required pointer is NULL, @c p_next is
 *                                 non-NULL, or an option value is invalid.
 * @retval CGL_VERSION_MISMATCH  @p options has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         @c root is invalid, removed, or cannot be
 *                                 resolved.
 * @retval CGL_GEOMETRY_INVALID  The projection produced no edges for any requested category.
 * @retval CGL_TOPOLOGY_INVALID  A projected category could not be ingested
 *                                 into the output graph.
 *
 * @threadsafe No concurrent mutation of the input graph; allocates a new graph.
 *
 * @sa cgl_topo_face_to_arcs_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_make_hlr_projection_tds(const cgl_graph_t*            graph,
                                   const cgl_topo_hlr_options_t* options,
                                   cgl_topo_hlr_result_t*        out_result);

#define CGL_TOPO_DRAFT_FACES_OPTIONS_VERSION_1 1u

/** Configuration for #cgl_topo_draft_faces_tds. */
typedef struct cgl_topo_draft_faces_options
{
  uint32_t             struct_version; /**< Must be #CGL_TOPO_DRAFT_FACES_OPTIONS_VERSION_1. */
  const void*          p_next;         /**< Reserved; set to NULL. */
  cgl_node_id_t        root;           /**< Shape root to draft. */
  const cgl_node_id_t* faces;          /**< Borrows it. Selected Face NodeIds. */
  size_t               face_count;     /**< Number of entries in @c faces. */
  cgl_direction3_t     pull_direction; /**< Direction that defines material side. Default +Z. */
  cgl_point3_t         neutral_point;  /**< Point on the neutral plane. Default origin. */
  cgl_direction3_t     neutral_normal; /**< Neutral plane normal. Default +Z. */
  double  angle;       /**< Draft angle in radians. Default #CGL_ANGLE_5_DEG_RAD (5 degrees). */
  int32_t keep_inside; /**< Draft side: 1 = inside, 0 = outside. Default 1. */
} cgl_topo_draft_faces_options_t;

#define CGL_TOPO_DRAFT_FACES_OPTIONS_INIT                                                          \
  {CGL_TOPO_DRAFT_FACES_OPTIONS_VERSION_1,                                                         \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   NULL,                                                                                           \
   0,                                                                                              \
   {0.0, 0.0, 1.0},                                                                                \
   {0.0, 0.0, 0.0},                                                                                \
   {0.0, 0.0, 1.0},                                                                                \
   CGL_ANGLE_5_DEG_RAD,                                                                            \
   1}

/**
 * Initializes @p options to default values matching
 * #CGL_TOPO_DRAFT_FACES_OPTIONS_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] options  Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_draft_faces_tds
 */
CGL_API void CGL_CALL cgl_topo_draft_faces_options_init(cgl_topo_draft_faces_options_t* options);

/**
 * Applies a draft angle to selected faces of a shape.
 *
 * Output is a new graph; the input graph is not modified.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  options    Borrows it. Must be non-NULL and carry a supported
 *                        @c struct_version.
 * @param[out] out_graph  Owns it. Receives a new graph on success.
 * @param[out] out_root   Borrows it. Receives the drafted root NodeId.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any required pointer is NULL, @c face_count
 *                                 is zero, or @c angle is zero.
 * @retval CGL_VERSION_MISMATCH  @p options has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         @c root or a selected face is invalid,
 *                                 removed, or cannot be resolved.
 * @retval CGL_WRONG_KIND        A selected NodeId is not a Face.
 * @retval CGL_GEOMETRY_INVALID  Draft failed to produce a valid result.
 * @retval CGL_TOPOLOGY_INVALID  The result could not be ingested into the graph.
 *
 * @threadsafe No concurrent mutation of the input graph; allocates a new graph.
 *
 * @sa cgl_topo_blend_edges_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_draft_faces_tds(const cgl_graph_t*                    graph,
                           const cgl_topo_draft_faces_options_t* options,
                           cgl_graph_t**                         out_graph,
                           cgl_node_id_t*                        out_root);

#define CGL_TOPO_DEFEATURE_OPTIONS_VERSION_1 1u

/**
 * Configuration for #cgl_topo_defeature_tds.
 */
typedef struct cgl_topo_defeature_options
{
  uint32_t             struct_version;  /**< Must be #CGL_TOPO_DEFEATURE_OPTIONS_VERSION_1. */
  const void*          p_next;          /**< Reserved; set to NULL. */
  cgl_node_id_t        root;            /**< Solid, compsolid, shell, or compound root. */
  const cgl_node_id_t* selections;      /**< Borrows it. Feature topology selections. */
  size_t               selection_count; /**< Number of entries in @c selections. */
  uint32_t             max_threads;     /**< 0 = native pool default, 1 = serial. Default 1. */
} cgl_topo_defeature_options_t;

#define CGL_TOPO_DEFEATURE_OPTIONS_INIT                                                            \
  {CGL_TOPO_DEFEATURE_OPTIONS_VERSION_1, NULL, CGL_NODE_ID_INVALID, NULL, 0, 1u}

/**
 * Initializes @p options to default values matching
 * #CGL_TOPO_DEFEATURE_OPTIONS_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] options  Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_defeature_tds
 */
CGL_API void CGL_CALL cgl_topo_defeature_options_init(cgl_topo_defeature_options_t* options);

/**
 * Removes selected features from @p options->root.
 *
 * Output is a new graph; the input graph is not modified. Each selected node
 * may be a Face, Shell, Solid, CompSolid, or Compound. Non-face selections are
 * expanded to their contained faces before the defeaturing algorithm runs.
 *
 * @param[in]  graph        Borrows it. Must be non-NULL.
 * @param[in]  options      Borrows it. Must be non-NULL and carry a supported
 *                          @c struct_version.
 * @param[out] out_graph    Owns it. Receives a new graph on success.
 * @param[out] out_root     Borrows it. Receives the defeatured root
 * NodeId.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any required pointer is NULL, or
 *                                 @c selection_count is zero.
 * @retval CGL_VERSION_MISMATCH  @p options has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         @c root or a selected node is invalid,
 *                                 removed, or cannot be resolved.
 * @retval CGL_WRONG_KIND        A selected NodeId cannot be expanded to faces.
 * @retval CGL_GEOMETRY_INVALID  Defeaturing failed to produce a valid result.
 * @retval CGL_TOPOLOGY_INVALID  The result could not be ingested into the graph.
 *
 * @threadsafe No concurrent mutation of the input graph; allocates a new graph.
 *
 * @sa cgl_topo_draft_faces_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_defeature_tds(const cgl_graph_t*                  graph,
                                                     const cgl_topo_defeature_options_t* options,
                                                     cgl_graph_t**                       out_graph,
                                                     cgl_node_id_t*                      out_root);

#define CGL_TOPO_OFFSET_FEATURES_OPTIONS_VERSION_1 1u

/**
 * Configuration for #cgl_topo_make_offset_features_tds.
 */
typedef struct cgl_topo_offset_features_options
{
  uint32_t             struct_version;  /**< Must be #CGL_TOPO_OFFSET_FEATURES_OPTIONS_VERSION_1. */
  const void*          p_next;          /**< Reserved; set to NULL. */
  cgl_node_id_t        root;            /**< Shape root to offset. */
  const cgl_node_id_t* selections;      /**< Borrows it. Feature topology selections. */
  size_t               selection_count; /**< Number of entries in @c selections. */
  double base_offset;          /**< Offset for unselected faces, in model units. Default 0.0. */
  double selection_offset;     /**< Offset for selected faces, in model units. Default 1.0. */
  double tolerance;            /**< Construction tolerance in model units. Default 1.0e-3. */
  cgl_offset_join_type_t join; /**< Edge join style. Default #CGL_OFFSET_JOIN_ARC. */
  int32_t                intersection; /**< 0/1. Intersect generated parallels. Default 0. */
  int32_t self_intersection;           /**< 0/1. Request self-intersection handling. Default 0. */
  int32_t remove_internal_edges;       /**< 0/1. Remove internal result edges. Default 0. */
} cgl_topo_offset_features_options_t;

#define CGL_TOPO_OFFSET_FEATURES_OPTIONS_INIT                                                      \
  {CGL_TOPO_OFFSET_FEATURES_OPTIONS_VERSION_1,                                                     \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   NULL,                                                                                           \
   0,                                                                                              \
   0.0,                                                                                            \
   1.0,                                                                                            \
   1.0e-3,                                                                                         \
   CGL_OFFSET_JOIN_ARC,                                                                            \
   0,                                                                                              \
   0,                                                                                              \
   0}

/**
 * Initializes @p options to default values matching
 * #CGL_TOPO_OFFSET_FEATURES_OPTIONS_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] options  Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_make_offset_features_tds
 */
CGL_API void CGL_CALL
  cgl_topo_offset_features_options_init(cgl_topo_offset_features_options_t* options);

/**
 * Offsets selected features of @p options->root.
 *
 * Output is a new graph; the input graph is not modified. Each selected node
 * may be a Face, Shell, Solid, CompSolid, or Compound. Non-face selections are
 * expanded to their contained faces, and those faces receive
 * @c selection_offset while unselected faces use @c base_offset.
 *
 * @param[in]  graph        Borrows it. Must be non-NULL.
 * @param[in]  options      Borrows it. Must be non-NULL and carry a supported
 *                          @c struct_version.
 * @param[out] out_graph    Owns it. Receives a new graph on success.
 * @param[out] out_root     Borrows it. Receives the offset result root
 * NodeId.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any required pointer is NULL,
 *                                 @c selection_count is zero, @c tolerance is
 *                                 non-positive, or both offsets are zero.
 * @retval CGL_VERSION_MISMATCH  @p options has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         @c root or a selected node is invalid,
 *                                 removed, or cannot be resolved.
 * @retval CGL_WRONG_KIND        A selected NodeId cannot be expanded to faces.
 * @retval CGL_GEOMETRY_INVALID  Offset failed to produce a valid result.
 * @retval CGL_TOPOLOGY_INVALID  The result could not be ingested into the graph.
 *
 * @threadsafe No concurrent mutation of the input graph; allocates a new graph.
 *
 * @sa cgl_topo_defeature_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_make_offset_features_tds(const cgl_graph_t*                        graph,
                                    const cgl_topo_offset_features_options_t* options,
                                    cgl_graph_t**                             out_graph,
                                    cgl_node_id_t*                            out_root);

/** Boundary continuity of a filling constraint. */
typedef enum cgl_topo_filling_continuity
{
  CGL_TOPO_FILLING_CONTINUITY_C0              = 0, /**< Position continuity. */
  CGL_TOPO_FILLING_CONTINUITY_G1              = 1, /**< Tangency continuity. */
  CGL_TOPO_FILLING_CONTINUITY_G2              = 2, /**< Curvature continuity. */
  CGL_TOPO_FILLING_CONTINUITY_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_filling_continuity_t;

#define CGL_TOPO_FILLING_OPTIONS_VERSION_1 1u

/** Configuration for #cgl_topo_make_filling_tds. */
typedef struct cgl_topo_filling_options
{
  uint32_t                      struct_version; /**< Must be #CGL_TOPO_FILLING_OPTIONS_VERSION_1. */
  const void*                   p_next;         /**< Reserved; set to NULL. */
  const cgl_node_id_t*          edges;          /**< Borrows it. Ordered boundary Edge NodeIds. */
  size_t                        edge_count;     /**< Number of entries in @c edges. */
  cgl_topo_filling_continuity_t continuity;     /**< Boundary continuity. Default C0. */
  int32_t                       degree;         /**< Energy criterion degree. Default 3. */
  int32_t point_count_on_curve;                 /**< Discretisation points per curve. Default 15. */
  int32_t iteration_count;                      /**< Solver iterations. Default 2. */
  int32_t anisotropic;         /**< 0/1. Improve elongated surface handling. Default 0. */
  double  tolerance_2d;        /**< 2D constraint tolerance. Default 1.0e-5. */
  double  tolerance_3d;        /**< 3D constraint tolerance. Default 1.0e-4. */
  double  angular_tolerance;   /**< Angular constraint tolerance. Default 1.0e-2. */
  double  curvature_tolerance; /**< Curvature constraint tolerance. Default 1.0e-1. */
  int32_t max_degree;          /**< Maximum approximation degree. Default 8. */
  int32_t max_segments;        /**< Maximum approximation segments. Default 9. */
} cgl_topo_filling_options_t;

#define CGL_TOPO_FILLING_OPTIONS_INIT                                                              \
  {CGL_TOPO_FILLING_OPTIONS_VERSION_1,                                                             \
   NULL,                                                                                           \
   NULL,                                                                                           \
   0,                                                                                              \
   CGL_TOPO_FILLING_CONTINUITY_C0,                                                                 \
   3,                                                                                              \
   15,                                                                                             \
   2,                                                                                              \
   0,                                                                                              \
   1.0e-5,                                                                                         \
   1.0e-4,                                                                                         \
   1.0e-2,                                                                                         \
   1.0e-1,                                                                                         \
   8,                                                                                              \
   9}

/**
 * Initializes @p options to default values matching
 * #CGL_TOPO_FILLING_OPTIONS_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] options  Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_make_filling_tds
 */
CGL_API void CGL_CALL cgl_topo_filling_options_init(cgl_topo_filling_options_t* options);

/**
 * Builds an N-side filling face from ordered boundary edges.
 *
 * Output is a new graph; the input graph is not modified.
 *
 * @param[in]  graph        Borrows it. Must be non-NULL.
 * @param[in]  options      Borrows it. Must be non-NULL and carry a supported
 *                          @c struct_version.
 * @param[out] out_graph    Owns it. Receives a new graph on success.
 * @param[out] out_root     Borrows it. Receives the filling face root
 * NodeId.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any required pointer is NULL, @c edge_count
 *                                 is less than 2, or a solver option is invalid.
 * @retval CGL_VERSION_MISMATCH  @p options has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         A selected edge is invalid, removed, or cannot
 *                                 be resolved.
 * @retval CGL_WRONG_KIND        A selected NodeId is not an Edge.
 * @retval CGL_GEOMETRY_INVALID  Filling failed to produce a valid result.
 * @retval CGL_TOPOLOGY_INVALID  The result could not be ingested into the graph.
 *
 * @threadsafe No concurrent mutation of the input graph; allocates a new graph.
 *
 * @sa cgl_topo_make_filling_patch_tds, cgl_topo_filling_options_init
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_make_filling_tds(const cgl_graph_t*                graph,
                                                        const cgl_topo_filling_options_t* options,
                                                        cgl_graph_t**                     out_graph,
                                                        cgl_node_id_t*                    out_root);

#define CGL_TOPO_FILLING_PATCH_OPTIONS_VERSION_1 1u

/**
 * Edge constraint for #cgl_topo_make_filling_patch_tds.
 */
typedef struct cgl_topo_filling_patch_edge
{
  cgl_node_id_t edge;         /**< Boundary or free Edge constraint. */
  cgl_node_id_t support_face; /**< Optional support Face; use invalid NodeId for none. */
  cgl_topo_filling_continuity_t continuity;  /**< C0/G1/G2 constraint. */
  int32_t                       is_boundary; /**< 0 = not a boundary, 1 = bounds the output face. */
} cgl_topo_filling_patch_edge_t;

/**
 * Configuration for #cgl_topo_make_filling_patch_tds.
 */
typedef struct cgl_topo_filling_patch_options
{
  uint32_t    struct_version; /**< Must be #CGL_TOPO_FILLING_PATCH_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; set to NULL. */
  const cgl_topo_filling_patch_edge_t* edges;       /**< Borrows it. Edge constraints. */
  size_t                               edge_count;  /**< Number of entries in @c edges. */
  const cgl_point3_t*                  points;      /**< Borrows it. Optional point constraints. */
  size_t                               point_count; /**< Number of entries in @c points. */
  int32_t                              degree;      /**< Energy criterion degree. Default 3. */
  int32_t point_count_on_curve; /**< Discretisation points per curve. Default 15. */
  int32_t iteration_count;      /**< Solver iterations. Default 2. */
  int32_t anisotropic;          /**< 0/1. Improve elongated surface handling. Default 0. */
  double  tolerance_2d;         /**< 2D constraint tolerance. Default 1.0e-5. */
  double  tolerance_3d;         /**< 3D constraint tolerance. Default 1.0e-4. */
  double  angular_tolerance;    /**< Angular constraint tolerance. Default 1.0e-2. */
  double  curvature_tolerance;  /**< Curvature constraint tolerance. Default 1.0e-1. */
  int32_t max_degree;           /**< Maximum approximation degree. Default 8. */
  int32_t max_segments;         /**< Maximum approximation segments. Default 9. */
} cgl_topo_filling_patch_options_t;

#define CGL_TOPO_FILLING_PATCH_OPTIONS_INIT                                                        \
  {CGL_TOPO_FILLING_PATCH_OPTIONS_VERSION_1,                                                       \
   NULL,                                                                                           \
   NULL,                                                                                           \
   0,                                                                                              \
   NULL,                                                                                           \
   0,                                                                                              \
   3,                                                                                              \
   15,                                                                                             \
   2,                                                                                              \
   0,                                                                                              \
   1.0e-5,                                                                                         \
   1.0e-4,                                                                                         \
   1.0e-2,                                                                                         \
   1.0e-1,                                                                                         \
   8,                                                                                              \
   9}

/**
 * Initializes @p options to default values matching
 * #CGL_TOPO_FILLING_PATCH_OPTIONS_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] options  Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_make_filling_patch_tds
 */
CGL_API void CGL_CALL
  cgl_topo_filling_patch_options_init(cgl_topo_filling_patch_options_t* options);

/**
 * Builds an N-side filling patch from edge, support-face, and point constraints.
 *
 * Output is a new graph; the input graph is not modified.
 * Unlike #cgl_topo_make_filling_tds, each edge may name a support Face for G1/G2 continuity,
 * and extra 3D points can be added as surface constraints.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  options    Borrows it. Must be non-NULL and carry a supported
 *                        @c struct_version.
 * @param[out] out_graph  Owns it. Receives a new graph on success.
 * @param[out] out_root   Borrows it. Receives the filling patch face root
 * NodeId.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any required pointer is NULL, @c p_next is
 *                                 non-NULL, @c edge_count is less than 2,
 *                                 @c points is NULL while @c point_count is
 *                                 non-zero, or a solver option is invalid.
 * @retval CGL_VERSION_MISMATCH  @p options has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         A selected edge or support face is invalid,
 *                                 removed, or cannot be resolved.
 * @retval CGL_WRONG_KIND        A selected edge is not an Edge, or a support
 *                                 node is not a Face.
 * @retval CGL_GEOMETRY_INVALID  Filling failed to produce a valid result.
 * @retval CGL_TOPOLOGY_INVALID  The result could not be ingested into the graph.
 *
 * @threadsafe No concurrent mutation of the input graph; allocates a new graph.
 *
 * @sa cgl_topo_make_filling_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_make_filling_patch_tds(const cgl_graph_t*                      graph,
                                  const cgl_topo_filling_patch_options_t* options,
                                  cgl_graph_t**                           out_graph,
                                  cgl_node_id_t*                          out_root);

/**
 * Creates a mirrored copy of the shape rooted at @p root across a plane
 * defined by @p point and @p normal.
 *
 * Output is a new graph; the input graph is not modified.
 *
 * @param[in]     graph      Borrows it.  Must be non-NULL.
 * @param[in]     root       NodeId of the shape to mirror.  Must be a valid
 *                           solid, shell, or compound node.
 * @param[in]     point      A point on the mirror plane.
 * @param[in]     normal     Normal direction of the mirror plane (must be
 *                           finite and non-zero; normalized by the operation).
 * @param[out]    out_graph  Owns it.  Must be non-NULL.  Receives a
 *                           newly-allocated graph handle.
 * @param[out]    out_root   Borrows it.  Must be non-NULL.  Receives the
 *                           root NodeId of the mirrored result in
 *                           @p *out_graph.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p out_graph, or @p out_root
 *                                 is NULL, the point is not finite, or the
 *                                 normal is not finite and non-zero.
 * @retval CGL_NOT_FOUND         @p root is invalid, removed, or cannot be
 *                                 resolved to a shape.
 * @retval CGL_GEOMETRY_INVALID  The mirror operation produced no shape.
 * @retval CGL_TOPOLOGY_INVALID  The mirrored shape could not be added to the output graph.
 *
 * @threadsafe No concurrent mutation of the input graph; allocates a new graph.
 *
 * @sa cgl_topo_transformed_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_mirrored_tds(const cgl_graph_t* graph,
                                                    cgl_node_id_t      root,
                                                    cgl_point3_t       point,
                                                    cgl_direction3_t   normal,
                                                    cgl_graph_t**      out_graph,
                                                    cgl_node_id_t*     out_root);

/**
 * Sews the shape under @p root and adds the sewn shape as a new root.
 *
 * Options and result are those of #cgl_topo_sew, with these differences:
 *  - Only the shape under @p root is sewn; the call is not graph-wide, and the source root is
 *    left unchanged. The result is a new root in @p graph. When sewing changes nothing,
 *    nothing is added and @p out_root receives @p root.
 *  - @c max_threads is ignored. @c face_analysis selects the analysis of degenerated shapes.
 *  - @c is_done is always 1 (failures and estimates are not tracked). @c free_edge_count_before
 * counts input edges used by exactly one face; @c free_edge_count_after, @c multiple_edge_count,
 *    @c degenerated_edge_count and @c deleted_face_count are the counts after sewing.
 *    @c sewn_edge_count is the number of edges shared by two faces after sewing.
 *  - @c rejected_by_tolerance_count, @c same_parameter_failure_count,
 *    @c measurement_failure_count and @c edit_failure_count are 0.
 *
 * @param[in,out] graph      Borrows it. Must be non-NULL; mutated by adding the sewn shape as a new
 * root.
 * @param[in]     root       Active topology root to sew.
 * @param[in]     options    Borrows it. May be NULL (defaults).
 * @param[out]    out_result Borrows it. May be NULL. When non-NULL it must carry a supported
 *                           struct_version.
 * @param[out]    out_root   Borrows it. Must be non-NULL. Receives the root of the sewn shape,
 *                           or @p root when nothing changed.
 *
 * @retval CGL_OK                On success; check @c is_done.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_root is NULL, @c p_next is not NULL,
 *                               @c tolerance is not positive, or a minimum or maximum tolerance
 *                               is negative or non-finite.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_result has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         @p root is invalid or removed.
 * @retval CGL_GEOMETRY_INVALID  @p root cannot be rebuilt as a shape, or sewing produced no shape.
 * @retval CGL_TOPOLOGY_INVALID  The sewn shape could not be added to the graph.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_sew
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_sew_tds(cgl_graph_t*                  graph,
                                               cgl_node_id_t                 root,
                                               const cgl_topo_sew_options_t* options,
                                               cgl_topo_sew_result_t*        out_result,
                                               cgl_node_id_t*                out_root);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_TOPO_ALGO_TDS_H */
