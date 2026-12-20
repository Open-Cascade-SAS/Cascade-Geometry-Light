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
 * @file cgl_prim_sweep.h
 * @brief CascadeGeometryLight: sweep, loft, and pipe-shell construction API.
 */

#ifndef CGL_PRIM_SWEEP_H
#define CGL_PRIM_SWEEP_H

#include "cgl_core.h"
#include "cgl_curves2d.h"
#include "cgl_geom.h"
#include "cgl_surfaces.h"
#include "cgl_topo.h"

#ifdef __cplusplus
extern "C"
{
#endif

#define CGL_PRIM_PRISM_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_prism and #cgl_prim_make_prism_tds.
 *
 * Linearly extrudes @c profile by vector @c direction. The profile may be
 * a Vertex, Edge, Wire, Face, or Shell of @p graph; the result kind is one
 * step higher in dimension (Vertex to Edge, Edge to Face, Wire to Shell, Face to Solid,
 * Shell to CompSolid).
 */
typedef struct cgl_prim_prism_info
{
  uint32_t      struct_version; /**< Must be #CGL_PRIM_PRISM_INFO_VERSION_1. */
  const void*   p_next;         /**< Reserved for extensions; must be NULL. */
  cgl_node_id_t profile;        /**< Borrows it. Vertex/Edge/Wire/Face/Shell to extrude. */
  cgl_vector3_t
    direction;  /**< Extrusion vector (length = sweep distance). No default; must be non-zero. */
  int32_t copy; /**< 0/1. When 1, the profile is duplicated rather than shared. Default 0. */
  int32_t canonize; /**< 0/1. When 1, swept surfaces are canonized to simple types. Default 1. */
} cgl_prim_prism_info_t;

#define CGL_PRIM_PRISM_INFO_INIT                                                                   \
  {CGL_PRIM_PRISM_INFO_VERSION_1, NULL, CGL_NODE_ID_INVALID, {0.0, 0.0, 0.0}, 0, 1}

/**
 * Runtime initializer for #cgl_prim_prism_info_t.
 *
 * Sets all fields to #CGL_PRIM_PRISM_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_prism, cgl_prim_make_prism_tds
 */
CGL_API void CGL_CALL cgl_prim_prism_info_init(cgl_prim_prism_info_t* info);

/**
 * Extrudes a planar Face of @p graph along @c direction into a Solid, building the result
 * directly in the graph.
 *
 * Reuses #cgl_prim_prism_info_t. Supported: @c profile is a Face whose surface is a plane and
 * whose edges are bounded curves in that plane; @c copy is 0; @c canonize is 1. Lengths are
 * in the graph's model units. Other inputs are available only through #cgl_prim_make_prism_tds.
 *
 * @param[in,out] graph      Borrows it. Must be non-NULL.
 * @param[in]     info       Borrows it. Must be non-NULL with a recognized @c struct_version.
 * @param[out]    out_solid  Borrows it. Must be non-NULL. Receives the Solid NodeId.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL, @c copy or
 *                                 @c canonize is not 0/1, or @c direction is non-finite.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_NOT_FOUND         @c profile is invalid, removed, or absent.
 * @retval CGL_WRONG_KIND        @c profile is not a Vertex/Edge/Wire/Face/Shell.
 * @retval CGL_UNSUPPORTED       @c profile is not a Face, the face is not planar or has an
 *                                 unsupported boundary, @c copy is 1, or @c canonize is 0. The
 *                                 message names the unsupported input.
 * @retval CGL_GEOMETRY_INVALID  @c direction has zero length, the profile boundary is open or
 *                                 invalid, or the direction lies in the profile plane.
 * @retval CGL_TOPOLOGY_INVALID  The graph rejected the generated topology.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_prism_tds, cgl_prim_prism_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_prism(cgl_graph_t*                 graph,
                                                  const cgl_prim_prism_info_t* info,
                                                  cgl_node_id_t*               out_solid);

#define CGL_PRIM_TWIST_EXTRUSION_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_twist_extrusion_tds.
 *
 * Builds a twisted extrusion from one closed Wire section along
 * @c axis.direction, rotating each generated section around @c axis.
 * Face profiles with inner wires should be decomposed before calling.
 */
typedef struct cgl_prim_twist_extrusion_info
{
  uint32_t              struct_version; /**< Must be #CGL_PRIM_TWIST_EXTRUSION_INFO_VERSION_1. */
  const void*           p_next;         /**< Reserved; must be NULL. */
  cgl_node_id_t         profile_wire;   /**< Borrows it. Closed Wire section to sweep. */
  cgl_axis1_placement_t axis;           /**< Twist axis and extrusion direction. */
  double                height;         /**< Signed extrusion distance along @c axis.direction. */
  double                angle;          /**< Total twist angle in radians. Default 0. */
  int32_t               section_count;  /**< Number of sampled sections; must be at least 2. */
  int32_t make_solid; /**< 0/1. When 1, cap into a Solid; otherwise build a Shell. Default 1. */
  int32_t ruled;      /**< 0/1. When 1, use ruled faces between sections. Default 1. */
  double  pres3d;     /**< Approximation precision for through-sections; default @c 1.0e-6. */
} cgl_prim_twist_extrusion_info_t;

#define CGL_PRIM_TWIST_EXTRUSION_INFO_INIT                                                         \
  {CGL_PRIM_TWIST_EXTRUSION_INFO_VERSION_1,                                                        \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}},                                                             \
   1.0,                                                                                            \
   0.0,                                                                                            \
   9,                                                                                              \
   1,                                                                                              \
   1,                                                                                              \
   1.0e-6}

/**
 * Runtime initializer for #cgl_prim_twist_extrusion_info_t.
 *
 * Sets all fields to #CGL_PRIM_TWIST_EXTRUSION_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_twist_extrusion_tds
 */
CGL_API void CGL_CALL cgl_prim_twist_extrusion_info_init(cgl_prim_twist_extrusion_info_t* info);

#define CGL_PRIM_REVOL_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_revol and #cgl_prim_make_revol_tds.
 *
 * Revolves @c profile around @c axis by @c angle radians. Like prism, the
 * result kind is one step higher in dimension. The default @c angle is
 * @c 2*pi (full revolution).
 */
typedef struct cgl_prim_revol_info
{
  uint32_t              struct_version; /**< Must be #CGL_PRIM_REVOL_INFO_VERSION_1. */
  const void*           p_next;         /**< Reserved for extensions; must be NULL. */
  cgl_node_id_t         profile;        /**< Borrows it. Vertex/Edge/Wire/Face/Shell to revolve. */
  cgl_axis1_placement_t axis;           /**< Rotation axis. */
  double                angle;          /**< Sweep angle in radians; default @c 2*pi. */
  int32_t copy; /**< 0/1. When 1, the profile is duplicated rather than shared. Default 0. */
} cgl_prim_revol_info_t;

#define CGL_PRIM_REVOL_INFO_INIT                                                                   \
  {CGL_PRIM_REVOL_INFO_VERSION_1,                                                                  \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}},                                                             \
   CGL_TWO_PI,                                                                                     \
   0}

/**
 * Runtime initializer for #cgl_prim_revol_info_t.
 *
 * Sets all fields to #CGL_PRIM_REVOL_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_revol, cgl_prim_make_revol_tds
 */
CGL_API void CGL_CALL cgl_prim_revol_info_init(cgl_prim_revol_info_t* info);

/**
 * Revolves a planar Face of @p graph around @c axis into a Solid, building the result
 * directly in the graph.
 *
 * Reuses #cgl_prim_revol_info_t. Supported: @c profile is a Face whose surface is a plane and
 * whose edges are bounded curves in that plane; @c axis lies in the profile plane and
 * does not cross or touch the face; @c copy is 0; @c angle is non-zero with magnitude at most
 * @c 2*pi, and a magnitude of @c 2*pi gives a full turn. Lengths are in the graph's model units.
 * Other profile kinds, a profile touching the axis, @c copy = 1 and larger angles are available
 * only through #cgl_prim_make_revol_tds.
 *
 * @param[in,out] graph      Borrows it. Must be non-NULL.
 * @param[in]     info       Borrows it. Must be non-NULL with a recognized @c struct_version.
 * @param[out]    out_solid  Borrows it. Must be non-NULL. Receives the Solid NodeId.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL, @c copy is not 0/1,
 *                                 the axis is non-finite, or @c angle is non-finite, zero, or
 * larger than @c 2*pi in magnitude.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_NOT_FOUND         @c profile is invalid, removed, or absent.
 * @retval CGL_WRONG_KIND        @c profile is not a Vertex/Edge/Wire/Face/Shell.
 * @retval CGL_UNSUPPORTED       @c profile is not a Face, the face is not planar or has an
 *                                 unsupported boundary, the profile touches the axis, or
 *                                 @c copy is 1. The message names the unsupported input.
 * @retval CGL_GEOMETRY_INVALID  The axis direction has zero length, the profile boundary is open
 *                                 or invalid, the axis is outside the profile plane, or the
 *                                 profile crosses the axis.
 * @retval CGL_TOPOLOGY_INVALID  The graph rejected the generated topology.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_revol_tds, cgl_prim_revol_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_revol(cgl_graph_t*                 graph,
                                                  const cgl_prim_revol_info_t* info,
                                                  cgl_node_id_t*               out_solid);

#define CGL_PRIM_LOFT_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_loft and #cgl_prim_make_loft_tds.
 *
 * Builds a shell or solid passing through a sequence of section wires. The
 * first and last sections may be Vertices (degenerate sections); every
 * other section must be a Wire. @c sections / @c section_count form a
 * borrowed array; the implementation does not retain a pointer past the
 * call.
 */
typedef struct cgl_prim_loft_info
{
  uint32_t             struct_version; /**< Must be #CGL_PRIM_LOFT_INFO_VERSION_1. */
  const void*          p_next;         /**< Reserved for extensions; must be NULL. */
  const cgl_node_id_t* sections;       /**< Borrows it. Array of Wire / Vertex NodeIds. */
  size_t               section_count;  /**< Length of @c sections; @c >= 2. */
  int32_t              is_solid; /**< 0/1. When 1, the loft is closed into a solid. Default 0. */
  int32_t              ruled;    /**< 0/1. When 1, faces between sections are ruled. Default 0. */
  double pres3d; /**< Approximation precision for through-sections; default @c 1.0e-6. */
} cgl_prim_loft_info_t;

#define CGL_PRIM_LOFT_INFO_INIT {CGL_PRIM_LOFT_INFO_VERSION_1, NULL, NULL, 0, 0, 0, 1.0e-6}

/**
 * Runtime initializer for #cgl_prim_loft_info_t.
 *
 * Sets all fields to #CGL_PRIM_LOFT_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_loft, cgl_prim_make_loft_tds
 */
CGL_API void CGL_CALL cgl_prim_loft_info_init(cgl_prim_loft_info_t* info);

/**
 * Lofts a Solid between two polygonal section Wires, building the result directly in the graph.
 *
 * Reuses #cgl_prim_loft_info_t. Supported: @c section_count is 2; both sections are closed Wires
 * of at least 3 straight edges lying in one plane each; @c is_solid is 1. Vertex i of the first
 * section is joined to vertex i of the second, in wire order. A section whose winding is
 * opposite to the other is traversed in reverse after its first vertex. Sections with different
 * edge counts are subdivided to a common count. For two straight-edged sections the result does
 * not depend on @c ruled and @c pres3d, which are validated and otherwise unused. Lengths are in
 * the graph's model units. Other section counts, Vertex sections, curved or non-planar sections and
 * @c is_solid = 0 are available only through #cgl_prim_make_loft_tds.
 *
 * @param[in,out] graph      Borrows it. Must be non-NULL.
 * @param[in]     info       Borrows it. Must be non-NULL with a recognized @c struct_version.
 * @param[out]    out_solid  Borrows it. Must be non-NULL. Receives the Solid NodeId.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL, @c is_solid or
 *                                 @c ruled is not 0/1, @c pres3d is non-positive,
 *                                 @c section_count < 2, or @c sections is NULL.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_NOT_FOUND         A section id refers to a removed / absent node.
 * @retval CGL_WRONG_KIND        A section is neither Wire nor Vertex, or a Vertex is not the first
 *                                 or last section.
 * @retval CGL_UNSUPPORTED       @c section_count is above 2, a section is a Vertex, a section has
 *                                 a curved edge or is not planar, or @c is_solid is 0. The message
 *                                 names the unsupported input.
 * @retval CGL_GEOMETRY_INVALID  A section is open or has fewer than 3 edges, the sections are
 *                                 parallel to the loft direction, or the loft is degenerate.
 * @retval CGL_TOPOLOGY_INVALID  The graph rejected the generated topology.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_loft_tds, cgl_prim_loft_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_loft(cgl_graph_t*                graph,
                                                 const cgl_prim_loft_info_t* info,
                                                 cgl_node_id_t*              out_solid);

/** Trihedron rule for #cgl_prim_pipe_shell_info_t::mode. @sa cgl_prim_make_pipe_shell_tds */
typedef enum cgl_prim_pipe_mode
{
  CGL_PRIM_PIPE_MODE_CORRECTED_FRENET = 0, /**< Default. Frenet trihedron with C0 correction. */
  CGL_PRIM_PIPE_MODE_FRENET           = 1, /**< Raw Frenet trihedron (no correction). */
  CGL_PRIM_PIPE_MODE_DISCRETE         = 2, /**< Discrete trihedron; suited to non-smooth spines. */
  CGL_PRIM_PIPE_MODE_CONSTANT_AXIS =
    3, /**< Fixed local frame given by #cgl_prim_pipe_shell_info_t::mode_axis. */
  CGL_PRIM_PIPE_MODE_CONSTANT_BINORMAL =
    4, /**< Fixed binormal direction given by #cgl_prim_pipe_shell_info_t::mode_binormal. */
  CGL_PRIM_PIPE_MODE_RESERVED_FUTURE = 0x7fffffff
} cgl_prim_pipe_mode_t;

/**
 * Corner-transition mode for #cgl_prim_make_pipe_shell_tds.
 *
 * Selects how the sweep handles discontinuities in the spine's tangent.
 */
typedef enum cgl_prim_pipe_transition
{
  CGL_PRIM_PIPE_TRANSITION_MODIFIED = 0, /**< Default. Transform the profile across the corner. */
  CGL_PRIM_PIPE_TRANSITION_RIGHT_CORNER    = 1, /**< Insert a sharp corner. */
  CGL_PRIM_PIPE_TRANSITION_ROUND_CORNER    = 2, /**< Insert a rounded corner. */
  CGL_PRIM_PIPE_TRANSITION_RESERVED_FUTURE = 0x7fffffff
} cgl_prim_pipe_transition_t;

#define CGL_PRIM_PIPE_SHELL_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_pipe_shell_tds.
 *
 * Sweeps one or more profiles along a spine wire with explicit control
 * over the trihedron rule and corner transition. Each profile must be
 * of a sweepable kind (Vertex / Edge / Wire / Face / Shell / Compound)
 * and live in the same graph as @c spine_wire.
 */
typedef struct cgl_prim_pipe_shell_info
{
  uint32_t                   struct_version; /**< Must be #CGL_PRIM_PIPE_SHELL_INFO_VERSION_1. */
  const void*                p_next;         /**< Reserved; must be NULL. */
  cgl_node_id_t              spine_wire;     /**< Borrows it. Must be of kind #CGL_KIND_WIRE. */
  const cgl_node_id_t*       profiles;       /**< Borrows it. Array of profile NodeIds; @c >= 1. */
  size_t                     profile_count;  /**< Length of @c profiles. */
  cgl_prim_pipe_mode_t       mode;           /**< Trihedron rule; defaults to CORRECTED_FRENET. */
  cgl_axis2_placement_t      mode_axis;      /**< Used when @c mode == CONSTANT_AXIS. */
  cgl_direction3_t           mode_binormal;  /**< Used when @c mode == CONSTANT_BINORMAL. */
  cgl_prim_pipe_transition_t transition;     /**< Corner handling; defaults to MODIFIED. */
  int32_t                    with_contact;   /**< 0/1. Glue profiles to spine. Default 0. */
  int32_t with_correction; /**< 0/1. Rotate profile so its normal aligns with the spine tangent.
                              Default 0. */
  int32_t make_solid;      /**< 0/1. Close the resulting shell into a solid. Default 0. */
} cgl_prim_pipe_shell_info_t;

#define CGL_PRIM_PIPE_SHELL_INFO_INIT                                                              \
  {CGL_PRIM_PIPE_SHELL_INFO_VERSION_1,                                                             \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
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
 * Runtime initializer for #cgl_prim_pipe_shell_info_t.
 *
 * Sets all fields to #CGL_PRIM_PIPE_SHELL_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_pipe_shell_tds
 */
CGL_API void CGL_CALL cgl_prim_pipe_shell_info_init(cgl_prim_pipe_shell_info_t* info);
#ifdef __cplusplus
}
#endif

#include "cgl_prim_sweep_tds.h"

#endif /* CGL_PRIM_SWEEP_H */
