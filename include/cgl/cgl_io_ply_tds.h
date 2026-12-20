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
 * @file cgl_io_ply_tds.h
 * @brief CascadeGeometryLight: PLY export through an exchange document (`_tds`).
 *
 * The writer writes vertex colors (from the graph colors), normals, optional UV coordinates and
 * one optional part or face id per element; names, layers, materials, assembly and PMI are not
 * written. Included by cgl_io_ply.h.
 */

#ifndef CGL_IO_PLY_TDS_H
#define CGL_IO_PLY_TDS_H

#include "cgl_io_ply.h"
#include "cgl_de.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Options struct version; always 1. @c p_next must be NULL. */
#define CGL_IO_PLY_WRITE_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_ply_write_tds. Pass NULL for defaults (the values of
 * #CGL_IO_PLY_WRITE_OPTIONS_INIT).
 */
typedef struct cgl_io_ply_write_options
{
  uint32_t    struct_version; /**< Must be #CGL_IO_PLY_WRITE_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  double      file_length_unit_m; /**< Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 0.001
                                  (millimeter). Default 0. */
  cgl_de_up_axis_t system_up_axis; /**< Up axis of the graph. Default #CGL_DE_UP_AXIS_Z. */
  cgl_de_up_axis_t file_up_axis;   /**< Up axis written to the file. Default #CGL_DE_UP_AXIS_Y. */
  int32_t     normals;       /**< 1 to write vertex normals. Default 1. */
  int32_t     colors;        /**< 1 to write vertex colors from the graph colors. Default 1. */
  int32_t     tex_coords;    /**< 1 to write UV coordinates. Default 0. */
  int32_t     part_id;       /**< 1 to write the part id per element; both ids set is #CGL_INVALID_ARGUMENT. Default 1. */
  int32_t     face_id;       /**< 1 to write the face id per element; requires @c part_id 0, which defaults to 1.
                                  Default 0. */
  const char* comment;       /**< UTF-8 file comment. NULL takes the graph header comment; "" writes none. */
  const char* author;        /**< UTF-8 file author. NULL takes the graph header author; "" writes none. */
  const char* config_text; /**< Format resource text applied after the fields above; its settings override
                              them. NULL for none. @sa cgl_io_ply_config_text */
} cgl_io_ply_write_options_t;

/** Static initializer for #cgl_io_ply_write_options_t. */
#define CGL_IO_PLY_WRITE_OPTIONS_INIT                                                              \
  {CGL_IO_PLY_WRITE_OPTIONS_VERSION_1,                                                             \
   NULL,                                                                                           \
   0.0,                                                                                            \
   CGL_DE_UP_AXIS_Z,                                                                                    \
   CGL_DE_UP_AXIS_Y,                                                                                    \
   1,                                                                                              \
   1,                                                                                              \
   0,                                                                                              \
   1,                                                                                              \
   0,                                                                                              \
   NULL,                                                                                           \
   NULL,                                                                                           \
   NULL}

/**
 * Initializes @p options to #CGL_IO_PLY_WRITE_OPTIONS_INIT. NULL-tolerant.
 *
 * @param[out] options  Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_ply_write_tds
 */
CGL_API void CGL_CALL cgl_io_ply_write_options_init(cgl_io_ply_write_options_t* options);

/**
 * Copies every PLY setting with its default as format resource text. Edit it and pass it as
 * @c config_text.
 *
 * The text is UTF-8 and NUL-terminated. Pass NULL and zero capacity to read the required size.
 *
 * @param[out] buffer        Borrows it. Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity      Buffer capacity in bytes.
 * @param[out] out_required  Borrows it. Receives the required bytes, including the NUL.
 *
 * @retval CGL_OK                On success; sizing calls also return OK.
 * @retval CGL_INVALID_ARGUMENT  @p out_required is NULL, or @p buffer is NULL with non-zero
 *                               @p capacity.
 * @retval CGL_BUFFER_TOO_SMALL  @p buffer is non-NULL and @p capacity is smaller than @p out_required.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_ply_write_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_io_ply_config_text(char*   buffer,
                                                     size_t  capacity,
                                                     size_t* out_required);

/**
 * Writes the whole graph (its root products, else its parentless topology) to a PLY file.
 *
 * Faces without a stored triangulation are written without triangles; run #cgl_mesh_generate first.
 *
 * @param[in]  graph       Borrows it. Non-NULL.
 * @param[in]  path        Borrows it. NUL-terminated UTF-8 path; an existing file is overwritten.
 * @param[in]  options     Borrows it. NULL for defaults.
 * @param[out] out_report  Borrows it. Optional; NULL to skip. Initialize with #CGL_DE_REPORT_INIT;
 *                         filled on success.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Required pointer NULL; bad flag, unit, axis value or @c p_next;
 *                               @c part_id and @c face_id both set.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
 * @retval CGL_NOT_FOUND         The graph has no product or topology to write.
 * @retval CGL_NOT_DONE          The graph did not convert to an exchange document.
 * @retval CGL_IO_ERROR          Filesystem failure or the PLY writer failed.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_io_ply_write_options_init, cgl_io_ply_config_text, cgl_de_report_init, cgl_mesh_generate,
 *     cgl_de_format_info_by_id
 */
CGL_API cgl_status_t CGL_CALL cgl_io_ply_write_tds(const cgl_graph_t*                graph,
                                                   const char*                       path,
                                                   const cgl_io_ply_write_options_t* options,
                                                   cgl_de_report_t*                  out_report);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_IO_PLY_TDS_H */
