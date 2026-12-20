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

// Native-call lowering of the generated call plans: native storage, value encoding and
// symbol calls. Everything else lives in the generated runtime.

import koffi, { type IKoffiLib, type KoffiFunc } from "koffi";

import { KOFFI_CATALOG } from "./generated/_koffi.gen.js";
import type { Lowering, NativeArg, Slot } from "./generated/_runtime.js";

export interface CatalogType {
  readonly name: string;
  readonly kind: string;
  readonly underlying?: string;
  readonly size?: number;
  readonly fields?: ReadonlyArray<{ readonly name: string; readonly type: string }>;
}

export interface CatalogFunction {
  readonly name: string;
  readonly module: string;
  readonly returnType: string;
  readonly params: ReadonlyArray<{ readonly type: string; readonly storage: 0 | 1 }>;
}

type NativeType = ReturnType<typeof koffi.struct>;
type NativeFunction = KoffiFunc<(...args: unknown[]) => unknown>;

const TYPE_RECORDS = new Map(KOFFI_CATALOG.types.map((record) => [record.name, record]));
const FUNCTION_RECORDS = new Map(KOFFI_CATALOG.functions.map((record) => [record.name, record]));
const PRIMITIVES = new Set([
  "void", "char", "double", "float", "int", "int8_t", "int16_t", "int32_t", "uint8_t", "uint16_t", "uint32_t",
  "int64_t", "uint64_t", "size_t",
]);

function plain(cType: string): string {
  return cType.replace(/\bconst\b/g, "").replace(/\s+/g, " ").trim();
}

function pointerDepth(cType: string): number {
  return (plain(cType).match(/\*/g) ?? []).length;
}

function element(cType: string): string {
  return plain(cType).replace(/\*+$/, "").trim();
}

/** Native types built lazily from the C type catalog. */
class TypeRegistry {
  readonly #resolved = new Map<string, NativeType | string>();
  readonly #resolving = new Set<string>();

  constructor() {
    for (const primitive of PRIMITIVES) {
      this.#resolved.set(primitive, primitive);
    }
  }

  #register(record: CatalogType): NativeType | string {
    if (this.#resolving.has(record.name)) {
      throw new Error(`${record.name}: cyclic C value type dependency`);
    }
    this.#resolving.add(record.name);
    try {
      let registered: NativeType | string;
      if (record.kind === "handle") {
        registered = koffi.alias(record.name, "void *");
      } else if (record.kind === "enum") {
        registered = koffi.alias(record.name, "int32_t");
      } else if (record.kind === "alias") {
        registered = record.name.endsWith("_fn")
          ? koffi.alias(record.name, "void *")
          : koffi.alias(record.name, this.resolve(record.underlying ?? "void *"));
      } else if (record.kind === "struct") {
        const fields: Record<string, NativeType | string> = {};
        for (const field of record.fields ?? []) {
          fields[field.name] = this.resolveField(field.type);
        }
        registered = koffi.struct(record.name, fields);
      } else {
        throw new Error(`${record.name}: unsupported C type kind ${record.kind}`);
      }
      if (record.size !== undefined && record.kind !== "handle") {
        const size = koffi.sizeof(registered);
        if (size !== record.size) {
          throw new Error(`${record.name}: native size ${size} does not match ABI size ${record.size}`);
        }
      }
      return registered;
    } finally {
      this.#resolving.delete(record.name);
    }
  }

  resolveField(cType: string): NativeType | string {
    const array = /^(.*)\[(\d+)\]$/.exec(cType.trim());
    if (array !== null) {
      return koffi.array(this.resolve(array[1]!), Number(array[2]));
    }
    if (cType.includes("(*)") || cType.endsWith("_fn")) {
      return koffi.pointer("void");
    }
    const base = element(cType);
    if (pointerDepth(cType) !== 0 && (base === "void" || base === "cgl_module_descriptor_t"
        || base === "cgl_module_dependency_t" || base === "cgl_core_services_t")) {
      return koffi.pointer("void", pointerDepth(cType));
    }
    return this.resolve(cType);
  }

  resolve(cType: string): NativeType | string {
    const type = plain(cType).replace(/^(enum|struct) /, "");
    const cached = this.#resolved.get(type);
    if (cached !== undefined) {
      return cached;
    }
    const depth = pointerDepth(type);
    const base = element(type);
    if (depth !== 0) {
      if (base === "char" && depth === 1) {
        this.#resolved.set(type, "str");
        return "str";
      }
      // Handles are only ever passed back to native code, so they travel as raw pointers.
      const handle = TYPE_RECORDS.get(base)?.kind === "handle";
      const pointer = koffi.pointer(base === "void" || handle ? "void" : this.resolve(base), handle ? 1 : depth);
      this.#resolved.set(type, pointer);
      return pointer;
    }
    const record = TYPE_RECORDS.get(base);
    if (record === undefined) {
      throw new Error(`unknown C type ${cType}`);
    }
    const registered = this.#register(record);
    this.#resolved.set(type, registered);
    return registered;
  }

  sizeOf(cType: string): number {
    return koffi.sizeof(this.resolve(cType));
  }
}

const TYPED_VIEWS: Readonly<Record<string, new (buffer: ArrayBufferLike, offset: number, length: number) => ArrayLike<unknown> & { slice(): unknown }>> = {
  double: Float64Array, float: Float32Array, int8_t: Int8Array, uint8_t: Uint8Array, int16_t: Int16Array,
  uint16_t: Uint16Array, int32_t: Int32Array, uint32_t: Uint32Array, int64_t: BigInt64Array, uint64_t: BigUint64Array,
};

/** One native storage block: bytes plus the element type and count it holds. */
interface Block {
  readonly bytes: Buffer;
  readonly type: string;
  readonly count: number;
}

export interface LoadedModule {
  readonly name: string;
  readonly library: IKoffiLib;
}

/** The native-call implementation of the generated runtime's contract. */
export class KoffiLowering implements Lowering {
  readonly #types = new TypeRegistry();
  readonly #libraries = new Map<string, IKoffiLib>();
  readonly #bound = new Map<string, NativeFunction>();
  readonly #prepare: (() => void) | undefined;

  constructor(prepare?: () => void) {
    this.#prepare = prepare;
  }

  ensureReady(): void {
    this.#prepare?.();
  }

  /** Make the symbols of a module available to `call`. */
  attach(module: string, library: IKoffiLib): void {
    this.#libraries.set(module, library);
  }

  hasModule(module: string): boolean {
    return this.#libraries.has(module);
  }

  /** Module that defines a symbol; the loader uses it to report unavailable features. */
  moduleOf(symbol: string): string | undefined {
    return FUNCTION_RECORDS.get(symbol)?.module;
  }

  #function(symbol: string): NativeFunction {
    const existing = this.#bound.get(symbol);
    if (existing !== undefined) {
      return existing;
    }
    const record = FUNCTION_RECORDS.get(symbol);
    if (record === undefined) {
      throw new Error(`unknown native symbol ${symbol}`);
    }
    const library = this.#libraries.get(record.module);
    if (library === undefined) {
      throw new Error(`module ${record.module} is not loaded (${symbol})`);
    }
    const parameters = record.params.map((parameter) =>
      parameter.storage === 1 ? koffi.pointer("void") : this.#types.resolve(parameter.type));
    const bound = library.func(symbol, this.#types.resolve(record.returnType), parameters) as NativeFunction;
    this.#bound.set(symbol, bound);
    return bound;
  }

  #argument(arg: NativeArg): unknown {
    if (arg.kind === "slot") {
      return (arg.slot as Block).bytes;
    }
    return arg.value;
  }

  call(symbol: string, args: readonly NativeArg[]): unknown {
    return this.#function(symbol)(...args.map((arg) => this.#argument(arg)));
  }

  alloc(type: string, count: number, initializer: string | null): Slot {
    const stride = this.#types.sizeOf(plain(type));
    // A buffer over its own ArrayBuffer starts at offset 0, so typed views are aligned.
    const bytes = Buffer.from(new ArrayBuffer(Math.max(stride * count, 8)));
    if (initializer !== null) {
      const initialize = this.#function(initializer);
      for (let index = 0; index < count; index += 1) {
        initialize(bytes.subarray(index * stride, (index + 1) * stride));
      }
    }
    return { bytes, type: plain(type), count } satisfies Block;
  }

  read(slot: Slot, type: string): unknown {
    return koffi.decode((slot as Block).bytes, this.#types.resolve(type));
  }

  readArray(slot: Slot, type: string, count: number): unknown {
    const bytes = (slot as Block).bytes;
    const view = TYPED_VIEWS[plain(type)];
    if (view !== undefined) {
      return new view(bytes.buffer, bytes.byteOffset, count).slice();
    }
    if (count === 0) {
      return [];
    }
    const resolved = this.#types.resolve(type);
    const items = pointerDepth(type) === 0
      ? koffi.decode(bytes, resolved, count)
      : koffi.decode(bytes, koffi.array(resolved, count));
    return Array.from(items as unknown[]);
  }

  readBytes(slot: Slot, bytes: number): Uint8Array {
    return (slot as Block).bytes.subarray(0, bytes);
  }

  free(): void {
    // Buffers are garbage collected.
  }

  isNull(pointer: unknown): boolean {
    return pointer === null || pointer === undefined || koffi.address(pointer as never) === 0n;
  }

  lastError(): { message: string; extended: number } {
    const pointer = this.#function("cgl_error_last")();
    if (this.isNull(pointer)) {
      return { message: "", extended: 0 };
    }
    const record = koffi.decode(pointer, this.#types.resolve("cgl_error_t")) as { message: string | null; extended: number };
    return { message: record.message ?? "", extended: Number(record.extended) };
  }
}
