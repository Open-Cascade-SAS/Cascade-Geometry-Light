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
 * @file cgl_curves_common.h
 * @brief CascadeGeometryLight: Types shared by 3D and 2D curve APIs.
 *
 * Defines the curve kind enum and the trimmed-curve create-info structs shared by the 3D and 2D
 * curve APIs, plus the 2D tangency qualifier.  The curve headers (cgl_curves.h, cgl_curves2d.h)
 * include this header.
 */

#ifndef CGL_CURVES_COMMON_H
#define CGL_CURVES_COMMON_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_geom.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Discriminates the underlying geometry of a curve representation
 * (3D or 2D).  Values are stable; new kinds are appended before
 * @c CGL_CURVE_KIND_RESERVED_FUTURE.
 */
typedef enum cgl_curve_kind
{
  CGL_CURVE_KIND_LINE            = 0, /**< Straight line. */
  CGL_CURVE_KIND_CIRCLE          = 1, /**< Full circle. */
  CGL_CURVE_KIND_ELLIPSE         = 2, /**< Ellipse. */
  CGL_CURVE_KIND_HYPERBOLA       = 3, /**< Hyperbola. */
  CGL_CURVE_KIND_PARABOLA        = 4, /**< Parabola. */
  CGL_CURVE_KIND_BSPLINE         = 5, /**< B-spline curve. */
  CGL_CURVE_KIND_BEZIER          = 6, /**< Bezier curve. */
  CGL_CURVE_KIND_TRIMMED         = 7, /**< Bounded section of a basis curve. */
  CGL_CURVE_KIND_OFFSET          = 8, /**< Offset of a basis curve. */
  CGL_CURVE_KIND_UNDEFINED       = 9, /**< Unknown or unrecognized subtype. */
  CGL_CURVE_KIND_RESERVED_FUTURE = 0x7fffffff
} cgl_curve_kind_t;

/**
 * Qualifies which side relation a tangent-circle solution must have
 * with an input 2D curve.
 *
 * For line inputs, use only @c UNQUALIFIED, @c ENCLOSED, or @c OUTSIDE.
 */
typedef enum cgl_curve2d_tangency_qualifier
{
  CGL_CURVE2D_TANGENCY_UNQUALIFIED     = 0, /**< Accept every valid tangent solution. */
  CGL_CURVE2D_TANGENCY_ENCLOSING       = 1, /**< Solution encloses the input curve. */
  CGL_CURVE2D_TANGENCY_ENCLOSED        = 2, /**< Solution is enclosed by the input curve. */
  CGL_CURVE2D_TANGENCY_OUTSIDE         = 3, /**< Solution and input are mutually external. */
  CGL_CURVE2D_TANGENCY_NO_QUALIFIER    = 4, /**< Returned metadata only; invalid as input. */
  CGL_CURVE2D_TANGENCY_RESERVED_FUTURE = 0x7fffffff
} cgl_curve2d_tangency_qualifier_t;

/** Create-info struct version; always 1. @c p_next must be NULL. */
#define CGL_CURVE_TRIMMED_CREATE_INFO_VERSION_1 1u

/**
 * Versioned create-info struct for a trimmed 3D curve.
 *
 * The stored curve holds its own copy of the basis curve; the basis ID is read only during
 * the call.
 */
typedef struct cgl_curve_trimmed_create_info
{
  uint32_t    struct_version; /**< Must be #CGL_CURVE_TRIMMED_CREATE_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  cgl_curve_id_t
    basis; /**< [in] Graph-local 3D-curve ID of the curve to trim; read only during the call. */
  double u_first; /**< Start parameter in the basis parameter domain. Default 0.0. */
  double u_last;  /**< End parameter in the basis parameter domain; must be > @c u_first.
                     Default 1.0. */
  int32_t sense;  /**< 1 = same orientation as basis, -1 = reversed; other values are
                     #CGL_INVALID_ARGUMENT. Default 1. */
} cgl_curve_trimmed_create_info_t;

/** Static initializer for #cgl_curve_trimmed_create_info_t. */
#define CGL_CURVE_TRIMMED_CREATE_INFO_INIT                                                         \
  {CGL_CURVE_TRIMMED_CREATE_INFO_VERSION_1, NULL, CGL_CURVE_ID_INVALID, 0.0, 1.0, 1}

/**
 * Runtime initializer for #cgl_curve_trimmed_create_info_t.
 *
 * Sets all fields to #CGL_CURVE_TRIMMED_CREATE_INFO_INIT.
 *
 * @param[out] info Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve_create_trimmed, cgl_curve2d_trimmed_create_info_t
 */
CGL_API void CGL_CALL cgl_curve_trimmed_create_info_init(cgl_curve_trimmed_create_info_t* info);

/** Create-info struct version; always 1. @c p_next must be NULL. */
#define CGL_CURVE2D_TRIMMED_CREATE_INFO_VERSION_1 1u

/**
 * Versioned create-info struct for a trimmed 2D curve.
 *
 * The stored curve holds its own copy of the basis curve; the basis ID is read only during
 * the call.
 */
typedef struct cgl_curve2d_trimmed_create_info
{
  uint32_t    struct_version; /**< Must be #CGL_CURVE2D_TRIMMED_CREATE_INFO_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  cgl_curve2d_id_t
    basis; /**< [in] Graph-local 2D-curve ID of the curve to trim; read only during the call. */
  double u_first; /**< Start parameter in the basis parameter domain. Default 0.0. */
  double u_last;  /**< End parameter in the basis parameter domain; must be > @c u_first.
                     Default 1.0. */
  int32_t sense;  /**< 1 = same orientation as basis, -1 = reversed; other values are
                     #CGL_INVALID_ARGUMENT. Default 1. */
} cgl_curve2d_trimmed_create_info_t;

/** Static initializer for #cgl_curve2d_trimmed_create_info_t. */
#define CGL_CURVE2D_TRIMMED_CREATE_INFO_INIT                                                       \
  {CGL_CURVE2D_TRIMMED_CREATE_INFO_VERSION_1, NULL, CGL_CURVE2D_ID_INVALID, 0.0, 1.0, 1}

/**
 * Runtime initializer for #cgl_curve2d_trimmed_create_info_t.
 *
 * Sets all fields to #CGL_CURVE2D_TRIMMED_CREATE_INFO_INIT.
 *
 * @param[out] info Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_curve2d_create_trimmed, cgl_curve_trimmed_create_info_t
 */
CGL_API void CGL_CALL cgl_curve2d_trimmed_create_info_init(cgl_curve2d_trimmed_create_info_t* info);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_CURVES_COMMON_H */
