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
import type { IoStlReadMemoryTdsResult, IoStlReadOptions, IoStlReadTdsResult } from "./_records.js";

/** Copies every setting of the STL format with its default as format resource text; edit lines and pass them as config_text. */
export function configText(): string {
  return _invoke(_CALLS["io_stl.config.text"]!, undefined, []) as string;
}

/**
 * Reads STL data from memory into a freshly-created graph.
 * @param data - Readable bytes.
 */
export function readMemoryTds(data: Uint8Array, options?: IoStlReadOptions): IoStlReadMemoryTdsResult {
  return _invoke(_CALLS["io_stl.read.memory.tds"]!, undefined, [data, options]) as IoStlReadMemoryTdsResult;
}

/**
 * Reads an STL file into a freshly-created graph.
 * @param path - NUL-terminated UTF-8 path.
 */
export function readTds(path: string, options?: IoStlReadOptions): IoStlReadTdsResult {
  return _invoke(_CALLS["io_stl.read.tds"]!, undefined, [path, options]) as IoStlReadTdsResult;
}

