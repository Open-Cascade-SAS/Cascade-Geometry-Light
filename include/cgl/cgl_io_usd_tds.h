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
 * @file cgl_io_usd_tds.h
 * @brief CascadeGeometryLight: io_usd calls through an exchange document (`_tds`).
 *
 * The calls go through an exchange document, so names, colors, layers, materials, assembly
 * structure and PMI are kept where USD holds them. USD stores triangulated geometry; exact surfaces
 * are written as their stored triangulation.
 */

#ifndef CGL_IO_USD_TDS_H
#define CGL_IO_USD_TDS_H

#include "cgl_core.h"
#include "cgl_de.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** USD node naming policy. Values are part of the ABI. */
typedef enum cgl_io_usd_name_format
{
  CGL_IO_USD_NAME_INSTANCE               = 0, /**< Use occurrence names (default). */
  CGL_IO_USD_NAME_PRODUCT                = 1, /**< Use product names. */
  CGL_IO_USD_NAME_FORMAT_RESERVED_FUTURE = 0x7fffffff
} cgl_io_usd_name_format_t;

/** Current #cgl_io_usd_read_options_t version. */
#define CGL_IO_USD_READ_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_usd_read_tds. Pass NULL for defaults.
 *
 * Flags are 0 or 1. Settings without a typed field are reachable through @c config_text; see
 * #cgl_io_usd_config_text. A flag outside 0/1, an unknown enum value, or a unit that is not finite
 * and positive is rejected with #CGL_INVALID_ARGUMENT. A @c config_text rejected as a whole
 * (unknown keys are ignored; a malformed line rejects the text) reports #CGL_FORMAT_ERROR.
 */
typedef struct cgl_io_usd_read_options
{
  uint32_t         struct_version; /**< Must be #CGL_IO_USD_READ_OPTIONS_VERSION_1. */
  const void*      p_next;         /**< Reserved; set to NULL. */
  cgl_de_up_axis_t system_up_axis; /**< Up axis of the graph. Default #CGL_DE_UP_AXIS_Z. */
  cgl_de_up_axis_t file_up_axis; /**< Up axis assumed when the file does not declare one; a declared
                                    axis wins. Default #CGL_DE_UP_AXIS_Y. */
  double file_length_unit_m; /**< Meters per file unit assumed when the file declares none; finite >
                                0. Default 1.0. */
  double      length_unit_m; /**< Meters per graph unit; finite > 0. Default 0.001 (millimeter). */
  int32_t     visible_only;  /**< 1 to omit invisible nodes; default 0. */
  const char* config_text;   /**< Format resource text applied after the fields above; keys it names
                                win. NULL for none. @sa cgl_io_usd_config_text */
} cgl_io_usd_read_options_t;

/** Static initializer for #cgl_io_usd_read_options_t. */
#define CGL_IO_USD_READ_OPTIONS_INIT                                                               \
  {CGL_IO_USD_READ_OPTIONS_VERSION_1, NULL, CGL_DE_UP_AXIS_Z, CGL_DE_UP_AXIS_Y, 1.0, 0.001, 0, NULL}

/** Current #cgl_io_usd_write_options_t version. */
#define CGL_IO_USD_WRITE_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_usd_write_tds. Pass NULL for defaults.
 *
 * Flags are 0 or 1. Settings without a typed field are reachable through @c config_text; see
 * #cgl_io_usd_config_text. A flag outside 0/1, an unknown enum value or a negative or
 * non-finite @c file_length_unit_m is rejected with #CGL_INVALID_ARGUMENT. A @c config_text
 * rejected as a whole reports #CGL_FORMAT_ERROR as for #cgl_io_usd_read_options_t.
 */
typedef struct cgl_io_usd_write_options
{
  uint32_t         struct_version; /**< Must be #CGL_IO_USD_WRITE_OPTIONS_VERSION_1. */
  const void*      p_next;         /**< Reserved; set to NULL. */
  cgl_de_up_axis_t system_up_axis; /**< Up axis of the graph. Default #CGL_DE_UP_AXIS_Z. */
  cgl_de_up_axis_t file_up_axis;   /**< Up axis written to the file. Default #CGL_DE_UP_AXIS_Y. */
  double file_length_unit_m; /**< Meters per file unit written; finite, >= 0. 0 follows the graph
                                unit when known, else 1.0 (meter). Default 0. */
  cgl_io_usd_name_format_t name_format; /**< Node naming policy. Default INSTANCE. */
  const char* config_text; /**< Format resource text applied after the fields above; keys it names
                              win. NULL for none. @sa cgl_io_usd_config_text */
} cgl_io_usd_write_options_t;

/** Static initializer for #cgl_io_usd_write_options_t. */
#define CGL_IO_USD_WRITE_OPTIONS_INIT                                                              \
  {CGL_IO_USD_WRITE_OPTIONS_VERSION_1,                                                             \
   NULL,                                                                                           \
   CGL_DE_UP_AXIS_Z,                                                                               \
   CGL_DE_UP_AXIS_Y,                                                                               \
   0.0,                                                                                            \
   CGL_IO_USD_NAME_INSTANCE,                                                                       \
   NULL}

/**
 * Initializes @p options to the values of #CGL_IO_USD_READ_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_usd_read_tds
 */
CGL_API void CGL_CALL cgl_io_usd_read_options_init(cgl_io_usd_read_options_t* options);

/**
 * Initializes @p options to the values of #CGL_IO_USD_WRITE_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_usd_write_tds
 */
CGL_API void CGL_CALL cgl_io_usd_write_options_init(cgl_io_usd_write_options_t* options);

/**
 * Copies every setting of the USD format with its default as format resource text; edit lines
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
 * @sa cgl_io_usd_read_tds, cgl_io_usd_write_tds, cgl_io_usd_read_options_t,
 *     cgl_io_usd_write_options_t
 */
CGL_API cgl_status_t CGL_CALL cgl_io_usd_config_text(char*   buffer,
                                                     size_t  capacity,
                                                     size_t* out_required);

/**
 * Reads a USD file into a fresh graph.
 *
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path.  Must be non-NULL.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_graph   Owns it.  Receives a new graph on success; NULL on failure.
 * @param[out] out_root    Borrows it.  Receives the first read root; invalid on failure. Other
 *                         roots: #cgl_graph_root_products_begin.
 * @param[out] out_report  Borrows it.  May be NULL; otherwise initialized by the caller with
 *                         #CGL_DE_REPORT_INIT and filled on success.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p path, @p out_graph or @p out_root is NULL; @p options or
 *                                 @p out_report has a non-NULL @c p_next, a flag outside 0/1, an
 *                                 unknown enum value, or a unit that is not finite and positive.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      @c config_text was rejected as a whole, or the file holds no
 *                               shapes.
 * @retval CGL_IO_ERROR          The file is missing or is not a readable USD file.
 * @retval CGL_TOPOLOGY_INVALID  The shapes did not convert to a graph.
 * @retval CGL_NOT_DONE          The document structure did not convert.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_usd_config_text, cgl_graph_root_products_begin
 */
CGL_API cgl_status_t CGL_CALL cgl_io_usd_read_tds(const char*                      path,
                                                  const cgl_io_usd_read_options_t* options,
                                                  cgl_graph_t**                    out_graph,
                                                  cgl_node_id_t*                   out_root,
                                                  cgl_de_report_t*                 out_report);

/**
 * Writes the whole graph to a USD file: its root products, or its parentless topology.
 *
 * Each face is written from its stored triangulation; a face without one is written without
 * triangles. Mesh first with #cgl_mesh_generate.
 *
 * @param[in]  graph       Borrows it.  Must be non-NULL.
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path; an existing file is overwritten.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_report  Borrows it.  May be NULL; otherwise initialized by the caller with
 *                         #CGL_DE_REPORT_INIT and filled on success.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p path is NULL; @p options or @p out_report has a
 *                                 non-NULL @c p_next, a flag outside 0/1, an unknown enum value or
 *                                 a negative or non-finite @c file_length_unit_m.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         The graph has no product or topology to write.
 * @retval CGL_FORMAT_ERROR      @c config_text was rejected as a whole.
 * @retval CGL_NOT_DONE          The graph did not convert to a document.
 * @retval CGL_IO_ERROR          The file cannot be written.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_io_usd_read_tds, cgl_io_usd_config_text
 */
CGL_API cgl_status_t CGL_CALL cgl_io_usd_write_tds(const cgl_graph_t*                graph,
                                                   const char*                       path,
                                                   const cgl_io_usd_write_options_t* options,
                                                   cgl_de_report_t*                  out_report);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_IO_USD_TDS_H */
