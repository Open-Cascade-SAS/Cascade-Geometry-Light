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
 * @file cgl_prim_sweep_tds.h
 * @brief CascadeGeometryLight: prim_sweep calls through a topological data structure (`_tds`).
 *
 * Calls in this header rebuild a standalone shape from the graph, run a kernel algorithm and import
 * the result back. Included by cgl_prim_sweep.h.
 */

#ifndef CGL_PRIM_SWEEP_TDS_H
#define CGL_PRIM_SWEEP_TDS_H

#include "cgl_prim_sweep.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Builds a linear extrusion of @c info->profile by @c info->direction.
 *
 * The profile is resolved from its NodeId, extruded, and the resulting
 * topology appended to the same graph.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognised
 *                          @c struct_version.
 * @param[out]    out_shape Borrows it. Must be non-NULL. On success
 *                          receives the new Shape NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer argument is NULL.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         @c profile refers to a removed / absent node.
 * @retval CGL_WRONG_KIND        @c profile is of a kind that cannot be extruded
 *                                 (Solid, CompSolid, Compound, Product, Occurrence, CoEdge).
 * @retval CGL_GEOMETRY_INVALID  @c direction has zero length, or construction failed.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_prism, cgl_prim_prism_info_init, cgl_prim_make_revol_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_prism_tds(cgl_graph_t*                 graph,
                                                      const cgl_prim_prism_info_t* info,
                                                      cgl_node_id_t*               out_shape);

/**
 * Builds a twisted extrusion from a closed Wire profile.
 *
 * The result is inserted into @p graph as a new Shell or Solid root.
 * The input profile is not modified.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognised
 *                          @c struct_version and NULL @c p_next.
 * @param[out]    out_shape Borrows it. Must be non-NULL. On success
 *                          receives the new Shape NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL,
 *                                 @c height is zero,
 *                                 @c section_count < 2, or @c pres3d <= 0.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         @c profile_wire refers to a removed / absent
 *                                 node or cannot be reconstructed.
 * @retval CGL_WRONG_KIND        @c profile_wire is not a Wire.
 * @retval CGL_GEOMETRY_INVALID  The axis direction has zero length, or the geometry kernel rejected
 *                                 the generated sections.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_prism_tds, cgl_prim_make_loft_tds, cgl_prim_twist_extrusion_info_init
 */
CGL_API cgl_status_t CGL_CALL
  cgl_prim_make_twist_extrusion_tds(cgl_graph_t*                           graph,
                                    const cgl_prim_twist_extrusion_info_t* info,
                                    cgl_node_id_t*                         out_shape);

/**
 * Builds a revolution of @c info->profile around @c info->axis by @c info->angle.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognised
 *                          @c struct_version.
 * @param[out]    out_shape Borrows it. Must be non-NULL. On success
 *                          receives the new Shape NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer argument is NULL.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         @c profile refers to a removed / absent node.
 * @retval CGL_WRONG_KIND        @c profile is of a kind that cannot be revolved.
 * @retval CGL_GEOMETRY_INVALID  The axis direction has zero length, or construction failed.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_revol, cgl_prim_revol_info_init, cgl_prim_make_prism_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_revol_tds(cgl_graph_t*                 graph,
                                                      const cgl_prim_revol_info_t* info,
                                                      cgl_node_id_t*               out_shape);

#define CGL_PRIM_PIPE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_pipe_tds.
 *
 * Sweeps @c profile along @c spine_wire (a G1-continuous wire of
 * @p graph). The angle between profile and spine is preserved along the
 * sweep.
 */
typedef struct cgl_prim_pipe_info
{
  uint32_t      struct_version; /**< Must be #CGL_PRIM_PIPE_INFO_VERSION_1. */
  const void*   p_next;         /**< Reserved for extensions; must be NULL. */
  cgl_node_id_t profile;        /**< Borrows it. Vertex/Edge/Wire/Face/Shell to sweep. */
  cgl_node_id_t spine_wire;     /**< Borrows it. Must be of kind #CGL_KIND_WIRE. */
  double        tolerance;      /**< Finite, positive tolerance in model units. Default 1.0e-7. */
} cgl_prim_pipe_info_t;

#define CGL_PRIM_PIPE_INFO_INIT                                                                    \
  {CGL_PRIM_PIPE_INFO_VERSION_1, NULL, CGL_NODE_ID_INVALID, CGL_NODE_ID_INVALID, 1.0e-7}

/**
 * Runtime initializer for #cgl_prim_pipe_info_t.
 *
 * Sets all fields to #CGL_PRIM_PIPE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_pipe_tds
 */
CGL_API void CGL_CALL cgl_prim_pipe_info_init(cgl_prim_pipe_info_t* info);

/**
 * Builds a pipe by sweeping @c info->profile along @c info->spine_wire.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognised
 *                          @c struct_version.
 * @param[out]    out_shape Borrows it. Must be non-NULL. On success
 *                          receives the new Shape NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer argument is NULL, or @c p_next is non-NULL.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         A node id refers to a removed / absent node.
 * @retval CGL_WRONG_KIND        @c spine_wire is not a Wire, or @c profile
 *                                 is a Solid / CompSolid / Compound / Product /
 *                                 Occurrence / CoEdge.
 * @retval CGL_GEOMETRY_INVALID  Construction failed (non-G1 spine, etc.).
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_pipe_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_pipe_tds(cgl_graph_t*                graph,
                                                     const cgl_prim_pipe_info_t* info,
                                                     cgl_node_id_t*              out_shape);

/**
 * Builds a loft (skin) through the sequence of section wires / vertices.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognised
 *                          @c struct_version.
 * @param[out]    out_shape Borrows it. Must be non-NULL. On success
 *                          receives the new Shape NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer argument is NULL, or @c p_next is non-NULL,
 *                                 or @c is_solid / @c ruled is not 0/1, or @c pres3d is
 *                                 non-positive, or @c section_count < 2, or @c sections is
 *                                 NULL while @c section_count > 0.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         A section id refers to a removed / absent node.
 * @retval CGL_WRONG_KIND        A section is neither Wire nor Vertex, or a
 *                                 Vertex appears at a non-endpoint position.
 * @retval CGL_GEOMETRY_INVALID  Construction failed.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_loft, cgl_prim_loft_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_loft_tds(cgl_graph_t*                graph,
                                                     const cgl_prim_loft_info_t* info,
                                                     cgl_node_id_t*              out_shape);

/**
 * Builds a rich pipe-shell sweep with explicit mode / transition / contact control.
 *
 * The simpler #cgl_prim_make_pipe_tds entry point is preferred when none of
 * the advanced options are needed; this richer variant exposes the full
 * set of trihedron, transition, contact, and correction options.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognised
 *                          @c struct_version.
 * @param[out]    out_shape Borrows it. Must be non-NULL. On success
 *                          receives the new Shape NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL, or @c profile_count
 * < 1.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         A node id refers to a removed / absent node.
 * @retval CGL_WRONG_KIND        @c spine_wire is not a Wire, or a profile is of a kind that
 *                                 cannot be swept.
 * @retval CGL_GEOMETRY_INVALID  @c mode is CONSTANT_BINORMAL and @c mode_binormal has zero length,
 *                                 or construction failed (incompatible profiles, degenerate spine).
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_pipe_tds, cgl_prim_pipe_shell_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_pipe_shell_tds(cgl_graph_t*                      graph,
                                                           const cgl_prim_pipe_shell_info_t* info,
                                                           cgl_node_id_t* out_shape);

#define CGL_PRIM_PIPE_SHELL_LINEAR_LAW_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_pipe_shell_linear_law_tds.
 *
 * Sweeps one profile along a spine wire while scaling the profile linearly
 * from @c scale_first at the spine start to @c scale_last at the spine end.
 * The profile must be sweepable (Vertex / Edge / Wire / Face / Shell /
 * Compound) and live in the same graph as @c spine_wire.
 */
typedef struct cgl_prim_pipe_shell_linear_law_info
{
  uint32_t      struct_version;    /**< Must be #CGL_PRIM_PIPE_SHELL_LINEAR_LAW_INFO_VERSION_1. */
  const void*   p_next;            /**< Reserved; must be NULL. */
  cgl_node_id_t spine_wire;        /**< Borrows it. Must be of kind #CGL_KIND_WIRE. */
  cgl_node_id_t profile;           /**< Borrows it. Profile NodeId to scale and sweep. */
  double        scale_first;       /**< Positive profile scale at the spine start. */
  double        scale_last;        /**< Positive profile scale at the spine end. */
  cgl_prim_pipe_mode_t       mode; /**< Trihedron rule; defaults to CORRECTED_FRENET. */
  cgl_axis2_placement_t      mode_axis;     /**< Used when @c mode == CONSTANT_AXIS. */
  cgl_direction3_t           mode_binormal; /**< Used when @c mode == CONSTANT_BINORMAL. */
  cgl_prim_pipe_transition_t transition;    /**< Corner handling; defaults to MODIFIED. */
  int32_t                    with_contact;  /**< 0/1. Glue profile to spine. */
  int32_t with_correction; /**< 0/1. Rotate profile so its normal aligns with the spine tangent. */
  int32_t make_solid;      /**< 0/1. Close the resulting shell into a solid. */
} cgl_prim_pipe_shell_linear_law_info_t;

#define CGL_PRIM_PIPE_SHELL_LINEAR_LAW_INFO_INIT                                                   \
  {CGL_PRIM_PIPE_SHELL_LINEAR_LAW_INFO_VERSION_1,                                                  \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   1.0,                                                                                            \
   1.0,                                                                                            \
   CGL_PRIM_PIPE_MODE_CORRECTED_FRENET,                                                            \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}},                                            \
   {0.0, 0.0, 1.0},                                                                                \
   CGL_PRIM_PIPE_TRANSITION_MODIFIED,                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0}

/**
 * Runtime initializer for #cgl_prim_pipe_shell_linear_law_info_t.
 *
 * Sets all fields to #CGL_PRIM_PIPE_SHELL_LINEAR_LAW_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_pipe_shell_linear_law_tds
 */
CGL_API void CGL_CALL
  cgl_prim_pipe_shell_linear_law_info_init(cgl_prim_pipe_shell_linear_law_info_t* info);

/**
 * Builds a pipe-shell sweep with linearly scaled profile evolution.
 *
 * Sweeps the profile along the spine with a linear scale law from @c scale_first to @c scale_last.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognised
 *                          @c struct_version and NULL @c p_next.
 * @param[out]    out_shape Borrows it. Must be non-NULL. On success
 *                          receives the new Shape NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL,
 *                                 or either scale is non-finite or non-positive.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         A node id refers to a removed / absent node.
 * @retval CGL_WRONG_KIND        @c spine_wire is not a Wire, or @c profile
 *                                 is of a kind that cannot be swept.
 * @retval CGL_GEOMETRY_INVALID  @c mode is CONSTANT_BINORMAL and @c mode_binormal has zero length,
 *                                 or construction failed (incompatible profile, degenerate spine,
 * or invalid law result).
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_pipe_shell_tds, cgl_prim_pipe_shell_linear_law_info_init
 */
CGL_API cgl_status_t CGL_CALL
  cgl_prim_make_pipe_shell_linear_law_tds(cgl_graph_t*                                 graph,
                                          const cgl_prim_pipe_shell_linear_law_info_t* info,
                                          cgl_node_id_t*                               out_shape);

#define CGL_PRIM_PIPE_SHELL_INTERPOLATED_LAW_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_pipe_shell_interpolated_law_tds.
 *
 * Sweeps one profile along a spine wire while scaling the profile by an
 * interpolated law. @c parameters and @c scales are parallel arrays of
 * @c sample_count values; parameters are normalized over the spine domain
 * and must be strictly increasing from 0.0 to 1.0. Scales must be finite
 * and positive.
 *
 * The profile rules are those of #cgl_prim_pipe_shell_linear_law_info_t.
 */
typedef struct cgl_prim_pipe_shell_interpolated_law_info
{
  uint32_t    struct_version; /**< Must be #CGL_PRIM_PIPE_SHELL_INTERPOLATED_LAW_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  cgl_node_id_t spine_wire;   /**< Borrows it. Must be of kind #CGL_KIND_WIRE. */
  cgl_node_id_t profile;      /**< Borrows it. Profile NodeId to scale and sweep. */
  const double*
    parameters;         /**< Borrows it. Normalized law parameters; length is @c sample_count. */
  const double* scales; /**< Borrows it. Positive profile scales; length is @c sample_count. */
  size_t sample_count;  /**< Number of samples; at least 2. Set @c parameters, @c scales and this
                           before the call. */
  cgl_prim_pipe_mode_t       mode;          /**< Trihedron rule; defaults to CORRECTED_FRENET. */
  cgl_axis2_placement_t      mode_axis;     /**< Used when @c mode == CONSTANT_AXIS. */
  cgl_direction3_t           mode_binormal; /**< Used when @c mode == CONSTANT_BINORMAL. */
  cgl_prim_pipe_transition_t transition;    /**< Corner handling; defaults to MODIFIED. */
  int32_t                    with_contact;  /**< 0/1. Glue profile to spine. */
  int32_t with_correction; /**< 0/1. Rotate profile so its normal aligns with the spine tangent. */
  int32_t make_solid;      /**< 0/1. Close the resulting shell into a solid. */
} cgl_prim_pipe_shell_interpolated_law_info_t;

#define CGL_PRIM_PIPE_SHELL_INTERPOLATED_LAW_INFO_INIT                                             \
  {CGL_PRIM_PIPE_SHELL_INTERPOLATED_LAW_INFO_VERSION_1,                                            \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   NULL,                                                                                           \
   NULL,                                                                                           \
   0,                                                                                              \
   CGL_PRIM_PIPE_MODE_CORRECTED_FRENET,                                                            \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}},                                            \
   {0.0, 0.0, 1.0},                                                                                \
   CGL_PRIM_PIPE_TRANSITION_MODIFIED,                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0}

/**
 * Runtime initializer for #cgl_prim_pipe_shell_interpolated_law_info_t.
 *
 * Sets all fields to #CGL_PRIM_PIPE_SHELL_INTERPOLATED_LAW_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_pipe_shell_interpolated_law_tds
 */
CGL_API void CGL_CALL
  cgl_prim_pipe_shell_interpolated_law_info_init(cgl_prim_pipe_shell_interpolated_law_info_t* info);

/**
 * Builds a pipe-shell sweep with interpolated profile-scale evolution.
 *
 * Sweeps the profile along the spine with a scale law interpolated through the samples.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognised
 *                          @c struct_version and NULL @c p_next.
 * @param[out]    out_shape Borrows it. Must be non-NULL. On success
 *                          receives the new Shape NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL,
 *                                 fewer than two samples are supplied, samples
 *                                 are non-finite, parameters are not strictly
 *                                 increasing from 0.0 to 1.0, or a scale is
 *                                 non-positive.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         A node id refers to a removed / absent node.
 * @retval CGL_WRONG_KIND        @c spine_wire is not a Wire, or @c profile
 *                                 is of a kind that cannot be swept.
 * @retval CGL_GEOMETRY_INVALID  @c mode is CONSTANT_BINORMAL and @c mode_binormal has zero length,
 *                                 or construction failed (incompatible profile, degenerate spine,
 * or invalid law result).
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_pipe_shell_linear_law_tds, cgl_prim_pipe_shell_interpolated_law_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_pipe_shell_interpolated_law_tds(
  cgl_graph_t*                                       graph,
  const cgl_prim_pipe_shell_interpolated_law_info_t* info,
  cgl_node_id_t*                                     out_shape);

/**
 * Offset construction mode.
 */
typedef enum cgl_prim_offset_mode
{
  CGL_PRIM_OFFSET_MODE_SKIN            = 0, /**< Default. Single offset surface along all faces. */
  CGL_PRIM_OFFSET_MODE_PIPE            = 1, /**< Offset swept as a pipe around the shape edges. */
  CGL_PRIM_OFFSET_MODE_RECTO_VERSO     = 2, /**< Offset on both sides (free-form surface only). */
  CGL_PRIM_OFFSET_MODE_RESERVED_FUTURE = 0x7fffffff
} cgl_prim_offset_mode_t;

#define CGL_PRIM_OFFSET_SHAPE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_offset_shape_tds.
 *
 * Builds an offset version of @c shape (wire / face / shell / solid) at
 * the given @c offset distance using a join-based offset (each face is
 * offset and the gaps bridged according to @c join).
 */
typedef struct cgl_prim_offset_shape_info
{
  uint32_t               struct_version; /**< Must be #CGL_PRIM_OFFSET_SHAPE_INFO_VERSION_1. */
  const void*            p_next;         /**< Reserved; must be NULL. */
  cgl_node_id_t          shape;          /**< Borrows it. Shape to offset. */
  double                 offset;         /**< Offset distance in model units (signed). */
  double                 tolerance; /**< Construction tolerance in model units. Default 1.0e-3. */
  cgl_prim_offset_mode_t mode;      /**< Offset mode; default SKIN. */
  cgl_offset_join_type_t join;      /**< Edge join style; default #CGL_OFFSET_JOIN_ARC. */
  int32_t                intersection; /**< 0/1. When 1, intersect the faces; slower but cleaner. */
  int32_t                self_intersection; /**< 0/1. When 1, allow self-intersection checking. */
  int32_t
    remove_internal_edges; /**< 0/1. When 1, internal edges of the offset result are removed. */
} cgl_prim_offset_shape_info_t;

#define CGL_PRIM_OFFSET_SHAPE_INFO_INIT                                                            \
  {CGL_PRIM_OFFSET_SHAPE_INFO_VERSION_1,                                                           \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   0.0,                                                                                            \
   1.0e-3,                                                                                         \
   CGL_PRIM_OFFSET_MODE_SKIN,                                                                      \
   CGL_OFFSET_JOIN_ARC,                                                                            \
   0,                                                                                              \
   0,                                                                                              \
   0}

/**
 * Runtime initializer for #cgl_prim_offset_shape_info_t.
 *
 * Sets all fields to #CGL_PRIM_OFFSET_SHAPE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_offset_shape_tds
 */
CGL_API void CGL_CALL cgl_prim_offset_shape_info_init(cgl_prim_offset_shape_info_t* info);

/**
 * Builds an offset shape.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognised
 *                          @c struct_version.
 * @param[out]    out_shape Borrows it. Must be non-NULL. On success
 *                          receives the new Shape NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL, or an option value is
 *                                 invalid.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         @c shape refers to a removed / absent node.
 * @retval CGL_GEOMETRY_INVALID  Construction failed.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_thick_solid_tds, cgl_prim_offset_shape_info_init
 */
CGL_API cgl_status_t CGL_CALL
  cgl_prim_make_offset_shape_tds(cgl_graph_t*                        graph,
                                 const cgl_prim_offset_shape_info_t* info,
                                 cgl_node_id_t*                      out_shape);

#define CGL_PRIM_THICK_SOLID_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_thick_solid_tds.
 *
 * Hollows @c solid by offsetting its boundary by @c offset (use a negative
 * value to hollow inward, leaving a thin wall). Faces in @c closing_faces
 * are removed from the offset boundary, producing open ends. With no closing
 * faces, the result retains both source and offset shells as a closed hollow solid.
 */
typedef struct cgl_prim_thick_solid_info
{
  uint32_t      struct_version; /**< Must be #CGL_PRIM_THICK_SOLID_INFO_VERSION_1. */
  const void*   p_next;         /**< Reserved; must be NULL. */
  cgl_node_id_t solid;          /**< Borrows it. Solid to thicken/hollow. */
  const cgl_node_id_t*
         closing_faces;      /**< Borrows it. Optional faces of @c solid to drop (open ends). */
  size_t closing_face_count; /**< Length of @c closing_faces. */
  double offset;    /**< Wall thickness in model units (signed). No default; must be non-zero. */
  double tolerance; /**< Construction tolerance in model units. Default 1.0e-3. */
  cgl_prim_offset_mode_t mode;              /**< Offset mode; default SKIN. */
  cgl_offset_join_type_t join;              /**< Edge join style; default #CGL_OFFSET_JOIN_ARC. */
  int32_t                intersection;      /**< 0/1. */
  int32_t                self_intersection; /**< 0/1. */
  int32_t                remove_internal_edges; /**< 0/1. */
} cgl_prim_thick_solid_info_t;

#define CGL_PRIM_THICK_SOLID_INFO_INIT                                                             \
  {CGL_PRIM_THICK_SOLID_INFO_VERSION_1,                                                            \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   NULL,                                                                                           \
   0,                                                                                              \
   0.0,                                                                                            \
   1.0e-3,                                                                                         \
   CGL_PRIM_OFFSET_MODE_SKIN,                                                                      \
   CGL_OFFSET_JOIN_ARC,                                                                            \
   0,                                                                                              \
   0,                                                                                              \
   0}

/**
 * Runtime initializer for #cgl_prim_thick_solid_info_t.
 *
 * Sets all fields to #CGL_PRIM_THICK_SOLID_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_thick_solid_tds
 */
CGL_API void CGL_CALL cgl_prim_thick_solid_info_init(cgl_prim_thick_solid_info_t* info);

/**
 * Builds a thick-walled hollow Solid.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognised
 *                          @c struct_version.
 * @param[out]    out_solid Borrows it. Must be non-NULL. On success
 *                          receives the new Solid NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c closing_faces is NULL while count > 0,
 *                                 @c offset is zero, or a closing face does not belong to @c solid.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         A node id refers to a removed / absent node.
 * @retval CGL_WRONG_KIND        @c solid is not a Solid, or a closing face is not a Face.
 * @retval CGL_GEOMETRY_INVALID  Construction failed.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_offset_shape_tds, cgl_prim_thick_solid_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_thick_solid_tds(cgl_graph_t* graph,
                                                            const cgl_prim_thick_solid_info_t* info,
                                                            cgl_node_id_t* out_solid);

#ifdef __cplusplus
}
#endif

#endif /* CGL_PRIM_SWEEP_TDS_H */
