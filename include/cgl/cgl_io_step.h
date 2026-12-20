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
 * @file cgl_io_step.h
 * @brief CascadeGeometryLight: STEP file input (ISO 10303-21).
 *
 * Reads STEP files directly into a graph. The execution report and the parsed source tree stay on
 * the graph: the report, the header, the entities (keyed by STEP label, with types and
 * references) and the links between entities and graph nodes are read with the sizing/fill calls
 * below. Calls that rebuild a standalone shape from the graph, run a geometry algorithm and import
 * the result are declared in cgl_io_step_tds.h. There is no STEP writer in this header.
 *
 * Direct node and reference IDs are graph-local and are not serialized. STEP labels are the
 * identity of source entities; they are unique within one imported file.
 */

#ifndef CGL_IO_STEP_H
#define CGL_IO_STEP_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_topo.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Product selection for #cgl_io_step_import_options_t. */
typedef enum cgl_io_step_roots
{
  CGL_IO_STEP_ROOTS_AUTO         = 0, /**< Products when present, otherwise free representations. */
  CGL_IO_STEP_ROOTS_ALL_PRODUCTS = 1, /**< Every shape product. */
  CGL_IO_STEP_ROOTS_REPRESENTATIONS = 2, /**< Free shape representations. */
  CGL_IO_STEP_ROOTS_PRODUCTS        = 3, /**< Products listed in @c product_labels. */
  CGL_IO_STEP_ROOTS_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_roots_t;

/** Completion of an import or of one root. */
typedef enum cgl_io_step_outcome
{
  CGL_IO_STEP_OUTCOME_COMPLETE        = 0, /**< Every source item is in the graph. */
  CGL_IO_STEP_OUTCOME_PARTIAL         = 1, /**< Usable data with omitted or unresolved items. */
  CGL_IO_STEP_OUTCOME_FAILED          = 2, /**< Nothing usable. */
  CGL_IO_STEP_OUTCOME_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_outcome_t;

/** Pass that produced an issue. */
typedef enum cgl_io_step_issue_category
{
  CGL_IO_STEP_ISSUE_TOPOLOGY         = 0,
  CGL_IO_STEP_ISSUE_NAMES            = 1,
  CGL_IO_STEP_ISSUE_COLORS           = 2,
  CGL_IO_STEP_ISSUE_VISIBILITY       = 3,
  CGL_IO_STEP_ISSUE_LAYERS           = 4,
  CGL_IO_STEP_ISSUE_VALIDATION       = 5,
  CGL_IO_STEP_ISSUE_MATERIALS        = 6,
  CGL_IO_STEP_ISSUE_USER_ATTRIBUTES  = 7,
  CGL_IO_STEP_ISSUE_PRODUCT_METADATA = 8,
  CGL_IO_STEP_ISSUE_PMI              = 9,
  CGL_IO_STEP_ISSUE_VIEWS            = 10,
  CGL_IO_STEP_ISSUE_GROUPS           = 11,
  CGL_IO_STEP_ISSUE_HEALING          = 12,
  CGL_IO_STEP_ISSUE_RESERVED_FUTURE  = 0x7fffffff
} cgl_io_step_issue_category_t;

/** Why a source item was left out. */
typedef enum cgl_io_step_skip_reason
{
  CGL_IO_STEP_SKIP_UNSUPPORTED_ITEM         = 0,
  CGL_IO_STEP_SKIP_AMBIGUOUS_OWNER          = 1,
  CGL_IO_STEP_SKIP_FAILED_ITEM              = 2,
  CGL_IO_STEP_SKIP_UNRESOLVED               = 3,
  CGL_IO_STEP_SKIP_FAILED_SUPPLEMENTAL_ITEM = 4,
  CGL_IO_STEP_SKIP_RESERVED_FUTURE          = 0x7fffffff
} cgl_io_step_skip_reason_t;

/** Attribute categories of #cgl_io_step_import_options_t::attributes; combine with bitwise OR. */
typedef enum cgl_io_step_attribute
{
  CGL_IO_STEP_ATTRIBUTE_PRODUCT_NAMES    = 0x001, /**< Product names. */
  CGL_IO_STEP_ATTRIBUTE_OCCURRENCE_NAMES = 0x002, /**< Assembly occurrence names. */
  CGL_IO_STEP_ATTRIBUTE_ITEM_NAMES       = 0x004, /**< Names of topology and geometry items. */
  CGL_IO_STEP_ATTRIBUTE_COLORS           = 0x008, /**< Colors and styles. */
  CGL_IO_STEP_ATTRIBUTE_VISIBILITY       = 0x010, /**< Visibility. */
  CGL_IO_STEP_ATTRIBUTE_LAYERS           = 0x020, /**< Presentation layers. */
  CGL_IO_STEP_ATTRIBUTE_VALIDATION       = 0x040, /**< Validation properties. */
  CGL_IO_STEP_ATTRIBUTE_MATERIALS        = 0x080, /**< Materials. */
  CGL_IO_STEP_ATTRIBUTE_USER_ATTRIBUTES  = 0x100, /**< User-defined attributes. */
  CGL_IO_STEP_ATTRIBUTE_PRODUCT_METADATA = 0x200, /**< Product metadata; off by default. */
  CGL_IO_STEP_ATTRIBUTE_VIEWS            = 0x400, /**< Saved views. */
  CGL_IO_STEP_ATTRIBUTE_PMI              = 0x800, /**< Semantic PMI. */
  CGL_IO_STEP_ATTRIBUTES_DEFAULT         = 0xdff, /**< Every category except product metadata. */
  CGL_IO_STEP_ATTRIBUTES_ALL             = 0xfff, /**< Every category. */
  CGL_IO_STEP_ATTRIBUTE_RESERVED_FUTURE  = 0x7fffffff
} cgl_io_step_attribute_t;

/** Header record field read by #cgl_io_step_header. */
typedef enum cgl_io_step_header_field
{
  CGL_IO_STEP_HEADER_TIMESTAMP          = 0, /**< FILE_NAME time stamp as authored. */
  CGL_IO_STEP_HEADER_ORIGINATING_SYSTEM = 1, /**< FILE_NAME originating system. */
  CGL_IO_STEP_HEADER_SCHEMAS            = 2, /**< FILE_SCHEMA names joined by '\n'. */
  CGL_IO_STEP_HEADER_RESERVED_FUTURE    = 0x7fffffff
} cgl_io_step_header_field_t;

/** Direction of #cgl_io_step_entity_references. */
typedef enum cgl_io_step_reference_direction
{
  CGL_IO_STEP_REFERENCES_REFERENCED      = 0, /**< Entities the given entity refers to. */
  CGL_IO_STEP_REFERENCES_USERS           = 1, /**< Entities that refer to the given entity. */
  CGL_IO_STEP_REFERENCES_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_reference_direction_t;

/** Association between a source entity and a graph node. */
typedef enum cgl_io_step_role
{
  CGL_IO_STEP_ROLE_TRANSLATED_FROM     = 0, /**< The node was created from the entity. */
  CGL_IO_STEP_ROLE_USED_AS_BOUNDARY    = 1, /**< The entity supplied a boundary of the node. */
  CGL_IO_STEP_ROLE_USES_GEOMETRY       = 2, /**< The entity supplied the node's geometry. */
  CGL_IO_STEP_ROLE_DERIVED_FROM_SOURCE = 3, /**< The node was derived from the entity. */
  CGL_IO_STEP_ROLE_SUPPLIES_ATTRIBUTE  = 4, /**< The entity supplied an attribute of the node. */
  CGL_IO_STEP_ROLE_RESERVED_FUTURE     = 0x7fffffff
} cgl_io_step_role_t;

/** Version of #cgl_io_step_import_options_t supported by this ABI. */
#define CGL_IO_STEP_IMPORT_OPTIONS_VERSION_1 1u

/** Version of #cgl_io_step_import_result_t supported by this ABI. */
#define CGL_IO_STEP_IMPORT_RESULT_VERSION_1 1u

/** Source label value meaning "none". */
#define CGL_IO_STEP_LABEL_NONE UINT32_MAX

/**
 * Options for #cgl_io_step_read and #cgl_io_step_read_memory. Pass NULL for defaults.
 *
 * @sa cgl_io_step_import_options_init
 */
typedef struct cgl_io_step_import_options
{
  uint32_t    struct_version; /**< Must be #CGL_IO_STEP_IMPORT_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  double tolerance; /**< Model tolerance in graph length units (see @c target_unit_meters); finite,
                       > 0. */
  double              target_unit_meters; /**< Meters per graph length unit; finite, > 0. */
  cgl_io_step_roots_t roots;              /**< Product selection. */
  const uint32_t*
    product_labels; /**< Borrows it. Read only for #CGL_IO_STEP_ROOTS_PRODUCTS, where NULL or an
            empty list is #CGL_INVALID_ARGUMENT. STEP labels of the requested products. */
  size_t  product_label_count; /**< Number of labels in @c product_labels. */
  int32_t heal;                /**< 0/1; run graph healing after import. */
  uint32_t
    attributes; /**< Bitwise OR of #cgl_io_step_attribute_t bits; unknown bits are invalid. */
} cgl_io_step_import_options_t;

/** Defaults: tolerance 1e-7, millimeters, automatic roots, healing on, default attributes. */
#define CGL_IO_STEP_IMPORT_OPTIONS_INIT                                                            \
  {CGL_IO_STEP_IMPORT_OPTIONS_VERSION_1,                                                           \
   NULL,                                                                                           \
   1e-7,                                                                                           \
   0.001,                                                                                          \
   CGL_IO_STEP_ROOTS_AUTO,                                                                         \
   NULL,                                                                                           \
   0,                                                                                              \
   1,                                                                                              \
   CGL_IO_STEP_ATTRIBUTES_DEFAULT}

/**
 * Import summary. The detailed report stays on the graph.
 *
 * @sa cgl_io_step_import_result_init
 */
typedef struct cgl_io_step_import_result
{
  uint32_t              struct_version; /**< Must be #CGL_IO_STEP_IMPORT_RESULT_VERSION_1. */
  const void*           p_next;         /**< Reserved; must be NULL. */
  cgl_io_step_outcome_t outcome;        /**< Overall completion. */
  size_t                root_count;     /**< Requested roots, including failed ones. */
  size_t                issue_count;    /**< Non-fatal findings. */
  size_t                skipped_count;  /**< Source items left out. */
} cgl_io_step_import_result_t;

/** Static initializer for #cgl_io_step_import_result_t. */
#define CGL_IO_STEP_IMPORT_RESULT_INIT                                                             \
  {CGL_IO_STEP_IMPORT_RESULT_VERSION_1, NULL, CGL_IO_STEP_OUTCOME_COMPLETE, 0, 0, 0}

/** Outcome of one requested root. Fixed row of #cgl_io_step_report_roots. */
typedef struct cgl_io_step_root
{
  cgl_node_id_t         definition;   /**< Product or shape node; invalid when failed. */
  uint32_t              source_label; /**< STEP label of the requested entity. */
  cgl_io_step_outcome_t outcome;
  int32_t               reversed; /**< 1 when the source use is reversed to the definition. */
} cgl_io_step_root_t;

/** Freshness of a link target relative to the import that recorded the link. */
typedef enum cgl_io_step_link_state
{
  CGL_IO_STEP_LINK_CURRENT         = 0, /**< The target is unchanged since the import. */
  CGL_IO_STEP_LINK_CHANGED         = 1, /**< The node exists but was edited, or is unverified. */
  CGL_IO_STEP_LINK_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_link_state_t;

/** Link between a source entity and a graph node. Fixed row of the link queries. */
typedef struct cgl_io_step_link
{
  uint32_t                 label; /**< STEP label of the entity. */
  cgl_io_step_role_t       role;
  cgl_io_step_link_state_t state;
  cgl_node_id_t            node; /**< Graph node. */
} cgl_io_step_link_t;

/** Non-fatal finding. Fixed row of #cgl_io_step_report_issues. */
typedef struct cgl_io_step_issue
{
  uint32_t      category;      /**< #cgl_io_step_issue_category_t value. */
  uint32_t      code;          /**< Finding code; see #cgl_io_step_issue_code_name. */
  uint32_t      source_label;  /**< STEP label carrying the finding. */
  uint32_t      related_label; /**< Related STEP label or #CGL_IO_STEP_LABEL_NONE. */
  cgl_node_id_t owner;         /**< Graph node, or an invalid ID when none or a reference. */
  int32_t       has_deviation; /**< 1 when @c deviation is set. */
  double
    deviation; /**< Measured deviation (a length or a parameter length, by @c code); valid only when
                       @c has_deviation is 1. */
} cgl_io_step_issue_t;

/** Source item left out of the graph. Fixed row of #cgl_io_step_report_skipped. */
typedef struct cgl_io_step_skipped
{
  uint32_t                  source_label;  /**< STEP label of the item. */
  uint32_t                  related_label; /**< Related STEP label or #CGL_IO_STEP_LABEL_NONE. */
  cgl_io_step_skip_reason_t reason;
} cgl_io_step_skipped_t;

/**
 * Initializes @p options to the defaults of #CGL_IO_STEP_IMPORT_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. NULL is a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_step_read
 */
CGL_API void CGL_CALL cgl_io_step_import_options_init(cgl_io_step_import_options_t* options);

/**
 * Initializes @p result to #CGL_IO_STEP_IMPORT_RESULT_INIT.
 *
 * @param[out] result Borrows it. NULL is a no-op.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_step_read
 */
CGL_API void CGL_CALL cgl_io_step_import_result_init(cgl_io_step_import_result_t* result);

/**
 * Reads a STEP file into a new graph.
 *
 * A complete or partial import returns the graph with @c CGL_OK; check
 * @c out_result->outcome. When every root failed, @c outcome is failed and the graph is empty.
 * The detailed report stays on the graph until it is freed; it is graph-local: valid only for the
 * graph that holds it. Units follow @c target_unit_meters; healing follows @c heal.
 *
 * @param[in]  path        Borrows it. NUL-terminated UTF-8 path.
 * @param[in]  options     Borrows it. NULL selects defaults.
 * @param[out] out_graph   Owns it. Receives the graph; NULL on failure. Release with
 * #cgl_graph_free.
 * @param[out] out_root    Borrows it. Receives the first root definition (a product when one
 *                        exists), or #CGL_NODE_ID_INVALID for an empty graph. Per-selection
 *                        outcomes: #cgl_io_step_report_roots.
 * @param[out] out_result  Borrows it. Initialized caller-owned summary; written on success.
 *
 * @retval CGL_OK                 Import finished; inspect @c outcome.
 * @retval CGL_INVALID_ARGUMENT   NULL required pointer; @c tolerance or @c target_unit_meters not
 *                                finite and > 0; @c heal not 0/1; unknown @c attributes bits;
 *                                empty product list for #CGL_IO_STEP_ROOTS_PRODUCTS; non-NULL
 *                                @c p_next.
 * @retval CGL_VERSION_MISMATCH   Unsupported options or result version.
 * @retval CGL_OUT_OF_RANGE       Unknown roots value.
 * @retval CGL_IO_ERROR           File missing or unreadable.
 * @retval CGL_FORMAT_ERROR       Not a valid STEP stream, or input limits exceeded.
 * @retval CGL_NOT_FOUND          No root matched the selection.
 * @retval CGL_TOPOLOGY_INVALID   Transfer failed for the whole operation.
 * @retval CGL_OUT_OF_MEMORY      Allocation failed.
 * @retval CGL_INTERNAL           Unexpected internal failure.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_step_read_memory, cgl_io_step_report_roots, cgl_io_step_read_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_io_step_read(const char*                         path,
                                               const cgl_io_step_import_options_t* options,
                                               cgl_graph_t**                       out_graph,
                                               cgl_node_id_t*                      out_root,
                                               cgl_io_step_import_result_t*        out_result);

/**
 * Reads STEP data from memory into a new graph.
 *
 * Contract as #cgl_io_step_read. The bytes are copied as needed and not retained.
 *
 * @param[in]  data        Borrows it. Caller-owned array of bytes; non-NULL.
 * @param[in]  size        Size of @p data in bytes; > 0.
 * @param[in]  options     Borrows it. NULL selects defaults.
 * @param[out] out_graph   Owns it. Receives the graph; NULL on failure.
 * @param[out] out_root    Borrows it. As #cgl_io_step_read.
 * @param[out] out_result  Borrows it. Initialized caller-owned summary.
 *
 * @retval CGL_OK                 Import finished; inspect @c outcome.
 * @retval CGL_INVALID_ARGUMENT   NULL required pointer, zero size or invalid options.
 * @retval CGL_VERSION_MISMATCH   Unsupported options or result version.
 * @retval CGL_OUT_OF_RANGE       Unknown roots value.
 * @retval CGL_FORMAT_ERROR       Not a valid STEP stream, or input limits exceeded.
 * @retval CGL_NOT_FOUND          No root matched the selection.
 * @retval CGL_TOPOLOGY_INVALID   Transfer failed for the whole operation.
 * @retval CGL_OUT_OF_MEMORY      Allocation failed.
 * @retval CGL_INTERNAL           Unexpected internal failure.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_step_read
 */
CGL_API cgl_status_t CGL_CALL cgl_io_step_read_memory(const uint8_t*                      data,
                                                      size_t                              size,
                                                      const cgl_io_step_import_options_t* options,
                                                      cgl_graph_t**                       out_graph,
                                                      cgl_node_id_t*                      out_root,
                                                      cgl_io_step_import_result_t* out_result);

/**
 * Copies the per-root outcomes of the graph's STEP import, in request order.
 * Does not rerun the import. The graph must stay unchanged through sizing and fill.
 *
 * @param[in]  graph      Borrows it. Non-NULL.
 * @param[out] out_roots     Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity   Buffer element capacity.
 * @param[out] out_count  Borrows it. Required or actual count.
 *
 * @retval CGL_OK              Sizing (NULL buffer, zero capacity) or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Non-NULL buffer below the required count; count returned, nothing
 *                              written.
 * @retval CGL_NOT_DONE        The graph holds no STEP import report.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or invalid out_roots/capacity.
 * @retval CGL_OUT_OF_MEMORY   Allocation failed.
 * @retval CGL_INTERNAL        Unexpected exception.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_io_step_read, cgl_io_step_report_issues, cgl_io_step_report_skipped
 */
CGL_API cgl_status_t CGL_CALL cgl_io_step_report_roots(const cgl_graph_t*  graph,
                                                       cgl_io_step_root_t* out_roots,
                                                       size_t              capacity,
                                                       size_t*             out_count);

/**
 * Copies the non-fatal findings of the graph's STEP import, in report order.
 * Contract as #cgl_io_step_report_roots.
 *
 * @param[in]  graph      Borrows it. Non-NULL.
 * @param[out] out_issues     Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity   Buffer element capacity.
 * @param[out] out_count  Borrows it. Required or actual count.
 *
 * @retval CGL_OK              Sizing (NULL buffer, zero capacity) or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Non-NULL buffer below the required count; count returned, nothing
 *                              written.
 * @retval CGL_NOT_DONE        The graph holds no STEP import report.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or invalid out_issues/capacity.
 * @retval CGL_OUT_OF_MEMORY   Allocation failed.
 * @retval CGL_INTERNAL        Unexpected exception.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_io_step_issue_code_name, cgl_io_step_report_roots
 */
CGL_API cgl_status_t CGL_CALL cgl_io_step_report_issues(const cgl_graph_t*   graph,
                                                        cgl_io_step_issue_t* out_issues,
                                                        size_t               capacity,
                                                        size_t*              out_count);

/**
 * Copies the source items left out of the graph's STEP import, in source order.
 * Contract as #cgl_io_step_report_roots.
 *
 * @param[in]  graph      Borrows it. Non-NULL.
 * @param[out] out_skipped     Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity   Buffer element capacity.
 * @param[out] out_count  Borrows it. Required or actual count.
 *
 * @retval CGL_OK              Sizing (NULL buffer, zero capacity) or elements copied.
 * @retval CGL_BUFFER_TOO_SMALL Non-NULL buffer below the required count; count returned, nothing
 *                              written.
 * @retval CGL_NOT_DONE        The graph holds no STEP import report.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or invalid out_skipped/capacity.
 * @retval CGL_OUT_OF_MEMORY   Allocation failed.
 * @retval CGL_INTERNAL        Unexpected exception.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_io_step_report_roots
 */
CGL_API cgl_status_t CGL_CALL cgl_io_step_report_skipped(const cgl_graph_t*     graph,
                                                         cgl_io_step_skipped_t* out_skipped,
                                                         size_t                 capacity,
                                                         size_t*                out_count);

/**
 * Copies one header field of the graph's retained STEP source as UTF-8.
 *
 * The text ends with a NUL byte; an absent field is the empty string. Pass NULL and zero capacity
 * to read the required size.
 *
 * @param[in]  graph        Borrows it. Non-NULL.
 * @param[in]  field        Header field.
 * @param[out] buffer       Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity     Buffer capacity in bytes.
 * @param[out] out_required Borrows it. Receives the required bytes, including NUL.
 *
 * @retval CGL_OK               Sizing completed or text copied.
 * @retval CGL_BUFFER_TOO_SMALL Required size returned; nothing written.
 * @retval CGL_NOT_DONE         The graph holds no STEP import report.
 * @retval CGL_OUT_OF_RANGE     Unknown @p field.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or invalid buffer/capacity.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_io_step_read, cgl_io_step_entities, cgl_graph_header_fields
 */
CGL_API cgl_status_t CGL_CALL cgl_io_step_header(const cgl_graph_t*         graph,
                                                 cgl_io_step_header_field_t field,
                                                 char*                      buffer,
                                                 size_t                     capacity,
                                                 size_t*                    out_required);

/**
 * Copies the labels of the source entities of a type, in source order.
 *
 * An entity matches when its type, or any component type of a complex instance, equals
 * @p type_name (ASCII case-insensitive). NULL @p type_name selects every entity. An unknown type
 * is an empty result. Labels are the public key of all entity calls.
 *
 * @param[in]  graph      Borrows it. Non-NULL.
 * @param[in]  type_name  Borrows it. NUL-terminated type name, e.g. "ADVANCED_FACE"; may be NULL.
 * @param[out] out_labels Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity   Element capacity of @p out_labels.
 * @param[out] out_count  Borrows it. Required or actual count.
 *
 * @retval CGL_OK               Sizing completed or labels copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; nothing written.
 * @retval CGL_NOT_DONE         The graph holds no STEP import report.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or invalid buffer/capacity.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_io_step_entity_types, cgl_io_step_entity_references, cgl_io_step_entity_nodes
 */
CGL_API cgl_status_t CGL_CALL cgl_io_step_entities(const cgl_graph_t* graph,
                                                   const char*        type_name,
                                                   uint32_t*          out_labels,
                                                   size_t             capacity,
                                                   size_t*            out_count);

/**
 * Copies the type names of many source entities into one packed UTF-8 buffer.
 *
 * Name @c i occupies @c out_chars[out_offsets[i]] up to @c out_offsets[i+1] and ends with a NUL
 * byte. A complex instance lists its component types joined by '+' in source order. An unknown
 * label has an empty span without a NUL. @p out_offsets always has @p count + 1 entries. Pass NULL
 * and zero for @p out_chars and @p chars_capacity to read the offsets and the required size.
 *
 * @param[in]  graph          Borrows it. Non-NULL.
 * @param[in]  labels         Borrows it. Caller-owned array of @p count labels; may be NULL when
 *                            @p count is zero.
 * @param[in]  count          Element count of @p labels.
 * @param[out] out_offsets    Borrows it. Caller-owned array of @p count + 1 byte offsets.
 * @param[out] out_chars      Borrows it. Caller-owned buffer, or NULL for the sizing call.
 * @param[in]  chars_capacity Capacity of @p out_chars in bytes.
 * @param[out] out_required   Borrows it. Receives the required bytes, NULs included.
 *
 * @retval CGL_OK               Names or required size written.
 * @retval CGL_BUFFER_TOO_SMALL Offsets and required size are valid; no characters written.
 * @retval CGL_NOT_DONE         The graph holds no STEP import report.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or invalid buffer/capacity.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_io_step_entities, cgl_graph_name_get_many
 */
CGL_API cgl_status_t CGL_CALL cgl_io_step_entity_types(const cgl_graph_t* graph,
                                                       const uint32_t*    labels,
                                                       size_t             count,
                                                       size_t*            out_offsets,
                                                       char*              out_chars,
                                                       size_t             chars_capacity,
                                                       size_t*            out_required);

/**
 * Copies the labels of the entities a source entity refers to, or that refer to it.
 *
 * Only resolved references count. Each neighbour appears once, in order of first reference.
 *
 * @param[in]  graph      Borrows it. Non-NULL.
 * @param[in]  label      STEP label of the entity.
 * @param[in]  direction  Referenced entities or users.
 * @param[out] out_labels Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity   Element capacity of @p out_labels.
 * @param[out] out_count  Borrows it. Required or actual count.
 *
 * @retval CGL_OK               Sizing completed or labels copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; nothing written.
 * @retval CGL_NOT_DONE         The graph holds no STEP import report.
 * @retval CGL_NOT_FOUND        No entity has @p label.
 * @retval CGL_OUT_OF_RANGE     Unknown @p direction.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or invalid buffer/capacity.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_io_step_entities, cgl_io_step_entity_types
 */
CGL_API cgl_status_t CGL_CALL
  cgl_io_step_entity_references(const cgl_graph_t*                graph,
                                uint32_t                          label,
                                cgl_io_step_reference_direction_t direction,
                                uint32_t*                         out_labels,
                                size_t                            capacity,
                                size_t*                           out_count);

/**
 * Copies the source entities a graph node came from.
 *
 * Links of the graph's retained import are returned with a #cgl_io_step_link_state_t: edited
 * targets stay visible as CHANGED. Links whose node was removed or detached are omitted. A
 * geometry link is reported on the owning node. Rows follow the order the import recorded them.
 *
 * @param[in]  graph     Borrows it. Non-NULL.
 * @param[in]  node      Node to query.
 * @param[out] out_links Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity  Element capacity of @p out_links.
 * @param[out] out_count Borrows it. Required or actual count.
 *
 * @retval CGL_OK               Sizing completed or rows copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; nothing written.
 * @retval CGL_NOT_DONE         The graph holds no STEP import report.
 * @retval CGL_NOT_FOUND        @p node is invalid or removed.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or invalid buffer/capacity.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_io_step_entity_nodes, cgl_io_step_entity_types
 */
CGL_API cgl_status_t CGL_CALL cgl_io_step_node_sources(const cgl_graph_t*  graph,
                                                       cgl_node_id_t       node,
                                                       cgl_io_step_link_t* out_links,
                                                       size_t              capacity,
                                                       size_t*             out_count);

/**
 * Copies the graph nodes a source entity produced.
 *
 * Contract as #cgl_io_step_node_sources. Targets that are not nodes (references and supplemental
 * items) are omitted; a geometry link is reported on the owning node. An entity that produced
 * nothing is an empty result.
 *
 * @param[in]  graph     Borrows it. Non-NULL.
 * @param[in]  label     STEP label of the entity.
 * @param[out] out_links Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity  Element capacity of @p out_links.
 * @param[out] out_count Borrows it. Required or actual count.
 *
 * @retval CGL_OK               Sizing completed or rows copied.
 * @retval CGL_BUFFER_TOO_SMALL Required count returned; nothing written.
 * @retval CGL_NOT_DONE         The graph holds no STEP import report.
 * @retval CGL_NOT_FOUND        No entity has @p label.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer or invalid buffer/capacity.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_io_step_node_sources, cgl_io_step_entities
 */
CGL_API cgl_status_t CGL_CALL cgl_io_step_entity_nodes(const cgl_graph_t*  graph,
                                                       uint32_t            label,
                                                       cgl_io_step_link_t* out_links,
                                                       size_t              capacity,
                                                       size_t*             out_count);

/**
 * Returns the name of an issue code, for messages.
 *
 * @param[in] code  Value of #cgl_io_step_issue_t::code.
 *
 * @return Borrowed NUL-terminated string in process-lifetime storage; "UNKNOWN" if out of range.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_step_report_issues
 */
CGL_API const char* CGL_CALL cgl_io_step_issue_code_name(uint32_t code);

#ifdef __cplusplus
} /* extern "C" */
#endif

#include "cgl_io_step_tds.h"

#endif /* CGL_IO_STEP_H */
