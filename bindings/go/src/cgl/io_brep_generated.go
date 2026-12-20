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

//go:build cgl_io_brep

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

// IoBrepAsciiVersion: ASCII BRep format version; each value selects a revision of the ASCII layout.
type IoBrepAsciiVersion int32

const (
	// IoBrepAsciiVersionVersion1 no curve-on-surface UV points.
	IoBrepAsciiVersionVersion1 IoBrepAsciiVersion = 1
	// IoBrepAsciiVersionVersion2 stores curve-on-surface UV points.
	IoBrepAsciiVersionVersion2 IoBrepAsciiVersion = 2
	// IoBrepAsciiVersionVersion3 stores normals of triangulation-only faces.
	IoBrepAsciiVersionVersion3 IoBrepAsciiVersion = 3
	// IoBrepAsciiVersionCurrent newest layout (default).
	IoBrepAsciiVersionCurrent IoBrepAsciiVersion = 3
)

// IoBrepBinaryVersion: binary BRep format version; each value selects a revision of the binary layout.
type IoBrepBinaryVersion int32

const (
	// IoBrepBinaryVersionVersion1 no curve-on-surface UV points.
	IoBrepBinaryVersionVersion1 IoBrepBinaryVersion = 1
	// IoBrepBinaryVersionVersion2 stores curve-on-surface UV points.
	IoBrepBinaryVersionVersion2 IoBrepBinaryVersion = 2
	// IoBrepBinaryVersionVersion3 correct points on curve or surface.
	IoBrepBinaryVersionVersion3 IoBrepBinaryVersion = 3
	// IoBrepBinaryVersionVersion4 stores normals of triangulation-only faces.
	IoBrepBinaryVersionVersion4 IoBrepBinaryVersion = 4
	// IoBrepBinaryVersionCurrent newest layout (default).
	IoBrepBinaryVersionCurrent IoBrepBinaryVersion = 4
)

// IoBrepReadOptions: options for cgl_io_brep_read_tds.
type IoBrepReadOptions struct {
	// Format resource text applied after the fields above. See cgl_io_brep_config_text.
	ConfigText string
}

func cIoBrepReadOptions(value IoBrepReadOptions, ar *arena) C.cgl_io_brep_read_options_t {
	var result C.cgl_io_brep_read_options_t
	C.cgl_io_brep_read_options_init(&result)
	result.config_text = ar.optional(value.ConfigText)
	return result
}

func goIoBrepReadOptions(value C.cgl_io_brep_read_options_t) IoBrepReadOptions {
	var result IoBrepReadOptions
	result.ConfigText = C.GoString(value.config_text)
	return result
}

// DefaultIoBrepReadOptions returns the record as the native initializer sets it.
func DefaultIoBrepReadOptions() IoBrepReadOptions {
	var native C.cgl_io_brep_read_options_t
	C.cgl_io_brep_read_options_init(&native)
	return goIoBrepReadOptions(native)
}

// IoBrepWriteOptions: options for cgl_io_brep_write_tds.
type IoBrepWriteOptions struct {
	// For the binary format, 0 for ASCII. Default true.
	Binary bool
	// Binary format version; used only when binary is 1. Default CGL_IO_BREP_BINARY_CURRENT.
	BinaryVersion IoBrepBinaryVersion
	// ASCII format version; used only when binary is 0. Default CGL_IO_BREP_ASCII_CURRENT.
	AsciiVersion IoBrepAsciiVersion
	// True to store triangulations with the faces. Default true.
	Triangles bool
	// 1 to store triangulation normals; written only for binary output or ASCII version 3 and later. Default 1.
	Normals int32
	// Format resource text applied after the fields above. See cgl_io_brep_config_text.
	ConfigText string
}

func cIoBrepWriteOptions(value IoBrepWriteOptions, ar *arena) C.cgl_io_brep_write_options_t {
	var result C.cgl_io_brep_write_options_t
	C.cgl_io_brep_write_options_init(&result)
	result.binary = C.int32_t(boolInt(value.Binary))
	result.binary_version = C.cgl_io_brep_binary_version_t(value.BinaryVersion)
	result.ascii_version = C.cgl_io_brep_ascii_version_t(value.AsciiVersion)
	result.triangles = C.int32_t(boolInt(value.Triangles))
	result.normals = C.int32_t(value.Normals)
	result.config_text = ar.optional(value.ConfigText)
	return result
}

func goIoBrepWriteOptions(value C.cgl_io_brep_write_options_t) IoBrepWriteOptions {
	var result IoBrepWriteOptions
	result.Binary = (value.binary != 0)
	result.BinaryVersion = IoBrepBinaryVersion(value.binary_version)
	result.AsciiVersion = IoBrepAsciiVersion(value.ascii_version)
	result.Triangles = (value.triangles != 0)
	result.Normals = int32(value.normals)
	result.ConfigText = C.GoString(value.config_text)
	return result
}

// DefaultIoBrepWriteOptions returns the record as the native initializer sets it.
func DefaultIoBrepWriteOptions() IoBrepWriteOptions {
	var native C.cgl_io_brep_write_options_t
	C.cgl_io_brep_write_options_init(&native)
	return goIoBrepWriteOptions(native)
}

// GraphIoBrep holds the io brep operations of a Graph.
type GraphIoBrep struct {
	recv *Graph
}

// IoBrep returns the io brep operations of the Graph.
func (recv *Graph) IoBrep() GraphIoBrep { return GraphIoBrep{recv} }

// IoBrepConfigText copies every BRep setting with its default as format resource text. Edit lines and
// pass the text as config_text; keys it names win over the typed fields.
//
// Output is UTF-8, NUL-terminated.
//
// Wraps cgl_io_brep_config_text.
func IoBrepConfigText() (out string, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var n_0 C.size_t
	st := C.cgl_io_brep_config_text(nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]byte, int(n_0))
	var p_value *C.char
	if len(b_value) > 0 {
		p_value = (*C.char)(unsafe.Pointer(&b_value[0]))
	}
	if err = check(C.cgl_io_brep_config_text(p_value, n_0, &n_0)); err != nil {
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

// IoBrepReadTdsResult holds the results of IoBrepReadTds.
type IoBrepReadTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the first read root; invalid on failure. Other roots: cgl_graph_root_products_begin.
	Root NodeId
	// Optional Version must be CGL_DE_REPORT_VERSION_1.
	Report DeReport
}

// IoBrepReadTds reads a BRep file into a freshly created graph.
//
// Wraps cgl_io_brep_read_tds.
func IoBrepReadTds(path string, options *IoBrepReadOptions) (out IoBrepReadTdsResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	s_path := ar.str(path)
	var v_options C.cgl_io_brep_read_options_t
	if options != nil {
		v_options = cIoBrepReadOptions(*options, ar)
	} else {
		C.cgl_io_brep_read_options_init(&v_options)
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
	if err = check(C.cgl_io_brep_read_tds(s_path, p_options, &o_graph, &o_root, &o_report)); err != nil {
		return
	}
	out = IoBrepReadTdsResult{
		Graph:  adoptGraph(o_graph),
		Root:   goNodeId(o_root),
		Report: goDeReport(o_report),
	}
	return
}

// WriteTds writes the whole graph (its root products, else its parentless topology) to a BRep file.
//
// Several roots are written as one compound.
//
// Wraps cgl_io_brep_write_tds.
func (view GraphIoBrep) WriteTds(path string, options *IoBrepWriteOptions) (out DeReport, err error) {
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
	var v_options C.cgl_io_brep_write_options_t
	if options != nil {
		v_options = cIoBrepWriteOptions(*options, ar)
	} else {
		C.cgl_io_brep_write_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	if err = check(C.cgl_io_brep_write_tds(h_recv, s_path, p_options, &o_report)); err != nil {
		return
	}
	out = goDeReport(o_report)
	return
}
