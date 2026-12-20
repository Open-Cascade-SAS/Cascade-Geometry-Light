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

use crate::generated::ErrorKind;
use cgl_sys as sys;
use std::ffi::CStr;
use std::fmt;

/// A native failure with the diagnostics copied at the moment it was reported.
#[derive(Debug, Clone, PartialEq, Eq)]
pub struct Error {
    pub kind: ErrorKind,
    pub status: sys::cgl_status_t,
    pub message: String,
    /// Provider-specific diagnostic subcode, or zero when none was supplied.
    pub extended: u32,
}

impl Error {
    /// Copies the thread's native error record for `status`; call it right after the failing call.
    pub fn current(status: sys::cgl_status_t) -> Self {
        let (message, extended) = unsafe {
            let info = sys::cgl_error_last();
            if info.is_null() {
                (String::new(), 0)
            } else {
                (
                    crate::buffers::copy_c_string((*info).message),
                    (*info).extended,
                )
            }
        };
        Self {
            kind: ErrorKind::from_code(status as i32),
            status,
            message,
            extended,
        }
    }

    /// An error raised by the binding itself rather than by a native call.
    pub fn binding(message: impl Into<String>) -> Self {
        let status = sys::cgl_status::CGL_INVALID_ARGUMENT;
        Self {
            kind: ErrorKind::from_code(status as i32),
            status,
            message: message.into(),
            extended: 0,
        }
    }
}

impl fmt::Display for Error {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        let name = unsafe {
            let text = sys::cgl_status_to_string(self.status);
            if text.is_null() {
                "CGL_UNKNOWN".into()
            } else {
                CStr::from_ptr(text).to_string_lossy()
            }
        };
        write!(f, "{} ({})", name, self.status as i32)?;
        if !self.message.is_empty() {
            write!(f, ": {}", self.message)?;
        }
        if self.extended != 0 {
            write!(f, " (extended={})", self.extended)?;
        }
        Ok(())
    }
}

impl std::error::Error for Error {}

pub type Result<T> = std::result::Result<T, Error>;

/// Turns a native status into `Ok(())` or the copied error.
#[inline]
pub fn check(status: sys::cgl_status_t) -> Result<()> {
    if status == sys::cgl_status::CGL_OK {
        Ok(())
    } else {
        Err(Error::current(status))
    }
}
