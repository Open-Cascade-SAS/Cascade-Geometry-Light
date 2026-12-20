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

/// Failure class of a native status; `Error` carries the full status.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
pub enum ErrorKind {
    /// Generic failure; inspect cgl_error_last.
    Generic,
    InvalidArgument,
    InvalidHandle,
    /// A requested entity is absent or inactive.
    NotFound,
    /// Allocation failed.
    OutOfMemory,
    /// A numeric value lies outside its valid range.
    OutOfRange,
    /// An operation did not complete, or a later module was not attempted after an earlier failure.
    NotDone,
    /// Geometry input was invalid.
    GeometryInvalid,
    /// Topology input was invalid.
    TopologyInvalid,
    /// An I/O operation failed.
    Io,
    /// Input data had an invalid format.
    Format,
    /// The requested capability is unsupported.
    Unsupported,
    /// A cooperative operation was cancelled.
    Cancelled,
    BufferTooSmall,
    /// An ABI or struct version did not match.
    VersionMismatch,
    /// An exception was caught at the C boundary.
    Internal,
    /// An ID or definition had the wrong kind.
    WrongKind,
    /// Another provider already owns the module ID.
    AlreadyExists,
    /// A status code this binding does not know.
    Unknown,
}
impl ErrorKind {
    pub fn from_code(code: i32) -> Self {
        match code {
            1 => ErrorKind::Generic,
            2 => ErrorKind::InvalidArgument,
            3 => ErrorKind::InvalidHandle,
            4 => ErrorKind::NotFound,
            5 => ErrorKind::OutOfMemory,
            6 => ErrorKind::OutOfRange,
            7 => ErrorKind::NotDone,
            8 => ErrorKind::GeometryInvalid,
            9 => ErrorKind::TopologyInvalid,
            10 => ErrorKind::Io,
            11 => ErrorKind::Format,
            12 => ErrorKind::Unsupported,
            13 => ErrorKind::Cancelled,
            14 => ErrorKind::BufferTooSmall,
            15 => ErrorKind::VersionMismatch,
            16 => ErrorKind::Internal,
            17 => ErrorKind::WrongKind,
            18 => ErrorKind::AlreadyExists,
            _ => ErrorKind::Unknown,
        }
    }
}
