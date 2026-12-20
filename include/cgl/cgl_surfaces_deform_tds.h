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
 * @file cgl_surfaces_deform_tds.h
 * @brief Point-constrained deformation of an existing surface.
 */

#ifndef CGL_SURFACES_DEFORM_TDS_H
#define CGL_SURFACES_DEFORM_TDS_H

#include "cgl_surfaces.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Supported version of #cgl_surface_deform_options_t. */
#define CGL_SURFACE_DEFORM_OPTIONS_VERSION_1 1u

/** One point constraint of a surface deformation. Fixed row, not versioned. */
typedef struct cgl_surface_deform_constraint
{
  cgl_point2_t uv;     /**< Surface parameters (U, V) of the point to move. */
  cgl_point3_t target; /**< Position the point must reach, in the surface definition frame; no
                          placement is applied. */
  double weight;       /**< Positive finite constraint weight. */
} cgl_surface_deform_constraint_t;

/**
 * Controls the deformation solve.
 *
 * The result minimizes a weighted sum of surface energy terms while the constraints pull the
 * given points to their targets.
 */
typedef struct cgl_surface_deform_options
{
  uint32_t    struct_version; /**< Must be #CGL_SURFACE_DEFORM_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  double      stretch_weight; /**< Non-negative weight of the first-derivative energy. Default 0. */
  double      bend_weight;  /**< Non-negative weight of the second-derivative energy. Default 1. */
  double      twist_weight; /**< Non-negative weight of the mixed-derivative energy. Default 0. */
  double      tolerance;    /**< Positive approximation tolerance in model length. Default 1e-3. */
  int32_t     degree_u;     /**< Result U degree, non-negative; 0 keeps the source degree. */
  int32_t     degree_v;     /**< Result V degree, non-negative; 0 keeps the source degree. */
  int32_t     spans_u;      /**< Minimum result U spans; at least 1. Default 1. */
  int32_t     spans_v;      /**< Minimum result V spans; at least 1. Default 1. */
  int32_t     iterations;   /**< Maximum solve iterations; at least 1. Default 3. */
} cgl_surface_deform_options_t;

/** Static initializer for #cgl_surface_deform_options_t. */
#define CGL_SURFACE_DEFORM_OPTIONS_INIT                                                            \
  {CGL_SURFACE_DEFORM_OPTIONS_VERSION_1, NULL, 0.0, 1.0, 0.0, 1.0e-3, 0, 0, 1, 1, 3}

/**
 * Runtime initializer for #cgl_surface_deform_options_t.
 *
 * Sets all fields to #CGL_SURFACE_DEFORM_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_surface_deformed_tds
 */
CGL_API void CGL_CALL cgl_surface_deform_options_init(cgl_surface_deform_options_t* options);

/**
 * Creates a B-spline surface that reaches point targets, starting from an existing surface.
 *
 * The source surface is not changed. Use #cgl_surface_create_plate to build a new surface from
 * scattered points and curves; use this call to adjust a surface that already exists.
 *
 * @param[in,out] graph Borrows it. Must be non-NULL; receives the new surface.
 * @param[in] surface Supplemental surface or Face support to deform. It must be representable
 *                    as a B-spline.
 * @param[in] constraints Borrows it. Must be non-NULL; @p constraint_count rows.
 * @param[in] constraint_count Number of constraints; at least 1.
 * @param[in] options Borrows it. NULL selects defaults.
 * @param[out] out_id Borrows it. Must be non-NULL; receives the new surface ID.
 *
 * @retval CGL_OK Surface created.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer, non-NULL @c p_next, invalid @p surface encoding,
 *                              constraint count or weight, negative option weight, non-positive
 *                              tolerance, negative degree, or spans or iterations below 1.
 * @retval CGL_VERSION_MISMATCH Unsupported options version.
 * @retval CGL_NOT_FOUND @p surface is absent or inactive.
 * @retval CGL_UNSUPPORTED @p surface cannot be represented as a B-spline.
 * @retval CGL_GEOMETRY_INVALID The result did not satisfy the constraints within tolerance.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 *
 * @threadsafe No; mutates @p graph.
 *
 * @sa cgl_surface_deform_options_init, cgl_surface_create_plate, cgl_surface_project_point,
 * cgl_surface_bspline_data
 */
CGL_API cgl_status_t CGL_CALL
  cgl_surface_deformed_tds(cgl_graph_t*                           graph,
                           cgl_surface_subject_t                  surface,
                           const cgl_surface_deform_constraint_t* constraints,
                           size_t                                 constraint_count,
                           const cgl_surface_deform_options_t*    options,
                           cgl_surface_id_t*                      out_id);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_SURFACES_DEFORM_TDS_H */
