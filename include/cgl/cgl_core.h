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
 * @file cgl_core.h
 * @brief CascadeGeometryLight: core services and open module protocol.
 *
 * Defines status codes, direct topology identity primitives, thread-local
 * error reporting, package-version queries, and the process-wide module
 * descriptor registry. Every other CascadeGeometryLight module depends on this ABI;
 * core does not call a geometry kernel, and #cgl_kernel_version only reports the
 * build-time version. Initializers, version queries and other value helpers
 * preserve the thread-local error state.
 *
 * @note Owns status, diagnostics and module discovery.
 * @pre Copy failure diagnostics before the next library call. Do not use output values after
 * failure.
 */

#ifndef CGL_CORE_H
#define CGL_CORE_H

#include <stddef.h>
#include <stdint.h>

/**
 * Mathematical constants shared by public C headers.
 *
 * Option initializers use these macros so C callers and binding generators
 * share one source for default angular values.
 */
#define CGL_PI 3.14159265358979323846

/** Two times #CGL_PI. */
#define CGL_TWO_PI (2.0 * CGL_PI)

/** One half of #CGL_PI. */
#define CGL_PI_OVER_TWO (0.5 * CGL_PI)

/** Radians in one degree. */
#define CGL_RAD_PER_DEG (CGL_PI / 180.0)

/** One degree in radians. */
#define CGL_ANGLE_1_DEG_RAD CGL_RAD_PER_DEG

/** Five degrees in radians. */
#define CGL_ANGLE_5_DEG_RAD (5.0 * CGL_RAD_PER_DEG)

/** Twenty degrees in radians. */
#define CGL_ANGLE_20_DEG_RAD (20.0 * CGL_RAD_PER_DEG)

/** Thirty degrees in radians. */
#define CGL_ANGLE_30_DEG_RAD (30.0 * CGL_RAD_PER_DEG)

/** Ninety degrees in radians. */
#define CGL_ANGLE_90_DEG_RAD CGL_PI_OVER_TWO

/**
 * Compile-time CascadeGeometryLight semantic-version components.
 *
 * The build system defines these macros. The fallbacks support consumers that
 * parse the header without importing the installed CMake package.
 *
 * @sa cgl_version
 */
#ifndef CGL_VERSION_MAJOR
  #define CGL_VERSION_MAJOR 0
#endif
#ifndef CGL_VERSION_MINOR
  #define CGL_VERSION_MINOR 0
#endif
#ifndef CGL_VERSION_PATCH
  #define CGL_VERSION_PATCH 0
#endif

/**
 * Compile-time CascadeGeometryLight C ABI version.
 *
 * Compare this value with #cgl_abi_version before using a dynamically
 * loaded core.
 *
 * @sa cgl_abi_version
 */
#ifndef CGL_ABI_VERSION
  #define CGL_ABI_VERSION 1
#endif

/**
 * Exact-package native SDK identifier.
 *
 * Stable-C modules do not use this value. Native-SDK modules must place the
 * exact installed value in #cgl_module_descriptor_t.required_native_sdk_id.
 */
#ifndef CGL_NATIVE_SDK_ID
  #define CGL_NATIVE_SDK_ID "cgl-native-sdk-unknown"
#endif

/**
 * Public symbol visibility and calling-convention macros.
 *
 * #CGL_API marks C ABI exports; @c CGL_MODULE_API marks module descriptor and
 * service entry points.
 */
#if defined(_WIN32) && !defined(CGL_STATIC_BUILD)
  #if defined(CGL_BUILD_SHARED)
    #define CGL_API __declspec(dllexport)
  #else
    #define CGL_API __declspec(dllimport)
  #endif
  #define CGL_CALL __cdecl
#else
  #if defined(__GNUC__) || defined(__clang__)
    #define CGL_API __attribute__((visibility("default")))
  #else
    #define CGL_API
  #endif
  #define CGL_CALL
#endif

#define CGL_MODULE_API CGL_API

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Status code returned by every fallible CascadeGeometryLight function.
 *
 * #CGL_OK is always zero. New values may be appended, but existing numeric
 * values never change. Consumers must treat unknown values as failures.
 */
typedef enum cgl_status
{
  CGL_OK               = 0, /**< Success. */
  CGL_ERROR            = 1, /**< Generic failure; inspect #cgl_error_last. */
  CGL_INVALID_ARGUMENT = 2, /**< A required pointer or value was malformed. */
  CGL_INVALID_HANDLE =
    3, /**< An object handle was NULL or rejected; dangling pointers are invalid usage. */
  CGL_NOT_FOUND     = 4, /**< A requested entity is absent or inactive. */
  CGL_OUT_OF_MEMORY = 5, /**< Allocation failed. */
  CGL_OUT_OF_RANGE  = 6, /**< A numeric value lies outside its valid range. */
  CGL_NOT_DONE = 7, /**< An operation did not complete, or a later module was not attempted after
                       an earlier failure. */
  CGL_GEOMETRY_INVALID       = 8,          /**< Geometry input was invalid. */
  CGL_TOPOLOGY_INVALID       = 9,          /**< Topology input was invalid. */
  CGL_IO_ERROR               = 10,         /**< An I/O operation failed. */
  CGL_FORMAT_ERROR           = 11,         /**< Input data had an invalid format. */
  CGL_UNSUPPORTED            = 12,         /**< The requested capability is unsupported. */
  CGL_CANCELLED              = 13,         /**< A cooperative operation was cancelled. */
  CGL_BUFFER_TOO_SMALL       = 14,         /**< A caller-owned output buffer was too small. */
  CGL_VERSION_MISMATCH       = 15,         /**< An ABI or struct version did not match. */
  CGL_INTERNAL               = 16,         /**< An exception was caught at the C boundary. */
  CGL_WRONG_KIND             = 17,         /**< An ID or definition had the wrong kind. */
  CGL_ALREADY_EXISTS         = 18,         /**< Another provider already owns the module ID. */
  CGL_STATUS_RESERVED_FUTURE = 0x7fffffff, /**< Reserved; forces 32-bit enum storage. */
} cgl_status_t;

/**
 * Tests whether a status represents failure.
 *
 * @param[in] status Status code to test.
 *
 * @return Nonzero when @p status is not #CGL_OK; otherwise zero.
 *
 * @sa CGL_SUCCEEDED
 */
#define CGL_FAILED(status) ((status) != CGL_OK)

/**
 * Tests whether a status represents success.
 *
 * @param[in] status Status code to test.
 *
 * @return Nonzero when @p status is #CGL_OK; otherwise zero.
 *
 * @sa CGL_FAILED
 */
#define CGL_SUCCEEDED(status) ((status) == CGL_OK)

/**
 * Topology-node kind carried directly by #cgl_node_id_t.
 *
 * Numeric values are fixed by the ABI and never change.
 * Zero is the valid Solid kind; #CGL_KIND_INVALID is -1.
 * New kinds may be appended before #CGL_KIND_RESERVED_FUTURE without
 * renumbering existing values. Traversal can return #CGL_KIND_SLOT; mutating
 * calls given a slot return #CGL_WRONG_KIND.
 */
typedef enum cgl_node_kind
{
  CGL_KIND_INVALID         = -1,         /**< Invalid node kind. */
  CGL_KIND_SOLID           = 0,          /**< Solid definition. */
  CGL_KIND_SHELL           = 1,          /**< Shell definition. */
  CGL_KIND_FACE            = 2,          /**< Face definition. */
  CGL_KIND_WIRE            = 3,          /**< Wire definition. */
  CGL_KIND_EDGE            = 4,          /**< Edge definition. */
  CGL_KIND_VERTEX          = 5,          /**< Vertex definition. */
  CGL_KIND_COMPOUND        = 6,          /**< Heterogeneous compound definition. */
  CGL_KIND_COMPSOLID       = 7,          /**< Connected-solid collection definition. */
  CGL_KIND_COEDGE          = 8,          /**< Oriented edge use on a face. */
  CGL_KIND_LOOP            = 9,          /**< Face-owned boundary loop. */
  CGL_KIND_PRODUCT         = 10,         /**< Assembly product definition. */
  CGL_KIND_OCCURRENCE      = 11,         /**< Assembly occurrence definition. */
  CGL_KIND_SLOT            = 12,         /**< Slot bound to a node of another graph. */
  CGL_KIND_RESERVED_FUTURE = 0x7fffffff, /**< Reserved; forces 32-bit enum storage. */
} cgl_node_kind_t;

/**
 * Produces the selector bit for one valid #cgl_node_kind_t value.
 *
 * The argument is evaluated once. #CGL_KIND_INVALID and
 * #CGL_KIND_RESERVED_FUTURE are not valid arguments.
 */
#define CGL_NODE_KIND_BIT(kind) (UINT64_C(1) << (kind))

/**
 * Reference-entry kind carried directly by #cgl_ref_id_t.
 *
 * References describe graph incidence or assembly use records and are distinct
 * from the node definitions they connect. Numeric values are fixed by the
 * ABI and never change. Zero is therefore the valid
 * Shell-reference kind, while #CGL_REF_KIND_INVALID is -1. CoEdge is a node
 * kind and has no reference-kind value.
 */
typedef enum cgl_ref_kind
{
  CGL_REF_KIND_INVALID         = -1,         /**< Invalid reference kind. */
  CGL_REF_KIND_SHELL           = 0,          /**< Shell use within a solid. */
  CGL_REF_KIND_FACE            = 1,          /**< Face use within a shell. */
  CGL_REF_KIND_EDGE            = 2,          /**< Directed edge use within a wire. */
  CGL_REF_KIND_SOLID           = 3,          /**< Solid use within a compsolid. */
  CGL_REF_KIND_CHILD           = 4,          /**< Mixed-kind compound child use. */
  CGL_REF_KIND_OCCURRENCE      = 5,          /**< Child occurrence use within a product. */
  CGL_REF_KIND_RESERVED_FUTURE = 0x7fffffff, /**< Reserved; forces 32-bit enum storage. */
} cgl_ref_kind_t;

/**
 * Direct graph-local topology node identity.
 *
 * The pair holds a #cgl_node_kind_t value and a dense index. Index zero
 * is valid; @c UINT32_MAX is the sole invalid index. An ID is
 * meaningful only for the graph that produced it and is invalid after that graph is freed.
 *
 * @threadsafe Value type; copying and comparison require no synchronization.
 *
 * @sa CGL_NODE_ID_INVALID, cgl_ref_id_t
 */
typedef struct cgl_node_id
{
  cgl_node_kind_t kind;  /**< Public node category. */
  uint32_t        index; /**< Dense graph-local index; @c UINT32_MAX is invalid. */
} cgl_node_id_t;

/**
 * Direct graph-local topology reference identity.
 *
 * The pair holds a #cgl_ref_kind_t value and a dense index. Index
 * zero is valid; @c UINT32_MAX is the sole invalid index. An ID is meaningful
 * only for the graph that produced it and is invalid after that graph is freed.
 *
 * @threadsafe Value type; copying and comparison require no synchronization.
 *
 * @sa CGL_REF_ID_INVALID, cgl_node_id_t
 */
typedef struct cgl_ref_id
{
  cgl_ref_kind_t kind;  /**< Public reference category. */
  uint32_t       index; /**< Dense graph-local index; @c UINT32_MAX is invalid. */
} cgl_ref_id_t;

/**
 * Invalid direct topology identity constants.
 *
 * Direct node/reference IDs use the matching invalid kind and @c UINT32_MAX
 * index. An all-zero direct ID is not invalid because kind zero and index zero
 * may both identify active graph entries.
 *
 * @sa cgl_node_id_t, cgl_ref_id_t
 */
#ifdef __cplusplus
  #define CGL_NODE_ID_INVALID (cgl_node_id_t{CGL_KIND_INVALID, UINT32_MAX})
  #define CGL_REF_ID_INVALID (cgl_ref_id_t{CGL_REF_KIND_INVALID, UINT32_MAX})
#else
  #define CGL_NODE_ID_INVALID ((cgl_node_id_t){CGL_KIND_INVALID, UINT32_MAX})
  #define CGL_REF_ID_INVALID ((cgl_ref_id_t){CGL_REF_KIND_INVALID, UINT32_MAX})
#endif

/**
 * Graph owner created by #cgl_graph_create and released by #cgl_graph_free.
 *
 * A graph owns its topology, standalone geometry, metadata, mesh state, and
 * derived caches. Create it with #cgl_graph_create and release it with
 * #cgl_graph_free. Concurrent mutation is unsupported.
 *
 * @note Owner lifetime: independent. Release thread: any.
 *
 * @threadsafe Single-writer; concurrent reads require completed publication.
 */
typedef struct cgl_graph cgl_graph_t;

/**
 * Caller-owned continuation state for lazy finite sequences.
 *
 * Initialize with #CGL_ITERATOR_INIT or
 * #cgl_iterator_init, then pass the record only to one matching
 * @c *_begin / @c *_next function family. The iterator borrows its graph,
 * allocates nothing, and has no free operation. Copying the complete record
 * creates an independent same-process checkpoint for the same unchanged
 * graph. Its private words are not a serialization format.
 *
 * @threadsafe An iterator may be moved between threads while idle, but one iterator
 *             must not be advanced concurrently. The borrowed graph must not
 *             be mutated while the iterator is active.
 *
 * @sa cgl_iterator_init, CGL_ITERATOR_INIT
 */
typedef struct cgl_iterator
{
  uint32_t    struct_version; /**< Must be #CGL_ITERATOR_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  uint64_t    state[12];      /**< Private process-local continuation words. */
} cgl_iterator_t;

/** Version of #cgl_iterator_t supported by this ABI. */
#define CGL_ITERATOR_VERSION_1 1u

/** Static initializer for an idle #cgl_iterator_t. */
#define CGL_ITERATOR_INIT                                                                          \
  {CGL_ITERATOR_VERSION_1, NULL, {0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u}}

/**
 * Thread-local description of the most recent ordinary failure.
 *
 * #cgl_error_last returns this record from core-owned TLS. The message is
 * borrowed and remains valid only until the next CascadeGeometryLight call on the same
 * thread; #cgl_error_last refers here. Object context belongs in the UTF-8 message; the record
 * deliberately carries no graph-local or persistent identity. Ordinary fallible calls leave this
 * record clear on success and set a matching status and nonempty message on failure. The returned
 * function status is authoritative. Diagnostics, value helpers, initializers, and free functions
 * preserve the record. Long messages are truncated at a UTF-8 code-point boundary.
 *
 * @threadsafe The record returned by #cgl_error_last is local to the
 *             calling thread and must not be shared across threads.
 *
 * @sa cgl_error_last, cgl_status_to_string
 */
typedef struct cgl_error
{
  cgl_status_t status;   /**< Primary status code; #CGL_OK means no pending error. */
  const char*  message;  /**< Borrowed NUL-terminated UTF-8 diagnostic; see the lifetime above. */
  uint32_t     extended; /**< Optional provider-specific diagnostic subcode. */
} cgl_error_t;

/**
 * Integration contract used by a module descriptor.
 *
 * Stable-C modules may use only installed public C headers and libraries.
 * Native-SDK modules may additionally use the exact-package native SDK and
 * must match #CGL_NATIVE_SDK_ID exactly.
 */
typedef enum cgl_module_integration_level
{
  CGL_MODULE_INTEGRATION_STABLE_C        = 0,          /**< Public stable-C ABI only. */
  CGL_MODULE_INTEGRATION_NATIVE_SDK      = 1,          /**< Exact-package native SDK. */
  CGL_MODULE_INTEGRATION_RESERVED_FUTURE = 0x7fffffff, /**< Reserved; forces 32-bit enum storage. */
} cgl_module_integration_level_t;

/** Supported version of #cgl_module_descriptor_t. */
#define CGL_MODULE_DESCRIPTOR_VERSION_1 1u

/** Supported version of #cgl_core_services_t. */
#define CGL_CORE_SERVICES_VERSION_1 1u

/**
 * Immutable descriptor returned by one uniquely named module entry point.
 *
 * @sa cgl_module_descriptor, cgl_core_module_entry
 */
typedef struct cgl_module_descriptor cgl_module_descriptor_t;

/**
 * Exact dependency binding recorded by a module descriptor.
 *
 * Registration succeeds only when @c bound_descriptor is the same descriptor
 * object already registered for @c module_id and it satisfies the declared ABI
 * and minimum semantic version.
 *
 * @threadsafe Immutable after construction.
 *
 * @sa cgl_module_descriptor_t
 */
typedef struct cgl_module_dependency
{
  const char* module_id;             /**< Borrowed process-lifetime stable dependency ID. */
  uint32_t    module_abi;            /**< Exact required dependency module ABI. */
  uint32_t    minimum_version_major; /**< Minimum dependency semantic-version major. */
  uint32_t    minimum_version_minor; /**< Minimum dependency semantic-version minor. */
  uint32_t    minimum_version_patch; /**< Minimum dependency semantic-version patch. */
  const cgl_module_descriptor_t*
    bound_descriptor; /**< Borrowed exact process-lifetime dependency descriptor. */
} cgl_module_dependency_t;

/**
 * Queries an optional immutable module-to-module service interface.
 *
 * Descriptor queries must not mutate the canonical TLS error state.
 *
 * @param[in] interface_id Borrows it. Non-NULL stable interface identifier.
 * @param[in] interface_version Required interface version.
 * @param[out] out_interface Borrows it. Non-NULL output receiving a borrowed
 *                           process-lifetime service table on success.
 *
 * @retval CGL_OK On success.
 * @retval CGL_INVALID_ARGUMENT If a required pointer is NULL.
 * @retval CGL_NOT_FOUND If the interface or version is unsupported.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_module_descriptor_t.query_interface
 */
typedef cgl_status_t(CGL_CALL* cgl_module_query_interface_fn)(const char*  interface_id,
                                                              uint32_t     interface_version,
                                                              const void** out_interface);

/**
 * Copies a module failure into the canonical core TLS slot.
 *
 * @param[in] status Failure status to record.
 * @param[in] message Borrows it. UTF-8 bytes; may be NULL only when
 *                    @p message_byte_count is zero.
 * @param[in] message_byte_count Number of message bytes excluding any NUL.
 * @param[in] extended Optional provider-specific diagnostic subcode.
 *
 * @threadsafe Yes, per thread.
 *
 * @sa cgl_error_last, cgl_module_clear_error_fn
 */
typedef void(CGL_CALL* cgl_module_set_error_fn)(cgl_status_t status,
                                                const char*  message,
                                                size_t       message_byte_count,
                                                uint32_t     extended);

/**
 * Clears the canonical core TLS slot for the calling thread.
 *
 * @threadsafe Yes, per thread.
 *
 * @sa cgl_error_last, cgl_module_set_error_fn
 */
typedef void(CGL_CALL* cgl_module_clear_error_fn)(void);

/**
 * Registers one immutable process-lifetime module descriptor.
 *
 * @param[in] descriptor Borrows it. Non-NULL descriptor that must remain valid
 *                       until process exit.
 *
 * @retval CGL_OK On first registration or idempotent registration of the
 *                  same descriptor.
 * @retval CGL_INVALID_ARGUMENT If the descriptor contract is malformed.
 * @retval CGL_VERSION_MISMATCH If ABI, dependency, integration, or native
 *                                SDK requirements are incompatible.
 * @retval CGL_ALREADY_EXISTS If another descriptor owns the module ID.
 * @retval CGL_INTERNAL If registration raises an unexpected internal failure.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_module_find_fn, cgl_core_services
 */
typedef cgl_status_t(CGL_CALL* cgl_module_register_fn)(const cgl_module_descriptor_t* descriptor);

/**
 * Finds a registered module descriptor by stable module ID.
 *
 * @param[in] module_id Borrows it. Non-NULL NUL-terminated stable module ID.
 * @param[out] out_descriptor Borrows it. Non-NULL output receiving a borrowed
 *                            process-lifetime descriptor on success.
 *
 * @retval CGL_OK On success.
 * @retval CGL_INVALID_ARGUMENT If either pointer is NULL or the ID is empty.
 * @retval CGL_NOT_FOUND If no provider is registered for the ID.
 * @retval CGL_INTERNAL If lookup raises an unexpected internal failure.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_module_register_fn, cgl_core_services
 */
typedef cgl_status_t(CGL_CALL* cgl_module_find_fn)(const char*                     module_id,
                                                   const cgl_module_descriptor_t** out_descriptor);

/**
 * Canonical process core services shared by every module.
 *
 * Every descriptor in one process binds to the exact same table address.
 * Pointers and borrowed strings remain valid until process exit.
 *
 * @threadsafe The table is immutable; its callbacks provide their own
 *             synchronization as documented by their typedefs.
 *
 * @sa cgl_core_services, cgl_module_descriptor_t
 */
typedef struct cgl_core_services
{
  uint32_t    struct_version;  /**< #CGL_CORE_SERVICES_VERSION_1. */
  const void* p_next;          /**< Reserved extension chain; must be NULL for version 1. */
  uint32_t    cgl_abi_version; /**< Core C ABI version, equal to #CGL_ABI_VERSION. */
  const void*
    core_instance_token; /**< Identity token unique to this core instance; compare pointers only. */
  const char*               native_sdk_id;   /**< Borrowed exact-package native SDK identifier. */
  cgl_module_set_error_fn   set_error;       /**< Canonical TLS error writer. */
  cgl_module_clear_error_fn clear_error;     /**< Canonical TLS error clearer. */
  cgl_module_register_fn    register_module; /**< Open-registry insertion service. */
  cgl_module_find_fn        find_module;     /**< Open-registry lookup service. */
} cgl_core_services_t;

/**
 * Immutable process-lifetime module descriptor.
 *
 * A module exports one uniquely named entry function returning this structure.
 * The defining image and every dependency image remain loaded until process
 * exit; unloading is unsupported.
 *
 * @threadsafe Immutable after construction.
 *
 * @sa cgl_core_module_entry, cgl_core_services_t
 */
struct cgl_module_descriptor
{
  uint32_t    struct_version;       /**< #CGL_MODULE_DESCRIPTOR_VERSION_1. */
  const void* p_next;               /**< Reserved extension chain; must be NULL for version 1. */
  const char* module_id;            /**< Borrowed unique stable ID, valid until process exit. */
  uint32_t    module_abi;           /**< Module-specific ABI version. */
  uint32_t    module_version_major; /**< Module semantic-version major. */
  uint32_t    module_version_minor; /**< Module semantic-version minor. */
  uint32_t    module_version_patch; /**< Module semantic-version patch. */
  uint32_t    required_cgl_abi;     /**< Exact required core C ABI version. */
  cgl_module_integration_level_t integration_level; /**< Stable-C or native-SDK tier. */
  const char* required_native_sdk_id;           /**< NULL for stable-C; exact ID for native-SDK. */
  const cgl_core_services_t*     core_services; /**< Borrowed canonical core service table. */
  const cgl_module_dependency_t* dependencies;  /**< Borrowed exact dependency records. */
  size_t                         dependency_count; /**< Number of records in @c dependencies. */
  cgl_module_query_interface_fn  query_interface;  /**< Optional immutable service query. */
};

/**
 * Returns the canonical name of a status code.
 *
 * @param[in] status Status code to name.
 *
 * @return Borrowed NUL-terminated UTF-8 string in process-lifetime storage.
 *         Returns @c "CGL_UNKNOWN" for an unrecognized value.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_error_last
 */
CGL_API const char* CGL_CALL cgl_status_to_string(cgl_status_t status);

/**
 * Returns the calling thread's canonical error slot.
 *
 * The function never changes the slot. The returned pointer is never NULL.
 * Contents are borrowed as described at #cgl_error_t.
 *
 * @return Borrowed pointer to the calling thread's core-owned error record.
 *
 * @threadsafe Yes; storage is isolated per thread.
 *
 * @sa cgl_error_t, cgl_status_to_string
 */
CGL_API const cgl_error_t* CGL_CALL cgl_error_last(void);

/**
 * Initializes caller-owned lazy-sequence continuation state.
 *
 * The function writes #CGL_ITERATOR_INIT to @p iterator. Passing NULL
 * is a no-op. Reinitializing an idle or abandoned iterator is valid because the
 * iterator owns no resources. This function does not alter TLS error state.
 *
 * @param[out] iterator Borrows it. Caller-owned iterator to initialize; may be NULL.
 *
 * @threadsafe Yes, when @p iterator is not accessed concurrently.
 *
 * @sa CGL_ITERATOR_INIT, cgl_iterator_t
 */
CGL_API void CGL_CALL cgl_iterator_init(cgl_iterator_t* iterator);

/**
 * Returns the CascadeGeometryLight C ABI version.
 *
 * Dynamic loaders compare this result with the header's #CGL_ABI_VERSION
 * before resolving module descriptors.
 *
 * @return The C ABI version compiled into the loaded core.
 *
 * @threadsafe Yes.
 *
 * @sa CGL_ABI_VERSION, cgl_version
 */
CGL_API uint32_t CGL_CALL cgl_abi_version(void);

/**
 * Returns the CascadeGeometryLight package semantic version.
 *
 * Each output is optional. Passing NULL for all three outputs is a valid no-op.
 *
 * @param[out] out_major Borrows it. Optional major-version output.
 * @param[out] out_minor Borrows it. Optional minor-version output.
 * @param[out] out_patch Borrows it. Optional patch-version output.
 *
 * @threadsafe Yes.
 *
 * @sa CGL_VERSION_MAJOR, CGL_VERSION_MINOR, CGL_VERSION_PATCH,
 *     cgl_abi_version
 */
CGL_API void CGL_CALL cgl_version(uint32_t* out_major, uint32_t* out_minor, uint32_t* out_patch);

/**
 * Returns the geometry kernel version this build of CascadeGeometryLight was compiled against.
 *
 * Returns an empty string when this build uses no geometry kernel. This diagnostic
 * value does not determine module compatibility; use module descriptors and
 * #CGL_NATIVE_SDK_ID for that purpose. Preserves TLS error state.
 *
 * @return Borrows immutable process-lifetime storage. NUL-terminated, never
 *         NULL; must not be freed.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_version, cgl_abi_version, CGL_NATIVE_SDK_ID
 */
CGL_API const char* CGL_CALL cgl_kernel_version(void);

/**
 * Returns the canonical process core service table.
 *
 * Calling this function does not mutate the TLS error state. All modules in
 * one process must bind their descriptors to this exact table address.
 *
 * @return Borrowed pointer to the immutable process-lifetime service table;
 *         never NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_core_module_entry, cgl_core_services_t
 */
CGL_MODULE_API const cgl_core_services_t* CGL_CALL cgl_core_services(void);

/**
 * Returns the core module descriptor without changing TLS error state.
 *
 * The returned descriptor is already registered as the sole provider for the
 * core module ID.
 *
 * @return Borrowed pointer to the immutable process-lifetime core descriptor;
 *         never NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_core_services, cgl_module_descriptor_t
 */
CGL_MODULE_API const cgl_module_descriptor_t* CGL_CALL cgl_core_module_entry(void);

/** Supported version of #cgl_module_admission_options_t. */
#define CGL_MODULE_ADMISSION_OPTIONS_VERSION_1 1u

/** Supported version of #cgl_module_admission_t. */
#define CGL_MODULE_ADMISSION_VERSION_1 1u

/**
 * Inputs of #cgl_core_admit_modules.
 *
 * Defaults (see #CGL_MODULE_ADMISSION_OPTIONS_INIT): every directory is
 * discovered and every module with a manifest is admitted.
 */
typedef struct cgl_module_admission_options
{
  uint32_t    struct_version; /**< Must be #CGL_MODULE_ADMISSION_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved extension chain; must be NULL for version 1. */
  /**
   * Directory of @c <name>.json module manifests, UTF-8, borrowed for the call.
   * NULL discovers it: environment variable @c CGL_MODULE_MANIFEST_DIR, then
   * the @c manifests directory beside the file named by environment variable
   * @c CGL_FEATURES_PATH, then @c cgl/manifests or @c ../manifests relative to the
   * core image.
   */
  const char* manifest_dir;
  /**
   * Directory holding the module images, UTF-8, borrowed for the call.
   * NULL discovers it: environment variable @c CGL_LIBRARY_PATH, then the
   * directory of the core image. A module whose image file is absent there is
   * looked up by entry symbol in the already loaded process image.
   */
  const char* library_dir;
  /**
   * Borrowed array of manifest names (for example "topo"), each non-empty
   * UTF-8. Dependencies are admitted first and appear in the report ahead of
   * their dependents. NULL with @c module_name_count zero selects every manifest.
   */
  const char* const* module_names;
  size_t             module_name_count; /**< Number of entries in @c module_names. */
} cgl_module_admission_options_t;

/**
 * Initializer for #cgl_module_admission_options_t.
 *
 * @code cgl_module_admission_options_t options = CGL_MODULE_ADMISSION_OPTIONS_INIT; @endcode
 */
#define CGL_MODULE_ADMISSION_OPTIONS_INIT                                                          \
  {CGL_MODULE_ADMISSION_OPTIONS_VERSION_1, NULL, NULL, NULL, NULL, 0u}

/**
 * Initializes admission options to #CGL_MODULE_ADMISSION_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes, when @p options is not accessed concurrently.
 *
 * @sa cgl_core_admit_modules
 */
CGL_API void CGL_CALL cgl_module_admission_options_init(cgl_module_admission_options_t* options);

/**
 * Outcome of admitting one module.
 *
 * Every string is borrowed, NUL-terminated UTF-8 in process-lifetime storage
 * and never NULL. A module that did not run reports #CGL_NOT_DONE.
 */
typedef struct cgl_module_admission
{
  uint32_t     struct_version; /**< Must be #CGL_MODULE_ADMISSION_VERSION_1. */
  const void*  p_next;         /**< Reserved extension chain; must be NULL for version 1. */
  const char*  name;           /**< Manifest name, for example "topo". */
  const char*  module_id;      /**< Stable module ID; empty when the manifest was unreadable. */
  const char*  library_path;   /**< Resolved image path; empty when the image was not located. */
  const char*  message;        /**< Failure explanation; empty when @c status is #CGL_OK. */
  cgl_status_t status;         /**< #CGL_OK, or why this module was not admitted. */
  uint32_t     module_abi;     /**< Module ABI declared by the manifest; zero when unreadable. */
  uint32_t     module_version_major; /**< Descriptor version major; zero unless admitted. */
  uint32_t     module_version_minor; /**< Descriptor version minor; zero unless admitted. */
  uint32_t     module_version_patch; /**< Descriptor version patch; zero unless admitted. */
} cgl_module_admission_t;

/**
 * Initializer for #cgl_module_admission_t.
 *
 * @code cgl_module_admission_t record = CGL_MODULE_ADMISSION_INIT; @endcode
 */
#define CGL_MODULE_ADMISSION_INIT                                                                  \
  {CGL_MODULE_ADMISSION_VERSION_1, NULL, "", "", "", "", CGL_OK, 0u, 0u, 0u, 0u}

/**
 * Initializes an admission record to #CGL_MODULE_ADMISSION_INIT.
 *
 * @param[out] record Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes, when @p record is not accessed concurrently.
 *
 * @sa cgl_core_admit_modules
 */
CGL_API void CGL_CALL cgl_module_admission_init(cgl_module_admission_t* record);

/**
 * Loads, validates and registers module images from their manifests.
 *
 * For each selected manifest, after the manifests it depends on, the call
 * opens the image, calls the manifest's entry symbol, checks the descriptor
 * against the manifest (module ID, ABI, version, integration level, native SDK
 * identity, dependency records) and registers it with the core registry.
 * Images stay loaded until process exit. A module whose descriptor is already
 * registered is reported #CGL_OK, so repeated and overlapping calls are valid.
 *
 * Failures are reported per module. The first failing module carries its
 * status and message; every later module is reported #CGL_NOT_DONE unrun.
 *
 * @param[in]  options          Borrows it. Optional; NULL selects every default.
 * @param[out] out_records      Borrows it. Caller-owned array of @p record_capacity
 *                              records, each set with #cgl_module_admission_init.
 *                              May be NULL when @p record_capacity is zero.
 * @param[in]  record_capacity  Number of records in @p out_records.
 * @param[out] out_record_count Borrows it. Receives the number of reported
 *                              modules on success and on module failure, and the
 *                              required count on #CGL_BUFFER_TOO_SMALL.
 *
 * @retval CGL_OK                 Every reported module is admitted.
 * @retval CGL_BUFFER_TOO_SMALL   @p record_capacity is below the count; nothing
 *                                was loaded. Retry with a buffer of that size.
 * @retval CGL_INVALID_ARGUMENT   NULL @p out_record_count, NULL @p out_records
 *                                with nonzero capacity, an empty or NULL name,
 *                                or a non-NULL @c p_next.
 * @retval CGL_NOT_FOUND          No manifest directory, manifest, image or entry
 *                                symbol.
 * @retval CGL_FORMAT_ERROR       A manifest is unreadable, malformed or cyclic.
 * @retval CGL_VERSION_MISMATCH   Unsupported struct version, or a descriptor
 *                                that disagrees with its manifest or this core.
 * @retval CGL_ALREADY_EXISTS     Another provider owns the module ID.
 * @retval CGL_IO_ERROR           The operating system refused to load an image.
 * @retval CGL_UNSUPPORTED        This build cannot load images dynamically.
 *
 * The returned status is that of the first failing module and the TLS error
 * holds its message. Reported strings are copies and do not depend on the TLS
 * error. For sizing, pass NULL @p out_records with zero @p record_capacity: the
 * required count is returned with #CGL_BUFFER_TOO_SMALL and no module is loaded.
 *
 * @threadsafe Yes; admissions are serialized process-wide.
 *
 * @sa cgl_module_admission_t, cgl_core_services, cgl_module_register_fn
 */
CGL_API cgl_status_t CGL_CALL cgl_core_admit_modules(const cgl_module_admission_options_t* options,
                                                     cgl_module_admission_t* out_records,
                                                     size_t                  record_capacity,
                                                     size_t*                 out_record_count);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_CORE_H */
