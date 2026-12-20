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

// Runtime kernel: locate and open the core image, check the ABI, admit the
// feature modules through the native admission call and install the lowering.

import koffi from "koffi";
import { existsSync } from "node:fs";
import { dirname, join, resolve } from "node:path";
import { fileURLToPath } from "node:url";

import { ABI_VERSION } from "./generated/_abi.gen.js";
import { CglError, Status, UnsupportedError, VersionMismatchError, errorForStatus } from "./generated/_errors.js";
import { installLowering } from "./generated/_runtime.js";
import { abiVersion } from "./generated/core.js";
import { admitModules } from "./generated/_kernel.js";
import { KoffiLowering } from "./lowering.js";

export { ABI_VERSION };
export const BINDING_VERSION = "0.1.0";

/** The loaded core image does not implement the ABI this binding was generated for. */
export class AbiMismatchError extends VersionMismatchError {}

function libraryFilename(): string {
  const name = "cgl-core";
  if (process.platform === "win32") return `${name}.dll`;
  if (process.platform === "darwin") return `lib${name}.dylib`;
  return `lib${name}.so`;
}

/** Core image: CGL_LIBRARY_PATH first, then the packaged prebuilds. */
function locateCore(): string {
  const directories: string[] = [];
  const configured = process.env["CGL_LIBRARY_PATH"];
  if (configured) directories.push(resolve(configured));
  directories.push(resolve(dirname(fileURLToPath(import.meta.url)), "..", "prebuilds"));
  const found = directories.map((directory) => join(directory, libraryFilename())).find((path) => existsSync(path));
  if (found === undefined) {
    throw new Error(`cannot find ${libraryFilename()}; set CGL_LIBRARY_PATH to the directory that contains it`);
  }
  return found;
}

let state: "cold" | "loading" | "ready" = "cold";
let failure: Error | undefined;
let moduleNames: readonly string[] = [];

const lowering: KoffiLowering = new KoffiLowering(() => {
  if (state !== "cold") return;
  if (failure !== undefined) throw failure;
  state = "loading";
  try {
    lowering.attach("core", koffi.load(locateCore()));
    const imageAbi = abiVersion();
    if (imageAbi !== ABI_VERSION) {
      throw new AbiMismatchError(Status.VersionMismatch,
        `CascadeGeometryLight ABI mismatch: generated for ${ABI_VERSION}, loaded ${imageAbi}`, 0);
    }
    const names: string[] = [];
    for (const record of admitModules()) {
      if (record.status !== Status.Ok) {
        throw errorForStatus(record.status, `${record.name}: ${record.message}`, 0);
      }
      lowering.attach(record.name, koffi.load(record.libraryPath));
      names.push(record.name);
    }
    moduleNames = names;
    state = "ready";
  } catch (error) {
    failure = error instanceof Error ? error : new Error(String(error));
    state = "cold";
    throw failure;
  }
});
installLowering(lowering);

/** Load the native image and admit its modules. Repeated calls are harmless. */
export function init(): void {
  lowering.ensureReady();
}

/** Names of the feature modules that the loaded image provides. */
export function loadedModules(): readonly string[] {
  init();
  return moduleNames;
}

export { CglError, UnsupportedError };
