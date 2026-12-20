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
 * @file cgl_heal.h
 * @brief CascadeGeometryLight: shape healing module.
 *
 * Graph shape repair with copied execution reports, plus
 * same-domain unification of graph-owned topology.
 *
 * @note Repair only the diagnosed defect. Do not increase tolerances or run extra repair steps to
 * hide failed modeling. Inspect coverage and issue severity.
 */

#ifndef CGL_HEAL_H
#define CGL_HEAL_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_topo.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Graph validation controls.
 */
typedef struct cgl_heal_check_options
{
  uint32_t    struct_version;     /**< Must be CGL_HEAL_CHECK_OPTIONS_VERSION_1. */
  const void* p_next;             /**< Reserved; must be NULL. */
  int32_t     geometric_controls; /**< 0/1; measure geometric consistency, including unknown uses.
                                       INIT 1. */
  uint32_t max_threads;           /**< Caller thread limit: 0 default thread pool, 1 serial.
                                       INIT 1; #cgl_heal_apply_options_t defaults to 0. */
  int32_t exact_method;           /**< 0/1; use exact edge-on-surface checking. INIT 0. */
} cgl_heal_check_options_t;

/** Version-1 value of #cgl_heal_check_options_t::struct_version. */
#define CGL_HEAL_CHECK_OPTIONS_VERSION_1 1u
/** Static initializer for #cgl_heal_check_options_t. */
#define CGL_HEAL_CHECK_OPTIONS_INIT {1u, NULL, 1, 1u, 0}

/**
 * Copied summary at completion of a graph-wide check. Counts concern active
 * vertex, edge, coedge, wire, loop, face, shell and solid definitions, not occurrences.
 * Validity is relative to the selected checks; this is not a manufacturing or
 * assembly validation certificate. Empty graphs have zero counts.
 */
typedef struct cgl_heal_check_result
{
  size_t checked_nodes; /**< Freshly checked definitions. */
  size_t error_nodes;   /**< Definitions with at least one error or fatal issue. */
  size_t warning_nodes; /**< Definitions with at least one warning. May overlap error_nodes. */
} cgl_heal_check_result_t;

/**
 * Copied freshness and validity for one definition. The flag masks are bit sets of the status
 * enum for the node kind: #cgl_heal_vertex_status_t, #cgl_heal_edge_status_t,
 * #cgl_heal_coedge_status_t, #cgl_heal_chain_status_t (wire and loop), #cgl_heal_face_status_t,
 * #cgl_heal_shell_status_t or #cgl_heal_solid_status_t.
 */
typedef struct cgl_heal_check_node_result
{
  int32_t  is_checked;    /**< 1 only when results are fresh; 0 means unchecked or stale. */
  int32_t  is_valid;      /**< 1 only when checked and no fresh error/fatal issue exists. */
  uint32_t error_flags;   /**< Same-domain statuses only; use issues for cross-domain evidence. */
  uint32_t warning_flags; /**< Same-domain warning statuses of the node kind. */
} cgl_heal_check_node_result_t;

/**
 * Status vocabulary of an issue, independent of the subject node kind.
 */
typedef enum cgl_heal_issue_domain
{
  CGL_HEAL_DOMAIN_UNKNOWN         = 0,
  CGL_HEAL_DOMAIN_VERTEX          = 1,
  CGL_HEAL_DOMAIN_EDGE            = 2,
  CGL_HEAL_DOMAIN_COEDGE          = 3,
  CGL_HEAL_DOMAIN_CHAIN           = 4,
  CGL_HEAL_DOMAIN_FACE            = 5,
  CGL_HEAL_DOMAIN_SHELL           = 6,
  CGL_HEAL_DOMAIN_SOLID           = 7,
  CGL_HEAL_DOMAIN_RESERVED_FUTURE = 0x7fffffff
} cgl_heal_issue_domain_t;

/** Severity of an issue. */
typedef enum cgl_heal_issue_severity
{
  CGL_HEAL_SEVERITY_WARNING = 0, /**< Suspicious but usable; does not make a node invalid. */
  CGL_HEAL_SEVERITY_ERROR   = 1, /**< Defect that makes the node invalid. */
  CGL_HEAL_SEVERITY_FATAL   = 2, /**< Severe defect; also makes the node invalid. */
  CGL_HEAL_SEVERITY_RESERVED_FUTURE = 0x7fffffff
} cgl_heal_issue_severity_t;

/**
 * Copied issue. All IDs belong to the checked graph.
 */
typedef struct cgl_heal_issue
{
  cgl_node_id_t       node;     /**< Subject definition. */
  cgl_node_id_t       context;  /**< Context definition, or CGL_NODE_ID_INVALID. */
  cgl_graph_item_id_t evidence; /**< Exact node or reference evidence; domain zero when absent. */
  cgl_heal_issue_domain_t   domain;     /**< Selects the corresponding cgl_heal_*_status_t. */
  uint32_t                  status_bit; /**< One status bit in domain. */
  cgl_heal_issue_severity_t severity;   /**< Warning, error or fatal. */
} cgl_heal_issue_t;

/**
 * Initialize validation options without changing thread-local diagnostics.
 *
 * @param[out] options Borrows it. Caller-owned; NULL is a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_heal_check
 */
CGL_API void CGL_CALL cgl_heal_check_options_init(cgl_heal_check_options_t* options);

/**
 * Check all active topology definitions and replace the graph-owned
 * check cache. Geometry/topology are unchanged. Exclusive graph access is
 * required. Subsequent edits can stale results; run again after healing.
 *
 * @param[in,out] graph Borrows it. Non-NULL graph whose check cache is updated.
 * @param[in] options Borrows it. NULL selects defaults.
 * @param[out] out_result Borrows it. Non-NULL caller-owned summary.
 *
 * @retval CGL_OK Checking completed, including when issues were found.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer, invalid flag or p_next.
 * @retval CGL_VERSION_MISMATCH Unsupported options version.
 * @retval CGL_OUT_OF_MEMORY Allocation failed; cache may be incomplete.
 * @retval CGL_INTERNAL Unexpected exception; cache may be incomplete.
 *
 * @threadsafe No (updates the graph check cache).
 *
 * @sa cgl_heal_check_node, cgl_heal_check_issues, cgl_heal_apply
 */
CGL_API cgl_status_t CGL_CALL cgl_heal_check(cgl_graph_t*                    graph,
                                             const cgl_heal_check_options_t* options,
                                             cgl_heal_check_result_t*        out_result);

/**
 * Read cached node findings without performing validation. Unchecked/stale
 * nodes return OK with is_checked and is_valid both zero. Does not aggregate a
 * product, occurrence or compound; use graph-wide checking for their topology.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] node Active vertex, edge, coedge, wire, loop, face, shell or solid definition.
 *                 Wires and loops report through the chain status.
 * @param[out] out_result Borrows it. Non-NULL caller-owned result.
 *
 * @retval CGL_OK Result copied, including unchecked or stale results.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer.
 * @retval CGL_NOT_FOUND Invalid or removed node.
 * @retval CGL_WRONG_KIND Node kind is not checked by this module.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 *
 * @threadsafe Yes, with no concurrent graph mutation or checking.
 *
 * @sa cgl_heal_check, cgl_heal_check_issues
 */
CGL_API cgl_status_t CGL_CALL cgl_heal_check_node(const cgl_graph_t*            graph,
                                                  cgl_node_id_t                 node,
                                                  cgl_heal_check_node_result_t* out_result);

/**
 * Copy fresh cached issues for a definition. No validation is rerun.
 * Sizing/fill require unchanged graph and check cache. Stale/unchecked nodes
 * return NOT_DONE, never an empty successful list that could suggest validity.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] node Active checked definition.
 * @param[out] buffer Borrows it. Caller-owned; NULL only with capacity zero.
 * @param[in] capacity Number of issue slots; zero selects sizing.
 * @param[out] out_count Borrows it. Non-NULL; required/actual count, including BUFFER_TOO_SMALL.
 *
 * @retval CGL_OK Sizing completed or issues copied (possibly zero).
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; no elements written.
 * @retval CGL_NOT_DONE Node is unchecked or stale; run cgl_heal_check.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or NULL buffer with nonzero capacity.
 * @retval CGL_NOT_FOUND Invalid or removed node.
 * @retval CGL_WRONG_KIND Unsupported node kind.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 *
 * @threadsafe Yes, with no concurrent graph mutation or checking.
 *
 * @sa cgl_heal_check, cgl_heal_check_node
 */
CGL_API cgl_status_t CGL_CALL cgl_heal_check_issues(const cgl_graph_t* graph,
                                                    cgl_node_id_t      node,
                                                    cgl_heal_issue_t*  buffer,
                                                    size_t             capacity,
                                                    size_t*            out_count);

/**
 * Coedge check issues (bits 0-17) and recorded fix outcomes (bits 18-31).
 * A PCurve is the 2D curve of an edge in the parameter space of a face surface; the
 * same-parameter flag states that the 3D curve and the PCurve agree at equal parameters.
 */
typedef enum cgl_heal_coedge_status
{
  CGL_HEAL_COEDGE_NONE                = 0, /**< No recorded flags. */
  CGL_HEAL_COEDGE_NO_CURVE_ON_SURFACE = 1u
                                        << 0, /**< Missing or unusable PCurve in a face context. */
  CGL_HEAL_COEDGE_INVALID_SAME_RANGE_FLAG =
    1u << 1, /**< SameRange flag inconsistent with PCurve range. */
  CGL_HEAL_COEDGE_INVALID_SAME_PARAMETER_FLAG =
    1u << 2, /**< same-parameter flag inconsistent with geometry. */
  CGL_HEAL_COEDGE_INVALID_CURVE_ON_CLOSED_SURFACE =
    1u << 3, /**< Missing/invalid seam PCurve on closed surface. */
  CGL_HEAL_COEDGE_INVALID_CURVE_ON_SURFACE =
    1u << 4, /**< PCurve deviates from edge 3D curve beyond tolerance. */
  CGL_HEAL_COEDGE_REVERSED_ORIENTATION =
    1u << 5,                             /**< 3D curve and PCurve have inconsistent orientation. */
  CGL_HEAL_COEDGE_NO_3D_CURVE = 1u << 6, /**< Parent edge has no usable 3D curve. */
  CGL_HEAL_COEDGE_UNRESOLVED_CURVE_ON_SURFACE =
    1u << 7, /**< Position agreement could not be decided. */
  CGL_HEAL_COEDGE_INVALID_INCIDENCE = 1u
                                      << 8, /**< Edge, loop or face ownership is not reciprocal. */
  CGL_HEAL_COEDGE_P_CURVE_ADDED      = 1u << 18, /**< PCurve was projected from 3D curve. */
  CGL_HEAL_COEDGE_P_CURVE_REMOVED    = 1u << 19, /**< Invalid PCurve was removed. */
  CGL_HEAL_COEDGE_SAME_PARAMETER_SET = 1u << 20, /**< same-parameter flag was set/corrected. */
  CGL_HEAL_COEDGE_REVERSED_2D        = 1u << 21, /**< PCurve direction was reversed. */
  CGL_HEAL_COEDGE_MESH_REMOVED =
    1u << 22, /**< Dependent persistent polygons or face meshes were removed. */
  CGL_HEAL_COEDGE_RESERVED_FUTURE = 0x7fffffff
} cgl_heal_coedge_status_t;

/**
 * Edge and wire repair operations; combine with bitwise OR in cgl_heal_apply_options.operations.
 * Each value selects one edge or wire repair operation.
 */
typedef enum cgl_heal_operation
{
  CGL_HEAL_OP_NONE           = 0,
  CGL_HEAL_OP_P_CURVE        = 1u << 0, /**< Build or repair PCurves. */
  CGL_HEAL_OP_CURVE_3D       = 1u << 1, /**< Build or repair 3D curves. */
  CGL_HEAL_OP_SAME_PARAMETER = 1u << 2, /**< Recompute the same-parameter property (3D curve and 2D
                                           curves agree at equal parameters). */
  CGL_HEAL_OP_VERTEX_TOLERANCE                = 1u << 3, /**< Fit vertex tolerances. */
  CGL_HEAL_OP_REVERSED_2D                     = 1u << 4, /**< Reverse PCurves of wrong direction. */
  CGL_HEAL_OP_EDGE_TOLERANCE                  = 1u << 5, /**< Fit edge tolerances. */
  CGL_HEAL_OP_EDGE_RANGE                      = 1u << 6, /**< Correct 3D curve ranges. */
  CGL_HEAL_OP_REMOVE_P_CURVE                  = 1u << 7, /**< Remove invalid PCurves. */
  CGL_HEAL_OP_REMOVE_CURVE_3D                 = 1u << 8, /**< Remove invalid 3D curves. */
  CGL_HEAL_OP_DEGENERATED                     = 1u << 9, /**< Repair degenerated edge uses. */
  CGL_HEAL_OP_SELF_INTERSECTING_EDGE          = 1u << 10, /**< Repair a self-intersecting edge. */
  CGL_HEAL_OP_NON_ADJACENT_INTERSECTING_EDGES = 1u
                                                << 11, /**< Repair non-adjacent edge crossings. */
  CGL_HEAL_OP_RESERVED_FUTURE = 0x7fffffff
} cgl_heal_operation_t;

/** Operations selected by #CGL_HEAL_APPLY_OPTIONS_INIT: all except REVERSED_2D, REMOVE_P_CURVE and
 * REMOVE_CURVE_3D. */
#define CGL_HEAL_OPERATIONS_DEFAULT 0xE6Fu

/**
 * Graph healing options.
 */
typedef struct cgl_heal_apply_options
{
  uint32_t    struct_version; /**< Must be #CGL_HEAL_APPLY_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  double      tolerance;      /**< Working precision in model units, used as given;
                                   finite and non-negative, 0 is exact. INIT 1e-7. */
  double min_tolerance;       /**< Smallest tolerance a repair may set; 0 applies no minimum.
                                   Non-negative. INIT 0. */
  double max_tolerance;       /**< Cap for edge repair and new PCurve endpoint growth; 0 applies
                                   no cap. Non-negative. INIT 0. */
  uint32_t operations;        /**< Bitwise OR of cgl_heal_operation_t for edge and wire repairs;
                                   include CGL_HEAL_OP_SAME_PARAMETER to recompute it. Unknown bits
                                   are rejected. INIT #CGL_HEAL_OPERATIONS_DEFAULT. */
  uint32_t max_threads;       /**< Caller thread limit: 0 default thread pool, 1 serial. INIT 0. */
  int32_t  fix_solid;         /**< 0/1; delegate to solid fixers. INIT 1. */
  int32_t  fix_free_shell;    /**< 0/1; repair selected and free shells. INIT 1. */
  int32_t  fix_free_face;     /**< 0/1; repair selected and free faces. INIT 1. */
  int32_t  fix_chain;         /**< 0/1; repair wires and loops not covered by a parent. INIT 1. */
  int32_t  fix_free_vertex;   /**< 0/1; run the final vertex tolerance pass, including isolated
                                   vertices. INIT 1. */
} cgl_heal_apply_options_t;

/** Version-1 value of #cgl_heal_apply_options_t::struct_version. */
#define CGL_HEAL_APPLY_OPTIONS_VERSION_1 1u
/** Static initializer for #cgl_heal_apply_options_t. */
#define CGL_HEAL_APPLY_OPTIONS_INIT                                                                \
  {1u, NULL, 1e-7, 0.0, 0.0, CGL_HEAL_OPERATIONS_DEFAULT, 0u, 1, 1, 1, 1, 1}

/**
 * Initialize graph healing options, preserving error diagnostics. Sets all fields to
 * #CGL_HEAL_APPLY_OPTIONS_INIT.
 * @param[out] options Borrows it. Caller-owned record; NULL is a no-op.
 * @threadsafe Yes.
 * @sa cgl_heal_apply
 */
CGL_API void CGL_CALL cgl_heal_apply_options_init(cgl_heal_apply_options_t* options);

/**
 * Vertex check issues (bits 0-17) and recorded fix outcomes (bits 18-31).
 */
typedef enum cgl_heal_vertex_status
{
  CGL_HEAL_VERTEX_NONE = 0, /**< No recorded flags. */
  CGL_HEAL_VERTEX_INVALID_POINT_ON_CURVE =
    1u << 0, /**< Vertex point not on edge 3D curve within tolerance. */
  CGL_HEAL_VERTEX_INVALID_POINT_ON_CURVE_ON_SURFACE =
    1u << 1, /**< Vertex point not on face surface via PCurve. */
  CGL_HEAL_VERTEX_INVALID_TOLERANCE_VALUE =
    1u << 2, /**< Vertex tolerance value is invalid or too small. */
  CGL_HEAL_VERTEX_TOLERANCE_INCREASED =
    1u << 18, /**< Vertex tolerance was increased to cover geometry. */
  CGL_HEAL_VERTEX_RESERVED_FUTURE = 0x7fffffff
} cgl_heal_vertex_status_t;

/**
 * Edge check issues (bits 0-17) and recorded fix outcomes (bits 18-31).
 */
typedef enum cgl_heal_edge_status
{
  CGL_HEAL_EDGE_NONE                     = 0,       /**< No recorded flags. */
  CGL_HEAL_EDGE_NO_3D_CURVE              = 1u << 0, /**< Edge has no 3D curve. */
  CGL_HEAL_EDGE_INVALID_DEGENERATED_FLAG = 1u
                                           << 1, /**< Degenerate flag inconsistent with geometry. */
  CGL_HEAL_EDGE_INVALID_RANGE           = 1u << 2, /**< Invalid parameter range on 3D curve. */
  CGL_HEAL_EDGE_INVALID_TOLERANCE_VALUE = 1u << 3, /**< Tolerance value is invalid or exceeded. */
  CGL_HEAL_EDGE_INVALID_SAME_PARAMETER_FLAG     = 1u << 4, /**< same-parameter flag inconsistent. */
  CGL_HEAL_EDGE_NO_CURVE_ON_SURFACE             = 1u << 5, /**< Missing PCurve on a face. */
  CGL_HEAL_EDGE_INVALID_SAME_RANGE_FLAG         = 1u << 6, /**< SameRange flag inconsistent. */
  CGL_HEAL_EDGE_INVALID_CURVE_ON_CLOSED_SURFACE = 1u << 7, /**< Invalid PCurve on closed surface. */
  CGL_HEAL_EDGE_INVALID_CURVE_ON_SURFACE =
    1u << 8,                         /**< PCurve deviates from 3D curve beyond tolerance. */
  CGL_HEAL_EDGE_FREE_EDGE = 1u << 9, /**< Edge referenced by only one face in a shell. */
  CGL_HEAL_EDGE_INVALID_MULTI_CONNEXITY =
    1u << 10, /**< Edge referenced by more than 2 faces in a shell. */
  CGL_HEAL_EDGE_INVALID_VERTEX_ON_CURVE =
    1u << 11, /**< Vertex position mismatches 3D curve endpoint. */
  CGL_HEAL_EDGE_INVALID_VERTEX_ON_P_CURVE =
    1u << 12, /**< Vertex position mismatches PCurve endpoint. */
  CGL_HEAL_EDGE_REVERSED_ORIENTATION =
    1u << 13, /**< 3D curve and PCurve have inconsistent orientation. */
  CGL_HEAL_EDGE_UNRESOLVED_CURVE_ON_SURFACE =
    1u << 14,                                   /**< Position agreement could not be decided. */
  CGL_HEAL_EDGE_CURVE_3D_ADDED      = 1u << 18, /**< 3D curve was built from PCurve. */
  CGL_HEAL_EDGE_P_CURVE_ADDED       = 1u << 19, /**< PCurve was projected from 3D curve. */
  CGL_HEAL_EDGE_P_CURVE_REMOVED     = 1u << 20, /**< Invalid PCurve was removed. */
  CGL_HEAL_EDGE_CURVE_3D_REMOVED    = 1u << 21, /**< Invalid 3D curve was removed. */
  CGL_HEAL_EDGE_TOLERANCE_INCREASED = 1u << 22, /**< Edge tolerance was increased. */
  CGL_HEAL_EDGE_SAME_PARAMETER_SET  = 1u << 23, /**< same-parameter flag was set/corrected. */
  CGL_HEAL_EDGE_REVERSED_2D         = 1u << 24, /**< PCurve direction was reversed. */
  CGL_HEAL_EDGE_VERTEX_TOLERANCE_INCREASED =
    1u << 25,                           /**< Vertex tolerance increased to cover curve endpoints. */
  CGL_HEAL_EDGE_RANGE_FIXED = 1u << 26, /**< Edge 3D curve parameter range was corrected. */
  CGL_HEAL_EDGE_MESH_REMOVED =
    1u << 27, /**< Dependent persistent polygons or face meshes were removed. */
  CGL_HEAL_EDGE_RESERVED_FUTURE = 0x7fffffff
} cgl_heal_edge_status_t;

/**
 * Wire and loop chain check issues (bits 0-17) and recorded fix outcomes (bits 18-30; bit 31 is
 * #CGL_HEAL_CHAIN_CURVES_ADJUSTED).
 */
typedef enum cgl_heal_chain_status
{
  CGL_HEAL_CHAIN_NONE              = 0,       /**< No recorded flags. */
  CGL_HEAL_CHAIN_EMPTY_CHAIN       = 1u << 0, /**< Chain contains no edge uses. */
  CGL_HEAL_CHAIN_REDUNDANT_EDGE    = 1u << 1, /**< Redundant directed edge use. */
  CGL_HEAL_CHAIN_NOT_CONNECTED     = 1u << 2, /**< Chain edges not topologically connected. */
  CGL_HEAL_CHAIN_NOT_CLOSED        = 1u << 3, /**< Chain is not closed. */
  CGL_HEAL_CHAIN_SELF_INTERSECTING = 1u << 4, /**< Chain edges intersect in 2D on the face. */
  CGL_HEAL_CHAIN_SMALL_EDGE =
    1u << 5, /**< Edge below the face check precision; optional removal warning. */
  CGL_HEAL_CHAIN_LACKING     = 1u << 6, /**< Gap between edges not covered by vertex tolerance. */
  CGL_HEAL_CHAIN_BAD_ORDER   = 1u << 7, /**< Edges are not in proper connectivity order. */
  CGL_HEAL_CHAIN_DEGENERATED = 1u << 8, /**< Degenerated edge issue (missing or misplaced). */
  CGL_HEAL_CHAIN_NOTCHED     = 1u << 9, /**< Small notch pattern between edges. */
  CGL_HEAL_CHAIN_BAD_EDGE_CURVES =
    1u << 10,                           /**< Edge curve/PCurve consistency issues within a chain. */
  CGL_HEAL_CHAIN_SMALL_AREA = 1u << 11, /**< Loop occupies too little parametric area. */
  CGL_HEAL_CHAIN_TAIL = 1u << 12, /**< Narrow tangential return; optional tail-repair warning. */
  CGL_HEAL_CHAIN_INVALID_EDGE_USE = 1u << 13, /**< Invalid coedge, edge reference or child edge. */
  CGL_HEAL_CHAIN_INVALID_OWNER = 1u << 14, /**< Loop is not owned exactly once by an active face. */
  CGL_HEAL_CHAIN_OVERLAPPING_USES =
    1u << 15, /**< One edge is used twice on one UV branch; the loop overlaps itself. */
  CGL_HEAL_CHAIN_UNRESOLVED_CURVE_ON_SURFACE =
    1u << 16,                          /**< Spatial agreement is not decided for a boundary use. */
  CGL_HEAL_CHAIN_REORDERED = 1u << 18, /**< Edges were reordered for proper connectivity. */
  CGL_HEAL_CHAIN_SMALL_EDGE_REMOVED = 1u << 19, /**< Small edge(s) were removed. */
  CGL_HEAL_CHAIN_CONNECTED          = 1u << 20, /**< Vertices were merged to close gaps. */
  CGL_HEAL_CHAIN_DEGENERATED_FIXED  = 1u << 21, /**< A degenerate use was repaired. */
  CGL_HEAL_CHAIN_LACKING_EDGE_ADDED = 1u << 22, /**< Missing edge was added to fill a gap. */
  CGL_HEAL_CHAIN_GAP_FIXED = 1u << 23, /**< Gap was fixed by adjusting curve ranges or bending. */
  CGL_HEAL_CHAIN_SHIFTED_FIXED       = 1u << 24, /**< PCurve periodic shift was corrected. */
  CGL_HEAL_CHAIN_NOTCH_REMOVED       = 1u << 25, /**< Notch pattern was removed. */
  CGL_HEAL_CHAIN_INTERSECTION_FIXED  = 1u << 26, /**< Self-intersection was resolved. */
  CGL_HEAL_CHAIN_EDGE_CURVES_FIXED   = 1u << 27, /**< Edge curve/PCurve consistency was fixed. */
  CGL_HEAL_CHAIN_RETURN_PAIR_REMOVED = 1u << 28, /**< An overlapping return pair was removed. */
  CGL_HEAL_CHAIN_TAIL_REMOVED        = 1u << 29, /**< Overlapping tail segment was removed. */
  CGL_HEAL_CHAIN_EDGES_SPLIT = 1u << 30, /**< Shared edges were split; other issues may remain. */
  CGL_HEAL_CHAIN_RESERVED_FUTURE = 0x7fffffff
} cgl_heal_chain_status_t;

/** Chain fix outcome bit 31 of #cgl_heal_chain_status_t: curve geometry or bindings changed;
 *  other issues may remain. */
#define CGL_HEAL_CHAIN_CURVES_ADJUSTED (1u << 31)

/**
 * Face check issues (bits 0-17) and recorded fix outcomes (bits 18-31).
 */
typedef enum cgl_heal_face_status
{
  CGL_HEAL_FACE_NONE       = 0,       /**< No recorded flags. */
  CGL_HEAL_FACE_NO_SURFACE = 1u << 0, /**< Face has no underlying surface. */
  CGL_HEAL_FACE_UNRESOLVED_CHART =
    1u << 1, /**< The UV chart cannot place a boundary valid in its authored cut. */
  CGL_HEAL_FACE_REDUNDANT_LOOP              = 1u << 2, /**< Duplicate loop in face. */
  CGL_HEAL_FACE_INTERSECTING_LOOPS          = 1u << 3, /**< Loops intersect each other. */
  CGL_HEAL_FACE_INVALID_LOOP_NESTING        = 1u << 4, /**< Incorrect loop nesting (imbrication). */
  CGL_HEAL_FACE_BAD_ORIENTATION_OF_SUBSHAPE = 1u
                                              << 5, /**< Loop orientation inconsistent with face. */
  CGL_HEAL_FACE_REDUNDANT_FACE = 1u << 6,           /**< Duplicate face in a shell. */
  CGL_HEAL_FACE_SPOT_FACE      = 1u << 7, /**< All vertices within tolerance (degenerate). */
  CGL_HEAL_FACE_STRIP_FACE     = 1u << 8, /**< Surface is narrow strip. */
  CGL_HEAL_FACE_TWISTED_FACE =
    1u << 9, /**< Sampled normals differ by more than 90 degrees; repair warning. */
  CGL_HEAL_FACE_PIN_FACE = 1u << 10, /**< Pinched support or adjacent boundary branches. */
  CGL_HEAL_FACE_SPLITTING_VERTEX =
    1u << 11, /**< Vertex projects onto a non-adjacent edge (face needs splitting). */
  CGL_HEAL_FACE_INCOMPLETE_BOUNDARY_GEOMETRY =
    1u << 12, /**< Boundary geometry is unavailable or malformed. */
  CGL_HEAL_FACE_SWEPT_PROFILE_TWO_SIDED =
    1u << 13, /**< A revolved profile lies on both sides of the axis. */
  CGL_HEAL_FACE_SWEPT_AXIS_CONTACT =
    1u << 14, /**< A revolved profile touches the axis inside its used interval. */
  CGL_HEAL_FACE_SWEPT_PROFILE_UNRESOLVED =
    1u << 15, /**< The profile side of a revolved face is not decided. */
  CGL_HEAL_FACE_REPEATED_EDGE_USE = 1u << 16,  /**< An edge is used twice in the boundary (seam or
                                                    slit); UV boundary checks are not run. */
  CGL_HEAL_FACE_LOOPS_FIXED        = 1u << 18, /**< Loop issues were repaired. */
  CGL_HEAL_FACE_SMALL_FACE_REMOVED = 1u << 19, /**< Degenerate face was removed. */
  CGL_HEAL_FACE_ORIENTATION_FIXED  = 1u << 20, /**< Loop orientation was corrected. */
  CGL_HEAL_FACE_SPLITTING_VERTICES_FIXED =
    1u << 22, /**< Non-adjacent vertices were promoted to edge endpoints. */
  CGL_HEAL_FACE_RESERVED_FUTURE = 0x7fffffff
} cgl_heal_face_status_t;

/**
 * Shell check issues (bits 0-17) and recorded fix outcomes (bits 18-31).
 */
typedef enum cgl_heal_shell_status
{
  CGL_HEAL_SHELL_NONE          = 0,       /**< No recorded flags. */
  CGL_HEAL_SHELL_EMPTY_SHELL   = 1u << 0, /**< Shell contains no faces. */
  CGL_HEAL_SHELL_NOT_CONNECTED = 1u << 1, /**< Shell faces not topologically connected. */
  CGL_HEAL_SHELL_NOT_CLOSED    = 1u << 2, /**< Shell boundary does not establish closure. */
  CGL_HEAL_SHELL_BAD_ORIENTATION =
    1u << 3, /**< Inconsistent face orientation between adjacent faces. */
  CGL_HEAL_SHELL_UNORIENTABLE_SHAPE =
    1u << 4, /**< Shell cannot be consistently oriented (e.g. Moebius). */
  CGL_HEAL_SHELL_INVALID_VERTEX_CONNEXITY =
    1u << 5,                                   /**< Vertex face link is disconnected or branched. */
  CGL_HEAL_SHELL_ORIENTATION_FIXED = 1u << 18, /**< Face orientations were made consistent. */
  CGL_HEAL_SHELL_CLOSED            = 1u << 19, /**< Shell was closed by sewing. */
  CGL_HEAL_SHELL_FACES_FIXED       = 1u << 20, /**< Face-level issues were repaired. */
  CGL_HEAL_SHELL_RESERVED_FUTURE   = 0x7fffffff
} cgl_heal_shell_status_t;

/**
 * Solid check issues (bits 0-17) and recorded fix outcomes (bits 18-31).
 */
typedef enum cgl_heal_solid_status
{
  CGL_HEAL_SOLID_NONE = 0, /**< No recorded flags. */
  CGL_HEAL_SOLID_BAD_ORIENTATION_OF_SUBSHAPE =
    1u << 0, /**< Shell orientation inconsistent within solid. */
  CGL_HEAL_SOLID_INVALID_IMBRICATION_OF_SHELLS =
    1u << 1,                                      /**< Shells share faces (incorrect nesting). */
  CGL_HEAL_SOLID_SUBSHAPE_NOT_IN_SHAPE = 1u << 2, /**< Subshape not properly contained. */
  CGL_HEAL_SOLID_ENCLOSED_REGION       = 1u << 3, /**< Enclosed void region detected. */
  CGL_HEAL_SOLID_NOT_CLOSED = 1u << 4, /**< A boundary shell is open and cannot bound a solid. */
  CGL_HEAL_SOLID_UNRESOLVED_CONTAINMENT =
    1u << 5, /**< Closed shell whose nesting the classifier cannot decide. */
  CGL_HEAL_SOLID_ORIENTATION_FIXED  = 1u << 18, /**< Shell orientations were corrected. */
  CGL_HEAL_SOLID_SHELLS_PARTITIONED = 1u << 19, /**< Disconnected shell regions were split. */
  CGL_HEAL_SOLID_SHELLS_FIXED       = 1u << 20, /**< Shell-level issues were repaired. */
  CGL_HEAL_SOLID_RESERVED_FUTURE    = 0x7fffffff
} cgl_heal_solid_status_t;

/**
 * Fixed report from one completed graph healing call. No owned pointers.
 * Status masks accumulate findings and actions during execution; they are not
 * a post-healing validity certificate. Check issues may have been repaired.
 */
typedef struct cgl_heal_result
{
  int32_t  changed;              /**< 1 if healing applied a mutation, otherwise 0. */
  int32_t  edge_curve_computed;  /**< Number of edge curves recomputed by this call. */
  int32_t  edge_curve_committed; /**< Number of recomputed edge curves written to the graph. */
  uint32_t vertex_status;        /**< Bitwise OR of CGL_HEAL_VERTEX_* bits. */
  uint32_t edge_status;          /**< Bitwise OR of CGL_HEAL_EDGE_* bits. */
  uint32_t chain_status;         /**< Bitwise OR of CGL_HEAL_CHAIN_* bits. */
  uint32_t face_status;          /**< Bitwise OR of CGL_HEAL_FACE_* bits. */
  uint32_t shell_status;         /**< Bitwise OR of CGL_HEAL_SHELL_* bits. */
  uint32_t solid_status;         /**< Bitwise OR of CGL_HEAL_SOLID_* bits. */
} cgl_heal_result_t;

/**
 * Heal graph topology and geometry in place.
 *
 * A root selects reachable definitions, not an occurrence-local copy. Shared
 * definitions can affect every use. CGL_NODE_ID_INVALID selects the roots of the
 * graph's exchange documents, or all active topology when the graph has none. No new
 * graph owner or duplicate imported root is created. Fixes may replace/remove
 * entities. Query topology again after mutation; no rollback is promised on
 * failure. Exclusive graph access is required throughout the call, even when
 * max_threads allows parallel edge computation.
 *
 * @param[in,out] graph Borrows it. Graph to edit; must be non-NULL.
 * @param[in] root Active topology/product/occurrence root, or CGL_NODE_ID_INVALID.
 * @param[in] options Borrows it. May be NULL for defaults.
 * @param[out] out_result Borrows it. Caller-owned report; must be non-NULL.
 * @retval CGL_OK Execution completed; inspect the report, including no-change results.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer, invalid flags, non-finite or negative
 * tolerances, unknown operation bits or non-NULL p_next.
 * @retval CGL_VERSION_MISMATCH Unsupported options version.
 * @retval CGL_NOT_FOUND Root is invalid or removed (except the graph-wide sentinel).
 * @retval CGL_WRONG_KIND Coedge roots are not supported; select their edge or face.
 * @retval CGL_OUT_OF_MEMORY Allocation failed; partial edits may remain.
 * @retval CGL_INTERNAL Unexpected exception; partial edits may remain.
 * @threadsafe No (mutates graph).
 * @sa cgl_heal_apply_options_init, cgl_heal_check, cgl_heal_unify
 */
CGL_API cgl_status_t CGL_CALL cgl_heal_apply(cgl_graph_t*                    graph,
                                             cgl_node_id_t                   root,
                                             const cgl_heal_apply_options_t* options,
                                             cgl_heal_result_t*              out_result);

/**
 * Graph-wide same-domain unification options. Each ID array is borrowed for the call, may be NULL
 * only with a zero count, and accepts duplicate IDs as a set.
 */
typedef struct cgl_heal_unify_options
{
  uint32_t    struct_version;         /**< Must be CGL_HEAL_UNIFY_OPTIONS_VERSION_1. */
  const void* p_next;                 /**< Reserved; must be NULL. */
  int32_t     unify_faces;            /**< 0/1; default 1. */
  int32_t     unify_edges;            /**< 0/1; default 1. */
  int32_t     concat_bsplines;        /**< 0/1; default 0. */
  int32_t     validate_result;        /**< 0/1; audit relations after publication; default 1. */
  double      linear_tolerance;       /**< Positive finite tolerance; default 1e-7 model units. */
  double      angular_tolerance;      /**< Positive finite tolerance; default 1e-12 radians. */
  const cgl_node_id_t* include_faces; /**< Nonempty set admits candidate pairs touching either
                                           selected face; empty means all. */
  size_t               include_faces_count; /**< Number of include_faces elements. */
  const cgl_node_id_t* avoid_faces;         /**< Faces that must not be merged. */
  size_t               avoid_faces_count;   /**< Number of avoid_faces elements. */
  const cgl_node_id_t* keep_edges; /**< Edges protected from removal by merging or edge fusion. */
  size_t               keep_edges_count; /**< Number of keep_edges elements. */
  const cgl_node_id_t* keep_vertices;    /**< Vertices protected from removal; incident edges are
                                              protected during edge fusion. */
  size_t keep_vertices_count;            /**< Number of keep_vertices elements. */
} cgl_heal_unify_options_t;

/** Version-1 value of #cgl_heal_unify_options_t::struct_version. */
#define CGL_HEAL_UNIFY_OPTIONS_VERSION_1 1u
/** Static initializer for #cgl_heal_unify_options_t. */
#define CGL_HEAL_UNIFY_OPTIONS_INIT                                                                \
  {1u, NULL, 1, 1, 0, 1, 1e-7, 1e-12, NULL, 0, NULL, 0, NULL, 0, NULL, 0}

/**
 * Copied execution report. is_done is run completion, not model validity.
 */
typedef struct cgl_heal_unify_result
{
  int32_t is_done;             /**< Zero for incomplete runs, including an empty graph. */
  int32_t topology_candidates; /**< Face pairs found as candidates by topology. */
  int32_t geometry_candidates; /**< Candidate face pairs that also share the same geometry. */
  int32_t unified_face_pairs;  /**< Face pairs merged. */
  int32_t rejected_pairs;    /**< Candidate pairs not merged; see #cgl_heal_unify_rejected_pairs. */
  int32_t fused_edge_chains; /**< Edge chains fused into single edges. */
  int32_t has_post_commit_failures; /**< Nonzero when #cgl_heal_unify_post_commit_failures returns
                                         records. */
} cgl_heal_unify_result_t;

/** Why a candidate face pair was not merged. */
typedef enum cgl_heal_unify_rejection_reason
{
  CGL_HEAL_UNIFY_REJECT_FILTERED          = 0, /**< Excluded by the include/avoid face selection. */
  CGL_HEAL_UNIFY_REJECT_PROTECTED         = 1, /**< An edge or vertex of the pair is kept. */
  CGL_HEAL_UNIFY_REJECT_SHARED_DEFINITION = 2, /**< The merge would affect another shell or use. */
  CGL_HEAL_UNIFY_REJECT_INCIDENCE         = 3, /**< The pair's edge incidence does not allow it. */
  CGL_HEAL_UNIFY_REJECT_SURFACE = 4, /**< The surfaces are not the same within tolerance. */
  CGL_HEAL_UNIFY_REJECT_PERIODIC_OR_SEAM = 5, /**< A periodic surface or seam prevents the merge. */
  CGL_HEAL_UNIFY_REJECT_BOUNDARY         = 6, /**< The merged boundary would be invalid. */
  CGL_HEAL_UNIFY_REJECT_P_CURVE          = 7, /**< The 2D boundary curves could not be merged. */
  CGL_HEAL_UNIFY_REJECT_MEASUREMENT      = 8, /**< A geometric measurement failed. */
  CGL_HEAL_UNIFY_REJECT_LOOP_CONSTRUCTION = 9,  /**< The merged loops could not be built. */
  CGL_HEAL_UNIFY_REJECT_PUBLICATION       = 10, /**< The merged face could not be stored. */
  CGL_HEAL_UNIFY_REJECT_RESERVED_FUTURE   = 0x7fffffff
} cgl_heal_unify_rejection_reason_t;

/** One rejected candidate pair. Fixed row, not versioned. IDs are execution-time identities. */
typedef struct cgl_heal_unify_rejected_pair
{
  cgl_node_id_t                     shell;       /**< Shell holding both faces. */
  cgl_node_id_t                     first_face;  /**< First face of the pair. */
  cgl_node_id_t                     second_face; /**< Second face of the pair. */
  cgl_node_id_t                     shared_edge; /**< Shared edge, or #CGL_NODE_ID_INVALID. */
  cgl_heal_unify_rejection_reason_t reason;      /**< Why the pair was not merged. */
} cgl_heal_unify_rejected_pair_t;

/** Issue found after a unification was published. */
typedef enum cgl_heal_unify_post_commit_issue
{
  CGL_HEAL_UNIFY_POST_COMMIT_STRUCTURAL_VALIDATION = 0, /**< Result failed structural validation. */
  CGL_HEAL_UNIFY_POST_COMMIT_EDGE_FUSION           = 1, /**< Edge fusion failed. */
  CGL_HEAL_UNIFY_POST_COMMIT_TOLERANCE_EXCEEDED    = 2, /**< A tolerance exceeded its limit. */
  CGL_HEAL_UNIFY_POST_COMMIT_TOLERANCE_ESTIMATED =
    3, /**< Informational: tolerance was estimated; not a failure. */
  CGL_HEAL_UNIFY_POST_COMMIT_RESERVED_FUTURE = 0x7fffffff
} cgl_heal_unify_post_commit_issue_t;

/** One post-publication record. Fixed row, not versioned. IDs are execution-time identities. */
typedef struct cgl_heal_unify_post_commit_failure
{
  cgl_node_id_t face; /**< May be invalid for graph-wide edge fusion failure. */
  cgl_heal_unify_post_commit_issue_t issue; /**< What was found. */
  cgl_node_id_t edge; /**< Edge involved in the issue, or CGL_NODE_ID_INVALID. */
} cgl_heal_unify_post_commit_failure_t;

/**
 * Initialize unification options; preserves TLS. Sets all fields to
 * #CGL_HEAL_UNIFY_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. Caller-owned; NULL is a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_heal_unify
 */
CGL_API void CGL_CALL cgl_heal_unify_options_init(cgl_heal_unify_options_t* options);

/**
 * Unify adjacent faces on the same underlying surface, and edges on the same curve, in place.
 * Scope is the whole graph, constrained by optional selection sets.
 * Include/avoid faces affect face merging, not graph-wide edge fusion.
 * Keep edges/vertices also constrain edge fusion. Every supplied ID must be
 * active in this graph and have its documented kind, even if a stage is off.
 * No duplicate imported root or separate owner is created. A shared-definition merge that would
 * affect another shell or direct compound use is rejected.
 *
 * The last execution report is retained by this graph for the copied queries below. It is
 * replaced when the next validated execution starts and is absent if that execution throws. Report
 * IDs are execution-time identities: later merges can remove them, so they are evidence, not
 * active selections. The report is graph-local and is not model or revision data.
 *
 * @param[in,out] graph Borrows it. Non-NULL graph to edit exclusively.
 * @param[in] options Borrows it. NULL selects defaults.
 * @param[out] out_result Borrows it. Non-NULL caller-owned execution summary.
 *
 * @retval CGL_OK Call returned; inspect is_done and post-commit failures.
 * @retval CGL_INVALID_ARGUMENT NULL pointer, invalid flag/tolerance or p_next.
 * @retval CGL_VERSION_MISMATCH Unsupported options version.
 * @retval CGL_NOT_FOUND A selection ID is invalid or removed.
 * @retval CGL_WRONG_KIND A selection ID has the wrong kind.
 * @retval CGL_OUT_OF_RANGE Selection count exceeds the container limit.
 * @retval CGL_OUT_OF_MEMORY Allocation failed; partial edits may remain.
 * @retval CGL_INTERNAL Unexpected exception; partial edits may remain.
 *
 * @threadsafe No (mutates graph and report cache).
 *
 * @sa cgl_heal_unify_faces, cgl_heal_unify_rejected_pairs,
 * cgl_heal_unify_post_commit_failures
 */
CGL_API cgl_status_t CGL_CALL cgl_heal_unify(cgl_graph_t*                    graph,
                                             const cgl_heal_unify_options_t* options,
                                             cgl_heal_unify_result_t*        out_result);

/**
 * Copy resulting face IDs from the last unification report.
 * See #cgl_heal_unify for the report contract; the algorithm is not rerun.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[out] buffer Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in] capacity Buffer element capacity; zero with a NULL buffer selects sizing.
 * @param[out] out_count Borrows it. Non-NULL required/actual count.
 *
 * @retval CGL_OK Sizing completed or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; no elements written.
 * @retval CGL_NOT_DONE No retained execution report; run cgl_heal_unify.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or invalid buffer/capacity.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 *
 * @threadsafe Yes, without concurrent graph mutation or unification.
 *
 * @sa cgl_heal_unify
 */
CGL_API cgl_status_t CGL_CALL cgl_heal_unify_faces(const cgl_graph_t* graph,
                                                   cgl_node_id_t*     buffer,
                                                   size_t             capacity,
                                                   size_t*            out_count);

/**
 * Copy rejected candidate pairs from the last unification report.
 * See #cgl_heal_unify for the report contract; the algorithm is not rerun.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[out] buffer Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in] capacity Buffer element capacity; zero with a NULL buffer selects sizing.
 * @param[out] out_count Borrows it. Non-NULL required/actual count.
 *
 * @retval CGL_OK Sizing completed or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; no elements written.
 * @retval CGL_NOT_DONE No retained execution report; run cgl_heal_unify.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or invalid buffer/capacity.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 *
 * @threadsafe Yes, without concurrent graph mutation or unification.
 *
 * @sa cgl_heal_unify
 */
CGL_API cgl_status_t CGL_CALL cgl_heal_unify_rejected_pairs(const cgl_graph_t*              graph,
                                                            cgl_heal_unify_rejected_pair_t* buffer,
                                                            size_t  capacity,
                                                            size_t* out_count);

/**
 * Copy post-publication records from the last unification report. Records of kind
 * #CGL_HEAL_UNIFY_POST_COMMIT_TOLERANCE_ESTIMATED are informational, not failures.
 * See #cgl_heal_unify for the report contract; the algorithm is not rerun.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[out] buffer Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in] capacity Buffer element capacity; zero with a NULL buffer selects sizing.
 * @param[out] out_count Borrows it. Non-NULL required/actual count.
 *
 * @retval CGL_OK Sizing completed or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; no elements written.
 * @retval CGL_NOT_DONE No retained execution report; run cgl_heal_unify.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or invalid buffer/capacity.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 *
 * @threadsafe Yes, without concurrent graph mutation or unification.
 *
 * @sa cgl_heal_unify
 */
CGL_API cgl_status_t CGL_CALL
  cgl_heal_unify_post_commit_failures(const cgl_graph_t*                    graph,
                                      cgl_heal_unify_post_commit_failure_t* buffer,
                                      size_t                                capacity,
                                      size_t*                               out_count);

#ifdef __cplusplus
}
#endif

#include "cgl_heal_tds.h"

#endif /* CGL_HEAL_H */
