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

//go:build cgl_io_vrml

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

// IoVrmlRepresentation: VRML output representation.
type IoVrmlRepresentation int32

const (
	// IoVrmlRepresentationShaded shaded representation.
	IoVrmlRepresentationShaded IoVrmlRepresentation = 0
	// IoVrmlRepresentationWireframe wireframe representation.
	IoVrmlRepresentationWireframe IoVrmlRepresentation = 1
	// IoVrmlRepresentationBoth shaded and wireframe representation.
	IoVrmlRepresentationBoth IoVrmlRepresentation = 2
)

// IoVrmlReadOptions: options for cgl_io_vrml_read_tds and cgl_io_vrml_read_memory_tds.
type IoVrmlReadOptions struct {
	// Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
	LengthUnitM float64
	// Meters per file unit; finite, > 0. Default 1.
	FileLengthUnitM float64
	// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
	SystemUpAxis DeUpAxis
	// Up axis stored in the file. Default CGL_DE_UP_AXIS_Y.
	FileUpAxis DeUpAxis
	// True to keep partially retrieved data when the reader hits an error (default), 0 to fail.
	FillIncomplete bool
	// Format resource text applied after the fields above; keys it names win.
	ConfigText string
}

func cIoVrmlReadOptions(value IoVrmlReadOptions, ar *arena) C.cgl_io_vrml_read_options_t {
	var result C.cgl_io_vrml_read_options_t
	C.cgl_io_vrml_read_options_init(&result)
	result.length_unit_m = C.double(value.LengthUnitM)
	result.file_length_unit_m = C.double(value.FileLengthUnitM)
	result.system_up_axis = C.cgl_de_up_axis_t(value.SystemUpAxis)
	result.file_up_axis = C.cgl_de_up_axis_t(value.FileUpAxis)
	result.fill_incomplete = C.int32_t(boolInt(value.FillIncomplete))
	result.config_text = ar.optional(value.ConfigText)
	return result
}

func goIoVrmlReadOptions(value C.cgl_io_vrml_read_options_t) IoVrmlReadOptions {
	var result IoVrmlReadOptions
	result.LengthUnitM = float64(value.length_unit_m)
	result.FileLengthUnitM = float64(value.file_length_unit_m)
	result.SystemUpAxis = DeUpAxis(value.system_up_axis)
	result.FileUpAxis = DeUpAxis(value.file_up_axis)
	result.FillIncomplete = (value.fill_incomplete != 0)
	result.ConfigText = C.GoString(value.config_text)
	return result
}

// DefaultIoVrmlReadOptions returns the record as the native initializer sets it.
func DefaultIoVrmlReadOptions() IoVrmlReadOptions {
	var native C.cgl_io_vrml_read_options_t
	C.cgl_io_vrml_read_options_init(&native)
	return goIoVrmlReadOptions(native)
}

// IoVrmlWriteOptions: options for cgl_io_vrml_write_tds and cgl_io_vrml_write_memory_tds. The output
// length unit is the graph unit when it is known, else the format default.
type IoVrmlWriteOptions struct {
	// Output representation. Default wireframe (the writer's own default).
	Representation IoVrmlRepresentation
	// Format resource text applied after the fields above; keys it names win.
	ConfigText string
}

func cIoVrmlWriteOptions(value IoVrmlWriteOptions, ar *arena) C.cgl_io_vrml_write_options_t {
	var result C.cgl_io_vrml_write_options_t
	C.cgl_io_vrml_write_options_init(&result)
	result.representation = C.cgl_io_vrml_representation_t(value.Representation)
	result.config_text = ar.optional(value.ConfigText)
	return result
}

func goIoVrmlWriteOptions(value C.cgl_io_vrml_write_options_t) IoVrmlWriteOptions {
	var result IoVrmlWriteOptions
	result.Representation = IoVrmlRepresentation(value.representation)
	result.ConfigText = C.GoString(value.config_text)
	return result
}

// DefaultIoVrmlWriteOptions returns the record as the native initializer sets it.
func DefaultIoVrmlWriteOptions() IoVrmlWriteOptions {
	var native C.cgl_io_vrml_write_options_t
	C.cgl_io_vrml_write_options_init(&native)
	return goIoVrmlWriteOptions(native)
}

// GraphIoVrml holds the io vrml operations of a Graph.
type GraphIoVrml struct {
	recv *Graph
}

// IoVrml returns the io vrml operations of the Graph.
func (recv *Graph) IoVrml() GraphIoVrml { return GraphIoVrml{recv} }

// IoVrmlConfigText copies every setting of the VRML format with its default as format resource text;
// edit lines and pass them as config_text.
//
// The text is UTF-8 and NUL-terminated. When passed as config_text, unknown keys are ignored and a
// malformed line rejects the whole text ( CGL_FORMAT_ERROR ).
//
// Wraps cgl_io_vrml_config_text.
func IoVrmlConfigText() (out string, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var n_0 C.size_t
	st := C.cgl_io_vrml_config_text(nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]byte, int(n_0))
	var p_value *C.char
	if len(b_value) > 0 {
		p_value = (*C.char)(unsafe.Pointer(&b_value[0]))
	}
	if err = check(C.cgl_io_vrml_config_text(p_value, n_0, &n_0)); err != nil {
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

// IoVrmlReadMemoryTdsResult holds the results of IoVrmlReadMemoryTds.
type IoVrmlReadMemoryTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the first root; CGL_NODE_ID_INVALID on failure. Other roots: cgl_graph_root_products_begin.
	Root   NodeId
	Report DeReport
}

// IoVrmlReadMemoryTds reads VRML data from memory into a freshly-created graph.
//
// Wraps cgl_io_vrml_read_memory_tds.
func IoVrmlReadMemoryTds(data []uint8, options *IoVrmlReadOptions) (out IoVrmlReadMemoryTdsResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	var p_data *C.uint8_t
	if len(data) > 0 {
		p_data = (*C.uint8_t)(unsafe.Pointer(&data[0]))
	}
	var v_options C.cgl_io_vrml_read_options_t
	var p_options *C.cgl_io_vrml_read_options_t
	if options != nil {
		v_options = cIoVrmlReadOptions(*options, ar)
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
	if err = check(C.cgl_io_vrml_read_memory_tds(p_data, C.size_t(len(data)), p_options, &o_graph, &o_root, &o_report)); err != nil {
		return
	}
	out = IoVrmlReadMemoryTdsResult{
		Graph:  adoptGraph(o_graph),
		Root:   goNodeId(o_root),
		Report: goDeReport(o_report),
	}
	return
}

// IoVrmlReadTdsResult holds the results of IoVrmlReadTds.
type IoVrmlReadTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the first root; CGL_NODE_ID_INVALID on failure. Other roots: cgl_graph_root_products_begin.
	Root   NodeId
	Report DeReport
}

// IoVrmlReadTds reads a VRML file into a freshly-created graph.
//
// Wraps cgl_io_vrml_read_tds.
func IoVrmlReadTds(path string, options *IoVrmlReadOptions) (out IoVrmlReadTdsResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	s_path := ar.str(path)
	var v_options C.cgl_io_vrml_read_options_t
	var p_options *C.cgl_io_vrml_read_options_t
	if options != nil {
		v_options = cIoVrmlReadOptions(*options, ar)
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
	if err = check(C.cgl_io_vrml_read_tds(s_path, p_options, &o_graph, &o_root, &o_report)); err != nil {
		return
	}
	out = IoVrmlReadTdsResult{
		Graph:  adoptGraph(o_graph),
		Root:   goNodeId(o_root),
		Report: goDeReport(o_report),
	}
	return
}

// IoVrmlWriteMemoryTdsResult holds the results of WriteMemoryTds.
type IoVrmlWriteMemoryTdsResult struct {
	Report DeReport
	Data   []uint8
}

// WriteMemoryTds writes the whole graph as VRML.
//
// The required size is readable on CGL_BUFFER_TOO_SMALL. Mesh the graph first (see the file brief).
//
// Wraps cgl_io_vrml_write_memory_tds.
func (view GraphIoVrml) WriteMemoryTds(options *IoVrmlWriteOptions) (out IoVrmlWriteMemoryTdsResult, err error) {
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
	var v_options C.cgl_io_vrml_write_options_t
	var p_options *C.cgl_io_vrml_write_options_t
	if options != nil {
		v_options = cIoVrmlWriteOptions(*options, ar)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	var n_0 C.size_t
	st := C.cgl_io_vrml_write_memory_tds(h_recv, p_options, &o_report, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_data := make([]uint8, int(n_0))
	var p_data *C.uint8_t
	if len(b_data) > 0 {
		p_data = (*C.uint8_t)(unsafe.Pointer(&b_data[0]))
	}
	if err = check(C.cgl_io_vrml_write_memory_tds(h_recv, p_options, &o_report, p_data, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_data) {
		b_data = b_data[:int(n_0)]
	}
	out = IoVrmlWriteMemoryTdsResult{
		Report: goDeReport(o_report),
		Data:   b_data,
	}
	return
}

// WriteTds writes the whole graph (its root products, else its parentless topology) to a VRML file.
//
// Mesh the graph first (see the file brief).
//
// Wraps cgl_io_vrml_write_tds.
func (view GraphIoVrml) WriteTds(path string, options *IoVrmlWriteOptions) (out DeReport, err error) {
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
	var v_options C.cgl_io_vrml_write_options_t
	var p_options *C.cgl_io_vrml_write_options_t
	if options != nil {
		v_options = cIoVrmlWriteOptions(*options, ar)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	if err = check(C.cgl_io_vrml_write_tds(h_recv, s_path, p_options, &o_report)); err != nil {
		return
	}
	out = goDeReport(o_report)
	return
}
