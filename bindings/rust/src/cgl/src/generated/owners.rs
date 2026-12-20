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

use crate::sys;

/// Copied differences between two revisions.
///
/// Releases the native handle on drop. Mutating calls need exclusive access.
pub struct GraphRevisionDiff {
    pub(crate) raw: std::ptr::NonNull<sys::cgl_graph_revision_diff_t>,
}
impl GraphRevisionDiff {
    /// Takes ownership of a handle returned by a successful native call.
    ///
    /// # Safety
    /// `raw` must be NULL or a handle that nothing else will release.
    pub unsafe fn from_raw(raw: *mut sys::cgl_graph_revision_diff_t) -> crate::error::Result<Self> {
        match std::ptr::NonNull::new(raw) {
            Some(raw) => Ok(Self { raw }),
            None => Err(crate::error::Error::binding(
                "GraphRevisionDiff: native call returned a NULL handle",
            )),
        }
    }
    pub fn as_ptr(&self) -> *mut sys::cgl_graph_revision_diff_t {
        self.raw.as_ptr()
    }
    /// Gives up ownership; the caller must release the handle exactly once.
    pub fn into_raw(self) -> *mut sys::cgl_graph_revision_diff_t {
        let raw = self.raw.as_ptr();
        std::mem::forget(self);
        raw
    }
    /// Releases the handle now; dropping does the same.
    pub fn close(self) {}
}
impl Drop for GraphRevisionDiff {
    fn drop(&mut self) {
        unsafe { sys::cgl_graph_revision_diff_free(self.raw.as_ptr()) }
    }
}
impl std::fmt::Debug for GraphRevisionDiff {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        write!(f, "GraphRevisionDiff({:p})", self.raw)
    }
}
unsafe impl Send for GraphRevisionDiff {}
unsafe impl Sync for GraphRevisionDiff {}

/// Immutable validated state of one native graph.
///
/// Releases the native handle on drop. Mutating calls need exclusive access.
pub struct GraphRevision {
    pub(crate) raw: std::ptr::NonNull<sys::cgl_graph_revision_t>,
}
impl GraphRevision {
    /// Takes ownership of a handle returned by a successful native call.
    ///
    /// # Safety
    /// `raw` must be NULL or a handle that nothing else will release.
    pub unsafe fn from_raw(raw: *mut sys::cgl_graph_revision_t) -> crate::error::Result<Self> {
        match std::ptr::NonNull::new(raw) {
            Some(raw) => Ok(Self { raw }),
            None => Err(crate::error::Error::binding(
                "GraphRevision: native call returned a NULL handle",
            )),
        }
    }
    pub fn as_ptr(&self) -> *mut sys::cgl_graph_revision_t {
        self.raw.as_ptr()
    }
    /// Gives up ownership; the caller must release the handle exactly once.
    pub fn into_raw(self) -> *mut sys::cgl_graph_revision_t {
        let raw = self.raw.as_ptr();
        std::mem::forget(self);
        raw
    }
    /// Releases the handle now; dropping does the same.
    pub fn close(self) {}
}
impl Drop for GraphRevision {
    fn drop(&mut self) {
        unsafe { sys::cgl_graph_revision_free(self.raw.as_ptr()) }
    }
}
impl std::fmt::Debug for GraphRevision {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        write!(f, "GraphRevision({:p})", self.raw)
    }
}
unsafe impl Send for GraphRevision {}
unsafe impl Sync for GraphRevision {}

/// Graph owner created by cgl_graph_create and released by cgl_graph_free.
///
/// Releases the native handle on drop. Mutating calls need exclusive access.
pub struct Graph {
    pub(crate) raw: std::ptr::NonNull<sys::cgl_graph_t>,
}
impl Graph {
    /// Takes ownership of a handle returned by a successful native call.
    ///
    /// # Safety
    /// `raw` must be NULL or a handle that nothing else will release.
    pub unsafe fn from_raw(raw: *mut sys::cgl_graph_t) -> crate::error::Result<Self> {
        match std::ptr::NonNull::new(raw) {
            Some(raw) => Ok(Self { raw }),
            None => Err(crate::error::Error::binding(
                "Graph: native call returned a NULL handle",
            )),
        }
    }
    /// Like `from_raw`, but NULL gives `None`.
    ///
    /// # Safety
    /// As for `from_raw`.
    pub(crate) unsafe fn from_raw_optional(raw: *mut sys::cgl_graph_t) -> Option<Self> {
        std::ptr::NonNull::new(raw).map(|raw| Self { raw })
    }
    pub fn as_ptr(&self) -> *mut sys::cgl_graph_t {
        self.raw.as_ptr()
    }
    /// Gives up ownership; the caller must release the handle exactly once.
    pub fn into_raw(self) -> *mut sys::cgl_graph_t {
        let raw = self.raw.as_ptr();
        std::mem::forget(self);
        raw
    }
    /// Releases the handle now; dropping does the same.
    pub fn close(self) {}
}
impl Drop for Graph {
    fn drop(&mut self) {
        unsafe { sys::cgl_graph_free(self.raw.as_ptr()) }
    }
}
impl std::fmt::Debug for Graph {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        write!(f, "Graph({:p})", self.raw)
    }
}
unsafe impl Send for Graph {}

/// Owns copied sketch geometry and constraint state. Independent of the inputs it was created from; release it with cgl_sketch_solver_free.
///
/// Releases the native handle on drop. Mutating calls need exclusive access.
pub struct SketchSolver {
    pub(crate) raw: std::ptr::NonNull<sys::cgl_sketch_solver_t>,
}
impl SketchSolver {
    /// Takes ownership of a handle returned by a successful native call.
    ///
    /// # Safety
    /// `raw` must be NULL or a handle that nothing else will release.
    pub unsafe fn from_raw(raw: *mut sys::cgl_sketch_solver_t) -> crate::error::Result<Self> {
        match std::ptr::NonNull::new(raw) {
            Some(raw) => Ok(Self { raw }),
            None => Err(crate::error::Error::binding(
                "SketchSolver: native call returned a NULL handle",
            )),
        }
    }
    pub fn as_ptr(&self) -> *mut sys::cgl_sketch_solver_t {
        self.raw.as_ptr()
    }
    /// Gives up ownership; the caller must release the handle exactly once.
    pub fn into_raw(self) -> *mut sys::cgl_sketch_solver_t {
        let raw = self.raw.as_ptr();
        std::mem::forget(self);
        raw
    }
    /// Releases the handle now; dropping does the same.
    pub fn close(self) {}
}
impl Drop for SketchSolver {
    fn drop(&mut self) {
        unsafe { sys::cgl_sketch_solver_free(self.raw.as_ptr()) }
    }
}
impl std::fmt::Debug for SketchSolver {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        write!(f, "SketchSolver({:p})", self.raw)
    }
}
unsafe impl Send for SketchSolver {}
unsafe impl Sync for SketchSolver {}

/// Reusable point classifier for one placed solid.
///
/// Releases the native handle on drop. Borrows its parent, so it cannot outlive it or see it change.
pub struct Classifier<'g> {
    pub(crate) raw: std::ptr::NonNull<sys::cgl_topo_classifier_t>,
    _parent: std::marker::PhantomData<&'g crate::Graph>,
}
impl<'g> Classifier<'g> {
    /// Takes ownership of a handle returned by a successful native call.
    ///
    /// # Safety
    /// `raw` must be NULL or a handle that nothing else will release and that may not outlive its parent.
    pub unsafe fn from_raw(raw: *mut sys::cgl_topo_classifier_t) -> crate::error::Result<Self> {
        match std::ptr::NonNull::new(raw) {
            Some(raw) => Ok(Self {
                raw,
                _parent: std::marker::PhantomData,
            }),
            None => Err(crate::error::Error::binding(
                "Classifier: native call returned a NULL handle",
            )),
        }
    }
    pub fn as_ptr(&self) -> *mut sys::cgl_topo_classifier_t {
        self.raw.as_ptr()
    }
    /// Gives up ownership; the caller must release the handle exactly once.
    pub fn into_raw(self) -> *mut sys::cgl_topo_classifier_t {
        let raw = self.raw.as_ptr();
        std::mem::forget(self);
        raw
    }
    /// Releases the handle now; dropping does the same.
    pub fn close(self) {}
}
impl<'g> Drop for Classifier<'g> {
    fn drop(&mut self) {
        unsafe { sys::cgl_topo_classifier_free(self.raw.as_ptr()) }
    }
}
impl<'g> std::fmt::Debug for Classifier<'g> {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        write!(f, "Classifier({:p})", self.raw)
    }
}
unsafe impl<'g> Send for Classifier<'g> {}
unsafe impl<'g> Sync for Classifier<'g> {}

/// Process-local visualization driver handle.
///
/// Releases the native handle on drop. Mutating calls need exclusive access.
pub struct Driver {
    pub(crate) raw: std::ptr::NonNull<sys::cgl_viz_driver_t>,
}
impl Driver {
    /// Takes ownership of a handle returned by a successful native call.
    ///
    /// # Safety
    /// `raw` must be NULL or a handle that nothing else will release.
    pub unsafe fn from_raw(raw: *mut sys::cgl_viz_driver_t) -> crate::error::Result<Self> {
        match std::ptr::NonNull::new(raw) {
            Some(raw) => Ok(Self { raw }),
            None => Err(crate::error::Error::binding(
                "Driver: native call returned a NULL handle",
            )),
        }
    }
    pub fn as_ptr(&self) -> *mut sys::cgl_viz_driver_t {
        self.raw.as_ptr()
    }
    /// Gives up ownership; the caller must release the handle exactly once.
    pub fn into_raw(self) -> *mut sys::cgl_viz_driver_t {
        let raw = self.raw.as_ptr();
        std::mem::forget(self);
        raw
    }
    /// Releases the handle now; dropping does the same.
    pub fn close(self) {}
}
impl Drop for Driver {
    fn drop(&mut self) {
        unsafe { sys::cgl_viz_driver_free(self.raw.as_ptr()) }
    }
}
impl std::fmt::Debug for Driver {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        write!(f, "Driver({:p})", self.raw)
    }
}

/// Display object for graph-native PMI annotations.
///
/// Releases the native handle on drop. Borrows its parent, so it cannot outlive it or see it change.
pub struct Pmi<'g> {
    pub(crate) raw: std::ptr::NonNull<sys::cgl_viz_pmi_t>,
    _parent: std::marker::PhantomData<&'g crate::Viewer<'g>>,
}
impl<'g> Pmi<'g> {
    /// Takes ownership of a handle returned by a successful native call.
    ///
    /// # Safety
    /// `raw` must be NULL or a handle that nothing else will release and that may not outlive its parent.
    pub unsafe fn from_raw(raw: *mut sys::cgl_viz_pmi_t) -> crate::error::Result<Self> {
        match std::ptr::NonNull::new(raw) {
            Some(raw) => Ok(Self {
                raw,
                _parent: std::marker::PhantomData,
            }),
            None => Err(crate::error::Error::binding(
                "Pmi: native call returned a NULL handle",
            )),
        }
    }
    pub fn as_ptr(&self) -> *mut sys::cgl_viz_pmi_t {
        self.raw.as_ptr()
    }
    /// Gives up ownership; the caller must release the handle exactly once.
    pub fn into_raw(self) -> *mut sys::cgl_viz_pmi_t {
        let raw = self.raw.as_ptr();
        std::mem::forget(self);
        raw
    }
    /// Releases the handle now; dropping does the same.
    pub fn close(self) {}
}
impl<'g> Drop for Pmi<'g> {
    fn drop(&mut self) {
        unsafe { sys::cgl_viz_pmi_free(self.raw.as_ptr()) }
    }
}
impl<'g> std::fmt::Debug for Pmi<'g> {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        write!(f, "Pmi({:p})", self.raw)
    }
}

/// Display object for a graph root.
///
/// Releases the native handle on drop. Borrows its parent, so it cannot outlive it or see it change.
pub struct Presentable<'g> {
    pub(crate) raw: std::ptr::NonNull<sys::cgl_viz_presentable_t>,
    _parent: std::marker::PhantomData<&'g crate::Viewer<'g>>,
}
impl<'g> Presentable<'g> {
    /// Takes ownership of a handle returned by a successful native call.
    ///
    /// # Safety
    /// `raw` must be NULL or a handle that nothing else will release and that may not outlive its parent.
    pub unsafe fn from_raw(raw: *mut sys::cgl_viz_presentable_t) -> crate::error::Result<Self> {
        match std::ptr::NonNull::new(raw) {
            Some(raw) => Ok(Self {
                raw,
                _parent: std::marker::PhantomData,
            }),
            None => Err(crate::error::Error::binding(
                "Presentable: native call returned a NULL handle",
            )),
        }
    }
    pub fn as_ptr(&self) -> *mut sys::cgl_viz_presentable_t {
        self.raw.as_ptr()
    }
    /// Gives up ownership; the caller must release the handle exactly once.
    pub fn into_raw(self) -> *mut sys::cgl_viz_presentable_t {
        let raw = self.raw.as_ptr();
        std::mem::forget(self);
        raw
    }
    /// Releases the handle now; dropping does the same.
    pub fn close(self) {}
}
impl<'g> Drop for Presentable<'g> {
    fn drop(&mut self) {
        unsafe { sys::cgl_viz_presentable_free(self.raw.as_ptr()) }
    }
}
impl<'g> std::fmt::Debug for Presentable<'g> {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        write!(f, "Presentable({:p})", self.raw)
    }
}

/// Native or offscreen view handle.
///
/// Releases the native handle on drop. Borrows its parent, so it cannot outlive it or see it change.
pub struct View<'g> {
    pub(crate) raw: std::ptr::NonNull<sys::cgl_viz_view_t>,
    _parent: std::marker::PhantomData<&'g crate::Viewer<'g>>,
}
impl<'g> View<'g> {
    /// Takes ownership of a handle returned by a successful native call.
    ///
    /// # Safety
    /// `raw` must be NULL or a handle that nothing else will release and that may not outlive its parent.
    pub unsafe fn from_raw(raw: *mut sys::cgl_viz_view_t) -> crate::error::Result<Self> {
        match std::ptr::NonNull::new(raw) {
            Some(raw) => Ok(Self {
                raw,
                _parent: std::marker::PhantomData,
            }),
            None => Err(crate::error::Error::binding(
                "View: native call returned a NULL handle",
            )),
        }
    }
    pub fn as_ptr(&self) -> *mut sys::cgl_viz_view_t {
        self.raw.as_ptr()
    }
    /// Gives up ownership; the caller must release the handle exactly once.
    pub fn into_raw(self) -> *mut sys::cgl_viz_view_t {
        let raw = self.raw.as_ptr();
        std::mem::forget(self);
        raw
    }
    /// Releases the handle now; dropping does the same.
    pub fn close(self) {}
}
impl<'g> Drop for View<'g> {
    fn drop(&mut self) {
        unsafe { sys::cgl_viz_view_free(self.raw.as_ptr()) }
    }
}
impl<'g> std::fmt::Debug for View<'g> {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        write!(f, "View({:p})", self.raw)
    }
}

/// Viewer handle.
///
/// Releases the native handle on drop. Borrows its parent, so it cannot outlive it or see it change.
pub struct Viewer<'g> {
    pub(crate) raw: std::ptr::NonNull<sys::cgl_viz_viewer_t>,
    _parent: std::marker::PhantomData<&'g crate::Driver>,
}
impl<'g> Viewer<'g> {
    /// Takes ownership of a handle returned by a successful native call.
    ///
    /// # Safety
    /// `raw` must be NULL or a handle that nothing else will release and that may not outlive its parent.
    pub unsafe fn from_raw(raw: *mut sys::cgl_viz_viewer_t) -> crate::error::Result<Self> {
        match std::ptr::NonNull::new(raw) {
            Some(raw) => Ok(Self {
                raw,
                _parent: std::marker::PhantomData,
            }),
            None => Err(crate::error::Error::binding(
                "Viewer: native call returned a NULL handle",
            )),
        }
    }
    pub fn as_ptr(&self) -> *mut sys::cgl_viz_viewer_t {
        self.raw.as_ptr()
    }
    /// Gives up ownership; the caller must release the handle exactly once.
    pub fn into_raw(self) -> *mut sys::cgl_viz_viewer_t {
        let raw = self.raw.as_ptr();
        std::mem::forget(self);
        raw
    }
    /// Releases the handle now; dropping does the same.
    pub fn close(self) {}
}
impl<'g> Drop for Viewer<'g> {
    fn drop(&mut self) {
        unsafe { sys::cgl_viz_viewer_free(self.raw.as_ptr()) }
    }
}
impl<'g> std::fmt::Debug for Viewer<'g> {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        write!(f, "Viewer({:p})", self.raw)
    }
}
