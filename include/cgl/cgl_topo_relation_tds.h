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
 * @file cgl_topo_relation_tds.h
 * @brief CascadeGeometryLight: distance, axis-intersection and point-classifier calls through a
 *        topological data structure (`_tds`).
 *
 * Calls in this header rebuild a standalone shape from the graph, run a kernel algorithm and
 * map the result back to graph nodes. Included by cgl_topo_relation.h.
 *
 * Contract shared by every call here:
 *  - Option, result and row records are those of the unmarked call of the same name. The graph is
 *    not modified.
 *  - Closest supports and hit faces are reported as definition nodes of the same graph. A
 *    result that cannot be traced to a graph definition fails with #CGL_TOPOLOGY_INVALID.
 *  - Results use exact geometry only. A request for mesh geometry fails with #CGL_UNSUPPORTED.
 */

#ifndef CGL_TOPO_RELATION_TDS_H
#define CGL_TOPO_RELATION_TDS_H

#include "cgl_topo_relation.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Computes the minimum distance for many placed node pairs.
 *
 * Request, row and status rules are those of #cgl_topo_pair_distances, with these
 * differences:
 *  - A placement must be rigid. A placement that scales or mirrors sets #CGL_UNSUPPORTED in
 *    its row.
 *  - @c options->use_bounding_boxes is ignored. @c options->max_threads above 1 allows parallel
 * evaluation.
 *  - @c options->source must be #CGL_TOPO_GEOMETRY_SOURCE_EXACT or
 *    #CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT. The other values fail the call with
 *    #CGL_UNSUPPORTED.
 *  - @c options->solution_tolerance sets how close to the best distance another support pair must
 * be to count in @c solution_count.
 *  - When @c options->use_solid_containment is nonzero and the shapes do not touch, a vertex of one
 *    shape inside a solid of the other gives distance zero and @c has_solid_intersection 1.
 *    The supports are that vertex point on the solid (#CGL_TOPO_SUPPORT_SOLID) and on the
 *    vertex. Touching or crossing shapes also give distance zero, with @c has_solid_intersection 0.
 *  - @c completion is always #CGL_TOPO_DISTANCE_COMPLETE. @c solution_count is the number of
 *    support pairs found and @c processed_count is 1. @c rejected_count, @c skipped_count,
 *    @c unbounded_rejected_count, @c kernel_failed_count, @c containment_indeterminate_count and
 *    @c slot_failed are 0. @c mesh_element of both supports is 0 and their source is exact.
 *  - A support on an edge has @c has_parameter 1, a support on a face has @c has_uv 1, and a
 *    vertex support has neither. Face parameters refer to the rebuilt surface's
 *    parameterization, which can differ from the graph surface's.
 *  - Support points next to a curved surface come from an iteration that bounds the distance by
 *    @c solution_tolerance but the position only by about the square root of
 *    @c solution_tolerance times the radius of curvature; compare them with that looser bound.
 *  - A seam, pole or degenerate edge exists only in the rebuilt shape. A support on one is
 *    reported as a face support of the graph face that owns it, at the same point, with the
 *    face parameters of that point. The row status is #CGL_TOPOLOGY_INVALID only when no
 *    owning face maps to the graph.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL; unchanged.
 * @param[in]  requests Borrows it. @p count requests; may be NULL only when @p count is 0.
 * @param[in]  count    Number of requests and output rows.
 * @param[in]  options  Borrows it. May be NULL (defaults).
 * @param[out] out_rows Borrows it. Caller-owned array of @p count rows; may be NULL only
 *                      when @p count is 0.
 * @retval CGL_OK               Every row was written; check each @c status.
 * @retval CGL_INVALID_ARGUMENT NULL graph, requests or rows with nonzero count, bad p_next,
 *                              or an unknown option value.
 * @retval CGL_VERSION_MISMATCH Unsupported options version.
 * @retval CGL_UNSUPPORTED      @c options->source is neither EXACT nor PREFER_EXACT.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @threadsafe Yes, with no concurrent graph mutation.
 * @sa cgl_topo_pair_distances, cgl_topo_point_distances_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_pair_distances_tds(const cgl_graph_t*                 graph,
                              const cgl_topo_distance_request_t* requests,
                              size_t                             count,
                              const cgl_topo_distance_options_t* options,
                              cgl_topo_pair_distance_row_t*      out_rows);

/**
 * Computes the minimum distance from many points to one placed node.
 *
 * Rules are those of #cgl_topo_point_distances and #cgl_topo_pair_distances_tds. With default
 * options a point inside a solid has distance zero and a support of kind #CGL_TOPO_SUPPORT_SOLID
 * at the query point.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL; unchanged.
 * @param[in]  node      Active node of @p graph.
 * @param[in]  placement Borrows it. May be NULL (identity). Must be a rigid motion.
 * @param[in]  points    Borrows it. @p count points; may be NULL only when @p count is 0.
 * @param[in]  count     Number of points and output rows.
 * @param[in]  options   Borrows it. May be NULL (defaults).
 * @param[out] out_rows  Borrows it. Caller-owned array of @p count rows; may be NULL only
 *                       when @p count is 0.
 * @retval CGL_OK               Every row was written; check each @c status.
 * @retval CGL_INVALID_ARGUMENT NULL graph, points or rows with nonzero count, bad p_next,
 *                              unknown option value or a singular or non-finite placement.
 * @retval CGL_VERSION_MISMATCH Unsupported options version.
 * @retval CGL_NOT_FOUND        @p node is invalid or removed.
 * @retval CGL_UNSUPPORTED      Mesh geometry source or a scaling or mirroring placement.
 * @retval CGL_GEOMETRY_INVALID @p node cannot be rebuilt as a shape.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @threadsafe Yes, with no concurrent graph mutation.
 * @sa cgl_topo_point_distances, cgl_topo_pair_distances_tds
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_point_distances_tds(const cgl_graph_t*                 graph,
                               cgl_node_id_t                      node,
                               const cgl_transform3_t*            placement,
                               const cgl_point3_t*                points,
                               size_t                             count,
                               const cgl_topo_distance_options_t* options,
                               cgl_topo_point_distance_row_t*     out_rows);

/**
 * Copies the axis hits on faces under @p root, computed on the rebuilt shape.
 *
 * Ordering, sizing and fill rules are those of #cgl_topo_axis_intersect_faces. The hit
 * point, @c uv and @c parameter are exact. @c location is the face-domain state of the hit.
 * @c normal is the face normal at the hit, reversed for a reversed face, and @c has_normal is 0
 * where the normal is undefined. Parameters are signed lengths in model units measured along
 * @p axis from @c axis.location; @p tolerance is a model-unit distance to the face geometry.
 *
 * @param[in]  graph         Borrows it. Must be non-NULL; unchanged.
 * @param[in]  root          Active root node whose faces are tested.
 * @param[in]  axis          Directed axis used as the query line.
 * @param[in]  min_parameter Inclusive lower signed axis parameter, in model units.
 * @param[in]  max_parameter Inclusive upper signed axis parameter, in model units.
 * @param[in]  tolerance     Intersection tolerance in model units; non-negative.
 * @param[out] out_hits      Borrows it. Caller-owned array; NULL only with zero capacity.
 * @param[in]  capacity      Capacity of @p out_hits in entries.
 * @param[out] out_count     Borrows it. Must be non-NULL; receives the actual or required count.
 * @retval CGL_OK               Success, including no hits.
 * @retval CGL_INVALID_ARGUMENT NULL graph or @p out_count, negative tolerance, bad interval,
 *                              zero or non-finite axis direction, or buffer/capacity mismatch.
 * @retval CGL_NOT_FOUND        @p root is invalid or removed.
 * @retval CGL_GEOMETRY_INVALID @p root cannot be rebuilt as a shape, or the computation did not
 * finish.
 * @retval CGL_TOPOLOGY_INVALID A hit face is not a graph definition.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity is smaller than the required count; no elements written.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @threadsafe Yes, with no concurrent graph mutation.
 * @sa cgl_topo_axis_intersect_faces
 */
CGL_API cgl_status_t CGL_CALL cgl_topo_axis_intersect_faces_tds(const cgl_graph_t*    graph,
                                                                cgl_node_id_t         root,
                                                                cgl_axis1_placement_t axis,
                                                                double                min_parameter,
                                                                double                max_parameter,
                                                                double                tolerance,
                                                                cgl_topo_axis_hit_t*  out_hits,
                                                                size_t                capacity,
                                                                size_t*               out_count);

/**
 * Creates a point classifier for a placed solid.
 *
 * The solid is rebuilt as a shape; the result is a #cgl_topo_classifier_t with the lifetime,
 * staleness, classification and release rules of #cgl_topo_classifier_create. A point the
 * classifier cannot decide reports #CGL_TOPO_POINT_CLASS_UNKNOWN.
 *
 * @param[in]  graph          Borrows it. Must be non-NULL; must outlive the classifier.
 * @param[in]  solid          Solid node to classify against.
 * @param[in]  placement      Borrows it. May be NULL (identity). Must be a rigid motion.
 * @param[out] out_classifier Owns it on success. Must be non-NULL; set to NULL first and on
 *                            failure. Release with #cgl_topo_classifier_free.
 * @retval CGL_OK               The classifier was created.
 * @retval CGL_INVALID_ARGUMENT NULL graph or output, or a singular or non-finite placement.
 * @retval CGL_NOT_FOUND        @p solid is invalid or removed.
 * @retval CGL_WRONG_KIND       @p solid is not a solid.
 * @retval CGL_UNSUPPORTED      A scaling or mirroring placement.
 * @retval CGL_GEOMETRY_INVALID @p solid cannot be rebuilt as a shape.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @threadsafe Yes, with no concurrent graph mutation.
 * @sa cgl_topo_classifier_create, cgl_topo_classifier_classify, cgl_topo_classifier_free
 */
CGL_API cgl_status_t CGL_CALL
  cgl_topo_classifier_create_tds(const cgl_graph_t*      graph,
                                 cgl_node_id_t           solid,
                                 const cgl_transform3_t* placement,
                                 cgl_topo_classifier_t** out_classifier);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_TOPO_RELATION_TDS_H */
