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
 * @file cgl_topo_algo.h
 * @brief CascadeGeometryLight: graph-native sewing, transformed and mirrored copies, edge
 *        blending, and hidden-line projection.
 *
 * Calls in this header belong to the @c topo module and are available when
 * @c CGL_HAS_TOPO is defined in the umbrella include.
 */

#ifndef CGL_TOPO_ALGO_H
#define CGL_TOPO_ALGO_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_geom.h"
#include "cgl_surfaces.h"
#include "cgl_topo.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Version 1 of #cgl_topo_sew_options_t. */
#define CGL_TOPO_SEW_OPTIONS_VERSION_1 1u

/**
 * Configuration for #cgl_topo_sew.
 *
 * Pass NULL as @p options to #cgl_topo_sew to use #CGL_TOPO_SEW_OPTIONS_INIT.
 */
typedef struct cgl_topo_sew_options
{
  uint32_t    struct_version; /**< Must be #CGL_TOPO_SEW_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; set to NULL. */
  double      tolerance;      /**< Edge-matching tolerance in model units.  Default 1e-6. */
  double      min_tolerance;  /**< Lower bound for the merge tolerance in model units; 0 = auto. */
  double      max_tolerance;  /**< Upper bound for the merge tolerance in model units; 0 = none. */
  int32_t     cutting;        /**< 1 to cut edges at T-vertex intersections.  Default 1. */
  int32_t     non_manifold_mode; /**< 1 to allow >2 faces per edge.  Default 0. */
  uint32_t
    max_threads; /**< Worker threads; 0 = library default thread count, 1 = serial. Default 1. */
  int32_t face_analysis;         /**< 1 to run face analysis preprocessing.  Default 1. */
  int32_t floating_edges_mode;   /**< 1 to include edges with 0 adjacent faces.  Default 0. */
  int32_t local_tolerances_mode; /**< 1 = pair tolerance is @c tolerance plus both edge
                                      tolerances; 0 = @c tolerance only.  Default 0. */
} cgl_topo_sew_options_t;

/** Default-value initializer for #cgl_topo_sew_options_t. */
#define CGL_TOPO_SEW_OPTIONS_INIT                                                                  \
  {CGL_TOPO_SEW_OPTIONS_VERSION_1, NULL, 1.0e-6, 0.0, 0.0, 1, 0, 1u, 1, 0, 0}

/**
 * Initializes @p options to default values matching #CGL_TOPO_SEW_OPTIONS_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] options  Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_sew
 */
CGL_API void CGL_CALL cgl_topo_sew_options_init(cgl_topo_sew_options_t* options);

/** Version 1 of #cgl_topo_sew_result_t. */
#define CGL_TOPO_SEW_RESULT_VERSION_1 1u

/** Diagnostic result from #cgl_topo_sew. */
typedef struct cgl_topo_sew_result
{
  uint32_t    struct_version;               /**< Must be #CGL_TOPO_SEW_RESULT_VERSION_1. */
  const void* p_next;                       /**< Reserved; set to NULL. */
  int32_t     is_done;                      /**< 1 only when sewing had no failures or estimates. */
  uint32_t    free_edge_count_before;       /**< Free edges detected before sewing. */
  uint32_t    free_edge_count_after;        /**< Free edges remaining after sewing. */
  uint32_t    sewn_edge_count;              /**< Edge pairs successfully sewn. */
  uint32_t    multiple_edge_count;          /**< Edges shared by >2 faces. */
  uint32_t    degenerated_edge_count;       /**< Degenerate edges detected or created. */
  uint32_t    deleted_face_count;           /**< Small faces removed by face analysis. */
  uint32_t    rejected_by_tolerance_count;  /**< Pairs rejected for exceeding @c max_tolerance. */
  uint32_t    same_parameter_failure_count; /**< Edges whose 3D and 2D curve parameterizations could
                                               not be made consistent. */
  uint32_t measurement_failure_count;       /**< Measurements that failed or were only estimated. */
  uint32_t edit_failure_count;              /**< Graph edits rejected during sewing. */
} cgl_topo_sew_result_t;

/** Default-value initializer for #cgl_topo_sew_result_t. */
#define CGL_TOPO_SEW_RESULT_INIT                                                                   \
  {CGL_TOPO_SEW_RESULT_VERSION_1, NULL, 0, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u}

/**
 * Initializes @p result to default zeros, ready for filling by
 * #cgl_topo_sew.
 *
 * NULL-tolerant.
 *
 * @param[out] result  Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_sew
 */
CGL_API void CGL_CALL cgl_topo_sew_result_init(cgl_topo_sew_result_t* result);

/**
 * Sews free edges of @p graph in place.
 *
 * Caller-allocated @p options
 * and @p out_result; both versioned.  Pass NULL for @p options to use
 * the defaults; @p out_result is optional and may be NULL when the
 * caller does not need diagnostics.
 *
 * @param[in,out] graph        Borrows it.  Must be non-NULL.
 * @param[in]     options      Borrows it.  May be NULL.
 * @param[out]    out_result   Borrows it.  May be NULL.  When non-NULL must
 *                             carry a supported struct_version.
 *
 * @retval CGL_OK                On success (sewing may still report is_done == 0).
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_result has an
 *                                 unsupported struct_version.
 *
 * @threadsafe No.  Mutates @p graph.
 *
 * @sa cgl_topo_sew_options_init
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_sew(cgl_graph_t*                  graph,
                                           const cgl_topo_sew_options_t* options,
                                           cgl_topo_sew_result_t*        out_result);

/** Version 1 of #cgl_topo_edge_blend_options_t. */
#define CGL_TOPO_EDGE_BLEND_OPTIONS_VERSION_1 1u

/**
 * Configuration for #cgl_topo_blend_edges, #cgl_topo_blend_edges_tds and #cgl_topo_fillet_tds.
 *
 * When @c chamfer_mode is 0, every selected edge receives a constant-radius
 * fillet using @c radius. When @c chamfer_mode is 1, every selected edge
 * receives a chamfer using @c chamfer_dist1 and @c chamfer_dist2.
 * Chamfers with unequal distances need @c chamfer_faces: one entry per edge, all the same
 * Face; distance 1 is measured on that face. Symmetric chamfers may omit it. Fillets require
 * an empty face list. Distances and radius are in model units.
 */
typedef struct cgl_topo_edge_blend_options
{
  uint32_t             struct_version; /**< Must be #CGL_TOPO_EDGE_BLEND_OPTIONS_VERSION_1. */
  const void*          p_next;         /**< Reserved; set to NULL. */
  cgl_node_id_t        root;           /**< Shape root to modify. */
  const cgl_node_id_t* edges; /**< Borrows it. @c edge_count selected Edge NodeIds; non-NULL. */
  size_t               edge_count; /**< Number of entries in @c edges; must be positive. */
  const cgl_node_id_t*
          chamfer_faces; /**< Borrows it. NULL, or @c chamfer_face_count Faces (chamfer only). */
  size_t  chamfer_face_count; /**< Zero or equal to @c edge_count. */
  double  radius; /**< Fillet radius in model units; used when @c chamfer_mode is 0. Default 1.0. */
  int32_t chamfer_mode;  /**< 1 = chamfer, 0 = fillet. Default 0. */
  double  chamfer_dist1; /**< First chamfer distance in model units; used when @c chamfer_mode is 1.
                            Default 0.0. */
  double chamfer_dist2; /**< Second chamfer distance in model units; used when @c chamfer_mode is 1.
                           Default 0.0. */
} cgl_topo_edge_blend_options_t;

/** Default-value initializer for #cgl_topo_edge_blend_options_t. */
#define CGL_TOPO_EDGE_BLEND_OPTIONS_INIT                                                           \
  {CGL_TOPO_EDGE_BLEND_OPTIONS_VERSION_1,                                                          \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   NULL,                                                                                           \
   0,                                                                                              \
   NULL,                                                                                           \
   0,                                                                                              \
   1.0,                                                                                            \
   0,                                                                                              \
   0.0,                                                                                            \
   0.0}

/**
 * Initializes @p options to default values matching
 * #CGL_TOPO_EDGE_BLEND_OPTIONS_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] options  Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_blend_edges, cgl_topo_blend_edges_tds, cgl_topo_fillet_tds
 */
CGL_API void CGL_CALL cgl_topo_edge_blend_options_init(cgl_topo_edge_blend_options_t* options);

/** Version 1 of #cgl_topo_hlr_options_t. */
#define CGL_TOPO_HLR_OPTIONS_VERSION_1 1u

/** Hidden-line removal algorithm used by #cgl_topo_make_hlr_projection_tds. */
typedef enum cgl_topo_hlr_mode
{
  CGL_TOPO_HLR_MODE_BREP            = 0, /**< Exact B-rep hidden-line removal. */
  CGL_TOPO_HLR_MODE_POLY            = 1, /**< Polygonal (mesh-based) hidden-line removal. */
  CGL_TOPO_HLR_MODE_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_hlr_mode_t;

/**
 * Configuration for #cgl_topo_make_hlr_projection_tds.
 *
 * Projects a graph root with hidden-line removal. Frame convention:
 * @c projection_frame.location is the origin of the drawing plane (the look-at point, not the eye
 * point), @c projection_frame.z_dir is the viewing direction, and
 * @c projection_frame.x_dir is the horizontal direction of the drawing plane.
 * Set @c focus <= 0.0 for parallel projection, or a positive focal distance
 * for perspective projection.
 */
typedef struct cgl_topo_hlr_options
{
  uint32_t              struct_version;   /**< Must be #CGL_TOPO_HLR_OPTIONS_VERSION_1. */
  const void*           p_next;           /**< Reserved; set to NULL. */
  cgl_node_id_t         root;             /**< Shape root to project. */
  cgl_axis3_placement_t projection_frame; /**< Camera-like projection frame. */
  double focus; /**< Perspective focus distance in model units; <= 0 selects parallel projection. */
  int32_t             include_hidden;  /**< 0/1; include hidden categories. Default 1. */
  int32_t             include_smooth;  /**< 0/1; include smooth and seam categories. Default 1. */
  int32_t             include_outline; /**< 0/1; include outline categories. Default 1. */
  cgl_topo_hlr_mode_t mode;            /**< HLR algorithm. Default #CGL_TOPO_HLR_MODE_BREP. */
} cgl_topo_hlr_options_t;

/** Default-value initializer for #cgl_topo_hlr_options_t. */
#define CGL_TOPO_HLR_OPTIONS_INIT                                                                  \
  {CGL_TOPO_HLR_OPTIONS_VERSION_1,                                                                 \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   {{0.0, 0.0, 0.0}, {1.0, 0.0, 0.0}, {0.0, 1.0, 0.0}, {0.0, 0.0, 1.0}},                           \
   0.0,                                                                                            \
   1,                                                                                              \
   1,                                                                                              \
   1,                                                                                              \
   CGL_TOPO_HLR_MODE_BREP}

/** Version 1 of #cgl_topo_hlr_result_t. */
#define CGL_TOPO_HLR_RESULT_VERSION_1 1u

/**
 * Result roots produced by #cgl_topo_make_hlr_projection_tds.
 *
 * @c graph owns all non-invalid category roots and must be
 * released with #cgl_graph_free.  Categories that the projection did not produce,
 * or that were disabled in #cgl_topo_hlr_options_t, are set to
 * #CGL_NODE_ID_INVALID.
 */
typedef struct cgl_topo_hlr_result
{
  uint32_t      struct_version;  /**< Must be #CGL_TOPO_HLR_RESULT_VERSION_1. */
  const void*   p_next;          /**< Reserved; set to NULL. */
  cgl_graph_t*  graph;           /**< Owns it. Output graph, or NULL on failure. */
  cgl_node_id_t visible_sharp;   /**< Visible hard/sharp edge compound root. */
  cgl_node_id_t visible_smooth;  /**< Visible smooth tangent edge compound root. */
  cgl_node_id_t visible_seam;    /**< Visible seam edge compound root. */
  cgl_node_id_t visible_outline; /**< Visible outline edge compound root. */
  cgl_node_id_t hidden_sharp;    /**< Hidden hard/sharp edge compound root. */
  cgl_node_id_t hidden_smooth;   /**< Hidden smooth tangent edge compound root. */
  cgl_node_id_t hidden_seam;     /**< Hidden seam edge compound root. */
  cgl_node_id_t hidden_outline;  /**< Hidden outline edge compound root. */
} cgl_topo_hlr_result_t;

/** Default-value initializer for #cgl_topo_hlr_result_t. */
#define CGL_TOPO_HLR_RESULT_INIT                                                                   \
  {CGL_TOPO_HLR_RESULT_VERSION_1,                                                                  \
   NULL,                                                                                           \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID}

/**
 * Initializes @p result to defaults matching #CGL_TOPO_HLR_RESULT_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] result  Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_make_hlr_projection_tds
 */
CGL_API void CGL_CALL cgl_topo_hlr_result_init(cgl_topo_hlr_result_t* result);

/**
 * Initializes @p options to default values matching
 * #CGL_TOPO_HLR_OPTIONS_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] options Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_make_hlr_projection_tds
 */
CGL_API void CGL_CALL cgl_topo_hlr_options_init(cgl_topo_hlr_options_t* options);

/**
 * Creates a transformed copy of the shape rooted at @p root.
 *
 * Output is a new graph; the input graph is not modified. Geometry is copied and
 * transformed, so the result is independent of the input. The result keeps the
 * input graph's document unit context; scaling changes coordinate values, not
 * the unit definition. A reflecting transform reverses the traversal of
 * surfaces and loops so that the result stays outward oriented.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  root       Active topology node of @p graph to transform.
 * @param[in]  transform  Finite nonsingular 3D similarity: rotation or reflection with one
 *                        uniform scale, plus translation.
 * @param[out] out_graph  Owns it. Must be non-NULL. Receives a new graph on success and NULL
 *                        on failure.
 * @param[out] out_root   Borrows it. Must be non-NULL. Receives the transformed root in
 *                        @p *out_graph, or #CGL_NODE_ID_INVALID on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p out_graph or @p out_root is NULL.
 * @retval CGL_NOT_FOUND         @p root is invalid, removed or cannot be resolved.
 * @retval CGL_GEOMETRY_INVALID  @p transform is not a finite nonsingular similarity, or
 *                                 the transformation was rejected.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No concurrent mutation of the input graph; allocates a new graph.
 *
 * @sa cgl_topo_transformed_tds
 * @sa cgl_topo_mirrored
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_transformed(const cgl_graph_t* graph,
                                                   cgl_node_id_t      root,
                                                   cgl_transform3_t   transform,
                                                   cgl_graph_t**      out_graph,
                                                   cgl_node_id_t*     out_root);

/**
 * Creates a copy of the shape rooted at @p root mirrored across a plane.
 *
 * Output is a new graph; the input graph is not modified. The mirror plane
 * passes through @p point with normal @p normal. The result is outward
 * oriented, so a mirrored solid keeps its positive volume. Document units are
 * kept as for #cgl_topo_transformed.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  root       Active topology node of @p graph to mirror.
 * @param[in]  point      Point on the mirror plane. Must be finite.
 * @param[in]  normal     Mirror plane normal. Must be finite and nonzero; it is normalized.
 * @param[out] out_graph  Owns it. Must be non-NULL. Receives a new graph on success and NULL
 *                        on failure.
 * @param[out] out_root   Borrows it. Must be non-NULL. Receives the mirrored root in
 *                        @p *out_graph, or #CGL_NODE_ID_INVALID on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  A pointer is NULL, @p point is not finite, or @p normal is not
 *                                 finite and nonzero.
 * @retval CGL_NOT_FOUND         @p root is invalid, removed or cannot be resolved.
 * @retval CGL_GEOMETRY_INVALID  The reflection was rejected.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No concurrent mutation of the input graph; allocates a new graph.
 *
 * @sa cgl_topo_mirrored_tds
 * @sa cgl_topo_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_mirrored(const cgl_graph_t* graph,
                                                cgl_node_id_t      root,
                                                cgl_point3_t       point,
                                                cgl_direction3_t   normal,
                                                cgl_graph_t**      out_graph,
                                                cgl_node_id_t*     out_root);

/**
 * Applies a selected-edge fillet or chamfer to the solids that own the edges.
 *
 * Uses the same options as #cgl_topo_blend_edges_tds, but edits the owning
 * solid definitions of @p graph in place. No new root is created, so
 * @p out_root receives @c options->root and every placed use of an edited solid
 * changes. Node IDs of unchanged faces, edges and vertices stay valid.
 * @c options->root may be a solid, compsolid, compound, shell or face; a shell
 * or face selects its owning solid. Lengths are in the solid definition frame.
 *
 * Supported edges: straight edges between two planar faces, and full circular
 * edges between a plane and a coaxial cylinder or cone whose axis is normal
 * to the plane, on faces without a seam edge. Each edge needs exactly two
 * uses in distinct faces. Tangent faces, seam or closed edges, other curve or
 * surface types, and unsupported corners or ends are not supported.
 *
 * Chamfer: one distance pair applies to every edge. @c chamfer_faces is either
 * empty or holds the same Face for every edge; that face must contain every
 * selected edge and takes @c chamfer_dist1. With unequal distances the face list is required.
 *
 * @param[in,out] graph    Borrows it. Must be non-NULL.
 * @param[in]     options  Borrows it. Must be non-NULL with a supported @c struct_version.
 * @param[out]    out_root Borrows it. Must be non-NULL. Receives @c options->root on success.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  A pointer is NULL, @c p_next is non-NULL, @c edge_count is zero,
 *                                 @c chamfer_mode is not 0 or 1, @c radius (fillet) or a chamfer
 *                                 distance (chamfer) is non-finite or non-positive, the face list
 *                                 has the wrong length, is given for a fillet or is missing for
 *                                 unequal distances, or a selected edge or chamfer face is
 *                                 outside the root.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unsupported.
 * @retval CGL_NOT_FOUND         @c root, a selected edge or a chamfer face is invalid or removed.
 * @retval CGL_WRONG_KIND        A selected NodeId is not an Edge, or a chamfer face is not a Face.
 * @retval CGL_UNSUPPORTED       The selection is outside the supported set above, or the chamfer
 *                                 faces are not all the same Face. The message names the edge
 *                                 and reason; the graph is unchanged.
 * @retval CGL_GEOMETRY_INVALID  The blend strip is too large for the adjacent faces or its
 *                                 geometry could not be built; the graph is unchanged.
 * @retval CGL_TOPOLOGY_INVALID  The editor rejected an edit or the result failed the graph
 *                                 check. The graph may then hold unattached items.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_blend_edges_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_blend_edges(cgl_graph_t*                         graph,
                                                   const cgl_topo_edge_blend_options_t* options,
                                                   cgl_node_id_t*                       out_root);

/** Version 1 of #cgl_topo_hlr_span_options_t. */
#define CGL_TOPO_HLR_SPAN_OPTIONS_VERSION_1 1u

/**
 * Configuration for #cgl_topo_hlr_spans.
 *
 * Orthographic (parallel) projection only. Coordinates and the tolerance are in
 * the model units of the graph, in the frame of @c root.
 */
typedef struct cgl_topo_hlr_span_options
{
  uint32_t      struct_version; /**< Must be #CGL_TOPO_HLR_SPAN_OPTIONS_VERSION_1. */
  const void*   p_next;         /**< Reserved; set to NULL. */
  cgl_node_id_t root;           /**< Active node whose edges and faces are used. */
  cgl_direction3_t
    towards_observer; /**< Direction from the model to the observer; nonzero. Default +Z. */
  double
    linear_tolerance; /**< Depth tolerance in model units; finite and positive. Default 1.0e-7. */
  int32_t ignore_same_domain; /**< 0/1; omit internal edges between faces on the same surface.
                                 Default 0. */
} cgl_topo_hlr_span_options_t;

/** Default-value initializer for #cgl_topo_hlr_span_options_t. */
#define CGL_TOPO_HLR_SPAN_OPTIONS_INIT                                                             \
  {CGL_TOPO_HLR_SPAN_OPTIONS_VERSION_1, NULL, CGL_NODE_ID_INVALID, {0.0, 0.0, 1.0}, 1.0e-7, 0}

/**
 * Initializes @p options to #CGL_TOPO_HLR_SPAN_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_hlr_spans
 */
CGL_API void CGL_CALL cgl_topo_hlr_span_options_init(cgl_topo_hlr_span_options_t* options);

/** Visibility of one edge span. */
typedef enum cgl_topo_hlr_visibility
{
  CGL_TOPO_HLR_VISIBILITY_VISIBLE         = 0, /**< No face hides the span. */
  CGL_TOPO_HLR_VISIBILITY_HIDDEN          = 1, /**< At least one face in front hides the span. */
  CGL_TOPO_HLR_VISIBILITY_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_hlr_visibility_t;

/** One parameter interval of a source edge with a single visibility. */
typedef struct cgl_topo_hlr_span
{
  cgl_node_id_t             edge;      /**< Edge definition the span belongs to. */
  cgl_transform3_t          placement; /**< Maps the edge definition frame to the root frame. */
  double                    first;     /**< First parameter on the edge curve; less than @c last. */
  double                    last;      /**< Last parameter on the edge curve. */
  cgl_topo_hlr_visibility_t visibility; /**< Visibility between @c first and @c last. */
} cgl_topo_hlr_span_t;

/**
 * Copies the visible and hidden spans of the edges under a root.
 *
 * Edges of the root are split at every visibility change, so each span is
 * wholly visible or wholly hidden for the given viewing direction. Spans are
 * ordered by edge in first-use traversal order, then by parameter. An edge
 * placed several times gives one group per placement. A span whose chord is
 * not longer than @c linear_tolerance, such as the strip around a silhouette
 * vertex, is merged into its neighbor, so no span is shorter than the tolerance
 * unless it is the whole edge. Edges that are not
 * classified (edges between faces on the same surface, when @c ignore_same_domain
 * is 1) give no span. Faces occlude;
 * silhouette curves of curved faces are not reported.
 *
 * Two-call buffer: pass NULL and zero capacity to read the required count in @p out_count
 * (the call then returns #CGL_BUFFER_TOO_SMALL unless there are no spans), then call again
 * with a caller-owned array. The fill writes whole records, so the caller need not initialize
 * them. Do not modify the graph between the two calls.
 *
 * @param[in,out] graph      Borrows it. Must be non-NULL; exclusive access.
 * @param[in]     options    Borrows it. Must be non-NULL with a supported @c struct_version.
 * @param[out]    out_spans  Borrows it. Caller-owned array; NULL only with zero capacity.
 * @param[in]     capacity   Capacity of @p out_spans in records.
 * @param[out]    out_count  Borrows it. Must be non-NULL; receives the actual or required count.
 *
 * @retval CGL_OK                On success, including no spans.
 * @retval CGL_INVALID_ARGUMENT  A required pointer is NULL, @c p_next is non-NULL, @c
 * towards_observer is zero or non-finite, @c linear_tolerance is not positive and finite, or @p
 * out_spans is NULL with nonzero capacity.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unsupported.
 * @retval CGL_NOT_FOUND         @c root is invalid or removed.
 * @retval CGL_UNSUPPORTED       The root references geometry in another graph, or an edge or
 *                                 face type is not supported by the visibility computation. The
 * message names the first reason; no spans are written.
 * @retval CGL_GEOMETRY_INVALID  The visibility of a span could not be resolved.
 * @retval CGL_BUFFER_TOO_SMALL  @p capacity is smaller than the required count; the count is
 *                                 readable and no elements are written.
 *
 * @threadsafe No.  Not safe with any concurrent use of @p graph.
 *
 * @sa cgl_topo_make_hlr_projection_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_hlr_spans(cgl_graph_t*                       graph,
                                                 const cgl_topo_hlr_span_options_t* options,
                                                 cgl_topo_hlr_span_t*               out_spans,
                                                 size_t                             capacity,
                                                 size_t*                            out_count);
#ifdef __cplusplus
} /* extern "C" */
#endif

#include "cgl_topo_algo_tds.h"

#endif /* CGL_TOPO_ALGO_H */
