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
 * @file cgl_io_obj_tds.h
 * @brief CascadeGeometryLight: OBJ I/O through an exchange document (`_tds`).
 *
 * These calls go through an exchange document, so names, colors and assembly are kept wherever
 * OBJ holds them. Node IDs are graph-local and are not serialized. Included by cgl_io_obj.h.
 *
 * Every options record ends with @c config_text, format resource text applied after the typed
 * fields. #cgl_io_obj_config_text lists every setting with its default.
 */

#ifndef CGL_IO_OBJ_TDS_H
#define CGL_IO_OBJ_TDS_H

#include "cgl_io_obj.h"
#include "cgl_de.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Version-1 value of #cgl_io_obj_read_options_t::struct_version. */
#define CGL_IO_OBJ_READ_OPTIONS_VERSION_1 1u
/** Version-1 value of #cgl_io_obj_write_options_t::struct_version. */
#define CGL_IO_OBJ_WRITE_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_obj_read_tds. Pass NULL for defaults (the values of
 * #CGL_IO_OBJ_READ_OPTIONS_INIT). Flags are 0 or 1; other values are rejected.
 */
typedef struct cgl_io_obj_read_options
{
  uint32_t    struct_version;      /**< Must be #CGL_IO_OBJ_READ_OPTIONS_VERSION_1. */
  const void* p_next;              /**< Reserved; must be NULL. */
  double      file_length_unit_m;  /**< Meters per file unit; finite, > 0. Default 1.0. */
  double      length_unit_m;       /**< Meters per graph unit; finite, > 0. Default 0.001 (millimeter). */
  cgl_de_up_axis_t system_up_axis; /**< Up axis of the graph. Default #CGL_DE_UP_AXIS_Z. */
  cgl_de_up_axis_t file_up_axis;   /**< Up axis stored in the file. Default #CGL_DE_UP_AXIS_Y. */
  int32_t     single_precision;    /**< 1 to read vertices as single precision. Default 0. */
  int32_t     create_shapes;       /**< 1 to build one triangulated face per group. Default 0. */
  const char* root_prefix;         /**< UTF-8 prefix of root names. NULL for none. */
  int32_t     fill_incomplete;     /**< 1 to keep data read before a reader error. Default 1. */
  int32_t     memory_limit_mib;    /**< Memory limit in MiB; -1 for none, otherwise >= 0. Default -1. */
  const char* config_text; /**< format resource text applied after the fields above; keys it names win. NULL for none. @sa cgl_io_obj_config_text */
} cgl_io_obj_read_options_t;

/** Static initializer for #cgl_io_obj_read_options_t. */
#define CGL_IO_OBJ_READ_OPTIONS_INIT                                                               \
  {CGL_IO_OBJ_READ_OPTIONS_VERSION_1,                                                              \
   NULL,                                                                                           \
   1.0,                                                                                            \
   0.001,                                                                                          \
   CGL_DE_UP_AXIS_Z,                                                                                    \
   CGL_DE_UP_AXIS_Y,                                                                                    \
   0,                                                                                              \
   0,                                                                                              \
   NULL,                                                                                           \
   1,                                                                                              \
   -1,                                                                                             \
   NULL}

/**
 * Options for #cgl_io_obj_write_tds. Pass NULL for defaults (the values of
 * #CGL_IO_OBJ_WRITE_OPTIONS_INIT).
 */
typedef struct cgl_io_obj_write_options
{
  uint32_t    struct_version;      /**< Must be #CGL_IO_OBJ_WRITE_OPTIONS_VERSION_1. */
  const void* p_next;              /**< Reserved; must be NULL. */
  double      file_length_unit_m;  /**< Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 1.0 (meter). Default 0. */
  cgl_de_up_axis_t system_up_axis; /**< Up axis of the graph. Default #CGL_DE_UP_AXIS_Z. */
  cgl_de_up_axis_t file_up_axis;   /**< Up axis written to the file. Default #CGL_DE_UP_AXIS_Y. */
  const char* comment;             /**< UTF-8 file comment. NULL takes the graph header comment; "" writes none. */
  const char* author;              /**< UTF-8 file author. NULL takes the graph header author; "" writes none. */
  const char* config_text; /**< format resource text applied after the fields above; keys it names win. NULL for none. @sa cgl_io_obj_config_text */
} cgl_io_obj_write_options_t;

/** Static initializer for #cgl_io_obj_write_options_t. */
#define CGL_IO_OBJ_WRITE_OPTIONS_INIT                                                              \
  {CGL_IO_OBJ_WRITE_OPTIONS_VERSION_1, NULL, 0.0, CGL_DE_UP_AXIS_Z, CGL_DE_UP_AXIS_Y, NULL, NULL, NULL}

/**
 * Initializes @p options to #CGL_IO_OBJ_READ_OPTIONS_INIT. NULL-tolerant.
 *
 * @param[out] options  Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_obj_read_tds
 */
CGL_API void CGL_CALL cgl_io_obj_read_options_init(cgl_io_obj_read_options_t* options);

/**
 * Initializes @p options to #CGL_IO_OBJ_WRITE_OPTIONS_INIT. NULL-tolerant.
 *
 * @param[out] options  Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_obj_write_tds
 */
CGL_API void CGL_CALL cgl_io_obj_write_options_init(cgl_io_obj_write_options_t* options);

/**
 * Copies every setting of the OBJ format with its default as format resource text; edit lines and pass them as config_text.
 *
 * The text is UTF-8 and NUL-terminated. Pass NULL and zero capacity to read the required size.
 *
 * @param[out] buffer        Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity      Buffer capacity in bytes.
 * @param[out] out_required  Borrows it. Receives the required bytes, including the NUL.
 *
 * @retval CGL_OK               Sizing completed or text copied.
 * @retval CGL_BUFFER_TOO_SMALL Required size returned; nothing written.
 * @retval CGL_INVALID_ARGUMENT @p out_required is NULL or the buffer/capacity pair is invalid.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_obj_read_tds, cgl_io_obj_write_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_io_obj_config_text(char*   buffer,
                                                     size_t  capacity,
                                                     size_t* out_required);

/**
 * Reads an OBJ file into a new graph.
 *
 * @param[in]  path       Borrows it. NUL-terminated UTF-8 path. Non-NULL.
 * @param[in]  options    Borrows it. NULL for defaults.
 * @param[out] out_graph  Owns it. Receives the new graph; NULL on failure.
 * @param[out] out_root   Borrows it. Receives the first read root, valid only in @p out_graph;
 *                            #CGL_NODE_ID_INVALID on failure.
 * @param[out] out_report Borrows it. Optional; NULL to skip. Initialize with #CGL_DE_REPORT_INIT.
 *
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  Required pointer NULL; flag outside 0/1, bad unit, axis value, memory limit or @c p_next.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      The file is not valid OBJ or holds no shapes, or
 *                               config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
 * @retval CGL_IO_ERROR          File unreadable or the file reader failed.
 * @retval CGL_TOPOLOGY_INVALID  Shapes did not convert to a graph.
 * @retval CGL_NOT_DONE          The assembly did not convert.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_obj_write_tds, cgl_io_obj_config_text, cgl_graph_free, cgl_de_report_init
 */
CGL_API cgl_status_t CGL_CALL cgl_io_obj_read_tds(const char*                      path,
                                                  const cgl_io_obj_read_options_t* options,
                                                  cgl_graph_t**                    out_graph,
                                                  cgl_node_id_t*                   out_root,
                                                  cgl_de_report_t*                 out_report);

/**
 * Writes the whole graph (its root products, else its parentless topology) to an OBJ file.
 *
 * The stored triangulation of faces is written; faces without one are written without triangles
 * (see #cgl_mesh_generate). The graph length unit is converted to the file unit.
 *
 * @param[in]  graph      Borrows it. Non-NULL.
 * @param[in]  path       Borrows it. NUL-terminated UTF-8 path; an existing file is overwritten.
 * @param[in]  options    Borrows it. NULL for defaults.
 * @param[out] out_report Borrows it. Optional; NULL to skip. Initialize with #CGL_DE_REPORT_INIT.
 *
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  Required pointer NULL; bad unit, axis value or @c p_next.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
 * @retval CGL_NOT_FOUND         The graph has no product or topology to write.
 * @retval CGL_NOT_DONE          The graph did not convert to a document.
 * @retval CGL_IO_ERROR          Filesystem failure or the file writer failed.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_io_obj_read_tds, cgl_io_obj_config_text, cgl_mesh_generate, cgl_de_report_init
 */
CGL_API cgl_status_t CGL_CALL cgl_io_obj_write_tds(const cgl_graph_t*                graph,
                                                   const char*                       path,
                                                   const cgl_io_obj_write_options_t* options,
                                                   cgl_de_report_t*                  out_report);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_IO_OBJ_TDS_H */
