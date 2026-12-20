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
 * @file cgl_bool.h
 * @brief CascadeGeometryLight: boolean operations module public API.
 *
 * Five operations:
 *   - Fuse    (union of two argument groups)
 *   - Cut     (subtraction of tools from objects)
 *   - Common  (intersection of two argument groups)
 *   - Section (edges and vertices where the objects and tools meet)
 *   - Split   (splits objects using tools as cutters)
 *
 * Declarations and per-call contracts are in cgl_bool_tds.h.
 *
 * Every entry point takes a single #cgl_graph_t* in which the inputs
 * already live, runs the operation, and **merges the result back into
 * that same graph** as a new topology root. The result root's NodeId is
 * returned in @c out_root. Input NodeIds remain valid and continue to
 * refer to the originating subgraph; the operation does not mutate them.
 * Derived definitions inherit names and colors of same-kind inputs; existing target attributes win
 * and conflicting contributor values stay unassigned.
 *
 * @note The graph owns the result topology; input definitions remain in the graph.
 * @pre Inputs remain in the graph. Use the returned result root; do not assume the operation
 * replaces the input product. #CGL_OK does not certify the result geometry; run validity checks
 * on the result roots.
 */

#ifndef CGL_BOOL_H
#define CGL_BOOL_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_topo.h"

#include "cgl_bool_tds.h"

#endif /* CGL_BOOL_H */
