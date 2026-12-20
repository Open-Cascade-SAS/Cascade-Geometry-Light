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
 * @file cgl_text.h
 * @brief CascadeGeometryLight: text-to-shape module public API.
 *
 * Measures formatted UTF-8 text, or converts it into a Compound of planar
 * faces (filled glyphs) / wires (glyph outlines) and inserts the topology into
 * a graph as a single root node.  The topology result is suitable for use as a
 * profile in subsequent operations, for example extruded with #cgl_prim_make_prism_tds.
 *
 * Fonts are resolved either by family name (the system font registry is
 * scanned at first use) or by explicit absolute path to a .ttf/.otf
 * file. Missing glyphs use a fallback font; the primary font's
 * .notdef glyph is used when none has the glyph.
 *
 * @note Text geometry is stored in the graph; the caller owns none. It is not semantic PMI;
 * use the PMI calls in cgl_topo_pmi.h for authored annotations.
 */

#ifndef CGL_TEXT_H
#define CGL_TEXT_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_geom.h"
#include "cgl_topo.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Font style aspect.
 */
typedef enum cgl_text_font_aspect
{
  CGL_TEXT_FONT_ASPECT_REGULAR         = 0, /**< Default. */
  CGL_TEXT_FONT_ASPECT_BOLD            = 1,
  CGL_TEXT_FONT_ASPECT_ITALIC          = 2,
  CGL_TEXT_FONT_ASPECT_BOLD_ITALIC     = 3,
  CGL_TEXT_FONT_ASPECT_RESERVED_FUTURE = 0x7fffffff
} cgl_text_font_aspect_t;

/**
 * Horizontal alignment of multi-line text relative to @c placement.location.
 */
typedef enum cgl_text_halign
{
  CGL_TEXT_HALIGN_LEFT            = 0, /**< Default. Pen-x = placement.location.x. */
  CGL_TEXT_HALIGN_CENTER          = 1, /**< Each line centered on placement.location.x. */
  CGL_TEXT_HALIGN_RIGHT           = 2, /**< Each line ends at placement.location.x. */
  CGL_TEXT_HALIGN_RESERVED_FUTURE = 0x7fffffff
} cgl_text_halign_t;

/**
 * Vertical alignment of the text block relative to @c placement.location.
 */
typedef enum cgl_text_valign
{
  CGL_TEXT_VALIGN_BOTTOM          = 0, /**< Bottom of the text block bounds. */
  CGL_TEXT_VALIGN_BASELINE        = 1, /**< Default. Baseline of the first line. */
  CGL_TEXT_VALIGN_CENTER          = 2, /**< Vertical center of the text block bounds. */
  CGL_TEXT_VALIGN_TOP             = 3, /**< Top of the text block bounds. */
  CGL_TEXT_VALIGN_RESERVED_FUTURE = 0x7fffffff
} cgl_text_valign_t;

/** Current #cgl_text_info_t version. */
#define CGL_TEXT_INFO_VERSION_1 1u
/** Current #cgl_text_metrics_t version. */
#define CGL_TEXT_METRICS_VERSION_1 1u

/**
 * Info for #cgl_text_measure, #cgl_text_make_faces, #cgl_text_make_wires, and
 * #cgl_text_make_wires_tds.
 *
 * Lays out @c utf8_text on the XY plane of @c placement (Z up, X along
 * the writing direction) at the given glyph @c height. Lines are
 * separated by newline characters and aligned according to @c horizontal_align /
 * @c vertical_align. Exactly one of @c font_family / @c font_path must be
 * non-NULL; supplying both is invalid. Explicit newline characters control
 * line breaks; automatic wrapping is not supported. @c height is required and has no usable
 * default.
 */
typedef struct cgl_text_info
{
  uint32_t              struct_version; /**< Must be #CGL_TEXT_INFO_VERSION_1. */
  const void*           p_next;         /**< Reserved for extensions; must be NULL. */
  cgl_axis2_placement_t placement;      /**< Baseline frame; defaults to XOY. */
  const char*           utf8_text;      /**< Borrows it. Required, non-empty UTF-8 string. */
  const char*
    font_family; /**< Borrows it. Family name (e.g. "Arial"). NULL when @c font_path is used. */
  const char*
    font_path; /**< Borrows it. Absolute path to a .ttf/.otf file. NULL to look up by family. */
  cgl_text_font_aspect_t font_aspect; /**< Style aspect; defaults to REGULAR. */
  double height; /**< Glyph size in model units; finite and > 0. No default; must be set. */
  cgl_text_halign_t horizontal_align; /**< Horizontal alignment; defaults to LEFT. */
  cgl_text_valign_t vertical_align;   /**< Vertical alignment; defaults to BASELINE. */
} cgl_text_info_t;

/**
 * Formatted text metrics returned by #cgl_text_measure.
 *
 * Initialize with #CGL_TEXT_METRICS_INIT or
 * #cgl_text_metrics_init before passing to #cgl_text_measure.
 */
typedef struct cgl_text_metrics
{
  uint32_t    struct_version; /**< Must be #CGL_TEXT_METRICS_VERSION_1. */
  const void* p_next;         /**< Reserved for extensions; must be NULL. */
  double      width;          /**< Formatted text width in model units. */
  double      height;         /**< Formatted text height in model units. */
  double      left;           /**< Formatted local bounding box left coordinate. */
  double      right;          /**< Formatted local bounding box right coordinate. */
  double      bottom;         /**< Formatted local bounding box bottom coordinate. */
  double      top;            /**< Formatted local bounding box top coordinate. */
  double      ascender;       /**< Font ascender in model units. */
  double      descender;      /**< Font descender in model units. */
  double      line_spacing;   /**< Baseline-to-baseline distance in model units. */
} cgl_text_metrics_t;

/** Static initializer for #cgl_text_info_t. */
#define CGL_TEXT_INFO_INIT                                                                         \
  {CGL_TEXT_INFO_VERSION_1,                                                                        \
   NULL,                                                                                           \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}},                                            \
   NULL,                                                                                           \
   NULL,                                                                                           \
   NULL,                                                                                           \
   CGL_TEXT_FONT_ASPECT_REGULAR,                                                                   \
   0.0,                                                                                            \
   CGL_TEXT_HALIGN_LEFT,                                                                           \
   CGL_TEXT_VALIGN_BASELINE}

/** Static initializer for #cgl_text_metrics_t. */
#define CGL_TEXT_METRICS_INIT                                                                      \
  {CGL_TEXT_METRICS_VERSION_1, NULL, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}

/**
 * Runtime initializer for #cgl_text_info_t.
 *
 * Sets all fields to #CGL_TEXT_INFO_INIT.
 *
 * @param[out] info  Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_text_make_faces, cgl_text_make_wires, cgl_text_make_wires_tds, cgl_text_measure
 */
CGL_API void CGL_CALL cgl_text_info_init(cgl_text_info_t* info);

/**
 * Runtime initializer for #cgl_text_metrics_t.
 *
 * Sets all fields to #CGL_TEXT_METRICS_INIT.
 *
 * @param[out] metrics Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_text_measure
 */
CGL_API void CGL_CALL cgl_text_metrics_init(cgl_text_metrics_t* metrics);

/**
 * Measures formatted text without inserting topology into a graph.
 *
 * Layout, font selection, fallback behavior, and alignment match
 * #cgl_text_make_faces. Metrics are reported in the local XY text
 * coordinate system before @c info->placement is applied to generated
 * topology. Use this to size labels, drawing annotations, engraving
 * pockets, or downstream layout before creating faces or wires.
 *
 * @param[in]  info        Borrows it. Must be non-NULL; see #cgl_text_info_t.
 * @param[out]    out_metrics Borrows it. Must be non-NULL and initialized with
 *                         #cgl_text_metrics_init; receives the measured values on success.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @p info or @p out_metrics is NULL, a @c p_next is non-NULL, or
 *                                 @p info violates the rules of #cgl_text_info_t.
 * @retval CGL_VERSION_MISMATCH  An input or output @c struct_version is
 *                                 unrecognized.
 * @retval CGL_GEOMETRY_INVALID  Font could not be loaded, or the layout produced no geometry.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_text_info_init, cgl_text_metrics_init, cgl_text_make_faces, cgl_text_make_wires_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_text_measure(const cgl_text_info_t* info,
                                               cgl_text_metrics_t*    out_metrics);

/**
 * Produces a Compound of planar faces from a string and inserts it
 * into @p graph as a single root node.
 *
 * Multi-line input (newline-separated) is laid out with the alignment
 * specified in @p info. When @c font_family does not match any installed
 * font, or when individual glyphs are unsupported by the chosen face,
 * a default fallback font is substituted without failing the
 * call. Use
 * @c font_path when you need a hard guarantee that a specific file is
 * used; a missing file is reported as @c CGL_GEOMETRY_INVALID.
 *
 * @param[in,out] graph        Borrows it. Must be non-NULL.
 * @param[in]     info         Borrows it. Must be non-NULL; see #cgl_text_info_t.
 * @param[out]    out_compound Borrows it (caller-allocated slot). Must be
 *                             non-NULL. On success receives the new Compound
 *                             NodeId; on failure set to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer argument is NULL, or @p info violates the rules of
 *                                 #cgl_text_info_t.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  Font could not be loaded, or the layout
 *                                 produced no usable geometry.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No. Mutates @p graph.
 *
 * @sa cgl_text_make_wires, cgl_text_make_wires_tds, cgl_prim_make_prism_tds, cgl_text_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_text_make_faces(cgl_graph_t*           graph,
                                                  const cgl_text_info_t* info,
                                                  cgl_node_id_t*         out_compound);

/**
 * Produces a Compound of glyph outline wires from a string and inserts it
 * into @p graph as a single root node.
 *
 * Layout, font selection, fallback and placement match #cgl_text_make_faces.
 * The wires are the boundary loops of the glyph faces: one closed wire per
 * outer outline and per hole, in the placement of its glyph. Repeated
 * characters share one wire definition per outline. The result contains no faces. Use the wires for
 * laser and CNC paths, engraving curves and custom profiles. The wires are not filled; for filled
 * glyphs use #cgl_text_make_faces.
 *
 * @param[in,out] graph        Borrows it. Must be non-NULL.
 * @param[in]     info         Borrows it. Same requirements as for
 *                             #cgl_text_make_faces.
 * @param[out]    out_compound Borrows it (caller-allocated slot). Must be
 *                             non-NULL. On success receives the new Compound
 *                             NodeId; on failure set to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer argument is NULL, or @p info violates the rules of
 *                                 #cgl_text_info_t.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognized.
 * @retval CGL_GEOMETRY_INVALID  The font could not be loaded, or the layout
 *                                 produced no outline wires.
 * @retval CGL_TOPOLOGY_INVALID  A loop could not be turned into a wire, or the
 *                                 result could not be assembled. The graph may
 *                                 then hold unattached glyph faces.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No. Mutates @p graph.
 *
 * @sa cgl_text_make_faces, cgl_text_make_wires_tds, cgl_text_info_init
 */
CGL_API cgl_status_t CGL_CALL cgl_text_make_wires(cgl_graph_t*           graph,
                                                  const cgl_text_info_t* info,
                                                  cgl_node_id_t*         out_compound);
#ifdef __cplusplus
} /* extern "C" */
#endif

#include "cgl_text_tds.h"

#endif /* CGL_TEXT_H */
