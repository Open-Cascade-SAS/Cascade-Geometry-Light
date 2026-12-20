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

//go:build cgl_io_obj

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

// IoObjReadOptions: options for cgl_io_obj_read_tds. Flags are 0 or 1; other values are rejected.
type IoObjReadOptions struct {
	// Meters per file unit; finite, > 0. Default 1.0.
	FileLengthUnitM float64
	// Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
	LengthUnitM float64
	// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
	SystemUpAxis DeUpAxis
	// Up axis stored in the file. Default CGL_DE_UP_AXIS_Y.
	FileUpAxis DeUpAxis
	// True to read vertices as single precision. Default false.
	SinglePrecision bool
	// True to build one triangulated face per group. Default false.
	CreateShapes bool
	// UTF-8 prefix of root names.
	RootPrefix string
	// True to keep data read before a reader error. Default true.
	FillIncomplete bool
	// Memory limit in MiB; -1 for none, otherwise >= 0. Default -1.
	MemoryLimitMib int32
	// Format resource text applied after the fields above; keys it names win.
	ConfigText string
}

func cIoObjReadOptions(value IoObjReadOptions, ar *arena) C.cgl_io_obj_read_options_t {
	var result C.cgl_io_obj_read_options_t
	C.cgl_io_obj_read_options_init(&result)
	result.file_length_unit_m = C.double(value.FileLengthUnitM)
	result.length_unit_m = C.double(value.LengthUnitM)
	result.system_up_axis = C.cgl_de_up_axis_t(value.SystemUpAxis)
	result.file_up_axis = C.cgl_de_up_axis_t(value.FileUpAxis)
	result.single_precision = C.int32_t(boolInt(value.SinglePrecision))
	result.create_shapes = C.int32_t(boolInt(value.CreateShapes))
	result.root_prefix = ar.optional(value.RootPrefix)
	result.fill_incomplete = C.int32_t(boolInt(value.FillIncomplete))
	result.memory_limit_mib = C.int32_t(value.MemoryLimitMib)
	result.config_text = ar.optional(value.ConfigText)
	return result
}

func goIoObjReadOptions(value C.cgl_io_obj_read_options_t) IoObjReadOptions {
	var result IoObjReadOptions
	result.FileLengthUnitM = float64(value.file_length_unit_m)
	result.LengthUnitM = float64(value.length_unit_m)
	result.SystemUpAxis = DeUpAxis(value.system_up_axis)
	result.FileUpAxis = DeUpAxis(value.file_up_axis)
	result.SinglePrecision = (value.single_precision != 0)
	result.CreateShapes = (value.create_shapes != 0)
	result.RootPrefix = C.GoString(value.root_prefix)
	result.FillIncomplete = (value.fill_incomplete != 0)
	result.MemoryLimitMib = int32(value.memory_limit_mib)
	result.ConfigText = C.GoString(value.config_text)
	return result
}

// DefaultIoObjReadOptions returns the record as the native initializer sets it.
func DefaultIoObjReadOptions() IoObjReadOptions {
	var native C.cgl_io_obj_read_options_t
	C.cgl_io_obj_read_options_init(&native)
	return goIoObjReadOptions(native)
}

// IoObjWriteOptions: options for cgl_io_obj_write_tds.
type IoObjWriteOptions struct {
	// Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 1.0 (meter). Default 0.
	FileLengthUnitM float64
	// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
	SystemUpAxis DeUpAxis
	// Up axis written to the file. Default CGL_DE_UP_AXIS_Y.
	FileUpAxis DeUpAxis
	// UTF-8 file comment. "" writes none.
	Comment string
	// UTF-8 file author. "" writes none.
	Author string
	// Format resource text applied after the fields above; keys it names win.
	ConfigText string
}

func cIoObjWriteOptions(value IoObjWriteOptions, ar *arena) C.cgl_io_obj_write_options_t {
	var result C.cgl_io_obj_write_options_t
	C.cgl_io_obj_write_options_init(&result)
	result.file_length_unit_m = C.double(value.FileLengthUnitM)
	result.system_up_axis = C.cgl_de_up_axis_t(value.SystemUpAxis)
	result.file_up_axis = C.cgl_de_up_axis_t(value.FileUpAxis)
	result.comment = ar.optional(value.Comment)
	result.author = ar.optional(value.Author)
	result.config_text = ar.optional(value.ConfigText)
	return result
}

func goIoObjWriteOptions(value C.cgl_io_obj_write_options_t) IoObjWriteOptions {
	var result IoObjWriteOptions
	result.FileLengthUnitM = float64(value.file_length_unit_m)
	result.SystemUpAxis = DeUpAxis(value.system_up_axis)
	result.FileUpAxis = DeUpAxis(value.file_up_axis)
	result.Comment = C.GoString(value.comment)
	result.Author = C.GoString(value.author)
	result.ConfigText = C.GoString(value.config_text)
	return result
}

// DefaultIoObjWriteOptions returns the record as the native initializer sets it.
func DefaultIoObjWriteOptions() IoObjWriteOptions {
	var native C.cgl_io_obj_write_options_t
	C.cgl_io_obj_write_options_init(&native)
	return goIoObjWriteOptions(native)
}

// GraphIoObj holds the io obj operations of a Graph.
type GraphIoObj struct {
	recv *Graph
}

// IoObj returns the io obj operations of the Graph.
func (recv *Graph) IoObj() GraphIoObj { return GraphIoObj{recv} }

// IoObjConfigText copies every setting of the OBJ format with its default as format resource text;
// edit lines and pass them as config_text.
//
// The text is UTF-8 and NUL-terminated.
//
// Wraps cgl_io_obj_config_text.
func IoObjConfigText() (out string, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var n_0 C.size_t
	st := C.cgl_io_obj_config_text(nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]byte, int(n_0))
	var p_value *C.char
	if len(b_value) > 0 {
		p_value = (*C.char)(unsafe.Pointer(&b_value[0]))
	}
	if err = check(C.cgl_io_obj_config_text(p_value, n_0, &n_0)); err != nil {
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

// IoObjReadTdsResult holds the results of IoObjReadTds.
type IoObjReadTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// CGL_NODE_ID_INVALID on failure.
	Root NodeId
	// Optional Initialize with CGL_DE_REPORT_INIT.
	Report DeReport
}

// IoObjReadTds reads an OBJ file into a new graph.
//
// Wraps cgl_io_obj_read_tds.
func IoObjReadTds(path string, options *IoObjReadOptions) (out IoObjReadTdsResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	s_path := ar.str(path)
	var v_options C.cgl_io_obj_read_options_t
	if options != nil {
		v_options = cIoObjReadOptions(*options, ar)
	} else {
		C.cgl_io_obj_read_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	if err = check(C.cgl_io_obj_read_tds(s_path, p_options, &o_graph, &o_root, &o_report)); err != nil {
		return
	}
	out = IoObjReadTdsResult{
		Graph:  adoptGraph(o_graph),
		Root:   goNodeId(o_root),
		Report: goDeReport(o_report),
	}
	return
}

// WriteTds writes the whole graph (its root products, else its parentless topology) to an OBJ file.
//
// The stored triangulation of faces is written; faces without one are written without triangles (see
// cgl_mesh_generate ). The graph length unit is converted to the file unit.
//
// Wraps cgl_io_obj_write_tds.
func (view GraphIoObj) WriteTds(path string, options *IoObjWriteOptions) (out DeReport, err error) {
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
	var v_options C.cgl_io_obj_write_options_t
	if options != nil {
		v_options = cIoObjWriteOptions(*options, ar)
	} else {
		C.cgl_io_obj_write_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	if err = check(C.cgl_io_obj_write_tds(h_recv, s_path, p_options, &o_report)); err != nil {
		return
	}
	out = goDeReport(o_report)
	return
}
