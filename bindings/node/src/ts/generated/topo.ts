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
import type { GraphGuid, IoOdeReadMemoryResult, IoOdeReadOptions, IoOdeReadPatchResult, IoOdeReadResult } from "./_records.js";

/**
 * Returns the native color-store codec identity without changing TLS diagnostics. Compare it with component descriptor codec values to discover color collections.
 * @returns Fixed native type GUID, copied by value.
 */
export function colorStoreId(): GraphGuid {
  return _invoke(_CALLS["topo.graph.color.store.id"]!, undefined, []) as GraphGuid;
}

/**
 * Reads a file, package directory or revision snapshot into a new graph.
 * @param path - Nonempty NUL-terminated UTF-8 filesystem path.
 */
export function ioOdeRead(path: string, options?: IoOdeReadOptions): IoOdeReadResult {
  return _invoke(_CALLS["topo.io.ode.read"]!, undefined, [path, options]) as IoOdeReadResult;
}

/**
 * Reads a single-file ODE or snapshot from memory into a new graph.
 * @param data - Readable byte buffer containing ODE data.
 */
export function ioOdeReadMemory(data: Uint8Array, options?: IoOdeReadOptions): IoOdeReadMemoryResult {
  return _invoke(_CALLS["topo.io.ode.read.memory"]!, undefined, [data, options]) as IoOdeReadMemoryResult;
}

/**
 * Applies a patch to its base snapshot and loads the resulting revision into a new graph.
 * @param patchPath - Nonempty NUL-terminated UTF-8 filesystem path.
 */
export function ioOdeReadPatch(patchPath: string, baseSnapshotPath?: string): IoOdeReadPatchResult {
  return _invoke(_CALLS["topo.io.ode.read.patch"]!, undefined, [patchPath, baseSnapshotPath]) as IoOdeReadPatchResult;
}

