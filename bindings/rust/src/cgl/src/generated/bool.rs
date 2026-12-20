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

/// Tunable parameters shared by all five boolean operations.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct BoolOptions {
    /// Additional fuzzy tolerance in model units; finite and >= 0; 0 adds none.
    pub fuzzy_value: f64,
    /// Must be 0 (off) or 1 (on).
    pub run_parallel: i32,
    /// Must be 0 (off) or 1 (on); 1 simplifies the result topology.
    pub simplify_result: i32,
    /// Angular tolerance in radians; finite and > 0; ignored when simplify_result is 0. Default 1.0e-2.
    pub simplify_angular_tolerance: f64,
}
impl From<sys::cgl_bool_options_t> for BoolOptions {
    fn from(raw: sys::cgl_bool_options_t) -> Self {
        Self {
            fuzzy_value: raw.fuzzy_value,
            run_parallel: raw.run_parallel,
            simplify_result: raw.simplify_result,
            simplify_angular_tolerance: raw.simplify_angular_tolerance,
        }
    }
}
impl From<BoolOptions> for sys::cgl_bool_options_t {
    fn from(value: BoolOptions) -> Self {
        let mut raw = sys::cgl_bool_options_t::default();
        raw.fuzzy_value = value.fuzzy_value;
        raw.run_parallel = value.run_parallel;
        raw.simplify_result = value.simplify_result;
        raw.simplify_angular_tolerance = value.simplify_angular_tolerance;
        raw
    }
}
impl Default for BoolOptions {
    fn default() -> Self {
        let d = sys::cgl_bool_options_t::default();
        Self {
            fuzzy_value: d.fuzzy_value,
            run_parallel: d.run_parallel,
            simplify_result: d.simplify_result,
            simplify_angular_tolerance: d.simplify_angular_tolerance,
        }
    }
}

#[cfg(cgl_has_bool)]
/// Mutating `bool` operations of a `Graph`.
pub struct GraphBoolMut<'a>(&'a mut crate::Graph);

#[cfg(cgl_has_bool)]
impl crate::Graph {
    /// Mutating `bool` operations.
    pub fn bool_mut(&mut self) -> GraphBoolMut<'_> {
        GraphBoolMut(self)
    }
}

#[cfg(cgl_has_bool)]
impl<'a> GraphBoolMut<'a> {
    /// Boolean Common (intersection) of two argument groups.
    ///
    /// Arguments may have any dimension; the result has the minimum dimension among the inputs.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: An input NodeId is invalid or removed.
    /// - `CGL_GEOMETRY_INVALID`: The boolean algorithm failed to produce a valid result.
    /// - `CGL_TOPOLOGY_INVALID`: The result topology was rejected.
    pub fn common_tds(
        &mut self,
        objects: &[crate::core::NodeId],
        tools: &[crate::core::NodeId],
        options: Option<&crate::bool::BoolOptions>,
    ) -> crate::error::Result<crate::core::NodeId> {
        let options_raw = options.map(|v| sys::cgl_bool_options_t::from(*v));
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_bool_common_tds(
                self.0.raw.as_ptr(),
                crate::buffers::slice_ptr(objects).cast(),
                objects.len(),
                crate::buffers::slice_ptr(tools).cast(),
                tools.len(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_root,
            )
        })?;
        Ok(crate::core::NodeId(out_root))
    }
    /// Boolean Cut (objects minus tools).
    ///
    /// The result is added to graph as a single new topology root.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: An input NodeId is invalid or removed.
    /// - `CGL_GEOMETRY_INVALID`: The boolean algorithm failed to produce a valid result.
    /// - `CGL_TOPOLOGY_INVALID`: The result topology was rejected.
    pub fn cut_tds(
        &mut self,
        objects: &[crate::core::NodeId],
        tools: &[crate::core::NodeId],
        options: Option<&crate::bool::BoolOptions>,
    ) -> crate::error::Result<crate::core::NodeId> {
        let options_raw = options.map(|v| sys::cgl_bool_options_t::from(*v));
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_bool_cut_tds(
                self.0.raw.as_ptr(),
                crate::buffers::slice_ptr(objects).cast(),
                objects.len(),
                crate::buffers::slice_ptr(tools).cast(),
                tools.len(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_root,
            )
        })?;
        Ok(crate::core::NodeId(out_root))
    }
    /// Boolean Fuse (union) of two argument groups.
    ///
    /// The result is added to graph as a single new topology root.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: An input NodeId is invalid or removed.
    /// - `CGL_GEOMETRY_INVALID`: The boolean algorithm failed to produce a valid result.
    /// - `CGL_TOPOLOGY_INVALID`: The result topology was rejected.
    pub fn fuse_tds(
        &mut self,
        objects: &[crate::core::NodeId],
        tools: &[crate::core::NodeId],
        options: Option<&crate::bool::BoolOptions>,
    ) -> crate::error::Result<crate::core::NodeId> {
        let options_raw = options.map(|v| sys::cgl_bool_options_t::from(*v));
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_bool_fuse_tds(
                self.0.raw.as_ptr(),
                crate::buffers::slice_ptr(objects).cast(),
                objects.len(),
                crate::buffers::slice_ptr(tools).cast(),
                tools.len(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_root,
            )
        })?;
        Ok(crate::core::NodeId(out_root))
    }
    /// Boolean Section: the intersection edges and vertices of all arguments.
    ///
    /// Arguments may be of any shape. The result is a Compound of the section edges and vertices, added to graph as a single root.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: An input NodeId is invalid or removed.
    /// - `CGL_GEOMETRY_INVALID`: The boolean algorithm failed to produce a valid result.
    /// - `CGL_TOPOLOGY_INVALID`: The result topology was rejected.
    pub fn section_tds(
        &mut self,
        objects: &[crate::core::NodeId],
        tools: &[crate::core::NodeId],
        options: Option<&crate::bool::BoolOptions>,
    ) -> crate::error::Result<crate::core::NodeId> {
        let options_raw = options.map(|v| sys::cgl_bool_options_t::from(*v));
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_bool_section_tds(
                self.0.raw.as_ptr(),
                crate::buffers::slice_ptr(objects).cast(),
                objects.len(),
                crate::buffers::slice_ptr(tools).cast(),
                tools.len(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_root,
            )
        })?;
        Ok(crate::core::NodeId(out_root))
    }
    /// Boolean Split: split each object using the tools as cutters.
    ///
    /// Tools contribute nothing to the result body; they merely partition the objects. The result is a Compound of the partitions, added as a single new topology root.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: An input NodeId is invalid or removed.
    /// - `CGL_GEOMETRY_INVALID`: The boolean algorithm failed to produce a valid result.
    /// - `CGL_TOPOLOGY_INVALID`: The result topology was rejected.
    pub fn split_tds(
        &mut self,
        objects: &[crate::core::NodeId],
        tools: &[crate::core::NodeId],
        options: Option<&crate::bool::BoolOptions>,
    ) -> crate::error::Result<crate::core::NodeId> {
        let options_raw = options.map(|v| sys::cgl_bool_options_t::from(*v));
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_bool_split_tds(
                self.0.raw.as_ptr(),
                crate::buffers::slice_ptr(objects).cast(),
                objects.len(),
                crate::buffers::slice_ptr(tools).cast(),
                tools.len(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_root,
            )
        })?;
        Ok(crate::core::NodeId(out_root))
    }
}
