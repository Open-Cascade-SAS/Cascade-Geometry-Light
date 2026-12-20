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
 * @file cgl_io_step_tds.h
 * @brief CascadeGeometryLight: STEP I/O through an exchange document (`_tds`).
 *
 * The `*_tds` calls rebuild a standalone shape from the graph, run a kernel algorithm and import
 * the result. They go through an exchange document, so names, colors, layers, materials, assembly
 * structure and PMI are kept where STEP holds them. Included by cgl_io_step.h.
 *
 * Options are typed mirrors of the STEP format settings. Every setting, including those without a
 * typed field, is also available as resource text: see #cgl_io_step_config_text.
 */

#ifndef CGL_IO_STEP_TDS_H
#define CGL_IO_STEP_TDS_H

#include "cgl_de.h"
#include "cgl_io_step.h"

#ifdef __cplusplus
extern "C"
{
#endif

/** Precision used to build shapes on read. */
typedef enum cgl_io_step_read_precision
{
  CGL_IO_STEP_READ_PRECISION_FILE = 0, /**< Take the precision from the file (default). */
  CGL_IO_STEP_READ_PRECISION_USER = 1, /**< Use @c precision_value. */
  CGL_IO_STEP_READ_PRECISION_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_read_precision_t;

/** How the maximum tolerance of read shapes is applied. */
typedef enum cgl_io_step_read_max_precision
{
  CGL_IO_STEP_READ_MAX_PRECISION_PREFERRED =
    0, /**< Limit tolerances to the maximum when possible (default). */
  CGL_IO_STEP_READ_MAX_PRECISION_FORCED = 1, /**< Always clamp tolerances to the maximum. */
  CGL_IO_STEP_READ_MAX_PRECISION_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_read_max_precision_t;

/** Reference used to compute edge curves when both 2D and 3D representations exist. */
typedef enum cgl_io_step_surface_curve
{
  CGL_IO_STEP_SURFACE_CURVE_DEFAULT = 0, /**< Follow the file (default). */
  CGL_IO_STEP_SURFACE_CURVE_2D_PREFERRED =
    2, /**< Compute the 3D curve from the 2D curve when present. */
  CGL_IO_STEP_SURFACE_CURVE_2D_FORCED = -2, /**< Always compute the 3D curve from the 2D curve. */
  CGL_IO_STEP_SURFACE_CURVE_3D_PREFERRED =
    3, /**< Compute the 2D curve from the 3D curve when present. */
  CGL_IO_STEP_SURFACE_CURVE_3D_FORCED = -3, /**< Always compute the 2D curve from the 3D curve. */
  CGL_IO_STEP_SURFACE_CURVE_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_surface_curve_t;

/** Plane angle unit applied to angles read from the file. */
typedef enum cgl_io_step_angle_unit
{
  CGL_IO_STEP_ANGLE_UNIT_FILE            = 0, /**< Unit declared in the file (default). */
  CGL_IO_STEP_ANGLE_UNIT_RADIAN          = 1, /**< Radians. */
  CGL_IO_STEP_ANGLE_UNIT_DEGREE          = 2, /**< Degrees. */
  CGL_IO_STEP_ANGLE_UNIT_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_angle_unit_t;

/** Product context accepted on read (AP209 files carry both). */
typedef enum cgl_io_step_product_context
{
  CGL_IO_STEP_PRODUCT_CONTEXT_ALL             = 1, /**< Design and analysis products (default). */
  CGL_IO_STEP_PRODUCT_CONTEXT_DESIGN          = 2, /**< Design products only. */
  CGL_IO_STEP_PRODUCT_CONTEXT_ANALYSIS        = 3, /**< Analysis products only. */
  CGL_IO_STEP_PRODUCT_CONTEXT_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_product_context_t;

/** Preferred shape representation type of a product. */
typedef enum cgl_io_step_shape_repr
{
  CGL_IO_STEP_SHAPE_REPR_ALL   = 1, /**< Any representation (default). */
  CGL_IO_STEP_SHAPE_REPR_ABSR  = 2, /**< ADVANCED_BREP_SHAPE_REPRESENTATION. */
  CGL_IO_STEP_SHAPE_REPR_MSSR  = 3, /**< MANIFOLD_SURFACE_SHAPE_REPRESENTATION. */
  CGL_IO_STEP_SHAPE_REPR_GBSSR = 4, /**< GEOMETRICALLY_BOUNDED_SURFACE_SHAPE_REPRESENTATION. */
  CGL_IO_STEP_SHAPE_REPR_FBSR  = 5, /**< FACETED_BREP_SHAPE_REPRESENTATION. */
  CGL_IO_STEP_SHAPE_REPR_EBWSR = 6, /**< EDGE_BASED_WIREFRAME_SHAPE_REPRESENTATION. */
  CGL_IO_STEP_SHAPE_REPR_GBWSR = 7, /**< GEOMETRICALLY_BOUNDED_WIREFRAME_SHAPE_REPRESENTATION. */
  CGL_IO_STEP_SHAPE_REPR_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_shape_repr_t;

/** Which products of the file are read. */
typedef enum cgl_io_step_assembly_level
{
  CGL_IO_STEP_ASSEMBLY_LEVEL_ALL       = 1, /**< Assemblies, structure and shapes (default). */
  CGL_IO_STEP_ASSEMBLY_LEVEL_ASSEMBLY  = 2, /**< Assembly products only. */
  CGL_IO_STEP_ASSEMBLY_LEVEL_STRUCTURE = 3, /**< Assembly structure without shapes. */
  CGL_IO_STEP_ASSEMBLY_LEVEL_SHAPE     = 4, /**< Shapes of the leaf products only. */
  CGL_IO_STEP_ASSEMBLY_LEVEL_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_assembly_level_t;

/** Tessellated geometry handling, for read and write. */
typedef enum cgl_io_step_tessellated
{
  CGL_IO_STEP_TESSELLATED_OFF = 0, /**< Ignore tessellated geometry. */
  CGL_IO_STEP_TESSELLATED_ON  = 1, /**< Keep it next to the exact geometry (default). */
  CGL_IO_STEP_TESSELLATED_ON_NO_BREP =
    2, /**< Keep it; on write, write it without the exact geometry. */
  CGL_IO_STEP_TESSELLATED_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_tessellated_t;

/** How the STEP resolution is written. */
typedef enum cgl_io_step_write_precision
{
  CGL_IO_STEP_WRITE_PRECISION_LEAST    = -1, /**< Least tolerance of the shapes. */
  CGL_IO_STEP_WRITE_PRECISION_AVERAGE  = 0,  /**< Average tolerance (default). */
  CGL_IO_STEP_WRITE_PRECISION_GREATEST = 1, /**< Greatest tolerance, at least @c precision_value. */
  CGL_IO_STEP_WRITE_PRECISION_SESSION  = 2, /**< Use @c precision_value. */
  CGL_IO_STEP_WRITE_PRECISION_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_write_precision_t;

/** Whether products are written as an assembly. */
typedef enum cgl_io_step_write_assembly
{
  CGL_IO_STEP_WRITE_ASSEMBLY_OFF = 0, /**< Write a single product. */
  CGL_IO_STEP_WRITE_ASSEMBLY_ON  = 1, /**< Always write an assembly structure. */
  CGL_IO_STEP_WRITE_ASSEMBLY_AUTO =
    2, /**< Write an assembly when the document has one (default). */
  CGL_IO_STEP_WRITE_ASSEMBLY_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_write_assembly_t;

/** STEP application protocol written to the file. */
typedef enum cgl_io_step_schema
{
  CGL_IO_STEP_SCHEMA_AP214CD         = 1, /**< AP214 committee draft. */
  CGL_IO_STEP_SCHEMA_AP214DIS        = 2, /**< AP214 draft international standard. */
  CGL_IO_STEP_SCHEMA_AP203           = 3, /**< AP203, configuration-controlled 3D design. */
  CGL_IO_STEP_SCHEMA_AP214IS         = 4, /**< AP214 international standard. */
  CGL_IO_STEP_SCHEMA_AP242DIS        = 5, /**< AP242 draft international standard (default). */
  CGL_IO_STEP_SCHEMA_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_schema_t;

/** Length unit written to the file. */
typedef enum cgl_io_step_length_unit
{
  CGL_IO_STEP_LENGTH_UNIT_GRAPH =
    0, /**< Unit of the graph; millimeters when the graph unit is not known (default). */
  CGL_IO_STEP_LENGTH_UNIT_INCH            = 1,  /**< Inch. */
  CGL_IO_STEP_LENGTH_UNIT_MM              = 2,  /**< Millimeter. */
  CGL_IO_STEP_LENGTH_UNIT_FOOT            = 4,  /**< Foot. */
  CGL_IO_STEP_LENGTH_UNIT_MILE            = 5,  /**< Mile. */
  CGL_IO_STEP_LENGTH_UNIT_M               = 6,  /**< Meter. */
  CGL_IO_STEP_LENGTH_UNIT_KM              = 7,  /**< Kilometer. */
  CGL_IO_STEP_LENGTH_UNIT_MIL             = 8,  /**< Thousandth of an inch. */
  CGL_IO_STEP_LENGTH_UNIT_MICRON          = 9,  /**< Micrometer. */
  CGL_IO_STEP_LENGTH_UNIT_CM              = 10, /**< Centimeter. */
  CGL_IO_STEP_LENGTH_UNIT_MICROINCH       = 11, /**< Millionth of an inch. */
  CGL_IO_STEP_LENGTH_UNIT_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_length_unit_t;

/** How free vertices are written. */
typedef enum cgl_io_step_vertex_mode
{
  CGL_IO_STEP_VERTEX_ONE_COMPOUND    = 0, /**< All free vertices in one compound (default). */
  CGL_IO_STEP_VERTEX_SINGLE_VERTEX   = 1, /**< One representation per vertex. */
  CGL_IO_STEP_VERTEX_RESERVED_FUTURE = 0x7fffffff
} cgl_io_step_vertex_mode_t;

/** Representation used to write the shapes. */
typedef enum cgl_io_step_model_type
{
  CGL_IO_STEP_MODEL_AS_IS               = 0, /**< Choose from the shape type (default). */
  CGL_IO_STEP_MODEL_MANIFOLD_SOLID_BREP = 1, /**< Manifold solid B-rep. */
  CGL_IO_STEP_MODEL_BREP_WITH_VOIDS     = 2, /**< B-rep with voids. */
  CGL_IO_STEP_MODEL_FACETED_BREP        = 3, /**< Faceted B-rep. */
  CGL_IO_STEP_MODEL_FACETED_BREP_AND_BREP_WITH_VOIDS =
    4,                                       /**< Faceted B-rep and B-rep with voids. */
  CGL_IO_STEP_MODEL_SHELL_BASED_SURFACE = 5, /**< Shell-based surface model. */
  CGL_IO_STEP_MODEL_GEOMETRIC_CURVE_SET = 6, /**< Geometric curve set. */
  CGL_IO_STEP_MODEL_HYBRID              = 7, /**< Hybrid of the above. */
  CGL_IO_STEP_MODEL_RESERVED_FUTURE     = 0x7fffffff
} cgl_io_step_model_type_t;

/** Version of #cgl_io_step_read_options_t. */
#define CGL_IO_STEP_READ_OPTIONS_VERSION_1 1u
/** Version of #cgl_io_step_write_options_t. */
#define CGL_IO_STEP_WRITE_OPTIONS_VERSION_1 1u

/**
 * Options for #cgl_io_step_read_tds and #cgl_io_step_read_memory_tds. Pass NULL for defaults.
 *
 * Flags are 0 or 1. Defaults are listed per field. Settings without a typed
 * field are reachable through @c config_text.
 */
typedef struct cgl_io_step_read_options
{
  uint32_t    struct_version; /**< Must be #CGL_IO_STEP_READ_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; set to NULL. */

  cgl_io_step_read_precision_t precision_mode; /**< Default FILE. */
  double precision_value; /**< Used by USER mode; finite > 0; in the file's length unit; default 0.0001. */
  cgl_io_step_read_max_precision_t max_precision_mode;  /**< Default PREFERRED. */
  double                           max_precision_value; /**< Finite > 0; in the file's length unit; default 1. */
  int32_t                     same_parameter; /**< 1 to make each edge's 3D curve and face curves agree within tolerance; default 0. */
  cgl_io_step_surface_curve_t surface_curve_mode; /**< Default DEFAULT. */
  double encode_regularity_angle;      /**< Radians, finite > 0; edges with a smaller face angle are
                                          marked regular; default 0.57295779513. */
  cgl_io_step_angle_unit_t angle_unit; /**< Default FILE. */

  int32_t product_mode; /**< 1 to select top-level products and assemblies; default 1. */
  cgl_io_step_product_context_t product_context; /**< Default ALL. */
  cgl_io_step_shape_repr_t      shape_repr;      /**< Default ALL. */
  cgl_io_step_tessellated_t     tessellated;     /**< Default ON. */
  cgl_io_step_assembly_level_t  assembly_level;  /**< Default ALL. */
  int32_t
    relationship; /**< 1 to read shapes tied by SHAPE_REPRESENTATION_RELATIONSHIP; default 1. */
  int32_t shape_aspect;          /**< 1 to read shapes tied by SHAPE_ASPECT; default 1. */
  int32_t constructive_relation; /**< 1 to read CONSTRUCTIVE_GEOMETRY_REPRESENTATION_RELATIONSHIP;
                                    default 0. */
  int32_t subshape_names;        /**< 1 to read sub-shape names; default 0. */
  int32_t nonmanifold;           /**< 1 to read non-manifold topology; default 0. */
  int32_t ideas;                 /**< 1 for I-Deas-style STEP processing; default 0. */
  int32_t all_shapes;            /**< 1 to read every top-level solid and shell; default 0. */
  int32_t root_transformation;   /**< 1 to apply the transformation of the root representation;
                                    default 1. */

  int32_t colors;           /**< 1 to read colors; default 1. */
  int32_t names;            /**< 1 to read names; default 1. */
  int32_t layers;           /**< 1 to read layers; default 1. */
  int32_t props;            /**< 1 to read validation properties; default 1. */
  int32_t metadata;         /**< 1 to read metadata; default 1. */
  int32_t product_metadata; /**< 1 to read product metadata; default 0. */

  double length_unit_m; /**< Meters per graph unit; finite > 0; default 0.001 (millimeter). */

  const char* config_text; /**< format resource text applied after the fields above; its keys
                              override them. NULL for none. @sa cgl_io_step_config_text */
} cgl_io_step_read_options_t;

/** Initializer holding the defaults listed per field of #cgl_io_step_read_options_t. */
#define CGL_IO_STEP_READ_OPTIONS_INIT                                                              \
  {CGL_IO_STEP_READ_OPTIONS_VERSION_1,                                                             \
   NULL,                                                                                           \
   CGL_IO_STEP_READ_PRECISION_FILE,                                                                \
   0.0001,                                                                                         \
   CGL_IO_STEP_READ_MAX_PRECISION_PREFERRED,                                                       \
   1.0,                                                                                            \
   0,                                                                                              \
   CGL_IO_STEP_SURFACE_CURVE_DEFAULT,                                                              \
   0.57295779513,                                                                                  \
   CGL_IO_STEP_ANGLE_UNIT_FILE,                                                                    \
   1,                                                                                              \
   CGL_IO_STEP_PRODUCT_CONTEXT_ALL,                                                                \
   CGL_IO_STEP_SHAPE_REPR_ALL,                                                                     \
   CGL_IO_STEP_TESSELLATED_ON,                                                                     \
   CGL_IO_STEP_ASSEMBLY_LEVEL_ALL,                                                                 \
   1,                                                                                              \
   1,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   1,                                                                                              \
   1,                                                                                              \
   1,                                                                                              \
   1,                                                                                              \
   1,                                                                                              \
   1,                                                                                              \
   0,                                                                                              \
   0.001,                                                                                          \
   NULL}

/**
 * Options for #cgl_io_step_write_tds and #cgl_io_step_write_memory_tds. Pass NULL for defaults.
 *
 * Flags are 0 or 1. A NULL @c product_name takes the graph header title; NULL @c config_text applies no keys. Defaults are
 * the STEP format defaults, except @c schema (AP242DIS), @c tessellated (ON) and
 * @c unit (graph unit), which are CGL choices.
 */
typedef struct cgl_io_step_write_options
{
  uint32_t    struct_version; /**< Must be #CGL_IO_STEP_WRITE_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; set to NULL. */

  cgl_io_step_write_precision_t precision_mode; /**< Default AVERAGE. */
  double precision_value; /**< Finite > 0; used by SESSION and GREATEST; in the file's length unit; default 0.0001. */
  cgl_io_step_write_assembly_t assembly_mode; /**< Default AUTO. */
  cgl_io_step_schema_t         schema;        /**< Default AP242DIS. */
  cgl_io_step_tessellated_t    tessellated;   /**< Default ON. */
  const char*
    product_name; /**< UTF-8 product name. NULL takes the graph header title; "" writes none. */
  int32_t surface_curves; /**< 1 to write curves in the parametric space of surfaces; default 1. */
  cgl_io_step_length_unit_t unit;             /**< Default GRAPH. */
  cgl_io_step_vertex_mode_t vertex_mode;      /**< Default ONE_COMPOUND. */
  int32_t                   subshape_names;   /**< 1 to write sub-shape names; default 0. */
  int32_t                   colors;           /**< 1 to write colors; default 1. */
  int32_t                   nonmanifold;      /**< 1 to write non-manifold topology; default 0. */
  int32_t                   names;            /**< 1 to write names; default 1. */
  int32_t                   layers;           /**< 1 to write layers; default 1. */
  int32_t                   props;            /**< 1 to write validation properties; default 1. */
  int32_t                   metadata;         /**< 1 to write metadata; default 1. */
  int32_t                   materials;        /**< 1 to write materials; default 1. */
  int32_t                   vis_materials;    /**< 1 to write visual materials; default 0. */
  cgl_io_step_model_type_t  model_type;       /**< Default AS_IS. */
  int32_t                   clean_duplicates; /**< 1 to remove duplicate entities; default 0. */
  int32_t scaling_trsf; /**< 1 to write scaling as a Cartesian operator; default 1. */

  const char* config_text; /**< format resource text applied after the fields above; its keys
                              override them. NULL for none. @sa cgl_io_step_config_text */
} cgl_io_step_write_options_t;

/** Initializer holding the defaults listed per field of #cgl_io_step_write_options_t. */
#define CGL_IO_STEP_WRITE_OPTIONS_INIT                                                             \
  {CGL_IO_STEP_WRITE_OPTIONS_VERSION_1,                                                            \
   NULL,                                                                                           \
   CGL_IO_STEP_WRITE_PRECISION_AVERAGE,                                                            \
   0.0001,                                                                                         \
   CGL_IO_STEP_WRITE_ASSEMBLY_AUTO,                                                                \
   CGL_IO_STEP_SCHEMA_AP242DIS,                                                                    \
   CGL_IO_STEP_TESSELLATED_ON,                                                                     \
   NULL,                                                                                           \
   1,                                                                                              \
   CGL_IO_STEP_LENGTH_UNIT_GRAPH,                                                                         \
   CGL_IO_STEP_VERTEX_ONE_COMPOUND,                                                                \
   0,                                                                                              \
   1,                                                                                              \
   0,                                                                                              \
   1,                                                                                              \
   1,                                                                                              \
   1,                                                                                              \
   1,                                                                                              \
   1,                                                                                              \
   0,                                                                                              \
   CGL_IO_STEP_MODEL_AS_IS,                                                                        \
   0,                                                                                              \
   1,                                                                                              \
   NULL}

/**
 * Initializes @p options to the values of #CGL_IO_STEP_READ_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_step_read_tds
 */
CGL_API void CGL_CALL cgl_io_step_read_options_init(cgl_io_step_read_options_t* options);

/**
 * Initializes @p options to the values of #CGL_IO_STEP_WRITE_OPTIONS_INIT.
 *
 * @param[out] options  Borrows it.  NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_step_write_tds
 */
CGL_API void CGL_CALL cgl_io_step_write_options_init(cgl_io_step_write_options_t* options);

/**
 * Copies every setting of the STEP format with its default as format resource text; edit lines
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
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_step_read_options_t, cgl_io_step_write_options_t
 */
CGL_API cgl_status_t CGL_CALL cgl_io_step_config_text(char*   buffer,
                                                      size_t  capacity,
                                                      size_t* out_required);

/**
 * Reads a STEP file into a fresh graph.
 *
 * The file header (FILE_DESCRIPTION, FILE_NAME, FILE_SCHEMA) fills the graph header: description,
 * source name, authors, organizations, preprocessor, originating system, authorization, source
 * schemas, and the modification time when the time stamp is ISO 8601.
 *
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path.  Must be non-NULL.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_graph   Owns it.  Receives a new graph on success; NULL on failure.
 * @param[out] out_root    Borrows it.  Receives the first read root; invalid on failure.
 * @param[out] out_report  Borrows it.  May be NULL; otherwise initialized by the caller
 *                         (#CGL_DE_REPORT_INIT) and filled on success.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p path, @p out_graph or @p out_root is NULL; @p options or
 *                                 @p out_report has a non-NULL @c p_next, a flag outside 0/1, an
 *                                 unknown enum value or a non-positive number.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_FORMAT_ERROR      @c config_text was rejected as a whole (unknown keys are ignored; a
 *                              malformed line rejects the text), or the file holds no shapes.
 * @retval CGL_IO_ERROR          The file is missing or unreadable, or is not a valid STEP file.
 * @retval CGL_TOPOLOGY_INVALID  The shapes did not convert to a graph.
 * @retval CGL_NOT_DONE          The document structure did not convert.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_step_read, cgl_io_step_write_tds, cgl_io_step_config_text, cgl_graph_free
 */
CGL_API cgl_status_t CGL_CALL cgl_io_step_read_tds(const char*                       path,
                                                   const cgl_io_step_read_options_t* options,
                                                   cgl_graph_t**                     out_graph,
                                                   cgl_node_id_t*                    out_root,
                                                   cgl_de_report_t*                  out_report);

/**
 * Reads STEP data from memory into a fresh graph; see #cgl_io_step_read_tds.
 *
 * @param[in]  data        Borrows it.  Readable bytes; must be non-NULL.
 * @param[in]  size        Byte count at @p data; must be > 0.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_graph   Owns it.  Receives a new graph on success; NULL on failure.
 * @param[out] out_root    Borrows it.  Receives the first read root; invalid on failure.
 * @param[out] out_report  Borrows it.  May be NULL.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  As #cgl_io_step_read_tds; also @p data is NULL or @p size is zero.
 * @retval CGL_VERSION_MISMATCH  As #cgl_io_step_read_tds.
 * @retval CGL_FORMAT_ERROR      As #cgl_io_step_read_tds.
 * @retval CGL_IO_ERROR          The data is not a readable STEP stream.
 * @retval CGL_TOPOLOGY_INVALID  As #cgl_io_step_read_tds.
 * @retval CGL_NOT_DONE          As #cgl_io_step_read_tds.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_io_step_read_memory, cgl_io_step_write_memory_tds, cgl_graph_free
 */
CGL_API cgl_status_t CGL_CALL cgl_io_step_read_memory_tds(const uint8_t*                    data,
                                                          size_t                            size,
                                                          const cgl_io_step_read_options_t* options,
                                                          cgl_graph_t**    out_graph,
                                                          cgl_node_id_t*   out_root,
                                                          cgl_de_report_t* out_report);

/**
 * Writes the whole graph to a STEP file: its root products, or its parentless topology.
 *
 * The file is written through an exchange document, so names, colors, layers, materials and
 * assembly structure are kept. The product name is the graph header title when @c product_name is
 * NULL. When @c unit is #CGL_IO_STEP_LENGTH_UNIT_GRAPH and the graph unit is known, the file uses that
 * unit.
 *
 * @param[in]  graph       Borrows it.  Must be non-NULL.
 * @param[in]  path        Borrows it.  NUL-terminated UTF-8 path; an existing file is overwritten.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_report  Borrows it.  May be NULL; see #cgl_io_step_read_tds.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p graph or @p path is NULL; @p options or @p out_report has a
 *                                 non-NULL @c p_next, a flag outside 0/1, an unknown enum value or
 *                                 a non-positive number.
 * @retval CGL_VERSION_MISMATCH  @p options or @p out_report has an unsupported struct_version.
 * @retval CGL_NOT_FOUND         The graph has no product or topology to write.
 * @retval CGL_FORMAT_ERROR      config_text was rejected as a whole (unknown keys are ignored; a
 * malformed line rejects the text).
 * @retval CGL_NOT_DONE          The graph did not convert to a document.
 * @retval CGL_IO_ERROR          The file cannot be written.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_io_step_read_tds, cgl_io_step_config_text
 */
CGL_API cgl_status_t CGL_CALL cgl_io_step_write_tds(const cgl_graph_t*                 graph,
                                                    const char*                        path,
                                                    const cgl_io_step_write_options_t* options,
                                                    cgl_de_report_t*                   out_report);

/**
 * Writes the whole graph as STEP data to caller memory; see #cgl_io_step_write_tds.
 *
 * Sizing call: pass @p out_data NULL with @p capacity 0 to learn @p out_size, then call again
 * with a buffer of at least that size. The data is produced on both calls.
 *
 * @param[in]  graph       Borrows it.  Must be non-NULL.
 * @param[in]  options     Borrows it.  May be NULL for defaults.
 * @param[out] out_report  Borrows it.  May be NULL; see #cgl_io_step_read_tds.
 * @param[out] out_data    Borrows it.  Caller-owned buffer, or NULL for sizing.
 * @param[in]  capacity    Size of @p out_data in bytes; must be 0 when @p out_data is NULL.
 * @param[out] out_size    Borrows it.  Must be non-NULL.  Receives the byte count.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  As #cgl_io_step_write_tds; also @p out_size is NULL, or @p out_data is NULL with non-zero
 *                              @p capacity.
 * @retval CGL_VERSION_MISMATCH  As #cgl_io_step_write_tds.
 * @retval CGL_NOT_FOUND         As #cgl_io_step_write_tds.
 * @retval CGL_FORMAT_ERROR      As #cgl_io_step_write_tds.
 * @retval CGL_NOT_DONE          As #cgl_io_step_write_tds.
 * @retval CGL_BUFFER_TOO_SMALL  @p out_data is non-NULL and @p capacity is below the
 *                              required size written to @p out_size.
 * @retval CGL_IO_ERROR          The format writer failed.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 *
 * @threadsafe Yes (read-only on graph).
 *
 * @sa cgl_io_step_read_memory_tds, cgl_io_step_write_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_io_step_write_memory_tds(const cgl_graph_t*                 graph,
                               const cgl_io_step_write_options_t* options,
                               cgl_de_report_t*                   out_report,
                               uint8_t*                           out_data,
                               size_t                             capacity,
                               size_t*                            out_size);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_IO_STEP_TDS_H */
