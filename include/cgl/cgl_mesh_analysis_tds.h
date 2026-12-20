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
 * @file cgl_mesh_analysis_tds.h
 * @brief Quality, curvature and geodesic analysis of stored graph triangulations.
 *
 * All calls read triangulations stored in the graph (see #cgl_mesh_generate) and do not change
 * them. A face without a stored triangulation reports #CGL_NOT_DONE.
 */

#ifndef CGL_MESH_ANALYSIS_TDS_H
#define CGL_MESH_ANALYSIS_TDS_H

#include "cgl_mesh.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Failed triangle quality criteria; bit values combined in #cgl_mesh_quality_issue_t. */
typedef enum cgl_mesh_quality_criterion
{
  CGL_MESH_QUALITY_MIN_ANGLE      = 0x01, /**< Smallest interior angle is below @c min_angle. */
  CGL_MESH_QUALITY_MIN_EDGE_RATIO = 0x02, /**< Shortest/longest edge is below @c min_edge_ratio. */
  CGL_MESH_QUALITY_MIN_AREA_RATIO = 0x04, /**< Area ratio below @c min_area_ratio. */
  CGL_MESH_QUALITY_CRITERION_RESERVED_FUTURE = 0x7fffffff
} cgl_mesh_quality_criterion_t;

#define CGL_MESH_QUALITY_OPTIONS_VERSION_1 1u
#define CGL_MESH_QUALITY_REPORT_VERSION_1 1u

/** Triangle quality thresholds. */
typedef struct cgl_mesh_quality_options
{
  uint32_t    struct_version; /**< Must be #CGL_MESH_QUALITY_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  double min_angle; /**< Smallest allowed interior angle in radians, in [0, pi/3]. Default 0.1. */
  double
    min_edge_ratio; /**< Smallest allowed shortest/longest edge ratio, in [0, 1]. Default 0.1. */
  double min_area_ratio; /**< Smallest allowed ratio of the triangle area to the mean area of its
                              edge neighbors, in [0, 1]. Default 0.05. */
} cgl_mesh_quality_options_t;

#define CGL_MESH_QUALITY_OPTIONS_INIT {CGL_MESH_QUALITY_OPTIONS_VERSION_1, NULL, 0.1, 0.1, 0.05}

/** One triangle that fails at least one criterion. Fixed row, not versioned. */
typedef struct cgl_mesh_quality_issue
{
  cgl_node_id_t face;     /**< Face owning the triangle. */
  uint32_t      triangle; /**< Zero-based triangle index within the face triangulation. */
  uint32_t      criteria; /**< Bitwise OR of #cgl_mesh_quality_criterion_t values. */
} cgl_mesh_quality_issue_t;

/** Summary of a mesh quality scan. */
typedef struct cgl_mesh_quality_report
{
  uint32_t    struct_version;         /**< Must be #CGL_MESH_QUALITY_REPORT_VERSION_1. */
  const void* p_next;                 /**< Reserved; must be NULL. */
  uint64_t    triangle_count;         /**< Triangles inspected. */
  uint64_t    rejected_count;         /**< Triangles failing at least one criterion. */
  uint64_t    free_edge_count;        /**< Edges used by one triangle only, counted per face. */
  uint64_t    nonmanifold_edge_count; /**< Edges used by more than two triangles, per face. */
} cgl_mesh_quality_report_t;

#define CGL_MESH_QUALITY_REPORT_INIT {CGL_MESH_QUALITY_REPORT_VERSION_1, NULL, 0, 0, 0, 0}

/**
 * Runtime initializer for #cgl_mesh_quality_options_t.
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 * @threadsafe Yes.
 * @sa cgl_mesh_faces_quality_tds
 */
CGL_API void CGL_CALL cgl_mesh_quality_options_init(cgl_mesh_quality_options_t* options);

/**
 * Runtime initializer for #cgl_mesh_quality_report_t.
 * @param[out] report Borrows it. NULL-tolerant; no-op when NULL.
 * @threadsafe Yes.
 * @sa cgl_mesh_faces_quality_tds
 */
CGL_API void CGL_CALL cgl_mesh_quality_report_init(cgl_mesh_quality_report_t* report);

/**
 * Checks the stored triangles of a face list against quality thresholds.
 *
 * Faces are those of #cgl_mesh_faces_triangulation. Two-call buffer for the issue rows: pass
 * NULL and zero capacity to read the required count.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] faces Borrows it. @p n_faces Face definition nodes.
 * @param[in] n_faces Number of faces; at least 1.
 * @param[in] options Borrows it. NULL selects defaults.
 * @param[out] out_statuses Borrows it. @p n_faces entries; #CGL_OK, #CGL_NOT_FOUND (invalid or
 *                          removed node), #CGL_WRONG_KIND (not a face) or #CGL_NOT_DONE (no
 *                          stored triangulation). Faces with a non-OK status are not scanned.
 * @param[out] out_report Borrows it. Must be non-NULL and initialized with
 *                        #CGL_MESH_QUALITY_REPORT_INIT or #cgl_mesh_quality_report_init; written
 *                        on #CGL_OK.
 * @param[out] out_issues Borrows it. Caller-owned rows; NULL only with zero capacity.
 * @param[in] issue_capacity Capacity of @p out_issues in rows.
 * @param[out] out_issue_count Borrows it. Must be non-NULL; receives the required or copied
 *                             count.
 *
 * @retval CGL_OK Scan completed; inspect each face status.
 * @retval CGL_BUFFER_TOO_SMALL @p issue_capacity is below the required count; only
 *                              @p out_issue_count is written.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer, count, threshold or buffer pair.
 * @retval CGL_VERSION_MISMATCH Unsupported options or report version.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_mesh_quality_options_init, cgl_mesh_quality_report_init, cgl_mesh_generate,
 *     cgl_mesh_faces_triangulation
 */
CGL_API cgl_status_t CGL_CALL cgl_mesh_faces_quality_tds(const cgl_graph_t*                graph,
                                                         const cgl_node_id_t*              faces,
                                                         size_t                            n_faces,
                                                         const cgl_mesh_quality_options_t* options,
                                                         cgl_status_t*              out_statuses,
                                                         cgl_mesh_quality_report_t* out_report,
                                                         cgl_mesh_quality_issue_t*  out_issues,
                                                         size_t                     issue_capacity,
                                                         size_t* out_issue_count);

/** Curvature quantity evaluated on the face surface. */
typedef enum cgl_mesh_curvature_kind
{
  CGL_MESH_CURVATURE_MIN                  = 0, /**< Minimum principal curvature. */
  CGL_MESH_CURVATURE_MAX                  = 1, /**< Maximum principal curvature. */
  CGL_MESH_CURVATURE_MEAN                 = 2, /**< Mean curvature. */
  CGL_MESH_CURVATURE_GAUSSIAN             = 3, /**< Gaussian curvature. */
  CGL_MESH_CURVATURE_KIND_RESERVED_FUTURE = 0x7fffffff
} cgl_mesh_curvature_kind_t;

#define CGL_MESH_CURVATURE_OPTIONS_VERSION_1 1u

/** Controls curvature evaluation. */
typedef struct cgl_mesh_curvature_options
{
  uint32_t                  struct_version; /**< Must be #CGL_MESH_CURVATURE_OPTIONS_VERSION_1. */
  const void*               p_next;         /**< Reserved; must be NULL. */
  cgl_mesh_curvature_kind_t kind;           /**< Quantity to evaluate. Default Gaussian. */
} cgl_mesh_curvature_options_t;

#define CGL_MESH_CURVATURE_OPTIONS_INIT                                                            \
  {CGL_MESH_CURVATURE_OPTIONS_VERSION_1, NULL, CGL_MESH_CURVATURE_GAUSSIAN}

/**
 * Runtime initializer for #cgl_mesh_curvature_options_t.
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 * @threadsafe Yes.
 * @sa cgl_mesh_faces_curvature_tds
 */
CGL_API void CGL_CALL cgl_mesh_curvature_options_init(cgl_mesh_curvature_options_t* options);

/**
 * Evaluates surface curvature at the stored triangulation nodes of a face list.
 *
 * Faces, ranges and node order are those of #cgl_mesh_faces_triangulation:
 * @c out_values[range.first_node + i] is the value at local node @c i of the face. Curvature is in
 * 1 / model length. Signs follow the oriented face normal; the value is the quantity of the face
 * surface at the node UV.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] faces Borrows it. @p n_faces Face definition nodes.
 * @param[in] n_faces Number of faces; at least 1.
 * @param[in] options Borrows it. NULL selects defaults.
 * @param[out] out_statuses Borrows it. @p n_faces entries; #CGL_OK, #CGL_NOT_FOUND,
 *                          #CGL_WRONG_KIND, #CGL_NOT_DONE (no stored triangulation) or
 *                          #CGL_GEOMETRY_INVALID (curvature undefined). A face with a non-OK
 *                          status has zero nodes in its range.
 * @param[out] out_ranges Borrows it. @p n_faces rows; only @c face, @c first_node and
 *                        @c node_count are set; every other field, including @c has_normals,
 *                        @c has_uvs and @c deflection, is 0.
 * @param[out] out_values Borrows it. Caller-owned values; NULL only with zero capacity.
 * @param[in] value_capacity Capacity of @p out_values in values.
 * @param[out] out_value_count Borrows it. Must be non-NULL; receives the required or copied
 *                             count.
 *
 * @retval CGL_OK Values copied or counted; inspect each face status.
 * @retval CGL_BUFFER_TOO_SMALL @p value_capacity is below the required count; only
 *                              @p out_value_count is written.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer, count, kind or buffer pair.
 * @retval CGL_VERSION_MISMATCH Unsupported options version.
 * @retval CGL_OUT_OF_RANGE A total count exceeds 32-bit offsets.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_mesh_curvature_options_init, cgl_mesh_faces_triangulation
 */
CGL_API cgl_status_t CGL_CALL
  cgl_mesh_faces_curvature_tds(const cgl_graph_t*                  graph,
                               const cgl_node_id_t*                faces,
                               size_t                              n_faces,
                               const cgl_mesh_curvature_options_t* options,
                               cgl_status_t*                       out_statuses,
                               cgl_mesh_face_range_t*              out_ranges,
                               double*                             out_values,
                               size_t                              value_capacity,
                               size_t*                             out_value_count);

#define CGL_MESH_GEODESIC_OPTIONS_VERSION_1 1u

/** Geodesic query controls. */
typedef struct cgl_mesh_geodesic_options
{
  uint32_t    struct_version;  /**< Must be #CGL_MESH_GEODESIC_OPTIONS_VERSION_1. */
  const void* p_next;          /**< Reserved; must be NULL. */
  double projection_tolerance; /**< Positive distance within which a point counts as on the mesh;
                                    farther points are projected onto it; nearer points are used as
                                  given. Model length. Default 1e-6. */
  double max_distance;         /**< Largest surface distance searched, model length; 0 is unlimited.
                                    Default 0. */
} cgl_mesh_geodesic_options_t;

#define CGL_MESH_GEODESIC_OPTIONS_INIT {CGL_MESH_GEODESIC_OPTIONS_VERSION_1, NULL, 1.0e-6, 0.0}

/** Geodesic distance of one query point. Fixed row, not versioned. */
typedef struct cgl_mesh_geodesic_row
{
  cgl_status_t status; /**< #CGL_OK, or #CGL_NOT_FOUND when no source reaches the point within
                            @c max_distance. */
  int32_t reserved;    /**< Padding; 0. */
  double  distance;    /**< Distance along the surface in model length; valid when status is OK. */
} cgl_mesh_geodesic_row_t;

/**
 * Runtime initializer for #cgl_mesh_geodesic_options_t.
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 * @threadsafe Yes.
 * @sa cgl_mesh_geodesic_path_tds
 */
CGL_API void CGL_CALL cgl_mesh_geodesic_options_init(cgl_mesh_geodesic_options_t* options);

/**
 * Copies the shortest path over the stored triangulation between two points.
 *
 * Inputs and output points are in graph coordinates with @p placement applied to the root.
 * Points off the mesh are projected onto it first. Two-call buffer: pass NULL and zero capacity
 * to read the point count.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] root Active face, shell, solid, compound or product node.
 * @param[in] placement Borrows it. Placement of @p root; NULL selects identity.
 * @param[in] source Start point.
 * @param[in] target End point.
 * @param[in] options Borrows it. NULL selects defaults.
 * @param[out] out_points Borrows it. Caller-owned points; NULL only with zero capacity.
 * @param[in] capacity Capacity of @p out_points in points.
 * @param[out] out_count Borrows it. Must be non-NULL; receives the required or copied count.
 *
 * @retval CGL_OK Path copied or counted.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity is below the required count; no points written and
 *                              @p out_count receives the required count.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer, point, placement, option or buffer pair.
 * @retval CGL_VERSION_MISMATCH Unsupported options version.
 * @retval CGL_NOT_DONE No triangulation is stored under @p root.
 * @retval CGL_NOT_FOUND @p root is invalid or removed, or no connected surface path joins the
 *                       points within @c max_distance.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_mesh_geodesic_options_init, cgl_mesh_geodesic_distances_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_mesh_geodesic_path_tds(const cgl_graph_t*      graph,
                                                         cgl_node_id_t           root,
                                                         const cgl_transform3_t* placement,
                                                         cgl_point3_t            source,
                                                         cgl_point3_t            target,
                                                         const cgl_mesh_geodesic_options_t* options,
                                                         cgl_point3_t* out_points,
                                                         size_t        capacity,
                                                         size_t*       out_count);

/**
 * Computes the surface distance from the nearest of several source points to query points.
 *
 * Distances are measured along the stored triangulation, not through space. Frame rules are those
 * of #cgl_mesh_geodesic_path_tds.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] root Active face, shell, solid, compound or product node.
 * @param[in] placement Borrows it. Placement of @p root; NULL selects identity.
 * @param[in] sources Borrows it. @p source_count points; each has distance zero.
 * @param[in] source_count Number of sources; at least 1.
 * @param[in] queries Borrows it. @p query_count points.
 * @param[in] query_count Number of queries and output rows.
 * @param[in] options Borrows it. NULL selects defaults.
 * @param[out] out_rows Borrows it. Caller-owned @p query_count rows; NULL only when
 *                      @p query_count is 0.
 *
 * @retval CGL_OK Every row was written; inspect each status.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer, point, placement, count or option.
 * @retval CGL_VERSION_MISMATCH Unsupported options version.
 * @retval CGL_NOT_FOUND @p root is invalid or removed.
 * @retval CGL_NOT_DONE No triangulation is stored under @p root.
 * @retval CGL_GEOMETRY_INVALID A source cannot be placed on the mesh.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_mesh_geodesic_path_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_mesh_geodesic_distances_tds(const cgl_graph_t*                 graph,
                                  cgl_node_id_t                      root,
                                  const cgl_transform3_t*            placement,
                                  const cgl_point3_t*                sources,
                                  size_t                             source_count,
                                  const cgl_point3_t*                queries,
                                  size_t                             query_count,
                                  const cgl_mesh_geodesic_options_t* options,
                                  cgl_mesh_geodesic_row_t*           out_rows);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_MESH_ANALYSIS_TDS_H */
