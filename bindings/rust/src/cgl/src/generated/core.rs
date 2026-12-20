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

#![allow(
    unused_imports,
    unused_mut,
    unused_unsafe,
    unused_variables,
    clippy::all
)]
use crate::{sys, Graph};
use std::mem::MaybeUninit;
use std::ptr;

/// Topology-node kind carried directly by cgl_node_id_t.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum NodeKind {
    /// Invalid node kind.
    Invalid = -1,
    /// Solid definition.
    Solid = 0,
    /// Shell definition.
    Shell = 1,
    /// Face definition.
    Face = 2,
    /// Wire definition.
    Wire = 3,
    /// Edge definition.
    Edge = 4,
    /// Vertex definition.
    Vertex = 5,
    /// Heterogeneous compound definition.
    Compound = 6,
    /// Connected-solid collection definition.
    Compsolid = 7,
    /// Oriented edge use on a face.
    Coedge = 8,
    /// Face-owned boundary loop.
    Loop = 9,
    /// Assembly product definition.
    Product = 10,
    /// Assembly occurrence definition.
    Occurrence = 11,
    Slot = 12,
}
impl From<NodeKind> for sys::cgl_node_kind_t {
    fn from(value: NodeKind) -> Self {
        match value {
            NodeKind::Invalid => sys::cgl_node_kind_t::CGL_KIND_INVALID,
            NodeKind::Solid => sys::cgl_node_kind_t::CGL_KIND_SOLID,
            NodeKind::Shell => sys::cgl_node_kind_t::CGL_KIND_SHELL,
            NodeKind::Face => sys::cgl_node_kind_t::CGL_KIND_FACE,
            NodeKind::Wire => sys::cgl_node_kind_t::CGL_KIND_WIRE,
            NodeKind::Edge => sys::cgl_node_kind_t::CGL_KIND_EDGE,
            NodeKind::Vertex => sys::cgl_node_kind_t::CGL_KIND_VERTEX,
            NodeKind::Compound => sys::cgl_node_kind_t::CGL_KIND_COMPOUND,
            NodeKind::Compsolid => sys::cgl_node_kind_t::CGL_KIND_COMPSOLID,
            NodeKind::Coedge => sys::cgl_node_kind_t::CGL_KIND_COEDGE,
            NodeKind::Loop => sys::cgl_node_kind_t::CGL_KIND_LOOP,
            NodeKind::Product => sys::cgl_node_kind_t::CGL_KIND_PRODUCT,
            NodeKind::Occurrence => sys::cgl_node_kind_t::CGL_KIND_OCCURRENCE,
            NodeKind::Slot => sys::cgl_node_kind_t::CGL_KIND_SLOT,
        }
    }
}
impl From<sys::cgl_node_kind_t> for NodeKind {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_node_kind_t) -> Self {
        match value {
            sys::cgl_node_kind_t::CGL_KIND_INVALID => NodeKind::Invalid,
            sys::cgl_node_kind_t::CGL_KIND_SOLID => NodeKind::Solid,
            sys::cgl_node_kind_t::CGL_KIND_SHELL => NodeKind::Shell,
            sys::cgl_node_kind_t::CGL_KIND_FACE => NodeKind::Face,
            sys::cgl_node_kind_t::CGL_KIND_WIRE => NodeKind::Wire,
            sys::cgl_node_kind_t::CGL_KIND_EDGE => NodeKind::Edge,
            sys::cgl_node_kind_t::CGL_KIND_VERTEX => NodeKind::Vertex,
            sys::cgl_node_kind_t::CGL_KIND_COMPOUND => NodeKind::Compound,
            sys::cgl_node_kind_t::CGL_KIND_COMPSOLID => NodeKind::Compsolid,
            sys::cgl_node_kind_t::CGL_KIND_COEDGE => NodeKind::Coedge,
            sys::cgl_node_kind_t::CGL_KIND_LOOP => NodeKind::Loop,
            sys::cgl_node_kind_t::CGL_KIND_PRODUCT => NodeKind::Product,
            sys::cgl_node_kind_t::CGL_KIND_OCCURRENCE => NodeKind::Occurrence,
            sys::cgl_node_kind_t::CGL_KIND_SLOT => NodeKind::Slot,
            other => crate::buffers::unknown_enum("NodeKind", other as u32),
        }
    }
}

/// Reference-entry kind carried directly by cgl_ref_id_t.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum RefKind {
    /// Invalid reference kind.
    Invalid = -1,
    /// Shell use within a solid.
    Shell = 0,
    /// Face use within a shell.
    Face = 1,
    /// Directed edge use within a wire.
    Edge = 2,
    /// Solid use within a compsolid.
    Solid = 3,
    /// Mixed-kind compound child use.
    Child = 4,
    /// Child occurrence use within a product.
    Occurrence = 5,
}
impl From<RefKind> for sys::cgl_ref_kind_t {
    fn from(value: RefKind) -> Self {
        match value {
            RefKind::Invalid => sys::cgl_ref_kind_t::CGL_REF_KIND_INVALID,
            RefKind::Shell => sys::cgl_ref_kind_t::CGL_REF_KIND_SHELL,
            RefKind::Face => sys::cgl_ref_kind_t::CGL_REF_KIND_FACE,
            RefKind::Edge => sys::cgl_ref_kind_t::CGL_REF_KIND_EDGE,
            RefKind::Solid => sys::cgl_ref_kind_t::CGL_REF_KIND_SOLID,
            RefKind::Child => sys::cgl_ref_kind_t::CGL_REF_KIND_CHILD,
            RefKind::Occurrence => sys::cgl_ref_kind_t::CGL_REF_KIND_OCCURRENCE,
        }
    }
}
impl From<sys::cgl_ref_kind_t> for RefKind {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_ref_kind_t) -> Self {
        match value {
            sys::cgl_ref_kind_t::CGL_REF_KIND_INVALID => RefKind::Invalid,
            sys::cgl_ref_kind_t::CGL_REF_KIND_SHELL => RefKind::Shell,
            sys::cgl_ref_kind_t::CGL_REF_KIND_FACE => RefKind::Face,
            sys::cgl_ref_kind_t::CGL_REF_KIND_EDGE => RefKind::Edge,
            sys::cgl_ref_kind_t::CGL_REF_KIND_SOLID => RefKind::Solid,
            sys::cgl_ref_kind_t::CGL_REF_KIND_CHILD => RefKind::Child,
            sys::cgl_ref_kind_t::CGL_REF_KIND_OCCURRENCE => RefKind::Occurrence,
            other => crate::buffers::unknown_enum("RefKind", other as u32),
        }
    }
}

/// Status code returned by every fallible CascadeGeometryLight function.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum Status {
    /// Success.
    Ok = 0,
    /// Generic failure; inspect cgl_error_last.
    Error = 1,
    InvalidArgument = 2,
    InvalidHandle = 3,
    /// A requested entity is absent or inactive.
    NotFound = 4,
    /// Allocation failed.
    OutOfMemory = 5,
    /// A numeric value lies outside its valid range.
    OutOfRange = 6,
    /// An operation did not complete, or a later module was not attempted after an earlier failure.
    NotDone = 7,
    /// Geometry input was invalid.
    GeometryInvalid = 8,
    /// Topology input was invalid.
    TopologyInvalid = 9,
    /// An I/O operation failed.
    IoError = 10,
    /// Input data had an invalid format.
    FormatError = 11,
    /// The requested capability is unsupported.
    Unsupported = 12,
    /// A cooperative operation was cancelled.
    Cancelled = 13,
    BufferTooSmall = 14,
    /// An ABI or struct version did not match.
    VersionMismatch = 15,
    /// An exception was caught at the C boundary.
    Internal = 16,
    /// An ID or definition had the wrong kind.
    WrongKind = 17,
    /// Another provider already owns the module ID.
    AlreadyExists = 18,
}
impl From<Status> for sys::cgl_status_t {
    fn from(value: Status) -> Self {
        match value {
            Status::Ok => sys::cgl_status_t::CGL_OK,
            Status::Error => sys::cgl_status_t::CGL_ERROR,
            Status::InvalidArgument => sys::cgl_status_t::CGL_INVALID_ARGUMENT,
            Status::InvalidHandle => sys::cgl_status_t::CGL_INVALID_HANDLE,
            Status::NotFound => sys::cgl_status_t::CGL_NOT_FOUND,
            Status::OutOfMemory => sys::cgl_status_t::CGL_OUT_OF_MEMORY,
            Status::OutOfRange => sys::cgl_status_t::CGL_OUT_OF_RANGE,
            Status::NotDone => sys::cgl_status_t::CGL_NOT_DONE,
            Status::GeometryInvalid => sys::cgl_status_t::CGL_GEOMETRY_INVALID,
            Status::TopologyInvalid => sys::cgl_status_t::CGL_TOPOLOGY_INVALID,
            Status::IoError => sys::cgl_status_t::CGL_IO_ERROR,
            Status::FormatError => sys::cgl_status_t::CGL_FORMAT_ERROR,
            Status::Unsupported => sys::cgl_status_t::CGL_UNSUPPORTED,
            Status::Cancelled => sys::cgl_status_t::CGL_CANCELLED,
            Status::BufferTooSmall => sys::cgl_status_t::CGL_BUFFER_TOO_SMALL,
            Status::VersionMismatch => sys::cgl_status_t::CGL_VERSION_MISMATCH,
            Status::Internal => sys::cgl_status_t::CGL_INTERNAL,
            Status::WrongKind => sys::cgl_status_t::CGL_WRONG_KIND,
            Status::AlreadyExists => sys::cgl_status_t::CGL_ALREADY_EXISTS,
        }
    }
}
impl From<sys::cgl_status_t> for Status {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_status_t) -> Self {
        match value {
            sys::cgl_status_t::CGL_OK => Status::Ok,
            sys::cgl_status_t::CGL_ERROR => Status::Error,
            sys::cgl_status_t::CGL_INVALID_ARGUMENT => Status::InvalidArgument,
            sys::cgl_status_t::CGL_INVALID_HANDLE => Status::InvalidHandle,
            sys::cgl_status_t::CGL_NOT_FOUND => Status::NotFound,
            sys::cgl_status_t::CGL_OUT_OF_MEMORY => Status::OutOfMemory,
            sys::cgl_status_t::CGL_OUT_OF_RANGE => Status::OutOfRange,
            sys::cgl_status_t::CGL_NOT_DONE => Status::NotDone,
            sys::cgl_status_t::CGL_GEOMETRY_INVALID => Status::GeometryInvalid,
            sys::cgl_status_t::CGL_TOPOLOGY_INVALID => Status::TopologyInvalid,
            sys::cgl_status_t::CGL_IO_ERROR => Status::IoError,
            sys::cgl_status_t::CGL_FORMAT_ERROR => Status::FormatError,
            sys::cgl_status_t::CGL_UNSUPPORTED => Status::Unsupported,
            sys::cgl_status_t::CGL_CANCELLED => Status::Cancelled,
            sys::cgl_status_t::CGL_BUFFER_TOO_SMALL => Status::BufferTooSmall,
            sys::cgl_status_t::CGL_VERSION_MISMATCH => Status::VersionMismatch,
            sys::cgl_status_t::CGL_INTERNAL => Status::Internal,
            sys::cgl_status_t::CGL_WRONG_KIND => Status::WrongKind,
            sys::cgl_status_t::CGL_ALREADY_EXISTS => Status::AlreadyExists,
            other => crate::buffers::unknown_enum("Status", other as u32),
        }
    }
}

/// A set of `NodeKind` values, one bit per kind.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash, Default)]
pub struct NodeKindSet(u64);
impl NodeKindSet {
    /// The empty set.
    pub const EMPTY: Self = Self(0);
    /// Every kind the native library declares.
    pub const ALL: Self = Self(0x1fff);
    pub const fn bits(self) -> u64 {
        self.0
    }
    pub const fn from_bits(bits: u64) -> Self {
        Self(bits)
    }
    pub fn of(kind: NodeKind) -> Self {
        Self(1u64 << (sys::cgl_node_kind_t::from(kind) as i32))
    }
    pub fn with(self, kind: NodeKind) -> Self {
        Self(self.0 | Self::of(kind).0)
    }
    pub fn contains(self, kind: NodeKind) -> bool {
        self.0 & Self::of(kind).0 != 0
    }
}
impl From<NodeKind> for NodeKindSet {
    fn from(kind: NodeKind) -> Self {
        Self::of(kind)
    }
}
impl FromIterator<NodeKind> for NodeKindSet {
    fn from_iter<I: IntoIterator<Item = NodeKind>>(kinds: I) -> Self {
        kinds.into_iter().fold(Self::EMPTY, Self::with)
    }
}

/// A set of `RefKind` values, one bit per kind.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash, Default)]
pub struct RefKindSet(u64);
impl RefKindSet {
    /// The empty set.
    pub const EMPTY: Self = Self(0);
    /// Every kind the native library declares.
    pub const ALL: Self = Self(0x3f);
    pub const fn bits(self) -> u64 {
        self.0
    }
    pub const fn from_bits(bits: u64) -> Self {
        Self(bits)
    }
    pub fn of(kind: RefKind) -> Self {
        Self(1u64 << (sys::cgl_ref_kind_t::from(kind) as i32))
    }
    pub fn with(self, kind: RefKind) -> Self {
        Self(self.0 | Self::of(kind).0)
    }
    pub fn contains(self, kind: RefKind) -> bool {
        self.0 & Self::of(kind).0 != 0
    }
}
impl From<RefKind> for RefKindSet {
    fn from(kind: RefKind) -> Self {
        Self::of(kind)
    }
}
impl FromIterator<RefKind> for RefKindSet {
    fn from_iter<I: IntoIterator<Item = RefKind>>(kinds: I) -> Self {
        kinds.into_iter().fold(Self::EMPTY, Self::with)
    }
}

/// Direct graph-local topology node identity.
#[derive(Debug, Clone, Copy)]
#[repr(transparent)]
pub struct NodeId(pub sys::cgl_node_id_t);
impl NodeId {
    /// Creates an ID. Index zero is valid.
    pub fn new(kind: crate::core::NodeKind, index: u32) -> Self {
        let mut raw = sys::cgl_node_id_t::default();
        raw.kind = sys::cgl_node_kind_t::from(kind);
        raw.index = index;
        Self(raw)
    }
    pub fn kind(self) -> crate::core::NodeKind {
        crate::core::NodeKind::from(self.0.kind)
    }
    /// The ID that refers to nothing (`CGL_NODE_ID_INVALID`).
    pub const INVALID: Self = Self(sys::cgl_node_id_t {
        kind: sys::cgl_node_kind_t::CGL_KIND_INVALID,
        index: u32::MAX,
    });
    pub const fn index(self) -> u32 {
        self.0.index
    }
    pub const fn is_valid(self) -> bool {
        self.0.index != u32::MAX
    }
}
impl Default for NodeId {
    fn default() -> Self {
        Self::INVALID
    }
}
impl PartialEq for NodeId {
    fn eq(&self, other: &Self) -> bool {
        if !self.is_valid() && !other.is_valid() {
            return true;
        }
        (self.0.kind as u32, self.0.index) == (other.0.kind as u32, other.0.index)
    }
}
impl Eq for NodeId {}
impl std::hash::Hash for NodeId {
    fn hash<H: std::hash::Hasher>(&self, state: &mut H) {
        if self.is_valid() {
            (self.0.kind as u32, self.0.index).hash(state);
        } else {
            u32::MAX.hash(state);
        }
    }
}
impl From<sys::cgl_node_id_t> for NodeId {
    fn from(raw: sys::cgl_node_id_t) -> Self {
        Self(raw)
    }
}
impl From<NodeId> for sys::cgl_node_id_t {
    fn from(value: NodeId) -> Self {
        value.0
    }
}

/// Direct graph-local topology reference identity.
#[derive(Debug, Clone, Copy)]
#[repr(transparent)]
pub struct RefId(pub sys::cgl_ref_id_t);
impl RefId {
    /// Creates an ID. Index zero is valid.
    pub fn new(kind: crate::core::RefKind, index: u32) -> Self {
        let mut raw = sys::cgl_ref_id_t::default();
        raw.kind = sys::cgl_ref_kind_t::from(kind);
        raw.index = index;
        Self(raw)
    }
    pub fn kind(self) -> crate::core::RefKind {
        crate::core::RefKind::from(self.0.kind)
    }
    /// The ID that refers to nothing (`CGL_REF_ID_INVALID`).
    pub const INVALID: Self = Self(sys::cgl_ref_id_t {
        kind: sys::cgl_ref_kind_t::CGL_REF_KIND_INVALID,
        index: u32::MAX,
    });
    pub const fn index(self) -> u32 {
        self.0.index
    }
    pub const fn is_valid(self) -> bool {
        self.0.index != u32::MAX
    }
}
impl Default for RefId {
    fn default() -> Self {
        Self::INVALID
    }
}
impl PartialEq for RefId {
    fn eq(&self, other: &Self) -> bool {
        if !self.is_valid() && !other.is_valid() {
            return true;
        }
        (self.0.kind as u32, self.0.index) == (other.0.kind as u32, other.0.index)
    }
}
impl Eq for RefId {}
impl std::hash::Hash for RefId {
    fn hash<H: std::hash::Hasher>(&self, state: &mut H) {
        if self.is_valid() {
            (self.0.kind as u32, self.0.index).hash(state);
        } else {
            u32::MAX.hash(state);
        }
    }
}
impl From<sys::cgl_ref_id_t> for RefId {
    fn from(raw: sys::cgl_ref_id_t) -> Self {
        Self(raw)
    }
}
impl From<RefId> for sys::cgl_ref_id_t {
    fn from(value: RefId) -> Self {
        value.0
    }
}

/// Returns the CascadeGeometryLight C ABI version.
///
/// Dynamic loaders compare this result with the header's CGL_ABI_VERSION before resolving module descriptors.
pub fn abi_version() -> u32 {
    let value = unsafe { sys::cgl_abi_version() };
    value
}

/// Returns the geometry kernel version this build of CascadeGeometryLight was compiled against.
///
/// Returns an empty string when this build uses no geometry kernel. This diagnostic value does not determine module compatibility; use module descriptors and CGL_NATIVE_SDK_ID for that purpose. Preserves TLS error state.
pub fn kernel_version() -> String {
    let value = unsafe { sys::cgl_kernel_version() };
    crate::buffers::copy_c_string(value)
}

/// Returns the canonical name of a status code.
pub fn status_to_string(status: crate::core::Status) -> String {
    let value = unsafe { sys::cgl_status_to_string(sys::cgl_status_t::from(status)) };
    crate::buffers::copy_c_string(value)
}

/// Result of `version`.
#[derive(Debug, Clone)]
pub struct VersionResult {
    /// Optional major-version output.
    pub major: u32,
    /// Optional minor-version output.
    pub minor: u32,
    /// Optional patch-version output.
    pub patch: u32,
}

/// Returns the CascadeGeometryLight package semantic version.
///
/// Each output is optional.
pub fn version() -> crate::core::VersionResult {
    let mut out_major: u32 = Default::default();
    let mut out_minor: u32 = Default::default();
    let mut out_patch: u32 = Default::default();
    unsafe { sys::cgl_version(&mut out_major, &mut out_minor, &mut out_patch) };
    crate::core::VersionResult {
        major: out_major,
        minor: out_minor,
        patch: out_patch,
    }
}
