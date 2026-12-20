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
 * @file cgl_io_iges_tds.h
 * @brief CascadeGeometryLight: IGES I/O through an exchange document (`_tds`).
 *
 * Calls in this header go through an exchange document, so names, colors and layers are kept where
 * IGES holds them. Reads build a graph from the document; writes export the whole graph. Included
 * by cgl_io_iges.h.
 */

#ifndef CGL_IO_IGES_TDS_H
#define CGL_IO_IGES_TDS_H

#include "cgl_io_iges.h"

#include "cgl_de.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Version of #cgl_io_iges_read_options_t. */
#define CGL_IO_IGES_READ_OPTIONS_VERSION_1 1u
/** Version of #cgl_io_iges_write_options_t. */
#define CGL_IO_IGES_WRITE_OPTIONS_VERSION_1 1u

/** B-spline continuity requested for curves and surfaces on read. */
typedef enum cgl_io_iges_bspline_continuity
{
  CGL_IO_IGES_BSPLINE_C0              = 0, /**< Keep C0 pieces. */
  CGL_IO_IGES_BSPLINE_C1              = 1, /**< Make C1 pieces (default). */
  CGL_IO_IGES_BSPLINE_C2              = 2, /**< Make C2 pieces. */
  CGL_IO_IGES_BSPLINE_RESERVED_FUTURE = 0x7fffffff
} cgl_io_iges_bspline_continuity_t;

/** Source of the shape precision on read. */
typedef enum cgl_io_iges_precision_mode
{
  CGL_IO_IGES_PRECISION_FILE            = 0, /**< Use the resolution stored in the file (default). */
  CGL_IO_IGES_PRECISION_USER            = 1, /**< Use @c precision_value. */
  CGL_IO_IGES_PRECISION_RESERVED_FUTURE = 0x7fffffff
} cgl_io_iges_precision_mode_t;

/** How the maximum tolerance applies on read. */
typedef enum cgl_io_iges_max_precision_mode
{
  CGL_IO_IGES_MAX_PRECISION_PREFERRED        = 0, /**< Prefer the maximum (default). */
  CGL_IO_IGES_MAX_PRECISION_FORCED           = 1, /**< Force the maximum. */
  CGL_IO_IGES_MAX_PRECISION_RESERVED_FUTURE  = 0x7fffffff
} cgl_io_iges_max_precision_mode_t;

/** Which curve representation a face boundary is built from on read. */
typedef enum cgl_io_iges_surface_curve_mode
{
  CGL_IO_IGES_SURFACE_CURVE_DEFAULT         = 0,  /**< Use the file preference (default). */
  CGL_IO_IGES_SURFACE_CURVE_PREFER_2D       = 2,  /**< Prefer parametric 2D curves. */
  CGL_IO_IGES_SURFACE_CURVE_FORCE_2D        = -2, /**< Always use parametric 2D curves. */
  CGL_IO_IGES_SURFACE_CURVE_PREFER_3D       = 3,  /**< Prefer 3D curves. */
  CGL_IO_IGES_SURFACE_CURVE_FORCE_3D        = -3, /**< Always use 3D curves. */
  CGL_IO_IGES_SURFACE_CURVE_RESERVED_FUTURE = 0x7fffffff
} cgl_io_iges_surface_curve_mode_t;

/** Entity kinds written to IGES. */
typedef enum cgl_io_iges_brep_mode
{
  CGL_IO_IGES_BREP_FACES           = 0, /**< Write faces as trimmed surfaces (default). */
  CGL_IO_IGES_BREP_BREP            = 1, /**< Write solids and shells as BRep entities. */
  CGL_IO_IGES_BREP_RESERVED_FUTURE = 0x7fffffff
} cgl_io_iges_brep_mode_t;

/** Which resolution value is written to the file header. */
typedef enum cgl_io_iges_write_precision_mode
{
  CGL_IO_IGES_WRITE_PRECISION_LEAST           = -1, /**< Least shape tolerance. */
  CGL_IO_IGES_WRITE_PRECISION_AVERAGE         = 0,  /**< Average shape tolerance (default). */
  CGL_IO_IGES_WRITE_PRECISION_GREATEST        = 1,  /**< Greatest shape tolerance. */
  CGL_IO_IGES_WRITE_PRECISION_SESSION         = 2,  /**< Use @c precision_value. */
  CGL_IO_IGES_WRITE_PRECISION_RESERVED_FUTURE = 0x7fffffff
} cgl_io_iges_write_precision_mode_t;

/** Entity written for planes. */
typedef enum cgl_io_iges_plane_mode
{
  CGL_IO_IGES_PLANE_PLANE           = 0, /**< Write planes as plane entities (default). */
  CGL_IO_IGES_PLANE_BSPLINE         = 1, /**< Convert planes to B-spline surfaces. */
  CGL_IO_IGES_PLANE_RESERVED_FUTURE = 0x7fffffff
} cgl_io_iges_plane_mode_t;

/**
 * Options for #cgl_io_iges_read_tds.  Pass NULL for defaults.
 */
typedef struct cgl_io_iges_read_options
{
  uint32_t                         struct_version; /**< Must be #CGL_IO_IGES_READ_OPTIONS_VERSION_1. */
  const void*                      p_next;         /**< Reserved; set to NULL. */
  double                           length_unit_m;  /**< Meters per graph unit; finite, > 0. Default 0.001 (millimeter). */
  cgl_io_iges_bspline_continuity_t bspline_continuity; /**< Default #CGL_IO_IGES_BSPLINE_C1. */
  cgl_io_iges_precision_mode_t     precision_mode;     /**< Default #CGL_IO_IGES_PRECISION_FILE. */
  double                           precision_value;    /**< Used for USER mode; finite, > 0. Default 0.0001. */
  cgl_io_iges_max_precision_mode_t max_precision_mode; /**< Default #CGL_IO_IGES_MAX_PRECISION_PREFERRED. */
  double                           max_precision_value; /**< Finite, > 0. Default 1. */
  int32_t                          same_parameter;      /**< 1 to run same-parameter on edges. Default 0. */
  cgl_io_iges_surface_curve_mode_t surface_curve_mode;  /**< Default #CGL_IO_IGES_SURFACE_CURVE_DEFAULT. */
  double                           encode_regularity_angle; /**< Radians; finite, >= 0. Default 0.57295779513. */
  int32_t                          approx_d1;        /**< 1 to split degree-1 B-splines. Default 0. */
  int32_t                          faulty_entities;  /**< 1 to read entities that failed checks. Default 0. */
  int32_t                          only_visible;     /**< 1 to skip blanked entities. Default 0. */
  int32_t                          colors;           /**< 1 to read colors. Default 1. */
  int32_t                          names;            /**< 1 to read names. Default 1. */
  int32_t                          layers;           /**< 1 to read layers. Default 1. */
  const char* config_text; /**< format resource text applied after the fields above; keys it names win. NULL for none. @sa cgl_io_iges_config_text */
} cgl_io_iges_read_options_t;

/** Static initializer for #cgl_io_iges_read_options_t. */
#define CGL_IO_IGES_READ_OPTIONS_INIT                                                                                   \
  {CGL_IO_IGES_READ_OPTIONS_VERSION_1, NULL, 0.001, CGL_IO_IGES_BSPLINE_C1, CGL_IO_IGES_PRECISION_FILE, 0.0001,        \
   CGL_IO_IGES_MAX_PRECISION_PREFERRED, 1.0, 0, CGL_IO_IGES_SURFACE_CURVE_DEFAULT, 0.57295779513, 0, 0, 0, 1, 1, 1,     \
   NULL}

/**
 * Options for #cgl_io_iges_write_tds.  Pass NULL for defaults.
 */
typedef struct cgl_io_iges_write_options
{
  uint32_t    struct_version; /**< Must be #CGL_IO_IGES_WRITE_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; set to NULL. */
  double file_length_unit_m; /**< Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 0.001 (millimeter). Default 0. */
  cgl_io_iges_brep_mode_t brep_mode; /**< Default #CGL_IO_IGES_BREP_FACES. */
  int32_t convert_surface;           /**< 1 to convert surfaces to elementary ones. Default 0. */
  const char* author;        /**< UTF-8 file author. NULL takes the graph header authors, joined with ", "; "" writes none. */
  const char* organization;  /**< UTF-8 sending company. NULL takes the graph header organizations, joined with ", "; "" writes none. */
  const char* product_name;  /**< UTF-8 sending product. NULL takes the graph header title; "" writes none. */
  const char* receiver;      /**< UTF-8 receiving company. NULL and "" write none (the graph header has no receiver). */
  cgl_io_iges_write_precision_mode_t precision_mode; /**< Default #CGL_IO_IGES_WRITE_PRECISION_AVERAGE. */
  double                             precision_value; /**< Used for SESSION mode; finite, > 0. Default 0.0001. */
  cgl_io_iges_plane_mode_t           plane_mode;      /**< Default #CGL_IO_IGES_PLANE_PLANE. */
  int32_t                            offset_mode;     /**< 1 to write offset curves as B-splines. Default 0. */
  int32_t                            colors;          /**< 1 to write colors. Default 1. */
  int32_t                            names;           /**< 1 to write names. Default 1. */
  int32_t                            layers;          /**< 1 to write layers. Default 1. */
  const char* config_text; /**< format resource text applied after the fields above; keys it names win. NULL for none. @sa cgl_io_iges_config_text */
} cgl_io_iges_write_options_t;

/** Static initializer for #cgl_io_iges_write_options_t. */
#define CGL_IO_IGES_WRITE_OPTIONS_INIT                                                                                  \
  {CGL_IO_IGES_WRITE_OPTIONS_VERSION_1, NULL, 0.0, CGL_IO_IGES_BREP_FACES, 0, NULL, NULL, NULL, NULL,                    \
   CGL_IO_IGES_WRITE_PRECISION_AVERAGE, 0.0001, CGL_IO_IGES_PLANE_PLANE, 0, 1, 1, 1, NULL}

/**
 * Initializes @p options to #CGL_IO_IGES_READ_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_iges_read_tds
 */
CGL_API void CGL_CALL cgl_io_iges_read_options_init(cgl_io_iges_read_options_t* options);

/**
 * Initializes @p options to #CGL_IO_IGES_WRITE_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_iges_write_tds
 */
CGL_API void CGL_CALL cgl_io_iges_write_options_init(cgl_io_iges_write_options_t* options);

/**
 * Copies every setting of the IGES format with its default as format resource text; edit lines and pass them as config_text.
 *
 * Output is UTF-8, NUL-terminated. Pass NULL with zero capacity to read the required size.
 *
 * @param[out] buffer       Borrows it.  Caller-owned; NULL only with zero capacity.
 * @param[in]  capacity     Buffer capacity in bytes.
 * @param[out] out_required Borrows it.  Must be non-NULL.  Receives the required bytes, NUL included.
 *
 * @retval CGL_OK                Text copied or required size returned.
 * @retval CGL_INVALID_ARGUMENT  @p out_required is NULL, or @p buffer is NULL with nonzero capacity.
 * @retval CGL_BUFFER_TOO_SMALL  @p capacity is below the required size; @p out_required is set; nothing written.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_iges_read_options_t, cgl_io_iges_write_options_t
 */
CGL_API cgl_status_t CGL_CALL cgl_io_iges_config_text(char* buffer, size_t capacity, size_t* out_required);

/**
 * Reads an IGES file into a freshly created graph.
 *
 * The graph header takes the author, organization, file name, system id and preprocessor version of the
 * IGES global section when the file has them.
 *
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path.  Must be non-NULL.
 * @param[in]  options     Borrows it.  NULL for defaults.
 * @param[out] out_graph   Owns it.  Receives a new graph on success; NULL on failure.
 * @param[out] out_root    Borrows it.  Must be non-NULL.  Receives the first read root, valid only in
 *                         @p out_graph.  Use #cgl_graph_root_products for all roots.
 * @param[out] out_report  Borrows it.  Optional; NULL to skip.  Initialize with #CGL_DE_REPORT_INIT before the
 *                         call; filled on success.
 *
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  @p path, @p out_graph or @p out_root is NULL; or an option, the
 *                               report @c p_next or an options @c p_next is invalid.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text); or the file holds no shapes.
 * @retval CGL_IO_ERROR          File not found, unreadable, or not valid IGES.
 * @retval CGL_TOPOLOGY_INVALID  Shapes did not convert to a graph.
 * @retval CGL_NOT_DONE          The exchange document did not convert to a graph.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_iges_read_options_init, cgl_io_iges_write_tds, cgl_io_iges_config_text, cgl_graph_free
 */
CGL_API cgl_status_t CGL_CALL cgl_io_iges_read_tds(const char*                       path,
                                                   const cgl_io_iges_read_options_t* options,
                                                   cgl_graph_t**                     out_graph,
                                                   cgl_node_id_t*                    out_root,
                                                   cgl_de_report_t*                  out_report);

/**
 * Writes the whole graph (its root products, else its parentless topology) to an IGES file.
 *
 * @param[in]  graph       Borrows it.  Must be non-NULL.
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path; an existing file is overwritten.
 * @param[in]  options     Borrows it.  NULL for defaults.
 * @param[out] out_report  Borrows it.  Optional.  See #cgl_io_iges_read_tds.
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
 * @sa cgl_io_iges_read_tds, cgl_io_iges_write_options_init, cgl_io_iges_config_text
 */
CGL_API cgl_status_t CGL_CALL cgl_io_iges_write_tds(const cgl_graph_t*                 graph,
                                                    const char*                        path,
                                                    const cgl_io_iges_write_options_t* options,
                                                    cgl_de_report_t*                   out_report);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_IO_IGES_TDS_H */
