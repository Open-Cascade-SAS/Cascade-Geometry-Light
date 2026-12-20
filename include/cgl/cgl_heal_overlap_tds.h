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
 * @file cgl_heal_overlap_tds.h
 * @brief CascadeGeometryLight: coincident and overlapping topology calls through a topological data
 * structure (`_tds`).
 *
 * Calls in this header rebuild a standalone shape from the graph, run a kernel algorithm and import
 * the result into the graph.
 */

#ifndef CGL_HEAL_OVERLAP_TDS_H
#define CGL_HEAL_OVERLAP_TDS_H

#include "cgl_heal.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Coincident-topology classification. */
typedef enum cgl_heal_overlap_kind
{
  CGL_HEAL_OVERLAP_IDENTICAL_FACE       = 0, /**< Same face geometry and boundary. */
  CGL_HEAL_OVERLAP_FACE                 = 1, /**< Faces overlap over a non-zero area. */
  CGL_HEAL_OVERLAP_FACE_IDENTICAL_EDGES = 2, /**< Face boundaries share identical edges. */
  CGL_HEAL_OVERLAP_IDENTICAL_EDGE       = 3, /**< Edges have the same support and range. */
  CGL_HEAL_OVERLAP_EDGE                 = 4, /**< Edges overlap over a non-zero interval. */
  CGL_HEAL_OVERLAP_KIND_RESERVED_FUTURE = 0x7fffffff
} cgl_heal_overlap_kind_t;

/** Version-1 value of #cgl_heal_overlap_options_t::struct_version. */
#define CGL_HEAL_OVERLAP_OPTIONS_VERSION_1 1u

/** Controls overlap detection and removal. */
typedef struct cgl_heal_overlap_options
{
  uint32_t    struct_version; /**< Must be #CGL_HEAL_OVERLAP_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  double tolerance_3d; /**< Non-negative 3D coincidence tolerance, model length. Default 1e-7. */
  double tolerance_2d; /**< Non-negative surface-parameter coincidence tolerance. Default 1e-9. */
  double angle_tolerance; /**< Non-negative tangency angle tolerance in radians. Default 1e-7. */
  double minimum_size;    /**< Overlaps shorter than this length (edges) or whose face area has a
                               smaller square root (faces) are ignored; non-negative. Default 0. */
  int32_t
    remove_all_members; /**< Removal only; ignored by #cgl_heal_overlaps_tds. 1 removes every
                             member of an overlap set; 0 keeps one member of each set. Default 0. */
} cgl_heal_overlap_options_t;

/** Static initializer for #cgl_heal_overlap_options_t. */
#define CGL_HEAL_OVERLAP_OPTIONS_INIT                                                              \
  {CGL_HEAL_OVERLAP_OPTIONS_VERSION_1, NULL, 1.0e-7, 1.0e-9, 1.0e-7, 0.0, 0}

/** Version-1 value of #cgl_heal_overlap_result_t::struct_version. */
#define CGL_HEAL_OVERLAP_RESULT_VERSION_1 1u

/** Summary of an overlap removal. */
typedef struct cgl_heal_overlap_result
{
  uint32_t    struct_version;     /**< Must be #CGL_HEAL_OVERLAP_RESULT_VERSION_1. */
  const void* p_next;             /**< Reserved; must be NULL. */
  uint64_t    removed_face_count; /**< Faces removed from the root. */
  uint64_t    removed_edge_count; /**< Edges removed from the root. */
} cgl_heal_overlap_result_t;

/** Static initializer for #cgl_heal_overlap_result_t. */
#define CGL_HEAL_OVERLAP_RESULT_INIT {CGL_HEAL_OVERLAP_RESULT_VERSION_1, NULL, 0, 0}

/**
 * One coincident-topology pair. Fixed row, not versioned.
 *
 * Each unordered pair appears once with the @c first node index below the @c second node index.
 * Rows are sorted by ascending (@c first, @c second) node index. The parameter ranges are
 * meaningful for the edge kinds only and are 0 for face kinds.
 */
typedef struct cgl_heal_overlap
{
  cgl_heal_overlap_kind_t kind;     /**< Classification. */
  uint32_t                reserved; /**< Padding; 0. */
  cgl_node_id_t           first;    /**< First affected definition node. */
  cgl_node_id_t           second;   /**< Second affected definition node. */
  double first_begin;               /**< Start of the overlap on the first edge, curve parameter. */
  double first_end;                 /**< End of the overlap on the first edge, curve parameter. */
  double second_begin; /**< Start of the overlap on the second edge, curve parameter. */
  double second_end;   /**< End of the overlap on the second edge, curve parameter. */
} cgl_heal_overlap_t;

/**
 * Runtime initializer for #cgl_heal_overlap_options_t. Sets all fields to
 * #CGL_HEAL_OVERLAP_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_heal_overlaps_tds, cgl_heal_remove_overlaps_tds
 */
CGL_API void CGL_CALL cgl_heal_overlap_options_init(cgl_heal_overlap_options_t* options);

/**
 * Runtime initializer for #cgl_heal_overlap_result_t. Sets all fields to
 * #CGL_HEAL_OVERLAP_RESULT_INIT.
 *
 * @param[out] result Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_heal_remove_overlaps_tds
 */
CGL_API void CGL_CALL cgl_heal_overlap_result_init(cgl_heal_overlap_result_t* result);

/**
 * Copies identical or overlapping topology pairs found under a graph root.
 *
 * Sizing call: pass NULL and zero capacity to read the required count, then call again with at
 * least that capacity and an unchanged graph.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] root Active root node to inspect.
 * @param[in] options Borrows it. NULL selects defaults.
 * @param[out] out_items Borrows it. Caller-owned rows; NULL only with zero capacity.
 * @param[in] capacity Capacity of @p out_items in rows.
 * @param[out] out_count Borrows it. Must be non-NULL; receives the required or copied count.
 *
 * @retval CGL_OK Rows copied, or the count returned for a sizing call.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity is below the required count; no rows written, @p
 * out_count receives the required count.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer, tolerance or buffer pair.
 * @retval CGL_VERSION_MISMATCH Unsupported options version.
 * @retval CGL_NOT_FOUND @p root is invalid or removed.
 * @retval CGL_GEOMETRY_INVALID The analysis did not complete.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_heal_overlap_options_init, cgl_heal_remove_overlaps_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_heal_overlaps_tds(const cgl_graph_t*                graph,
                                                    cgl_node_id_t                     root,
                                                    const cgl_heal_overlap_options_t* options,
                                                    cgl_heal_overlap_t*               out_items,
                                                    size_t                            capacity,
                                                    size_t*                           out_count);

/**
 * Removes overlapping faces and edges under a graph root.
 *
 * Which members are removed is set by @c remove_all_members in @p options.
 *
 * @param[in,out] graph Borrows it. Must be non-NULL; the root topology is replaced.
 *                       On success @p root is superseded by @p out_root.
 * @param[in] root Active root node to clean.
 * @param[in] options Borrows it. NULL selects defaults.
 * @param[out] out_result Borrows it. Must be non-NULL and initialized
 * (#CGL_HEAL_OVERLAP_RESULT_INIT); receives the summary.
 * @param[out] out_root Borrows it. Must be non-NULL; receives the cleaned root.
 *
 * @retval CGL_OK Cleanup completed.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer or tolerance.
 * @retval CGL_VERSION_MISMATCH Unsupported options or result version.
 * @retval CGL_NOT_FOUND @p root is invalid or removed.
 * @retval CGL_GEOMETRY_INVALID The cleanup did not complete.
 * @retval CGL_TOPOLOGY_INVALID The cleaned result could not be stored in the graph.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 *
 * @threadsafe No; mutates @p graph.
 *
 * @sa cgl_heal_overlaps_tds, cgl_heal_apply_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_heal_remove_overlaps_tds(cgl_graph_t*                      graph,
                               cgl_node_id_t                     root,
                               const cgl_heal_overlap_options_t* options,
                               cgl_heal_overlap_result_t*        out_result,
                               cgl_node_id_t*                    out_root);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_HEAL_OVERLAP_TDS_H */
