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

//go:build cgl_text

package cgl

/*
#include <cgl/cgl.h>
#include <stdlib.h>
*/
import "C"

import (
	"runtime"
)

// TextFontAspect: font style aspect.
type TextFontAspect int32

const (
	// TextFontAspectRegular default.
	TextFontAspectRegular    TextFontAspect = 0
	TextFontAspectBold       TextFontAspect = 1
	TextFontAspectItalic     TextFontAspect = 2
	TextFontAspectBoldItalic TextFontAspect = 3
)

// TextHalign: horizontal alignment of multi-line text relative to placement.location.
type TextHalign int32

const (
	// TextHalignLeft default. Pen-x = placement.location.x.
	TextHalignLeft TextHalign = 0
	// TextHalignCenter each line centered on placement.location.x.
	TextHalignCenter TextHalign = 1
	// TextHalignRight each line ends at placement.location.x.
	TextHalignRight TextHalign = 2
)

// TextValign: vertical alignment of the text block relative to placement.location.
type TextValign int32

const (
	// TextValignBottom bottom of the text block bounds.
	TextValignBottom TextValign = 0
	// TextValignBaseline default. Baseline of the first line.
	TextValignBaseline TextValign = 1
	// TextValignCenter vertical center of the text block bounds.
	TextValignCenter TextValign = 2
	// TextValignTop top of the text block bounds.
	TextValignTop TextValign = 3
)

// TextInfo: info for cgl_text_measure, cgl_text_make_faces, cgl_text_make_wires, and
// cgl_text_make_wires_tds.
type TextInfo struct {
	// Baseline frame; defaults to XOY.
	Placement Axis2Placement
	// Required, non-empty UTF-8 string.
	Utf8Text string
	// Family name (e.g. "Arial").
	FontFamily string
	// Absolute path to a .ttf/.otf file.
	FontPath string
	// Style aspect; defaults to REGULAR.
	FontAspect TextFontAspect
	// Glyph size in model units; finite and > 0. No default; must be set.
	Height float64
	// Horizontal alignment; defaults to LEFT.
	HorizontalAlign TextHalign
	// Vertical alignment; defaults to BASELINE.
	VerticalAlign TextValign
}

func cTextInfo(value TextInfo, ar *arena) C.cgl_text_info_t {
	var result C.cgl_text_info_t
	C.cgl_text_info_init(&result)
	result.placement = cAxis2Placement(value.Placement)
	result.utf8_text = ar.optional(value.Utf8Text)
	result.font_family = ar.optional(value.FontFamily)
	result.font_path = ar.optional(value.FontPath)
	result.font_aspect = C.cgl_text_font_aspect_t(value.FontAspect)
	result.height = C.double(value.Height)
	result.horizontal_align = C.cgl_text_halign_t(value.HorizontalAlign)
	result.vertical_align = C.cgl_text_valign_t(value.VerticalAlign)
	return result
}

func goTextInfo(value C.cgl_text_info_t) TextInfo {
	var result TextInfo
	result.Placement = goAxis2Placement(value.placement)
	result.Utf8Text = C.GoString(value.utf8_text)
	result.FontFamily = C.GoString(value.font_family)
	result.FontPath = C.GoString(value.font_path)
	result.FontAspect = TextFontAspect(value.font_aspect)
	result.Height = float64(value.height)
	result.HorizontalAlign = TextHalign(value.horizontal_align)
	result.VerticalAlign = TextValign(value.vertical_align)
	return result
}

// DefaultTextInfo returns the record as the native initializer sets it.
func DefaultTextInfo() TextInfo {
	var native C.cgl_text_info_t
	C.cgl_text_info_init(&native)
	return goTextInfo(native)
}

// TextMetrics: formatted text metrics returned by cgl_text_measure.
type TextMetrics struct {
	// Formatted text width in model units.
	Width float64
	// Formatted text height in model units.
	Height float64
	// Formatted local bounding box left coordinate.
	Left float64
	// Formatted local bounding box right coordinate.
	Right float64
	// Formatted local bounding box bottom coordinate.
	Bottom float64
	// Formatted local bounding box top coordinate.
	Top float64
	// Font ascender in model units.
	Ascender float64
	// Font descender in model units.
	Descender float64
	// Baseline-to-baseline distance in model units.
	LineSpacing float64
}

func cTextMetrics(value TextMetrics) C.cgl_text_metrics_t {
	var result C.cgl_text_metrics_t
	C.cgl_text_metrics_init(&result)
	result.width = C.double(value.Width)
	result.height = C.double(value.Height)
	result.left = C.double(value.Left)
	result.right = C.double(value.Right)
	result.bottom = C.double(value.Bottom)
	result.top = C.double(value.Top)
	result.ascender = C.double(value.Ascender)
	result.descender = C.double(value.Descender)
	result.line_spacing = C.double(value.LineSpacing)
	return result
}

func goTextMetrics(value C.cgl_text_metrics_t) TextMetrics {
	var result TextMetrics
	result.Width = float64(value.width)
	result.Height = float64(value.height)
	result.Left = float64(value.left)
	result.Right = float64(value.right)
	result.Bottom = float64(value.bottom)
	result.Top = float64(value.top)
	result.Ascender = float64(value.ascender)
	result.Descender = float64(value.descender)
	result.LineSpacing = float64(value.line_spacing)
	return result
}

// GraphText holds the text operations of a Graph.
type GraphText struct {
	recv *Graph
}

// Text returns the text operations of the Graph.
func (recv *Graph) Text() GraphText { return GraphText{recv} }

// MakeFaces produces a Compound of planar faces from a string and inserts it into graph as a single
// root node.
//
// Multi-line input (newline-separated) is laid out with the alignment specified in info. When
// font_family does not match any installed font, or when individual glyphs are unsupported by the
// chosen face, a default fallback font is substituted without failing the call. Use font_path when you
// need a hard guarantee that a specific file is used; a missing file is reported as
// CGL_GEOMETRY_INVALID.
//
// Wraps cgl_text_make_faces.
func (view GraphText) MakeFaces(info *TextInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_text_info_t
	if info != nil {
		v_info = cTextInfo(*info, ar)
	} else {
		C.cgl_text_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_compound C.cgl_node_id_t
	if err = check(C.cgl_text_make_faces(h_recv, p_info, &o_compound)); err != nil {
		return
	}
	out = goNodeId(o_compound)
	return
}

// MakeWires produces a Compound of glyph outline wires from a string and inserts it into graph as a
// single root node.
//
// Layout, font selection, fallback and placement match cgl_text_make_faces. The wires are the boundary
// loops of the glyph faces: one closed wire per outer outline and per hole, in the placement of its
// glyph. Repeated characters share one wire definition per outline. The result contains no faces. Use
// the wires for laser and CNC paths, engraving curves and custom profiles. The wires are not filled;
// for filled glyphs use cgl_text_make_faces.
//
// Wraps cgl_text_make_wires.
func (view GraphText) MakeWires(info *TextInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_text_info_t
	if info != nil {
		v_info = cTextInfo(*info, ar)
	} else {
		C.cgl_text_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_compound C.cgl_node_id_t
	if err = check(C.cgl_text_make_wires(h_recv, p_info, &o_compound)); err != nil {
		return
	}
	out = goNodeId(o_compound)
	return
}

// MakeWiresTds produces a Compound of glyph outline wires from a string and inserts it into graph as a
// single root node.
//
// Layout, font selection, fallback behavior, and placement match cgl_text_make_faces. See
// cgl_text_make_wires for the wire contract.
//
// Wraps cgl_text_make_wires_tds.
func (view GraphText) MakeWiresTds(info *TextInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_text_info_t
	if info != nil {
		v_info = cTextInfo(*info, ar)
	} else {
		C.cgl_text_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_compound C.cgl_node_id_t
	if err = check(C.cgl_text_make_wires_tds(h_recv, p_info, &o_compound)); err != nil {
		return
	}
	out = goNodeId(o_compound)
	return
}

// TextMeasure measures formatted text without inserting topology into a graph.
//
// Layout, font selection, fallback behavior, and alignment match cgl_text_make_faces. Metrics are
// reported in the local XY text coordinate system before info->placement is applied to generated
// topology. Use this to size labels, drawing annotations, engraving pockets, or downstream layout
// before creating faces or wires.
//
// Wraps cgl_text_measure.
func TextMeasure(info *TextInfo) (out TextMetrics, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	var v_info C.cgl_text_info_t
	if info != nil {
		v_info = cTextInfo(*info, ar)
	} else {
		C.cgl_text_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_metrics C.cgl_text_metrics_t
	C.cgl_text_metrics_init(&o_metrics)
	if err = check(C.cgl_text_measure(p_info, &o_metrics)); err != nil {
		return
	}
	out = goTextMetrics(o_metrics)
	return
}
