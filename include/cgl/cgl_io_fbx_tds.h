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
 * @file cgl_io_fbx_tds.h
 * @brief CascadeGeometryLight: FBX I/O through an exchange document (`_tds`).
 *
 * The calls go through an exchange document, so names, colors, layers, materials, assembly
 * structure and PMI are kept where FBX holds them. FBX stores triangulated geometry only; exact
 * surfaces are written as their stored triangulation.
 */

#ifndef CGL_IO_FBX_TDS_H
#define CGL_IO_FBX_TDS_H

#include "cgl_core.h"
#include "cgl_de.h"

#ifdef __cplusplus
extern "C"
{
#endif

#define CGL_IO_FBX_READ_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_fbx_read_tds. Pass NULL for defaults.
 *
 * Flags are 0 or 1. Settings without a typed field are reachable through @c config_text; see
 * #cgl_io_fbx_config_text. A flag outside 0/1, an unknown enum value or a non-positive number is
 * rejected with #CGL_INVALID_ARGUMENT.
 */
typedef struct cgl_io_fbx_read_options
{
  uint32_t    struct_version;  /**< Must be #CGL_IO_FBX_READ_OPTIONS_VERSION_1. */
  const void* p_next;          /**< Reserved; set to NULL. */
  int32_t     merge_nodes;     /**< 1 to merge compatible tessellation nodes; default 0. */
  double      merge_tolerance; /**< Node merge distance in graph units; finite > 0; default 1e-7. */
  int32_t     keep_mesh_structure; /**< 1 to keep the grouping of meshes by color, 0 to merge them;
                                      default 1. */
  double      file_length_unit_m;  /**< Meters per file unit; finite > 0; default 1.0. */
  double      length_unit_m; /**< Meters per graph unit; finite > 0; default 0.001 (millimeter). */
  const char* config_text;   /**< format resource text applied after the fields above; keys it names
                                win. NULL for none. @sa cgl_io_fbx_config_text */
} cgl_io_fbx_read_options_t;

#define CGL_IO_FBX_READ_OPTIONS_INIT                                                               \
  {CGL_IO_FBX_READ_OPTIONS_VERSION_1, NULL, 0, 1.0e-7, 1, 1.0, 0.001, NULL}

#define CGL_IO_FBX_WRITE_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_fbx_write_tds. Pass NULL for defaults.
 *
 * Settings without a typed field are reachable through @c config_text; see
 * #cgl_io_fbx_config_text. An invalid @c file_length_unit_m is rejected with
 * #CGL_INVALID_ARGUMENT.
 */
typedef struct cgl_io_fbx_write_options
{
  uint32_t    struct_version; /**< Must be #CGL_IO_FBX_WRITE_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; set to NULL. */
  double file_length_unit_m;  /**< Meters per file unit written; finite, >= 0. 0 follows the graph
                                 unit when known, else 1.0 (meter). Default 0. */
  const char* config_text; /**< format resource text applied after the fields above; keys it names
                              win. NULL for none. @sa cgl_io_fbx_config_text */
} cgl_io_fbx_write_options_t;

#define CGL_IO_FBX_WRITE_OPTIONS_INIT {CGL_IO_FBX_WRITE_OPTIONS_VERSION_1, NULL, 0.0, NULL}

/**
 * Initializes @p options to the values of #CGL_IO_FBX_READ_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_fbx_read_tds
 */
CGL_API void CGL_CALL cgl_io_fbx_read_options_init(cgl_io_fbx_read_options_t* options);

/**
 * Initializes @p options to the values of #CGL_IO_FBX_WRITE_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_fbx_write_tds
 */
CGL_API void CGL_CALL cgl_io_fbx_write_options_init(cgl_io_fbx_write_options_t* options);

/**
 * Copies every setting of the FBX format with its default as format resource text; edit lines
 * and pass them as config_text.
 *
 * Sizing call: pass @p buffer NULL with @p capacity 0 to learn @p out_required, then call again
 * with a buffer of that size. The text is UTF-8 and NUL-terminated.
 *
 * @param[out] buffer        Borrows it.  Caller-owned; may be NULL for sizing.
 * @param[in]  capacity      Size of @p buffer in bytes; must be 0 when @p buffer is NULL.
 * @param[out] out_required  Borrows it.  Must be non-NULL.  Receives the byte count including NUL.
 *
 * @retval CGL_OK                Text copied, or sizing completed (NULL buffer, zero capacity).
 * @retval CGL_INVALID_ARGUMENT  @p out_required is NULL, or @p buffer is NULL with non-zero
 *                                 @p capacity.
 * @retval CGL_BUFFER_TOO_SMALL  Non-NULL @p buffer with @p capacity below @p out_required; the
 *                                 required size is set and nothing is written.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_fbx_read_tds, cgl_io_fbx_write_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_io_fbx_config_text(char*   buffer,
                                                     size_t  capacity,
                                                     size_t* out_required);

/**
 * Reads an FBX file into a fresh graph.
 *
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path.  Must be non-NULL.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_graph   Owns it.  Receives a new graph on success; NULL on failure.
 * @param[out] out_root    Borrows it.  Receives the first read root, valid only in @p out_graph;
 *                         invalid on failure. Enumerate all roots with #cgl_graph_root_products.
 * @param[out] out_report  Borrows it.  May be NULL.  Initialize with #CGL_DE_REPORT_INIT before
 *                         the call; filled on success, unspecified on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p path, @p out_graph or @p out_root is NULL; @p options or
 *                                 @p out_report has a non-NULL @c p_next, a flag outside 0/1, an
 *                                 unknown enum value or a non-positive number.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      config_text was rejected as a whole (unknown keys are ignored; a
 *                                 malformed line rejects the text), or the file holds no shapes.
 * @retval CGL_IO_ERROR          The file is missing or is not a readable FBX file.
 * @retval CGL_TOPOLOGY_INVALID  The shapes did not convert to a graph.
 * @retval CGL_NOT_DONE          The document structure did not convert.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_fbx_config_text, cgl_de_report_init, cgl_graph_root_products, cgl_graph_free
 */
CGL_API cgl_status_t CGL_CALL cgl_io_fbx_read_tds(const char*                      path,
                                                  const cgl_io_fbx_read_options_t* options,
                                                  cgl_graph_t**                    out_graph,
                                                  cgl_node_id_t*                   out_root,
                                                  cgl_de_report_t*                 out_report);

/**
 * Writes the whole graph to an FBX file: its root products, or its parentless topology.
 *
 * The stored triangulation of each face is written; faces without one are written without
 * triangles. Mesh the graph first with #cgl_mesh_generate.
 *
 * @param[in]  graph       Borrows it.  Must be non-NULL.
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path; an existing file is overwritten.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_report  Borrows it.  May be NULL.  See #cgl_io_fbx_read_tds.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p path is NULL; @p options or @p out_report has a
 *                                 non-NULL @c p_next, or @c file_length_unit_m is negative or
 *                                 non-finite.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         The graph has no product or topology to write.
 * @retval CGL_FORMAT_ERROR      config_text was rejected as a whole (unknown keys are ignored; a
 *                                 malformed line rejects the text).
 * @retval CGL_NOT_DONE          The graph did not convert to a document.
 * @retval CGL_IO_ERROR          The file cannot be written.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_io_fbx_read_tds, cgl_io_fbx_config_text
 */
CGL_API cgl_status_t CGL_CALL cgl_io_fbx_write_tds(const cgl_graph_t*                graph,
                                                   const char*                       path,
                                                   const cgl_io_fbx_write_options_t* options,
                                                   cgl_de_report_t*                  out_report);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_IO_FBX_TDS_H */
