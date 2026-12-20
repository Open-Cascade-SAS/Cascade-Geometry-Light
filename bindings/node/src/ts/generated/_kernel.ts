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

/** Inputs of cgl_core_admit_modules. */
export interface ModuleAdmissionOptions {
  readonly manifestDir?: string;
  /** A module whose image file is absent there is looked up by entry symbol in the already loaded process image. */
  readonly libraryDir?: string;
  /** Dependencies are admitted first and appear in the report ahead of their dependents. */
  readonly moduleNames?: readonly string[];
  /** Number of entries in module_names. */
  readonly moduleNameCount?: number;
}

/** Outcome of admitting one module. */
export interface ModuleAdmission {
  /** Manifest name, for example "topo". */
  readonly name: string;
  /** Stable module ID; empty when the manifest was unreadable. */
  readonly moduleId: string;
  /** Resolved image path; empty when the image was not located. */
  readonly libraryPath: string;
  /** Failure explanation; empty when status is success. */
  readonly message: string;
  /** Success, or why this module was not admitted. */
  readonly status: Status;
  /** Module ABI declared by the manifest; zero when unreadable. */
  readonly moduleAbi: number;
  /** Descriptor version major; zero unless admitted. */
  readonly moduleVersionMajor: number;
  /** Descriptor version minor; zero unless admitted. */
  readonly moduleVersionMinor: number;
  /** Descriptor version patch; zero unless admitted. */
  readonly moduleVersionPatch: number;
}

/**
 * Loads, validates and registers module images from their manifests.
 * @param options - Optional.
 */
export function admitModules(options?: ModuleAdmissionOptions): ModuleAdmission[] {
  return _invoke(_CALLS["core.admit.modules"]!, undefined, [options]) as ModuleAdmission[];
}
