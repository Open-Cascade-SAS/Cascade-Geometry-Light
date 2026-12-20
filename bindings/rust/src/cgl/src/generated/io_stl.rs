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

/// Options for cgl_io_stl_read_tds and cgl_io_stl_read_memory_tds.
#[derive(Debug, Clone, PartialEq)]
pub struct IoStlReadOptions {
    /// Angle in degrees \[0, 90\] used to merge vertices of the triangle mesh while reading; default 90. Used only when one_face_per_triangle is 0.
    pub merge_angle_deg: f64,
    /// True to read one face per triangle, 0 to read a single face that carries the whole triangulation (default).
    pub one_face_per_triangle: bool,
    /// Format resource text applied after the fields above; keys it names win.
    pub config_text: Option<String>,
}
impl From<sys::cgl_io_stl_read_options_t> for IoStlReadOptions {
    fn from(raw: sys::cgl_io_stl_read_options_t) -> Self {
        Self {
            merge_angle_deg: raw.merge_angle_deg,
            one_face_per_triangle: raw.one_face_per_triangle != 0,
            config_text: crate::buffers::copy_c_string_opt(raw.config_text),
        }
    }
}
impl Default for IoStlReadOptions {
    fn default() -> Self {
        let d = sys::cgl_io_stl_read_options_t::default();
        Self {
            merge_angle_deg: d.merge_angle_deg,
            one_face_per_triangle: d.one_face_per_triangle != 0,
            config_text: None,
        }
    }
}
impl IoStlReadOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_stl_read_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_stl_read_options_t::default();
        raw.merge_angle_deg = self.merge_angle_deg;
        raw.one_face_per_triangle = i32::from(self.one_face_per_triangle);
        raw.config_text = keep.text_opt("config_text", self.config_text.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Options for cgl_io_stl_write_tds and cgl_io_stl_write_memory_tds.
#[derive(Debug, Clone, PartialEq)]
pub struct IoStlWriteOptions {
    /// For ASCII text, 0 for binary (default).
    pub ascii: bool,
    /// Format resource text applied after the fields above; keys it names win.
    pub config_text: Option<String>,
}
impl From<sys::cgl_io_stl_write_options_t> for IoStlWriteOptions {
    fn from(raw: sys::cgl_io_stl_write_options_t) -> Self {
        Self {
            ascii: raw.ascii != 0,
            config_text: crate::buffers::copy_c_string_opt(raw.config_text),
        }
    }
}
impl Default for IoStlWriteOptions {
    fn default() -> Self {
        let d = sys::cgl_io_stl_write_options_t::default();
        Self {
            ascii: d.ascii != 0,
            config_text: None,
        }
    }
}
impl IoStlWriteOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_stl_write_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_stl_write_options_t::default();
        raw.ascii = i32::from(self.ascii);
        raw.config_text = keep.text_opt("config_text", self.config_text.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

#[cfg(cgl_has_io_stl)]
/// Copies every setting of the STL format with its default as format resource text; edit lines and pass them as config_text.
///
/// The text is UTF-8 and NUL-terminated.
pub fn config_text() -> crate::error::Result<String> {
    let mut count_0 = 0usize;
    crate::buffers::check_sizing(unsafe {
        sys::cgl_io_stl_config_text(ptr::null_mut(), 0, &mut count_0)
    })?;
    let mut buf_value = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
    if count_0 == 0 {
        return Ok(crate::buffers::text_from_nul_bytes(buf_value)?);
    }
    let mut written_0 = 0usize;
    crate::error::check(unsafe {
        sys::cgl_io_stl_config_text(
            crate::buffers::out_ptr(&mut buf_value).cast(),
            count_0,
            &mut written_0,
        )
    })?;
    crate::buffers::fit(&mut buf_value, written_0 * 1)?;
    Ok(crate::buffers::text_from_nul_bytes(buf_value)?)
}

/// Result of `read_memory_tds`.
#[derive(Debug)]
pub struct IoStlReadMemoryTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the first root node; CGL_NODE_ID_INVALID on failure.
    pub root: crate::core::NodeId,
    pub report: crate::de::DeReport,
}

#[cfg(cgl_has_io_stl)]
/// Reads STL data from memory into a freshly-created graph.
///
/// # Errors
/// - `CGL_FORMAT_ERROR`: The data is not a valid STL stream, or config_text was rejected as a whole.
/// - `CGL_TOPOLOGY_INVALID`: The shapes did not convert to a graph.
pub fn read_memory_tds(
    data: &[u8],
    options: Option<&crate::io_stl::IoStlReadOptions>,
) -> crate::error::Result<crate::io_stl::IoStlReadMemoryTdsResult> {
    crate::initialize()?;
    let options_low = options.map(|v| v.lower()).transpose()?;
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let mut out_root = sys::cgl_node_id_t::default();
    let mut out_report = sys::cgl_de_report_t::default();
    crate::error::check(unsafe {
        sys::cgl_io_stl_read_memory_tds(
            crate::buffers::slice_ptr(data).cast(),
            data.len(),
            options_low
                .as_ref()
                .map_or(ptr::null(), |v| &v.raw as *const _),
            &mut out_graph,
            &mut out_root,
            &mut out_report,
        )
    })?;
    Ok(crate::io_stl::IoStlReadMemoryTdsResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        root: crate::core::NodeId(out_root),
        report: crate::de::DeReport::from(out_report),
    })
}

/// Result of `read_tds`.
#[derive(Debug)]
pub struct IoStlReadTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the first root node; CGL_NODE_ID_INVALID on failure.
    pub root: crate::core::NodeId,
    pub report: crate::de::DeReport,
}

#[cfg(cgl_has_io_stl)]
/// Reads an STL file into a freshly-created graph.
///
/// # Errors
/// - `CGL_FORMAT_ERROR`: config_text was rejected as a whole, or the file holds no shapes.
/// - `CGL_IO_ERROR`: File not found, unreadable or rejected by the STL reader.
/// - `CGL_TOPOLOGY_INVALID`: The shapes did not convert to a graph.
pub fn read_tds(
    path: &str,
    options: Option<&crate::io_stl::IoStlReadOptions>,
) -> crate::error::Result<crate::io_stl::IoStlReadTdsResult> {
    crate::initialize()?;
    let path_c = crate::buffers::c_string("path", path)?;
    let options_low = options.map(|v| v.lower()).transpose()?;
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let mut out_root = sys::cgl_node_id_t::default();
    let mut out_report = sys::cgl_de_report_t::default();
    crate::error::check(unsafe {
        sys::cgl_io_stl_read_tds(
            path_c.as_ptr(),
            options_low
                .as_ref()
                .map_or(ptr::null(), |v| &v.raw as *const _),
            &mut out_graph,
            &mut out_root,
            &mut out_report,
        )
    })?;
    Ok(crate::io_stl::IoStlReadTdsResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        root: crate::core::NodeId(out_root),
        report: crate::de::DeReport::from(out_report),
    })
}

/// Result of `write_memory_tds`.
#[derive(Debug, Clone)]
pub struct IoStlWriteMemoryTdsResult {
    pub report: crate::de::DeReport,
    pub data: Vec<u8>,
}

#[cfg(cgl_has_io_stl)]
/// Read-only `io_stl` operations of a `Graph`.
#[derive(Clone, Copy)]
pub struct GraphIoStl<'a>(&'a crate::Graph);

#[cfg(cgl_has_io_stl)]
impl crate::Graph {
    /// Read-only `io_stl` operations.
    pub fn io_stl(&self) -> GraphIoStl<'_> {
        GraphIoStl(self)
    }
}

#[cfg(cgl_has_io_stl)]
impl<'a> GraphIoStl<'a> {
    /// Writes the whole graph as STL.
    ///
    /// The required size is readable on CGL_BUFFER_TOO_SMALL.
    ///
    /// # Errors
    /// - `CGL_FORMAT_ERROR`: config_text was rejected as a whole.
    /// - `CGL_NOT_FOUND`: The graph has no product or topology to write.
    /// - `CGL_NOT_DONE`: The graph did not convert to an exchange document.
    /// - `CGL_IO_ERROR`: STL writer failure.
    pub fn write_memory_tds(
        self,
        options: Option<&crate::io_stl::IoStlWriteOptions>,
    ) -> crate::error::Result<crate::io_stl::IoStlWriteMemoryTdsResult> {
        let options_low = options.map(|v| v.lower()).transpose()?;
        let mut out_report = sys::cgl_de_report_t::default();
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_io_stl_write_memory_tds(
                self.0.raw.as_ptr(),
                options_low
                    .as_ref()
                    .map_or(ptr::null(), |v| &v.raw as *const _),
                &mut out_report,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_data = crate::buffers::alloc_filled(count_0 * 1, 0)?;
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_io_stl_write_memory_tds(
                self.0.raw.as_ptr(),
                options_low
                    .as_ref()
                    .map_or(ptr::null(), |v| &v.raw as *const _),
                &mut out_report,
                crate::buffers::out_ptr(&mut buf_data).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_data, written_0 * 1)?;
        Ok(crate::io_stl::IoStlWriteMemoryTdsResult {
            report: crate::de::DeReport::from(out_report),
            data: buf_data,
        })
    }
    /// Writes the whole graph (its root products, else its parentless topology) to an STL file.
    ///
    /// # Errors
    /// - `CGL_FORMAT_ERROR`: config_text was rejected as a whole.
    /// - `CGL_NOT_FOUND`: The graph has no product or topology to write.
    /// - `CGL_NOT_DONE`: The graph did not convert to an exchange document.
    /// - `CGL_IO_ERROR`: Filesystem failure or STL writer failure.
    pub fn write_tds(
        self,
        path: &str,
        options: Option<&crate::io_stl::IoStlWriteOptions>,
    ) -> crate::error::Result<crate::de::DeReport> {
        let path_c = crate::buffers::c_string("path", path)?;
        let options_low = options.map(|v| v.lower()).transpose()?;
        let mut out_report = sys::cgl_de_report_t::default();
        crate::error::check(unsafe {
            sys::cgl_io_stl_write_tds(
                self.0.raw.as_ptr(),
                path_c.as_ptr(),
                options_low
                    .as_ref()
                    .map_or(ptr::null(), |v| &v.raw as *const _),
                &mut out_report,
            )
        })?;
        Ok(crate::de::DeReport::from(out_report))
    }
}
