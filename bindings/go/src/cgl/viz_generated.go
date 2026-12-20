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

//go:build cgl_viz

package cgl

/*
#include <cgl/cgl.h>
#include <stdlib.h>
*/
import "C"

import (
	"runtime"
	"sync"
	"unsafe"
)

// VizDisplayMode: display mode used for graph presentables.
type VizDisplayMode int32

const (
	// VizDisplayModeWireframe wireframe display.
	VizDisplayModeWireframe VizDisplayMode = 0
	// VizDisplayModeShaded shaded display without B-Rep edges.
	VizDisplayModeShaded VizDisplayMode = 1
	// VizDisplayModeShadedWithEdges shaded display with B-Rep edges.
	VizDisplayModeShadedWithEdges VizDisplayMode = 10
	// VizDisplayModeMeshDebug mesh-debug display mode.
	VizDisplayModeMeshDebug VizDisplayMode = 11
)

// VizPickAction: selection change applied by cgl_viz_view_pick().
type VizPickAction int32

const (
	// VizPickActionDetect report the hit and leave the selection unchanged.
	VizPickActionDetect VizPickAction = 0
	// VizPickActionReplace replace the selection with the hit.
	VizPickActionReplace VizPickAction = 1
	// VizPickActionAdd add the hit to the selection.
	VizPickActionAdd VizPickAction = 2
	// VizPickActionToggle add the hit, or remove it when already selected.
	VizPickActionToggle VizPickAction = 3
)

// VizPmiLayoutState: result of resolving native PMI targets and solving a linear annotation layout.
type VizPmiLayoutState int32

const (
	// VizPmiLayoutStateDone contact and layout are determined.
	VizPmiLayoutStateDone VizPmiLayoutState = 0
	// VizPmiLayoutStateMissingTarget fewer than two target roles.
	VizPmiLayoutStateMissingTarget VizPmiLayoutState = 1
	// VizPmiLayoutStateMultipleTargets A role has multiple bindings.
	VizPmiLayoutStateMultipleTargets VizPmiLayoutState = 2
	// VizPmiLayoutStateUnresolvedTarget A bound target is no longer resolved.
	VizPmiLayoutStateUnresolvedTarget VizPmiLayoutState = 3
	// VizPmiLayoutStateUnsupportedTarget target geometry is unsupported.
	VizPmiLayoutStateUnsupportedTarget VizPmiLayoutState = 4
	// VizPmiLayoutStateInvalidGeometry target geometry is invalid.
	VizPmiLayoutStateInvalidGeometry VizPmiLayoutState = 5
	// VizPmiLayoutStateAmbiguous several equally valid layouts exist.
	VizPmiLayoutStateAmbiguous VizPmiLayoutState = 6
	// VizPmiLayoutStateCoincident contacts do not determine a direction.
	VizPmiLayoutStateCoincident VizPmiLayoutState = 7
	// VizPmiLayoutStateConflicting authored geometry conflicts with contacts.
	VizPmiLayoutStateConflicting VizPmiLayoutState = 8
)

// VizPmiSourcePolicy: policy choosing between semantic PMI geometry and stored graphical
// presentations.
type VizPmiSourcePolicy int32

const (
	// VizPmiSourcePolicyAutomatic authored presentation when present, else semantic.
	VizPmiSourcePolicyAutomatic VizPmiSourcePolicy = 0
	// VizPmiSourcePolicyPreferSemantic use semantic geometry when supported.
	VizPmiSourcePolicyPreferSemantic VizPmiSourcePolicy = 1
	// VizPmiSourcePolicyPreferStored stored graphics when valid, else semantic.
	VizPmiSourcePolicyPreferStored VizPmiSourcePolicy = 2
	// VizPmiSourcePolicySemanticOnly never use stored graphics.
	VizPmiSourcePolicySemanticOnly VizPmiSourcePolicy = 3
	// VizPmiSourcePolicyStoredOnly never generate semantic geometry.
	VizPmiSourcePolicyStoredOnly VizPmiSourcePolicy = 4
)

// VizProjection: camera projection mode for a viz view.
type VizProjection int32

const (
	// VizProjectionOrthographic parallel orthographic projection.
	VizProjectionOrthographic VizProjection = 0
	// VizProjectionPerspective perspective projection.
	VizProjectionPerspective VizProjection = 1
)

// VizSelectionMode: graph-native selection mode.
type VizSelectionMode int32

const (
	// VizSelectionModeWhole select the whole presentable.
	VizSelectionModeWhole VizSelectionMode = 0
	// VizSelectionModeFace select faces.
	VizSelectionModeFace VizSelectionMode = 1
	// VizSelectionModeEdge select edges.
	VizSelectionModeEdge VizSelectionMode = 2
	// VizSelectionModeVertex select vertices.
	VizSelectionModeVertex VizSelectionMode = 3
	// VizSelectionModeWire select wires.
	VizSelectionModeWire VizSelectionMode = 4
	// VizSelectionModeShell select shells.
	VizSelectionModeShell VizSelectionMode = 5
	// VizSelectionModeSolid select solids.
	VizSelectionModeSolid VizSelectionMode = 6
	// VizSelectionModeCoedge select coedges.
	VizSelectionModeCoedge VizSelectionMode = 7
	// VizSelectionModeProduct select product nodes.
	VizSelectionModeProduct VizSelectionMode = 8
	// VizSelectionModeCompound select compounds.
	VizSelectionModeCompound VizSelectionMode = 9
	// VizSelectionModeCompsolid select compsolids.
	VizSelectionModeCompsolid VizSelectionMode = 10
)

// VizShadingModel: surface shading model for a graph presentable.
type VizShadingModel int32

const (
	// VizShadingModelPhong smooth Phong shading.
	VizShadingModelPhong VizShadingModel = 0
	// VizShadingModelPhongFacet faceted Phong shading.
	VizShadingModelPhongFacet VizShadingModel = 1
	// VizShadingModelPbr smooth metallic-roughness PBR shading.
	VizShadingModelPbr VizShadingModel = 2
	// VizShadingModelPbrFacet faceted metallic-roughness PBR shading.
	VizShadingModelPbrFacet VizShadingModel = 3
)

// VizStandardView: standard camera orientation.
type VizStandardView int32

const (
	// VizStandardViewFront front view.
	VizStandardViewFront VizStandardView = 0
	// VizStandardViewBack back view.
	VizStandardViewBack VizStandardView = 1
	// VizStandardViewLeft left view.
	VizStandardViewLeft VizStandardView = 2
	// VizStandardViewRight right view.
	VizStandardViewRight VizStandardView = 3
	// VizStandardViewTop top view.
	VizStandardViewTop VizStandardView = 4
	// VizStandardViewBottom bottom view.
	VizStandardViewBottom VizStandardView = 5
	// VizStandardViewIso isometric view.
	VizStandardViewIso VizStandardView = 6
)

// VizCamera: camera placement for a viz view.
type VizCamera struct {
	// Camera eye point.
	Eye Point3
	// Camera target point.
	Center Point3
	// Camera up vector.
	Up Vector3
}

func cVizCamera(value VizCamera) C.cgl_viz_camera_t {
	var result C.cgl_viz_camera_t
	result.eye = cPoint3(value.Eye)
	result.center = cPoint3(value.Center)
	result.up = cVector3(value.Up)
	return result
}

func goVizCamera(value C.cgl_viz_camera_t) VizCamera {
	var result VizCamera
	result.Eye = goPoint3(value.eye)
	result.Center = goPoint3(value.center)
	result.Up = goVector3(value.up)
	return result
}

// VizClipPlane: section clip plane configuration for a viz view.
type VizClipPlane struct {
	// Activates clipping; default true.
	Enabled bool
	// Point on the clip plane.
	Origin Point3
	// Normal toward the kept side; non-zero when enabled.
	Normal Vector3
	// Fills cut solid interiors.
	Capping bool
	// Draws diagonal hatch on caps.
	HatchEnabled bool
	// Capping fill color.
	CapColor ColorRgba
}

func cVizClipPlane(value VizClipPlane) C.cgl_viz_clip_plane_t {
	var result C.cgl_viz_clip_plane_t
	C.cgl_viz_clip_plane_init(&result)
	result.enabled = C.int32_t(boolInt(value.Enabled))
	result.origin = cPoint3(value.Origin)
	result.normal = cVector3(value.Normal)
	result.capping = C.int32_t(boolInt(value.Capping))
	result.hatch_enabled = C.int32_t(boolInt(value.HatchEnabled))
	result.cap_color = cColorRgba(value.CapColor)
	return result
}

func goVizClipPlane(value C.cgl_viz_clip_plane_t) VizClipPlane {
	var result VizClipPlane
	result.Enabled = (value.enabled != 0)
	result.Origin = goPoint3(value.origin)
	result.Normal = goVector3(value.normal)
	result.Capping = (value.capping != 0)
	result.HatchEnabled = (value.hatch_enabled != 0)
	result.CapColor = goColorRgba(value.cap_color)
	return result
}

// DefaultVizClipPlane returns the record as the native initializer sets it.
func DefaultVizClipPlane() VizClipPlane {
	var native C.cgl_viz_clip_plane_t
	C.cgl_viz_clip_plane_init(&native)
	return goVizClipPlane(native)
}

// VizDriverOptions: versioned options for cgl_viz_driver_create().
type VizDriverOptions struct {
	// Enable vertex buffers before view creation.
	EnableVbo bool
	// Request vertical sync. Browsers control frame timing.
	EnableVsync bool
}

func cVizDriverOptions(value VizDriverOptions) C.cgl_viz_driver_options_t {
	var result C.cgl_viz_driver_options_t
	C.cgl_viz_driver_options_init(&result)
	result.enable_vbo = C.int32_t(boolInt(value.EnableVbo))
	result.enable_vsync = C.int32_t(boolInt(value.EnableVsync))
	return result
}

func goVizDriverOptions(value C.cgl_viz_driver_options_t) VizDriverOptions {
	var result VizDriverOptions
	result.EnableVbo = (value.enable_vbo != 0)
	result.EnableVsync = (value.enable_vsync != 0)
	return result
}

// DefaultVizDriverOptions returns the record as the native initializer sets it.
func DefaultVizDriverOptions() VizDriverOptions {
	var native C.cgl_viz_driver_options_t
	C.cgl_viz_driver_options_init(&native)
	return goVizDriverOptions(native)
}

// VizPickResult: graph identity returned by cgl_viz_view_pick().
type VizPickResult struct {
	// Graph-local picked node ID.
	Node NodeId
	// Picked reference, or invalid when none.
	Ref RefId
	// Selection category of the picked node.
	SelectionMode VizSelectionMode
	// Accumulated usage transform.
	UsageTransform Transform3
}

func cVizPickResult(value VizPickResult) C.cgl_viz_pick_result_t {
	var result C.cgl_viz_pick_result_t
	C.cgl_viz_pick_result_init(&result)
	result.node = cNodeId(value.Node)
	result.ref = cRefId(value.Ref)
	result.selection_mode = C.cgl_viz_selection_mode_t(value.SelectionMode)
	result.usage_transform = cTransform3(value.UsageTransform)
	return result
}

func goVizPickResult(value C.cgl_viz_pick_result_t) VizPickResult {
	var result VizPickResult
	result.Node = goNodeId(value.node)
	result.Ref = goRefId(value.ref)
	result.SelectionMode = VizSelectionMode(value.selection_mode)
	result.UsageTransform = goTransform3(value.usage_transform)
	return result
}

// VizPmiLinearLayout: copied geometric result; values have meaning only when their has_* flag is set.
type VizPmiLinearLayout struct {
	// Resolution or solver result.
	State VizPmiLayoutState
	// Offending binding, or zero when no binding applies.
	Binding uint32
	// Both contact points are available.
	HasContact bool
	// First bounded contact.
	FirstContact Point3
	// Second bounded contact.
	SecondContact Point3
	// Annotation plane is available.
	HasPlane bool
	// Derived annotation plane.
	Plane Axis2Placement
	// Text point is available.
	HasTextPoint bool
	// Derived text point.
	TextPoint Point3
}

func cVizPmiLinearLayout(value VizPmiLinearLayout) C.cgl_viz_pmi_linear_layout_t {
	var result C.cgl_viz_pmi_linear_layout_t
	C.cgl_viz_pmi_linear_layout_init(&result)
	result.state = C.cgl_viz_pmi_layout_state_t(value.State)
	result.binding = C.uint32_t(value.Binding)
	result.has_contact = C.int32_t(boolInt(value.HasContact))
	result.first_contact = cPoint3(value.FirstContact)
	result.second_contact = cPoint3(value.SecondContact)
	result.has_plane = C.int32_t(boolInt(value.HasPlane))
	result.plane = cAxis2Placement(value.Plane)
	result.has_text_point = C.int32_t(boolInt(value.HasTextPoint))
	result.text_point = cPoint3(value.TextPoint)
	return result
}

func goVizPmiLinearLayout(value C.cgl_viz_pmi_linear_layout_t) VizPmiLinearLayout {
	var result VizPmiLinearLayout
	result.State = VizPmiLayoutState(value.state)
	result.Binding = uint32(value.binding)
	result.HasContact = (value.has_contact != 0)
	result.FirstContact = goPoint3(value.first_contact)
	result.SecondContact = goPoint3(value.second_contact)
	result.HasPlane = (value.has_plane != 0)
	result.Plane = goAxis2Placement(value.plane)
	result.HasTextPoint = (value.has_text_point != 0)
	result.TextPoint = goPoint3(value.text_point)
	return result
}

// VizPmiOptions: presentation and compilation options for PMI annotations.
type VizPmiOptions struct {
	// Bitmask of cgl_viz_pmi_kind_mask_t.
	VisibleKinds uint32
	// Semantic vs stored graphics policy.
	SourcePolicy VizPmiSourcePolicy
	// Positive model-space text height.
	TextHeight float64
	// Positive stored-curve deflection in model units.
	PresentationDeflection float64
	// Semantic PMI line and text color.
	SemanticColor ColorRgba
	// Stored graphical PMI color.
	StoredColor ColorRgba
	// Renders PMI on top.
	OnTop bool
}

func cVizPmiOptions(value VizPmiOptions) C.cgl_viz_pmi_options_t {
	var result C.cgl_viz_pmi_options_t
	C.cgl_viz_pmi_options_init(&result)
	result.visible_kinds = C.uint32_t(value.VisibleKinds)
	result.source_policy = C.cgl_viz_pmi_source_policy_t(value.SourcePolicy)
	result.text_height = C.double(value.TextHeight)
	result.presentation_deflection = C.double(value.PresentationDeflection)
	result.semantic_color = cColorRgba(value.SemanticColor)
	result.stored_color = cColorRgba(value.StoredColor)
	result.on_top = C.int32_t(boolInt(value.OnTop))
	return result
}

func goVizPmiOptions(value C.cgl_viz_pmi_options_t) VizPmiOptions {
	var result VizPmiOptions
	result.VisibleKinds = uint32(value.visible_kinds)
	result.SourcePolicy = VizPmiSourcePolicy(value.source_policy)
	result.TextHeight = float64(value.text_height)
	result.PresentationDeflection = float64(value.presentation_deflection)
	result.SemanticColor = goColorRgba(value.semantic_color)
	result.StoredColor = goColorRgba(value.stored_color)
	result.OnTop = (value.on_top != 0)
	return result
}

// DefaultVizPmiOptions returns the record as the native initializer sets it.
func DefaultVizPmiOptions() VizPmiOptions {
	var native C.cgl_viz_pmi_options_t
	C.cgl_viz_pmi_options_init(&native)
	return goVizPmiOptions(native)
}

// VizRenderSettings: render and highlight style settings for a viz view.
type VizRenderSettings struct {
	// Requested MSAA samples (0, 2, 4, or 8).
	MsaaSamples int32
	// Enables OIT transparency blending.
	ShowTransparency bool
	// Dynamic hover highlight color.
	HoverColor ColorRgba
	// Hover highlight opacity in [0, 1].
	HoverOpacity float64
	// Renders hover highlight on top.
	HoverOnTop bool
	// Persistent selection highlight color.
	SelectionColor ColorRgba
	// Selection highlight opacity in [0, 1].
	SelectionOpacity float64
	// Renders selection highlight on top.
	SelectionOnTop bool
	// Color of shaded faces without their own.
	DefaultColor ColorRgba
	// B-Rep boundary edge color.
	EdgeColor ColorRgba
}

func cVizRenderSettings(value VizRenderSettings) C.cgl_viz_render_settings_t {
	var result C.cgl_viz_render_settings_t
	C.cgl_viz_render_settings_init(&result)
	result.msaa_samples = C.int32_t(value.MsaaSamples)
	result.show_transparency = C.int32_t(boolInt(value.ShowTransparency))
	result.hover_color = cColorRgba(value.HoverColor)
	result.hover_opacity = C.double(value.HoverOpacity)
	result.hover_on_top = C.int32_t(boolInt(value.HoverOnTop))
	result.selection_color = cColorRgba(value.SelectionColor)
	result.selection_opacity = C.double(value.SelectionOpacity)
	result.selection_on_top = C.int32_t(boolInt(value.SelectionOnTop))
	result.default_color = cColorRgba(value.DefaultColor)
	result.edge_color = cColorRgba(value.EdgeColor)
	return result
}

func goVizRenderSettings(value C.cgl_viz_render_settings_t) VizRenderSettings {
	var result VizRenderSettings
	result.MsaaSamples = int32(value.msaa_samples)
	result.ShowTransparency = (value.show_transparency != 0)
	result.HoverColor = goColorRgba(value.hover_color)
	result.HoverOpacity = float64(value.hover_opacity)
	result.HoverOnTop = (value.hover_on_top != 0)
	result.SelectionColor = goColorRgba(value.selection_color)
	result.SelectionOpacity = float64(value.selection_opacity)
	result.SelectionOnTop = (value.selection_on_top != 0)
	result.DefaultColor = goColorRgba(value.default_color)
	result.EdgeColor = goColorRgba(value.edge_color)
	return result
}

// DefaultVizRenderSettings returns the record as the native initializer sets it.
func DefaultVizRenderSettings() VizRenderSettings {
	var native C.cgl_viz_render_settings_t
	C.cgl_viz_render_settings_init(&native)
	return goVizRenderSettings(native)
}

// VizSceneInfo: summary of a scene produced by cgl_viz_scene_build().
type VizSceneInfo struct {
	// Generation stamped into the scene bytes.
	Generation uint32
	// Distinct face meshes.
	FaceDefinitionCount uint32
	// Placed face uses.
	FaceUseCount uint32
	// Distinct edge polylines.
	EdgeDefinitionCount uint32
	// Placed edge uses.
	EdgeUseCount uint32
	// Distinct vertices.
	VertexDefinitionCount uint32
	// Placed vertex uses.
	VertexUseCount uint32
	// Triangles over all placed face uses.
	TriangleCount uint64
	// Bytes of the appended PMI packet.
	PmiByteCount uint64
	// Minimum corner of the placed geometry.
	BoundsMin Point3
	// Maximum corner of the placed geometry.
	BoundsMax Point3
	// Center of the bounds; the renderer frame origin.
	RenderOrigin Point3
}

func cVizSceneInfo(value VizSceneInfo) C.cgl_viz_scene_info_t {
	var result C.cgl_viz_scene_info_t
	C.cgl_viz_scene_info_init(&result)
	result.generation = C.uint32_t(value.Generation)
	result.face_definition_count = C.uint32_t(value.FaceDefinitionCount)
	result.face_use_count = C.uint32_t(value.FaceUseCount)
	result.edge_definition_count = C.uint32_t(value.EdgeDefinitionCount)
	result.edge_use_count = C.uint32_t(value.EdgeUseCount)
	result.vertex_definition_count = C.uint32_t(value.VertexDefinitionCount)
	result.vertex_use_count = C.uint32_t(value.VertexUseCount)
	result.triangle_count = C.uint64_t(value.TriangleCount)
	result.pmi_byte_count = C.uint64_t(value.PmiByteCount)
	result.bounds_min = cPoint3(value.BoundsMin)
	result.bounds_max = cPoint3(value.BoundsMax)
	result.render_origin = cPoint3(value.RenderOrigin)
	return result
}

func goVizSceneInfo(value C.cgl_viz_scene_info_t) VizSceneInfo {
	var result VizSceneInfo
	result.Generation = uint32(value.generation)
	result.FaceDefinitionCount = uint32(value.face_definition_count)
	result.FaceUseCount = uint32(value.face_use_count)
	result.EdgeDefinitionCount = uint32(value.edge_definition_count)
	result.EdgeUseCount = uint32(value.edge_use_count)
	result.VertexDefinitionCount = uint32(value.vertex_definition_count)
	result.VertexUseCount = uint32(value.vertex_use_count)
	result.TriangleCount = uint64(value.triangle_count)
	result.PmiByteCount = uint64(value.pmi_byte_count)
	result.BoundsMin = goPoint3(value.bounds_min)
	result.BoundsMax = goPoint3(value.bounds_max)
	result.RenderOrigin = goPoint3(value.render_origin)
	return result
}

// VizSceneOptions: content and encoding options for cgl_viz_scene_build().
type VizSceneOptions struct {
	// Scene generation stamped into the scene bytes.
	Generation uint32
	// Include B-Rep edge polylines.
	IncludeEdges bool
	// Include vertex points.
	IncludeVertices bool
	// Append a PMI packet.
	IncludePmi bool
	// Positive edge polyline deflection in model units.
	EdgeDeflection float64
}

func cVizSceneOptions(value VizSceneOptions) C.cgl_viz_scene_options_t {
	var result C.cgl_viz_scene_options_t
	C.cgl_viz_scene_options_init(&result)
	result.generation = C.uint32_t(value.Generation)
	result.include_edges = C.int32_t(boolInt(value.IncludeEdges))
	result.include_vertices = C.int32_t(boolInt(value.IncludeVertices))
	result.include_pmi = C.int32_t(boolInt(value.IncludePmi))
	result.edge_deflection = C.double(value.EdgeDeflection)
	return result
}

func goVizSceneOptions(value C.cgl_viz_scene_options_t) VizSceneOptions {
	var result VizSceneOptions
	result.Generation = uint32(value.generation)
	result.IncludeEdges = (value.include_edges != 0)
	result.IncludeVertices = (value.include_vertices != 0)
	result.IncludePmi = (value.include_pmi != 0)
	result.EdgeDeflection = float64(value.edge_deflection)
	return result
}

// DefaultVizSceneOptions returns the record as the native initializer sets it.
func DefaultVizSceneOptions() VizSceneOptions {
	var native C.cgl_viz_scene_options_t
	C.cgl_viz_scene_options_init(&native)
	return goVizSceneOptions(native)
}

// VizSelectedItem: one selected graph node returned by cgl_viz_view_get_selection().
type VizSelectedItem struct {
	// Graph-local selected node ID.
	Node NodeId
	// Selected reference, or invalid when none.
	Ref RefId
	// Selection category of the node.
	SelectionMode VizSelectionMode
	// Accumulated usage transform.
	UsageTransform Transform3
}

func cVizSelectedItem(value VizSelectedItem) C.cgl_viz_selected_item_t {
	var result C.cgl_viz_selected_item_t
	result.node = cNodeId(value.Node)
	result.ref = cRefId(value.Ref)
	result.selection_mode = C.cgl_viz_selection_mode_t(value.SelectionMode)
	result.usage_transform = cTransform3(value.UsageTransform)
	return result
}

func goVizSelectedItem(value C.cgl_viz_selected_item_t) VizSelectedItem {
	var result VizSelectedItem
	result.Node = goNodeId(value.node)
	result.Ref = goRefId(value.ref)
	result.SelectionMode = VizSelectionMode(value.selection_mode)
	result.UsageTransform = goTransform3(value.usage_transform)
	return result
}

// VizViewOptions: versioned options for cgl_viz_view_create().
type VizViewOptions struct {
	// View width in pixels. Must be positive.
	Width int32
	// View height in pixels. Must be positive.
	Height int32
	// Renders without a visible window; with a native_handle it also uses that window.
	Offscreen bool
}

func cVizViewOptions(value VizViewOptions) C.cgl_viz_view_options_t {
	var result C.cgl_viz_view_options_t
	C.cgl_viz_view_options_init(&result)
	result.width = C.int32_t(value.Width)
	result.height = C.int32_t(value.Height)
	result.offscreen = C.int32_t(boolInt(value.Offscreen))
	return result
}

func goVizViewOptions(value C.cgl_viz_view_options_t) VizViewOptions {
	var result VizViewOptions
	result.Width = int32(value.width)
	result.Height = int32(value.height)
	result.Offscreen = (value.offscreen != 0)
	return result
}

// DefaultVizViewOptions returns the record as the native initializer sets it.
func DefaultVizViewOptions() VizViewOptions {
	var native C.cgl_viz_view_options_t
	C.cgl_viz_view_options_init(&native)
	return goVizViewOptions(native)
}

// Driver: process-local visualization driver handle.
//
// Call Close explicitly. Release thread: creator. Calls on one value, including Close, need external
// synchronization. The zero value is closed.
//
// Closing it first closes the owners that depend on it; their later calls fail with the invalid-handle
// error.
type Driver struct {
	owner *driverOwner
}

type driverOwner struct {
	ptr        *C.cgl_viz_driver_t
	mu         sync.Mutex
	dependents map[any]func()
}

func adoptDriver(pointer *C.cgl_viz_driver_t) *Driver {
	if pointer == nil {
		return nil
	}
	native := &driverOwner{ptr: pointer}
	return &Driver{owner: native}
}

func (recv *Driver) handle() *C.cgl_viz_driver_t {
	if recv == nil || recv.owner == nil {
		return nil
	}
	return recv.owner.ptr
}

// Close releases the native object. Repeated calls and nil receivers are harmless.
func (recv *Driver) Close() {
	if recv != nil && recv.owner != nil {
		recv.owner.release()
	}
}

func (native *driverOwner) release() {
	native.mu.Lock()
	dependents := native.dependents
	native.dependents = nil
	native.mu.Unlock()
	for _, closer := range dependents {
		closer()
	}
	if native.ptr != nil {
		C.cgl_viz_driver_free(native.ptr)
		native.ptr = nil
		runtime.SetFinalizer(native, nil)
	}
}

func (native *driverOwner) track(key any, closer func()) {
	native.mu.Lock()
	defer native.mu.Unlock()
	if native.dependents == nil {
		native.dependents = map[any]func(){}
	}
	native.dependents[key] = closer
}

func (native *driverOwner) untrack(key any) {
	native.mu.Lock()
	defer native.mu.Unlock()
	delete(native.dependents, key)
}

// Pmi: display object for graph-native PMI annotations.
//
// Call Close explicitly. Release thread: creator. Calls on one value, including Close, need external
// synchronization. The zero value is closed.
//
// It depends on its Viewer: closing the Viewer closes it.
type Pmi struct {
	owner *pmiOwner
}

type pmiCell struct {
	ptr *C.cgl_viz_pmi_t
}

func (native *pmiCell) release() {
	if native.ptr != nil {
		C.cgl_viz_pmi_free(native.ptr)
		native.ptr = nil
	}
}

type pmiOwner struct {
	cell   *pmiCell
	parent *Viewer
}

func adoptPmi(pointer *C.cgl_viz_pmi_t, parent *Viewer) *Pmi {
	if pointer == nil {
		return nil
	}
	native := &pmiOwner{cell: &pmiCell{ptr: pointer}, parent: parent}
	parent.owner.cell.track(native.cell, native.cell.release)
	return &Pmi{owner: native}
}

func (recv *Pmi) handle() *C.cgl_viz_pmi_t {
	if recv == nil || recv.owner == nil {
		return nil
	}
	return recv.owner.cell.ptr
}

// Close releases the native object. Repeated calls and nil receivers are harmless.
func (recv *Pmi) Close() {
	if recv != nil && recv.owner != nil {
		recv.owner.release()
	}
}

func (native *pmiOwner) release() {
	if native.parent != nil {
		native.parent.owner.cell.untrack(native.cell)
		native.parent = nil
	}
	native.cell.release()
	runtime.SetFinalizer(native, nil)
}

// Presentable: display object for a graph root.
//
// Call Close explicitly. Release thread: creator. Calls on one value, including Close, need external
// synchronization. The zero value is closed.
//
// It depends on its Viewer: closing the Viewer closes it.
type Presentable struct {
	owner *presentableOwner
}

type presentableCell struct {
	ptr *C.cgl_viz_presentable_t
}

func (native *presentableCell) release() {
	if native.ptr != nil {
		C.cgl_viz_presentable_free(native.ptr)
		native.ptr = nil
	}
}

type presentableOwner struct {
	cell   *presentableCell
	parent *Viewer
}

func adoptPresentable(pointer *C.cgl_viz_presentable_t, parent *Viewer) *Presentable {
	if pointer == nil {
		return nil
	}
	native := &presentableOwner{cell: &presentableCell{ptr: pointer}, parent: parent}
	parent.owner.cell.track(native.cell, native.cell.release)
	return &Presentable{owner: native}
}

func (recv *Presentable) handle() *C.cgl_viz_presentable_t {
	if recv == nil || recv.owner == nil {
		return nil
	}
	return recv.owner.cell.ptr
}

// Close releases the native object. Repeated calls and nil receivers are harmless.
func (recv *Presentable) Close() {
	if recv != nil && recv.owner != nil {
		recv.owner.release()
	}
}

func (native *presentableOwner) release() {
	if native.parent != nil {
		native.parent.owner.cell.untrack(native.cell)
		native.parent = nil
	}
	native.cell.release()
	runtime.SetFinalizer(native, nil)
}

// View: native or offscreen view handle.
//
// Call Close explicitly. Release thread: creator. Calls on one value, including Close, need external
// synchronization. The zero value is closed.
//
// It depends on its Viewer: closing the Viewer closes it.
type View struct {
	owner *viewOwner
}

type viewCell struct {
	ptr *C.cgl_viz_view_t
}

func (native *viewCell) release() {
	if native.ptr != nil {
		C.cgl_viz_view_free(native.ptr)
		native.ptr = nil
	}
}

type viewOwner struct {
	cell   *viewCell
	parent *Viewer
}

func adoptView(pointer *C.cgl_viz_view_t, parent *Viewer) *View {
	if pointer == nil {
		return nil
	}
	native := &viewOwner{cell: &viewCell{ptr: pointer}, parent: parent}
	parent.owner.cell.track(native.cell, native.cell.release)
	return &View{owner: native}
}

func (recv *View) handle() *C.cgl_viz_view_t {
	if recv == nil || recv.owner == nil {
		return nil
	}
	return recv.owner.cell.ptr
}

// Close releases the native object. Repeated calls and nil receivers are harmless.
func (recv *View) Close() {
	if recv != nil && recv.owner != nil {
		recv.owner.release()
	}
}

func (native *viewOwner) release() {
	if native.parent != nil {
		native.parent.owner.cell.untrack(native.cell)
		native.parent = nil
	}
	native.cell.release()
	runtime.SetFinalizer(native, nil)
}

// Viewer: viewer handle.
//
// Call Close explicitly. Release thread: creator. Calls on one value, including Close, need external
// synchronization. The zero value is closed.
//
// Closing it first closes the owners that depend on it; their later calls fail with the invalid-handle
// error.
//
// It depends on its Driver: closing the Driver closes it.
type Viewer struct {
	owner *viewerOwner
}

type viewerCell struct {
	ptr        *C.cgl_viz_viewer_t
	mu         sync.Mutex
	dependents map[any]func()
}

func (native *viewerCell) release() {
	native.mu.Lock()
	dependents := native.dependents
	native.dependents = nil
	native.mu.Unlock()
	for _, closer := range dependents {
		closer()
	}
	if native.ptr != nil {
		C.cgl_viz_viewer_free(native.ptr)
		native.ptr = nil
	}
}

type viewerOwner struct {
	cell   *viewerCell
	parent *Driver
}

func adoptViewer(pointer *C.cgl_viz_viewer_t, parent *Driver) *Viewer {
	if pointer == nil {
		return nil
	}
	native := &viewerOwner{cell: &viewerCell{ptr: pointer}, parent: parent}
	parent.owner.track(native.cell, native.cell.release)
	return &Viewer{owner: native}
}

func (recv *Viewer) handle() *C.cgl_viz_viewer_t {
	if recv == nil || recv.owner == nil {
		return nil
	}
	return recv.owner.cell.ptr
}

// Close releases the native object. Repeated calls and nil receivers are harmless.
func (recv *Viewer) Close() {
	if recv != nil && recv.owner != nil {
		recv.owner.release()
	}
}

func (native *viewerOwner) release() {
	if native.parent != nil {
		native.parent.owner.untrack(native.cell)
		native.parent = nil
	}
	native.cell.release()
	runtime.SetFinalizer(native, nil)
}

func (native *viewerCell) track(key any, closer func()) {
	native.mu.Lock()
	defer native.mu.Unlock()
	if native.dependents == nil {
		native.dependents = map[any]func(){}
	}
	native.dependents[key] = closer
}

func (native *viewerCell) untrack(key any) {
	native.mu.Lock()
	defer native.mu.Unlock()
	delete(native.dependents, key)
}

// GraphViz holds the viz operations of a Graph.
type GraphViz struct {
	recv *Graph
}

// Viz returns the viz operations of the Graph.
func (recv *Graph) Viz() GraphViz { return GraphViz{recv} }

// NewDriver creates the process-local visualization driver.
//
// Browser WASM requires Module.canvas with id "canvas" on the browser thread. One driver and one view
// may be live at a time. After context loss, release the viewer stack and recreate it after
// restoration.
//
// Wraps cgl_viz_driver_create.
func NewDriver(options *VizDriverOptions) (out *Driver, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var v_options C.cgl_viz_driver_options_t
	var p_options *C.cgl_viz_driver_options_t
	if options != nil {
		v_options = cVizDriverOptions(*options)
		p_options = &v_options
	}
	var o_driver *C.cgl_viz_driver_t
	if err = check(C.cgl_viz_driver_create(p_options, &o_driver)); err != nil {
		return
	}
	out = adoptDriver(o_driver)
	return
}

// PmiBuildPacket compiles all graph PMI definitions into a version-1 binary viewer PMI packet without
// requiring a graphics context.
//
// The output byte stream uses the version-1 binary PMI packet format (magic 0x31494d50 ).
//
// Wraps cgl_viz_pmi_build_packet.
func (view GraphViz) PmiBuildPacket(options *VizPmiOptions) (out []uint8, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_viz_pmi_options_t
	var p_options *C.cgl_viz_pmi_options_t
	if options != nil {
		v_options = cVizPmiOptions(*options)
		p_options = &v_options
	}
	var n_0 C.size_t
	st := C.cgl_viz_pmi_build_packet(h_recv, p_options, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_bytes := make([]uint8, int(n_0))
	var p_bytes *C.uint8_t
	if len(b_bytes) > 0 {
		p_bytes = (*C.uint8_t)(unsafe.Pointer(&b_bytes[0]))
	}
	if err = check(C.cgl_viz_pmi_build_packet(h_recv, p_options, p_bytes, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_bytes) {
		b_bytes = b_bytes[:int(n_0)]
	}
	out = b_bytes
	return
}

// PmiCreate creates a PMI display object for all PMI annotations in a graph.
//
// Retains graph storage with the same serialization contract as cgl_viz_presentable_create.
//
// Wraps cgl_viz_pmi_create.
func (recv *Viewer) PmiCreate(graph *Graph, options *VizPmiOptions) (out *Pmi, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("viewer")
		return
	}
	h_graph := graph.handle()
	if h_graph == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	defer runtime.KeepAlive(graph)
	var v_options C.cgl_viz_pmi_options_t
	var p_options *C.cgl_viz_pmi_options_t
	if options != nil {
		v_options = cVizPmiOptions(*options)
		p_options = &v_options
	}
	var o_pmi *C.cgl_viz_pmi_t
	if err = check(C.cgl_viz_pmi_create(h_recv, h_graph, p_options, &o_pmi)); err != nil {
		return
	}
	out = adoptPmi(o_pmi, recv)
	return
}

// SetOptions updates display options on a native PMI display object. Redraw to show them.
//
// Wraps cgl_viz_pmi_set_options.
func (recv *Pmi) SetOptions(options *VizPmiOptions) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("pmi")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_viz_pmi_options_t
	if options != nil {
		v_options = cVizPmiOptions(*options)
	} else {
		C.cgl_viz_pmi_options_init(&v_options)
	}
	p_options := &v_options
	if err = check(C.cgl_viz_pmi_set_options(h_recv, p_options)); err != nil {
		return
	}
	return
}

// PmiSolveLinear resolves a stored dimension's first and second target and computes the linear
// dimension with the graph-native solver. The authored value is never measured or changed. Native
// target resolution uses trimmed geometry and retained occurrence paths. Authored point connections,
// measuring direction, annotation plane and text point are passed to the solver when present. Non-Done
// findings are returned in the result.
//
// Wraps cgl_viz_pmi_solve_linear.
func (view GraphViz) PmiSolveLinear(id PmiId) (out VizPmiLinearLayout, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_layout C.cgl_viz_pmi_linear_layout_t
	C.cgl_viz_pmi_linear_layout_init(&o_layout)
	if err = check(C.cgl_viz_pmi_solve_linear(h_recv, cPmiId(id), &o_layout)); err != nil {
		return
	}
	out = goVizPmiLinearLayout(o_layout)
	return
}

// Synchronize synchronizes a native PMI display object after graph edits. Redraw to show them.
//
// Wraps cgl_viz_pmi_synchronize.
func (recv *Pmi) Synchronize() (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("pmi")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_pmi_synchronize(h_recv)); err != nil {
		return
	}
	return
}

// ClearOverrideTransforms clears all transient display transform overrides on a presentable.
//
// Wraps cgl_viz_presentable_clear_override_transforms.
func (recv *Presentable) ClearOverrideTransforms() (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("presentable")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_presentable_clear_override_transforms(h_recv)); err != nil {
		return
	}
	return
}

// PresentableCreate creates a display object for a graph root.
//
// Keep viewer alive until the presentable is released. Freeing the caller's graph handle invalidates
// that handle. The presentation retains graph storage. While the caller's graph handle remains open,
// serialize all operations on that graph with viewer, view and presentable calls; display and
// synchronization read and may triangulate the retained graph.
//
// Wraps cgl_viz_presentable_create.
func (recv *Viewer) PresentableCreate(graph *Graph, root NodeId) (out *Presentable, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("viewer")
		return
	}
	h_graph := graph.handle()
	if h_graph == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	defer runtime.KeepAlive(graph)
	var o_presentable *C.cgl_viz_presentable_t
	if err = check(C.cgl_viz_presentable_create(h_recv, h_graph, cNodeId(root), &o_presentable)); err != nil {
		return
	}
	out = adoptPresentable(o_presentable, recv)
	return
}

// Invalidate invalidates cached presentation state.
//
// Wraps cgl_viz_presentable_invalidate.
func (recv *Presentable) Invalidate() (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("presentable")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_presentable_invalidate(h_recv)); err != nil {
		return
	}
	return
}

// SetDisplayMode sets the display mode for a presentable.
//
// Wraps cgl_viz_presentable_set_display_mode.
func (recv *Presentable) SetDisplayMode(mode VizDisplayMode) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("presentable")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_presentable_set_display_mode(h_recv, C.cgl_viz_display_mode_t(mode))); err != nil {
		return
	}
	return
}

// SetOverrideTransform sets a transient display transform override on a reference without mutating
// graph topology.
//
// Applies to a reference that places a face, coedge, edge or vertex directly. Redraw to show it.
//
// Wraps cgl_viz_presentable_set_override_transform.
func (recv *Presentable) SetOverrideTransform(ref RefId, transform Transform3) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("presentable")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_transform := cTransform3(transform)
	if err = check(C.cgl_viz_presentable_set_override_transform(h_recv, cRefId(ref), &v_transform)); err != nil {
		return
	}
	return
}

// SetShading sets shading model and microfacet parameters on a graph presentable.
//
// Wraps cgl_viz_presentable_set_shading.
func (recv *Presentable) SetShading(model VizShadingModel, roughness float64, metallic float64) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("presentable")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_presentable_set_shading(h_recv, C.cgl_viz_shading_model_t(model), C.double(roughness), C.double(metallic))); err != nil {
		return
	}
	return
}

// SetWireDeflection sets the deflection used to draw wire and edge geometry of a presentable.
//
// Wraps cgl_viz_presentable_set_wire_deflection.
func (recv *Presentable) SetWireDeflection(deflection float64) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("presentable")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_presentable_set_wire_deflection(h_recv, C.double(deflection))); err != nil {
		return
	}
	return
}

// Synchronize synchronizes a presentable after graph or metadata changes.
//
// Wraps cgl_viz_presentable_synchronize.
func (recv *Presentable) Synchronize() (out bool, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("presentable")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_has_changed C.int32_t
	if err = check(C.cgl_viz_presentable_synchronize(h_recv, &o_has_changed)); err != nil {
		return
	}
	out = (o_has_changed != 0)
	return
}

// VizSceneBuildResult holds the results of SceneBuild.
type VizSceneBuildResult struct {
	Info  VizSceneInfo
	Bytes []uint8
}

// SceneBuild encodes the meshed content under a root as a binary scene for a web renderer.
//
// The scene bytes (CGLS version 1) store each face, edge and vertex definition once, then the placed
// uses, authored colors and an optional PMI packet. Each face use stores the dense index of the solid
// occurrence that contains it (the nearest shell occurrence when no solid contains it, UINT32_MAX when
// neither exists). Placed copies of one solid get different indices. A renderer builds section caps
// per index. Mesh the root first with cgl_mesh_generate; faces without a triangulation are left out,
// as in cgl_mesh_face_instances. This call needs no graphics context and runs on any thread that owns
// read access to the graph.
//
// Both calls encode the scene, so size once and keep the buffer for the lifetime of the scene.
//
// Wraps cgl_viz_scene_build.
func (view GraphViz) SceneBuild(root NodeId, options *VizSceneOptions, pmiOptions *VizPmiOptions) (out VizSceneBuildResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_viz_scene_options_t
	var p_options *C.cgl_viz_scene_options_t
	if options != nil {
		v_options = cVizSceneOptions(*options)
		p_options = &v_options
	}
	var v_pmiOptions C.cgl_viz_pmi_options_t
	var p_pmiOptions *C.cgl_viz_pmi_options_t
	if pmiOptions != nil {
		v_pmiOptions = cVizPmiOptions(*pmiOptions)
		p_pmiOptions = &v_pmiOptions
	}
	var o_info C.cgl_viz_scene_info_t
	C.cgl_viz_scene_info_init(&o_info)
	var n_0 C.size_t
	st := C.cgl_viz_scene_build(h_recv, cNodeId(root), p_options, p_pmiOptions, &o_info, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_bytes := make([]uint8, int(n_0))
	var p_bytes *C.uint8_t
	if len(b_bytes) > 0 {
		p_bytes = (*C.uint8_t)(unsafe.Pointer(&b_bytes[0]))
	}
	if err = check(C.cgl_viz_scene_build(h_recv, cNodeId(root), p_options, p_pmiOptions, &o_info, p_bytes, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_bytes) {
		b_bytes = b_bytes[:int(n_0)]
	}
	out = VizSceneBuildResult{
		Info:  goVizSceneInfo(o_info),
		Bytes: b_bytes,
	}
	return
}

// ActivateSelection activates graph-native selection for a presentable in the viewer context. The view
// and presentable must belong to the same viewer.
//
// Wraps cgl_viz_view_activate_selection.
func (recv *View) ActivateSelection(presentable *Presentable, mode VizSelectionMode) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	h_presentable := presentable.handle()
	if h_presentable == nil {
		err = errClosed("presentable")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	defer runtime.KeepAlive(presentable)
	if err = check(C.cgl_viz_view_activate_selection(h_recv, h_presentable, C.cgl_viz_selection_mode_t(mode))); err != nil {
		return
	}
	return
}

// ClearClipPlane removes any active section clip plane from a view.
//
// Wraps cgl_viz_view_clear_clip_plane.
func (recv *View) ClearClipPlane() (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_view_clear_clip_plane(h_recv)); err != nil {
		return
	}
	return
}

// ClearSelection clears all persistent selections in the view's viewer context.
//
// Wraps cgl_viz_view_clear_selection.
func (recv *View) ClearSelection() (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_view_clear_selection(h_recv)); err != nil {
		return
	}
	return
}

// ViewCreate creates a native or offscreen view.
//
// Width and height set the canvas drawing buffer size in pixels. The host sets CSS dimensions.
//
// Wraps cgl_viz_view_create.
func (recv *Viewer) ViewCreate(options *VizViewOptions) (out *View, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("viewer")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_viz_view_options_t
	var p_options *C.cgl_viz_view_options_t
	if options != nil {
		v_options = cVizViewOptions(*options)
		p_options = &v_options
	}
	var o_view *C.cgl_viz_view_t
	if err = check(C.cgl_viz_view_create(h_recv, p_options, &o_view)); err != nil {
		return
	}
	out = adoptView(o_view, recv)
	return
}

// Display displays a presentable in the view's viewer context.
//
// The view and presentable must belong to the same viewer. The viewer context shares displayed objects
// across that viewer's views. Shaded display ensures the graph has triangulation.
//
// Wraps cgl_viz_view_display.
func (recv *View) Display(presentable *Presentable) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	h_presentable := presentable.handle()
	if h_presentable == nil {
		err = errClosed("presentable")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	defer runtime.KeepAlive(presentable)
	if err = check(C.cgl_viz_view_display(h_recv, h_presentable)); err != nil {
		return
	}
	return
}

// DisplayPmi displays a PMI presentation in the view's viewer context. PMI does not take part in
// picking.
//
// Wraps cgl_viz_view_display_pmi.
func (recv *View) DisplayPmi(pmi *Pmi) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	h_pmi := pmi.handle()
	if h_pmi == nil {
		err = errClosed("pmi")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	defer runtime.KeepAlive(pmi)
	if err = check(C.cgl_viz_view_display_pmi(h_recv, h_pmi)); err != nil {
		return
	}
	return
}

// DumpImage dumps a view image to a PNG path when PNG encoding is available.
//
// Wraps cgl_viz_view_dump_image.
func (recv *View) DumpImage(path string) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	s_path := ar.str(path)
	if ar.err != nil {
		err = ar.err
		return
	}
	if err = check(C.cgl_viz_view_dump_image(h_recv, s_path)); err != nil {
		return
	}
	return
}

// Erase erases a presentable from the view's viewer context.
//
// The view and presentable must belong to the same viewer. Erasing affects all views of that viewer
// context.
//
// Wraps cgl_viz_view_erase.
func (recv *View) Erase(presentable *Presentable) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	h_presentable := presentable.handle()
	if h_presentable == nil {
		err = errClosed("presentable")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	defer runtime.KeepAlive(presentable)
	if err = check(C.cgl_viz_view_erase(h_recv, h_presentable)); err != nil {
		return
	}
	return
}

// ErasePmi erases a PMI presentation from the view's viewer context.
//
// Wraps cgl_viz_view_erase_pmi.
func (recv *View) ErasePmi(pmi *Pmi) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	h_pmi := pmi.handle()
	if h_pmi == nil {
		err = errClosed("pmi")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	defer runtime.KeepAlive(pmi)
	if err = check(C.cgl_viz_view_erase_pmi(h_recv, h_pmi)); err != nil {
		return
	}
	return
}

// FitAll fits all displayed content.
//
// Wraps cgl_viz_view_fit_all.
func (recv *View) FitAll() (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_view_fit_all(h_recv)); err != nil {
		return
	}
	return
}

// FitSelection fits the camera to the bounding box of the persistent selection.
//
// Wraps cgl_viz_view_fit_selection.
func (recv *View) FitSelection() (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_view_fit_selection(h_recv)); err != nil {
		return
	}
	return
}

// GetCamera gets the camera.
//
// Wraps cgl_viz_view_get_camera.
func (recv *View) GetCamera() (out VizCamera, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_camera C.cgl_viz_camera_t
	if err = check(C.cgl_viz_view_get_camera(h_recv, &o_camera)); err != nil {
		return
	}
	out = goVizCamera(o_camera)
	return
}

// GetProjection reads the camera projection mode of a view.
//
// Wraps cgl_viz_view_get_projection.
func (recv *View) GetProjection() (out VizProjection, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_projection C.cgl_viz_projection_t
	if err = check(C.cgl_viz_view_get_projection(h_recv, &o_projection)); err != nil {
		return
	}
	out = VizProjection(o_projection)
	return
}

// GetSelection copies the persistent selection of a view.
//
// Items are in selection order. Items whose owner is not a node of the displayed graph are omitted.
//
// Wraps cgl_viz_view_get_selection.
func (recv *View) GetSelection() (out []VizSelectedItem, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_viz_view_get_selection(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_items := make([]C.cgl_viz_selected_item_t, int(n_0))
	var p_items *C.cgl_viz_selected_item_t
	if len(b_items) > 0 {
		p_items = &b_items[0]
	}
	if err = check(C.cgl_viz_view_get_selection(h_recv, p_items, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_items) {
		b_items = b_items[:int(n_0)]
	}
	r_items := make([]VizSelectedItem, len(b_items))
	for i := range b_items {
		r_items[i] = goVizSelectedItem(b_items[i])
	}
	out = r_items
	return
}

// OrbitStart starts an orbit interaction.
//
// Wraps cgl_viz_view_orbit_start.
func (recv *View) OrbitStart(x int32, y int32) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_view_orbit_start(h_recv, C.int32_t(x), C.int32_t(y))); err != nil {
		return
	}
	return
}

// OrbitUpdate updates an orbit interaction.
//
// Wraps cgl_viz_view_orbit_update.
func (recv *View) OrbitUpdate(x int32, y int32) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_view_orbit_update(h_recv, C.int32_t(x), C.int32_t(y))); err != nil {
		return
	}
	return
}

// Pan pans the camera by screen-space pixels.
//
// Wraps cgl_viz_view_pan.
func (recv *View) Pan(dx int32, dy int32) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_view_pan(h_recv, C.int32_t(dx), C.int32_t(dy))); err != nil {
		return
	}
	return
}

// Pick detects or selects a graph node at a framebuffer pixel.
//
// Use one graph per viewer for picking. The result identifies a definition in that graph. The result
// carries the node, the placing reference and the accumulated usage transform.
//
// Wraps cgl_viz_view_pick.
func (recv *View) Pick(x int32, y int32, action VizPickAction) (out VizPickResult, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_pick C.cgl_viz_pick_result_t
	C.cgl_viz_pick_result_init(&o_pick)
	if err = check(C.cgl_viz_view_pick(h_recv, C.int32_t(x), C.int32_t(y), C.cgl_viz_pick_action_t(action), &o_pick)); err != nil {
		return
	}
	out = goVizPickResult(o_pick)
	return
}

// ReadPixelsRgba reads view pixels as tightly packed RGBA bytes.
//
// Wraps cgl_viz_view_read_pixels_rgba.
func (recv *View) ReadPixelsRgba() (out []uint8, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_viz_view_read_pixels_rgba(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_rgba := make([]uint8, int(n_0))
	var p_rgba *C.uint8_t
	if len(b_rgba) > 0 {
		p_rgba = (*C.uint8_t)(unsafe.Pointer(&b_rgba[0]))
	}
	if err = check(C.cgl_viz_view_read_pixels_rgba(h_recv, p_rgba, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_rgba) {
		b_rgba = b_rgba[:int(n_0)]
	}
	out = b_rgba
	return
}

// Redraw redraws a view.
//
// Wraps cgl_viz_view_redraw.
func (recv *View) Redraw() (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_view_redraw(h_recv)); err != nil {
		return
	}
	return
}

// Resize resizes a view.
//
// Wraps cgl_viz_view_resize.
func (recv *View) Resize(width int32, height int32) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_view_resize(h_recv, C.int32_t(width), C.int32_t(height))); err != nil {
		return
	}
	return
}

// SetBackground sets the view background color.
//
// Wraps cgl_viz_view_set_background.
func (recv *View) SetBackground(color ColorRgba) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_view_set_background(h_recv, cColorRgba(color))); err != nil {
		return
	}
	return
}

// SetCamera sets the camera.
//
// Wraps cgl_viz_view_set_camera.
func (recv *View) SetCamera(camera VizCamera) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_camera := cVizCamera(camera)
	if err = check(C.cgl_viz_view_set_camera(h_recv, &v_camera)); err != nil {
		return
	}
	return
}

// SetClipPlane installs or updates the section clip plane on a view.
//
// Wraps cgl_viz_view_set_clip_plane.
func (recv *View) SetClipPlane(plane *VizClipPlane) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_plane C.cgl_viz_clip_plane_t
	if plane != nil {
		v_plane = cVizClipPlane(*plane)
	} else {
		C.cgl_viz_clip_plane_init(&v_plane)
	}
	p_plane := &v_plane
	if err = check(C.cgl_viz_view_set_clip_plane(h_recv, p_plane)); err != nil {
		return
	}
	return
}

// SetProjection sets the camera projection mode on a view.
//
// Wraps cgl_viz_view_set_projection.
func (recv *View) SetProjection(projection VizProjection) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_view_set_projection(h_recv, C.cgl_viz_projection_t(projection))); err != nil {
		return
	}
	return
}

// SetRenderSettings applies rendering, transparency, and highlight style settings to a view.
//
// Highlight, default and edge colors apply to every view of the same viewer.
//
// Wraps cgl_viz_view_set_render_settings.
func (recv *View) SetRenderSettings(settings *VizRenderSettings) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_settings C.cgl_viz_render_settings_t
	if settings != nil {
		v_settings = cVizRenderSettings(*settings)
	} else {
		C.cgl_viz_render_settings_init(&v_settings)
	}
	p_settings := &v_settings
	if err = check(C.cgl_viz_view_set_render_settings(h_recv, p_settings)); err != nil {
		return
	}
	return
}

// SetStandardView sets a standard camera orientation.
//
// Wraps cgl_viz_view_set_standard_view.
func (recv *View) SetStandardView(standardView VizStandardView) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_view_set_standard_view(h_recv, C.cgl_viz_standard_view_t(standardView))); err != nil {
		return
	}
	return
}

// VizViewUnprojectResult holds the results of Unproject.
type VizViewUnprojectResult struct {
	Origin    Point3
	Direction Vector3
}

// Unproject converts a framebuffer pixel to a world-space ray.
//
// Wraps cgl_viz_view_unproject.
func (recv *View) Unproject(x int32, y int32) (out VizViewUnprojectResult, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_origin C.cgl_point3_t
	var o_direction C.cgl_vector3_t
	if err = check(C.cgl_viz_view_unproject(h_recv, C.int32_t(x), C.int32_t(y), &o_origin, &o_direction)); err != nil {
		return
	}
	out = VizViewUnprojectResult{
		Origin:    goPoint3(o_origin),
		Direction: goVector3(o_direction),
	}
	return
}

// Zoom zooms using two screen-space points.
//
// Wraps cgl_viz_view_zoom.
func (recv *View) Zoom(x1 int32, y1 int32, x2 int32, y2 int32) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("view")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_viz_view_zoom(h_recv, C.int32_t(x1), C.int32_t(y1), C.int32_t(x2), C.int32_t(y2))); err != nil {
		return
	}
	return
}

// ViewerCreate creates a viewer from a visualization driver.
//
// Wraps cgl_viz_viewer_create.
func (recv *Driver) ViewerCreate() (out *Viewer, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("driver")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_viewer *C.cgl_viz_viewer_t
	if err = check(C.cgl_viz_viewer_create(h_recv, &o_viewer)); err != nil {
		return
	}
	out = adoptViewer(o_viewer, recv)
	return
}
