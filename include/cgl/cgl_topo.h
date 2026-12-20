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
 * @file cgl_topo.h
 * @brief CascadeGeometryLight: topology module public API.
 *
 * Defines direct graph-local node and reference queries, topology accessors, assembly links and
 * placement, caller-owned traversal iterators, high-level topology builders, graph identity and
 * revision capture, and per-node names, colors, materials and metadata, the graph header and
 * units. Graph ownership and lifecycle are declared by geom; topology IDs contain only a kind and
 * dense graph-local index.
 *
 * @note A node identifies a shared definition. An occurrence edit must retain its assembly use.
 * Resolve durable IDs after graph copy or restore.
 */

#ifndef CGL_TOPO_H
#define CGL_TOPO_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_curves.h"
#include "cgl_curves2d.h"
#include "cgl_geom.h"
#include "cgl_surfaces.h"
#include "cgl_topo_build.h"
#include "cgl_topo_feature.h"
#include "cgl_topo_pmi.h"
#include "cgl_topo_relation.h"
#include "cgl_topo_types.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Immutable validated state of one native graph.
 * @note Owner lifetime: independent. Release thread: any.
 */
typedef struct cgl_graph_revision cgl_graph_revision_t;
/**
 * Copied differences between two revisions.
 * @note Owner lifetime: independent. Release thread: any.
 */
typedef struct cgl_graph_revision_diff cgl_graph_revision_diff_t;

/** Direction of a durable identity change between revisions. */
typedef enum cgl_graph_change_kind
{
  CGL_GRAPH_CHANGE_CREATED              = 0,
  CGL_GRAPH_CHANGE_MODIFIED             = 1,
  CGL_GRAPH_CHANGE_REMOVED              = 2,
  CGL_GRAPH_CHANGE_KIND_RESERVED_FUTURE = 0x7fffffff
} cgl_graph_change_kind_t;

/** Durable node identity within one graph lineage. */
typedef struct cgl_graph_uid
{
  uint32_t kind;    /**< Native node kind. */
  uint32_t counter; /**< Monotonic per-kind identity counter; zero is invalid. */
} cgl_graph_uid_t;

/** Durable reference identity within one graph lineage. */
typedef struct cgl_graph_ref_uid
{
  uint32_t kind;    /**< Native reference kind. */
  uint32_t counter; /**< Monotonic per-kind identity counter; zero is invalid. */
} cgl_graph_ref_uid_t;

/** Whether a graph item addresses a node or a reference. */
typedef enum cgl_graph_item_domain
{
  CGL_GRAPH_ITEM_NONE                   = 0, /**< No item; the invalid address. */
  CGL_GRAPH_ITEM_NODE                   = 1, /**< Topology node. */
  CGL_GRAPH_ITEM_REFERENCE              = 2, /**< Reference between nodes. */
  CGL_GRAPH_ITEM_DOMAIN_RESERVED_FUTURE = 0x7fffffff
} cgl_graph_item_domain_t;

/** Durable identity of a node or reference item. */
typedef struct cgl_graph_item_uid
{
  cgl_graph_item_domain_t domain;  /**< Node or reference. */
  uint32_t                kind;    /**< Kind within the selected domain. */
  uint32_t                counter; /**< Durable identity counter; zero is invalid. */
} cgl_graph_item_uid_t;

/** Current graph-local address of a node or reference item. */
typedef struct cgl_graph_item_id
{
  cgl_graph_item_domain_t domain; /**< Node or reference. */
  uint32_t                kind;   /**< Kind within the selected domain. */
  uint32_t                index;  /**< Dense graph-local index; UINT32_MAX is invalid. */
} cgl_graph_item_id_t;

/** Fixed-width semantic SHA-256 value in native word order. */
typedef struct cgl_revision_hash
{
  uint64_t words[4]; /**< Four copied 64-bit words; no ownership or byte encoding. */
} cgl_revision_hash_t;

/** Durable usage-link change. */
typedef struct cgl_graph_usage_link_change
{
  cgl_graph_uid_t         link_uid; /**< CoEdge identity used for this link. */
  cgl_graph_change_kind_t kind;     /**< Created, modified, or removed. */
} cgl_graph_usage_link_change_t;

/** Product-root membership change. */
typedef struct cgl_graph_root_change
{
  cgl_graph_uid_t product_uid; /**< Product whose root membership changed. */
  int32_t         is_added;    /**< 1 when added; 0 when removed. */
} cgl_graph_root_change_t;

/** Diagnostic mapping from a durable item identity to its current local ID. */
typedef struct cgl_graph_local_id_remap
{
  cgl_graph_item_uid_t uid;      /**< Durable item identity. */
  cgl_graph_item_id_t  local_id; /**< Current dense graph-local address. */
} cgl_graph_local_id_remap_t;

/** Registry domain of one captured persistent component. */
typedef enum cgl_graph_component_domain
{
  CGL_GRAPH_COMPONENT_SUPPLEMENTAL_STORE     = 0,
  CGL_GRAPH_COMPONENT_LAYER                  = 1,
  CGL_GRAPH_COMPONENT_SUPPLEMENTAL_LAYER     = 2,
  CGL_GRAPH_COMPONENT_DOMAIN_RESERVED_FUTURE = 0x7fffffff
} cgl_graph_component_domain_t;

/** Native retention declaration of a graph component. */
typedef enum cgl_graph_component_retention
{
  CGL_GRAPH_COMPONENT_RETENTION_UNSPECIFIED     = 0,
  CGL_GRAPH_COMPONENT_RETENTION_PERSISTENT      = 1,
  CGL_GRAPH_COMPONENT_RETENTION_TRANSIENT       = 2,
  CGL_GRAPH_COMPONENT_RETENTION_RESERVED_FUTURE = 0x7fffffff
} cgl_graph_component_retention_t;

/** Copied native component descriptor row; no field borrows revision storage. */
typedef struct cgl_graph_component_info
{
  cgl_graph_guid_t component; /**< Stable component identity; store instance for collections. */
  cgl_graph_guid_t codec;     /**< Native codec/type identity, including singleton fallback. */
  uint32_t         schema;    /**< Native component schema identifier. */
  cgl_graph_component_domain_t    domain;    /**< Owning registry domain. */
  cgl_graph_component_retention_t retention; /**< Native retention declaration. */
  int32_t is_editable;   /**< Live component supports editing; the revision remains immutable. */
  int32_t is_archivable; /**< Native descriptor flag; does not prove codec registration. */
} cgl_graph_component_info_t;

/**
 * Copies captured component descriptors in native revision order.
 *
 * This reads retained metadata without restoring a graph, encoding components,
 * computing hashes or decoding stored values. Later graph edits do not change it.
 *
 * @param[in] revision Borrows it; must be non-NULL.
 * @param[out] out_components Borrows it (caller-owned array). NULL with zero capacity queries the
 * size. No slots are written until the capacity is sufficient.
 * @param[in] capacity Number of descriptor slots available.
 * @param[out] out_count Borrows it; must be non-NULL. Receives required count on
 *                      OK or BUFFER_TOO_SMALL; zero on other failures.
 * @retval CGL_OK Descriptors or required count copied.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL.
 * @retval CGL_BUFFER_TOO_SMALL Required count exceeds capacity.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 * @threadsafe Yes for an immutable revision; no concurrent release or output writes.
 * @sa cgl_graph_revision_create
 */
CGL_API cgl_status_t CGL_CALL
  cgl_graph_revision_components(const cgl_graph_revision_t* revision,
                                cgl_graph_component_info_t* out_components,
                                size_t                      capacity,
                                size_t*                     out_count);

/**
 * Returns the native color-store codec identity without changing TLS diagnostics.
 * Compare it with component descriptor codec values to discover color collections.
 * @return Fixed native type GUID, copied by value.
 * @threadsafe Yes.
 * @sa cgl_graph_revision_components
 */
CGL_API cgl_graph_guid_t CGL_CALL cgl_graph_color_store_id(void);

/** Copied immutable color definition row, including colors without assignments. */
typedef struct cgl_graph_color_item
{
  cgl_supplemental_key_t key;   /**< Complete durable collection/allocation/item identity. */
  cgl_color_rgba_t       value; /**< Linear RGB and alpha channels in [0,1]. */
} cgl_graph_color_item_t;

/**
 * Reads the active count of one captured color collection in constant time.
 *
 * Use this optional query once when a total is needed for a paged traversal.
 * It does not decode records or allocate a result array.
 * @param[in] revision Borrows it; must be non-NULL.
 * @param[in] collection Captured component identity from #cgl_graph_revision_components.
 * @param[out] out_count Borrows it; must be non-NULL. Receives the active count
 *                      on success; zero on failure.
 * @retval CGL_OK Count copied, including zero for an empty collection.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL.
 * @retval CGL_NOT_FOUND The collection is absent from the revision.
 * @retval CGL_UNSUPPORTED The component is not a supported color collection.
 * @retval CGL_FORMAT_ERROR Native component data is invalid.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 * @threadsafe Yes for an immutable revision; no concurrent release or output writes.
 * @sa cgl_graph_revision_color_items
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_revision_color_count(const cgl_graph_revision_t* revision,
                                                             cgl_graph_guid_t            collection,
                                                             size_t*                     out_count);

/**
 * Copies a bounded window of color definitions in increasing native counter order.
 *
 * Reads only the requested rows into caller storage without restoring a graph or
 * creating an intermediate page array. Advance offset by the returned count.
 * Fewer than limit rows, including an empty result at the end, finish the scan.
 * @param[in] revision Borrows it; must be non-NULL.
 * @param[in] collection Captured color component identity.
 * @param[in] offset Zero-based active offset; must not exceed the collection count.
 * @param[in] limit Positive maximum row count. The window is min(limit, count - offset) rows;
 *                  @p capacity only bounds the caller buffer.
 * @param[out] out_items Borrows it (caller-owned array). NULL with zero capacity
 *                      queries the window size. The capacity is checked before any slot
 *                      is written.
 * @param[in] capacity Number of available color definition slots.
 * @param[out] out_count Borrows it; must be non-NULL. Receives required window count
 *                      on OK or BUFFER_TOO_SMALL; zero on other failures.
 * @retval CGL_OK Records or required count copied; end is an empty result.
 * @retval CGL_INVALID_ARGUMENT A required pointer, buffer or limit is invalid.
 * @retval CGL_OUT_OF_RANGE Offset exceeds the active count.
 * @retval CGL_NOT_FOUND The collection is absent from the revision.
 * @retval CGL_UNSUPPORTED The component is not a supported color collection.
 * @retval CGL_FORMAT_ERROR Native component data is invalid.
 * @retval CGL_BUFFER_TOO_SMALL Required window count exceeds capacity.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 * @threadsafe Yes for an immutable revision; no concurrent release or output writes.
 * @sa cgl_graph_revision_color_count, cgl_graph_revision_color_get
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_revision_color_items(const cgl_graph_revision_t* revision,
                                                             cgl_graph_guid_t            collection,
                                                             size_t                      offset,
                                                             size_t                      limit,
                                                             cgl_graph_color_item_t*     out_items,
                                                             size_t                      capacity,
                                                             size_t*                     out_count);

/**
 * Copies one color by its complete durable key without restoring a graph.
 * @param[in] revision Borrows it; must be non-NULL.
 * @param[in] key Borrows it; must be non-NULL with a complete identity.
 * @param[out] out_color Borrows it; must be non-NULL. Written only on success.
 * @retval CGL_OK Linear RGBA value copied.
 * @retval CGL_INVALID_ARGUMENT A required pointer or key is invalid.
 * @retval CGL_VERSION_MISMATCH The key version is unsupported.
 * @retval CGL_NOT_FOUND The keyed color is absent from the revision.
 * @retval CGL_UNSUPPORTED The key or component identifies another content type.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 * @threadsafe Yes for an immutable revision; no concurrent release or output writes.
 * @sa cgl_graph_revision_color_items
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_revision_color_get(const cgl_graph_revision_t*   revision,
                                                           const cgl_supplemental_key_t* key,
                                                           cgl_color_rgba_t*             out_color);

/**
 * Copies distinct authored assignment owners of one exact captured color.
 *
 * Repeated channels and style roles collapse per owner. Disabled fields and
 * masked assignments remain authored uses. No inheritance, geometry projection,
 * placement or topology restoration is performed. Graph UIDs belong to this
 * revision's lineage. Supplemental keys retain complete collection identities.
 * Sizing reads retained counts without allocating owner arrays. Topology owners
 * follow native owner order; supplemental owners follow the first matching
 * style in captured component/counter order.
 *
 * @param[in] revision Borrows it; must be non-NULL.
 * @param[in] key Borrows it; non-NULL, complete color key.
 * @param[out] out_topology Borrows it (caller-owned array). NULL with zero capacity
 *                         and NULL out_supplements queries both required sizes.
 * @param[in] topology_capacity Number of graph item UID slots available.
 * @param[out] out_topology_count Borrows it; non-NULL. Required count on OK or
 *                               BUFFER_TOO_SMALL; zero on other failures.
 * @param[out] out_supplements Borrows it (caller-owned array). NULL with zero
 *                            capacity and NULL out_topology queries both sizes.
 * @param[in] supplements_capacity Number of supplemental key slots available.
 * @param[out] out_supplements_count Borrows it; non-NULL. Required count on OK or
 *                                  BUFFER_TOO_SMALL; zero on other failures.
 * @retval CGL_OK Owners or required sizes copied, including empty sets.
 * @retval CGL_INVALID_ARGUMENT A required pointer, key, or buffer is invalid.
 * @retval CGL_NOT_FOUND The exact source color is absent from the revision.
 * @retval CGL_UNSUPPORTED The source or appearance component is unsupported.
 * @retval CGL_BUFFER_TOO_SMALL A required array exceeds capacity; no elements written.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 * @threadsafe Yes for an immutable revision; no concurrent release or output writes.
 * @sa cgl_graph_revision_color_get, cgl_graph_revision_color_items
 */
CGL_API cgl_status_t CGL_CALL
  cgl_graph_revision_color_owners(const cgl_graph_revision_t*   revision,
                                  const cgl_supplemental_key_t* key,
                                  cgl_graph_item_uid_t*         out_topology,
                                  size_t                        topology_capacity,
                                  size_t*                       out_topology_count,
                                  cgl_supplemental_key_t*       out_supplements,
                                  size_t                        supplements_capacity,
                                  size_t*                       out_supplements_count);

/**
 * Copies a node or reference name from an immutable revision as UTF-8.
 *
 * The item UID belongs to the revision's graph lineage. No graph is restored.
 * A stored empty name succeeds; a missing name returns NOT_FOUND.
 *
 * @param[in] revision Borrows it; must be non-NULL.
 * @param[in] item Durable node or reference UID with a nonzero counter.
 * @param[out] out_name Borrows it (caller-owned buffer). NULL with zero capacity queries the size.
 * @param[in] capacity Buffer capacity in bytes, including space for the NUL terminator.
 * @param[out] out_required Borrows it; must be non-NULL. Receives required bytes including NUL.
 * @retval CGL_OK Name copied or required size returned.
 * @retval CGL_INVALID_ARGUMENT A required pointer, UID or buffer is invalid.
 * @retval CGL_NOT_FOUND The revision has no name for the item.
 * @retval CGL_BUFFER_TOO_SMALL Required bytes exceed capacity; the buffer is unchanged.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 * @threadsafe Yes for an immutable revision; no concurrent release or output writes.
 * @sa cgl_graph_name_get, cgl_graph_revision_create
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_revision_name_get(const cgl_graph_revision_t* revision,
                                                          cgl_graph_item_uid_t        item,
                                                          char*                       out_name,
                                                          size_t                      capacity,
                                                          size_t*                     out_required);

/**
 * Captures the graph as an immutable native revision.
 *
 * A revision retains persistent topology, geometry, and registered revision
 * components independently of later changes to @p graph. Transient caches are
 * rebuilt when needed. The graph must satisfy native revision validation.
 *
 * @param[in] graph Borrows it. Graph to capture; must be non-NULL.
 * @param[out] out_revision Owns it on success. Caller slot must be non-NULL;
 *                         set to NULL before capture and on failure. Release
 *                         the result with cgl_graph_revision_free.
 *
 * @retval CGL_OK Revision captured.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL.
 * @retval CGL_TOPOLOGY_INVALID Native revision validation failed.
 * @retval CGL_UNSUPPORTED A persistent component cannot be captured.
 * @retval CGL_NOT_DONE Native copy or hash construction failed.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 *
 * @threadsafe No concurrent mutation of @p graph during capture.
 * @sa cgl_graph_revision_copy, cgl_graph_revision_free
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_revision_create(const cgl_graph_t*     graph,
                                                        cgl_graph_revision_t** out_revision);

/**
 * Copies the immutable revision's semantic hash.
 *
 * The hash covers authored graph state and excludes storage layout. Equal
 * values mean the captured semantic state is unchanged.
 *
 * @param[in] revision Borrows it; must be non-NULL.
 * @param[out] out_hash Borrows it (caller-owned output slot); receives four
 *                      native 64-bit words and must be non-NULL.
 * @retval CGL_OK Hash copied.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 * @threadsafe Yes for an immutable revision; no concurrent release.
 * @sa cgl_graph_revision_create, cgl_graph_revision_diff_create
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_revision_semantic_hash(const cgl_graph_revision_t* revision,
                                                               cgl_revision_hash_t* out_hash);

/**
 * Copies a revision to a separately owned mutable graph.
 *
 * Editing the copy cannot change the revision or other copies. To keep an edit,
 * capture the edited graph with cgl_graph_revision_create; to discard it,
 * release that graph. IDs are graph-local and must be obtained from each copy.
 *
 * @param[in] revision Borrows it. Revision to copy; must be non-NULL.
 * @param[out] out_graph Owns it on success. Caller slot must be non-NULL;
 *                       set to NULL before copying and on failure. Release
 *                       the result with cgl_graph_free.
 *
 * @retval CGL_OK Graph copied.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL.
 * @retval CGL_NOT_DONE Native revision restoration failed.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 *
 * @threadsafe Yes for independent copies; no concurrent release of @p revision.
 * @sa cgl_graph_revision_create, cgl_graph_free
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_revision_copy(const cgl_graph_revision_t* revision,
                                                      cgl_graph_t**               out_graph);

/**
 * Releases an immutable graph revision.
 *
 * @param[in] revision Owns it. May be NULL (no-op); a non-NULL revision is
 *                     consumed and must not be reused or released twice.
 *
 * @threadsafe No concurrent use of @p revision during release.
 * @sa cgl_graph_revision_create
 */
CGL_API void CGL_CALL cgl_graph_revision_free(cgl_graph_revision_t* revision);

/**
 * Compares two immutable revisions from the same graph lineage.
 *
 * The result owns a copy of every field of the native revision difference and
 * remains valid independently of either input revision. It is directional:
 * the base is compared to the result revision.
 *
 * @param[in] base Borrows it. Earlier revision; must be non-NULL.
 * @param[in] result Borrows it. Later revision; must be non-NULL and share the
 *                   base graph GUID.
 * @param[out] out_diff Owns it on success. Caller slot must be non-NULL; set to NULL on
 *                      failure. Release the result with cgl_graph_revision_diff_free.
 *
 * @retval CGL_OK Comparison completed.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL or graph lineages differ.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 *
 * @threadsafe Yes for immutable revisions; do not release either revision
 *             during the call.
 * @sa cgl_graph_revision_diff_free, cgl_graph_revision_diff_node_uids
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_revision_diff_create(const cgl_graph_revision_t* base,
                                                             const cgl_graph_revision_t* result,
                                                             cgl_graph_revision_diff_t** out_diff);

/**
 * Releases a copied revision difference.
 *
 * @param[in] diff Owns it. May be NULL; non-NULL values are consumed once.
 * @threadsafe No concurrent use of @p diff during release.
 * @sa cgl_graph_revision_diff_create
 */
CGL_API void CGL_CALL cgl_graph_revision_diff_free(cgl_graph_revision_diff_t* diff);

/**
 * Copies one created, modified, or removed node UID array from a difference.
 *
 * Pass @p out_uids as NULL and @p capacity as zero to query the count, then
 * call again with sufficient caller-owned storage. An undersized buffer is
 * not modified.
 *
 * @param[in] diff Borrows it. Immutable difference; must be non-NULL.
 * @param[in] kind Selects the change array.
 * @param[out] out_uids Borrows it (caller-owned array), or NULL when capacity is zero.
 * @param[in] capacity Number of elements in @p out_uids.
 * @param[out] out_count Borrows it (caller storage for the required or written element count).
 *
 * @retval CGL_OK Count query or copy succeeded.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer, capacity, or change kind.
 * @retval CGL_BUFFER_TOO_SMALL Capacity is insufficient; no items were written.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 *
 * @threadsafe Yes for an immutable difference.
 * @sa cgl_graph_revision_diff_free, cgl_graph_revision_diff_create
 */
CGL_API cgl_status_t CGL_CALL
  cgl_graph_revision_diff_node_uids(const cgl_graph_revision_diff_t* diff,
                                    cgl_graph_change_kind_t          kind,
                                    cgl_graph_uid_t*                 out_uids,
                                    size_t                           capacity,
                                    size_t*                          out_count);

/**
 * Copies one created, modified, or removed reference UID array.
 *
 * Use a NULL output and zero capacity to query the count. An undersized output
 * is not modified.
 *
 * @param[in] diff Borrows it. Immutable difference; must be non-NULL.
 * @param[in] kind Selects the change array.
 * @param[out] out_uids Borrows it (caller-owned array), or NULL when capacity is zero.
 * @param[in] capacity Number of elements in @p out_uids.
 * @param[out] out_count Borrows it (caller storage for the required or written element count).
 * @retval CGL_OK Count query or copy succeeded.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer, capacity, or change kind.
 * @retval CGL_BUFFER_TOO_SMALL Capacity is insufficient; no items were written.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 * @threadsafe Yes for an immutable difference.
 * @sa cgl_graph_revision_diff_free, cgl_graph_revision_diff_create
 */
CGL_API cgl_status_t CGL_CALL
  cgl_graph_revision_diff_ref_uids(const cgl_graph_revision_diff_t* diff,
                                   cgl_graph_change_kind_t          kind,
                                   cgl_graph_ref_uid_t*             out_uids,
                                   size_t                           capacity,
                                   size_t*                          out_count);

/**
 * Copies changed usage links in native difference order.
 *
 * Use a NULL output and zero capacity to query the count. An undersized output
 * is not modified.
 *
 * @param[in] diff Borrows it. Immutable difference; must be non-NULL.
 * @param[out] out_changes Borrows it (caller-owned array), or NULL when capacity is zero.
 * @param[in] capacity Number of elements in @p out_changes.
 * @param[out] out_count Borrows it (caller storage for the required or written element count).
 * @retval CGL_OK Count query or copy succeeded.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer or capacity.
 * @retval CGL_BUFFER_TOO_SMALL Capacity is insufficient; no items were written.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 * @threadsafe Yes for an immutable difference.
 * @sa cgl_graph_revision_diff_free, cgl_graph_revision_diff_create
 */
CGL_API cgl_status_t CGL_CALL
  cgl_graph_revision_diff_usage_links(const cgl_graph_revision_diff_t* diff,
                                      cgl_graph_usage_link_change_t*   out_changes,
                                      size_t                           capacity,
                                      size_t*                          out_count);

/**
 * Copies product-root membership changes in native difference order.
 *
 * Use a NULL output and zero capacity to query the count. An undersized output
 * is not modified.
 *
 * @param[in] diff Borrows it. Immutable difference; must be non-NULL.
 * @param[out] out_changes Borrows it (caller-owned array), or NULL when capacity is zero.
 * @param[in] capacity Number of elements in @p out_changes.
 * @param[out] out_count Borrows it (caller storage for the required or written element count).
 * @retval CGL_OK Count query or copy succeeded.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer or capacity.
 * @retval CGL_BUFFER_TOO_SMALL Capacity is insufficient; no items were written.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 * @threadsafe Yes for an immutable difference.
 * @sa cgl_graph_revision_diff_free, cgl_graph_revision_diff_create
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_revision_diff_roots(const cgl_graph_revision_diff_t* diff,
                                                            cgl_graph_root_change_t* out_changes,
                                                            size_t                   capacity,
                                                            size_t*                  out_count);

/**
 * Copies changed persistent layer GUIDs in native difference order.
 *
 * GUID bytes use canonical UUID field order. Use a NULL output and zero
 * capacity to query the count. An undersized output is not modified.
 *
 * @param[in] diff Borrows it. Immutable difference; must be non-NULL.
 * @param[out] out_guids Borrows it (caller-owned array), or NULL when capacity is zero.
 * @param[in] capacity Number of elements in @p out_guids.
 * @param[out] out_count Borrows it (caller storage for the required or written element count).
 * @retval CGL_OK Count query or copy succeeded.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer or capacity.
 * @retval CGL_BUFFER_TOO_SMALL Capacity is insufficient; no items were written.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 * @threadsafe Yes for an immutable difference.
 * @sa cgl_graph_revision_diff_free, cgl_graph_revision_diff_create
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_revision_diff_layers(const cgl_graph_revision_diff_t* diff,
                                                             cgl_graph_guid_t* out_guids,
                                                             size_t            capacity,
                                                             size_t*           out_count);

/**
 * Copies changed supplemental-store GUIDs in native difference order.
 *
 * GUID bytes use canonical UUID field order. Use a NULL output and zero
 * capacity to query the count. An undersized output is not modified.
 *
 * @param[in] diff Borrows it. Immutable difference; must be non-NULL.
 * @param[out] out_guids Borrows it (caller-owned array), or NULL when capacity is zero.
 * @param[in] capacity Number of elements in @p out_guids.
 * @param[out] out_count Borrows it (caller storage for the required or written element count).
 * @retval CGL_OK Count query or copy succeeded.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer or capacity.
 * @retval CGL_BUFFER_TOO_SMALL Capacity is insufficient; no items were written.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 * @threadsafe Yes for an immutable difference.
 * @sa cgl_graph_revision_diff_free, cgl_graph_revision_diff_create
 */
CGL_API cgl_status_t CGL_CALL
  cgl_graph_revision_diff_supplements(const cgl_graph_revision_diff_t* diff,
                                      cgl_graph_guid_t*                out_guids,
                                      size_t                           capacity,
                                      size_t*                          out_count);

/**
 * Copies local-ID diagnostic mappings in native difference order.
 *
 * Use a NULL output and zero capacity to query the count. An undersized output
 * is not modified. Local IDs address items in the result revision.
 *
 * @param[in] diff Borrows it. Immutable difference; must be non-NULL.
 * @param[out] out_remaps Borrows it (caller-owned array), or NULL when capacity is zero.
 * @param[in] capacity Number of elements in @p out_remaps.
 * @param[out] out_count Borrows it (caller storage for the required or written element count).
 * @retval CGL_OK Count query or copy succeeded.
 * @retval CGL_INVALID_ARGUMENT Invalid pointer or capacity.
 * @retval CGL_BUFFER_TOO_SMALL Capacity is insufficient; no items were written.
 * @retval CGL_INTERNAL An unexpected exception occurred.
 * @threadsafe Yes for an immutable difference.
 * @sa cgl_graph_revision_diff_free, cgl_graph_revision_diff_create
 */
CGL_API cgl_status_t CGL_CALL
  cgl_graph_revision_diff_local_ids(const cgl_graph_revision_diff_t* diff,
                                    cgl_graph_local_id_remap_t*      out_remaps,
                                    size_t                           capacity,
                                    size_t*                          out_count);

/**
 * Reports whether the graph header differs between the two revisions.
 *
 * A header-only edit has no node, reference, root or layer change, so this is its only trace.
 *
 * @param[in] diff Borrows it. Immutable difference; must be non-NULL.
 * @param[out] out_changed Borrows it. Must be non-NULL. Receives 1 when any header field differs,
 *                         else 0.
 * @retval CGL_OK On success.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL.
 * @threadsafe Yes for an immutable difference.
 * @sa cgl_graph_revision_diff_create, cgl_graph_header_fields
 */
CGL_API cgl_status_t CGL_CALL
  cgl_graph_revision_diff_header_changed(const cgl_graph_revision_diff_t* diff,
                                         int32_t*                         out_changed);

/**
 * Returns the kind of a node ID.
 *
 * This validates that the direct ID names an active node in @p graph before
 * returning its kind.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  id        Node ID to inspect.
 * @param[out] out_kind  Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_kind is NULL.
 * @retval CGL_NOT_FOUND         The node is inactive, out of range, or has
 *                                 an invalid kind/index pair.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_ref_view
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_node_kind(const cgl_graph_t* graph,
                                                  cgl_node_id_t      id,
                                                  cgl_node_kind_t*   out_kind);

/**
 * Returns the durable UID of an active node.
 *
 * UIDs are scoped to a graph lineage. Resolve a UID only against the matching
 * graph; the returned graph-local node ID may change after graph loading or
 * compaction.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] node Node ID to inspect.
 * @param[out] out_uid Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK The active node UID was returned.
 * @retval CGL_INVALID_ARGUMENT The graph or output pointer is NULL.
 * @retval CGL_NOT_FOUND The node ID is invalid or inactive.
 *
 * @threadsafe Yes (read-only on graph).
 * @sa cgl_graph_node_from_uid, cgl_graph_revision_diff_node_uids
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_node_uid(const cgl_graph_t* graph,
                                                 cgl_node_id_t      node,
                                                 cgl_graph_uid_t*   out_uid);

/**
 * Resolves a durable node UID to its current graph-local node ID.
 *
 * The UID is scoped to a graph lineage. The caller must provide the matching
 * graph. A valid UID that is absent or inactive in that graph returns
 * CGL_NOT_FOUND.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] uid Durable node UID to resolve.
 * @param[out] out_node Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK The active node ID was returned.
 * @retval CGL_INVALID_ARGUMENT The graph, output pointer, UID kind, or
 *                                 UID counter is invalid.
 * @retval CGL_NOT_FOUND The valid UID is absent or inactive.
 *
 * @threadsafe Yes (read-only on graph).
 * @sa cgl_graph_node_uid, cgl_graph_ref_from_uid
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_node_from_uid(const cgl_graph_t* graph,
                                                      cgl_graph_uid_t    uid,
                                                      cgl_node_id_t*     out_node);

/**
 * Returns the durable UID of an active reference.
 *
 * UIDs are scoped to a graph lineage. Resolve a UID only against the matching
 * graph; the returned graph-local reference ID may change after graph loading
 * or compaction.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] ref Reference ID to inspect.
 * @param[out] out_uid Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK The active reference UID was returned.
 * @retval CGL_INVALID_ARGUMENT The graph or output pointer is NULL.
 * @retval CGL_NOT_FOUND The reference ID is invalid or inactive.
 *
 * @threadsafe Yes (read-only on graph).
 * @sa cgl_graph_ref_from_uid, cgl_graph_revision_diff_ref_uids
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_ref_uid(const cgl_graph_t*   graph,
                                                cgl_ref_id_t         ref,
                                                cgl_graph_ref_uid_t* out_uid);

/**
 * Resolves a durable reference UID to its current graph-local reference ID.
 *
 * The UID is scoped to a graph lineage. The caller must provide the matching
 * graph. A valid UID that is absent or inactive in that graph returns
 * CGL_NOT_FOUND.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] uid Durable reference UID to resolve.
 * @param[out] out_ref Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK The active reference ID was returned.
 * @retval CGL_INVALID_ARGUMENT The graph, output pointer, UID kind, or
 *                                 UID counter is invalid.
 * @retval CGL_NOT_FOUND The valid UID is absent or inactive.
 *
 * @threadsafe Yes (read-only on graph).
 * @sa cgl_graph_ref_uid, cgl_graph_node_from_uid
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_ref_from_uid(const cgl_graph_t*  graph,
                                                     cgl_graph_ref_uid_t uid,
                                                     cgl_ref_id_t*       out_ref);

/**
 * Returns the number of active (non-removed) solids in the graph.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[out] out_count  Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 *
 * @threadsafe Yes (read-only).
 * @sa cgl_graph_node_count
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_solid_count(const cgl_graph_t* graph, size_t* out_count);

/**
 * Returns the number of active (non-removed) shells in the graph.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[out] out_count  Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 *
 * @threadsafe Yes (read-only).
 * @sa cgl_graph_node_count
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_shell_count(const cgl_graph_t* graph, size_t* out_count);

/**
 * Returns the number of active (non-removed) faces in the graph.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[out] out_count  Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 *
 * @threadsafe Yes (read-only).
 * @sa cgl_graph_node_count
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_face_count(const cgl_graph_t* graph, size_t* out_count);

/**
 * Returns the number of active (non-removed) wires in the graph.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[out] out_count  Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 *
 * @threadsafe Yes (read-only).
 * @sa cgl_graph_node_count
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_wire_count(const cgl_graph_t* graph, size_t* out_count);

/**
 * Returns the number of active (non-removed) edges in the graph.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[out] out_count  Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 *
 * @threadsafe Yes (read-only).
 * @sa cgl_graph_node_count
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_edge_count(const cgl_graph_t* graph, size_t* out_count);

/**
 * Returns the number of active (non-removed) vertices in the graph.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[out] out_count  Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 *
 * @threadsafe Yes (read-only).
 * @sa cgl_graph_node_count
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_vertex_count(const cgl_graph_t* graph, size_t* out_count);

/**
 * Returns the number of active (non-removed) compounds in the graph.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[out] out_count  Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 *
 * @threadsafe Yes (read-only).
 * @sa cgl_graph_node_count
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_compound_count(const cgl_graph_t* graph, size_t* out_count);

/**
 * Returns the number of active (non-removed) compsolids in the graph.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[out] out_count  Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 *
 * @threadsafe Yes (read-only).
 * @sa cgl_graph_node_count
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_compsolid_count(const cgl_graph_t* graph,
                                                        size_t*            out_count);

/**
 * Returns the number of active (non-removed) coedges in the graph.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[out] out_count  Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 *
 * @threadsafe Yes (read-only).
 * @sa cgl_graph_node_count
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_coedge_count(const cgl_graph_t* graph, size_t* out_count);

/**
 * Returns the number of active (non-removed) loops in the graph.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[out] out_count  Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 *
 * @threadsafe Yes (read-only).
 * @sa cgl_graph_node_count
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_loop_count(const cgl_graph_t* graph, size_t* out_count);

/**
 * Returns the number of active (non-removed) products in the graph.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[out] out_count  Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 *
 * @threadsafe Yes (read-only).
 * @sa cgl_graph_node_count
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_product_count(const cgl_graph_t* graph, size_t* out_count);

/**
 * Returns the number of active (non-removed) occurrences in the graph.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[out] out_count  Borrows it (caller-allocated slot). Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 *
 * @threadsafe Yes (read-only).
 * @sa cgl_graph_node_count
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_occurrence_count(const cgl_graph_t* graph,
                                                         size_t*            out_count);

/**
 * Returns the total number of active nodes across all kinds.
 *
 * @param[in]  graph      Borrows it. Graph pointer.  Must be non-NULL.
 * @param[out] out_count  Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 *
 * @threadsafe Yes (read-only).
 *
 * @sa cgl_graph_node_metadata_key_count, cgl_graph_node_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_node_count(const cgl_graph_t* graph, size_t* out_count);

/**
 * Returns the 3D point of a vertex.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  vertex    Vertex node ID.  Must be a valid, active vertex.
 * @param[out] out_point Borrows it (caller-allocated slot).  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_point is NULL.
 * @retval CGL_NOT_FOUND         @p vertex is invalid or removed.
 * @retval CGL_WRONG_KIND        @p vertex is not a vertex.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_tolerance
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_vertex_point(const cgl_graph_t* graph,
                                                    cgl_node_id_t      vertex,
                                                    cgl_point3_t*      out_point);

/**
 * Returns the stored tolerance of a vertex or edge definition.
 *
 * Faces store no tolerance; read the derived @c boundary_tolerance of
 * #cgl_face_view instead.
 *
 * @param[in]  graph         Borrows it. Must be non-NULL.
 * @param[in]  node          Graph-local vertex or edge NodeId.
 * @param[out] out_tolerance Borrows it (caller storage). Must be non-NULL;
 *                           unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_tolerance is NULL.
 * @retval CGL_NOT_FOUND         @p node is invalid or removed.
 * @retval CGL_WRONG_KIND        @p node is not a vertex or edge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_set_tolerance, cgl_topo_vertex_point, cgl_topo_face_view
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_tolerance(const cgl_graph_t* graph,
                                                 cgl_node_id_t      node,
                                                 double*            out_tolerance);

/**
 * Returns the number of edges that reference a vertex.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  vertex    Vertex node ID.
 * @param[out] out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND         @p vertex is invalid or removed.
 * @retval CGL_WRONG_KIND        @p vertex is not a vertex.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_tolerance, cgl_topo_vertex_point
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_vertex_edge_count(const cgl_graph_t* graph,
                                                         cgl_node_id_t      vertex,
                                                         uint32_t*          out_count);

/**
 * Returns the parameter range of an edge or coedge.
 *
 * An edge range is in its 3D curve's parameter space. A coedge range is in
 * the parameter space of its 2D curve on the parent face surface (pcurve). No conversion is
 * implied. Missing curve geometry returns NOT_FOUND without writing either output.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  node      Graph-local edge or coedge NodeId.
 * @param[out] out_first Borrows it. Must be non-NULL and distinct from @p out_last;
 *                        unchanged on failure.
 * @param[out] out_last  Borrows it. Must be non-NULL and distinct from @p out_first;
 *                        unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or an output is NULL, or outputs alias.
 * @retval CGL_NOT_FOUND         @p node is invalid or removed, or has no native curve parameters.
 * @retval CGL_WRONG_KIND        @p node is not an edge or coedge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_set_param_range, cgl_topo_tolerance
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_param_range(const cgl_graph_t* graph,
                                                   cgl_node_id_t      node,
                                                   double*            out_first,
                                                   double*            out_last);

/**
 * Returns whether an edge is degenerated.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  edge     Edge node ID.
 * @param[out] out_is_degenerated Borrows it.  Set to 1 if degenerated, 0 otherwise.
 *                                Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_is_degenerated is NULL.
 * @retval CGL_NOT_FOUND         @p edge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p edge is not an edge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_is_manifold, cgl_topo_edge_is_boundary
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_is_degenerated(const cgl_graph_t* graph,
                                                           cgl_node_id_t      edge,
                                                           int32_t*           out_is_degenerated);

/**
 * Returns whether an edge has a 3D curve.
 *
 * @param[in]  graph  Borrows it. Must be non-NULL.
 * @param[in]  edge   Edge node ID.
 * @param[out] out_has_curve Borrows it.  Set to 1 if the edge has a curve, 0 otherwise.
 *                           Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_has_curve is NULL.
 * @retval CGL_NOT_FOUND         @p edge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p edge is not an edge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_curve_kind, cgl_topo_edge_is_degenerated
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_has_curve(const cgl_graph_t* graph,
                                                      cgl_node_id_t      edge,
                                                      int32_t*           out_has_curve);

/**
 * Returns the curve kind of an edge's 3D curve.
 *
 * Edges without a 3D curve return #CGL_CURVE_KIND_UNDEFINED.
 *
 * @param[in]  graph    Borrows it.  Must be non-NULL.
 * @param[in]  edge     Edge node ID.
 * @param[out] out_kind Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_kind is NULL.
 * @retval CGL_NOT_FOUND        @p edge is invalid or removed.
 * @retval CGL_WRONG_KIND       @p edge is not an edge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_has_curve, cgl_graph_nodes
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_curve_kind(const cgl_graph_t* graph,
                                                       cgl_node_id_t      edge,
                                                       cgl_curve_kind_t*  out_kind);

/**
 * Returns the start vertex of an edge.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] edge Active edge node ID.
 * @param[out] out_vertex Borrows it. Must be non-NULL; unchanged on failure.
 * @retval CGL_OK On success.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL.
 * @retval CGL_NOT_FOUND The edge is inactive or the selected field is absent.
 * @retval CGL_WRONG_KIND A node has the wrong kind.
 * @threadsafe Yes (read-only on graph).
 * @sa cgl_topo_edge_end_vertex, cgl_topo_param_range
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_start_vertex(const cgl_graph_t* graph,
                                                         cgl_node_id_t      edge,
                                                         cgl_node_id_t*     out_vertex);

/**
 * Returns the end vertex of an edge.
 *
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] edge Active edge node ID.
 * @param[out] out_vertex Borrows it. Must be non-NULL; unchanged on failure.
 * @retval CGL_OK On success.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL.
 * @retval CGL_NOT_FOUND The edge is inactive or the selected field is absent.
 * @retval CGL_WRONG_KIND A node has the wrong kind.
 * @threadsafe Yes (read-only on graph).
 * @sa cgl_topo_edge_start_vertex, cgl_topo_param_range
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_end_vertex(const cgl_graph_t* graph,
                                                       cgl_node_id_t      edge,
                                                       cgl_node_id_t*     out_vertex);

/**
 * Returns whether a coedge is a seam (closed-surface) edge.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  coedge   CoEdge node ID.
 * @param[out] out_is_seam Borrows it.  Set to 1 if seam, 0 otherwise.
 *                         Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_is_seam is NULL.
 * @retval CGL_NOT_FOUND         @p coedge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p coedge is not a coedge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_coedge_is_reversed, cgl_topo_coedge_seam_pair
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_coedge_is_seam(const cgl_graph_t* graph,
                                                      cgl_node_id_t      coedge,
                                                      int32_t*           out_is_seam);

/**
 * Returns the parent edge of a coedge.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  coedge   CoEdge node ID.
 * @param[out] out_edge Borrows it.  Receives the parent edge NodeId.
 *                      Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_edge is NULL.
 * @retval CGL_NOT_FOUND         @p coedge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p coedge is not a coedge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_coedge_face_of
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_coedge_edge_of(const cgl_graph_t* graph,
                                                      cgl_node_id_t      coedge,
                                                      cgl_node_id_t*     out_edge);

/**
 * Returns the parent face of a coedge.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  coedge   CoEdge node ID.
 * @param[out] out_face Borrows it.  Receives the parent face NodeId.
 *                      Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_face is NULL.
 * @retval CGL_NOT_FOUND         @p coedge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p coedge is not a coedge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_coedge_edge_of
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_coedge_face_of(const cgl_graph_t* graph,
                                                      cgl_node_id_t      coedge,
                                                      cgl_node_id_t*     out_face);

/**
 * Returns the number of boundary loops on a face.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  face      Face node ID.
 * @param[out] out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND         @p face is invalid or removed.
 * @retval CGL_WRONG_KIND        @p face is not a face.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_loops_of_face, cgl_topo_tolerance
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_face_loop_count(const cgl_graph_t* graph,
                                                       cgl_node_id_t      face,
                                                       uint32_t*          out_count);

/**
 * Returns the UV parameter bounds of a face.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  face      Face node ID.
 * @param[out] out_umin  Borrows it.  Must be non-NULL.
 * @param[out] out_umax  Borrows it.  Must be non-NULL.
 * @param[out] out_vmin  Borrows it.  Must be non-NULL.
 * @param[out] out_vmax  Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or any out-param is NULL.
 * @retval CGL_NOT_FOUND         @p face is invalid or removed.
 * @retval CGL_WRONG_KIND        @p face is not a face.
 * @retval CGL_GEOMETRY_INVALID  Valid UV bounds could not be computed.
 *
 * @threadsafe No (may update a cache in the graph).
 *
 * @sa cgl_topo_loops_of_face, cgl_topo_face_has_surface
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_face_uv_bounds(const cgl_graph_t* graph,
                                                      cgl_node_id_t      face,
                                                      double*            out_umin,
                                                      double*            out_umax,
                                                      double*            out_vmin,
                                                      double*            out_vmax);

/**
 * Returns whether a face has a surface.
 *
 * @param[in]  graph   Borrows it. Must be non-NULL.
 * @param[in]  face    Face node ID.
 * @param[out] out_has_surface Borrows it.  Set to 1 if the face has a surface, 0 otherwise.
 *                             Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_has_surface is NULL.
 * @retval CGL_NOT_FOUND         @p face is invalid or removed.
 * @retval CGL_WRONG_KIND        @p face is not a face.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_face_has_triangulation, cgl_topo_face_surface_kind
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_face_has_surface(const cgl_graph_t* graph,
                                                        cgl_node_id_t      face,
                                                        int32_t*           out_has_surface);

/**
 * Returns the surface kind carried by a face.
 *
 * Faces without a surface return #CGL_SURFACE_KIND_UNDEFINED.
 *
 * @param[in]  graph    Borrows it.  Must be non-NULL.
 * @param[in]  face     Face node ID.
 * @param[out] out_kind Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_kind is NULL.
 * @retval CGL_NOT_FOUND        @p face is invalid or removed.
 * @retval CGL_WRONG_KIND       @p face is not a face.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_face_has_surface, cgl_graph_nodes
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_face_surface_kind(const cgl_graph_t*  graph,
                                                         cgl_node_id_t       face,
                                                         cgl_surface_kind_t* out_kind);

/**
 * Returns whether a wire is topologically closed.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  wire     Wire node ID.
 * @param[out] out_is_closed Borrows it.  Set to 1 if closed, 0 otherwise.
 *                           Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_is_closed is NULL.
 * @retval CGL_NOT_FOUND         @p wire is invalid or removed.
 * @retval CGL_WRONG_KIND        @p wire is not a wire.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_loop_face_of, cgl_topo_loop_coedge_count
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_wire_is_closed(const cgl_graph_t* graph,
                                                      cgl_node_id_t      wire,
                                                      int32_t*           out_is_closed);

/**
 * Returns whether a loop is topologically closed.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  loop     Loop node ID.
 * @param[out] out_is_closed Borrows it.  Set to 1 if closed, 0 otherwise.
 *                           Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_is_closed is NULL.
 * @retval CGL_NOT_FOUND         @p loop is invalid or removed.
 * @retval CGL_WRONG_KIND        @p loop is not a loop.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_loop_face_of, cgl_topo_loop_coedge_count
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_loop_is_closed(const cgl_graph_t* graph,
                                                      cgl_node_id_t      loop,
                                                      int32_t*           out_is_closed);

/**
 * Returns the number of coedges in a loop.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  loop      Loop node ID.
 * @param[out] out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND         @p loop is invalid or removed.
 * @retval CGL_WRONG_KIND        @p loop is not a loop.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_coedges_of_loop, cgl_topo_loop_view
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_loop_coedge_count(const cgl_graph_t* graph,
                                                         cgl_node_id_t      loop,
                                                         uint32_t*          out_count);

/**
 * Returns the number of directed edge uses in a wire.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  wire      Wire node ID.
 * @param[out] out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND         @p wire is invalid or removed.
 * @retval CGL_WRONG_KIND        @p wire is not a wire.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_wire_distinct_edge_count, cgl_topo_wire_edge_count
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_wire_edge_use_count(const cgl_graph_t* graph,
                                                           cgl_node_id_t      wire,
                                                           uint32_t*          out_count);

/**
 * Returns whether a shell is topologically closed (watertight).
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  shell    Shell node ID.
 * @param[out] out_is_closed Borrows it.  Set to 1 if closed, 0 otherwise.
 *                           Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_is_closed is NULL.
 * @retval CGL_NOT_FOUND         @p shell is invalid or removed.
 * @retval CGL_WRONG_KIND        @p shell is not a shell.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_shell_face_count, cgl_topo_shell_view
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_shell_is_closed(const cgl_graph_t* graph,
                                                       cgl_node_id_t      shell,
                                                       int32_t*           out_is_closed);

/**
 * Returns the number of faces in a shell.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  shell     Shell node ID.
 * @param[out] out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND         @p shell is invalid or removed.
 * @retval CGL_WRONG_KIND        @p shell is not a shell.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_shell_is_closed, cgl_topo_shell_view
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_shell_face_count(const cgl_graph_t* graph,
                                                        cgl_node_id_t      shell,
                                                        uint32_t*          out_count);

/**
 * Returns the 3D curve parameter of an edge endpoint.
 *
 * The vertex must match the edge's start or end field. If both fields contain
 * the same vertex, returns the start parameter; use #cgl_topo_param_range to
 * read both endpoint roles. No point projection is performed. Missing 3D curve
 * geometry returns NOT_FOUND and leaves the output unchanged.
 *
 * @param[in]  graph         Borrows it. Must be non-NULL.
 * @param[in]  vertex        Vertex node ID.
 * @param[in]  edge          Edge node ID.
 * @param[out] out_parameter Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_parameter is NULL.
 * @retval CGL_NOT_FOUND         @p vertex or @p edge is invalid or removed,
 *                                 the vertex is not an endpoint, or the edge has no 3D curve.
 * @retval CGL_WRONG_KIND        @p vertex is not a vertex or @p edge is not an edge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_vertex_parameters, cgl_topo_param_range, cgl_topo_edge_view
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_vertex_parameter(const cgl_graph_t* graph,
                                                        cgl_node_id_t      vertex,
                                                        cgl_node_id_t      edge,
                                                        double*            out_parameter);

/**
 * Returns one endpoint UV coordinate from the vertex's native boundary uses.
 *
 * Closed edges and periodic faces can supply several coordinates. This query
 * returns one native use coordinate, with the start use selected when
 * both edge endpoint fields match. Use #cgl_topo_coedge_uv_points for a chosen
 * coedge and both endpoint roles. No point projection is performed.
 *
 * @param[in]  graph  Borrows it. Must be non-NULL.
 * @param[in]  vertex Vertex node ID.
 * @param[in]  face   Face node ID.
 * @param[out] out_uv Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_uv is NULL.
 * @retval CGL_NOT_FOUND         @p vertex or @p face is invalid or removed,
 *                                 or no endpoint UV coordinate is available.
 * @retval CGL_WRONG_KIND        @p vertex is not a vertex or @p face is not a face.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_vertex_parameter
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_vertex_parameters(const cgl_graph_t* graph,
                                                         cgl_node_id_t      vertex,
                                                         cgl_node_id_t      face,
                                                         cgl_point2_t*      out_uv);

/**
 * Returns whether the 2D and 3D curve parameterizations agree on every coedge use of an edge.
 *
 * Each coedge records whether its 2D and 3D curve parameterizations agree: true, false, or not
 * measured.
 * @p out_has_same_parameter is 0 when any use is not measured; then
 * @p out_same_parameter is 0. Otherwise it is 1 and @p out_same_parameter is 1
 * only when every use agrees. A standalone edge has no coedge uses.
 *
 * @param[in]  graph                  Borrows it. Must be non-NULL.
 * @param[in]  edge                   Edge node ID.
 * @param[out] out_has_same_parameter Borrows it. Must be non-NULL; 0 when not every
 *                                    use has been measured.
 * @param[out] out_same_parameter     Borrows it. Must be non-NULL; valid when
 *                                    @p out_has_same_parameter is 1.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or an output is NULL.
 * @retval CGL_NOT_FOUND         @p edge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p edge is not an edge.
 * @retval CGL_UNSUPPORTED       @p edge has no coedge uses.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_same_range, cgl_topo_edge_is_manifold
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_same_parameter(const cgl_graph_t* graph,
                                                           cgl_node_id_t      edge,
                                                           int32_t* out_has_same_parameter,
                                                           int32_t* out_same_parameter);

/**
 * Returns whether every coedge use of an edge has the same parameter range as its edge.
 *
 * A standalone edge has no coedge uses, so this property is unavailable.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  edge     Edge node ID.
 * @param[out] out_has_same_range Borrows it.  Set to 1 if same-range, 0 otherwise.  Must be
 * non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_has_same_range is NULL.
 * @retval CGL_NOT_FOUND         @p edge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p edge is not an edge.
 * @retval CGL_UNSUPPORTED       @p edge has no coedge uses.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_same_parameter, cgl_topo_param_range
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_same_range(const cgl_graph_t* graph,
                                                       cgl_node_id_t      edge,
                                                       int32_t*           out_has_same_range);

/**
 * Returns whether an edge is manifold (shared by exactly two faces).
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  edge     Edge node ID.
 * @param[out] out_is_manifold Borrows it.  Set to 1 if manifold, 0 otherwise.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_is_manifold is NULL.
 * @retval CGL_NOT_FOUND         @p edge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p edge is not an edge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_is_boundary, cgl_topo_edge_is_seam_on_face
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_is_manifold(const cgl_graph_t* graph,
                                                        cgl_node_id_t      edge,
                                                        int32_t*           out_is_manifold);

/**
 * Returns whether an edge is a boundary edge (belongs to exactly 1 face).
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  edge     Edge node ID.
 * @param[out] out_is_boundary Borrows it.  Set to 1 if boundary, 0 otherwise.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_is_boundary is NULL.
 * @retval CGL_NOT_FOUND         @p edge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p edge is not an edge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_is_manifold, cgl_topo_edge_is_seam_on_face
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_is_boundary(const cgl_graph_t* graph,
                                                        cgl_node_id_t      edge,
                                                        int32_t*           out_is_boundary);

/**
 * Returns whether an edge is a seam edge on a given face.
 *
 * A seam edge bounds the periodic seam of the face, e.g. the join on a
 * cylindrical or spherical face.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  edge     Edge node ID.
 * @param[in]  face     Face node ID.
 * @param[out] out_is_seam Borrows it.  Set to 1 if the edge is a seam on the face, 0 otherwise.
 * Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_is_seam is NULL.
 * @retval CGL_NOT_FOUND         @p edge or @p face is invalid or removed.
 * @retval CGL_WRONG_KIND        @p edge is not an edge or @p face is not a face.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_is_boundary, cgl_topo_edge_is_manifold
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_is_seam_on_face(const cgl_graph_t* graph,
                                                            cgl_node_id_t      edge,
                                                            cgl_node_id_t      face,
                                                            int32_t*           out_is_seam);

/**
 * Returns the number of faces referencing an edge.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  edge      Edge node ID.
 * @param[out] out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND         @p edge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p edge is not an edge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_vertex_count, cgl_topo_edge_is_seam_on_face
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_face_count(const cgl_graph_t* graph,
                                                       cgl_node_id_t      edge,
                                                       uint32_t*          out_count);

/**
 * Returns whether a coedge is reversed (senses its parent edge in the opposite direction).
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  coedge   CoEdge node ID.
 * @param[out] out_is_reversed Borrows it.  Set to 1 if reversed, 0 otherwise.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_is_reversed is NULL.
 * @retval CGL_NOT_FOUND         @p coedge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p coedge is not a coedge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_coedge_is_seam, cgl_topo_coedge_has_pcurve
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_coedge_is_reversed(const cgl_graph_t* graph,
                                                          cgl_node_id_t      coedge,
                                                          int32_t*           out_is_reversed);

/**
 * Returns whether a coedge has a 2D curve on its face surface (pcurve).
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  coedge   CoEdge node ID.
 * @param[out] out_has_pcurve Borrows it.  Set to 1 if pcurve present, 0 otherwise.  Must be
 * non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_has_pcurve is NULL.
 * @retval CGL_NOT_FOUND         @p coedge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p coedge is not a coedge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_param_range, cgl_topo_coedge_is_reversed
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_coedge_has_pcurve(const cgl_graph_t* graph,
                                                         cgl_node_id_t      coedge,
                                                         int32_t*           out_has_pcurve);

/**
 * Returns the UV points at the start and end of a coedge on its parent face surface.
 *
 * @param[in]  graph         Borrows it. Must be non-NULL.
 * @param[in]  coedge        CoEdge node ID.
 * @param[out] out_uv_start  Borrows it.  May be NULL.
 * @param[out] out_uv_end    Borrows it.  May be NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p coedge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p coedge is not a coedge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_param_range, cgl_topo_coedge_seam_pair
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_coedge_uv_points(const cgl_graph_t* graph,
                                                        cgl_node_id_t      coedge,
                                                        cgl_point2_t*      out_uv_start,
                                                        cgl_point2_t*      out_uv_end);

/**
 * Returns the paired coedge for a seam edge.
 *
 * For non-seam coedges sets @p out_pair to #CGL_NODE_ID_INVALID and returns
 * #CGL_OK.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  coedge   CoEdge node ID.
 * @param[out] out_pair Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success (including non-seam case).
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_pair is NULL.
 * @retval CGL_NOT_FOUND         @p coedge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p coedge is not a coedge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_coedge_is_seam, cgl_topo_coedge_uv_points
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_coedge_seam_pair(const cgl_graph_t* graph,
                                                        cgl_node_id_t      coedge,
                                                        cgl_node_id_t*     out_pair);

/**
 * Returns whether a face has a triangulation.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  face     Face node ID.
 * @param[out] out_has_triangulation Borrows it.  Set to 1 if triangulation present, 0 otherwise.
 *                                   Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_has_triangulation is NULL.
 * @retval CGL_NOT_FOUND         @p face is invalid or removed.
 * @retval CGL_WRONG_KIND        @p face is not a face.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_face_uv_bounds
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_face_has_triangulation(const cgl_graph_t* graph,
                                                              cgl_node_id_t      face,
                                                              int32_t* out_has_triangulation);

/**
 * Returns the number of distinct edges in a wire.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  wire      Wire node ID.
 * @param[out] out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND         @p wire is invalid or removed.
 * @retval CGL_WRONG_KIND        @p wire is not a wire.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_wire_edge_count, cgl_topo_loop_coedge_count
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_wire_distinct_edge_count(const cgl_graph_t* graph,
                                                                cgl_node_id_t      wire,
                                                                uint32_t*          out_count);

/**
 * Returns the face a loop belongs to.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  loop     Loop node ID.
 * @param[out] out_face Borrows it.  Receives the parent face NodeId.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_face is NULL.
 * @retval CGL_NOT_FOUND         @p loop is invalid, removed, or not a loop,
 *                                 or the loop is free (not owned by any face).
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_loop_face_of
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_loop_face_of(const cgl_graph_t* graph,
                                                    cgl_node_id_t      loop,
                                                    cgl_node_id_t*     out_face);

/**
 * Returns the number of shells in a solid.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  solid     Solid node ID.
 * @param[out] out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND         @p solid is invalid or removed.
 * @retval CGL_WRONG_KIND        @p solid is not a solid.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_solid_view, cgl_topo_compsolid_solid_count
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_solid_shell_count(const cgl_graph_t* graph,
                                                         cgl_node_id_t      solid,
                                                         uint32_t*          out_count);

/**
 * Returns the number of directed edge uses in a wire; a repeated edge counts each time.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  wire      Wire node ID.
 * @param[out] out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND         @p wire is invalid or removed.
 * @retval CGL_WRONG_KIND        @p wire is not a wire.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_wire_distinct_edge_count, cgl_topo_loop_coedge_count
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_wire_edge_count(const cgl_graph_t* graph,
                                                       cgl_node_id_t      wire,
                                                       uint32_t*          out_count);

/**
 * Returns the number of vertices on an edge.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  edge      Edge node ID.
 * @param[out] out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND         @p edge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p edge is not an edge.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_face_count, cgl_topo_vertices_of_edge
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_vertex_count(const cgl_graph_t* graph,
                                                         cgl_node_id_t      edge,
                                                         uint32_t*          out_count);

/**
 * Returns the number of children (direct references) in a compound.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  compound  Compound node ID.
 * @param[out] out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND         @p compound is invalid or removed.
 * @retval CGL_WRONG_KIND        @p compound is not a compound.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_make_compound
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_compound_child_count(const cgl_graph_t* graph,
                                                            cgl_node_id_t      compound,
                                                            uint32_t*          out_count);

/**
 * Returns the number of solids in a compsolid.
 *
 * @param[in]  graph      Borrows it. Must be non-NULL.
 * @param[in]  compsolid  CompSolid node ID.
 * @param[out] out_count  Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND         @p compsolid is invalid or removed.
 * @retval CGL_WRONG_KIND        @p compsolid is not a compsolid.
 *
 * @threadsafe Yes (read-only on graph).
 *
 *
 * @sa cgl_topo_solid_shell_count, cgl_topo_compound_child_count
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_compsolid_solid_count(const cgl_graph_t* graph,
                                                             cgl_node_id_t      compsolid,
                                                             uint32_t*          out_count);

/**
 * Returns the number of occurrences of a product.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  product   Product node ID.
 * @param[out] out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND         @p product is invalid or removed.
 * @retval CGL_WRONG_KIND        @p product is not a product.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_occurrences_of_product, cgl_topo_link_product
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_product_occurrence_count(const cgl_graph_t* graph,
                                                                cgl_node_id_t      product,
                                                                uint32_t*          out_count);

/**
 * Copies active graph nodes selected by a kind mask.
 *
 * Results are grouped in ascending #cgl_node_kind_t order.  Order within a
 * kind is the native definition order and is stable while @p graph is not
 * mutated.  Removed nodes are omitted.  A zero mask produces an empty result.
 *
 * Pass NULL and zero for @p out_nodes and
 * @p capacity to obtain the required element count.  If @p capacity is too
 * small, no nodes are written and @p out_count receives the required count, so
 * a caller may start with a guessed capacity and skip the sizing call.
 *
 * @param[in]  graph      Borrows it.  Graph to inspect; must be non-NULL.
 * @param[in]  kind_mask  Bitwise OR of @c (UINT64_C(1) << CGL_KIND_*) bits.
 * @param[out] out_nodes  Borrows it.  Caller-owned array of @p capacity
 *                        elements, or NULL when @p capacity is zero.
 * @param[in]  capacity   Capacity of @p out_nodes in elements.
 * @param[out] out_count  Borrows it.  Must be non-NULL.  Receives the required
 *                        or written element count.
 *
 * @retval CGL_OK                The count or complete result was written.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL, or
 *                                 @p out_nodes is NULL with non-zero capacity.
 * @retval CGL_BUFFER_TOO_SMALL  @p capacity is insufficient; no nodes were
 *                                 written and @p out_count has the required count.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph is not mutated concurrently.
 *
 * @sa cgl_graph_refs, cgl_graph_node_rows
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_nodes(const cgl_graph_t* graph,
                                              uint64_t           kind_mask,
                                              cgl_node_id_t*     out_nodes,
                                              size_t             capacity,
                                              size_t*            out_count);

/**
 * Copies active graph references selected by a reference-kind mask.
 *
 * Results are grouped in ascending #cgl_ref_kind_t order.  Order within a
 * kind is the native reference-table order and is stable while @p graph is
 * not mutated.  Removed references are omitted.
 *
 * Sizing and the no-partial-write contract are those of #cgl_graph_nodes.
 *
 * @param[in]  graph          Borrows it.  Graph to inspect; must be non-NULL.
 * @param[in]  ref_kind_mask  Bitwise OR of @c (UINT64_C(1) << CGL_REF_KIND_*) bits.
 * @param[out] out_refs       Borrows it.  Caller-owned array of @p capacity
 *                            elements, or NULL when @p capacity is zero.
 * @param[in]  capacity       Capacity of @p out_refs in elements.
 * @param[out] out_count      Borrows it.  Must be non-NULL.  Receives the
 *                            required or written element count.
 *
 * @retval CGL_OK                The count or complete result was written.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL, or
 *                                 @p out_refs is NULL with non-zero capacity.
 * @retval CGL_BUFFER_TOO_SMALL  @p capacity is insufficient; no references
 *                                 were written and @p out_count has the required count.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph is not mutated concurrently.
 *
 * @sa cgl_graph_nodes
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_refs(const cgl_graph_t* graph,
                                             uint64_t           ref_kind_mask,
                                             cgl_ref_id_t*      out_refs,
                                             size_t             capacity,
                                             size_t*            out_count);

/** Optional columns of #cgl_graph_node_rows and the flag bits reported in #cgl_node_row_t. */
typedef enum cgl_node_row_field
{
  CGL_NODE_ROW_VISIBLE = 0x00000001, /**< Visibility layer; set when the node is visible. */
  CGL_NODE_ROW_HAS_NAME =
    0x00000002, /**< A name is assigned; read it with #cgl_graph_name_get_many. */
  CGL_NODE_ROW_HAS_COLOR       = 0x00000004, /**< A general color is assigned. */
  CGL_NODE_ROW_HAS_MATERIAL    = 0x00000008, /**< A material is assigned. */
  CGL_NODE_ROW_HAS_METADATA    = 0x00000010, /**< At least one metadata property is assigned. */
  CGL_NODE_ROW_ALL             = 0x0000001f, /**< Every optional column. */
  CGL_NODE_ROW_RESERVED_FUTURE = 0x7fffffff
} cgl_node_row_field_t;

/**
 * One node's attributes, copied by #cgl_graph_node_rows.
 *
 * Fixed row without a version header. When @c status is not #CGL_OK, @c kind is #CGL_KIND_INVALID
 * and every other field is zero.
 */
typedef struct cgl_node_row
{
  cgl_status_t     status;   /**< #CGL_OK, or #CGL_NOT_FOUND for an invalid or removed node. */
  cgl_node_kind_t  kind;     /**< Node kind. */
  uint32_t         flags;    /**< Bitwise OR of the #cgl_node_row_field_t bits that are set. */
  uint32_t         material; /**< Material definition handle, 0 for none; equal nodes share one. */
  cgl_color_rgba_t color;    /**< General color; white unless #CGL_NODE_ROW_HAS_COLOR is set. */
} cgl_node_row_t;

/**
 * Copies kind, visibility, color, material and annotation flags of many nodes in one call.
 *
 * Only the columns named in @p fields are read. The status is always filled. A node that is invalid or removed fails only its own row.
 * The material handle is valid in this graph only and is equal for nodes that share a definition.
 *
 * @param[in]  graph   Borrows it.  Must be non-NULL.
 * @param[in]  nodes   Borrows it.  Caller-owned array of @p count node IDs; may be NULL when
 *                     @p count is zero.
 * @param[in]  count   Number of nodes.
 * @param[in]  fields  Bitwise OR of #cgl_node_row_field_t bits; zero reads kind only.
 * @param[out] out_rows Borrows it.  Caller-owned array of @p count rows; may be NULL when
 *                     @p count is zero.  Written in input order.
 *
 * @retval CGL_OK                The rows were written; check each row's status.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL, an array is NULL with non-zero @p count, or
 *                                 @p fields has unknown bits.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph is not mutated concurrently.
 *
 * @sa cgl_graph_name_get_many, cgl_graph_nodes
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_node_rows(const cgl_graph_t*   graph,
                                                  const cgl_node_id_t* nodes,
                                                  size_t               count,
                                                  uint32_t             fields,
                                                  cgl_node_row_t*      out_rows);

/**
 * Copies the names of many nodes into one packed UTF-8 buffer.
 *
 * Name @c i occupies @c out_chars[out_offsets[i]] up to @c out_offsets[i+1] and ends with a
 * NUL byte, so it is a C string.  Unlike scalar #cgl_graph_name_get (which reports invalid nodes
 * separately), both unnamed nodes and invalid or removed nodes produce an empty span:
 * @c out_offsets[i+1] equals @c out_offsets[i].  @p out_offsets always receives @p count + 1
 * entries, including on sizing calls and short character buffers.
 *
 * This is a two-call query.  Pass NULL and zero for @p out_chars and @p chars_capacity to read
 * the required byte count and the offsets.  If @p chars_capacity is too small no characters are
 * written, and @p out_required receives the required count.
 *
 * @param[in]  graph          Borrows it.  Must be non-NULL.
 * @param[in]  nodes          Borrows it.  Caller-owned array of @p count node IDs; may be NULL
 *                            when @p count is zero.
 * @param[in]  count          Number of nodes.
 * @param[out] out_offsets    Borrows it.  Caller-owned array of @p count + 1 byte offsets.
 * @param[out] out_chars      Borrows it.  Caller-owned buffer, or NULL for the sizing call.
 * @param[in]  chars_capacity Capacity of @p out_chars in bytes.
 * @param[out] out_required   Borrows it.  Must be non-NULL.  Receives the byte count, NULs
 *                            included.
 *
 * @retval CGL_OK                The names or the required size were written.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p out_offsets or @p out_required is NULL, @p nodes is
 *                                 NULL with non-zero @p count, or @p out_chars is NULL with a
 *                                 non-zero capacity.
 * @retval CGL_BUFFER_TOO_SMALL  @p chars_capacity is insufficient; offsets and the required size
 *                                 are valid.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph is not mutated concurrently.
 *
 * Not #cgl_graph_name_nodes, which lists the nodes that have a name.
 *
 * @sa cgl_graph_node_rows, cgl_graph_name_get, cgl_graph_name_nodes
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_name_get_many(const cgl_graph_t*   graph,
                                                      const cgl_node_id_t* nodes,
                                                      size_t               count,
                                                      size_t*              out_offsets,
                                                      char*                out_chars,
                                                      size_t               chars_capacity,
                                                      size_t*              out_required);

/**
 * Starts lazy iteration over active graph nodes selected by a kind mask.
 *
 * Results use the same deterministic kind/index order as #cgl_graph_nodes.
 * A zero mask creates an empty iterator. Existing iterator contents are replaced.
 *
 * @param[in]  graph     Borrows it. Graph to inspect; must be non-NULL.
 * @param[in]  kind_mask Bitwise OR of @c (UINT64_C(1) << CGL_KIND_*) bits.
 * @param[out] iterator    Borrows it. Caller-owned iterator; must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL, or the iterator @c p_next is non-NULL.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph and @p iterator are not mutated concurrently.
 *
 * @sa cgl_graph_nodes_begin_at, cgl_graph_nodes_next_n, cgl_graph_nodes
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_nodes_begin(const cgl_graph_t* graph,
                                                    uint64_t           kind_mask,
                                                    cgl_iterator_t*    iterator);

/**
 * Starts lazy node iteration at a direct graph-local node position.
 *
 * The first result is the first selected active node at or after @p first in
 * kind/index order. The ID is transient and is not a persistent resume token.
 *
 * @param[in]  graph     Borrows it. Graph to inspect; must be non-NULL.
 * @param[in]  kind_mask Selected node-kind bits.
 * @param[in]  first     First kind/index position to inspect.
 * @param[out] iterator    Borrows it. Caller-owned iterator; must be non-NULL.
 *
 * @retval CGL_OK               On success, including an empty suffix.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL, @p first is invalid, or the iterator @c p_next is non-NULL.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph and @p iterator are not mutated concurrently.
 *
 * @sa cgl_graph_nodes_begin, cgl_graph_nodes_next_n
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_nodes_begin_at(const cgl_graph_t* graph,
                                                       uint64_t           kind_mask,
                                                       cgl_node_id_t      first,
                                                       cgl_iterator_t*    iterator);

/**
 * Advances lazy graph-node iteration by up to @p capacity active definitions.
 *
 * Writes the next nodes in iteration order.  Fewer than @p capacity nodes, including
 * zero, mean the iteration reached its end; @p out_count is then zero on every later call.
 *
 * @param[in]     graph     Borrows it. Same graph passed to begin.
 * @param[in,out] iterator  Borrows it. Caller-owned node iterator.
 * @param[out]    out_nodes Borrows it. Caller-owned array of @p capacity nodes.
 * @param[in]     capacity  Capacity of @p out_nodes in elements; must be positive.
 * @param[out]    out_count Borrows it. Receives the number of nodes written.
 *
 * @retval CGL_OK               Nodes or the normal end were returned.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL, @p capacity is zero, or the iterator is
 *                                mismatched.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes for independent iterators on a structurally unchanged graph.
 *
 * @sa cgl_graph_nodes_begin, cgl_graph_nodes_begin_at
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_nodes_next_n(const cgl_graph_t* graph,
                                                     cgl_iterator_t*    iterator,
                                                     cgl_node_id_t*     out_nodes,
                                                     size_t             capacity,
                                                     size_t*            out_count);

/**
 * Identifies graph-owned annotation data attached to a node.
 *
 * Values are independent bits and may be combined as a mask. The values
 * describe the stable typed annotation APIs; they do not identify layer objects.
 */
typedef enum cgl_graph_annotation_kind
{
  CGL_GRAPH_ANNOTATION_COLOR           = 0x00000001,
  CGL_GRAPH_ANNOTATION_NAME            = 0x00000002,
  CGL_GRAPH_ANNOTATION_MATERIAL        = 0x00000004,
  CGL_GRAPH_ANNOTATION_METADATA        = 0x00000008,
  CGL_GRAPH_ANNOTATION_RESERVED_FUTURE = 0x7fffffff
} cgl_graph_annotation_kind_t;

/**
 * One active node carrying at least one selected annotation kind.
 *
 * @c annotations reports every built-in node annotation currently present,
 * including kinds not selected by the begin mask. Retrieve values through
 * the corresponding typed color, name, material, and metadata APIs.
 */
typedef struct cgl_graph_annotated_node
{
  cgl_node_id_t node;        /**< Direct graph-local node identity. */
  uint32_t      annotations; /**< Bitwise OR of #cgl_graph_annotation_kind_t values. */
} cgl_graph_annotated_node_t;

/**
 * Starts lazy iteration over nodes carrying selected built-in annotations.
 *
 * A node is returned when it carries any selected annotation kind. Unlike #cgl_graph_nodes_begin,
 * a zero @p annotation_mask selects every built-in kind rather than none. Results use
 * deterministic node kind/index order. Existing iterator contents are replaced.
 *
 * This API enumerates stable typed graph data, not the native layer
 * registry. Units have dedicated graph-level APIs and are not node annotations.
 *
 * @param[in]  graph           Borrows it. Graph to inspect; must be non-NULL.
 * @param[in]  annotation_mask Bitwise OR of @c CGL_GRAPH_ANNOTATION_* bits,
 *                             or zero to select every built-in kind.
 * @param[out] iterator          Borrows it. Caller-owned iterator; must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL, the iterator @c p_next is non-NULL,
 *                                or @p annotation_mask contains unknown bits.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph and @p iterator are not mutated concurrently.
 *
 * @sa cgl_graph_annotated_nodes_next_n, cgl_graph_color_get,
 *     cgl_graph_name_get, cgl_graph_material_get
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_annotated_nodes_begin(const cgl_graph_t* graph,
                                                              uint32_t           annotation_mask,
                                                              cgl_iterator_t*    iterator);

/**
 * Advances lazy built-in annotation iteration by up to @p capacity active nodes.
 *
 * Fewer than @p capacity entries, including zero, mean the iteration reached its end.  Copying
 * the caller-owned iterator creates an independent checkpoint.
 *
 * @param[in]     graph       Borrows it. Same graph passed to begin.
 * @param[in,out] iterator    Borrows it. Caller-owned annotation iterator.
 * @param[out]    out_entries Borrows it. Caller-owned array of @p capacity entries.
 * @param[in]     capacity    Capacity of @p out_entries in elements; must be positive.
 * @param[out]    out_count   Borrows it. Receives the number of entries written.
 *
 * @retval CGL_OK               Entries or the normal end were returned.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL, @p capacity is zero, or the iterator is
 *                                mismatched.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes for independent iterators on an unchanged graph.
 *
 * @sa cgl_graph_annotated_nodes_begin, cgl_graph_node_metadata_key_count
 */
CGL_API cgl_status_t CGL_CALL
  cgl_graph_annotated_nodes_next_n(const cgl_graph_t*          graph,
                                   cgl_iterator_t*             iterator,
                                   cgl_graph_annotated_node_t* out_entries,
                                   size_t                      capacity,
                                   size_t*                     out_count);

/**
 * Starts lazy iteration over active graph references selected by kind.
 *
 * @param[in]  graph         Borrows it. Graph to inspect; must be non-NULL.
 * @param[in]  ref_kind_mask Selected @c CGL_REF_KIND_* bits.
 * @param[out] iterator        Borrows it. Caller-owned iterator; must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL, or the iterator @c p_next is non-NULL.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph and @p iterator are not mutated concurrently.
 *
 * @sa cgl_graph_refs_begin_at, cgl_graph_refs_next_n, cgl_graph_refs
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_refs_begin(const cgl_graph_t* graph,
                                                   uint64_t           ref_kind_mask,
                                                   cgl_iterator_t*    iterator);

/**
 * Starts lazy reference iteration at a direct graph-local reference position.
 *
 * @param[in]  graph         Borrows it. Graph to inspect; must be non-NULL.
 * @param[in]  ref_kind_mask Selected reference-kind bits.
 * @param[in]  first         First kind/index position to inspect.
 * @param[out] iterator        Borrows it. Caller-owned iterator; must be non-NULL.
 *
 * @retval CGL_OK               On success, including an empty suffix.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL, @p first is invalid, or the iterator @c p_next is non-NULL.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph and @p iterator are not mutated concurrently.
 *
 * @sa cgl_graph_refs_begin, cgl_graph_refs_next_n
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_refs_begin_at(const cgl_graph_t* graph,
                                                      uint64_t           ref_kind_mask,
                                                      cgl_ref_id_t       first,
                                                      cgl_iterator_t*    iterator);

/**
 * Advances lazy graph-reference iteration by up to @p capacity active entries.
 *
 * Fewer than @p capacity references, including zero, mean the iteration reached its end.
 *
 * @param[in]     graph     Borrows it. Same graph passed to begin.
 * @param[in,out] iterator  Borrows it. Caller-owned reference iterator.
 * @param[out]    out_refs  Borrows it. Caller-owned array of @p capacity references.
 * @param[in]     capacity  Capacity of @p out_refs in elements; must be positive.
 * @param[out]    out_count Borrows it. Receives the number of references written.
 *
 * @retval CGL_OK               References or the normal end were returned.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL, @p capacity is zero, or the iterator is
 *                                mismatched.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes for independent iterators on a structurally unchanged graph.
 *
 * @sa cgl_graph_refs_begin, cgl_graph_refs_begin_at
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_refs_next_n(const cgl_graph_t* graph,
                                                    cgl_iterator_t*    iterator,
                                                    cgl_ref_id_t*      out_refs,
                                                    size_t             capacity,
                                                    size_t*            out_count);

/**
 * Copies the active shells directly owned by a solid.
 *
 * This function follows the two-call and no-partial-write contract of
 * #cgl_graph_nodes.  Results preserve the solid's stored relation order.
 *
 * @param[in]  graph      Borrows it.  Graph to inspect; must be non-NULL.
 * @param[in]  solid      Solid node ID.
 * @param[out] out_shells Borrows it.  Caller-owned array of @p capacity
 *                        elements, or NULL when @p capacity is zero.
 * @param[in]  capacity   Capacity of @p out_shells in elements.
 * @param[out] out_count  Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                The count or complete result was written.
 * @retval CGL_INVALID_ARGUMENT  A required pointer is NULL or the buffer
 *                                 and capacity combination is invalid.
 * @retval CGL_NOT_FOUND         @p solid is invalid or removed.
 * @retval CGL_WRONG_KIND        @p solid is not a solid.
 * @retval CGL_BUFFER_TOO_SMALL  Capacity is insufficient; no elements were written.
 * @retval CGL_OUT_OF_MEMORY     Temporary result allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph is not mutated concurrently.
 *
 * @sa cgl_graph_nodes
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_shells_of_solid(const cgl_graph_t* graph,
                                                       cgl_node_id_t      solid,
                                                       cgl_node_id_t*     out_shells,
                                                       size_t             capacity,
                                                       size_t*            out_count);

/**
 * Copies the active faces directly owned by a shell.
 *
 * Results preserve the shell's stored relation order and follow the two-call,
 * no-partial-write contract of #cgl_graph_nodes.
 *
 * @param[in]  graph     Borrows it.  Graph to inspect; must be non-NULL.
 * @param[in]  shell     Shell node ID.
 * @param[out] out_faces Borrows it.  Caller-owned array of @p capacity
 *                       elements, or NULL when @p capacity is zero.
 * @param[in]  capacity  Capacity of @p out_faces in elements.
 * @param[out] out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                The count or complete result was written.
 * @retval CGL_INVALID_ARGUMENT  A required pointer is NULL or the buffer
 *                                 and capacity combination is invalid.
 * @retval CGL_NOT_FOUND         @p shell is invalid or removed.
 * @retval CGL_WRONG_KIND        @p shell is not a shell.
 * @retval CGL_BUFFER_TOO_SMALL  Capacity is insufficient; no elements were written.
 * @retval CGL_OUT_OF_MEMORY     Temporary result allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph is not mutated concurrently.
 *
 * @sa cgl_topo_shells_of_solid
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_faces_of_shell(const cgl_graph_t* graph,
                                                      cgl_node_id_t      shell,
                                                      cgl_node_id_t*     out_faces,
                                                      size_t             capacity,
                                                      size_t*            out_count);

/**
 * Copies the active loops directly owned by a face.
 *
 * Results preserve the face's stored relation order and follow the two-call,
 * no-partial-write contract of #cgl_graph_nodes.
 *
 * @param[in]  graph     Borrows it.  Graph to inspect; must be non-NULL.
 * @param[in]  face      Face node ID.
 * @param[out] out_loops Borrows it.  Caller-owned array of @p capacity
 *                       elements, or NULL when @p capacity is zero.
 * @param[in]  capacity  Capacity of @p out_loops in elements.
 * @param[out] out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                The count or complete result was written.
 * @retval CGL_INVALID_ARGUMENT  A required pointer is NULL or the buffer
 *                                 and capacity combination is invalid.
 * @retval CGL_NOT_FOUND         @p face is invalid or removed.
 * @retval CGL_WRONG_KIND        @p face is not a face.
 * @retval CGL_BUFFER_TOO_SMALL  Capacity is insufficient; no elements were written.
 * @retval CGL_OUT_OF_MEMORY     Temporary result allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph is not mutated concurrently.
 *
 * @sa cgl_topo_faces_of_shell
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_loops_of_face(const cgl_graph_t* graph,
                                                     cgl_node_id_t      face,
                                                     cgl_node_id_t*     out_loops,
                                                     size_t             capacity,
                                                     size_t*            out_count);

/**
 * Copies the active coedges directly owned by a loop.
 *
 * Results preserve stored coedge order and follow the two-call,
 * no-partial-write contract of #cgl_graph_nodes.
 *
 * @param[in]  graph       Borrows it.  Graph to inspect; must be non-NULL.
 * @param[in]  loop        Loop node ID.
 * @param[out] out_coedges Borrows it.  Caller-owned array of @p capacity
 *                         elements, or NULL when @p capacity is zero.
 * @param[in]  capacity    Capacity of @p out_coedges in elements.
 * @param[out] out_count   Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                The count or complete result was written.
 * @retval CGL_INVALID_ARGUMENT  A required pointer is NULL or the buffer
 *                                 and capacity combination is invalid.
 * @retval CGL_NOT_FOUND         @p loop is invalid or removed.
 * @retval CGL_WRONG_KIND        @p loop is not a loop.
 * @retval CGL_BUFFER_TOO_SMALL  Capacity is insufficient; no elements were written.
 * @retval CGL_OUT_OF_MEMORY     Temporary result allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph is not mutated concurrently.
 *
 * @sa cgl_topo_edges_of_wire
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_coedges_of_loop(const cgl_graph_t* graph,
                                                       cgl_node_id_t      loop,
                                                       cgl_node_id_t*     out_coedges,
                                                       size_t             capacity,
                                                       size_t*            out_count);

/**
 * Copies the distinct active edges referenced by a wire.
 *
 * Results preserve first-use order and follow the two-call, no-partial-write
 * contract of #cgl_graph_nodes.  Repeated uses of one edge are returned once.
 *
 * @param[in]  graph     Borrows it.  Graph to inspect; must be non-NULL.
 * @param[in]  wire      Wire node ID.
 * @param[out] out_edges Borrows it.  Caller-owned array of @p capacity
 *                       elements, or NULL when @p capacity is zero.
 * @param[in]  capacity  Capacity of @p out_edges in elements.
 * @param[out] out_count Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                The count or complete result was written.
 * @retval CGL_INVALID_ARGUMENT  A required pointer is NULL or the buffer
 *                                 and capacity combination is invalid.
 * @retval CGL_NOT_FOUND         @p wire is invalid or removed.
 * @retval CGL_WRONG_KIND        @p wire is not a wire.
 * @retval CGL_BUFFER_TOO_SMALL  Capacity is insufficient; no elements were written.
 * @retval CGL_OUT_OF_MEMORY     Temporary result allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph is not mutated concurrently.
 *
 * @sa cgl_topo_coedges_of_loop
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edges_of_wire(const cgl_graph_t* graph,
                                                     cgl_node_id_t      wire,
                                                     cgl_node_id_t*     out_edges,
                                                     size_t             capacity,
                                                     size_t*            out_count);

/**
 * Copies the vertices of an edge in their semantic order.
 *
 * The result contains the start vertex, end vertex, then internal vertices in
 * stored order.  This function otherwise follows the two-call contract and
 * status rules of #cgl_topo_shells_of_solid.
 *
 * @param[in]  graph       Borrows it.  Graph to inspect; must be non-NULL.
 * @param[in]  edge        Edge node ID.
 * @param[out] out_vertices Borrows it.  Caller-owned array of @p capacity
 *                          elements, or NULL when @p capacity is zero.
 * @param[in]  capacity    Capacity of @p out_vertices in elements.
 * @param[out] out_count   Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                The count or complete result was written.
 * @retval CGL_INVALID_ARGUMENT  A required pointer is NULL or the buffer
 *                                 and capacity combination is invalid.
 * @retval CGL_NOT_FOUND         @p edge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p edge is not an edge.
 * @retval CGL_BUFFER_TOO_SMALL  Capacity is insufficient; no elements were written.
 * @retval CGL_OUT_OF_MEMORY     Temporary result allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph is not mutated concurrently.
 *
 * @sa cgl_topo_edges_of_wire
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_vertices_of_edge(const cgl_graph_t* graph,
                                                        cgl_node_id_t      edge,
                                                        cgl_node_id_t*     out_vertices,
                                                        size_t             capacity,
                                                        size_t*            out_count);

/**
 * Copies the active occurrences directly owned by a product.
 *
 * Results preserve the product's stored relation order and follow the two-call,
 * no-partial-write contract of #cgl_graph_nodes.
 *
 * @param[in]  graph           Borrows it.  Graph to inspect; must be non-NULL.
 * @param[in]  product         Product node ID.
 * @param[out] out_occurrences Borrows it.  Caller-owned array of @p capacity
 *                             elements, or NULL when @p capacity is zero.
 * @param[in]  capacity        Capacity of @p out_occurrences in elements.
 * @param[out] out_count       Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                The count or complete result was written.
 * @retval CGL_INVALID_ARGUMENT  A required pointer is NULL or the buffer
 *                                 and capacity combination is invalid.
 * @retval CGL_NOT_FOUND         @p product is invalid or removed.
 * @retval CGL_WRONG_KIND        @p product is not a product.
 * @retval CGL_BUFFER_TOO_SMALL  Capacity is insufficient; no elements were written.
 * @retval CGL_OUT_OF_MEMORY     Temporary result allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph is not mutated concurrently.
 *
 * @sa cgl_graph_root_products
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_occurrences_of_product(const cgl_graph_t* graph,
                                                              cgl_node_id_t      product,
                                                              cgl_node_id_t*     out_occurrences,
                                                              size_t             capacity,
                                                              size_t*            out_count);

/**
 * Copies all active root products.
 *
 * Root products are the document roots: products not referenced by any active occurrence that
 * were added with #cgl_topo_append_document_root.  This
 * function follows the two-call and no-partial-write contract of
 * #cgl_graph_nodes.
 *
 * @param[in]  graph             Borrows it.  Graph to inspect; must be non-NULL.
 * @param[out] out_root_products Borrows it.  Caller-owned array of @p capacity
 *                               elements, or NULL when @p capacity is zero.
 * @param[in]  capacity          Capacity of @p out_root_products in elements.
 * @param[out] out_count         Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                The count or complete result was written.
 * @retval CGL_INVALID_ARGUMENT  A required pointer is NULL or the buffer
 *                                 and capacity combination is invalid.
 * @retval CGL_BUFFER_TOO_SMALL  Capacity is insufficient; no elements were written.
 * @retval CGL_OUT_OF_MEMORY     Temporary result allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph is not mutated concurrently.
 *
 * @sa cgl_graph_nodes, cgl_topo_append_document_root
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_root_products(const cgl_graph_t* graph,
                                                      cgl_node_id_t*     out_root_products,
                                                      size_t             capacity,
                                                      size_t*            out_count);

/**
 * Starts lazy iteration over active assembly root products.
 *
 * @param[in]  graph  Borrows it. Graph to inspect; must be non-NULL.
 * @param[out] iterator Borrows it. Caller-owned iterator; must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL, or the iterator @c p_next is non-NULL.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph and @p iterator are not mutated concurrently.
 *
 * @sa cgl_graph_root_products_next_n, cgl_graph_root_products
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_root_products_begin(const cgl_graph_t* graph,
                                                            cgl_iterator_t*    iterator);

/**
 * Advances lazy root-product iteration by up to @p capacity products.
 *
 * Fewer than @p capacity products, including zero, mean the iteration reached its end.
 *
 * @param[in]     graph        Borrows it. Same graph passed to begin.
 * @param[in,out] iterator     Borrows it. Caller-owned root-product iterator.
 * @param[out]    out_products Borrows it. Caller-owned array of @p capacity Product nodes.
 * @param[in]     capacity     Capacity of @p out_products in elements; must be positive.
 * @param[out]    out_count    Borrows it. Receives the number of products written.
 *
 * @retval CGL_OK               Products or the normal end were returned.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL, @p capacity is zero, or the iterator is
 *                                mismatched.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes for independent iterators on a structurally unchanged graph.
 *
 * @sa cgl_graph_root_products_begin, cgl_graph_root_products
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_root_products_next_n(const cgl_graph_t* graph,
                                                             cgl_iterator_t*    iterator,
                                                             cgl_node_id_t*     out_products,
                                                             size_t             capacity,
                                                             size_t*            out_count);

/**
 * Sets a color on a target node.
 *
 * The color is stored as an RGBA value and associated with @p target
 * in an internal graph-wide color metadata.
 *
 * @param[in,out] graph   Borrows it.  Must be non-NULL.
 * @param[in]     target  Node ID to color.  Must be valid and active.
 * @param[in]     color   RGBA color value (by value).
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL, or any color channel in
 *                                 @p color is non-finite.
 * @retval CGL_NOT_FOUND         @p target is invalid or removed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_graph_color_get, cgl_graph_color_unset
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_color_set(cgl_graph_t*     graph,
                                                  cgl_node_id_t    target,
                                                  cgl_color_rgba_t color);

/**
 * Retrieves the color of a target node.
 *
 * @param[in]  graph     Borrows it.  Must be non-NULL.
 * @param[in]  target    Node ID to query.  Must be valid and active.
 * @param[out] out_color  Borrows it.  Must be non-NULL.  Receives the
 *                          stored color, or white (alpha 1.0) if no color
 *                          was previously set.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_color is NULL.
 * @retval CGL_NOT_FOUND         @p target is invalid or removed.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_graph_color_set, cgl_graph_color_unset
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_color_get(const cgl_graph_t* graph,
                                                  cgl_node_id_t      target,
                                                  cgl_color_rgba_t*  out_color);

/**
 * Lists nodes that have an explicit color entry.
 *
 * Two-call buffer pattern: pass @p out_nodes and @p out_colors as NULL with
 * @p capacity 0 to learn the entry count, then call again with both arrays of at
 * least that many elements.  Values are copied from the graph-owned
 * color metadata.
 *
 * @param[in]  graph      Borrows it.  Must be non-NULL.
 * @param[out] out_nodes  Borrows it.  Length @p capacity; may be NULL only on the
 *                        sizing call.
 * @param[out] out_colors Borrows it.  Length @p capacity; may be NULL only on the
 *                        sizing call.
 * @param[in]  capacity        Capacity of @p out_nodes and @p out_colors.
 * @param[out] out_count  Borrows it.  Must be non-NULL.  Receives total count.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL, or only
 *                                 one output array is NULL on a refill call.
 * @retval CGL_BUFFER_TOO_SMALL  Output arrays are non-NULL and @p capacity is
 *                                 smaller than @p out_count.
 *
 * @threadsafe Yes (read-only on graph metadata).
 *
 * @sa cgl_graph_color_get, cgl_graph_name_nodes
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_color_entries(const cgl_graph_t* graph,
                                                      cgl_node_id_t*     out_nodes,
                                                      cgl_color_rgba_t*  out_colors,
                                                      size_t             capacity,
                                                      size_t*            out_count);

/**
 * Removes the color associated with a target node.
 *
 * After this call, #cgl_graph_color_get returns the default color
 * (white, alpha 1.0).  Idempotent: calling on a node with no color set
 * is a successful no-op.
 *
 * @param[in,out] graph  Borrows it.  Must be non-NULL.
 * @param[in]     target Node ID to clear.  Must be valid and active.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p target is invalid or removed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_graph_color_set
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_color_unset(cgl_graph_t* graph, cgl_node_id_t target);

/**
 * Sets the authored visibility of a node.
 *
 * Nodes are visible by default. Setting @p is_visible to 1 removes a hidden
 * override; setting it to 0 stores one in the native visibility layer.
 * This attribute belongs to the graph and survives supported revision copies.
 * It does not hide every occurrence of a different node that references this
 * definition; use reference visibility for occurrence-specific control.
 *
 * @param[in,out] graph      Borrows it. Must be non-NULL.
 * @param[in]     node       Active graph-local node ID.
 * @param[in]     is_visible Must be 0 or 1.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT The graph is NULL or is_visible is not 0 or 1.
 * @retval CGL_NOT_FOUND        The node is invalid or removed.
 * @retval CGL_OUT_OF_MEMORY     Native layer allocation failed.
 * @retval CGL_INTERNAL          An unexpected native exception occurred.
 *
 * @threadsafe No (mutates graph).
 * @sa cgl_graph_node_is_visible, cgl_graph_ref_visibility_set
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_node_visibility_set(cgl_graph_t*  graph,
                                                            cgl_node_id_t node,
                                                            int32_t       is_visible);

/**
 * Tests the authored visibility of a node.
 *
 * @param[in]  graph          Borrows it. Must be non-NULL.
 * @param[in]  node           Active graph-local node ID.
 * @param[out] out_is_visible Borrows it. Must be non-NULL; receives 0 or 1 on success.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT The graph or output is NULL.
 * @retval CGL_NOT_FOUND        The node is invalid or removed.
 * @retval CGL_OUT_OF_MEMORY     Native allocation failed.
 * @retval CGL_INTERNAL          An unexpected native exception occurred.
 *
 * @threadsafe Yes (read-only on graph).
 * @sa cgl_graph_node_visibility_set, cgl_topo_ref_view
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_node_is_visible(const cgl_graph_t* graph,
                                                        cgl_node_id_t      node,
                                                        int32_t*           out_is_visible);

/**
 * Sets the authored visibility of a topology or occurrence reference.
 *
 * References are visible by default. Setting @p is_visible to 1 removes a
 * hidden override; setting it to 0 stores one in the native visibility layer.
 * Reference visibility controls this particular use, leaving other uses of
 * the same definition independent. It does not change node visibility.
 *
 * @param[in,out] graph      Borrows it. Must be non-NULL.
 * @param[in]     ref        Active graph-local reference ID.
 * @param[in]     is_visible Must be 0 or 1.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT The graph is NULL or is_visible is not 0 or 1.
 * @retval CGL_NOT_FOUND        The reference is invalid or removed.
 * @retval CGL_OUT_OF_MEMORY     Native layer allocation failed.
 * @retval CGL_INTERNAL          An unexpected native exception occurred.
 *
 * @threadsafe No (mutates graph).
 * @sa cgl_topo_ref_view, cgl_graph_node_visibility_set
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_ref_visibility_set(cgl_graph_t* graph,
                                                           cgl_ref_id_t ref,
                                                           int32_t      is_visible);

/**
 * Sets a human-readable name on a target node.
 *
 * @p name is a byte buffer of length @p name_len; it need not be
 * NUL-terminated.  The internal copy is NUL-terminated.
 *
 * @param[in,out] graph    Borrows it.  Must be non-NULL.
 * @param[in]     target   Node ID to name.  Must be valid and active.
 * @param[in]     name     Borrows it. Byte buffer containing the name.  Borrowed;
 *                            copied internally.  May be NULL only when
 *                            @p name_len is 0.
 * @param[in]     name_len  Length of @p name in bytes.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL, or @p name is NULL
 *                                 when @p name_len > 0.
 * @retval CGL_NOT_FOUND         @p target is invalid or removed.

 * @retval CGL_OUT_OF_RANGE      A text length exceeds the native signed int range.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_graph_name_get
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_name_set(cgl_graph_t*  graph,
                                                 cgl_node_id_t target,
                                                 const char*   name,
                                                 size_t        name_len);

/**
 * Retrieves the name of a target node (two-call buffer pattern).
 *
 * Call once with @p buffer == NULL to learn the required buffer size in
 * @p out_required, then call again with a buffer of at least that
 * size.  The written string is NUL-terminated; @p out_required
 * includes the NUL terminator.
 *
 * If a node has no name set, the written string is empty (only the NUL
 * terminator) and @p out_required is 1; #cgl_graph_revision_name_get returns NOT_FOUND instead.
 *
 * @param[in]  graph       Borrows it.  Must be non-NULL.
 * @param[in]  target      Node ID to query.  Must be valid and active.
 * @param[out] buffer         Borrows it (caller-owned buffer).  May be NULL
 *                            to query required size.
 * @param[in]  capacity     Size of @p buffer in bytes.
 * @param[out] out_required Borrows it.  Must be non-NULL.  Receives
 *                            the required buffer size (including NUL).
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_required is NULL.
 * @retval CGL_BUFFER_TOO_SMALL  @p buffer is non-NULL and @p capacity
 *                                 is too small; @p out_required receives
 *                                 the needed size.
 * @retval CGL_NOT_FOUND         @p target is invalid or removed.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_graph_name_set
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_name_get(const cgl_graph_t* graph,
                                                 cgl_node_id_t      target,
                                                 char*              buffer,
                                                 size_t             capacity,
                                                 size_t*            out_required);

/**
 * Lists nodes that have an explicit name entry.
 *
 * Two-call buffer pattern: pass @p out_nodes as NULL with @p capacity 0 to learn
 * the count, then call again with an array of at least that many elements.
 * Retrieve each name with #cgl_graph_name_get.
 *
 * @param[in]  graph     Borrows it.  Must be non-NULL.
 * @param[out] out_nodes Borrows it.  Length @p capacity; may be NULL to query count.
 * @param[in]  capacity       Capacity of @p out_nodes in elements.
 * @param[out] out_count Borrows it.  Must be non-NULL.  Receives total count.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_BUFFER_TOO_SMALL  @p out_nodes is non-NULL and @p capacity is too small.
 *
 * @threadsafe Yes (read-only on graph metadata).
 *
 * Not #cgl_graph_name_get_many, which reads the packed names of given nodes.
 *
 * @sa cgl_graph_name_get, cgl_graph_name_get_many, cgl_graph_color_entries
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_name_nodes(const cgl_graph_t* graph,
                                                   cgl_node_id_t*     out_nodes,
                                                   size_t             capacity,
                                                   size_t*            out_count);

/**
 * Runtime initializer for #cgl_material_info_t.
 *
 * Sets all fields to no name and no density.
 *
 * @param[out] info Borrows it (caller storage). May be NULL (no-op).
 *
 * @threadsafe Yes, with independent storage.
 *
 * @sa cgl_graph_material_set, cgl_graph_material_get
 */
CGL_API void CGL_CALL cgl_material_info_init(cgl_material_info_t* info);

/**
 * Sets the material name and optional density of a node.
 *
 * The record is copied into the native material layer and store. The @c name
 * field in @p info is a borrowed byte span and does not need to be
 * NUL-terminated.  Density is optional; when present it must be finite and
 * strictly positive.  An absent density is stored as zero and reads back with
 * @c has_density 0.  Display color is not part of a material; use the color API.
 *
 * @param[in,out] graph  Borrows it.  Must be non-NULL.
 * @param[in]     target Node ID to annotate.  Must be valid and active.
 * @param[in]     info   Borrows it.  Must be non-NULL with a recognized
 *                       @c struct_version and NULL @c p_next.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p info is NULL, or an info
 *                                 field is malformed.
 * @retval CGL_VERSION_MISMATCH  @c info->struct_version is unsupported.
 * @retval CGL_OUT_OF_RANGE      Material name exceeds the native string length limit.
 * @retval CGL_NOT_FOUND         @p target is invalid or removed.
 *
 * @threadsafe No (mutates graph metadata).
 *
 * @sa cgl_graph_material_get, cgl_graph_material_unset
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_material_set(cgl_graph_t*               graph,
                                                     cgl_node_id_t              target,
                                                     const cgl_material_info_t* info);

/**
 * Retrieves the material name and optional density of a node (two-call buffer pattern).
 *
 * Call once with @p name_buf == NULL to learn the required material-name
 * buffer size in @p out_name_required, then call again with a buffer of at
 * least that size.  @p out_info is always populated on success; when
 * @p name_buf is NULL its @c name pointer is NULL and @c name_len is the
 * stored name byte length.  When @p name_buf is supplied, @c out_info->name
 * points at @p name_buf.  The written name is NUL-terminated and
 * @p out_name_required includes that terminator.
 *
 * @param[in]  graph             Borrows it.  Must be non-NULL.
 * @param[in]  target            Node ID to query.  Must be valid and active.
 * @param[out] out_info          Borrows it.  Must be non-NULL.
 * @param[out] name_buf          Borrows it (caller-owned buffer).  May be NULL to
 *                               query required size.
 * @param[in]  name_buf_size     Size of @p name_buf in bytes.
 * @param[out] out_name_required Borrows it.  Must be non-NULL.  Receives required bytes (including
 *                               NUL).
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p out_info, or
 *                                 @p out_name_required is NULL.
 * @retval CGL_NOT_FOUND         @p target is invalid / removed, or has no
 *                                 material set.
 * @retval CGL_BUFFER_TOO_SMALL  @p name_buf is non-NULL and
 *                                 @p name_buf_size is too small.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_graph_material_set, cgl_graph_material_unset
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_material_get(const cgl_graph_t*   graph,
                                                     cgl_node_id_t        target,
                                                     cgl_material_info_t* out_info,
                                                     char*                name_buf,
                                                     size_t               name_buf_size,
                                                     size_t*              out_name_required);

/**
 * Lists nodes that have an explicit material.
 *
 * Two-call buffer pattern: pass @p out_nodes as NULL with @p capacity 0 to learn
 * the count, then call again with an array of at least that many elements.
 * Retrieve each material record with #cgl_graph_material_get.
 *
 * @param[in]  graph     Borrows it.  Must be non-NULL.
 * @param[out] out_nodes Borrows it.  Length @p capacity; may be NULL to query count.
 * @param[in]  capacity       Capacity of @p out_nodes in elements.
 * @param[out] out_count Borrows it.  Must be non-NULL.  Receives total count.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_BUFFER_TOO_SMALL  @p out_nodes is non-NULL and @p capacity is too small.
 *
 * @threadsafe Yes (read-only on graph metadata).
 *
 * @sa cgl_graph_material_get, cgl_graph_node_metadata_nodes
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_material_nodes(const cgl_graph_t* graph,
                                                       cgl_node_id_t*     out_nodes,
                                                       size_t             capacity,
                                                       size_t*            out_count);

/**
 * Removes the material assignment from a target node.
 *
 * Idempotent: removing a missing material is a successful no-op. The material
 * definition stays in the graph material store.
 *
 * @param[in,out] graph  Borrows it.  Must be non-NULL.
 * @param[in]     target Node ID to modify.  Must be valid and active.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p target is invalid or removed.
 *
 * @threadsafe No (mutates graph metadata).
 *
 * @sa cgl_graph_material_set, cgl_graph_material_get
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_material_unset(cgl_graph_t* graph, cgl_node_id_t target);

/** Document length-unit state. Unknown and mixed states have scale zero. */
typedef enum cgl_unit_state
{
  CGL_UNIT_UNKNOWN         = 0, /**< No common length unit is known. */
  CGL_UNIT_KNOWN           = 1, /**< One known length scale applies to the graph. */
  CGL_UNIT_MIXED           = 2, /**< Definitions have different or unknown length units. */
  CGL_UNIT_RESERVED_FUTURE = 0x7fffffff
} cgl_unit_state_t;

/**
 * Sets the native document length-unit context without scaling geometry.
 * Units are retained by native graph copies, revisions, snapshots, and packages.
 * @param[in,out] graph Borrows it. Must be non-NULL.
 * @param[in] state Known, unknown, or mixed unit state.
 * @param[in] length_unit_to_meter Finite positive scale for known units;
 *                                zero for unknown or mixed units.
 * @retval CGL_OK On success.
 * @retval CGL_INVALID_ARGUMENT NULL graph or invalid state/scale combination.
 * @threadsafe No (mutates graph).
 * @sa cgl_graph_units_get
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_units_set(cgl_graph_t*     graph,
                                                  cgl_unit_state_t state,
                                                  double           length_unit_to_meter);

/**
 * Reads the native document length-unit context in one call.
 * An unset graph reports unknown units and zero scale. No meter default is inferred.
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[out] out_state Borrows it. Must be non-NULL. Receives the unit state.
 * @param[out] out_length_unit_to_meter Borrows it. Must be non-NULL. Receives
 *                                    the scale to meters, or zero for unknown/mixed units.
 * @retval CGL_OK On success.
 * @retval CGL_INVALID_ARGUMENT Any pointer is NULL.
 * @threadsafe Yes (read-only on graph).
 * @sa cgl_graph_units_set
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_units_get(const cgl_graph_t* graph,
                                                  cgl_unit_state_t*  out_state,
                                                  double*            out_length_unit_to_meter);

/**
 * Field of the graph header: descriptive data of the graph as a document.
 *
 * Each field is a text, a list of texts or a time stamp; use the calls of that kind. Every field
 * is optional. An empty text is a value distinct from an absent text; an empty list is absent.
 * Time stamps are Unix microseconds in UTC; the graph never reads a clock. Field @c f is bit
 * @c (1u << f) of #cgl_graph_header_fields.
 */
typedef enum cgl_graph_header_field
{
  CGL_GRAPH_HEADER_TITLE              = 0,  /**< Text: short name of the model. */
  CGL_GRAPH_HEADER_DESCRIPTION        = 1,  /**< Text: what the model is. */
  CGL_GRAPH_HEADER_COMMENT            = 2,  /**< Text: free remark by a user or tool. */
  CGL_GRAPH_HEADER_AUTHORS            = 3,  /**< List: people who made the model, in order. */
  CGL_GRAPH_HEADER_ORGANIZATIONS      = 4,  /**< List: organizations of the work, in order. */
  CGL_GRAPH_HEADER_COPYRIGHT          = 5,  /**< Text: copyright notice. */
  CGL_GRAPH_HEADER_LICENSE            = 6,  /**< Text: license expression or free text. */
  CGL_GRAPH_HEADER_AUTHORIZATION      = 7,  /**< Text: approval line. */
  CGL_GRAPH_HEADER_ORIGINATING_SYSTEM = 8,  /**< Text: authoring tool with its version. */
  CGL_GRAPH_HEADER_PREPROCESSOR       = 9,  /**< Text: translator that wrote the file. */
  CGL_GRAPH_HEADER_CREATED            = 10, /**< Time: creation instant. */
  CGL_GRAPH_HEADER_MODIFIED           = 11, /**< Time: last save instant. */
  CGL_GRAPH_HEADER_SOURCE_NAME        = 12, /**< Text: source file name or path as authored. */
  CGL_GRAPH_HEADER_SOURCE_SCHEMAS     = 13, /**< List: schema names of the source file. */
  CGL_GRAPH_HEADER_RESERVED_FUTURE    = 0x7fffffff
} cgl_graph_header_field_t;

/**
 * Reports which graph header fields are set.
 *
 * The header belongs to the graph, whatever its source. Graph copies, compaction, revisions,
 * snapshots and ODE files keep it; appending another graph keeps the target header and adopts the
 * source header only when the target has none. Selection copies and extraction never change it.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[out] out_mask Borrows it. Must be non-NULL. Receives bit @c (1u << f) for each set field
 *                      @c f; zero for an empty header.
 * @retval CGL_OK On success.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL.
 * @threadsafe Yes, without concurrent graph mutation.
 * @sa cgl_graph_header_text_get, cgl_graph_header_list_count, cgl_graph_header_time_get,
 *     cgl_graph_header_clear
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_header_fields(const cgl_graph_t* graph, uint32_t* out_mask);

/**
 * Copies a text field of the graph header as UTF-8 ending with a NUL byte.
 *
 * Pass NULL and zero capacity to read the required size. A stored empty text needs one byte.
 *
 * @param[in]  graph        Borrows it. Must be non-NULL.
 * @param[in]  field        Text field.
 * @param[out] buffer       Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity     Buffer capacity in bytes.
 * @param[out] out_required Borrows it. Must be non-NULL. Receives the required bytes, NUL
 *                          included.
 * @retval CGL_OK Text copied or required size returned.
 * @retval CGL_NOT_FOUND The field is absent.
 * @retval CGL_BUFFER_TOO_SMALL Required size returned; nothing written.
 * @retval CGL_OUT_OF_RANGE Unknown @p field.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer, invalid buffer/capacity, or @p field is
 *                              not a text field.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe Yes, without concurrent graph mutation.
 * @sa cgl_graph_header_text_set, cgl_graph_header_fields
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_header_text_get(const cgl_graph_t*       graph,
                                                        cgl_graph_header_field_t field,
                                                        char*                    buffer,
                                                        size_t                   capacity,
                                                        size_t*                  out_required);

/**
 * Sets a text field of the graph header from UTF-8 bytes.
 *
 * @p text need not be NUL-terminated. A zero length stores an empty text; use
 * #cgl_graph_header_unset to make the field absent. Setting an equal value is not a change.
 *
 * @param[in,out] graph    Borrows it. Must be non-NULL.
 * @param[in]     field    Text field.
 * @param[in]     text     Borrows it; copied. May be NULL only when @p text_len is 0.
 * @param[in]     text_len Length of @p text in bytes.
 * @retval CGL_OK On success.
 * @retval CGL_OUT_OF_RANGE Unknown @p field, or a length beyond the native text range.
 * @retval CGL_INVALID_ARGUMENT NULL @p graph, NULL @p text with nonzero length, or @p field is
 *                              not a text field.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe No (mutates graph).
 * @sa cgl_graph_header_text_get, cgl_graph_header_unset
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_header_text_set(cgl_graph_t*             graph,
                                                        cgl_graph_header_field_t field,
                                                        const char*              text,
                                                        size_t                   text_len);

/**
 * Returns the number of entries of a list field of the graph header; zero when absent.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  field     List field.
 * @param[out] out_count Borrows it. Must be non-NULL. Receives the entry count.
 * @retval CGL_OK On success.
 * @retval CGL_OUT_OF_RANGE Unknown @p field.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL, or @p field is not a list field.
 * @threadsafe Yes, without concurrent graph mutation.
 * @sa cgl_graph_header_list_item_get, cgl_graph_header_list_append
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_header_list_count(const cgl_graph_t*       graph,
                                                          cgl_graph_header_field_t field,
                                                          size_t*                  out_count);

/**
 * Copies one entry of a list field of the graph header as UTF-8 ending with a NUL byte.
 *
 * Entries keep source order. Pass NULL and zero capacity to read the required size.
 *
 * @param[in]  graph        Borrows it. Must be non-NULL.
 * @param[in]  field        List field.
 * @param[in]  index        Zero-based entry index, below #cgl_graph_header_list_count.
 * @param[out] buffer       Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity     Buffer capacity in bytes.
 * @param[out] out_required Borrows it. Must be non-NULL. Receives the required bytes, NUL
 *                          included.
 * @retval CGL_OK Text copied or required size returned.
 * @retval CGL_BUFFER_TOO_SMALL Required size returned; nothing written.
 * @retval CGL_OUT_OF_RANGE Unknown @p field or @p index past the last entry.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer, invalid buffer/capacity, or @p field is
 *                              not a list field.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe Yes, without concurrent graph mutation.
 * @sa cgl_graph_header_list_count
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_header_list_item_get(const cgl_graph_t*       graph,
                                                             cgl_graph_header_field_t field,
                                                             size_t                   index,
                                                             char*                    buffer,
                                                             size_t                   capacity,
                                                             size_t*                  out_required);

/**
 * Appends one UTF-8 entry to a list field of the graph header.
 *
 * @p text need not be NUL-terminated; a zero length appends an empty entry. Use
 * #cgl_graph_header_unset to clear the list.
 *
 * @param[in,out] graph    Borrows it. Must be non-NULL.
 * @param[in]     field    List field.
 * @param[in]     text     Borrows it; copied. May be NULL only when @p text_len is 0.
 * @param[in]     text_len Length of @p text in bytes.
 * @retval CGL_OK On success.
 * @retval CGL_OUT_OF_RANGE Unknown @p field, or a length beyond the native text range.
 * @retval CGL_INVALID_ARGUMENT NULL @p graph, NULL @p text with nonzero length, or @p field is
 *                              not a list field.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe No (mutates graph).
 * @sa cgl_graph_header_list_item_get, cgl_graph_header_unset
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_header_list_append(cgl_graph_t*             graph,
                                                           cgl_graph_header_field_t field,
                                                           const char*              text,
                                                           size_t                   text_len);

/**
 * Reads a time stamp field of the graph header.
 *
 * @param[in]  graph            Borrows it. Must be non-NULL.
 * @param[in]  field            Time field.
 * @param[out] out_microseconds Borrows it. Must be non-NULL. Receives Unix microseconds, UTC.
 * @retval CGL_OK On success.
 * @retval CGL_NOT_FOUND The field is absent.
 * @retval CGL_OUT_OF_RANGE Unknown @p field.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL, or @p field is not a time field.
 * @threadsafe Yes, without concurrent graph mutation.
 * @sa cgl_graph_header_time_set, cgl_graph_header_fields
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_header_time_get(const cgl_graph_t*       graph,
                                                        cgl_graph_header_field_t field,
                                                        int64_t*                 out_microseconds);

/**
 * Sets a time stamp field of the graph header. Any value is valid.
 *
 * @param[in,out] graph        Borrows it. Must be non-NULL.
 * @param[in]     field        Time field.
 * @param[in]     microseconds Unix microseconds, UTC.
 * @retval CGL_OK On success.
 * @retval CGL_OUT_OF_RANGE Unknown @p field.
 * @retval CGL_INVALID_ARGUMENT NULL @p graph, or @p field is not a time field.
 * @threadsafe No (mutates graph).
 * @sa cgl_graph_header_time_get, cgl_graph_header_unset
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_header_time_set(cgl_graph_t*             graph,
                                                        cgl_graph_header_field_t field,
                                                        int64_t                  microseconds);

/**
 * Makes one graph header field absent; a list field loses all entries.
 *
 * Unsetting an absent field succeeds and is not a change.
 *
 * @param[in,out] graph Borrows it. Must be non-NULL.
 * @param[in]     field Field of any kind.
 * @retval CGL_OK On success.
 * @retval CGL_OUT_OF_RANGE Unknown @p field.
 * @retval CGL_INVALID_ARGUMENT NULL @p graph.
 * @threadsafe No (mutates graph).
 * @sa cgl_graph_header_clear
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_header_unset(cgl_graph_t*             graph,
                                                     cgl_graph_header_field_t field);

/**
 * Makes every graph header field absent.
 *
 * @param[in,out] graph Borrows it. Must be non-NULL.
 * @retval CGL_OK On success.
 * @retval CGL_INVALID_ARGUMENT NULL @p graph.
 * @threadsafe No (mutates graph).
 * @sa cgl_graph_header_unset, cgl_graph_header_fields
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_header_clear(cgl_graph_t* graph);

/**
 * Sets UTF-8 metadata on a target node.
 *
 * @p key and @p value are byte buffers; neither needs to be NUL-terminated.
 * A key must be non-empty.  A zero-length value is allowed and stores an
 * empty string.  Metadata is stored as graph-owned metadata and follows
 * graph compact / clone remapping.
 *
 * @param[in,out] graph    Borrows it.  Must be non-NULL.
 * @param[in]     target   Node ID to annotate.  Must be valid and active.
 * @param[in]     key      Borrows it. Metadata key bytes.  Borrowed; copied internally.
 *                         Must be non-NULL and non-empty.
 * @param[in]     key_len   Length of @p key in bytes.
 * @param[in]     value    Borrows it. Metadata value bytes.  Borrowed; copied internally.
 *                         May be NULL only when @p value_len is 0.
 * @param[in]     value_len Length of @p value in bytes.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL; @p key is NULL/empty; or
 *                                 @p value is NULL when @p value_len > 0.
 * @retval CGL_NOT_FOUND         @p target is invalid or removed.

 * @retval CGL_OUT_OF_RANGE      A text length exceeds the native signed int range.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe No (mutates graph metadata).
 *
 * @sa cgl_graph_node_metadata_get, cgl_graph_node_metadata_unset
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_node_metadata_set(cgl_graph_t*  graph,
                                                          cgl_node_id_t target,
                                                          const char*   key,
                                                          size_t        key_len,
                                                          const char*   value,
                                                          size_t        value_len);

/**
 * Retrieves UTF-8 metadata from a target node (two-call buffer pattern).
 *
 * Call once with @p buffer == NULL to learn the required buffer size in
 * @p out_required, then call again with a buffer of at least that size.
 * The written value is NUL-terminated; @p out_required includes the NUL
 * terminator.
 *
 * @param[in]  graph        Borrows it.  Must be non-NULL.
 * @param[in]  target       Node ID to query.  Must be valid and active.
 * @param[in]  key          Borrows it. Metadata key bytes.  Borrowed; must be non-NULL
 *                          and non-empty.
 * @param[in]  key_len       Length of @p key in bytes.
 * @param[out] buffer          Borrows it (caller-owned buffer).  May be NULL to query
 *                          required size.
 * @param[in]  capacity      Size of @p buffer in bytes.
 * @param[out] out_required Borrows it.  Must be non-NULL.  Receives required
 *                          size including NUL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_required is NULL, or
 *                                 @p key is NULL/empty.
 * @retval CGL_NOT_FOUND         @p target is invalid / removed, or @p key
 *                                 is not set on @p target.
 * @retval CGL_BUFFER_TOO_SMALL  @p buffer is non-NULL and @p capacity is too
 *                                 small.

 * @retval CGL_OUT_OF_RANGE      A text length exceeds the native signed int range.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_graph_node_metadata_set, cgl_graph_node_metadata_unset
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_node_metadata_get(const cgl_graph_t* graph,
                                                          cgl_node_id_t      target,
                                                          const char*        key,
                                                          size_t             key_len,
                                                          char*              buffer,
                                                          size_t             capacity,
                                                          size_t*            out_required);

/**
 * Returns the number of metadata keys stored on a target node.
 *
 * A valid target with no metadata keys returns #CGL_OK and count 0.
 *
 * @param[in]  graph     Borrows it.  Must be non-NULL.
 * @param[in]  target    Node ID to query.  Must be valid and active.
 * @param[out] out_count Borrows it.  Must be non-NULL.  Receives total count.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_NOT_FOUND         @p target is invalid or removed.
 * @threadsafe Yes (read-only on graph metadata).
 *
 * @sa cgl_graph_node_metadata_key_at, cgl_graph_node_metadata_get
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_node_metadata_key_count(const cgl_graph_t* graph,
                                                                cgl_node_id_t      target,
                                                                size_t*            out_count);

/**
 * Copies one node metadata key selected by its graph-defined iteration index.
 *
 * Pass @p out_buf as NULL with @p capacity equal to zero to obtain the byte
 * length in @p out_len, then call again with caller-owned storage. The copied
 * bytes are not NUL-terminated, and @p out_len excludes a NUL (unlike the NUL-inclusive
 * size of #cgl_graph_node_metadata_get).
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  target   Node ID to query. Must be valid and active.
 * @param[in]  index    Zero-based key index.
 * @param[out] out_buf  Borrows it. May be NULL on the sizing call.
 * @param[in]  capacity Capacity of @p out_buf in bytes.
 * @param[out] out_len  Borrows it. Must be non-NULL. Receives the byte count excluding NUL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_len is NULL.
 * @retval CGL_NOT_FOUND        @p target is invalid or removed.
 * @retval CGL_OUT_OF_RANGE     @p index is not present.
 * @retval CGL_BUFFER_TOO_SMALL @p out_buf is non-NULL and @p capacity is too small.
 *
 * @threadsafe Yes (read-only on graph metadata).
 *
 * @sa cgl_graph_node_metadata_key_count, cgl_graph_node_metadata_get
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_node_metadata_key_at(const cgl_graph_t* graph,
                                                             cgl_node_id_t      target,
                                                             size_t             index,
                                                             char*              out_buf,
                                                             size_t             capacity,
                                                             size_t*            out_len);

/**
 * Lists nodes that have at least one metadata key.
 *
 * Two-call buffer pattern: pass @p out_nodes as NULL with @p capacity 0 to learn
 * the count, then call again with an array of at least that many elements.
 * Retrieve each node's keys with #cgl_graph_node_metadata_key_at and each value
 * with #cgl_graph_node_metadata_get.
 *
 * @param[in]  graph     Borrows it.  Must be non-NULL.
 * @param[out] out_nodes Borrows it.  Length @p capacity; may be NULL to query count.
 * @param[in]  capacity       Capacity of @p out_nodes in elements.
 * @param[out] out_count Borrows it.  Must be non-NULL.  Receives total count.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_count is NULL.
 * @retval CGL_BUFFER_TOO_SMALL  @p out_nodes is non-NULL and @p capacity is too small.
 *
 * @threadsafe Yes (read-only on graph metadata).
 *
 * @sa cgl_graph_node_metadata_key_count, cgl_graph_name_nodes
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_node_metadata_nodes(const cgl_graph_t* graph,
                                                            cgl_node_id_t*     out_nodes,
                                                            size_t             capacity,
                                                            size_t*            out_count);

/**
 * Removes one metadata key from a target node.
 *
 * Idempotent: removing a missing key is a successful no-op.
 *
 * @param[in,out] graph  Borrows it.  Must be non-NULL.
 * @param[in]     target Node ID to modify.  Must be valid and active.
 * @param[in]     key    Borrows it. Metadata key bytes.  Borrowed; must be non-NULL and
 *                       non-empty.
 * @param[in]     key_len Length of @p key in bytes.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL, or @p key is NULL/empty.
 * @retval CGL_NOT_FOUND         @p target is invalid or removed.

 * @retval CGL_OUT_OF_RANGE      A text length exceeds the native signed int range.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception was caught.
 *
 * @threadsafe No (mutates graph metadata).
 *
 * @sa cgl_graph_node_metadata_set, cgl_graph_node_metadata_get
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_node_metadata_unset(cgl_graph_t*  graph,
                                                            cgl_node_id_t target,
                                                            const char*   key,
                                                            size_t        key_len);

#define CGL_TOPO_MAKE_PRODUCT_INFO_VERSION_1 1u

/**
 * Info for #cgl_topo_make_product.
 *
 * When @c root == CGL_NODE_ID_INVALID, an empty product is created.
 * Otherwise the product wraps @c root with @c placement as a shape root.
 */
typedef struct cgl_topo_make_product_info
{
  uint32_t         struct_version; /**< Must be #CGL_TOPO_MAKE_PRODUCT_INFO_VERSION_1. */
  const void*      p_next;         /**< Reserved; set to NULL. */
  cgl_node_id_t    root; /**< Topology root node, or CGL_NODE_ID_INVALID for an empty product. */
  cgl_transform3_t placement; /**< Placement of the root, or identity. */
} cgl_topo_make_product_info_t;

#define CGL_TOPO_MAKE_PRODUCT_INFO_INIT                                                            \
  {CGL_TOPO_MAKE_PRODUCT_INFO_VERSION_1,                                                           \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   {1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}}

/**
 * Runtime initializer for #cgl_topo_make_product_info_t.
 *
 * Sets all fields to #CGL_TOPO_MAKE_PRODUCT_INFO_INIT.
 *
 * @param[out] info Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_make_product
 */
CGL_API void CGL_CALL cgl_topo_make_product_info_init(cgl_topo_make_product_info_t* info);

/**
 * Creates a product definition in the graph.
 *
 * When @c info->root is a valid node ID,
 * the product wraps that topology root with @c info->placement. Use
 * #CGL_NODE_ID_INVALID to create an empty product with no shape root.
 * Add the product to document roots explicitly with #cgl_topo_append_document_root.
 *
 * @param[in,out] graph      Borrows it.  Must be non-NULL.
 * @param[in]     info       Borrows it.  Must be non-NULL.
 * @param[out]    out_product Borrows it.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph, @p info, or @p out_product is NULL;
 *                                 @c info->p_next is non-NULL; or @c info->placement
 *                                 contains non-finite values.
 * @retval CGL_VERSION_MISMATCH  @c info->struct_version is unsupported.
 * @retval CGL_NOT_FOUND         @c info->root identifies a node that is not active.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_append_document_root, cgl_topo_link_product
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_make_product(cgl_graph_t*                        graph,
                                                    const cgl_topo_make_product_info_t* info,
                                                    cgl_node_id_t* out_product);

/**
 * Adds an active product to the graph's document roots.
 *
 * Products created by #cgl_topo_make_product are not document roots unless
 * they are added explicitly. Adding an existing root again has no effect, and a product that an
 * occurrence already references is not added.
 *
 * @param[in,out] graph   Borrows it. Must be non-NULL.
 * @param[in]     product Active product node ID to add to this graph.
 *
 * @retval CGL_OK               The product is a document root.
 * @retval CGL_INVALID_ARGUMENT @p graph is NULL.
 * @retval CGL_NOT_FOUND        @p product is invalid or not active in this graph.
 * @retval CGL_WRONG_KIND       @p product is not a product node.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe No. This function mutates the graph.
 *
 * @sa cgl_topo_make_product, cgl_graph_root_products
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_append_document_root(cgl_graph_t*  graph,
                                                            cgl_node_id_t product);

/**
 * Places a child under a product and returns the new occurrence reference.
 *
 * Creates an occurrence whose child is @p child and a reference from
 * @p parent_product to it carrying @p placement. The placement belongs to the
 * returned occurrence reference. @p child is a topology root, a product, or a
 * slot (#CGL_KIND_SLOT). Linking the same child again creates another occurrence and reference.
 *
 * @param[in,out] graph          Borrows it. Must be non-NULL.
 * @param[in]     parent_product Active product node ID that receives the placement.
 * @param[in]     child          Active topology root, product, or slot (#CGL_KIND_SLOT) node ID.
 * @param[in]     placement      Local placement of the child within the parent.
 * @param[out]    out_ref        Borrows it (caller storage). Must be non-NULL;
 *                               receives the occurrence reference.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_ref is NULL, @p placement is
 *                                 non-finite, or the link creates an assembly cycle.
 * @retval CGL_NOT_FOUND         @p parent_product or @p child is invalid or removed.
 * @retval CGL_WRONG_KIND        @p parent_product is not a product, or @p child
 *                                 has an unsupported kind.
 * @retval CGL_GEOMETRY_INVALID  @p placement is singular or not a similarity.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_make_product, cgl_topo_remove_occurrence,
 *     cgl_topo_set_ref_location
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_link_product(cgl_graph_t*     graph,
                                                    cgl_node_id_t    parent_product,
                                                    cgl_node_id_t    child,
                                                    cgl_transform3_t placement,
                                                    cgl_ref_id_t*    out_ref);

/**
 * Removes an occurrence reference from the graph.
 *
 * Detaches a child usage from its parent product.  The referenced child
 * definition (product or topology root) stays in the graph; the caller may
 * remove it when no longer needed.
 *
 * @param[in,out] graph       Borrows it.  Must be non-NULL.
 * @param[in]     occurrence_ref Occurrence reference to remove.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph is NULL.
 * @retval CGL_NOT_FOUND         @p occurrence_ref is invalid or removed.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_link_product
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_remove_occurrence(cgl_graph_t* graph,
                                                         cgl_ref_id_t occurrence_ref);

/**
 * Changes the definition referenced by an occurrence.
 *
 * Preserves all occurrence references, placements and metadata. Every use of
 * this occurrence definition sees the new child. The previous child remains
 * active; the caller may remove it when no longer needed.
 *
 * @param[in,out] graph      Borrows it. Must be non-NULL.
 * @param[in]     occurrence Active occurrence node ID.
 * @param[in]     child      Active topology root, product, or slot (#CGL_KIND_SLOT) node ID in this graph.
 *
 * @retval CGL_OK                On success, including an unchanged child.
 * @retval CGL_INVALID_ARGUMENT  Graph is NULL or the new child creates an assembly cycle.
 * @retval CGL_NOT_FOUND         An input node is invalid or removed.
 * @retval CGL_WRONG_KIND        Occurrence or child has an unsupported kind.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected exception occurred.
 *
 * @threadsafe No (mutates graph).
 *
 * @sa cgl_topo_set_ref_location, cgl_topo_link_product, cgl_topo_ref_view
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_occurrence_set_child(cgl_graph_t*  graph,
                                                            cgl_node_id_t occurrence,
                                                            cgl_node_id_t child);

#define CGL_EDGE_VIEW_VERSION_1 1u

/**
 * Copied values for an edge's scalar state.
 *
 * Initialize @c struct_version and @c p_next with the matching initializer.
 * The query fills caller-provided fields. Copied values remain readable after
 * graph mutation or disposal; IDs still belong to the source graph.
 *
 * Boolean fields use 0/1. The same-parameter and same-range flags describe coedge uses (see
 * #cgl_topo_edge_same_parameter, #cgl_topo_edge_same_range), not the edge definition; query their
 * aggregate state separately when the edge has coedges.
 */
typedef struct cgl_edge_view
{
  uint32_t    struct_version; /**< Input: caller-declared version. */
  const void* p_next;         /**< Reserved; must be NULL. */

  double        t_min;          /**< Parameter range minimum. */
  double        t_max;          /**< Parameter range maximum. */
  double        tolerance;      /**< Geometric tolerance. */
  cgl_node_id_t start_vertex;   /**< Start-vertex node id. */
  cgl_node_id_t end_vertex;     /**< End-vertex node id. */
  uint32_t      face_count;     /**< Number of faces incident to this edge. */
  int32_t       has_curve;      /**< 1 if the edge carries a 3D curve. */
  int32_t       is_degenerated; /**< 1 if marked degenerated. */
  int32_t       is_closed;      /**< 1 if the start vertex equals the end vertex. */
  int32_t       is_manifold;    /**< 1 if the edge is shared by exactly two faces. */
  int32_t       is_boundary;    /**< 1 if the edge is on the boundary of exactly one face. */
} cgl_edge_view_t;

#define CGL_EDGE_VIEW_INIT                                                                         \
  {CGL_EDGE_VIEW_VERSION_1,                                                                        \
   NULL,                                                                                           \
   0.0,                                                                                            \
   0.0,                                                                                            \
   0.0,                                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   0u,                                                                                             \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0}

/**
 * Runtime initializer for #cgl_edge_view_t.
 *
 * Sets all fields to #CGL_EDGE_VIEW_INIT.
 *
 * @param[out] view  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_edge_view
 */
CGL_API void CGL_CALL cgl_edge_view_init(cgl_edge_view_t* view);

/**
 * Fills @p view with the current scalar state of @p edge.
 *
 * @p view's @c struct_version must match a known version constant; only
 * fields up to that version are written. The caller's record is unchanged
 * on failure. Concurrent graph mutation is unsupported.
 *
 * @param[in]  graph Borrows it. Must be non-NULL.
 * @param[in]  edge  Edge node id.
 * @param[out] view Borrows it (caller-allocated). Must be non-NULL and
 *                  initialized via #cgl_edge_view_init or
 *                  #CGL_EDGE_VIEW_INIT; unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p view is NULL, or @p view->p_next is non-NULL.
 * @retval CGL_NOT_FOUND         @p edge is invalid or removed, or an endpoint
 *                                 reference is invalid.
 * @retval CGL_WRONG_KIND        @p edge is not an edge.
 * @retval CGL_VERSION_MISMATCH  @p view's struct_version is not a supported value.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_same_parameter, cgl_topo_edge_same_range,
 *     cgl_topo_coedge_view
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_edge_view(const cgl_graph_t* graph,
                                                 cgl_node_id_t      edge,
                                                 cgl_edge_view_t*   view);

#define CGL_COEDGE_VIEW_VERSION_1 1u

/**
 * Copied values for a coedge's scalar state.
 *
 * @c uv_start / @c uv_end are the UV-space endpoints of the coedge's
 * pcurve on the parent face's surface, as reported by
 * the native coedge UV-point query.  When @c has_pcurve is 0 they
 * default to (0,0).
 */
typedef struct cgl_coedge_view
{
  uint32_t    struct_version; /**< Input: caller-declared version. */
  const void* p_next;         /**< Reserved; must be NULL. */

  cgl_node_id_t     edge_of;     /**< Underlying edge node id. */
  cgl_node_id_t     face_of;     /**< Parent face node id. */
  cgl_node_id_t     loop_of;     /**< Owning loop node ID. */
  cgl_orientation_t orientation; /**< Coedge orientation. */
  double            t_min;       /**< Parameter range minimum. */
  double            t_max;       /**< Parameter range maximum. */
  cgl_point2_t      uv_start;    /**< UV point at the edge start. */
  cgl_point2_t      uv_end;      /**< UV point at the edge end. */
  int32_t           is_seam;     /**< 1 if the coedge is a seam pair member. */
  int32_t           is_reversed; /**< 1 if reversed relative to its edge. */
  int32_t has_pcurve; /**< 1 if a 2D curve in the parent face's parameter space is attached. */
} cgl_coedge_view_t;

#define CGL_COEDGE_VIEW_INIT                                                                       \
  {CGL_COEDGE_VIEW_VERSION_1,                                                                      \
   NULL,                                                                                           \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_ORIENTATION_FORWARD,                                                                        \
   0.0,                                                                                            \
   0.0,                                                                                            \
   {0.0, 0.0},                                                                                     \
   {0.0, 0.0},                                                                                     \
   0,                                                                                              \
   0,                                                                                              \
   0}

/**
 * Runtime initializer for #cgl_coedge_view_t.
 *
 * Sets all fields to #CGL_COEDGE_VIEW_INIT.
 *
 * @param[out] view  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_coedge_view
 */
CGL_API void CGL_CALL cgl_coedge_view_init(cgl_coedge_view_t* view);

/**
 * Fills @p view with the current scalar state of @p coedge.
 *
 * @p view's @c struct_version must match a known version constant; only
 * fields up to that version are written.
 *
 * @param[in]  graph   Borrows it. Must be non-NULL.
 * @param[in]  coedge  Coedge node id.
 * @param[out] view    Borrows it (caller-allocated). Must be non-NULL and
 *                     initialized via #cgl_coedge_view_init or
 *                     #CGL_COEDGE_VIEW_INIT.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p view is NULL, or @p view->p_next is non-NULL.
 * @retval CGL_NOT_FOUND         @p coedge is invalid or removed.
 * @retval CGL_WRONG_KIND        @p coedge is not a coedge.
 * @retval CGL_VERSION_MISMATCH  @p view's struct_version is not a supported value.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_view, cgl_topo_face_view
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_coedge_view(const cgl_graph_t* graph,
                                                   cgl_node_id_t      coedge,
                                                   cgl_coedge_view_t* view);

#define CGL_LOOP_VIEW_VERSION_1 1u

/** Copied scalar state of a face boundary loop. */
typedef struct cgl_loop_view
{
  uint32_t      struct_version; /**< Must be #CGL_LOOP_VIEW_VERSION_1. */
  const void*   p_next;         /**< Reserved; must be NULL. */
  cgl_node_id_t face_of;        /**< Owning face; invalid for a detached loop. */
  uint32_t      coedge_count;   /**< Number of ordered coedge uses. */
  int32_t       is_closed;      /**< Exact shared-vertex closure. */
} cgl_loop_view_t;

#define CGL_LOOP_VIEW_INIT {CGL_LOOP_VIEW_VERSION_1, NULL, CGL_NODE_ID_INVALID, 0u, 0}

/**
 * Runtime initializer for #cgl_loop_view_t.
 *
 * Sets all fields to #CGL_LOOP_VIEW_INIT.
 *
 * @param[out] view Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_loop_view
 */
CGL_API void CGL_CALL cgl_loop_view_init(cgl_loop_view_t* view);

/**
 * Copies loop scalar data into @p view.
 * @param[in] graph Borrows it. Must be non-NULL.
 * @param[in] loop Active Loop node ID.
 * @param[out] view Borrows it. Must be non-NULL and initialized; unchanged on failure.
 * @retval CGL_OK On success.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL or p_next is non-NULL.
 * @retval CGL_VERSION_MISMATCH The structure version is unsupported.
 * @retval CGL_NOT_FOUND The loop is invalid or removed.
 * @retval CGL_WRONG_KIND The ID is not a loop.
 * @threadsafe Yes (read-only on graph).
 * @sa cgl_topo_coedge_view, cgl_topo_face_view
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_loop_view(const cgl_graph_t* graph,
                                                 cgl_node_id_t      loop,
                                                 cgl_loop_view_t*   view);

#define CGL_FACE_VIEW_VERSION_1 1u

/**
 * Copied values for a face's scalar state.
 *
 * @c boundary_tolerance is derived from the loop-edge tolerances (maximum,
 * not below the kernel confusion tolerance); it is not stored and cannot be set.
 */
typedef struct cgl_face_view
{
  uint32_t    struct_version; /**< Input: caller-declared version. */
  const void* p_next;         /**< Reserved; must be NULL. */

  double   u_min;                  /**< U parameter minimum. */
  double   u_max;                  /**< U parameter maximum. */
  double   v_min;                  /**< V parameter minimum. */
  double   v_max;                  /**< V parameter maximum. */
  uint32_t loop_count;             /**< Number of owned boundary loops. */
  int32_t  has_surface;            /**< 1 if a surface representation is attached. */
  int32_t  has_triangulation;      /**< 1 if any triangulation is attached. */
  int32_t  has_boundary_tolerance; /**< 1 if the boundary is complete and @c boundary_tolerance is
                                      valid. */
  double
    boundary_tolerance; /**< Derived boundary tolerance; 0 when @c has_boundary_tolerance is 0. */
} cgl_face_view_t;

#define CGL_FACE_VIEW_INIT {CGL_FACE_VIEW_VERSION_1, NULL, 0.0, 0.0, 0.0, 0.0, 0u, 0, 0, 0, 0.0}

/**
 * Runtime initializer for #cgl_face_view_t.
 *
 * Sets all fields to #CGL_FACE_VIEW_INIT.
 *
 * @param[out] view  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_face_view
 */
CGL_API void CGL_CALL cgl_face_view_init(cgl_face_view_t* view);

/**
 * Fills @p view with the current scalar state of @p face.
 *
 * @p view's @c struct_version must match a known version constant; only
 * fields up to that version are written.
 *
 * @param[in]  graph Borrows it. Must be non-NULL.
 * @param[in]  face  Face node id.
 * @param[out] view  Borrows it (caller-allocated). Must be non-NULL and
 *                   initialized via #cgl_face_view_init or
 *                   #CGL_FACE_VIEW_INIT.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p view is NULL, or @p view->p_next is non-NULL.
 * @retval CGL_NOT_FOUND         @p face is invalid or removed.
 * @retval CGL_WRONG_KIND        @p face is not a face.
 * @retval CGL_VERSION_MISMATCH  @p view's struct_version is not a supported value.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_view, cgl_topo_wire_view
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_face_view(const cgl_graph_t* graph,
                                                 cgl_node_id_t      face,
                                                 cgl_face_view_t*   view);

#define CGL_TOPO_REF_VIEW_VERSION_1 1u

/**
 * Copied data of one reference, read by #cgl_topo_ref_view.
 *
 * A reference is a parent-owned use of a child definition: a face use in a
 * shell, an edge use in a wire, or an occurrence use in a product. For a
 * removed reference only @c ref, @c kind and @c is_removed are meaningful; the
 * other fields keep their initial values.
 *
 * @c location is the reference's own local placement, not an accumulated
 * assembly placement. Only child and occurrence references carry it
 * (@c has_location is 1); other kinds report identity. @c orientation is
 * forward for occurrence references.
 */
typedef struct cgl_topo_ref_view
{
  uint32_t    struct_version; /**< INPUT: caller declares which version it understands. */
  const void* p_next;         /**< Reserved; must be NULL. */

  cgl_ref_id_t      ref;          /**< The queried reference. */
  cgl_node_id_t     parent;       /**< Owning parent node, or invalid when removed. */
  cgl_node_id_t     child;        /**< Referenced child definition, or invalid when removed. */
  cgl_ref_kind_t    kind;         /**< Reference kind. */
  cgl_orientation_t orientation;  /**< Orientation carried by the reference. */
  int32_t           has_location; /**< 1 if this kind carries a local placement. */
  cgl_transform3_t  location;     /**< Local placement; identity when @c has_location is 0. */
  int32_t           is_visible;   /**< Authored visibility of this reference; 0 when removed. */
  int32_t           is_removed;   /**< 1 if the reference was removed from its parent. */
} cgl_topo_ref_view_t;

/** Static initializer for #cgl_topo_ref_view_t. */
#define CGL_TOPO_REF_VIEW_INIT                                                                     \
  {CGL_TOPO_REF_VIEW_VERSION_1,                                                                    \
   NULL,                                                                                           \
   CGL_REF_ID_INVALID,                                                                             \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_NODE_ID_INVALID,                                                                            \
   CGL_REF_KIND_INVALID,                                                                           \
   CGL_ORIENTATION_FORWARD,                                                                        \
   0,                                                                                              \
   {{1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}},                                 \
   0,                                                                                              \
   0}

/**
 * Runtime initializer for #cgl_topo_ref_view_t.
 *
 * Sets all fields to #CGL_TOPO_REF_VIEW_INIT.
 *
 * @param[out] view  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_ref_view
 */
CGL_API void CGL_CALL cgl_topo_ref_view_init(cgl_topo_ref_view_t* view);

/**
 * Fills @p out_view with the data of one reference.
 *
 * This is the single read path for reference data: parent, child, kind,
 * orientation, local placement and authored visibility. Use
 * #cgl_topo_set_ref_location, #cgl_topo_set_ref_orientation and
 * #cgl_graph_ref_visibility_set to edit them.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  ref      Graph-local reference ID. A removed reference succeeds with
 *                      @c is_removed set to 1.
 * @param[out] out_view Borrows it (caller storage). Must be non-NULL, initialized
 *                      via #cgl_topo_ref_view_init or #CGL_TOPO_REF_VIEW_INIT;
 *                      unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_view is NULL, or @c p_next is non-NULL.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unsupported.
 * @retval CGL_NOT_FOUND         @p ref is invalid or out of range.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_set_ref_location, cgl_topo_set_ref_orientation,
 *     cgl_graph_ref_visibility_set, cgl_topo_link_product
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_ref_view(const cgl_graph_t*   graph,
                                                cgl_ref_id_t         ref,
                                                cgl_topo_ref_view_t* out_view);

#define CGL_VERTEX_VIEW_VERSION_1 1u

/**
 * Copied values for a vertex's scalar state.
 */
typedef struct cgl_vertex_view
{
  uint32_t    struct_version; /**< Input: caller-declared version. */
  const void* p_next;         /**< Reserved; must be NULL. */

  cgl_point3_t point;     /**< 3D point in definition frame. */
  double       tolerance; /**< Vertex tolerance. */
} cgl_vertex_view_t;

#define CGL_VERTEX_VIEW_INIT {CGL_VERTEX_VIEW_VERSION_1, NULL, {0.0, 0.0, 0.0}, 0.0}

/**
 * Runtime initializer for #cgl_vertex_view_t.
 *
 * Sets all fields to #CGL_VERTEX_VIEW_INIT.
 *
 * @param[out] view  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_vertex_view
 */
CGL_API void CGL_CALL cgl_vertex_view_init(cgl_vertex_view_t* view);

/**
 * Fills @p view with the current scalar state of @p vertex.
 *
 * @p view's @c struct_version must match a known version constant; only
 * fields up to that version are written.
 *
 * @param[in]  graph  Borrows it. Must be non-NULL.
 * @param[in]  vertex Vertex node id.
 * @param[out] view   Borrows it (caller-allocated). Must be non-NULL and
 *                    initialized via #cgl_vertex_view_init or
 *                    #CGL_VERTEX_VIEW_INIT.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p view is NULL, or @p view->p_next is non-NULL.
 * @retval CGL_NOT_FOUND         @p vertex is invalid or removed.
 * @retval CGL_WRONG_KIND        @p vertex is not a vertex.
 * @retval CGL_VERSION_MISMATCH  @p view's struct_version is not a supported value.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_edge_view
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_vertex_view(const cgl_graph_t* graph,
                                                   cgl_node_id_t      vertex,
                                                   cgl_vertex_view_t* view);

#define CGL_WIRE_VIEW_VERSION_1 1u

/**
 * Copied values for a wire's scalar state.
 */
typedef struct cgl_wire_view
{
  uint32_t    struct_version; /**< Input: caller-declared version. */
  const void* p_next;         /**< Reserved; must be NULL. */

  int32_t is_closed;           /**< 1 if the wire is topologically closed. */
  size_t  edge_use_count;      /**< Number of directed edge references in the wire. */
  size_t  distinct_edge_count; /**< Number of distinct underlying edges. */
} cgl_wire_view_t;

#define CGL_WIRE_VIEW_INIT {CGL_WIRE_VIEW_VERSION_1, NULL, 0, 0, 0}

/**
 * Runtime initializer for #cgl_wire_view_t.
 *
 * Sets all fields to #CGL_WIRE_VIEW_INIT.
 *
 * @param[out] view  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_wire_view
 */
CGL_API void CGL_CALL cgl_wire_view_init(cgl_wire_view_t* view);

/**
 * Fills @p view with the current scalar state of @p wire.
 *
 * @p view's @c struct_version must match a known version constant; only
 * fields up to that version are written.
 *
 * @param[in]  graph Borrows it. Must be non-NULL.
 * @param[in]  wire  Wire node id.
 * @param[out] view  Borrows it (caller-allocated). Must be non-NULL and
 *                   initialized via #cgl_wire_view_init or
 *                   #CGL_WIRE_VIEW_INIT.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p view is NULL, or @p view->p_next is non-NULL.
 * @retval CGL_NOT_FOUND         @p wire is invalid or removed.
 * @retval CGL_WRONG_KIND        @p wire is not a wire.
 * @retval CGL_VERSION_MISMATCH  @p view's struct_version is not a supported value.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_face_view, cgl_topo_edge_view
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_wire_view(const cgl_graph_t* graph,
                                                 cgl_node_id_t      wire,
                                                 cgl_wire_view_t*   view);

#define CGL_SHELL_VIEW_VERSION_1 1u

/**
 * Copied values for a shell's scalar state.
 */
typedef struct cgl_shell_view
{
  uint32_t    struct_version; /**< Input: caller-declared version. */
  const void* p_next;         /**< Reserved; must be NULL. */

  int32_t is_closed;  /**< 1 if the shell is watertight. */
  size_t  face_count; /**< Number of face entries in the shell. */
} cgl_shell_view_t;

#define CGL_SHELL_VIEW_INIT {CGL_SHELL_VIEW_VERSION_1, NULL, 0, 0}

/**
 * Runtime initializer for #cgl_shell_view_t.
 *
 * Sets all fields to #CGL_SHELL_VIEW_INIT.
 *
 * @param[out] view  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_shell_view
 */
CGL_API void CGL_CALL cgl_shell_view_init(cgl_shell_view_t* view);

/**
 * Fills @p view with the current scalar state of @p shell.
 *
 * @p view's @c struct_version must match a known version constant; only
 * fields up to that version are written.
 *
 * @param[in]  graph Borrows it. Must be non-NULL.
 * @param[in]  shell Shell node id.
 * @param[out] view  Borrows it (caller-allocated). Must be non-NULL and
 *                   initialized via #cgl_shell_view_init or
 *                   #CGL_SHELL_VIEW_INIT.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p view is NULL, or @p view->p_next is non-NULL.
 * @retval CGL_NOT_FOUND         @p shell is invalid or removed.
 * @retval CGL_WRONG_KIND        @p shell is not a shell.
 * @retval CGL_VERSION_MISMATCH  @p view's struct_version is not a supported value.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_face_view, cgl_topo_solid_view
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_shell_view(const cgl_graph_t* graph,
                                                  cgl_node_id_t      shell,
                                                  cgl_shell_view_t*  view);

#define CGL_SOLID_VIEW_VERSION_1 1u

/**
 * Copied values for a solid's scalar state.
 */
typedef struct cgl_solid_view
{
  uint32_t    struct_version; /**< Input: caller-declared version. */
  const void* p_next;         /**< Reserved; must be NULL. */

  size_t shell_count; /**< Number of shell entries in the solid. */
} cgl_solid_view_t;

#define CGL_SOLID_VIEW_INIT {CGL_SOLID_VIEW_VERSION_1, NULL, 0}

/**
 * Runtime initializer for #cgl_solid_view_t.
 *
 * Sets all fields to #CGL_SOLID_VIEW_INIT.
 *
 * @param[out] view  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_solid_view
 */
CGL_API void CGL_CALL cgl_solid_view_init(cgl_solid_view_t* view);

/**
 * Fills @p view with the current scalar state of @p solid.
 *
 * @p view's @c struct_version must match a known version constant; only
 * fields up to that version are written.
 *
 * @param[in]  graph Borrows it. Must be non-NULL.
 * @param[in]  solid Solid node id.
 * @param[out] view  Borrows it (caller-allocated). Must be non-NULL and
 *                   initialized via #cgl_solid_view_init or
 *                   #CGL_SOLID_VIEW_INIT.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p view is NULL, or @p view->p_next is non-NULL.
 * @retval CGL_NOT_FOUND         @p solid is invalid or removed.
 * @retval CGL_WRONG_KIND        @p solid is not a solid.
 * @retval CGL_VERSION_MISMATCH  @p view's struct_version is not a supported value.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_shell_view, cgl_topo_compound_view
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_solid_view(const cgl_graph_t* graph,
                                                  cgl_node_id_t      solid,
                                                  cgl_solid_view_t*  view);

#define CGL_COMPOUND_VIEW_VERSION_1 1u

/**
 * Copied values for a compound's scalar state.
 */
typedef struct cgl_compound_view
{
  uint32_t    struct_version; /**< Input: caller-declared version. */
  const void* p_next;         /**< Reserved; must be NULL. */

  size_t child_count; /**< Number of child entries in the compound. */
} cgl_compound_view_t;

#define CGL_COMPOUND_VIEW_INIT {CGL_COMPOUND_VIEW_VERSION_1, NULL, 0}

/**
 * Runtime initializer for #cgl_compound_view_t.
 *
 * Sets all fields to #CGL_COMPOUND_VIEW_INIT.
 *
 * @param[out] view  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_topo_compound_view
 */
CGL_API void CGL_CALL cgl_compound_view_init(cgl_compound_view_t* view);

/**
 * Fills @p view with the current scalar state of @p compound.
 *
 * @p view's @c struct_version must match a known version constant; only
 * fields up to that version are written.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  compound Compound node id.
 * @param[out] view     Borrows it (caller-allocated). Must be non-NULL and
 *                      initialized via #cgl_compound_view_init or
 *                      #CGL_COMPOUND_VIEW_INIT.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p view is NULL, or @p view->p_next is non-NULL.
 * @retval CGL_NOT_FOUND         @p compound is invalid or removed.
 * @retval CGL_WRONG_KIND        @p compound is not a compound.
 * @retval CGL_VERSION_MISMATCH  @p view's struct_version is not a supported value.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_topo_solid_view
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_compound_view(const cgl_graph_t*   graph,
                                                     cgl_node_id_t        compound,
                                                     cgl_compound_view_t* view);

/**
 * Returns the topo module descriptor without changing TLS error state.
 *
 * The descriptor identifies the defining topo image and binds to the exact
 * geom and core descriptors used by direct-linked topo functions. Calling
 * this query does not itself register the module.
 *
 * @return Borrowed pointer to the immutable process-lifetime topo descriptor;
 *         never NULL and must not be freed.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_geom_module_entry, cgl_core_services,
 *     cgl_module_descriptor_t
 */
CGL_MODULE_API const cgl_module_descriptor_t* CGL_CALL cgl_topo_module_entry(void);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_TOPO_H */
