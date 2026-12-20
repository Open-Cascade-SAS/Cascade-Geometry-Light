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

/** Status codes returned by native calls. */
export enum Status {
  Ok = 0,
  Error = 1,
  InvalidArgument = 2,
  InvalidHandle = 3,
  NotFound = 4,
  OutOfMemory = 5,
  OutOfRange = 6,
  NotDone = 7,
  GeometryInvalid = 8,
  TopologyInvalid = 9,
  IoError = 10,
  FormatError = 11,
  Unsupported = 12,
  Cancelled = 13,
  BufferTooSmall = 14,
  VersionMismatch = 15,
  Internal = 16,
  WrongKind = 17,
  AlreadyExists = 18,
}

/** Base class of every native failure. */
export class CglError extends Error {
  readonly status: number;
  readonly extended: number;

  constructor(status: number, message: string, extended: number) {
    super(message.length > 0 ? message : `native status ${status}`);
    this.name = new.target.name;
    this.status = status;
    this.extended = extended;
  }
}

/** Generic failure; inspect cgl_error_last. */
export class GenericError extends CglError {}
export class InvalidArgumentError extends CglError {}
export class InvalidHandleError extends CglError {}
/** A requested entity is absent or inactive. */
export class NotFoundError extends CglError {}
/** Allocation failed. */
export class OutOfMemoryError extends CglError {}
/** A numeric value lies outside its valid range. */
export class OutOfRangeError extends CglError {}
/** An operation did not complete, or a later module was not attempted after an earlier failure. */
export class NotDoneError extends CglError {}
/** Geometry input was invalid. */
export class GeometryInvalidError extends CglError {}
/** Topology input was invalid. */
export class TopologyInvalidError extends CglError {}
/** An I/O operation failed. */
export class IoError extends CglError {}
/** Input data had an invalid format. */
export class FormatError extends CglError {}
/** The requested capability is unsupported. */
export class UnsupportedError extends CglError {}
/** A cooperative operation was cancelled. */
export class CancelledError extends CglError {}
export class BufferTooSmallError extends CglError {}
/** An ABI or struct version did not match. */
export class VersionMismatchError extends CglError {}
/** An exception was caught at the C boundary. */
export class InternalError extends CglError {}
/** An ID or definition had the wrong kind. */
export class WrongKindError extends CglError {}
/** Another provider already owns the module ID. */
export class AlreadyExistsError extends CglError {}

const CLASSES = new Map<number, new (status: number, message: string, extended: number) => CglError>([
  [1, GenericError],
  [2, InvalidArgumentError],
  [3, InvalidHandleError],
  [4, NotFoundError],
  [5, OutOfMemoryError],
  [6, OutOfRangeError],
  [7, NotDoneError],
  [8, GeometryInvalidError],
  [9, TopologyInvalidError],
  [10, IoError],
  [11, FormatError],
  [12, UnsupportedError],
  [13, CancelledError],
  [14, BufferTooSmallError],
  [15, VersionMismatchError],
  [16, InternalError],
  [17, WrongKindError],
  [18, AlreadyExistsError],
]);

/** The error for a native status; unknown codes use the base class. */
export function errorForStatus(status: number, message: string, extended: number): CglError {
  return new (CLASSES.get(status) ?? CglError)(status, message, extended);
}
