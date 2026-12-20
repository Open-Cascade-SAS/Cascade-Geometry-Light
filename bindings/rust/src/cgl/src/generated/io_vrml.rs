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

/// VRML output representation.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoVrmlRepresentation {
    /// Shaded representation.
    Shaded = 0,
    /// Wireframe representation.
    Wireframe = 1,
    /// Shaded and wireframe representation.
    Both = 2,
}
impl From<IoVrmlRepresentation> for sys::cgl_io_vrml_representation_t {
    fn from(value: IoVrmlRepresentation) -> Self {
        match value {
            IoVrmlRepresentation::Shaded => {
                sys::cgl_io_vrml_representation_t::CGL_IO_VRML_REPRESENTATION_SHADED
            }
            IoVrmlRepresentation::Wireframe => {
                sys::cgl_io_vrml_representation_t::CGL_IO_VRML_REPRESENTATION_WIREFRAME
            }
            IoVrmlRepresentation::Both => {
                sys::cgl_io_vrml_representation_t::CGL_IO_VRML_REPRESENTATION_BOTH
            }
        }
    }
}
impl From<sys::cgl_io_vrml_representation_t> for IoVrmlRepresentation {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_vrml_representation_t) -> Self {
        match value {
            sys::cgl_io_vrml_representation_t::CGL_IO_VRML_REPRESENTATION_SHADED => {
                IoVrmlRepresentation::Shaded
            }
            sys::cgl_io_vrml_representation_t::CGL_IO_VRML_REPRESENTATION_WIREFRAME => {
                IoVrmlRepresentation::Wireframe
            }
            sys::cgl_io_vrml_representation_t::CGL_IO_VRML_REPRESENTATION_BOTH => {
                IoVrmlRepresentation::Both
            }
            other => crate::buffers::unknown_enum("IoVrmlRepresentation", other as u32),
        }
    }
}

/// Options for cgl_io_vrml_read_tds and cgl_io_vrml_read_memory_tds.
#[derive(Debug, Clone, PartialEq)]
pub struct IoVrmlReadOptions {
    /// Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
    pub length_unit_m: f64,
    /// Meters per file unit; finite, > 0. Default 1.
    pub file_length_unit_m: f64,
    /// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
    pub system_up_axis: crate::de::DeUpAxis,
    /// Up axis stored in the file. Default CGL_DE_UP_AXIS_Y.
    pub file_up_axis: crate::de::DeUpAxis,
    /// True to keep partially retrieved data when the reader hits an error (default), 0 to fail.
    pub fill_incomplete: bool,
    /// Format resource text applied after the fields above; keys it names win.
    pub config_text: Option<String>,
}
impl From<sys::cgl_io_vrml_read_options_t> for IoVrmlReadOptions {
    fn from(raw: sys::cgl_io_vrml_read_options_t) -> Self {
        Self {
            length_unit_m: raw.length_unit_m,
            file_length_unit_m: raw.file_length_unit_m,
            system_up_axis: crate::de::DeUpAxis::from(raw.system_up_axis),
            file_up_axis: crate::de::DeUpAxis::from(raw.file_up_axis),
            fill_incomplete: raw.fill_incomplete != 0,
            config_text: crate::buffers::copy_c_string_opt(raw.config_text),
        }
    }
}
impl Default for IoVrmlReadOptions {
    fn default() -> Self {
        let d = sys::cgl_io_vrml_read_options_t::default();
        Self {
            length_unit_m: d.length_unit_m,
            file_length_unit_m: d.file_length_unit_m,
            system_up_axis: crate::de::DeUpAxis::from(d.system_up_axis),
            file_up_axis: crate::de::DeUpAxis::from(d.file_up_axis),
            fill_incomplete: d.fill_incomplete != 0,
            config_text: None,
        }
    }
}
impl IoVrmlReadOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_vrml_read_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_vrml_read_options_t::default();
        raw.length_unit_m = self.length_unit_m;
        raw.file_length_unit_m = self.file_length_unit_m;
        raw.system_up_axis = sys::cgl_de_up_axis_t::from(self.system_up_axis);
        raw.file_up_axis = sys::cgl_de_up_axis_t::from(self.file_up_axis);
        raw.fill_incomplete = i32::from(self.fill_incomplete);
        raw.config_text = keep.text_opt("config_text", self.config_text.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Options for cgl_io_vrml_write_tds and cgl_io_vrml_write_memory_tds. The output length unit is the graph unit when it is known, else the format default.
#[derive(Debug, Clone, PartialEq)]
pub struct IoVrmlWriteOptions {
    /// Output representation. Default wireframe (the writer's own default).
    pub representation: crate::io_vrml::IoVrmlRepresentation,
    /// Format resource text applied after the fields above; keys it names win.
    pub config_text: Option<String>,
}
impl From<sys::cgl_io_vrml_write_options_t> for IoVrmlWriteOptions {
    fn from(raw: sys::cgl_io_vrml_write_options_t) -> Self {
        Self {
            representation: crate::io_vrml::IoVrmlRepresentation::from(raw.representation),
            config_text: crate::buffers::copy_c_string_opt(raw.config_text),
        }
    }
}
impl Default for IoVrmlWriteOptions {
    fn default() -> Self {
        let d = sys::cgl_io_vrml_write_options_t::default();
        Self {
            representation: crate::io_vrml::IoVrmlRepresentation::from(d.representation),
            config_text: None,
        }
    }
}
impl IoVrmlWriteOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_vrml_write_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_vrml_write_options_t::default();
        raw.representation = sys::cgl_io_vrml_representation_t::from(self.representation);
        raw.config_text = keep.text_opt("config_text", self.config_text.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

#[cfg(cgl_has_io_vrml)]
/// Copies every setting of the VRML format with its default as format resource text; edit lines and pass them as config_text.
///
/// The text is UTF-8 and NUL-terminated. When passed as config_text, unknown keys are ignored and a malformed line rejects the whole text ( CGL_FORMAT_ERROR ).
pub fn config_text() -> crate::error::Result<String> {
    let mut count_0 = 0usize;
    crate::buffers::check_sizing(unsafe {
        sys::cgl_io_vrml_config_text(ptr::null_mut(), 0, &mut count_0)
    })?;
    let mut buf_value = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
    if count_0 == 0 {
        return Ok(crate::buffers::text_from_nul_bytes(buf_value)?);
    }
    let mut written_0 = 0usize;
    crate::error::check(unsafe {
        sys::cgl_io_vrml_config_text(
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
pub struct IoVrmlReadMemoryTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the first root; CGL_NODE_ID_INVALID on failure. Other roots: cgl_graph_root_products_begin.
    pub root: crate::core::NodeId,
    pub report: crate::de::DeReport,
}

#[cfg(cgl_has_io_vrml)]
/// Reads VRML data from memory into a freshly-created graph.
///
/// # Errors
/// - `CGL_FORMAT_ERROR`: The data is not a valid VRML stream, or config_text was rejected (see cgl_io_vrml_config_text ).
/// - `CGL_TOPOLOGY_INVALID`: The shapes did not convert to a graph.
pub fn read_memory_tds(
    data: &[u8],
    options: Option<&crate::io_vrml::IoVrmlReadOptions>,
) -> crate::error::Result<crate::io_vrml::IoVrmlReadMemoryTdsResult> {
    crate::initialize()?;
    let options_low = options.map(|v| v.lower()).transpose()?;
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let mut out_root = sys::cgl_node_id_t::default();
    let mut out_report = sys::cgl_de_report_t::default();
    crate::error::check(unsafe {
        sys::cgl_io_vrml_read_memory_tds(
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
    Ok(crate::io_vrml::IoVrmlReadMemoryTdsResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        root: crate::core::NodeId(out_root),
        report: crate::de::DeReport::from(out_report),
    })
}

/// Result of `read_tds`.
#[derive(Debug)]
pub struct IoVrmlReadTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the first root; CGL_NODE_ID_INVALID on failure. Other roots: cgl_graph_root_products_begin.
    pub root: crate::core::NodeId,
    pub report: crate::de::DeReport,
}

#[cfg(cgl_has_io_vrml)]
/// Reads a VRML file into a freshly-created graph.
///
/// # Errors
/// - `CGL_FORMAT_ERROR`: config_text was rejected (see cgl_io_vrml_config_text ), or the file holds no shapes.
/// - `CGL_IO_ERROR`: File not found, unreadable or rejected by the format reader.
/// - `CGL_TOPOLOGY_INVALID`: The shapes did not convert to a graph.
pub fn read_tds(
    path: &str,
    options: Option<&crate::io_vrml::IoVrmlReadOptions>,
) -> crate::error::Result<crate::io_vrml::IoVrmlReadTdsResult> {
    crate::initialize()?;
    let path_c = crate::buffers::c_string("path", path)?;
    let options_low = options.map(|v| v.lower()).transpose()?;
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let mut out_root = sys::cgl_node_id_t::default();
    let mut out_report = sys::cgl_de_report_t::default();
    crate::error::check(unsafe {
        sys::cgl_io_vrml_read_tds(
            path_c.as_ptr(),
            options_low
                .as_ref()
                .map_or(ptr::null(), |v| &v.raw as *const _),
            &mut out_graph,
            &mut out_root,
            &mut out_report,
        )
    })?;
    Ok(crate::io_vrml::IoVrmlReadTdsResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        root: crate::core::NodeId(out_root),
        report: crate::de::DeReport::from(out_report),
    })
}

/// Result of `write_memory_tds`.
#[derive(Debug, Clone)]
pub struct IoVrmlWriteMemoryTdsResult {
    pub report: crate::de::DeReport,
    pub data: Vec<u8>,
}

#[cfg(cgl_has_io_vrml)]
/// Read-only `io_vrml` operations of a `Graph`.
#[derive(Clone, Copy)]
pub struct GraphIoVrml<'a>(&'a crate::Graph);

#[cfg(cgl_has_io_vrml)]
impl crate::Graph {
    /// Read-only `io_vrml` operations.
    pub fn io_vrml(&self) -> GraphIoVrml<'_> {
        GraphIoVrml(self)
    }
}

#[cfg(cgl_has_io_vrml)]
impl<'a> GraphIoVrml<'a> {
    /// Writes the whole graph as VRML.
    ///
    /// The required size is readable on CGL_BUFFER_TOO_SMALL. Mesh the graph first (see the file brief).
    ///
    /// # Errors
    /// - `CGL_FORMAT_ERROR`: config_text was rejected (see cgl_io_vrml_config_text ).
    /// - `CGL_NOT_FOUND`: The graph has no product or topology to write.
    /// - `CGL_NOT_DONE`: The graph did not convert to an exchange document.
    /// - `CGL_IO_ERROR`: Format writer failure.
    pub fn write_memory_tds(
        self,
        options: Option<&crate::io_vrml::IoVrmlWriteOptions>,
    ) -> crate::error::Result<crate::io_vrml::IoVrmlWriteMemoryTdsResult> {
        let options_low = options.map(|v| v.lower()).transpose()?;
        let mut out_report = sys::cgl_de_report_t::default();
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_io_vrml_write_memory_tds(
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
            sys::cgl_io_vrml_write_memory_tds(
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
        Ok(crate::io_vrml::IoVrmlWriteMemoryTdsResult {
            report: crate::de::DeReport::from(out_report),
            data: buf_data,
        })
    }
    /// Writes the whole graph (its root products, else its parentless topology) to a VRML file.
    ///
    /// Mesh the graph first (see the file brief).
    ///
    /// # Errors
    /// - `CGL_FORMAT_ERROR`: config_text was rejected (see cgl_io_vrml_config_text ).
    /// - `CGL_NOT_FOUND`: The graph has no product or topology to write.
    /// - `CGL_NOT_DONE`: The graph did not convert to an exchange document.
    /// - `CGL_IO_ERROR`: Filesystem failure or format writer failure.
    pub fn write_tds(
        self,
        path: &str,
        options: Option<&crate::io_vrml::IoVrmlWriteOptions>,
    ) -> crate::error::Result<crate::de::DeReport> {
        let path_c = crate::buffers::c_string("path", path)?;
        let options_low = options.map(|v| v.lower()).transpose()?;
        let mut out_report = sys::cgl_de_report_t::default();
        crate::error::check(unsafe {
            sys::cgl_io_vrml_write_tds(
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
