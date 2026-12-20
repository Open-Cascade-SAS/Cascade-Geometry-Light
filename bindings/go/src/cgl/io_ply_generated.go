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

//go:build cgl_io_ply

package cgl

/*
#include <cgl/cgl.h>
#include <stdlib.h>
*/
import "C"

import (
	"runtime"
	"unsafe"
)

// IoPlyWriteOptions: options for cgl_io_ply_write_tds.
type IoPlyWriteOptions struct {
	// Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 0.001 (millimeter). Default 0.
	FileLengthUnitM float64
	// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
	SystemUpAxis DeUpAxis
	// Up axis written to the file. Default CGL_DE_UP_AXIS_Y.
	FileUpAxis DeUpAxis
	// True to write vertex normals. Default true.
	Normals bool
	// True to write vertex colors from the graph colors. Default true.
	Colors bool
	// True to write UV coordinates. Default false.
	TexCoords bool
	// True to write the part id per element; both ids set is CGL_INVALID_ARGUMENT. Default true.
	PartId bool
	// True to write the face id per element; requires part_id 0, which defaults to 1. Default false.
	FaceId bool
	// UTF-8 file comment. "" writes none.
	Comment string
	// UTF-8 file author. "" writes none.
	Author string
	// Format resource text applied after the fields above; its settings override them.
	ConfigText string
}

func cIoPlyWriteOptions(value IoPlyWriteOptions, ar *arena) C.cgl_io_ply_write_options_t {
	var result C.cgl_io_ply_write_options_t
	C.cgl_io_ply_write_options_init(&result)
	result.file_length_unit_m = C.double(value.FileLengthUnitM)
	result.system_up_axis = C.cgl_de_up_axis_t(value.SystemUpAxis)
	result.file_up_axis = C.cgl_de_up_axis_t(value.FileUpAxis)
	result.normals = C.int32_t(boolInt(value.Normals))
	result.colors = C.int32_t(boolInt(value.Colors))
	result.tex_coords = C.int32_t(boolInt(value.TexCoords))
	result.part_id = C.int32_t(boolInt(value.PartId))
	result.face_id = C.int32_t(boolInt(value.FaceId))
	result.comment = ar.optional(value.Comment)
	result.author = ar.optional(value.Author)
	result.config_text = ar.optional(value.ConfigText)
	return result
}

func goIoPlyWriteOptions(value C.cgl_io_ply_write_options_t) IoPlyWriteOptions {
	var result IoPlyWriteOptions
	result.FileLengthUnitM = float64(value.file_length_unit_m)
	result.SystemUpAxis = DeUpAxis(value.system_up_axis)
	result.FileUpAxis = DeUpAxis(value.file_up_axis)
	result.Normals = (value.normals != 0)
	result.Colors = (value.colors != 0)
	result.TexCoords = (value.tex_coords != 0)
	result.PartId = (value.part_id != 0)
	result.FaceId = (value.face_id != 0)
	result.Comment = C.GoString(value.comment)
	result.Author = C.GoString(value.author)
	result.ConfigText = C.GoString(value.config_text)
	return result
}

// DefaultIoPlyWriteOptions returns the record as the native initializer sets it.
func DefaultIoPlyWriteOptions() IoPlyWriteOptions {
	var native C.cgl_io_ply_write_options_t
	C.cgl_io_ply_write_options_init(&native)
	return goIoPlyWriteOptions(native)
}

// GraphIoPly holds the io ply operations of a Graph.
type GraphIoPly struct {
	recv *Graph
}

// IoPly returns the io ply operations of the Graph.
func (recv *Graph) IoPly() GraphIoPly { return GraphIoPly{recv} }

// IoPlyConfigText copies every PLY setting with its default as format resource text. Edit it and pass
// it as config_text.
//
// The text is UTF-8 and NUL-terminated.
//
// Wraps cgl_io_ply_config_text.
func IoPlyConfigText() (out string, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var n_0 C.size_t
	st := C.cgl_io_ply_config_text(nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]byte, int(n_0))
	var p_value *C.char
	if len(b_value) > 0 {
		p_value = (*C.char)(unsafe.Pointer(&b_value[0]))
	}
	if err = check(C.cgl_io_ply_config_text(p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	var r_value string
	if len(b_value) > 0 {
		r_value = string(b_value[:len(b_value)-1])
	}
	out = r_value
	return
}

// WriteTds writes the whole graph (its root products, else its parentless topology) to a PLY file.
//
// Faces without a stored triangulation are written without triangles; run cgl_mesh_generate first.
//
// Wraps cgl_io_ply_write_tds.
func (view GraphIoPly) WriteTds(path string, options *IoPlyWriteOptions) (out DeReport, err error) {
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
	s_path := ar.str(path)
	var v_options C.cgl_io_ply_write_options_t
	if options != nil {
		v_options = cIoPlyWriteOptions(*options, ar)
	} else {
		C.cgl_io_ply_write_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	if err = check(C.cgl_io_ply_write_tds(h_recv, s_path, p_options, &o_report)); err != nil {
		return
	}
	out = goDeReport(o_report)
	return
}
