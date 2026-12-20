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

//go:build cgl_io_gltf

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

// IoGltfNameFormat: name written for a glTF node or mesh.
type IoGltfNameFormat int32

const (
	// IoGltfNameFormatEmpty omit the name.
	IoGltfNameFormatEmpty IoGltfNameFormat = 0
	// IoGltfNameFormatProduct product name; shared by all its instances.
	IoGltfNameFormatProduct IoGltfNameFormat = 1
	// IoGltfNameFormatInstance instance (occurrence) name.
	IoGltfNameFormatInstance IoGltfNameFormat = 2
	// IoGltfNameFormatInstanceOrProduct instance name, else product name.
	IoGltfNameFormatInstanceOrProduct IoGltfNameFormat = 3
	// IoGltfNameFormatProductOrInstance product name, else instance name.
	IoGltfNameFormatProductOrInstance IoGltfNameFormat = 4
	// IoGltfNameFormatProductAndInstance "Product [Instance]".
	IoGltfNameFormatProductAndInstance IoGltfNameFormat = 5
)

// IoGltfTransformFormat: transformation encoding used when writing glTF node transforms.
type IoGltfTransformFormat int32

const (
	// IoGltfTransformFormatCompact writer chooses the most compact representation.
	IoGltfTransformFormatCompact IoGltfTransformFormat = 0
	// IoGltfTransformFormatMat4 always write a 4x4 matrix.
	IoGltfTransformFormatMat4 IoGltfTransformFormat = 1
	// IoGltfTransformFormatTrs write translation, rotation quaternion, and scale.
	IoGltfTransformFormatTrs IoGltfTransformFormat = 2
)

// IoGltfReadOptions: options for cgl_io_gltf_read_tds.
type IoGltfReadOptions struct {
	// Meters per file unit; finite, > 0. Default 1.0.
	FileLengthUnitM float64
	// Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
	LengthUnitM float64
	// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
	SystemUpAxis DeUpAxis
	// Up axis stored in the file. Default CGL_DE_UP_AXIS_Y.
	FileUpAxis DeUpAxis
	// True to read vertices as single precision. Default true.
	SinglePrecision bool
	// True to build one triangulated face per mesh. Default false.
	CreateShapes bool
	// UTF-8 prefix of root names.
	RootPrefix string
	// True to keep data read before a reader error. Default true.
	FillIncomplete bool
	// Memory limit in MiB; -1 for none. Default -1.
	MemoryLimitMib int32
	// True to read in parallel. Default false.
	Parallel bool
	// True to ignore nodes without geometry. Default true.
	SkipEmptyNodes bool
	// True to load every scene, 0 the default scene. Default false.
	LoadAllScenes bool
	// True to use the mesh name for unnamed nodes. Default true.
	UseMeshNameAsFallback bool
	// True to skip reading triangulation data (deferred load). Default false.
	SkipLateDataLoading bool
	// True to keep the information needed to load skipped data later. Default true.
	KeepLateData bool
	// True to bake non-uniform scale into meshes. Default true.
	ApplyScale bool
	// Format resource text applied after the fields above.
	ConfigText string
}

func cIoGltfReadOptions(value IoGltfReadOptions, ar *arena) C.cgl_io_gltf_read_options_t {
	var result C.cgl_io_gltf_read_options_t
	C.cgl_io_gltf_read_options_init(&result)
	result.file_length_unit_m = C.double(value.FileLengthUnitM)
	result.length_unit_m = C.double(value.LengthUnitM)
	result.system_up_axis = C.cgl_de_up_axis_t(value.SystemUpAxis)
	result.file_up_axis = C.cgl_de_up_axis_t(value.FileUpAxis)
	result.single_precision = C.int32_t(boolInt(value.SinglePrecision))
	result.create_shapes = C.int32_t(boolInt(value.CreateShapes))
	result.root_prefix = ar.optional(value.RootPrefix)
	result.fill_incomplete = C.int32_t(boolInt(value.FillIncomplete))
	result.memory_limit_mib = C.int32_t(value.MemoryLimitMib)
	result.parallel = C.int32_t(boolInt(value.Parallel))
	result.skip_empty_nodes = C.int32_t(boolInt(value.SkipEmptyNodes))
	result.load_all_scenes = C.int32_t(boolInt(value.LoadAllScenes))
	result.use_mesh_name_as_fallback = C.int32_t(boolInt(value.UseMeshNameAsFallback))
	result.skip_late_data_loading = C.int32_t(boolInt(value.SkipLateDataLoading))
	result.keep_late_data = C.int32_t(boolInt(value.KeepLateData))
	result.apply_scale = C.int32_t(boolInt(value.ApplyScale))
	result.config_text = ar.optional(value.ConfigText)
	return result
}

func goIoGltfReadOptions(value C.cgl_io_gltf_read_options_t) IoGltfReadOptions {
	var result IoGltfReadOptions
	result.FileLengthUnitM = float64(value.file_length_unit_m)
	result.LengthUnitM = float64(value.length_unit_m)
	result.SystemUpAxis = DeUpAxis(value.system_up_axis)
	result.FileUpAxis = DeUpAxis(value.file_up_axis)
	result.SinglePrecision = (value.single_precision != 0)
	result.CreateShapes = (value.create_shapes != 0)
	result.RootPrefix = C.GoString(value.root_prefix)
	result.FillIncomplete = (value.fill_incomplete != 0)
	result.MemoryLimitMib = int32(value.memory_limit_mib)
	result.Parallel = (value.parallel != 0)
	result.SkipEmptyNodes = (value.skip_empty_nodes != 0)
	result.LoadAllScenes = (value.load_all_scenes != 0)
	result.UseMeshNameAsFallback = (value.use_mesh_name_as_fallback != 0)
	result.SkipLateDataLoading = (value.skip_late_data_loading != 0)
	result.KeepLateData = (value.keep_late_data != 0)
	result.ApplyScale = (value.apply_scale != 0)
	result.ConfigText = C.GoString(value.config_text)
	return result
}

// DefaultIoGltfReadOptions returns the record as the native initializer sets it.
func DefaultIoGltfReadOptions() IoGltfReadOptions {
	var native C.cgl_io_gltf_read_options_t
	C.cgl_io_gltf_read_options_init(&native)
	return goIoGltfReadOptions(native)
}

// IoGltfWriteOptions: options for cgl_io_gltf_write_tds. glTF always stores meters; the graph length
// unit is converted automatically, so there is no file unit field.
type IoGltfWriteOptions struct {
	// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
	SystemUpAxis DeUpAxis
	// Up axis written to the file. Default CGL_DE_UP_AXIS_Y.
	FileUpAxis DeUpAxis
	// UTF-8 file comment. "" writes none.
	Comment string
	// UTF-8 file author. "" writes none.
	Author string
	// Node transform encoding. Default compact.
	TransformFormat IoGltfTransformFormat
	// Node names. Default instance or product.
	NodeNameFormat IoGltfNameFormat
	// Mesh names. Default product.
	MeshNameFormat IoGltfNameFormat
	// True to write UV coordinates without textures. Default false.
	ForceUvExport bool
	// True to embed textures in a .glb. Default true.
	EmbedTexturesInGlb bool
	// True to merge the faces of a part into one primitive. Default false.
	MergeFaces bool
	// True to split merged primitives so each index fits 16 bits; with merge_faces. Default false.
	SplitIndices16 bool
	// Format resource text applied after the fields above.
	ConfigText string
}

func cIoGltfWriteOptions(value IoGltfWriteOptions, ar *arena) C.cgl_io_gltf_write_options_t {
	var result C.cgl_io_gltf_write_options_t
	C.cgl_io_gltf_write_options_init(&result)
	result.system_up_axis = C.cgl_de_up_axis_t(value.SystemUpAxis)
	result.file_up_axis = C.cgl_de_up_axis_t(value.FileUpAxis)
	result.comment = ar.optional(value.Comment)
	result.author = ar.optional(value.Author)
	result.transform_format = C.cgl_io_gltf_transform_format_t(value.TransformFormat)
	result.node_name_format = C.cgl_io_gltf_name_format_t(value.NodeNameFormat)
	result.mesh_name_format = C.cgl_io_gltf_name_format_t(value.MeshNameFormat)
	result.force_uv_export = C.int32_t(boolInt(value.ForceUvExport))
	result.embed_textures_in_glb = C.int32_t(boolInt(value.EmbedTexturesInGlb))
	result.merge_faces = C.int32_t(boolInt(value.MergeFaces))
	result.split_indices_16 = C.int32_t(boolInt(value.SplitIndices16))
	result.config_text = ar.optional(value.ConfigText)
	return result
}

func goIoGltfWriteOptions(value C.cgl_io_gltf_write_options_t) IoGltfWriteOptions {
	var result IoGltfWriteOptions
	result.SystemUpAxis = DeUpAxis(value.system_up_axis)
	result.FileUpAxis = DeUpAxis(value.file_up_axis)
	result.Comment = C.GoString(value.comment)
	result.Author = C.GoString(value.author)
	result.TransformFormat = IoGltfTransformFormat(value.transform_format)
	result.NodeNameFormat = IoGltfNameFormat(value.node_name_format)
	result.MeshNameFormat = IoGltfNameFormat(value.mesh_name_format)
	result.ForceUvExport = (value.force_uv_export != 0)
	result.EmbedTexturesInGlb = (value.embed_textures_in_glb != 0)
	result.MergeFaces = (value.merge_faces != 0)
	result.SplitIndices16 = (value.split_indices_16 != 0)
	result.ConfigText = C.GoString(value.config_text)
	return result
}

// DefaultIoGltfWriteOptions returns the record as the native initializer sets it.
func DefaultIoGltfWriteOptions() IoGltfWriteOptions {
	var native C.cgl_io_gltf_write_options_t
	C.cgl_io_gltf_write_options_init(&native)
	return goIoGltfWriteOptions(native)
}

// GraphIoGltf holds the io gltf operations of a Graph.
type GraphIoGltf struct {
	recv *Graph
}

// IoGltf returns the io gltf operations of the Graph.
func (recv *Graph) IoGltf() GraphIoGltf { return GraphIoGltf{recv} }

// IoGltfConfigText copies every setting of the glTF format with its default as format resource text;
// edit lines and pass them as config_text.
//
// The text is UTF-8 and NUL-terminated.
//
// Wraps cgl_io_gltf_config_text.
func IoGltfConfigText() (out string, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var n_0 C.size_t
	st := C.cgl_io_gltf_config_text(nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]byte, int(n_0))
	var p_value *C.char
	if len(b_value) > 0 {
		p_value = (*C.char)(unsafe.Pointer(&b_value[0]))
	}
	if err = check(C.cgl_io_gltf_config_text(p_value, n_0, &n_0)); err != nil {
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

// IoGltfReadTdsResult holds the results of IoGltfReadTds.
type IoGltfReadTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Use cgl_graph_root_products for all roots.
	Root NodeId
	// Optional Initialize with CGL_DE_REPORT_INIT first.
	Report DeReport
}

// IoGltfReadTds reads a glTF or GLB file into a new graph.
//
// Wraps cgl_io_gltf_read_tds.
func IoGltfReadTds(path string, options *IoGltfReadOptions) (out IoGltfReadTdsResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	s_path := ar.str(path)
	var v_options C.cgl_io_gltf_read_options_t
	if options != nil {
		v_options = cIoGltfReadOptions(*options, ar)
	} else {
		C.cgl_io_gltf_read_options_init(&v_options)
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
	if err = check(C.cgl_io_gltf_read_tds(s_path, p_options, &o_graph, &o_root, &o_report)); err != nil {
		return
	}
	out = IoGltfReadTdsResult{
		Graph:  adoptGraph(o_graph),
		Root:   goNodeId(o_root),
		Report: goDeReport(o_report),
	}
	return
}

// WriteTds writes the whole graph (its root products, else its parentless topology) to a glTF or GLB
// file.
//
// The extension picks the container: .glb writes binary GLB, anything else JSON glTF with side files.
// The graph length unit is converted to meters when known.
//
// Wraps cgl_io_gltf_write_tds.
func (view GraphIoGltf) WriteTds(path string, options *IoGltfWriteOptions) (out DeReport, err error) {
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
	var v_options C.cgl_io_gltf_write_options_t
	if options != nil {
		v_options = cIoGltfWriteOptions(*options, ar)
	} else {
		C.cgl_io_gltf_write_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	if err = check(C.cgl_io_gltf_write_tds(h_recv, s_path, p_options, &o_report)); err != nil {
		return
	}
	out = goDeReport(o_report)
	return
}
