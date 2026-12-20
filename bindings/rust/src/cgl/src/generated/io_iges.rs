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

/// Entity kinds written to IGES.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoIgesBrepMode {
    /// Write faces as trimmed surfaces (default).
    Faces = 0,
    /// Write solids and shells as BRep entities.
    Brep = 1,
}
impl From<IoIgesBrepMode> for sys::cgl_io_iges_brep_mode_t {
    fn from(value: IoIgesBrepMode) -> Self {
        match value {
            IoIgesBrepMode::Faces => sys::cgl_io_iges_brep_mode_t::CGL_IO_IGES_BREP_FACES,
            IoIgesBrepMode::Brep => sys::cgl_io_iges_brep_mode_t::CGL_IO_IGES_BREP_BREP,
        }
    }
}
impl From<sys::cgl_io_iges_brep_mode_t> for IoIgesBrepMode {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_iges_brep_mode_t) -> Self {
        match value {
            sys::cgl_io_iges_brep_mode_t::CGL_IO_IGES_BREP_FACES => IoIgesBrepMode::Faces,
            sys::cgl_io_iges_brep_mode_t::CGL_IO_IGES_BREP_BREP => IoIgesBrepMode::Brep,
            other => crate::buffers::unknown_enum("IoIgesBrepMode", other as u32),
        }
    }
}

/// B-spline continuity requested for curves and surfaces on read.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoIgesBsplineContinuity {
    /// Keep C0 pieces.
    C0 = 0,
    /// Make C1 pieces (default).
    C1 = 1,
    /// Make C2 pieces.
    C2 = 2,
}
impl From<IoIgesBsplineContinuity> for sys::cgl_io_iges_bspline_continuity_t {
    fn from(value: IoIgesBsplineContinuity) -> Self {
        match value {
            IoIgesBsplineContinuity::C0 => {
                sys::cgl_io_iges_bspline_continuity_t::CGL_IO_IGES_BSPLINE_C0
            }
            IoIgesBsplineContinuity::C1 => {
                sys::cgl_io_iges_bspline_continuity_t::CGL_IO_IGES_BSPLINE_C1
            }
            IoIgesBsplineContinuity::C2 => {
                sys::cgl_io_iges_bspline_continuity_t::CGL_IO_IGES_BSPLINE_C2
            }
        }
    }
}
impl From<sys::cgl_io_iges_bspline_continuity_t> for IoIgesBsplineContinuity {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_iges_bspline_continuity_t) -> Self {
        match value {
            sys::cgl_io_iges_bspline_continuity_t::CGL_IO_IGES_BSPLINE_C0 => {
                IoIgesBsplineContinuity::C0
            }
            sys::cgl_io_iges_bspline_continuity_t::CGL_IO_IGES_BSPLINE_C1 => {
                IoIgesBsplineContinuity::C1
            }
            sys::cgl_io_iges_bspline_continuity_t::CGL_IO_IGES_BSPLINE_C2 => {
                IoIgesBsplineContinuity::C2
            }
            other => crate::buffers::unknown_enum("IoIgesBsplineContinuity", other as u32),
        }
    }
}

/// How the maximum tolerance applies on read.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoIgesMaxPrecisionMode {
    /// Prefer the maximum (default).
    Preferred = 0,
    /// Force the maximum.
    Forced = 1,
}
impl From<IoIgesMaxPrecisionMode> for sys::cgl_io_iges_max_precision_mode_t {
    fn from(value: IoIgesMaxPrecisionMode) -> Self {
        match value {
            IoIgesMaxPrecisionMode::Preferred => {
                sys::cgl_io_iges_max_precision_mode_t::CGL_IO_IGES_MAX_PRECISION_PREFERRED
            }
            IoIgesMaxPrecisionMode::Forced => {
                sys::cgl_io_iges_max_precision_mode_t::CGL_IO_IGES_MAX_PRECISION_FORCED
            }
        }
    }
}
impl From<sys::cgl_io_iges_max_precision_mode_t> for IoIgesMaxPrecisionMode {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_iges_max_precision_mode_t) -> Self {
        match value {
            sys::cgl_io_iges_max_precision_mode_t::CGL_IO_IGES_MAX_PRECISION_PREFERRED => {
                IoIgesMaxPrecisionMode::Preferred
            }
            sys::cgl_io_iges_max_precision_mode_t::CGL_IO_IGES_MAX_PRECISION_FORCED => {
                IoIgesMaxPrecisionMode::Forced
            }
            other => crate::buffers::unknown_enum("IoIgesMaxPrecisionMode", other as u32),
        }
    }
}

/// Entity written for planes.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoIgesPlaneMode {
    /// Write planes as plane entities (default).
    Plane = 0,
    /// Convert planes to B-spline surfaces.
    Bspline = 1,
}
impl From<IoIgesPlaneMode> for sys::cgl_io_iges_plane_mode_t {
    fn from(value: IoIgesPlaneMode) -> Self {
        match value {
            IoIgesPlaneMode::Plane => sys::cgl_io_iges_plane_mode_t::CGL_IO_IGES_PLANE_PLANE,
            IoIgesPlaneMode::Bspline => sys::cgl_io_iges_plane_mode_t::CGL_IO_IGES_PLANE_BSPLINE,
        }
    }
}
impl From<sys::cgl_io_iges_plane_mode_t> for IoIgesPlaneMode {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_iges_plane_mode_t) -> Self {
        match value {
            sys::cgl_io_iges_plane_mode_t::CGL_IO_IGES_PLANE_PLANE => IoIgesPlaneMode::Plane,
            sys::cgl_io_iges_plane_mode_t::CGL_IO_IGES_PLANE_BSPLINE => IoIgesPlaneMode::Bspline,
            other => crate::buffers::unknown_enum("IoIgesPlaneMode", other as u32),
        }
    }
}

/// Source of the shape precision on read.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoIgesPrecisionMode {
    /// Use the resolution stored in the file (default).
    File = 0,
    /// Use precision_value.
    User = 1,
}
impl From<IoIgesPrecisionMode> for sys::cgl_io_iges_precision_mode_t {
    fn from(value: IoIgesPrecisionMode) -> Self {
        match value {
            IoIgesPrecisionMode::File => {
                sys::cgl_io_iges_precision_mode_t::CGL_IO_IGES_PRECISION_FILE
            }
            IoIgesPrecisionMode::User => {
                sys::cgl_io_iges_precision_mode_t::CGL_IO_IGES_PRECISION_USER
            }
        }
    }
}
impl From<sys::cgl_io_iges_precision_mode_t> for IoIgesPrecisionMode {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_iges_precision_mode_t) -> Self {
        match value {
            sys::cgl_io_iges_precision_mode_t::CGL_IO_IGES_PRECISION_FILE => {
                IoIgesPrecisionMode::File
            }
            sys::cgl_io_iges_precision_mode_t::CGL_IO_IGES_PRECISION_USER => {
                IoIgesPrecisionMode::User
            }
            other => crate::buffers::unknown_enum("IoIgesPrecisionMode", other as u32),
        }
    }
}

/// Which curve representation a face boundary is built from on read.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoIgesSurfaceCurveMode {
    /// Use the file preference (default).
    Default = 0,
    /// Prefer parametric 2D curves.
    Prefer2d = 2,
    /// Always use parametric 2D curves.
    Force2d = -2,
    /// Prefer 3D curves.
    Prefer3d = 3,
    /// Always use 3D curves.
    Force3d = -3,
}
impl From<IoIgesSurfaceCurveMode> for sys::cgl_io_iges_surface_curve_mode_t {
    fn from(value: IoIgesSurfaceCurveMode) -> Self {
        match value {
            IoIgesSurfaceCurveMode::Default => {
                sys::cgl_io_iges_surface_curve_mode_t::CGL_IO_IGES_SURFACE_CURVE_DEFAULT
            }
            IoIgesSurfaceCurveMode::Prefer2d => {
                sys::cgl_io_iges_surface_curve_mode_t::CGL_IO_IGES_SURFACE_CURVE_PREFER_2D
            }
            IoIgesSurfaceCurveMode::Force2d => {
                sys::cgl_io_iges_surface_curve_mode_t::CGL_IO_IGES_SURFACE_CURVE_FORCE_2D
            }
            IoIgesSurfaceCurveMode::Prefer3d => {
                sys::cgl_io_iges_surface_curve_mode_t::CGL_IO_IGES_SURFACE_CURVE_PREFER_3D
            }
            IoIgesSurfaceCurveMode::Force3d => {
                sys::cgl_io_iges_surface_curve_mode_t::CGL_IO_IGES_SURFACE_CURVE_FORCE_3D
            }
        }
    }
}
impl From<sys::cgl_io_iges_surface_curve_mode_t> for IoIgesSurfaceCurveMode {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_iges_surface_curve_mode_t) -> Self {
        match value {
            sys::cgl_io_iges_surface_curve_mode_t::CGL_IO_IGES_SURFACE_CURVE_DEFAULT => {
                IoIgesSurfaceCurveMode::Default
            }
            sys::cgl_io_iges_surface_curve_mode_t::CGL_IO_IGES_SURFACE_CURVE_PREFER_2D => {
                IoIgesSurfaceCurveMode::Prefer2d
            }
            sys::cgl_io_iges_surface_curve_mode_t::CGL_IO_IGES_SURFACE_CURVE_FORCE_2D => {
                IoIgesSurfaceCurveMode::Force2d
            }
            sys::cgl_io_iges_surface_curve_mode_t::CGL_IO_IGES_SURFACE_CURVE_PREFER_3D => {
                IoIgesSurfaceCurveMode::Prefer3d
            }
            sys::cgl_io_iges_surface_curve_mode_t::CGL_IO_IGES_SURFACE_CURVE_FORCE_3D => {
                IoIgesSurfaceCurveMode::Force3d
            }
            other => crate::buffers::unknown_enum("IoIgesSurfaceCurveMode", other as u32),
        }
    }
}

/// Which resolution value is written to the file header.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoIgesWritePrecisionMode {
    /// Least shape tolerance.
    Least = -1,
    /// Average shape tolerance (default).
    Average = 0,
    /// Greatest shape tolerance.
    Greatest = 1,
    /// Use precision_value.
    Session = 2,
}
impl From<IoIgesWritePrecisionMode> for sys::cgl_io_iges_write_precision_mode_t {
    fn from(value: IoIgesWritePrecisionMode) -> Self {
        match value {
            IoIgesWritePrecisionMode::Least => {
                sys::cgl_io_iges_write_precision_mode_t::CGL_IO_IGES_WRITE_PRECISION_LEAST
            }
            IoIgesWritePrecisionMode::Average => {
                sys::cgl_io_iges_write_precision_mode_t::CGL_IO_IGES_WRITE_PRECISION_AVERAGE
            }
            IoIgesWritePrecisionMode::Greatest => {
                sys::cgl_io_iges_write_precision_mode_t::CGL_IO_IGES_WRITE_PRECISION_GREATEST
            }
            IoIgesWritePrecisionMode::Session => {
                sys::cgl_io_iges_write_precision_mode_t::CGL_IO_IGES_WRITE_PRECISION_SESSION
            }
        }
    }
}
impl From<sys::cgl_io_iges_write_precision_mode_t> for IoIgesWritePrecisionMode {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_iges_write_precision_mode_t) -> Self {
        match value {
            sys::cgl_io_iges_write_precision_mode_t::CGL_IO_IGES_WRITE_PRECISION_LEAST => {
                IoIgesWritePrecisionMode::Least
            }
            sys::cgl_io_iges_write_precision_mode_t::CGL_IO_IGES_WRITE_PRECISION_AVERAGE => {
                IoIgesWritePrecisionMode::Average
            }
            sys::cgl_io_iges_write_precision_mode_t::CGL_IO_IGES_WRITE_PRECISION_GREATEST => {
                IoIgesWritePrecisionMode::Greatest
            }
            sys::cgl_io_iges_write_precision_mode_t::CGL_IO_IGES_WRITE_PRECISION_SESSION => {
                IoIgesWritePrecisionMode::Session
            }
            other => crate::buffers::unknown_enum("IoIgesWritePrecisionMode", other as u32),
        }
    }
}

/// Options for cgl_io_iges_read_tds.
#[derive(Debug, Clone, PartialEq)]
pub struct IoIgesReadOptions {
    /// Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
    pub length_unit_m: f64,
    /// Default CGL_IO_IGES_BSPLINE_C1.
    pub bspline_continuity: crate::io_iges::IoIgesBsplineContinuity,
    /// Default CGL_IO_IGES_PRECISION_FILE.
    pub precision_mode: crate::io_iges::IoIgesPrecisionMode,
    /// Used for USER mode; finite, > 0. Default 0.0001.
    pub precision_value: f64,
    /// Default CGL_IO_IGES_MAX_PRECISION_PREFERRED.
    pub max_precision_mode: crate::io_iges::IoIgesMaxPrecisionMode,
    /// Finite, > 0. Default 1.
    pub max_precision_value: f64,
    /// True to run same-parameter on edges. Default false.
    pub same_parameter: bool,
    /// Default CGL_IO_IGES_SURFACE_CURVE_DEFAULT.
    pub surface_curve_mode: crate::io_iges::IoIgesSurfaceCurveMode,
    /// Radians; finite, >= 0. Default 0.57295779513.
    pub encode_regularity_angle: f64,
    /// 1 to split degree-1 B-splines. Default 0.
    pub approx_d1: i32,
    /// True to read entities that failed checks. Default false.
    pub faulty_entities: bool,
    /// True to skip blanked entities. Default false.
    pub only_visible: bool,
    /// True to read colors. Default true.
    pub colors: bool,
    /// True to read names. Default true.
    pub names: bool,
    /// True to read layers. Default true.
    pub layers: bool,
    /// Format resource text applied after the fields above; keys it names win.
    pub config_text: Option<String>,
}
impl From<sys::cgl_io_iges_read_options_t> for IoIgesReadOptions {
    fn from(raw: sys::cgl_io_iges_read_options_t) -> Self {
        Self {
            length_unit_m: raw.length_unit_m,
            bspline_continuity: crate::io_iges::IoIgesBsplineContinuity::from(
                raw.bspline_continuity,
            ),
            precision_mode: crate::io_iges::IoIgesPrecisionMode::from(raw.precision_mode),
            precision_value: raw.precision_value,
            max_precision_mode: crate::io_iges::IoIgesMaxPrecisionMode::from(
                raw.max_precision_mode,
            ),
            max_precision_value: raw.max_precision_value,
            same_parameter: raw.same_parameter != 0,
            surface_curve_mode: crate::io_iges::IoIgesSurfaceCurveMode::from(
                raw.surface_curve_mode,
            ),
            encode_regularity_angle: raw.encode_regularity_angle,
            approx_d1: raw.approx_d1,
            faulty_entities: raw.faulty_entities != 0,
            only_visible: raw.only_visible != 0,
            colors: raw.colors != 0,
            names: raw.names != 0,
            layers: raw.layers != 0,
            config_text: crate::buffers::copy_c_string_opt(raw.config_text),
        }
    }
}
impl Default for IoIgesReadOptions {
    fn default() -> Self {
        let d = sys::cgl_io_iges_read_options_t::default();
        Self {
            length_unit_m: d.length_unit_m,
            bspline_continuity: crate::io_iges::IoIgesBsplineContinuity::from(d.bspline_continuity),
            precision_mode: crate::io_iges::IoIgesPrecisionMode::from(d.precision_mode),
            precision_value: d.precision_value,
            max_precision_mode: crate::io_iges::IoIgesMaxPrecisionMode::from(d.max_precision_mode),
            max_precision_value: d.max_precision_value,
            same_parameter: d.same_parameter != 0,
            surface_curve_mode: crate::io_iges::IoIgesSurfaceCurveMode::from(d.surface_curve_mode),
            encode_regularity_angle: d.encode_regularity_angle,
            approx_d1: d.approx_d1,
            faulty_entities: d.faulty_entities != 0,
            only_visible: d.only_visible != 0,
            colors: d.colors != 0,
            names: d.names != 0,
            layers: d.layers != 0,
            config_text: None,
        }
    }
}
impl IoIgesReadOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_iges_read_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_iges_read_options_t::default();
        raw.length_unit_m = self.length_unit_m;
        raw.bspline_continuity =
            sys::cgl_io_iges_bspline_continuity_t::from(self.bspline_continuity);
        raw.precision_mode = sys::cgl_io_iges_precision_mode_t::from(self.precision_mode);
        raw.precision_value = self.precision_value;
        raw.max_precision_mode =
            sys::cgl_io_iges_max_precision_mode_t::from(self.max_precision_mode);
        raw.max_precision_value = self.max_precision_value;
        raw.same_parameter = i32::from(self.same_parameter);
        raw.surface_curve_mode =
            sys::cgl_io_iges_surface_curve_mode_t::from(self.surface_curve_mode);
        raw.encode_regularity_angle = self.encode_regularity_angle;
        raw.approx_d1 = self.approx_d1;
        raw.faulty_entities = i32::from(self.faulty_entities);
        raw.only_visible = i32::from(self.only_visible);
        raw.colors = i32::from(self.colors);
        raw.names = i32::from(self.names);
        raw.layers = i32::from(self.layers);
        raw.config_text = keep.text_opt("config_text", self.config_text.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Options for cgl_io_iges_write_tds.
#[derive(Debug, Clone, PartialEq)]
pub struct IoIgesWriteOptions {
    /// Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 0.001 (millimeter). Default 0.
    pub file_length_unit_m: f64,
    /// Default CGL_IO_IGES_BREP_FACES.
    pub brep_mode: crate::io_iges::IoIgesBrepMode,
    /// True to convert surfaces to elementary ones. Default false.
    pub convert_surface: bool,
    /// UTF-8 file author. "" writes none.
    pub author: String,
    /// UTF-8 sending company. "" writes none.
    pub organization: String,
    /// UTF-8 sending product. "" writes none.
    pub product_name: String,
    /// UTF-8 receiving company.
    pub receiver: String,
    /// Default CGL_IO_IGES_WRITE_PRECISION_AVERAGE.
    pub precision_mode: crate::io_iges::IoIgesWritePrecisionMode,
    /// Used for SESSION mode; finite, > 0. Default 0.0001.
    pub precision_value: f64,
    /// Default CGL_IO_IGES_PLANE_PLANE.
    pub plane_mode: crate::io_iges::IoIgesPlaneMode,
    /// True to write offset curves as B-splines. Default false.
    pub offset_mode: bool,
    /// True to write colors. Default true.
    pub colors: bool,
    /// True to write names. Default true.
    pub names: bool,
    /// True to write layers. Default true.
    pub layers: bool,
    /// Format resource text applied after the fields above; keys it names win.
    pub config_text: Option<String>,
}
impl From<sys::cgl_io_iges_write_options_t> for IoIgesWriteOptions {
    fn from(raw: sys::cgl_io_iges_write_options_t) -> Self {
        Self {
            file_length_unit_m: raw.file_length_unit_m,
            brep_mode: crate::io_iges::IoIgesBrepMode::from(raw.brep_mode),
            convert_surface: raw.convert_surface != 0,
            author: crate::buffers::copy_c_string(raw.author),
            organization: crate::buffers::copy_c_string(raw.organization),
            product_name: crate::buffers::copy_c_string(raw.product_name),
            receiver: crate::buffers::copy_c_string(raw.receiver),
            precision_mode: crate::io_iges::IoIgesWritePrecisionMode::from(raw.precision_mode),
            precision_value: raw.precision_value,
            plane_mode: crate::io_iges::IoIgesPlaneMode::from(raw.plane_mode),
            offset_mode: raw.offset_mode != 0,
            colors: raw.colors != 0,
            names: raw.names != 0,
            layers: raw.layers != 0,
            config_text: crate::buffers::copy_c_string_opt(raw.config_text),
        }
    }
}
impl Default for IoIgesWriteOptions {
    fn default() -> Self {
        let d = sys::cgl_io_iges_write_options_t::default();
        Self {
            file_length_unit_m: d.file_length_unit_m,
            brep_mode: crate::io_iges::IoIgesBrepMode::from(d.brep_mode),
            convert_surface: d.convert_surface != 0,
            author: String::new(),
            organization: String::new(),
            product_name: String::new(),
            receiver: String::new(),
            precision_mode: crate::io_iges::IoIgesWritePrecisionMode::from(d.precision_mode),
            precision_value: d.precision_value,
            plane_mode: crate::io_iges::IoIgesPlaneMode::from(d.plane_mode),
            offset_mode: d.offset_mode != 0,
            colors: d.colors != 0,
            names: d.names != 0,
            layers: d.layers != 0,
            config_text: None,
        }
    }
}
impl IoIgesWriteOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_iges_write_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_iges_write_options_t::default();
        raw.file_length_unit_m = self.file_length_unit_m;
        raw.brep_mode = sys::cgl_io_iges_brep_mode_t::from(self.brep_mode);
        raw.convert_surface = i32::from(self.convert_surface);
        raw.precision_mode = sys::cgl_io_iges_write_precision_mode_t::from(self.precision_mode);
        raw.precision_value = self.precision_value;
        raw.plane_mode = sys::cgl_io_iges_plane_mode_t::from(self.plane_mode);
        raw.offset_mode = i32::from(self.offset_mode);
        raw.colors = i32::from(self.colors);
        raw.names = i32::from(self.names);
        raw.layers = i32::from(self.layers);
        raw.author = keep.text("author", &self.author)?;
        raw.organization = keep.text("organization", &self.organization)?;
        raw.product_name = keep.text("product_name", &self.product_name)?;
        raw.receiver = keep.text("receiver", &self.receiver)?;
        raw.config_text = keep.text_opt("config_text", self.config_text.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

#[cfg(cgl_has_io_iges)]
/// Copies every setting of the IGES format with its default as format resource text; edit lines and pass them as config_text.
///
/// Output is UTF-8, NUL-terminated.
pub fn config_text() -> crate::error::Result<String> {
    let mut count_0 = 0usize;
    crate::buffers::check_sizing(unsafe {
        sys::cgl_io_iges_config_text(ptr::null_mut(), 0, &mut count_0)
    })?;
    let mut buf_value = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
    if count_0 == 0 {
        return Ok(crate::buffers::text_from_nul_bytes(buf_value)?);
    }
    let mut written_0 = 0usize;
    crate::error::check(unsafe {
        sys::cgl_io_iges_config_text(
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
pub struct IoIgesReadTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Use cgl_graph_root_products for all roots.
    pub root: crate::core::NodeId,
    /// Optional Initialize with CGL_DE_REPORT_INIT before the call; filled on success.
    pub report: crate::de::DeReport,
}

#[cfg(cgl_has_io_iges)]
/// Reads an IGES file into a freshly created graph.
///
/// The graph header takes the author, organization, file name, system id and preprocessor version of the IGES global section when the file has them.
///
/// # Errors
/// - `CGL_FORMAT_ERROR`: config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text); or the file holds no shapes.
/// - `CGL_IO_ERROR`: File not found, unreadable, or not valid IGES.
/// - `CGL_TOPOLOGY_INVALID`: Shapes did not convert to a graph.
/// - `CGL_NOT_DONE`: The exchange document did not convert to a graph.
pub fn read_tds(
    path: &str,
    options: &crate::io_iges::IoIgesReadOptions,
) -> crate::error::Result<crate::io_iges::IoIgesReadTdsResult> {
    crate::initialize()?;
    let path_c = crate::buffers::c_string("path", path)?;
    let options_low = options.lower()?;
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let mut out_root = sys::cgl_node_id_t::default();
    let mut out_report = sys::cgl_de_report_t::default();
    crate::error::check(unsafe {
        sys::cgl_io_iges_read_tds(
            path_c.as_ptr(),
            &options_low.raw,
            &mut out_graph,
            &mut out_root,
            &mut out_report,
        )
    })?;
    Ok(crate::io_iges::IoIgesReadTdsResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        root: crate::core::NodeId(out_root),
        report: crate::de::DeReport::from(out_report),
    })
}

#[cfg(cgl_has_io_iges)]
/// Read-only `io_iges` operations of a `Graph`.
#[derive(Clone, Copy)]
pub struct GraphIoIges<'a>(&'a crate::Graph);

#[cfg(cgl_has_io_iges)]
impl crate::Graph {
    /// Read-only `io_iges` operations.
    pub fn io_iges(&self) -> GraphIoIges<'_> {
        GraphIoIges(self)
    }
}

#[cfg(cgl_has_io_iges)]
impl<'a> GraphIoIges<'a> {
    /// Writes the whole graph (its root products, else its parentless topology) to an IGES file.
    ///
    /// # Errors
    /// - `CGL_FORMAT_ERROR`: config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
    /// - `CGL_NOT_FOUND`: The graph has no product or topology to write.
    /// - `CGL_NOT_DONE`: The graph did not convert to an exchange document.
    /// - `CGL_IO_ERROR`: Filesystem failure or the format writer failed.
    pub fn write_tds(
        self,
        path: &str,
        options: &crate::io_iges::IoIgesWriteOptions,
    ) -> crate::error::Result<crate::de::DeReport> {
        let path_c = crate::buffers::c_string("path", path)?;
        let options_low = options.lower()?;
        let mut out_report = sys::cgl_de_report_t::default();
        crate::error::check(unsafe {
            sys::cgl_io_iges_write_tds(
                self.0.raw.as_ptr(),
                path_c.as_ptr(),
                &options_low.raw,
                &mut out_report,
            )
        })?;
        Ok(crate::de::DeReport::from(out_report))
    }
}
