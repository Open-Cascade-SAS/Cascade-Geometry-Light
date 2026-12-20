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
 * @file cgl_io_ode.h
 * @brief CascadeGeometryLight: native ODE graph files, packages, snapshots and patches.
 *
 * Reading detects the container kind from the path and file content; a manifest.json or .obe part
 * path selects its package folder.
 *
 * Direct node and reference IDs are graph-local and are not serialized.
 */

#ifndef CGL_IO_ODE_H
#define CGL_IO_ODE_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_topo.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Container kind of an ODE path.
 */
typedef enum cgl_io_ode_kind
{
  CGL_IO_ODE_KIND_FILE            = 0, /**< Single file, without annotation layers. */
  CGL_IO_ODE_KIND_PACKAGE         = 1, /**< Directory including names, colors and PMI. */
  CGL_IO_ODE_KIND_SNAPSHOT        = 2, /**< Revision snapshot file; written by #cgl_io_ode_write_snapshot. */
  CGL_IO_ODE_KIND_RESERVED_FUTURE = 0x7fffffff
} cgl_io_ode_kind_t;

/**
 * Representation groups transferred by a read or write.
 */
typedef enum cgl_io_ode_content
{
  CGL_IO_ODE_CONTENT_FULL      = 0, /**< Structure, geometry and persistent mesh. */
  CGL_IO_ODE_CONTENT_STRUCTURE = 1, /**< Structure only; omitted data cannot be recovered later. */
  CGL_IO_ODE_CONTENT_GEOMETRY  = 2, /**< Structure and geometry; omit persistent mesh. */
  CGL_IO_ODE_CONTENT_MESH      = 3, /**< Structure and persistent mesh; omit geometry. */
  CGL_IO_ODE_CONTENT_RESERVED_FUTURE = 0x7fffffff
} cgl_io_ode_content_t;

/** Version of #cgl_io_ode_read_options_t supported by this ABI. */
#define CGL_IO_ODE_READ_OPTIONS_VERSION_1 1

/**
 * Options for #cgl_io_ode_read and #cgl_io_ode_read_memory. Snapshots are always read completely.
 */
typedef struct cgl_io_ode_read_options
{
  uint32_t    struct_version; /**< Must be #CGL_IO_ODE_READ_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved; must be NULL. */
  cgl_io_ode_content_t
    content; /**< Representation groups to load. Default #CGL_IO_ODE_CONTENT_FULL. */
} cgl_io_ode_read_options_t;

/** Static initializer for #cgl_io_ode_read_options_t. */
#define CGL_IO_ODE_READ_OPTIONS_INIT                                                               \
  {CGL_IO_ODE_READ_OPTIONS_VERSION_1, NULL, CGL_IO_ODE_CONTENT_FULL}

/**
 * Sets all fields to #CGL_IO_ODE_READ_OPTIONS_INIT. Preserves the calling thread's error
 * diagnostics.
 *
 * @param[out] options Borrows it (caller storage). May be NULL (no-op).
 *
 * @threadsafe Yes, with independent storage.
 * @sa cgl_io_ode_read
 */
CGL_API void CGL_CALL cgl_io_ode_read_options_init(cgl_io_ode_read_options_t* options);

/** Version of #cgl_io_ode_write_options_t supported by this ABI. */
#define CGL_IO_ODE_WRITE_OPTIONS_VERSION_1 1

/**
 * Options for #cgl_io_ode_write, #cgl_io_ode_write_revision and #cgl_io_ode_write_memory.
 */
typedef struct cgl_io_ode_write_options
{
  uint32_t          struct_version; /**< Must be #CGL_IO_ODE_WRITE_OPTIONS_VERSION_1. */
  const void*       p_next;         /**< Reserved; must be NULL. */
  cgl_io_ode_kind_t kind; /**< FILE or PACKAGE; SNAPSHOT is #CGL_INVALID_ARGUMENT. Default FILE. */
  cgl_io_ode_content_t
    content; /**< Representation groups to write. Default #CGL_IO_ODE_CONTENT_FULL. */
} cgl_io_ode_write_options_t;

/** Static initializer for #cgl_io_ode_write_options_t. */
#define CGL_IO_ODE_WRITE_OPTIONS_INIT                                                              \
  {CGL_IO_ODE_WRITE_OPTIONS_VERSION_1, NULL, CGL_IO_ODE_KIND_FILE, CGL_IO_ODE_CONTENT_FULL}

/**
 * Sets all fields to #CGL_IO_ODE_WRITE_OPTIONS_INIT. Preserves the calling thread's error
 * diagnostics.
 *
 * @param[out] options Borrows it (caller storage). May be NULL (no-op).
 *
 * @threadsafe Yes, with independent storage.
 * @sa cgl_io_ode_write, cgl_io_ode_write_revision, cgl_io_ode_write_memory
 */
CGL_API void CGL_CALL cgl_io_ode_write_options_init(cgl_io_ode_write_options_t* options);

/**
 * Reads a file, package directory or revision snapshot into a new graph.
 *
 * A folder is a package whatever its name. A manifest.json or .obe part path selects the
 * package folder that contains it. Any other file is read by content as a single-file ODE,
 * and otherwise as a revision snapshot. A patch file needs its base: use #cgl_io_ode_read_patch.
 * A ZIP-packed package is detected by its signature and not supported; extract it first.
 * Query the loaded graph for its roots; IDs from another graph must not be reused.
 *
 * @param[in]  path      Borrows it. Nonempty NUL-terminated UTF-8 filesystem path.
 * @param[in]  options   Borrows it. May be NULL for full content. Otherwise initialized
 *                       version-1 options with NULL p_next.
 * @param[out] out_graph Owns it on success. Must be non-NULL. Set to NULL first, so it stays
 *                       NULL on failure. Free with cgl_graph_free.
 * @param[out] out_root  Borrows it. Receives the first root product of the graph. Without
 *                       products it receives the first top-level definition (one without
 *                       parents) of the highest kind present, so a graph holding only a solid
 *                       reports that solid. For an empty graph it receives
 *                       #CGL_NODE_ID_INVALID. All root products: #cgl_graph_root_products.
 * @param[out] out_kind  Borrows it. May be NULL. Receives the detected kind on success.
 *
 * @retval CGL_OK               Loaded.
 * @retval CGL_INVALID_ARGUMENT NULL path or output, empty path, or invalid options.
 * @retval CGL_IO_ERROR         The path is missing, unreadable, or not valid ODE data.
 * @retval CGL_UNSUPPORTED      A ZIP archive, or this build lacks a required revision codec.
 * @retval CGL_NOT_DONE         Snapshot restore failed; the native status is in extended
 *                              error data.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 *
 * @threadsafe Yes; no concurrent writing to the source path.
 * @sa cgl_io_ode_read_memory, cgl_io_ode_read_patch, cgl_io_ode_write, cgl_graph_free
 */
CGL_API cgl_status_t CGL_CALL cgl_io_ode_read(const char*                      path,
                                              const cgl_io_ode_read_options_t* options,
                                              cgl_graph_t**                    out_graph,
                                              cgl_node_id_t*                   out_root,
                                              cgl_io_ode_kind_t*               out_kind);

/**
 * Reads a single-file ODE or snapshot from memory into a new graph.
 *
 * Packages are folders and cannot be read from memory. Otherwise as #cgl_io_ode_read.
 *
 * @param[in]  data      Borrows it. Readable byte buffer containing ODE data. Must be non-NULL.
 * @param[in]  size      Byte count of @p data; must be nonzero.
 * @param[in]  options   Borrows it. May be NULL for full content.
 * @param[out] out_graph Owns it on success. Must be non-NULL; set to NULL first. Free with
 *                       cgl_graph_free.
 * @param[out] out_root  Borrows it. As #cgl_io_ode_read.
 * @param[out] out_kind  Borrows it. May be NULL. FILE or SNAPSHOT on success.
 *
 * @retval CGL_OK               Loaded.
 * @retval CGL_INVALID_ARGUMENT NULL data or output, zero size, or invalid options.
 * @retval CGL_IO_ERROR         The data is not valid ODE data.
 * @retval CGL_UNSUPPORTED      A ZIP archive, or this build lacks a required revision codec.
 * @retval CGL_NOT_DONE         Snapshot restore failed.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 *
 * @threadsafe Yes.
 * @sa cgl_io_ode_read, cgl_io_ode_write_memory
 */
CGL_API cgl_status_t CGL_CALL cgl_io_ode_read_memory(const uint8_t*                   data,
                                                     size_t                           size,
                                                     const cgl_io_ode_read_options_t* options,
                                                     cgl_graph_t**                    out_graph,
                                                     cgl_node_id_t*                   out_root,
                                                     cgl_io_ode_kind_t*               out_kind);

/**
 * Writes a graph as a single-file ODE into caller-owned memory.
 *
 * One serialization pass fills @p out_data directly. With @p out_data NULL the pass only counts
 * bytes. If @p capacity is too small, @p out_required still receives the exact size, so a retry
 * with that capacity succeeds; size the first buffer generously to avoid the second pass.
 *
 * @param[in]  graph    Borrows it. Must be non-NULL.
 * @param[in]  options  Borrows it. May be NULL. The kind must be FILE.
 * @param[out] out_data Borrows it. Writable caller-owned buffer, or NULL for sizing.
 * @param[in]  capacity Size of @p out_data in bytes.
 * @param[out] out_required Borrows it. Must be non-NULL. Receives the required byte count.
 *
 * @retval CGL_OK               Sized or written.
 * @retval CGL_INVALID_ARGUMENT NULL graph or size output, or invalid options.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity is smaller than the required byte count in @p
 * *out_required; buffer contents are unspecified.
 * @retval CGL_IO_ERROR         The writer failed.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 *
 * @threadsafe No concurrent mutation of the graph.
 * @sa cgl_io_ode_write, cgl_io_ode_read_memory
 */
CGL_API cgl_status_t CGL_CALL cgl_io_ode_write_memory(const cgl_graph_t*                graph,
                                                      const cgl_io_ode_write_options_t* options,
                                                      uint8_t*                          out_data,
                                                      size_t                            capacity,
                                                      size_t* out_required);

/**
 * Writes a graph as an ODE file or package.
 *
 * A single file excludes names, colors, transient caches and revision history. A
 * package additionally keeps names, colors and PMI definitions with their targets.
 * An existing file may be overwritten; a failure can leave a partial file.
 *
 * @param[in] graph   Borrows it. Must be non-NULL.
 * @param[in] path    Borrows it. Nonempty NUL-terminated UTF-8 filesystem path.
 * @param[in] options Borrows it. May be NULL for a full single file. Otherwise initialized
 *                    version-1 options with NULL p_next and kind FILE or PACKAGE.
 *
 * @retval CGL_OK               Written.
 * @retval CGL_INVALID_ARGUMENT NULL graph or path, empty path, or invalid options.
 * @retval CGL_IO_ERROR         The writer failed.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 *
 * @threadsafe No concurrent mutation of the graph or writing to the same path.
 * @sa cgl_io_ode_read
 */
CGL_API cgl_status_t CGL_CALL cgl_io_ode_write(const cgl_graph_t*                graph,
                                               const char*                       path,
                                               const cgl_io_ode_write_options_t* options);

/**
 * Writes an immutable revision as an ODE file or package.
 *
 * Content and kind follow cgl_io_ode_write. The revision is unchanged.
 *
 * @param[in] revision Borrows it. Must be a valid immutable revision.
 * @param[in] path     Borrows it. Nonempty NUL-terminated UTF-8 filesystem path.
 * @param[in] options  Borrows it. May be NULL for a full single file.
 *
 * @retval CGL_OK               Written.
 * @retval CGL_INVALID_ARGUMENT NULL revision or path, empty path, or invalid options.
 * @retval CGL_NOT_DONE         PACKAGE kind only: the revision could not be copied to a graph.
 * @retval CGL_IO_ERROR         The writer failed.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 *
 * @threadsafe Yes for immutable revisions and distinct output paths.
 * @sa cgl_io_ode_write, cgl_graph_revision_copy
 */
CGL_API cgl_status_t CGL_CALL cgl_io_ode_write_revision(const cgl_graph_revision_t*       revision,
                                                        const char*                       path,
                                                        const cgl_io_ode_write_options_t* options);

/**
 * Applies a patch to its base snapshot and loads the resulting revision into a new graph.
 *
 * The patch must have been written against exactly the base snapshot. An initial patch
 * (written with a NULL base) is applied with a NULL base. Patch files cannot be read by
 * #cgl_io_ode_read. IDs from another graph must not be reused.
 *
 * @param[in]  patch_path    Borrows it. Nonempty NUL-terminated UTF-8 filesystem path.
 * @param[in]  base_snapshot_path Borrows it (path). May be NULL for an initial patch.
 * @param[out] out_graph     Owns it on success. Must be non-NULL. Set to NULL first, so it
 *                           stays NULL on failure. Free with cgl_graph_free.
 * @param[out] out_root      Borrows it. First root as for #cgl_io_ode_read. Must be non-NULL.
 *
 * @retval CGL_OK               Loaded.
 * @retval CGL_INVALID_ARGUMENT NULL patch path or output, or an empty path.
 * @retval CGL_IO_ERROR         A file is missing or invalid, or the patch does not match the base.
 * @retval CGL_UNSUPPORTED      This build lacks a required revision codec.
 * @retval CGL_NOT_DONE         Revision restore failed; the native status is in extended
 *                              error data.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 *
 * @threadsafe Yes; no concurrent writing to the source paths.
 * @sa cgl_io_ode_write_patch, cgl_graph_free
 */
CGL_API cgl_status_t CGL_CALL cgl_io_ode_read_patch(const char*    patch_path,
                                                    const char*    base_snapshot_path,
                                                    cgl_graph_t**  out_graph,
                                                    cgl_node_id_t* out_root);

/**
 * Writes a revision as changed pages against an optional base snapshot.
 *
 * The base snapshot must be the one this revision derives from.
 *
 * @param[in] revision           Borrows it. Must be a valid immutable revision.
 * @param[in] patch_path         Borrows it. Nonempty NUL-terminated UTF-8 filesystem path.
 * @param[in] base_snapshot_path Borrows it (path). May be NULL: writes an initial patch.
 *
 * @retval CGL_OK               Written.
 * @retval CGL_INVALID_ARGUMENT NULL revision or patch path, or an empty path.
 * @retval CGL_IO_ERROR         The base snapshot is invalid or patch I/O failed.
 * @retval CGL_UNSUPPORTED      This build lacks a required revision codec.
 * @retval CGL_NOT_DONE         Encoding failed; the native status is in extended error data.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 *
 * @threadsafe Yes for immutable revisions and distinct paths.
 * @sa cgl_io_ode_read_patch, cgl_io_ode_write_snapshot
 */
CGL_API cgl_status_t CGL_CALL cgl_io_ode_write_patch(const cgl_graph_revision_t* revision,
                                                     const char*                 patch_path,
                                                     const char* base_snapshot_path);

/**
 * Writes an immutable revision as a self-contained revision snapshot file.
 *
 * The snapshot can be loaded with #cgl_io_ode_read (detected as #CGL_IO_ODE_KIND_SNAPSHOT)
 * and used as the base snapshot for #cgl_io_ode_write_patch and #cgl_io_ode_read_patch.
 * Later edits to the source graph cannot affect the written revision.
 *
 * @param[in] revision Borrows it. Must be a valid immutable revision.
 * @param[in] path     Borrows it. Nonempty NUL-terminated UTF-8 filesystem path.
 *
 * @retval CGL_OK               Written.
 * @retval CGL_INVALID_ARGUMENT NULL revision or path, or an empty path.
 * @retval CGL_IO_ERROR         Snapshot file open, write or close failed.
 * @retval CGL_UNSUPPORTED      This build lacks a required revision codec.
 * @retval CGL_NOT_DONE         Snapshot encoding or preparation failed; the native status is in
 *                              extended error data.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected exception.
 *
 * @threadsafe Yes for immutable revisions and distinct paths.
 * @sa cgl_io_ode_read, cgl_io_ode_write_patch, cgl_io_ode_read_patch
 */
CGL_API cgl_status_t CGL_CALL cgl_io_ode_write_snapshot(const cgl_graph_revision_t* revision,
                                                        const char*                 path);

#ifdef __cplusplus
}
#endif

#endif /* CGL_IO_ODE_H */
