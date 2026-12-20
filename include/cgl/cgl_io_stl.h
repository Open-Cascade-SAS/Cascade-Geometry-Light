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
 * @file cgl_io_stl.h
 * @brief CascadeGeometryLight: STL file I/O (stereolithography mesh format).
 *
 * Reads and writes STL files (binary and ASCII). The calls are declared in cgl_io_stl_tds.h and
 * go through an exchange document.
 *
 * STL stores triangles only: the writer emits the stored triangulation of faces, and faces without
 * one are written without triangles. Run #cgl_mesh_generate before writing.
 *
 * Direct node and reference IDs are graph-local and are not serialized.
 */

#ifndef CGL_IO_STL_H
#define CGL_IO_STL_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_topo.h"

#include "cgl_io_stl_tds.h"

#endif /* CGL_IO_STL_H */
