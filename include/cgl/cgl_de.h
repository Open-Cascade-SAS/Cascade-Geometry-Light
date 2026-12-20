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
 * @file cgl_de.h
 * @brief CascadeGeometryLight: data-exchange format discovery.
 *
 * Lists the file formats built into the library, their extensions, and which
 * @c cgl_io_<format>_* calls exist for each. Format ids are stable lowercase
 * tokens such as @c "ode", @c "step", @c "brep", @c "iges", @c "stl", @c "obj",
 * @c "gltf", @c "vrml", and @c "ply"; a format is listed only when its module
 * is linked. The @c "ode" extensions @c .odepkg and @c .ocdp usually name package
 * folders and @c .obe names a part inside a package; @c .ode is a single file.
 */

#ifndef CGL_DE_H
#define CGL_DE_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Operations available for a format; combine with bitwise OR. */
typedef enum cgl_de_operation_flags
{
  CGL_DE_OPERATION_READ            = 0x1,       /**< Read from a file path. */
  CGL_DE_OPERATION_WRITE           = 0x2,       /**< Write to a file path. */
  CGL_DE_OPERATION_READ_MEMORY     = 0x4,       /**< Read from a memory buffer. */
  CGL_DE_OPERATION_WRITE_MEMORY    = 0x8,       /**< Write to a memory buffer. */
  CGL_DE_OPERATION_RESERVED_FUTURE = 0x7fffffff /**< Reserved; forces 32-bit enum storage. */
} cgl_de_operation_flags_t;

/** Supported version of #cgl_de_format_info_t. */
#define CGL_DE_FORMAT_INFO_VERSION_1 1u

/**
 * Borrowed description of one supported data-exchange format.
 *
 * String fields are library-owned and remain valid for the process lifetime.
 * #cgl_de_format_info_at and #cgl_de_format_info_by_id write @c struct_version and
 * @c p_next; use #cgl_de_format_info_init for a caller-built record.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_de_format_info_at, cgl_de_format_info_by_id, cgl_de_format_info_init
 */
typedef struct cgl_de_format_info
{
  uint32_t    struct_version;  /**< Set to #CGL_DE_FORMAT_INFO_VERSION_1 by producers. */
  const void* p_next;          /**< Reserved; set to NULL. */
  const char* id;              /**< Stable lowercase format id. */
  const char* label;           /**< Human-readable format label. */
  size_t      extension_count; /**< Number of extensions reported by #cgl_de_format_extensions. */
  uint32_t native_ops; /**< #cgl_de_operation_flags_t mask of the native @c cgl_io_<id>_* calls. */
  uint32_t tds_ops;    /**< #cgl_de_operation_flags_t mask of the @c cgl_io_<id>_*_tds calls. */
} cgl_de_format_info_t;

/**
 * Static initializer for #cgl_de_format_info_t.
 */
#define CGL_DE_FORMAT_INFO_INIT {CGL_DE_FORMAT_INFO_VERSION_1, NULL, NULL, NULL, 0, 0, 0}

/**
 * Runtime initializer for #cgl_de_format_info_t.
 *
 * Sets all fields to #CGL_DE_FORMAT_INFO_INIT.
 *
 * @param[out] info Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_de_format_info_at, cgl_de_format_info_by_id
 */
CGL_API void CGL_CALL cgl_de_format_info_init(cgl_de_format_info_t* info);

/**
 * Enumerates the stable lowercase format ids the build supports.
 *
 * Two-call buffer: pass @p out_format_ids as NULL with @p capacity=0 to
 * size.  The returned strings are library-owned and remain valid for
 * the process lifetime.
 *
 * @param[out] out_format_ids  Borrows it (caller-owned array of string pointers).
 *                            NULL with zero capacity queries the count.
 * @param[in]  capacity             Capacity of @p out_format_ids.
 * @param[out] out_count       Borrows it.  Receives the supported-format count on #CGL_OK and
 *                            #CGL_BUFFER_TOO_SMALL.
 *
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  @p out_count is NULL.
 * @retval CGL_BUFFER_TOO_SMALL  @p capacity < @p out_count and out_format_ids non-NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_de_format_info_by_id, cgl_de_format_id_from_path
 */
CGL_API cgl_status_t CGL_CALL cgl_de_format_ids(const char** out_format_ids,
                                                size_t       capacity,
                                                size_t*      out_count);

/**
 * Returns metadata for the @p index-th supported format.
 *
 * @param[in]  index    Zero-based format index.
 * @param[out] out_info Borrows it.  Receives borrowed static strings and
 *                      writes #CGL_DE_FORMAT_INFO_VERSION_1 to
 *                      @c out_info->struct_version.
 *
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  @p out_info is NULL.
 * @retval CGL_OUT_OF_RANGE      @p index is not a supported format index.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_de_format_ids, cgl_de_format_info_by_id
 */
CGL_API cgl_status_t CGL_CALL cgl_de_format_info_at(size_t index, cgl_de_format_info_t* out_info);

/**
 * Returns metadata for a supported format id.
 *
 * @param[in]  format_id Borrows it.  Stable lowercase format id.
 * @param[out] out_info  Borrows it.  Receives borrowed static strings and
 *                       writes #CGL_DE_FORMAT_INFO_VERSION_1 to
 *                       @c out_info->struct_version.
 *
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  @p format_id or @p out_info is NULL.
 * @retval CGL_NOT_FOUND         @p format_id is not supported by this build.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_de_format_ids, cgl_de_format_info_at
 */
CGL_API cgl_status_t CGL_CALL cgl_de_format_info_by_id(const char*           format_id,
                                                       cgl_de_format_info_t* out_info);

/**
 * Enumerates the lowercase extensions for a supported format id.
 *
 * Extensions include the leading dot.  Two-call buffer: pass
 * @p out_extensions as NULL with @p capacity=0 to size.  Returned strings are
 * library-owned and remain valid for the process lifetime.
 *
 * @param[in]  format_id      Borrows it.  Stable lowercase format id.
 * @param[out] out_extensions Borrows it (caller-owned array of string pointers). NULL with zero
 * capacity queries the count.
 * @param[in]  capacity            Capacity of @p out_extensions.
 * @param[out] out_count      Borrows it.  Receives the extension count on #CGL_OK and
 *                            #CGL_BUFFER_TOO_SMALL.
 *
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  @p format_id or @p out_count is NULL.
 * @retval CGL_NOT_FOUND         @p format_id is not supported by this build.
 * @retval CGL_BUFFER_TOO_SMALL  @p capacity < @p out_count and @p out_extensions is non-NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_de_format_info_by_id
 */
CGL_API cgl_status_t CGL_CALL cgl_de_format_extensions(const char*  format_id,
                                                       const char** out_extensions,
                                                       size_t       capacity,
                                                       size_t*      out_count);

/**
 * Returns the format id for @p path.
 *
 * The extension is the text after the last dot of @p path, matched case-insensitively.
 *
 * The returned string is library-owned (one of the static tokens
 * enumerated by #cgl_de_format_ids) and never needs freeing.
 *
 * @param[in]  path           Borrows it.  NUL-terminated UTF-8 path.  Must be non-NULL.
 * @param[out] out_format_id  Borrows it (caller-allocated slot).  Receives a borrowed format id,
 *                            or NULL when no extension matches.  Must be non-NULL.
 *
 * @retval CGL_OK                On success.  @p out_format_id may receive NULL.
 * @retval CGL_INVALID_ARGUMENT  @p path or @p out_format_id is NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_de_format_ids, cgl_de_format_info_by_id
 */
CGL_API cgl_status_t CGL_CALL cgl_de_format_id_from_path(const char*  path,
                                                         const char** out_format_id);

/** Up axis of a mesh file or of the graph, for formats that store one. */
typedef enum cgl_de_up_axis
{
  CGL_DE_UP_AXIS_Z               = 0, /**< +Z up, +Y forward: the usual CAD convention. */
  CGL_DE_UP_AXIS_Y               = 1, /**< +Y up: the glTF and VRML convention. */
  CGL_DE_UP_AXIS_RESERVED_FUTURE = 0x7fffffff
} cgl_de_up_axis_t;

/** Outcome of a completed exchange call; a failed call returns a status instead. */
typedef enum cgl_de_outcome
{
  CGL_DE_OUTCOME_COMPLETE        = 0, /**< Everything the format can hold was transferred. */
  CGL_DE_OUTCOME_PARTIAL         = 1, /**< Some data was dropped or adapted; see the categories. */
  CGL_DE_OUTCOME_RESERVED_FUTURE = 0x7fffffff
} cgl_de_outcome_t;

/** Kind of data an exchange issue concerns; combine with bitwise OR. */
typedef enum cgl_de_issue_category
{
  CGL_DE_ISSUE_SHAPES          = 0x001, /**< Shapes rebuilt, adapted or with faces omitted. */
  CGL_DE_ISSUE_ASSEMBLY        = 0x002, /**< Products, placements, roots or slots. */
  CGL_DE_ISSUE_UNITS           = 0x004, /**< Length unit unknown, mixed or not convertible. */
  CGL_DE_ISSUE_COLORS          = 0x008, /**< Colors and visibility. */
  CGL_DE_ISSUE_LAYERS          = 0x010, /**< CAD layers. */
  CGL_DE_ISSUE_MATERIALS       = 0x020, /**< Materials. */
  CGL_DE_ISSUE_PROPERTIES      = 0x040, /**< User and validation properties. */
  CGL_DE_ISSUE_PMI             = 0x080, /**< PMI and notes. */
  CGL_DE_ISSUE_OWNERS          = 0x100, /**< Attributes whose owner has no place in the target. */
  CGL_DE_ISSUE_RESERVED_FUTURE = 0x7fffffff
} cgl_de_issue_category_t;

/** Supported version of #cgl_de_report_t. */
#define CGL_DE_REPORT_VERSION_1 1u

/**
 * Summary of one @c *_tds read or write call.
 *
 * Initialize with #CGL_DE_REPORT_INIT or #cgl_de_report_init before each call; the call
 * validates @c struct_version and @c p_next and fills the rest on success. Values are
 * unspecified after a failure.
 *
 * @threadsafe Value type; not shared between threads without synchronization.
 *
 * @sa cgl_de_report_init
 */
typedef struct cgl_de_report
{
  uint32_t         struct_version; /**< Set to #CGL_DE_REPORT_VERSION_1. */
  const void*      p_next;         /**< Reserved; must be NULL. */
  cgl_de_outcome_t outcome;        /**< COMPLETE when @c issue_count is zero, PARTIAL otherwise. */
  uint32_t issue_count; /**< Number of transfer issues reported by the format reader or writer. */
  uint32_t issue_categories; /**< Bitwise OR of #cgl_de_issue_category_t of the issues. */
} cgl_de_report_t;

/** Static initializer for #cgl_de_report_t. */
#define CGL_DE_REPORT_INIT {CGL_DE_REPORT_VERSION_1, NULL, CGL_DE_OUTCOME_COMPLETE, 0u, 0u}

/**
 * Runtime initializer for #cgl_de_report_t.
 *
 * Sets all fields to #CGL_DE_REPORT_INIT.
 *
 * @param[out] report Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa CGL_DE_REPORT_INIT
 */
CGL_API void CGL_CALL cgl_de_report_init(cgl_de_report_t* report);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_DE_H */
