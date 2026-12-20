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

//go:build cgl_io_iges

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

// IoIgesBrepMode: entity kinds written to IGES.
type IoIgesBrepMode int32

const (
	// IoIgesBrepModeFaces write faces as trimmed surfaces (default).
	IoIgesBrepModeFaces IoIgesBrepMode = 0
	// IoIgesBrepModeBrep write solids and shells as BRep entities.
	IoIgesBrepModeBrep IoIgesBrepMode = 1
)

// IoIgesBsplineContinuity: B-spline continuity requested for curves and surfaces on read.
type IoIgesBsplineContinuity int32

const (
	// IoIgesBsplineContinuityC0 keep C0 pieces.
	IoIgesBsplineContinuityC0 IoIgesBsplineContinuity = 0
	// IoIgesBsplineContinuityC1 make C1 pieces (default).
	IoIgesBsplineContinuityC1 IoIgesBsplineContinuity = 1
	// IoIgesBsplineContinuityC2 make C2 pieces.
	IoIgesBsplineContinuityC2 IoIgesBsplineContinuity = 2
)

// IoIgesMaxPrecisionMode: how the maximum tolerance applies on read.
type IoIgesMaxPrecisionMode int32

const (
	// IoIgesMaxPrecisionModePreferred prefer the maximum (default).
	IoIgesMaxPrecisionModePreferred IoIgesMaxPrecisionMode = 0
	// IoIgesMaxPrecisionModeForced force the maximum.
	IoIgesMaxPrecisionModeForced IoIgesMaxPrecisionMode = 1
)

// IoIgesPlaneMode: entity written for planes.
type IoIgesPlaneMode int32

const (
	// IoIgesPlaneModePlane write planes as plane entities (default).
	IoIgesPlaneModePlane IoIgesPlaneMode = 0
	// IoIgesPlaneModeBspline convert planes to B-spline surfaces.
	IoIgesPlaneModeBspline IoIgesPlaneMode = 1
)

// IoIgesPrecisionMode: source of the shape precision on read.
type IoIgesPrecisionMode int32

const (
	// IoIgesPrecisionModeFile use the resolution stored in the file (default).
	IoIgesPrecisionModeFile IoIgesPrecisionMode = 0
	// IoIgesPrecisionModeUser use precision_value.
	IoIgesPrecisionModeUser IoIgesPrecisionMode = 1
)

// IoIgesSurfaceCurveMode: which curve representation a face boundary is built from on read.
type IoIgesSurfaceCurveMode int32

const (
	// IoIgesSurfaceCurveModeDefault use the file preference (default).
	IoIgesSurfaceCurveModeDefault IoIgesSurfaceCurveMode = 0
	// IoIgesSurfaceCurveModePrefer2d prefer parametric 2D curves.
	IoIgesSurfaceCurveModePrefer2d IoIgesSurfaceCurveMode = 2
	// IoIgesSurfaceCurveModeForce2d always use parametric 2D curves.
	IoIgesSurfaceCurveModeForce2d IoIgesSurfaceCurveMode = -2
	// IoIgesSurfaceCurveModePrefer3d prefer 3D curves.
	IoIgesSurfaceCurveModePrefer3d IoIgesSurfaceCurveMode = 3
	// IoIgesSurfaceCurveModeForce3d always use 3D curves.
	IoIgesSurfaceCurveModeForce3d IoIgesSurfaceCurveMode = -3
)

// IoIgesWritePrecisionMode: which resolution value is written to the file header.
type IoIgesWritePrecisionMode int32

const (
	// IoIgesWritePrecisionModeLeast least shape tolerance.
	IoIgesWritePrecisionModeLeast IoIgesWritePrecisionMode = -1
	// IoIgesWritePrecisionModeAverage average shape tolerance (default).
	IoIgesWritePrecisionModeAverage IoIgesWritePrecisionMode = 0
	// IoIgesWritePrecisionModeGreatest greatest shape tolerance.
	IoIgesWritePrecisionModeGreatest IoIgesWritePrecisionMode = 1
	// IoIgesWritePrecisionModeSession use precision_value.
	IoIgesWritePrecisionModeSession IoIgesWritePrecisionMode = 2
)

// IoIgesReadOptions: options for cgl_io_iges_read_tds.
type IoIgesReadOptions struct {
	// Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
	LengthUnitM float64
	// Default CGL_IO_IGES_BSPLINE_C1.
	BsplineContinuity IoIgesBsplineContinuity
	// Default CGL_IO_IGES_PRECISION_FILE.
	PrecisionMode IoIgesPrecisionMode
	// Used for USER mode; finite, > 0. Default 0.0001.
	PrecisionValue float64
	// Default CGL_IO_IGES_MAX_PRECISION_PREFERRED.
	MaxPrecisionMode IoIgesMaxPrecisionMode
	// Finite, > 0. Default 1.
	MaxPrecisionValue float64
	// True to run same-parameter on edges. Default false.
	SameParameter bool
	// Default CGL_IO_IGES_SURFACE_CURVE_DEFAULT.
	SurfaceCurveMode IoIgesSurfaceCurveMode
	// Radians; finite, >= 0. Default 0.57295779513.
	EncodeRegularityAngle float64
	// 1 to split degree-1 B-splines. Default 0.
	ApproxD1 int32
	// True to read entities that failed checks. Default false.
	FaultyEntities bool
	// True to skip blanked entities. Default false.
	OnlyVisible bool
	// True to read colors. Default true.
	Colors bool
	// True to read names. Default true.
	Names bool
	// True to read layers. Default true.
	Layers bool
	// Format resource text applied after the fields above; keys it names win.
	ConfigText string
}

func cIoIgesReadOptions(value IoIgesReadOptions, ar *arena) C.cgl_io_iges_read_options_t {
	var result C.cgl_io_iges_read_options_t
	C.cgl_io_iges_read_options_init(&result)
	result.length_unit_m = C.double(value.LengthUnitM)
	result.bspline_continuity = C.cgl_io_iges_bspline_continuity_t(value.BsplineContinuity)
	result.precision_mode = C.cgl_io_iges_precision_mode_t(value.PrecisionMode)
	result.precision_value = C.double(value.PrecisionValue)
	result.max_precision_mode = C.cgl_io_iges_max_precision_mode_t(value.MaxPrecisionMode)
	result.max_precision_value = C.double(value.MaxPrecisionValue)
	result.same_parameter = C.int32_t(boolInt(value.SameParameter))
	result.surface_curve_mode = C.cgl_io_iges_surface_curve_mode_t(value.SurfaceCurveMode)
	result.encode_regularity_angle = C.double(value.EncodeRegularityAngle)
	result.approx_d1 = C.int32_t(value.ApproxD1)
	result.faulty_entities = C.int32_t(boolInt(value.FaultyEntities))
	result.only_visible = C.int32_t(boolInt(value.OnlyVisible))
	result.colors = C.int32_t(boolInt(value.Colors))
	result.names = C.int32_t(boolInt(value.Names))
	result.layers = C.int32_t(boolInt(value.Layers))
	result.config_text = ar.optional(value.ConfigText)
	return result
}

func goIoIgesReadOptions(value C.cgl_io_iges_read_options_t) IoIgesReadOptions {
	var result IoIgesReadOptions
	result.LengthUnitM = float64(value.length_unit_m)
	result.BsplineContinuity = IoIgesBsplineContinuity(value.bspline_continuity)
	result.PrecisionMode = IoIgesPrecisionMode(value.precision_mode)
	result.PrecisionValue = float64(value.precision_value)
	result.MaxPrecisionMode = IoIgesMaxPrecisionMode(value.max_precision_mode)
	result.MaxPrecisionValue = float64(value.max_precision_value)
	result.SameParameter = (value.same_parameter != 0)
	result.SurfaceCurveMode = IoIgesSurfaceCurveMode(value.surface_curve_mode)
	result.EncodeRegularityAngle = float64(value.encode_regularity_angle)
	result.ApproxD1 = int32(value.approx_d1)
	result.FaultyEntities = (value.faulty_entities != 0)
	result.OnlyVisible = (value.only_visible != 0)
	result.Colors = (value.colors != 0)
	result.Names = (value.names != 0)
	result.Layers = (value.layers != 0)
	result.ConfigText = C.GoString(value.config_text)
	return result
}

// DefaultIoIgesReadOptions returns the record as the native initializer sets it.
func DefaultIoIgesReadOptions() IoIgesReadOptions {
	var native C.cgl_io_iges_read_options_t
	C.cgl_io_iges_read_options_init(&native)
	return goIoIgesReadOptions(native)
}

// IoIgesWriteOptions: options for cgl_io_iges_write_tds.
type IoIgesWriteOptions struct {
	// Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 0.001 (millimeter). Default 0.
	FileLengthUnitM float64
	// Default CGL_IO_IGES_BREP_FACES.
	BrepMode IoIgesBrepMode
	// True to convert surfaces to elementary ones. Default false.
	ConvertSurface bool
	// UTF-8 file author. "" writes none.
	Author string
	// UTF-8 sending company. "" writes none.
	Organization string
	// UTF-8 sending product. "" writes none.
	ProductName string
	// UTF-8 receiving company.
	Receiver string
	// Default CGL_IO_IGES_WRITE_PRECISION_AVERAGE.
	PrecisionMode IoIgesWritePrecisionMode
	// Used for SESSION mode; finite, > 0. Default 0.0001.
	PrecisionValue float64
	// Default CGL_IO_IGES_PLANE_PLANE.
	PlaneMode IoIgesPlaneMode
	// True to write offset curves as B-splines. Default false.
	OffsetMode bool
	// True to write colors. Default true.
	Colors bool
	// True to write names. Default true.
	Names bool
	// True to write layers. Default true.
	Layers bool
	// Format resource text applied after the fields above; keys it names win.
	ConfigText string
}

func cIoIgesWriteOptions(value IoIgesWriteOptions, ar *arena) C.cgl_io_iges_write_options_t {
	var result C.cgl_io_iges_write_options_t
	C.cgl_io_iges_write_options_init(&result)
	result.file_length_unit_m = C.double(value.FileLengthUnitM)
	result.brep_mode = C.cgl_io_iges_brep_mode_t(value.BrepMode)
	result.convert_surface = C.int32_t(boolInt(value.ConvertSurface))
	result.author = ar.optional(value.Author)
	result.organization = ar.optional(value.Organization)
	result.product_name = ar.optional(value.ProductName)
	result.receiver = ar.optional(value.Receiver)
	result.precision_mode = C.cgl_io_iges_write_precision_mode_t(value.PrecisionMode)
	result.precision_value = C.double(value.PrecisionValue)
	result.plane_mode = C.cgl_io_iges_plane_mode_t(value.PlaneMode)
	result.offset_mode = C.int32_t(boolInt(value.OffsetMode))
	result.colors = C.int32_t(boolInt(value.Colors))
	result.names = C.int32_t(boolInt(value.Names))
	result.layers = C.int32_t(boolInt(value.Layers))
	result.config_text = ar.optional(value.ConfigText)
	return result
}

func goIoIgesWriteOptions(value C.cgl_io_iges_write_options_t) IoIgesWriteOptions {
	var result IoIgesWriteOptions
	result.FileLengthUnitM = float64(value.file_length_unit_m)
	result.BrepMode = IoIgesBrepMode(value.brep_mode)
	result.ConvertSurface = (value.convert_surface != 0)
	result.Author = C.GoString(value.author)
	result.Organization = C.GoString(value.organization)
	result.ProductName = C.GoString(value.product_name)
	result.Receiver = C.GoString(value.receiver)
	result.PrecisionMode = IoIgesWritePrecisionMode(value.precision_mode)
	result.PrecisionValue = float64(value.precision_value)
	result.PlaneMode = IoIgesPlaneMode(value.plane_mode)
	result.OffsetMode = (value.offset_mode != 0)
	result.Colors = (value.colors != 0)
	result.Names = (value.names != 0)
	result.Layers = (value.layers != 0)
	result.ConfigText = C.GoString(value.config_text)
	return result
}

// DefaultIoIgesWriteOptions returns the record as the native initializer sets it.
func DefaultIoIgesWriteOptions() IoIgesWriteOptions {
	var native C.cgl_io_iges_write_options_t
	C.cgl_io_iges_write_options_init(&native)
	return goIoIgesWriteOptions(native)
}

// GraphIoIges holds the io iges operations of a Graph.
type GraphIoIges struct {
	recv *Graph
}

// IoIges returns the io iges operations of the Graph.
func (recv *Graph) IoIges() GraphIoIges { return GraphIoIges{recv} }

// IoIgesConfigText copies every setting of the IGES format with its default as format resource text;
// edit lines and pass them as config_text.
//
// Output is UTF-8, NUL-terminated.
//
// Wraps cgl_io_iges_config_text.
func IoIgesConfigText() (out string, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var n_0 C.size_t
	st := C.cgl_io_iges_config_text(nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]byte, int(n_0))
	var p_value *C.char
	if len(b_value) > 0 {
		p_value = (*C.char)(unsafe.Pointer(&b_value[0]))
	}
	if err = check(C.cgl_io_iges_config_text(p_value, n_0, &n_0)); err != nil {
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

// IoIgesReadTdsResult holds the results of IoIgesReadTds.
type IoIgesReadTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Use cgl_graph_root_products for all roots.
	Root NodeId
	// Optional Initialize with CGL_DE_REPORT_INIT before the call; filled on success.
	Report DeReport
}

// IoIgesReadTds reads an IGES file into a freshly created graph.
//
// The graph header takes the author, organization, file name, system id and preprocessor version of
// the IGES global section when the file has them.
//
// Wraps cgl_io_iges_read_tds.
func IoIgesReadTds(path string, options *IoIgesReadOptions) (out IoIgesReadTdsResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	s_path := ar.str(path)
	var v_options C.cgl_io_iges_read_options_t
	if options != nil {
		v_options = cIoIgesReadOptions(*options, ar)
	} else {
		C.cgl_io_iges_read_options_init(&v_options)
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
	if err = check(C.cgl_io_iges_read_tds(s_path, p_options, &o_graph, &o_root, &o_report)); err != nil {
		return
	}
	out = IoIgesReadTdsResult{
		Graph:  adoptGraph(o_graph),
		Root:   goNodeId(o_root),
		Report: goDeReport(o_report),
	}
	return
}

// WriteTds writes the whole graph (its root products, else its parentless topology) to an IGES file.
//
// Wraps cgl_io_iges_write_tds.
func (view GraphIoIges) WriteTds(path string, options *IoIgesWriteOptions) (out DeReport, err error) {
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
	var v_options C.cgl_io_iges_write_options_t
	if options != nil {
		v_options = cIoIgesWriteOptions(*options, ar)
	} else {
		C.cgl_io_iges_write_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	if err = check(C.cgl_io_iges_write_tds(h_recv, s_path, p_options, &o_report)); err != nil {
		return
	}
	out = goDeReport(o_report)
	return
}
