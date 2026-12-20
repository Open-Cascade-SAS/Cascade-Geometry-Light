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
 * @file cgl_io_gltf_tds.h
 * @brief CascadeGeometryLight: glTF I/O through an exchange document (`_tds`).
 *
 * These calls go through an exchange document, so names, colors, layers, materials, assembly and
 * PMI are kept wherever glTF holds them. glTF stores meshes: the writer emits the stored
 * triangulation of each face, and faces without a stored triangulation are written without
 * triangles. Mesh the graph first (#cgl_mesh_generate). Included by cgl_io_gltf.h.
 *
 * Options records borrow every string field for the call. Each ends with @c config_text,
 * format resource text applied after the typed fields; a key it sets overrides the typed field.
 * #cgl_io_gltf_config_text lists every setting with its default.
 */

#ifndef CGL_IO_GLTF_TDS_H
#define CGL_IO_GLTF_TDS_H

#include "cgl_io_gltf.h"
#include "cgl_de.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Transformation encoding used when writing glTF node transforms. */
typedef enum cgl_io_gltf_transform_format
{
  CGL_IO_GLTF_TRANSFORM_COMPACT = 0, /**< Writer chooses the most compact representation. */
  CGL_IO_GLTF_TRANSFORM_MAT4    = 1, /**< Always write a 4x4 matrix. */
  CGL_IO_GLTF_TRANSFORM_TRS     = 2, /**< Write translation, rotation quaternion, and scale. */
  CGL_IO_GLTF_TRANSFORM_RESERVED_FUTURE = 0x7fffffff
} cgl_io_gltf_transform_format_t;

/** Name written for a glTF node or mesh. */
typedef enum cgl_io_gltf_name_format
{
  CGL_IO_GLTF_NAME_EMPTY               = 0, /**< Omit the name. */
  CGL_IO_GLTF_NAME_PRODUCT             = 1, /**< Product name; shared by all its instances. */
  CGL_IO_GLTF_NAME_INSTANCE            = 2, /**< Instance (occurrence) name. */
  CGL_IO_GLTF_NAME_INSTANCE_OR_PRODUCT = 3, /**< Instance name, else product name. */
  CGL_IO_GLTF_NAME_PRODUCT_OR_INSTANCE = 4, /**< Product name, else instance name. */
  CGL_IO_GLTF_NAME_PRODUCT_AND_INSTANCE = 5, /**< "Product [Instance]". */
  CGL_IO_GLTF_NAME_RESERVED_FUTURE     = 0x7fffffff
} cgl_io_gltf_name_format_t;

/** Supported version of #cgl_io_gltf_read_options_t. */
#define CGL_IO_GLTF_READ_OPTIONS_VERSION_1 1u

/** Supported version of #cgl_io_gltf_write_options_t. */
#define CGL_IO_GLTF_WRITE_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_gltf_read_tds. Pass NULL for defaults (the values of
 * #CGL_IO_GLTF_READ_OPTIONS_INIT).
 */
typedef struct cgl_io_gltf_read_options
{
  uint32_t    struct_version;      /**< Must be #CGL_IO_GLTF_READ_OPTIONS_VERSION_1. */
  const void* p_next;              /**< Reserved; must be NULL. */
  double      file_length_unit_m;  /**< Meters per file unit; finite, > 0. Default 1.0. */
  double      length_unit_m;       /**< Meters per graph unit; finite, > 0. Default 0.001 (millimeter). */
  cgl_de_up_axis_t system_up_axis; /**< Up axis of the graph. Default #CGL_DE_UP_AXIS_Z. */
  cgl_de_up_axis_t file_up_axis;   /**< Up axis stored in the file. Default #CGL_DE_UP_AXIS_Y. */
  int32_t     single_precision;    /**< 1 to read vertices as single precision. Default 1. */
  int32_t     create_shapes;       /**< 1 to build one triangulated face per mesh. Default 0. */
  const char* root_prefix;         /**< UTF-8 prefix of root names. NULL for none. */
  int32_t     fill_incomplete;     /**< 1 to keep data read before a reader error. Default 1. */
  int32_t     memory_limit_mib;    /**< Memory limit in MiB; -1 for none. Default -1. */
  int32_t     parallel;            /**< 1 to read in parallel. Default 0. */
  int32_t     skip_empty_nodes;    /**< 1 to ignore nodes without geometry. Default 1. */
  int32_t     load_all_scenes;     /**< 1 to load every scene, 0 the default scene. Default 0. */
  int32_t     use_mesh_name_as_fallback; /**< 1 to use the mesh name for unnamed nodes. Default 1. */
  int32_t     skip_late_data_loading;    /**< 1 to skip reading triangulation data (deferred load). Default 0. */
  int32_t     keep_late_data;      /**< 1 to keep the information needed to load skipped data later. Default 1. */
  int32_t     apply_scale;         /**< 1 to bake non-uniform scale into meshes. Default 1. */
  const char* config_text; /**< Format resource text applied after the fields above. NULL for none. @sa cgl_io_gltf_config_text */
} cgl_io_gltf_read_options_t;

/** Static initializer for #cgl_io_gltf_read_options_t. */
#define CGL_IO_GLTF_READ_OPTIONS_INIT                                                              \
  {CGL_IO_GLTF_READ_OPTIONS_VERSION_1,                                                             \
   NULL,                                                                                           \
   1.0,                                                                                            \
   0.001,                                                                                          \
   CGL_DE_UP_AXIS_Z,                                                                                    \
   CGL_DE_UP_AXIS_Y,                                                                                    \
   1,                                                                                              \
   0,                                                                                              \
   NULL,                                                                                           \
   1,                                                                                              \
   -1,                                                                                             \
   0,                                                                                              \
   1,                                                                                              \
   0,                                                                                              \
   1,                                                                                              \
   0,                                                                                              \
   1,                                                                                              \
   1,                                                                                              \
   NULL}

/**
 * Options for #cgl_io_gltf_write_tds. Pass NULL for defaults (the values of
 * #CGL_IO_GLTF_WRITE_OPTIONS_INIT). glTF always stores meters; the graph length unit is
 * converted automatically, so there is no file unit field.
 */
typedef struct cgl_io_gltf_write_options
{
  uint32_t    struct_version;      /**< Must be #CGL_IO_GLTF_WRITE_OPTIONS_VERSION_1. */
  const void* p_next;              /**< Reserved; must be NULL. */
  cgl_de_up_axis_t system_up_axis; /**< Up axis of the graph. Default #CGL_DE_UP_AXIS_Z. */
  cgl_de_up_axis_t file_up_axis;   /**< Up axis written to the file. Default #CGL_DE_UP_AXIS_Y. */
  const char* comment;             /**< UTF-8 file comment. NULL takes the graph header comment; "" writes none. */
  const char* author;              /**< UTF-8 file author. NULL takes the graph header author; "" writes none. */
  cgl_io_gltf_transform_format_t transform_format; /**< Node transform encoding. Default compact. */
  cgl_io_gltf_name_format_t node_name_format; /**< Node names. Default instance or product. */
  cgl_io_gltf_name_format_t mesh_name_format; /**< Mesh names. Default product. */
  int32_t     force_uv_export;       /**< 1 to write UV coordinates without textures. Default 0. */
  int32_t     embed_textures_in_glb; /**< 1 to embed textures in a `.glb`. Default 1. */
  int32_t     merge_faces;           /**< 1 to merge the faces of a part into one primitive. Default 0. */
  int32_t     split_indices_16;      /**< 1 to split merged primitives so each index fits 16 bits; with @c merge_faces. Default 0. */
  const char* config_text; /**< Format resource text applied after the fields above. NULL for none. @sa cgl_io_gltf_config_text */
} cgl_io_gltf_write_options_t;

/** Static initializer for #cgl_io_gltf_write_options_t. */
#define CGL_IO_GLTF_WRITE_OPTIONS_INIT                                                             \
  {CGL_IO_GLTF_WRITE_OPTIONS_VERSION_1,                                                            \
   NULL,                                                                                           \
   CGL_DE_UP_AXIS_Z,                                                                                    \
   CGL_DE_UP_AXIS_Y,                                                                                    \
   NULL,                                                                                           \
   NULL,                                                                                           \
   CGL_IO_GLTF_TRANSFORM_COMPACT,                                                                  \
   CGL_IO_GLTF_NAME_INSTANCE_OR_PRODUCT,                                                           \
   CGL_IO_GLTF_NAME_PRODUCT,                                                                       \
   0,                                                                                              \
   1,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   NULL}

/**
 * Initializes @p options to #CGL_IO_GLTF_READ_OPTIONS_INIT. NULL-tolerant.
 *
 * @param[out] options  Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_gltf_read_tds
 */
CGL_API void CGL_CALL cgl_io_gltf_read_options_init(cgl_io_gltf_read_options_t* options);

/**
 * Initializes @p options to #CGL_IO_GLTF_WRITE_OPTIONS_INIT. NULL-tolerant.
 *
 * @param[out] options  Borrows it. May be NULL (no-op).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_gltf_write_tds
 */
CGL_API void CGL_CALL cgl_io_gltf_write_options_init(cgl_io_gltf_write_options_t* options);

/**
 * Copies every setting of the glTF format with its default as format resource text; edit lines and pass them as config_text.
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
 * @sa cgl_io_gltf_read_tds, cgl_io_gltf_write_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_io_gltf_config_text(char*   buffer,
                                                      size_t  capacity,
                                                      size_t* out_required);

/**
 * Reads a glTF or GLB file into a new graph.
 *
 * @param[in]  path       Borrows it. NUL-terminated UTF-8 path. Non-NULL.
 * @param[in]  options    Borrows it. NULL for defaults.
 * @param[out] out_graph  Owns it. Receives the new graph; NULL on failure.
 * @param[out] out_root   Borrows it. Receives the first read root, a node ID valid only in
 *                        @p out_graph; invalid on failure. Use #cgl_graph_root_products for all roots.
 * @param[out] out_report Borrows it. Optional; NULL to skip. Initialize with #CGL_DE_REPORT_INIT
 *                        first.
 *
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  Required pointer NULL; bad flag, unit, enum value or @c p_next.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      The file is not valid glTF or holds no shapes; or config_text
 *                               was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
 * @retval CGL_IO_ERROR          File unreadable or the reader failed.
 * @retval CGL_TOPOLOGY_INVALID  Shapes did not convert to a graph.
 * @retval CGL_NOT_DONE          The assembly did not convert.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_gltf_read_options_init, cgl_io_gltf_write_tds, cgl_io_gltf_config_text,
 *     cgl_de_report_init, cgl_graph_free
 */
CGL_API cgl_status_t CGL_CALL cgl_io_gltf_read_tds(const char*                       path,
                                                   const cgl_io_gltf_read_options_t* options,
                                                   cgl_graph_t**                     out_graph,
                                                   cgl_node_id_t*                    out_root,
                                                   cgl_de_report_t*                  out_report);

/**
 * Writes the whole graph (its root products, else its parentless topology) to a glTF or GLB file.
 *
 * The extension picks the container: `.glb` writes binary GLB, anything else JSON glTF with
 * side files. The graph length unit is converted to meters when known.
 *
 * @param[in]  graph      Borrows it. Non-NULL.
 * @param[in]  path       Borrows it. NUL-terminated UTF-8 path; an existing file is overwritten.
 * @param[in]  options    Borrows it. NULL for defaults.
 * @param[out] out_report Borrows it. Optional; NULL to skip. Initialize with #CGL_DE_REPORT_INIT
 *                        first.
 *
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  Required pointer NULL; bad flag, enum value or @c p_next.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
 * @retval CGL_NOT_FOUND         The graph has no product or topology to write.
 * @retval CGL_NOT_DONE          The graph did not convert to a document.
 * @retval CGL_IO_ERROR          Filesystem failure or the writer failed.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          Unexpected exception.
 *
 * @threadsafe Yes, without concurrent graph mutation.
 *
 * @sa cgl_io_gltf_write_options_init, cgl_io_gltf_read_tds, cgl_io_gltf_config_text,
 *     cgl_de_report_init, cgl_mesh_generate
 */
CGL_API cgl_status_t CGL_CALL cgl_io_gltf_write_tds(const cgl_graph_t*                 graph,
                                                    const char*                        path,
                                                    const cgl_io_gltf_write_options_t* options,
                                                    cgl_de_report_t*                   out_report);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_IO_GLTF_TDS_H */
