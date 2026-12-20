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
 * @file cgl_io_stepxml_tds.h
 * @brief CascadeGeometryLight: io_stepxml calls through an exchange document (`_tds`).
 *
 * The calls go through an exchange document, so names, colors, layers, materials, assembly
 * structure and PMI are kept where STEP XML holds them.
 */

#ifndef CGL_IO_STEPXML_TDS_H
#define CGL_IO_STEPXML_TDS_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_de.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Options struct version; always 1. @c p_next must be NULL. */
#define CGL_IO_STEPXML_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_stepxml_read_tds and #cgl_io_stepxml_write_tds. Pass NULL for defaults.
 *
 * The record has no typed settings; set format settings through @c config_text, see
 * #cgl_io_stepxml_config_text.
 */
typedef struct cgl_io_stepxml_options
{
  uint32_t    struct_version; /**< Must be #CGL_IO_STEPXML_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; set to NULL. */
  const char* config_text; /**< Borrows it; read during the call only. Format resource text applied
                              over the format defaults. NULL for none.
                              @sa cgl_io_stepxml_config_text */
} cgl_io_stepxml_options_t;

/** Static initializer for #cgl_io_stepxml_options_t. */
#define CGL_IO_STEPXML_OPTIONS_INIT {CGL_IO_STEPXML_OPTIONS_VERSION_1, NULL, NULL}

/**
 * Initializes @p options to the values of #CGL_IO_STEPXML_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_stepxml_read_tds
 */
CGL_API void CGL_CALL cgl_io_stepxml_options_init(cgl_io_stepxml_options_t* options);

/**
 * Copies every STEP XML setting with its default as format resource text. Edit it and pass it as
 * @c config_text. Unknown keys are ignored; a malformed line rejects the whole text with
 * #CGL_FORMAT_ERROR.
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
 * @sa cgl_io_stepxml_read_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_io_stepxml_config_text(char*   buffer,
                                                         size_t  capacity,
                                                         size_t* out_required);

/**
 * Reads a STEP XML file into a fresh graph.
 *
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path.  Must be non-NULL.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_graph   Owns it.  Receives a new graph on success; NULL on failure.
 * @param[out] out_root    Borrows it.  Receives the first read root; invalid on failure.
 *                         Other roots: #cgl_graph_root_products.
 * @param[out] out_report  Borrows it.  May be NULL.  Initialize with #CGL_DE_REPORT_INIT;
 *                         filled on success.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p path, @p out_graph or @p out_root is NULL; @p options or
 *                                 @p out_report has a non-NULL @c p_next.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      @c config_text was rejected (see #cgl_io_stepxml_config_text), or
 *                               the file holds no shapes.
 * @retval CGL_IO_ERROR          The file is missing or is not a readable STEP XML file.
 * @retval CGL_TOPOLOGY_INVALID  The shapes did not convert to a graph.
 * @retval CGL_NOT_DONE          The document could not be read into an exchange document.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_stepxml_options_init, cgl_io_stepxml_config_text, cgl_de_report_init,
 *     cgl_graph_root_products, cgl_graph_free
 */
CGL_API cgl_status_t CGL_CALL cgl_io_stepxml_read_tds(const char*                     path,
                                                      const cgl_io_stepxml_options_t* options,
                                                      cgl_graph_t**                   out_graph,
                                                      cgl_node_id_t*                  out_root,
                                                      cgl_de_report_t*                out_report);

/**
 * Writes the whole graph to a STEP XML file: its root products, or its parentless topology.
 *
 * @param[in]  graph       Borrows it.  Must be non-NULL.
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path; an existing file is overwritten.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_report  Borrows it.  May be NULL.  See #cgl_io_stepxml_read_tds.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p path is NULL; @p options or @p out_report has a
 *                                 non-NULL @c p_next.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         The graph has no product or topology to write.
 * @retval CGL_FORMAT_ERROR      @c config_text was rejected (see #cgl_io_stepxml_config_text).
 * @retval CGL_NOT_DONE          The graph did not convert to a document.
 * @retval CGL_IO_ERROR          The file cannot be written.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_io_stepxml_read_tds, cgl_io_stepxml_config_text
 */
CGL_API cgl_status_t CGL_CALL cgl_io_stepxml_write_tds(const cgl_graph_t*              graph,
                                                       const char*                     path,
                                                       const cgl_io_stepxml_options_t* options,
                                                       cgl_de_report_t*                out_report);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_IO_STEPXML_TDS_H */
