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
 * @file cgl_text_tds.h
 * @brief CascadeGeometryLight: text calls through a topological data structure (`_tds`).
 *
 * Calls in this header rebuild a standalone shape from the graph, run a kernel algorithm and import
 * the result back. Included by cgl_text.h.
 */

#ifndef CGL_TEXT_TDS_H
#define CGL_TEXT_TDS_H

#include "cgl_text.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Produces a Compound of glyph outline wires from a string and inserts it
 * into @p graph as a single root node.
 *
 * Layout, font selection, fallback behavior, and placement match
 * #cgl_text_make_faces. See #cgl_text_make_wires for the wire contract.
 *
 * @param[in,out] graph        Borrows it. Must be non-NULL.
 * @param[in]     info         Borrows it. Must be non-NULL. Same requirements as for
 *                             #cgl_text_make_faces; units and frame as in #cgl_text_info_t.
 * @param[out]    out_compound Borrows it (caller-allocated slot). Must be
 *                             non-NULL. On success receives the new Compound
 *                             NodeId; on failure set to #CGL_NODE_ID_INVALID.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  Any pointer argument is NULL, @c info->p_next is non-NULL,
 *                                 @c utf8_text is empty, @c height is non-positive, the font
 *                                 selectors are not exactly one of @c font_family or
 *                                 @c font_path, layout options are invalid, or an alignment or
 *                                 aspect enum is out of range.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_GEOMETRY_INVALID  Font could not be loaded, or the layout
 *                                 produced no usable outline wires.
 * @retval CGL_TOPOLOGY_INVALID  The wires could not be added to the graph.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No. Mutates @p graph.
 *
 * @sa cgl_text_make_faces, cgl_text_make_wires, cgl_text_info_init, cgl_prim_make_prism_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_text_make_wires_tds(cgl_graph_t*           graph,
                                                      const cgl_text_info_t* info,
                                                      cgl_node_id_t*         out_compound);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_TEXT_TDS_H */
