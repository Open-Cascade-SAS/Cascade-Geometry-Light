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

// Shared runtime of the generated Node and WASM facades. The emitter copies this
// file next to the generated sources. Each generated call plan (`_plan.ts`) is
// compiled once into a closure; a call then only encodes its inputs, runs the
// native symbols and decodes the outputs. Native code is reached only through
// the `Lowering` that the language kernel installs.

import { CglError, Status, errorForStatus } from "./_errors.js";
import { CALLS, EXPLORERS, ITERATORS, SIZING_STATUS, TYPES } from "./_plan.js";

/** Native storage owned by the lowering; released with `Lowering.free`. */
export type Slot = unknown;

/** One C argument as the lowering receives it. `type` is the declared C type. */
export type NativeArg =
  | { readonly kind: "value"; readonly type: string; readonly value: unknown }
  | { readonly kind: "slot"; readonly type: string; readonly slot: Slot }
  | { readonly kind: "array"; readonly type: string; readonly value: readonly unknown[] | ArrayBufferView };

/**
 * Backend contract. Records cross it as plain objects keyed by native field
 * names; identities as `{ kind, index }` or `{ index }`; 64-bit integers are
 * bigint; pointers are lowering-defined and passed back unchanged. Arrays of
 * fixed-width numeric C types cross as typed arrays in both directions.
 */
export interface Lowering {
  call(symbol: string, args: readonly NativeArg[], returnType: string): unknown;
  /** Zeroed storage for `count` elements; `initializer` is applied to each element. */
  alloc(type: string, count: number, initializer: string | null): Slot;
  read(slot: Slot, type: string): unknown;
  /** Typed array copy for fixed-width numeric C types, a list of plain values otherwise. */
  readArray(slot: Slot, type: string, count: number): unknown;
  /** Copy of the first `bytes` bytes of a character buffer. */
  readBytes(slot: Slot, bytes: number): Uint8Array;
  free(slot: Slot): void;
  isNull(pointer: unknown): boolean;
  lastError(): { readonly message: string; readonly extended: number };
  /** Called before every native use; the Node kernel loads modules here. */
  ensureReady?(): void;
}

// ---- plan data -------------------------------------------------------------

export type FieldKind = "s" | "e" | "i" | "r" | "z" | "o";

/** `i`: mask over bit positions of the enum (`1 << member`); `v`: OR of member values. */
export type MaskEncoding = "i" | "v";

export interface RecordFieldPlan {
  readonly n: string;
  readonly h: string;
  readonly t: string;
  readonly k: FieldKind;
  /** Pointer to elements: 1 is a string for `z` and an array otherwise; 2 is a list of strings. */
  readonly p?: 1 | 2;
  /** Fixed array length. */
  readonly a?: number;
  /** Native size field set from this array: `[name, scalars per count, extra]`. */
  readonly c?: readonly [string, number, number];
  /** Count field set from the arrays it describes; not part of the host record. */
  readonly x?: 1;
  /** Optional host field. */
  readonly o?: 1;
  readonly b?: 1;
  readonly m?: MaskEncoding;
}

export type TypePlan =
  | {
    readonly k: "record"; readonly h: string; readonly init?: string; readonly f: readonly RecordFieldPlan[];
    /** Defaults of an unversioned row, by native field name. */
    readonly dv?: Readonly<Record<string, unknown>>;
  }
  | { readonly k: "id"; readonly h: string; readonly index: string; readonly kind: string | null }
  | { readonly k: "owner"; readonly h: string; readonly release: string; readonly parent?: string };

export interface InputPlan {
  readonly n: string;
  readonly k: "scalar" | "enum" | "id" | "record" | "options" | "string" | "array" | "owner";
  readonly t: string;
  readonly o?: 1;
  readonly e?: FieldKind;
  readonly b?: 1;
  readonly m?: MaskEncoding;
}

export interface OutputPlan {
  /** Surface field name; native arguments refer to it. */
  readonly n: string;
  /** Host property name. */
  readonly h: string;
  readonly k: "value" | "owner" | "string" | "array" | "string_list" | "string_table";
  readonly t: string;
  readonly e: FieldKind;
  /** Native parameter that carries the data (or "return"). */
  readonly p: string;
  readonly g?: number;
  readonly i?: string;
  /** Per-element output: extra entries beyond the batch count. */
  readonly r?: number;
  /** Scalars per element of a shared column. */
  readonly s?: number;
  /** `string_table`: parameter that carries the offsets. */
  readonly q?: string;
  readonly b?: 1;
  readonly m?: MaskEncoding;
  /** Optional column: [mask input, flag value]; the buffer is skipped and the result is null when the flag is clear. */
  readonly w?: readonly [string, number];
}

/** [source, ref, C type, parameter] of one native argument in call order. */
export type NativeArgPlan = readonly [string, string | number | null, string, string];

export interface SizingPlan {
  readonly mode: "counted" | "descriptor";
  readonly unit: string;
  readonly groups: number;
  readonly descriptor?: {
    readonly call: string;
    readonly args: readonly string[];
    readonly buffers: readonly { readonly field: string; readonly counts: readonly string[]; readonly when: string | null }[];
  };
}

/** Element count of a batch: a per-element input array or a count field of a record input. */
export type BatchPlan = readonly [string, string | null];

export interface CallPlan {
  readonly id: string;
  readonly symbol: string;
  readonly ret: string;
  readonly fallible: boolean;
  readonly in: readonly InputPlan[];
  readonly args: readonly NativeArgPlan[];
  readonly out: readonly OutputPlan[];
  readonly size?: SizingPlan;
  readonly batch?: BatchPlan;
}

export interface StepPlan {
  readonly symbol: string;
  readonly args: readonly NativeArgPlan[];
}

export interface ChunkPlan {
  readonly size: number;
  /** Native parameter of the item buffer. */
  readonly item: string;
}

export interface IteratorPlan {
  readonly id: string;
  readonly in: readonly InputPlan[];
  readonly start: readonly InputPlan[];
  readonly item: OutputPlan;
  readonly state: string;
  readonly begin: StepPlan;
  readonly beginAt: StepPlan | null;
  readonly next: StepPlan;
  /** The step fills a chunk of items. */
  readonly chunk: ChunkPlan;
}

export interface ExplorerPlan {
  readonly id: string;
  readonly in: readonly InputPlan[];
  readonly item: OutputPlan;
  readonly state: string;
  readonly workspace: {
    readonly element: string;
    readonly wordsPerDepth: number;
    readonly initialDepth: number;
    readonly growth: number;
    readonly growStatus: number;
  };
  readonly chunk: ChunkPlan;
  readonly begin: StepPlan;
  readonly next: StepPlan;
  readonly rebind: StepPlan;
}

// ---- lowering --------------------------------------------------------------

let current: Lowering | undefined;

/** Installed once by the language kernel. */
export function installLowering(lowering: Lowering): void {
  current = lowering;
}

function backend(): Lowering {
  if (current === undefined) {
    throw new Error("the native library is not loaded");
  }
  current.ensureReady?.();
  return current;
}

// ---- owners ----------------------------------------------------------------

/** Token that only generated code and the runtime hold; it adopts a native owner. */
export const ADOPT: unique symbol = Symbol("adopt");

/** What releases one native object; a parent keeps its dependents' records so it can release them first. */
interface Held {
  pointer: unknown;
  readonly release: string;
  readonly lowering: Lowering;
  readonly dependents: Set<Held>;
  readonly siblings: Set<Held> | null;
  done: boolean;
}

function releaseHeld(held: Held): void {
  if (held.done) {
    return;
  }
  held.done = true;
  for (const child of held.dependents) releaseHeld(child);
  held.siblings?.delete(held);
  held.lowering.call(held.release, [{ kind: "value", type: "void *", value: held.pointer }], "void");
}

const FINALIZER = new FinalizationRegistry<Held>((held) => {
  try {
    releaseHeld(held);
  } catch {
    // Finalizers must not throw; the process is shutting down or the library is gone.
  }
});

/**
 * Lifetime-guarded owner of one native object. Closing twice is harmless. A
 * dependent owner keeps the owner it borrows alive; closing that owner first
 * releases its live dependents, and a closed dependent raises the closed-handle error.
 */
export abstract class Owner {
  readonly #label: string;
  readonly #parent: Owner | null;
  readonly #held: Held;
  readonly #dependents = new Set<Held>();

  protected constructor(
    token: typeof ADOPT, pointer: unknown, label: string, release: string,
    parent: Owner | null, automaticRelease = true,
  ) {
    if (token !== ADOPT) {
      throw new TypeError(`${label} is created through the generated constructors`);
    }
    this.#label = label;
    this.#parent = parent;
    this.#held = {
      pointer, release, lowering: backend(), done: false,
      dependents: this.#dependents, siblings: parent === null ? null : parent.#dependents,
    };
    if (parent !== null) {
      parent.#dependents.add(this.#held);
    }
    if (automaticRelease) FINALIZER.register(this, this.#held, this);
  }

  /** Native pointer; throws once the owner (or the owner it depends on) is closed. */
  get ptr(): unknown {
    if (this.#held.done) {
      throw new CglError(Status.InvalidHandle, `${this.#label} is closed`, 0);
    }
    void this.#parent?.ptr;
    return this.#held.pointer;
  }

  get disposed(): boolean {
    return this.#held.done;
  }

  close(): void {
    if (this.#held.done) {
      return;
    }
    FINALIZER.unregister(this);
    releaseHeld(this.#held);
  }

  [Symbol.dispose](): void {
    this.close();
  }
}

type OwnerClass = new (token: typeof ADOPT, pointer: unknown, parent: Owner | null) => Owner;
const OWNER_CLASSES = new Map<string, OwnerClass>();

/** Generated code registers each owner class under its C type. */
export function registerOwner(cType: string, owner: OwnerClass): void {
  OWNER_CLASSES.set(cType, owner);
}

function adopt(type: string, pointer: unknown, receiver: Owner | undefined): Owner | null {
  if (backend().isNull(pointer)) {
    return null;
  }
  const owner = OWNER_CLASSES.get(type);
  if (owner === undefined) {
    throw new Error(`no owner class for ${type}`);
  }
  const plan = TYPES[type];
  const parent = plan !== undefined && plan.k === "owner" && plan.parent !== undefined ? receiver ?? null : null;
  return new owner(ADOPT, pointer, parent);
}

// ---- type helpers ----------------------------------------------------------

const BIGINT_TYPES = new Set(["int64_t", "uint64_t"]);

interface TypedCtor {
  new (length: number): ArrayBufferView & ArrayLike<number | bigint>;
  from(items: ArrayLike<unknown>): ArrayBufferView & ArrayLike<number | bigint>;
}

/** Host array type of a fixed-width numeric C element type. */
const TYPED: Readonly<Record<string, TypedCtor>> = {
  double: Float64Array as unknown as TypedCtor,
  float: Float32Array as unknown as TypedCtor,
  int8_t: Int8Array as unknown as TypedCtor,
  uint8_t: Uint8Array as unknown as TypedCtor,
  int16_t: Int16Array as unknown as TypedCtor,
  uint16_t: Uint16Array as unknown as TypedCtor,
  int32_t: Int32Array as unknown as TypedCtor,
  uint32_t: Uint32Array as unknown as TypedCtor,
  int64_t: BigInt64Array as unknown as TypedCtor,
  uint64_t: BigUint64Array as unknown as TypedCtor,
};

/** Declared C type without qualifiers; one pointer level removed when `depth` is 1. */
function base(cType: string, depth = 0): string {
  let text = cType.replace(/\bconst\b/g, "").replace(/\s+/g, " ").trim();
  for (let level = 0; level < depth; level += 1) {
    text = text.replace(/\s*\*$/, "").trim();
  }
  return text;
}

function typePlan(name: string): TypePlan {
  const plan = TYPES[name];
  if (plan === undefined) {
    throw new Error(`no type plan for ${name}`);
  }
  return plan;
}

function typeInit(type: string): string | null {
  const plan = TYPES[type];
  return plan !== undefined && plan.k === "record" ? plan.init ?? null : null;
}

// ---- host <-> plain codecs -------------------------------------------------

/** Encode and decode of one element; `same` means plain and host values are identical. */
interface Codec {
  readonly to: (host: unknown) => unknown;
  readonly from: (plain: unknown, receiver: Owner | undefined) => unknown;
  readonly same: boolean;
}

const IDENTITY = (value: unknown): unknown => value;
const ENCODER = new TextEncoder();

const CODECS = new Map<string, Codec>();

function bitMask(wide: boolean, encoding: MaskEncoding): Codec {
  if (encoding === "v") {
    return wide ? { to: (host) => BigInt(host as bigint | number), from: IDENTITY, same: false }
      : { to: IDENTITY, from: (plain) => Number(plain), same: false };
  }
  return {
    to: (host) => {
      if (wide) {
        let bits = 0n;
        for (const member of host as readonly number[]) bits |= 1n << BigInt(member);
        return bits;
      }
      let bits = 0;
      for (const member of host as readonly number[]) bits |= 1 << member;
      return bits >>> 0;
    },
    from: (plain) => {
      const members: number[] = [];
      let bits = BigInt(plain as bigint | number);
      for (let member = 0; bits !== 0n; member += 1, bits >>= 1n) {
        if ((bits & 1n) !== 0n) members.push(member);
      }
      return members;
    },
    same: false,
  };
}

function elementCodec(kind: FieldKind, type: string, boolean: boolean, mask: MaskEncoding | undefined): Codec {
  if (mask !== undefined) {
    return bitMask(BIGINT_TYPES.has(type), mask);
  }
  const key = `${kind}|${type}|${boolean ? "b" : ""}`;
  const cached = CODECS.get(key);
  if (cached !== undefined) {
    return cached;
  }
  const codec = buildCodec(kind, type, boolean);
  CODECS.set(key, codec);
  return codec;
}

function buildCodec(kind: FieldKind, type: string, boolean: boolean): Codec {
  switch (kind) {
    case "s":
      if (boolean) {
        return { to: (host) => (host ? 1 : 0), from: (plain) => Number(plain) !== 0, same: false };
      }
      if (BIGINT_TYPES.has(type)) {
        const wide = (value: unknown): unknown => (typeof value === "bigint" ? value : BigInt(value as number));
        return { to: wide, from: wide, same: false };
      }
      if (type === "size_t" || type === "uintptr_t") {
        return { to: IDENTITY, from: (plain) => (typeof plain === "bigint" ? Number(plain) : plain), same: false };
      }
      return { to: IDENTITY, from: IDENTITY, same: true };
    case "e":
      return { to: IDENTITY, from: IDENTITY, same: true };
    case "i": {
      const plan = typePlan(type);
      if (plan.k !== "id") {
        throw new Error(`${type} is not an identity`);
      }
      const { index, kind: kindField } = plan;
      if (kindField === null) {
        return { to: (host) => ({ [index]: host }), from: (plain) => Number((plain as Record<string, unknown>)[index]), same: false };
      }
      if (kindField === "kind" && index === "index") {
        return { to: IDENTITY, from: IDENTITY, same: true };
      }
      return {
        to: (host) => ({ [kindField]: (host as Record<string, unknown>)["kind"], [index]: (host as Record<string, unknown>)["index"] }),
        from: (plain) => ({ kind: (plain as Record<string, unknown>)[kindField], index: (plain as Record<string, unknown>)[index] }),
        same: false,
      };
    }
    case "r":
      return recordCodec(type);
    case "z":
      return { to: (host) => (host === undefined ? null : host), from: (plain) => (plain === null || plain === undefined ? "" : String(plain)), same: false };
    case "o":
      return { to: (host) => (host as Owner | null | undefined)?.ptr ?? null, from: (plain, receiver) => adopt(type, plain, receiver), same: false };
  }
}

interface FieldOp {
  readonly plan: RecordFieldPlan;
  readonly element: Codec;
  readonly typed: TypedCtor | undefined;
  readonly required: boolean;
}

/** Fixed array, counted array or list of strings (not a single string pointer). */
function isList(field: RecordFieldPlan): boolean {
  return field.a !== undefined || field.p === 2 || (field.p === 1 && field.k !== "z");
}

const DEFAULTS = new WeakMap<Lowering, Map<string, Record<string, unknown>>>();

/** Native defaults of a record: its initializer, then the unversioned-row defaults. */
function defaultsOf(type: string, plan: Extract<TypePlan, { k: "record" }>): Record<string, unknown> {
  const lowering = backend();
  let cache = DEFAULTS.get(lowering);
  if (cache === undefined) {
    cache = new Map();
    DEFAULTS.set(lowering, cache);
  }
  let value = cache.get(type);
  if (value === undefined) {
    const slot = lowering.alloc(type, 1, plan.init ?? null);
    try {
      value = { ...(lowering.read(slot, type) as Record<string, unknown>), ...(plan.dv ?? {}) };
    } finally {
      lowering.free(slot);
    }
    cache.set(type, value);
  }
  return { ...value };
}

function arrayItems(element: Codec, typed: TypedCtor | undefined, value: unknown): unknown {
  if (typed !== undefined) {
    return value instanceof typed ? value : typed.from(value as ArrayLike<unknown>);
  }
  return element.same ? value : Array.from(value as ArrayLike<unknown>, element.to);
}

function recordCodec(type: string): Codec {
  const plan = typePlan(type);
  if (plan.k !== "record") {
    throw new Error(`${type} is not a record`);
  }
  const withDefaults = plan.init !== undefined || plan.dv !== undefined;
  const ops: FieldOp[] = plan.f.map((field) => {
    const wide = field.a !== undefined || field.p !== undefined;
    return {
      plan: field,
      element: elementCodec(field.k, field.t, field.b === 1, field.m),
      typed: wide && field.k === "s" ? TYPED[field.t] : undefined,
      required: field.o !== 1,
    };
  });
  const active = ops.filter((op) => op.plan.x !== 1);
  const identity = !withDefaults && ops.every((op) => op.plan.x !== 1 && op.plan.p !== 1 && op.plan.a === undefined
    && op.plan.h === op.plan.n && op.element.same);
  if (identity) {
    return { to: IDENTITY, from: IDENTITY, same: true };
  }
  const to = (host: unknown): unknown => {
    const source = host as Record<string, unknown>;
    const plain = withDefaults ? defaultsOf(type, plan) : {};
    for (const op of active) {
      const field = op.plan;
      const supplied = source[field.h];
      if (supplied === undefined || (supplied === null && field.p !== 1)) {
        if (!withDefaults && plain[field.n] === undefined) {
          if (field.p === 1) {
            plain[field.n] = null;
            continue;
          }
          throw new TypeError(`${plan.h}.${field.h} is required`);
        }
        if (supplied === undefined || field.p === 1) {
          if (field.p === 1 && supplied === null) plain[field.n] = null;
          continue;
        }
      }
      if (field.a !== undefined) {
        plain[field.n] = Array.from(supplied as ArrayLike<unknown>, op.element.to);
      } else if (isList(field)) {
        plain[field.n] = supplied === null ? null : arrayItems(op.element, op.typed, supplied);
      } else {
        plain[field.n] = op.element.to(supplied);
      }
    }
    const sized = new Map<string, number>();
    for (const op of active) {
      const count = op.plan.c;
      const supplied = source[op.plan.h];
      if (count === undefined || supplied === undefined || supplied === null) {
        continue;
      }
      const length = op.plan.k === "z" && op.plan.p === 1 ? ENCODER.encode(supplied as string).length : (supplied as ArrayLike<unknown>).length;
      const [name, per, extra] = count;
      const value = length / per - extra;
      if (!Number.isInteger(value) || value < 0) {
        throw new TypeError(`${plan.h}.${op.plan.h} has ${length} entries; expected a multiple of ${per} plus ${extra * per}`);
      }
      if (sized.get(name) !== undefined && sized.get(name) !== value) {
        throw new TypeError(`${plan.h}.${op.plan.h} disagrees in length with the other arrays of ${name}`);
      }
      sized.set(name, value);
      plain[name] = value;
    }
    return plain;
  };
  const from = (plain: unknown): unknown => {
    const source = plain as Record<string, unknown>;
    const host: Record<string, unknown> = {};
    for (const op of active) {
      const field = op.plan;
      const value = source[field.n];
      if (isList(field)) {
        host[field.h] = value === null || value === undefined ? [] : Array.from(value as ArrayLike<unknown>, (item) => op.element.from(item, undefined));
      } else {
        host[field.h] = op.element.from(value, undefined);
      }
    }
    return host;
  };
  return { to, from, same: false };
}

// ---- inputs ----------------------------------------------------------------

/** Encoded input: plain value for the native argument plus the count that `count_of` reports. */
type InputEncoder = (host: unknown, values: unknown[], counts: number[], index: number) => void;

function compileInput(plan: InputPlan, needsCount: boolean): InputEncoder {
  const missing = (): never => {
    throw new TypeError(`${plan.n} is required`);
  };
  switch (plan.k) {
    case "scalar": {
      const codec = elementCodec("s", plan.t, plan.b === 1, plan.m);
      return (host, values, counts, index) => {
        if (host === undefined || host === null) {
          if (plan.o === 1) { values[index] = null; counts[index] = 0; return; }
          missing();
        }
        values[index] = codec.to(host);
        counts[index] = 0;
      };
    }
    case "enum":
      return (host, values, counts, index) => {
        if (host === undefined || host === null) {
          if (plan.o === 1) { values[index] = null; counts[index] = 0; return; }
          missing();
        }
        values[index] = host;
        counts[index] = 0;
      };
    case "id":
    case "record":
    case "options": {
      const codec = elementCodec(plan.k === "id" ? "i" : "r", plan.t, false, undefined);
      return (host, values, counts, index) => {
        counts[index] = 0;
        if (host === undefined || host === null) {
          if (plan.k === "options" && plan.o !== 1) { values[index] = codec.to({}); return; }
          if (plan.o === 1) { values[index] = null; return; }
          missing();
        }
        values[index] = codec.to(host);
      };
    }
    case "string":
      return (host, values, counts, index) => {
        if (host === undefined || host === null) {
          if (plan.o === 1) { values[index] = null; counts[index] = 0; return; }
          missing();
        }
        values[index] = host;
        counts[index] = needsCount ? ENCODER.encode(host as string).length : 0;
      };
    case "owner":
      return (host, values, counts, index) => {
        counts[index] = 0;
        if (host === undefined || host === null) {
          if (plan.o === 1) { values[index] = null; return; }
          missing();
        }
        values[index] = (host as Owner).ptr;
      };
    case "array": {
      const kind = plan.e ?? "s";
      const element = elementCodec(kind, plan.t, false, undefined);
      const typed = kind === "s" ? TYPED[plan.t] : undefined;
      return (host, values, counts, index) => {
        if (host === undefined || host === null) {
          if (plan.o === 1) { values[index] = null; counts[index] = 0; return; }
          missing();
        }
        const items = host as ArrayLike<unknown>;
        counts[index] = items.length;
        values[index] = typed !== undefined ? (host instanceof typed ? host : typed.from(items))
          : element.same ? host : Array.from(items, element.to);
      };
    }
  }
}

// ---- status ----------------------------------------------------------------

function failure(lowering: Lowering, status: number): CglError {
  const detail = lowering.lastError();
  return errorForStatus(status, detail.message, detail.extended);
}

function check(lowering: Lowering, status: unknown): void {
  const code = Number(status);
  if (code !== Status.Ok) {
    throw failure(lowering, code);
  }
}

// ---- call frames -----------------------------------------------------------

/** State of one call; argument builders read and fill it. */
interface Frame {
  readonly lowering: Lowering;
  readonly receiver: Owner | undefined;
  readonly pointer: unknown;
  readonly values: unknown[];
  readonly counts: number[];
  readonly slots: Slot[];
  /** Output storage by output index; second entry per output holds `string_table` offsets. */
  readonly outs: Array<Slot | undefined>;
  readonly offsets: Array<Slot | undefined>;
  readonly tallies: Slot[];
  caps: number[];
  /** True during the sizing pass: group buffers are NULL and capacities zero. */
  sizing: boolean;
  batch: number;
  /** Value returned by a call that has no status. */
  result: unknown;
}

type ArgBuilder = (frame: Frame) => NativeArg;

function fresh(frame: Frame, type: string, count: number, initializer: string | null): Slot {
  const slot = frame.lowering.alloc(type, count, initializer);
  frame.slots.push(slot);
  return slot;
}

function nullArg(type: string): NativeArg {
  return { kind: "value", type, value: null };
}

function indexOfInput(inputs: readonly InputPlan[], name: string | number | null): number {
  const index = inputs.findIndex((input) => input.n === name);
  if (index < 0) {
    throw new Error(`unknown input ${String(name)}`);
  }
  return index;
}

/** Native element type behind a pointer parameter. */
function elementOf(args: readonly NativeArgPlan[], param: string): string {
  const arg = args.find((candidate) => candidate[3] === param);
  if (arg === undefined) {
    throw new Error(`no native argument ${param}`);
  }
  return base(arg[2], 1);
}

interface CallParts {
  readonly plan: CallPlan;
  readonly build: ArgBuilder[];
  readonly encoders: InputEncoder[];
  /** Element C type of each output's data buffer. */
  readonly elements: string[];
  readonly inits: Array<string | null>;
}

function compileArgs(plan: CallPlan, elements: readonly string[]): ArgBuilder[] {
  const outputIndex = (name: string | number | null): number => {
    const index = plan.out.findIndex((field) => field.n === name);
    if (index < 0) {
      throw new Error(`${plan.id}: no output ${String(name)}`);
    }
    return index;
  };
  return plan.args.map((arg): ArgBuilder => {
    const [source, ref, type, param] = arg;
    switch (source) {
      case "receiver":
        return (frame) => ({ kind: "value", type, value: frame.pointer });
      case "input": {
        const index = indexOfInput(plan.in, ref);
        const isArray = plan.in[index]!.k === "array";
        return (frame) => {
          const value = frame.values[index];
          return isArray && value !== null ? { kind: "array", type, value: value as readonly unknown[] } : { kind: "value", type, value };
        };
      }
      case "count_of": {
        const index = indexOfInput(plan.in, ref);
        return (frame) => ({ kind: "value", type, value: frame.counts[index] });
      }
      case "output": {
        const index = outputIndex(ref);
        const element = base(type, 1);
        const init = plan.out[index]!.i ?? typeInit(element);
        return (frame) => {
          const slot = frame.outs[index] ??= fresh(frame, element, 1, init);
          return { kind: "slot", type, slot };
        };
      }
      case "buffer": {
        const index = outputIndex(ref);
        const field = plan.out[index]!;
        const isOffsets = field.q === param;
        const grouped = field.r === undefined && !isOffsets;
        return (frame) => {
          if (grouped && frame.sizing) {
            return nullArg(type);
          }
          const slot = isOffsets ? frame.offsets[index] : frame.outs[index];
          return slot === undefined ? nullArg(type) : { kind: "slot", type, slot };
        };
      }
      case "capacity": {
        const group = ref as number;
        return (frame) => ({ kind: "value", type, value: frame.sizing ? 0 : frame.caps[group] ?? 0 });
      }
      case "count": {
        const group = ref as number;
        return (frame) => ({ kind: "slot", type, slot: frame.tallies[group] ?? (frame.tallies[group] = fresh(frame, "size_t", 1, null)) });
      }
      default:
        throw new Error(`${plan.id}: unsupported native argument ${source} (${param})`);
    }
  });
}

function compileParts(plan: CallPlan): CallParts {
  const counted = new Set(plan.args.filter((arg) => arg[0] === "count_of").map((arg) => String(arg[1])));
  const elements = plan.out.map((field) => (field.p === "return" ? base(plan.ret) : elementOf(plan.args, field.p)));
  return {
    plan,
    build: compileArgs(plan, elements),
    encoders: plan.in.map((input) => compileInput(input, counted.has(input.n))),
    elements,
    inits: plan.out.map((field) => field.i ?? typeInit(elements[plan.out.indexOf(field)]!)),
  };
}

// ---- output decode ---------------------------------------------------------

/** Decode `count` elements of a data buffer into the host array type of `field`. */
function decodeArray(frame: Frame, field: OutputPlan, element: string, slot: Slot, count: number): unknown {
  const { lowering } = frame;
  if (count === 0) {
    return field.e === "s" && TYPED[element] !== undefined ? new (TYPED[element]!)(0) : [];
  }
  switch (field.e) {
    case "s": {
      const items = lowering.readArray(slot, element, count) as ArrayLike<unknown>;
      return TYPED[element] !== undefined ? items : Array.from(items, (item) => (typeof item === "bigint" ? Number(item) : item));
    }
    case "e":
      return Array.from(lowering.readArray(slot, "int32_t", count) as ArrayLike<number>);
    case "z":
      return Array.from(lowering.readArray(slot, element, count) as ArrayLike<unknown>, (item) => (item === null || item === undefined ? "" : String(item)));
    default: {
      const codec = elementCodec(field.e, field.t, field.b === 1, field.m);
      const items = lowering.readArray(slot, element, count) as unknown[];
      return codec.same ? items : items.map((item) => codec.from(item, frame.receiver));
    }
  }
}

const DECODER = new TextDecoder();

function decodeOutput(frame: Frame, field: OutputPlan, index: number, parts: CallParts, count: number): unknown {
  const { lowering } = frame;
  const element = parts.elements[index]!;
  const slot = frame.outs[index];
  switch (field.k) {
    case "string":
      return slot === undefined || count === 0 ? "" : DECODER.decode(lowering.readBytes(slot, count));
    case "string_table": {
      const offsetSlot = frame.offsets[index];
      if (offsetSlot === undefined) {
        return [];
      }
      const offsets = Array.from(lowering.readArray(offsetSlot, "size_t", frame.batch + 1) as ArrayLike<unknown>, Number);
      const bytes = slot === undefined || count === 0 ? new Uint8Array(0) : lowering.readBytes(slot, count);
      const names: string[] = [];
      for (let item = 0; item < frame.batch; item += 1) {
        const start = offsets[item]!;
        const end = Math.max(offsets[item + 1]! - 1, start);
        names.push(DECODER.decode(bytes.subarray(start, end)));
      }
      return names;
    }
    case "array":
    case "string_list": {
      if (slot === undefined || count === 0) {
        return decodeArray(frame, field, element, slot ?? null, 0);
      }
      return decodeArray(frame, field, field.k === "string_list" ? "const char *" : element, slot, count);
    }
    default: {
      if (slot === undefined) {
        throw new Error(`${parts.plan.id}: output ${field.n} has no storage`);
      }
      const plain = lowering.read(slot, element);
      return decodeSingle(frame, field, plain);
    }
  }
}

function decodeSingle(frame: Frame, field: OutputPlan, plain: unknown): unknown {
  return field.k === "owner" ? adopt(field.t, plain, frame.receiver) : elementCodec(field.e, field.t, field.b === 1, field.m).from(plain, frame.receiver);
}

function resultOf(plans: readonly OutputPlan[], values: unknown[]): unknown {
  if (plans.length === 0) {
    return undefined;
  }
  if (plans.length === 1) {
    return values[0];
  }
  const record: Record<string, unknown> = {};
  plans.forEach((plan, index) => {
    record[plan.h] = values[index];
  });
  return record;
}

// ---- sizing ----------------------------------------------------------------

/** Plain record produced by a descriptor call that shares this call's inputs. */
function describe(frame: Frame, plan: CallPlan): Record<string, unknown> {
  const parts = compiled(plan);
  const sizingFrame: Frame = { ...frame, outs: [], offsets: [], tallies: [], caps: [], sizing: false, batch: 0 };
  const args = parts.build.map((build) => build(sizingFrame));
  check(frame.lowering, frame.lowering.call(plan.symbol, args, plan.ret));
  const slot = sizingFrame.outs[0]!;
  return frame.lowering.read(slot, base(plan.out[0]!.t)) as Record<string, unknown>;
}

function descriptorCaps(frame: Frame, plan: CallPlan): number[] {
  const sizing = plan.size!;
  const record = describe(frame, CALLS[sizing.descriptor!.call]!);
  return sizing.descriptor!.buffers.map((buffer) => {
    const enabled = buffer.when === null || Boolean(Number(record[buffer.when]));
    return enabled ? buffer.counts.reduce((total, name) => total * Number(record[name]), 1) : 0;
  });
}

function emptyGroupValue(field: OutputPlan, element: string): unknown {
  if (field.k === "string") return "";
  return field.e === "s" && TYPED[element] !== undefined ? new (TYPED[element]!)(0) : [];
}

// ---- call execution --------------------------------------------------------

const COMPILED = new WeakMap<object, CallParts>();

function compiled(plan: CallPlan): CallParts {
  let parts = COMPILED.get(plan);
  if (parts === undefined) {
    parts = compileParts(plan);
    COMPILED.set(plan, parts);
  }
  return parts;
}

function newFrame(lowering: Lowering, receiver: Owner | undefined): Frame {
  return {
    lowering, receiver, pointer: receiver?.ptr, values: [], counts: [], slots: [], outs: [], offsets: [], tallies: [],
    caps: [], sizing: false, batch: 0, result: undefined,
  };
}

/** False when the output is an optional column that its mask input does not select. */
function requested(call: CallPlan, frame: Frame, field: OutputPlan): boolean {
  if (field.w === undefined) {
    return true;
  }
  return (Number(frame.values[indexOfInput(call.in, field.w[0])]) & field.w[1]) !== 0;
}

function batchCount(plan: CallPlan, frame: Frame): number {
  if (plan.batch === undefined) {
    return 0;
  }
  const [source, field] = plan.batch;
  const index = indexOfInput(plan.in, source);
  if (field === null) {
    return frame.counts[index]!;
  }
  const record = frame.values[index] as Record<string, unknown> | null;
  return Number(record?.[field] ?? 0);
}

/** Execute one call plan against the installed lowering. */
export function invoke(call: CallPlan, receiver: Owner | undefined, hosts: readonly unknown[]): unknown {
  const lowering = backend();
  const parts = compiled(call);
  const frame = newFrame(lowering, receiver);
  try {
    parts.encoders.forEach((encode, index) => encode(hosts[index], frame.values, frame.counts, index));
    frame.batch = batchCount(call, frame);
    // Per-element outputs exist on every pass; the call writes them on the sizing pass already.
    call.out.forEach((field, index) => {
      if (field.r !== undefined) {
        frame.outs[index] = fresh(frame, parts.elements[index]!, frame.batch + field.r, parts.inits[index] ?? null);
      } else if (field.k === "string_table") {
        frame.offsets[index] = fresh(frame, "size_t", frame.batch + 1, null);
      }
    });
    const sized = call.size !== undefined;
    let wrote = true;
    if (sized) {
      wrote = sizedCall(call, parts, frame);
    } else {
      run(call, parts, frame);
    }
    const values: unknown[] = call.out.map((field, index) => {
      if (field.p === "return") {
        return decodeSingle(frame, field, frame.result);
      }
      if (field.r !== undefined) {
        return decodeArray(frame, field, parts.elements[index]!, frame.outs[index]!, frame.batch + field.r);
      }
      if (!sized || field.k === "value" || field.k === "owner") {
        return decodeOutput(frame, field, index, parts, 0);
      }
      if (!requested(call, frame, field)) {
        return null;
      }
      const count = wrote ? groupCount(call, frame, field.g ?? 0) : 0;
      if (field.k === "string_table") {
        return decodeOutput(frame, field, index, parts, count);
      }
      if (count === 0) {
        return emptyGroupValue(field, parts.elements[index]!);
      }
      if (field.k === "string") {
        return decodeOutput(frame, field, index, parts, call.size!.unit === "bytes_with_nul" ? count - 1 : count);
      }
      return decodeOutput(frame, field, index, parts, count * (field.s ?? 1));
    });
    return resultOf(call.out, values);
  } finally {
    for (const slot of frame.slots) {
      lowering.free(slot);
    }
  }
}

function run(call: CallPlan, parts: CallParts, frame: Frame): void {
  const args = parts.build.map((build) => build(frame));
  const result = frame.lowering.call(call.symbol, args, call.ret);
  if (call.fallible) {
    check(frame.lowering, result);
  } else {
    frame.result = result;
  }
}

function groupCount(call: CallPlan, frame: Frame, group: number): number {
  const sizing = call.size!;
  if (sizing.mode === "counted" && frame.tallies[group] !== undefined) {
    const actual = Number(frame.lowering.read(frame.tallies[group], "size_t"));
    if (actual > (frame.caps[group] ?? 0)) {
      throw new CglError(Status.Internal, `${call.symbol}: native count ${actual} exceeds capacity ${frame.caps[group]}`, 0);
    }
    return actual;
  }
  return frame.caps[group] ?? 0;
}

/** Sizing call, caller allocation, fill call. Returns false when there is nothing to copy. */
function sizedCall(call: CallPlan, parts: CallParts, frame: Frame): boolean {
  const { lowering } = frame;
  const sizing = call.size!;
  if (sizing.mode === "descriptor") {
    frame.caps = descriptorCaps(frame, call);
  } else {
    frame.sizing = true;
    frame.tallies.length = 0;
    const args = parts.build.map((build) => build(frame));
    const status = Number(lowering.call(call.symbol, args, call.ret));
    if (status !== Status.Ok && status !== SIZING_STATUS) {
      throw failure(lowering, status);
    }
    frame.caps = Array.from({ length: sizing.groups }, (_, group) =>
      Number(lowering.read(frame.tallies[group] ?? fresh(frame, "size_t", 1, null), "size_t")));
  }
  frame.sizing = false;
  if (frame.caps.every((cap) => cap === 0)) {
    return false;
  }
  frame.tallies.length = 0;
  call.out.forEach((field, index) => {
    if (field.r !== undefined) {
      return;
    }
    const cap = frame.caps[field.g ?? 0] ?? 0;
    if (cap === 0 || !requested(call, frame, field)) {
      return;
    }
    const element = field.k === "string" || field.k === "string_table" ? "char" : parts.elements[index]!;
    frame.outs[index] = fresh(frame, element, field.k === "string" || field.k === "string_table" ? cap : cap * (field.s ?? 1), parts.inits[index] ?? null);
  });
  run(call, parts, frame);
  return true;
}

// ---- lazy families ---------------------------------------------------------

/** Lazy family arguments: the receiver, input values and the state slots by role. */
function stepArgs(step: StepPlan, frame: Frame, plan: { in: readonly InputPlan[] }, roles: ReadonlyMap<string, NativeArg>,
  item: Slot): NativeArg[] {
  return step.args.map((arg): NativeArg => {
    const [source, ref, type, param] = arg;
    switch (source) {
      case "receiver":
        return { kind: "value", type, value: frame.pointer };
      case "input": {
        const index = indexOfInput(plan.in, ref);
        const value = frame.values[index];
        return plan.in[index]!.k === "array" && value !== null
          ? { kind: "array", type, value: value as readonly unknown[] } : { kind: "value", type, value };
      }
      case "count_of":
        return { kind: "value", type, value: frame.counts[indexOfInput(plan.in, ref)] };
      case "state": {
        const role = roles.get(String(ref));
        if (role === undefined) {
          throw new Error(`no state role ${String(ref)} for ${param}`);
        }
        return { ...role, type } as NativeArg;
      }
      case "buffer":
      case "output":
        return { kind: "slot", type, slot: item };
      default:
        throw new Error(`unsupported family argument ${source}`);
    }
  });
}

const ENCODERS = new WeakMap<InputPlan, InputEncoder>();

function familyFrame(lowering: Lowering, receiver: Owner, plans: readonly InputPlan[], hosts: readonly unknown[]): Frame {
  const frame = newFrame(lowering, receiver);
  plans.forEach((plan, index) => {
    let encode = ENCODERS.get(plan);
    if (encode === undefined) {
      encode = compileInput(plan, false);
      ENCODERS.set(plan, encode);
    }
    encode(hosts[index], frame.values, frame.counts, index);
  });
  return frame;
}

function inputsOf(plan: IteratorPlan, hosts: readonly unknown[], start: readonly unknown[]): { plans: InputPlan[]; hosts: unknown[]; useStart: boolean } {
  const useStart = plan.beginAt !== null && start.length > 0 && start[0] !== undefined;
  return {
    plans: useStart ? [...plan.in, ...plan.start] : [...plan.in],
    hosts: useStart ? [...hosts, ...start] : [...hosts],
    useStart,
  };
}

function* rows(frame: Frame, plan: { item: OutputPlan }, item: Slot, element: string, count: number): Generator<unknown> {
  const { lowering } = frame;
  const field = plan.item;
  const codec = elementCodec(field.e, field.t, field.b === 1, field.m);
  if (field.e === "s" || field.e === "e") {
    const items = lowering.readArray(item, field.e === "e" ? "int32_t" : element, count) as ArrayLike<unknown>;
    for (let index = 0; index < count; index += 1) yield items[index];
    return;
  }
  const items = lowering.readArray(item, element, count) as unknown[];
  for (let index = 0; index < count; index += 1) yield codec.same ? items[index] : codec.from(items[index], frame.receiver);
}

/** Lazy native scan: begin (or begin at the first start input), then chunked steps until a chunk comes back short. */
export function* iterate(plan: IteratorPlan, receiver: Owner, hosts: readonly unknown[], start: readonly unknown[]): Generator<unknown> {
  const lowering = backend();
  const chosen = inputsOf(plan, hosts, start);
  const frame = familyFrame(lowering, receiver, chosen.plans, chosen.hosts);
  const element = base(plan.item.t);
  const chunk = plan.chunk.size;
  try {
    const state = fresh(frame, plan.state, 1, typeInit(plan.state));
    const tally = fresh(frame, "size_t", 1, null);
    const item = fresh(frame, element, chunk, plan.item.i ?? null);
    const roles = new Map<string, NativeArg>([
      ["iterator", { kind: "slot", type: "", slot: state }],
      ["batch_count", { kind: "slot", type: "", slot: tally }],
      ["batch_capacity", { kind: "value", type: "", value: chunk }],
    ]);
    const begin = chosen.useStart ? plan.beginAt! : plan.begin;
    check(lowering, lowering.call(begin.symbol, stepArgs(begin, frame, { in: chosen.plans }, roles, item), "cgl_status_t"));
    while (true) {
      void receiver.ptr;
      check(lowering, lowering.call(plan.next.symbol, stepArgs(plan.next, frame, { in: chosen.plans }, roles, item), "cgl_status_t"));
      const count = Number(lowering.read(tally, "size_t"));
      if (count === 0) {
        return;
      }
      for (const row of rows(frame, plan, item, element, count)) {
        yield row;
        void receiver.ptr;
      }
      if (count < chunk) {
        return;
      }
    }
  } finally {
    for (const slot of frame.slots) {
      lowering.free(slot);
    }
  }
}

/** Recursive occurrence traversal in caller-owned storage that grows on demand. */
export function* explore(plan: ExplorerPlan, receiver: Owner, hosts: readonly unknown[]): Generator<unknown> {
  const lowering = backend();
  const frame = familyFrame(lowering, receiver, plan.in, hosts);
  const workspace = plan.workspace;
  const element = base(plan.item.t);
  const chunk = plan.chunk.size;
  try {
    let words = workspace.initialDepth * workspace.wordsPerDepth;
    let storage = fresh(frame, workspace.element, words, null);
    const required = fresh(frame, "size_t", 1, null);
    const state = fresh(frame, plan.state, 1, typeInit(plan.state));
    const tally = fresh(frame, "size_t", 1, null);
    const item = fresh(frame, element, chunk, plan.item.i ?? null);
    const roles = (): Map<string, NativeArg> => new Map<string, NativeArg>([
      ["explorer", { kind: "slot", type: "", slot: state }],
      ["workspace", { kind: "slot", type: "", slot: storage }],
      ["workspace_words", { kind: "value", type: "", value: words }],
      ["required_words", { kind: "slot", type: "", slot: required }],
      ["batch_count", { kind: "slot", type: "", slot: tally }],
      ["batch_capacity", { kind: "value", type: "", value: chunk }],
    ]);
    const step = (stepPlan: StepPlan): number =>
      Number(lowering.call(stepPlan.symbol, stepArgs(stepPlan, frame, plan, roles(), item), "cgl_status_t"));
    check(lowering, step(plan.begin));
    while (true) {
      void receiver.ptr;
      const status = step(plan.next);
      const growing = status === plan.workspace.growStatus;
      if (!growing) {
        check(lowering, status);
      }
      // Rows written before a growth request are valid and consumed.
      const count = Number(lowering.read(tally, "size_t"));
      for (const row of rows(frame, plan, item, element, count)) {
        yield row;
        void receiver.ptr;
      }
      if (growing) {
        const larger = Math.max(Number(lowering.read(required, "size_t")), workspace.growth * words);
        const keepStorage = storage;
        const keepWords = words;
        storage = fresh(frame, workspace.element, larger, null);
        words = larger;
        const rebound = step(plan.rebind);
        if (rebound !== Status.Ok) {
          storage = keepStorage;
          words = keepWords;
          throw failure(lowering, rebound);
        }
        continue;
      }
      if (count < chunk) {
        return;
      }
    }
  } finally {
    for (const slot of frame.slots) {
      lowering.free(slot);
    }
  }
}

export { CALLS, EXPLORERS, ITERATORS };
