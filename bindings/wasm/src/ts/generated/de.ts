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

import { CALLS as _CALLS, invoke as _invoke } from "./_runtime.js";
import type { DeFormatInfo } from "./_records.js";

/**
 * Enumerates the lowercase extensions for a supported format id.
 * @param formatId - Stable lowercase format id.
 */
export function formatExtensions(formatId: string): string[] {
  return _invoke(_CALLS["de.format.extensions"]!, undefined, [formatId]) as string[];
}

/**
 * Returns the format id for path.
 * @param path - NUL-terminated UTF-8 path.
 */
export function formatIdFromPath(path: string): string {
  return _invoke(_CALLS["de.format.id.from.path"]!, undefined, [path]) as string;
}

/** Enumerates the stable lowercase format ids the build supports. */
export function formatIds(): string[] {
  return _invoke(_CALLS["de.format.ids"]!, undefined, []) as string[];
}

/**
 * Returns metadata for the index-th supported format.
 * @param index - Zero-based format index.
 */
export function formatInfoAt(index: number): DeFormatInfo {
  return _invoke(_CALLS["de.format.info.at"]!, undefined, [index]) as DeFormatInfo;
}

/**
 * Returns metadata for a supported format id.
 * @param formatId - Stable lowercase format id.
 */
export function formatInfoById(formatId: string): DeFormatInfo {
  return _invoke(_CALLS["de.format.info.by.id"]!, undefined, [formatId]) as DeFormatInfo;
}

