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
 * @file cgl_mesh_tds.h
 * @brief CascadeGeometryLight: mesh calls through a topological data structure (`_tds`).
 *
 * Calls in this header rebuild a standalone shape from the graph, run a kernel algorithm and import
 * the result into the graph. Included by cgl_mesh.h.
 */

#ifndef CGL_MESH_TDS_H
#define CGL_MESH_TDS_H

#include "cgl_mesh.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Options struct version; always 1. @c p_next must be NULL. */
#define CGL_MESH_FROM_BUFFERS_OPTIONS_VERSION_1 1u

/**
 * Input columns for #cgl_mesh_from_buffers_tds: @c mesh_count meshes in shared arrays.
 *
 * Mesh @c i owns nodes @c node_offsets[i] to @c node_offsets[i+1] and triangles
 * @c triangle_offsets[i] to @c triangle_offsets[i+1]; both offset arrays have
 * @c mesh_count + 1 entries and start at 0. Triangle indices are 0-based into the nodes of
 * their own mesh, as written by #cgl_mesh_faces_triangulation. The library copies the buffers,
 * so the caller may free them after the call.
 */
typedef struct cgl_mesh_from_buffers_options
{
  uint32_t    struct_version; /**< Must be #CGL_MESH_FROM_BUFFERS_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */

  const double*   nodes;            /**< xyz doubles, 3 * node_offsets[mesh_count]. Borrows it. */
  const uint32_t* triangles;        /**< Triplets, 3 * triangle_offsets[mesh_count]. Borrows it. */
  const uint32_t* node_offsets;     /**< mesh_count + 1 entries. Borrows it. */
  const uint32_t* triangle_offsets; /**< mesh_count + 1 entries. Borrows it. */
  size_t          mesh_count; /**< Number of meshes; at least 1. Default 0; set before the call. */
  double deflection; /**< Linear deflection of the stored triangulations, in model units. Finite,
                        non-negative. Default 0.0. */
} cgl_mesh_from_buffers_options_t;

/** Static initializer for #cgl_mesh_from_buffers_options_t; @c mesh_count 0 must be set before the
 * call. */
#define CGL_MESH_FROM_BUFFERS_OPTIONS_INIT                                                         \
  {CGL_MESH_FROM_BUFFERS_OPTIONS_VERSION_1, NULL, NULL, NULL, NULL, NULL, 0, 0.0}

/**
 * Runtime initializer for #cgl_mesh_from_buffers_options_t.
 *
 * Sets all fields to #CGL_MESH_FROM_BUFFERS_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 * @threadsafe Yes.
 * @sa cgl_mesh_from_buffers_tds
 */
CGL_API void CGL_CALL cgl_mesh_from_buffers_options_init(cgl_mesh_from_buffers_options_t* options);

/**
 * Creates one graph holding one triangulated face per input mesh.
 *
 * Inverse of #cgl_mesh_faces_triangulation. Each mesh becomes one triangulated face of the new
 * graph.
 *
 * @param[in]  options   Borrows it. Must be non-NULL and fully initialized.
 * @param[out] out_graph Owns it. Receives a new graph handle; release with #cgl_graph_free.
 *                       NULL on failure.
 * @param[out] out_roots Borrows it. @c mesh_count entries (from @p options); entry @c i receives
 *                       the face of mesh @c i.
 *
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  A pointer is NULL, @c p_next is non-NULL, a mesh is empty, offsets
 *                               are not ascending from 0, a coordinate is not finite, an index is
 *                               out of range or @c deflection is negative or non-finite.
 * @retval CGL_VERSION_MISMATCH  @c options->struct_version is unsupported.
 * @retval CGL_GEOMETRY_INVALID  A triangulated face could not be constructed from the mesh data.
 * @retval CGL_TOPOLOGY_INVALID  The faces could not be ingested into the native graph.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes (allocates a new graph; does not touch shared state).
 *
 * @sa cgl_graph_free, cgl_mesh_from_buffers_options_init, cgl_mesh_faces_triangulation,
 *     cgl_mesh_face_instances
 */
CGL_API cgl_status_t CGL_CALL
  cgl_mesh_from_buffers_tds(const cgl_mesh_from_buffers_options_t* options,
                            cgl_graph_t**                          out_graph,
                            cgl_node_id_t*                         out_roots);

/**
 * Tessellates the graph (or a node subset) and stores the result in the graph.
 *
 * Node selection, options and the stored result are those of #cgl_mesh_generate, with these
 * differences:
 *  - Face triangulations and the 3D polygon of each edge are stored. Polygons of a face use of an
 *    edge on its triangulation are not stored, so the per-use polygon-on-triangulation queries
 *    report nothing for the result.
 *  - With no nodes, every active face is meshed; free edges are not.
 *  - @c max_threads 0 or above 1 allows parallel meshing; 1 is serial.
 *  - Each stored triangulation replaces the earlier mesh of its face. Earlier meshes are not
 *    reused, so @c allow_quality_decrease has no effect.
 *
 * @param[in,out] graph    Borrows it. Must be non-NULL. Receives the generated mesh data.
 * @param[in]     nodes    Borrows it. Array of node IDs; may be NULL when @p n_nodes is 0.
 * @param[in]     n_nodes  Number of node IDs. 0 selects every active face; @p nodes is then
 * ignored.
 * @param[in]     options  Borrows it. May be NULL for #CGL_MESH_OPTIONS_INIT. Otherwise must have
 *                         a recognized @c struct_version and NULL @c p_next.
 *
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL, @p nodes is NULL while
 *                               @p n_nodes is nonzero, or an option value is out of range.
 * @retval CGL_VERSION_MISMATCH  @c options->struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         A NodeId in @p nodes is invalid or removed.
 * @retval CGL_GEOMETRY_INVALID  A node cannot be rebuilt as a shape.
 * @retval CGL_TOPOLOGY_INVALID  A meshed face or edge is not a graph definition.
 * @retval CGL_UNSUPPORTED       A mesh is stored in a local frame that cannot be copied.
 * @retval CGL_NOT_DONE          The tessellation algorithm reported failure.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe No; mutates @p graph.
 *
 * @sa cgl_mesh_generate, cgl_mesh_faces_triangulation
 */
CGL_API cgl_status_t CGL_CALL cgl_mesh_generate_tds(cgl_graph_t*              graph,
                                                    const cgl_node_id_t*      nodes,
                                                    size_t                    n_nodes,
                                                    const cgl_mesh_options_t* options);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_MESH_TDS_H */
