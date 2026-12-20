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
 * @file cgl_topo_feature.h
 * @brief CascadeGeometryLight: native feature recognition on a solid.
 *
 * Recognizes holes, bosses, pads, pockets, slots, ribs, flanges, chamfers and
 * rounds on one solid from its topology and surface support. The graph keeps a
 * catalog of the feature kinds it searches for; recognition reads that catalog
 * and stores one result per graph, read with the copy functions below.
 *
 * @note Recognition does not edit topology. Catalog entries belong to the
 * graph and travel with its revisions and copies. Detection results do not.
 * Supported feature kinds are exactly those of #cgl_topo_feature_kind_t.
 */

#ifndef CGL_TOPO_FEATURE_H
#define CGL_TOPO_FEATURE_H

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
 * Feature kinds the recognizer can search for. A kind is a stable semantic identity.
 * Floor and cap terms: planar = flat surface, rounded = rounded edges between floor and walls,
 * general = any other surface.
 */
typedef enum cgl_topo_feature_kind
{
  CGL_TOPO_FEATURE_BOSS_CYLINDRICAL_CONICAL = 0,  /**< Cylindrical boss, conical cap. */
  CGL_TOPO_FEATURE_BOSS_CYLINDRICAL         = 1,  /**< Cylindrical boss. */
  CGL_TOPO_FEATURE_BOSS_CYLINDRICAL_ROUND   = 2,  /**< Cylindrical boss, round cap. */
  CGL_TOPO_FEATURE_CHAMFER                  = 3,  /**< Chamfer. */
  CGL_TOPO_FEATURE_FLANGE_ANNULAR_FLAT      = 4,  /**< Annular flange, planar cap. */
  CGL_TOPO_FEATURE_FLANGE_ANNULAR_ROUND     = 5,  /**< Annular flange, rounded cap edges. */
  CGL_TOPO_FEATURE_HOLE_BLIND_CONICAL       = 6,  /**< Blind cylindrical hole, conical end. */
  CGL_TOPO_FEATURE_HOLE_BLIND_FLAT          = 7,  /**< Blind cylindrical hole, flat end. */
  CGL_TOPO_FEATURE_HOLE_BLIND_FLEXIBLE      = 8,  /**< Blind cylindrical hole, flexible end. */
  CGL_TOPO_FEATURE_HOLE_BLIND_ROUND         = 9,  /**< Blind cylindrical hole, round end. */
  CGL_TOPO_FEATURE_HOLE_CYLINDRICAL         = 10, /**< Cylindrical hole. */
  CGL_TOPO_FEATURE_PAD_FLAT                 = 11, /**< Pad, planar cap. */
  CGL_TOPO_FEATURE_PAD_GENERAL              = 12, /**< Pad, general cap region. */
  CGL_TOPO_FEATURE_PAD_ROUND                = 13, /**< Pad, rounded cap edges. */
  CGL_TOPO_FEATURE_POCKET_ANNULAR_FLAT      = 14, /**< Annular pocket, planar floor. */
  CGL_TOPO_FEATURE_POCKET_ANNULAR_ROUND     = 15, /**< Annular pocket, rounded floor edges. */
  CGL_TOPO_FEATURE_POCKET_CLOSED_FLAT       = 16, /**< Closed pocket, planar floor. */
  CGL_TOPO_FEATURE_POCKET_CLOSED_GENERAL    = 17, /**< Closed pocket, general floor. */
  CGL_TOPO_FEATURE_POCKET_CLOSED_ROUND      = 18, /**< Closed pocket, rounded floor edges. */
  CGL_TOPO_FEATURE_POCKET_OPEN_BOTH_FLAT    = 19, /**< Two-side-open pocket, planar floor. */
  CGL_TOPO_FEATURE_POCKET_OPEN_BOTH_GENERAL = 20, /**< Two-side-open pocket, general floor. */
  CGL_TOPO_FEATURE_POCKET_OPEN_BOTH_ROUND   = 21, /**< Two-side-open pocket, rounded floor edges. */
  CGL_TOPO_FEATURE_POCKET_OPEN_FLAT         = 22, /**< One-side-open pocket, planar floor. */
  CGL_TOPO_FEATURE_POCKET_OPEN_GENERAL      = 23, /**< One-side-open pocket, general floor. */
  CGL_TOPO_FEATURE_POCKET_OPEN_ROUND        = 24, /**< One-side-open pocket, rounded floor edges. */
  CGL_TOPO_FEATURE_POCKET_OPEN_THROUGH      = 25, /**< Open pocket without floor. */
  CGL_TOPO_FEATURE_POCKET_THROUGH           = 26, /**< Through pocket. */
  CGL_TOPO_FEATURE_RIB_FLAT                 = 27, /**< Rib, planar cap, open ends. */
  CGL_TOPO_FEATURE_RIB_GENERAL              = 28, /**< Rib, general cap, open ends. */
  CGL_TOPO_FEATURE_RIB_ROUND                = 29, /**< Rib, rounded cap, open ends. */
  CGL_TOPO_FEATURE_ROUND               = 30, /**< Round (fillet-like) blend between two faces. */
  CGL_TOPO_FEATURE_SLOT_ANNULAR_ROUND  = 31, /**< Annular slot, round bottom. */
  CGL_TOPO_FEATURE_SLOT_CLOSED_FLAT    = 32, /**< Closed slot, planar floor. */
  CGL_TOPO_FEATURE_SLOT_CLOSED_GENERAL = 33, /**< Closed slot, general floor. */
  CGL_TOPO_FEATURE_SLOT_CLOSED_ROUND   = 34, /**< Closed slot, round bottom. */
  CGL_TOPO_FEATURE_SLOT_CURVED_CLOSED_FLAT    = 35, /**< Closed curved slot, planar floor. */
  CGL_TOPO_FEATURE_SLOT_CURVED_CLOSED_GENERAL = 36, /**< Closed curved slot, general floor. */
  CGL_TOPO_FEATURE_SLOT_CURVED_CLOSED_ROUND   = 37, /**< Closed curved slot, round bottom. */
  CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_BOTH_FLAT = 38, /**< Two-end-open curved slot, planar floor. */
  CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_BOTH_GENERAL =
    39, /**< Two-end-open curved slot, general floor. */
  CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_BOTH_ROUND = 40, /**< Two-end-open curved slot, round bottom. */
  CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_FLAT       = 41, /**< One-end-open curved slot, planar floor. */
  CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_GENERAL = 42, /**< One-end-open curved slot, general floor. */
  CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_ROUND   = 43, /**< One-end-open curved slot, round bottom. */
  CGL_TOPO_FEATURE_SLOT_OPEN_BOTH_FLAT      = 44, /**< Two-end-open slot, planar floor. */
  CGL_TOPO_FEATURE_SLOT_OPEN_BOTH_GENERAL   = 45, /**< Two-end-open slot, general floor. */
  CGL_TOPO_FEATURE_SLOT_OPEN_BOTH_ROUND     = 46, /**< Two-end-open slot, round bottom. */
  CGL_TOPO_FEATURE_SLOT_OPEN_FLAT           = 47, /**< One-end-open slot, planar floor. */
  CGL_TOPO_FEATURE_SLOT_OPEN_GENERAL        = 48, /**< One-end-open slot, general floor. */
  CGL_TOPO_FEATURE_SLOT_OPEN_ROUND          = 49, /**< One-end-open slot, round bottom. */
  CGL_TOPO_FEATURE_KIND_RESERVED_FUTURE     = 0x7fffffff
} cgl_topo_feature_kind_t;

/** Outcome of one recognition request. */
typedef enum cgl_topo_feature_status
{
  CGL_TOPO_FEATURE_STATUS_COMPLETED  = 0,    /**< Search finished; zero detections is a result. */
  CGL_TOPO_FEATURE_STATUS_INCOMPLETE = 1,    /**< Search stopped early; detections found so far are
                                                  kept. */
  CGL_TOPO_FEATURE_STATUS_INVALID_INPUT = 2, /**< The solid or its structure cannot be searched. */
  CGL_TOPO_FEATURE_STATUS_UNAVAILABLE   = 3, /**< The graph has no catalog to search with. */
  CGL_TOPO_FEATURE_STATUS_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_feature_status_t;

/** Diagnostic bits in #cgl_topo_feature_report_t::diagnostics. */
#define CGL_TOPO_FEATURE_DIAG_INVALID_SCOPE 0x01u     /**< The solid is not searchable. */
#define CGL_TOPO_FEATURE_DIAG_INVALID_STRUCTURE 0x02u /**< The solid's topology is malformed. */
#define CGL_TOPO_FEATURE_DIAG_MISSING_CATALOG                                                      \
  0x04u /**< No feature kind is registered in the catalog. */
#define CGL_TOPO_FEATURE_DIAG_UNSUPPORTED_DEFINITION 0x08u /**< A definition is not supported. */
#define CGL_TOPO_FEATURE_DIAG_UNRESOLVED_GEOMETRY 0x10u    /**< Geometry could not give evidence. */
#define CGL_TOPO_FEATURE_DIAG_INVALID_TOLERANCE 0x20u      /**< The tolerance was rejected. */

/** Version 1 of #cgl_topo_feature_options_t. */
#define CGL_TOPO_FEATURE_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_topo_feature_recognize.
 *
 * The listed kinds are registered in the graph's catalog before the search and
 * stay registered. A kind that is already registered is left unchanged. The defaults register
 * no kind, so a first search needs at least one.
 */
typedef struct cgl_topo_feature_options
{
  uint32_t    struct_version; /**< Must be #CGL_TOPO_FEATURE_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  double linear_tolerance;    /**< Positive finite length tolerance in model units. Default 1e-7. */
  const cgl_topo_feature_kind_t* kinds; /**< Borrows it. Kinds to register; NULL only with zero
                                             count. Duplicates are accepted. */
  size_t kind_count; /**< Number of entries in @c kinds. Zero searches with the catalog as it is. */
} cgl_topo_feature_options_t;

/** Default-value initializer for #cgl_topo_feature_options_t. */
#define CGL_TOPO_FEATURE_OPTIONS_INIT {CGL_TOPO_FEATURE_OPTIONS_VERSION_1, NULL, 1.0e-7, NULL, 0}

/**
 * Initializes @p options to #CGL_TOPO_FEATURE_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_feature_recognize
 */
CGL_API void CGL_CALL cgl_topo_feature_options_init(cgl_topo_feature_options_t* options);

/** Version 1 of #cgl_topo_feature_report_t. */
#define CGL_TOPO_FEATURE_REPORT_VERSION_1 1u

/**
 * Report of one #cgl_topo_feature_recognize call. Fields are meaningful only after the call
 * returns #CGL_OK.
 */
typedef struct cgl_topo_feature_report
{
  uint32_t                  struct_version; /**< #CGL_TOPO_FEATURE_REPORT_VERSION_1. */
  const void*               p_next;         /**< Reserved; NULL. */
  cgl_topo_feature_status_t status; /**< Outcome. Unavailable and incomplete are results, not
                                         call failures. */
  uint32_t diagnostics;             /**< Bit set of CGL_TOPO_FEATURE_DIAG_* findings. */
  uint64_t catalog_kind_count; /**< Kinds registered in the catalog; zero when it is missing. */
  uint64_t detection_count;    /**< Detections; read with #cgl_topo_feature_detections. */
  uint64_t composition_count;  /**< Parent and child detection pairs; read with
                                    #cgl_topo_feature_compositions. */
} cgl_topo_feature_report_t;

/** Default-value initializer for #cgl_topo_feature_report_t. */
#define CGL_TOPO_FEATURE_REPORT_INIT                                                               \
  {CGL_TOPO_FEATURE_REPORT_VERSION_1, NULL, CGL_TOPO_FEATURE_STATUS_COMPLETED, 0, 0, 0, 0}

/**
 * Initializes @p report to #CGL_TOPO_FEATURE_REPORT_INIT.
 *
 * @param[out] report Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_feature_recognize
 */
CGL_API void CGL_CALL cgl_topo_feature_report_init(cgl_topo_feature_report_t* report);

/**
 * One detected feature. A target node can carry several detections when
 * different kinds match it independently.
 */
typedef struct cgl_topo_feature_detection
{
  cgl_topo_feature_kind_t kind;        /**< Matched feature kind. */
  uint32_t                reserved;    /**< Padding; 0. */
  cgl_node_id_t           target_node; /**< Node of the searched graph the feature anchors on. */
  uint64_t feature_node_count;         /**< Classified nodes of the feature, anchor included. */
  uint64_t face_count; /**< Faces among them; read with #cgl_topo_feature_detection_faces. */
} cgl_topo_feature_detection_t;

/** A detection that contains another, for example a stepped hole made of simpler holes. */
typedef struct cgl_topo_feature_composition
{
  uint64_t parent_detection; /**< Index into the detection list of the containing feature. */
  uint64_t child_detection;  /**< Index into the detection list of the contained feature. */
} cgl_topo_feature_composition_t;

/**
 * Searches one solid for features and keeps the result in the graph.
 *
 * First registers the kinds listed in @p options in the graph's catalog, then
 * searches @p solid with every registered kind. With no registered kind the
 * report is #CGL_TOPO_FEATURE_STATUS_UNAVAILABLE with the missing-catalog
 * diagnostic, which is different from a completed search with zero detections.
 * Incomplete and unavailable searches are reports, not failures. The result
 * replaces the previous one of this graph. It is graph-local (see #cgl_node_id_t) and
 * its node IDs are valid while the graph is not edited. The solid itself is not
 * edited; the catalog is. Detections are listed in catalog order, then
 * occurrence order.
 *
 * @param[in,out] graph      Borrows it. Must be non-NULL; exclusive access.
 * @param[in]     solid      Active solid node, a definition node, of @p graph.
 * @param[in]     options    Borrows it. May be NULL (defaults).
 * @param[out]    out_report Borrows it. Must be non-NULL and initialized
 *                           (#cgl_topo_feature_report_init); written on #CGL_OK.
 *
 * @retval CGL_OK               Search ran or was unavailable; check @c status.
 * @retval CGL_INVALID_ARGUMENT NULL graph or report, non-NULL @c p_next of the options or report,
 * tolerance not positive and finite, kind NULL with nonzero count, or an unknown kind.
 * @retval CGL_VERSION_MISMATCH Unsupported options or report version.
 * @retval CGL_NOT_FOUND        @p solid is invalid or removed.
 * @retval CGL_WRONG_KIND       @p solid is not a solid.
 * @retval CGL_OUT_OF_RANGE     Kind count exceeds the native container limit.
 * @retval CGL_INTERNAL         The catalog rejected a built-in feature definition.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates catalog and result).
 *
 * @sa cgl_topo_feature_detections, cgl_topo_feature_detection_faces,
 *     cgl_topo_feature_compositions, cgl_topo_feature_catalog_kinds
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_feature_recognize(cgl_graph_t*                      graph,
                                                         cgl_node_id_t                     solid,
                                                         const cgl_topo_feature_options_t* options,
                                                         cgl_topo_feature_report_t* out_report);

/**
 * Copies the detections of the last #cgl_topo_feature_recognize call. Records
 * are written whole. Sizing call: pass NULL and zero capacity. No concurrent
 * mutation between sizing and fill.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[out] buffer    Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity  Buffer element capacity.
 * @param[out] out_count Borrows it. Must be non-NULL. Receives the required or actual count.
 *
 * @retval CGL_OK               Sizing completed or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; nothing written.
 * @retval CGL_NOT_DONE         No recognition result; call #cgl_topo_feature_recognize first.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or NULL buffer with nonzero capacity.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_topo_feature_recognize, cgl_topo_feature_detection_faces,
 *     cgl_topo_feature_compositions
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_feature_detections(const cgl_graph_t*            graph,
                                                          cgl_topo_feature_detection_t* buffer,
                                                          size_t                        capacity,
                                                          size_t*                       out_count);

/**
 * Copies the faces of one detection of the last #cgl_topo_feature_recognize
 * call, in the order the search classified them. Same sizing and thread rules
 * as #cgl_topo_feature_detections.
 *
 * @param[in]  graph           Borrows it. Must be non-NULL.
 * @param[in]  detection_index Index into the detection list.
 * @param[out] buffer          Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity        Buffer element capacity.
 * @param[out] out_count       Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK               Sizing completed or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; nothing written.
 * @retval CGL_NOT_DONE         No recognition result.
 * @retval CGL_OUT_OF_RANGE     @p detection_index is not below the detection count.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or NULL buffer with nonzero capacity.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_topo_feature_recognize, cgl_topo_feature_detections
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_feature_detection_faces(const cgl_graph_t* graph,
                                                               size_t             detection_index,
                                                               cgl_node_id_t*     buffer,
                                                               size_t             capacity,
                                                               size_t*            out_count);

/**
 * Copies the compositions of the last #cgl_topo_feature_recognize call. Same
 * sizing, status and thread rules as #cgl_topo_feature_detections.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[out] buffer    Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity  Buffer element capacity.
 * @param[out] out_count Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK               Sizing completed or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; nothing written.
 * @retval CGL_NOT_DONE         No recognition result.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or NULL buffer with nonzero capacity.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_topo_feature_recognize, cgl_topo_feature_allow_composition
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_feature_compositions(const cgl_graph_t*              graph,
                                                            cgl_topo_feature_composition_t* buffer,
                                                            size_t  capacity,
                                                            size_t* out_count);

/**
 * Copies the kinds registered in the graph's catalog, in registration order.
 * A graph without a catalog gives #CGL_OK and zero kinds. Same sizing and
 * thread rules as #cgl_topo_feature_detections.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[out] buffer    Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity  Buffer element capacity.
 * @param[out] out_count Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK               Sizing completed or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; nothing written.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or NULL buffer with nonzero capacity.
 * @retval CGL_INTERNAL         The catalog holds a feature this library cannot name.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_topo_feature_recognize, cgl_topo_feature_allow_composition
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_feature_catalog_kinds(const cgl_graph_t*       graph,
                                                             cgl_topo_feature_kind_t* buffer,
                                                             size_t                   capacity,
                                                             size_t*                  out_count);

/**
 * Allows @p child_kind detections to nest inside @p parent_kind features, so a feature made
 * of simpler ones is reported with compositions (#cgl_topo_feature_compositions).
 * Both kinds must already be registered (see @c kinds of #cgl_topo_feature_options_t)
 * and the catalog must be able to nest them. Allowing a pair twice is accepted.
 * Applies to later #cgl_topo_feature_recognize calls.
 *
 * @param[in,out] graph       Borrows it. Must be non-NULL; exclusive access.
 * @param[in]     parent_kind Containing feature kind.
 * @param[in]     child_kind  Contained feature kind.
 *
 * @retval CGL_OK               Composition allowed.
 * @retval CGL_INVALID_ARGUMENT NULL graph or unknown kind.
 * @retval CGL_NOT_FOUND        A kind is not registered in the catalog.
 * @retval CGL_UNSUPPORTED      The catalog cannot compose these two kinds.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe No (mutates catalog).
 *
 * @sa cgl_topo_feature_recognize, cgl_topo_feature_compositions
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_feature_allow_composition(cgl_graph_t*            graph,
                                     cgl_topo_feature_kind_t parent_kind,
                                     cgl_topo_feature_kind_t child_kind);

#ifdef __cplusplus
}
#endif

#endif /* CGL_TOPO_FEATURE_H */
