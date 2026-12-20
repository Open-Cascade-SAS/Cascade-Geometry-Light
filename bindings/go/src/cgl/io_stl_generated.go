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

//go:build cgl_io_stl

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

// IoStlReadOptions: options for cgl_io_stl_read_tds and cgl_io_stl_read_memory_tds.
type IoStlReadOptions struct {
	// Angle in degrees [0, 90] used to merge vertices of the triangle mesh while reading; default 90. Used only when one_face_per_triangle is 0.
	MergeAngleDeg float64
	// True to read one face per triangle, 0 to read a single face that carries the whole triangulation (default).
	OneFacePerTriangle bool
	// Format resource text applied after the fields above; keys it names win.
	ConfigText string
}

func cIoStlReadOptions(value IoStlReadOptions, ar *arena) C.cgl_io_stl_read_options_t {
	var result C.cgl_io_stl_read_options_t
	C.cgl_io_stl_read_options_init(&result)
	result.merge_angle_deg = C.double(value.MergeAngleDeg)
	result.one_face_per_triangle = C.int32_t(boolInt(value.OneFacePerTriangle))
	result.config_text = ar.optional(value.ConfigText)
	return result
}

func goIoStlReadOptions(value C.cgl_io_stl_read_options_t) IoStlReadOptions {
	var result IoStlReadOptions
	result.MergeAngleDeg = float64(value.merge_angle_deg)
	result.OneFacePerTriangle = (value.one_face_per_triangle != 0)
	result.ConfigText = C.GoString(value.config_text)
	return result
}

// DefaultIoStlReadOptions returns the record as the native initializer sets it.
func DefaultIoStlReadOptions() IoStlReadOptions {
	var native C.cgl_io_stl_read_options_t
	C.cgl_io_stl_read_options_init(&native)
	return goIoStlReadOptions(native)
}

// IoStlWriteOptions: options for cgl_io_stl_write_tds and cgl_io_stl_write_memory_tds.
type IoStlWriteOptions struct {
	// For ASCII text, 0 for binary (default).
	Ascii bool
	// Format resource text applied after the fields above; keys it names win.
	ConfigText string
}

func cIoStlWriteOptions(value IoStlWriteOptions, ar *arena) C.cgl_io_stl_write_options_t {
	var result C.cgl_io_stl_write_options_t
	C.cgl_io_stl_write_options_init(&result)
	result.ascii = C.int32_t(boolInt(value.Ascii))
	result.config_text = ar.optional(value.ConfigText)
	return result
}

func goIoStlWriteOptions(value C.cgl_io_stl_write_options_t) IoStlWriteOptions {
	var result IoStlWriteOptions
	result.Ascii = (value.ascii != 0)
	result.ConfigText = C.GoString(value.config_text)
	return result
}

// DefaultIoStlWriteOptions returns the record as the native initializer sets it.
func DefaultIoStlWriteOptions() IoStlWriteOptions {
	var native C.cgl_io_stl_write_options_t
	C.cgl_io_stl_write_options_init(&native)
	return goIoStlWriteOptions(native)
}

// GraphIoStl holds the io stl operations of a Graph.
type GraphIoStl struct {
	recv *Graph
}

// IoStl returns the io stl operations of the Graph.
func (recv *Graph) IoStl() GraphIoStl { return GraphIoStl{recv} }

// IoStlConfigText copies every setting of the STL format with its default as format resource text;
// edit lines and pass them as config_text.
//
// The text is UTF-8 and NUL-terminated.
//
// Wraps cgl_io_stl_config_text.
func IoStlConfigText() (out string, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var n_0 C.size_t
	st := C.cgl_io_stl_config_text(nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]byte, int(n_0))
	var p_value *C.char
	if len(b_value) > 0 {
		p_value = (*C.char)(unsafe.Pointer(&b_value[0]))
	}
	if err = check(C.cgl_io_stl_config_text(p_value, n_0, &n_0)); err != nil {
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

// IoStlReadMemoryTdsResult holds the results of IoStlReadMemoryTds.
type IoStlReadMemoryTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the first root node; CGL_NODE_ID_INVALID on failure.
	Root   NodeId
	Report DeReport
}

// IoStlReadMemoryTds reads STL data from memory into a freshly-created graph.
//
// Wraps cgl_io_stl_read_memory_tds.
func IoStlReadMemoryTds(data []uint8, options *IoStlReadOptions) (out IoStlReadMemoryTdsResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	var p_data *C.uint8_t
	if len(data) > 0 {
		p_data = (*C.uint8_t)(unsafe.Pointer(&data[0]))
	}
	var v_options C.cgl_io_stl_read_options_t
	var p_options *C.cgl_io_stl_read_options_t
	if options != nil {
		v_options = cIoStlReadOptions(*options, ar)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	if err = check(C.cgl_io_stl_read_memory_tds(p_data, C.size_t(len(data)), p_options, &o_graph, &o_root, &o_report)); err != nil {
		return
	}
	out = IoStlReadMemoryTdsResult{
		Graph:  adoptGraph(o_graph),
		Root:   goNodeId(o_root),
		Report: goDeReport(o_report),
	}
	return
}

// IoStlReadTdsResult holds the results of IoStlReadTds.
type IoStlReadTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the first root node; CGL_NODE_ID_INVALID on failure.
	Root   NodeId
	Report DeReport
}

// IoStlReadTds reads an STL file into a freshly-created graph.
//
// Wraps cgl_io_stl_read_tds.
func IoStlReadTds(path string, options *IoStlReadOptions) (out IoStlReadTdsResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	s_path := ar.str(path)
	var v_options C.cgl_io_stl_read_options_t
	var p_options *C.cgl_io_stl_read_options_t
	if options != nil {
		v_options = cIoStlReadOptions(*options, ar)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	if err = check(C.cgl_io_stl_read_tds(s_path, p_options, &o_graph, &o_root, &o_report)); err != nil {
		return
	}
	out = IoStlReadTdsResult{
		Graph:  adoptGraph(o_graph),
		Root:   goNodeId(o_root),
		Report: goDeReport(o_report),
	}
	return
}

// IoStlWriteMemoryTdsResult holds the results of WriteMemoryTds.
type IoStlWriteMemoryTdsResult struct {
	Report DeReport
	Data   []uint8
}

// WriteMemoryTds writes the whole graph as STL.
//
// The required size is readable on CGL_BUFFER_TOO_SMALL.
//
// Wraps cgl_io_stl_write_memory_tds.
func (view GraphIoStl) WriteMemoryTds(options *IoStlWriteOptions) (out IoStlWriteMemoryTdsResult, err error) {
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
	var v_options C.cgl_io_stl_write_options_t
	var p_options *C.cgl_io_stl_write_options_t
	if options != nil {
		v_options = cIoStlWriteOptions(*options, ar)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	var n_0 C.size_t
	st := C.cgl_io_stl_write_memory_tds(h_recv, p_options, &o_report, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_data := make([]uint8, int(n_0))
	var p_data *C.uint8_t
	if len(b_data) > 0 {
		p_data = (*C.uint8_t)(unsafe.Pointer(&b_data[0]))
	}
	if err = check(C.cgl_io_stl_write_memory_tds(h_recv, p_options, &o_report, p_data, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_data) {
		b_data = b_data[:int(n_0)]
	}
	out = IoStlWriteMemoryTdsResult{
		Report: goDeReport(o_report),
		Data:   b_data,
	}
	return
}

// WriteTds writes the whole graph (its root products, else its parentless topology) to an STL file.
//
// Wraps cgl_io_stl_write_tds.
func (view GraphIoStl) WriteTds(path string, options *IoStlWriteOptions) (out DeReport, err error) {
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
	var v_options C.cgl_io_stl_write_options_t
	var p_options *C.cgl_io_stl_write_options_t
	if options != nil {
		v_options = cIoStlWriteOptions(*options, ar)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	if err = check(C.cgl_io_stl_write_tds(h_recv, s_path, p_options, &o_report)); err != nil {
		return
	}
	out = goDeReport(o_report)
	return
}
