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

//go:build cgl_de

package cgl

/*
#include <cgl/cgl.h>
#include <stdlib.h>
*/
import "C"

import (
	"runtime"
)

// DeOutcome: outcome of a completed exchange call; a failed call returns a status instead.
type DeOutcome int32

const (
	// DeOutcomeComplete everything the format can hold was transferred.
	DeOutcomeComplete DeOutcome = 0
	// DeOutcomePartial some data was dropped or adapted; see the categories.
	DeOutcomePartial DeOutcome = 1
)

// DeUpAxis: up axis of a mesh file or of the graph, for formats that store one.
type DeUpAxis int32

const (
	// DeUpAxisZ +Z up, +Y forward: the usual CAD convention.
	DeUpAxisZ DeUpAxis = 0
	// DeUpAxisY +Y up: the glTF and VRML convention.
	DeUpAxisY DeUpAxis = 1
)

// DeFormatInfo: borrowed description of one supported data-exchange format.
type DeFormatInfo struct {
	// Stable lowercase format id.
	Id string
	// Human-readable format label.
	Label string
	// Number of extensions reported by cgl_de_format_extensions.
	ExtensionCount uint
	// cgl_de_operation_flags_t mask of the native cgl_io_<id>_* calls.
	NativeOps uint32
	// cgl_de_operation_flags_t mask of the cgl_io_<id>_*_tds calls.
	TdsOps uint32
}

func cDeFormatInfo(value DeFormatInfo, ar *arena) C.cgl_de_format_info_t {
	var result C.cgl_de_format_info_t
	C.cgl_de_format_info_init(&result)
	result.id = ar.optional(value.Id)
	result.label = ar.optional(value.Label)
	result.extension_count = C.size_t(value.ExtensionCount)
	result.native_ops = C.uint32_t(value.NativeOps)
	result.tds_ops = C.uint32_t(value.TdsOps)
	return result
}

func goDeFormatInfo(value C.cgl_de_format_info_t) DeFormatInfo {
	var result DeFormatInfo
	result.Id = C.GoString(value.id)
	result.Label = C.GoString(value.label)
	result.ExtensionCount = uint(value.extension_count)
	result.NativeOps = uint32(value.native_ops)
	result.TdsOps = uint32(value.tds_ops)
	return result
}

// DeReport: summary of one *_tds read or write call.
type DeReport struct {
	// COMPLETE when issue_count is zero, PARTIAL otherwise.
	Outcome DeOutcome
	// Number of transfer issues reported by the format reader or writer.
	IssueCount uint32
	// Bitwise OR of cgl_de_issue_category_t of the issues.
	IssueCategories uint32
}

func cDeReport(value DeReport) C.cgl_de_report_t {
	var result C.cgl_de_report_t
	C.cgl_de_report_init(&result)
	result.outcome = C.cgl_de_outcome_t(value.Outcome)
	result.issue_count = C.uint32_t(value.IssueCount)
	result.issue_categories = C.uint32_t(value.IssueCategories)
	return result
}

func goDeReport(value C.cgl_de_report_t) DeReport {
	var result DeReport
	result.Outcome = DeOutcome(value.outcome)
	result.IssueCount = uint32(value.issue_count)
	result.IssueCategories = uint32(value.issue_categories)
	return result
}

// DeFormatExtensions enumerates the lowercase extensions for a supported format id.
//
// Extensions include the leading dot. Returned strings are library-owned and remain valid for the
// process lifetime.
//
// Wraps cgl_de_format_extensions.
func DeFormatExtensions(formatId string) (out []string, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	s_formatId := ar.str(formatId)
	if ar.err != nil {
		err = ar.err
		return
	}
	var n_0 C.size_t
	st := C.cgl_de_format_extensions(s_formatId, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_extensions := make([]*C.char, int(n_0))
	var p_extensions **C.char
	if len(b_extensions) > 0 {
		p_extensions = &b_extensions[0]
	}
	if err = check(C.cgl_de_format_extensions(s_formatId, p_extensions, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_extensions) {
		b_extensions = b_extensions[:int(n_0)]
	}
	r_extensions := make([]string, len(b_extensions))
	for i := range b_extensions {
		r_extensions[i] = C.GoString(b_extensions[i])
	}
	out = r_extensions
	return
}

// DeFormatIdFromPath returns the format id for path.
//
// The extension is the text after the last dot of path, matched case-insensitively.
//
// The returned string is library-owned (one of the static tokens enumerated by cgl_de_format_ids) and
// never needs freeing.
//
// Wraps cgl_de_format_id_from_path.
func DeFormatIdFromPath(path string) (out string, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	s_path := ar.str(path)
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_format_id *C.char
	if err = check(C.cgl_de_format_id_from_path(s_path, &o_format_id)); err != nil {
		return
	}
	out = C.GoString(o_format_id)
	return
}

// DeFormatIds enumerates the stable lowercase format ids the build supports.
//
// The returned strings are library-owned and remain valid for the process lifetime.
//
// Wraps cgl_de_format_ids.
func DeFormatIds() (out []string, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var n_0 C.size_t
	st := C.cgl_de_format_ids(nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_format_ids := make([]*C.char, int(n_0))
	var p_format_ids **C.char
	if len(b_format_ids) > 0 {
		p_format_ids = &b_format_ids[0]
	}
	if err = check(C.cgl_de_format_ids(p_format_ids, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_format_ids) {
		b_format_ids = b_format_ids[:int(n_0)]
	}
	r_format_ids := make([]string, len(b_format_ids))
	for i := range b_format_ids {
		r_format_ids[i] = C.GoString(b_format_ids[i])
	}
	out = r_format_ids
	return
}

// DeFormatInfoAt returns metadata for the index-th supported format.
//
// Wraps cgl_de_format_info_at.
func DeFormatInfoAt(index uint) (out DeFormatInfo, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var o_info C.cgl_de_format_info_t
	C.cgl_de_format_info_init(&o_info)
	if err = check(C.cgl_de_format_info_at(C.size_t(index), &o_info)); err != nil {
		return
	}
	out = goDeFormatInfo(o_info)
	return
}

// DeFormatInfoById returns metadata for a supported format id.
//
// Wraps cgl_de_format_info_by_id.
func DeFormatInfoById(formatId string) (out DeFormatInfo, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	s_formatId := ar.str(formatId)
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_info C.cgl_de_format_info_t
	C.cgl_de_format_info_init(&o_info)
	if err = check(C.cgl_de_format_info_by_id(s_formatId, &o_info)); err != nil {
		return
	}
	out = goDeFormatInfo(o_info)
	return
}
