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
 * @file cgl_mesh.h
 * @brief CascadeGeometryLight: mesh (triangulation) module public API.
 *
 * Generates surface tessellations and edge polylines for a graph and
 * copies the results (face triangulations, edge polygons, coedge
 * polygons-on-triangulation) into caller-owned columnar buffers.
 *
 * @par Indexing convention.
 *      Triangle vertex indices and polygon-on-triangulation node indices
 *      are **0-indexed** in this ABI (matching NumPy / WASM / C#
 *      conventions).
 *
 * @par Lifetime.
 *      Copies survive graph mutation and disposal; node IDs remain graph-local.
 *
 * @sa cgl_topo_face_has_triangulation (in @c cgl_topo.h), predicate
 *     for whether a face has a cached triangulation.
 *
 * @note Triangulations and polylines are stored in the graph; copy calls write caller-owned buffers.
 * @pre Deflection uses model units and angle uses radians. Meshing does not repair topology.
 */

#ifndef CGL_MESH_H
#define CGL_MESH_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_geom.h"
#include "cgl_topo.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Axis-aligned bounding box in 3D.
 *
 * Math value: passed by value, not versioned.
 */
typedef struct cgl_aabb3
{
  cgl_point3_t min; /**< Lower corner (componentwise minimum). */
  cgl_point3_t max; /**< Upper corner (componentwise maximum). */
} cgl_aabb3_t;

/**
 * Options struct version; always 1. @c p_next must be NULL.
 */
#define CGL_MESH_OPTIONS_VERSION_1 1u

/**
 * Tunable parameters for #cgl_mesh_generate.
 *
 * Two parameter sources are supported, selected by the @c use_bbox
 * field: explicit deflection / angle controls, or bbox-derived where
 * the linear deflection is recomputed from a caller-supplied bounding
 * box and a relative coefficient.
 *
 * Defaults: see #CGL_MESH_OPTIONS_INIT.
 */
typedef struct cgl_mesh_options
{
  uint32_t    struct_version; /**< Must be #CGL_MESH_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved for extensions; must be NULL. */

  double deflection; /**< Boundary linear deflection (model units). Default 0.001. */
  double angle;      /**< Boundary angular deflection (rad). Default 0.5. */
  double
    deflection_interior; /**< Interior linear deflection; -1.0 to inherit boundary. Default -1.0. */
  double angle_interior; /**< Interior angular deflection (rad); -1.0 to inherit boundary. Default
                            -1.0. */
  double
    min_size; /**< Minimum triangle edge length; -1.0 to compute from deflection. Default -1.0. */

  uint32_t
          max_threads; /**< Meshing thread limit: 0 = default worker pool, 1 = serial. Default 0. */
  int32_t relative;    /**< 0/1; non-zero treats deflection as relative to edge size. Default 0. */
  int32_t internal_vertices_mode;     /**< 0/1; non-zero adds interior vertices to the surface mesh.
                                         Default 1. */
  int32_t control_surface_deflection; /**< 0/1; non-zero verifies surface deviation. Default 1. */
  int32_t control_surface_deflection_all; /**< 0/1; if non-zero applies the surface-deflection check
                                             to all surface kinds. Default 0. */
  int32_t clean_model;     /**< 0/1; non-zero discards stale intermediate mesh data after the run.
                              Default 1. */
  int32_t adjust_min_size; /**< 0/1; non-zero adjusts minimum size per edge. Default 0. */
  int32_t allow_quality_decrease; /**< 0/1; non-zero permits the algorithm to coarsen an existing
                                     mesh. Default 0. */

  int32_t use_bbox; /**< 0/1; when non-zero the algorithm derives @c deflection from the @c bbox /
                       @c deviation_coefficient pair instead of using the explicit @c deflection
                       field. Default 0. */
  cgl_aabb3_t bbox; /**< Bounding box used iff @c use_bbox != 0. */
  double deviation_coefficient; /**< Relative deflection multiplier for bbox mode. Default 0.001. */
  double deviation_angle;       /**< Angular deflection (rad) for bbox mode. Default #CGL_ANGLE_20_DEG_RAD (20 degrees). */
} cgl_mesh_options_t;

/**
 * Static initializer for #cgl_mesh_options_t. Suitable for
 * @code cgl_mesh_options_t options = CGL_MESH_OPTIONS_INIT; @endcode
 *
 * The @c deviation_angle default is #CGL_ANGLE_20_DEG_RAD (20 degrees); @c angle defaults to 0.5 rad.
 */
#define CGL_MESH_OPTIONS_INIT                                                                      \
  {CGL_MESH_OPTIONS_VERSION_1,                                                                     \
   NULL,                                                                                           \
   0.001,                                                                                          \
   0.5,                                                                                            \
   -1.0,                                                                                           \
   -1.0,                                                                                           \
   -1.0,                                                                                           \
   0,                                                                                              \
   0,                                                                                              \
   1,                                                                                              \
   1,                                                                                              \
   0,                                                                                              \
   1,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 0.0}},                                                             \
   0.001,                                                                                          \
   CGL_ANGLE_20_DEG_RAD}

/**
 * Runtime initializer for #cgl_mesh_options_t.
 *
 * Sets all fields to #CGL_MESH_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_mesh_generate
 */
CGL_API void CGL_CALL cgl_mesh_options_init(cgl_mesh_options_t* options);

/**
 * Tessellates the graph (or a node subset).
 *
 * Three modes folded into a single entry point through @p nodes /
 * @p n_nodes:
 *   - @p nodes == NULL && @p n_nodes == 0, mesh every active face and
 *     free edge in @p graph (whole-graph dispatch).
 *   - @p nodes != NULL && @p n_nodes == 1, mesh the subtree rooted at
 *     that node (single-root dispatch).
 *   - @p nodes != NULL && @p n_nodes  > 1, mesh the deduplicated set
 *     of faces reachable from any of the given nodes (multi-node
 *     dispatch).
 *
 * When @c use_bbox is set in @p options, the parameters derive from its @c bbox,
 * @c deviation_coefficient and @c deviation_angle; otherwise its explicit @c deflection
 * and @c angle fields are used.
 *
 * @param[in,out] graph    Borrows it. Must be non-NULL. Mutated:
 *                         receives generated mesh data on its faces /
 *                         edges / coedges.
 * @param[in]     nodes    Borrows it. Array of node IDs; may be NULL when @p n_nodes is 0.
 *                         When non-NULL must point to at least
 *                         @p n_nodes valid #cgl_node_id_t entries
 *                         that already live in @p graph.
 * @param[in]     n_nodes  Number of node IDs. 0 selects the whole-graph
 *                         dispatch. Must be 0 when @p nodes is NULL.
 * @param[in]     options  Borrows it. May be NULL for #CGL_MESH_OPTIONS_INIT. Otherwise must have
 *                         a recognized @c struct_version and NULL @c p_next.
 *
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL, @p nodes / @p n_nodes is inconsistent, or an
 *                               option value is invalid.
 * @retval CGL_VERSION_MISMATCH  @c options->struct_version is
 *                                 unrecognized.
 * @retval CGL_NOT_FOUND         A NodeId in @p nodes is invalid or
 *                                 has been removed from @p graph.
 * @retval CGL_NOT_DONE          The tessellation algorithm reported failure.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An internal exception was caught at the
 *                                 ABI boundary.
 *
 * @threadsafe No; mutates @p graph.
 *
 * @sa cgl_mesh_faces_triangulation, cgl_mesh_face_instances
 */
CGL_API cgl_status_t CGL_CALL cgl_mesh_generate(cgl_graph_t*              graph,
                                                const cgl_node_id_t*      nodes,
                                                size_t                    n_nodes,
                                                const cgl_mesh_options_t* options);

/**
 * Optional columns of the batch triangulation calls; pass the bits to copy in @c columns.
 *
 * #cgl_mesh_faces_triangulation accepts #CGL_MESH_COLUMN_NORMALS and #CGL_MESH_COLUMN_UVS;
 * #cgl_mesh_edges_polygon3d and #cgl_mesh_coedges_polygon_on_tri accept
 * #CGL_MESH_COLUMN_PARAMETERS. A column that is not requested is not computed and its buffer is
 * ignored.
 */
typedef enum cgl_mesh_column
{
  CGL_MESH_COLUMN_NORMALS         = 0x00000001, /**< Vertex normals of faces. */
  CGL_MESH_COLUMN_UVS             = 0x00000002, /**< UV nodes of faces. */
  CGL_MESH_COLUMN_PARAMETERS      = 0x00000004, /**< Curve parameters of polygons. */
  CGL_MESH_COLUMN_RESERVED_FUTURE = 0x7fffffff
} cgl_mesh_column_t;

/**
 * Row of a face batch: where one face triangulation sits in the shared columns.
 *
 * Fixed row, not versioned. Triangle indices are 0-based into this face's own
 * nodes, so vertex @c first_node + index addresses the shared node column.
 * A face whose status is not #CGL_OK has all counts zero.
 */
typedef struct cgl_mesh_face_range
{
  cgl_node_id_t face;           /**< Face of the request. */
  uint32_t      first_node;     /**< First node of the face in the node columns. */
  uint32_t      node_count;     /**< Number of nodes. */
  uint32_t      first_triangle; /**< First triangle of the face in the triangle column. */
  uint32_t      triangle_count; /**< Number of triangles. */
  int32_t       has_normals;    /**< 1 when the face stores normals; otherwise its normals are 0. */
  int32_t       has_uvs;        /**< 1 when the face stores UV nodes; otherwise its UVs are 0. */
  double        deflection;     /**< Linear deflection of the triangulation. */
} cgl_mesh_face_range_t;

/**
 * Row of an edge or coedge polygon batch: where one polygon sits in the shared columns.
 *
 * Fixed row, not versioned. A polygon whose status is not #CGL_OK has zero nodes.
 */
typedef struct cgl_mesh_polygon_range
{
  cgl_node_id_t node;           /**< Edge or coedge of the request. */
  uint32_t      first_node;     /**< First entry of the polygon in the shared columns. */
  uint32_t      node_count;     /**< Number of entries. */
  int32_t       has_parameters; /**< 1 when curve parameters are stored; otherwise they are 0. */
  int32_t       reserved;       /**< Padding; 0. */
  double        deflection;     /**< Polygon deflection. */
} cgl_mesh_polygon_range_t;

/**
 * Copies the effective triangulations of a face list into shared columns.
 *
 * Reads the effective mesh in each face's definition frame. All faces share the output columns:
 * face @c i owns nodes and triangles starting at the offsets of @p out_ranges[i]. A face
 * that is not a face, is removed or has no triangulation gets its status in @p out_statuses
 * (#CGL_WRONG_KIND or #CGL_NOT_FOUND), zero counts, and contributes nothing; the call still
 * succeeds. Sizing: pass @p out_nodes, @p out_triangles, @p out_normals and @p out_uvs as NULL with
 * zero capacities; @p out_statuses / @p out_ranges are always written. Fill: @p out_nodes and
 * @p out_triangles are required; @p out_normals and @p out_uvs are required only for the columns
 * requested in @p columns. Capacities are validated before any column element is written.
 *
 * @param[in]  graph          Borrows it. Must be non-NULL.
 * @param[in]  faces          Borrows it. @p n_faces face IDs; may be NULL when @p n_faces is 0.
 * @param[in]  n_faces        Number of faces.
 * @param[in]  columns        Bitwise OR of #cgl_mesh_column_t bits: #CGL_MESH_COLUMN_NORMALS and
 *                            #CGL_MESH_COLUMN_UVS select the optional columns; zero copies
 *                            nodes and triangles only.
 * @param[out] out_statuses   Borrows it. @p n_faces statuses; NULL only when @p n_faces is 0.
 * @param[out] out_ranges     Borrows it. @p n_faces rows; NULL only when @p n_faces is 0.
 * @param[out] out_nodes      Borrows it. xyz doubles, 3 * node_capacity entries; NULL to size.
 * @param[out] out_normals    Borrows it. May be NULL when CGL_MESH_COLUMN_NORMALS is clear in
 *                            columns; xyz doubles, 3 * node_capacity entries. Nodes of faces
 *                            without normals get zeros.
 * @param[out] out_uvs        Borrows it. May be NULL when CGL_MESH_COLUMN_UVS is clear in
 *                            columns; uv doubles, 2 * node_capacity entries. Nodes of faces
 *                            without UV nodes get zeros.
 * @param[out] out_triangles  Borrows it. 3 * triangle_capacity 0-based indices; NULL to size.
 * @param[in]  node_capacity      Capacity in nodes; zero when sizing.
 * @param[in]  triangle_capacity  Capacity in triangles; zero when sizing.
 * @param[out] out_node_count     Borrows it. Receives the total node count (required on
 *                                #CGL_BUFFER_TOO_SMALL too).
 * @param[out] out_triangle_count Borrows it. Receives the total triangle count.
 * @retval CGL_OK               Success or sizing succeeded.
 * @retval CGL_BUFFER_TOO_SMALL A column capacity is insufficient; no column element is written.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL, a buffer is NULL with nonzero capacity,
 *                              or @p columns has unknown bits.
 * @retval CGL_OUT_OF_RANGE     A total count exceeds 32-bit offsets.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected native failure.
 * @threadsafe Yes, for concurrent reads without mutation.
 * @sa cgl_mesh_face_instances, cgl_mesh_generate, cgl_topo_face_has_triangulation
 */
CGL_API cgl_status_t CGL_CALL cgl_mesh_faces_triangulation(const cgl_graph_t*     graph,
                                                           const cgl_node_id_t*   faces,
                                                           size_t                 n_faces,
                                                           uint32_t               columns,
                                                           cgl_status_t*          out_statuses,
                                                           cgl_mesh_face_range_t* out_ranges,
                                                           double*                out_nodes,
                                                           double*                out_normals,
                                                           double*                out_uvs,
                                                           uint32_t*              out_triangles,
                                                           size_t                 node_capacity,
                                                           size_t                 triangle_capacity,
                                                           size_t*                out_node_count,
                                                           size_t* out_triangle_count);

/**
 * Copies the effective 3D polygons of an edge list into shared columns.
 *
 * Statuses, ranges, sizing and capacity rules follow #cgl_mesh_faces_triangulation. Copies stored
 * polygons only; #cgl_mesh_edges_display_polyline also discretizes curves. A missing
 * polygon gives #CGL_NOT_FOUND for that edge; a non-edge gives #CGL_WRONG_KIND.
 *
 * @param[in]  graph          Borrows it. Must be non-NULL.
 * @param[in]  edges          Borrows it. @p n_edges edge IDs; may be NULL when @p n_edges is 0.
 * @param[in]  n_edges        Number of edges.
 * @param[in]  columns        Bitwise OR of #cgl_mesh_column_t bits: #CGL_MESH_COLUMN_PARAMETERS
 *                            copies curve parameters; zero copies nodes only.
 * @param[out] out_statuses   Borrows it. @p n_edges statuses.
 * @param[out] out_ranges     Borrows it. @p n_edges rows.
 * @param[out] out_nodes      Borrows it. xyz doubles, 3 * node_capacity entries; NULL to size.
 * @param[out] out_parameters Borrows it. May be NULL when CGL_MESH_COLUMN_PARAMETERS is clear in
 *                            columns; node_capacity doubles. Polygons without parameters get
 *                            zeros.
 * @param[in]  node_capacity  Capacity in nodes; zero when sizing.
 * @param[out] out_node_count Borrows it. Receives the total node count.
 * @retval CGL_OK               Success or sizing succeeded.
 * @retval CGL_BUFFER_TOO_SMALL @p node_capacity is insufficient; no column element is written.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL, a buffer is NULL with nonzero capacity,
 *                              or @p columns has unknown bits.
 * @retval CGL_OUT_OF_RANGE     The total count exceeds 32-bit offsets.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @threadsafe Yes, for concurrent reads without mutation.
 * @sa cgl_mesh_edges_display_polyline, cgl_mesh_edge_instances, cgl_mesh_coedges_polygon_on_tri
 */
CGL_API cgl_status_t CGL_CALL cgl_mesh_edges_polygon3d(const cgl_graph_t*        graph,
                                                       const cgl_node_id_t*      edges,
                                                       size_t                    n_edges,
                                                       uint32_t                  columns,
                                                       cgl_status_t*             out_statuses,
                                                       cgl_mesh_polygon_range_t* out_ranges,
                                                       double*                   out_nodes,
                                                       double*                   out_parameters,
                                                       size_t                    node_capacity,
                                                       size_t*                   out_node_count);

/**
 * Copies the polygons on triangulation of a coedge list into shared columns.
 *
 * Indices are 0-based into the nodes of the parent face triangulation. Statuses, ranges, sizing
 * and capacity rules follow #cgl_mesh_edges_polygon3d.
 *
 * @param[in]  graph            Borrows it. Must be non-NULL.
 * @param[in]  coedges          Borrows it. @p n_coedges coedge IDs; may be NULL when zero.
 * @param[in]  n_coedges        Number of coedges.
 * @param[in]  columns          Bitwise OR of #cgl_mesh_column_t bits: #CGL_MESH_COLUMN_PARAMETERS
 *                              copies curve parameters; zero copies indices only.
 * @param[out] out_statuses     Borrows it. @p n_coedges statuses.
 * @param[out] out_ranges       Borrows it. @p n_coedges rows.
 * @param[out] out_node_indices Borrows it. node_capacity indices; NULL to size.
 * @param[out] out_parameters   Borrows it. May be NULL when CGL_MESH_COLUMN_PARAMETERS is clear
 *                              in columns; node_capacity doubles.
 * @param[in]  node_capacity    Capacity in entries; zero when sizing.
 * @param[out] out_node_count   Borrows it. Receives the total entry count.
 * @retval CGL_OK               Success or sizing succeeded.
 * @retval CGL_BUFFER_TOO_SMALL @p node_capacity is insufficient; no column element is written.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL, a buffer is NULL with nonzero capacity,
 *                              or @p columns has unknown bits.
 * @retval CGL_OUT_OF_RANGE     The total count exceeds 32-bit offsets.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @threadsafe Yes, for concurrent reads without mutation.
 * @sa cgl_mesh_edges_polygon3d
 */
CGL_API cgl_status_t CGL_CALL cgl_mesh_coedges_polygon_on_tri(const cgl_graph_t*   graph,
                                                              const cgl_node_id_t* coedges,
                                                              size_t               n_coedges,
                                                              uint32_t             columns,
                                                              cgl_status_t*        out_statuses,
                                                              cgl_mesh_polygon_range_t* out_ranges,
                                                              uint32_t* out_node_indices,
                                                              double*   out_parameters,
                                                              size_t    node_capacity,
                                                              size_t*   out_node_count);

/**
 * Row of the instance table: one placed use of a meshed face definition.
 *
 * Fixed row, not versioned. The world position of a definition node is
 * @c placement applied to its node; when @c reversed is non-zero swap two vertices of every
 * triangle to keep the outward winding.
 */
typedef struct cgl_mesh_instance
{
  cgl_node_id_t    face;       /**< Face definition of the use. */
  cgl_ref_id_t     ref;        /**< Reference of the use, or #CGL_REF_ID_INVALID without one. */
  uint32_t         definition; /**< Index of @c face in the definitions array of the same call. */
  int32_t          reversed;   /**< 1 when the winding must be flipped; otherwise 0. */
  cgl_transform3_t placement;  /**< Placement in the frame of the requested root. */
} cgl_mesh_instance_t;

/**
 * Lists the meshed face definitions under a root and every placed use of them.
 *
 * Copy each definition mesh once with #cgl_mesh_faces_triangulation and place it with the
 * instance table. An invalid root selects every meshed
 * definition face once with identity placement; an assembly root repeats a definition for each
 * occurrence. Faces without a triangulation are skipped. Definitions appear in first-use order
 * and instances in walk order. Sizing: pass both arrays as NULL with zero capacities; sizing
 * walks the structure without computing placements. No concurrent mutation between sizing and
 * fill.
 *
 * @param[in]  graph            Borrows it. Must be non-NULL.
 * @param[in]  root             Active root, or #CGL_NODE_ID_INVALID for all definition faces.
 * @param[out] out_definitions  Borrows it. Distinct face IDs; NULL only with zero capacity.
 * @param[in]  definition_capacity Capacity in definitions.
 * @param[out] out_instances    Borrows it. Rows; NULL only with zero capacity.
 * @param[in]  instance_capacity   Capacity in instances.
 * @param[out] out_definition_count Borrows it. Receives the actual or required count.
 * @param[out] out_instance_count   Borrows it. Receives the actual or required count.
 * @retval CGL_OK               Success, including an unmeshed root.
 * @retval CGL_BUFFER_TOO_SMALL A capacity is insufficient; no element is written.
 * @retval CGL_INVALID_ARGUMENT Required pointer is NULL or buffers and capacities disagree.
 * @retval CGL_NOT_FOUND        @p root is removed or invalid for a non-INVALID value.
 * @retval CGL_OUT_OF_RANGE     A count exceeds 32-bit indices.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @threadsafe Yes, for concurrent reads without mutation.
 * @sa cgl_mesh_faces_triangulation, cgl_mesh_generate
 */
CGL_API cgl_status_t CGL_CALL cgl_mesh_face_instances(const cgl_graph_t*   graph,
                                                 cgl_node_id_t        root,
                                                 cgl_node_id_t*       out_definitions,
                                                 size_t               definition_capacity,
                                                 cgl_mesh_instance_t* out_instances,
                                                 size_t               instance_capacity,
                                                 size_t*              out_definition_count,
                                                 size_t*              out_instance_count);

/**
 * Row of the edge instance table: one placed use of a non-degenerate edge definition.
 *
 * Fixed row, not versioned. Apply @c placement to the definition-local polyline copied with
 * #cgl_mesh_edges_display_polyline or #cgl_mesh_edges_polygon3d.
 */
typedef struct cgl_mesh_edge_instance
{
  cgl_node_id_t    edge;       /**< Edge definition of the use. */
  cgl_ref_id_t     ref;        /**< Reference of the use, or #CGL_REF_ID_INVALID without one. */
  uint32_t         definition; /**< Index of @c edge in the definitions array of the same call. */
  uint32_t         reserved;   /**< Padding; 0. */
  cgl_transform3_t placement;  /**< Placement in the frame of the requested root. */
} cgl_mesh_edge_instance_t;

/**
 * Lists distinct non-degenerate edge definitions under a root and each placed use of them.
 *
 * Repeated visits of the same edge at the same accumulated location (such as shared manifold
 * edges between adjacent faces) are deduplicated. Sizing and capacity rules follow
 * #cgl_mesh_face_instances.
 *
 * @param[in]  graph                Borrows it. Must be non-NULL.
 * @param[in]  root                 Active root, or #CGL_NODE_ID_INVALID for all active edges.
 * @param[out] out_definitions      Borrows it. Distinct edge IDs; NULL only with zero capacity.
 * @param[in]  definition_capacity  Capacity in definitions.
 * @param[out] out_instances        Borrows it. Rows; NULL only with zero capacity.
 * @param[in]  instance_capacity    Capacity in instances.
 * @param[out] out_definition_count Borrows it. Receives the actual or required count.
 * @param[out] out_instance_count   Borrows it. Receives the actual or required count.
 * @retval CGL_OK               Success.
 * @retval CGL_BUFFER_TOO_SMALL A capacity is insufficient; no element is written.
 * @retval CGL_INVALID_ARGUMENT Required pointer is NULL or buffers and capacities disagree.
 * @retval CGL_NOT_FOUND        @p root is removed or invalid for a non-INVALID value.
 * @retval CGL_OUT_OF_RANGE     A count exceeds 32-bit indices.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @threadsafe Yes, for concurrent reads without mutation.
 * @sa cgl_mesh_edges_display_polyline, cgl_mesh_face_instances
 */
CGL_API cgl_status_t CGL_CALL cgl_mesh_edge_instances(const cgl_graph_t*        graph,
                                                      cgl_node_id_t             root,
                                                      cgl_node_id_t*            out_definitions,
                                                      size_t                    definition_capacity,
                                                      cgl_mesh_edge_instance_t* out_instances,
                                                      size_t                    instance_capacity,
                                                      size_t* out_definition_count,
                                                      size_t* out_instance_count);

/**
 * Copies 3D display polylines for an edge list in each edge's definition frame.
 *
 * Resolves each non-degenerate edge in precedence order: an incident coedge polygon on its
 * parent face triangulation (matching the face mesh), an effective 3D edge polygon, or curve
 * discretization with @p deflection. Unlike #cgl_mesh_edges_polygon3d, it discretizes curves without
 * a stored polygon. Sizing and capacity rules follow #cgl_mesh_edges_polygon3d.
 *
 * @param[in]  graph          Borrows it. Must be non-NULL.
 * @param[in]  edges          Borrows it. @p n_edges edge IDs; may be NULL when @p n_edges is 0.
 * @param[in]  n_edges        Number of edges.
 * @param[in]  deflection     Positive fallback linear deflection in model units for unsampled curves.
 * @param[out] out_statuses   Borrows it. @p n_edges statuses; NULL only when @p n_edges is 0.
 * @param[out] out_ranges     Borrows it. @p n_edges rows; NULL only when @p n_edges is 0.
 * @param[out] out_nodes      Borrows it. xyz doubles, 3 * node_capacity entries; NULL to size.
 * @param[in]  node_capacity  Capacity in nodes; zero when sizing.
 * @param[out] out_node_count Borrows it. Receives the total node count.
 * @retval CGL_OK               Success or sizing succeeded.
 * @retval CGL_BUFFER_TOO_SMALL @p node_capacity is insufficient; no column element is written.
 * @retval CGL_INVALID_ARGUMENT Required pointer is NULL, @p deflection is non-positive/non-finite,
 *                              or buffers and capacities disagree.
 * @retval CGL_OUT_OF_RANGE     The total count exceeds 32-bit offsets.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @threadsafe Yes, for concurrent reads without mutation.
 * @sa cgl_mesh_edge_instances, cgl_mesh_edges_polygon3d
 */
CGL_API cgl_status_t CGL_CALL cgl_mesh_edges_display_polyline(const cgl_graph_t*        graph,
                                                              const cgl_node_id_t*      edges,
                                                              size_t                    n_edges,
                                                              double                    deflection,
                                                              cgl_status_t*             out_statuses,
                                                              cgl_mesh_polygon_range_t* out_ranges,
                                                              double*                   out_nodes,
                                                              size_t node_capacity,
                                                              size_t* out_node_count);

/**
 * Row of the vertex instance table: one placed use of an active vertex definition.
 *
 * Fixed row, not versioned. Apply @c placement to the vertex definition point.
 */
typedef struct cgl_mesh_vertex_instance
{
  cgl_node_id_t    vertex;     /**< Vertex definition of the use. */
  cgl_ref_id_t     ref;        /**< Reference of the use, or #CGL_REF_ID_INVALID without one. */
  uint32_t         definition; /**< Index of @c vertex in the definitions array of the same call. */
  uint32_t         reserved;   /**< Padding; 0. */
  cgl_transform3_t placement;  /**< Placement in the frame of the requested root. */
} cgl_mesh_vertex_instance_t;

/**
 * Lists distinct active vertex definitions under a root and each placed use of them.
 *
 * Repeated visits of the same vertex at the same accumulated location are deduplicated.
 * Sizing and capacity rules follow #cgl_mesh_face_instances.
 *
 * @param[in]  graph                Borrows it. Must be non-NULL.
 * @param[in]  root                 Active root, or #CGL_NODE_ID_INVALID for all active vertices.
 * @param[out] out_definitions      Borrows it. Distinct vertex IDs; NULL only with zero capacity.
 * @param[in]  definition_capacity  Capacity in definitions.
 * @param[out] out_instances        Borrows it. Rows; NULL only with zero capacity.
 * @param[in]  instance_capacity    Capacity in instances.
 * @param[out] out_definition_count Borrows it. Receives the actual or required count.
 * @param[out] out_instance_count   Borrows it. Receives the actual or required count.
 * @retval CGL_OK               Success.
 * @retval CGL_BUFFER_TOO_SMALL A capacity is insufficient; no element is written.
 * @retval CGL_INVALID_ARGUMENT Required pointer is NULL or buffers and capacities disagree.
 * @retval CGL_NOT_FOUND        @p root is removed or invalid for a non-INVALID value.
 * @retval CGL_OUT_OF_RANGE     A count exceeds 32-bit indices.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @threadsafe Yes, for concurrent reads without mutation.
 * @sa cgl_mesh_edge_instances, cgl_mesh_face_instances
 */
CGL_API cgl_status_t CGL_CALL
  cgl_mesh_vertex_instances(const cgl_graph_t*          graph,
                            cgl_node_id_t               root,
                            cgl_node_id_t*              out_definitions,
                            size_t                      definition_capacity,
                            cgl_mesh_vertex_instance_t* out_instances,
                            size_t                      instance_capacity,
                            size_t*                     out_definition_count,
                            size_t*                     out_instance_count);

#ifdef __cplusplus
} /* extern "C" */
#endif

#include "cgl_mesh_tds.h"

#endif /* CGL_MESH_H */
