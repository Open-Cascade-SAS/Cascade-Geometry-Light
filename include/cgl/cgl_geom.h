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
 * @file cgl_geom.h
 * @brief CascadeGeometryLight: geometry primitive types and math utilities.
 *
 * Exposes graph-local nominal IDs for standalone curves and surfaces, plus
 * POD math value types: 2D/3D points, vectors, unit directions,
 * axis-placement coordinate systems, and affine transforms. All types
 * are plain C structs. The IDs are borrowed values owned by their graph; the
 * math types have no allocation or ownership semantics.
 *
 * Type names use full English words and the ISO 10303 STEP "axis placement" terminology for
 * coordinate-system types; field names follow STEP and derivative notation (dir, d1, du).
 *
 * Value-type math and subject helpers are thread-safe: they perform stateless
 * floating-point arithmetic on value-typed arguments. Graph and iterator
 * functions follow their @threadsafe notes.
 *
 * @note Owns geometry definitions and evaluation in a graph.
 * @pre Keep coordinate frames and parameter ranges explicit. Request only the derivative order
 * needed. IDs belong to one graph owner.
 */

#ifndef CGL_GEOM_H
#define CGL_GEOM_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Graph-local identity of a standalone 3D curve.
 *
 * The value maps directly to the graph's dense 3D-curve index. Index zero is
 * valid; @c UINT32_MAX is the sole invalid value. The ID is a borrowed value
 * scoped to one graph and becomes invalid when that graph is freed.
 *
 * @threadsafe Value type; copying and comparison require no synchronization.
 *
 * @sa CGL_CURVE_ID_INVALID, cgl_curve2d_id_t, cgl_surface_id_t
 */
typedef struct cgl_curve_id
{
  uint32_t index; /**< Dense graph-local 3D-curve index; @c UINT32_MAX is invalid. */
} cgl_curve_id_t;

/**
 * Graph-local identity of a standalone 2D curve.
 *
 * The value maps directly to the graph's dense 2D-curve index. Index zero is
 * valid; @c UINT32_MAX is the sole invalid value. The ID is a borrowed value
 * scoped to one graph and becomes invalid when that graph is freed.
 *
 * @threadsafe Value type; copying and comparison require no synchronization.
 *
 * @sa CGL_CURVE2D_ID_INVALID, cgl_curve_id_t, cgl_surface_id_t
 */
typedef struct cgl_curve2d_id
{
  uint32_t index; /**< Dense graph-local 2D-curve index; @c UINT32_MAX is invalid. */
} cgl_curve2d_id_t;

/**
 * Graph-local identity of a standalone surface.
 *
 * The value maps directly to the graph's dense surface index. Index zero is
 * valid; @c UINT32_MAX is the sole invalid value. The ID is a borrowed value
 * scoped to one graph and becomes invalid when that graph is freed.
 *
 * @threadsafe Value type; copying and comparison require no synchronization.
 *
 * @sa CGL_SURFACE_ID_INVALID, cgl_curve_id_t, cgl_curve2d_id_t
 */
typedef struct cgl_surface_id
{
  uint32_t index; /**< Dense graph-local surface index; @c UINT32_MAX is invalid. */
} cgl_surface_id_t;

/**
 * Invalid standalone-geometry identity constants.
 *
 * Index zero remains valid for every nominal ID. These constants use
 * @c UINT32_MAX, the sole invalid dense index.
 */
#ifdef __cplusplus
  #define CGL_CURVE_ID_INVALID (cgl_curve_id_t{UINT32_MAX})
  #define CGL_CURVE2D_ID_INVALID (cgl_curve2d_id_t{UINT32_MAX})
  #define CGL_SURFACE_ID_INVALID (cgl_surface_id_t{UINT32_MAX})
#else
  #define CGL_CURVE_ID_INVALID ((cgl_curve_id_t){UINT32_MAX})
  #define CGL_CURVE2D_ID_INVALID ((cgl_curve2d_id_t){UINT32_MAX})
  #define CGL_SURFACE_ID_INVALID ((cgl_surface_id_t){UINT32_MAX})
#endif

/**
 * Selects a supplemental 3D-curve definition.
 *
 * This value is stored in #cgl_curve_subject_t::kind when the subject's
 * index comes from an #cgl_curve_id_t.
 */
#define CGL_CURVE_SUBJECT_CURVE 1u

/**
 * Selects the 3D-curve use owned by an Edge.
 *
 * This value is stored in #cgl_curve_subject_t::kind when the subject's
 * index comes from an Edge #cgl_node_id_t.
 */
#define CGL_CURVE_SUBJECT_EDGE 2u

/** Selects a supplemental 2D-curve definition. */
#define CGL_CURVE2D_SUBJECT_CURVE2D 1u

/** Selects the 2D-curve use owned by a CoEdge. */
#define CGL_CURVE2D_SUBJECT_COEDGE 2u

/** Selects a supplemental surface definition. */
#define CGL_SURFACE_SUBJECT_SURFACE 1u

/** Selects the supporting surface owned by a Face. */
#define CGL_SURFACE_SUBJECT_FACE 2u

/**
 * Non-owning selector for a supplemental 3D curve or an Edge's curve use.
 *
 * Kind #CGL_CURVE_SUBJECT_CURVE interprets @c index as an
 * #cgl_curve_id_t index. Kind #CGL_CURVE_SUBJECT_EDGE interprets it as an
 * Edge node index. Kind zero and @c UINT32_MAX are invalid. The subject is
 * graph-local and owns no geometry or topology.
 *
 * @threadsafe Value type; copying and comparison require no synchronization.
 *
 * @sa cgl_curve_subject_from_curve, cgl_curve_subject_from_edge
 */
typedef struct cgl_curve_subject
{
  uint32_t kind;  /**< #CGL_CURVE_SUBJECT_CURVE or #CGL_CURVE_SUBJECT_EDGE. */
  uint32_t index; /**< Graph-local definition or Edge index; @c UINT32_MAX is invalid. */
} cgl_curve_subject_t;

/**
 * Non-owning selector for a supplemental 2D curve or a CoEdge's PCurve use.
 *
 * Kind #CGL_CURVE2D_SUBJECT_CURVE2D interprets @c index as an
 * #cgl_curve2d_id_t index. Kind #CGL_CURVE2D_SUBJECT_COEDGE interprets it
 * as a CoEdge node index. Kind zero and @c UINT32_MAX are invalid.
 *
 * @threadsafe Value type; copying and comparison require no synchronization.
 *
 * @sa cgl_curve2d_subject_from_curve2d, cgl_curve2d_subject_from_coedge
 */
typedef struct cgl_curve2d_subject
{
  uint32_t kind;  /**< Definition or CoEdge selector kind. */
  uint32_t index; /**< Graph-local definition or CoEdge index; @c UINT32_MAX is invalid. */
} cgl_curve2d_subject_t;

/**
 * Non-owning selector for a supplemental surface or a Face's supporting surface.
 *
 * Kind #CGL_SURFACE_SUBJECT_SURFACE interprets @c index as an
 * #cgl_surface_id_t index. Kind #CGL_SURFACE_SUBJECT_FACE interprets it as
 * a Face node index. Kind zero and @c UINT32_MAX are invalid.
 *
 * @threadsafe Value type; copying and comparison require no synchronization.
 *
 * @sa cgl_surface_subject_from_surface, cgl_surface_subject_from_face
 */
typedef struct cgl_surface_subject
{
  uint32_t kind;  /**< Definition or Face selector kind. */
  uint32_t index; /**< Graph-local definition or Face index; @c UINT32_MAX is invalid. */
} cgl_surface_subject_t;

#ifdef __cplusplus
  #define CGL_CURVE_SUBJECT_INVALID (cgl_curve_subject_t{0u, UINT32_MAX})
  #define CGL_CURVE2D_SUBJECT_INVALID (cgl_curve2d_subject_t{0u, UINT32_MAX})
  #define CGL_SURFACE_SUBJECT_INVALID (cgl_surface_subject_t{0u, UINT32_MAX})
#else
  #define CGL_CURVE_SUBJECT_INVALID ((cgl_curve_subject_t){0u, UINT32_MAX})
  #define CGL_CURVE2D_SUBJECT_INVALID ((cgl_curve2d_subject_t){0u, UINT32_MAX})
  #define CGL_SURFACE_SUBJECT_INVALID ((cgl_surface_subject_t){0u, UINT32_MAX})
#endif

/** 2D point. Coordinates in whatever unit the caller uses. */
typedef struct
{
  double x; /**< X coordinate. */
  double y; /**< Y coordinate. */
} cgl_point2_t;

/** 2D free vector. */
typedef struct
{
  double x; /**< X component. */
  double y; /**< Y component. */
} cgl_vector2_t;

/**
 * 2D unit-direction vector.
 *
 * Invariant: @c x^2+y^2=1 within floating-point precision.  Constructing a
 * literal with non-unit coordinates is undefined behavior.  Use
 * #cgl_direction2_from_vector to build one safely.
 */
typedef struct
{
  double x; /**< X component (normalized). */
  double y; /**< Y component (normalized). */
} cgl_direction2_t;

/** 3D point. Coordinates in whatever unit the caller uses. */
typedef struct
{
  double x; /**< X coordinate. */
  double y; /**< Y coordinate. */
  double z; /**< Z coordinate. */
} cgl_point3_t;

/** 3D free vector. */
typedef struct
{
  double x; /**< X component. */
  double y; /**< Y component. */
  double z; /**< Z component. */
} cgl_vector3_t;

/** Point and first derivative returned by 3D-curve D1 evaluation. */
typedef struct cgl_curve_d1_result
{
  cgl_point3_t  point; /**< Point on the curve. */
  cgl_vector3_t d1;    /**< First derivative with respect to the curve parameter. */
} cgl_curve_d1_result_t;

/** Point, first derivative, and second derivative from 3D-curve D2 evaluation. */
typedef struct cgl_curve_d2_result
{
  cgl_point3_t  point; /**< Point on the curve. */
  cgl_vector3_t d1;    /**< First derivative with respect to the curve parameter. */
  cgl_vector3_t d2;    /**< Second derivative with respect to the curve parameter. */
} cgl_curve_d2_result_t;

/** Point and first derivative returned by 2D-curve D1 evaluation. */
typedef struct cgl_curve2d_d1_result
{
  cgl_point2_t  point; /**< Point on the curve. */
  cgl_vector2_t d1;    /**< First derivative with respect to the curve parameter. */
} cgl_curve2d_d1_result_t;

/** Point, first derivative, and second derivative from 2D-curve D2 evaluation. */
typedef struct cgl_curve2d_d2_result
{
  cgl_point2_t  point; /**< Point on the curve. */
  cgl_vector2_t d1;    /**< First derivative with respect to the curve parameter. */
  cgl_vector2_t d2;    /**< Second derivative with respect to the curve parameter. */
} cgl_curve2d_d2_result_t;

/** Point and first partial derivatives returned by surface D1 evaluation. */
typedef struct cgl_surface_d1_result
{
  cgl_point3_t  point; /**< Point on the surface. */
  cgl_vector3_t du;    /**< First partial derivative with respect to U. */
  cgl_vector3_t dv;    /**< First partial derivative with respect to V. */
} cgl_surface_d1_result_t;

/** Point and partial derivatives through order two from surface D2 evaluation. */
typedef struct cgl_surface_d2_result
{
  cgl_point3_t  point; /**< Point on the surface. */
  cgl_vector3_t du;    /**< First partial derivative with respect to U. */
  cgl_vector3_t dv;    /**< First partial derivative with respect to V. */
  cgl_vector3_t duu;   /**< Second partial derivative with respect to U twice. */
  cgl_vector3_t dvv;   /**< Second partial derivative with respect to V twice. */
  cgl_vector3_t duv;   /**< Mixed second partial derivative. */
} cgl_surface_d2_result_t;

/**
 * 3D unit-direction vector.
 *
 * Invariant: @c x^2+y^2+z^2=1 within floating-point precision.  Constructing a
 * literal with non-unit coordinates is undefined behavior.  Use
 * #cgl_direction3_from_vector to build one safely.
 */
typedef struct
{
  double x; /**< X component (normalized). */
  double y; /**< Y component (normalized). */
  double z; /**< Z component (normalized). */
} cgl_direction3_t;

/**
 * 1-axis placement - a directed line (STEP entity AXIS1_PLACEMENT).
 *
 * Defines a unique axis in 3D space: an origin point and a unit-direction
 * vector.  Used as the rotation axis for #cgl_transform_rotation.
 */
typedef struct
{
  cgl_point3_t     location;  /**< Origin of the axis. */
  cgl_direction3_t direction; /**< Unit direction along the axis. */
} cgl_axis1_placement_t;

/** Static initializer for #cgl_axis1_placement_t: origin, direction +Z. An all-zero value is
 * invalid. */
#define CGL_AXIS1_PLACEMENT_INIT {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}}

/**
 * 2-axis placement - a right-handed coordinate frame (STEP entity
 * AXIS2_PLACEMENT_3D).
 *
 * Stores an origin, a main Z/normal direction (@c z_dir)
 * and a reference X direction (@c x_dir). The reference X direction is
 * orthogonalized against the main direction and Y = Z cross X.
 * The world frame uses main (0,0,1) and reference (1,0,0).
 *
 * @note @c x_dir must not be parallel to @c z_dir, otherwise
 *       #cgl_transform_world_to_axis2 returns CGL_GEOMETRY_INVALID.
 */
typedef struct
{
  cgl_point3_t     location; /**< Origin of the frame. */
  cgl_direction3_t z_dir;    /**< Main Z/normal direction. */
  cgl_direction3_t x_dir;    /**< Reference X direction; must not be parallel to z_dir;
                                orthogonalized against it. */
} cgl_axis2_placement_t;

/** Static initializer for #cgl_axis2_placement_t: world frame (origin, main +Z, reference +X). An
 * all-zero value is invalid. */
#define CGL_AXIS2_PLACEMENT_INIT {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}}

/**
 * 3-axis placement - a general coordinate frame with all three axes stored
 * explicitly (no derivation).  Use this when the consumer needs to round-trip
 * an arbitrary, possibly left-handed, frame.
 *
 * @note The library does not enforce orthonormality or right-handedness; it is
 *       the caller's responsibility to provide valid directions.
 *       #cgl_transform_axis3_to_world validates and returns
 *       CGL_GEOMETRY_INVALID for a singular (linearly dependent) frame.
 */
typedef struct
{
  cgl_point3_t     location; /**< Origin of the frame. */
  cgl_direction3_t x_dir;    /**< X axis direction. */
  cgl_direction3_t y_dir;    /**< Y axis direction. */
  cgl_direction3_t z_dir;    /**< Z axis direction. */
} cgl_axis3_placement_t;

/** Static initializer for #cgl_axis3_placement_t: world frame (X, Y, Z axes). An all-zero value is
 * singular and rejected. */
#define CGL_AXIS3_PLACEMENT_INIT                                                                   \
  {{0.0, 0.0, 0.0}, {1.0, 0.0, 0.0}, {0.0, 1.0, 0.0}, {0.0, 0.0, 1.0}}

/**
 * 2-by-3 similarity transform, row-major, double precision.
 *
 * Represents a nonsingular 2D transform. The coefficients map a 2D
 * point as @c x'=m[0]*x+m[1]*y+m[2] and
 * @c y'=m[3]*x+m[4]*y+m[5]. Only translation, rotation, reflection, uniform
 * nonzero scale, and compositions of those operations are valid.
 */
typedef struct cgl_transform2
{
  double m[6]; /**< Row-major 2-by-3 coefficients. */
} cgl_transform2_t;

/** Static initializer for #cgl_transform2_t: identity. An all-zero value is singular and rejected.
 */
#define CGL_TRANSFORM2_INIT {{1.0, 0.0, 0.0, 0.0, 1.0, 0.0}}

/**
 * 3-by-4 similarity transform, row-major, double precision.
 *
 * Represents a nonsingular 3D transform.
 * Layout (row indices 0-2, column indices 0-3):
 *
 * @code
 *   m[0..3]  - row 0: [a00 a01 a02 tx]
 *   m[4..7]  - row 1: [a10 a11 a12 ty]
 *   m[8..11] - row 2: [a20 a21 a22 tz]
 * @endcode
 *
 * The implicit last row is @c [0 0 0 1]. The linear part must be a rotation or
 * reflection with one uniform nonzero scale. Skew and nonuniform scale are not
 * valid #cgl_transform3_t values.
 */
typedef struct cgl_transform3
{
  double m[12]; /**< Row-major 3x4 coefficients. */
} cgl_transform3_t;

/** Static initializer for #cgl_transform3_t: identity. An all-zero value is singular and rejected.
 */
#define CGL_TRANSFORM3_INIT {{1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}}

/**
 * Builds a 3D-curve calculation subject from a supplemental curve ID.
 *
 * The function copies the graph-local index without consulting a graph.
 *
 * @param[in] curve  Supplemental 3D-curve ID.
 *
 * @return Curve subject with kind #CGL_CURVE_SUBJECT_CURVE.
 *
 * @threadsafe Yes; does not read or modify TLS error state.
 *
 * @sa cgl_curve_subject_from_edge, cgl_curve_eval_d0
 */
CGL_API cgl_curve_subject_t CGL_CALL cgl_curve_subject_from_curve(cgl_curve_id_t curve);

/**
 * Builds a 3D-curve calculation subject from an Edge node ID.
 *
 * The function copies @p edge.index when @p edge.kind is #CGL_KIND_EDGE.
 * A node of another kind produces #CGL_CURVE_SUBJECT_INVALID. No graph
 * lookup is performed.
 *
 * @param[in] edge  Edge node ID.
 *
 * @return Edge subject, or #CGL_CURVE_SUBJECT_INVALID for a non-Edge ID.
 *
 * @threadsafe Yes; does not read or modify TLS error state.
 *
 * @sa cgl_curve_subject_from_curve, cgl_curve_eval_d0
 */
CGL_API cgl_curve_subject_t CGL_CALL cgl_curve_subject_from_edge(cgl_node_id_t edge);

/**
 * Builds a 2D-curve calculation subject from a supplemental curve2d ID.
 *
 * @param[in] curve  Supplemental 2D-curve ID.
 *
 * @return Curve2d subject with kind #CGL_CURVE2D_SUBJECT_CURVE2D.
 *
 * @threadsafe Yes; does not read or modify TLS error state.
 *
 * @sa cgl_curve2d_subject_from_coedge, cgl_curve2d_eval_d0
 */
CGL_API cgl_curve2d_subject_t CGL_CALL cgl_curve2d_subject_from_curve2d(cgl_curve2d_id_t curve);

/**
 * Builds a 2D-curve calculation subject from a CoEdge node ID.
 *
 * A node whose kind is not #CGL_KIND_COEDGE produces
 * #CGL_CURVE2D_SUBJECT_INVALID. No graph lookup is performed.
 *
 * @param[in] coedge  CoEdge node ID.
 *
 * @return CoEdge subject, or #CGL_CURVE2D_SUBJECT_INVALID for a non-CoEdge ID.
 *
 * @threadsafe Yes; does not read or modify TLS error state.
 *
 * @sa cgl_curve2d_subject_from_curve2d, cgl_curve2d_eval_d0
 */
CGL_API cgl_curve2d_subject_t CGL_CALL cgl_curve2d_subject_from_coedge(cgl_node_id_t coedge);

/**
 * Builds a surface calculation subject from a supplemental surface ID.
 *
 * @param[in] surface  Supplemental surface ID.
 *
 * @return Surface subject with kind #CGL_SURFACE_SUBJECT_SURFACE.
 *
 * @threadsafe Yes; does not read or modify TLS error state.
 *
 * @sa cgl_surface_subject_from_face, cgl_surface_eval_d0
 */
CGL_API cgl_surface_subject_t CGL_CALL cgl_surface_subject_from_surface(cgl_surface_id_t surface);

/**
 * Builds a surface calculation subject from a Face node ID.
 *
 * A node whose kind is not #CGL_KIND_FACE produces
 * #CGL_SURFACE_SUBJECT_INVALID. No graph lookup is performed.
 *
 * @param[in] face  Face node ID.
 *
 * @return Face subject, or #CGL_SURFACE_SUBJECT_INVALID for a non-Face ID.
 *
 * @threadsafe Yes; does not read or modify TLS error state.
 *
 * @sa cgl_surface_subject_from_surface, cgl_surface_eval_d0
 */
CGL_API cgl_surface_subject_t CGL_CALL cgl_surface_subject_from_face(cgl_node_id_t face);

/**
 * Returns the identity 2D transform.
 *
 * @return Identity transform.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform2_translation, cgl_transform2_compose
 */
CGL_API cgl_transform2_t CGL_CALL cgl_transform2_identity(void);

/**
 * Returns a 2D translation transform.
 *
 * @param[in] translation  Translation vector.
 *
 * @return Transform that moves points by @p translation.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform2_identity, cgl_transform2_apply_point
 */
CGL_API cgl_transform2_t CGL_CALL cgl_transform2_translation(cgl_vector2_t translation);

/**
 * Builds a rotation about a 2D pivot.
 *
 * @param[in] pivot Finite pivot in local coordinates.
 * @param[in] angle Finite signed radians, positive counterclockwise.
 * @param[out] out_transform Borrows it. Caller-allocated slot, unchanged on failure.
 *
 * @retval CGL_OK Transform constructed.
 * @retval CGL_INVALID_ARGUMENT out_transform is NULL, or pivot or angle is non-finite.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected native failure.
 *
 * @threadsafe Yes.
 * @sa cgl_transform2_compose, cgl_curve2d_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_transform2_rotation(cgl_point2_t      pivot,
                                                      double            angle,
                                                      cgl_transform2_t* out_transform);

/**
 * Builds a uniform scale about a 2D center.
 *
 * @param[in] center Finite center in local coordinates.
 * @param[in] factor Finite nonzero signed uniform scale.
 * @param[out] out_transform Borrows it. Caller-allocated slot, unchanged on failure.
 *
 * @retval CGL_OK Transform constructed.
 * @retval CGL_INVALID_ARGUMENT out_transform is NULL, or center or factor is non-finite.
 * @retval CGL_GEOMETRY_INVALID Scale factor is zero.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected native failure.
 *
 * @threadsafe Yes.
 * @sa cgl_transform2_compose, cgl_curve2d_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_transform2_scale(cgl_point2_t      center,
                                                   double            factor,
                                                   cgl_transform2_t* out_transform);

/**
 * Builds a reflection in a 2D axis.
 *
 * @param[in] origin Finite point on the axis.
 * @param[in] direction Finite nonzero axis vector; it is normalized to unit length.
 * @param[out] out_transform Borrows it. Caller-allocated slot, unchanged on failure.
 *
 * @retval CGL_OK Transform constructed.
 * @retval CGL_INVALID_ARGUMENT out_transform is NULL, or origin or direction is non-finite.
 * @retval CGL_GEOMETRY_INVALID Axis direction is zero or too short to normalize.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected native failure.
 *
 * @threadsafe Yes.
 * @sa cgl_transform2_compose, cgl_curve2d_transformed
 */
CGL_API cgl_status_t CGL_CALL cgl_transform2_mirror_axis(cgl_point2_t      origin,
                                                         cgl_vector2_t     direction,
                                                         cgl_transform2_t* out_transform);

/**
 * Composes two 2D transforms by applying @p first and then @p second.
 *
 * @param[in] first   Transform applied first.
 * @param[in] second  Transform applied second.
 *
 * @return Composed transform, equivalent to @c second*first.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform2_identity, cgl_transform2_translation
 */
CGL_API cgl_transform2_t CGL_CALL cgl_transform2_compose(cgl_transform2_t first,
                                                         cgl_transform2_t second);

/**
 * Applies a 2D transform to a point, including translation.
 *
 * @param[in] transform  Transform to apply.
 * @param[in] point      Point to transform.
 *
 * @return Transformed point.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform2_apply_vector, cgl_transform2_translation
 */
CGL_API cgl_point2_t CGL_CALL cgl_transform2_apply_point(cgl_transform2_t transform,
                                                         cgl_point2_t     point);

/**
 * Applies the linear part of a 2D transform to a vector.
 *
 * @param[in] transform  Transform to apply.
 * @param[in] vector     Vector to transform.
 *
 * @return Transformed vector; translation is ignored.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform2_apply_point, cgl_transform2_compose
 */
CGL_API cgl_vector2_t CGL_CALL cgl_transform2_apply_vector(cgl_transform2_t transform,
                                                           cgl_vector2_t    vector);

/**
 * Euclidean distance between two 3D points.
 *
 * @param[in] a  First point.
 * @param[in] b  Second point.
 *
 * @return Non-negative distance; zero when @c a == @c b.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_point3_midpoint, cgl_vector3_magnitude
 */
CGL_API double CGL_CALL cgl_point3_distance(cgl_point3_t a, cgl_point3_t b);

/**
 * Midpoint of two 3D points.
 *
 * @param[in] a  First point.
 * @param[in] b  Second point.
 *
 * @return Point halfway between @c a and @c b.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_point3_distance, cgl_point3_translate
 */
CGL_API cgl_point3_t CGL_CALL cgl_point3_midpoint(cgl_point3_t a, cgl_point3_t b);

/**
 * Translates a 3D point by a vector.
 *
 * @param[in] p  Point to translate.
 * @param[in] v  Translation vector.
 *
 * @return @c p + @c v.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform_apply_point, cgl_transform_translation
 */
CGL_API cgl_point3_t CGL_CALL cgl_point3_translate(cgl_point3_t p, cgl_vector3_t v);

/**
 * Applies the full affine transform to a 3D point (includes translation).
 *
 * @param[in] t  Transform to apply.
 * @param[in] p  Point to transform.
 *
 * @return Transformed point.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform_apply_vector, cgl_transform_identity, cgl_point3_translate
 */
CGL_API cgl_point3_t CGL_CALL cgl_transform_apply_point(cgl_transform3_t t, cgl_point3_t p);

/**
 * Euclidean distance between two 2D points.
 *
 * @param[in] a  First point.
 * @param[in] b  Second point.
 *
 * @return Non-negative distance; zero when @c a == @c b.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_point2_midpoint, cgl_point3_distance
 */
CGL_API double CGL_CALL cgl_point2_distance(cgl_point2_t a, cgl_point2_t b);

/**
 * Midpoint of two 2D points.
 *
 * @param[in] a  First point.
 * @param[in] b  Second point.
 *
 * @return Point halfway between @c a and @c b.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_point2_distance, cgl_point3_midpoint
 */
CGL_API cgl_point2_t CGL_CALL cgl_point2_midpoint(cgl_point2_t a, cgl_point2_t b);

/**
 * Dot product of two 3D vectors.
 *
 * @param[in] a  First vector.
 * @param[in] b  Second vector.
 *
 * @return @c a.b.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_vector3_cross, cgl_direction3_dot
 */
CGL_API double CGL_CALL cgl_vector3_dot(cgl_vector3_t a, cgl_vector3_t b);

/**
 * Cross product of two 3D vectors.
 *
 * @param[in] a  First vector.
 * @param[in] b  Second vector.
 *
 * @return @c axb.  Result is the zero vector when @c a and @c b are parallel.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_vector3_dot, cgl_direction3_cross
 */
CGL_API cgl_vector3_t CGL_CALL cgl_vector3_cross(cgl_vector3_t a, cgl_vector3_t b);

/**
 * Euclidean magnitude (length) of a 3D vector.
 *
 * @param[in] v  Vector.
 *
 * @return Non-negative length; zero for the zero vector.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_vector3_normalized, cgl_vector2_magnitude
 */
CGL_API double CGL_CALL cgl_vector3_magnitude(cgl_vector3_t v);

/**
 * Normalizes a 3D vector to unit length.
 *
 * @param[in]  v           Vector to normalize.
 * @param[out] out_result  Borrows it. Caller-allocated slot.  Must be
 *                         non-NULL.  On success receives the unit-length
 *                         vector; left unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @c out_result is NULL.
 * @retval CGL_GEOMETRY_INVALID  @c v has zero (or near-zero) length.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_vector3_magnitude, cgl_direction3_from_vector
 */
CGL_API cgl_status_t CGL_CALL cgl_vector3_normalized(cgl_vector3_t v, cgl_vector3_t* out_result);

/**
 * Angle between two 3D vectors, in radians.
 *
 * @param[in]  a           First vector.
 * @param[in]  b           Second vector.
 * @param[out] out_radians Borrows it. Caller-allocated slot.  Must be
 *                         non-NULL.  On success receives a value in
 *                         @c [0, pi]; left unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @c out_radians is NULL.
 * @retval CGL_GEOMETRY_INVALID  Either vector has zero length.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_direction3_angle
 */
CGL_API cgl_status_t CGL_CALL cgl_vector3_angle(cgl_vector3_t a,
                                                cgl_vector3_t b,
                                                double*       out_radians);

/**
 * Adds two 3D vectors.
 *
 * @param[in] a  First vector.
 * @param[in] b  Second vector.
 *
 * @return @c a + @c b.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_vector3_sub, cgl_vector3_scaled
 */
CGL_API cgl_vector3_t CGL_CALL cgl_vector3_add(cgl_vector3_t a, cgl_vector3_t b);

/**
 * Subtracts two 3D vectors.
 *
 * @param[in] a  Minuend.
 * @param[in] b  Subtrahend.
 *
 * @return @c a - @c b.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_vector3_add, cgl_vector3_reversed
 */
CGL_API cgl_vector3_t CGL_CALL cgl_vector3_sub(cgl_vector3_t a, cgl_vector3_t b);

/**
 * Scales a 3D vector by a scalar.
 *
 * @param[in] v  Vector.
 * @param[in] s  Scalar factor.
 *
 * @return @c s*v.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_vector3_magnitude, cgl_vector3_add
 */
CGL_API cgl_vector3_t CGL_CALL cgl_vector3_scaled(cgl_vector3_t v, double s);

/**
 * Reverses a 3D vector.
 *
 * @param[in] v  Vector.
 *
 * @return @c -v.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_direction3_reversed, cgl_vector3_scaled
 */
CGL_API cgl_vector3_t CGL_CALL cgl_vector3_reversed(cgl_vector3_t v);

/**
 * Dot product of two 2D vectors.
 *
 * @param[in] a  First vector.
 * @param[in] b  Second vector.
 *
 * @return @c a.b.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_vector2_cross, cgl_vector3_dot
 */
CGL_API double CGL_CALL cgl_vector2_dot(cgl_vector2_t a, cgl_vector2_t b);

/**
 * Signed Z-component of the cross product of two 2D vectors.
 *
 * Equivalent to the determinant @c a.x*b.y - a.y*b.x.  Positive when @c b is
 * counter-clockwise from @c a.
 *
 * @param[in] a  First vector.
 * @param[in] b  Second vector.
 *
 * @return Scalar Z of @c axb.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_vector2_dot, cgl_vector3_cross
 */
CGL_API double CGL_CALL cgl_vector2_cross(cgl_vector2_t a, cgl_vector2_t b);

/**
 * Euclidean magnitude of a 2D vector.
 *
 * @param[in] v  Vector.
 *
 * @return Non-negative length.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_vector2_normalized, cgl_vector3_magnitude
 */
CGL_API double CGL_CALL cgl_vector2_magnitude(cgl_vector2_t v);

/**
 * Normalizes a 2D vector to unit length.
 *
 * @param[in]  v           Vector.
 * @param[out] out_result  Borrows it. Caller-allocated slot.  Must be
 *                         non-NULL.  On success receives the unit-length
 *                         vector; left unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @c out_result is NULL.
 * @retval CGL_GEOMETRY_INVALID  @c v has zero length.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_vector2_magnitude, cgl_direction2_from_vector
 */
CGL_API cgl_status_t CGL_CALL cgl_vector2_normalized(cgl_vector2_t v, cgl_vector2_t* out_result);

/**
 * Builds a unit-direction from a 3D vector, normalizing it.
 *
 * @param[in]  v              Source vector.
 * @param[out] out_direction  Borrows it. Caller-allocated slot.  Must be
 *                            non-NULL.  On success receives the normalized
 *                            direction; left unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @c out_direction is NULL.
 * @retval CGL_GEOMETRY_INVALID  @c v has zero (or near-zero) length.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_vector3_normalized, cgl_direction2_from_vector
 */
CGL_API cgl_status_t CGL_CALL cgl_direction3_from_vector(cgl_vector3_t     v,
                                                         cgl_direction3_t* out_direction);

/**
 * Dot product of two unit directions.
 *
 * @param[in] a  First direction.
 * @param[in] b  Second direction.
 *
 * @return Value in @c [-1, 1].
 *
 * @threadsafe Yes.
 *
 * @sa cgl_direction3_angle, cgl_vector3_dot
 */
CGL_API double CGL_CALL cgl_direction3_dot(cgl_direction3_t a, cgl_direction3_t b);

/**
 * Cross product of two unit directions, returned as a free vector.
 *
 * The result is the zero vector when @c a and @c b are parallel or
 * anti-parallel.
 *
 * @param[in] a  First direction.
 * @param[in] b  Second direction.
 *
 * @return @c axb as a free @c cgl_vector3_t.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_vector3_cross, cgl_direction3_dot
 */
CGL_API cgl_vector3_t CGL_CALL cgl_direction3_cross(cgl_direction3_t a, cgl_direction3_t b);

/**
 * Angle between two unit directions, in radians.
 *
 * @param[in] a  First direction.
 * @param[in] b  Second direction.
 *
 * @return Angle in @c [0, pi].
 *
 * @threadsafe Yes.
 *
 * @sa cgl_direction3_dot, cgl_vector3_angle
 */
CGL_API double CGL_CALL cgl_direction3_angle(cgl_direction3_t a, cgl_direction3_t b);

/**
 * Reverses a unit direction.
 *
 * @param[in] d  Direction.
 *
 * @return @c -d.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_vector3_reversed
 */
CGL_API cgl_direction3_t CGL_CALL cgl_direction3_reversed(cgl_direction3_t d);

/**
 * Applies the linear (rotation/scale) part of a transform to a unit direction,
 * then re-normalizes the result.
 *
 * Translation is not applied; only the 3x3 sub-matrix of @c t is used.
 *
 * @param[in]  d              Direction to transform.
 * @param[in]  t              Transform.
 * @param[out] out_direction  Borrows it. Caller-allocated slot.  Must be
 *                            non-NULL.  On success receives the transformed
 *                            and re-normalized direction; left unchanged on
 *                            failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @c out_direction is NULL.
 * @retval CGL_GEOMETRY_INVALID  The transformed direction has zero or non-finite length.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform_apply_vector, cgl_transform_apply_point
 */
CGL_API cgl_status_t CGL_CALL cgl_direction3_transform(cgl_direction3_t  d,
                                                       cgl_transform3_t  t,
                                                       cgl_direction3_t* out_direction);

/**
 * Builds a 2D unit-direction from a 2D vector, normalizing it.
 *
 * @param[in]  v              Source vector.
 * @param[out] out_direction  Borrows it. Caller-allocated slot.  Must be
 *                            non-NULL.  On success receives the normalized
 *                            direction; left unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @c out_direction is NULL.
 * @retval CGL_GEOMETRY_INVALID  @c v has zero length.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_vector2_normalized, cgl_direction3_from_vector
 */
CGL_API cgl_status_t CGL_CALL cgl_direction2_from_vector(cgl_vector2_t     v,
                                                         cgl_direction2_t* out_direction);

/**
 * Angle from direction @c a to direction @c b, in radians, in @c [0, pi].
 *
 * @param[in] a  First direction.
 * @param[in] b  Second direction.
 *
 * @return Angle in @c [0, pi].
 *
 * @threadsafe Yes.
 *
 * @sa cgl_direction3_angle
 */
CGL_API double CGL_CALL cgl_direction2_angle(cgl_direction2_t a, cgl_direction2_t b);

/**
 * Returns the identity transform.
 *
 *
 * @return Identity transform.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform_apply_point, cgl_transform_compose
 */
CGL_API cgl_transform3_t CGL_CALL cgl_transform_identity(void);

/**
 * Returns a pure-translation transform.
 *
 * @param[in] v  Translation vector.
 *
 * @return Transform that moves points by @c v.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform_compose, cgl_point3_translate
 */
CGL_API cgl_transform3_t CGL_CALL cgl_transform_translation(cgl_vector3_t v);

/**
 * Builds a rotation transform around an axis by an angle.
 *
 * The rotation is about the line defined
 * by @c axis: points on the axis are fixed; other points rotate by @c angle
 * radians (right-hand rule).
 *
 * @param[in]  axis          Rotation axis (origin + unit direction).
 * @param[in]  angle         Rotation angle in radians.
 * @param[out] out_transform Borrows it. Caller-allocated slot.  Must be
 *                           non-NULL.  On success receives the rotation
 *                           transform; left unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @c out_transform is NULL, or axis or angle
 *                                 contains a non-finite value.
 * @retval CGL_GEOMETRY_INVALID  @c axis.direction has zero (or near-zero)
 *                                 length.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform_compose, cgl_transform_translation
 */
CGL_API cgl_status_t CGL_CALL cgl_transform_rotation(cgl_axis1_placement_t axis,
                                                     double                angle,
                                                     cgl_transform3_t*     out_transform);

/**
 * Builds a uniform-scale transform centered on a point.
 *
 * @param[in]  center        Center of scaling.
 * @param[in]  s             Scale factor.  Must not be zero.
 * @param[out] out_transform Borrows it. Caller-allocated slot.  Must be
 *                           non-NULL.  On success receives the scale
 *                           transform; left unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @c out_transform is NULL.
 * @retval CGL_GEOMETRY_INVALID  @c s is zero.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform_compose
 */
CGL_API cgl_status_t CGL_CALL cgl_transform_scale(cgl_point3_t      center,
                                                  double            s,
                                                  cgl_transform3_t* out_transform);

/**
 * Composes two transforms: applies @c first, then @c second.
 *
 * Equivalent to the matrix product @c second * @c first (standard
 * right-to-left composition convention).
 *
 * @param[in] first   Transform applied first.
 * @param[in] second  Transform applied second.
 *
 * @return Composed transform.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform_inverted, cgl_transform_identity
 */
CGL_API cgl_transform3_t CGL_CALL cgl_transform_compose(cgl_transform3_t first,
                                                        cgl_transform3_t second);

/**
 * Computes the inverse of an affine transform.
 *
 * @param[in]  t             Transform to invert.
 * @param[out] out_transform Borrows it. Caller-allocated slot.  Must be
 *                           non-NULL.  On success receives the inverse
 *                           transform; left unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @c out_transform is NULL.
 * @retval CGL_GEOMETRY_INVALID  @c t is singular (determinant near zero).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform_compose
 */
CGL_API cgl_status_t CGL_CALL cgl_transform_inverted(cgl_transform3_t  t,
                                                     cgl_transform3_t* out_transform);

/**
 * Applies only the linear (3x3) part of a transform to a 3D vector (no
 * translation).
 *
 * @param[in] t  Transform.
 * @param[in] v  Vector to transform.
 *
 * @return Transformed vector.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform_apply_point, cgl_direction3_transform
 */
CGL_API cgl_vector3_t CGL_CALL cgl_transform_apply_vector(cgl_transform3_t t, cgl_vector3_t v);

/**
 * Builds a transform that maps the world frame onto the given coordinate
 * frame (#cgl_axis2_placement_t).
 *
 * The returned transform takes a point expressed in the world frame and
 * produces its equivalent expressed relative to @c frame.  The Y direction
 * is derived from @c frame.z_dir and @c frame.x_dir.
 *
 * @param[in]  frame         Frame to map onto.
 * @param[out] out_transform Borrows it. Caller-allocated slot.  Must be
 *                           non-NULL.  On success receives the world->frame
 *                           transform; left unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @c out_transform is NULL.
 * @retval CGL_GEOMETRY_INVALID  @c frame.z_dir and @c frame.x_dir are
 *                                 parallel, or any direction has zero length.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform_axis3_to_world, cgl_transform_compose
 */
CGL_API cgl_status_t CGL_CALL cgl_transform_world_to_axis2(cgl_axis2_placement_t frame,
                                                           cgl_transform3_t*     out_transform);

/**
 * Builds a transform from an explicit 3-axis frame (#cgl_axis3_placement_t).
 *
 * The result maps frame coordinates to world coordinates: the 3x3 linear part
 * is the matrix whose columns are @c frame.x_dir, @c frame.y_dir,
 * @c frame.z_dir; the translation column is @c frame.location.  Useful for round-tripping arbitrary
 * (possibly left-handed) frames produced by an external system.
 *
 * @param[in]  frame         Frame whose axes form the linear part and whose location is the
 *                           translation (frame to world).
 * @param[out] out_transform Borrows it. Caller-allocated slot.  Must be
 *                           non-NULL.  On success receives the frame
 *                           transform; left unchanged on failure.
 *
 * @retval CGL_OK                On success.
 * @retval CGL_INVALID_ARGUMENT  @c out_transform is NULL.
 * @retval CGL_GEOMETRY_INVALID  The three axis directions are linearly
 *                                 dependent (the frame is degenerate).
 *
 * @threadsafe Yes.
 *
 * @sa cgl_transform_world_to_axis2, cgl_transform_compose
 */
CGL_API cgl_status_t CGL_CALL cgl_transform_axis3_to_world(cgl_axis3_placement_t frame,
                                                           cgl_transform3_t*     out_transform);

/**
 * 2D axis placement - an origin and a main (X) direction in the 2D plane.
 *
 * Used as the base frame for 2D analytic curve geometry (circles,
 * ellipses, etc.).
 */
typedef struct
{
  cgl_point2_t     location; /**< Origin of the 2D frame. */
  cgl_direction2_t x_dir;    /**< Main axis direction. */
} cgl_axis2_placement2d_t;

/** Static initializer for #cgl_axis2_placement2d_t: origin, direction +X. An all-zero value is
 * invalid. */
#define CGL_AXIS2_PLACEMENT2D_INIT {{0.0, 0.0}, {1.0, 0.0}}

/**
 * Continuity classification shared across geometry and topology APIs.
 *
 * Fixed codes: C0=0, G1=1, C1=2, G2=3, C2=4, C3=5, CN=6.
 * Append-only; do not reorder. Numeric values from the retired topology
 * continuity enum must not be cast or copied into this enum; map by label.
 */
typedef enum cgl_continuity
{
  CGL_CONTINUITY_C0              = 0, /**< Positional continuity only. */
  CGL_CONTINUITY_G1              = 1, /**< Tangent (geometric) continuity. */
  CGL_CONTINUITY_C1              = 2, /**< First-derivative continuity. */
  CGL_CONTINUITY_G2              = 3, /**< Curvature (geometric) continuity. */
  CGL_CONTINUITY_C2              = 4, /**< Second-derivative continuity. */
  CGL_CONTINUITY_C3              = 5, /**< Third-derivative continuity. */
  CGL_CONTINUITY_CN              = 6, /**< Infinite (analytical) continuity. */
  CGL_CONTINUITY_RESERVED_FUTURE = 0x7fffffff
} cgl_continuity_t;

/**
 * 3D circle data - axis-2 frame (center, normal, x-direction reference) plus radius.
 *
 * @c position.z_dir is the normal to the circle plane; @c position.x_dir is the X-direction
 * reference (where u=0 lies).
 */
typedef struct
{
  cgl_axis2_placement_t position; /**< Circle plane and orientation. */
  double                radius;   /**< Circle radius; must be > 0. */
} cgl_geom_circle_t;

/**
 * 3D ellipse data - axis-2 frame plus major and minor radii.
 *
 * The major axis lies along the X direction derived from @c position.x_dir.
 * @c major_radius >= @c minor_radius > 0.
 */
typedef struct
{
  cgl_axis2_placement_t position;     /**< Ellipse plane and orientation. */
  double                major_radius; /**< Semi-major axis length. */
  double                minor_radius; /**< Semi-minor axis length. */
} cgl_geom_ellipse_t;

/**
 * 3D hyperbola data: axis-2 frame plus real and imaginary semi-axes.
 *
 * @c major_radius is the real semi-axis; @c minor_radius is the imaginary semi-axis.
 * Both must be > 0.
 */
typedef struct
{
  cgl_axis2_placement_t position;     /**< Hyperbola plane and orientation. */
  double                major_radius; /**< Real semi-axis length. */
  double                minor_radius; /**< Imaginary semi-axis length. */
} cgl_geom_hyperbola_t;

/**
 * 3D parabola data - axis-2 frame plus focal length.
 *
 * @c focal_length is the distance from the apex to the focus; must be > 0.
 */
typedef struct
{
  cgl_axis2_placement_t position;     /**< Parabola plane and orientation. */
  double                focal_length; /**< Focal length (distance apex to focus). */
} cgl_geom_parabola_t;

/**
 * 2D infinite line data - origin and unit direction in the 2D plane.
 */
typedef struct
{
  cgl_axis2_placement2d_t position; /**< Origin and direction of the 2D line. */
} cgl_geom2d_line_t;

/**
 * 2D circle data - axis-2d frame (center, x-direction) plus radius.
 */
typedef struct
{
  cgl_axis2_placement2d_t position; /**< Circle center and X-direction. */
  double                  radius;   /**< Circle radius; must be > 0. */
} cgl_geom2d_circle_t;

/**
 * 2D ellipse data - axis-2d frame plus major and minor radii.
 *
 * @c major_radius >= @c minor_radius > 0.
 */
typedef struct
{
  cgl_axis2_placement2d_t position;     /**< Ellipse center and orientation. */
  double                  major_radius; /**< Semi-major axis length. */
  double                  minor_radius; /**< Semi-minor axis length. */
} cgl_geom2d_ellipse_t;

/**
 * 2D hyperbola data: axis-2d frame plus real and imaginary semi-axes.
 *
 * Both semi-axes must be > 0.
 */
typedef struct
{
  cgl_axis2_placement2d_t position;     /**< Hyperbola center and orientation. */
  double                  major_radius; /**< Real semi-axis length. */
  double                  minor_radius; /**< Imaginary semi-axis length. */
} cgl_geom2d_hyperbola_t;

/**
 * 2D parabola data - axis-2d frame plus focal length.
 */
typedef struct
{
  cgl_axis2_placement2d_t position;     /**< Parabola vertex and orientation. */
  double                  focal_length; /**< Focal length; must be > 0. */
} cgl_geom2d_parabola_t;

/**
 * Plane data - a 3-axis frame defining the plane origin and orientation.
 *
 * The plane equation is @c z_dir . (P - location) = 0.
 */
typedef struct
{
  cgl_axis3_placement_t position; /**< Plane origin and axis directions. */
} cgl_geom_plane_t;

/** Static initializer for #cgl_geom_plane_t: the XY plane through the origin. */
#define CGL_GEOM_PLANE_INIT {CGL_AXIS3_PLACEMENT_INIT}

/**
 * Cylindrical surface data - a 3-axis frame plus radius.
 *
 * The cylinder axis is @c position.z_dir; the radius is measured from that axis.
 */
typedef struct
{
  cgl_axis3_placement_t position; /**< Axis and origin of the cylinder. */
  double                radius;   /**< Cylinder radius; must be > 0. */
} cgl_geom_cylindrical_surface_t;

/**
 * Spherical surface data - a 3-axis frame plus radius.
 *
 * The sphere center is @c position.location.
 */
typedef struct
{
  cgl_axis3_placement_t position; /**< Sphere center and axis directions. */
  double                radius;   /**< Sphere radius; must be > 0. */
} cgl_geom_spherical_surface_t;

/**
 * Conical surface data - a 3-axis frame, a half-angle and the radius at the reference circle.
 *
 * @c semi_angle is the half-opening angle in radians, in (0, pi/2).  @c radius is the radius at
 * the reference circle (which lies in the @c z=0 plane of the local frame).
 */
typedef struct
{
  cgl_axis3_placement_t position;   /**< Cone axis and origin. */
  double                semi_angle; /**< Half-opening angle (radians). */
  double                radius;     /**< Radius at the reference circle. */
} cgl_geom_conical_surface_t;

/**
 * Toroidal surface data - a 3-axis frame plus major and minor radii.
 *
 * @c major_radius is the distance from the torus center to the tube center.
 * @c minor_radius is the tube radius.  Both must be > 0 and @c major_radius > @c minor_radius.
 */
typedef struct
{
  cgl_axis3_placement_t position;     /**< Torus center and axis directions. */
  double                major_radius; /**< Distance from center to tube center. */
  double                minor_radius; /**< Tube radius. */
} cgl_geom_toroidal_surface_t;

/**
 * Creates an empty graph.
 *
 * The returned graph owns all topology, standalone geometry, metadata, mesh
 * state, and derived caches subsequently added to it. On failure,
 * @p out_graph is set to NULL whenever @p out_graph itself is non-NULL.
 *
 * @param[out] out_graph Owns it (the returned graph). Caller-allocated output slot; must be
 * non-NULL. On success, receives a graph owned by the caller; release it exactly once with
 * #cgl_graph_free.
 *
 * @retval CGL_OK On success.
 * @retval CGL_INVALID_ARGUMENT If @p out_graph is NULL.
 * @retval CGL_OUT_OF_MEMORY If graph allocation fails.
 * @retval CGL_INTERNAL If an unexpected exception occurs.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_graph_free, cgl_graph_t
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_create(cgl_graph_t** out_graph);

/**
 * Releases a graph.
 *
 * A non-NULL pointer must not be used or passed again afterwards. Owners that
 * borrow the graph, such as a point classifier, must be released first.
 *
 * @param[in] graph Owns it. May be NULL (no-op).
 *
 * @threadsafe No; no thread may read or mutate @p graph concurrently.
 *
 * @sa cgl_graph_create, cgl_graph_t
 */
CGL_API void CGL_CALL cgl_graph_free(cgl_graph_t* graph);

/**
 * Starts lazy iteration over active standalone 3D curves.
 *
 * The iterator is bound to @p graph and positioned before its first active
 * curve. Existing iterator contents are replaced. No allocation occurs.
 *
 * @param[in]  graph  Borrows it. Graph to inspect; must be non-NULL.
 * @param[out] iterator Borrows it. Caller-owned iterator initialized with #CGL_ITERATOR_INIT
 *                    or #cgl_iterator_init; must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL, @p iterator has a
 *                                non-NULL @c p_next, or its version is invalid.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph and @p iterator are not mutated concurrently.
 *
 * @sa cgl_graph_curves_begin_at, cgl_graph_curves_next_n
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_curves_begin(const cgl_graph_t* graph,
                                                     cgl_iterator_t*    iterator);

/**
 * Starts lazy standalone-curve iteration at a transient dense ID.
 *
 * The first value returned is the first active curve whose index is greater
 * than or equal to @p first.index. Removed entries are skipped.
 *
 * @param[in]  graph  Borrows it. Graph to inspect; must be non-NULL.
 * @param[in]  first  First graph-local curve position to inspect.
 * @param[out] iterator Borrows it. Caller-owned iterator; must be non-NULL.
 *
 * @retval CGL_OK               On success, including an empty suffix.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL,
 *                                @p first is invalid, or the iterator chain is invalid.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph and @p iterator are not mutated concurrently.
 *
 * @sa cgl_graph_curves_begin, cgl_graph_curves_next_n
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_curves_begin_at(const cgl_graph_t* graph,
                                                        cgl_curve_id_t     first,
                                                        cgl_iterator_t*    iterator);

/**
 * Advances lazy standalone 3D curve iteration by up to @p capacity active definitions.
 *
 * Writes the next IDs in iteration order. Fewer than @p capacity IDs, including zero,
 * mean the iteration reached its end; @p out_count is then zero on every later call.
 * The graph must remain structurally unchanged between begin and the final call.
 *
 * @param[in]     graph     Borrows it. Same graph passed to begin.
 * @param[in,out] iterator  Borrows it. Caller-owned curve iterator.
 * @param[out]    out_curves  Borrows it. Caller-owned array of @p capacity IDs.
 * @param[in]     capacity  Capacity of @p out_curves in elements; must be positive.
 * @param[out]    out_count Borrows it. Receives the number of IDs written.
 *
 * @retval CGL_OK               IDs or the normal end were returned.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL, @p capacity is zero, or the iterator is
 *                                mismatched.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes for independent iterators on an unchanged graph.
 *
 * @sa cgl_graph_curves_begin, cgl_graph_curves_begin_at
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_curves_next_n(const cgl_graph_t* graph,
                                                      cgl_iterator_t*    iterator,
                                                      cgl_curve_id_t*    out_curves,
                                                      size_t             capacity,
                                                      size_t*            out_count);

/**
 * Starts lazy iteration over active standalone 2D curves.
 *
 * @param[in]  graph  Borrows it. Graph to inspect; must be non-NULL.
 * @param[out] iterator Borrows it. Caller-owned iterator; must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT A required pointer or iterator chain is invalid.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph and @p iterator are not mutated concurrently.
 *
 * @sa cgl_graph_curves2d_begin_at, cgl_graph_curves2d_next_n
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_curves2d_begin(const cgl_graph_t* graph,
                                                       cgl_iterator_t*    iterator);

/**
 * Starts lazy standalone-2D-curve iteration at a transient dense ID.
 *
 * @param[in]  graph  Borrows it. Graph to inspect; must be non-NULL.
 * @param[in]  first  First graph-local 2D-curve position to inspect.
 * @param[out] iterator Borrows it. Caller-owned iterator; must be non-NULL.
 *
 * @retval CGL_OK               On success, including an empty suffix.
 * @retval CGL_INVALID_ARGUMENT A required pointer, @p first, or iterator chain is invalid.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph and @p iterator are not mutated concurrently.
 *
 * @sa cgl_graph_curves2d_begin, cgl_graph_curves2d_next_n
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_curves2d_begin_at(const cgl_graph_t* graph,
                                                          cgl_curve2d_id_t   first,
                                                          cgl_iterator_t*    iterator);

/**
 * Advances lazy standalone 2D curve iteration by up to @p capacity active definitions.
 *
 * Writes the next IDs in iteration order. Fewer than @p capacity IDs, including zero,
 * mean the iteration reached its end; @p out_count is then zero on every later call.
 * The graph must remain structurally unchanged between begin and the final call.
 *
 * @param[in]     graph     Borrows it. Same graph passed to begin.
 * @param[in,out] iterator  Borrows it. Caller-owned 2D-curve iterator.
 * @param[out]    out_curves  Borrows it. Caller-owned array of @p capacity IDs.
 * @param[in]     capacity  Capacity of @p out_curves in elements; must be positive.
 * @param[out]    out_count Borrows it. Receives the number of IDs written.
 *
 * @retval CGL_OK               IDs or the normal end were returned.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL, @p capacity is zero, or the iterator is
 *                                mismatched.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes for independent iterators on an unchanged graph.
 *
 * @sa cgl_graph_curves2d_begin, cgl_graph_curves2d_begin_at
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_curves2d_next_n(const cgl_graph_t* graph,
                                                        cgl_iterator_t*    iterator,
                                                        cgl_curve2d_id_t*  out_curves,
                                                        size_t             capacity,
                                                        size_t*            out_count);

/**
 * Starts lazy iteration over active standalone surfaces.
 *
 * @param[in]  graph  Borrows it. Graph to inspect; must be non-NULL.
 * @param[out] iterator Borrows it. Caller-owned iterator; must be non-NULL.
 *
 * @retval CGL_OK               On success.
 * @retval CGL_INVALID_ARGUMENT A required pointer or iterator chain is invalid.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph and @p iterator are not mutated concurrently.
 *
 * @sa cgl_graph_surfaces_begin_at, cgl_graph_surfaces_next_n
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_surfaces_begin(const cgl_graph_t* graph,
                                                       cgl_iterator_t*    iterator);

/**
 * Starts lazy standalone-surface iteration at a transient dense ID.
 *
 * @param[in]  graph  Borrows it. Graph to inspect; must be non-NULL.
 * @param[in]  first  First graph-local surface position to inspect.
 * @param[out] iterator Borrows it. Caller-owned iterator; must be non-NULL.
 *
 * @retval CGL_OK               On success, including an empty suffix.
 * @retval CGL_INVALID_ARGUMENT A required pointer, @p first, or iterator chain is invalid.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes, provided @p graph and @p iterator are not mutated concurrently.
 *
 * @sa cgl_graph_surfaces_begin, cgl_graph_surfaces_next_n
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_surfaces_begin_at(const cgl_graph_t* graph,
                                                          cgl_surface_id_t   first,
                                                          cgl_iterator_t*    iterator);

/**
 * Advances lazy standalone surface iteration by up to @p capacity active definitions.
 *
 * Writes the next IDs in iteration order. Fewer than @p capacity IDs, including zero,
 * mean the iteration reached its end; @p out_count is then zero on every later call.
 * The graph must remain structurally unchanged between begin and the final call.
 *
 * @param[in]     graph     Borrows it. Same graph passed to begin.
 * @param[in,out] iterator  Borrows it. Caller-owned surface iterator.
 * @param[out]    out_surfaces  Borrows it. Caller-owned array of @p capacity IDs.
 * @param[in]     capacity  Capacity of @p out_surfaces in elements; must be positive.
 * @param[out]    out_count Borrows it. Receives the number of IDs written.
 *
 * @retval CGL_OK               IDs or the normal end were returned.
 * @retval CGL_INVALID_ARGUMENT A pointer is NULL, @p capacity is zero, or the iterator is
 *                                mismatched.
 * @retval CGL_VERSION_MISMATCH The iterator version is unsupported.
 * @retval CGL_INTERNAL         An unexpected exception was caught.
 *
 * @threadsafe Yes for independent iterators on an unchanged graph.
 *
 * @sa cgl_graph_surfaces_begin, cgl_graph_surfaces_begin_at
 */
CGL_API cgl_status_t CGL_CALL cgl_graph_surfaces_next_n(const cgl_graph_t* graph,
                                                        cgl_iterator_t*    iterator,
                                                        cgl_surface_id_t*  out_surfaces,
                                                        size_t             capacity,
                                                        size_t*            out_count);

/**
 * Returns the geom module descriptor without changing TLS error state.
 *
 * The descriptor identifies the defining geom image, its exact core binding,
 * native-SDK integration level, and dependency descriptors. Calling this
 * query does not itself register the module.
 *
 * @return Borrowed pointer to the immutable process-lifetime geom descriptor;
 *         never NULL and must not be freed.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_core_module_entry, cgl_core_services,
 *     cgl_module_descriptor_t
 */
CGL_MODULE_API const cgl_module_descriptor_t* CGL_CALL cgl_geom_module_entry(void);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_GEOM_H */
