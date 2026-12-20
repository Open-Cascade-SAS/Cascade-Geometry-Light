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
 * @file cgl_heal_tds.h
 * @brief CascadeGeometryLight: validation and healing calls that rebuild a standalone shape
 * (`_tds`).
 *
 * Calls in this header rebuild a standalone shape from the graph, run a kernel algorithm and import
 * the result into the graph.
 * Included by cgl_heal.h.
 *
 * Contract shared by both calls:
 *  - One active root is processed per call. #CGL_NODE_ID_INVALID, which selects the whole graph
 *    in #cgl_heal_apply, fails with #CGL_UNSUPPORTED.
 *  - Findings and statuses use the vocabulary of the unmarked calls where a kernel status has an
 *    equivalent. Kernel statuses without one are reported as #CGL_HEAL_DOMAIN_UNKNOWN, with the
 *    kernel status bit in @c status_bit.
 */

#ifndef CGL_HEAL_TDS_H
#define CGL_HEAL_TDS_H

#include "cgl_heal.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Validates the shape under @p root with the geometry kernel and copies its findings.
 *
 * The graph and its check cache are not changed, so #cgl_heal_check_node and
 * #cgl_heal_check_issues do not see the result. Differences from #cgl_heal_check:
 *  - @c geometric_controls selects the geometric checks, @c exact_method the exact
 *    edge-on-surface check, and @c max_threads 1 runs serially (any other value allows parallel
 *    work).
 *  - @c checked_nodes counts the distinct vertices, edges, wires, faces, shells and solids
 *    under @p root. @c error_nodes counts those with at least one finding. @c warning_nodes is 0:
 *    this path reports no warnings, so every finding has severity #CGL_HEAL_SEVERITY_ERROR,
 *    or #CGL_HEAL_SEVERITY_FATAL when the kernel check itself failed.
 *  - A finding belongs to the graph definition of its subject. A wire that has no graph
 *    definition of its own reports @p root as its subject. @c context is the definition in
 *    which the finding arose, or #CGL_NODE_ID_INVALID. @c evidence is #CGL_GRAPH_ITEM_NONE
 *    (no evidence recorded).
 *
 * Findings use a sizing call (NULL @p issues, capacity 0) then a fill call with at least the
 * returned count; each call re-runs the check.
 *
 * @param[in]  graph           Borrows it. Must be non-NULL; unchanged.
 * @param[in]  root            Active topology, product or occurrence root.
 * @param[in]  options         Borrows it. May be NULL for #CGL_HEAL_CHECK_OPTIONS_INIT defaults.
 * @param[out] out_result      Borrows it. Must be non-NULL. Written on #CGL_OK.
 * @param[out] issues          Borrows it. Caller-owned array; NULL only with zero capacity.
 * @param[in]  capacity        Capacity of @p issues in entries.
 * @param[out] out_issue_count Borrows it. Must be non-NULL. Receives the actual or required
 *                             number of findings, also on #CGL_BUFFER_TOO_SMALL.
 *
 * @retval CGL_OK               Checking completed, including when findings exist.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer, @c p_next not NULL, a flag outside 0/1, or
 *                              NULL @p issues with nonzero capacity.
 * @retval CGL_VERSION_MISMATCH Unsupported options version.
 * @retval CGL_NOT_FOUND        @p root is invalid or removed.
 * @retval CGL_UNSUPPORTED      @p root selects the whole graph.
 * @retval CGL_GEOMETRY_INVALID @p root cannot be rebuilt as a shape.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity is smaller than the finding count; no entries of
 *                              @p issues are written and @p out_issue_count receives the
 *                              required count.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 * @threadsafe Yes, with no concurrent graph mutation.
 *
 * @sa cgl_heal_check, cgl_heal_check_options_init, cgl_heal_check_issues, cgl_heal_check_node,
 *     cgl_heal_apply_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_heal_check_tds(const cgl_graph_t*              graph,
                                                 cgl_node_id_t                   root,
                                                 const cgl_heal_check_options_t* options,
                                                 cgl_heal_check_result_t*        out_result,
                                                 cgl_heal_issue_t*               issues,
                                                 size_t                          capacity,
                                                 size_t*                         out_issue_count);

/**
 * Heals the shape under @p root with the geometry kernel and adds the healed shape as a new root.
 *
 * Options and result are those of #cgl_heal_apply, with these differences:
 *  - The source root is left unchanged. When healing changes the shape, the healed shape is a
 *    new root in @p graph and @p out_root receives it. Otherwise nothing is added and
 *    @p out_root receives @p root.
 *  - Option fields keep the meaning in #cgl_heal_apply_options_t, except that of @c operations
 *    only #CGL_HEAL_OP_SAME_PARAMETER is read and @c max_threads is ignored.
 *  - Only @c changed of the report is set. The status masks and the edge-curve counts are 0.
 *
 * @param[in,out] graph      Borrows it. Must be non-NULL; receives the new root.
 * @param[in]     root       Active topology, product or occurrence root.
 * @param[in]     options    Borrows it. May be NULL (defaults).
 * @param[out]    out_result Borrows it. Must be non-NULL.
 * @param[out]    out_root   Borrows it. Must be non-NULL. Receives the healed root or @p root.
 *
 * @retval CGL_OK               Healing completed; inspect @c changed.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer, invalid flags, non-finite or negative
 *                              tolerances, @c min_tolerance above a nonzero @c max_tolerance,
 * unknown operation bits or non-NULL @c p_next.
 * @retval CGL_VERSION_MISMATCH Unsupported options version.
 * @retval CGL_NOT_FOUND        @p root is invalid or removed.
 * @retval CGL_UNSUPPORTED      @p root selects the whole graph.
 * @retval CGL_GEOMETRY_INVALID @p root cannot be rebuilt as a shape, or healing produced no shape.
 * @retval CGL_TOPOLOGY_INVALID The healed shape could not be added to the graph.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_heal_apply, cgl_heal_apply_options_init, cgl_heal_check_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_heal_apply_tds(cgl_graph_t*                    graph,
                                                 cgl_node_id_t                   root,
                                                 const cgl_heal_apply_options_t* options,
                                                 cgl_heal_result_t*              out_result,
                                                 cgl_node_id_t*                  out_root);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_HEAL_TDS_H */
