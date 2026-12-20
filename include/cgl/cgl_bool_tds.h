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
 * @file cgl_bool_tds.h
 * @brief CascadeGeometryLight: Boolean operations through a topological data structure (`_tds`).
 *
 * Calls in this header rebuild a standalone shape from the graph, run a kernel
 * algorithm and import the result into the graph.
 */

#ifndef CGL_BOOL_TDS_H
#define CGL_BOOL_TDS_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Options struct version 1. @c p_next must be NULL.
 */
#define CGL_BOOL_OPTIONS_VERSION_1 1u

/**
 * Tunable parameters shared by all five boolean operations.
 *
 * Defaults (see #CGL_BOOL_OPTIONS_INIT and #cgl_bool_options_init) are
 * the conservative ones: no fuzzy tolerance override, single-threaded
 * execution, and no post-operation simplification.
 */
typedef struct cgl_bool_options
{
  uint32_t    struct_version; /**< Must be #CGL_BOOL_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved for extensions; must be NULL. */
  double
    fuzzy_value; /**< Additional fuzzy tolerance in model units; finite and >= 0; 0 adds none. */
  int32_t run_parallel;    /**< Must be 0 (off) or 1 (on). */
  int32_t simplify_result; /**< Must be 0 (off) or 1 (on); 1 simplifies the result topology. */
  double  simplify_angular_tolerance; /**< Angular tolerance in radians; finite and > 0; ignored
                                         when @c simplify_result is 0. Default 1.0e-2. */
} cgl_bool_options_t;

/**
 * Static initializer for #cgl_bool_options_t. Suitable for
 * @code cgl_bool_options_t options = CGL_BOOL_OPTIONS_INIT; @endcode
 */
#define CGL_BOOL_OPTIONS_INIT {CGL_BOOL_OPTIONS_VERSION_1, NULL, 0.0, 0, 0, 1.0e-2}

/**
 * Runtime initializer for #cgl_bool_options_t.
 *
 * Sets all fields to #CGL_BOOL_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_bool_fuse_tds
 */
CGL_API void CGL_CALL cgl_bool_options_init(cgl_bool_options_t* options);

/**
 * Boolean Fuse (union) of two argument groups.
 *
 * The result is added to @p graph as a single new topology root.
 *
 * @param[in,out] graph       Borrows it. Must be non-NULL. Mutated: receives
 *                            the new topology merged in.
 * @param[in]     objects     Borrows it. Array of @p n_objects input NodeIds
 *                            that already live in @p graph. Must be non-NULL
 *                            when @p n_objects > 0.
 * @param[in]     n_objects   Number of object inputs. Must be >= 1.
 * @param[in]     tools       Borrows it. Array of @p n_tools input NodeIds
 *                            that already live in @p graph. Must be non-NULL
 *                            when @p n_tools > 0.
 * @param[in]     n_tools     Number of tool inputs. Must be >= 1.
 * @param[in]     options     Borrows it. May be NULL for #CGL_BOOL_OPTIONS_INIT. Otherwise must
 *                            have a recognised @c struct_version and NULL @c p_next.
 * @param[out]    out_root    Borrows it. Must be non-NULL. On success
 *                            receives the result topology root NodeId.
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  Required pointer is NULL; @p n_objects or
 *                                 @p n_tools is 0; options flags are not 0/1;
 *                                 @c options->p_next is non-NULL; or numeric
 *                                 options are out of range / non-finite.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         An input NodeId is invalid or removed.
 * @retval CGL_GEOMETRY_INVALID  The boolean algorithm failed to produce
 *                                 a valid result.
 * @retval CGL_TOPOLOGY_INVALID  The result topology was rejected.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.  Mutates @p graph.
 *
 * @sa cgl_bool_options_init, cgl_bool_cut_tds, cgl_bool_common_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_bool_fuse_tds(cgl_graph_t*              graph,
                                                const cgl_node_id_t*      objects,
                                                size_t                    n_objects,
                                                const cgl_node_id_t*      tools,
                                                size_t                    n_tools,
                                                const cgl_bool_options_t* options,
                                                cgl_node_id_t*            out_root);

/**
 * Boolean Cut (objects minus tools).
 *
 * The result is added to @p graph as a single new topology root.
 *
 * @param[in,out] graph       Borrows it. Must be non-NULL. Mutated: receives
 *                            the new topology merged in.
 * @param[in]     objects     Borrows it. Array of @p n_objects input NodeIds
 *                            that already live in @p graph. Must be non-NULL
 *                            when @p n_objects > 0.
 * @param[in]     n_objects   Number of object inputs. Must be >= 1.
 * @param[in]     tools       Borrows it. Array of @p n_tools input NodeIds
 *                            that already live in @p graph. Must be non-NULL
 *                            when @p n_tools > 0.
 * @param[in]     n_tools     Number of tool inputs. Must be >= 1.
 * @param[in]     options     Borrows it. May be NULL for #CGL_BOOL_OPTIONS_INIT. Otherwise must
 *                            have a recognised @c struct_version and NULL @c p_next.
 * @param[out]    out_root    Borrows it. Must be non-NULL. On success
 *                            receives the result topology root NodeId.
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  Required pointer is NULL; @p n_objects or
 *                                 @p n_tools is 0; options flags are not 0/1;
 *                                 @c options->p_next is non-NULL; or numeric
 *                                 options are out of range / non-finite.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         An input NodeId is invalid or removed.
 * @retval CGL_GEOMETRY_INVALID  The boolean algorithm failed to produce
 *                                 a valid result.
 * @retval CGL_TOPOLOGY_INVALID  The result topology was rejected.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.  Mutates @p graph.
 *
 * @sa cgl_bool_options_init, cgl_bool_fuse_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_bool_cut_tds(cgl_graph_t*              graph,
                                               const cgl_node_id_t*      objects,
                                               size_t                    n_objects,
                                               const cgl_node_id_t*      tools,
                                               size_t                    n_tools,
                                               const cgl_bool_options_t* options,
                                               cgl_node_id_t*            out_root);

/**
 * Boolean Common (intersection) of two argument groups.
 *
 * Arguments may have any dimension; the result has the minimum dimension
 * among the inputs.
 *
 * @param[in,out] graph       Borrows it. Must be non-NULL. Mutated: receives
 *                            the new topology merged in.
 * @param[in]     objects     Borrows it. Array of @p n_objects input NodeIds
 *                            that already live in @p graph. Must be non-NULL
 *                            when @p n_objects > 0.
 * @param[in]     n_objects   Number of object inputs. Must be >= 1.
 * @param[in]     tools       Borrows it. Array of @p n_tools input NodeIds
 *                            that already live in @p graph. Must be non-NULL
 *                            when @p n_tools > 0.
 * @param[in]     n_tools     Number of tool inputs. Must be >= 1.
 * @param[in]     options     Borrows it. May be NULL for #CGL_BOOL_OPTIONS_INIT. Otherwise must
 *                            have a recognised @c struct_version and NULL @c p_next.
 * @param[out]    out_root    Borrows it. Must be non-NULL. On success
 *                            receives the result topology root NodeId.
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  Required pointer is NULL; @p n_objects or
 *                                 @p n_tools is 0; options flags are not 0/1;
 *                                 @c options->p_next is non-NULL; or numeric
 *                                 options are out of range / non-finite.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         An input NodeId is invalid or removed.
 * @retval CGL_GEOMETRY_INVALID  The boolean algorithm failed to produce
 *                                 a valid result.
 * @retval CGL_TOPOLOGY_INVALID  The result topology was rejected.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.  Mutates @p graph.
 *
 * @sa cgl_bool_options_init, cgl_bool_fuse_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_bool_common_tds(cgl_graph_t*              graph,
                                                  const cgl_node_id_t*      objects,
                                                  size_t                    n_objects,
                                                  const cgl_node_id_t*      tools,
                                                  size_t                    n_tools,
                                                  const cgl_bool_options_t* options,
                                                  cgl_node_id_t*            out_root);

/**
 * Boolean Section: the intersection edges and vertices of all arguments.
 *
 * Arguments may be of any shape. The result is a Compound of the section edges and
 * vertices, added to @p graph as a single root.
 *
 * @param[in,out] graph       Borrows it. Must be non-NULL. Mutated: receives
 *                            the new topology merged in.
 * @param[in]     objects     Borrows it. Array of @p n_objects input NodeIds
 *                            that already live in @p graph. Must be non-NULL
 *                            when @p n_objects > 0.
 * @param[in]     n_objects   Number of object inputs. Must be >= 1.
 * @param[in]     tools       Borrows it. Array of @p n_tools input NodeIds
 *                            that already live in @p graph. Must be non-NULL
 *                            when @p n_tools > 0.
 * @param[in]     n_tools     Number of tool inputs. Must be >= 1.
 * @param[in]     options     Borrows it. May be NULL for #CGL_BOOL_OPTIONS_INIT. Otherwise must
 *                            have a recognised @c struct_version and NULL @c p_next.
 * @param[out]    out_root    Borrows it. Must be non-NULL. On success
 *                            receives the result topology root NodeId.
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  Required pointer is NULL; @p n_objects or
 *                                 @p n_tools is 0; options flags are not 0/1;
 *                                 @c options->p_next is non-NULL; or numeric
 *                                 options are out of range / non-finite.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         An input NodeId is invalid or removed.
 * @retval CGL_GEOMETRY_INVALID  The boolean algorithm failed to produce
 *                                 a valid result.
 * @retval CGL_TOPOLOGY_INVALID  The result topology was rejected.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.  Mutates @p graph.
 *
 * @sa cgl_bool_options_init, cgl_bool_fuse_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_bool_section_tds(cgl_graph_t*              graph,
                                                   const cgl_node_id_t*      objects,
                                                   size_t                    n_objects,
                                                   const cgl_node_id_t*      tools,
                                                   size_t                    n_tools,
                                                   const cgl_bool_options_t* options,
                                                   cgl_node_id_t*            out_root);

/**
 * Boolean Split: split each object using the tools as cutters.
 *
 * Tools contribute nothing to the result body; they merely partition the
 * objects. The result is a Compound of the partitions, added as a single
 * new topology root.
 *
 * @param[in,out] graph       Borrows it. Must be non-NULL. Mutated: receives
 *                            the new topology merged in.
 * @param[in]     objects     Borrows it. Array of @p n_objects input NodeIds
 *                            that already live in @p graph. Must be non-NULL
 *                            when @p n_objects > 0.
 * @param[in]     n_objects   Number of object inputs. Must be >= 1.
 * @param[in]     tools       Borrows it. Array of @p n_tools input NodeIds
 *                            that already live in @p graph. Must be non-NULL
 *                            when @p n_tools > 0.
 * @param[in]     n_tools     Number of tool inputs. Must be >= 1.
 * @param[in]     options     Borrows it. May be NULL for #CGL_BOOL_OPTIONS_INIT. Otherwise must
 *                            have a recognised @c struct_version and NULL @c p_next.
 * @param[out]    out_root    Borrows it. Must be non-NULL. On success
 *                            receives the result topology root NodeId.
 * @retval CGL_OK                Success.
 * @retval CGL_INVALID_ARGUMENT  Required pointer is NULL; @p n_objects or
 *                                 @p n_tools is 0; options flags are not 0/1;
 *                                 @c options->p_next is non-NULL; or numeric
 *                                 options are out of range / non-finite.
 * @retval CGL_VERSION_MISMATCH  @c struct_version is unrecognised.
 * @retval CGL_NOT_FOUND         An input NodeId is invalid or removed.
 * @retval CGL_GEOMETRY_INVALID  The boolean algorithm failed to produce
 *                                 a valid result.
 * @retval CGL_TOPOLOGY_INVALID  The result topology was rejected.
 * @retval CGL_OUT_OF_MEMORY     Allocation failed.
 * @retval CGL_INTERNAL          An unexpected internal error occurred.
 *
 * @threadsafe No.  Mutates @p graph.
 *
 * @sa cgl_bool_options_init, cgl_bool_fuse_tds
 */
CGL_API cgl_status_t CGL_CALL cgl_bool_split_tds(cgl_graph_t*              graph,
                                                 const cgl_node_id_t*      objects,
                                                 size_t                    n_objects,
                                                 const cgl_node_id_t*      tools,
                                                 size_t                    n_tools,
                                                 const cgl_bool_options_t* options,
                                                 cgl_node_id_t*            out_root);

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /* CGL_BOOL_TDS_H */
