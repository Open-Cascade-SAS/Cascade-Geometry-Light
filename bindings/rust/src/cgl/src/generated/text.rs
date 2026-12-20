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

/// Font style aspect.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TextFontAspect {
    /// Default.
    Regular = 0,
    Bold = 1,
    Italic = 2,
    BoldItalic = 3,
}
impl From<TextFontAspect> for sys::cgl_text_font_aspect_t {
    fn from(value: TextFontAspect) -> Self {
        match value {
            TextFontAspect::Regular => sys::cgl_text_font_aspect_t::CGL_TEXT_FONT_ASPECT_REGULAR,
            TextFontAspect::Bold => sys::cgl_text_font_aspect_t::CGL_TEXT_FONT_ASPECT_BOLD,
            TextFontAspect::Italic => sys::cgl_text_font_aspect_t::CGL_TEXT_FONT_ASPECT_ITALIC,
            TextFontAspect::BoldItalic => {
                sys::cgl_text_font_aspect_t::CGL_TEXT_FONT_ASPECT_BOLD_ITALIC
            }
        }
    }
}
impl From<sys::cgl_text_font_aspect_t> for TextFontAspect {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_text_font_aspect_t) -> Self {
        match value {
            sys::cgl_text_font_aspect_t::CGL_TEXT_FONT_ASPECT_REGULAR => TextFontAspect::Regular,
            sys::cgl_text_font_aspect_t::CGL_TEXT_FONT_ASPECT_BOLD => TextFontAspect::Bold,
            sys::cgl_text_font_aspect_t::CGL_TEXT_FONT_ASPECT_ITALIC => TextFontAspect::Italic,
            sys::cgl_text_font_aspect_t::CGL_TEXT_FONT_ASPECT_BOLD_ITALIC => {
                TextFontAspect::BoldItalic
            }
            other => crate::buffers::unknown_enum("TextFontAspect", other as u32),
        }
    }
}

/// Horizontal alignment of multi-line text relative to placement.location.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TextHalign {
    /// Default. Pen-x = placement.location.x.
    Left = 0,
    /// Each line centered on placement.location.x.
    Center = 1,
    /// Each line ends at placement.location.x.
    Right = 2,
}
impl From<TextHalign> for sys::cgl_text_halign_t {
    fn from(value: TextHalign) -> Self {
        match value {
            TextHalign::Left => sys::cgl_text_halign_t::CGL_TEXT_HALIGN_LEFT,
            TextHalign::Center => sys::cgl_text_halign_t::CGL_TEXT_HALIGN_CENTER,
            TextHalign::Right => sys::cgl_text_halign_t::CGL_TEXT_HALIGN_RIGHT,
        }
    }
}
impl From<sys::cgl_text_halign_t> for TextHalign {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_text_halign_t) -> Self {
        match value {
            sys::cgl_text_halign_t::CGL_TEXT_HALIGN_LEFT => TextHalign::Left,
            sys::cgl_text_halign_t::CGL_TEXT_HALIGN_CENTER => TextHalign::Center,
            sys::cgl_text_halign_t::CGL_TEXT_HALIGN_RIGHT => TextHalign::Right,
            other => crate::buffers::unknown_enum("TextHalign", other as u32),
        }
    }
}

/// Vertical alignment of the text block relative to placement.location.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TextValign {
    /// Bottom of the text block bounds.
    Bottom = 0,
    /// Default. Baseline of the first line.
    Baseline = 1,
    /// Vertical center of the text block bounds.
    Center = 2,
    /// Top of the text block bounds.
    Top = 3,
}
impl From<TextValign> for sys::cgl_text_valign_t {
    fn from(value: TextValign) -> Self {
        match value {
            TextValign::Bottom => sys::cgl_text_valign_t::CGL_TEXT_VALIGN_BOTTOM,
            TextValign::Baseline => sys::cgl_text_valign_t::CGL_TEXT_VALIGN_BASELINE,
            TextValign::Center => sys::cgl_text_valign_t::CGL_TEXT_VALIGN_CENTER,
            TextValign::Top => sys::cgl_text_valign_t::CGL_TEXT_VALIGN_TOP,
        }
    }
}
impl From<sys::cgl_text_valign_t> for TextValign {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_text_valign_t) -> Self {
        match value {
            sys::cgl_text_valign_t::CGL_TEXT_VALIGN_BOTTOM => TextValign::Bottom,
            sys::cgl_text_valign_t::CGL_TEXT_VALIGN_BASELINE => TextValign::Baseline,
            sys::cgl_text_valign_t::CGL_TEXT_VALIGN_CENTER => TextValign::Center,
            sys::cgl_text_valign_t::CGL_TEXT_VALIGN_TOP => TextValign::Top,
            other => crate::buffers::unknown_enum("TextValign", other as u32),
        }
    }
}

/// Info for cgl_text_measure, cgl_text_make_faces, cgl_text_make_wires, and cgl_text_make_wires_tds.
#[derive(Debug, Clone, PartialEq)]
pub struct TextInfo {
    /// Baseline frame; defaults to XOY.
    pub placement: crate::geom::Axis2Placement,
    /// Required, non-empty UTF-8 string.
    pub utf8_text: String,
    /// Family name (e.g. "Arial").
    pub font_family: Option<String>,
    /// Absolute path to a .ttf/.otf file.
    pub font_path: String,
    /// Style aspect; defaults to REGULAR.
    pub font_aspect: crate::text::TextFontAspect,
    /// Glyph size in model units; finite and > 0. No default; must be set.
    pub height: f64,
    /// Horizontal alignment; defaults to LEFT.
    pub horizontal_align: crate::text::TextHalign,
    /// Vertical alignment; defaults to BASELINE.
    pub vertical_align: crate::text::TextValign,
}
impl From<sys::cgl_text_info_t> for TextInfo {
    fn from(raw: sys::cgl_text_info_t) -> Self {
        Self {
            placement: crate::geom::Axis2Placement::from(raw.placement),
            utf8_text: crate::buffers::copy_c_string(raw.utf8_text),
            font_family: crate::buffers::copy_c_string_opt(raw.font_family),
            font_path: crate::buffers::copy_c_string(raw.font_path),
            font_aspect: crate::text::TextFontAspect::from(raw.font_aspect),
            height: raw.height,
            horizontal_align: crate::text::TextHalign::from(raw.horizontal_align),
            vertical_align: crate::text::TextValign::from(raw.vertical_align),
        }
    }
}
impl Default for TextInfo {
    fn default() -> Self {
        let d = sys::cgl_text_info_t::default();
        Self {
            placement: crate::geom::Axis2Placement::from(d.placement),
            utf8_text: String::new(),
            font_family: None,
            font_path: String::new(),
            font_aspect: crate::text::TextFontAspect::from(d.font_aspect),
            height: d.height,
            horizontal_align: crate::text::TextHalign::from(d.horizontal_align),
            vertical_align: crate::text::TextValign::from(d.vertical_align),
        }
    }
}
impl TextInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_text_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_text_info_t::default();
        raw.placement = sys::cgl_axis2_placement_t::from(self.placement);
        raw.font_aspect = sys::cgl_text_font_aspect_t::from(self.font_aspect);
        raw.height = self.height;
        raw.horizontal_align = sys::cgl_text_halign_t::from(self.horizontal_align);
        raw.vertical_align = sys::cgl_text_valign_t::from(self.vertical_align);
        raw.utf8_text = keep.text("utf8_text", &self.utf8_text)?;
        raw.font_family = keep.text_opt("font_family", self.font_family.as_deref())?;
        raw.font_path = keep.text("font_path", &self.font_path)?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Formatted text metrics returned by cgl_text_measure.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TextMetrics {
    /// Formatted text width in model units.
    pub width: f64,
    /// Formatted text height in model units.
    pub height: f64,
    /// Formatted local bounding box left coordinate.
    pub left: f64,
    /// Formatted local bounding box right coordinate.
    pub right: f64,
    /// Formatted local bounding box bottom coordinate.
    pub bottom: f64,
    /// Formatted local bounding box top coordinate.
    pub top: f64,
    /// Font ascender in model units.
    pub ascender: f64,
    /// Font descender in model units.
    pub descender: f64,
    /// Baseline-to-baseline distance in model units.
    pub line_spacing: f64,
}
impl From<sys::cgl_text_metrics_t> for TextMetrics {
    fn from(raw: sys::cgl_text_metrics_t) -> Self {
        Self {
            width: raw.width,
            height: raw.height,
            left: raw.left,
            right: raw.right,
            bottom: raw.bottom,
            top: raw.top,
            ascender: raw.ascender,
            descender: raw.descender,
            line_spacing: raw.line_spacing,
        }
    }
}
impl From<TextMetrics> for sys::cgl_text_metrics_t {
    fn from(value: TextMetrics) -> Self {
        let mut raw = sys::cgl_text_metrics_t::default();
        raw.width = value.width;
        raw.height = value.height;
        raw.left = value.left;
        raw.right = value.right;
        raw.bottom = value.bottom;
        raw.top = value.top;
        raw.ascender = value.ascender;
        raw.descender = value.descender;
        raw.line_spacing = value.line_spacing;
        raw
    }
}
impl Default for TextMetrics {
    fn default() -> Self {
        let d = sys::cgl_text_metrics_t::default();
        Self {
            width: d.width,
            height: d.height,
            left: d.left,
            right: d.right,
            bottom: d.bottom,
            top: d.top,
            ascender: d.ascender,
            descender: d.descender,
            line_spacing: d.line_spacing,
        }
    }
}

#[cfg(cgl_has_text)]
/// Measures formatted text without inserting topology into a graph.
///
/// Layout, font selection, fallback behavior, and alignment match cgl_text_make_faces. Metrics are reported in the local XY text coordinate system before info->placement is applied to generated topology. Use this to size labels, drawing annotations, engraving pockets, or downstream layout before creating faces or wires.
///
/// # Errors
/// - `CGL_GEOMETRY_INVALID`: Font could not be loaded, or the layout produced no geometry.
pub fn measure(info: &crate::text::TextInfo) -> crate::error::Result<crate::text::TextMetrics> {
    let info_low = info.lower()?;
    let mut out_metrics = sys::cgl_text_metrics_t::default();
    crate::error::check(unsafe { sys::cgl_text_measure(&info_low.raw, &mut out_metrics) })?;
    Ok(crate::text::TextMetrics::from(out_metrics))
}

#[cfg(cgl_has_text)]
/// Mutating `text` operations of a `Graph`.
pub struct GraphTextMut<'a>(&'a mut crate::Graph);

#[cfg(cgl_has_text)]
impl crate::Graph {
    /// Mutating `text` operations.
    pub fn text_mut(&mut self) -> GraphTextMut<'_> {
        GraphTextMut(self)
    }
}

#[cfg(cgl_has_text)]
impl<'a> GraphTextMut<'a> {
    /// Produces a Compound of planar faces from a string and inserts it into graph as a single root node.
    ///
    /// Multi-line input (newline-separated) is laid out with the alignment specified in info. When font_family does not match any installed font, or when individual glyphs are unsupported by the chosen face, a default fallback font is substituted without failing the call. Use font_path when you need a hard guarantee that a specific file is used; a missing file is reported as CGL_GEOMETRY_INVALID.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Font could not be loaded, or the layout produced no usable geometry.
    pub fn make_faces(
        &mut self,
        info: &crate::text::TextInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_compound = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_text_make_faces(self.0.raw.as_ptr(), &info_low.raw, &mut out_compound)
        })?;
        Ok(crate::core::NodeId(out_compound))
    }
    /// Produces a Compound of glyph outline wires from a string and inserts it into graph as a single root node.
    ///
    /// Layout, font selection, fallback and placement match cgl_text_make_faces. The wires are the boundary loops of the glyph faces: one closed wire per outer outline and per hole, in the placement of its glyph. Repeated characters share one wire definition per outline. The result contains no faces. Use the wires for laser and CNC paths, engraving curves and custom profiles. The wires are not filled; for filled glyphs use cgl_text_make_faces.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: The font could not be loaded, or the layout produced no outline wires.
    /// - `CGL_TOPOLOGY_INVALID`: A loop could not be turned into a wire, or the result could not be assembled. The graph may then hold unattached glyph faces.
    pub fn make_wires(
        &mut self,
        info: &crate::text::TextInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_compound = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_text_make_wires(self.0.raw.as_ptr(), &info_low.raw, &mut out_compound)
        })?;
        Ok(crate::core::NodeId(out_compound))
    }
    /// Produces a Compound of glyph outline wires from a string and inserts it into graph as a single root node.
    ///
    /// Layout, font selection, fallback behavior, and placement match cgl_text_make_faces. See cgl_text_make_wires for the wire contract.
    ///
    /// # Errors
    /// - `CGL_GEOMETRY_INVALID`: Font could not be loaded, or the layout produced no usable outline wires.
    /// - `CGL_TOPOLOGY_INVALID`: The wires could not be added to the graph.
    pub fn make_wires_tds(
        &mut self,
        info: &crate::text::TextInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_compound = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_text_make_wires_tds(self.0.raw.as_ptr(), &info_low.raw, &mut out_compound)
        })?;
        Ok(crate::core::NodeId(out_compound))
    }
}
