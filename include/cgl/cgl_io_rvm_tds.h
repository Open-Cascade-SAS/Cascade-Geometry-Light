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
 * @file cgl_io_rvm_tds.h
 * @brief CascadeGeometryLight: RVM I/O through an exchange document (`_tds`).
 *
 * Reads go through an exchange document that keeps names, colors, layers, materials, assembly
 * structure and PMI where RVM holds them. The module is read only.
 */

#ifndef CGL_IO_RVM_TDS_H
#define CGL_IO_RVM_TDS_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_de.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Version of #cgl_io_rvm_read_options_t. */
#define CGL_IO_RVM_READ_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_rvm_read_tds. Pass NULL for defaults.
 *
 * Flags are 0 or 1. Settings without a typed field are reachable through @c config_text; see
 * #cgl_io_rvm_config_text. A flag outside 0/1 is rejected with
 * #CGL_INVALID_ARGUMENT.
 */
typedef struct cgl_io_rvm_read_options
{
  uint32_t    struct_version;        /**< Must be #CGL_IO_RVM_READ_OPTIONS_VERSION_1. */
  const void* p_next;                /**< Reserved; set to NULL. */
  int32_t skip_degenerate_triangles; /**< 1 to skip zero-area triangles of tessellated primitives;
                                        default 0. */
  const char* tag_rules_path; /**< Borrows it. UTF-8 path of a tag-rules file that selects and names
                                 objects; a missing file gives #CGL_IO_ERROR. NULL for none. */
  const char* config_text;    /**< format resource text applied after the fields above; its keys
                                 override them. NULL for none. @sa cgl_io_rvm_config_text */
} cgl_io_rvm_read_options_t;

/** Initializer holding the defaults listed per field of #cgl_io_rvm_read_options_t. */
#define CGL_IO_RVM_READ_OPTIONS_INIT {CGL_IO_RVM_READ_OPTIONS_VERSION_1, NULL, 0, NULL, NULL}

/**
 * Initializes @p options to the values of #CGL_IO_RVM_READ_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_rvm_read_tds
 */
CGL_API void CGL_CALL cgl_io_rvm_read_options_init(cgl_io_rvm_read_options_t* options);

/**
 * Copies every setting of the RVM format with its default as format resource text; edit lines
 * and pass them as config_text.
 *
 * Sizing call: pass @p buffer NULL with @p capacity 0 to learn @p out_required, then call again
 * with a buffer of that size. The text is UTF-8 and NUL-terminated.
 *
 * @param[out] buffer        Borrows it.  Caller-owned; may be NULL for sizing.
 * @param[in]  capacity      Size of @p buffer in bytes; must be 0 when @p buffer is NULL.
 * @param[out] out_required  Borrows it.  Must be non-NULL.  Receives the byte count including NUL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p out_required is NULL, or @p buffer is NULL with non-zero
 *                                 @p capacity.
 * @retval CGL_BUFFER_TOO_SMALL  @p capacity is below @p out_required; the required size is set.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_rvm_read_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_io_rvm_config_text(char*   buffer,
                                                     size_t  capacity,
                                                     size_t* out_required);

/**
 * Reads an RVM file into a fresh graph.
 *
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path.  Must be non-NULL.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_graph   Owns it.  Receives a new graph on success; NULL on failure.
 * @param[out] out_root    Borrows it.  Receives the first read root. All roots are
 *                         listed by #cgl_graph_root_products.
 * @param[out] out_report  Borrows it.  May be NULL; otherwise initialize with
 *                         #CGL_DE_REPORT_INIT; filled on success.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p path, @p out_graph or @p out_root is NULL; @p options or
 *                                 @p out_report has a non-NULL @c p_next, or @p options has a
 *                                 flag outside 0/1.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      @c config_text was rejected as a whole (unknown keys are ignored;
 *                               a malformed line rejects the text), or the file holds no shapes.
 * @retval CGL_IO_ERROR          The file is missing or unreadable, or is not a valid RVM file.
 * @retval CGL_TOPOLOGY_INVALID  The shapes did not convert to a graph.
 * @retval CGL_NOT_DONE          The document structure did not convert.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_graph_free, cgl_io_rvm_read_options_init, cgl_io_rvm_config_text
 */
CGL_API cgl_status_t CGL_CALL cgl_io_rvm_read_tds(const char*                      path,
                                                  const cgl_io_rvm_read_options_t* options,
                                                  cgl_graph_t**                    out_graph,
                                                  cgl_node_id_t*                   out_root,
                                                  cgl_de_report_t*                 out_report);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_IO_RVM_TDS_H */
