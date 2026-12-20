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

use crate::error::{Error, Result};
use cgl_sys as sys;
use std::ptr;
use std::sync::OnceLock;

static INITIALIZED: OnceLock<Result<()>> = OnceLock::new();

/// Admits every module manifest the native core can find; later calls reuse the first outcome.
pub fn initialize() -> Result<()> {
    INITIALIZED
        .get_or_init(|| {
            if crate::core::abi_version() != sys::CGL_ABI_VERSION {
                return Err(Error::binding(
                    "CascadeGeometryLight core ABI does not match this binding",
                ));
            }
            admit()
        })
        .clone()
}

fn admit() -> Result<()> {
    let mut count = 0usize;
    crate::buffers::check_sizing(unsafe {
        sys::cgl_core_admit_modules(ptr::null(), ptr::null_mut(), 0, &mut count)
    })?;
    if count == 0 {
        return Ok(());
    }
    let mut records = crate::buffers::alloc_filled(count, sys::cgl_module_admission_t::default())?;
    let mut written = 0usize;
    crate::error::check(unsafe {
        sys::cgl_core_admit_modules(
            ptr::null(),
            crate::buffers::out_ptr(&mut records),
            count,
            &mut written,
        )
    })
}
