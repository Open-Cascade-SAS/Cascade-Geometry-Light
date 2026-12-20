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
 * @file cgl_topo_unfold_tds.h
 * @brief CascadeGeometryLight: unfolding of developable faces and shells with point and strain
 * mapping (`_tds`).
 */

#ifndef CGL_TOPO_UNFOLD_TDS_H
#define CGL_TOPO_UNFOLD_TDS_H

#include "cgl_geom.h"
#include "cgl_topo.h"
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C"
{
#endif

#define CGL_TOPO_UNFOLD_OPTIONS_VERSION_1 1u
#define CGL_TOPO_UNFOLD_REPORT_VERSION_1 1u

/** Unfolding controls. */
typedef struct cgl_topo_unfold_options
{
  uint32_t    struct_version; /**< Must be #CGL_TOPO_UNFOLD_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  double      precision; /**< Largest deviation of the source from a flat surface, model length;
                              positive. Default 1e-6. */
} cgl_topo_unfold_options_t;

#define CGL_TOPO_UNFOLD_OPTIONS_INIT {CGL_TOPO_UNFOLD_OPTIONS_VERSION_1, NULL, 1.0e-6}

/** Area and strain summary of an unfolding. */
typedef struct cgl_topo_unfold_report
{
  uint32_t    struct_version; /**< Must be #CGL_TOPO_UNFOLD_REPORT_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  double      source_area;    /**< Area of the source, model length squared. */
  double      unfolded_area;  /**< Area of the planar result, model length squared. */
  double      maximum_strain; /**< Largest absolute strain component over the result. */
} cgl_topo_unfold_report_t;

#define CGL_TOPO_UNFOLD_REPORT_INIT {CGL_TOPO_UNFOLD_REPORT_VERSION_1, NULL, 0.0, 0.0, 0.0}

/**
 * Engineering strain of the unfolding at a point, dimensionless.
 *
 * Components are expressed in the axes of the planar result (X and Y of the output plane).
 */
typedef struct cgl_topo_unfold_strain
{
  double x;  /**< Normal strain along the planar X axis. */
  double y;  /**< Normal strain along the planar Y axis. */
  double xy; /**< Engineering shear strain (gamma) between the planar X and Y axes. */
} cgl_topo_unfold_strain_t;

/** Mapping of one input point. Fixed row, not versioned. */
typedef struct cgl_topo_unfold_point
{
  cgl_status_t status; /**< #CGL_OK, #CGL_INVALID_ARGUMENT (non-finite point) or #CGL_NOT_FOUND
                            (no source face within @c precision). */
  int32_t                  reserved; /**< Padding; 0. */
  cgl_point2_t             uv; /**< Position in the plane of the result; valid when status is OK. */
  cgl_topo_unfold_strain_t strain; /**< Strain at the point; valid when status is OK. */
} cgl_topo_unfold_point_t;

/**
 * Runtime initializer for #cgl_topo_unfold_options_t.
 * Sets all fields to #CGL_TOPO_UNFOLD_OPTIONS_INIT.
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 * @threadsafe Yes.
 * @sa cgl_topo_unfolded_tds
 */
CGL_API void CGL_CALL cgl_topo_unfold_options_init(cgl_topo_unfold_options_t* options);

/**
 * Runtime initializer for #cgl_topo_unfold_report_t.
 * Sets all fields to #CGL_TOPO_UNFOLD_REPORT_INIT.
 * @param[out] report Borrows it. NULL-tolerant; no-op when NULL.
 * @threadsafe Yes.
 * @sa cgl_topo_unfolded_tds
 */
CGL_API void CGL_CALL cgl_topo_unfold_report_init(cgl_topo_unfold_report_t* report);

/**
 * Creates a planar copy of a face or shell and maps points onto it.
 *
 * The source is not changed. The output graph holds one planar face or shell in the XY plane.
 * Each input point is matched to the nearest source face and gets one output row in input order.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] source Active face or shell node to unfold.
 * @param[in] options Borrows it. NULL selects defaults.
 * @param[in] points Borrows it. @p point_count points in graph coordinates; NULL only when
 *                   @p point_count is 0.
 * @param[in] point_count Number of points and output rows.
 * @param[out] out_graph Owns it. Receives a new graph with the planar result; release with
 *                       #cgl_graph_free.
 * @param[out] out_root Borrows it. Must be non-NULL; receives the planar face or shell in
 *                      @p out_graph.
 * @param[out]    out_report Borrows it. Optional. When non-NULL, set struct_version
 *                       and p_next first (see #CGL_TOPO_UNFOLD_REPORT_INIT); written on
 *                       #CGL_OK only.
 * @param[out] out_points Borrows it. Caller-owned @p point_count rows; NULL only when
 *                        @p point_count is 0.
 *
 * @retval CGL_OK Unfolding completed; inspect each point status.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer, count or precision.
 * @retval CGL_VERSION_MISMATCH Unsupported options or report version.
 * @retval CGL_NOT_FOUND @p source is invalid or removed.
 * @retval CGL_WRONG_KIND @p source is not a face or shell.
 * @retval CGL_GEOMETRY_INVALID The source cannot be unfolded within @c precision.
 * @retval CGL_TOPOLOGY_INVALID The planar result could not be stored in a graph.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 *
 * @threadsafe Yes, without concurrent graph mutation; creates a new graph.
 *
 * @sa cgl_topo_unfold_options_init, cgl_topo_unfold_report_init, cgl_graph_free
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_unfolded_tds(const cgl_graph_t*               graph,
                                                    cgl_node_id_t                    source,
                                                    const cgl_topo_unfold_options_t* options,
                                                    const cgl_point3_t*              points,
                                                    size_t                           point_count,
                                                    cgl_graph_t**                    out_graph,
                                                    cgl_node_id_t*                   out_root,
                                                    cgl_topo_unfold_report_t*        out_report,
                                                    cgl_topo_unfold_point_t*         out_points);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_TOPO_UNFOLD_TDS_H */
