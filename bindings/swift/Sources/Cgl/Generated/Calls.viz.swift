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

import CCgl
import Foundation

public struct VizSceneBuildResult {
    public let info: VizSceneInfo
    public let bytes: [UInt8]
}

public struct VizViewUnprojectResult {
    public let origin: Point3
    public let direction: Vector3
}

extension Driver {
    /// Creates the process-local visualization driver.
    ///
    /// Browser WASM requires Module.canvas with id "canvas" on the browser thread. One driver and one view may be live at a time. After context loss, release the viewer stack and recreate it after restoration.
    ///
    /// - Parameter options: Optional.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Browser canvas or WebGL2 unavailable, or driver already open.
    public convenience init(options: VizDriverOptions? = nil) throws {
        try Runtime.ensureLoaded()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outDriver: OpaquePointer? = nil
        try CglError.check(cgl_viz_driver_create(cOptions, &outDriver))
        self.init(adopting: outDriver!)
    }

    /// Creates a viewer from a visualization driver.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func viewerCreate() throws -> Viewer {
        let nativeHandle = try self.requireHandle()
        var outViewer: OpaquePointer? = nil
        try CglError.check(cgl_viz_viewer_create(nativeHandle, &outViewer))
        return Viewer(adopting: outViewer!, parent: self)
    }
}

extension GraphViz {
    /// Compiles all graph PMI definitions into a version-1 binary viewer PMI packet without requiring a graphics context.
    ///
    /// The output byte stream uses the version-1 binary PMI packet format (magic 0x31494d50 ).
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter options: Optional.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: Invalid policy, or non-positive text_height or presentation_deflection.
    public func pmiBuildPacket(options: VizPmiOptions? = nil) throws -> [UInt8] {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_viz_pmi_build_packet(nativeHandle, cOptions, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufBytes = arena.allocate(capacity0 * 1, repeating: UInt8(0))
        try CglError.check(cgl_viz_pmi_build_packet(nativeHandle, cOptions, bufBytes, capacity0, &count0))
        return cglArray(bufBytes, count: min(count0, capacity0))
    }

    /// Resolves a stored dimension's first and second target and computes the linear dimension with the graph-native solver. The authored value is never measured or changed. Native target resolution uses trimmed geometry and retained occurrence paths. Authored point connections, measuring direction, annotation plane and text point are passed to the solver when present. Non-Done findings are returned in the result.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter id: Active graph-local dimension ID.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: The dimension is not active in this graph.
    ///   - `CGL_WRONG_KIND`: The ID does not denote a dimension.
    public func pmiSolveLinear(id: PmiId) throws -> VizPmiLinearLayout {
        let nativeHandle = try owner.requireHandle()
        var outLayout = cgl_viz_pmi_linear_layout_t()
        cgl_viz_pmi_linear_layout_init(&outLayout)
        try CglError.check(cgl_viz_pmi_solve_linear(nativeHandle, id.native, &outLayout))
        return try VizPmiLinearLayout(native: outLayout)
    }

    /// Encodes the meshed content under a root as a binary scene for a web renderer.
    ///
    /// The scene bytes (CGLS version 1) store each face, edge and vertex definition once, then the placed uses, authored colors and an optional PMI packet. Each face use stores the dense index of the solid occurrence that contains it (the nearest shell occurrence when no solid contains it, UINT32_MAX when neither exists). Placed copies of one solid get different indices. A renderer builds section caps per index. Mesh the root first with cgl_mesh_generate; faces without a triangulation are left out, as in cgl_mesh_face_instances. This call needs no graphics context and runs on any thread that owns read access to the graph.
    ///
    /// Both calls encode the scene, so size once and keep the buffer for the lifetime of the scene.
    ///
    /// Thread safety: Calls may overlap while nothing mutates the owner.
    ///
    /// - Parameter root: Root to encode, or CGL_NODE_ID_INVALID for every meshed face.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: Non-positive edge deflection.
    ///   - `CGL_NOT_FOUND`: The root has no meshed faces.
    ///   - `CGL_NOT_DONE`: A face has a triangulation with zero triangles (faces with no triangulation are skipped).
    public func sceneBuild(root: NodeId, options: VizSceneOptions? = nil, pmiOptions: VizPmiOptions? = nil) throws -> VizSceneBuildResult {
        let nativeHandle = try owner.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.native) }
        let cPmiOptions = pmiOptions.map { arena.store($0.native) }
        try arena.validate()
        var outInfo = cgl_viz_scene_info_t()
        cgl_viz_scene_info_init(&outInfo)
        var count0 = 0
        try CglError.check(cgl_viz_scene_build(nativeHandle, root.native, cOptions, cPmiOptions, &outInfo, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufBytes = arena.allocate(capacity0 * 1, repeating: UInt8(0))
        try CglError.check(cgl_viz_scene_build(nativeHandle, root.native, cOptions, cPmiOptions, &outInfo, bufBytes, capacity0, &count0))
        return VizSceneBuildResult(info: VizSceneInfo(native: outInfo), bytes: cglArray(bufBytes, count: min(count0, capacity0)))
    }
}

extension Pmi {
    /// Updates display options on a native PMI display object. Redraw to show them.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    ///   - `CGL_OUT_OF_RANGE`: Invalid policy, or non-positive text_height or presentation_deflection.
    public func setOptions(options: VizPmiOptions = VizPmiOptions()) throws {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = arena.store(options.native)
        try arena.validate()
        try CglError.check(cgl_viz_pmi_set_options(nativeHandle, cOptions))
    }

    /// Synchronizes a native PMI display object after graph edits. Redraw to show them.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func synchronize() throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_pmi_synchronize(nativeHandle))
    }
}

extension Presentable {
    /// Clears all transient display transform overrides on a presentable.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func clearOverrideTransforms() throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_presentable_clear_override_transforms(nativeHandle))
    }

    /// Invalidates cached presentation state.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func invalidate() throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_presentable_invalidate(nativeHandle))
    }

    /// Sets the display mode for a presentable.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter mode: Display mode.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: Triangulation failed when switching a displayed object to shaded mode.
    ///   - `CGL_UNSUPPORTED`: Mesh debug mode or browser WebGL2 context is unavailable.
    ///   - `CGL_OUT_OF_RANGE`: Mode is not valid.
    public func setDisplayMode(mode: VizDisplayMode) throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_presentable_set_display_mode(nativeHandle, mode.native))
    }

    /// Sets a transient display transform override on a reference without mutating graph topology.
    ///
    /// Applies to a reference that places a face, coedge, edge or vertex directly. Redraw to show it.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter ref: Valid reference ID in the presentable's graph.
    /// - Parameter transform: Finite 3x4 display transform; read during the call.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    ///   - `CGL_UNSUPPORTED`: Ref places a container such as an occurrence, shell or solid.
    ///   - `CGL_NOT_FOUND`: Ref is not active in the graph.
    public func setOverrideTransform(ref: RefId, transform: Transform3) throws {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cTransform = arena.store(transform.native)
        try arena.validate()
        try CglError.check(cgl_viz_presentable_set_override_transform(nativeHandle, ref.native, cTransform))
    }

    /// Sets shading model and microfacet parameters on a graph presentable.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter model: Shading model.
    /// - Parameter roughness: Microfacet roughness in [0, 1].
    /// - Parameter metallic: Metallic fraction in [0, 1].
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    ///   - `CGL_OUT_OF_RANGE`: Model is invalid or roughness/metallic outside [0, 1].
    public func setShading(model: VizShadingModel, roughness: Double, metallic: Double) throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_presentable_set_shading(nativeHandle, model.native, roughness, metallic))
    }

    /// Sets the deflection used to draw wire and edge geometry of a presentable.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter deflection: Positive, finite deflection in model units.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    ///   - `CGL_OUT_OF_RANGE`: Deflection is not positive and finite.
    public func setWireDeflection(deflection: Double) throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_presentable_set_wire_deflection(nativeHandle, deflection))
    }

    /// Synchronizes a presentable after graph or metadata changes.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: Triangulation failed.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func synchronize() throws -> Bool {
        let nativeHandle = try self.requireHandle()
        var outHasChanged: Int32 = 0
        try CglError.check(cgl_viz_presentable_synchronize(nativeHandle, &outHasChanged))
        return (outHasChanged != 0)
    }
}

extension View {
    /// Activates graph-native selection for a presentable in the viewer context. The view and presentable must belong to the same viewer.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter mode: Selection mode.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    ///   - `CGL_OUT_OF_RANGE`: Mode is not valid.
    public func activateSelection(presentable: Presentable, mode: VizSelectionMode) throws {
        let nativeHandle = try self.requireHandle()
        let cPresentable = try presentable.requireHandle()
        try CglError.check(cgl_viz_view_activate_selection(nativeHandle, cPresentable, mode.native))
    }

    /// Removes any active section clip plane from a view.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func clearClipPlane() throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_view_clear_clip_plane(nativeHandle))
    }

    /// Clears all persistent selections in the view's viewer context.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func clearSelection() throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_view_clear_selection(nativeHandle))
    }

    /// Displays a presentable in the view's viewer context.
    ///
    /// The view and presentable must belong to the same viewer. The viewer context shares displayed objects across that viewer's views. Shaded display ensures the graph has triangulation.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_DONE`: Triangulation failed.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func display(presentable: Presentable) throws {
        let nativeHandle = try self.requireHandle()
        let cPresentable = try presentable.requireHandle()
        try CglError.check(cgl_viz_view_display(nativeHandle, cPresentable))
    }

    /// Displays a PMI presentation in the view's viewer context. PMI does not take part in picking.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func displayPmi(pmi: Pmi) throws {
        let nativeHandle = try self.requireHandle()
        let cPmi = try pmi.requireHandle()
        try CglError.check(cgl_viz_view_display_pmi(nativeHandle, cPmi))
    }

    /// Dumps a view image to a PNG path when PNG encoding is available.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter path: UTF-8 destination path.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_IO_ERROR`: The image could not be written.
    ///   - `CGL_UNSUPPORTED`: Image dumping is unavailable.
    public func dumpImage(path: String) throws {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPath = arena.cString(path)
        try arena.validate()
        try CglError.check(cgl_viz_view_dump_image(nativeHandle, cPath))
    }

    /// Erases a presentable from the view's viewer context.
    ///
    /// The view and presentable must belong to the same viewer. Erasing affects all views of that viewer context.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func erase(presentable: Presentable) throws {
        let nativeHandle = try self.requireHandle()
        let cPresentable = try presentable.requireHandle()
        try CglError.check(cgl_viz_view_erase(nativeHandle, cPresentable))
    }

    /// Erases a PMI presentation from the view's viewer context.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func erasePmi(pmi: Pmi) throws {
        let nativeHandle = try self.requireHandle()
        let cPmi = try pmi.requireHandle()
        try CglError.check(cgl_viz_view_erase_pmi(nativeHandle, cPmi))
    }

    /// Fits all displayed content.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func fitAll() throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_view_fit_all(nativeHandle))
    }

    /// Fits the camera to the bounding box of the persistent selection.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: Nothing is selected.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func fitSelection() throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_view_fit_selection(nativeHandle))
    }

    /// Gets the camera.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func getCamera() throws -> VizCamera {
        let nativeHandle = try self.requireHandle()
        var outCamera = cgl_viz_camera_t()
        try CglError.check(cgl_viz_view_get_camera(nativeHandle, &outCamera))
        return VizCamera(native: outCamera)
    }

    /// Reads the camera projection mode of a view.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func getProjection() throws -> VizProjection {
        let nativeHandle = try self.requireHandle()
        var outProjection = cgl_viz_projection_t(rawValue: 0)
        try CglError.check(cgl_viz_view_get_projection(nativeHandle, &outProjection))
        return try VizProjection(native: outProjection)
    }

    /// Copies the persistent selection of a view.
    ///
    /// Items are in selection order. Items whose owner is not a node of the displayed graph are omitted.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func getSelection() throws -> [VizSelectedItem] {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_viz_view_get_selection(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufItems = arena.allocate(capacity0 * 1, repeating: cgl_viz_selected_item_t())
        try CglError.check(cgl_viz_view_get_selection(nativeHandle, bufItems, capacity0, &count0))
        return try cglArray(bufItems, count: min(count0, capacity0)).map { try VizSelectedItem(native: $0) }
    }

    /// Starts an orbit interaction.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter x: Start x coordinate.
    /// - Parameter y: Start y coordinate.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func orbitStart(x: Int32, y: Int32) throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_view_orbit_start(nativeHandle, x, y))
    }

    /// Updates an orbit interaction.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter x: Current x coordinate.
    /// - Parameter y: Current y coordinate.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func orbitUpdate(x: Int32, y: Int32) throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_view_orbit_update(nativeHandle, x, y))
    }

    /// Pans the camera by screen-space pixels.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter dx: Horizontal delta in pixels.
    /// - Parameter dy: Vertical delta in pixels.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func pan(dx: Int32, dy: Int32) throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_view_pan(nativeHandle, dx, dy))
    }

    /// Detects or selects a graph node at a framebuffer pixel.
    ///
    /// Use one graph per viewer for picking. The result identifies a definition in that graph. The result carries the node, the placing reference and the accumulated usage transform.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter x: View pixel x coordinate.
    /// - Parameter y: View pixel y coordinate.
    /// - Parameter action: Selection change to apply to the hit.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: Action is not valid.
    ///   - `CGL_UNSUPPORTED`: The detected node belongs to a graph that cannot be displayed or picked here, or the browser WebGL2 context is unavailable.
    ///   - `CGL_NOT_FOUND`: Nothing graph-native was detected.
    public func pick(x: Int32, y: Int32, action: VizPickAction) throws -> VizPickResult {
        let nativeHandle = try self.requireHandle()
        var outPick = cgl_viz_pick_result_t()
        cgl_viz_pick_result_init(&outPick)
        try CglError.check(cgl_viz_view_pick(nativeHandle, x, y, action.native, &outPick))
        return try VizPickResult(native: outPick)
    }

    /// Reads view pixels as tightly packed RGBA bytes.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Offscreen pixel extraction is unavailable.
    public func readPixelsRgba() throws -> [UInt8] {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_viz_view_read_pixels_rgba(nativeHandle, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufRgba = arena.allocate(capacity0 * 1, repeating: UInt8(0))
        try CglError.check(cgl_viz_view_read_pixels_rgba(nativeHandle, bufRgba, capacity0, &count0))
        return cglArray(bufRgba, count: min(count0, capacity0))
    }

    /// Redraws a view.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func redraw() throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_view_redraw(nativeHandle))
    }

    /// Resizes a view.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter width: New width in pixels.
    /// - Parameter height: New height in pixels.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Browser canvas unavailable.
    ///   - `CGL_OUT_OF_RANGE`: Width or height is non-positive.
    public func resize(width: Int32, height: Int32) throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_view_resize(nativeHandle, width, height))
    }

    /// Sets the view background color.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter color: Background color.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func setBackground(color: ColorRgba) throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_view_set_background(nativeHandle, color.native))
    }

    /// Sets the camera.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func setCamera(camera: VizCamera) throws {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cCamera = arena.store(camera.native)
        try arena.validate()
        try CglError.check(cgl_viz_view_set_camera(nativeHandle, cCamera))
    }

    /// Installs or updates the section clip plane on a view.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func setClipPlane(plane: VizClipPlane = VizClipPlane()) throws {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPlane = arena.store(plane.native)
        try arena.validate()
        try CglError.check(cgl_viz_view_set_clip_plane(nativeHandle, cPlane))
    }

    /// Sets the camera projection mode on a view.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter projection: Camera projection mode.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    ///   - `CGL_OUT_OF_RANGE`: Projection is not valid.
    public func setProjection(projection: VizProjection) throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_view_set_projection(nativeHandle, projection.native))
    }

    /// Applies rendering, transparency, and highlight style settings to a view.
    ///
    /// Highlight, default and edge colors apply to every view of the same viewer.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    ///   - `CGL_OUT_OF_RANGE`: MSAA samples or opacity outside valid bounds.
    public func setRenderSettings(settings: VizRenderSettings = VizRenderSettings()) throws {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cSettings = arena.store(settings.native)
        try arena.validate()
        try CglError.check(cgl_viz_view_set_render_settings(nativeHandle, cSettings))
    }

    /// Sets a standard camera orientation.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter standardView: Standard view orientation.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    ///   - `CGL_OUT_OF_RANGE`: standard_view is not valid.
    public func setStandardView(standardView: VizStandardView) throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_view_set_standard_view(nativeHandle, standardView.native))
    }

    /// Converts a framebuffer pixel to a world-space ray.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter x: View pixel x coordinate.
    /// - Parameter y: View pixel y coordinate.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func unproject(x: Int32, y: Int32) throws -> VizViewUnprojectResult {
        let nativeHandle = try self.requireHandle()
        var outOrigin = cgl_point3_t()
        var outDirection = cgl_vector3_t()
        try CglError.check(cgl_viz_view_unproject(nativeHandle, x, y, &outOrigin, &outDirection))
        return VizViewUnprojectResult(origin: Point3(native: outOrigin), direction: Vector3(native: outDirection))
    }

    /// Zooms using two screen-space points.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter x1: First x coordinate.
    /// - Parameter y1: First y coordinate.
    /// - Parameter x2: Second x coordinate.
    /// - Parameter y2: Second y coordinate.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    public func zoom(x1: Int32, y1: Int32, x2: Int32, y2: Int32) throws {
        let nativeHandle = try self.requireHandle()
        try CglError.check(cgl_viz_view_zoom(nativeHandle, x1, y1, x2, y2))
    }
}

extension Viewer {
    /// Creates a PMI display object for all PMI annotations in a graph.
    ///
    /// Retains graph storage with the same serialization contract as cgl_viz_presentable_create.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter options: Optional.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    ///   - `CGL_OUT_OF_RANGE`: Invalid policy, or non-positive text_height or presentation_deflection.
    public func pmiCreate(graph: Graph, options: VizPmiOptions? = nil) throws -> Pmi {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cGraph = try graph.requireHandle()
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outPmi: OpaquePointer? = nil
        try CglError.check(cgl_viz_pmi_create(nativeHandle, cGraph, cOptions, &outPmi))
        return Pmi(adopting: outPmi!, parent: self)
    }

    /// Creates a display object for a graph root.
    ///
    /// Keep viewer alive until the presentable is released. Freeing the caller's graph handle invalidates that handle. The presentation retains graph storage. While the caller's graph handle remains open, serialize all operations on that graph with viewer, view and presentable calls; display and synchronization read and may triangulate the retained graph.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter root: Root node to display.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Graphics context unavailable.
    ///   - `CGL_NOT_FOUND`: Root is not a valid display root.
    public func presentableCreate(graph: Graph, root: NodeId) throws -> Presentable {
        let nativeHandle = try self.requireHandle()
        let cGraph = try graph.requireHandle()
        var outPresentable: OpaquePointer? = nil
        try CglError.check(cgl_viz_presentable_create(nativeHandle, cGraph, root.native, &outPresentable))
        return Presentable(adopting: outPresentable!, parent: self)
    }

    /// Creates a native or offscreen view.
    ///
    /// Width and height set the canvas drawing buffer size in pixels. The host sets CSS dimensions.
    ///
    /// Thread safety: Calls must not overlap with other calls on the same owner.
    ///
    /// - Parameter options: Optional.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_UNSUPPORTED`: Browser canvas or WebGL2 context unavailable, or view already open.
    ///   - `CGL_OUT_OF_RANGE`: Options has a non-positive width or height.
    public func viewCreate(options: VizViewOptions? = nil) throws -> View {
        let nativeHandle = try self.requireHandle()
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cOptions = options.map { arena.store($0.native) }
        try arena.validate()
        var outView: OpaquePointer? = nil
        try CglError.check(cgl_viz_view_create(nativeHandle, cOptions, &outView))
        return View(adopting: outView!, parent: self)
    }
}

