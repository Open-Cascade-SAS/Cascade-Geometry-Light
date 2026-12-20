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
 * @file cgl_io_brep_tds.h
 * @brief CascadeGeometryLight: BRep file I/O through an exchange document (`_tds`).
 *
 * Calls in this header go through an exchange document: reads build a
 * graph with a product and roots, writes export the whole graph. The BRep file itself holds shapes
 * only, so names, colors and layers are not kept. Included by cgl_io_brep.h.
 */

#ifndef CGL_IO_BREP_TDS_H
#define CGL_IO_BREP_TDS_H

#include "cgl_io_brep.h"

#include "cgl_de.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Version-1 value of the read options' @c struct_version. */
#define CGL_IO_BREP_READ_OPTIONS_VERSION_1 1u
/** Version-1 value of the write options' @c struct_version. */
#define CGL_IO_BREP_WRITE_OPTIONS_VERSION_1 1u

/** Binary BRep format version; each value selects a revision of the binary layout. */
typedef enum cgl_io_brep_binary_version
{
  CGL_IO_BREP_BINARY_VERSION_1        = 1, /**< No curve-on-surface UV points. */
  CGL_IO_BREP_BINARY_VERSION_2        = 2, /**< Stores curve-on-surface UV points. */
  CGL_IO_BREP_BINARY_VERSION_3        = 3, /**< Correct points on curve or surface. */
  CGL_IO_BREP_BINARY_VERSION_4        = 4, /**< Stores normals of triangulation-only faces. */
  CGL_IO_BREP_BINARY_CURRENT          = 4, /**< Newest layout (default). */
  CGL_IO_BREP_BINARY_RESERVED_FUTURE  = 0x7fffffff
} cgl_io_brep_binary_version_t;

/** ASCII BRep format version; each value selects a revision of the ASCII layout. */
typedef enum cgl_io_brep_ascii_version
{
  CGL_IO_BREP_ASCII_VERSION_1        = 1, /**< No curve-on-surface UV points. */
  CGL_IO_BREP_ASCII_VERSION_2        = 2, /**< Stores curve-on-surface UV points. */
  CGL_IO_BREP_ASCII_VERSION_3        = 3, /**< Stores normals of triangulation-only faces. */
  CGL_IO_BREP_ASCII_CURRENT          = 3, /**< Newest layout (default). */
  CGL_IO_BREP_ASCII_RESERVED_FUTURE  = 0x7fffffff
} cgl_io_brep_ascii_version_t;

/**
 * Options for #cgl_io_brep_read_tds.  Pass NULL for defaults.
 *
 * The BRep format has no read settings of its own, so the record carries only @c config_text.
 */
typedef struct cgl_io_brep_read_options
{
  uint32_t    struct_version; /**< Must be #CGL_IO_BREP_READ_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; set to NULL. */
  const char* config_text; /**< Borrows it.  Format resource text applied after the fields above.  NULL for none.  See #cgl_io_brep_config_text. */
} cgl_io_brep_read_options_t;

/** Static initializer for #cgl_io_brep_read_options_t. */
#define CGL_IO_BREP_READ_OPTIONS_INIT {CGL_IO_BREP_READ_OPTIONS_VERSION_1, NULL, NULL}

/**
 * Options for #cgl_io_brep_write_tds.  Pass NULL for defaults.
 *
 * Defaults are listed on each field.  The graph length unit is not written: the BRep format
 * stores no unit.
 */
typedef struct cgl_io_brep_write_options
{
  uint32_t                     struct_version; /**< Must be #CGL_IO_BREP_WRITE_OPTIONS_VERSION_1. */
  const void*                  p_next;         /**< Reserved; set to NULL. */
  int32_t                      binary;         /**< 1 for the binary format, 0 for ASCII. Default 1. */
  cgl_io_brep_binary_version_t binary_version; /**< Binary format version; used only when @c binary is 1. Default #CGL_IO_BREP_BINARY_CURRENT. */
  cgl_io_brep_ascii_version_t  ascii_version;  /**< ASCII format version; used only when @c binary is 0. Default #CGL_IO_BREP_ASCII_CURRENT. */
  int32_t                      triangles;      /**< 1 to store triangulations with the faces. Default 1. */
  int32_t                      normals;        /**< 1 to store triangulation normals; written only for binary output or ASCII version 3 and later. Default 1. */
  const char* config_text; /**< Borrows it.  Format resource text applied after the fields above.  NULL for none.  See #cgl_io_brep_config_text. */
} cgl_io_brep_write_options_t;

/** Static initializer for #cgl_io_brep_write_options_t. */
#define CGL_IO_BREP_WRITE_OPTIONS_INIT                                                                                  \
  {CGL_IO_BREP_WRITE_OPTIONS_VERSION_1, NULL, 1, CGL_IO_BREP_BINARY_CURRENT, CGL_IO_BREP_ASCII_CURRENT, 1, 1, NULL}

/**
 * Initializes @p options to #CGL_IO_BREP_READ_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_brep_read_tds
 */
CGL_API void CGL_CALL cgl_io_brep_read_options_init(cgl_io_brep_read_options_t* options);

/**
 * Initializes @p options to #CGL_IO_BREP_WRITE_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_brep_write_tds
 */
CGL_API void CGL_CALL cgl_io_brep_write_options_init(cgl_io_brep_write_options_t* options);

/**
 * Copies every BRep setting with its default as format resource text.  Edit lines and pass the
 * text as @c config_text; keys it names win over the typed fields.
 *
 * Output is UTF-8, NUL-terminated. Pass NULL with zero capacity to read the required size.
 *
 * @param[out] buffer       Borrows it.  NULL only with zero capacity.
 * @param[in]  capacity     Buffer capacity in bytes.
 * @param[out] out_required Borrows it.  Must be non-NULL.  Receives the required bytes, NUL included.
 *
 * @retval CGL_OK                Text copied or required size returned.
 * @retval CGL_INVALID_ARGUMENT  @p out_required is NULL, or @p buffer is NULL with nonzero capacity.
 * @retval CGL_BUFFER_TOO_SMALL  @p capacity is below the required size; @p out_required receives it and @p buffer is not written.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_brep_read_options_t, cgl_io_brep_write_options_t
 */
CGL_API cgl_status_t CGL_CALL cgl_io_brep_config_text(char* buffer, size_t capacity, size_t* out_required);

/**
 * Reads a BRep file into a freshly created graph.
 *
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path.  Must be non-NULL.
 * @param[in]  options     Borrows it.  NULL for defaults.
 * @param[out] out_graph   Owns it.  Receives a new graph on success; NULL on failure.
 * @param[out] out_root    Borrows it.  Receives the first read root; invalid on failure.
 *                         Other roots: #cgl_graph_root_products_begin.
 * @param[out] out_report  Borrows it.  Optional; NULL to skip.  Version must be #CGL_DE_REPORT_VERSION_1.
 *
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  @p path, @p out_graph or @p out_root is NULL; or @c p_next of the options or report is not NULL.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text); or the file holds no shapes.
 * @retval CGL_IO_ERROR          File not found, unreadable, or not a valid BRep stream.
 * @retval CGL_TOPOLOGY_INVALID  Shapes did not convert to a graph.
 * @retval CGL_NOT_DONE          The exchange document did not convert to a graph.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_brep_write_tds, cgl_io_brep_config_text
 */
CGL_API cgl_status_t CGL_CALL cgl_io_brep_read_tds(const char*                       path,
                                                   const cgl_io_brep_read_options_t* options,
                                                   cgl_graph_t**                     out_graph,
                                                   cgl_node_id_t*                    out_root,
                                                   cgl_de_report_t*                  out_report);

/**
 * Writes the whole graph (its root products, else its parentless topology) to a BRep file.
 *
 * Several roots are written as one compound.
 *
 * @param[in]  graph       Borrows it.  Must be non-NULL.
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path; an existing file is overwritten.
 * @param[in]  options     Borrows it.  NULL for defaults.
 * @param[out] out_report  Borrows it.  Optional; NULL to skip.  Version must be #CGL_DE_REPORT_VERSION_1.
 *
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p path is NULL, or an option or @c p_next is invalid.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
 * @retval CGL_NOT_FOUND         The graph has no product or topology to write.
 * @retval CGL_NOT_DONE          The graph did not convert to an exchange document.
 * @retval CGL_IO_ERROR          Filesystem failure or the format writer failed.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_io_brep_read_tds, cgl_io_brep_config_text
 */
CGL_API cgl_status_t CGL_CALL cgl_io_brep_write_tds(const cgl_graph_t*                 graph,
                                                    const char*                        path,
                                                    const cgl_io_brep_write_options_t* options,
                                                    cgl_de_report_t*                   out_report);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_IO_BREP_TDS_H */
