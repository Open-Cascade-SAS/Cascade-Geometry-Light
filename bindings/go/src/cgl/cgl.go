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

//go:build cgl_core

// Package cgl is the Go binding of CascadeGeometryLight. Everything except this file is generated
// from the shared binding surface; this file is the runtime kernel: native diagnostics, closed-handle
// errors, call-scoped C memory and module admission.
package cgl

/*
#cgo CFLAGS: -I${SRCDIR}/../../../../include
#include <cgl/cgl.h>
#include <stdlib.h>
*/
import "C"

import (
	"errors"
	"fmt"
	"runtime"
	"strings"
	"sync"
	"unsafe"
)

// String returns the native name of the status code.
func (status Status) String() string {
	return C.GoString(C.cgl_status_to_string(C.cgl_status_t(status)))
}

// Err returns nil for StatusOk and the matching *Error otherwise. Batch results use it for the
// status of one element: a failing element does not fail the call.
func (status Status) Err() error {
	if status == StatusOk {
		return nil
	}
	return &Error{Status: status}
}

// Error carries the native thread-local diagnostic copied when a call failed.
type Error struct {
	// Status is the authoritative result returned by the native call.
	Status Status
	// Message is the diagnostic text.
	Message string
	// Extended is the provider detail code, or zero.
	Extended uint32
}

func (e *Error) Error() string {
	text := fmt.Sprintf("%s (%d)", e.Status, e.Status)
	if e.Message != "" {
		text += ": " + e.Message
	}
	if e.Extended != 0 {
		text += fmt.Sprintf(" (extended=%d)", e.Extended)
	}
	return text
}

// Is reports whether target is an *Error with the same status, so errors.Is(err, ErrNotFound) works.
func (e *Error) Is(target error) bool {
	other, ok := target.(*Error)
	return ok && other.Status == e.Status
}

// AsError returns the *Error inside err, or nil.
func AsError(err error) *Error {
	var native *Error
	if errors.As(err, &native) {
		return native
	}
	return nil
}

// check copies the diagnostic while the calling goroutine still holds its OS thread.
func check(status C.cgl_status_t) error {
	if Status(status) == StatusOk {
		return nil
	}
	failure := &Error{Status: Status(status)}
	if info := C.cgl_error_last(); info != nil {
		failure.Extended = uint32(info.extended)
		if info.message != nil {
			failure.Message = C.GoString(info.message)
		}
	}
	return failure
}

func errClosed(name string) error {
	return &Error{Status: StatusInvalidHandle, Message: name + " is closed"}
}

// arena holds C memory that lives for one call: copied strings and pinned slices.
// A NUL-terminated text that contains NUL, or arrays whose lengths disagree, set err; callers check err
// before calling C.
type arena struct {
	pinner runtime.Pinner
	text   []*C.char
	err    error
}

// bytes copies a string whose length the callee receives separately.
func (a *arena) bytes(value string) *C.char {
	pointer := C.CString(value)
	a.text = append(a.text, pointer)
	return pointer
}

// arrayShape is the length of one array of a record and its layout: per scalars for each counted
// element and extra fixed entries (offset arrays hold count+1).
type arrayShape struct{ length, per, extra int }

// deriveCount returns the element count the first non-empty array implies; every array is then
// checked against it with expect.
func (a *arena) deriveCount(name string, shapes []arrayShape) int {
	for _, shape := range shapes {
		if shape.length == 0 {
			continue
		}
		rest := shape.length - shape.extra
		if shape.per <= 0 || rest < 0 || rest%shape.per != 0 {
			a.fail(name + " cannot be derived from the array lengths")
			return 0
		}
		return rest / shape.per
	}
	return 0
}

// expect checks the length of one array against its count. An empty optional array stays NULL.
func (a *arena) expect(name string, got, want int, optional bool) {
	if got == 0 && (optional || want == 0) {
		return
	}
	if got != want {
		a.fail(fmt.Sprintf("%s has %d entries, its count needs %d", name, got, want))
	}
}

// offsetEnd is the last entry an offsets array reaches at count, or zero when it is too short.
func offsetEnd(offsets []uint32, count int) int {
	if count > 0 && count < len(offsets) {
		return int(offsets[count])
	}
	return 0
}

func boolInt(value bool) int {
	if value {
		return 1
	}
	return 0
}

func (a *arena) fail(message string) {
	if a.err == nil {
		a.err = &Error{Status: StatusInvalidArgument, Message: message}
	}
}

func (a *arena) str(value string) *C.char {
	if strings.IndexByte(value, 0) >= 0 {
		a.fail("text contains a NUL byte")
	}
	return a.bytes(value)
}

// optional maps the empty string to NULL.
func (a *arena) optional(value string) *C.char {
	if value == "" {
		return nil
	}
	return a.str(value)
}

func (a *arena) pin(pointer any) { a.pinner.Pin(pointer) }

func (a *arena) release() {
	a.pinner.Unpin()
	for _, pointer := range a.text {
		C.free(unsafe.Pointer(pointer))
	}
	a.text = nil
}

var (
	initializeOnce  sync.Once
	initializeError error
)

// Initialize admits every module manifest next to the core image (cgl_core_admit_modules).
// Locations come from CGL_MODULE_MANIFEST_DIR, CGL_FEATURES_PATH and CGL_LIBRARY_PATH.
// Call it once before the first native call; later calls return the first result.
func Initialize() error {
	initializeOnce.Do(func() { initializeError = admitModules() })
	return initializeError
}

func admitModules() error {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	if uint32(C.cgl_abi_version()) != uint32(C.CGL_ABI_VERSION) {
		return &Error{Status: StatusVersionMismatch, Message: "core ABI mismatch"}
	}
	var count C.size_t
	status := C.cgl_core_admit_modules(nil, nil, 0, &count)
	if Status(status) != StatusBufferTooSmall {
		if err := check(status); err != nil {
			return err
		}
		return &Error{Status: StatusNotFound, Message: "no module manifests found"}
	}
	records := make([]C.cgl_module_admission_t, int(count))
	for index := range records {
		C.cgl_module_admission_init(&records[index])
	}
	return check(C.cgl_core_admit_modules(nil, &records[0], count, &count))
}
