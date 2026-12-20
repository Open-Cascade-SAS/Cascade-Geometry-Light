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

// Runtime kernel: instantiate the image, check the ABI, register the bundled
// modules and install the lowering.

import { ABI_VERSION } from "./generated/_abi.gen.js";
import type { CglModuleFactory, RawModule } from "./generated/_exports.js";
import { Status, VersionMismatchError, errorForStatus } from "./generated/_errors.js";
import { installLowering } from "./generated/_runtime.js";
import { abiVersion } from "./generated/core.js";
import { WasmLowering } from "./lowering.js";

export { ABI_VERSION };
export type { CglModuleFactory, RawModule };

/** The loaded image does not implement the ABI this binding was generated for. */
export class AbiMismatchError extends VersionMismatchError {}

/** A loaded image. The generated functions and owners operate on the most recently loaded one. */
export interface LoadedCgl {
  readonly raw: RawModule;
  readonly ABI_VERSION: number;
  abiVersion(): number;
}

let cached: Promise<LoadedCgl> | null = null;
let loadedCanvas: HTMLCanvasElement | undefined;

/** The Emscripten factory `cgl.js` sits beside this module or in the package's dist directory. */
async function loadFactory(): Promise<CglModuleFactory> {
  const candidates = [
    new URL("./cgl.js", import.meta.url).href,
    new URL("../../dist/cgl.js", import.meta.url).href,
  ];
  for (const path of candidates) {
    try {
      const module = await import(/* @vite-ignore */ path) as { default?: CglModuleFactory } & CglModuleFactory;
      return (module.default ?? module) as CglModuleFactory;
    } catch {
      // try the next candidate
    }
  }
  throw new Error("Cannot locate cgl.js; build the WebAssembly image so dist/cgl.js exists, or pass a factory to Cgl.load()");
}

/** Wrap a raw module (Emscripten or a test transport) and make it the active image; bypasses the `Cgl.load` cache. */
export function fromRawModule(raw: RawModule): LoadedCgl {
  const lowering = new WasmLowering(raw);
  installLowering(lowering);
  const imageAbi = abiVersion();
  if (imageAbi !== ABI_VERSION) {
    throw new AbiMismatchError(Status.VersionMismatch,
      `CascadeGeometryLight ABI mismatch: generated for ${ABI_VERSION}, image reports ${imageAbi}`, 0);
  }
  // One physical image keeps the canonical logical module graph; register it before any fallible call.
  const register = raw["_cgl_wasm_register_modules"] ?? raw["cgl_wasm_register_modules"];
  if (typeof register !== "function") {
    throw new Error("the WebAssembly image does not export cgl_wasm_register_modules");
  }
  const status = Number((register as () => number).call(raw));
  if (status !== Status.Ok) {
    const detail = lowering.lastError();
    throw errorForStatus(status, detail.message, detail.extended);
  }
  return { raw, ABI_VERSION, abiVersion };
}

/** Asynchronous loader; the image is instantiated once per process. */
export const Cgl = {
  /** Pass a dedicated canvas element on the first load when the image renders through WebGL2. */
  async load(options: { factory?: CglModuleFactory; canvas?: HTMLCanvasElement } = {}): Promise<LoadedCgl> {
    if (cached !== null) {
      if (options.canvas !== undefined && options.canvas !== loadedCanvas) {
        throw new Error("Cgl is already loaded with a different canvas; call Cgl.reset() or pass canvas on the first load");
      }
      return cached;
    }
    loadedCanvas = options.canvas;
    cached = (async () => {
      try {
        const factory = options.factory ?? await loadFactory();
        return fromRawModule(await factory(options.canvas ? { canvas: options.canvas } : undefined));
      } catch (error) {
        cached = null;
        loadedCanvas = undefined;
        throw error;
      }
    })();
    return cached;
  },

  /** Drop the cached image; used by tests. */
  reset(): void {
    cached = null;
    loadedCanvas = undefined;
  },

  fromRawModule,
  ABI_VERSION,
};
