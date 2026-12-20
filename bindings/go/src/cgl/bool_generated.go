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

//go:build cgl_bool

package cgl

/*
#include <cgl/cgl.h>
#include <stdlib.h>
*/
import "C"

import (
	"runtime"
)

// BoolOptions: tunable parameters shared by all five boolean operations.
type BoolOptions struct {
	// Additional fuzzy tolerance in model units; finite and >= 0; 0 adds none.
	FuzzyValue float64
	// Must be 0 (off) or 1 (on).
	RunParallel int32
	// Must be 0 (off) or 1 (on); 1 simplifies the result topology.
	SimplifyResult int32
	// Angular tolerance in radians; finite and > 0; ignored when simplify_result is 0. Default 1.0e-2.
	SimplifyAngularTolerance float64
}

func cBoolOptions(value BoolOptions) C.cgl_bool_options_t {
	var result C.cgl_bool_options_t
	C.cgl_bool_options_init(&result)
	result.fuzzy_value = C.double(value.FuzzyValue)
	result.run_parallel = C.int32_t(value.RunParallel)
	result.simplify_result = C.int32_t(value.SimplifyResult)
	result.simplify_angular_tolerance = C.double(value.SimplifyAngularTolerance)
	return result
}

func goBoolOptions(value C.cgl_bool_options_t) BoolOptions {
	var result BoolOptions
	result.FuzzyValue = float64(value.fuzzy_value)
	result.RunParallel = int32(value.run_parallel)
	result.SimplifyResult = int32(value.simplify_result)
	result.SimplifyAngularTolerance = float64(value.simplify_angular_tolerance)
	return result
}

// DefaultBoolOptions returns the record as the native initializer sets it.
func DefaultBoolOptions() BoolOptions {
	var native C.cgl_bool_options_t
	C.cgl_bool_options_init(&native)
	return goBoolOptions(native)
}

// GraphBool holds the bool operations of a Graph.
type GraphBool struct {
	recv *Graph
}

// Bool returns the bool operations of the Graph.
func (recv *Graph) Bool() GraphBool { return GraphBool{recv} }

// CommonTds boolean Common (intersection) of two argument groups.
//
// Arguments may have any dimension; the result has the minimum dimension among the inputs.
//
// Wraps cgl_bool_common_tds.
func (view GraphBool) CommonTds(objects []NodeId, tools []NodeId, options *BoolOptions) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_objects := make([]C.cgl_node_id_t, len(objects))
	for i := range objects {
		v_objects[i] = cNodeId(objects[i])
	}
	var p_objects *C.cgl_node_id_t
	if len(v_objects) > 0 {
		p_objects = &v_objects[0]
	}
	v_tools := make([]C.cgl_node_id_t, len(tools))
	for i := range tools {
		v_tools[i] = cNodeId(tools[i])
	}
	var p_tools *C.cgl_node_id_t
	if len(v_tools) > 0 {
		p_tools = &v_tools[0]
	}
	var v_options C.cgl_bool_options_t
	var p_options *C.cgl_bool_options_t
	if options != nil {
		v_options = cBoolOptions(*options)
		p_options = &v_options
	}
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_bool_common_tds(h_recv, p_objects, C.size_t(len(objects)), p_tools, C.size_t(len(tools)), p_options, &o_root)); err != nil {
		return
	}
	out = goNodeId(o_root)
	return
}

// CutTds boolean Cut (objects minus tools).
//
// The result is added to graph as a single new topology root.
//
// Wraps cgl_bool_cut_tds.
func (view GraphBool) CutTds(objects []NodeId, tools []NodeId, options *BoolOptions) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_objects := make([]C.cgl_node_id_t, len(objects))
	for i := range objects {
		v_objects[i] = cNodeId(objects[i])
	}
	var p_objects *C.cgl_node_id_t
	if len(v_objects) > 0 {
		p_objects = &v_objects[0]
	}
	v_tools := make([]C.cgl_node_id_t, len(tools))
	for i := range tools {
		v_tools[i] = cNodeId(tools[i])
	}
	var p_tools *C.cgl_node_id_t
	if len(v_tools) > 0 {
		p_tools = &v_tools[0]
	}
	var v_options C.cgl_bool_options_t
	var p_options *C.cgl_bool_options_t
	if options != nil {
		v_options = cBoolOptions(*options)
		p_options = &v_options
	}
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_bool_cut_tds(h_recv, p_objects, C.size_t(len(objects)), p_tools, C.size_t(len(tools)), p_options, &o_root)); err != nil {
		return
	}
	out = goNodeId(o_root)
	return
}

// FuseTds boolean Fuse (union) of two argument groups.
//
// The result is added to graph as a single new topology root.
//
// Wraps cgl_bool_fuse_tds.
func (view GraphBool) FuseTds(objects []NodeId, tools []NodeId, options *BoolOptions) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_objects := make([]C.cgl_node_id_t, len(objects))
	for i := range objects {
		v_objects[i] = cNodeId(objects[i])
	}
	var p_objects *C.cgl_node_id_t
	if len(v_objects) > 0 {
		p_objects = &v_objects[0]
	}
	v_tools := make([]C.cgl_node_id_t, len(tools))
	for i := range tools {
		v_tools[i] = cNodeId(tools[i])
	}
	var p_tools *C.cgl_node_id_t
	if len(v_tools) > 0 {
		p_tools = &v_tools[0]
	}
	var v_options C.cgl_bool_options_t
	var p_options *C.cgl_bool_options_t
	if options != nil {
		v_options = cBoolOptions(*options)
		p_options = &v_options
	}
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_bool_fuse_tds(h_recv, p_objects, C.size_t(len(objects)), p_tools, C.size_t(len(tools)), p_options, &o_root)); err != nil {
		return
	}
	out = goNodeId(o_root)
	return
}

// SectionTds boolean Section: the intersection edges and vertices of all arguments.
//
// Arguments may be of any shape. The result is a Compound of the section edges and vertices, added to
// graph as a single root.
//
// Wraps cgl_bool_section_tds.
func (view GraphBool) SectionTds(objects []NodeId, tools []NodeId, options *BoolOptions) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_objects := make([]C.cgl_node_id_t, len(objects))
	for i := range objects {
		v_objects[i] = cNodeId(objects[i])
	}
	var p_objects *C.cgl_node_id_t
	if len(v_objects) > 0 {
		p_objects = &v_objects[0]
	}
	v_tools := make([]C.cgl_node_id_t, len(tools))
	for i := range tools {
		v_tools[i] = cNodeId(tools[i])
	}
	var p_tools *C.cgl_node_id_t
	if len(v_tools) > 0 {
		p_tools = &v_tools[0]
	}
	var v_options C.cgl_bool_options_t
	var p_options *C.cgl_bool_options_t
	if options != nil {
		v_options = cBoolOptions(*options)
		p_options = &v_options
	}
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_bool_section_tds(h_recv, p_objects, C.size_t(len(objects)), p_tools, C.size_t(len(tools)), p_options, &o_root)); err != nil {
		return
	}
	out = goNodeId(o_root)
	return
}

// SplitTds boolean Split: split each object using the tools as cutters.
//
// Tools contribute nothing to the result body; they merely partition the objects. The result is a
// Compound of the partitions, added as a single new topology root.
//
// Wraps cgl_bool_split_tds.
func (view GraphBool) SplitTds(objects []NodeId, tools []NodeId, options *BoolOptions) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_objects := make([]C.cgl_node_id_t, len(objects))
	for i := range objects {
		v_objects[i] = cNodeId(objects[i])
	}
	var p_objects *C.cgl_node_id_t
	if len(v_objects) > 0 {
		p_objects = &v_objects[0]
	}
	v_tools := make([]C.cgl_node_id_t, len(tools))
	for i := range tools {
		v_tools[i] = cNodeId(tools[i])
	}
	var p_tools *C.cgl_node_id_t
	if len(v_tools) > 0 {
		p_tools = &v_tools[0]
	}
	var v_options C.cgl_bool_options_t
	var p_options *C.cgl_bool_options_t
	if options != nil {
		v_options = cBoolOptions(*options)
		p_options = &v_options
	}
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_bool_split_tds(h_recv, p_objects, C.size_t(len(objects)), p_tools, C.size_t(len(tools)), p_options, &o_root)); err != nil {
		return
	}
	out = goNodeId(o_root)
	return
}
