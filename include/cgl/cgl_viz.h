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
 * @file cgl_viz.h
 * @brief CascadeGeometryLight: graph-native visualization module public API.
 *
 * The visualization module is an opt-in heavy integration over the native graph viewer stack.  It
 * displays graph roots through the native graph presentation and exposes only CascadeGeometryLight
 * handles, IDs, POD options, and status codes.
 *
 * @par Threading.
 *      Create, use and release graphics handles on the thread that owns the
 *      graphics context. Host windows are borrowed. An offscreen X11 view
 *      without a host handle owns a virtual X window and needs an X display.
 */

#ifndef CGL_VIZ_H
#define CGL_VIZ_H

#include <stddef.h>
#include <stdint.h>

#include "cgl_core.h"
#include "cgl_geom.h"
#include "cgl_topo.h"
#include "cgl_topo_pmi.h"

#ifdef __cplusplus
extern "C"
{
#endif

/**
 * Process-local visualization driver handle.
 *
 * Created with #cgl_viz_driver_create and released with
 * #cgl_viz_driver_free. A driver must outlive viewers created from it.
 *
 * @note Owner lifetime: independent. Release thread: creator.
 *
 * @threadsafe No. Use on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_driver_create
 */
typedef struct cgl_viz_driver cgl_viz_driver_t;

/**
 * Viewer handle.
 *
 * Created with #cgl_viz_viewer_create and released with
 * #cgl_viz_viewer_free. A viewer must outlive views and presentables created
 * from it.
 *
 * @note Owner lifetime: dependent. Release thread: creator.
 *
 * @threadsafe No. Use on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_viewer_create
 */
typedef struct cgl_viz_viewer cgl_viz_viewer_t;

/**
 * Native or offscreen view handle.
 *
 * Created with #cgl_viz_view_create and released with #cgl_viz_view_free.
 * When a native window handle is supplied in #cgl_viz_view_options_t, the view
 * borrows that handle; the host UI toolkit remains responsible for it.
 *
 * @note Owner lifetime: dependent. Release thread: creator.
 *
 * @threadsafe No. Use on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_create
 */
typedef struct cgl_viz_view cgl_viz_view_t;

/**
 * Display object for a graph root.
 *
 * Created with #cgl_viz_presentable_create and released with
 * #cgl_viz_presentable_free. A presentable retains its source graph storage.
 *
 * @note Owner lifetime: dependent. Release thread: creator.
 *
 * @threadsafe No. Use on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_presentable_create
 */
typedef struct cgl_viz_presentable cgl_viz_presentable_t;

/**
 * Display object for graph-native PMI annotations.
 *
 * Created with #cgl_viz_pmi_create and released with #cgl_viz_pmi_free.
 * Retains its source graph storage.
 *
 * @note Owner lifetime: dependent. Release thread: creator.
 *
 * @threadsafe No. Use on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_pmi_create
 */
typedef struct cgl_viz_pmi cgl_viz_pmi_t;

/**
 * Camera projection mode for a viz view.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_view_set_projection
 */
typedef enum cgl_viz_projection
{
  CGL_VIZ_PROJECTION_ORTHOGRAPHIC    = 0, /**< Parallel orthographic projection. */
  CGL_VIZ_PROJECTION_PERSPECTIVE     = 1, /**< Perspective projection. */
  CGL_VIZ_PROJECTION_RESERVED_FUTURE = 0x7fffffff
} cgl_viz_projection_t;

/**
 * Surface shading model for a graph presentable.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_presentable_set_shading
 */
typedef enum cgl_viz_shading_model
{
  CGL_VIZ_SHADING_PHONG           = 0, /**< Smooth Phong shading. */
  CGL_VIZ_SHADING_PHONG_FACET     = 1, /**< Faceted Phong shading. */
  CGL_VIZ_SHADING_PBR             = 2, /**< Smooth metallic-roughness PBR shading. */
  CGL_VIZ_SHADING_PBR_FACET       = 3, /**< Faceted metallic-roughness PBR shading. */
  CGL_VIZ_SHADING_RESERVED_FUTURE = 0x7fffffff
} cgl_viz_shading_model_t;

/**
 * Bitmask selecting semantic PMI annotation kinds to render or compile.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_pmi_create, cgl_viz_pmi_build_packet
 */
typedef enum cgl_viz_pmi_kind_mask
{
  CGL_VIZ_PMI_KIND_DIMENSION       = 1,  /**< Authored dimensions. */
  CGL_VIZ_PMI_KIND_GEOM_TOLERANCE  = 2,  /**< Geometric tolerances. */
  CGL_VIZ_PMI_KIND_DATUM           = 4,  /**< Datums. */
  CGL_VIZ_PMI_KIND_NOTE            = 8,  /**< Notes. */
  CGL_VIZ_PMI_KIND_ALL             = 15, /**< All supported PMI kinds. */
  CGL_VIZ_PMI_KIND_RESERVED_FUTURE = 0x7fffffff
} cgl_viz_pmi_kind_mask_t;

/**
 * Policy choosing between semantic PMI geometry and stored graphical presentations.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_pmi_create, cgl_viz_pmi_build_packet
 */
typedef enum cgl_viz_pmi_source_policy
{
  CGL_VIZ_PMI_POLICY_AUTOMATIC       = 0, /**< Authored presentation when present, else semantic. */
  CGL_VIZ_PMI_POLICY_PREFER_SEMANTIC = 1, /**< Use semantic geometry when supported. */
  CGL_VIZ_PMI_POLICY_PREFER_STORED   = 2, /**< Stored graphics when valid, else semantic. */
  CGL_VIZ_PMI_POLICY_SEMANTIC_ONLY   = 3, /**< Never use stored graphics. */
  CGL_VIZ_PMI_POLICY_STORED_ONLY     = 4, /**< Never generate semantic geometry. */
  CGL_VIZ_PMI_POLICY_RESERVED_FUTURE = 0x7fffffff
} cgl_viz_pmi_source_policy_t;

/**
 * Display mode used for graph presentables.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_presentable_set_display_mode
 */
typedef enum cgl_viz_display_mode
{
  CGL_VIZ_DISPLAY_WIREFRAME         = 0,  /**< Wireframe display. */
  CGL_VIZ_DISPLAY_SHADED            = 1,  /**< Shaded display without B-Rep edges. */
  CGL_VIZ_DISPLAY_SHADED_WITH_EDGES = 10, /**< Shaded display with B-Rep edges. */
  CGL_VIZ_DISPLAY_MESH_DEBUG        = 11, /**< Mesh-debug display mode. */
  CGL_VIZ_DISPLAY_RESERVED_FUTURE   = 0x7fffffff
} cgl_viz_display_mode_t;

/**
 * Graph-native selection mode.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_view_activate_selection
 */
typedef enum cgl_viz_selection_mode
{
  CGL_VIZ_SELECT_WHOLE           = 0,  /**< Select the whole presentable. */
  CGL_VIZ_SELECT_FACE            = 1,  /**< Select faces. */
  CGL_VIZ_SELECT_EDGE            = 2,  /**< Select edges. */
  CGL_VIZ_SELECT_VERTEX          = 3,  /**< Select vertices. */
  CGL_VIZ_SELECT_WIRE            = 4,  /**< Select wires. */
  CGL_VIZ_SELECT_SHELL           = 5,  /**< Select shells. */
  CGL_VIZ_SELECT_SOLID           = 6,  /**< Select solids. */
  CGL_VIZ_SELECT_COEDGE          = 7,  /**< Select coedges. */
  CGL_VIZ_SELECT_PRODUCT         = 8,  /**< Select product nodes. */
  CGL_VIZ_SELECT_COMPOUND        = 9,  /**< Select compounds. */
  CGL_VIZ_SELECT_COMPSOLID       = 10, /**< Select compsolids. */
  CGL_VIZ_SELECT_RESERVED_FUTURE = 0x7fffffff
} cgl_viz_selection_mode_t;

/**
 * Standard camera orientation.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_view_set_standard_view
 */
typedef enum cgl_viz_standard_view
{
  CGL_VIZ_VIEW_FRONT           = 0, /**< Front view. */
  CGL_VIZ_VIEW_BACK            = 1, /**< Back view. */
  CGL_VIZ_VIEW_LEFT            = 2, /**< Left view. */
  CGL_VIZ_VIEW_RIGHT           = 3, /**< Right view. */
  CGL_VIZ_VIEW_TOP             = 4, /**< Top view. */
  CGL_VIZ_VIEW_BOTTOM          = 5, /**< Bottom view. */
  CGL_VIZ_VIEW_ISO             = 6, /**< Isometric view. */
  CGL_VIZ_VIEW_RESERVED_FUTURE = 0x7fffffff
} cgl_viz_standard_view_t;

/** Version of #cgl_viz_driver_options_t. */
#define CGL_VIZ_DRIVER_OPTIONS_VERSION_1 1u
/** Version of #cgl_viz_view_options_t. */
#define CGL_VIZ_VIEW_OPTIONS_VERSION_1 1u

/**
 * Borrowed platform window handle supplied by the host application.
 *
 * Its underlying pointer value is passed to the platform window adapter.
 * The application retains ownership and must keep the window alive until the
 * associated view is freed.
 *
 * @threadsafe No. Use on the native-window owner thread.
 * @sa cgl_viz_view_create
 */
typedef void* cgl_viz_native_window_t;

/**
 * Versioned options for cgl_viz_driver_create().
 *
 * Initialize with CGL_VIZ_DRIVER_OPTIONS_INIT or
 * cgl_viz_driver_options_init() before use.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_driver_options_init
 */
typedef struct cgl_viz_driver_options
{
  uint32_t    struct_version; /**< Must be #CGL_VIZ_DRIVER_OPTIONS_VERSION_1. */
  const void* p_next;         /**< Reserved for extensions; must be NULL. */
  int32_t     enable_vbo;     /**< 0/1. Enable vertex buffers before view creation. */
  int32_t     enable_vsync;   /**< 0/1. Request vertical sync. Browsers control frame timing. */
} cgl_viz_driver_options_t;

/**
 * Static initializer for cgl_viz_driver_options_t.
 */
#define CGL_VIZ_DRIVER_OPTIONS_INIT {CGL_VIZ_DRIVER_OPTIONS_VERSION_1, NULL, 1, 1}

/**
 * Versioned options for cgl_viz_view_create().
 *
 * Initialize with CGL_VIZ_VIEW_OPTIONS_INIT or
 * cgl_viz_view_options_init() before use.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_view_options_init
 */
typedef struct cgl_viz_view_options
{
  uint32_t                struct_version; /**< Must be #CGL_VIZ_VIEW_OPTIONS_VERSION_1. */
  const void*             p_next;         /**< Reserved for extensions; must be NULL. */
  int32_t                 width;          /**< View width in pixels. Must be positive. */
  int32_t                 height;         /**< View height in pixels. Must be positive. */
  cgl_viz_native_window_t native_handle;  /**< Borrowed platform window; NULL for offscreen. */
  int32_t offscreen; /**< 0/1; 1 renders without a visible window; with a native_handle it also uses
                        that window. */
} cgl_viz_view_options_t;

/**
 * Static initializer for cgl_viz_view_options_t.
 */
#define CGL_VIZ_VIEW_OPTIONS_INIT {CGL_VIZ_VIEW_OPTIONS_VERSION_1, NULL, 640, 480, NULL, 1}

/**
 * Camera placement for a viz view.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_view_set_camera
 */
typedef struct cgl_viz_camera
{
  cgl_point3_t  eye;    /**< Camera eye point. */
  cgl_point3_t  center; /**< Camera target point. */
  cgl_vector3_t up;     /**< Camera up vector. */
} cgl_viz_camera_t;

/** Version of #cgl_viz_pick_result_t. */
#define CGL_VIZ_PICK_RESULT_VERSION_1 1u
/** Version of #cgl_viz_clip_plane_t. */
#define CGL_VIZ_CLIP_PLANE_VERSION_1 1u
/** Version of #cgl_viz_render_settings_t. */
#define CGL_VIZ_RENDER_SETTINGS_VERSION_1 1u
/** Version of #cgl_viz_pmi_options_t. */
#define CGL_VIZ_PMI_OPTIONS_VERSION_1 1u

/**
 * Section clip plane configuration for a viz view.
 *
 * Initialize with #CGL_VIZ_CLIP_PLANE_INIT or #cgl_viz_clip_plane_init before use.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_view_set_clip_plane
 */
typedef struct cgl_viz_clip_plane
{
  uint32_t         struct_version; /**< Must be #CGL_VIZ_CLIP_PLANE_VERSION_1. */
  const void*      p_next;         /**< Reserved for extensions; must be NULL. */
  int32_t          enabled;        /**< 0/1; non-zero activates clipping; default 1. */
  cgl_point3_t     origin;         /**< Point on the clip plane. */
  cgl_vector3_t    normal;         /**< Normal toward the kept side; non-zero when enabled. */
  int32_t          capping;        /**< 0/1; non-zero fills cut solid interiors. */
  int32_t          hatch_enabled;  /**< 0/1; non-zero draws diagonal hatch on caps. */
  cgl_color_rgba_t cap_color;      /**< Capping fill color. */
} cgl_viz_clip_plane_t;

/** Defaults: enabled, origin (0,0,0), normal +Z, capping and hatch on. */
#define CGL_VIZ_CLIP_PLANE_INIT                                                                    \
  {CGL_VIZ_CLIP_PLANE_VERSION_1,                                                                   \
   NULL,                                                                                           \
   1,                                                                                              \
   {0.0, 0.0, 0.0},                                                                                \
   {0.0, 0.0, 1.0},                                                                                \
   1,                                                                                              \
   1,                                                                                              \
   {0.91f, 0.79f, 0.56f, 1.0f}}

/**
 * Render and highlight style settings for a viz view.
 *
 * Initialize with #CGL_VIZ_RENDER_SETTINGS_INIT or #cgl_viz_render_settings_init before use.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_view_set_render_settings
 */
typedef struct cgl_viz_render_settings
{
  uint32_t         struct_version;    /**< Must be #CGL_VIZ_RENDER_SETTINGS_VERSION_1. */
  const void*      p_next;            /**< Reserved for extensions; must be NULL. */
  int32_t          msaa_samples;      /**< Requested MSAA samples (0, 2, 4, or 8). */
  int32_t          show_transparency; /**< 0/1; non-zero enables OIT transparency blending. */
  cgl_color_rgba_t hover_color;       /**< Dynamic hover highlight color. */
  double           hover_opacity;     /**< Hover highlight opacity in [0, 1]. */
  int32_t          hover_on_top;      /**< 0/1; non-zero renders hover highlight on top. */
  cgl_color_rgba_t selection_color;   /**< Persistent selection highlight color. */
  double           selection_opacity; /**< Selection highlight opacity in [0, 1]. */
  int32_t          selection_on_top;  /**< 0/1; non-zero renders selection highlight on top. */
  cgl_color_rgba_t default_color;     /**< Color of shaded faces without their own. */
  cgl_color_rgba_t edge_color;        /**< B-Rep boundary edge color. */
} cgl_viz_render_settings_t;

/** Defaults: 4x MSAA, transparency on, highlights not drawn on top. */
#define CGL_VIZ_RENDER_SETTINGS_INIT                                                               \
  {CGL_VIZ_RENDER_SETTINGS_VERSION_1,                                                              \
   NULL,                                                                                           \
   4,                                                                                              \
   1,                                                                                              \
   {0.40f, 0.80f, 1.00f, 1.0f},                                                                    \
   0.40,                                                                                           \
   0,                                                                                              \
   {1.00f, 0.62f, 0.04f, 1.0f},                                                                    \
   0.48,                                                                                           \
   0,                                                                                              \
   {0.72f, 0.78f, 0.83f, 1.0f},                                                                    \
   {0.08f, 0.10f, 0.12f, 1.0f}}

/**
 * Presentation and compilation options for PMI annotations.
 *
 * Initialize with #CGL_VIZ_PMI_OPTIONS_INIT or #cgl_viz_pmi_options_init before use.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_pmi_create, cgl_viz_pmi_build_packet
 */
typedef struct cgl_viz_pmi_options
{
  uint32_t                    struct_version; /**< Must be #CGL_VIZ_PMI_OPTIONS_VERSION_1. */
  const void*                 p_next;         /**< Reserved for extensions; must be NULL. */
  uint32_t                    visible_kinds;  /**< Bitmask of #cgl_viz_pmi_kind_mask_t. */
  cgl_viz_pmi_source_policy_t source_policy;  /**< Semantic vs stored graphics policy. */
  double                      text_height;    /**< Positive model-space text height. */
  double           presentation_deflection; /**< Positive stored-curve deflection in model units. */
  cgl_color_rgba_t semantic_color;          /**< Semantic PMI line and text color. */
  cgl_color_rgba_t stored_color;            /**< Stored graphical PMI color. */
  int32_t          on_top;                  /**< 0/1; non-zero renders PMI on top. */
} cgl_viz_pmi_options_t;

/** Defaults: all kinds, semantic geometry preferred, text height 1.0, deflection 0.01, on top. */
#define CGL_VIZ_PMI_OPTIONS_INIT                                                                   \
  {CGL_VIZ_PMI_OPTIONS_VERSION_1,                                                                  \
   NULL,                                                                                           \
   CGL_VIZ_PMI_KIND_ALL,                                                                           \
   CGL_VIZ_PMI_POLICY_PREFER_SEMANTIC,                                                             \
   1.0,                                                                                            \
   0.01,                                                                                           \
   {0.91f, 0.93f, 0.95f, 1.0f},                                                                    \
   {0.54f, 0.73f, 1.00f, 1.0f},                                                                    \
   1}

/**
 * Graph identity returned by cgl_viz_view_pick().
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_view_pick
 */
typedef struct cgl_viz_pick_result
{
  uint32_t                 struct_version;  /**< Must be #CGL_VIZ_PICK_RESULT_VERSION_1. */
  const void*              p_next;          /**< Reserved; set to NULL. */
  cgl_node_id_t            node;            /**< Graph-local picked node ID. */
  cgl_ref_id_t             ref;             /**< Picked reference, or invalid when none. */
  cgl_viz_selection_mode_t selection_mode;  /**< Selection category of the picked node. */
  cgl_transform3_t         usage_transform; /**< Accumulated usage transform. */
} cgl_viz_pick_result_t;

/** Defaults: invalid node and reference, whole selection, identity usage transform. */
#define CGL_VIZ_PICK_RESULT_INIT                                                                   \
  {                                                                                                \
    CGL_VIZ_PICK_RESULT_VERSION_1, NULL, CGL_NODE_ID_INVALID, CGL_REF_ID_INVALID,                  \
      CGL_VIZ_SELECT_WHOLE,                                                                        \
    {{1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}}                                 \
  }

/**
 * Runtime initializer for #cgl_viz_driver_options_t.
 *
 * Sets all fields to #CGL_VIZ_DRIVER_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_driver_create
 */
CGL_API void CGL_CALL cgl_viz_driver_options_init(cgl_viz_driver_options_t* options);

/**
 * Runtime initializer for #cgl_viz_view_options_t.
 *
 * Sets all fields to #CGL_VIZ_VIEW_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_view_create
 */
CGL_API void CGL_CALL cgl_viz_view_options_init(cgl_viz_view_options_t* options);

/**
 * Runtime initializer for #cgl_viz_pick_result_t.
 *
 * Sets all fields to #CGL_VIZ_PICK_RESULT_INIT.
 *
 * @param[out] pick Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_view_pick
 */
CGL_API void CGL_CALL cgl_viz_pick_result_init(cgl_viz_pick_result_t* pick);

/**
 * Runtime initializer for #cgl_viz_clip_plane_t.
 *
 * Sets all fields to #CGL_VIZ_CLIP_PLANE_INIT.
 *
 * @param[out] plane Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_view_set_clip_plane
 */
CGL_API void CGL_CALL cgl_viz_clip_plane_init(cgl_viz_clip_plane_t* plane);

/**
 * Runtime initializer for #cgl_viz_render_settings_t.
 *
 * Sets all fields to #CGL_VIZ_RENDER_SETTINGS_INIT.
 *
 * @param[out] settings Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_view_set_render_settings
 */
CGL_API void CGL_CALL cgl_viz_render_settings_init(cgl_viz_render_settings_t* settings);

/**
 * Runtime initializer for #cgl_viz_pmi_options_t.
 *
 * Sets all fields to #CGL_VIZ_PMI_OPTIONS_INIT.
 *
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_pmi_create, cgl_viz_pmi_build_packet
 */
CGL_API void CGL_CALL cgl_viz_pmi_options_init(cgl_viz_pmi_options_t* options);

/**
 * Creates the process-local visualization driver.
 *
 * The returned handle owns the visualization driver state and must be released
 * with #cgl_viz_driver_free. Pass NULL for @p options to use
 * #CGL_VIZ_DRIVER_OPTIONS_INIT defaults.
 *
 * Browser WASM requires Module.canvas with id "canvas" on the
 * browser thread. One driver and one view may be live at a time. After
 * context loss, release the viewer stack and recreate it after restoration.
 *
 * @param[in]  options    Borrows it. Optional; NULL uses defaults.
 * @param[out] out_driver Owns it. Must be non-NULL. On success receives a new
 *                        driver handle; on failure receives NULL.
 *
 * @retval CGL_OK                Driver created.
 * @retval CGL_UNSUPPORTED       Browser canvas or WebGL2 unavailable, or driver already open.
 * @retval CGL_INVALID_ARGUMENT  NULL @p out_driver, non-NULL p_next or invalid flag.
 * @retval CGL_VERSION_MISMATCH  @p options has an unsupported version.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_driver_free
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_driver_create(const cgl_viz_driver_options_t* options,
                                                    cgl_viz_driver_t**              out_driver);

/**
 * Frees a visualization driver.
 *
 * Child viewers, views, and presentables created from @p driver must already be
 * freed. Passing NULL is a no-op.
 *
 * @param[in] driver Owns it. NULL is accepted.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_driver_create
 */
CGL_API void CGL_CALL cgl_viz_driver_free(cgl_viz_driver_t* driver);

/**
 * Creates a viewer from a visualization driver.
 *
 * The returned viewer borrows @p driver and must be freed before the driver.
 *
 * @param[in]  driver     Borrows it. Must be non-NULL.
 * @param[out] out_viewer Owns it. Must be non-NULL. On success receives a new
 *                        viewer handle; on failure receives NULL.
 *
 * @retval CGL_OK                Viewer created.
 * @retval CGL_UNSUPPORTED       Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT  @p driver or @p out_viewer is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_viewer_free
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_viewer_create(cgl_viz_driver_t*  driver,
                                                    cgl_viz_viewer_t** out_viewer);

/**
 * Frees a viewer.
 *
 * Views and presentables created from @p viewer must already be freed. Passing
 * NULL is a no-op.
 *
 * @param[in] viewer Owns it. NULL is accepted.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_viewer_create
 */
CGL_API void CGL_CALL cgl_viz_viewer_free(cgl_viz_viewer_t* viewer);

/**
 * Creates a native or offscreen view.
 *
 * The returned view borrows @p viewer and must be freed before the viewer. Pass
 * NULL for @p options to use #CGL_VIZ_VIEW_OPTIONS_INIT defaults.
 * In browser WASM use offscreen 1 and NULL native_handle. Width and height
 * set the canvas drawing buffer size in pixels. The host sets CSS dimensions.
 *
 * @param[in]  viewer   Borrows it. Must be non-NULL.
 * @param[in]  options  Borrows it. Optional; NULL uses defaults.
 * @param[out] out_view Owns it. Must be non-NULL. On success receives a new
 *                      view handle; on failure receives NULL.
 *
 * @retval CGL_OK                View created.
 * @retval CGL_UNSUPPORTED       Browser canvas or WebGL2 context unavailable, or view already open.
 * @retval CGL_INVALID_ARGUMENT  NULL pointer, non-NULL p_next, invalid offscreen flag, or missing
 *                               native_handle when offscreen is 0.
 * @retval CGL_VERSION_MISMATCH  @p options has an unsupported version.
 * @retval CGL_OUT_OF_RANGE      @p options has a non-positive width or height.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_free
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_create(cgl_viz_viewer_t*             viewer,
                                                  const cgl_viz_view_options_t* options,
                                                  cgl_viz_view_t**              out_view);

/**
 * Frees a view.
 *
 * Removes the view from its viewer before releasing the handle. Passing
 * NULL is a no-op. Free the view before its viewer.
 *
 * @param[in] view Owns it. NULL is accepted.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_create
 */
CGL_API void CGL_CALL cgl_viz_view_free(cgl_viz_view_t* view);

/**
 * Creates a display object for a graph root.
 *
 * Keep @p viewer alive until the presentable is released. Freeing the caller's
 * graph handle invalidates that handle. The presentation retains graph storage.
 * While the caller's graph handle remains open, serialize all operations on that
 * graph with viewer, view and presentable calls; display and synchronization read
 * and may triangulate the retained graph.
 *
 * @param[in]  viewer          Borrows it. Must be non-NULL.
 * @param[in]  graph           Borrows it. Must be non-NULL.
 * @param[in]  root            Root node to display.
 * @param[out] out_presentable Owns it. Must be non-NULL. On success receives a
 *                             new presentable handle; on failure receives NULL.
 *
 * @retval CGL_OK                Presentable created.
 * @retval CGL_UNSUPPORTED       Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT  @p viewer, @p graph, or @p out_presentable is NULL.
 * @retval CGL_NOT_FOUND         @p root is not a valid display root.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_presentable_free
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_presentable_create(cgl_viz_viewer_t*       viewer,
                                                         cgl_graph_t*            graph,
                                                         cgl_node_id_t           root,
                                                         cgl_viz_presentable_t** out_presentable);

/**
 * Frees a presentable.
 *
 * Removes the display object from its viewer context before releasing the
 * handle. Passing NULL is a no-op. Free it before its viewer.
 *
 * @param[in] presentable Owns it. NULL is accepted.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_presentable_create
 */
CGL_API void CGL_CALL cgl_viz_presentable_free(cgl_viz_presentable_t* presentable);

/**
 * Sets the display mode for a presentable.
 *
 * @param[in] presentable Borrows it. Must be non-NULL.
 * @param[in] mode        Display mode.
 *
 * @retval CGL_OK                Mode set.
 * @retval CGL_NOT_DONE          Triangulation failed when switching a displayed object to shaded
 * mode.
 * @retval CGL_UNSUPPORTED       Mesh debug mode or browser WebGL2 context is unavailable.
 * @retval CGL_INVALID_ARGUMENT  @p presentable is NULL.
 * @retval CGL_OUT_OF_RANGE      @p mode is not valid.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_display
 */
CGL_API cgl_status_t CGL_CALL
  cgl_viz_presentable_set_display_mode(cgl_viz_presentable_t* presentable,
                                       cgl_viz_display_mode_t mode);

/**
 * Synchronizes a presentable after graph or metadata changes.
 *
 * @param[in] presentable Borrows it. Must be non-NULL.
 * @param[out] out_has_changed Borrows it. Must be non-NULL; receives a 0/1 changed flag.
 *
 * @retval CGL_OK Synchronization completed. Redraw the view to show changes.
 * @retval CGL_NOT_DONE Triangulation failed.
 * @retval CGL_UNSUPPORTED Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p presentable or @p out_has_changed is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_presentable_invalidate
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_presentable_synchronize(cgl_viz_presentable_t* presentable,
                                                              int32_t* out_has_changed);

/**
 * Invalidates cached presentation state.
 *
 * @param[in] presentable Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK Cache invalidated.
 * @retval CGL_UNSUPPORTED Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p presentable is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_presentable_synchronize
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_presentable_invalidate(cgl_viz_presentable_t* presentable);

/**
 * Displays a presentable in the view's viewer context.
 *
 * The view and presentable must belong to the same viewer. The viewer context
 * shares displayed objects across that viewer's views. Shaded display
 * ensures the graph has triangulation.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[in] presentable Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK Displayed.
 * @retval CGL_NOT_DONE Triangulation failed.
 * @retval CGL_UNSUPPORTED Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT A required handle is NULL or the handles belong to different
 * viewers.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_erase
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_display(cgl_viz_view_t*        view,
                                                   cgl_viz_presentable_t* presentable);

/**
 * Erases a presentable from the view's viewer context.
 *
 * The view and presentable must belong to the same viewer. Erasing affects all
 * views of that viewer context.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[in] presentable Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK Erased.
 * @retval CGL_UNSUPPORTED Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT A required handle is NULL or the handles belong to different
 * viewers.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_display
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_erase(cgl_viz_view_t*        view,
                                                 cgl_viz_presentable_t* presentable);

/**
 * Resizes a view.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[in] width New width in pixels.
 * @param[in] height New height in pixels.
 *
 * @retval CGL_OK View resized.
 * @retval CGL_UNSUPPORTED Browser canvas unavailable.
 * @retval CGL_INVALID_ARGUMENT @p view is NULL.
 * @retval CGL_OUT_OF_RANGE @p width or @p height is non-positive.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_redraw
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_resize(cgl_viz_view_t* view,
                                                  int32_t         width,
                                                  int32_t         height);

/**
 * Redraws a view.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK Redrawn.
 * @retval CGL_UNSUPPORTED Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p view is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_read_pixels_rgba
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_redraw(cgl_viz_view_t* view);

/**
 * Fits all displayed content.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK Camera fitted.
 * @retval CGL_UNSUPPORTED Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p view is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_set_standard_view
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_fit_all(cgl_viz_view_t* view);

/**
 * Sets the view background color.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[in] color Background color.
 *
 * @retval CGL_OK Color set.
 * @retval CGL_UNSUPPORTED Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p view is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_redraw
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_set_background(cgl_viz_view_t*  view,
                                                          cgl_color_rgba_t color);

/**
 * Sets the camera.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[in] camera Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK Camera set.
 * @retval CGL_UNSUPPORTED Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_get_camera
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_set_camera(cgl_viz_view_t*         view,
                                                      const cgl_viz_camera_t* camera);

/**
 * Gets the camera.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[out] out_camera Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK Camera returned.
 * @retval CGL_UNSUPPORTED Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_set_camera
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_get_camera(const cgl_viz_view_t* view,
                                                      cgl_viz_camera_t*     out_camera);

/**
 * Sets a standard camera orientation.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[in] standard_view Standard view orientation.
 *
 * @retval CGL_OK Orientation set.
 * @retval CGL_UNSUPPORTED Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p view is NULL.
 * @retval CGL_OUT_OF_RANGE @p standard_view is not valid.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_fit_all
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_set_standard_view(cgl_viz_view_t*         view,
                                                             cgl_viz_standard_view_t standard_view);

/**
 * Pans the camera by screen-space pixels.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[in] dx Horizontal delta in pixels.
 * @param[in] dy Vertical delta in pixels.
 *
 * @retval CGL_OK Camera panned.
 * @retval CGL_UNSUPPORTED Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p view is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_zoom
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_pan(cgl_viz_view_t* view, int32_t dx, int32_t dy);

/**
 * Zooms using two screen-space points.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[in] x1 First x coordinate.
 * @param[in] y1 First y coordinate.
 * @param[in] x2 Second x coordinate.
 * @param[in] y2 Second y coordinate.
 *
 * @retval CGL_OK Camera zoomed.
 * @retval CGL_UNSUPPORTED Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p view is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_pan
 */
CGL_API cgl_status_t CGL_CALL
  cgl_viz_view_zoom(cgl_viz_view_t* view, int32_t x1, int32_t y1, int32_t x2, int32_t y2);

/**
 * Starts an orbit interaction.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[in] x Start x coordinate.
 * @param[in] y Start y coordinate.
 *
 * @retval CGL_OK Orbit started.
 * @retval CGL_UNSUPPORTED Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p view is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_orbit_update
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_orbit_start(cgl_viz_view_t* view, int32_t x, int32_t y);

/**
 * Updates an orbit interaction.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[in] x Current x coordinate.
 * @param[in] y Current y coordinate.
 *
 * @retval CGL_OK Orbit updated.
 * @retval CGL_UNSUPPORTED Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p view is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_orbit_start
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_orbit_update(cgl_viz_view_t* view, int32_t x, int32_t y);

/**
 * Activates graph-native selection for a presentable in the viewer context.
 * The view and presentable must belong to the same viewer.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[in] presentable Borrows it. Must be non-NULL.
 * @param[in] mode Selection mode.
 *
 * @retval CGL_OK Selection activated.
 * @retval CGL_UNSUPPORTED Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT A required handle is NULL or the handles belong to different
 * viewers.
 * @retval CGL_OUT_OF_RANGE @p mode is not valid.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_pick
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_activate_selection(cgl_viz_view_t*          view,
                                                              cgl_viz_presentable_t*   presentable,
                                                              cgl_viz_selection_mode_t mode);

/**
 * Selection change applied by cgl_viz_view_pick().
 *
 * @sa cgl_viz_view_pick
 */
typedef enum cgl_viz_pick_action
{
  CGL_VIZ_PICK_DETECT          = 0, /**< Report the hit and leave the selection unchanged. */
  CGL_VIZ_PICK_REPLACE         = 1, /**< Replace the selection with the hit. */
  CGL_VIZ_PICK_ADD             = 2, /**< Add the hit to the selection. */
  CGL_VIZ_PICK_TOGGLE          = 3, /**< Add the hit, or remove it when already selected. */
  CGL_VIZ_PICK_RESERVED_FUTURE = 0x7fffffff
} cgl_viz_pick_action_t;

/**
 * Detects or selects a graph node at a framebuffer pixel.
 *
 * Use one graph per viewer for picking. The result identifies a definition
 * in that graph. The result carries the node, the placing reference and the accumulated usage
 * transform.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[in] x View pixel x coordinate.
 * @param[in] y View pixel y coordinate.
 * @param[in] action Selection change to apply to the hit.
 * @param[out] out_pick Borrows it. Must be non-NULL and initialized with #CGL_VIZ_PICK_RESULT_INIT.
 *
 * @retval CGL_OK Pick result returned.
 * @retval CGL_INVALID_ARGUMENT NULL pointer or non-NULL p_next.
 * @retval CGL_OUT_OF_RANGE     @p action is not valid.
 * @retval CGL_VERSION_MISMATCH Unsupported result version.
 * @retval CGL_UNSUPPORTED The detected node belongs to a graph that cannot be displayed or picked
 * here, or the browser WebGL2 context is unavailable.
 * @retval CGL_NOT_FOUND Nothing graph-native was detected.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_activate_selection, cgl_viz_view_get_selection
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_pick(cgl_viz_view_t*        view,
                                                int32_t                x,
                                                int32_t                y,
                                                cgl_viz_pick_action_t  action,
                                                cgl_viz_pick_result_t* out_pick);

/**
 * Reads view pixels as tightly packed RGBA bytes.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[out] out_rgba Borrows it (caller-owned buffer of RGBA bytes). NULL performs sizing only.
 * @param[in] capacity Capacity of @p out_rgba in bytes.
 * @param[out] out_count Borrows it. Receives required or written byte count.
 *
 * @retval CGL_OK Pixels written.
 * @retval CGL_INVALID_ARGUMENT @p view or @p out_count is NULL.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity is too small for the current view size.
 * @retval CGL_OUT_OF_MEMORY Temporary pixel storage could not be allocated.
 * @retval CGL_UNSUPPORTED Offscreen pixel extraction is unavailable.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_dump_image
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_read_pixels_rgba(cgl_viz_view_t* view,
                                                            uint8_t*        out_rgba,
                                                            size_t          capacity,
                                                            size_t*         out_count);

/**
 * Dumps a view image to a PNG path when PNG encoding is available.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[in] path Borrows it. UTF-8 destination path.
 *
 * @retval CGL_OK Image written.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL.
 * @retval CGL_IO_ERROR The image could not be written.
 * @retval CGL_UNSUPPORTED Image dumping is unavailable.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_read_pixels_rgba
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_dump_image(cgl_viz_view_t* view, const char* path);

/** Result of resolving native PMI targets and solving a linear annotation layout. */
typedef enum cgl_viz_pmi_layout_state
{
  CGL_VIZ_PMI_LAYOUT_DONE                  = 0, /**< Contact and layout are determined. */
  CGL_VIZ_PMI_LAYOUT_MISSING_TARGET        = 1, /**< Fewer than two target roles. */
  CGL_VIZ_PMI_LAYOUT_MULTIPLE_TARGETS      = 2, /**< A role has multiple bindings. */
  CGL_VIZ_PMI_LAYOUT_UNRESOLVED_TARGET     = 3, /**< A bound target is no longer resolved. */
  CGL_VIZ_PMI_LAYOUT_UNSUPPORTED_TARGET    = 4, /**< Target geometry is unsupported. */
  CGL_VIZ_PMI_LAYOUT_INVALID_GEOMETRY      = 5, /**< Target geometry is invalid. */
  CGL_VIZ_PMI_LAYOUT_AMBIGUOUS             = 6, /**< Several equally valid layouts exist. */
  CGL_VIZ_PMI_LAYOUT_COINCIDENT            = 7, /**< Contacts do not determine a direction. */
  CGL_VIZ_PMI_LAYOUT_CONFLICTING           = 8, /**< Authored geometry conflicts with contacts. */
  CGL_VIZ_PMI_LAYOUT_STATE_RESERVED_FUTURE = 0x7fffffff
} cgl_viz_pmi_layout_state_t;

/** Version of #cgl_viz_pmi_linear_layout_t. */
#define CGL_VIZ_PMI_LINEAR_LAYOUT_VERSION_1 1u

/** Copied geometric result; values have meaning only when their has_* flag is set. */
typedef struct cgl_viz_pmi_linear_layout
{
  uint32_t                   struct_version; /**< Must be #CGL_VIZ_PMI_LINEAR_LAYOUT_VERSION_1. */
  const void*                p_next;         /**< Must be NULL. */
  cgl_viz_pmi_layout_state_t state;          /**< Resolution or solver result. */
  uint32_t                   binding; /**< Offending binding, or zero when no binding applies. */
  int32_t                    has_contact;    /**< Both contact points are available. */
  cgl_point3_t               first_contact;  /**< First bounded contact. */
  cgl_point3_t               second_contact; /**< Second bounded contact. */
  int32_t                    has_plane;      /**< Annotation plane is available. */
  cgl_axis2_placement_t      plane;          /**< Derived annotation plane. */
  int32_t                    has_text_point; /**< Text point is available. */
  cgl_point3_t               text_point;     /**< Derived text point. */
} cgl_viz_pmi_linear_layout_t;

/** Defaults: state MISSING_TARGET, every has_* flag 0, origin points, XY plane. */
#define CGL_VIZ_PMI_LINEAR_LAYOUT_INIT                                                             \
  {CGL_VIZ_PMI_LINEAR_LAYOUT_VERSION_1,                                                            \
   NULL,                                                                                           \
   CGL_VIZ_PMI_LAYOUT_MISSING_TARGET,                                                              \
   0u,                                                                                             \
   0,                                                                                              \
   {0.0, 0.0, 0.0},                                                                                \
   {0.0, 0.0, 0.0},                                                                                \
   0,                                                                                              \
   {{0.0, 0.0, 0.0}, {0.0, 0.0, 1.0}, {1.0, 0.0, 0.0}},                                            \
   0,                                                                                              \
   {0.0, 0.0, 0.0}}

/**
 * Initializes a linear PMI layout record and preserves the thread-local error.
 * @param[out] layout Borrows it; NULL is accepted as a no-op.
 * @threadsafe Yes, with independent storage.
 * @sa cgl_viz_pmi_solve_linear
 */
CGL_API void CGL_CALL cgl_viz_pmi_linear_layout_init(cgl_viz_pmi_linear_layout_t* layout);

/**
 * Resolves a stored dimension's first and second target and computes the linear dimension
 * with the graph-native solver. The authored value is never measured or changed.
 * Native target resolution uses trimmed geometry and retained occurrence paths.
 * Authored point connections, measuring direction, annotation plane and text
 * point are passed to the solver when present. Non-Done findings are returned
 * in the result.
 * @param[in] graph Borrows it; must be non-NULL and unchanged during the call.
 * @param[in] id Active graph-local dimension ID.
 * @param[out] out_layout Borrows it; must be non-NULL. Fully overwritten on #CGL_OK; no
 *                       initialization required.
 * @retval CGL_OK Solver ran; inspect out_layout->state.
 * @retval CGL_INVALID_ARGUMENT A required pointer or ID is invalid.
 * @retval CGL_NOT_FOUND The dimension is not active in this graph.
 * @retval CGL_WRONG_KIND The ID does not denote a dimension.
 * @retval CGL_OUT_OF_MEMORY Allocation failed.
 * @retval CGL_INTERNAL Unexpected exception.
 * @threadsafe Yes on an unchanged graph.
 * @sa cgl_pmi_target_add, cgl_pmi_dimension_get
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_pmi_solve_linear(const cgl_graph_t*           graph,
                                                       cgl_pmi_id_t                 id,
                                                       cgl_viz_pmi_linear_layout_t* out_layout);

/**
 * Sets the camera projection mode on a view.
 *
 * @param[in] view       Borrows it. Must be non-NULL.
 * @param[in] projection Camera projection mode.
 *
 * @retval CGL_OK               Projection updated.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p view is NULL.
 * @retval CGL_OUT_OF_RANGE     @p projection is not valid.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_get_projection
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_set_projection(cgl_viz_view_t*      view,
                                                          cgl_viz_projection_t projection);

/**
 * Reads the camera projection mode of a view.
 *
 * @param[in]  view           Borrows it. Must be non-NULL.
 * @param[out] out_projection Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK               Projection returned.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_set_projection
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_get_projection(const cgl_viz_view_t* view,
                                                          cgl_viz_projection_t* out_projection);

/**
 * Installs or updates the section clip plane on a view.
 *
 * @param[in] view  Borrows it. Must be non-NULL.
 * @param[in] plane Borrows it. Must be non-NULL, version 1 with NULL p_next.
 *
 * @retval CGL_OK               Clip plane updated.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT NULL pointer, non-NULL p_next, invalid flag, or zero normal while
 * enabled is non-zero.
 * @retval CGL_VERSION_MISMATCH Unsupported struct version.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_clear_clip_plane
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_set_clip_plane(cgl_viz_view_t*             view,
                                                          const cgl_viz_clip_plane_t* plane);

/**
 * Removes any active section clip plane from a view.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK               Clip plane cleared.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p view is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_set_clip_plane
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_clear_clip_plane(cgl_viz_view_t* view);

/**
 * Applies rendering, transparency, and highlight style settings to a view.
 *
 * Highlight, default and edge colors apply to every view of the same viewer.
 *
 * @param[in] view     Borrows it. Must be non-NULL.
 * @param[in] settings Borrows it. Must be non-NULL, version 1 with NULL p_next.
 *
 * @retval CGL_OK               Settings applied.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT NULL pointer, non-NULL p_next, or invalid flag/value.
 * @retval CGL_VERSION_MISMATCH Unsupported struct version.
 * @retval CGL_OUT_OF_RANGE     MSAA samples or opacity outside valid bounds.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_render_settings_init
 */
CGL_API cgl_status_t CGL_CALL
  cgl_viz_view_set_render_settings(cgl_viz_view_t* view, const cgl_viz_render_settings_t* settings);

/**
 * Clears all persistent selections in the view's viewer context.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK               Selection cleared.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p view is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_pick
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_clear_selection(cgl_viz_view_t* view);

/**
 * One selected graph node returned by cgl_viz_view_get_selection().
 *
 * @sa cgl_viz_view_get_selection
 */
typedef struct cgl_viz_selected_item
{
  cgl_node_id_t            node;            /**< Graph-local selected node ID. */
  cgl_ref_id_t             ref;             /**< Selected reference, or invalid when none. */
  cgl_viz_selection_mode_t selection_mode;  /**< Selection category of the node. */
  cgl_transform3_t         usage_transform; /**< Accumulated usage transform. */
} cgl_viz_selected_item_t;

/**
 * Copies the persistent selection of a view.
 *
 * Call with @p out_items NULL to size, then with caller storage. Items are in selection order.
 * Items whose owner is not a node of the displayed graph are omitted.
 *
 * @param[in]  view      Borrows it. Must be non-NULL.
 * @param[out] out_items Borrows it (caller-owned). NULL performs sizing only.
 * @param[in]  capacity       Capacity of @p out_items in elements.
 * @param[out] out_count Borrows it. Receives the required or written count.
 *
 * @retval CGL_OK               Count written, and items when @p out_items is non-NULL.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity is below the selection size; @p out_count holds the
 * size.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p view or @p out_count is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_pick, cgl_viz_view_clear_selection
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_get_selection(cgl_viz_view_t*          view,
                                                         cgl_viz_selected_item_t* out_items,
                                                         size_t                   capacity,
                                                         size_t*                  out_count);

/**
 * Fits the camera to the bounding box of the persistent selection.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK               Camera updated.
 * @retval CGL_NOT_FOUND        Nothing is selected.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p view is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_fit_all
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_fit_selection(cgl_viz_view_t* view);

/**
 * Converts a framebuffer pixel to a world-space ray.
 *
 * @param[in]  view          Borrows it. Must be non-NULL.
 * @param[in]  x             View pixel x coordinate.
 * @param[in]  y             View pixel y coordinate.
 * @param[out] out_origin    Borrows it. Must be non-NULL; receives a point on the ray.
 * @param[out] out_direction Borrows it. Must be non-NULL; receives the unit view direction.
 *
 * @retval CGL_OK               Ray written.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT A required pointer is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_pick
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_unproject(cgl_viz_view_t* view,
                                                     int32_t         x,
                                                     int32_t         y,
                                                     cgl_point3_t*   out_origin,
                                                     cgl_vector3_t*  out_direction);

/**
 * Sets the deflection used to draw wire and edge geometry of a presentable.
 *
 * @param[in] presentable Borrows it. Must be non-NULL.
 * @param[in] deflection  Positive, finite deflection in model units.
 *
 * @retval CGL_OK               Deflection applied; redraw to show it.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p presentable is NULL.
 * @retval CGL_OUT_OF_RANGE     @p deflection is not positive and finite.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_presentable_synchronize
 */
CGL_API cgl_status_t CGL_CALL
  cgl_viz_presentable_set_wire_deflection(cgl_viz_presentable_t* presentable, double deflection);

/**
 * Sets shading model and microfacet parameters on a graph presentable.
 *
 * @param[in] presentable Borrows it. Must be non-NULL.
 * @param[in] model       Shading model.
 * @param[in] roughness   Microfacet roughness in [0, 1].
 * @param[in] metallic    Metallic fraction in [0, 1].
 *
 * @retval CGL_OK               Shading updated.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p presentable is NULL, or roughness or metallic is non-finite.
 * @retval CGL_OUT_OF_RANGE     @p model is invalid or roughness/metallic outside [0, 1].
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_presentable_set_display_mode
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_presentable_set_shading(cgl_viz_presentable_t*  presentable,
                                                              cgl_viz_shading_model_t model,
                                                              double                  roughness,
                                                              double                  metallic);

/**
 * Sets a transient display transform override on a reference without mutating graph topology.
 *
 * Applies to a reference that places a face, coedge, edge or vertex directly. Redraw to show it.
 *
 * @param[in] presentable Borrows it. Must be non-NULL.
 * @param[in] ref         Valid reference ID in the presentable's graph.
 * @param[in] transform   Borrows it. Finite 3x4 display transform; read during the call.
 *
 * @retval CGL_OK               Override installed.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_UNSUPPORTED      @p ref places a container such as an occurrence, shell or solid.
 * @retval CGL_INVALID_ARGUMENT NULL pointer, invalid ref, or non-finite transform.
 * @retval CGL_NOT_FOUND        @p ref is not active in the graph.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_presentable_clear_override_transforms
 */
CGL_API cgl_status_t CGL_CALL
  cgl_viz_presentable_set_override_transform(cgl_viz_presentable_t*  presentable,
                                             cgl_ref_id_t            ref,
                                             const cgl_transform3_t* transform);

/**
 * Clears all transient display transform overrides on a presentable.
 *
 * @param[in] presentable Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK               Overrides cleared.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p presentable is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_presentable_set_override_transform
 */
CGL_API cgl_status_t CGL_CALL
  cgl_viz_presentable_clear_override_transforms(cgl_viz_presentable_t* presentable);

/**
 * Creates a PMI display object for all PMI annotations in a graph.
 *
 * Keep @p viewer alive until the PMI object is released with #cgl_viz_pmi_free.
 * Retains graph storage with the same serialization contract as #cgl_viz_presentable_create.
 *
 * @param[in]  viewer  Borrows it. Must be non-NULL.
 * @param[in]  graph   Borrows it. Must be non-NULL.
 * @param[in]  options Borrows it. Optional; NULL uses #CGL_VIZ_PMI_OPTIONS_INIT.
 * @param[out] out_pmi Owns it. Must be non-NULL. Receives a new handle on success or NULL.
 *
 * @retval CGL_OK               PMI display object created.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT NULL pointer, non-NULL p_next, or invalid option value.
 * @retval CGL_VERSION_MISMATCH Unsupported options struct version.
 * @retval CGL_OUT_OF_RANGE     Invalid policy, or non-positive text_height or
 * presentation_deflection.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_pmi_free, cgl_viz_view_display_pmi
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_pmi_create(cgl_viz_viewer_t*            viewer,
                                                 cgl_graph_t*                 graph,
                                                 const cgl_viz_pmi_options_t* options,
                                                 cgl_viz_pmi_t**              out_pmi);

/**
 * Frees a PMI display object.
 *
 * Removes the PMI presentation from its viewer context before releasing the handle.
 * Passing NULL is a no-op. Free it before its viewer.
 *
 * @param[in] pmi Owns it. NULL is accepted.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_pmi_create
 */
CGL_API void CGL_CALL cgl_viz_pmi_free(cgl_viz_pmi_t* pmi);

/**
 * Updates display options on a native PMI display object. Redraw to show them.
 *
 * @param[in] pmi     Borrows it. Must be non-NULL.
 * @param[in] options Borrows it. Must be non-NULL, version 1 with NULL p_next.
 *
 * @retval CGL_OK               Options updated.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT NULL pointer, non-NULL p_next, or invalid flag.
 * @retval CGL_VERSION_MISMATCH Unsupported options struct version.
 * @retval CGL_OUT_OF_RANGE     Invalid policy, or non-positive text_height or
 * presentation_deflection.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_pmi_synchronize
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_pmi_set_options(cgl_viz_pmi_t*               pmi,
                                                      const cgl_viz_pmi_options_t* options);

/**
 * Synchronizes a native PMI display object after graph edits. Redraw to show them.
 *
 * @param[in] pmi Borrows it. Must be non-NULL.
 *
 * @retval CGL_OK               Synchronization completed.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT @p pmi is NULL.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_pmi_set_options
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_pmi_synchronize(cgl_viz_pmi_t* pmi);

/**
 * Displays a PMI presentation in the view's viewer context. PMI does not take part in picking.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[in] pmi  Borrows it. Must be non-NULL and belong to the same viewer as @p view.
 *
 * @retval CGL_OK               Displayed.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT NULL handle or viewer mismatch.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_erase_pmi
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_display_pmi(cgl_viz_view_t* view, cgl_viz_pmi_t* pmi);

/**
 * Erases a PMI presentation from the view's viewer context.
 *
 * @param[in] view Borrows it. Must be non-NULL.
 * @param[in] pmi  Borrows it. Must be non-NULL and belong to the same viewer as @p view.
 *
 * @retval CGL_OK               Erased.
 * @retval CGL_UNSUPPORTED      Graphics context unavailable.
 * @retval CGL_INVALID_ARGUMENT NULL handle or viewer mismatch.
 *
 * @threadsafe No. Call on the rendering/native-window owner thread.
 *
 * @sa cgl_viz_view_display_pmi
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_view_erase_pmi(cgl_viz_view_t* view, cgl_viz_pmi_t* pmi);

/**
 * Compiles all graph PMI definitions into a version-1 binary viewer PMI packet without requiring
 * a graphics context.
 *
 * The output byte stream uses the version-1 binary PMI packet format (magic @c 0x31494d50).
 * Sizing: pass @p out_bytes as NULL with zero @p capacity to query @p out_size.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL and unchanged during the call.
 * @param[in]  options   Borrows it. Optional; NULL uses #CGL_VIZ_PMI_OPTIONS_INIT.
 * @param[out] out_bytes Borrows it. Caller-owned buffer; NULL for sizing.
 * @param[in]  capacity  Capacity of @p out_bytes in bytes; zero when sizing.
 * @param[out] out_size  Borrows it. Must be non-NULL; receives actual or required byte size.
 *
 * @retval CGL_OK               Packet encoded or size reported.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity is smaller than @p out_size; @p out_bytes untouched.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer, non-NULL p_next, or buffer/capacity mismatch.
 * @retval CGL_VERSION_MISMATCH Unsupported options struct version.
 * @retval CGL_OUT_OF_RANGE     Invalid policy, or non-positive text_height or
 * presentation_deflection.
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected native exception.
 *
 * @threadsafe Yes on an unchanged graph.
 *
 * @sa cgl_viz_pmi_options_init, cgl_viz_pmi_solve_linear
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_pmi_build_packet(const cgl_graph_t*           graph,
                                                       const cgl_viz_pmi_options_t* options,
                                                       uint8_t*                     out_bytes,
                                                       size_t                       capacity,
                                                       size_t*                      out_size);

/** Version of #cgl_viz_scene_options_t. */
#define CGL_VIZ_SCENE_OPTIONS_VERSION_1 1u
/** Version of #cgl_viz_scene_info_t. */
#define CGL_VIZ_SCENE_INFO_VERSION_1 1u

/**
 * Content and encoding options for cgl_viz_scene_build().
 *
 * Initialize with #CGL_VIZ_SCENE_OPTIONS_INIT or cgl_viz_scene_options_init() before use.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_scene_build
 */
typedef struct cgl_viz_scene_options
{
  uint32_t    struct_version;   /**< Must be #CGL_VIZ_SCENE_OPTIONS_VERSION_1. */
  const void* p_next;           /**< Reserved for extensions; must be NULL. */
  uint32_t    generation;       /**< Scene generation stamped into the scene bytes. */
  int32_t     include_edges;    /**< 0/1; include B-Rep edge polylines. */
  int32_t     include_vertices; /**< 0/1; include vertex points. */
  int32_t     include_pmi;      /**< 0/1; append a PMI packet. */
  double      edge_deflection;  /**< Positive edge polyline deflection in model units. */
} cgl_viz_scene_options_t;

/** Static initializer for cgl_viz_scene_options_t. */
#define CGL_VIZ_SCENE_OPTIONS_INIT {CGL_VIZ_SCENE_OPTIONS_VERSION_1, NULL, 1, 1, 0, 1, 0.05}

/**
 * Summary of a scene produced by cgl_viz_scene_build().
 *
 * Initialize with #CGL_VIZ_SCENE_INFO_INIT or cgl_viz_scene_info_init() before use.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_scene_build
 */
typedef struct cgl_viz_scene_info
{
  uint32_t     struct_version;          /**< Must be #CGL_VIZ_SCENE_INFO_VERSION_1. */
  const void*  p_next;                  /**< Reserved for extensions; must be NULL. */
  uint32_t     generation;              /**< Generation stamped into the scene bytes. */
  uint32_t     face_definition_count;   /**< Distinct face meshes. */
  uint32_t     face_use_count;          /**< Placed face uses. */
  uint32_t     edge_definition_count;   /**< Distinct edge polylines. */
  uint32_t     edge_use_count;          /**< Placed edge uses. */
  uint32_t     vertex_definition_count; /**< Distinct vertices. */
  uint32_t     vertex_use_count;        /**< Placed vertex uses. */
  uint64_t     triangle_count;          /**< Triangles over all placed face uses. */
  uint64_t     pmi_byte_count;          /**< Bytes of the appended PMI packet. */
  cgl_point3_t bounds_min;              /**< Minimum corner of the placed geometry. */
  cgl_point3_t bounds_max;              /**< Maximum corner of the placed geometry. */
  cgl_point3_t render_origin;           /**< Center of the bounds; the renderer frame origin. */
} cgl_viz_scene_info_t;

/** Static initializer for cgl_viz_scene_info_t. */
#define CGL_VIZ_SCENE_INFO_INIT                                                                    \
  {CGL_VIZ_SCENE_INFO_VERSION_1,                                                                   \
   NULL,                                                                                           \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   0,                                                                                              \
   {0.0, 0.0, 0.0},                                                                                \
   {0.0, 0.0, 0.0},                                                                                \
   {0.0, 0.0, 0.0}}

/**
 * Runtime initializer for #cgl_viz_scene_options_t.
 *
 * @param[out] options Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_scene_build
 */
CGL_API void CGL_CALL cgl_viz_scene_options_init(cgl_viz_scene_options_t* options);

/**
 * Runtime initializer for #cgl_viz_scene_info_t.
 *
 * @param[out] info Borrows it. NULL-tolerant; no-op when NULL.
 *
 * @threadsafe Yes.
 *
 * @sa cgl_viz_scene_build
 */
CGL_API void CGL_CALL cgl_viz_scene_info_init(cgl_viz_scene_info_t* info);

/**
 * Encodes the meshed content under a root as a binary scene for a web renderer.
 *
 * The scene bytes (CGLS version 1) store each face, edge and vertex definition once, then the
 * placed uses, authored colors and an optional PMI packet. Each face use stores the dense index of the
 * solid occurrence that contains it (the nearest shell occurrence when no solid contains it,
 * UINT32_MAX when neither exists). Placed copies of one solid get different indices. A renderer
 * builds section caps per index. Mesh the root first with
 * #cgl_mesh_generate; faces without a triangulation are left out, as in #cgl_mesh_face_instances.
 * This call needs no graphics context and runs on any thread that owns read access to the graph.
 *
 * Sizing: pass @p out_bytes NULL with zero @p capacity. Both calls encode the scene, so size
 * once and keep the buffer for the lifetime of the scene.
 *
 * @param[in]  graph     Borrows it. Must be non-NULL.
 * @param[in]  root      Root to encode, or #CGL_NODE_ID_INVALID for every meshed face.
 * @param[in]  options   Borrows it. NULL selects #CGL_VIZ_SCENE_OPTIONS_INIT.
 * @param[in]  pmi_options Borrows it. NULL selects #CGL_VIZ_PMI_OPTIONS_INIT; used when
 *                       @c include_pmi is set.
 * @param[out] out_info  Borrows it. Must be non-NULL and initialized with
 *                       #CGL_VIZ_SCENE_INFO_INIT; receives counts and bounds.
 * @param[out] out_bytes Borrows it (caller-owned). NULL performs sizing only.
 * @param[in]  capacity  Capacity of @p out_bytes in bytes.
 * @param[out] out_size  Borrows it. Receives the required or written byte count.
 *
 * @retval CGL_OK               Scene encoded or size reported.
 * @retval CGL_BUFFER_TOO_SMALL @p capacity is below @p out_size; @p out_bytes is untouched.
 * @retval CGL_INVALID_ARGUMENT NULL required pointer, non-NULL p_next, invalid flag or
 *                              buffer/capacity mismatch.
 * @retval CGL_VERSION_MISMATCH Unsupported options or info version.
 * @retval CGL_OUT_OF_RANGE     Non-positive edge deflection.
 * @retval CGL_NOT_FOUND        The root has no meshed faces.
 * @retval CGL_NOT_DONE         A face has a triangulation with zero triangles (faces with no
 * triangulation are skipped).
 * @retval CGL_OUT_OF_MEMORY    Allocation failed.
 * @retval CGL_INTERNAL         Unexpected native exception.
 *
 * @threadsafe Yes for distinct calls that only read the graph.
 *
 * @sa cgl_mesh_generate, cgl_viz_pmi_build_packet
 */
CGL_API cgl_status_t CGL_CALL cgl_viz_scene_build(const cgl_graph_t*             graph,
                                                  cgl_node_id_t                  root,
                                                  const cgl_viz_scene_options_t* options,
                                                  const cgl_viz_pmi_options_t*   pmi_options,
                                                  cgl_viz_scene_info_t*          out_info,
                                                  uint8_t*                       out_bytes,
                                                  size_t                         capacity,
                                                  size_t*                        out_size);

#ifdef __cplusplus
}
#endif

#endif /* CGL_VIZ_H */
