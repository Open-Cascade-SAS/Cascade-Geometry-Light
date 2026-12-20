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

/// Options for cgl_io_ply_write_tds.
#[derive(Debug, Clone, PartialEq)]
pub struct IoPlyWriteOptions {
    /// Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 0.001 (millimeter). Default 0.
    pub file_length_unit_m: f64,
    /// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
    pub system_up_axis: crate::de::DeUpAxis,
    /// Up axis written to the file. Default CGL_DE_UP_AXIS_Y.
    pub file_up_axis: crate::de::DeUpAxis,
    /// True to write vertex normals. Default true.
    pub normals: bool,
    /// True to write vertex colors from the graph colors. Default true.
    pub colors: bool,
    /// True to write UV coordinates. Default false.
    pub tex_coords: bool,
    /// True to write the part id per element; both ids set is CGL_INVALID_ARGUMENT. Default true.
    pub part_id: bool,
    /// True to write the face id per element; requires part_id 0, which defaults to 1. Default false.
    pub face_id: bool,
    /// UTF-8 file comment. "" writes none.
    pub comment: String,
    /// UTF-8 file author. "" writes none.
    pub author: String,
    /// Format resource text applied after the fields above; its settings override them.
    pub config_text: Option<String>,
}
impl From<sys::cgl_io_ply_write_options_t> for IoPlyWriteOptions {
    fn from(raw: sys::cgl_io_ply_write_options_t) -> Self {
        Self {
            file_length_unit_m: raw.file_length_unit_m,
            system_up_axis: crate::de::DeUpAxis::from(raw.system_up_axis),
            file_up_axis: crate::de::DeUpAxis::from(raw.file_up_axis),
            normals: raw.normals != 0,
            colors: raw.colors != 0,
            tex_coords: raw.tex_coords != 0,
            part_id: raw.part_id != 0,
            face_id: raw.face_id != 0,
            comment: crate::buffers::copy_c_string(raw.comment),
            author: crate::buffers::copy_c_string(raw.author),
            config_text: crate::buffers::copy_c_string_opt(raw.config_text),
        }
    }
}
impl Default for IoPlyWriteOptions {
    fn default() -> Self {
        let d = sys::cgl_io_ply_write_options_t::default();
        Self {
            file_length_unit_m: d.file_length_unit_m,
            system_up_axis: crate::de::DeUpAxis::from(d.system_up_axis),
            file_up_axis: crate::de::DeUpAxis::from(d.file_up_axis),
            normals: d.normals != 0,
            colors: d.colors != 0,
            tex_coords: d.tex_coords != 0,
            part_id: d.part_id != 0,
            face_id: d.face_id != 0,
            comment: String::new(),
            author: String::new(),
            config_text: None,
        }
    }
}
impl IoPlyWriteOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_ply_write_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_ply_write_options_t::default();
        raw.file_length_unit_m = self.file_length_unit_m;
        raw.system_up_axis = sys::cgl_de_up_axis_t::from(self.system_up_axis);
        raw.file_up_axis = sys::cgl_de_up_axis_t::from(self.file_up_axis);
        raw.normals = i32::from(self.normals);
        raw.colors = i32::from(self.colors);
        raw.tex_coords = i32::from(self.tex_coords);
        raw.part_id = i32::from(self.part_id);
        raw.face_id = i32::from(self.face_id);
        raw.comment = keep.text("comment", &self.comment)?;
        raw.author = keep.text("author", &self.author)?;
        raw.config_text = keep.text_opt("config_text", self.config_text.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

#[cfg(cgl_has_io_ply)]
/// Copies every PLY setting with its default as format resource text. Edit it and pass it as config_text.
///
/// The text is UTF-8 and NUL-terminated.
pub fn config_text() -> crate::error::Result<String> {
    let mut count_0 = 0usize;
    crate::buffers::check_sizing(unsafe {
        sys::cgl_io_ply_config_text(ptr::null_mut(), 0, &mut count_0)
    })?;
    let mut buf_value = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
    if count_0 == 0 {
        return Ok(crate::buffers::text_from_nul_bytes(buf_value)?);
    }
    let mut written_0 = 0usize;
    crate::error::check(unsafe {
        sys::cgl_io_ply_config_text(
            crate::buffers::out_ptr(&mut buf_value).cast(),
            count_0,
            &mut written_0,
        )
    })?;
    crate::buffers::fit(&mut buf_value, written_0 * 1)?;
    Ok(crate::buffers::text_from_nul_bytes(buf_value)?)
}

#[cfg(cgl_has_io_ply)]
/// Read-only `io_ply` operations of a `Graph`.
#[derive(Clone, Copy)]
pub struct GraphIoPly<'a>(&'a crate::Graph);

#[cfg(cgl_has_io_ply)]
impl crate::Graph {
    /// Read-only `io_ply` operations.
    pub fn io_ply(&self) -> GraphIoPly<'_> {
        GraphIoPly(self)
    }
}

#[cfg(cgl_has_io_ply)]
impl<'a> GraphIoPly<'a> {
    /// Writes the whole graph (its root products, else its parentless topology) to a PLY file.
    ///
    /// Faces without a stored triangulation are written without triangles; run cgl_mesh_generate first.
    ///
    /// # Errors
    /// - `CGL_FORMAT_ERROR`: config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
    /// - `CGL_NOT_FOUND`: The graph has no product or topology to write.
    /// - `CGL_NOT_DONE`: The graph did not convert to an exchange document.
    /// - `CGL_IO_ERROR`: Filesystem failure or the PLY writer failed.
    pub fn write_tds(
        self,
        path: &str,
        options: &crate::io_ply::IoPlyWriteOptions,
    ) -> crate::error::Result<crate::de::DeReport> {
        let path_c = crate::buffers::c_string("path", path)?;
        let options_low = options.lower()?;
        let mut out_report = sys::cgl_de_report_t::default();
        crate::error::check(unsafe {
            sys::cgl_io_ply_write_tds(
                self.0.raw.as_ptr(),
                path_c.as_ptr(),
                &options_low.raw,
                &mut out_report,
            )
        })?;
        Ok(crate::de::DeReport::from(out_report))
    }
}
