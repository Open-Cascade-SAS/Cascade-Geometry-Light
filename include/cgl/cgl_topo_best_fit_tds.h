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
 * @file cgl_topo_best_fit_tds.h
 * @brief Best-fit alignment of a measured point set to graph geometry.
 */

#ifndef CGL_TOPO_BEST_FIT_TDS_H
#define CGL_TOPO_BEST_FIT_TDS_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_geom.h"
#include "cgl_topo.h"
#include "cgl_topo_relation.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Degrees of freedom the fit may use; bit values for #cgl_topo_best_fit_options_t. */
typedef enum cgl_topo_fit_dof
{
  CGL_TOPO_FIT_DOF_TRANSLATE_X     = 0x01, /**< Translation along graph X. */
  CGL_TOPO_FIT_DOF_TRANSLATE_Y     = 0x02, /**< Translation along graph Y. */
  CGL_TOPO_FIT_DOF_TRANSLATE_Z     = 0x04, /**< Translation along graph Z. */
  CGL_TOPO_FIT_DOF_ROTATE_X        = 0x08, /**< Rotation about graph X. */
  CGL_TOPO_FIT_DOF_ROTATE_Y        = 0x10, /**< Rotation about graph Y. */
  CGL_TOPO_FIT_DOF_ROTATE_Z        = 0x20, /**< Rotation about graph Z. */
  CGL_TOPO_FIT_DOF_SCALE           = 0x40, /**< Uniform scale. */
  CGL_TOPO_FIT_DOF_RESERVED_FUTURE = 0x7fffffff
} cgl_topo_fit_dof_t;

#define CGL_TOPO_FIT_DOF_RIGID 0x3fu /**< All translations and rotations, no scale. */

/** Options struct version; always 1. @c p_next must be NULL. */
#define CGL_TOPO_BEST_FIT_OPTIONS_VERSION_1 1u
/** Result struct version; always 1. @c p_next must be NULL. */
#define CGL_TOPO_BEST_FIT_RESULT_VERSION_1 1u

/** Controls point-set alignment and projection. */
typedef struct cgl_topo_best_fit_options
{
  uint32_t                   struct_version; /**< Must be #CGL_TOPO_BEST_FIT_OPTIONS_VERSION_1. */
  const void*                p_next;         /**< Reserved; must be NULL. */
  cgl_topo_geometry_source_t source; /**< Representation the points are projected on; mesh sources
                                          use stored triangulations and need no generation here.
                                          Default #CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT. */
  double tip_radius; /**< Radius of the measuring sphere, model length; non-negative. Measured
                          points are moved by this length along the surface normal toward the
                          material side. Default 0. */
  uint32_t free_dof; /**< Bitwise OR of #cgl_topo_fit_dof_t; at least one bit; unknown bits are
                          #CGL_INVALID_ARGUMENT.
                          Default #CGL_TOPO_FIT_DOF_RIGID. */
  int32_t restrict_to_face_boundary; /**< 1 keeps face projections inside the face boundary;
                                          0 projects on the full support. Default 1. */
} cgl_topo_best_fit_options_t;

/** Static initializer for #cgl_topo_best_fit_options_t. */
#define CGL_TOPO_BEST_FIT_OPTIONS_INIT                                                             \
  {CGL_TOPO_BEST_FIT_OPTIONS_VERSION_1,                                                            \
   NULL,                                                                                           \
   CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT,                                                          \
   0.0,                                                                                            \
   CGL_TOPO_FIT_DOF_RIGID,                                                                         \
   1}

/** Alignment and deviation statistics. */
typedef struct cgl_topo_best_fit_result
{
  uint32_t         struct_version; /**< Must be #CGL_TOPO_BEST_FIT_RESULT_VERSION_1. */
  const void*      p_next;         /**< Reserved; must be NULL. */
  cgl_transform3_t transform;  /**< Maps point-set coordinates to graph coordinates. A similarity;
                                    its scale is 1 unless #CGL_TOPO_FIT_DOF_SCALE is free. */
  uint64_t point_count;        /**< Points with row status #CGL_OK, used in the statistics. */
  uint64_t minimum_index;      /**< Input index of the point with the smallest distance. */
  uint64_t maximum_index;      /**< Input index of the point with the largest distance. */
  double   minimum;            /**< Smallest distance after alignment, model length. */
  double   maximum;            /**< Largest distance after alignment, model length. */
  double   mean;               /**< Mean distance after alignment, model length. */
  double   standard_deviation; /**< Sample standard deviation of the distances, model length. */
} cgl_topo_best_fit_result_t;

/** Static initializer for #cgl_topo_best_fit_result_t. */
#define CGL_TOPO_BEST_FIT_RESULT_INIT                                                              \
  {CGL_TOPO_BEST_FIT_RESULT_VERSION_1, NULL, CGL_TRANSFORM3_INIT, 0, 0, 0, 0.0, 0.0, 0.0, 0.0}

/**
 * Runtime initializer for #cgl_topo_best_fit_options_t.
 *
 * Sets all fields to #CGL_TOPO_BEST_FIT_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 * @threadsafe Yes.
 * @sa cgl_topo_best_fit_tds
 */
CGL_API void CGL_CALL cgl_topo_best_fit_options_init(cgl_topo_best_fit_options_t* options);

/**
 * Runtime initializer for #cgl_topo_best_fit_result_t.
 *
 * Sets all fields to #CGL_TOPO_BEST_FIT_RESULT_INIT.
 *
 * @param[out] result Borrows it. NULL-tolerant; no-op when NULL.
 * @threadsafe Yes.
 * @sa cgl_topo_best_fit_tds
 */
CGL_API void CGL_CALL cgl_topo_best_fit_result_init(cgl_topo_best_fit_result_t* result);

/**
 * Aligns a measured point set to the faces and edges under a node.
 *
 * The fit minimizes the distances from the transformed points to the target geometry. The rows
 * are those of #cgl_topo_point_distances for the aligned points: @c distance is the unsigned
 * deviation and @c support.point the closest point on the target, in graph coordinates.
 *
 * @param[in,out] graph Borrows it. Must be non-NULL.
 * @param[in] target Active node whose faces and edges form the target geometry.
 * @param[in] points Borrows it. Must be non-NULL; @p point_count points in point-set coordinates
 * (model units).
 * @param[in] point_count Number of points and rows; at least 1.
 * @param[in] options Borrows it. NULL selects defaults.
 * @param[out] out_result Borrows it. Must be non-NULL and initialized.
 * @param[out] out_rows Borrows it. Caller-owned; must be non-NULL; @p point_count rows are written
 * on #CGL_OK.
 *
 * @retval CGL_OK Alignment completed; inspect each row status.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer, point, count, option or degrees of freedom.
 * @retval CGL_VERSION_MISMATCH Unsupported options or result version.
 * @retval CGL_NOT_FOUND @p target is invalid or removed.
 * @retval CGL_NOT_DONE The fit did not converge.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 *
 * @threadsafe No; the call needs exclusive access to @p graph.
 *
 * @sa cgl_topo_point_distances, cgl_topo_best_fit_options_init, cgl_topo_best_fit_result_init
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_best_fit_tds(cgl_graph_t*                       graph,
                                                    cgl_node_id_t                      target,
                                                    const cgl_point3_t*                points,
                                                    size_t                             point_count,
                                                    const cgl_topo_best_fit_options_t* options,
                                                    cgl_topo_best_fit_result_t*        out_result,
                                                    cgl_topo_point_distance_row_t*     out_rows);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_TOPO_BEST_FIT_TDS_H */
