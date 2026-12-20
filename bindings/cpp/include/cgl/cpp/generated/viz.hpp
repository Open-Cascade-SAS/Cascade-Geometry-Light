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

// Code generated for Cascade Geometry Light; DO NOT EDIT.

#ifndef CGL_CPP_GENERATED_VIZ_HPP
#define CGL_CPP_GENERATED_VIZ_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_viz.h>

#include "core.hpp"
#include "geom.hpp"
#include "mesh.hpp"
#include "topo.hpp"

namespace cgl
{

/// @brief Display mode used for graph presentables.
enum class VizDisplayMode : uint32_t
{
  /// @brief Wireframe display.
  Wireframe = 0u,
  /// @brief Shaded display without B-Rep edges.
  Shaded = 1u,
  /// @brief Shaded display with B-Rep edges.
  ShadedWithEdges = 10u,
  /// @brief Mesh-debug display mode.
  MeshDebug = 11u,
};

/// @brief Selection change applied by cgl_viz_view_pick().
enum class VizPickAction : uint32_t
{
  /// @brief Report the hit and leave the selection unchanged.
  Detect = 0u,
  /// @brief Replace the selection with the hit.
  Replace = 1u,
  /// @brief Add the hit to the selection.
  Add = 2u,
  /// @brief Add the hit, or remove it when already selected.
  Toggle = 3u,
};

/// @brief Result of resolving native PMI targets and solving a linear annotation layout.
enum class VizPmiLayoutState : uint32_t
{
  /// @brief Contact and layout are determined.
  Done = 0u,
  /// @brief Fewer than two target roles.
  MissingTarget = 1u,
  /// @brief A role has multiple bindings.
  MultipleTargets = 2u,
  /// @brief A bound target is no longer resolved.
  UnresolvedTarget = 3u,
  /// @brief Target geometry is unsupported.
  UnsupportedTarget = 4u,
  /// @brief Target geometry is invalid.
  InvalidGeometry = 5u,
  /// @brief Several equally valid layouts exist.
  Ambiguous = 6u,
  /// @brief Contacts do not determine a direction.
  Coincident = 7u,
  /// @brief Authored geometry conflicts with contacts.
  Conflicting = 8u,
};

/// @brief Policy choosing between semantic PMI geometry and stored graphical presentations.
enum class VizPmiSourcePolicy : uint32_t
{
  /// @brief Authored presentation when present, else semantic.
  Automatic = 0u,
  /// @brief Use semantic geometry when supported.
  PreferSemantic = 1u,
  /// @brief Stored graphics when valid, else semantic.
  PreferStored = 2u,
  /// @brief Never use stored graphics.
  SemanticOnly = 3u,
  /// @brief Never generate semantic geometry.
  StoredOnly = 4u,
};

/// @brief Camera projection mode for a viz view.
enum class VizProjection : uint32_t
{
  /// @brief Parallel orthographic projection.
  Orthographic = 0u,
  /// @brief Perspective projection.
  Perspective = 1u,
};

/// @brief Graph-native selection mode.
enum class VizSelectionMode : uint32_t
{
  /// @brief Select the whole presentable.
  Whole = 0u,
  /// @brief Select faces.
  Face = 1u,
  /// @brief Select edges.
  Edge = 2u,
  /// @brief Select vertices.
  Vertex = 3u,
  /// @brief Select wires.
  Wire = 4u,
  /// @brief Select shells.
  Shell = 5u,
  /// @brief Select solids.
  Solid = 6u,
  /// @brief Select coedges.
  Coedge = 7u,
  /// @brief Select product nodes.
  Product = 8u,
  /// @brief Select compounds.
  Compound = 9u,
  /// @brief Select compsolids.
  Compsolid = 10u,
};

/// @brief Surface shading model for a graph presentable.
enum class VizShadingModel : uint32_t
{
  /// @brief Smooth Phong shading.
  Phong = 0u,
  /// @brief Faceted Phong shading.
  PhongFacet = 1u,
  /// @brief Smooth metallic-roughness PBR shading.
  Pbr = 2u,
  /// @brief Faceted metallic-roughness PBR shading.
  PbrFacet = 3u,
};

/// @brief Standard camera orientation.
enum class VizStandardView : uint32_t
{
  /// @brief Front view.
  Front = 0u,
  /// @brief Back view.
  Back = 1u,
  /// @brief Left view.
  Left = 2u,
  /// @brief Right view.
  Right = 3u,
  /// @brief Top view.
  Top = 4u,
  /// @brief Bottom view.
  Bottom = 5u,
  /// @brief Isometric view.
  Iso = 6u,
};

/// @brief Camera placement for a viz view.
struct VizCamera
{
  /// @brief Camera eye point.
  Point3 eye{};
  /// @brief Camera target point.
  Point3 center{};
  /// @brief Camera up vector.
  Vector3 up{};

  ::cgl_viz_camera_t to_c(detail::Arena& theArena) const
  {
    ::cgl_viz_camera_t aRaw{};
    (void)theArena;
    aRaw.eye = (eye).to_c(theArena);
    aRaw.center = (center).to_c(theArena);
    aRaw.up = (up).to_c(theArena);
    return aRaw;
  }

  static VizCamera from_c(const ::cgl_viz_camera_t& theRaw)
  {
    VizCamera aOut;
    aOut.eye = Point3::from_c(theRaw.eye);
    aOut.center = Point3::from_c(theRaw.center);
    aOut.up = Vector3::from_c(theRaw.up);
    return aOut;
  }
};

/// @brief Section clip plane configuration for a viz view.
struct VizClipPlane
{
  /// @brief Activates clipping; default true.
  bool enabled{};
  /// @brief Point on the clip plane.
  Point3 origin{};
  /// @brief Normal toward the kept side; non-zero when enabled.
  Vector3 normal{};
  /// @brief Fills cut solid interiors.
  bool capping{};
  /// @brief Draws diagonal hatch on caps.
  bool hatch_enabled{};
  /// @brief Capping fill color.
  ColorRgba cap_color{};

  explicit VizClipPlane(detail::UninitTag) noexcept {}

  VizClipPlane()
  {
    ::cgl_viz_clip_plane_t aRaw{};
    ::cgl_viz_clip_plane_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_viz_clip_plane_t to_c(detail::Arena& theArena) const
  {
    ::cgl_viz_clip_plane_t aRaw{};
    ::cgl_viz_clip_plane_init(&aRaw);
    (void)theArena;
    aRaw.enabled = ((enabled) ? 1 : 0);
    aRaw.origin = (origin).to_c(theArena);
    aRaw.normal = (normal).to_c(theArena);
    aRaw.capping = ((capping) ? 1 : 0);
    aRaw.hatch_enabled = ((hatch_enabled) ? 1 : 0);
    aRaw.cap_color = (cap_color).to_c(theArena);
    return aRaw;
  }

  static VizClipPlane from_c(const ::cgl_viz_clip_plane_t& theRaw)
  {
    VizClipPlane aOut(detail::UninitTag{});
    aOut.enabled = ((theRaw.enabled) != 0);
    aOut.origin = Point3::from_c(theRaw.origin);
    aOut.normal = Vector3::from_c(theRaw.normal);
    aOut.capping = ((theRaw.capping) != 0);
    aOut.hatch_enabled = ((theRaw.hatch_enabled) != 0);
    aOut.cap_color = ColorRgba::from_c(theRaw.cap_color);
    return aOut;
  }
};

/// @brief Versioned options for cgl_viz_driver_create().
struct VizDriverOptions
{
  /// @brief Enable vertex buffers before view creation.
  bool enable_vbo{};
  /// @brief Request vertical sync. Browsers control frame timing.
  bool enable_vsync{};

  explicit VizDriverOptions(detail::UninitTag) noexcept {}

  VizDriverOptions()
  {
    ::cgl_viz_driver_options_t aRaw{};
    ::cgl_viz_driver_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_viz_driver_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_viz_driver_options_t aRaw{};
    ::cgl_viz_driver_options_init(&aRaw);
    (void)theArena;
    aRaw.enable_vbo = ((enable_vbo) ? 1 : 0);
    aRaw.enable_vsync = ((enable_vsync) ? 1 : 0);
    return aRaw;
  }

  static VizDriverOptions from_c(const ::cgl_viz_driver_options_t& theRaw)
  {
    VizDriverOptions aOut(detail::UninitTag{});
    aOut.enable_vbo = ((theRaw.enable_vbo) != 0);
    aOut.enable_vsync = ((theRaw.enable_vsync) != 0);
    return aOut;
  }
};

/// @brief Graph identity returned by cgl_viz_view_pick().
struct VizPickResult
{
  /// @brief Graph-local picked node ID.
  NodeId node{};
  /// @brief Picked reference, or invalid when none.
  RefId ref{};
  /// @brief Selection category of the picked node.
  VizSelectionMode selection_mode{};
  /// @brief Accumulated usage transform.
  Transform3 usage_transform{};

  explicit VizPickResult(detail::UninitTag) noexcept {}

  VizPickResult()
  {
    ::cgl_viz_pick_result_t aRaw{};
    ::cgl_viz_pick_result_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_viz_pick_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_viz_pick_result_t aRaw{};
    ::cgl_viz_pick_result_init(&aRaw);
    (void)theArena;
    aRaw.node = (node).raw();
    aRaw.ref = (ref).raw();
    aRaw.selection_mode = static_cast<::cgl_viz_selection_mode_t>(selection_mode);
    aRaw.usage_transform = (usage_transform).to_c(theArena);
    return aRaw;
  }

  static VizPickResult from_c(const ::cgl_viz_pick_result_t& theRaw)
  {
    VizPickResult aOut(detail::UninitTag{});
    aOut.node = NodeId::from_c(theRaw.node);
    aOut.ref = RefId::from_c(theRaw.ref);
    aOut.selection_mode = static_cast<VizSelectionMode>(theRaw.selection_mode);
    aOut.usage_transform = Transform3::from_c(theRaw.usage_transform);
    return aOut;
  }
};

/// @brief Copied geometric result; values have meaning only when their has_* flag is set.
struct VizPmiLinearLayout
{
  /// @brief Resolution or solver result.
  VizPmiLayoutState state{};
  /// @brief Offending binding, or zero when no binding applies.
  uint32_t binding{};
  /// @brief Both contact points are available.
  bool has_contact{};
  /// @brief First bounded contact.
  Point3 first_contact{};
  /// @brief Second bounded contact.
  Point3 second_contact{};
  /// @brief Annotation plane is available.
  bool has_plane{};
  /// @brief Derived annotation plane.
  Axis2Placement plane{};
  /// @brief Text point is available.
  bool has_text_point{};
  /// @brief Derived text point.
  Point3 text_point{};

  explicit VizPmiLinearLayout(detail::UninitTag) noexcept {}

  VizPmiLinearLayout()
  {
    ::cgl_viz_pmi_linear_layout_t aRaw{};
    ::cgl_viz_pmi_linear_layout_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_viz_pmi_linear_layout_t to_c(detail::Arena& theArena) const
  {
    ::cgl_viz_pmi_linear_layout_t aRaw{};
    ::cgl_viz_pmi_linear_layout_init(&aRaw);
    (void)theArena;
    aRaw.state = static_cast<::cgl_viz_pmi_layout_state_t>(state);
    aRaw.binding = binding;
    aRaw.has_contact = ((has_contact) ? 1 : 0);
    aRaw.first_contact = (first_contact).to_c(theArena);
    aRaw.second_contact = (second_contact).to_c(theArena);
    aRaw.has_plane = ((has_plane) ? 1 : 0);
    aRaw.plane = (plane).to_c(theArena);
    aRaw.has_text_point = ((has_text_point) ? 1 : 0);
    aRaw.text_point = (text_point).to_c(theArena);
    return aRaw;
  }

  static VizPmiLinearLayout from_c(const ::cgl_viz_pmi_linear_layout_t& theRaw)
  {
    VizPmiLinearLayout aOut(detail::UninitTag{});
    aOut.state = static_cast<VizPmiLayoutState>(theRaw.state);
    aOut.binding = theRaw.binding;
    aOut.has_contact = ((theRaw.has_contact) != 0);
    aOut.first_contact = Point3::from_c(theRaw.first_contact);
    aOut.second_contact = Point3::from_c(theRaw.second_contact);
    aOut.has_plane = ((theRaw.has_plane) != 0);
    aOut.plane = Axis2Placement::from_c(theRaw.plane);
    aOut.has_text_point = ((theRaw.has_text_point) != 0);
    aOut.text_point = Point3::from_c(theRaw.text_point);
    return aOut;
  }
};

/// @brief Presentation and compilation options for PMI annotations.
struct VizPmiOptions
{
  /// @brief Bitmask of cgl_viz_pmi_kind_mask_t.
  uint32_t visible_kinds{};
  /// @brief Semantic vs stored graphics policy.
  VizPmiSourcePolicy source_policy{};
  /// @brief Positive model-space text height.
  double text_height{};
  /// @brief Positive stored-curve deflection in model units.
  double presentation_deflection{};
  /// @brief Semantic PMI line and text color.
  ColorRgba semantic_color{};
  /// @brief Stored graphical PMI color.
  ColorRgba stored_color{};
  /// @brief Renders PMI on top.
  bool on_top{};

  explicit VizPmiOptions(detail::UninitTag) noexcept {}

  VizPmiOptions()
  {
    ::cgl_viz_pmi_options_t aRaw{};
    ::cgl_viz_pmi_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_viz_pmi_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_viz_pmi_options_t aRaw{};
    ::cgl_viz_pmi_options_init(&aRaw);
    (void)theArena;
    aRaw.visible_kinds = visible_kinds;
    aRaw.source_policy = static_cast<::cgl_viz_pmi_source_policy_t>(source_policy);
    aRaw.text_height = text_height;
    aRaw.presentation_deflection = presentation_deflection;
    aRaw.semantic_color = (semantic_color).to_c(theArena);
    aRaw.stored_color = (stored_color).to_c(theArena);
    aRaw.on_top = ((on_top) ? 1 : 0);
    return aRaw;
  }

  static VizPmiOptions from_c(const ::cgl_viz_pmi_options_t& theRaw)
  {
    VizPmiOptions aOut(detail::UninitTag{});
    aOut.visible_kinds = theRaw.visible_kinds;
    aOut.source_policy = static_cast<VizPmiSourcePolicy>(theRaw.source_policy);
    aOut.text_height = theRaw.text_height;
    aOut.presentation_deflection = theRaw.presentation_deflection;
    aOut.semantic_color = ColorRgba::from_c(theRaw.semantic_color);
    aOut.stored_color = ColorRgba::from_c(theRaw.stored_color);
    aOut.on_top = ((theRaw.on_top) != 0);
    return aOut;
  }
};

/// @brief Render and highlight style settings for a viz view.
struct VizRenderSettings
{
  /// @brief Requested MSAA samples (0, 2, 4, or 8).
  int32_t msaa_samples{};
  /// @brief Enables OIT transparency blending.
  bool show_transparency{};
  /// @brief Dynamic hover highlight color.
  ColorRgba hover_color{};
  /// @brief Hover highlight opacity in [0, 1].
  double hover_opacity{};
  /// @brief Renders hover highlight on top.
  bool hover_on_top{};
  /// @brief Persistent selection highlight color.
  ColorRgba selection_color{};
  /// @brief Selection highlight opacity in [0, 1].
  double selection_opacity{};
  /// @brief Renders selection highlight on top.
  bool selection_on_top{};
  /// @brief Color of shaded faces without their own.
  ColorRgba default_color{};
  /// @brief B-Rep boundary edge color.
  ColorRgba edge_color{};

  explicit VizRenderSettings(detail::UninitTag) noexcept {}

  VizRenderSettings()
  {
    ::cgl_viz_render_settings_t aRaw{};
    ::cgl_viz_render_settings_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_viz_render_settings_t to_c(detail::Arena& theArena) const
  {
    ::cgl_viz_render_settings_t aRaw{};
    ::cgl_viz_render_settings_init(&aRaw);
    (void)theArena;
    aRaw.msaa_samples = msaa_samples;
    aRaw.show_transparency = ((show_transparency) ? 1 : 0);
    aRaw.hover_color = (hover_color).to_c(theArena);
    aRaw.hover_opacity = hover_opacity;
    aRaw.hover_on_top = ((hover_on_top) ? 1 : 0);
    aRaw.selection_color = (selection_color).to_c(theArena);
    aRaw.selection_opacity = selection_opacity;
    aRaw.selection_on_top = ((selection_on_top) ? 1 : 0);
    aRaw.default_color = (default_color).to_c(theArena);
    aRaw.edge_color = (edge_color).to_c(theArena);
    return aRaw;
  }

  static VizRenderSettings from_c(const ::cgl_viz_render_settings_t& theRaw)
  {
    VizRenderSettings aOut(detail::UninitTag{});
    aOut.msaa_samples = theRaw.msaa_samples;
    aOut.show_transparency = ((theRaw.show_transparency) != 0);
    aOut.hover_color = ColorRgba::from_c(theRaw.hover_color);
    aOut.hover_opacity = theRaw.hover_opacity;
    aOut.hover_on_top = ((theRaw.hover_on_top) != 0);
    aOut.selection_color = ColorRgba::from_c(theRaw.selection_color);
    aOut.selection_opacity = theRaw.selection_opacity;
    aOut.selection_on_top = ((theRaw.selection_on_top) != 0);
    aOut.default_color = ColorRgba::from_c(theRaw.default_color);
    aOut.edge_color = ColorRgba::from_c(theRaw.edge_color);
    return aOut;
  }
};

/// @brief Summary of a scene produced by cgl_viz_scene_build().
struct VizSceneInfo
{
  /// @brief Generation stamped into the scene bytes.
  uint32_t generation{};
  /// @brief Distinct face meshes.
  uint32_t face_definition_count{};
  /// @brief Placed face uses.
  uint32_t face_use_count{};
  /// @brief Distinct edge polylines.
  uint32_t edge_definition_count{};
  /// @brief Placed edge uses.
  uint32_t edge_use_count{};
  /// @brief Distinct vertices.
  uint32_t vertex_definition_count{};
  /// @brief Placed vertex uses.
  uint32_t vertex_use_count{};
  /// @brief Triangles over all placed face uses.
  uint64_t triangle_count{};
  /// @brief Bytes of the appended PMI packet.
  uint64_t pmi_byte_count{};
  /// @brief Minimum corner of the placed geometry.
  Point3 bounds_min{};
  /// @brief Maximum corner of the placed geometry.
  Point3 bounds_max{};
  /// @brief Center of the bounds; the renderer frame origin.
  Point3 render_origin{};

  explicit VizSceneInfo(detail::UninitTag) noexcept {}

  VizSceneInfo()
  {
    ::cgl_viz_scene_info_t aRaw{};
    ::cgl_viz_scene_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_viz_scene_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_viz_scene_info_t aRaw{};
    ::cgl_viz_scene_info_init(&aRaw);
    (void)theArena;
    aRaw.generation = generation;
    aRaw.face_definition_count = face_definition_count;
    aRaw.face_use_count = face_use_count;
    aRaw.edge_definition_count = edge_definition_count;
    aRaw.edge_use_count = edge_use_count;
    aRaw.vertex_definition_count = vertex_definition_count;
    aRaw.vertex_use_count = vertex_use_count;
    aRaw.triangle_count = triangle_count;
    aRaw.pmi_byte_count = pmi_byte_count;
    aRaw.bounds_min = (bounds_min).to_c(theArena);
    aRaw.bounds_max = (bounds_max).to_c(theArena);
    aRaw.render_origin = (render_origin).to_c(theArena);
    return aRaw;
  }

  static VizSceneInfo from_c(const ::cgl_viz_scene_info_t& theRaw)
  {
    VizSceneInfo aOut(detail::UninitTag{});
    aOut.generation = theRaw.generation;
    aOut.face_definition_count = theRaw.face_definition_count;
    aOut.face_use_count = theRaw.face_use_count;
    aOut.edge_definition_count = theRaw.edge_definition_count;
    aOut.edge_use_count = theRaw.edge_use_count;
    aOut.vertex_definition_count = theRaw.vertex_definition_count;
    aOut.vertex_use_count = theRaw.vertex_use_count;
    aOut.triangle_count = theRaw.triangle_count;
    aOut.pmi_byte_count = theRaw.pmi_byte_count;
    aOut.bounds_min = Point3::from_c(theRaw.bounds_min);
    aOut.bounds_max = Point3::from_c(theRaw.bounds_max);
    aOut.render_origin = Point3::from_c(theRaw.render_origin);
    return aOut;
  }
};

/// @brief Content and encoding options for cgl_viz_scene_build().
struct VizSceneOptions
{
  /// @brief Scene generation stamped into the scene bytes.
  uint32_t generation{};
  /// @brief Include B-Rep edge polylines.
  bool include_edges{};
  /// @brief Include vertex points.
  bool include_vertices{};
  /// @brief Append a PMI packet.
  bool include_pmi{};
  /// @brief Positive edge polyline deflection in model units.
  double edge_deflection{};

  explicit VizSceneOptions(detail::UninitTag) noexcept {}

  VizSceneOptions()
  {
    ::cgl_viz_scene_options_t aRaw{};
    ::cgl_viz_scene_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_viz_scene_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_viz_scene_options_t aRaw{};
    ::cgl_viz_scene_options_init(&aRaw);
    (void)theArena;
    aRaw.generation = generation;
    aRaw.include_edges = ((include_edges) ? 1 : 0);
    aRaw.include_vertices = ((include_vertices) ? 1 : 0);
    aRaw.include_pmi = ((include_pmi) ? 1 : 0);
    aRaw.edge_deflection = edge_deflection;
    return aRaw;
  }

  static VizSceneOptions from_c(const ::cgl_viz_scene_options_t& theRaw)
  {
    VizSceneOptions aOut(detail::UninitTag{});
    aOut.generation = theRaw.generation;
    aOut.include_edges = ((theRaw.include_edges) != 0);
    aOut.include_vertices = ((theRaw.include_vertices) != 0);
    aOut.include_pmi = ((theRaw.include_pmi) != 0);
    aOut.edge_deflection = theRaw.edge_deflection;
    return aOut;
  }
};

/// @brief One selected graph node returned by cgl_viz_view_get_selection().
struct VizSelectedItem
{
  /// @brief Graph-local selected node ID.
  NodeId node{};
  /// @brief Selected reference, or invalid when none.
  RefId ref{};
  /// @brief Selection category of the node.
  VizSelectionMode selection_mode{};
  /// @brief Accumulated usage transform.
  Transform3 usage_transform{};

  ::cgl_viz_selected_item_t to_c(detail::Arena& theArena) const
  {
    ::cgl_viz_selected_item_t aRaw{};
    (void)theArena;
    aRaw.node = (node).raw();
    aRaw.ref = (ref).raw();
    aRaw.selection_mode = static_cast<::cgl_viz_selection_mode_t>(selection_mode);
    aRaw.usage_transform = (usage_transform).to_c(theArena);
    return aRaw;
  }

  static VizSelectedItem from_c(const ::cgl_viz_selected_item_t& theRaw)
  {
    VizSelectedItem aOut;
    aOut.node = NodeId::from_c(theRaw.node);
    aOut.ref = RefId::from_c(theRaw.ref);
    aOut.selection_mode = static_cast<VizSelectionMode>(theRaw.selection_mode);
    aOut.usage_transform = Transform3::from_c(theRaw.usage_transform);
    return aOut;
  }
};

/// @brief Versioned options for cgl_viz_view_create().
struct VizViewOptions
{
  /// @brief View width in pixels. Must be positive.
  int32_t width{};
  /// @brief View height in pixels. Must be positive.
  int32_t height{};
  /// @brief Renders without a visible window; with a native_handle it also uses that window.
  bool offscreen{};

  explicit VizViewOptions(detail::UninitTag) noexcept {}

  VizViewOptions()
  {
    ::cgl_viz_view_options_t aRaw{};
    ::cgl_viz_view_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_viz_view_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_viz_view_options_t aRaw{};
    ::cgl_viz_view_options_init(&aRaw);
    (void)theArena;
    aRaw.width = width;
    aRaw.height = height;
    aRaw.offscreen = ((offscreen) ? 1 : 0);
    return aRaw;
  }

  static VizViewOptions from_c(const ::cgl_viz_view_options_t& theRaw)
  {
    VizViewOptions aOut(detail::UninitTag{});
    aOut.width = theRaw.width;
    aOut.height = theRaw.height;
    aOut.offscreen = ((theRaw.offscreen) != 0);
    return aOut;
  }
};

/// @brief Result of cgl_viz_scene_build.
struct VizSceneBuildResult
{
  VizSceneInfo info{};
  std::vector<uint8_t> bytes{};
};

/// @brief Result of cgl_viz_view_unproject.
struct VizViewUnprojectResult
{
  Point3 origin{};
  Vector3 direction{};
};

class Driver;
class Pmi;
class Presentable;
class View;
class Viewer;

/// @brief Process-local visualization driver handle.
class Driver
{
public:
  Driver() noexcept = default;
  ~Driver() noexcept = default;
  Driver(const Driver&) = delete;
  Driver& operator=(const Driver&) = delete;
  Driver(Driver&&) noexcept = default;
  Driver& operator=(Driver&&) noexcept = default;

  /// @brief Creates the process-local visualization driver.
  /// Browser WASM requires Module.canvas with id "canvas" on the browser thread. One driver and one view may be live at a time. After context loss, release the viewer stack and recreate it after restoration.
  /// @see ::cgl_viz_driver_create
  static inline Driver create(const VizDriverOptions& options = {});

  static Driver adopt(::cgl_viz_driver_t* const theRaw) noexcept
  {
    return Driver(theRaw);
  }
  void close() noexcept { myHandle.reset(); }
  bool is_open() const noexcept { return myHandle.is_open(); }
  explicit operator bool() const noexcept { return is_open(); }
  ::cgl_viz_driver_t* raw() noexcept { return myHandle.get(); }
  const ::cgl_viz_driver_t* raw() const noexcept { return myHandle.get(); }
  ::cgl_viz_driver_t* release() noexcept { return myHandle.release(); }

  std::shared_ptr<detail::ParentSlot> detail_parent_slot() const { return myHandle.ensure_parent_slot(); }
  void detail_mark_mutated() const noexcept { myHandle.mark_mutated(); }

  /// @brief Creates a viewer from a visualization driver.
  /// @see ::cgl_viz_viewer_create
  inline Viewer viewer_create();

private:
  explicit Driver(::cgl_viz_driver_t* const theRaw) noexcept
      : myHandle(theRaw)
  {
  }

  detail::Handle<::cgl_viz_driver_t, &::cgl_viz_driver_free, true> myHandle;
};

/// @brief Display object for graph-native PMI annotations.
class Pmi
{
public:
  Pmi() noexcept = default;
  ~Pmi() noexcept = default;
  Pmi(const Pmi&) = delete;
  Pmi& operator=(const Pmi&) = delete;
  Pmi(Pmi&&) noexcept = default;
  Pmi& operator=(Pmi&&) noexcept = default;

  static Pmi adopt(::cgl_viz_pmi_t* const theRaw, std::shared_ptr<detail::ParentSlot> theParent = nullptr)
  {
    return Pmi(theRaw, std::move(theParent));
  }
  void close() noexcept { myHandle.reset(); }
  bool is_open() const noexcept { return myHandle.is_open(); }
  explicit operator bool() const noexcept { return is_open(); }
  ::cgl_viz_pmi_t* raw() noexcept { return myHandle.get(); }
  const ::cgl_viz_pmi_t* raw() const noexcept { return myHandle.get(); }
  ::cgl_viz_pmi_t* release() noexcept { return myHandle.release(); }

  /// @brief Updates display options on a native PMI display object. Redraw to show them.
  /// @see ::cgl_viz_pmi_set_options
  inline void set_options(const VizPmiOptions& options = {});
  /// @brief Synchronizes a native PMI display object after graph edits. Redraw to show them.
  /// @see ::cgl_viz_pmi_synchronize
  inline void synchronize();

private:
  Pmi(::cgl_viz_pmi_t* const theRaw, std::shared_ptr<detail::ParentSlot> theParent)
      : myHandle(theRaw, std::move(theParent))
  {
  }

  detail::DependentHandle<::cgl_viz_pmi_t, &::cgl_viz_pmi_free, false, false> myHandle;
};

/// @brief Display object for a graph root.
class Presentable
{
public:
  Presentable() noexcept = default;
  ~Presentable() noexcept = default;
  Presentable(const Presentable&) = delete;
  Presentable& operator=(const Presentable&) = delete;
  Presentable(Presentable&&) noexcept = default;
  Presentable& operator=(Presentable&&) noexcept = default;

  static Presentable adopt(::cgl_viz_presentable_t* const theRaw, std::shared_ptr<detail::ParentSlot> theParent = nullptr)
  {
    return Presentable(theRaw, std::move(theParent));
  }
  void close() noexcept { myHandle.reset(); }
  bool is_open() const noexcept { return myHandle.is_open(); }
  explicit operator bool() const noexcept { return is_open(); }
  ::cgl_viz_presentable_t* raw() noexcept { return myHandle.get(); }
  const ::cgl_viz_presentable_t* raw() const noexcept { return myHandle.get(); }
  ::cgl_viz_presentable_t* release() noexcept { return myHandle.release(); }

  /// @brief Clears all transient display transform overrides on a presentable.
  /// @see ::cgl_viz_presentable_clear_override_transforms
  inline void clear_override_transforms();
  /// @brief Invalidates cached presentation state.
  /// @see ::cgl_viz_presentable_invalidate
  inline void invalidate();
  /// @brief Sets the display mode for a presentable.
  /// @see ::cgl_viz_presentable_set_display_mode
  inline void set_display_mode(VizDisplayMode mode);
  /// @brief Sets a transient display transform override on a reference without mutating graph topology.
  /// Applies to a reference that places a face, coedge, edge or vertex directly. Redraw to show it.
  /// @see ::cgl_viz_presentable_set_override_transform
  inline void set_override_transform(RefId ref, const Transform3& transform);
  /// @brief Sets shading model and microfacet parameters on a graph presentable.
  /// @see ::cgl_viz_presentable_set_shading
  inline void set_shading(VizShadingModel model, double roughness, double metallic);
  /// @brief Sets the deflection used to draw wire and edge geometry of a presentable.
  /// @see ::cgl_viz_presentable_set_wire_deflection
  inline void set_wire_deflection(double deflection);
  /// @brief Synchronizes a presentable after graph or metadata changes.
  /// @see ::cgl_viz_presentable_synchronize
  inline bool synchronize();

private:
  Presentable(::cgl_viz_presentable_t* const theRaw, std::shared_ptr<detail::ParentSlot> theParent)
      : myHandle(theRaw, std::move(theParent))
  {
  }

  detail::DependentHandle<::cgl_viz_presentable_t, &::cgl_viz_presentable_free, false, false> myHandle;
};

/// @brief Native or offscreen view handle.
class View
{
public:
  View() noexcept = default;
  ~View() noexcept = default;
  View(const View&) = delete;
  View& operator=(const View&) = delete;
  View(View&&) noexcept = default;
  View& operator=(View&&) noexcept = default;

  static View adopt(::cgl_viz_view_t* const theRaw, std::shared_ptr<detail::ParentSlot> theParent = nullptr)
  {
    return View(theRaw, std::move(theParent));
  }
  void close() noexcept { myHandle.reset(); }
  bool is_open() const noexcept { return myHandle.is_open(); }
  explicit operator bool() const noexcept { return is_open(); }
  ::cgl_viz_view_t* raw() noexcept { return myHandle.get(); }
  const ::cgl_viz_view_t* raw() const noexcept { return myHandle.get(); }
  ::cgl_viz_view_t* release() noexcept { return myHandle.release(); }

  /// @brief Activates graph-native selection for a presentable in the viewer context. The view and presentable must belong to the same viewer.
  /// @see ::cgl_viz_view_activate_selection
  inline void activate_selection(Presentable& presentable, VizSelectionMode mode);
  /// @brief Removes any active section clip plane from a view.
  /// @see ::cgl_viz_view_clear_clip_plane
  inline void clear_clip_plane();
  /// @brief Clears all persistent selections in the view's viewer context.
  /// @see ::cgl_viz_view_clear_selection
  inline void clear_selection();
  /// @brief Displays a presentable in the view's viewer context.
  /// The view and presentable must belong to the same viewer. The viewer context shares displayed objects across that viewer's views. Shaded display ensures the graph has triangulation.
  /// @see ::cgl_viz_view_display
  inline void display(Presentable& presentable);
  /// @brief Displays a PMI presentation in the view's viewer context. PMI does not take part in picking.
  /// @see ::cgl_viz_view_display_pmi
  inline void display_pmi(Pmi& pmi);
  /// @brief Dumps a view image to a PNG path when PNG encoding is available.
  /// @see ::cgl_viz_view_dump_image
  inline void dump_image(std::string_view path);
  /// @brief Erases a presentable from the view's viewer context.
  /// The view and presentable must belong to the same viewer. Erasing affects all views of that viewer context.
  /// @see ::cgl_viz_view_erase
  inline void erase(Presentable& presentable);
  /// @brief Erases a PMI presentation from the view's viewer context.
  /// @see ::cgl_viz_view_erase_pmi
  inline void erase_pmi(Pmi& pmi);
  /// @brief Fits all displayed content.
  /// @see ::cgl_viz_view_fit_all
  inline void fit_all();
  /// @brief Fits the camera to the bounding box of the persistent selection.
  /// @see ::cgl_viz_view_fit_selection
  inline void fit_selection();
  /// @brief Gets the camera.
  /// @see ::cgl_viz_view_get_camera
  inline VizCamera get_camera() const;
  /// @brief Reads the camera projection mode of a view.
  /// @see ::cgl_viz_view_get_projection
  inline VizProjection get_projection() const;
  /// @brief Copies the persistent selection of a view.
  /// Items are in selection order. Items whose owner is not a node of the displayed graph are omitted.
  /// @see ::cgl_viz_view_get_selection
  inline std::vector<VizSelectedItem> get_selection();
  /// @brief Starts an orbit interaction.
  /// @see ::cgl_viz_view_orbit_start
  inline void orbit_start(int32_t x, int32_t y);
  /// @brief Updates an orbit interaction.
  /// @see ::cgl_viz_view_orbit_update
  inline void orbit_update(int32_t x, int32_t y);
  /// @brief Pans the camera by screen-space pixels.
  /// @see ::cgl_viz_view_pan
  inline void pan(int32_t dx, int32_t dy);
  /// @brief Detects or selects a graph node at a framebuffer pixel.
  /// Use one graph per viewer for picking. The result identifies a definition in that graph. The result carries the node, the placing reference and the accumulated usage transform.
  /// @see ::cgl_viz_view_pick
  inline VizPickResult pick(int32_t x, int32_t y, VizPickAction action);
  /// @brief Reads view pixels as tightly packed RGBA bytes.
  /// @see ::cgl_viz_view_read_pixels_rgba
  inline std::vector<uint8_t> read_pixels_rgba();
  /// @brief Redraws a view.
  /// @see ::cgl_viz_view_redraw
  inline void redraw();
  /// @brief Resizes a view.
  /// @see ::cgl_viz_view_resize
  inline void resize(int32_t width, int32_t height);
  /// @brief Sets the view background color.
  /// @see ::cgl_viz_view_set_background
  inline void set_background(const ColorRgba& color);
  /// @brief Sets the camera.
  /// @see ::cgl_viz_view_set_camera
  inline void set_camera(const VizCamera& camera);
  /// @brief Installs or updates the section clip plane on a view.
  /// @see ::cgl_viz_view_set_clip_plane
  inline void set_clip_plane(const VizClipPlane& plane = {});
  /// @brief Sets the camera projection mode on a view.
  /// @see ::cgl_viz_view_set_projection
  inline void set_projection(VizProjection projection);
  /// @brief Applies rendering, transparency, and highlight style settings to a view.
  /// Highlight, default and edge colors apply to every view of the same viewer.
  /// @see ::cgl_viz_view_set_render_settings
  inline void set_render_settings(const VizRenderSettings& settings = {});
  /// @brief Sets a standard camera orientation.
  /// @see ::cgl_viz_view_set_standard_view
  inline void set_standard_view(VizStandardView standard_view);
  /// @brief Converts a framebuffer pixel to a world-space ray.
  /// @see ::cgl_viz_view_unproject
  inline VizViewUnprojectResult unproject(int32_t x, int32_t y);
  /// @brief Zooms using two screen-space points.
  /// @see ::cgl_viz_view_zoom
  inline void zoom(int32_t x1, int32_t y1, int32_t x2, int32_t y2);

private:
  View(::cgl_viz_view_t* const theRaw, std::shared_ptr<detail::ParentSlot> theParent)
      : myHandle(theRaw, std::move(theParent))
  {
  }

  detail::DependentHandle<::cgl_viz_view_t, &::cgl_viz_view_free, false, false> myHandle;
};

/// @brief Viewer handle.
class Viewer
{
public:
  Viewer() noexcept = default;
  ~Viewer() noexcept = default;
  Viewer(const Viewer&) = delete;
  Viewer& operator=(const Viewer&) = delete;
  Viewer(Viewer&&) noexcept = default;
  Viewer& operator=(Viewer&&) noexcept = default;

  static Viewer adopt(::cgl_viz_viewer_t* const theRaw, std::shared_ptr<detail::ParentSlot> theParent = nullptr)
  {
    return Viewer(theRaw, std::move(theParent));
  }
  void close() noexcept { myHandle.reset(); }
  bool is_open() const noexcept { return myHandle.is_open(); }
  explicit operator bool() const noexcept { return is_open(); }
  ::cgl_viz_viewer_t* raw() noexcept { return myHandle.get(); }
  const ::cgl_viz_viewer_t* raw() const noexcept { return myHandle.get(); }
  ::cgl_viz_viewer_t* release() noexcept { return myHandle.release(); }

  std::shared_ptr<detail::ParentSlot> detail_parent_slot() const { return myHandle.ensure_parent_slot(); }
  void detail_mark_mutated() const noexcept { myHandle.mark_mutated(); }

  /// @brief Creates a PMI display object for all PMI annotations in a graph.
  /// Retains graph storage with the same serialization contract as cgl_viz_presentable_create.
  /// @see ::cgl_viz_pmi_create
  inline Pmi pmi_create(Graph& graph, const VizPmiOptions& options = {});
  /// @brief Creates a display object for a graph root.
  /// Keep viewer alive until the presentable is released. Freeing the caller's graph handle invalidates that handle. The presentation retains graph storage. While the caller's graph handle remains open, serialize all operations on that graph with viewer, view and presentable calls; display and synchronization read and may triangulate the retained graph.
  /// @see ::cgl_viz_presentable_create
  inline Presentable presentable_create(Graph& graph, NodeId root);
  /// @brief Creates a native or offscreen view.
  /// Width and height set the canvas drawing buffer size in pixels. The host sets CSS dimensions.
  /// @see ::cgl_viz_view_create
  inline View view_create(const VizViewOptions& options = {});

private:
  Viewer(::cgl_viz_viewer_t* const theRaw, std::shared_ptr<detail::ParentSlot> theParent)
      : myHandle(theRaw, std::move(theParent))
  {
  }

  detail::DependentHandle<::cgl_viz_viewer_t, &::cgl_viz_viewer_free, false, true> myHandle;
};

inline Driver Driver::create(const VizDriverOptions& options)
{
  detail::Arena aArena;
  const ::cgl_viz_driver_options_t aIn_options = (options).to_c(aArena);
  ::cgl_viz_driver_t* aOut_driver = nullptr;
  detail::check(::cgl_viz_driver_create(&aIn_options, &aOut_driver));
  auto aLift_driver = Driver::adopt(aOut_driver);
  return aLift_driver;
}

inline Viewer Driver::viewer_create()
{
  ::cgl_viz_viewer_t* aOut_viewer = nullptr;
  detail::check(::cgl_viz_viewer_create(detail::require_handle(myHandle.get(), "Driver"), &aOut_viewer));
  detail_mark_mutated();
  auto aLift_viewer = Viewer::adopt(aOut_viewer, detail_parent_slot());
  return aLift_viewer;
}

inline void Pmi::set_options(const VizPmiOptions& options)
{
  detail::Arena aArena;
  const ::cgl_viz_pmi_options_t aIn_options = (options).to_c(aArena);
  detail::check(::cgl_viz_pmi_set_options(myHandle.require("Pmi"), &aIn_options));
}

inline void Pmi::synchronize()
{
  detail::check(::cgl_viz_pmi_synchronize(myHandle.require("Pmi")));
}

inline void Presentable::clear_override_transforms()
{
  detail::check(::cgl_viz_presentable_clear_override_transforms(myHandle.require("Presentable")));
}

inline void Presentable::invalidate()
{
  detail::check(::cgl_viz_presentable_invalidate(myHandle.require("Presentable")));
}

inline void Presentable::set_display_mode(VizDisplayMode mode)
{
  detail::check(::cgl_viz_presentable_set_display_mode(myHandle.require("Presentable"), static_cast<::cgl_viz_display_mode_t>(mode)));
}

inline void Presentable::set_override_transform(RefId ref, const Transform3& transform)
{
  detail::Arena aArena;
  const ::cgl_transform3_t aIn_transform = (transform).to_c(aArena);
  detail::check(::cgl_viz_presentable_set_override_transform(myHandle.require("Presentable"), (ref).raw(), &aIn_transform));
}

inline void Presentable::set_shading(VizShadingModel model, double roughness, double metallic)
{
  detail::check(::cgl_viz_presentable_set_shading(myHandle.require("Presentable"), static_cast<::cgl_viz_shading_model_t>(model), roughness, metallic));
}

inline void Presentable::set_wire_deflection(double deflection)
{
  detail::check(::cgl_viz_presentable_set_wire_deflection(myHandle.require("Presentable"), deflection));
}

inline bool Presentable::synchronize()
{
  int32_t aOut_has_changed{};
  detail::check(::cgl_viz_presentable_synchronize(myHandle.require("Presentable"), &aOut_has_changed));
  auto aLift_has_changed = ((aOut_has_changed) != 0);
  return aLift_has_changed;
}

inline void View::activate_selection(Presentable& presentable, VizSelectionMode mode)
{
  detail::check(::cgl_viz_view_activate_selection(myHandle.require("View"), detail::require_handle(presentable.raw(), "Presentable"), static_cast<::cgl_viz_selection_mode_t>(mode)));
}

inline void View::clear_clip_plane()
{
  detail::check(::cgl_viz_view_clear_clip_plane(myHandle.require("View")));
}

inline void View::clear_selection()
{
  detail::check(::cgl_viz_view_clear_selection(myHandle.require("View")));
}

inline void View::display(Presentable& presentable)
{
  detail::check(::cgl_viz_view_display(myHandle.require("View"), detail::require_handle(presentable.raw(), "Presentable")));
}

inline void View::display_pmi(Pmi& pmi)
{
  detail::check(::cgl_viz_view_display_pmi(myHandle.require("View"), detail::require_handle(pmi.raw(), "Pmi")));
}

inline void View::dump_image(std::string_view path)
{
  detail::Arena aArena;
  const char* const aIn_path = aArena.push_string(path);
  detail::check(::cgl_viz_view_dump_image(myHandle.require("View"), aIn_path));
}

inline void View::erase(Presentable& presentable)
{
  detail::check(::cgl_viz_view_erase(myHandle.require("View"), detail::require_handle(presentable.raw(), "Presentable")));
}

inline void View::erase_pmi(Pmi& pmi)
{
  detail::check(::cgl_viz_view_erase_pmi(myHandle.require("View"), detail::require_handle(pmi.raw(), "Pmi")));
}

inline void View::fit_all()
{
  detail::check(::cgl_viz_view_fit_all(myHandle.require("View")));
}

inline void View::fit_selection()
{
  detail::check(::cgl_viz_view_fit_selection(myHandle.require("View")));
}

inline VizCamera View::get_camera() const
{
  ::cgl_viz_camera_t aOut_camera{};
  detail::check(::cgl_viz_view_get_camera(myHandle.require("View"), &aOut_camera));
  auto aLift_camera = VizCamera::from_c(aOut_camera);
  return aLift_camera;
}

inline VizProjection View::get_projection() const
{
  ::cgl_viz_projection_t aOut_projection{};
  detail::check(::cgl_viz_view_get_projection(myHandle.require("View"), &aOut_projection));
  auto aLift_projection = static_cast<VizProjection>(aOut_projection);
  return aLift_projection;
}

inline std::vector<VizSelectedItem> View::get_selection()
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_viz_view_get_selection(myHandle.require("View"), nullptr, 0u, &aGrpCount_0));
  std::vector<::cgl_viz_selected_item_t> aBuf_items(aGrpCount_0);
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_viz_view_get_selection(myHandle.require("View"), (aBuf_items.empty() ? nullptr : aBuf_items.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_items.resize(aGrpCount_0);
  std::vector<VizSelectedItem> aLift_items;
  aLift_items.reserve(aBuf_items.size());
  for (const auto& anItem : aBuf_items) { aLift_items.push_back(VizSelectedItem::from_c(anItem)); }
  return aLift_items;
}

inline void View::orbit_start(int32_t x, int32_t y)
{
  detail::check(::cgl_viz_view_orbit_start(myHandle.require("View"), x, y));
}

inline void View::orbit_update(int32_t x, int32_t y)
{
  detail::check(::cgl_viz_view_orbit_update(myHandle.require("View"), x, y));
}

inline void View::pan(int32_t dx, int32_t dy)
{
  detail::check(::cgl_viz_view_pan(myHandle.require("View"), dx, dy));
}

inline VizPickResult View::pick(int32_t x, int32_t y, VizPickAction action)
{
  ::cgl_viz_pick_result_t aOut_pick{};
  ::cgl_viz_pick_result_init(&aOut_pick);
  detail::check(::cgl_viz_view_pick(myHandle.require("View"), x, y, static_cast<::cgl_viz_pick_action_t>(action), &aOut_pick));
  auto aLift_pick = VizPickResult::from_c(aOut_pick);
  return aLift_pick;
}

inline std::vector<uint8_t> View::read_pixels_rgba()
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_viz_view_read_pixels_rgba(myHandle.require("View"), nullptr, 0u, &aGrpCount_0));
  std::vector<uint8_t> aBuf_rgba(aGrpCount_0);
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_viz_view_read_pixels_rgba(myHandle.require("View"), (aBuf_rgba.empty() ? nullptr : aBuf_rgba.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_rgba.resize(aGrpCount_0);
  std::vector<uint8_t> aLift_rgba;
  aLift_rgba.reserve(aBuf_rgba.size());
  for (const auto& anItem : aBuf_rgba) { aLift_rgba.push_back(anItem); }
  return aLift_rgba;
}

inline void View::redraw()
{
  detail::check(::cgl_viz_view_redraw(myHandle.require("View")));
}

inline void View::resize(int32_t width, int32_t height)
{
  detail::check(::cgl_viz_view_resize(myHandle.require("View"), width, height));
}

inline void View::set_background(const ColorRgba& color)
{
  detail::Arena aArena;
  detail::check(::cgl_viz_view_set_background(myHandle.require("View"), (color).to_c(aArena)));
}

inline void View::set_camera(const VizCamera& camera)
{
  detail::Arena aArena;
  const ::cgl_viz_camera_t aIn_camera = (camera).to_c(aArena);
  detail::check(::cgl_viz_view_set_camera(myHandle.require("View"), &aIn_camera));
}

inline void View::set_clip_plane(const VizClipPlane& plane)
{
  detail::Arena aArena;
  const ::cgl_viz_clip_plane_t aIn_plane = (plane).to_c(aArena);
  detail::check(::cgl_viz_view_set_clip_plane(myHandle.require("View"), &aIn_plane));
}

inline void View::set_projection(VizProjection projection)
{
  detail::check(::cgl_viz_view_set_projection(myHandle.require("View"), static_cast<::cgl_viz_projection_t>(projection)));
}

inline void View::set_render_settings(const VizRenderSettings& settings)
{
  detail::Arena aArena;
  const ::cgl_viz_render_settings_t aIn_settings = (settings).to_c(aArena);
  detail::check(::cgl_viz_view_set_render_settings(myHandle.require("View"), &aIn_settings));
}

inline void View::set_standard_view(VizStandardView standard_view)
{
  detail::check(::cgl_viz_view_set_standard_view(myHandle.require("View"), static_cast<::cgl_viz_standard_view_t>(standard_view)));
}

inline VizViewUnprojectResult View::unproject(int32_t x, int32_t y)
{
  ::cgl_point3_t aOut_origin{};
  ::cgl_vector3_t aOut_direction{};
  detail::check(::cgl_viz_view_unproject(myHandle.require("View"), x, y, &aOut_origin, &aOut_direction));
  auto aLift_origin = Point3::from_c(aOut_origin);
  auto aLift_direction = Vector3::from_c(aOut_direction);
  VizViewUnprojectResult aResult;
  aResult.origin = std::move(aLift_origin);
  aResult.direction = std::move(aLift_direction);
  return aResult;
}

inline void View::zoom(int32_t x1, int32_t y1, int32_t x2, int32_t y2)
{
  detail::check(::cgl_viz_view_zoom(myHandle.require("View"), x1, y1, x2, y2));
}

inline Pmi Viewer::pmi_create(Graph& graph, const VizPmiOptions& options)
{
  detail::Arena aArena;
  const ::cgl_viz_pmi_options_t aIn_options = (options).to_c(aArena);
  ::cgl_viz_pmi_t* aOut_pmi = nullptr;
  detail::check(::cgl_viz_pmi_create(myHandle.require("Viewer"), detail::require_handle(graph.raw(), "Graph"), &aIn_options, &aOut_pmi));
  detail_mark_mutated();
  auto aLift_pmi = Pmi::adopt(aOut_pmi, detail_parent_slot());
  return aLift_pmi;
}

inline Presentable Viewer::presentable_create(Graph& graph, NodeId root)
{
  ::cgl_viz_presentable_t* aOut_presentable = nullptr;
  detail::check(::cgl_viz_presentable_create(myHandle.require("Viewer"), detail::require_handle(graph.raw(), "Graph"), (root).raw(), &aOut_presentable));
  detail_mark_mutated();
  auto aLift_presentable = Presentable::adopt(aOut_presentable, detail_parent_slot());
  return aLift_presentable;
}

inline View Viewer::view_create(const VizViewOptions& options)
{
  detail::Arena aArena;
  const ::cgl_viz_view_options_t aIn_options = (options).to_c(aArena);
  ::cgl_viz_view_t* aOut_view = nullptr;
  detail::check(::cgl_viz_view_create(myHandle.require("Viewer"), &aIn_options, &aOut_view));
  detail_mark_mutated();
  auto aLift_view = View::adopt(aOut_view, detail_parent_slot());
  return aLift_view;
}

/// @brief Read-only viz operations bound to a Graph.
class GraphVizConstView
{
public:
  explicit GraphVizConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

  /// @brief Compiles all graph PMI definitions into a version-1 binary viewer PMI packet without requiring a graphics context.
  /// The output byte stream uses the version-1 binary PMI packet format (magic 0x31494d50 ).
  /// @see ::cgl_viz_pmi_build_packet
  std::vector<uint8_t> pmi_build_packet(const VizPmiOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_viz_pmi_options_t aIn_options = (options).to_c(aArena);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_viz_pmi_build_packet(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, nullptr, 0u, &aGrpCount_0));
    std::vector<uint8_t> aBuf_bytes(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_viz_pmi_build_packet(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, (aBuf_bytes.empty() ? nullptr : aBuf_bytes.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_bytes.resize(aGrpCount_0);
    std::vector<uint8_t> aLift_bytes;
    aLift_bytes.reserve(aBuf_bytes.size());
    for (const auto& anItem : aBuf_bytes) { aLift_bytes.push_back(anItem); }
    return aLift_bytes;
  }

  /// @brief Resolves a stored dimension's first and second target and computes the linear dimension with the graph-native solver. The authored value is never measured or changed. Native target resolution uses trimmed geometry and retained occurrence paths. Authored point connections, measuring direction, annotation plane and text point are passed to the solver when present. Non-Done findings are returned in the result.
  /// @see ::cgl_viz_pmi_solve_linear
  VizPmiLinearLayout pmi_solve_linear(PmiId id) const
  {
    ::cgl_viz_pmi_linear_layout_t aOut_layout{};
    ::cgl_viz_pmi_linear_layout_init(&aOut_layout);
    detail::check(::cgl_viz_pmi_solve_linear(detail::require_handle(myOwner->raw(), "Graph"), (id).raw(), &aOut_layout));
    auto aLift_layout = VizPmiLinearLayout::from_c(aOut_layout);
    return aLift_layout;
  }

  /// @brief Encodes the meshed content under a root as a binary scene for a web renderer.
  /// The scene bytes (CGLS version 1) store each face, edge and vertex definition once, then the placed uses, authored colors and an optional PMI packet. Each face use stores the dense index of the solid occurrence that contains it (the nearest shell occurrence when no solid contains it, UINT32_MAX when neither exists). Placed copies of one solid get different indices. A renderer builds section caps per index. Mesh the root first with cgl_mesh_generate; faces without a triangulation are left out, as in cgl_mesh_face_instances. This call needs no graphics context and runs on any thread that owns read access to the graph.
  /// Both calls encode the scene, so size once and keep the buffer for the lifetime of the scene.
  /// @see ::cgl_viz_scene_build
  VizSceneBuildResult scene_build(NodeId root, const VizSceneOptions& options = {}, const VizPmiOptions& pmi_options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_viz_scene_options_t aIn_options = (options).to_c(aArena);
    const ::cgl_viz_pmi_options_t aIn_pmi_options = (pmi_options).to_c(aArena);
    ::cgl_viz_scene_info_t aOut_info{};
    ::cgl_viz_scene_info_init(&aOut_info);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_viz_scene_build(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), &aIn_options, &aIn_pmi_options, &aOut_info, nullptr, 0u, &aGrpCount_0));
    std::vector<uint8_t> aBuf_bytes(aGrpCount_0);
    detail::check(::cgl_viz_scene_build(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), &aIn_options, &aIn_pmi_options, &aOut_info, (aBuf_bytes.empty() ? nullptr : aBuf_bytes.data()), aGrpCount_0, &aGrpCount_0));
    aBuf_bytes.resize(aGrpCount_0);
    auto aLift_info = VizSceneInfo::from_c(aOut_info);
    std::vector<uint8_t> aLift_bytes;
    aLift_bytes.reserve(aBuf_bytes.size());
    for (const auto& anItem : aBuf_bytes) { aLift_bytes.push_back(anItem); }
    VizSceneBuildResult aResult;
    aResult.info = std::move(aLift_info);
    aResult.bytes = std::move(aLift_bytes);
    return aResult;
  }

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only viz operations bound to a Graph.
class GraphVizView : public GraphVizConstView
{
public:
  explicit GraphVizView(Graph* const theOwner) noexcept : GraphVizConstView(theOwner), myMutOwner(theOwner) {}

private:
  Graph* myMutOwner = nullptr;
};

inline GraphVizView Graph::viz() noexcept { return GraphVizView(this); }
inline GraphVizConstView Graph::viz() const noexcept { return GraphVizConstView(this); }

} // namespace cgl

#endif // CGL_CPP_GENERATED_VIZ_HPP
