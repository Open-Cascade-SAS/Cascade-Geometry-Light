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
 * @file cgl_topo_relation.h
 * @brief CascadeGeometryLight: Topology relation queries, distances, hit tests, and point
 * classification.
 *
 * Defines copied-result queries for spatial relationships between topology
 * entities: distance pairs, adjacency, edge uses, traversal, axis hits, and
 * point classification.
 */

#ifndef CGL_TOPO_RELATION_H
#define CGL_TOPO_RELATION_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_geom.h"
#include "cgl_topo_types.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Orientation used when placing a child entity inside its parent.
 */
typedef enum cgl_orientation
{
  CGL_ORIENTATION_FORWARD         = 0, /**< Forward orientation. */
  CGL_ORIENTATION_REVERSED        = 1, /**< Reversed orientation. */
  CGL_ORIENTATION_INTERNAL        = 2, /**< Internal orientation. */
  CGL_ORIENTATION_EXTERNAL        = 3, /**< External orientation. */
  CGL_ORIENTATION_RESERVED_FUTURE = 0x7fffffff
} cgl_orientation_t;

/**
 * (NodeId, orientation) pair used in builder info structs and ordered
 * traversal results to specify a child entity and its parent orientation.
 *
 * Fixed row used in arrays and by value; not versioned.
 */
typedef struct cgl_oriented_node
{
  cgl_node_id_t     id;          /**< Child node ID. */
  cgl_orientation_t orientation; /**< Child orientation. */
} cgl_oriented_node_t;

/**
 * Lists a wire's edges in endpoint-chaining order.
 *
 * Two-call buffer: pass @p out_buf as NULL with @p capacity = 0 to
 * learn the required count in @p out_count, then reissue with a buffer
 * of at least that many #cgl_oriented_node_t entries.
 *
 * Each returned entry contains an Edge node ID and the coedge orientation of
 * that edge inside @p wire.  The order matches the wire's stored coedge order.
 *
 * @param[in]  graph     Borrows it.  Must be non-NULL.
 * @param[in]  wire      Wire node ID.
 * @param[out] out_buf   Borrows it.  May be NULL on the sizing call.
 * @param[in]  capacity       Capacity of @p out_buf in entries.
 * @param[out] out_count Borrows it.  Must be non-NULL; receives the actual or required count.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND        @p wire is invalid or removed.
 * @retval CGL_WRONG_KIND       @p wire is not a wire.
 * @retval CGL_BUFFER_TOO_SMALL @p out_buf is non-NULL and @p capacity is too small.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_coedges_of_loop, cgl_topo_make_wire
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_wire_order_edges(const cgl_graph_t*   graph,
                                                        cgl_node_id_t        wire,
                                                        cgl_oriented_node_t* out_buf,
                                                        size_t               capacity,
                                                        size_t*              out_count);

/**
 * Semantic relation between two nodes in the graph.
 */
typedef enum cgl_relation_kind
{
  CGL_RELATION_BOUNDARY_EDGE        = 0,  /**< Boundary edge of a face. */
  CGL_RELATION_ADJACENT_FACE        = 1,  /**< Face adjacent via shared edge. */
  CGL_RELATION_BOUNDARY_LOOP        = 2,  /**< Boundary loop of a face. */
  CGL_RELATION_REFERENCED_BY        = 3,  /**< Face that references this edge. */
  CGL_RELATION_INCIDENT_VERTEX      = 4,  /**< Vertex incident to this edge. */
  CGL_RELATION_LOOP_COEDGE          = 5,  /**< Coedge belonging to this loop. */
  CGL_RELATION_WIRE_EDGE            = 6,  /**< Edge use belonging to this wire. */
  CGL_RELATION_OWNING_FACE          = 7,  /**< Face owning this coedge or loop. */
  CGL_RELATION_INCIDENT_EDGE        = 8,  /**< Edge incident to this vertex. */
  CGL_RELATION_PARENT_EDGE          = 9,  /**< Parent edge of this coedge. */
  CGL_RELATION_SEAM_PAIR            = 10, /**< Seam-pair coedge. */
  CGL_RELATION_KIND_RESERVED_FUTURE = 0x7fffffff
} cgl_relation_kind_t;

/** Bit selecting relation @p kind in a relation mask. */
#define CGL_RELATION_KIND_BIT(kind) (UINT64_C(1) << (kind))

/**
 * One immediate semantic neighbour returned by relation traversal.
 *
 * The direct node ID identifies the neighbour in the same graph. The relation
 * value explains how that node is related to the source passed to
 * #cgl_topo_related_begin. This fixed output record owns no resources.
 *
 * @sa cgl_topo_related_begin, cgl_topo_related_next_n
 */
typedef struct cgl_topo_related
{
  cgl_node_id_t       node;     /**< Related direct node ID. */
  cgl_relation_kind_t relation; /**< Semantic relation to the source node. */
} cgl_topo_related_t;

/**
 * Begins allocation-free traversal of a node's immediate semantic neighbours.
 *
 * @p relation_mask selects relation enum values by bit position. A zero mask
 * selects every relation supported for the source node. Results preserve
 * native graph relation order and are not deduplicated. Existing iterator contents
 * are replaced. Structural mutation of @p graph while the iterator is active is
 * unsupported; finish or abandon the iterator before mutating the graph.
 *
 * @param[in]  graph         Borrows it. Graph containing @p source; must be non-NULL.
 * @param[in]  source        Active source node whose semantic neighbours are requested.
 * @param[in]  relation_mask Bit mask over #cgl_relation_kind_t (#CGL_RELATION_KIND_BIT); zero
 * selects every supported relation.
 * @param[out] iterator        Borrows it. Caller-owned iterator; must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT A required pointer or iterator chain is invalid.
 * @retval CGL_NOT_FOUND        @p source is invalid, inactive, or out of range.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 *
 * @threadsafe Yes, provided @p graph and @p iterator are not mutated concurrently.
 *
 * @sa cgl_topo_related_next_n, cgl_relation_kind_t
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_related_begin(const cgl_graph_t* graph,
                                                     cgl_node_id_t      source,
                                                     uint64_t           relation_mask,
                                                     cgl_iterator_t*    iterator);

/**
 * Advances an immediate semantic-neighbour iterator by up to @p capacity neighbours.
 *
 * Writes the next neighbours in iteration order. Fewer than @p capacity rows, including
 * zero, mean traversal reached its end; no error is set. The iterator must have been
 * initialized by #cgl_topo_related_begin for the same unchanged graph.
 *
 * @param[in]     graph       Borrows it. Graph bound by begin; must be non-NULL.
 * @param[in,out] iterator    Borrows it. Caller-owned related iterator; must be non-NULL.
 * @param[out]    out_related Borrows it. Caller-owned array of @p capacity rows; must be non-NULL.
 * @param[in]     capacity    Capacity of @p out_related in rows; must be positive.
 * @param[out]    out_count   Borrows it. Receives the number of rows written; must be non-NULL.
 *
 * @retval CGL_OK               Rows or the normal end were returned.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL, @p capacity is zero, or the iterator is
 *                              mismatched.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 *
 * @threadsafe Yes for independent iterators on a structurally unchanged graph.
 *
 * @sa cgl_topo_related_begin, cgl_topo_related_t
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_related_next_n(const cgl_graph_t*  graph,
                                                      cgl_iterator_t*     iterator,
                                                      cgl_topo_related_t* out_related,
                                                      size_t              capacity,
                                                      size_t*             out_count);

/**
 * Storage representation of one direct topology link.
 */
typedef enum cgl_topo_link_kind
{
  CGL_TOPO_LINK_NONE       = 0, /**< Root visit; no incoming topology link. */
  CGL_TOPO_LINK_REFERENCE  = 1, /**< Parent owns the returned reference ID. */
  CGL_TOPO_LINK_STRUCTURAL = 2, /**< Link has no separate reference record. */
  CGL_TOPO_LINK_SLOT = 3, /**< Provider root entered through a slot; the parent is the slot. */
  CGL_TOPO_LINK_KIND_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_link_kind_t;

/**
 * One direct topology transition returned by child or parent traversal.
 *
 * @c node is the active node at the other end of the link: a child when
 * returned by #cgl_topo_children_next_n, or a parent when returned by
 * #cgl_topo_parents_next_n. @c ref is the exact parent-owned
 * reference for reference-backed links and #CGL_REF_ID_INVALID for structural
 * links such as Face-to-Loop, Loop-to-CoEdge, CoEdge-to-Edge, and
 * Occurrence-to-child. Wire-to-Edge links have an Edge reference.
 * @c local_transform and @c orientation are contributed by this one step only;
 * they are not accumulated from an assembly root.
 *
 * The record owns no resources and remains valid independently of the iterator.
 *
 * @sa cgl_topo_children_next_n, cgl_topo_parents_next_n
 */
typedef struct cgl_topo_step
{
  cgl_node_id_t        node;            /**< Active node at the other end of the link. */
  cgl_ref_id_t         ref;             /**< Exact parent-owned ref, or invalid. */
  cgl_transform3_t     local_transform; /**< Child placement contributed by this link. */
  cgl_orientation_t    orientation;     /**< Child orientation contributed by this link. */
  cgl_topo_link_kind_t link_kind;       /**< Reference-backed or structural link. */
} cgl_topo_step_t;

/**
 * Begins allocation-free traversal of one node's active direct children.
 *
 * @p child_kind_mask selects child node kinds with #CGL_NODE_KIND_BIT; zero
 * selects all kinds. Results retain native graph order and are not deduplicated.
 *
 * Existing iterator contents are replaced. Structural mutation of @p graph
 * while the iterator is active is unsupported; finish or abandon the iterator
 * before mutating the graph.
 *
 * @param[in]  graph           Borrows it. Graph containing @p parent; must be non-NULL.
 * @param[in]  parent          Active parent node whose direct children are requested.
 * @param[in]  child_kind_mask Child-kind selector; zero selects every valid kind.
 * @param[out] iterator          Borrows it. Caller-owned iterator; must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT A required pointer, mask, or iterator chain is invalid.
 * @retval CGL_NOT_FOUND        @p parent is invalid, inactive, or out of range.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 *
 * @threadsafe Yes, provided @p graph and @p iterator are not mutated concurrently.
 *
 * @sa cgl_topo_children_next_n, cgl_topo_step_t, cgl_topo_parents_begin
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_children_begin(const cgl_graph_t* graph,
                                                      cgl_node_id_t      parent,
                                                      uint64_t           child_kind_mask,
                                                      cgl_iterator_t*    iterator);

/**
 * Advances a direct-child iterator by up to @p capacity children.
 *
 * Writes the next children in iteration order. Fewer than @p capacity rows, including
 * zero, mean traversal reached its end; no error is set. The iterator must have been
 * initialized by #cgl_topo_children_begin for the same structurally unchanged graph.
 *
 * Copying the iterator by value creates an independent same-process checkpoint
 * that may be advanced separately while the graph remains unchanged.
 *
 * @param[in]     graph        Borrows it. Graph bound by begin; must be non-NULL.
 * @param[in,out] iterator     Borrows it. Caller-owned child iterator; must be non-NULL.
 * @param[out]    out_children Borrows it. Caller-owned array of @p capacity rows; must be non-NULL.
 * @param[in]     capacity     Capacity of @p out_children in rows; must be positive.
 * @param[out]    out_count    Borrows it. Receives the number of rows written; must be non-NULL.
 *
 * @retval CGL_OK               Rows or the normal end were returned.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL, @p capacity is zero, or the iterator is
 *                              mismatched.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 *
 * @threadsafe Yes for independent iterators on a structurally unchanged graph.
 *
 * @sa cgl_topo_children_begin, cgl_topo_step_t
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_children_next_n(const cgl_graph_t* graph,
                                                       cgl_iterator_t*    iterator,
                                                       cgl_topo_step_t*   out_children,
                                                       size_t             capacity,
                                                       size_t*            out_count);

/**
 * Begins allocation-free traversal of one node's active direct parents.
 *
 * This is the reverse counterpart of #cgl_topo_children_begin. It covers
 * typed reverse-incidence tables, containing compounds, assembly occurrences,
 * and structural CoEdge links in one stream. @p parent_kind_mask selects
 * parent node kinds with #CGL_NODE_KIND_BIT; zero selects all kinds.
 *
 * Each result describes the same parent-to-child transition as child traversal:
 * the returned node is the parent, while the reference, local transform, and
 * orientation belong to the link from that parent to @p child. Existing iterator
 * contents are replaced. Structural mutation of @p graph while the iterator is
 * active is unsupported.
 *
 * @param[in]  graph            Borrows it. Graph containing @p child; must be non-NULL.
 * @param[in]  child            Active child node whose direct parents are requested.
 * @param[in]  parent_kind_mask Parent-kind selector; zero selects every valid kind.
 * @param[out] iterator           Borrows it. Caller-owned iterator; must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT A required pointer, mask, or iterator chain is invalid.
 * @retval CGL_NOT_FOUND        @p child is invalid, inactive, or out of range.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 *
 * @threadsafe Yes, provided @p graph and @p iterator are not mutated concurrently.
 *
 * @sa cgl_topo_parents_next_n, cgl_topo_step_t, cgl_topo_children_begin
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_parents_begin(const cgl_graph_t* graph,
                                                     cgl_node_id_t      child,
                                                     uint64_t           parent_kind_mask,
                                                     cgl_iterator_t*    iterator);

/**
 * Advances a direct-parent iterator by up to @p capacity parents.
 *
 * Writes the next parents in iteration order. Fewer than @p capacity rows, including
 * zero, mean traversal reached its end; no error is set. The iterator must have been
 * initialized by #cgl_topo_parents_begin for the same structurally unchanged graph.
 * Checkpointing is as for #cgl_topo_children_next_n.
 *
 * @param[in]     graph       Borrows it. Graph bound by begin; must be non-NULL.
 * @param[in,out] iterator    Borrows it. Caller-owned parent iterator; must be non-NULL.
 * @param[out]    out_parents Borrows it. Caller-owned array of @p capacity rows; must be non-NULL.
 * @param[in]     capacity    Capacity of @p out_parents in rows; must be positive.
 * @param[out]    out_count   Borrows it. Receives the number of rows written; must be non-NULL.
 *
 * @retval CGL_OK               Rows or the normal end were returned.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL, @p capacity is zero, or the iterator is
 *                              mismatched.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 *
 * @threadsafe Yes for independent iterators on a structurally unchanged graph.
 *
 * @sa cgl_topo_parents_begin, cgl_topo_step_t
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_parents_next_n(const cgl_graph_t* graph,
                                                      cgl_iterator_t*    iterator,
                                                      cgl_topo_step_t*   out_parents,
                                                      size_t             capacity,
                                                      size_t*            out_count);

/**
 * Direction followed by a caller-workspace topology explorer.
 */
typedef enum cgl_topo_explore_direction
{
  CGL_TOPO_EXPLORE_CHILDREN = 0, /**< Descend from each node to its direct children. */
  CGL_TOPO_EXPLORE_PARENTS  = 1, /**< Ascend from each node to its direct parents. */
  CGL_TOPO_EXPLORE_DIRECTION_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_explore_direction_t;

/**
 * Depth policy used by a caller-workspace topology explorer.
 */
typedef enum cgl_topo_explore_mode
{
  CGL_TOPO_EXPLORE_DIRECT    = 0, /**< Visit only nodes one link from the root. */
  CGL_TOPO_EXPLORE_RECURSIVE = 1, /**< Depth-first traversal through all selected depths. */
  CGL_TOPO_EXPLORE_MODE_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_explore_mode_t;

/**
 * Configuration for direct or recursive occurrence-sensitive exploration.
 *
 * A zero target mask emits every active kind. A zero prune mask prunes
 * nothing. The explicit start transform and orientation are returned
 * unchanged when their matching accumulation flag is zero.
 *
 * Child traversal post-multiplies each parent-to-child local transform.
 * Parent traversal pre-multiplies it, so a parent visit describes the
 * transform from that ancestor down to the original exploration root.
 */
typedef struct cgl_topo_explore_info
{
  uint32_t                     struct_version;   /**< Must be version 1. */
  const void*                  p_next;           /**< Reserved; must be NULL. */
  cgl_topo_explore_direction_t direction;        /**< Children or parents. Default children. */
  cgl_topo_explore_mode_t      mode;             /**< Direct or recursive. Default recursive. */
  uint64_t                     target_kind_mask; /**< Emitted kinds; zero (default) means all. */
  uint64_t prune_kind_mask; /**< Kinds whose descendants are skipped. Default 0 (none). */
  int32_t  emit_pruned;     /**< Emit matching pruned nodes when nonzero. Default 0. */
  int32_t  include_root;    /**< Consider the depth-zero root for emission. Default 0. */
  uint32_t max_depth; /**< Maximum emitted depth; zero (default) is unlimited in recursive mode;
                         direct mode stops at depth one. */
  int32_t           accumulate_transform; /**< Compose local placements when nonzero. Default 1. */
  int32_t           accumulate_orientation; /**< Compose orientations when nonzero. Default 1. */
  cgl_transform3_t  start_transform;        /**< Explicit depth-zero transform. Default identity. */
  cgl_orientation_t start_orientation; /**< Explicit depth-zero orientation. Default forward. */
} cgl_topo_explore_info_t;

/** Version of #cgl_topo_explore_info_t supported by this ABI. */
#define CGL_TOPO_EXPLORE_INFO_VERSION_1 1u

/** Static initializer for default recursive child exploration. */
#define CGL_TOPO_EXPLORE_INFO_INIT                                                                 \
  {CGL_TOPO_EXPLORE_INFO_VERSION_1,                                                                \
   NULL,                                                                                           \
   CGL_TOPO_EXPLORE_CHILDREN,                                                                      \
   CGL_TOPO_EXPLORE_RECURSIVE,                                                                     \
   0u,                                                                                             \
   0u,                                                                                             \
   0,                                                                                              \
   0,                                                                                              \
   0u,                                                                                             \
   1,                                                                                              \
   1,                                                                                              \
   {{1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}},                                 \
   CGL_ORIENTATION_FORWARD}

/**
 * Caller-owned continuation for recursive topology exploration.
 *
 * The record borrows the graph and workspace passed to
 * #cgl_topo_explorer_begin. Its private words hold plain values only.
 * It has no free operation. An independent checkpoint requires copying this
 * record and every active workspace word.
 */
typedef struct cgl_topo_explorer
{
  uint32_t    struct_version; /**< Must be version 1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  uint64_t    state[16];      /**< Private process-local continuation words. */
} cgl_topo_explorer_t;

/** Version of #cgl_topo_explorer_t supported by this ABI. */
#define CGL_TOPO_EXPLORER_VERSION_1 1u

/** Static initializer for an idle #cgl_topo_explorer_t. */
#define CGL_TOPO_EXPLORER_INIT                                                                     \
  {CGL_TOPO_EXPLORER_VERSION_1,                                                                    \
   NULL,                                                                                           \
   {0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u}}

/** Number of aligned 64-bit workspace words used by one active DFS depth. */
#define CGL_TOPO_EXPLORER_WORDS_PER_DEPTH 16u

/**
 * Computes workspace words for @p depth active frontier levels.
 *
 * A traversal always needs at least one level for its root. Passing a literal
 * expected maximum depth is convenient for fixed C arrays.
 */
#define CGL_TOPO_EXPLORER_WORDS(depth) ((depth) * UINT64_C(16))

/**
 * One occurrence-sensitive topology visit, a fixed row of #cgl_topo_explorer_next_n.
 *
 * @c predecessor is the adjacent node one step nearer the exploration root.
 * @c ref is its exact parent-owned reference when the incoming transition is
 * reference-backed. Root visits use invalid predecessor/ref IDs and
 * #CGL_TOPO_LINK_NONE. The accumulated transform is returned by value; it is
 * the explicit start transform when transform accumulation is off. No public
 * path or native topology object is created.
 */
typedef struct cgl_topo_visit
{
  cgl_node_id_t        node;        /**< Current active node. */
  cgl_node_id_t        predecessor; /**< Adjacent node nearer the exploration root. */
  cgl_ref_id_t         ref;         /**< Exact incoming ref, or invalid. */
  uint32_t             depth;       /**< Number of traversed links from the root. */
  cgl_topo_link_kind_t link_kind;   /**< Incoming link representation. */
  cgl_orientation_t    orientation; /**< Explicit accumulated orientation. */
  int32_t              reserved;    /**< Padding; 0. */
  cgl_transform3_t     transform;   /**< Explicit accumulated transform. */
} cgl_topo_visit_t;

/**
 * Initializes explorer configuration to recursive child traversal.
 *
 * @param[out] info Borrows it. May be NULL; receives #CGL_TOPO_EXPLORE_INFO_INIT.
 *
 * @threadsafe Yes; does not read or modify TLS error state.
 *
 * @sa CGL_TOPO_EXPLORE_INFO_INIT, cgl_topo_explorer_begin
 */
CGL_API void CGL_CALL cgl_topo_explore_info_init(cgl_topo_explore_info_t* info);

/**
 * Initializes an idle caller-owned explorer record.
 *
 * @param[out] explorer Borrows it. May be NULL; receives #CGL_TOPO_EXPLORER_INIT.
 *
 * @threadsafe Yes; does not read or modify TLS error state.
 *
 * @sa CGL_TOPO_EXPLORER_INIT, cgl_topo_explorer_begin
 */
CGL_API void CGL_CALL cgl_topo_explorer_init(cgl_topo_explorer_t* explorer);

/**
 * Begins direct or recursive topology exploration in caller-owned storage.
 *
 * @p workspace is borrowed until traversal ends or it is replaced through
 * #cgl_topo_explorer_rebind_workspace. It must contain at least
 * #CGL_TOPO_EXPLORER_WORDS(1) words. Existing explorer and workspace
 * contents are replaced.
 *
 * @param[in]  graph                Borrows it. Graph containing @p root; must be non-NULL.
 * @param[in]  root                 Active starting node.
 * @param[in]  info                 Borrows it. Versioned traversal configuration; must be non-NULL.
 * @param[out] workspace            Borrows it. Caller-owned aligned frontier words; must be
 * non-NULL.
 * @param[in]  workspace_word_count Capacity of @p workspace in 64-bit words.
 * @param[out] out_explorer         Borrows it. Initialized caller-owned explorer; must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT A required pointer, enum, mask, flag, or chain is invalid.
 * @retval CGL_NOT_FOUND        @p root is invalid, inactive, or out of range.
 * @retval CGL_BUFFER_TOO_SMALL Workspace cannot hold the root frame.
 * @retval CGL_VERSION_MISMATCH A struct version is unsupported.
 * @retval CGL_GEOMETRY_INVALID @c info->start_transform is not a valid 3D similarity.
 *
 * @threadsafe Yes, provided the graph, explorer, and workspace are not mutated concurrently.
 *
 * @sa cgl_topo_explorer_next_n, cgl_topo_explorer_rebind_workspace
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_explorer_begin(const cgl_graph_t*             graph,
                                                      cgl_node_id_t                  root,
                                                      const cgl_topo_explore_info_t* info,
                                                      uint64_t*                      workspace,
                                                      size_t               workspace_word_count,
                                                      cgl_topo_explorer_t* out_explorer);

/**
 * Advances a caller-workspace topology explorer by up to @p capacity visits.
 *
 * Writes consecutive visits to @p out_visits and the written count to
 * @p out_count. Traversal has ended when the call returns #CGL_OK with
 * @p out_count below @p capacity (including zero); a full batch may be followed by an
 * empty one. If the active DFS frontier needs a deeper frame than the workspace
 * holds, the call returns #CGL_BUFFER_TOO_SMALL and reports the required words.
 * The @p out_count visits written before that point are valid and consumed; the
 * failing transition is not consumed. Rebind the workspace and call again.
 * Transform composition is skipped unless the begin configuration enables it.
 *
 * @param[in]     graph                        Borrows it. Graph bound by begin.
 * @param[in,out] explorer                     Borrows it. Active caller-owned explorer.
 * @param[out]    out_visits                   Borrows it. Caller-owned rows; must be non-NULL.
 * @param[in]     capacity                     Capacity of @p out_visits in rows; must be positive.
 * @param[out]    out_count                    Borrows it. Receives the rows written.
 * @param[out]    out_required_workspace_words Borrows it. Receives the words needed for the active
 * frontier.
 *
 * @retval CGL_OK               Visits were written or traversal ended.
 * @retval CGL_INVALID_ARGUMENT A pointer, zero capacity, graph binding, or explorer state is
 * invalid.
 * @retval CGL_BUFFER_TOO_SMALL A larger frontier workspace is required.
 * @retval CGL_VERSION_MISMATCH The explorer version is unsupported.
 *
 * @threadsafe Yes for independent explorers on a structurally unchanged graph.
 *
 * @sa cgl_topo_explorer_begin, cgl_topo_explorer_rebind_workspace
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_explorer_next_n(const cgl_graph_t*   graph,
                                                       cgl_topo_explorer_t* explorer,
                                                       cgl_topo_visit_t*    out_visits,
                                                       size_t               capacity,
                                                       size_t*              out_count,
                                                       size_t* out_required_workspace_words);

/**
 * Rebinds an active explorer to larger caller-owned frontier storage.
 *
 * Active frames are copied from the old borrowed workspace. If the new
 * capacity is insufficient, the explorer and both workspaces remain
 * unchanged and the required word count is reported. The buffers may overlap.
 *
 * @param[in]     graph                        Borrows it. Graph bound by begin.
 * @param[in,out] explorer                     Borrows it. Active caller-owned explorer.
 * @param[out]    workspace                    Borrows it. Replacement frontier storage.
 * @param[in]     workspace_word_count         Capacity of @p workspace in 64-bit words.
 * @param[out]    out_required_workspace_words Borrows it. Receives active word count.
 *
 * @retval CGL_OK               Active frames were copied and rebound.
 * @retval CGL_INVALID_ARGUMENT A pointer, chain, graph binding, or explorer state is invalid.
 * @retval CGL_BUFFER_TOO_SMALL Replacement storage cannot hold the active frontier.
 * @retval CGL_VERSION_MISMATCH The explorer version is unsupported.
 *
 * @threadsafe Yes for independent explorers on a structurally unchanged graph.
 *
 * @sa cgl_topo_explorer_next_n
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_explorer_rebind_workspace(const cgl_graph_t*   graph,
                                     cgl_topo_explorer_t* explorer,
                                     uint64_t*            workspace,
                                     size_t               workspace_word_count,
                                     size_t*              out_required_workspace_words);

/**
 * Point classification result for graph topology.
 */
typedef enum cgl_topo_point_class
{
  CGL_TOPO_POINT_CLASS_IN              = 0, /**< Point is inside the target. */
  CGL_TOPO_POINT_CLASS_OUT             = 1, /**< Point is outside the target. */
  CGL_TOPO_POINT_CLASS_ON              = 2, /**< Point lies on the target boundary. */
  CGL_TOPO_POINT_CLASS_UNKNOWN         = 3, /**< Classification failed or is undefined. */
  CGL_TOPO_POINT_CLASS_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_point_class_t;

/** Geometry representation used by a distance query. */
typedef enum cgl_topo_geometry_source
{
  CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT =
    0, /**< Native geometry, falling back to graph mesh data. */
  CGL_TOPO_GEOMETRY_SOURCE_EXACT       = 1, /**< Native curves and surfaces only. */
  CGL_TOPO_GEOMETRY_SOURCE_MESH        = 2, /**< Graph-owned polygons and triangulations only. */
  CGL_TOPO_GEOMETRY_SOURCE_PREFER_MESH = 3, /**< Mesh data, falling back to native geometry. */
  CGL_TOPO_GEOMETRY_SOURCE_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_geometry_source_t;

/** Completion quality of a distance query. */
typedef enum cgl_topo_distance_completion
{
  CGL_TOPO_DISTANCE_COMPLETE = 0, /**< Nothing was skipped or left indeterminate. */
  CGL_TOPO_DISTANCE_PARTIAL =
    1, /**< A skipped or indeterminate evaluation may change the result. */
  CGL_TOPO_DISTANCE_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_distance_completion_t;

/** Kind of the entity carrying a closest support. */
typedef enum cgl_topo_support_kind
{
  CGL_TOPO_SUPPORT_VERTEX = 0,
  CGL_TOPO_SUPPORT_EDGE   = 1,
  CGL_TOPO_SUPPORT_FACE   = 2,
  CGL_TOPO_SUPPORT_SOLID  = 3, /**< Interior point proving a solid-volume intersection. */
  CGL_TOPO_SUPPORT_KIND_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_support_kind_t;

/** Geometry representation that produced a closest support. */
typedef enum cgl_topo_support_source
{
  CGL_TOPO_SUPPORT_SOURCE_EXACT           = 0,
  CGL_TOPO_SUPPORT_SOURCE_MESH            = 1,
  CGL_TOPO_SUPPORT_SOURCE_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_support_source_t;

/** Version of #cgl_topo_distance_options_t supported by this ABI. */
#define CGL_TOPO_DISTANCE_OPTIONS_VERSION_1 1u

/** Options shared by the pair and point distance batches. */
typedef struct cgl_topo_distance_options
{
  uint32_t    struct_version;     /**< Must be #CGL_TOPO_DISTANCE_OPTIONS_VERSION_1. */
  const void* p_next;             /**< Reserved; must be NULL. */
  int32_t     use_bounding_boxes; /**< Nonzero rejects candidates by bounding box. Default 1. */
  int32_t use_solid_containment;  /**< Nonzero detects zero distance inside a solid. Default 1. */
  double  solution_tolerance;     /**< Supports within it of the best are counted; <= 0 or
                                       non-finite uses the default tolerance. */
  cgl_topo_geometry_source_t source;      /**< Default #CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT. */
  uint32_t                   max_threads; /**< 0 or 1 runs serially. */
} cgl_topo_distance_options_t;

/** Static initializer for #cgl_topo_distance_options_t. */
#define CGL_TOPO_DISTANCE_OPTIONS_INIT                                                             \
  {CGL_TOPO_DISTANCE_OPTIONS_VERSION_1, NULL, 1, 1, 0.0, CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT, 0u}

/**
 * Initializes distance options.
 * @param[out] options Borrows it. May be NULL (no-op).
 * @threadsafe Yes.
 * @sa cgl_topo_pair_distances, cgl_topo_point_distances
 */
CGL_API void CGL_CALL cgl_topo_distance_options_init(cgl_topo_distance_options_t* options);

/** One closest support, nested in the distance rows. Unversioned fixed POD. */
typedef struct cgl_topo_distance_support
{
  cgl_point3_t              point;         /**< Closest point in global coordinates. */
  cgl_node_id_t             node;          /**< Definition node carrying the support, same graph. */
  cgl_topo_support_kind_t   kind;          /**< Entity kind of @c node. */
  cgl_topo_support_source_t source;        /**< Geometry representation used. */
  double                    parameter;     /**< Edge parameter; valid when @c has_parameter. */
  double                    u;             /**< Face U; valid when @c has_uv. */
  double                    v;             /**< Face V; valid when @c has_uv. */
  int32_t                   has_parameter; /**< 1 when @c parameter is valid. */
  int32_t                   has_uv;        /**< 1 when @c u and @c v are valid. */
  int32_t                   mesh_element; /**< One-based segment or triangle index; 0 when exact. */
  int32_t                   reserved;     /**< Padding; 0. */
} cgl_topo_distance_support_t;

/** One intersection between an axis and a face under a graph root; a fixed copied row. */
typedef struct cgl_topo_axis_hit
{
  cgl_node_id_t          face;       /**< Face definition node hit by the axis. */
  cgl_point3_t           point;      /**< 3D hit point. */
  cgl_point2_t           uv;         /**< Surface parameters on @c face. */
  double                 parameter;  /**< Signed axis parameter from the axis location. */
  cgl_direction3_t       normal;     /**< Oriented face normal when @c has_normal != 0. */
  int32_t                has_normal; /**< 1 when @c normal is valid, 0 otherwise. */
  cgl_topo_point_class_t location;   /**< Face-state classification for the hit. */
} cgl_topo_axis_hit_t;

/**
 * One pair-distance request: two placed graph nodes of the same graph.
 *
 * Placements are explicit values; use #CGL_TRANSFORM3_INIT for the identity.
 */
typedef struct cgl_topo_distance_request
{
  cgl_node_id_t    first;            /**< Active node of the graph. */
  cgl_node_id_t    second;           /**< Active node of the graph; may equal @c first. */
  cgl_transform3_t first_placement;  /**< Placement of @c first. */
  cgl_transform3_t second_placement; /**< Placement of @c second. */
} cgl_topo_distance_request_t;

/**
 * One result row of #cgl_topo_pair_distances.
 *
 * Fixed unversioned POD. Every value other than @c status is valid only when @c status is
 * #CGL_OK; @c distance and the supports only when @c has_distance. The counts are the native
 * evaluation counters of the pair.
 */
typedef struct cgl_topo_pair_distance_row
{
  cgl_status_t                   status;                 /**< Outcome of this request. */
  int32_t                        has_distance;           /**< 1 when a closest pair was found. */
  cgl_topo_distance_completion_t completion;             /**< Completion quality. */
  int32_t                        has_solid_intersection; /**< 1 when a common volume was proved. */
  double                         distance;               /**< Minimum distance in model units. */
  cgl_topo_distance_support_t    first;                  /**< Best support on the first side. */
  cgl_topo_distance_support_t    second;                 /**< Best support on the second side. */
  uint64_t                       solution_count;  /**< Pairs within the solution tolerance. */
  uint64_t                       processed_count; /**< Pairs evaluated by the distance algorithm. */
  uint64_t                       rejected_count;  /**< Pairs rejected by bounding box. */
  uint64_t                       skipped_count;   /**< Pairs skipped (missing geometry etc.). */
  uint64_t unbounded_rejected_count;              /**< Skipped pairs with unbounded domain. */
  uint64_t kernel_failed_count;                   /**< Failed distance-algorithm attempts. */
  uint64_t containment_indeterminate_count;       /**< Undecided solid containment checks. */
  int32_t  slot_failed; /**< 1 when a slot below a root could not be entered. */
  int32_t  reserved;    /**< Padding; 0. */
} cgl_topo_pair_distance_row_t;

/**
 * One result row of #cgl_topo_point_distances.
 *
 * Fixed unversioned POD; validity rules are those of #cgl_topo_pair_distance_row_t.
 */
typedef struct cgl_topo_point_distance_row
{
  cgl_status_t                   status;       /**< Outcome of this point. */
  int32_t                        has_distance; /**< 1 when a closest support was found. */
  cgl_topo_distance_completion_t completion;   /**< Completion quality. */
  int32_t slot_failed;                 /**< 1 when a slot below the root could not be entered. */
  double  distance;                    /**< Minimum distance in model units. */
  cgl_topo_distance_support_t support; /**< Best support on the queried node. */
  uint64_t                    solution_count;  /**< Supports within the solution tolerance. */
  uint64_t                    processed_count; /**< Supports evaluated by the distance algorithm. */
  uint64_t                    rejected_count;  /**< Supports rejected by bounding box. */
  uint64_t                    skipped_count;   /**< Supports skipped (missing geometry etc.). */
  uint64_t unbounded_rejected_count;           /**< Skipped supports with unbounded domain. */
  uint64_t kernel_failed_count;                /**< Failed distance-algorithm attempts. */
} cgl_topo_point_distance_row_t;

/**
 * Computes the minimum distance for many placed node pairs in one call.
 *
 * Each request is a placed node pair: vertex, edge and face nodes are supports
 * themselves; wire, shell, solid, compound, product and occurrence nodes include every
 * descendant; a placement applies on top of placements below its node; no assembly path is
 * inferred. All requests use the same options. Graph-owned spatial indexes are built once and
 * reused across the batch. A request that cannot be answered sets its row @c status
 * (#CGL_NOT_FOUND for an invalid or removed node, #CGL_INVALID_ARGUMENT for a
 * non-similarity placement, #CGL_GEOMETRY_INVALID when native evaluation did
 * not finish) and does not fail the call. All @p count rows are written.
 *
 * @param[in,out] graph       Borrows it. Must be non-NULL; exclusive access.
 * @param[in]     requests    Borrows it. @p count requests; may be NULL only when @p count is 0.
 * @param[in]     count       Number of requests and output rows.
 * @param[in]     options     Borrows it. May be NULL (defaults).
 * @param[out]    out_rows    Borrows it. Caller-owned array of @p count rows; may be NULL only
 *                            when @p count is 0.
 * @retval CGL_OK               Every row was written; check each @c status.
 * @retval CGL_INVALID_ARGUMENT NULL graph, requests or rows with nonzero count, bad p_next,
 *                              or an unknown option value.
 * @retval CGL_VERSION_MISMATCH Unsupported options version.
 * @threadsafe No (graph-owned spatial indexes are built and reused).
 * @sa cgl_topo_point_distances, cgl_topo_pair_distances_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_pair_distances(cgl_graph_t*                       graph,
                                                      const cgl_topo_distance_request_t* requests,
                                                      size_t                             count,
                                                      const cgl_topo_distance_options_t* options,
                                                      cgl_topo_pair_distance_row_t*      out_rows);

/**
 * Computes the minimum distance from many world-space points to one placed node.
 *
 * Node, placement and option rules are those of #cgl_topo_pair_distances; with the
 * default options a point inside a solid has distance zero. The node's spatial index is built once
 * for the batch. A point that cannot be answered sets its row @c status (#CGL_INVALID_ARGUMENT for
 * a non-finite point, #CGL_GEOMETRY_INVALID when native evaluation did not finish) and does not
 * fail the call. An invalid @p node or @p placement fails the whole call.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL; exclusive access.
 * @param[in]     node      Active node of @p graph.
 * @param[in]     placement Borrows it. May be NULL (identity).
 * @param[in]     points    Borrows it. @p count points; may be NULL only when @p count is 0.
 * @param[in]     count     Number of points and output rows.
 * @param[in]     options   Borrows it. May be NULL (defaults).
 * @param[out]    out_rows  Borrows it. Caller-owned array of @p count rows; may be NULL only
 *                          when @p count is 0.
 * @retval CGL_OK               Every row was written; check each @c status.
 * @retval CGL_INVALID_ARGUMENT NULL graph, points or rows with nonzero count, bad p_next,
 *                              unknown option value or invalid placement.
 * @retval CGL_VERSION_MISMATCH Unsupported options version.
 * @retval CGL_NOT_FOUND        @p node is invalid or removed.
 * @threadsafe No (graph-owned spatial indexes are built and reused).
 * @sa cgl_topo_pair_distances, cgl_topo_point_distances_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_point_distances(cgl_graph_t*                       graph,
                                                       cgl_node_id_t                      node,
                                                       const cgl_transform3_t*            placement,
                                                       const cgl_point3_t*                points,
                                                       size_t                             count,
                                                       const cgl_topo_distance_options_t* options,
                                                       cgl_topo_point_distance_row_t*     out_rows);

/**
 * Copies the axis hits on faces under @p root.
 *
 * Hits are the intersections of the axis line with the faces under @p root, ordered by signed axis
 * parameter. Two-call buffer: pass NULL and zero capacity to read the required
 * count, then call again with a caller-owned array; fill writes whole rows.
 *
 * @param[in,out] graph         Borrows it. Must be non-NULL; exclusive access.
 * @param[in]     root          Active root node whose faces are tested.
 * @param[in]     axis          Directed axis used as the query line.
 * @param[in]     min_parameter Inclusive lower signed axis parameter, in model units.
 * @param[in]     max_parameter Inclusive upper signed axis parameter, in model units.
 * @param[in]     tolerance     Linear intersection tolerance in model units; non-negative.
 * @param[out]    out_hits      Borrows it. Caller-owned array; NULL only with zero capacity.
 * @param[in]     capacity      Capacity of @p out_hits in entries.
 * @param[out]    out_count     Borrows it. Must be non-NULL; receives the actual or required count.
 * @retval CGL_OK               Success, including no hits.
 * @retval CGL_INVALID_ARGUMENT NULL graph/out_count, negative tolerance, bad interval,
 *                              zero or non-finite axis direction, or buffer/capacity mismatch.
 * @retval CGL_NOT_FOUND        @p root is invalid or removed.
 * @retval CGL_GEOMETRY_INVALID Native query did not complete.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity is smaller than the required count; no elements written.
 * @threadsafe No (graph-owned spatial indexes are built and reused).
 * @sa cgl_topo_point_distances
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_axis_intersect_faces(cgl_graph_t*          graph,
                                                            cgl_node_id_t         root,
                                                            cgl_axis1_placement_t axis,
                                                            double                min_parameter,
                                                            double                max_parameter,
                                                            double                tolerance,
                                                            cgl_topo_axis_hit_t*  out_hits,
                                                            size_t                capacity,
                                                            size_t*               out_count);

/**
 * Lists vertex nodes common to two graph roots.
 *
 * Two-call buffer: pass @p out_buf as NULL with @p capacity = 0 to
 * learn the required count in @p out_count, then reissue with a buffer
 * of at least that many #cgl_node_id_t entries.
 *
 * The order follows the vertex order of the first root's topology; each vertex
 * appears once.
 *
 * @param[in,out] graph  Borrows it.  Must be non-NULL; exclusive access.
 * @param[in]  node_a    First root node.
 * @param[in]  node_b    Second root node.
 * @param[out] out_buf   Borrows it.  May be NULL on the sizing call.
 * @param[in]  capacity       Capacity of @p out_buf in entries.
 * @param[out] out_count Borrows it.  Must be non-NULL; receives the actual or required count.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND        @p node_a or @p node_b is invalid or removed.
 * @retval CGL_BUFFER_TOO_SMALL @p out_buf is non-NULL and @p capacity is too small.
 *
 * @threadsafe No (may update internal caches).
 *
 * @sa cgl_graph_descendants_get
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_common_vertices(cgl_graph_t*   graph,
                                                       cgl_node_id_t  node_a,
                                                       cgl_node_id_t  node_b,
                                                       cgl_node_id_t* out_buf,
                                                       size_t         capacity,
                                                       size_t*        out_count);

/**
 * Lists edges adjacent to @p edge through shared vertices.
 *
 * Two-call buffer: pass @p out_buf as NULL with @p capacity = 0 to
 * learn the required count in @p out_count, then reissue with a buffer
 * of at least that many #cgl_node_id_t entries.
 *
 * The input edge itself is not included.
 *
 * @param[in]  graph     Borrows it.  Must be non-NULL.
 * @param[in]  edge      Edge node ID.
 * @param[out] out_buf   Borrows it.  May be NULL on the sizing call.
 * @param[in]  capacity       Capacity of @p out_buf in entries.
 * @param[out] out_count Borrows it.  Must be non-NULL; receives the actual or required count.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND        @p edge is invalid or removed.
 * @retval CGL_WRONG_KIND       @p edge is not an edge.
 * @retval CGL_BUFFER_TOO_SMALL @p out_buf is non-NULL and @p capacity is too small.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_adjacent_faces
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_adjacent_edges(const cgl_graph_t* graph,
                                                      cgl_node_id_t      edge,
                                                      cgl_node_id_t*     out_buf,
                                                      size_t             capacity,
                                                      size_t*            out_count);

/**
 * Lists faces adjacent to @p face through shared edges.
 *
 * Two-call buffer: pass @p out_buf as NULL with @p capacity = 0 to
 * learn the required count in @p out_count, then reissue with a buffer
 * of at least that many #cgl_node_id_t entries.
 *
 * The input face itself is not included.
 *
 * @param[in]  graph     Borrows it.  Must be non-NULL.
 * @param[in]  face      Face node ID.
 * @param[out] out_buf   Borrows it.  May be NULL on the sizing call.
 * @param[in]  capacity       Capacity of @p out_buf in entries.
 * @param[out] out_count Borrows it.  Must be non-NULL; receives the actual or required count.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND        @p face is invalid or removed.
 * @retval CGL_WRONG_KIND       @p face is not a face.
 * @retval CGL_BUFFER_TOO_SMALL @p out_buf is non-NULL and @p capacity is too small.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_adjacent_edges
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_adjacent_faces(const cgl_graph_t* graph,
                                                      cgl_node_id_t      face,
                                                      cgl_node_id_t*     out_buf,
                                                      size_t             capacity,
                                                      size_t*            out_count);

/**
 * One exact edge use inside a solid definition; a fixed copied row.
 *
 * IDs belong to the source graph. Incoming references distinguish repeated
 * uses of shared definitions. Orientations compose solid, shell, face, wire
 * and coedge uses; no occurrence placement or ancestry is inferred.
 */
typedef struct cgl_topo_edge_use
{
  cgl_node_id_t     edge;             /**< Selected edge definition. */
  cgl_node_id_t     face;             /**< Exact support face definition. */
  cgl_node_id_t     coedge;           /**< Exact structural coedge definition. */
  cgl_ref_id_t      shell_ref;        /**< Incoming shell use in the solid. */
  cgl_ref_id_t      face_ref;         /**< Incoming face use in that shell. */
  cgl_node_id_t     loop;             /**< Owned boundary loop in that face. */
  cgl_orientation_t face_orientation; /**< Composed face orientation. */
  cgl_orientation_t edge_orientation; /**< Composed edge orientation, including its face. */
} cgl_topo_edge_use_t;

/**
 * Reads every exact use of selected edges in one solid definition.
 *
 * Selects the uses of all listed edges in one pass. Rows
 * follow requested edge order, then use order. Seams and repeated uses
 * remain distinct; no manifoldness, geometry, material side or fillet radius is
 * certified. The graph is unchanged. Copied rows survive later queries, while
 * their IDs require the source graph and unchanged revision for use.
 *
 * Two-call buffer: pass NULL and zero capacity to read the required row count.
 * No rows are written when capacity is insufficient or selection fails.
 * @param[in] graph Borrows it. Must be non-NULL; stable during sizing and fill.
 * @param[in] solid Solid definition in its own coordinate frame.
 * @param[in] edges Borrows it. Non-NULL array of distinct active edge IDs.
 * @param[in] edge_count Positive number of selected edges.
 * @param[out] out_buf Borrows it. Caller-owned rows; NULL only with zero capacity.
 * @param[in] capacity Row capacity of out_buf.
 * @param[out] out_count Borrows it. Required row count on success or BUFFER_TOO_SMALL;
 *                      unchanged on other failures. Must be non-NULL.
 * @retval CGL_OK Selection and copied rows are complete, or sizing succeeded.
 * @retval CGL_INVALID_ARGUMENT Missing pointer, empty/duplicate selection or invalid buffer.
 * @retval CGL_NOT_FOUND Invalid/removed ID or selected edge absent from this solid.
 * @retval CGL_WRONG_KIND Solid or edge ID has the wrong kind.
 * @retval CGL_TOPOLOGY_INVALID Native source incidence is inconsistent.
 * @retval CGL_BUFFER_TOO_SMALL Required row count exceeds capacity; output rows unchanged.
 * @retval CGL_OUT_OF_MEMORY Native allocation failed.
 * @retval CGL_INTERNAL Unexpected native failure.
 * @threadsafe Concurrent reads on distinct unchanged graphs are safe.
 * @sa cgl_topo_adjacent_edges
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_uses(const cgl_graph_t*   graph,
                                                 cgl_node_id_t        solid,
                                                 const cgl_node_id_t* edges,
                                                 size_t               edge_count,
                                                 cgl_topo_edge_use_t* out_buf,
                                                 size_t               capacity,
                                                 size_t*              out_count);

/**
 * Reusable point classifier for one placed solid.
 *
 * Built once from a graph solid and classifying any number of point batches
 * against it. It borrows the graph and the graph must outlive it: release every
 * classifier before #cgl_graph_free. Freeing the graph first is a contract
 * violation that cannot be detected; the classifier must then neither be used
 * nor released. After any edit of the graph or of the solid's subtree the classifier
 * is stale and every classification fails with #CGL_INVALID_HANDLE; release it
 * and create a new one.
 *
 * @threadsafe No; one thread at a time per classifier.
 * @note Owner lifetime: dependent. Release thread: any.
 */
typedef struct cgl_topo_classifier cgl_topo_classifier_t;

/**
 * Creates a point classifier for a placed solid using the native solid classifier.
 *
 * @p placement moves the solid; points are given in the placed frame.
 *
 * @param[in]  graph          Borrows it. Must be non-NULL; must outlive the classifier.
 * @param[in]  solid          Solid node to classify against.
 * @param[in]  placement      Borrows it. May be NULL (identity); a nonsingular similarity.
 * @param[out] out_classifier Owns it on success. Must be non-NULL; set to NULL first and on
 *                            failure. Release with #cgl_topo_classifier_free.
 *
 * @retval CGL_OK               The classifier was created.
 * @retval CGL_INVALID_ARGUMENT NULL graph or output, or a placement that is not a similarity.
 * @retval CGL_NOT_FOUND        @p solid is invalid or removed.
 * @retval CGL_WRONG_KIND       @p solid is not a solid.
 * @retval CGL_GEOMETRY_INVALID The solid boundary lacks geometry the native classifier needs.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe Yes, with no concurrent graph mutation.
 *
 * @sa cgl_topo_classifier_classify, cgl_topo_classifier_free, cgl_topo_classifier_create_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_classifier_create(const cgl_graph_t*      graph,
                                                         cgl_node_id_t           solid,
                                                         const cgl_transform3_t* placement,
                                                         cgl_topo_classifier_t** out_classifier);

/**
 * Classifies a batch of points against the classifier's solid.
 *
 * Writes one class per point. A non-finite point yields #CGL_TOPO_POINT_CLASS_UNKNOWN; so
 * does a point the native classifier cannot decide. Neither fails the call.
 *
 * @param[in,out] classifier  Borrows it. NULL is #CGL_INVALID_HANDLE.
 * @param[in]     points      Borrows it. @p count points; may be NULL only when @p count is 0.
 * @param[in]     count       Number of points and output classes.
 * @param[in]     tolerance   Boundary tolerance in model units; finite and non-negative.
 * @param[out]    out_classes Borrows it. Caller-owned array of @p count entries; may be NULL
 *                            only when @p count is 0.
 *
 * @retval CGL_OK               Every class was written.
 * @retval CGL_INVALID_HANDLE   @p classifier is NULL or stale after a graph edit.
 * @retval CGL_INVALID_ARGUMENT NULL points or classes with nonzero count, or invalid tolerance.
 *
 * @threadsafe No (one thread per classifier; the graph must not change).
 *
 * @sa cgl_topo_classifier_create
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_classifier_classify(cgl_topo_classifier_t*  classifier,
                                                           const cgl_point3_t*     points,
                                                           size_t                  count,
                                                           double                  tolerance,
                                                           cgl_topo_point_class_t* out_classes);

/**
 * Releases a point classifier.
 *
 * @param[in] classifier Owns it. May be NULL (no-op); a non-NULL classifier is consumed
 *                       and must not be reused or released twice.
 *
 * @threadsafe No concurrent use of @p classifier during release.
 * @sa cgl_topo_classifier_create
 */
CGL_API void CGL_CALL cgl_topo_classifier_free(cgl_topo_classifier_t* classifier);

#ifdef __cplusplus
} /* extern "C" */
#endif

#include "cgl_topo_relation_tds.h"

#endif /* CGL_TOPO_RELATION_H */
