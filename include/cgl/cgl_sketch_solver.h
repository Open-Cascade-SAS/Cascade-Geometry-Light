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

/** @file cgl_sketch_solver.h
 * @brief Value-only sketch solving with bounded, resumable sessions.
 * The geometry store owns persistent geometry. These inputs are isolated solve values,
 * without graph ownership, topology, PMI, persistence, or publication side effects.
 */
#ifndef CGL_SKETCH_SOLVER_H
#define CGL_SKETCH_SOLVER_H
#include "cgl_core.h"
#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Owns copied sketch geometry and constraint state. Independent of the inputs it was created
 * from; release it with #cgl_sketch_solver_free.
 *
 * @threadsafe One session is not safe for concurrent use; independent sessions are.
 * @note Owner lifetime: independent. Release thread: any.
 */
typedef struct cgl_sketch_solver cgl_sketch_solver_t;

/** Kind of one sketch entity. */
typedef enum cgl_sketch_geometry
{
  CGL_SKETCH_GEOMETRY_POINT           = 0,
  CGL_SKETCH_GEOMETRY_SEGMENT         = 1,
  CGL_SKETCH_GEOMETRY_CIRCLE          = 2,
  CGL_SKETCH_GEOMETRY_ARC             = 3,
  CGL_SKETCH_GEOMETRY_ELLIPSE         = 4,
  CGL_SKETCH_GEOMETRY_ELLIPTIC_ARC    = 5,
  CGL_SKETCH_GEOMETRY_HYPERBOLA       = 6,
  CGL_SKETCH_GEOMETRY_PARABOLA        = 7,
  CGL_SKETCH_GEOMETRY_BEZIER          = 8,
  CGL_SKETCH_GEOMETRY_BSPLINE         = 9,
  CGL_SKETCH_GEOMETRY_OFFSET          = 10,
  CGL_SKETCH_GEOMETRY_RESERVED_FUTURE = 0x7fffffff
} cgl_sketch_geometry_t;

/** Which part of an entity a contact addresses. */
typedef enum cgl_sketch_role
{
  CGL_SKETCH_ROLE_POINT            = 0,
  CGL_SKETCH_ROLE_START            = 1,
  CGL_SKETCH_ROLE_END              = 2,
  CGL_SKETCH_ROLE_CENTER           = 3,
  CGL_SKETCH_ROLE_CURVE_PARAMETER  = 4,
  CGL_SKETCH_ROLE_MIDPOINT         = 5,
  CGL_SKETCH_ROLE_POLE             = 6,
  CGL_SKETCH_ROLE_SEGMENT_DISTANCE = 7, /**< Local distance from the current segment start. */
  CGL_SKETCH_ROLE_RESERVED_FUTURE  = 0x7fffffff
} cgl_sketch_role_t;

/** Relation kind of one constraint. */
typedef enum cgl_sketch_relation
{
  CGL_SKETCH_RELATION_COINCIDENT     = 0,  /**< Two contacts coincide. */
  CGL_SKETCH_RELATION_DISTANCE       = 1,  /**< Distance between two contacts; value > 0. */
  CGL_SKETCH_RELATION_DISTANCE_X     = 2,  /**< Signed X distance between two contacts. */
  CGL_SKETCH_RELATION_DISTANCE_Y     = 3,  /**< Signed Y distance between two contacts. */
  CGL_SKETCH_RELATION_HORIZONTAL     = 4,  /**< Segment or contact pair is horizontal. */
  CGL_SKETCH_RELATION_VERTICAL       = 5,  /**< Segment or contact pair is vertical. */
  CGL_SKETCH_RELATION_LENGTH         = 6,  /**< Segment length; value > 0. */
  CGL_SKETCH_RELATION_ANGLE          = 7,  /**< Oriented angle between two segments, radians. */
  CGL_SKETCH_RELATION_PARALLEL       = 8,  /**< Two segments are parallel. */
  CGL_SKETCH_RELATION_PERPENDICULAR  = 9,  /**< Two segments are perpendicular. */
  CGL_SKETCH_RELATION_EQUAL_LENGTH   = 10, /**< Two segments have equal length. */
  CGL_SKETCH_RELATION_RADIUS         = 11, /**< Radius; value > 0. */
  CGL_SKETCH_RELATION_EQUAL_RADIUS   = 12, /**< Two curves have equal radius. */
  CGL_SKETCH_RELATION_CONCENTRIC     = 13, /**< Two curves share a center. */
  CGL_SKETCH_RELATION_POINT_ON_CURVE = 14, /**< A point lies on a curve. */
  CGL_SKETCH_RELATION_TANGENT     = 15, /**< Two curves are tangent; see #cgl_sketch_tangency_t. */
  CGL_SKETCH_RELATION_SMOOTH_JOIN = 16, /**< G1 join of two endpoints. */
  CGL_SKETCH_RELATION_TANGENT_SPEED_JOIN     = 17, /**< C1 join of two endpoints. */
  CGL_SKETCH_RELATION_CURVATURE_JOIN         = 18, /**< G2 join of two endpoints. */
  CGL_SKETCH_RELATION_SECOND_DERIVATIVE_JOIN = 19, /**< C2 join of two endpoints. */
  CGL_SKETCH_RELATION_RESERVED_FUTURE        = 0x7fffffff
} cgl_sketch_relation_t;

/** Tangency branch of a TANGENT constraint. */
typedef enum cgl_sketch_tangency
{
  CGL_SKETCH_TANGENCY_EXTERNAL        = 0,
  CGL_SKETCH_TANGENCY_INTERNAL        = 1,
  CGL_SKETCH_TANGENCY_LEFT            = 2,
  CGL_SKETCH_TANGENCY_RIGHT           = 3,
  CGL_SKETCH_TANGENCY_RESERVED_FUTURE = 0x7fffffff
} cgl_sketch_tangency_t;

/** Parameter direction at a smooth join. AUTOMATIC uses the endpoint
 * role and directed arc interval. CURVE_PARAMETER and SEGMENT_DISTANCE require
 * FORWARD or REVERSE. */
typedef enum cgl_sketch_traversal
{
  CGL_SKETCH_TRAVERSAL_AUTOMATIC       = 0,
  CGL_SKETCH_TRAVERSAL_FORWARD         = 1,
  CGL_SKETCH_TRAVERSAL_REVERSE         = 2,
  CGL_SKETCH_TRAVERSAL_RESERVED_FUTURE = 0x7fffffff
} cgl_sketch_traversal_t;

/** Algorithm outcome of a solve session. Only SOLVED authorizes adopting the candidate values. */
typedef enum cgl_sketch_solver_state
{
  CGL_SKETCH_SOLVER_PENDING                = 0,
  CGL_SKETCH_SOLVER_SOLVED                 = 1,
  CGL_SKETCH_SOLVER_INVALID_INPUT          = 2,
  CGL_SKETCH_SOLVER_INVALID_GEOMETRY       = 3,
  CGL_SKETCH_SOLVER_STATIONARY_UNSATISFIED = 4,
  CGL_SKETCH_SOLVER_NOT_CONVERGED          = 5,
  CGL_SKETCH_SOLVER_ITERATION_LIMIT        = 6,
  CGL_SKETCH_SOLVER_CANCELLED              = 7,
  CGL_SKETCH_SOLVER_NUMERICAL_FAILURE      = 8,
  CGL_SKETCH_SOLVER_SIZE_LIMIT             = 9,
  CGL_SKETCH_SOLVER_STATE_RESERVED_FUTURE  = 0x7fffffff
} cgl_sketch_solver_state_t;

/** Descriptor of one copied parameter block, in model units and radians.
 * Blocks partition the parameter buffer in entity order without gaps or overlaps.
 * Analytic layouts: point x,y; segment x0,y0,x1,y1; circle cx,cy,r;
 * arc cx,cy,r,start,end; ellipse/hyperbola cx,cy,major,minor,rotation;
 * elliptic arc adds start,end; parabola vertexX,vertexY,focal,rotation.
 * Bezier and B-spline layouts: pole X,Y pairs, then stored weights when has_weights is one.
 * That flag describes explicit weight storage, including equal weights.
 * Bezier degree is pole_count minus one and its domain is [0,1].
 * B-spline basis ranges partition the distinct knot and multiplicity buffers in entity order.
 * Offset blocks contain distance followed by an immutable basis snapshot: seven analytic
 * scalars (the complete native analytic block) or control X,Y pairs and stored weights.
 * Only the distance is a numerical unknown; following locks retain basis metadata.
 * Control and knot fields describe the offset basis, not editable offset poles.
 * Basis structure and offset basis values remain fixed throughout solving. */
typedef struct cgl_sketch_entity
{
  cgl_sketch_geometry_t kind;
  uint32_t parameter_offset; /**< Zero-based start in the shared parameter and lock buffers. */
  uint32_t parameter_count;  /**< Exact scalar count of this block. */
  uint32_t pole_count;       /**< Control count; zero for analytic geometry. */
  int32_t  has_weights;      /**< Zero or one for stored weights; zero for analytic geometry. */
  int32_t  degree;           /**< B-spline degree; zero for other kinds. */
  uint32_t knot_offset;      /**< Start in the shared knot and multiplicity buffers. */
  uint32_t knot_count;       /**< Distinct B-spline knot count; zero for other kinds. */
  int32_t  is_periodic;      /**< Zero or one for B-splines; zero for other kinds. */
  double   segment_end_correction[2]; /**< Fixed low part of segment end X,Y in model units.
                                        Preserves native displacement lost in rounded endpoints.
                                        Also used by an offset's segment basis; zero otherwise. */
  cgl_sketch_geometry_t
         offset_basis_kind;       /**< SEGMENT through BSPLINE for OFFSET; POINT otherwise. */
  double offset_first_parameter;  /**< Finite native interval start for OFFSET; zero otherwise. */
  double offset_last_parameter;   /**< Finite native interval end for OFFSET; one otherwise. */
  double offset_parameter_scale;  /**< Nonzero basis mapping scale for OFFSET; one otherwise. */
  double offset_parameter_origin; /**< Native anchor for OFFSET; zero otherwise. */
  double offset_basis_parameter_origin; /**< Basis anchor for OFFSET; zero otherwise.
    Basis parameter = this anchor + (native parameter - offset_parameter_origin) *
    offset_parameter_scale. Segment basis parameters are fractions; analytic conics and controls
    keep their captured chart. */
} cgl_sketch_entity_t;

/** Static initializer for #cgl_sketch_entity_t: a point at the origin. */
#define CGL_SKETCH_ENTITY_INIT                                                                     \
  {CGL_SKETCH_GEOMETRY_POINT,                                                                      \
   0u,                                                                                             \
   2u,                                                                                             \
   0u,                                                                                             \
   0,                                                                                              \
   0,                                                                                              \
   0u,                                                                                             \
   0u,                                                                                             \
   0,                                                                                              \
   {0.0, 0.0},                                                                                     \
   CGL_SKETCH_GEOMETRY_POINT,                                                                      \
   0.0,                                                                                            \
   1.0,                                                                                            \
   1.0,                                                                                            \
   0.0,                                                                                            \
   0.0}

/** One contact: a point, pole or curve location on an entity. Set every index field explicitly. */
typedef struct cgl_sketch_contact
{
  uint32_t          entity_index; /**< Index in the copied entity input array. */
  cgl_sketch_role_t selector;
  double
    parameter;         /**< CURVE_PARAMETER uses a fraction in [0,1] on a segment and the
                            native curve parameter on every other root. SEGMENT_DISTANCE uses a nonnegative
                            local distance from the segment start; it must remain
                            inside the solved finite segment. */
  uint32_t pole_index; /**< Zero-based pole index for POLE; ignored by other roles.
      This index belongs to this copied solve problem, not a persistent geometry or PMI identity. */
  int32_t
    has_parameter_index;    /**< Zero or one; selects a shared coordinate instead of parameter. */
  uint32_t parameter_index; /**< Problem-local shared coordinate index when its flag is one. */
  int32_t  has_span_index;  /**< Zero or one; selects a retained interval on entity_index. */
  uint32_t span_index;      /**< Problem-local span index when its flag is one. */
} cgl_sketch_contact_t;

/** One shared curve coordinate. References use the same entity and selector.
 * Only CURVE_PARAMETER and SEGMENT_DISTANCE are supported. Referencing a coordinate
 * multiple times creates one numerical unknown. Its lock does not lock its root.
 * Control and offset domains remain effective; a segment distance is bounded
 * by the solved segment length. Full periodic curves retain their winding. */
typedef struct cgl_sketch_curve_parameter
{
  uint32_t          entity_index; /**< Owner in the copied entity array. */
  cgl_sketch_role_t selector;
  double            value; /**< Initial coordinate in the selected root chart. */
  int32_t is_fixed;        /**< Zero or one; one removes this coordinate from the unknown vector. */
  int32_t has_interval;    /**< Zero or one; explicit increasing finite bounds when one. */
  double
    interval[2]; /**< Bounds in the same chart, including endpoints; ignored when flag is zero. */
} cgl_sketch_curve_parameter_t;

/** Static initializer for #cgl_sketch_curve_parameter_t. */
#define CGL_SKETCH_CURVE_PARAMETER_INIT                                                            \
  {UINT32_MAX, CGL_SKETCH_ROLE_CURVE_PARAMETER, 0.0, 0, 0, {0.0, 0.0}}

/** Retained interval without copied root geometry or independent controls.
 * Both boundary contacts belong to entity_index and cannot reference another span.
 * Segment boundaries use SEGMENT_DISTANCE; other roots use CURVE_PARAMETER.
 * Start/end roles resolve live boundaries. Literal parameter contacts retain the
 * root chart. Derivative joins use local units and the exact traversal side at knots.
 * Finite-span support tangency and curved-span length are not supported. */
typedef struct cgl_sketch_curve_span
{
  uint32_t             entity_index; /**< Owner in the copied entity array. */
  cgl_sketch_contact_t first;
  cgl_sketch_contact_t last;
  double parameter_scale; /**< Nonzero root parameter change per local parameter change. */
} cgl_sketch_curve_span_t;

/** Static initializer for #cgl_sketch_curve_span_t. */
#define CGL_SKETCH_CURVE_SPAN_INIT                                                                 \
  {UINT32_MAX,                                                                                     \
   {UINT32_MAX, CGL_SKETCH_ROLE_CURVE_PARAMETER, 0.0, UINT32_MAX, 0, 0u, 0, 0u},                   \
   {UINT32_MAX, CGL_SKETCH_ROLE_CURVE_PARAMETER, 0.0, UINT32_MAX, 0, 0u, 0, 0u},                   \
   1.0}

/** Authored equation. Unary relations ignore second. Reference dimensions are omitted.
 * Distance, length and radius values must be positive; use coincidence for zero distance.
 * SMOOTH_JOIN solves coincidence and compatible regular tangent directions as three
 * scalar equations. First is incoming and second outgoing; value is ignored and
 * branch must be EXTERNAL. Knot sides follow traversal at the exact contact
 * parameter. Native charts are retained. TANGENT_SPEED_JOIN equates oriented first
 * derivatives in four equations (C1). CURVATURE_JOIN adds signed curvature to G1
 * in four equations (G2). SECOND_DERIVATIVE_JOIN equates first and second native
 * derivatives in six equations (C2). All endpoint joins reject singular tangents.
 * Traversal reversal negates D1 and signed curvature, while D2 retains its sign.
 * Segment contacts locate points by fraction or start-relative distance; joins use the native line
 * distance parameter, with unit D1 and zero D2, even when its length changes.
 * General POINT_ON_CURVE uses a sliding parameter and two XY equations. A fixed
 * target and free point retain one degree of freedom. Second.parameter seeds
 * that parameter when second.selector is CURVE_PARAMETER; it does not fix the
 * attachment. COINCIDENT with CURVE_PARAMETER retains fixed-parameter intent. */
typedef struct cgl_sketch_constraint
{
  cgl_sketch_relation_t kind;
  cgl_sketch_contact_t  first;
  cgl_sketch_contact_t  second;
  double                value;  /**< Model units for lengths, radians for oriented angles.
                                     Ignored by relations without a dimension. */
  cgl_sketch_tangency_t branch; /**< Read by TANGENT. For INTERNAL the first contact is the outer
                                     circle. */
  cgl_sketch_traversal_t first_traversal;  /**< Incoming direction for endpoint joins. */
  cgl_sketch_traversal_t second_traversal; /**< Outgoing direction for endpoint joins. */
  int32_t has_point_on_curve_interval; /**< Zero or one; explicit bounded POINT_ON_CURVE chart. */
  double  point_on_curve_interval[2]; /**< Increasing finite solver parameters when the flag is one.
     Controls otherwise use their basis domain, and offsets their retained domain.
     Bounded hyperbola/parabola contacts require this field. An explicit interval
     stays bounded on a periodic basis; a complete periodic B-spline without one
     can cross its seam. Ignored when the flag is zero. */
} cgl_sketch_constraint_t;

/** Explicit numerical policy; initialize with cgl_sketch_solver_options_init(). */
typedef struct cgl_sketch_solver_options
{
  uint32_t    struct_version; /**< Must be #CGL_SKETCH_SOLVER_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  double      length_scale; /**< Characteristic length of the sketch in model units. Default 1.0. */
  double      tolerance;    /**< Convergence tolerance on constraint residuals. Default 1e-8. */
  double   geometry_tolerance; /**< Geometric degeneracy tolerance in model units. Default 1e-9. */
  double   rank_tolerance;     /**< Tolerance for rank decisions. Default 1e-10. */
  uint32_t max_iterations; /**< Optional total budget; zero uses convergence and cancellation. */
  uint32_t max_variables;  /**< Optional dense variable budget; zero uses native index bounds. */
  uint32_t max_equations;  /**< Optional scalar equation budget; zero uses native index bounds. */
} cgl_sketch_solver_options_t;

/** Version-1 value of #cgl_sketch_solver_options_t::struct_version. */
#define CGL_SKETCH_SOLVER_OPTIONS_VERSION_1 1u
/** Static initializer for #cgl_sketch_solver_options_t. */
#define CGL_SKETCH_SOLVER_OPTIONS_INIT {1u, NULL, 1.0, 1e-8, 1e-9, 1e-10, 0u, 0u, 0u}

/** Algorithm outcome; CGL_OK alone does not mean constraints are satisfied. */
typedef struct cgl_sketch_solver_report
{
  uint32_t                  struct_version;     /**< #CGL_SKETCH_SOLVER_REPORT_VERSION_1. */
  const void*               p_next;             /**< Reserved; must be NULL. */
  cgl_sketch_solver_state_t state;              /**< Algorithm outcome. */
  uint32_t                  iterations;         /**< Iterations used so far. */
  uint32_t                  variables;          /**< Numerical unknowns. */
  uint32_t                  rank;               /**< Rank of the constraint system. */
  uint32_t                  degrees_of_freedom; /**< Unknowns left free by the constraints. */
  uint32_t                  entity_count;       /**< Entities in the session. */
  uint32_t                  residual_count;     /**< Unsatisfied constraints, as returned by
                                                     #cgl_sketch_solver_residuals. */
  uint32_t invalid_constraint_index; /**< UINT32_MAX when no offending constraint is known. */
  uint32_t curve_parameter_count;    /**< Shared curve coordinates in the session. */
  uint32_t curve_span_count;         /**< Retained intervals in the session. */
  uint32_t invalid_parameter_index; /**< UINT32_MAX when no offending shared coordinate is known. */
  uint32_t invalid_span_index;      /**< UINT32_MAX when no offending span is known. */
  double   maximum_residual;        /**< Largest constraint residual. */
} cgl_sketch_solver_report_t;

/** Version-1 value of #cgl_sketch_solver_report_t::struct_version. */
#define CGL_SKETCH_SOLVER_REPORT_VERSION_1 1u
/** Static initializer for #cgl_sketch_solver_report_t. */
#define CGL_SKETCH_SOLVER_REPORT_INIT                                                              \
  {CGL_SKETCH_SOLVER_REPORT_VERSION_1,                                                             \
   NULL,                                                                                           \
   CGL_SKETCH_SOLVER_PENDING,                                                                      \
   0u,                                                                                             \
   0u,                                                                                             \
   0u,                                                                                             \
   0u,                                                                                             \
   0u,                                                                                             \
   0u,                                                                                             \
   UINT32_MAX,                                                                                     \
   0u,                                                                                             \
   0u,                                                                                             \
   UINT32_MAX,                                                                                     \
   UINT32_MAX,                                                                                     \
   0.0}

/** Initialize a report to #CGL_SKETCH_SOLVER_REPORT_INIT without changing the thread-local error.
 * @param[out] report Borrows it. NULL is a no-op.
 * @threadsafe Yes.
 * @sa cgl_sketch_solver_advance
 */
CGL_API void CGL_CALL cgl_sketch_solver_report_init(cgl_sketch_solver_report_t* report);

/** Unsatisfied equation evidence, not a proven minimal conflict set. */
typedef struct cgl_sketch_residual
{
  uint32_t constraint_index; /**< Index in the constraint array given to create. */
  double   maximum;          /**< Largest residual of this constraint. */
} cgl_sketch_residual_t;

/** Initialize options without changing the thread-local error. Sets all fields to
 * #CGL_SKETCH_SOLVER_OPTIONS_INIT.
 * @param[out] options Borrows it. NULL is a no-op.
 * @threadsafe Yes.
 * @sa cgl_sketch_solver_create, #CGL_SKETCH_SOLVER_OPTIONS_INIT
 */
CGL_API void CGL_CALL cgl_sketch_solver_options_init(cgl_sketch_solver_options_t* options);
/** Create an isolated session by copying parameter blocks, locks and constraints.
 * @param[in] entities Borrows it. Non-NULL array of entity_count values.
 * @param[in] entity_count Number of entities; must be positive.
 * @param[in] parameters Borrows it. Non-NULL array of parameter_count scalar values,
 * partitioned by the entity descriptors.
 * @param[in] parameter_count Scalar count; must equal the sum of all block counts.
 * @param[in] fixed Borrows it. An array of fixed_count zero/free or one/fixed bytes. NULL only for
 * zero fixed_count, which leaves all parameters free. The weight scale of a rational entity is
 * fixed by a locked weight; otherwise the first weight is held at its input value.
 * @param[in] fixed_count Zero or parameter_count.
 * @param[in] knots Borrows it. An array of knot_count distinct native B-spline knots;
 * NULL only for zero knot_count.
 * @param[in] knot_count Sum of all descriptor knot counts.
 * @param[in] multiplicities Borrows it. An array of multiplicity_count native multiplicities;
 * NULL only for zero count.
 * @param[in] multiplicity_count Must equal knot_count.
 * @param[in] constraints Borrows it. An array of constraint_count values; NULL only for zero count.
 * @param[in] constraint_count Number of authored equations.
 * @param[in] curve_parameters Borrows it. Array of shared coordinates; NULL only for zero count.
 * @param[in] curve_parameter_count Number of shared coordinate owners.
 * @param[in] curve_spans Borrows it. Array of retained intervals; NULL only for zero count.
 * @param[in] curve_span_count Number of retained intervals on owned root entities.
 * @param[in] options Borrows it. Initialized numerical policy; non-NULL.
 * @param[out] out_solver Owns it. Required slot, cleared on failure; free with
 * cgl_sketch_solver_free().
 * @retval CGL_OK Session created; inspect its algorithm state with cgl_sketch_solver_advance().
 * @retval CGL_INVALID_ARGUMENT Invalid descriptors, numerical policy or problem size.
 * @retval CGL_GEOMETRY_INVALID Non-finite or degenerate entity geometry.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @threadsafe Yes for independent sessions. No shared mutable geometry is accessed.
 * @sa cgl_sketch_solver_advance, cgl_sketch_solver_free
 */
CGL_API cgl_status_t CGL_CALL
  cgl_sketch_solver_create(const cgl_sketch_entity_t*          entities,
                           size_t                              entity_count,
                           const double*                       parameters,
                           size_t                              parameter_count,
                           const uint8_t*                      fixed,
                           size_t                              fixed_count,
                           const double*                       knots,
                           size_t                              knot_count,
                           const int32_t*                      multiplicities,
                           size_t                              multiplicity_count,
                           const cgl_sketch_constraint_t*      constraints,
                           size_t                              constraint_count,
                           const cgl_sketch_curve_parameter_t* curve_parameters,
                           size_t                              curve_parameter_count,
                           const cgl_sketch_curve_span_t*      curve_spans,
                           size_t                              curve_span_count,
                           const cgl_sketch_solver_options_t*  options,
                           cgl_sketch_solver_t**               out_solver);
/** Advance a session by a bounded number of iterations; terminal states are unchanged.
 * @param[in,out] solver Borrows it. Non-NULL session, exclusive access required.
 * @param[in] iteration_budget Maximum iterations this call; must be positive.
 * @param[out] out_report Borrows it. Required caller-owned result slot.
 * @retval CGL_OK Report written. Only SOLVED authorizes adopting the candidate values.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL or budget is zero.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @threadsafe No for the same session; independent sessions are safe.
 * @sa cgl_sketch_solver_cancel, cgl_sketch_solver_candidate
 */
CGL_API cgl_status_t CGL_CALL cgl_sketch_solver_advance(cgl_sketch_solver_t* solver,
                                                        uint32_t             iteration_budget,
                                                        cgl_sketch_solver_report_t* out_report);
/** Copy correlated candidate descriptors, controls, authored locks and basis; never publishes them.
 * All buffers NULL with capacities zero queries all counts. Fill requires all nonempty buffers.
 * Every capacity is checked before any element is written. Descriptor offsets partition both
 * scalar buffers. Locks describe the authored input; the implicit rational gauge is not a lock.
 * @param[in] solver Borrows it. Non-NULL session.
 * @param[out] out_entities Borrows it. Caller-owned array of entity_capacity elements, or NULL for
 * a count query.
 * @param[in] entity_capacity Number of writable descriptors.
 * @param[out] out_entity_count Borrows it. Required slot; receives required count, including on
 * BUFFER_TOO_SMALL.
 * @param[out] out_parameters Borrows it. Caller-owned array, or NULL for a count query.
 * @param[in] parameter_capacity Number of writable scalars.
 * @param[out] out_parameter_count Borrows it. Required slot; receives required scalar count.
 * @param[out] out_fixed Borrows it. Caller-owned array, or NULL for a count query.
 * @param[in] fixed_capacity Number of writable lock bytes.
 * @param[out] out_fixed_count Borrows it. Required slot; receives required lock count.
 * @param[out] out_knots Borrows it. Caller-owned distinct knot array, or NULL for a count query.
 * @param[in] knot_capacity Number of writable knots.
 * @param[out] out_knot_count Borrows it. Required slot; receives required knot count.
 * @param[out] out_multiplicities Borrows it. Caller-owned multiplicity array, or NULL for a query.
 * @param[in] multiplicity_capacity Number of writable multiplicities.
 * @param[out] out_multiplicity_count Borrows it. Required slot; receives required multiplicity
 * count.
 * @retval CGL_OK Count queried or all candidate values copied.
 * @retval CGL_BUFFER_TOO_SMALL Buffer too small; no partial copy.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL or output arguments are inconsistent.
 * @threadsafe No concurrent mutation of the solver session.
 * @sa cgl_sketch_solver_advance, cgl_sketch_solver_residuals
 */
CGL_API cgl_status_t CGL_CALL cgl_sketch_solver_candidate(const cgl_sketch_solver_t* solver,
                                                          cgl_sketch_entity_t*       out_entities,
                                                          size_t   entity_capacity,
                                                          size_t*  out_entity_count,
                                                          double*  out_parameters,
                                                          size_t   parameter_capacity,
                                                          size_t*  out_parameter_count,
                                                          uint8_t* out_fixed,
                                                          size_t   fixed_capacity,
                                                          size_t*  out_fixed_count,
                                                          double*  out_knots,
                                                          size_t   knot_capacity,
                                                          size_t*  out_knot_count,
                                                          int32_t* out_multiplicities,
                                                          size_t   multiplicity_capacity,
                                                          size_t*  out_multiplicity_count);
/** Copy solved shared coordinates and unchanged span definitions together.
 * Both buffers NULL with capacities zero queries counts. All nonempty buffers
 * are required for fill. Check the algorithm state before adopting values.
 * Root geometry is returned separately by candidate(); no root is copied here.
 * @param[in] solver Borrows it. Non-NULL session.
 * @param[out] out_curve_parameters Borrows it. Caller-owned array or NULL for a count query.
 * @param[in] curve_parameter_capacity Number of writable coordinate records.
 * @param[out] out_curve_parameter_count Borrows it. Required count slot, including on
 * BUFFER_TOO_SMALL.
 * @param[out] out_curve_spans Borrows it. Caller-owned array or NULL for a count query.
 * @param[in] curve_span_capacity Number of writable interval records.
 * @param[out] out_curve_span_count Borrows it. Required count slot, including on BUFFER_TOO_SMALL.
 * @retval CGL_OK Counts queried or all records copied.
 * @retval CGL_BUFFER_TOO_SMALL Insufficient capacity; no partial copy.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL or arguments are inconsistent.
 * @threadsafe No concurrent mutation of the solver session.
 * @sa cgl_sketch_solver_candidate, cgl_sketch_solver_advance
 */
CGL_API cgl_status_t CGL_CALL
  cgl_sketch_solver_bindings(const cgl_sketch_solver_t*    solver,
                             cgl_sketch_curve_parameter_t* out_curve_parameters,
                             size_t                        curve_parameter_capacity,
                             size_t*                       out_curve_parameter_count,
                             cgl_sketch_curve_span_t*      out_curve_spans,
                             size_t                        curve_span_capacity,
                             size_t*                       out_curve_span_count);
/** Copy the residual of each unsatisfied constraint. NULL with capacity zero queries the count.
 * @param[in] solver Borrows it. Non-NULL session.
 * @param[out] out_residuals Borrows it. Caller-owned array of capacity elements, or NULL for a
 * count query.
 * @param[in] capacity Number of writable entries; must be zero for a count query.
 * @param[out] out_count Borrows it. Required slot; receives required count, including on
 * BUFFER_TOO_SMALL.
 * @retval CGL_OK Count queried or all residuals copied.
 * @retval CGL_BUFFER_TOO_SMALL Buffer too small; no partial copy.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL or output arguments are inconsistent.
 * @threadsafe No concurrent mutation of the solver session.
 * @sa cgl_sketch_solver_candidate, cgl_sketch_solver_advance
 */
CGL_API cgl_status_t CGL_CALL cgl_sketch_solver_residuals(const cgl_sketch_solver_t* solver,
                                                          cgl_sketch_residual_t*     out_residuals,
                                                          size_t                     capacity,
                                                          size_t*                    out_count);
/** Cancel between advance calls; pending becomes cancelled, terminal states are unchanged.
 * @param[in,out] solver Borrows it. Required session.
 * @retval CGL_OK Cancellation processed.
 * @retval CGL_INVALID_ARGUMENT solver is NULL.
 * @threadsafe No; not safe concurrently with session mutation.
 * @sa cgl_sketch_solver_advance, cgl_sketch_solver_free
 */
CGL_API cgl_status_t CGL_CALL cgl_sketch_solver_cancel(cgl_sketch_solver_t* solver);
/** Destroy a session without changing the thread-local error.
 * @param[in] solver Owns it. NULL is accepted; all session data become invalid after this call.
 * @threadsafe No; not safe concurrently with session access.
 * @sa cgl_sketch_solver_create
 */
CGL_API void CGL_CALL cgl_sketch_solver_free(cgl_sketch_solver_t* solver);
#ifdef __cplusplus
}
#endif
#endif
