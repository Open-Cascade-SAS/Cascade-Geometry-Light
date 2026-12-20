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
 * @file cgl_io_scene_tds.h
 * @brief CascadeGeometryLight: scene I/O through an exchange document (`_tds`).
 *
 * Reads mesh scene files of several formats into a graph. The format is chosen by
 * @c format, or detected from the file extension and content when it is AUTO. Geometry is
 * read as triangulations; colors, names and node hierarchy are kept where the file holds them.
 * There is no write call.
 */

#ifndef CGL_IO_SCENE_TDS_H
#define CGL_IO_SCENE_TDS_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_de.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Mesh scene file format. Values are part of the ABI. */
typedef enum cgl_io_scene_format
{
  CGL_IO_SCENE_FORMAT_AUTO            = 0, /**< Detect from extension and content (default). */
  CGL_IO_SCENE_FORMAT_BLENDER         = 1, /**< Blender scene. */
  CGL_IO_SCENE_FORMAT_3DS             = 2, /**< 3D Studio. */
  CGL_IO_SCENE_FORMAT_3MF             = 3, /**< 3D Manufacturing Format. */
  CGL_IO_SCENE_FORMAT_AC3D            = 4, /**< AC3D. */
  CGL_IO_SCENE_FORMAT_AMF             = 5, /**< Additive Manufacturing Format. */
  CGL_IO_SCENE_FORMAT_ASE             = 6, /**< ASCII Scene Export. */
  CGL_IO_SCENE_FORMAT_COLLADA         = 7, /**< COLLADA DAE. */
  CGL_IO_SCENE_FORMAT_X3D             = 8, /**< X3D. */
  CGL_IO_SCENE_FORMAT_RESERVED_FUTURE = 0x7fffffff
} cgl_io_scene_format_t;

/** Version-1 value of the options record's @c struct_version. */
#define CGL_IO_SCENE_READ_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_scene_read_tds. Pass NULL for defaults.
 *
 * Settings without a typed field are reachable through @c config_text; see
 * #cgl_io_scene_config_text. An unknown format value is rejected with #CGL_INVALID_ARGUMENT.
 */
typedef struct cgl_io_scene_read_options
{
  uint32_t              struct_version; /**< Must be #CGL_IO_SCENE_READ_OPTIONS_VERSION_1. */
  const void*           p_next;         /**< Reserved; set to NULL. */
  cgl_io_scene_format_t format;         /**< File format. Default AUTO. */
  const char*
    config_text; /**< Format resource text applied after the fields above; NULL for none. */
} cgl_io_scene_read_options_t;

/** Static initializer for #cgl_io_scene_read_options_t. */
#define CGL_IO_SCENE_READ_OPTIONS_INIT                                                             \
  {CGL_IO_SCENE_READ_OPTIONS_VERSION_1, NULL, CGL_IO_SCENE_FORMAT_AUTO, NULL}

/**
 * Initializes @p options to the values of #CGL_IO_SCENE_READ_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_scene_read_tds
 */
CGL_API void CGL_CALL cgl_io_scene_read_options_init(cgl_io_scene_read_options_t* options);

/**
 * Copies every setting of the mesh scene format with its default as format resource text; edit
 * lines and pass them as config_text.
 *
 * Sizing call: pass @p buffer NULL with @p capacity 0 to learn @p out_required, then call again
 * with a buffer of that size. The text is UTF-8 and NUL-terminated.
 *
 * @param[out] buffer        Borrows it.  May be NULL for sizing.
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
 * @sa cgl_io_scene_read_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_io_scene_config_text(char*   buffer,
                                                       size_t  capacity,
                                                       size_t* out_required);

/**
 * Reads a mesh scene file into a fresh graph.
 *
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path.  Must be non-NULL.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_graph   Owns it.  Receives a new graph on success; NULL on failure.
 * @param[out] out_root    Borrows it.  Receives the first read root. All roots:
 *                         #cgl_graph_root_products.
 * @param[out] out_report  Borrows it.  Optional; NULL to skip.  Initialize with
 *                         #CGL_DE_REPORT_INIT; filled on success.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p path, @p out_graph or @p out_root is NULL; @p options has an
 * unknown format value; @p options or @p out_report has a non-NULL
 *                                 @c p_next.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_UNSUPPORTED      An option value the provider cannot honor.
 * @retval CGL_FORMAT_ERROR      config_text was rejected as a whole (unknown keys are ignored;
 *                               malformed line rejects the text), or the file is not a valid mesh
 * scene file or holds no shapes.
 * @retval CGL_IO_ERROR          The file is missing or unreadable.
 * @retval CGL_TOPOLOGY_INVALID  The shapes did not convert to a graph.
 * @retval CGL_NOT_DONE          The document structure did not convert.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_graph_free, cgl_io_scene_read_options_init, cgl_io_scene_config_text
 */
CGL_API cgl_status_t CGL_CALL cgl_io_scene_read_tds(const char*                        path,
                                                    const cgl_io_scene_read_options_t* options,
                                                    cgl_graph_t**                      out_graph,
                                                    cgl_node_id_t*                     out_root,
                                                    cgl_de_report_t*                   out_report);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_IO_SCENE_TDS_H */
