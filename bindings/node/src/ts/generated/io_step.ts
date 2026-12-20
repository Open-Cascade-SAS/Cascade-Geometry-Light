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
import type { IoStepImportOptions, IoStepReadMemoryResult, IoStepReadMemoryTdsResult, IoStepReadOptions, IoStepReadResult, IoStepReadTdsResult } from "./_records.js";

/** Copies every setting of the STEP format with its default as format resource text; edit lines and pass them as config_text. */
export function configText(): string {
  return _invoke(_CALLS["io_step.config.text"]!, undefined, []) as string;
}

/**
 * Returns the name of an issue code, for messages.
 * @param code - Value of cgl_io_step_issue_t::code.
 * @returns "UNKNOWN" if out of range.
 */
export function issueCodeName(code: number): string {
  return _invoke(_CALLS["io_step.issue.code.name"]!, undefined, [code]) as string;
}

/**
 * Reads a STEP file into a new graph.
 * @param path - NUL-terminated UTF-8 path.
 */
export function read(path: string, options?: IoStepImportOptions): IoStepReadResult {
  return _invoke(_CALLS["io_step.read"]!, undefined, [path, options]) as IoStepReadResult;
}

/** Reads STEP data from memory into a new graph. */
export function readMemory(data: Uint8Array, options?: IoStepImportOptions): IoStepReadMemoryResult {
  return _invoke(_CALLS["io_step.read.memory"]!, undefined, [data, options]) as IoStepReadMemoryResult;
}

/**
 * Reads STEP data from memory into a fresh graph; see cgl_io_step_read_tds.
 * @param data - Readable bytes.
 */
export function readMemoryTds(data: Uint8Array, options?: IoStepReadOptions): IoStepReadMemoryTdsResult {
  return _invoke(_CALLS["io_step.read.memory.tds"]!, undefined, [data, options]) as IoStepReadMemoryTdsResult;
}

/**
 * Reads a STEP file into a fresh graph.
 * @param path - NUL-terminated UTF-8 path.
 */
export function readTds(path: string, options?: IoStepReadOptions): IoStepReadTdsResult {
  return _invoke(_CALLS["io_step.read.tds"]!, undefined, [path, options]) as IoStepReadTdsResult;
}

