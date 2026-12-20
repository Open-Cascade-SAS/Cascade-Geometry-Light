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

//! Runtime kernel of the generated sizing/fill, string and enum conversions.

use crate::error::{check, Error, Result};
use cgl_sys as sys;
use std::ffi::{c_char, CStr, CString};

pub(crate) fn c_string(name: &str, value: &str) -> Result<CString> {
    CString::new(value)
        .map_err(|_| Error::binding(format!("{name} must not contain an embedded NUL byte")))
}

/// Copies a native text pointer; NULL becomes the empty string.
pub(crate) fn copy_c_string(pointer: *const c_char) -> String {
    copy_c_string_opt(pointer).unwrap_or_default()
}

pub(crate) fn copy_c_string_opt(pointer: *const c_char) -> Option<String> {
    if pointer.is_null() {
        None
    } else {
        Some(
            unsafe { CStr::from_ptr(pointer) }
                .to_string_lossy()
                .into_owned(),
        )
    }
}

/// A sizing call reports the required count with OK or BUFFER_TOO_SMALL.
pub(crate) fn check_sizing(status: sys::cgl_status_t) -> Result<()> {
    if status == sys::cgl_status::CGL_BUFFER_TOO_SMALL {
        Ok(())
    } else {
        check(status)
    }
}

pub(crate) fn alloc_filled<T: Copy>(count: usize, value: T) -> Result<Vec<T>> {
    let mut values = Vec::new();
    values.try_reserve_exact(count).map_err(|_| Error {
        kind: crate::ErrorKind::from_code(sys::cgl_status::CGL_OUT_OF_MEMORY as i32),
        status: sys::cgl_status::CGL_OUT_OF_MEMORY,
        message: "cannot allocate copied native results".to_owned(),
        extended: 0,
    })?;
    values.resize(count, value);
    Ok(values)
}

/// Keeps the elements the fill call wrote.
pub(crate) fn fit<T>(values: &mut Vec<T>, written: usize) -> Result<()> {
    if written > values.len() {
        return Err(Error {
            kind: crate::ErrorKind::from_code(sys::cgl_status::CGL_INTERNAL as i32),
            status: sys::cgl_status::CGL_INTERNAL,
            message: "native result count exceeds capacity".to_owned(),
            extended: 0,
        });
    }
    values.truncate(written);
    Ok(())
}

/// Text copied with its terminating NUL; an empty result is the empty string.
pub(crate) fn text_from_nul_bytes(mut bytes: Vec<u8>) -> Result<String> {
    if bytes.is_empty() {
        return Ok(String::new());
    }
    if bytes.pop() != Some(0) {
        return Err(Error::binding("native string has no NUL terminator"));
    }
    String::from_utf8(bytes).map_err(|_| Error::binding("native string is not valid UTF-8"))
}

/// Storage that keeps the native pointers of a lowered record valid.
#[derive(Default)]
pub(crate) struct Keep {
    items: Vec<Box<dyn std::any::Any>>,
}

impl Keep {
    pub(crate) fn vec<T: 'static>(&mut self, values: Vec<T>) -> *const T {
        let pointer = slice_ptr(&values);
        self.items.push(Box::new(values));
        pointer
    }

    pub(crate) fn nested<'a, T: 'static>(
        &mut self,
        rows: impl Iterator<Item = Result<Lowered<'a, T>>>,
    ) -> Result<*const T> {
        let mut raws = Vec::new();
        for row in rows {
            let row = row?;
            raws.push(row.raw);
            self.items.extend(row.keep.items);
        }
        Ok(self.vec(raws))
    }

    pub(crate) fn text(&mut self, name: &str, value: &str) -> Result<*const c_char> {
        let text = c_string(name, value)?;
        let pointer = text.as_ptr();
        self.items.push(Box::new(text));
        Ok(pointer)
    }

    pub(crate) fn text_opt(&mut self, name: &str, value: Option<&str>) -> Result<*const c_char> {
        match value {
            Some(value) => self.text(name, value),
            None => Ok(std::ptr::null()),
        }
    }

    #[allow(dead_code)]
    pub(crate) fn texts(&mut self, name: &str, values: &[String]) -> Result<*const *const c_char> {
        let mut pointers = Vec::with_capacity(values.len());
        for value in values {
            pointers.push(self.text(name, value)?);
        }
        Ok(self.vec(pointers))
    }
}

/// A native record whose pointers refer to `'a` data and to the kept storage.
pub(crate) struct Lowered<'a, T> {
    pub(crate) raw: T,
    keep: Keep,
    _borrow: std::marker::PhantomData<&'a ()>,
}

impl<T> Lowered<'_, T> {
    pub(crate) fn new(raw: T, keep: Keep) -> Self {
        Self {
            raw,
            keep,
            _borrow: std::marker::PhantomData,
        }
    }
}

pub(crate) fn slice_ptr<T>(values: &[T]) -> *const T {
    if values.is_empty() {
        std::ptr::null()
    } else {
        values.as_ptr()
    }
}

pub(crate) fn out_ptr<T>(values: &mut [T]) -> *mut T {
    if values.is_empty() {
        std::ptr::null_mut()
    } else {
        values.as_mut_ptr()
    }
}

pub(crate) fn copy_bytes(pointer: *const u8, length: usize) -> String {
    if pointer.is_null() || length == 0 {
        String::new()
    } else {
        String::from_utf8_lossy(unsafe { std::slice::from_raw_parts(pointer, length) }).into_owned()
    }
}

/// Splits packed names by their `count + 1` byte offsets; every name ends in a NUL byte.
pub(crate) fn string_table(offsets: Vec<usize>, chars: Vec<u8>) -> Result<Vec<String>> {
    let mut names = Vec::with_capacity(offsets.len().saturating_sub(1));
    for pair in offsets.windows(2) {
        let (start, end) = (pair[0], pair[1]);
        if start > end || end > chars.len() {
            return Err(Error::binding("native name offsets are out of range"));
        }
        let bytes = &chars[start..end];
        let bytes = bytes.strip_suffix(&[0]).unwrap_or(bytes);
        names.push(
            String::from_utf8(bytes.to_vec())
                .map_err(|_| Error::binding("native name is not valid UTF-8"))?,
        );
    }
    Ok(names)
}

/// Number of elements `(len - extra) / per`; `len - extra` must be a multiple of `per`.
pub(crate) fn count_of(name: &str, len: usize, per: usize, extra: usize) -> Result<usize> {
    match len.checked_sub(extra) {
        Some(body) if body % per == 0 => Ok(body / per),
        _ => Err(Error::binding(format!(
            "{name} has {len} elements, expected {extra} plus a multiple of {per}"
        ))),
    }
}

/// The count of the last grid dimension given the others.
pub(crate) fn grid_rest(name: &str, total: usize, others: &[usize]) -> Result<usize> {
    let product: usize = others.iter().product();
    if product == 0 || total % product != 0 {
        return Err(Error::binding(format!(
            "{name} has {total} elements, not a multiple of the grid size {product}"
        )));
    }
    Ok(total / product)
}

pub(crate) fn expect_len(name: &str, len: usize, expected: usize) -> Result<()> {
    if len == expected {
        Ok(())
    } else {
        Err(Error::binding(format!(
            "{name} has {len} elements, expected {expected}"
        )))
    }
}

#[cold]
pub(crate) fn unknown_enum(name: &str, value: u32) -> ! {
    panic!("native library returned undeclared {name} value {value}")
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn unrepresentable_buffer_sizes_return_an_error() {
        let error = alloc_filled(usize::MAX, 0u64).unwrap_err();
        assert_eq!(error.kind, crate::ErrorKind::OutOfMemory);
    }

    #[test]
    fn fit_rejects_counts_above_capacity() {
        let mut values = vec![1u8, 2];
        assert!(fit(&mut values, 3).is_err());
        fit(&mut values, 1).unwrap();
        assert_eq!(values, vec![1]);
    }

    #[test]
    fn text_drops_the_terminator() {
        assert_eq!(text_from_nul_bytes(b"ab\0".to_vec()).unwrap(), "ab");
        assert_eq!(text_from_nul_bytes(Vec::new()).unwrap(), "");
        assert!(text_from_nul_bytes(b"ab".to_vec()).is_err());
    }
}
