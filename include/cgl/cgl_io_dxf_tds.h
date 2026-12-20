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
 * @file cgl_io_dxf_tds.h
 * @brief CascadeGeometryLight: DXF I/O through an exchange document (`_tds`).
 *
 * The calls go through an exchange document, so names, colors, layers, materials, assembly
 * structure and PMI are kept where DXF holds them. Solid output is chosen by
 * #cgl_io_dxf_write_options_t.
 */

#ifndef CGL_IO_DXF_TDS_H
#define CGL_IO_DXF_TDS_H

#include "cgl_core.h"
#include "cgl_de.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** DXF release written to the file. Values are part of the ABI. */
typedef enum cgl_io_dxf_release
{
  CGL_IO_DXF_RELEASE_R12             = 12, /**< AutoCAD R12. */
  CGL_IO_DXF_RELEASE_R13             = 13, /**< AutoCAD R13. */
  CGL_IO_DXF_RELEASE_R14             = 14, /**< AutoCAD R14 (default). */
  CGL_IO_DXF_RELEASE_R2000           = 15, /**< AutoCAD 2000. */
  CGL_IO_DXF_RELEASE_R2004           = 16, /**< AutoCAD 2004. */
  CGL_IO_DXF_RELEASE_R2007           = 17, /**< AutoCAD 2007. */
  CGL_IO_DXF_RELEASE_R2010           = 18, /**< AutoCAD 2010. */
  CGL_IO_DXF_RELEASE_R2013           = 19, /**< AutoCAD 2013. */
  CGL_IO_DXF_RELEASE_RESERVED_FUTURE = 0x7fffffff
} cgl_io_dxf_release_t;

/** Version of #cgl_io_dxf_read_options_t. */
#define CGL_IO_DXF_READ_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_dxf_read_tds. Pass NULL for defaults.
 *
 * Flags are 0 or 1. Settings without a typed field are reachable through @c config_text; see
 * #cgl_io_dxf_config_text. A flag outside 0/1 is rejected with #CGL_INVALID_ARGUMENT.
 */
typedef struct cgl_io_dxf_read_options
{
  uint32_t    struct_version;    /**< Must be #CGL_IO_DXF_READ_OPTIONS_VERSION_1. */
  const void* p_next;            /**< Reserved; set to NULL. */
  int32_t     read_colors;       /**< 1 to read colors; default 1. */
  int32_t     read_names;        /**< 1 to read names; default 1. */
  int32_t read_anonymous_blocks; /**< 1 to read anonymous blocks as assembly children; default 1. */
  int32_t read_polyface_mesh_as_triangulation; /**< 1 to read POLYFACE meshes as face
                                                  triangulations; default 0. */
  const char* config_text; /**< format resource text applied after the fields above; its keys
                              override them. NULL for none. @sa cgl_io_dxf_config_text */
} cgl_io_dxf_read_options_t;

/** Initializer holding the defaults listed per field of #cgl_io_dxf_read_options_t. */
#define CGL_IO_DXF_READ_OPTIONS_INIT {CGL_IO_DXF_READ_OPTIONS_VERSION_1, NULL, 1, 1, 1, 0, NULL}

/** Version of #cgl_io_dxf_write_options_t. */
#define CGL_IO_DXF_WRITE_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_dxf_write_tds. Pass NULL for defaults.
 *
 * Flags are 0 or 1. Settings without a typed field are reachable through @c config_text; see
 * #cgl_io_dxf_config_text. A flag outside 0/1, an unknown enum value or a non-positive number is
 * rejected with #CGL_INVALID_ARGUMENT.
 */
typedef struct cgl_io_dxf_write_options
{
  uint32_t             struct_version; /**< Must be #CGL_IO_DXF_WRITE_OPTIONS_VERSION_1. */
  const void*          p_next;         /**< Reserved; set to NULL. */
  int32_t              write_colors;   /**< 1 to write colors; default 1. */
  int32_t              write_names;    /**< 1 to write names; default 1. */
  cgl_io_dxf_release_t dxf_release;    /**< Release written to the file. Default R14. */
  int32_t write_acis_entities; /**< 1 to write solids as ACIS entities. 0 writes faces as mesh
                                  entities from the stored triangulation, meshing faces that have
                                  none. Default 1. */
  double deflection_factor;    /**< Finite > 0; relative deflection used when faces are meshed for
                                  writing; default 0.05. */
  const char* config_text;     /**< format resource text applied after the fields above; its keys
                                  override them. NULL for none. @sa cgl_io_dxf_config_text */
} cgl_io_dxf_write_options_t;

/** Initializer holding the defaults listed per field of #cgl_io_dxf_write_options_t. */
#define CGL_IO_DXF_WRITE_OPTIONS_INIT                                                              \
  {CGL_IO_DXF_WRITE_OPTIONS_VERSION_1, NULL, 1, 1, CGL_IO_DXF_RELEASE_R14, 1, 0.05, NULL}

/**
 * Initializes @p options to the values of #CGL_IO_DXF_READ_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_dxf_read_tds
 */
CGL_API void CGL_CALL cgl_io_dxf_read_options_init(cgl_io_dxf_read_options_t* options);

/**
 * Initializes @p options to the values of #CGL_IO_DXF_WRITE_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_dxf_write_tds
 */
CGL_API void CGL_CALL cgl_io_dxf_write_options_init(cgl_io_dxf_write_options_t* options);

/**
 * Copies every setting of the DXF format with its default as format resource text; edit lines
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
 * @sa cgl_io_dxf_read_tds, cgl_io_dxf_write_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_io_dxf_config_text(char*   buffer,
                                                     size_t  capacity,
                                                     size_t* out_required);

/**
 * Reads a DXF file into a fresh graph.
 *
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path.  Must be non-NULL.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_graph   Owns it.  Receives a new graph on success; NULL on failure.
 * @param[out] out_root    Borrows it.  Receives the first read root; invalid on failure. All
 *                         roots are listed by #cgl_graph_root_products.
 * @param[out] out_report  Borrows it.  May be NULL; otherwise initialize with
 *                         #CGL_DE_REPORT_INIT; filled on success.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p path, @p out_graph or @p out_root is NULL; @p options or
 *                                 @p out_report has a non-NULL @c p_next, or @p options has a
 *                                 flag outside 0/1.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_UNSUPPORTED       An option value the format reader cannot honor.
 * @retval CGL_FORMAT_ERROR      @c config_text was rejected as a whole (unknown keys are ignored;
 *                               a malformed line rejects the text), or the file holds no shapes.
 * @retval CGL_IO_ERROR          The file is missing or unreadable, or is not a valid DXF file.
 * @retval CGL_TOPOLOGY_INVALID  The shapes did not convert to a graph.
 * @retval CGL_NOT_DONE          The document structure did not convert.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_graph_free, cgl_io_dxf_read_options_init, cgl_io_dxf_config_text
 */
CGL_API cgl_status_t CGL_CALL cgl_io_dxf_read_tds(const char*                      path,
                                                  const cgl_io_dxf_read_options_t* options,
                                                  cgl_graph_t**                    out_graph,
                                                  cgl_node_id_t*                   out_root,
                                                  cgl_de_report_t*                 out_report);

/**
 * Writes the whole graph to a DXF file: its root products, or its parentless topology.
 *
 * @param[in]  graph       Borrows it.  Must be non-NULL.
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path; an existing file is overwritten.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_report  Borrows it.  May be NULL; see #cgl_io_dxf_read_tds.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p path is NULL; @p options or @p out_report has a
 *                                 non-NULL @c p_next, a flag outside 0/1, an unknown enum value or
 *                                 a non-positive number.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_UNSUPPORTED       An option value the format writer cannot honor.
 * @retval CGL_NOT_FOUND         The graph has no product or topology to write.
 * @retval CGL_FORMAT_ERROR      @c config_text was rejected as a whole (unknown keys are ignored;
 *                               a malformed line rejects the text).
 * @retval CGL_NOT_DONE          The graph did not convert to a document.
 * @retval CGL_IO_ERROR          The file cannot be written.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_io_dxf_read_tds, cgl_io_dxf_config_text
 */
CGL_API cgl_status_t CGL_CALL cgl_io_dxf_write_tds(const cgl_graph_t*                graph,
                                                   const char*                       path,
                                                   const cgl_io_dxf_write_options_t* options,
                                                   cgl_de_report_t*                  out_report);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_IO_DXF_TDS_H */
