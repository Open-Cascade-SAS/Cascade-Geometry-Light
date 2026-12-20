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
 * @file cgl_prim_feature_tds.h
 * @brief CascadeGeometryLight: prim_feature calls through a topological data structure (`_tds`).
 *
 * Calls in this header rebuild a standalone shape from the graph, run a kernel algorithm and import
 * the result into the graph. Included by cgl_prim_feature.h.
 */

#ifndef CGL_PRIM_FEATURE_TDS_H
#define CGL_PRIM_FEATURE_TDS_H

#include "cgl_prim_feature.h"
#include "cgl_topo_build_tds.h"

#ifdef __cplusplus
extern "C"
{
#endif

#define CGL_PRIM_FACE_FROM_SURFACE_OPTIONS_VERSION_1 1u

/**
 * Configuration for #cgl_prim_make_face_from_surface_tds.
 *
 * When @c outer_wire is invalid, no boundary wires may be supplied and
 * a face is built from the surface's natural bounds.  When @c outer_wire is valid, it
 * is used as the outer boundary and @c inner_wires, if any, are added as holes.
 * Boundary wires must be closed. Their edges must have 3D curves on the surface
 * within the existing edge tolerances. The operation builds pcurves on copied
 * topology and does not increase edge tolerances or move the 3D curves.
 * Inner wires define holes regardless of their source winding. Projected
 * boundaries must not intersect themselves or each other.
 */
typedef struct cgl_prim_face_from_surface_options
{
  uint32_t         struct_version; /**< Must be #CGL_PRIM_FACE_FROM_SURFACE_OPTIONS_VERSION_1. */
  const void*      p_next;         /**< Reserved; set to NULL. */
  cgl_surface_id_t surface_id;     /**< Graph-local standalone surface ID. Required. */
  cgl_node_id_t outer_wire; /**< Borrows it. Optional outer Wire, or invalid for natural bounds. */
  const cgl_node_id_t* inner_wires;      /**< Borrows it. Optional inner Wire array. */
  size_t               inner_wire_count; /**< Number of entries in @c inner_wires. */
  double               tolerance;        /**< Natural-bound degenerate-edge tolerance.
                                          * Ignored with an outer wire. Default 1e-6. */
} cgl_prim_face_from_surface_options_t;

#define CGL_PRIM_FACE_FROM_SURFACE_OPTIONS_INIT                                                    \
  {CGL_PRIM_FACE_FROM_SURFACE_OPTIONS_VERSION_1,                                                   \
   NULL,                                                                                           \
   CGL_SURFACE_ID_INVALID,                                                                         \
   CGL_NODE_ID_INVALID,                                                                            \
   NULL,                                                                                           \
   0,                                                                                              \
   1.0e-6}

/**
 * Initializes @p options to defaults matching
 * #CGL_PRIM_FACE_FROM_SURFACE_OPTIONS_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] options Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_face_from_surface_tds
 */
CGL_API void CGL_CALL
  cgl_prim_face_from_surface_options_init(cgl_prim_face_from_surface_options_t* options);

/**
 * Builds a Face from a graph-owned surface and optional boundary wires.
 *
 * The source surface and boundary wires are not modified. Boundary rules are on
 * #cgl_prim_face_from_surface_options_t.
 *
 * @param[in,out] graph    Borrows it. Must be non-NULL.
 * @param[in]     options  Borrows it. Must be non-NULL and carry a supported
 *                         @c struct_version.
 * @param[out]    out_face Borrows it. Must be non-NULL. Receives the new Face; on failure set
 *                         to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  A required pointer is NULL, @c p_next is
 *                                 non-NULL, @c tolerance is invalid while @c outer_wire is invalid
 *                                 (natural bounds), or inner wires are supplied without an
 *                                 outer wire.
 * @retval CGL_VERSION_MISMATCH  @p options has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         @c surface_id or a supplied boundary Wire node is invalid or
 * removed.
 * @retval CGL_WRONG_KIND        A boundary node is not a Wire.
 * @retval CGL_GEOMETRY_INVALID  The surface/wire combination was rejected,
 *                                 a wire is open or self-intersecting, or wires
 *                                 do not define the requested outer boundary
 *                                 and holes.
 * @retval CGL_TOPOLOGY_INVALID  The constructed face is invalid for another
 *                                 reason, or could not be ingested as a Face.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates @p graph).
 *
 * @sa cgl_topo_make_face, cgl_topo_make_filling_patch_tds, cgl_surface_create_interpolated
 */
CGL_API cgl_status_t CGL_CALL
  cgl_prim_make_face_from_surface_tds(cgl_graph_t*                                graph,
                                      const cgl_prim_face_from_surface_options_t* options,
                                      cgl_node_id_t*                              out_face);

#define CGL_PRIM_BRAKE_FORMED_OPTIONS_VERSION_1 1u

/**
 * Offset side for #cgl_prim_make_brake_formed_tds.
 */
typedef enum cgl_prim_brake_side
{
  CGL_PRIM_BRAKE_SIDE_LEFT = 0, /**< Offset by +thickness (positive side of the bend-line plane). */
  CGL_PRIM_BRAKE_SIDE_RIGHT =
    1, /**< Offset by -thickness (opposite side of the bend-line plane). */
  CGL_PRIM_BRAKE_SIDE_RESERVED_FUTURE = 0x7fffffff
} cgl_prim_brake_side_t;

/**
 * Configuration for #cgl_prim_make_brake_formed_tds.
 *
 * Builds a sheet-metal style solid from a planar bend line.  @c station_widths
 * may contain one width reused for every bend-line station, or one width per
 * station vertex in @c line.
 */
typedef struct cgl_prim_brake_formed_options
{
  uint32_t      struct_version; /**< Must be #CGL_PRIM_BRAKE_FORMED_OPTIONS_VERSION_1. */
  const void*   p_next;         /**< Reserved; set to NULL. */
  cgl_node_id_t line;           /**< Borrows it. Edge or Wire bend line. */
  double        thickness;      /**< Sheet thickness in model units; positive. Default 1.0. */
  const double* station_widths; /**< Borrows it. Widths in model units; length 1 or the vertex count
                                   of @c line. */
  size_t                station_width_count;  /**< Number of entries in @c station_widths. */
  cgl_prim_brake_side_t side;                 /**< Offset side; default LEFT. */
  cgl_topo_wire_offset_2d_join_t join;        /**< Offset corner join style; default ARC. */
  int32_t                        approximate; /**< 0/1. When 1, approximate the offset contours. */
  double tolerance; /**< Positive loft tolerance in model units; default 1e-6. */
} cgl_prim_brake_formed_options_t;

#define CGL_PRIM_BRAKE_FORMED_OPTIONS_INIT                                                         \
  {CGL_PRIM_BRAKE_FORMED_OPTIONS_VERSION_1,                                                        \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   1.0,                                                                                            \
   NULL,                                                                                           \
   0,                                                                                              \
   CGL_PRIM_BRAKE_SIDE_LEFT,                                                                       \
   CGL_TOPO_WIRE_OFFSET_2D_JOIN_ARC,                                                               \
   0,                                                                                              \
   1.0e-6}

/**
 * Initializes @p options to default values matching
 * #CGL_PRIM_BRAKE_FORMED_OPTIONS_INIT.
 *
 * NULL-tolerant.
 *
 * @param[out] options  Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_brake_formed_tds
 */
CGL_API void CGL_CALL cgl_prim_brake_formed_options_init(cgl_prim_brake_formed_options_t* options);

/**
 * Builds a sheet-metal brake-formed solid from a planar bend line.
 *
 * The operation offsets @c line by @c thickness, creates station sections
 * between the original and offset stations, extends those sections by the
 * supplied station widths, and skins a solid through the stations.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  options    Borrows it. Must be non-NULL and carry a supported
 *                        @c struct_version.
 * @param[out] out_graph  Owns it. Receives a new graph on success.
 * @param[out] out_root   Borrows it. Receives the brake-formed Solid NodeId.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any required pointer is NULL, @c p_next is
 *                                 non-NULL, thickness / tolerance / widths are
 *                                 invalid, or side / join flags are unknown.
 * @retval CGL_VERSION_MISMATCH  @p options has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         @c line is invalid or removed.
 * @retval CGL_WRONG_KIND        @c line is neither an Edge nor a Wire.
 * @retval CGL_GEOMETRY_INVALID  Offset, station construction, or solid
 *                                 skinning failed.
 * @retval CGL_TOPOLOGY_INVALID  The result could not be ingested into the output graph.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No concurrent mutation of the input graph; allocates a new graph.
 *
 * @sa cgl_prim_brake_formed_options_init
 */
CGL_API cgl_status_t CGL_CALL
  cgl_prim_make_brake_formed_tds(const cgl_graph_t*                     graph,
                                 const cgl_prim_brake_formed_options_t* options,
                                 cgl_graph_t**                          out_graph,
                                 cgl_node_id_t*                         out_root);

#define CGL_PRIM_DRAFT_PRISM_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_draft_prism_tds.
 *
 * Tapers one closed planar profile Face into a solid. See #cgl_prim_make_feat_draft_prism_tds
 * for a draft prism combined with an existing body.
 */
typedef struct cgl_prim_draft_prism_info
{
  uint32_t      struct_version; /**< Must be #CGL_PRIM_DRAFT_PRISM_INFO_VERSION_1. */
  const void*   p_next;         /**< Reserved; must be NULL. */
  cgl_node_id_t profile;        /**< Borrows it. Face to taper/extrude. */
  double        height;         /**< Positive prism height in model units. Default 1.0. */
  double        taper_angle;    /**< Draft angle in radians. Default 0.0. */
} cgl_prim_draft_prism_info_t;

#define CGL_PRIM_DRAFT_PRISM_INFO_INIT                                                             \
  {CGL_PRIM_DRAFT_PRISM_INFO_VERSION_1, NULL, CGL_NODE_ID_INVALID, 1.0, 0.0}

/**
 * Runtime initializer for #cgl_prim_draft_prism_info_t.
 *
 * Sets all fields to #CGL_PRIM_DRAFT_PRISM_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_draft_prism_tds
 */
CGL_API void CGL_CALL cgl_prim_draft_prism_info_init(cgl_prim_draft_prism_info_t* info);

/**
 * Builds a tapered prism solid from one Face profile.
 *
 * The result is inserted into @p graph as a new topology root. The input
 * profile is not modified.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognised
 *                          @c struct_version.
 * @param[out]    out_shape Borrows it. Must be non-NULL. On success
 *                          receives the new Solid NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL, or
 *                                 @c height is non-positive.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         @c profile refers to a removed / absent node.
 * @retval CGL_WRONG_KIND        @c profile is not a Face.
 * @retval CGL_GEOMETRY_INVALID  The draft prism could not be built.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_prism_tds, cgl_prim_make_feat_draft_prism_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_draft_prism_tds(cgl_graph_t* graph,
                                                            const cgl_prim_draft_prism_info_t* info,
                                                            cgl_node_id_t* out_shape);

#define CGL_PRIM_RULED_SURFACE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_ruled_surface_tds.
 *
 * Builds a ruled surface between two existing graph sections with a ruled-surface
 * algorithm. Both sections must have the same topological kind:
 * Edge + Edge produces a Face, while Wire + Wire produces a Shell.
 */
typedef struct cgl_prim_ruled_surface_info
{
  uint32_t      struct_version; /**< Must be #CGL_PRIM_RULED_SURFACE_INFO_VERSION_1. */
  const void*   p_next;         /**< Reserved; must be NULL. */
  cgl_node_id_t section_a;      /**< Borrows it. First Edge or Wire section. */
  cgl_node_id_t section_b;      /**< Borrows it. Second Edge or Wire section. */
} cgl_prim_ruled_surface_info_t;

#define CGL_PRIM_RULED_SURFACE_INFO_INIT                                                           \
  {CGL_PRIM_RULED_SURFACE_INFO_VERSION_1, NULL, CGL_NODE_ID_INVALID, CGL_NODE_ID_INVALID}

/**
 * Runtime initializer for #cgl_prim_ruled_surface_info_t.
 *
 * Sets all fields to #CGL_PRIM_RULED_SURFACE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_ruled_surface_tds
 */
CGL_API void CGL_CALL cgl_prim_ruled_surface_info_init(cgl_prim_ruled_surface_info_t* info);

/**
 * Builds a ruled Face or Shell between two Edge or Wire sections.
 *
 * The result is inserted into @p graph as a new topology root. The input
 * sections are not modified. Wire sections must be compatible for ruled-shell
 * construction, including matching edge counts.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognised
 *                          @c struct_version.
 * @param[out]    out_shape Borrows it. Must be non-NULL. On success
 *                          receives the new Face or Shell NodeId; on failure
 *                          set to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL,
 *                                 or the sections do not have the same kind.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         A section refers to a removed / absent node.
 * @retval CGL_WRONG_KIND        A section is neither an Edge nor a Wire.
 * @retval CGL_GEOMETRY_INVALID  The ruled surface could not be built.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_loft_tds, cgl_prim_make_planar_face_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_prim_make_ruled_surface_tds(cgl_graph_t*                         graph,
                                  const cgl_prim_ruled_surface_info_t* info,
                                  cgl_node_id_t*                       out_shape);

/**
 * Until-mode for #cgl_prim_make_feat_prism_tds.
 *
 * Selects how the extrusion is terminated (fixed length, until a target
 * shape, all the way through, or until a target capped at a length).
 */
typedef enum cgl_prim_until_kind
{
  CGL_PRIM_UNTIL_LENGTH          = 0, /**< Extrude a fixed length along @c direction. */
  CGL_PRIM_UNTIL_SHAPE           = 1, /**< Extrude until the result meets @c until_shape. */
  CGL_PRIM_UNTIL_THRU_ALL        = 2, /**< Extrude through all of @c base_shape. */
  CGL_PRIM_UNTIL_HEIGHT          = 3, /**< Extrude until @c until_shape, capped at @c length. */
  CGL_PRIM_UNTIL_RESERVED_FUTURE = 0x7fffffff
} cgl_prim_until_kind_t;

/**
 * Combine-mode for feature operations.
 *
 * Controls how the produced material interacts with the base shape.
 */
typedef enum cgl_prim_feat_combine
{
  CGL_PRIM_FEAT_SEPARATE = 0, /**< Produce a separate body - no Boolean against @c base_shape. */
  CGL_PRIM_FEAT_CUT      = 1, /**< Subtract the produced material from @c base_shape. */
  CGL_PRIM_FEAT_FUSE     = 2, /**< Add the produced material to @c base_shape. */
  CGL_PRIM_FEAT_COMBINE_RESERVED_FUTURE = 0x7fffffff
} cgl_prim_feat_combine_t;

#define CGL_PRIM_FEAT_PRISM_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_feat_prism_tds.
 *
 * Builds a feature prism on an existing body: extrudes @c profile and
 * combines the result with @c base_shape (fuse / cut / separate). Supports
 * termination by target shape or height.
 */
typedef struct cgl_prim_feat_prism_info
{
  uint32_t      struct_version; /**< Must be #CGL_PRIM_FEAT_PRISM_INFO_VERSION_1. */
  const void*   p_next;         /**< Reserved; must be NULL. */
  cgl_node_id_t base_shape;     /**< Borrows it. Existing Solid / Shell the feature is built on. */
  cgl_node_id_t profile;        /**< Borrows it. Face / Wire to extrude. */
  cgl_node_id_t sketch_face; /**< Borrows it. Face of @c base_shape hosting @c profile. Required. */
  cgl_direction3_t        direction; /**< Extrusion direction. Default +Z. */
  cgl_prim_feat_combine_t combine;   /**< Cut / Fuse / Separate. Default FUSE. */
  int32_t modify; /**< 0/1. When 1, allow the operation to modify base topology. Default 1. */
  cgl_prim_until_kind_t until_kind;  /**< Termination rule. Default LENGTH. */
  cgl_node_id_t         until_shape; /**< Borrows it. Required for @c SHAPE and @c HEIGHT modes. */
  double length; /**< Length in model units; required for @c LENGTH and @c HEIGHT modes. */
} cgl_prim_feat_prism_info_t;

#define CGL_PRIM_FEAT_PRISM_INFO_INIT                                                              \
  {CGL_PRIM_FEAT_PRISM_INFO_VERSION_1,                                                             \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   {0.0, 0.0, 1.0},                                                                                \
   CGL_PRIM_FEAT_FUSE,                                                                             \
   1,                                                                                              \
   CGL_PRIM_UNTIL_LENGTH,                                                                          \
   CGL_NODE_ID_INVALID,                                                                            \
   0.0}

/**
 * Runtime initializer for #cgl_prim_feat_prism_info_t.
 *
 * Sets all fields to #CGL_PRIM_FEAT_PRISM_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_feat_prism_tds
 */
CGL_API void CGL_CALL cgl_prim_feat_prism_info_init(cgl_prim_feat_prism_info_t* info);

/**
 * Builds a feature prism: extrudes @p profile on @p base_shape until a stop condition and combines
 * the result.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognised
 *                          @c struct_version.
 * @param[out]    out_shape Borrows it. Must be non-NULL. On success
 *                          receives the new Shape NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL, or @c length is
 *                                 non-positive for LENGTH/HEIGHT modes.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         A node id refers to a removed / absent node.
 * @retval CGL_WRONG_KIND        @c sketch_face is not a Face, or a required @c until_shape is not
 *                                 a shape node.
 * @retval CGL_GEOMETRY_INVALID  @c direction has zero length, or construction failed.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_prism_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_prim_make_feat_prism_tds(cgl_graph_t*                      graph,
                                                           const cgl_prim_feat_prism_info_t* info,
                                                           cgl_node_id_t* out_shape);

/**
 * Target side for #cgl_prim_make_extrude_until_tds.
 */
typedef enum cgl_prim_extrude_until_side
{
  CGL_PRIM_EXTRUDE_UNTIL_NEXT            = 0, /**< Extrude along @c direction to the target. */
  CGL_PRIM_EXTRUDE_UNTIL_LAST            = 1, /**< Extrude along @c direction to the target. */
  CGL_PRIM_EXTRUDE_UNTIL_PREVIOUS        = 2, /**< Extrude opposite @c direction to the target. */
  CGL_PRIM_EXTRUDE_UNTIL_FIRST           = 3, /**< Extrude opposite @c direction to the target. */
  CGL_PRIM_EXTRUDE_UNTIL_RESERVED_FUTURE = 0x7fffffff
} cgl_prim_extrude_until_side_t;

#define CGL_PRIM_EXTRUDE_UNTIL_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_extrude_until_tds.
 *
 * Builds a feature extrusion from @c profile on @c base_shape until
 * @c target_shape. FIRST/PREVIOUS map to the opposite of @c direction, and
 * NEXT/LAST map to @c direction.
 */
typedef struct cgl_prim_extrude_until_info
{
  uint32_t         struct_version; /**< Must be #CGL_PRIM_EXTRUDE_UNTIL_INFO_VERSION_1. */
  const void*      p_next;         /**< Reserved; must be NULL. */
  cgl_node_id_t    base_shape;   /**< Borrows it. Existing Solid / Shell the feature is built on. */
  cgl_node_id_t    profile;      /**< Borrows it. Face / Wire to extrude. */
  cgl_node_id_t    sketch_face;  /**< Borrows it. Face of @c base_shape hosting @c profile. */
  cgl_node_id_t    target_shape; /**< Borrows it. Shape that terminates the extrusion. */
  cgl_direction3_t direction;    /**< Reference extrusion direction. */
  cgl_prim_extrude_until_side_t side;    /**< FIRST / PREVIOUS / NEXT / LAST side selector. */
  cgl_prim_feat_combine_t       combine; /**< Cut / Fuse / Separate. Default FUSE. */
  int32_t modify; /**< 0/1. When 1, allow the operation to modify base topology. Default 1. */
  double  limit; /**< Optional cap length in model units, zero or positive; 0 means unbounded target
                    mode. */
} cgl_prim_extrude_until_info_t;

#define CGL_PRIM_EXTRUDE_UNTIL_INFO_INIT                                                           \
  {CGL_PRIM_EXTRUDE_UNTIL_INFO_VERSION_1,                                                          \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   {0.0, 0.0, 1.0},                                                                                \
   CGL_PRIM_EXTRUDE_UNTIL_NEXT,                                                                    \
   CGL_PRIM_FEAT_FUSE,                                                                             \
   1,                                                                                              \
   0.0}

/**
 * Runtime initializer for #cgl_prim_extrude_until_info_t.
 *
 * Sets all fields to #CGL_PRIM_EXTRUDE_UNTIL_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_extrude_until_tds
 */
CGL_API void CGL_CALL cgl_prim_extrude_until_info_init(cgl_prim_extrude_until_info_t* info);

/**
 * Builds a feature extrusion until a target shape.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognised
 *                          @c struct_version.
 * @param[out]    out_shape Borrows it. Must be non-NULL. On success
 *                          receives the new Shape NodeId.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL,
 *                                 @c side / @c combine /
 *                                 @c modify is invalid, or @c limit is negative.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         A node id refers to a removed / absent node.
 * @retval CGL_WRONG_KIND        @c sketch_face is not a Face.
 * @retval CGL_GEOMETRY_INVALID  @c direction has zero length, or the extrusion could not be built.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_feat_prism_tds, cgl_prim_make_draft_prism_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_prim_make_extrude_until_tds(cgl_graph_t*                         graph,
                                  const cgl_prim_extrude_until_info_t* info,
                                  cgl_node_id_t*                       out_shape);

#define CGL_PRIM_FEAT_DRAFT_PRISM_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_feat_draft_prism_tds.
 *
 * Builds a draft prism feature on an existing body.  Unlike
 * #cgl_prim_make_draft_prism_tds, this operation uses the draft-prism feature
 * algorithm and combines the tapered feature with
 * @c base_shape.
 */
typedef struct cgl_prim_feat_draft_prism_info
{
  uint32_t      struct_version; /**< Must be #CGL_PRIM_FEAT_DRAFT_PRISM_INFO_VERSION_1. */
  const void*   p_next;         /**< Reserved; must be NULL. */
  cgl_node_id_t base_shape;     /**< Borrows it. Existing Solid / Shell the feature is built on. */
  cgl_node_id_t profile_face;   /**< Borrows it. Face of @c base_shape to taper/extrude. */
  cgl_node_id_t sketch_face;    /**< Borrows it. Face of @c base_shape hosting the sketch. */
  double        taper_angle;    /**< Draft angle in radians. */
  cgl_prim_feat_combine_t combine; /**< Cut / Fuse / Separate. Default FUSE. */
  int32_t modify; /**< 0/1. When 1, allow the operation to modify base topology. Default 1. */
  cgl_prim_until_kind_t until_kind;  /**< Termination rule. Default LENGTH. */
  cgl_node_id_t         until_shape; /**< Borrows it. Required for @c SHAPE and @c HEIGHT modes. */
  double length; /**< Length in model units; required for @c LENGTH and @c HEIGHT modes. */
} cgl_prim_feat_draft_prism_info_t;

#define CGL_PRIM_FEAT_DRAFT_PRISM_INFO_INIT                                                        \
  {CGL_PRIM_FEAT_DRAFT_PRISM_INFO_VERSION_1,                                                       \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   0.0,                                                                                            \
   CGL_PRIM_FEAT_FUSE,                                                                             \
   1,                                                                                              \
   CGL_PRIM_UNTIL_LENGTH,                                                                          \
   CGL_NODE_ID_INVALID,                                                                            \
   0.0}

/**
 * Runtime initializer for #cgl_prim_feat_draft_prism_info_t.
 *
 * Sets all fields to #CGL_PRIM_FEAT_DRAFT_PRISM_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_feat_draft_prism_tds
 */
CGL_API void CGL_CALL cgl_prim_feat_draft_prism_info_init(cgl_prim_feat_draft_prism_info_t* info);

/**
 * Builds a draft-prism feature on an existing body.
 *
 * Separate features support LENGTH termination only. Outward drafts use
 * rounded offset corners. The length is measured normal to the profile.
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
 *                                 @c length is non-positive for LENGTH/HEIGHT
 *                                 modes, @c taper_angle is not finite, or an
 *                                 enum value is unknown.
 * @retval CGL_UNSUPPORTED       Separate mode uses termination other than LENGTH.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         A node id refers to a removed / absent node.
 * @retval CGL_WRONG_KIND        @c profile_face or @c sketch_face is not a
 *                                 Face, or a required @c until_shape is not a
 *                                 shape node.
 * @retval CGL_GEOMETRY_INVALID  Construction failed.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_feat_prism_tds, cgl_prim_make_draft_prism_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_prim_make_feat_draft_prism_tds(cgl_graph_t*                            graph,
                                     const cgl_prim_feat_draft_prism_info_t* info,
                                     cgl_node_id_t*                          out_shape);

/**
 * Cylindrical-hole termination mode for #cgl_prim_make_cylindrical_hole_tds.
 *
 * Selects how far the cylindrical cutting volume extends along the supplied
 * axis.  The default through-all mode cuts with an infinite cylinder.
 */
typedef enum cgl_prim_cylindrical_hole_kind
{
  CGL_PRIM_CYLINDRICAL_HOLE_THROUGH_ALL =
    0, /**< Cut all material intersected by the infinite cylinder. */
  CGL_PRIM_CYLINDRICAL_HOLE_BETWEEN_PARAMS =
    1, /**< Cut between @c p_from and @c p_to along @c axis. */
  CGL_PRIM_CYLINDRICAL_HOLE_THRU_NEXT =
    2, /**< Cut to the next encountered boundary along @c axis. */
  CGL_PRIM_CYLINDRICAL_HOLE_UNTIL_END = 3, /**< Cut all material after the axis origin. */
  CGL_PRIM_CYLINDRICAL_HOLE_BLIND = 4, /**< Cut a blind hole of @c length from the axis origin. */
  CGL_PRIM_CYLINDRICAL_HOLE_RESERVED_FUTURE = 0x7fffffff
} cgl_prim_cylindrical_hole_kind_t;

#define CGL_PRIM_CYLINDRICAL_HOLE_INFO_VERSION_1 1u

/**
 * Info for #cgl_prim_make_cylindrical_hole_tds.
 *
 * Cuts one cylindrical hole feature from @c base_shape.  @c axis.location is
 * the start point for directed modes and @c axis.direction gives the drilling
 * direction.  The result is inserted as a new topology root; the input body is
 * left unchanged in the graph.
 */
typedef struct cgl_prim_cylindrical_hole_info
{
  uint32_t              struct_version;  /**< Must be #CGL_PRIM_CYLINDRICAL_HOLE_INFO_VERSION_1. */
  const void*           p_next;          /**< Reserved; must be NULL. */
  cgl_node_id_t         base_shape;      /**< Borrows it. Existing Solid / Shell / Shape to cut. */
  cgl_axis1_placement_t axis;            /**< Hole axis; direction must be non-zero. */
  double                radius;          /**< Hole radius in model units; strictly positive. */
  cgl_prim_cylindrical_hole_kind_t kind; /**< Hole extent mode. */
  double                           p_from; /**< Start parameter for @c BETWEEN_PARAMS mode. */
  double  p_to;   /**< End parameter for @c BETWEEN_PARAMS mode; must be greater than @c p_from. */
  double  length; /**< Positive depth in model units for @c BLIND mode. */
  int32_t with_control; /**< 0/1. When 1, validate the result after cutting. */
} cgl_prim_cylindrical_hole_info_t;

#define CGL_PRIM_CYLINDRICAL_HOLE_INFO_INIT                                                        \
  {CGL_PRIM_CYLINDRICAL_HOLE_INFO_VERSION_1,                                                       \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}},                                                             \
   0.0,                                                                                            \
   CGL_PRIM_CYLINDRICAL_HOLE_THROUGH_ALL,                                                          \
   0.0,                                                                                            \
   0.0,                                                                                            \
   0.0,                                                                                            \
   1}

/**
 * Runtime initializer for #cgl_prim_cylindrical_hole_info_t.
 *
 * Sets all fields to #CGL_PRIM_CYLINDRICAL_HOLE_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_prim_make_cylindrical_hole_tds
 */
CGL_API void CGL_CALL cgl_prim_cylindrical_hole_info_init(cgl_prim_cylindrical_hole_info_t* info);

/**
 * Cuts a cylindrical hole feature into an existing shape.
 *
 * @param[in,out] graph     Borrows it. Must be non-NULL.
 * @param[in]     info      Borrows it. Must be non-NULL with a recognised
 *                          @c struct_version.
 * @param[out]    out_shape Borrows it. Must be non-NULL. On success
 *                          receives the new Shape NodeId; on failure set
 *                          to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer is NULL, @c p_next is non-NULL,
 *                                 @c axis contains non-finite components, @c with_control is
 *                                 not 0/1, @c radius is non-positive,
 *                                 @c p_from or @c p_to is non-finite,
 *                                 @c p_to <= p_from in BETWEEN_PARAMS mode, @c length is
 *                                 non-positive in BLIND mode, or @c kind is unknown.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         @c base_shape refers to a removed / absent node.
 * @retval CGL_GEOMETRY_INVALID  @c axis.direction has zero length, the hole
 *                                 placement was rejected, or the feature build failed.
 * @retval CGL_TOPOLOGY_INVALID  The resulting topology was rejected.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No.
 *
 * @sa cgl_prim_make_feat_prism_tds, cgl_prim_make_thick_solid_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_prim_make_cylindrical_hole_tds(cgl_graph_t*                            graph,
                                     const cgl_prim_cylindrical_hole_info_t* info,
                                     cgl_node_id_t*                          out_shape);

#ifdef __cplusplus
}
#endif

#endif /* CGL_PRIM_FEATURE_TDS_H */
