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
import type { Status } from "./_errors.js";
import type { VersionResult } from "./_records.js";

/**
 * Returns the CascadeGeometryLight C ABI version.
 * @returns The C ABI version compiled into the loaded core.
 */
export function abiVersion(): number {
  return _invoke(_CALLS["core.abi.version"]!, undefined, []) as number;
}

/** Returns the geometry kernel version this build of CascadeGeometryLight was compiled against. */
export function kernelVersion(): string {
  return _invoke(_CALLS["core.kernel.version"]!, undefined, []) as string;
}

/**
 * Returns the canonical name of a status code.
 * @param status - Status code to name.
 * @returns Returns "CGL_UNKNOWN" for an unrecognized value.
 */
export function statusToString(status: Status): string {
  return _invoke(_CALLS["core.status.to.string"]!, undefined, [status]) as string;
}

/** Returns the CascadeGeometryLight package semantic version. */
export function version(): VersionResult {
  return _invoke(_CALLS["core.version"]!, undefined, []) as VersionResult;
}

