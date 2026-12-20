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
 * @file cgl_io_vrml_tds.h
 * @brief CascadeGeometryLight: io_vrml calls through an exchange document (`_tds`).
 *
 * Calls in this header go through an exchange document, so names, colors, layers, materials,
 * assembly and PMI are kept where the format holds them. Included by cgl_io_vrml.h.
 *
 * Writers write the stored triangulation of faces. Faces without a stored triangulation are
 * written without triangles; mesh the graph first with #cgl_mesh_generate.
 */

#ifndef CGL_IO_VRML_TDS_H
#define CGL_IO_VRML_TDS_H

#include "cgl_de.h"
#include "cgl_io_vrml.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * VRML output representation.
 */
typedef enum cgl_io_vrml_representation
{
  CGL_IO_VRML_REPRESENTATION_SHADED          = 0, /**< Shaded representation. */
  CGL_IO_VRML_REPRESENTATION_WIREFRAME       = 1, /**< Wireframe representation. */
  CGL_IO_VRML_REPRESENTATION_BOTH            = 2, /**< Shaded and wireframe representation. */
  CGL_IO_VRML_REPRESENTATION_RESERVED_FUTURE = 0x7fffffff
} cgl_io_vrml_representation_t;

#define CGL_IO_VRML_READ_OPTIONS_VERSION_1 1u
#define CGL_IO_VRML_WRITE_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_vrml_read_tds and #cgl_io_vrml_read_memory_tds.  Pass NULL for defaults.
 *
 * Memory reads use only @c length_unit_m; @c file_length_unit_m, the axes and @c fill_incomplete
 * take effect for file reads only.
 */
typedef struct cgl_io_vrml_read_options
{
  uint32_t    struct_version; /**< Must be #CGL_IO_VRML_READ_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; set to NULL. */
  double      length_unit_m; /**< Meters per graph unit; finite, > 0. Default 0.001 (millimeter). */
  double      file_length_unit_m;  /**< Meters per file unit; finite, > 0. Default 1. */
  cgl_de_up_axis_t system_up_axis; /**< Up axis of the graph. Default #CGL_DE_UP_AXIS_Z. */
  cgl_de_up_axis_t file_up_axis;   /**< Up axis stored in the file. Default #CGL_DE_UP_AXIS_Y. */
  int32_t fill_incomplete; /**< 1 to keep partially retrieved data when the reader hits an error
                                (default), 0 to fail. */
  const char* config_text; /**< Format resource text applied after the fields above; keys it names
                                win. NULL for none. @sa cgl_io_vrml_config_text */
} cgl_io_vrml_read_options_t;

#define CGL_IO_VRML_READ_OPTIONS_INIT                                                              \
  {CGL_IO_VRML_READ_OPTIONS_VERSION_1,                                                             \
   NULL,                                                                                           \
   0.001,                                                                                          \
   1.0,                                                                                            \
   CGL_DE_UP_AXIS_Z,                                                                               \
   CGL_DE_UP_AXIS_Y,                                                                               \
   1,                                                                                              \
   NULL}

/**
 * Options for #cgl_io_vrml_write_tds and #cgl_io_vrml_write_memory_tds.  Pass NULL for defaults.
 * The output length unit is the graph unit when it is known, else the format default.
 */
typedef struct cgl_io_vrml_write_options
{
  uint32_t    struct_version; /**< Must be #CGL_IO_VRML_WRITE_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; set to NULL. */
  cgl_io_vrml_representation_t
    representation; /**< Output representation. Default wireframe (the writer's own default). */
  const char* config_text; /**< Format resource text applied after the fields above; keys it names
                                win. NULL for none. @sa cgl_io_vrml_config_text */
} cgl_io_vrml_write_options_t;

#define CGL_IO_VRML_WRITE_OPTIONS_INIT                                                             \
  {CGL_IO_VRML_WRITE_OPTIONS_VERSION_1, NULL, CGL_IO_VRML_REPRESENTATION_WIREFRAME, NULL}

/**
 * Initializes @p options to #CGL_IO_VRML_READ_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_vrml_read_tds
 */
CGL_API void CGL_CALL cgl_io_vrml_read_options_init(cgl_io_vrml_read_options_t* options);

/**
 * Initializes @p options to #CGL_IO_VRML_WRITE_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_vrml_write_tds
 */
CGL_API void CGL_CALL cgl_io_vrml_write_options_init(cgl_io_vrml_write_options_t* options);

/**
 * Copies every setting of the VRML format with its default as format resource text; edit lines and
 * pass them as config_text.
 *
 * The text is UTF-8 and NUL-terminated. When passed as @c config_text, unknown keys are ignored
 * and a malformed line rejects the whole text (#CGL_FORMAT_ERROR). Pass @p buffer NULL with @p
 * capacity 0 to get
 * @p out_required, then call again with a buffer of at least that size.
 *
 * @param[out] buffer        Borrows it.  Caller-owned buffer, or NULL to size.
 * @param[in]  capacity      Size of @p buffer in bytes.
 * @param[out] out_required  Borrows it.  Receives the byte count including the NUL.
 *
 * @retval CGL_OK                On success; sizing calls also return OK.
 * @retval CGL_INVALID_ARGUMENT  @p out_required is NULL, or @p buffer is NULL with non-zero
 *                               @p capacity.
 * @retval CGL_BUFFER_TOO_SMALL  @p capacity is smaller than @p out_required; the required size is
 * set.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_vrml_read_options_t, cgl_io_vrml_write_options_t
 */
CGL_API cgl_status_t CGL_CALL cgl_io_vrml_config_text(char*   buffer,
                                                      size_t  capacity,
                                                      size_t* out_required);

/**
 * Reads a VRML file into a freshly-created graph.
 *
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path.  Must be non-NULL.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_graph   Owns it.  Receives a new graph on success; NULL on failure.
 * @param[out] out_root    Borrows it. Receives the first root; #CGL_NODE_ID_INVALID on failure.
 *                         Other roots: #cgl_graph_root_products_begin.
 * @param[out] out_report  Borrows it.  May be NULL; otherwise initialized by the caller
 *                         (#CGL_DE_REPORT_INIT) and filled on success.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p path, @p out_graph or @p out_root is NULL; or @p options or
 *                               @p out_report has a non-NULL @c p_next or an invalid field
 *                               (unit not finite and positive, flag not 0/1, axis out of range).
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      config_text was rejected (see #cgl_io_vrml_config_text), or the
 *                               file holds no shapes.
 * @retval CGL_IO_ERROR          File not found, unreadable or rejected by the format reader.
 * @retval CGL_TOPOLOGY_INVALID  The shapes did not convert to a graph.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_vrml_read_memory_tds, cgl_io_vrml_write_tds, cgl_io_vrml_config_text
 */
CGL_API cgl_status_t CGL_CALL cgl_io_vrml_read_tds(const char*                       path,
                                                   const cgl_io_vrml_read_options_t* options,
                                                   cgl_graph_t**                     out_graph,
                                                   cgl_node_id_t*                    out_root,
                                                   cgl_de_report_t*                  out_report);

/**
 * Reads VRML data from caller-owned memory into a freshly-created graph.
 *
 * @param[in]  data        Borrows it.  Readable bytes, read during the call; must be non-NULL.
 * @param[in]  size        Number of bytes at @p data.  Must be > 0.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_graph   Owns it.  Receives a new graph on success; NULL on failure.
 * @param[out] out_root    Borrows it. Receives the first root; #CGL_NODE_ID_INVALID on failure.
 *                         Other roots: #cgl_graph_root_products_begin.
 * @param[out] out_report  Borrows it.  May be NULL; see #cgl_io_vrml_read_tds.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p data, @p out_graph or @p out_root is NULL, @p size is zero, or
 *                               @p options or @p out_report is invalid.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      The data is not a valid VRML stream, or config_text was rejected
 *                               (see #cgl_io_vrml_config_text).
 * @retval CGL_TOPOLOGY_INVALID  The shapes did not convert to a graph.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_vrml_read_tds, cgl_io_vrml_write_memory_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_io_vrml_read_memory_tds(const uint8_t*                    data,
                                                          size_t                            size,
                                                          const cgl_io_vrml_read_options_t* options,
                                                          cgl_graph_t**    out_graph,
                                                          cgl_node_id_t*   out_root,
                                                          cgl_de_report_t* out_report);

/**
 * Writes the whole graph (its root products, else its parentless topology) to a VRML file.
 *
 * Mesh the graph first (see the file brief).
 *
 * @param[in]  graph       Borrows it.  Must be non-NULL.
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path; an existing file is overwritten.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_report  Borrows it.  May be NULL; otherwise initialized by the caller
 *                         (#CGL_DE_REPORT_INIT) and filled on success.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p path is NULL; or @p options or @p out_report is
 *                               invalid (non-NULL @c p_next, @c representation out of range).
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      config_text was rejected (see #cgl_io_vrml_config_text).
 * @retval CGL_NOT_FOUND         The graph has no product or topology to write.
 * @retval CGL_NOT_DONE          The graph did not convert to an exchange document.
 * @retval CGL_IO_ERROR          Filesystem failure or format writer failure.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_io_vrml_write_memory_tds, cgl_io_vrml_read_tds, cgl_io_vrml_config_text,
 * cgl_mesh_generate
 */
CGL_API cgl_status_t CGL_CALL cgl_io_vrml_write_tds(const cgl_graph_t*                 graph,
                                                    const char*                        path,
                                                    const cgl_io_vrml_write_options_t* options,
                                                    cgl_de_report_t*                   out_report);

/**
 * Writes the whole graph to caller-owned memory as VRML.
 *
 * Two-call buffer pattern: pass @p out_data NULL with @p capacity 0 to get @p out_size, then call
 * again with a buffer of at least that size. The required size is readable on
 * #CGL_BUFFER_TOO_SMALL. Mesh the graph first (see the file brief).
 *
 * @param[in]  graph       Borrows it.  Must be non-NULL.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_report  Borrows it.  May be NULL; see #cgl_io_vrml_write_tds.
 * @param[out] out_data    Borrows it.  Caller-owned buffer, or NULL for sizing.
 * @param[in]  capacity    Size of @p out_data in bytes.
 * @param[out] out_size    Borrows it.  Receives the required byte count.
 *
 * @retval CGL_OK                On success; sizing calls also return OK.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p out_size is NULL; or @p options or @p out_report is
 *                               invalid.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      config_text was rejected (see #cgl_io_vrml_config_text).
 * @retval CGL_NOT_FOUND         The graph has no product or topology to write.
 * @retval CGL_NOT_DONE          The graph did not convert to an exchange document.
 * @retval CGL_BUFFER_TOO_SMALL  @p out_data is non-NULL and @p capacity is smaller than @p
 * out_size.
 * @retval CGL_IO_ERROR          Format writer failure.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_io_vrml_read_memory_tds, cgl_io_vrml_write_tds, cgl_mesh_generate
 */
CGL_API cgl_status_t CGL_CALL
  cgl_io_vrml_write_memory_tds(const cgl_graph_t*                 graph,
                               const cgl_io_vrml_write_options_t* options,
                               cgl_de_report_t*                   out_report,
                               uint8_t*                           out_data,
                               size_t                             capacity,
                               size_t*                            out_size);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_IO_VRML_TDS_H */
