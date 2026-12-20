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
 * @file cgl_mesh_edit_tds.h
 * @brief Mesh simplification and quad-dominant mesh generation for stored graph triangulations.
 *
 * Results are stored in the graph and read with the standard mesh queries, for example
 * #cgl_mesh_faces_triangulation.
 */

#ifndef CGL_MESH_EDIT_TDS_H
#define CGL_MESH_EDIT_TDS_H

#include "cgl_mesh.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Version 1 of #cgl_mesh_decimate_options_t. */
#define CGL_MESH_DECIMATE_OPTIONS_VERSION_1 1u
/** Version 1 of #cgl_mesh_decimate_report_t. */
#define CGL_MESH_DECIMATE_REPORT_VERSION_1 1u

/** Mesh simplification controls. */
typedef struct cgl_mesh_decimate_options
{
  uint32_t    struct_version; /**< Must be #CGL_MESH_DECIMATE_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  double target_ratio;  /**< Wanted triangle count over the input count, in (0, 1]. Default 0.5. */
  double maximum_error; /**< Largest allowed deviation from the input mesh, model units;
                             0 is unlimited. Default 0. */
  double feature_angle; /**< Edges whose adjacent triangle normals differ by more than this angle
                             in radians are kept; in [0, pi]. Default 0.5. */
} cgl_mesh_decimate_options_t;

/** Default-value initializer for #cgl_mesh_decimate_options_t. */
#define CGL_MESH_DECIMATE_OPTIONS_INIT {CGL_MESH_DECIMATE_OPTIONS_VERSION_1, NULL, 0.5, 0.0, 0.5}

/** Summary of one simplification call. */
typedef struct cgl_mesh_decimate_report
{
  uint32_t    struct_version;        /**< Must be #CGL_MESH_DECIMATE_REPORT_VERSION_1. */
  const void* p_next;                /**< Reserved; must be NULL. */
  uint64_t    input_triangle_count;  /**< Triangles before simplification. */
  uint64_t    output_triangle_count; /**< Triangles after simplification. */
  double      maximum_error_reached; /**< Largest deviation from the input mesh, in model units. */
  int32_t     target_reached;        /**< 1 when the output meets @c target_ratio. */
  int32_t     reserved;              /**< Padding; 0. */
} cgl_mesh_decimate_report_t;

/** Default-value initializer for #cgl_mesh_decimate_report_t. */
#define CGL_MESH_DECIMATE_REPORT_INIT {CGL_MESH_DECIMATE_REPORT_VERSION_1, NULL, 0, 0, 0.0, 0, 0}

/**
 * Runtime initializer for #cgl_mesh_decimate_options_t.
 * Sets all fields to #CGL_MESH_DECIMATE_OPTIONS_INIT.
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 * @threadsafe Yes.
 * @sa cgl_mesh_decimate_tds
 */
CGL_API void CGL_CALL cgl_mesh_decimate_options_init(cgl_mesh_decimate_options_t* options);

/**
 * Runtime initializer for #cgl_mesh_decimate_report_t.
 * Sets all fields to #CGL_MESH_DECIMATE_REPORT_INIT.
 * @param[out] report Borrows it. NULL-tolerant; no-op when NULL.
 * @threadsafe Yes.
 * @sa cgl_mesh_decimate_tds
 */
CGL_API void CGL_CALL cgl_mesh_decimate_report_init(cgl_mesh_decimate_report_t* report);

/**
 * Simplifies the stored triangulations of the faces under the selected nodes.
 *
 * Topology and geometry definitions are unchanged. Nodes on edges shared by two faces stay fixed,
 * so neighboring faces keep matching boundaries.
 *
 * @param[in,out] graph Borrows it. Must be non-NULL; selected face triangulations are replaced.
 * @param[in] nodes Borrows it. Roots to simplify; NULL only when @p n_nodes is 0.
 * @param[in] n_nodes Number of roots. 0 selects every active face.
 * @param[in] options Borrows it. NULL selects defaults.
 * @param[out] out_report Borrows it. Optional; when non-NULL initialize it with
 *                       #CGL_MESH_DECIMATE_REPORT_INIT or #cgl_mesh_decimate_report_init.
 *                       Written on #CGL_OK and #CGL_NOT_DONE.
 *
 * @retval CGL_OK Simplification completed; @c out_report->target_reached tells whether the ratio
 *                was met.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer, node selection, ratio, error or angle.
 * @retval CGL_VERSION_MISMATCH Unsupported options or non-NULL out_report
 *                             struct_version.
 * @retval CGL_NOT_FOUND A node is invalid or removed.
 * @retval CGL_WRONG_KIND A selected root has no faces.
 * @retval CGL_NOT_DONE A selected face has no stored triangulation, or the simplification
 *                      failed; the report shows the state reached.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 *
 * @threadsafe No; mutates @p graph.
 *
 * @sa cgl_mesh_generate, cgl_mesh_faces_triangulation
 */
CGL_API cgl_status_t CGL_CALL cgl_mesh_decimate_tds(cgl_graph_t*                       graph,
                                                    const cgl_node_id_t*               nodes,
                                                    size_t                             n_nodes,
                                                    const cgl_mesh_decimate_options_t* options,
                                                    cgl_mesh_decimate_report_t*        out_report);

/** Version 1 of #cgl_mesh_quad_dominant_options_t. */
#define CGL_MESH_QUAD_DOMINANT_OPTIONS_VERSION_1 1u

/** Controls quad-dominant mesh generation. Field meanings follow #cgl_mesh_options_t. */
typedef struct cgl_mesh_quad_dominant_options
{
  uint32_t    struct_version; /**< Must be #CGL_MESH_QUAD_DOMINANT_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  double      deflection;     /**< Positive linear deflection in model units. Default 0.001. */
  double      angle;          /**< Positive angular deflection in radians. Default 0.5. */
  uint32_t
    max_threads; /**< 0 selects the library's default worker pool; 1 runs serially. Default 0. */
  int32_t allow_triangle_fill; /**< 1 closes regions that cannot be quad-meshed with triangles;
                                    0 makes the call return #CGL_NOT_DONE when such a region
                                  remains. Default 1. */
} cgl_mesh_quad_dominant_options_t;

/** Default-value initializer for #cgl_mesh_quad_dominant_options_t. */
#define CGL_MESH_QUAD_DOMINANT_OPTIONS_INIT                                                        \
  {CGL_MESH_QUAD_DOMINANT_OPTIONS_VERSION_1, NULL, 0.001, 0.5, 0u, 1}

/**
 * Runtime initializer for #cgl_mesh_quad_dominant_options_t.
 * Sets all fields to #CGL_MESH_QUAD_DOMINANT_OPTIONS_INIT.
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 * @threadsafe Yes.
 * @sa cgl_mesh_generate_quad_dominant_tds
 */
CGL_API void CGL_CALL
  cgl_mesh_quad_dominant_options_init(cgl_mesh_quad_dominant_options_t* options);

/**
 * Meshes faces with mostly quadrilateral elements and stores the standard mesh result.
 *
 * Alternative to #cgl_mesh_generate_tds with the same node selection. Quads are split into two
 * triangles, so queries such as #cgl_mesh_faces_triangulation need no special handling. Each
 * stored triangulation replaces the earlier mesh of its face. Edges shared by two faces get one
 * matching discretization.
 *
 * @param[in,out] graph Borrows it. Must be non-NULL; receives the mesh data.
 * @param[in] nodes Borrows it. Roots to mesh; NULL only when @p n_nodes is 0.
 * @param[in] n_nodes Number of roots. 0 selects every active face.
 * @param[in] options Borrows it. NULL selects defaults.
 *
 * @retval CGL_OK Mesh data generated and stored.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer, node selection, deflection or angle.
 * @retval CGL_VERSION_MISMATCH Unsupported options version.
 * @retval CGL_NOT_FOUND A node is invalid or removed.
 * @retval CGL_GEOMETRY_INVALID A node cannot be rebuilt or meshed.
 * @retval CGL_TOPOLOGY_INVALID The mesh could not be stored in the graph.
 * @retval CGL_NOT_DONE Meshing did not complete.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 *
 * @threadsafe No; mutates @p graph.
 *
 * @sa cgl_mesh_generate_tds, cgl_mesh_faces_triangulation
 */
CGL_API cgl_status_t CGL_CALL
  cgl_mesh_generate_quad_dominant_tds(cgl_graph_t*                            graph,
                                      const cgl_node_id_t*                    nodes,
                                      size_t                                  n_nodes,
                                      const cgl_mesh_quad_dominant_options_t* options);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_MESH_EDIT_TDS_H */
