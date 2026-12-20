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

#![allow(
    unused_imports,
    unused_mut,
    unused_unsafe,
    unused_variables,
    clippy::all
)]
use crate::{sys, Graph};
use std::mem::MaybeUninit;
use std::ptr;

/// Display mode used for graph presentables.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum VizDisplayMode {
    /// Wireframe display.
    Wireframe = 0,
    /// Shaded display without B-Rep edges.
    Shaded = 1,
    /// Shaded display with B-Rep edges.
    ShadedWithEdges = 10,
    /// Mesh-debug display mode.
    MeshDebug = 11,
}
impl From<VizDisplayMode> for sys::cgl_viz_display_mode_t {
    fn from(value: VizDisplayMode) -> Self {
        match value {
            VizDisplayMode::Wireframe => sys::cgl_viz_display_mode_t::CGL_VIZ_DISPLAY_WIREFRAME,
            VizDisplayMode::Shaded => sys::cgl_viz_display_mode_t::CGL_VIZ_DISPLAY_SHADED,
            VizDisplayMode::ShadedWithEdges => {
                sys::cgl_viz_display_mode_t::CGL_VIZ_DISPLAY_SHADED_WITH_EDGES
            }
            VizDisplayMode::MeshDebug => sys::cgl_viz_display_mode_t::CGL_VIZ_DISPLAY_MESH_DEBUG,
        }
    }
}
impl From<sys::cgl_viz_display_mode_t> for VizDisplayMode {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_viz_display_mode_t) -> Self {
        match value {
            sys::cgl_viz_display_mode_t::CGL_VIZ_DISPLAY_WIREFRAME => VizDisplayMode::Wireframe,
            sys::cgl_viz_display_mode_t::CGL_VIZ_DISPLAY_SHADED => VizDisplayMode::Shaded,
            sys::cgl_viz_display_mode_t::CGL_VIZ_DISPLAY_SHADED_WITH_EDGES => {
                VizDisplayMode::ShadedWithEdges
            }
            sys::cgl_viz_display_mode_t::CGL_VIZ_DISPLAY_MESH_DEBUG => VizDisplayMode::MeshDebug,
            other => crate::buffers::unknown_enum("VizDisplayMode", other as u32),
        }
    }
}

/// Selection change applied by cgl_viz_view_pick().
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum VizPickAction {
    /// Report the hit and leave the selection unchanged.
    Detect = 0,
    /// Replace the selection with the hit.
    Replace = 1,
    /// Add the hit to the selection.
    Add = 2,
    /// Add the hit, or remove it when already selected.
    Toggle = 3,
}
impl From<VizPickAction> for sys::cgl_viz_pick_action_t {
    fn from(value: VizPickAction) -> Self {
        match value {
            VizPickAction::Detect => sys::cgl_viz_pick_action_t::CGL_VIZ_PICK_DETECT,
            VizPickAction::Replace => sys::cgl_viz_pick_action_t::CGL_VIZ_PICK_REPLACE,
            VizPickAction::Add => sys::cgl_viz_pick_action_t::CGL_VIZ_PICK_ADD,
            VizPickAction::Toggle => sys::cgl_viz_pick_action_t::CGL_VIZ_PICK_TOGGLE,
        }
    }
}
impl From<sys::cgl_viz_pick_action_t> for VizPickAction {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_viz_pick_action_t) -> Self {
        match value {
            sys::cgl_viz_pick_action_t::CGL_VIZ_PICK_DETECT => VizPickAction::Detect,
            sys::cgl_viz_pick_action_t::CGL_VIZ_PICK_REPLACE => VizPickAction::Replace,
            sys::cgl_viz_pick_action_t::CGL_VIZ_PICK_ADD => VizPickAction::Add,
            sys::cgl_viz_pick_action_t::CGL_VIZ_PICK_TOGGLE => VizPickAction::Toggle,
            other => crate::buffers::unknown_enum("VizPickAction", other as u32),
        }
    }
}

/// Result of resolving native PMI targets and solving a linear annotation layout.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum VizPmiLayoutState {
    /// Contact and layout are determined.
    Done = 0,
    /// Fewer than two target roles.
    MissingTarget = 1,
    /// A role has multiple bindings.
    MultipleTargets = 2,
    /// A bound target is no longer resolved.
    UnresolvedTarget = 3,
    /// Target geometry is unsupported.
    UnsupportedTarget = 4,
    /// Target geometry is invalid.
    InvalidGeometry = 5,
    /// Several equally valid layouts exist.
    Ambiguous = 6,
    /// Contacts do not determine a direction.
    Coincident = 7,
    /// Authored geometry conflicts with contacts.
    Conflicting = 8,
}
impl From<VizPmiLayoutState> for sys::cgl_viz_pmi_layout_state_t {
    fn from(value: VizPmiLayoutState) -> Self {
        match value {
            VizPmiLayoutState::Done => sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_DONE,
            VizPmiLayoutState::MissingTarget => {
                sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_MISSING_TARGET
            }
            VizPmiLayoutState::MultipleTargets => {
                sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_MULTIPLE_TARGETS
            }
            VizPmiLayoutState::UnresolvedTarget => {
                sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_UNRESOLVED_TARGET
            }
            VizPmiLayoutState::UnsupportedTarget => {
                sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_UNSUPPORTED_TARGET
            }
            VizPmiLayoutState::InvalidGeometry => {
                sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_INVALID_GEOMETRY
            }
            VizPmiLayoutState::Ambiguous => {
                sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_AMBIGUOUS
            }
            VizPmiLayoutState::Coincident => {
                sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_COINCIDENT
            }
            VizPmiLayoutState::Conflicting => {
                sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_CONFLICTING
            }
        }
    }
}
impl From<sys::cgl_viz_pmi_layout_state_t> for VizPmiLayoutState {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_viz_pmi_layout_state_t) -> Self {
        match value {
            sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_DONE => VizPmiLayoutState::Done,
            sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_MISSING_TARGET => {
                VizPmiLayoutState::MissingTarget
            }
            sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_MULTIPLE_TARGETS => {
                VizPmiLayoutState::MultipleTargets
            }
            sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_UNRESOLVED_TARGET => {
                VizPmiLayoutState::UnresolvedTarget
            }
            sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_UNSUPPORTED_TARGET => {
                VizPmiLayoutState::UnsupportedTarget
            }
            sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_INVALID_GEOMETRY => {
                VizPmiLayoutState::InvalidGeometry
            }
            sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_AMBIGUOUS => {
                VizPmiLayoutState::Ambiguous
            }
            sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_COINCIDENT => {
                VizPmiLayoutState::Coincident
            }
            sys::cgl_viz_pmi_layout_state_t::CGL_VIZ_PMI_LAYOUT_CONFLICTING => {
                VizPmiLayoutState::Conflicting
            }
            other => crate::buffers::unknown_enum("VizPmiLayoutState", other as u32),
        }
    }
}

/// Policy choosing between semantic PMI geometry and stored graphical presentations.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum VizPmiSourcePolicy {
    /// Authored presentation when present, else semantic.
    Automatic = 0,
    /// Use semantic geometry when supported.
    PreferSemantic = 1,
    /// Stored graphics when valid, else semantic.
    PreferStored = 2,
    /// Never use stored graphics.
    SemanticOnly = 3,
    /// Never generate semantic geometry.
    StoredOnly = 4,
}
impl From<VizPmiSourcePolicy> for sys::cgl_viz_pmi_source_policy_t {
    fn from(value: VizPmiSourcePolicy) -> Self {
        match value {
            VizPmiSourcePolicy::Automatic => {
                sys::cgl_viz_pmi_source_policy_t::CGL_VIZ_PMI_POLICY_AUTOMATIC
            }
            VizPmiSourcePolicy::PreferSemantic => {
                sys::cgl_viz_pmi_source_policy_t::CGL_VIZ_PMI_POLICY_PREFER_SEMANTIC
            }
            VizPmiSourcePolicy::PreferStored => {
                sys::cgl_viz_pmi_source_policy_t::CGL_VIZ_PMI_POLICY_PREFER_STORED
            }
            VizPmiSourcePolicy::SemanticOnly => {
                sys::cgl_viz_pmi_source_policy_t::CGL_VIZ_PMI_POLICY_SEMANTIC_ONLY
            }
            VizPmiSourcePolicy::StoredOnly => {
                sys::cgl_viz_pmi_source_policy_t::CGL_VIZ_PMI_POLICY_STORED_ONLY
            }
        }
    }
}
impl From<sys::cgl_viz_pmi_source_policy_t> for VizPmiSourcePolicy {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_viz_pmi_source_policy_t) -> Self {
        match value {
            sys::cgl_viz_pmi_source_policy_t::CGL_VIZ_PMI_POLICY_AUTOMATIC => {
                VizPmiSourcePolicy::Automatic
            }
            sys::cgl_viz_pmi_source_policy_t::CGL_VIZ_PMI_POLICY_PREFER_SEMANTIC => {
                VizPmiSourcePolicy::PreferSemantic
            }
            sys::cgl_viz_pmi_source_policy_t::CGL_VIZ_PMI_POLICY_PREFER_STORED => {
                VizPmiSourcePolicy::PreferStored
            }
            sys::cgl_viz_pmi_source_policy_t::CGL_VIZ_PMI_POLICY_SEMANTIC_ONLY => {
                VizPmiSourcePolicy::SemanticOnly
            }
            sys::cgl_viz_pmi_source_policy_t::CGL_VIZ_PMI_POLICY_STORED_ONLY => {
                VizPmiSourcePolicy::StoredOnly
            }
            other => crate::buffers::unknown_enum("VizPmiSourcePolicy", other as u32),
        }
    }
}

/// Camera projection mode for a viz view.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum VizProjection {
    /// Parallel orthographic projection.
    Orthographic = 0,
    /// Perspective projection.
    Perspective = 1,
}
impl From<VizProjection> for sys::cgl_viz_projection_t {
    fn from(value: VizProjection) -> Self {
        match value {
            VizProjection::Orthographic => {
                sys::cgl_viz_projection_t::CGL_VIZ_PROJECTION_ORTHOGRAPHIC
            }
            VizProjection::Perspective => sys::cgl_viz_projection_t::CGL_VIZ_PROJECTION_PERSPECTIVE,
        }
    }
}
impl From<sys::cgl_viz_projection_t> for VizProjection {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_viz_projection_t) -> Self {
        match value {
            sys::cgl_viz_projection_t::CGL_VIZ_PROJECTION_ORTHOGRAPHIC => {
                VizProjection::Orthographic
            }
            sys::cgl_viz_projection_t::CGL_VIZ_PROJECTION_PERSPECTIVE => VizProjection::Perspective,
            other => crate::buffers::unknown_enum("VizProjection", other as u32),
        }
    }
}

/// Graph-native selection mode.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum VizSelectionMode {
    /// Select the whole presentable.
    Whole = 0,
    /// Select faces.
    Face = 1,
    /// Select edges.
    Edge = 2,
    /// Select vertices.
    Vertex = 3,
    /// Select wires.
    Wire = 4,
    /// Select shells.
    Shell = 5,
    /// Select solids.
    Solid = 6,
    /// Select coedges.
    Coedge = 7,
    /// Select product nodes.
    Product = 8,
    /// Select compounds.
    Compound = 9,
    /// Select compsolids.
    Compsolid = 10,
}
impl From<VizSelectionMode> for sys::cgl_viz_selection_mode_t {
    fn from(value: VizSelectionMode) -> Self {
        match value {
            VizSelectionMode::Whole => sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_WHOLE,
            VizSelectionMode::Face => sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_FACE,
            VizSelectionMode::Edge => sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_EDGE,
            VizSelectionMode::Vertex => sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_VERTEX,
            VizSelectionMode::Wire => sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_WIRE,
            VizSelectionMode::Shell => sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_SHELL,
            VizSelectionMode::Solid => sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_SOLID,
            VizSelectionMode::Coedge => sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_COEDGE,
            VizSelectionMode::Product => sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_PRODUCT,
            VizSelectionMode::Compound => sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_COMPOUND,
            VizSelectionMode::Compsolid => sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_COMPSOLID,
        }
    }
}
impl From<sys::cgl_viz_selection_mode_t> for VizSelectionMode {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_viz_selection_mode_t) -> Self {
        match value {
            sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_WHOLE => VizSelectionMode::Whole,
            sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_FACE => VizSelectionMode::Face,
            sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_EDGE => VizSelectionMode::Edge,
            sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_VERTEX => VizSelectionMode::Vertex,
            sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_WIRE => VizSelectionMode::Wire,
            sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_SHELL => VizSelectionMode::Shell,
            sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_SOLID => VizSelectionMode::Solid,
            sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_COEDGE => VizSelectionMode::Coedge,
            sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_PRODUCT => VizSelectionMode::Product,
            sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_COMPOUND => VizSelectionMode::Compound,
            sys::cgl_viz_selection_mode_t::CGL_VIZ_SELECT_COMPSOLID => VizSelectionMode::Compsolid,
            other => crate::buffers::unknown_enum("VizSelectionMode", other as u32),
        }
    }
}

/// Surface shading model for a graph presentable.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum VizShadingModel {
    /// Smooth Phong shading.
    Phong = 0,
    /// Faceted Phong shading.
    PhongFacet = 1,
    /// Smooth metallic-roughness PBR shading.
    Pbr = 2,
    /// Faceted metallic-roughness PBR shading.
    PbrFacet = 3,
}
impl From<VizShadingModel> for sys::cgl_viz_shading_model_t {
    fn from(value: VizShadingModel) -> Self {
        match value {
            VizShadingModel::Phong => sys::cgl_viz_shading_model_t::CGL_VIZ_SHADING_PHONG,
            VizShadingModel::PhongFacet => {
                sys::cgl_viz_shading_model_t::CGL_VIZ_SHADING_PHONG_FACET
            }
            VizShadingModel::Pbr => sys::cgl_viz_shading_model_t::CGL_VIZ_SHADING_PBR,
            VizShadingModel::PbrFacet => sys::cgl_viz_shading_model_t::CGL_VIZ_SHADING_PBR_FACET,
        }
    }
}
impl From<sys::cgl_viz_shading_model_t> for VizShadingModel {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_viz_shading_model_t) -> Self {
        match value {
            sys::cgl_viz_shading_model_t::CGL_VIZ_SHADING_PHONG => VizShadingModel::Phong,
            sys::cgl_viz_shading_model_t::CGL_VIZ_SHADING_PHONG_FACET => {
                VizShadingModel::PhongFacet
            }
            sys::cgl_viz_shading_model_t::CGL_VIZ_SHADING_PBR => VizShadingModel::Pbr,
            sys::cgl_viz_shading_model_t::CGL_VIZ_SHADING_PBR_FACET => VizShadingModel::PbrFacet,
            other => crate::buffers::unknown_enum("VizShadingModel", other as u32),
        }
    }
}

/// Standard camera orientation.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum VizStandardView {
    /// Front view.
    Front = 0,
    /// Back view.
    Back = 1,
    /// Left view.
    Left = 2,
    /// Right view.
    Right = 3,
    /// Top view.
    Top = 4,
    /// Bottom view.
    Bottom = 5,
    /// Isometric view.
    Iso = 6,
}
impl From<VizStandardView> for sys::cgl_viz_standard_view_t {
    fn from(value: VizStandardView) -> Self {
        match value {
            VizStandardView::Front => sys::cgl_viz_standard_view_t::CGL_VIZ_VIEW_FRONT,
            VizStandardView::Back => sys::cgl_viz_standard_view_t::CGL_VIZ_VIEW_BACK,
            VizStandardView::Left => sys::cgl_viz_standard_view_t::CGL_VIZ_VIEW_LEFT,
            VizStandardView::Right => sys::cgl_viz_standard_view_t::CGL_VIZ_VIEW_RIGHT,
            VizStandardView::Top => sys::cgl_viz_standard_view_t::CGL_VIZ_VIEW_TOP,
            VizStandardView::Bottom => sys::cgl_viz_standard_view_t::CGL_VIZ_VIEW_BOTTOM,
            VizStandardView::Iso => sys::cgl_viz_standard_view_t::CGL_VIZ_VIEW_ISO,
        }
    }
}
impl From<sys::cgl_viz_standard_view_t> for VizStandardView {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_viz_standard_view_t) -> Self {
        match value {
            sys::cgl_viz_standard_view_t::CGL_VIZ_VIEW_FRONT => VizStandardView::Front,
            sys::cgl_viz_standard_view_t::CGL_VIZ_VIEW_BACK => VizStandardView::Back,
            sys::cgl_viz_standard_view_t::CGL_VIZ_VIEW_LEFT => VizStandardView::Left,
            sys::cgl_viz_standard_view_t::CGL_VIZ_VIEW_RIGHT => VizStandardView::Right,
            sys::cgl_viz_standard_view_t::CGL_VIZ_VIEW_TOP => VizStandardView::Top,
            sys::cgl_viz_standard_view_t::CGL_VIZ_VIEW_BOTTOM => VizStandardView::Bottom,
            sys::cgl_viz_standard_view_t::CGL_VIZ_VIEW_ISO => VizStandardView::Iso,
            other => crate::buffers::unknown_enum("VizStandardView", other as u32),
        }
    }
}

/// Camera placement for a viz view.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct VizCamera {
    /// Camera eye point.
    pub eye: crate::geom::Point3,
    /// Camera target point.
    pub center: crate::geom::Point3,
    /// Camera up vector.
    pub up: crate::geom::Vector3,
}
impl From<sys::cgl_viz_camera_t> for VizCamera {
    fn from(raw: sys::cgl_viz_camera_t) -> Self {
        Self {
            eye: crate::geom::Point3::from(raw.eye),
            center: crate::geom::Point3::from(raw.center),
            up: crate::geom::Vector3::from(raw.up),
        }
    }
}
impl From<VizCamera> for sys::cgl_viz_camera_t {
    fn from(value: VizCamera) -> Self {
        let mut raw = sys::cgl_viz_camera_t::default();
        raw.eye = sys::cgl_point3_t::from(value.eye);
        raw.center = sys::cgl_point3_t::from(value.center);
        raw.up = sys::cgl_vector3_t::from(value.up);
        raw
    }
}
impl Default for VizCamera {
    fn default() -> Self {
        let d = sys::cgl_viz_camera_t::default();
        Self {
            eye: crate::geom::Point3::from(d.eye),
            center: crate::geom::Point3::from(d.center),
            up: crate::geom::Vector3::from(d.up),
        }
    }
}

/// Section clip plane configuration for a viz view.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct VizClipPlane {
    /// Activates clipping; default true.
    pub enabled: bool,
    /// Point on the clip plane.
    pub origin: crate::geom::Point3,
    /// Normal toward the kept side; non-zero when enabled.
    pub normal: crate::geom::Vector3,
    /// Fills cut solid interiors.
    pub capping: bool,
    /// Draws diagonal hatch on caps.
    pub hatch_enabled: bool,
    /// Capping fill color.
    pub cap_color: crate::topo::ColorRgba,
}
impl From<sys::cgl_viz_clip_plane_t> for VizClipPlane {
    fn from(raw: sys::cgl_viz_clip_plane_t) -> Self {
        Self {
            enabled: raw.enabled != 0,
            origin: crate::geom::Point3::from(raw.origin),
            normal: crate::geom::Vector3::from(raw.normal),
            capping: raw.capping != 0,
            hatch_enabled: raw.hatch_enabled != 0,
            cap_color: crate::topo::ColorRgba::from(raw.cap_color),
        }
    }
}
impl From<VizClipPlane> for sys::cgl_viz_clip_plane_t {
    fn from(value: VizClipPlane) -> Self {
        let mut raw = sys::cgl_viz_clip_plane_t::default();
        raw.enabled = i32::from(value.enabled);
        raw.origin = sys::cgl_point3_t::from(value.origin);
        raw.normal = sys::cgl_vector3_t::from(value.normal);
        raw.capping = i32::from(value.capping);
        raw.hatch_enabled = i32::from(value.hatch_enabled);
        raw.cap_color = sys::cgl_color_rgba_t::from(value.cap_color);
        raw
    }
}
impl Default for VizClipPlane {
    fn default() -> Self {
        let d = sys::cgl_viz_clip_plane_t::default();
        Self {
            enabled: d.enabled != 0,
            origin: crate::geom::Point3::from(d.origin),
            normal: crate::geom::Vector3::from(d.normal),
            capping: d.capping != 0,
            hatch_enabled: d.hatch_enabled != 0,
            cap_color: crate::topo::ColorRgba::from(d.cap_color),
        }
    }
}

/// Versioned options for cgl_viz_driver_create().
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct VizDriverOptions {
    /// Enable vertex buffers before view creation.
    pub enable_vbo: bool,
    /// Request vertical sync. Browsers control frame timing.
    pub enable_vsync: bool,
}
impl From<sys::cgl_viz_driver_options_t> for VizDriverOptions {
    fn from(raw: sys::cgl_viz_driver_options_t) -> Self {
        Self {
            enable_vbo: raw.enable_vbo != 0,
            enable_vsync: raw.enable_vsync != 0,
        }
    }
}
impl From<VizDriverOptions> for sys::cgl_viz_driver_options_t {
    fn from(value: VizDriverOptions) -> Self {
        let mut raw = sys::cgl_viz_driver_options_t::default();
        raw.enable_vbo = i32::from(value.enable_vbo);
        raw.enable_vsync = i32::from(value.enable_vsync);
        raw
    }
}
impl Default for VizDriverOptions {
    fn default() -> Self {
        let d = sys::cgl_viz_driver_options_t::default();
        Self {
            enable_vbo: d.enable_vbo != 0,
            enable_vsync: d.enable_vsync != 0,
        }
    }
}

/// Graph identity returned by cgl_viz_view_pick().
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct VizPickResult {
    /// Graph-local picked node ID.
    pub node: crate::core::NodeId,
    /// Picked reference, or invalid when none.
    pub ref_: crate::core::RefId,
    /// Selection category of the picked node.
    pub selection_mode: crate::viz::VizSelectionMode,
    /// Accumulated usage transform.
    pub usage_transform: crate::geom::Transform3,
}
impl From<sys::cgl_viz_pick_result_t> for VizPickResult {
    fn from(raw: sys::cgl_viz_pick_result_t) -> Self {
        Self {
            node: crate::core::NodeId(raw.node),
            ref_: crate::core::RefId(raw.ref_),
            selection_mode: crate::viz::VizSelectionMode::from(raw.selection_mode),
            usage_transform: crate::geom::Transform3::from(raw.usage_transform),
        }
    }
}
impl From<VizPickResult> for sys::cgl_viz_pick_result_t {
    fn from(value: VizPickResult) -> Self {
        let mut raw = sys::cgl_viz_pick_result_t::default();
        raw.node = value.node.0;
        raw.ref_ = value.ref_.0;
        raw.selection_mode = sys::cgl_viz_selection_mode_t::from(value.selection_mode);
        raw.usage_transform = sys::cgl_transform3_t::from(value.usage_transform);
        raw
    }
}
impl Default for VizPickResult {
    fn default() -> Self {
        let d = sys::cgl_viz_pick_result_t::default();
        Self {
            node: crate::core::NodeId(d.node),
            ref_: crate::core::RefId(d.ref_),
            selection_mode: crate::viz::VizSelectionMode::from(d.selection_mode),
            usage_transform: crate::geom::Transform3::from(d.usage_transform),
        }
    }
}

/// Copied geometric result; values have meaning only when their has_* flag is set.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct VizPmiLinearLayout {
    /// Resolution or solver result.
    pub state: crate::viz::VizPmiLayoutState,
    /// Offending binding, or zero when no binding applies.
    pub binding: u32,
    /// Both contact points are available.
    pub has_contact: bool,
    /// First bounded contact.
    pub first_contact: crate::geom::Point3,
    /// Second bounded contact.
    pub second_contact: crate::geom::Point3,
    /// Annotation plane is available.
    pub has_plane: bool,
    /// Derived annotation plane.
    pub plane: crate::geom::Axis2Placement,
    /// Text point is available.
    pub has_text_point: bool,
    /// Derived text point.
    pub text_point: crate::geom::Point3,
}
impl From<sys::cgl_viz_pmi_linear_layout_t> for VizPmiLinearLayout {
    fn from(raw: sys::cgl_viz_pmi_linear_layout_t) -> Self {
        Self {
            state: crate::viz::VizPmiLayoutState::from(raw.state),
            binding: raw.binding,
            has_contact: raw.has_contact != 0,
            first_contact: crate::geom::Point3::from(raw.first_contact),
            second_contact: crate::geom::Point3::from(raw.second_contact),
            has_plane: raw.has_plane != 0,
            plane: crate::geom::Axis2Placement::from(raw.plane),
            has_text_point: raw.has_text_point != 0,
            text_point: crate::geom::Point3::from(raw.text_point),
        }
    }
}
impl From<VizPmiLinearLayout> for sys::cgl_viz_pmi_linear_layout_t {
    fn from(value: VizPmiLinearLayout) -> Self {
        let mut raw = sys::cgl_viz_pmi_linear_layout_t::default();
        raw.state = sys::cgl_viz_pmi_layout_state_t::from(value.state);
        raw.binding = value.binding;
        raw.has_contact = i32::from(value.has_contact);
        raw.first_contact = sys::cgl_point3_t::from(value.first_contact);
        raw.second_contact = sys::cgl_point3_t::from(value.second_contact);
        raw.has_plane = i32::from(value.has_plane);
        raw.plane = sys::cgl_axis2_placement_t::from(value.plane);
        raw.has_text_point = i32::from(value.has_text_point);
        raw.text_point = sys::cgl_point3_t::from(value.text_point);
        raw
    }
}
impl Default for VizPmiLinearLayout {
    fn default() -> Self {
        let d = sys::cgl_viz_pmi_linear_layout_t::default();
        Self {
            state: crate::viz::VizPmiLayoutState::from(d.state),
            binding: d.binding,
            has_contact: d.has_contact != 0,
            first_contact: crate::geom::Point3::from(d.first_contact),
            second_contact: crate::geom::Point3::from(d.second_contact),
            has_plane: d.has_plane != 0,
            plane: crate::geom::Axis2Placement::from(d.plane),
            has_text_point: d.has_text_point != 0,
            text_point: crate::geom::Point3::from(d.text_point),
        }
    }
}

/// Presentation and compilation options for PMI annotations.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct VizPmiOptions {
    /// Bitmask of cgl_viz_pmi_kind_mask_t.
    pub visible_kinds: u32,
    /// Semantic vs stored graphics policy.
    pub source_policy: crate::viz::VizPmiSourcePolicy,
    /// Positive model-space text height.
    pub text_height: f64,
    /// Positive stored-curve deflection in model units.
    pub presentation_deflection: f64,
    /// Semantic PMI line and text color.
    pub semantic_color: crate::topo::ColorRgba,
    /// Stored graphical PMI color.
    pub stored_color: crate::topo::ColorRgba,
    /// Renders PMI on top.
    pub on_top: bool,
}
impl From<sys::cgl_viz_pmi_options_t> for VizPmiOptions {
    fn from(raw: sys::cgl_viz_pmi_options_t) -> Self {
        Self {
            visible_kinds: raw.visible_kinds,
            source_policy: crate::viz::VizPmiSourcePolicy::from(raw.source_policy),
            text_height: raw.text_height,
            presentation_deflection: raw.presentation_deflection,
            semantic_color: crate::topo::ColorRgba::from(raw.semantic_color),
            stored_color: crate::topo::ColorRgba::from(raw.stored_color),
            on_top: raw.on_top != 0,
        }
    }
}
impl From<VizPmiOptions> for sys::cgl_viz_pmi_options_t {
    fn from(value: VizPmiOptions) -> Self {
        let mut raw = sys::cgl_viz_pmi_options_t::default();
        raw.visible_kinds = value.visible_kinds;
        raw.source_policy = sys::cgl_viz_pmi_source_policy_t::from(value.source_policy);
        raw.text_height = value.text_height;
        raw.presentation_deflection = value.presentation_deflection;
        raw.semantic_color = sys::cgl_color_rgba_t::from(value.semantic_color);
        raw.stored_color = sys::cgl_color_rgba_t::from(value.stored_color);
        raw.on_top = i32::from(value.on_top);
        raw
    }
}
impl Default for VizPmiOptions {
    fn default() -> Self {
        let d = sys::cgl_viz_pmi_options_t::default();
        Self {
            visible_kinds: d.visible_kinds,
            source_policy: crate::viz::VizPmiSourcePolicy::from(d.source_policy),
            text_height: d.text_height,
            presentation_deflection: d.presentation_deflection,
            semantic_color: crate::topo::ColorRgba::from(d.semantic_color),
            stored_color: crate::topo::ColorRgba::from(d.stored_color),
            on_top: d.on_top != 0,
        }
    }
}

/// Render and highlight style settings for a viz view.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct VizRenderSettings {
    /// Requested MSAA samples (0, 2, 4, or 8).
    pub msaa_samples: i32,
    /// Enables OIT transparency blending.
    pub show_transparency: bool,
    /// Dynamic hover highlight color.
    pub hover_color: crate::topo::ColorRgba,
    /// Hover highlight opacity in \[0, 1\].
    pub hover_opacity: f64,
    /// Renders hover highlight on top.
    pub hover_on_top: bool,
    /// Persistent selection highlight color.
    pub selection_color: crate::topo::ColorRgba,
    /// Selection highlight opacity in \[0, 1\].
    pub selection_opacity: f64,
    /// Renders selection highlight on top.
    pub selection_on_top: bool,
    /// Color of shaded faces without their own.
    pub default_color: crate::topo::ColorRgba,
    /// B-Rep boundary edge color.
    pub edge_color: crate::topo::ColorRgba,
}
impl From<sys::cgl_viz_render_settings_t> for VizRenderSettings {
    fn from(raw: sys::cgl_viz_render_settings_t) -> Self {
        Self {
            msaa_samples: raw.msaa_samples,
            show_transparency: raw.show_transparency != 0,
            hover_color: crate::topo::ColorRgba::from(raw.hover_color),
            hover_opacity: raw.hover_opacity,
            hover_on_top: raw.hover_on_top != 0,
            selection_color: crate::topo::ColorRgba::from(raw.selection_color),
            selection_opacity: raw.selection_opacity,
            selection_on_top: raw.selection_on_top != 0,
            default_color: crate::topo::ColorRgba::from(raw.default_color),
            edge_color: crate::topo::ColorRgba::from(raw.edge_color),
        }
    }
}
impl From<VizRenderSettings> for sys::cgl_viz_render_settings_t {
    fn from(value: VizRenderSettings) -> Self {
        let mut raw = sys::cgl_viz_render_settings_t::default();
        raw.msaa_samples = value.msaa_samples;
        raw.show_transparency = i32::from(value.show_transparency);
        raw.hover_color = sys::cgl_color_rgba_t::from(value.hover_color);
        raw.hover_opacity = value.hover_opacity;
        raw.hover_on_top = i32::from(value.hover_on_top);
        raw.selection_color = sys::cgl_color_rgba_t::from(value.selection_color);
        raw.selection_opacity = value.selection_opacity;
        raw.selection_on_top = i32::from(value.selection_on_top);
        raw.default_color = sys::cgl_color_rgba_t::from(value.default_color);
        raw.edge_color = sys::cgl_color_rgba_t::from(value.edge_color);
        raw
    }
}
impl Default for VizRenderSettings {
    fn default() -> Self {
        let d = sys::cgl_viz_render_settings_t::default();
        Self {
            msaa_samples: d.msaa_samples,
            show_transparency: d.show_transparency != 0,
            hover_color: crate::topo::ColorRgba::from(d.hover_color),
            hover_opacity: d.hover_opacity,
            hover_on_top: d.hover_on_top != 0,
            selection_color: crate::topo::ColorRgba::from(d.selection_color),
            selection_opacity: d.selection_opacity,
            selection_on_top: d.selection_on_top != 0,
            default_color: crate::topo::ColorRgba::from(d.default_color),
            edge_color: crate::topo::ColorRgba::from(d.edge_color),
        }
    }
}

/// Summary of a scene produced by cgl_viz_scene_build().
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct VizSceneInfo {
    /// Generation stamped into the scene bytes.
    pub generation: u32,
    /// Distinct face meshes.
    pub face_definition_count: u32,
    /// Placed face uses.
    pub face_use_count: u32,
    /// Distinct edge polylines.
    pub edge_definition_count: u32,
    /// Placed edge uses.
    pub edge_use_count: u32,
    /// Distinct vertices.
    pub vertex_definition_count: u32,
    /// Placed vertex uses.
    pub vertex_use_count: u32,
    /// Triangles over all placed face uses.
    pub triangle_count: u64,
    /// Bytes of the appended PMI packet.
    pub pmi_byte_count: u64,
    /// Minimum corner of the placed geometry.
    pub bounds_min: crate::geom::Point3,
    /// Maximum corner of the placed geometry.
    pub bounds_max: crate::geom::Point3,
    /// Center of the bounds; the renderer frame origin.
    pub render_origin: crate::geom::Point3,
}
impl From<sys::cgl_viz_scene_info_t> for VizSceneInfo {
    fn from(raw: sys::cgl_viz_scene_info_t) -> Self {
        Self {
            generation: raw.generation,
            face_definition_count: raw.face_definition_count,
            face_use_count: raw.face_use_count,
            edge_definition_count: raw.edge_definition_count,
            edge_use_count: raw.edge_use_count,
            vertex_definition_count: raw.vertex_definition_count,
            vertex_use_count: raw.vertex_use_count,
            triangle_count: raw.triangle_count,
            pmi_byte_count: raw.pmi_byte_count,
            bounds_min: crate::geom::Point3::from(raw.bounds_min),
            bounds_max: crate::geom::Point3::from(raw.bounds_max),
            render_origin: crate::geom::Point3::from(raw.render_origin),
        }
    }
}
impl From<VizSceneInfo> for sys::cgl_viz_scene_info_t {
    fn from(value: VizSceneInfo) -> Self {
        let mut raw = sys::cgl_viz_scene_info_t::default();
        raw.generation = value.generation;
        raw.face_definition_count = value.face_definition_count;
        raw.face_use_count = value.face_use_count;
        raw.edge_definition_count = value.edge_definition_count;
        raw.edge_use_count = value.edge_use_count;
        raw.vertex_definition_count = value.vertex_definition_count;
        raw.vertex_use_count = value.vertex_use_count;
        raw.triangle_count = value.triangle_count;
        raw.pmi_byte_count = value.pmi_byte_count;
        raw.bounds_min = sys::cgl_point3_t::from(value.bounds_min);
        raw.bounds_max = sys::cgl_point3_t::from(value.bounds_max);
        raw.render_origin = sys::cgl_point3_t::from(value.render_origin);
        raw
    }
}
impl Default for VizSceneInfo {
    fn default() -> Self {
        let d = sys::cgl_viz_scene_info_t::default();
        Self {
            generation: d.generation,
            face_definition_count: d.face_definition_count,
            face_use_count: d.face_use_count,
            edge_definition_count: d.edge_definition_count,
            edge_use_count: d.edge_use_count,
            vertex_definition_count: d.vertex_definition_count,
            vertex_use_count: d.vertex_use_count,
            triangle_count: d.triangle_count,
            pmi_byte_count: d.pmi_byte_count,
            bounds_min: crate::geom::Point3::from(d.bounds_min),
            bounds_max: crate::geom::Point3::from(d.bounds_max),
            render_origin: crate::geom::Point3::from(d.render_origin),
        }
    }
}

/// Content and encoding options for cgl_viz_scene_build().
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct VizSceneOptions {
    /// Scene generation stamped into the scene bytes.
    pub generation: u32,
    /// Include B-Rep edge polylines.
    pub include_edges: bool,
    /// Include vertex points.
    pub include_vertices: bool,
    /// Append a PMI packet.
    pub include_pmi: bool,
    /// Positive edge polyline deflection in model units.
    pub edge_deflection: f64,
}
impl From<sys::cgl_viz_scene_options_t> for VizSceneOptions {
    fn from(raw: sys::cgl_viz_scene_options_t) -> Self {
        Self {
            generation: raw.generation,
            include_edges: raw.include_edges != 0,
            include_vertices: raw.include_vertices != 0,
            include_pmi: raw.include_pmi != 0,
            edge_deflection: raw.edge_deflection,
        }
    }
}
impl From<VizSceneOptions> for sys::cgl_viz_scene_options_t {
    fn from(value: VizSceneOptions) -> Self {
        let mut raw = sys::cgl_viz_scene_options_t::default();
        raw.generation = value.generation;
        raw.include_edges = i32::from(value.include_edges);
        raw.include_vertices = i32::from(value.include_vertices);
        raw.include_pmi = i32::from(value.include_pmi);
        raw.edge_deflection = value.edge_deflection;
        raw
    }
}
impl Default for VizSceneOptions {
    fn default() -> Self {
        let d = sys::cgl_viz_scene_options_t::default();
        Self {
            generation: d.generation,
            include_edges: d.include_edges != 0,
            include_vertices: d.include_vertices != 0,
            include_pmi: d.include_pmi != 0,
            edge_deflection: d.edge_deflection,
        }
    }
}

/// One selected graph node returned by cgl_viz_view_get_selection().
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct VizSelectedItem {
    /// Graph-local selected node ID.
    pub node: crate::core::NodeId,
    /// Selected reference, or invalid when none.
    pub ref_: crate::core::RefId,
    /// Selection category of the node.
    pub selection_mode: crate::viz::VizSelectionMode,
    /// Accumulated usage transform.
    pub usage_transform: crate::geom::Transform3,
}
impl From<sys::cgl_viz_selected_item_t> for VizSelectedItem {
    fn from(raw: sys::cgl_viz_selected_item_t) -> Self {
        Self {
            node: crate::core::NodeId(raw.node),
            ref_: crate::core::RefId(raw.ref_),
            selection_mode: crate::viz::VizSelectionMode::from(raw.selection_mode),
            usage_transform: crate::geom::Transform3::from(raw.usage_transform),
        }
    }
}
impl From<VizSelectedItem> for sys::cgl_viz_selected_item_t {
    fn from(value: VizSelectedItem) -> Self {
        let mut raw = sys::cgl_viz_selected_item_t::default();
        raw.node = value.node.0;
        raw.ref_ = value.ref_.0;
        raw.selection_mode = sys::cgl_viz_selection_mode_t::from(value.selection_mode);
        raw.usage_transform = sys::cgl_transform3_t::from(value.usage_transform);
        raw
    }
}
impl Default for VizSelectedItem {
    fn default() -> Self {
        let d = sys::cgl_viz_selected_item_t::default();
        Self {
            node: crate::core::NodeId(d.node),
            ref_: crate::core::RefId(d.ref_),
            selection_mode: crate::viz::VizSelectionMode::from(d.selection_mode),
            usage_transform: crate::geom::Transform3::from(d.usage_transform),
        }
    }
}

/// Versioned options for cgl_viz_view_create().
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct VizViewOptions {
    /// View width in pixels. Must be positive.
    pub width: i32,
    /// View height in pixels. Must be positive.
    pub height: i32,
    /// Renders without a visible window; with a native_handle it also uses that window.
    pub offscreen: bool,
}
impl From<sys::cgl_viz_view_options_t> for VizViewOptions {
    fn from(raw: sys::cgl_viz_view_options_t) -> Self {
        Self {
            width: raw.width,
            height: raw.height,
            offscreen: raw.offscreen != 0,
        }
    }
}
impl From<VizViewOptions> for sys::cgl_viz_view_options_t {
    fn from(value: VizViewOptions) -> Self {
        let mut raw = sys::cgl_viz_view_options_t::default();
        raw.width = value.width;
        raw.height = value.height;
        raw.offscreen = i32::from(value.offscreen);
        raw
    }
}
impl Default for VizViewOptions {
    fn default() -> Self {
        let d = sys::cgl_viz_view_options_t::default();
        Self {
            width: d.width,
            height: d.height,
            offscreen: d.offscreen != 0,
        }
    }
}

/// Result of `scene_build`.
#[derive(Debug, Clone)]
pub struct VizSceneBuildResult {
    pub info: crate::viz::VizSceneInfo,
    pub bytes: Vec<u8>,
}

/// Result of `unproject`.
#[derive(Debug, Clone)]
pub struct VizViewUnprojectResult {
    pub origin: crate::geom::Point3,
    pub direction: crate::geom::Vector3,
}

#[cfg(cgl_has_viz)]
/// Read-only `viz` operations of a `Graph`.
#[derive(Clone, Copy)]
pub struct GraphViz<'a>(&'a crate::Graph);

#[cfg(cgl_has_viz)]
impl crate::Driver {
    /// Creates the process-local visualization driver.
    ///
    /// Browser WASM requires Module.canvas with id "canvas" on the browser thread. One driver and one view may be live at a time. After context loss, release the viewer stack and recreate it after restoration.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Browser canvas or WebGL2 unavailable, or driver already open.
    pub fn create(
        options: Option<&crate::viz::VizDriverOptions>,
    ) -> crate::error::Result<crate::Driver> {
        crate::initialize()?;
        let options_raw = options.map(|v| sys::cgl_viz_driver_options_t::from(*v));
        let mut out_driver: *mut sys::cgl_viz_driver_t = ptr::null_mut();
        crate::error::check(unsafe {
            sys::cgl_viz_driver_create(
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_driver,
            )
        })?;
        Ok(unsafe { crate::Driver::from_raw(out_driver) }?)
    }
    /// Creates a viewer from a visualization driver.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn viewer_create(&self) -> crate::error::Result<crate::Viewer<'_>> {
        let mut out_viewer: *mut sys::cgl_viz_viewer_t = ptr::null_mut();
        crate::error::check(unsafe {
            sys::cgl_viz_viewer_create(self.raw.as_ptr(), &mut out_viewer)
        })?;
        Ok(unsafe { crate::Viewer::from_raw(out_viewer) }?)
    }
}

#[cfg(cgl_has_viz)]
impl crate::Graph {
    /// Read-only `viz` operations.
    pub fn viz(&self) -> GraphViz<'_> {
        GraphViz(self)
    }
}

#[cfg(cgl_has_viz)]
impl<'a> GraphViz<'a> {
    /// Compiles all graph PMI definitions into a version-1 binary viewer PMI packet without requiring a graphics context.
    ///
    /// The output byte stream uses the version-1 binary PMI packet format (magic 0x31494d50 ).
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: Invalid policy, or non-positive text_height or presentation_deflection.
    pub fn pmi_build_packet(
        self,
        options: Option<&crate::viz::VizPmiOptions>,
    ) -> crate::error::Result<Vec<u8>> {
        let options_raw = options.map(|v| sys::cgl_viz_pmi_options_t::from(*v));
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_viz_pmi_build_packet(
                self.0.raw.as_ptr(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_bytes = crate::buffers::alloc_filled(count_0 * 1, 0)?;
        if count_0 == 0 {
            return Ok(buf_bytes);
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_viz_pmi_build_packet(
                self.0.raw.as_ptr(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                crate::buffers::out_ptr(&mut buf_bytes).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_bytes, written_0 * 1)?;
        Ok(buf_bytes)
    }
    /// Resolves a stored dimension's first and second target and computes the linear dimension with the graph-native solver. The authored value is never measured or changed. Native target resolution uses trimmed geometry and retained occurrence paths. Authored point connections, measuring direction, annotation plane and text point are passed to the solver when present. Non-Done findings are returned in the result.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The dimension is not active in this graph.
    /// - `CGL_WRONG_KIND`: The ID does not denote a dimension.
    pub fn pmi_solve_linear(
        self,
        id: crate::topo::PmiId,
    ) -> crate::error::Result<crate::viz::VizPmiLinearLayout> {
        let mut out_layout = sys::cgl_viz_pmi_linear_layout_t::default();
        crate::error::check(unsafe {
            sys::cgl_viz_pmi_solve_linear(self.0.raw.as_ptr(), id.0, &mut out_layout)
        })?;
        Ok(crate::viz::VizPmiLinearLayout::from(out_layout))
    }
    /// Encodes the meshed content under a root as a binary scene for a web renderer.
    ///
    /// The scene bytes (CGLS version 1) store each face, edge and vertex definition once, then the placed uses, authored colors and an optional PMI packet. Each face use stores the dense index of the solid occurrence that contains it (the nearest shell occurrence when no solid contains it, UINT32_MAX when neither exists). Placed copies of one solid get different indices. A renderer builds section caps per index. Mesh the root first with cgl_mesh_generate; faces without a triangulation are left out, as in cgl_mesh_face_instances. This call needs no graphics context and runs on any thread that owns read access to the graph.
    ///
    /// Both calls encode the scene, so size once and keep the buffer for the lifetime of the scene.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: Non-positive edge deflection.
    /// - `CGL_NOT_FOUND`: The root has no meshed faces.
    /// - `CGL_NOT_DONE`: A face has a triangulation with zero triangles (faces with no triangulation are skipped).
    pub fn scene_build(
        self,
        root: crate::core::NodeId,
        options: Option<&crate::viz::VizSceneOptions>,
        pmi_options: Option<&crate::viz::VizPmiOptions>,
    ) -> crate::error::Result<crate::viz::VizSceneBuildResult> {
        let options_raw = options.map(|v| sys::cgl_viz_scene_options_t::from(*v));
        let pmi_options_raw = pmi_options.map(|v| sys::cgl_viz_pmi_options_t::from(*v));
        let mut out_info = sys::cgl_viz_scene_info_t::default();
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_viz_scene_build(
                self.0.raw.as_ptr(),
                root.0,
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                pmi_options_raw
                    .as_ref()
                    .map_or(ptr::null(), |v| v as *const _),
                &mut out_info,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_bytes = crate::buffers::alloc_filled(count_0 * 1, 0)?;
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_viz_scene_build(
                self.0.raw.as_ptr(),
                root.0,
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                pmi_options_raw
                    .as_ref()
                    .map_or(ptr::null(), |v| v as *const _),
                &mut out_info,
                crate::buffers::out_ptr(&mut buf_bytes).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_bytes, written_0 * 1)?;
        Ok(crate::viz::VizSceneBuildResult {
            info: crate::viz::VizSceneInfo::from(out_info),
            bytes: buf_bytes,
        })
    }
}

#[cfg(cgl_has_viz)]
impl<'g> crate::Pmi<'g> {
    /// Updates display options on a native PMI display object. Redraw to show them.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    /// - `CGL_OUT_OF_RANGE`: Invalid policy, or non-positive text_height or presentation_deflection.
    pub fn set_options(&mut self, options: &crate::viz::VizPmiOptions) -> crate::error::Result<()> {
        let options_raw = sys::cgl_viz_pmi_options_t::from(*options);
        crate::error::check(unsafe {
            sys::cgl_viz_pmi_set_options(self.raw.as_ptr(), &options_raw)
        })?;
        Ok(())
    }
    /// Synchronizes a native PMI display object after graph edits. Redraw to show them.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn synchronize(&mut self) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_viz_pmi_synchronize(self.raw.as_ptr()) })?;
        Ok(())
    }
}

#[cfg(cgl_has_viz)]
impl<'g> crate::Presentable<'g> {
    /// Clears all transient display transform overrides on a presentable.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn clear_override_transforms(&mut self) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_viz_presentable_clear_override_transforms(self.raw.as_ptr())
        })?;
        Ok(())
    }
    /// Invalidates cached presentation state.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn invalidate(&mut self) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_viz_presentable_invalidate(self.raw.as_ptr()) })?;
        Ok(())
    }
    /// Sets the display mode for a presentable.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: Triangulation failed when switching a displayed object to shaded mode.
    /// - `CGL_UNSUPPORTED`: Mesh debug mode or browser WebGL2 context is unavailable.
    /// - `CGL_OUT_OF_RANGE`: Mode is not valid.
    pub fn set_display_mode(
        &mut self,
        mode: crate::viz::VizDisplayMode,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_viz_presentable_set_display_mode(
                self.raw.as_ptr(),
                sys::cgl_viz_display_mode_t::from(mode),
            )
        })?;
        Ok(())
    }
    /// Sets a transient display transform override on a reference without mutating graph topology.
    ///
    /// Applies to a reference that places a face, coedge, edge or vertex directly. Redraw to show it.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    /// - `CGL_UNSUPPORTED`: Ref places a container such as an occurrence, shell or solid.
    /// - `CGL_NOT_FOUND`: Ref is not active in the graph.
    pub fn set_override_transform(
        &mut self,
        ref_: crate::core::RefId,
        transform: &crate::geom::Transform3,
    ) -> crate::error::Result<()> {
        let transform_raw = sys::cgl_transform3_t::from(*transform);
        crate::error::check(unsafe {
            sys::cgl_viz_presentable_set_override_transform(
                self.raw.as_ptr(),
                ref_.0,
                &transform_raw,
            )
        })?;
        Ok(())
    }
    /// Sets shading model and microfacet parameters on a graph presentable.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    /// - `CGL_OUT_OF_RANGE`: Model is invalid or roughness/metallic outside \[0, 1\].
    pub fn set_shading(
        &mut self,
        model: crate::viz::VizShadingModel,
        roughness: f64,
        metallic: f64,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_viz_presentable_set_shading(
                self.raw.as_ptr(),
                sys::cgl_viz_shading_model_t::from(model),
                roughness,
                metallic,
            )
        })?;
        Ok(())
    }
    /// Sets the deflection used to draw wire and edge geometry of a presentable.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    /// - `CGL_OUT_OF_RANGE`: Deflection is not positive and finite.
    pub fn set_wire_deflection(&mut self, deflection: f64) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_viz_presentable_set_wire_deflection(self.raw.as_ptr(), deflection)
        })?;
        Ok(())
    }
    /// Synchronizes a presentable after graph or metadata changes.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: Triangulation failed.
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn synchronize(&mut self) -> crate::error::Result<bool> {
        let mut out_has_changed: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_viz_presentable_synchronize(self.raw.as_ptr(), &mut out_has_changed)
        })?;
        Ok(out_has_changed != 0)
    }
}

#[cfg(cgl_has_viz)]
impl<'g> crate::View<'g> {
    /// Activates graph-native selection for a presentable in the viewer context. The view and presentable must belong to the same viewer.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    /// - `CGL_OUT_OF_RANGE`: Mode is not valid.
    pub fn activate_selection(
        &mut self,
        presentable: &mut crate::Presentable,
        mode: crate::viz::VizSelectionMode,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_viz_view_activate_selection(
                self.raw.as_ptr(),
                presentable.raw.as_ptr(),
                sys::cgl_viz_selection_mode_t::from(mode),
            )
        })?;
        Ok(())
    }
    /// Removes any active section clip plane from a view.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn clear_clip_plane(&mut self) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_viz_view_clear_clip_plane(self.raw.as_ptr()) })?;
        Ok(())
    }
    /// Clears all persistent selections in the view's viewer context.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn clear_selection(&mut self) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_viz_view_clear_selection(self.raw.as_ptr()) })?;
        Ok(())
    }
    /// Displays a presentable in the view's viewer context.
    ///
    /// The view and presentable must belong to the same viewer. The viewer context shares displayed objects across that viewer's views. Shaded display ensures the graph has triangulation.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: Triangulation failed.
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn display(&mut self, presentable: &mut crate::Presentable) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_viz_view_display(self.raw.as_ptr(), presentable.raw.as_ptr())
        })?;
        Ok(())
    }
    /// Displays a PMI presentation in the view's viewer context. PMI does not take part in picking.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn display_pmi(&mut self, pmi: &mut crate::Pmi) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_viz_view_display_pmi(self.raw.as_ptr(), pmi.raw.as_ptr())
        })?;
        Ok(())
    }
    /// Dumps a view image to a PNG path when PNG encoding is available.
    ///
    /// # Errors
    /// - `CGL_IO_ERROR`: The image could not be written.
    /// - `CGL_UNSUPPORTED`: Image dumping is unavailable.
    pub fn dump_image(&mut self, path: &str) -> crate::error::Result<()> {
        let path_c = crate::buffers::c_string("path", path)?;
        crate::error::check(unsafe {
            sys::cgl_viz_view_dump_image(self.raw.as_ptr(), path_c.as_ptr())
        })?;
        Ok(())
    }
    /// Erases a presentable from the view's viewer context.
    ///
    /// The view and presentable must belong to the same viewer. Erasing affects all views of that viewer context.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn erase(&mut self, presentable: &mut crate::Presentable) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_viz_view_erase(self.raw.as_ptr(), presentable.raw.as_ptr())
        })?;
        Ok(())
    }
    /// Erases a PMI presentation from the view's viewer context.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn erase_pmi(&mut self, pmi: &mut crate::Pmi) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_viz_view_erase_pmi(self.raw.as_ptr(), pmi.raw.as_ptr())
        })?;
        Ok(())
    }
    /// Fits all displayed content.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn fit_all(&mut self) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_viz_view_fit_all(self.raw.as_ptr()) })?;
        Ok(())
    }
    /// Fits the camera to the bounding box of the persistent selection.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Nothing is selected.
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn fit_selection(&mut self) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_viz_view_fit_selection(self.raw.as_ptr()) })?;
        Ok(())
    }
    /// Gets the camera.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn get_camera(&self) -> crate::error::Result<crate::viz::VizCamera> {
        let mut out_camera = sys::cgl_viz_camera_t::default();
        crate::error::check(unsafe {
            sys::cgl_viz_view_get_camera(self.raw.as_ptr(), &mut out_camera)
        })?;
        Ok(crate::viz::VizCamera::from(out_camera))
    }
    /// Reads the camera projection mode of a view.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn get_projection(&self) -> crate::error::Result<crate::viz::VizProjection> {
        let mut out_projection = MaybeUninit::<sys::cgl_viz_projection_t>::uninit();
        crate::error::check(unsafe {
            sys::cgl_viz_view_get_projection(self.raw.as_ptr(), out_projection.as_mut_ptr())
        })?;
        Ok(crate::viz::VizProjection::from(unsafe {
            out_projection.assume_init()
        }))
    }
    /// Copies the persistent selection of a view.
    ///
    /// Items are in selection order. Items whose owner is not a node of the displayed graph are omitted.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn get_selection(&mut self) -> crate::error::Result<Vec<crate::viz::VizSelectedItem>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_viz_view_get_selection(self.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_items =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_viz_selected_item_t::default())?;
        if count_0 == 0 {
            return Ok(buf_items
                .into_iter()
                .map(crate::viz::VizSelectedItem::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_viz_view_get_selection(
                self.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_items).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_items, written_0 * 1)?;
        Ok(buf_items
            .into_iter()
            .map(crate::viz::VizSelectedItem::from)
            .collect())
    }
    /// Starts an orbit interaction.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn orbit_start(&mut self, x: i32, y: i32) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_viz_view_orbit_start(self.raw.as_ptr(), x, y) })?;
        Ok(())
    }
    /// Updates an orbit interaction.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn orbit_update(&mut self, x: i32, y: i32) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_viz_view_orbit_update(self.raw.as_ptr(), x, y) })?;
        Ok(())
    }
    /// Pans the camera by screen-space pixels.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn pan(&mut self, dx: i32, dy: i32) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_viz_view_pan(self.raw.as_ptr(), dx, dy) })?;
        Ok(())
    }
    /// Detects or selects a graph node at a framebuffer pixel.
    ///
    /// Use one graph per viewer for picking. The result identifies a definition in that graph. The result carries the node, the placing reference and the accumulated usage transform.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: Action is not valid.
    /// - `CGL_UNSUPPORTED`: The detected node belongs to a graph that cannot be displayed or picked here, or the browser WebGL2 context is unavailable.
    /// - `CGL_NOT_FOUND`: Nothing graph-native was detected.
    pub fn pick(
        &mut self,
        x: i32,
        y: i32,
        action: crate::viz::VizPickAction,
    ) -> crate::error::Result<crate::viz::VizPickResult> {
        let mut out_pick = sys::cgl_viz_pick_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_viz_view_pick(
                self.raw.as_ptr(),
                x,
                y,
                sys::cgl_viz_pick_action_t::from(action),
                &mut out_pick,
            )
        })?;
        Ok(crate::viz::VizPickResult::from(out_pick))
    }
    /// Reads view pixels as tightly packed RGBA bytes.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Offscreen pixel extraction is unavailable.
    pub fn read_pixels_rgba(&mut self) -> crate::error::Result<Vec<u8>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_viz_view_read_pixels_rgba(self.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_rgba = crate::buffers::alloc_filled(count_0 * 1, 0)?;
        if count_0 == 0 {
            return Ok(buf_rgba);
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_viz_view_read_pixels_rgba(
                self.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_rgba).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_rgba, written_0 * 1)?;
        Ok(buf_rgba)
    }
    /// Redraws a view.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn redraw(&mut self) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_viz_view_redraw(self.raw.as_ptr()) })?;
        Ok(())
    }
    /// Resizes a view.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Browser canvas unavailable.
    /// - `CGL_OUT_OF_RANGE`: Width or height is non-positive.
    pub fn resize(&mut self, width: i32, height: i32) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_viz_view_resize(self.raw.as_ptr(), width, height) })?;
        Ok(())
    }
    /// Sets the view background color.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn set_background(&mut self, color: crate::topo::ColorRgba) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_viz_view_set_background(self.raw.as_ptr(), sys::cgl_color_rgba_t::from(color))
        })?;
        Ok(())
    }
    /// Sets the camera.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn set_camera(&mut self, camera: &crate::viz::VizCamera) -> crate::error::Result<()> {
        let camera_raw = sys::cgl_viz_camera_t::from(*camera);
        crate::error::check(unsafe {
            sys::cgl_viz_view_set_camera(self.raw.as_ptr(), &camera_raw)
        })?;
        Ok(())
    }
    /// Installs or updates the section clip plane on a view.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn set_clip_plane(&mut self, plane: &crate::viz::VizClipPlane) -> crate::error::Result<()> {
        let plane_raw = sys::cgl_viz_clip_plane_t::from(*plane);
        crate::error::check(unsafe {
            sys::cgl_viz_view_set_clip_plane(self.raw.as_ptr(), &plane_raw)
        })?;
        Ok(())
    }
    /// Sets the camera projection mode on a view.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    /// - `CGL_OUT_OF_RANGE`: Projection is not valid.
    pub fn set_projection(
        &mut self,
        projection: crate::viz::VizProjection,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_viz_view_set_projection(
                self.raw.as_ptr(),
                sys::cgl_viz_projection_t::from(projection),
            )
        })?;
        Ok(())
    }
    /// Applies rendering, transparency, and highlight style settings to a view.
    ///
    /// Highlight, default and edge colors apply to every view of the same viewer.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    /// - `CGL_OUT_OF_RANGE`: MSAA samples or opacity outside valid bounds.
    pub fn set_render_settings(
        &mut self,
        settings: &crate::viz::VizRenderSettings,
    ) -> crate::error::Result<()> {
        let settings_raw = sys::cgl_viz_render_settings_t::from(*settings);
        crate::error::check(unsafe {
            sys::cgl_viz_view_set_render_settings(self.raw.as_ptr(), &settings_raw)
        })?;
        Ok(())
    }
    /// Sets a standard camera orientation.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    /// - `CGL_OUT_OF_RANGE`: standard_view is not valid.
    pub fn set_standard_view(
        &mut self,
        standard_view: crate::viz::VizStandardView,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_viz_view_set_standard_view(
                self.raw.as_ptr(),
                sys::cgl_viz_standard_view_t::from(standard_view),
            )
        })?;
        Ok(())
    }
    /// Converts a framebuffer pixel to a world-space ray.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn unproject(
        &mut self,
        x: i32,
        y: i32,
    ) -> crate::error::Result<crate::viz::VizViewUnprojectResult> {
        let mut out_origin = sys::cgl_point3_t::default();
        let mut out_direction = sys::cgl_vector3_t::default();
        crate::error::check(unsafe {
            sys::cgl_viz_view_unproject(
                self.raw.as_ptr(),
                x,
                y,
                &mut out_origin,
                &mut out_direction,
            )
        })?;
        Ok(crate::viz::VizViewUnprojectResult {
            origin: crate::geom::Point3::from(out_origin),
            direction: crate::geom::Vector3::from(out_direction),
        })
    }
    /// Zooms using two screen-space points.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    pub fn zoom(&mut self, x1: i32, y1: i32, x2: i32, y2: i32) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_viz_view_zoom(self.raw.as_ptr(), x1, y1, x2, y2) })?;
        Ok(())
    }
}

#[cfg(cgl_has_viz)]
impl<'g> crate::Viewer<'g> {
    /// Creates a PMI display object for all PMI annotations in a graph.
    ///
    /// Retains graph storage with the same serialization contract as cgl_viz_presentable_create.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    /// - `CGL_OUT_OF_RANGE`: Invalid policy, or non-positive text_height or presentation_deflection.
    pub fn pmi_create(
        &self,
        graph: &mut crate::Graph,
        options: Option<&crate::viz::VizPmiOptions>,
    ) -> crate::error::Result<crate::Pmi<'_>> {
        let options_raw = options.map(|v| sys::cgl_viz_pmi_options_t::from(*v));
        let mut out_pmi: *mut sys::cgl_viz_pmi_t = ptr::null_mut();
        crate::error::check(unsafe {
            sys::cgl_viz_pmi_create(
                self.raw.as_ptr(),
                graph.raw.as_ptr(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_pmi,
            )
        })?;
        Ok(unsafe { crate::Pmi::from_raw(out_pmi) }?)
    }
    /// Creates a display object for a graph root.
    ///
    /// Keep viewer alive until the presentable is released. Freeing the caller's graph handle invalidates that handle. The presentation retains graph storage. While the caller's graph handle remains open, serialize all operations on that graph with viewer, view and presentable calls; display and synchronization read and may triangulate the retained graph.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Graphics context unavailable.
    /// - `CGL_NOT_FOUND`: Root is not a valid display root.
    pub fn presentable_create(
        &self,
        graph: &mut crate::Graph,
        root: crate::core::NodeId,
    ) -> crate::error::Result<crate::Presentable<'_>> {
        let mut out_presentable: *mut sys::cgl_viz_presentable_t = ptr::null_mut();
        crate::error::check(unsafe {
            sys::cgl_viz_presentable_create(
                self.raw.as_ptr(),
                graph.raw.as_ptr(),
                root.0,
                &mut out_presentable,
            )
        })?;
        Ok(unsafe { crate::Presentable::from_raw(out_presentable) }?)
    }
    /// Creates a native or offscreen view.
    ///
    /// Width and height set the canvas drawing buffer size in pixels. The host sets CSS dimensions.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Browser canvas or WebGL2 context unavailable, or view already open.
    /// - `CGL_OUT_OF_RANGE`: Options has a non-positive width or height.
    pub fn view_create(
        &self,
        options: Option<&crate::viz::VizViewOptions>,
    ) -> crate::error::Result<crate::View<'_>> {
        let options_raw = options.map(|v| sys::cgl_viz_view_options_t::from(*v));
        let mut out_view: *mut sys::cgl_viz_view_t = ptr::null_mut();
        crate::error::check(unsafe {
            sys::cgl_viz_view_create(
                self.raw.as_ptr(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_view,
            )
        })?;
        Ok(unsafe { crate::View::from_raw(out_view) }?)
    }
}
