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

//go:build cgl_core

package cgl

/*
#include <cgl/cgl.h>
#include <stdlib.h>
*/
import "C"

// NodeKind: topology-node kind carried directly by cgl_node_id_t.
type NodeKind int32

const (
	// NodeKindInvalid invalid node kind.
	NodeKindInvalid NodeKind = -1
	// NodeKindSolid solid definition.
	NodeKindSolid NodeKind = 0
	// NodeKindShell shell definition.
	NodeKindShell NodeKind = 1
	// NodeKindFace face definition.
	NodeKindFace NodeKind = 2
	// NodeKindWire wire definition.
	NodeKindWire NodeKind = 3
	// NodeKindEdge edge definition.
	NodeKindEdge NodeKind = 4
	// NodeKindVertex vertex definition.
	NodeKindVertex NodeKind = 5
	// NodeKindCompound heterogeneous compound definition.
	NodeKindCompound NodeKind = 6
	// NodeKindCompsolid connected-solid collection definition.
	NodeKindCompsolid NodeKind = 7
	// NodeKindCoedge oriented edge use on a face.
	NodeKindCoedge NodeKind = 8
	// NodeKindLoop face-owned boundary loop.
	NodeKindLoop NodeKind = 9
	// NodeKindProduct assembly product definition.
	NodeKindProduct NodeKind = 10
	// NodeKindOccurrence assembly occurrence definition.
	NodeKindOccurrence NodeKind = 11
	NodeKindSlot       NodeKind = 12
)

// NodeKindMask is a set of NodeKind values.
type NodeKindMask uint64

// NodeKindMaskOf returns the set of the given values.
func NodeKindMaskOf(values ...NodeKind) NodeKindMask {
	var set NodeKindMask
	for _, value := range values {
		set |= NodeKindMask((1 << uint(value)))
	}
	return set
}

// With returns the set including value.
func (set NodeKindMask) With(value NodeKind) NodeKindMask {
	return set | NodeKindMask((1 << uint(value)))
}

// Has reports whether value is in the set.
func (set NodeKindMask) Has(value NodeKind) bool {
	return set&NodeKindMask((1<<uint(value))) == NodeKindMask((1 << uint(value)))
}

// RefKind: reference-entry kind carried directly by cgl_ref_id_t.
type RefKind int32

const (
	// RefKindInvalid invalid reference kind.
	RefKindInvalid RefKind = -1
	// RefKindShell shell use within a solid.
	RefKindShell RefKind = 0
	// RefKindFace face use within a shell.
	RefKindFace RefKind = 1
	// RefKindEdge directed edge use within a wire.
	RefKindEdge RefKind = 2
	// RefKindSolid solid use within a compsolid.
	RefKindSolid RefKind = 3
	// RefKindChild mixed-kind compound child use.
	RefKindChild RefKind = 4
	// RefKindOccurrence child occurrence use within a product.
	RefKindOccurrence RefKind = 5
)

// RefKindMask is a set of RefKind values.
type RefKindMask uint64

// RefKindMaskOf returns the set of the given values.
func RefKindMaskOf(values ...RefKind) RefKindMask {
	var set RefKindMask
	for _, value := range values {
		set |= RefKindMask((1 << uint(value)))
	}
	return set
}

// With returns the set including value.
func (set RefKindMask) With(value RefKind) RefKindMask { return set | RefKindMask((1 << uint(value))) }

// Has reports whether value is in the set.
func (set RefKindMask) Has(value RefKind) bool {
	return set&RefKindMask((1<<uint(value))) == RefKindMask((1 << uint(value)))
}

// Status: status code returned by every fallible CascadeGeometryLight function.
type Status int32

const (
	// StatusOk success.
	StatusOk Status = 0
	// StatusError generic failure; inspect cgl_error_last.
	StatusError           Status = 1
	StatusInvalidArgument Status = 2
	StatusInvalidHandle   Status = 3
	// StatusNotFound A requested entity is absent or inactive.
	StatusNotFound Status = 4
	// StatusOutOfMemory allocation failed.
	StatusOutOfMemory Status = 5
	// StatusOutOfRange A numeric value lies outside its valid range.
	StatusOutOfRange Status = 6
	// StatusNotDone an operation did not complete, or a later module was not attempted after an earlier
	// failure.
	StatusNotDone Status = 7
	// StatusGeometryInvalid geometry input was invalid.
	StatusGeometryInvalid Status = 8
	// StatusTopologyInvalid topology input was invalid.
	StatusTopologyInvalid Status = 9
	// StatusIoError an I/O operation failed.
	StatusIoError Status = 10
	// StatusFormatError input data had an invalid format.
	StatusFormatError Status = 11
	// StatusUnsupported the requested capability is unsupported.
	StatusUnsupported Status = 12
	// StatusCancelled A cooperative operation was cancelled.
	StatusCancelled      Status = 13
	StatusBufferTooSmall Status = 14
	// StatusVersionMismatch an ABI or struct version did not match.
	StatusVersionMismatch Status = 15
	// StatusInternal an exception was caught at the C boundary.
	StatusInternal Status = 16
	// StatusWrongKind an ID or definition had the wrong kind.
	StatusWrongKind Status = 17
	// StatusAlreadyExists another provider already owns the module ID.
	StatusAlreadyExists Status = 18
)

// NodeId: direct graph-local topology node identity.
type NodeId struct {
	// Public node category.
	Kind NodeKind
	// Dense graph-local index; UINT32_MAX is invalid.
	Index uint32
}

func cNodeId(value NodeId) C.cgl_node_id_t {
	var result C.cgl_node_id_t
	result.kind = C.cgl_node_kind_t(value.Kind)
	result.index = C.uint32_t(value.Index)
	return result
}

func goNodeId(value C.cgl_node_id_t) NodeId {
	var result NodeId
	result.Kind = NodeKind(value.kind)
	result.Index = uint32(value.index)
	return result
}

// IsValid reports whether the ID is not the invalid value.
func (id NodeId) IsValid() bool { return id.Index != 4294967295 }

// InvalidNodeId is the nominal invalid ID; no graph produces it.
var InvalidNodeId = NodeId{Kind: NodeKind(-1), Index: 4294967295}

// RefId: direct graph-local topology reference identity.
type RefId struct {
	// Public reference category.
	Kind RefKind
	// Dense graph-local index; UINT32_MAX is invalid.
	Index uint32
}

func cRefId(value RefId) C.cgl_ref_id_t {
	var result C.cgl_ref_id_t
	result.kind = C.cgl_ref_kind_t(value.Kind)
	result.index = C.uint32_t(value.Index)
	return result
}

func goRefId(value C.cgl_ref_id_t) RefId {
	var result RefId
	result.Kind = RefKind(value.kind)
	result.Index = uint32(value.index)
	return result
}

// IsValid reports whether the ID is not the invalid value.
func (id RefId) IsValid() bool { return id.Index != 4294967295 }

// InvalidRefId is the nominal invalid ID; no graph produces it.
var InvalidRefId = RefId{Kind: RefKind(-1), Index: 4294967295}

// Sentinel errors; errors.Is matches an *Error by status.
var (
	ErrGeneric         = &Error{Status: StatusError}
	ErrInvalidArgument = &Error{Status: StatusInvalidArgument}
	ErrInvalidHandle   = &Error{Status: StatusInvalidHandle}
	ErrNotFound        = &Error{Status: StatusNotFound}
	ErrOutOfMemory     = &Error{Status: StatusOutOfMemory}
	ErrOutOfRange      = &Error{Status: StatusOutOfRange}
	ErrNotDone         = &Error{Status: StatusNotDone}
	ErrGeometryInvalid = &Error{Status: StatusGeometryInvalid}
	ErrTopologyInvalid = &Error{Status: StatusTopologyInvalid}
	ErrIo              = &Error{Status: StatusIoError}
	ErrFormat          = &Error{Status: StatusFormatError}
	ErrUnsupported     = &Error{Status: StatusUnsupported}
	ErrCancelled       = &Error{Status: StatusCancelled}
	ErrBufferTooSmall  = &Error{Status: StatusBufferTooSmall}
	ErrVersionMismatch = &Error{Status: StatusVersionMismatch}
	ErrInternal        = &Error{Status: StatusInternal}
	ErrWrongKind       = &Error{Status: StatusWrongKind}
	ErrAlreadyExists   = &Error{Status: StatusAlreadyExists}
)

// CoreAbiVersion returns the CascadeGeometryLight C ABI version.
//
// Dynamic loaders compare this result with the header's CGL_ABI_VERSION before resolving module
// descriptors.
//
// Wraps cgl_abi_version.
func CoreAbiVersion() (out uint32) {
	r_return := C.cgl_abi_version()
	out = uint32(r_return)
	return
}

// CoreKernelVersion returns the geometry kernel version this build of CascadeGeometryLight was
// compiled against.
//
// Returns an empty string when this build uses no geometry kernel. This diagnostic value does not
// determine module compatibility; use module descriptors and CGL_NATIVE_SDK_ID for that purpose.
// Preserves TLS error state.
//
// Wraps cgl_kernel_version.
func CoreKernelVersion() (out string) {
	r_return := C.cgl_kernel_version()
	out = C.GoString(r_return)
	return
}

// CoreStatusToString returns the canonical name of a status code.
//
// Wraps cgl_status_to_string.
func CoreStatusToString(status Status) (out string) {
	r_return := C.cgl_status_to_string(C.cgl_status_t(status))
	out = C.GoString(r_return)
	return
}

// VersionResult holds the results of CoreVersion.
type VersionResult struct {
	// Optional major-version output.
	Major uint32
	// Optional minor-version output.
	Minor uint32
	// Optional patch-version output.
	Patch uint32
}

// CoreVersion returns the CascadeGeometryLight package semantic version.
//
// Each output is optional.
//
// Wraps cgl_version.
func CoreVersion() (out VersionResult) {
	var o_major C.uint32_t
	var o_minor C.uint32_t
	var o_patch C.uint32_t
	C.cgl_version(&o_major, &o_minor, &o_patch)
	out = VersionResult{
		Major: uint32(o_major),
		Minor: uint32(o_minor),
		Patch: uint32(o_patch),
	}
	return
}
