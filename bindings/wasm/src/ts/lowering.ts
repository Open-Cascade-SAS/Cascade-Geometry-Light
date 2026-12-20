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

// WebAssembly lowering of the generated call plans: linear-memory storage,
// struct encoding by generated layouts and calls through the image's exports.
// Each C type is compiled once into a reader and a writer; typed arrays move
// as whole byte ranges.

import { EXPORT_NAMES, type RawModule } from "./generated/_exports.js";
import { STRUCT_LAYOUTS } from "./generated/_layouts.js";
import type { Lowering, NativeArg, Slot } from "./generated/_runtime.js";

/** Size of the wasm32 scalar and pointer types. */
const SCALARS: Readonly<Record<string, number>> = {
  char: 1, int8_t: 1, uint8_t: 1, int16_t: 2, uint16_t: 2, int: 4, int32_t: 4, uint32_t: 4, float: 4,
  size_t: 4, uintptr_t: 4, double: 8, int64_t: 8, uint64_t: 8,
};

type TypedCtor = new (buffer: ArrayBufferLike, offset: number, length: number) => ArrayLike<unknown> & { slice(): unknown };

/** Host array type of a fixed-width numeric C element type, and its element size. */
const TYPED: Readonly<Record<string, TypedCtor>> = {
  double: Float64Array, float: Float32Array, int8_t: Int8Array, uint8_t: Uint8Array, int16_t: Int16Array,
  uint16_t: Uint16Array, int32_t: Int32Array, uint32_t: Uint32Array, int64_t: BigInt64Array, uint64_t: BigUint64Array,
};

function plain(cType: string): string {
  return cType.replace(/\bconst\b/g, "").replace(/\s+/g, " ").trim();
}

/** Native memory block. */
interface Block {
  readonly pointer: number;
}

/** Reader and writer of one C type at an address; `temps` collects temporary allocations. */
interface Codec {
  readonly size: number;
  readonly write: (address: number, value: unknown, temps: number[]) => void;
  readonly read: (address: number) => unknown;
}

const ARRAY_TYPE = /^(.*)\[(\d+)\]$/;

export class WasmLowering implements Lowering {
  readonly #raw: RawModule;
  readonly #codecs = new Map<string, Codec>();
  readonly #exports = new Map<string, (...args: unknown[]) => unknown>();
  #buffer: ArrayBufferLike | undefined;
  #view: DataView | undefined;

  constructor(raw: RawModule) {
    this.#raw = raw;
  }

  /** DataView of the current heap; the heap buffer is replaced when memory grows. */
  #dv(): DataView {
    const heap = this.#raw.HEAPU8;
    if (this.#buffer !== heap.buffer || this.#view === undefined) {
      this.#buffer = heap.buffer;
      this.#view = new DataView(heap.buffer, heap.byteOffset, heap.byteLength);
    }
    return this.#view;
  }

  // ---- codecs -------------------------------------------------------------

  #codec(type: string): Codec {
    const key = plain(type);
    let codec = this.#codecs.get(key);
    if (codec === undefined) {
      codec = this.#build(key);
      this.#codecs.set(key, codec);
    }
    return codec;
  }

  #sizeOf(type: string): number {
    return this.#codec(type).size;
  }

  #build(type: string): Codec {
    const array = ARRAY_TYPE.exec(type);
    if (array !== null) {
      const element = this.#codec(array[1]!);
      const length = Number(array[2]);
      return {
        size: element.size * length,
        write: (address, value, temps) => {
          const items = value as ArrayLike<unknown>;
          for (let index = 0; index < length; index += 1) element.write(address + index * element.size, items[index], temps);
        },
        read: (address) => Array.from({ length }, (_, index) => element.read(address + index * element.size)),
      };
    }
    if (type.includes("*")) {
      const text = type === "char *";
      return {
        size: 4,
        write: (address, value, temps) => this.#dv().setUint32(address, this.#pointerArgument(type, value, temps), true),
        read: (address) => {
          const pointer = this.#dv().getUint32(address, true);
          return text ? (pointer === 0 ? null : this.#raw.UTF8ToString(pointer)) : pointer;
        },
      };
    }
    const layout = STRUCT_LAYOUTS[type];
    if (layout !== undefined) {
      const fields = Object.entries(layout.fields);
      // Field codecs resolve lazily so recursive layouts are safe.
      let resolved: Array<{ name: string; offset: number; codec: Codec }> | undefined;
      const members = (): Array<{ name: string; offset: number; codec: Codec }> =>
        (resolved ??= fields.map(([name, field]) => ({ name, offset: field.offset, codec: this.#codec(field.type) })));
      return {
        size: layout.size,
        write: (address, value, temps) => {
          const record = value as Record<string, unknown>;
          for (const member of members()) {
            const item = record[member.name];
            if (item !== undefined) member.codec.write(address + member.offset, item, temps);
          }
        },
        read: (address) => {
          const record: Record<string, unknown> = {};
          for (const member of members()) record[member.name] = member.codec.read(address + member.offset);
          return record;
        },
      };
    }
    return this.#scalar(type);
  }

  #scalar(type: string): Codec {
    const size = SCALARS[type] ?? 4;
    switch (type) {
      case "char": case "int8_t":
        return { size, write: (a, v) => this.#dv().setInt8(a, Number(v)), read: (a) => this.#dv().getInt8(a) };
      case "uint8_t":
        return { size, write: (a, v) => this.#dv().setUint8(a, Number(v)), read: (a) => this.#dv().getUint8(a) };
      case "int16_t":
        return { size, write: (a, v) => this.#dv().setInt16(a, Number(v), true), read: (a) => this.#dv().getInt16(a, true) };
      case "uint16_t":
        return { size, write: (a, v) => this.#dv().setUint16(a, Number(v), true), read: (a) => this.#dv().getUint16(a, true) };
      case "uint32_t": case "size_t": case "uintptr_t":
        return { size, write: (a, v) => this.#dv().setUint32(a, Number(v), true), read: (a) => this.#dv().getUint32(a, true) };
      case "float":
        return { size, write: (a, v) => this.#dv().setFloat32(a, Number(v), true), read: (a) => this.#dv().getFloat32(a, true) };
      case "double":
        return { size, write: (a, v) => this.#dv().setFloat64(a, Number(v), true), read: (a) => this.#dv().getFloat64(a, true) };
      case "int64_t":
        return { size, write: (a, v) => this.#dv().setBigInt64(a, BigInt(v as number | bigint), true), read: (a) => this.#dv().getBigInt64(a, true) };
      case "uint64_t":
        return { size, write: (a, v) => this.#dv().setBigUint64(a, BigInt(v as number | bigint), true), read: (a) => this.#dv().getBigUint64(a, true) };
      default:
        return { size, write: (a, v) => this.#dv().setInt32(a, Number(v), true), read: (a) => this.#dv().getInt32(a, true) };
    }
  }

  // ---- memory -------------------------------------------------------------

  #temp(bytes: number, temps: number[]): number {
    const pointer = this.#raw._malloc(bytes);
    if (pointer === 0) throw new Error("WebAssembly allocation failed");
    this.#raw.HEAPU8.fill(0, pointer, pointer + bytes);
    temps.push(pointer);
    return pointer;
  }

  /** Pointer value for a C pointer type: NULL, text, a typed array, an element list, a record copy or a raw pointer. */
  #pointerArgument(cType: string, value: unknown, temps: number[]): number {
    if (value === null || value === undefined) return 0;
    if (typeof value === "number") return value;
    if (typeof value === "string") {
      const bytes = this.#raw.lengthBytesUTF8(value) + 1;
      const pointer = this.#temp(bytes, temps);
      this.#raw.stringToUTF8(value, pointer, bytes);
      return pointer;
    }
    const element = cType.replace(/\s*\*$/, "").trim();
    if (ArrayBuffer.isView(value)) {
      const pointer = this.#temp(Math.max(value.byteLength, 1), temps);
      this.#raw.HEAPU8.set(new Uint8Array(value.buffer, value.byteOffset, value.byteLength), pointer);
      return pointer;
    }
    const codec = this.#codec(element);
    if (Array.isArray(value)) {
      const pointer = this.#temp(Math.max(value.length * codec.size, 1), temps);
      for (let index = 0; index < value.length; index += 1) codec.write(pointer + index * codec.size, value[index], temps);
      return pointer;
    }
    const pointer = this.#temp(Math.max(codec.size, 1), temps);
    codec.write(pointer, value, temps);
    return pointer;
  }

  // ---- Lowering -----------------------------------------------------------

  #export(symbol: string): (...args: unknown[]) => unknown {
    let found = this.#exports.get(symbol);
    if (found === undefined) {
      const name = EXPORT_NAMES[symbol] ?? symbol;
      const candidate = this.#raw[`_${name}`] ?? this.#raw[name];
      if (typeof candidate !== "function") {
        throw new Error(`the WebAssembly image does not export ${symbol}`);
      }
      found = (candidate as (...args: unknown[]) => unknown).bind(this.#raw);
      this.#exports.set(symbol, found);
    }
    return found;
  }

  call(symbol: string, args: readonly NativeArg[], returnType: string): unknown {
    const temps: number[] = [];
    try {
      const native: unknown[] = args.map((arg) => this.#argument(arg, temps));
      const returned = plain(returnType);
      const structReturn = !returned.includes("*") && STRUCT_LAYOUTS[returned] !== undefined;
      let result = 0;
      if (structReturn) {
        result = this.#temp(Math.max(this.#sizeOf(returned), 1), temps);
        native.push(result);
      }
      const value = this.#export(symbol)(...native);
      if (structReturn) return this.#codec(returned).read(result);
      if (returned === "char *") {
        return value === 0 ? null : this.#raw.UTF8ToString(value as number);
      }
      return value;
    } finally {
      for (const pointer of temps) this.#raw._free(pointer);
    }
  }

  #argument(arg: NativeArg, temps: number[]): unknown {
    if (arg.kind === "slot") {
      return (arg.slot as Block).pointer;
    }
    const type = plain(arg.type);
    if (arg.kind === "array" || type.includes("*")) {
      return this.#pointerArgument(type, arg.value, temps);
    }
    // Aggregates by value reach lowered exports by address.
    if (STRUCT_LAYOUTS[type] !== undefined) {
      const codec = this.#codec(type);
      const pointer = this.#temp(Math.max(codec.size, 1), temps);
      codec.write(pointer, arg.value, temps);
      return pointer;
    }
    if (type === "int64_t" || type === "uint64_t") {
      return BigInt(arg.value as number | bigint);
    }
    return arg.value;
  }

  alloc(type: string, count: number, initializer: string | null): Slot {
    const stride = this.#sizeOf(type);
    const bytes = Math.max(stride * count, 8);
    const initialize = initializer !== null ? this.#export(initializer) : null;
    const pointer = this.#raw._malloc(bytes);
    if (pointer === 0) throw new Error("WebAssembly allocation failed");
    this.#raw.HEAPU8.fill(0, pointer, pointer + bytes);
    if (initialize !== null) {
      for (let index = 0; index < count; index += 1) {
        initialize(pointer + index * stride);
      }
    }
    return { pointer } satisfies Block;
  }

  read(slot: Slot, type: string): unknown {
    return this.#codec(type).read((slot as Block).pointer);
  }

  readArray(slot: Slot, type: string, count: number): unknown {
    const pointer = (slot as Block).pointer;
    const typed = TYPED[plain(type)];
    if (typed !== undefined) {
      const size = this.#sizeOf(type);
      if (pointer % size === 0) {
        // One bulk copy out of the heap; the view is not kept across native calls.
        return new typed(this.#raw.HEAPU8.buffer, pointer, count).slice();
      }
      const bytes = this.#raw.HEAPU8.slice(pointer, pointer + count * size);
      return new typed(bytes.buffer, 0, count).slice();
    }
    const codec = this.#codec(type);
    const items = new Array<unknown>(count);
    for (let index = 0; index < count; index += 1) items[index] = codec.read(pointer + index * codec.size);
    return items;
  }

  readBytes(slot: Slot, bytes: number): Uint8Array {
    const pointer = (slot as Block).pointer;
    return this.#raw.HEAPU8.slice(pointer, pointer + bytes);
  }

  free(slot: Slot): void {
    this.#raw._free((slot as Block).pointer);
  }

  isNull(pointer: unknown): boolean {
    return pointer === null || pointer === undefined || pointer === 0;
  }

  lastError(): { message: string; extended: number } {
    const pointer = this.#export("cgl_error_last")() as number;
    if (pointer === 0) return { message: "", extended: 0 };
    const record = this.#codec("cgl_error_t").read(pointer) as { message: string | null; extended: number };
    return { message: record.message ?? "", extended: Number(record.extended) };
  }
}
