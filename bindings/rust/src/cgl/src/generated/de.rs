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

/// Outcome of a completed exchange call; a failed call returns a status instead.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum DeOutcome {
    /// Everything the format can hold was transferred.
    Complete = 0,
    /// Some data was dropped or adapted; see the categories.
    Partial = 1,
}
impl From<DeOutcome> for sys::cgl_de_outcome_t {
    fn from(value: DeOutcome) -> Self {
        match value {
            DeOutcome::Complete => sys::cgl_de_outcome_t::CGL_DE_OUTCOME_COMPLETE,
            DeOutcome::Partial => sys::cgl_de_outcome_t::CGL_DE_OUTCOME_PARTIAL,
        }
    }
}
impl From<sys::cgl_de_outcome_t> for DeOutcome {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_de_outcome_t) -> Self {
        match value {
            sys::cgl_de_outcome_t::CGL_DE_OUTCOME_COMPLETE => DeOutcome::Complete,
            sys::cgl_de_outcome_t::CGL_DE_OUTCOME_PARTIAL => DeOutcome::Partial,
            other => crate::buffers::unknown_enum("DeOutcome", other as u32),
        }
    }
}

/// Up axis of a mesh file or of the graph, for formats that store one.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum DeUpAxis {
    /// +Z up, +Y forward: the usual CAD convention.
    Z = 0,
    /// +Y up: the glTF and VRML convention.
    Y = 1,
}
impl From<DeUpAxis> for sys::cgl_de_up_axis_t {
    fn from(value: DeUpAxis) -> Self {
        match value {
            DeUpAxis::Z => sys::cgl_de_up_axis_t::CGL_DE_UP_AXIS_Z,
            DeUpAxis::Y => sys::cgl_de_up_axis_t::CGL_DE_UP_AXIS_Y,
        }
    }
}
impl From<sys::cgl_de_up_axis_t> for DeUpAxis {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_de_up_axis_t) -> Self {
        match value {
            sys::cgl_de_up_axis_t::CGL_DE_UP_AXIS_Z => DeUpAxis::Z,
            sys::cgl_de_up_axis_t::CGL_DE_UP_AXIS_Y => DeUpAxis::Y,
            other => crate::buffers::unknown_enum("DeUpAxis", other as u32),
        }
    }
}

/// Borrowed description of one supported data-exchange format.
#[derive(Debug, Clone, PartialEq)]
pub struct DeFormatInfo {
    /// Stable lowercase format id.
    pub id: String,
    /// Human-readable format label.
    pub label: String,
    /// Number of extensions reported by cgl_de_format_extensions.
    pub extension_count: usize,
    /// cgl_de_operation_flags_t mask of the native cgl_io_\<id>_* calls.
    pub native_ops: u32,
    /// cgl_de_operation_flags_t mask of the cgl_io_\<id>_*_tds calls.
    pub tds_ops: u32,
}
impl From<sys::cgl_de_format_info_t> for DeFormatInfo {
    fn from(raw: sys::cgl_de_format_info_t) -> Self {
        Self {
            id: crate::buffers::copy_c_string(raw.id),
            label: crate::buffers::copy_c_string(raw.label),
            extension_count: raw.extension_count,
            native_ops: raw.native_ops,
            tds_ops: raw.tds_ops,
        }
    }
}
impl Default for DeFormatInfo {
    fn default() -> Self {
        let d = sys::cgl_de_format_info_t::default();
        Self {
            id: String::new(),
            label: String::new(),
            extension_count: d.extension_count,
            native_ops: d.native_ops,
            tds_ops: d.tds_ops,
        }
    }
}

/// Summary of one *_tds read or write call.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct DeReport {
    /// COMPLETE when issue_count is zero, PARTIAL otherwise.
    pub outcome: crate::de::DeOutcome,
    /// Number of transfer issues reported by the format reader or writer.
    pub issue_count: u32,
    /// Bitwise OR of cgl_de_issue_category_t of the issues.
    pub issue_categories: u32,
}
impl From<sys::cgl_de_report_t> for DeReport {
    fn from(raw: sys::cgl_de_report_t) -> Self {
        Self {
            outcome: crate::de::DeOutcome::from(raw.outcome),
            issue_count: raw.issue_count,
            issue_categories: raw.issue_categories,
        }
    }
}
impl From<DeReport> for sys::cgl_de_report_t {
    fn from(value: DeReport) -> Self {
        let mut raw = sys::cgl_de_report_t::default();
        raw.outcome = sys::cgl_de_outcome_t::from(value.outcome);
        raw.issue_count = value.issue_count;
        raw.issue_categories = value.issue_categories;
        raw
    }
}
impl Default for DeReport {
    fn default() -> Self {
        let d = sys::cgl_de_report_t::default();
        Self {
            outcome: crate::de::DeOutcome::from(d.outcome),
            issue_count: d.issue_count,
            issue_categories: d.issue_categories,
        }
    }
}

#[cfg(cgl_has_de)]
/// Enumerates the lowercase extensions for a supported format id.
///
/// Extensions include the leading dot. Returned strings are library-owned and remain valid for the process lifetime.
///
/// # Errors
/// - `CGL_NOT_FOUND`: format_id is not supported by this build.
pub fn format_extensions(format_id: &str) -> crate::error::Result<Vec<String>> {
    let format_id_c = crate::buffers::c_string("format_id", format_id)?;
    let mut count_0 = 0usize;
    crate::buffers::check_sizing(unsafe {
        sys::cgl_de_format_extensions(format_id_c.as_ptr(), ptr::null_mut(), 0, &mut count_0)
    })?;
    let mut buf_extensions =
        crate::buffers::alloc_filled(count_0 * 1, ptr::null::<std::ffi::c_char>())?;
    if count_0 == 0 {
        return Ok(buf_extensions
            .into_iter()
            .map(crate::buffers::copy_c_string)
            .collect());
    }
    let mut written_0 = 0usize;
    crate::error::check(unsafe {
        sys::cgl_de_format_extensions(
            format_id_c.as_ptr(),
            crate::buffers::out_ptr(&mut buf_extensions).cast(),
            count_0,
            &mut written_0,
        )
    })?;
    crate::buffers::fit(&mut buf_extensions, written_0 * 1)?;
    Ok(buf_extensions
        .into_iter()
        .map(crate::buffers::copy_c_string)
        .collect())
}

#[cfg(cgl_has_de)]
/// Returns the format id for path.
///
/// The extension is the text after the last dot of path, matched case-insensitively.
///
/// The returned string is library-owned (one of the static tokens enumerated by cgl_de_format_ids) and never needs freeing.
pub fn format_id_from_path(path: &str) -> crate::error::Result<Option<String>> {
    let path_c = crate::buffers::c_string("path", path)?;
    let mut out_format_id: *const std::ffi::c_char = ptr::null();
    crate::error::check(unsafe {
        sys::cgl_de_format_id_from_path(path_c.as_ptr(), &mut out_format_id)
    })?;
    Ok(crate::buffers::copy_c_string_opt(out_format_id))
}

#[cfg(cgl_has_de)]
/// Enumerates the stable lowercase format ids the build supports.
///
/// The returned strings are library-owned and remain valid for the process lifetime.
pub fn format_ids() -> crate::error::Result<Vec<String>> {
    let mut count_0 = 0usize;
    crate::buffers::check_sizing(unsafe {
        sys::cgl_de_format_ids(ptr::null_mut(), 0, &mut count_0)
    })?;
    let mut buf_format_ids =
        crate::buffers::alloc_filled(count_0 * 1, ptr::null::<std::ffi::c_char>())?;
    if count_0 == 0 {
        return Ok(buf_format_ids
            .into_iter()
            .map(crate::buffers::copy_c_string)
            .collect());
    }
    let mut written_0 = 0usize;
    crate::error::check(unsafe {
        sys::cgl_de_format_ids(
            crate::buffers::out_ptr(&mut buf_format_ids).cast(),
            count_0,
            &mut written_0,
        )
    })?;
    crate::buffers::fit(&mut buf_format_ids, written_0 * 1)?;
    Ok(buf_format_ids
        .into_iter()
        .map(crate::buffers::copy_c_string)
        .collect())
}

#[cfg(cgl_has_de)]
/// Returns metadata for the index-th supported format.
///
/// # Errors
/// - `CGL_OUT_OF_RANGE`: Index is not a supported format index.
pub fn format_info_at(index: usize) -> crate::error::Result<crate::de::DeFormatInfo> {
    let mut out_info = sys::cgl_de_format_info_t::default();
    crate::error::check(unsafe { sys::cgl_de_format_info_at(index, &mut out_info) })?;
    Ok(crate::de::DeFormatInfo::from(out_info))
}

#[cfg(cgl_has_de)]
/// Returns metadata for a supported format id.
///
/// # Errors
/// - `CGL_NOT_FOUND`: format_id is not supported by this build.
pub fn format_info_by_id(format_id: &str) -> crate::error::Result<crate::de::DeFormatInfo> {
    let format_id_c = crate::buffers::c_string("format_id", format_id)?;
    let mut out_info = sys::cgl_de_format_info_t::default();
    crate::error::check(unsafe {
        sys::cgl_de_format_info_by_id(format_id_c.as_ptr(), &mut out_info)
    })?;
    Ok(crate::de::DeFormatInfo::from(out_info))
}
