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
 * @file cgl_surfaces_tds.h
 * @brief CascadeGeometryLight: surface calls through a topological data structure (`_tds`).
 *
 * Calls in this header rebuild a standalone shape from the graph, run a kernel algorithm and import
 * the result back. Included by cgl_surfaces.h.
 */

#ifndef CGL_SURFACES_TDS_H
#define CGL_SURFACES_TDS_H

#include "cgl_surfaces.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Computes the surface area over the full bounded UV parameter domain.
 *
 * Unbounded surfaces, such as an infinite plane, cannot produce a finite area. The result is in
 * squared model units.
 *
 * @param[in]  graph       Borrows it. Graph containing the surface.  Must be non-NULL.
 * @param[in]  surface_id  Surface ID owned by @p graph; not #CGL_SURFACE_ID_INVALID.
 * @param[out] out_area    Borrows it. Caller-owned output that receives the surface area.  Must be
 * non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT @p graph or @p out_area is NULL, or @p surface_id is invalid.
 * @retval CGL_GEOMETRY_INVALID The surface is invalid or unbounded.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_graph_mass_properties_many, cgl_curve_length
 */
CGL_API cgl_status_t CGL_CALL cgl_surface_area_tds(const cgl_graph_t* graph,
                                                   cgl_surface_id_t   surface_id,
                                                   double*            out_area);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_SURFACES_TDS_H */
