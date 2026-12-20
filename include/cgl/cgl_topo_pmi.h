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
 * @file cgl_topo_pmi.h
 * @brief CascadeGeometryLight: authored dimensions and graph-owned PMI target associations.
 * Authored values are not geometry measurements. A definition-wide target needs no path; an
 * occurrence-specific target needs its complete path (see #cgl_pmi_target_add_path).
 */

#ifndef CGL_TOPO_PMI_H
#define CGL_TOPO_PMI_H

#include "cgl_topo_types.h"
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C"
{
#endif

/** Native PMI definition kinds. */
typedef enum cgl_pmi_kind
{
  CGL_PMI_KIND_INVALID         = 0, /**< No definition kind. */
  CGL_PMI_KIND_DIMENSION       = 1, /**< Authored dimension. */
  CGL_PMI_KIND_GEOM_TOLERANCE  = 2, /**< Geometric tolerance. */
  CGL_PMI_KIND_DATUM           = 3, /**< Datum. */
  CGL_PMI_KIND_NOTE            = 4, /**< Note. */
  CGL_PMI_KIND_LEGACY_DIM_TOL  = 5, /**< Preserved legacy dimension-and-tolerance record. */
  CGL_PMI_KIND_RESERVED_FUTURE = 0x7fffffff
} cgl_pmi_kind_t;

/**
 * Graph-local PMI definition value. Its index is the native store's item counter.
 * This compact ID has no version fields because it contains only nominal kind
 * and graph-local index values, like node and reference IDs.
 */
typedef struct cgl_pmi_id
{
  cgl_pmi_kind_t kind;  /**< Typed definition kind. */
  uint32_t       index; /**< Item counter; zero is invalid. */
} cgl_pmi_id_t;

#define CGL_PMI_ID_INVALID {CGL_PMI_KIND_INVALID, 0u}

/** Physical quantity of an authored dimension. */
typedef enum cgl_pmi_quantity
{
  CGL_PMI_QUANTITY_LENGTH          = 0, /**< Length, with scale in meters per unit. */
  CGL_PMI_QUANTITY_ANGLE           = 1, /**< Angle, with scale in radians per unit. */
  CGL_PMI_QUANTITY_RATIO           = 2, /**< Unitless ratio. */
  CGL_PMI_QUANTITY_RESERVED_FUTURE = 0x7fffffff
} cgl_pmi_quantity_t;

/** Interpretation of the three scalar slots in a dimension. */
typedef enum cgl_pmi_value_form
{
  CGL_PMI_VALUE_NOMINAL    = 0, /**< Value is authored; lower and upper are zero. */
  CGL_PMI_VALUE_RANGE      = 1, /**< Lower and upper are authored bounds; value is zero. */
  CGL_PMI_VALUE_DEVIATIONS = 2, /**< Value and signed lower/upper deviations are authored. */
  CGL_PMI_VALUE_NONE       = 3, /**< No authored scalar; all slots are zero. */
  CGL_PMI_VALUE_FORM_RESERVED_FUTURE = 0x7fffffff
} cgl_pmi_value_form_t;

/** Authored semantic dimension type. Presentation support depends on the selected type. */
typedef enum cgl_pmi_dimension_type
{
  CGL_PMI_DIMENSION_LOCATION_NONE = 0, /**< No dimension type; see #cgl_pmi_dimension_type_get. */
  CGL_PMI_DIMENSION_LOCATION_CURVED_DISTANCE = 1, /**< Distance measured along a curve. */
  CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE = 2, /**< Straight distance between two locations. */
  CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_CENTER_TO_OUTER =
    3, /**< Linear distance, center to outer. */
  CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_CENTER_TO_INNER =
    4, /**< Linear distance, center to inner. */
  CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_OUTER_TO_CENTER =
    5, /**< Linear distance, outer to center. */
  CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_OUTER_TO_OUTER =
    6, /**< Linear distance, outer to outer. */
  CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_OUTER_TO_INNER =
    7, /**< Linear distance, outer to inner. */
  CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_INNER_TO_CENTER =
    8, /**< Linear distance, inner to center. */
  CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_INNER_TO_OUTER =
    9, /**< Linear distance, inner to outer. */
  CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_INNER_TO_INNER =
    10,                                                /**< Linear distance, inner to inner. */
  CGL_PMI_DIMENSION_LOCATION_ANGULAR             = 11, /**< Angle between two locations. */
  CGL_PMI_DIMENSION_LOCATION_ORIENTED            = 12, /**< Distance with an authored direction. */
  CGL_PMI_DIMENSION_LOCATION_WITH_PATH           = 13, /**< Location along an authored path. */
  CGL_PMI_DIMENSION_SIZE_CURVE_LENGTH            = 14, /**< Length of a curve. */
  CGL_PMI_DIMENSION_SIZE_DIAMETER                = 15, /**< Diameter. */
  CGL_PMI_DIMENSION_SIZE_SPHERICAL_DIAMETER      = 16, /**< Spherical diameter. */
  CGL_PMI_DIMENSION_SIZE_RADIUS                  = 17, /**< Radius. */
  CGL_PMI_DIMENSION_SIZE_SPHERICAL_RADIUS        = 18, /**< Spherical radius. */
  CGL_PMI_DIMENSION_SIZE_TOROIDAL_MINOR_DIAMETER = 19, /**< Toroidal minor diameter. */
  CGL_PMI_DIMENSION_SIZE_TOROIDAL_MAJOR_DIAMETER = 20, /**< Toroidal major diameter. */
  CGL_PMI_DIMENSION_SIZE_TOROIDAL_MINOR_RADIUS   = 21, /**< Toroidal minor radius. */
  CGL_PMI_DIMENSION_SIZE_TOROIDAL_MAJOR_RADIUS   = 22, /**< Toroidal major radius. */
  CGL_PMI_DIMENSION_SIZE_TOROIDAL_HIGH_MAJOR_DIAMETER = 23, /**< Toroidal high major diameter. */
  CGL_PMI_DIMENSION_SIZE_TOROIDAL_LOW_MAJOR_DIAMETER  = 24, /**< Toroidal low major diameter. */
  CGL_PMI_DIMENSION_SIZE_TOROIDAL_HIGH_MAJOR_RADIUS   = 25, /**< Toroidal high major radius. */
  CGL_PMI_DIMENSION_SIZE_TOROIDAL_LOW_MAJOR_RADIUS    = 26, /**< Toroidal low major radius. */
  CGL_PMI_DIMENSION_SIZE_THICKNESS                    = 27, /**< Thickness. */
  CGL_PMI_DIMENSION_SIZE_ANGULAR                      = 28, /**< Angular size. */
  CGL_PMI_DIMENSION_SIZE_WITH_PATH                    = 29, /**< Size along an authored path. */
  CGL_PMI_DIMENSION_COMMON_LABEL           = 30, /**< Label shared by several dimensions. */
  CGL_PMI_DIMENSION_DIMENSION_PRESENTATION = 31, /**< Presentation-only dimension. */
  CGL_PMI_DIMENSION_TYPE_RESERVED_FUTURE   = 0x7fffffff
} cgl_pmi_dimension_type_t;

#define CGL_PMI_DIMENSION_VERSION_1 1u

/**
 * Authored dimension scalar. No field is computed from geometry. Defaults are those of
 * #CGL_PMI_DIMENSION_INIT. value, lower and upper are in authored units; scale converts them to
 * meters or radians (use 1 for #CGL_PMI_QUANTITY_RATIO).
 */
typedef struct cgl_pmi_dimension
{
  uint32_t             struct_version; /**< Must be #CGL_PMI_DIMENSION_VERSION_1. */
  const void*          p_next;         /**< Must be NULL. */
  cgl_pmi_quantity_t   quantity;       /**< Authored quantity. Default #CGL_PMI_QUANTITY_LENGTH. */
  cgl_pmi_value_form_t form;           /**< Authored value form. Default #CGL_PMI_VALUE_NOMINAL. */
  double               value; /**< Nominal value, or zero for a range/absent value. Default 0. */
  double               lower; /**< Range lower bound or signed lower deviation. Default 0. */
  double               upper; /**< Range upper bound or signed upper deviation. Default 0. */
  double               scale; /**< Meters or radians per authored unit; positive. Default 1. */
  int32_t              is_hidden; /**< 1 when hidden, 0 when visible. Default 0. */
  int32_t is_locked; /**< 1 when the definition is locked against semantic edits. Default 0. */
} cgl_pmi_dimension_t;

#define CGL_PMI_DIMENSION_INIT                                                                     \
  {CGL_PMI_DIMENSION_VERSION_1,                                                                    \
   NULL,                                                                                           \
   CGL_PMI_QUANTITY_LENGTH,                                                                        \
   CGL_PMI_VALUE_NOMINAL,                                                                          \
   0.0,                                                                                            \
   0.0,                                                                                            \
   0.0,                                                                                            \
   1.0,                                                                                            \
   0,                                                                                              \
   0}

/**
 * Initializes a dimension record without changing thread-local diagnostics.
 * @param[out] dimension Borrows it; NULL is accepted as a no-op.
 * @threadsafe Yes, with independent storage.
 * @sa cgl_pmi_dimension_create
 */
CGL_API void CGL_CALL cgl_pmi_dimension_init(cgl_pmi_dimension_t* dimension);

/**
 * Copies an authored dimension scalar. Query its name with #cgl_pmi_name_get.
 * @param[in] graph Borrows it; must be non-NULL.
 * @param[in] id Graph-local active dimension ID.
 * @param[out] out_dimension Borrows it; must be non-NULL and receives a version-1 record on
 * success.
 * @retval CGL_OK Record copied.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL.
 * @retval CGL_NOT_FOUND The ID is not active in this graph.
 * @retval CGL_WRONG_KIND The ID does not denote a dimension.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe Yes on an unchanged graph.
 * @sa cgl_pmi_dimension_change, cgl_pmi_dimension_create, cgl_pmi_name_get
 */
CGL_API cgl_status_t CGL_CALL cgl_pmi_dimension_get(const cgl_graph_t*   graph,
                                                    cgl_pmi_id_t         id,
                                                    cgl_pmi_dimension_t* out_dimension);

/**
 * Copies an authored PMI definition's UTF-8 name. A NULL buffer sizes the result.
 * On BUFFER_TOO_SMALL, out_required contains the required bytes including NUL.
 * @param[in] graph Borrows it; must be non-NULL.
 * @param[in] id Active graph-local PMI definition ID.
 * @param[out] name_buffer Borrows it; NULL for sizing, otherwise caller-owned storage.
 * @param[in] name_capacity Available bytes in name_buffer; zero for sizing.
 * @param[out] out_required Borrows it; must be non-NULL. Receives the required byte count including
 * NUL.
 * @retval CGL_OK Name copied, or size reported.
 * @retval CGL_BUFFER_TOO_SMALL Buffer cannot hold the NUL-terminated name.
 * @retval CGL_INVALID_ARGUMENT A required pointer or ID is invalid.
 * @retval CGL_NOT_FOUND The definition is not active in this graph.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe Yes on an unchanged graph; do not mutate between sizing and fill.
 * @sa cgl_pmi_name_set, cgl_pmi_dimension_get, cgl_pmi_definitions
 */
CGL_API cgl_status_t CGL_CALL cgl_pmi_name_get(const cgl_graph_t* graph,
                                               cgl_pmi_id_t       id,
                                               char*              name_buffer,
                                               size_t             name_capacity,
                                               size_t*            out_required);

/**
 * Replaces an authored PMI definition's UTF-8 name without changing its other fields.
 * An editing lock rejects changed names. NULL means an empty name.
 * @param[in,out] graph Borrows it; must be non-NULL.
 * @param[in] id Active graph-local PMI definition ID.
 * @param[in] name Borrows it; NULL or NUL-terminated UTF-8 name, copied by the store.
 * @retval CGL_OK Name changed or identical.
 * @retval CGL_INVALID_ARGUMENT Graph or ID is invalid.
 * @retval CGL_NOT_FOUND The definition is not active in this graph.
 * @retval CGL_ERROR Native store rejected a locked edit.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe No concurrent mutation of the graph.
 * @sa cgl_pmi_name_get, cgl_pmi_dimension_change
 */
CGL_API cgl_status_t CGL_CALL cgl_pmi_name_set(cgl_graph_t* graph,
                                               cgl_pmi_id_t id,
                                               const char*  name);

/**
 * Replaces a dimension's authored scalar, visibility and lock state.
 * While the stored record has is_locked set, any change other than the one that clears is_locked
 * is rejected.
 * @param[in,out] graph Borrows it; must be non-NULL.
 * @param[in] id Graph-local active dimension ID.
 * @param[in] dimension Borrows it; must be non-NULL, version 1 with NULL p_next.
 * @retval CGL_OK Definition changed or identical.
 * @retval CGL_INVALID_ARGUMENT A required pointer or dimension value is invalid.
 * @retval CGL_VERSION_MISMATCH The dimension version is unsupported.
 * @retval CGL_NOT_FOUND The ID is not active in this graph.
 * @retval CGL_WRONG_KIND The ID does not denote a dimension.
 * @retval CGL_ERROR Native store rejected a locked edit.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe No concurrent mutation of the graph.
 * @sa cgl_pmi_dimension_get, cgl_pmi_remove
 */
CGL_API cgl_status_t CGL_CALL cgl_pmi_dimension_change(cgl_graph_t*               graph,
                                                       cgl_pmi_id_t               id,
                                                       const cgl_pmi_dimension_t* dimension);

/**
 * Copies a dimension's authored semantic type. A dimension without a type returns LOCATION_NONE.
 * @param[in] graph Borrows it; must be non-NULL.
 * @param[in] id Active graph-local dimension ID.
 * @param[out] out_type Borrows it; must be non-NULL. Written on success.
 * @retval CGL_OK Type copied.
 * @retval CGL_INVALID_ARGUMENT A required pointer or ID is invalid.
 * @retval CGL_NOT_FOUND The definition is not active in this graph.
 * @retval CGL_WRONG_KIND The ID does not denote a dimension.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe No concurrent mutation of the graph.
 * @sa cgl_pmi_dimension_type_set, cgl_pmi_dimension_get
 */
CGL_API cgl_status_t CGL_CALL cgl_pmi_dimension_type_get(const cgl_graph_t*        graph,
                                                         cgl_pmi_id_t              id,
                                                         cgl_pmi_dimension_type_t* out_type);

/**
 * Sets a dimension's semantic type and keeps all other fields.
 * A locked definition rejects a changed type; an identical type is a no-op. A semantic type does
 * not guarantee that a viewer supports its presentation.
 * @param[in,out] graph Borrows it; must be non-NULL.
 * @param[in] id Active graph-local dimension ID.
 * @param[in] type Authored dimension type; must be a declared enumerator.
 * @retval CGL_OK Type changed or identical.
 * @retval CGL_INVALID_ARGUMENT A required pointer, ID or type is invalid.
 * @retval CGL_NOT_FOUND The definition is not active in this graph.
 * @retval CGL_WRONG_KIND The ID does not denote a dimension.
 * @retval CGL_ERROR The native store rejected a locked edit.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe No concurrent mutation of the graph.
 * @sa cgl_pmi_dimension_type_get, cgl_pmi_dimension_change
 */
CGL_API cgl_status_t CGL_CALL cgl_pmi_dimension_type_set(cgl_graph_t*             graph,
                                                         cgl_pmi_id_t             id,
                                                         cgl_pmi_dimension_type_t type);

/**
 * Lists every active native PMI definition, including definitions without targets.
 * @param[in] graph Borrows it; must be non-NULL.
 * @param[out] ids Borrows it; NULL for sizing, otherwise caller-owned array.
 * @param[in] capacity Number of ID slots in ids.
 * @param[out] out_count Borrows it; must be non-NULL. Receives the full count on OK or
 * BUFFER_TOO_SMALL.
 * @retval CGL_OK IDs copied, or count reported.
 * @retval CGL_BUFFER_TOO_SMALL The array has fewer than out_count slots.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe Yes on an unchanged graph; do not mutate between sizing and fill.
 * @sa cgl_pmi_dimension_get, cgl_pmi_remove
 */
CGL_API cgl_status_t CGL_CALL cgl_pmi_definitions(const cgl_graph_t* graph,
                                                  cgl_pmi_id_t*      ids,
                                                  size_t             capacity,
                                                  size_t*            out_count);

/**
 * Deletes an unlocked PMI definition only when it has no target relations.
 * Remove relations first; target geometry is never deleted by this call.
 * @param[in,out] graph Borrows it; must be non-NULL.
 * @param[in] id Active graph-local PMI ID.
 * @retval CGL_OK Definition removed.
 * @retval CGL_INVALID_ARGUMENT Graph is NULL or ID kind is invalid.
 * @retval CGL_NOT_FOUND The ID is not active in this graph.
 * @retval CGL_ERROR Native removal rejected a locked or referenced definition.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe No concurrent mutation of the graph.
 * @sa cgl_pmi_target_remove, cgl_pmi_definitions
 */
CGL_API cgl_status_t CGL_CALL cgl_pmi_remove(cgl_graph_t* graph, cgl_pmi_id_t id);

/** Role of an ordered PMI target binding. */
typedef enum cgl_pmi_target_role
{
  CGL_PMI_TARGET_FIRST                = 0, /**< First dimension endpoint or ordinary feature. */
  CGL_PMI_TARGET_SECOND               = 1, /**< Second dimension endpoint. */
  CGL_PMI_TARGET_ROLE_RESERVED_FUTURE = 0x7fffffff
} cgl_pmi_target_role_t;

/** Native resolution state of a PMI target binding. */
typedef enum cgl_pmi_target_state
{
  CGL_PMI_TARGET_RESOLVED              = 0, /**< Target is active. */
  CGL_PMI_TARGET_REMOVED               = 1, /**< Target was removed. */
  CGL_PMI_TARGET_OUTSIDE_COPY          = 2, /**< Target was outside a copied selection. */
  CGL_PMI_TARGET_REPLACED              = 3, /**< Target was replaced without semantic rebinding. */
  CGL_PMI_TARGET_STATE_RESERVED_FUTURE = 0x7fffffff
} cgl_pmi_target_state_t;

/** Target domain; supplemental geometry never requires a core topology node. */
typedef enum cgl_pmi_target_domain
{
  CGL_PMI_TARGET_TOPOLOGY               = 0, /**< Exactly one active node or reference. */
  CGL_PMI_TARGET_SUPPLEMENTAL           = 1, /**< Durable geometry key and exact selector. */
  CGL_PMI_TARGET_DOMAIN_RESERVED_FUTURE = 0x7fffffff
} cgl_pmi_target_domain_t;

/** Exact supplemental geometry role. Curve parameters are the curve's own parameter values. */
typedef enum cgl_pmi_geometry_role
{
  CGL_PMI_GEOMETRY_WHOLE     = 0, /**< The whole geometry item. */
  CGL_PMI_GEOMETRY_POINT     = 1, /**< A point item. */
  CGL_PMI_GEOMETRY_START     = 2, /**< Start point of a curve. */
  CGL_PMI_GEOMETRY_END       = 3, /**< End point of a curve. */
  CGL_PMI_GEOMETRY_CENTER    = 4, /**< Center of a circle, ellipse or sphere. */
  CGL_PMI_GEOMETRY_PARAMETER = 5, /**< Point at #cgl_pmi_target_t::parameter on a curve. */
  CGL_PMI_GEOMETRY_MIDPOINT  = 6, /**< Midpoint of a curve. */
  CGL_PMI_GEOMETRY_ROLE_RESERVED_FUTURE = 0x7fffffff
} cgl_pmi_geometry_role_t;

/**
 * One ordered topology or supplemental binding. Unresolved supplemental keys remain available for
 * repair. This is a fixed row without a version header.
 */
typedef struct cgl_pmi_target
{
  uint32_t               binding; /**< Graph-local binding handle; output only, ignored on input. */
  cgl_pmi_target_role_t  role;    /**< First or second dimension endpoint. */
  cgl_pmi_target_state_t state;   /**< Resolution status; output only, ignored on input. */
  cgl_node_id_t          node;    /**< Node target or #CGL_NODE_ID_INVALID. */
  cgl_ref_id_t           ref;     /**< Reference target or #CGL_REF_ID_INVALID. */
  cgl_pmi_target_domain_t domain; /**< Selects topology or supplemental geometry. */
  cgl_supplemental_key_t  geometry;      /**< Supplemental target; empty for topology. */
  cgl_pmi_geometry_role_t geometry_role; /**< Exact role in supplemental geometry. */
  double parameter; /**< Canonical curve parameter for PARAMETER; ignored for other roles. */
  cgl_supplemental_key_t frame; /**< Owning sketch frame; empty selects world XY. */
} cgl_pmi_target_t;

#define CGL_PMI_TARGET_INIT                                                                        \
  {0u,                                                                                             \
   CGL_PMI_TARGET_FIRST,                                                                           \
   CGL_PMI_TARGET_RESOLVED,                                                                        \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_REF_ID_INVALID,                                                                             \
   CGL_PMI_TARGET_TOPOLOGY,                                                                        \
   {{{0}}, {{0}}, {{0}}, 0u, 0u},                                                                  \
   CGL_PMI_GEOMETRY_WHOLE,                                                                         \
   0.0,                                                                                            \
   {{{0}}, {{0}}, {{0}}, 0u, 0u}}

/**
 * Adds one topology or supplemental geometry target to an ordered set.
 * The native layer returns an existing binding for an identical target.
 * The binding is definition-wide; see #cgl_pmi_target_add_path for an assembly occurrence.
 * @param[in,out] graph Borrows it; must be non-NULL.
 * @param[in] id Active graph-local PMI definition ID.
 * @param[in] target Borrows it; must be non-NULL. TOPOLOGY requires one active node/ref;
 *                   SUPPLEMENTAL requires invalid node/ref, an active geometry key, a supported
 *                   selector and an optional active sketch frame.
 * @param[out] out_binding Borrows it; must be non-NULL. Receives a nonzero graph-local handle.
 * @retval CGL_OK Binding added or already present.
 * @retval CGL_INVALID_ARGUMENT A required pointer or target role is invalid.
 * @retval CGL_NOT_FOUND The PMI, geometry, frame, or topology target is not active.
 * @retval CGL_ERROR Native layer rejected a locked definition or target.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe No concurrent mutation of the graph.
 * @sa cgl_pmi_target_add_path, cgl_pmi_targets, cgl_pmi_target_remove
 */
CGL_API cgl_status_t CGL_CALL cgl_pmi_target_add(cgl_graph_t*            graph,
                                                 cgl_pmi_id_t            id,
                                                 const cgl_pmi_target_t* target,
                                                 uint32_t*               out_binding);

/**
 * One step of a PMI target path. Fixed row without a version header;
 * #CGL_PMI_TARGET_STEP_INIT is its static default. The root step has an invalid reference and its
 * root index. Each later step identifies one direct child of the preceding node. Structural links
 * use an invalid reference.
 */
typedef struct cgl_pmi_target_step
{
  cgl_node_id_t node; /**< Reached node in this graph. */
  cgl_ref_id_t  ref;  /**< Incoming reference, or #CGL_REF_ID_INVALID. */
  uint32_t index; /**< Position among the siblings of the parent (root index for the first step). */
} cgl_pmi_target_step_t;

#define CGL_PMI_TARGET_STEP_INIT {CGL_NODE_ID_INVALID, CGL_REF_ID_INVALID, 0u}

/**
 * One creation target with an optional complete occurrence path.
 * All IDs belong to the receiving graph. A NULL path with zero count is
 * definition-wide; a supplied path includes structural links.
 */
typedef struct cgl_pmi_target_input
{
  cgl_pmi_target_t             target; /**< Target role and topology or supplemental geometry. */
  const cgl_pmi_target_step_t* steps;  /**< Borrowed path array; NULL when empty. */
  size_t                       step_count; /**< Number of entries in steps. */
} cgl_pmi_target_input_t;

#define CGL_PMI_TARGET_INPUT_INIT {CGL_PMI_TARGET_INIT, NULL, 0}

#define CGL_PMI_DIMENSION_CREATE_INFO_VERSION_1 1u

/**
 * Complete dimension creation request. Scalar values are authored, not measured.
 * Names are UTF-8. Targets and their paths are copied into the graph. Defaults are those of
 * #CGL_PMI_DIMENSION_CREATE_INFO_INIT.
 */
typedef struct cgl_pmi_dimension_create_info
{
  uint32_t    struct_version; /**< Must be #CGL_PMI_DIMENSION_CREATE_INFO_VERSION_1. */
  const void* p_next;         /**< Must be NULL. */
  cgl_pmi_dimension_t
    dimension; /**< Authored scalar, units, visibility and lock; version 1 with NULL p_next. */
  cgl_pmi_dimension_type_t type; /**< Semantic type; must not be LOCATION_NONE. No default. */
  const char* name; /**< Borrowed NUL-terminated UTF-8 name; NULL means empty. Default NULL. */
  const cgl_pmi_target_input_t*
    targets; /**< Borrowed array of target_count entries; NULL when empty. */
  size_t
    target_count; /**< Number of entries in targets; zero creates a definition with no targets. */
} cgl_pmi_dimension_create_info_t;

#define CGL_PMI_DIMENSION_CREATE_INFO_INIT                                                         \
  {CGL_PMI_DIMENSION_CREATE_INFO_VERSION_1,                                                        \
   NULL,                                                                                           \
   CGL_PMI_DIMENSION_INIT,                                                                         \
   CGL_PMI_DIMENSION_LOCATION_NONE,                                                                \
   NULL,                                                                                           \
   NULL,                                                                                           \
   0}

/**
 * Initializes a dimension creation request without changing diagnostics.
 * @param[out] info Borrows it; NULL is accepted as a no-op.
 * @threadsafe Yes, with independent storage.
 * @sa cgl_pmi_dimension_create
 */
CGL_API void CGL_CALL cgl_pmi_dimension_create_info_init(cgl_pmi_dimension_create_info_t* info);

/**
 * Creates one dimension with its semantic type, optional name and all targets.
 * The complete request is validated before insertion. Editing locks apply after the targets have
 * been inserted.
 * @param[in,out] graph Borrows it; must be non-NULL.
 * @param[in] info Borrows it; must be non-NULL, version 1 with NULL p_next.
 * @param[out] out_id Borrows it; must be non-NULL. Written only on success.
 * @retval CGL_OK Dimension and targets added.
 * @retval CGL_INVALID_ARGUMENT Invalid scalar, semantic type, target domain, selector or path.
 * @retval CGL_VERSION_MISMATCH An input structure version is unsupported.
 * @retval CGL_NOT_FOUND A geometry/frame/topology target or path node is not active.
 * @retval CGL_ERROR Insertion was rejected.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe No concurrent mutation of the graph.
 * @sa cgl_pmi_dimension_get, cgl_pmi_dimension_change, cgl_pmi_target_add
 */
CGL_API cgl_status_t CGL_CALL cgl_pmi_dimension_create(cgl_graph_t*                           graph,
                                                       const cgl_pmi_dimension_create_info_t* info,
                                                       cgl_pmi_id_t* out_id);

/**
 * Adds an occurrence-qualified target without changing the authored dimension.
 * Definition-wide targets need no path (see #cgl_pmi_target_add); an occurrence-specific target
 * needs its complete path. The path starts at its traversal root and ends at the target node or
 * reference. Each step must identify one direct child at its sibling @c index. Ambiguous steps
 * are rejected. An identical binding is a no-op.
 * @param[in,out] graph Borrows it; must be non-NULL.
 * @param[in] id Active graph-local PMI definition ID.
 * @param[in] target Borrows it; TOPOLOGY with one active node/ref. Supplemental targets have no
 * occurrence path; use #cgl_pmi_target_add.
 * @param[in] steps Borrows it; non-NULL array of step_count entries.
 * @param[in] step_count Positive number of ordered path entries.
 * @param[out] out_binding Borrows it; non-NULL; receives a nonzero graph-local handle.
 * @retval CGL_OK Binding added or already present.
 * @retval CGL_INVALID_ARGUMENT A pointer, path link or endpoint is invalid.
 * @retval CGL_NOT_FOUND The PMI, target or path node is not active.
 * @retval CGL_ERROR The definition or target is locked.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe No concurrent mutation of the graph.
 * @sa cgl_pmi_target_add, cgl_pmi_target_path_get, cgl_pmi_targets
 */
CGL_API cgl_status_t CGL_CALL cgl_pmi_target_add_path(cgl_graph_t*                 graph,
                                                      cgl_pmi_id_t                 id,
                                                      const cgl_pmi_target_t*      target,
                                                      const cgl_pmi_target_step_t* steps,
                                                      size_t                       step_count,
                                                      uint32_t*                    out_binding);

/**
 * Copies the path of a resolved binding. Definition-wide bindings return zero steps.
 * Local IDs and binding handles must be resolved again after graph copy or restore.
 * An unresolved binding returns NOT_FOUND; inspect its state with #cgl_pmi_targets.
 * A NULL array sizes the result. An insufficient array is left unchanged.
 * @param[in] graph Borrows it; must be non-NULL.
 * @param[in] binding Nonzero graph-local target binding handle.
 * @param[out] steps Borrows it; NULL for sizing, otherwise caller-owned array.
 * @param[in] capacity Number of available step slots.
 * @param[out] out_count Borrows it; non-NULL; receives the full step count on OK or
 * BUFFER_TOO_SMALL.
 * @retval CGL_OK Path copied or size reported.
 * @retval CGL_BUFFER_TOO_SMALL The array has fewer than out_count entries.
 * @retval CGL_INVALID_ARGUMENT Graph/out_count is NULL or binding is zero.
 * @retval CGL_NOT_FOUND The binding is absent or unresolved.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe Yes on an unchanged graph; do not mutate between sizing and fill.
 * @sa cgl_pmi_target_add_path, cgl_pmi_targets
 */
CGL_API cgl_status_t CGL_CALL cgl_pmi_target_path_get(const cgl_graph_t*     graph,
                                                      uint32_t               binding,
                                                      cgl_pmi_target_step_t* steps,
                                                      size_t                 capacity,
                                                      size_t*                out_count);

/**
 * Copies ordered topology/supplemental target bindings, including unresolved keys.
 * A NULL array sizes the result. No element is written when capacity is insufficient.
 * @param[in] graph Borrows it; must be non-NULL.
 * @param[in] id Active graph-local PMI ID.
 * @param[out] targets Borrows it; NULL for sizing, otherwise caller-owned array.
 * @param[in] capacity Number of target slots.
 * @param[out] out_count Borrows it; must be non-NULL. Receives the full count on OK or
 * BUFFER_TOO_SMALL.
 * @retval CGL_OK Bindings copied, or count reported.
 * @retval CGL_BUFFER_TOO_SMALL The array has fewer than out_count slots.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL.
 * @retval CGL_NOT_FOUND The PMI ID is not active.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe Yes on an unchanged graph; do not mutate between sizing and fill.
 * @sa cgl_pmi_target_add, cgl_pmi_target_remove
 */
CGL_API cgl_status_t CGL_CALL cgl_pmi_targets(const cgl_graph_t* graph,
                                              cgl_pmi_id_t       id,
                                              cgl_pmi_target_t*  targets,
                                              size_t             capacity,
                                              size_t*            out_count);

/**
 * Removes one unlocked target binding without removing its PMI definition.
 * @param[in,out] graph Borrows it; must be non-NULL.
 * @param[in] binding Nonzero graph-local handle returned by #cgl_pmi_target_add.
 * @retval CGL_OK Binding removed.
 * @retval CGL_INVALID_ARGUMENT Graph is NULL or binding is zero.
 * @retval CGL_NOT_FOUND The binding does not exist in this graph.
 * @retval CGL_ERROR Native layer rejected removal of a locked binding.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe No concurrent mutation of the graph.
 * @sa cgl_pmi_target_add, cgl_pmi_remove
 */
CGL_API cgl_status_t CGL_CALL cgl_pmi_target_remove(cgl_graph_t* graph, uint32_t binding);

#ifdef __cplusplus
}
#endif
#endif /* CGL_TOPO_PMI_H */
