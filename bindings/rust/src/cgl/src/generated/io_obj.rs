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

/// Options for cgl_io_obj_read_tds. Flags are 0 or 1; other values are rejected.
#[derive(Debug, Clone, PartialEq)]
pub struct IoObjReadOptions {
    /// Meters per file unit; finite, > 0. Default 1.0.
    pub file_length_unit_m: f64,
    /// Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
    pub length_unit_m: f64,
    /// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
    pub system_up_axis: crate::de::DeUpAxis,
    /// Up axis stored in the file. Default CGL_DE_UP_AXIS_Y.
    pub file_up_axis: crate::de::DeUpAxis,
    /// True to read vertices as single precision. Default false.
    pub single_precision: bool,
    /// True to build one triangulated face per group. Default false.
    pub create_shapes: bool,
    /// UTF-8 prefix of root names.
    pub root_prefix: Option<String>,
    /// True to keep data read before a reader error. Default true.
    pub fill_incomplete: bool,
    /// Memory limit in MiB; -1 for none, otherwise >= 0. Default -1.
    pub memory_limit_mib: i32,
    /// Format resource text applied after the fields above; keys it names win.
    pub config_text: Option<String>,
}
impl From<sys::cgl_io_obj_read_options_t> for IoObjReadOptions {
    fn from(raw: sys::cgl_io_obj_read_options_t) -> Self {
        Self {
            file_length_unit_m: raw.file_length_unit_m,
            length_unit_m: raw.length_unit_m,
            system_up_axis: crate::de::DeUpAxis::from(raw.system_up_axis),
            file_up_axis: crate::de::DeUpAxis::from(raw.file_up_axis),
            single_precision: raw.single_precision != 0,
            create_shapes: raw.create_shapes != 0,
            root_prefix: crate::buffers::copy_c_string_opt(raw.root_prefix),
            fill_incomplete: raw.fill_incomplete != 0,
            memory_limit_mib: raw.memory_limit_mib,
            config_text: crate::buffers::copy_c_string_opt(raw.config_text),
        }
    }
}
impl Default for IoObjReadOptions {
    fn default() -> Self {
        let d = sys::cgl_io_obj_read_options_t::default();
        Self {
            file_length_unit_m: d.file_length_unit_m,
            length_unit_m: d.length_unit_m,
            system_up_axis: crate::de::DeUpAxis::from(d.system_up_axis),
            file_up_axis: crate::de::DeUpAxis::from(d.file_up_axis),
            single_precision: d.single_precision != 0,
            create_shapes: d.create_shapes != 0,
            root_prefix: None,
            fill_incomplete: d.fill_incomplete != 0,
            memory_limit_mib: d.memory_limit_mib,
            config_text: None,
        }
    }
}
impl IoObjReadOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_obj_read_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_obj_read_options_t::default();
        raw.file_length_unit_m = self.file_length_unit_m;
        raw.length_unit_m = self.length_unit_m;
        raw.system_up_axis = sys::cgl_de_up_axis_t::from(self.system_up_axis);
        raw.file_up_axis = sys::cgl_de_up_axis_t::from(self.file_up_axis);
        raw.single_precision = i32::from(self.single_precision);
        raw.create_shapes = i32::from(self.create_shapes);
        raw.fill_incomplete = i32::from(self.fill_incomplete);
        raw.memory_limit_mib = self.memory_limit_mib;
        raw.root_prefix = keep.text_opt("root_prefix", self.root_prefix.as_deref())?;
        raw.config_text = keep.text_opt("config_text", self.config_text.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Options for cgl_io_obj_write_tds.
#[derive(Debug, Clone, PartialEq)]
pub struct IoObjWriteOptions {
    /// Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 1.0 (meter). Default 0.
    pub file_length_unit_m: f64,
    /// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
    pub system_up_axis: crate::de::DeUpAxis,
    /// Up axis written to the file. Default CGL_DE_UP_AXIS_Y.
    pub file_up_axis: crate::de::DeUpAxis,
    /// UTF-8 file comment. "" writes none.
    pub comment: String,
    /// UTF-8 file author. "" writes none.
    pub author: String,
    /// Format resource text applied after the fields above; keys it names win.
    pub config_text: Option<String>,
}
impl From<sys::cgl_io_obj_write_options_t> for IoObjWriteOptions {
    fn from(raw: sys::cgl_io_obj_write_options_t) -> Self {
        Self {
            file_length_unit_m: raw.file_length_unit_m,
            system_up_axis: crate::de::DeUpAxis::from(raw.system_up_axis),
            file_up_axis: crate::de::DeUpAxis::from(raw.file_up_axis),
            comment: crate::buffers::copy_c_string(raw.comment),
            author: crate::buffers::copy_c_string(raw.author),
            config_text: crate::buffers::copy_c_string_opt(raw.config_text),
        }
    }
}
impl Default for IoObjWriteOptions {
    fn default() -> Self {
        let d = sys::cgl_io_obj_write_options_t::default();
        Self {
            file_length_unit_m: d.file_length_unit_m,
            system_up_axis: crate::de::DeUpAxis::from(d.system_up_axis),
            file_up_axis: crate::de::DeUpAxis::from(d.file_up_axis),
            comment: String::new(),
            author: String::new(),
            config_text: None,
        }
    }
}
impl IoObjWriteOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_obj_write_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_obj_write_options_t::default();
        raw.file_length_unit_m = self.file_length_unit_m;
        raw.system_up_axis = sys::cgl_de_up_axis_t::from(self.system_up_axis);
        raw.file_up_axis = sys::cgl_de_up_axis_t::from(self.file_up_axis);
        raw.comment = keep.text("comment", &self.comment)?;
        raw.author = keep.text("author", &self.author)?;
        raw.config_text = keep.text_opt("config_text", self.config_text.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

#[cfg(cgl_has_io_obj)]
/// Copies every setting of the OBJ format with its default as format resource text; edit lines and pass them as config_text.
///
/// The text is UTF-8 and NUL-terminated.
pub fn config_text() -> crate::error::Result<String> {
    let mut count_0 = 0usize;
    crate::buffers::check_sizing(unsafe {
        sys::cgl_io_obj_config_text(ptr::null_mut(), 0, &mut count_0)
    })?;
    let mut buf_value = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
    if count_0 == 0 {
        return Ok(crate::buffers::text_from_nul_bytes(buf_value)?);
    }
    let mut written_0 = 0usize;
    crate::error::check(unsafe {
        sys::cgl_io_obj_config_text(
            crate::buffers::out_ptr(&mut buf_value).cast(),
            count_0,
            &mut written_0,
        )
    })?;
    crate::buffers::fit(&mut buf_value, written_0 * 1)?;
    Ok(crate::buffers::text_from_nul_bytes(buf_value)?)
}

/// Result of `read_tds`.
#[derive(Debug)]
pub struct IoObjReadTdsResult {
    /// Receives the new graph.
    pub graph: crate::Graph,
    /// CGL_NODE_ID_INVALID on failure.
    pub root: crate::core::NodeId,
    /// Optional Initialize with CGL_DE_REPORT_INIT.
    pub report: crate::de::DeReport,
}

#[cfg(cgl_has_io_obj)]
/// Reads an OBJ file into a new graph.
///
/// # Errors
/// - `CGL_FORMAT_ERROR`: The file is not valid OBJ or holds no shapes, or config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
/// - `CGL_IO_ERROR`: File unreadable or the file reader failed.
/// - `CGL_TOPOLOGY_INVALID`: Shapes did not convert to a graph.
/// - `CGL_NOT_DONE`: The assembly did not convert.
pub fn read_tds(
    path: &str,
    options: &crate::io_obj::IoObjReadOptions,
) -> crate::error::Result<crate::io_obj::IoObjReadTdsResult> {
    crate::initialize()?;
    let path_c = crate::buffers::c_string("path", path)?;
    let options_low = options.lower()?;
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let mut out_root = sys::cgl_node_id_t::default();
    let mut out_report = sys::cgl_de_report_t::default();
    crate::error::check(unsafe {
        sys::cgl_io_obj_read_tds(
            path_c.as_ptr(),
            &options_low.raw,
            &mut out_graph,
            &mut out_root,
            &mut out_report,
        )
    })?;
    Ok(crate::io_obj::IoObjReadTdsResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        root: crate::core::NodeId(out_root),
        report: crate::de::DeReport::from(out_report),
    })
}

#[cfg(cgl_has_io_obj)]
/// Read-only `io_obj` operations of a `Graph`.
#[derive(Clone, Copy)]
pub struct GraphIoObj<'a>(&'a crate::Graph);

#[cfg(cgl_has_io_obj)]
impl crate::Graph {
    /// Read-only `io_obj` operations.
    pub fn io_obj(&self) -> GraphIoObj<'_> {
        GraphIoObj(self)
    }
}

#[cfg(cgl_has_io_obj)]
impl<'a> GraphIoObj<'a> {
    /// Writes the whole graph (its root products, else its parentless topology) to an OBJ file.
    ///
    /// The stored triangulation of faces is written; faces without one are written without triangles (see cgl_mesh_generate ). The graph length unit is converted to the file unit.
    ///
    /// # Errors
    /// - `CGL_FORMAT_ERROR`: config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
    /// - `CGL_NOT_FOUND`: The graph has no product or topology to write.
    /// - `CGL_NOT_DONE`: The graph did not convert to a document.
    /// - `CGL_IO_ERROR`: Filesystem failure or the file writer failed.
    pub fn write_tds(
        self,
        path: &str,
        options: &crate::io_obj::IoObjWriteOptions,
    ) -> crate::error::Result<crate::de::DeReport> {
        let path_c = crate::buffers::c_string("path", path)?;
        let options_low = options.lower()?;
        let mut out_report = sys::cgl_de_report_t::default();
        crate::error::check(unsafe {
            sys::cgl_io_obj_write_tds(
                self.0.raw.as_ptr(),
                path_c.as_ptr(),
                &options_low.raw,
                &mut out_report,
            )
        })?;
        Ok(crate::de::DeReport::from(out_report))
    }
}
