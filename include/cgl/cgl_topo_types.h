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
 * @file cgl_topo_types.h
 * @brief CascadeGeometryLight: durable identity types (GUID and supplemental key).
 */

#ifndef CGL_TOPO_TYPES_H
#define CGL_TOPO_TYPES_H

#include <stdint.h>

#include "cgl_core.h"

/** GUID encoded in canonical UUID byte order. */
typedef struct cgl_graph_guid
{
  uint8_t bytes[16]; /**< UUID bytes in canonical UUID byte order. */
} cgl_graph_guid_t;

/**
 * Durable supplemental identity; independent of runtime store registration and dense IDs.
 *
 * Fixed unversioned POD value with no initializer; all-zero is the empty key, and a key that is
 * neither all-zero nor complete is rejected with #CGL_INVALID_ARGUMENT.
 *
 * @threadsafe Value type; copying and inspection require no synchronization.
 *
 * @sa cgl_graph_color_item_t, cgl_pmi_target_t
 */
typedef struct cgl_supplemental_key
{
  cgl_graph_guid_t store_type; /**< GUID of the store schema that owns the item. */
  cgl_graph_guid_t store;      /**< Logical collection GUID. */
  cgl_graph_guid_t allocation; /**< Creating writer GUID. */
  uint32_t kind;    /**< Item kind within the store schema; nonzero unless the whole key is zero. */
  uint32_t counter; /**< Writer-local item counter; nonzero unless the whole key is zero. */
} cgl_supplemental_key_t;

#endif /* CGL_TOPO_TYPES_H */
