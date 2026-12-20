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

/// ASCII BRep format version; each value selects a revision of the ASCII layout.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoBrepAsciiVersion {
    /// No curve-on-surface UV points.
    Version1 = 1,
    /// Stores curve-on-surface UV points.
    Version2 = 2,
    /// Stores normals of triangulation-only faces.
    Version3 = 3,
}
#[allow(non_upper_case_globals)]
impl IoBrepAsciiVersion {
    /// Newest layout (default).
    pub const Current: Self = Self::Version3;
}
impl From<IoBrepAsciiVersion> for sys::cgl_io_brep_ascii_version_t {
    fn from(value: IoBrepAsciiVersion) -> Self {
        match value {
            IoBrepAsciiVersion::Version1 => {
                sys::cgl_io_brep_ascii_version_t::CGL_IO_BREP_ASCII_VERSION_1
            }
            IoBrepAsciiVersion::Version2 => {
                sys::cgl_io_brep_ascii_version_t::CGL_IO_BREP_ASCII_VERSION_2
            }
            IoBrepAsciiVersion::Version3 => {
                sys::cgl_io_brep_ascii_version_t::CGL_IO_BREP_ASCII_VERSION_3
            }
        }
    }
}
impl From<sys::cgl_io_brep_ascii_version_t> for IoBrepAsciiVersion {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_brep_ascii_version_t) -> Self {
        match value {
            sys::cgl_io_brep_ascii_version_t::CGL_IO_BREP_ASCII_VERSION_1 => {
                IoBrepAsciiVersion::Version1
            }
            sys::cgl_io_brep_ascii_version_t::CGL_IO_BREP_ASCII_VERSION_2 => {
                IoBrepAsciiVersion::Version2
            }
            sys::cgl_io_brep_ascii_version_t::CGL_IO_BREP_ASCII_VERSION_3 => {
                IoBrepAsciiVersion::Version3
            }
            other => crate::buffers::unknown_enum("IoBrepAsciiVersion", other as u32),
        }
    }
}

/// Binary BRep format version; each value selects a revision of the binary layout.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoBrepBinaryVersion {
    /// No curve-on-surface UV points.
    Version1 = 1,
    /// Stores curve-on-surface UV points.
    Version2 = 2,
    /// Correct points on curve or surface.
    Version3 = 3,
    /// Stores normals of triangulation-only faces.
    Version4 = 4,
}
#[allow(non_upper_case_globals)]
impl IoBrepBinaryVersion {
    /// Newest layout (default).
    pub const Current: Self = Self::Version4;
}
impl From<IoBrepBinaryVersion> for sys::cgl_io_brep_binary_version_t {
    fn from(value: IoBrepBinaryVersion) -> Self {
        match value {
            IoBrepBinaryVersion::Version1 => {
                sys::cgl_io_brep_binary_version_t::CGL_IO_BREP_BINARY_VERSION_1
            }
            IoBrepBinaryVersion::Version2 => {
                sys::cgl_io_brep_binary_version_t::CGL_IO_BREP_BINARY_VERSION_2
            }
            IoBrepBinaryVersion::Version3 => {
                sys::cgl_io_brep_binary_version_t::CGL_IO_BREP_BINARY_VERSION_3
            }
            IoBrepBinaryVersion::Version4 => {
                sys::cgl_io_brep_binary_version_t::CGL_IO_BREP_BINARY_VERSION_4
            }
        }
    }
}
impl From<sys::cgl_io_brep_binary_version_t> for IoBrepBinaryVersion {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_brep_binary_version_t) -> Self {
        match value {
            sys::cgl_io_brep_binary_version_t::CGL_IO_BREP_BINARY_VERSION_1 => {
                IoBrepBinaryVersion::Version1
            }
            sys::cgl_io_brep_binary_version_t::CGL_IO_BREP_BINARY_VERSION_2 => {
                IoBrepBinaryVersion::Version2
            }
            sys::cgl_io_brep_binary_version_t::CGL_IO_BREP_BINARY_VERSION_3 => {
                IoBrepBinaryVersion::Version3
            }
            sys::cgl_io_brep_binary_version_t::CGL_IO_BREP_BINARY_VERSION_4 => {
                IoBrepBinaryVersion::Version4
            }
            other => crate::buffers::unknown_enum("IoBrepBinaryVersion", other as u32),
        }
    }
}

/// Options for cgl_io_brep_read_tds.
#[derive(Debug, Clone, PartialEq)]
pub struct IoBrepReadOptions {
    /// Format resource text applied after the fields above. See cgl_io_brep_config_text.
    pub config_text: Option<String>,
}
impl From<sys::cgl_io_brep_read_options_t> for IoBrepReadOptions {
    fn from(raw: sys::cgl_io_brep_read_options_t) -> Self {
        Self {
            config_text: crate::buffers::copy_c_string_opt(raw.config_text),
        }
    }
}
impl Default for IoBrepReadOptions {
    fn default() -> Self {
        let d = sys::cgl_io_brep_read_options_t::default();
        Self { config_text: None }
    }
}
impl IoBrepReadOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_brep_read_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_brep_read_options_t::default();
        raw.config_text = keep.text_opt("config_text", self.config_text.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Options for cgl_io_brep_write_tds.
#[derive(Debug, Clone, PartialEq)]
pub struct IoBrepWriteOptions {
    /// For the binary format, 0 for ASCII. Default true.
    pub binary: bool,
    /// Binary format version; used only when binary is 1. Default CGL_IO_BREP_BINARY_CURRENT.
    pub binary_version: crate::io_brep::IoBrepBinaryVersion,
    /// ASCII format version; used only when binary is 0. Default CGL_IO_BREP_ASCII_CURRENT.
    pub ascii_version: crate::io_brep::IoBrepAsciiVersion,
    /// True to store triangulations with the faces. Default true.
    pub triangles: bool,
    /// 1 to store triangulation normals; written only for binary output or ASCII version 3 and later. Default 1.
    pub normals: i32,
    /// Format resource text applied after the fields above. See cgl_io_brep_config_text.
    pub config_text: Option<String>,
}
impl From<sys::cgl_io_brep_write_options_t> for IoBrepWriteOptions {
    fn from(raw: sys::cgl_io_brep_write_options_t) -> Self {
        Self {
            binary: raw.binary != 0,
            binary_version: crate::io_brep::IoBrepBinaryVersion::from(raw.binary_version),
            ascii_version: crate::io_brep::IoBrepAsciiVersion::from(raw.ascii_version),
            triangles: raw.triangles != 0,
            normals: raw.normals,
            config_text: crate::buffers::copy_c_string_opt(raw.config_text),
        }
    }
}
impl Default for IoBrepWriteOptions {
    fn default() -> Self {
        let d = sys::cgl_io_brep_write_options_t::default();
        Self {
            binary: d.binary != 0,
            binary_version: crate::io_brep::IoBrepBinaryVersion::from(d.binary_version),
            ascii_version: crate::io_brep::IoBrepAsciiVersion::from(d.ascii_version),
            triangles: d.triangles != 0,
            normals: d.normals,
            config_text: None,
        }
    }
}
impl IoBrepWriteOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_brep_write_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_brep_write_options_t::default();
        raw.binary = i32::from(self.binary);
        raw.binary_version = sys::cgl_io_brep_binary_version_t::from(self.binary_version);
        raw.ascii_version = sys::cgl_io_brep_ascii_version_t::from(self.ascii_version);
        raw.triangles = i32::from(self.triangles);
        raw.normals = self.normals;
        raw.config_text = keep.text_opt("config_text", self.config_text.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

#[cfg(cgl_has_io_brep)]
/// Copies every BRep setting with its default as format resource text. Edit lines and pass the text as config_text; keys it names win over the typed fields.
///
/// Output is UTF-8, NUL-terminated.
pub fn config_text() -> crate::error::Result<String> {
    let mut count_0 = 0usize;
    crate::buffers::check_sizing(unsafe {
        sys::cgl_io_brep_config_text(ptr::null_mut(), 0, &mut count_0)
    })?;
    let mut buf_value = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
    if count_0 == 0 {
        return Ok(crate::buffers::text_from_nul_bytes(buf_value)?);
    }
    let mut written_0 = 0usize;
    crate::error::check(unsafe {
        sys::cgl_io_brep_config_text(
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
pub struct IoBrepReadTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the first read root; invalid on failure. Other roots: cgl_graph_root_products_begin.
    pub root: crate::core::NodeId,
    /// Optional Version must be CGL_DE_REPORT_VERSION_1.
    pub report: crate::de::DeReport,
}

#[cfg(cgl_has_io_brep)]
/// Reads a BRep file into a freshly created graph.
///
/// # Errors
/// - `CGL_FORMAT_ERROR`: config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text); or the file holds no shapes.
/// - `CGL_IO_ERROR`: File not found, unreadable, or not a valid BRep stream.
/// - `CGL_TOPOLOGY_INVALID`: Shapes did not convert to a graph.
/// - `CGL_NOT_DONE`: The exchange document did not convert to a graph.
pub fn read_tds(
    path: &str,
    options: &crate::io_brep::IoBrepReadOptions,
) -> crate::error::Result<crate::io_brep::IoBrepReadTdsResult> {
    crate::initialize()?;
    let path_c = crate::buffers::c_string("path", path)?;
    let options_low = options.lower()?;
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let mut out_root = sys::cgl_node_id_t::default();
    let mut out_report = sys::cgl_de_report_t::default();
    crate::error::check(unsafe {
        sys::cgl_io_brep_read_tds(
            path_c.as_ptr(),
            &options_low.raw,
            &mut out_graph,
            &mut out_root,
            &mut out_report,
        )
    })?;
    Ok(crate::io_brep::IoBrepReadTdsResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        root: crate::core::NodeId(out_root),
        report: crate::de::DeReport::from(out_report),
    })
}

#[cfg(cgl_has_io_brep)]
/// Read-only `io_brep` operations of a `Graph`.
#[derive(Clone, Copy)]
pub struct GraphIoBrep<'a>(&'a crate::Graph);

#[cfg(cgl_has_io_brep)]
impl crate::Graph {
    /// Read-only `io_brep` operations.
    pub fn io_brep(&self) -> GraphIoBrep<'_> {
        GraphIoBrep(self)
    }
}

#[cfg(cgl_has_io_brep)]
impl<'a> GraphIoBrep<'a> {
    /// Writes the whole graph (its root products, else its parentless topology) to a BRep file.
    ///
    /// Several roots are written as one compound.
    ///
    /// # Errors
    /// - `CGL_FORMAT_ERROR`: config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
    /// - `CGL_NOT_FOUND`: The graph has no product or topology to write.
    /// - `CGL_NOT_DONE`: The graph did not convert to an exchange document.
    /// - `CGL_IO_ERROR`: Filesystem failure or the format writer failed.
    pub fn write_tds(
        self,
        path: &str,
        options: &crate::io_brep::IoBrepWriteOptions,
    ) -> crate::error::Result<crate::de::DeReport> {
        let path_c = crate::buffers::c_string("path", path)?;
        let options_low = options.lower()?;
        let mut out_report = sys::cgl_de_report_t::default();
        crate::error::check(unsafe {
            sys::cgl_io_brep_write_tds(
                self.0.raw.as_ptr(),
                path_c.as_ptr(),
                &options_low.raw,
                &mut out_report,
            )
        })?;
        Ok(crate::de::DeReport::from(out_report))
    }
}
