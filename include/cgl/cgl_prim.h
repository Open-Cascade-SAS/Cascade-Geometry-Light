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
 * @file cgl_prim.h
 * @brief CascadeGeometryLight: primitives module public API umbrella.
 *
 * Include this header for the complete primitive construction surface, or
 * include one of the family headers directly:
 *   - cgl_prim_solid.h   : analytic solids and half-spaces.
 *   - cgl_prim_sketch.h  : sketch wires, arcs, faces, and planar helpers.
 *   - cgl_prim_sweep.h   : extrusions, revolutions, sweeps, lofts, offsets, thickening.
 *   - cgl_prim_feature.h : face recipes, sheet forming, and local features.
 * Calls ending in `_tds` live in the matching cgl_prim_<family>_tds.h, included by each family
 * header.
 *
 * @note Constructed geometry and topology are stored in the receiving graph.
 * @pre Lengths are in model units; angles are in radians. Initialize each typed info record with
 * its
 * `_init` function. A returned root has no enclosing product until one wraps it; see
 * #cgl_graph_root_products.
 */

#ifndef CGL_PRIM_H
#define CGL_PRIM_H

#include "cgl_prim_feature.h"
#include "cgl_prim_sketch.h"
#include "cgl_prim_solid.h"
#include "cgl_prim_sweep.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Returns the prim module descriptor without changing TLS error state.
 *
 * The descriptor identifies the defining prim image and binds to the exact
 * core, geom, and topo descriptors used by direct-linked primitive
 * operations. Calling this query does not itself register the module.
 *
 * @return Borrowed pointer to the immutable process-lifetime prim descriptor;
 *         never NULL and must not be freed.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_core_module_entry, cgl_geom_module_entry,
 *     cgl_topo_module_entry, cgl_module_descriptor_t
 */
CGL_MODULE_API const cgl_module_descriptor_t* CGL_CALL cgl_prim_module_entry(void);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_PRIM_H */
