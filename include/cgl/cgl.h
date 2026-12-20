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
 * @file cgl.h
 * @brief CascadeGeometryLight: umbrella public include.
 *
 * Pulls in the public header of every module enabled at configure time. Modules
 * disabled at configure time are gated by `CGL_HAS_<MODULE>` macros so this header
 * continues to compile. Headers of exchange formats without a gate (for example
 * cgl_io_fbx_tds.h) are included individually.
 *
 * ## Feature gating
 *
 * The build defines @c CGL_HAS_<MODULE> as compile definitions for the modules enabled at
 * configure time. This umbrella uses them to include only available headers; downstream
 * code may use them for compile-time feature checks. Without optional modules only the
 * @c core module is included.
 *
 * Prefer specific module headers when compile time matters.
 *
 * @sa cgl_core.h, cgl.hpp
 */

#ifndef CGL_H
#define CGL_H

#include "cgl_core.h"

#ifdef CGL_HAS_GEOM
  #include "cgl_curves.h"
  #include "cgl_curves2d.h"
  #include "cgl_curves_common.h"
  #include "cgl_geom.h"
  #include "cgl_sketch_solver.h"
  #include "cgl_surfaces.h"
#endif

#ifdef CGL_HAS_TOPO
  #include "cgl_io_ode.h"
  #include "cgl_topo.h"
  #include "cgl_topo_algo.h"
  #include "cgl_topo_build.h"
  #include "cgl_topo_pmi.h"
  #include "cgl_topo_relation.h"
  #include "cgl_topo_types.h"
#endif

#ifdef CGL_HAS_PRIM
  #include "cgl_prim.h"
#endif

#ifdef CGL_HAS_TEXT
  #include "cgl_text.h"
#endif

#ifdef CGL_HAS_BOOL
  #include "cgl_bool.h"
#endif

#ifdef CGL_HAS_MESH
  #include "cgl_mesh.h"
#endif

#ifdef CGL_HAS_HEAL
  #include "cgl_heal.h"
#endif

#ifdef CGL_HAS_DE
  #include "cgl_de.h"
#endif

#ifdef CGL_HAS_IO_BREP
  #include "cgl_io_brep.h"
#endif
#ifdef CGL_HAS_IO_STEP
  #include "cgl_io_step.h"
#endif
#ifdef CGL_HAS_IO_IGES
  #include "cgl_io_iges.h"
#endif
#ifdef CGL_HAS_IO_STL
  #include "cgl_io_stl.h"
#endif
#ifdef CGL_HAS_IO_OBJ
  #include "cgl_io_obj.h"
#endif
#ifdef CGL_HAS_IO_GLTF
  #include "cgl_io_gltf.h"
#endif
#ifdef CGL_HAS_IO_VRML
  #include "cgl_io_vrml.h"
#endif
#ifdef CGL_HAS_IO_PLY
  #include "cgl_io_ply.h"
#endif

#ifdef CGL_HAS_VIZ
  #include "cgl_viz.h"
#endif

#endif /* CGL_H */
