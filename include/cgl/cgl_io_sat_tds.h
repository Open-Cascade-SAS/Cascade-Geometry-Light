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
 * @file cgl_io_sat_tds.h
 * @brief CascadeGeometryLight: SAT I/O through an exchange document (`_tds`).
 *
 * The calls go through an exchange document, so names, colors, layers, materials, assembly
 * structure and PMI are kept where SAT holds them.
 */

#ifndef CGL_IO_SAT_TDS_H
#define CGL_IO_SAT_TDS_H

#include "cgl_core.h"
#include "cgl_de.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** How the maximum tolerance of read shapes is applied. */
typedef enum cgl_io_sat_max_precision
{
  CGL_IO_SAT_MAX_PRECISION_PREFERRED =
    0, /**< Limit tolerances to the maximum when possible (default). */
  CGL_IO_SAT_MAX_PRECISION_FORCED          = 1, /**< Always clamp tolerances to the maximum. */
  CGL_IO_SAT_MAX_PRECISION_RESERVED_FUTURE = 0x7fffffff
} cgl_io_sat_max_precision_t;

/** Reference used to compute edge curves when both 2D and 3D representations exist. */
typedef enum cgl_io_sat_surface_curve
{
  CGL_IO_SAT_SURFACE_CURVE_DEFAULT = 0, /**< Follow the file (default). */
  CGL_IO_SAT_SURFACE_CURVE_2D_PREFERRED =
    2, /**< Compute the 3D curve from the 2D curve when present. */
  CGL_IO_SAT_SURFACE_CURVE_2D_FORCED = -2, /**< Always compute the 3D curve from the 2D curve. */
  CGL_IO_SAT_SURFACE_CURVE_3D_PREFERRED =
    3, /**< Compute the 2D curve from the 3D curve when present. */
  CGL_IO_SAT_SURFACE_CURVE_3D_FORCED = -3, /**< Always compute the 2D curve from the 3D curve. */
  CGL_IO_SAT_SURFACE_CURVE_RESERVED_FUTURE = 0x7fffffff
} cgl_io_sat_surface_curve_t;

/** How the SAT write precision is chosen. */
typedef enum cgl_io_sat_write_precision
{
  CGL_IO_SAT_WRITE_PRECISION_LEAST    = -1, /**< Least tolerance of the shapes. */
  CGL_IO_SAT_WRITE_PRECISION_AVERAGE  = 0,  /**< Average tolerance (default). */
  CGL_IO_SAT_WRITE_PRECISION_GREATEST = 1,  /**< Greatest tolerance, at least @c precision_value. */
  CGL_IO_SAT_WRITE_PRECISION_SESSION  = 2,  /**< Use @c precision_value. */
  CGL_IO_SAT_WRITE_PRECISION_RESERVED_FUTURE = 0x7fffffff
} cgl_io_sat_write_precision_t;

/** Version-1 value of #cgl_io_sat_read_options_t::struct_version. */
#define CGL_IO_SAT_READ_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_sat_read_tds. Pass NULL for defaults.
 *
 * Flags are 0 or 1. Settings without a typed field are reachable through @c config_text; see
 * #cgl_io_sat_config_text. A flag outside 0/1, an unknown enum value or a non-finite or
 * non-positive number is rejected with #CGL_INVALID_ARGUMENT.
 */
typedef struct cgl_io_sat_read_options
{
  uint32_t    struct_version;      /**< Must be #CGL_IO_SAT_READ_OPTIONS_VERSION_1. */
  const void* p_next;              /**< Reserved; set to NULL. */
  int32_t     read_colors;         /**< 1 to read colors; default 1. */
  int32_t     read_names;          /**< 1 to read names; default 1. */
  double      max_precision_value; /**< Maximum tolerance in graph units; finite > 0; default 1. */
  cgl_io_sat_max_precision_t max_precision_mode; /**< Default PREFERRED. */
  cgl_io_sat_surface_curve_t surface_curve;      /**< Default DEFAULT. */
  const char* config_text; /**< format resource text applied after the fields above; keys it names
                              win. NULL for none. @sa cgl_io_sat_config_text */
} cgl_io_sat_read_options_t;

/** Static initializer for #cgl_io_sat_read_options_t. */
#define CGL_IO_SAT_READ_OPTIONS_INIT                                                               \
  {CGL_IO_SAT_READ_OPTIONS_VERSION_1,                                                              \
   NULL,                                                                                           \
   1,                                                                                              \
   1,                                                                                              \
   1.0,                                                                                            \
   CGL_IO_SAT_MAX_PRECISION_PREFERRED,                                                             \
   CGL_IO_SAT_SURFACE_CURVE_DEFAULT,                                                               \
   NULL}

/** Version-1 value of #cgl_io_sat_write_options_t::struct_version. */
#define CGL_IO_SAT_WRITE_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_sat_write_tds. Pass NULL for defaults.
 *
 * Flags are 0 or 1; see #cgl_io_sat_config_text. Invalid values are rejected as for
 * #cgl_io_sat_read_options_t.
 */
typedef struct cgl_io_sat_write_options
{
  uint32_t                     struct_version; /**< Must be #CGL_IO_SAT_WRITE_OPTIONS_VERSION_1. */
  const void*                  p_next;         /**< Reserved; set to NULL. */
  int32_t                      write_colors;   /**< 1 to write colors; default 1. */
  int32_t                      write_names;    /**< 1 to write names; default 1. */
  cgl_io_sat_write_precision_t precision_mode; /**< Default AVERAGE. */
  double
    precision_value; /**< Graph units; finite > 0; used by SESSION and GREATEST; default 0.0001. */
  int32_t surface_curves;  /**< 1 to write curves in the parametric space of surfaces; default 1. */
  const char* config_text; /**< format resource text applied after the fields above; keys it names
                              win. NULL for none. @sa cgl_io_sat_config_text */
} cgl_io_sat_write_options_t;

/** Static initializer for #cgl_io_sat_write_options_t. */
#define CGL_IO_SAT_WRITE_OPTIONS_INIT                                                              \
  {CGL_IO_SAT_WRITE_OPTIONS_VERSION_1,                                                             \
   NULL,                                                                                           \
   1,                                                                                              \
   1,                                                                                              \
   CGL_IO_SAT_WRITE_PRECISION_AVERAGE,                                                             \
   0.0001,                                                                                         \
   1,                                                                                              \
   NULL}

/**
 * Initializes @p options to #CGL_IO_SAT_READ_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_sat_read_tds
 */
CGL_API void CGL_CALL cgl_io_sat_read_options_init(cgl_io_sat_read_options_t* options);

/**
 * Initializes @p options to #CGL_IO_SAT_WRITE_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_sat_write_tds
 */
CGL_API void CGL_CALL cgl_io_sat_write_options_init(cgl_io_sat_write_options_t* options);

/**
 * Copies every setting of the SAT format with its default as format resource text; edit lines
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
 * @sa cgl_io_sat_read_tds, cgl_io_sat_write_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_io_sat_config_text(char*   buffer,
                                                     size_t  capacity,
                                                     size_t* out_required);

/**
 * Reads a SAT file into a fresh graph.
 *
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path.  Must be non-NULL.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_graph   Owns it.  Receives a new graph on success; NULL on failure.
 * @param[out] out_root    Borrows it.  Receives the first read root, valid only in @p out_graph.
 *                         All roots: #cgl_graph_root_products.
 * @param[out] out_report  Borrows it.  May be NULL.  A #cgl_de_report_t with @c struct_version
 *                         #CGL_DE_REPORT_VERSION_1 and NULL @c p_next, filled on success.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p path, @p out_graph or @p out_root is NULL; @p options has a flag
 *                                 outside 0/1, an unknown enum value or a non-finite or
 *                                 non-positive number; @p options or @p out_report has a non-NULL
 *                                 @c p_next.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_UNSUPPORTED      An option value the provider cannot honor.
 * @retval CGL_FORMAT_ERROR      config_text was rejected as a whole (unknown keys are ignored;
 *                               malformed line rejects the text), the file is not valid SAT, or it
 * holds no shapes.
 * @retval CGL_IO_ERROR          The file is missing or unreadable.
 * @retval CGL_TOPOLOGY_INVALID  The shapes did not convert to a graph.
 * @retval CGL_NOT_DONE          The document structure did not convert.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_sat_config_text, cgl_io_sat_read_options_init, cgl_io_sat_write_tds, cgl_graph_free
 */
CGL_API cgl_status_t CGL_CALL cgl_io_sat_read_tds(const char*                      path,
                                                  const cgl_io_sat_read_options_t* options,
                                                  cgl_graph_t**                    out_graph,
                                                  cgl_node_id_t*                   out_root,
                                                  cgl_de_report_t*                 out_report);

/**
 * Writes the whole graph to a SAT file: its root products, or its parentless topology.
 *
 * SAT stores exact geometry: a stored triangulation is not written, and faces without exact
 * geometry are not written.
 *
 * @param[in]  graph       Borrows it.  Must be non-NULL.
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path; an existing file is overwritten.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_report  Borrows it.  May be NULL.  See #cgl_io_sat_read_tds.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p path is NULL; @p options has a flag outside
 *                                 0/1, an unknown enum value or a non-finite or non-positive
 *                                 number; @p options or @p out_report has a non-NULL @c p_next.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_UNSUPPORTED      An option value the provider cannot honor.
 * @retval CGL_NOT_FOUND         The graph has no product or topology to write.
 * @retval CGL_FORMAT_ERROR      config_text was rejected as a whole (unknown keys are ignored;
 *                               a malformed line rejects the text).
 * @retval CGL_NOT_DONE          The graph did not convert to a document.
 * @retval CGL_IO_ERROR          The file cannot be written.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_io_sat_read_tds, cgl_io_sat_config_text
 */
CGL_API cgl_status_t CGL_CALL cgl_io_sat_write_tds(const cgl_graph_t*                graph,
                                                   const char*                       path,
                                                   const cgl_io_sat_write_options_t* options,
                                                   cgl_de_report_t*                  out_report);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_IO_SAT_TDS_H */
