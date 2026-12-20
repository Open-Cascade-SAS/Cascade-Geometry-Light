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

import CCgl
import Foundation

/// Failure reported by a native call. The subclass follows the native status.
open class CglError: Error, CustomStringConvertible, @unchecked Sendable {
    /// Native status code.
    public let rawStatus: Int32
    /// Copied failure text.
    public let message: String
    /// Native extended code.
    public let extended: UInt32

    public var status: Status? { Status(rawValue: rawStatus) }
    public var description: String { message }

    public init(rawStatus: Int32, message: String, extended: UInt32) {
        self.rawStatus = rawStatus
        self.message = message
        self.extended = extended
    }

    internal static func make(status: Int32, message: String, extended: UInt32) -> CglError {
        switch status {
        case 1: return GenericError(rawStatus: status, message: message, extended: extended)
        case 2: return InvalidArgumentError(rawStatus: status, message: message, extended: extended)
        case 3: return InvalidHandleError(rawStatus: status, message: message, extended: extended)
        case 4: return NotFoundError(rawStatus: status, message: message, extended: extended)
        case 5: return OutOfMemoryError(rawStatus: status, message: message, extended: extended)
        case 6: return OutOfRangeError(rawStatus: status, message: message, extended: extended)
        case 7: return NotDoneError(rawStatus: status, message: message, extended: extended)
        case 8: return GeometryInvalidError(rawStatus: status, message: message, extended: extended)
        case 9: return TopologyInvalidError(rawStatus: status, message: message, extended: extended)
        case 10: return IoError(rawStatus: status, message: message, extended: extended)
        case 11: return FormatError(rawStatus: status, message: message, extended: extended)
        case 12: return UnsupportedError(rawStatus: status, message: message, extended: extended)
        case 13: return CancelledError(rawStatus: status, message: message, extended: extended)
        case 14: return BufferTooSmallError(rawStatus: status, message: message, extended: extended)
        case 15: return VersionMismatchError(rawStatus: status, message: message, extended: extended)
        case 16: return InternalError(rawStatus: status, message: message, extended: extended)
        case 17: return WrongKindError(rawStatus: status, message: message, extended: extended)
        case 18: return AlreadyExistsError(rawStatus: status, message: message, extended: extended)
        default: return CglError(rawStatus: status, message: message, extended: extended)
        }
    }
}

/// Native status `CGL_ERROR`.
public final class GenericError: CglError {}

/// Native status `CGL_INVALID_ARGUMENT`.
public final class InvalidArgumentError: CglError {}

/// Native status `CGL_INVALID_HANDLE`.
public final class InvalidHandleError: CglError {}

/// Native status `CGL_NOT_FOUND`.
public final class NotFoundError: CglError {}

/// Native status `CGL_OUT_OF_MEMORY`.
public final class OutOfMemoryError: CglError {}

/// Native status `CGL_OUT_OF_RANGE`.
public final class OutOfRangeError: CglError {}

/// Native status `CGL_NOT_DONE`.
public final class NotDoneError: CglError {}

/// Native status `CGL_GEOMETRY_INVALID`.
public final class GeometryInvalidError: CglError {}

/// Native status `CGL_TOPOLOGY_INVALID`.
public final class TopologyInvalidError: CglError {}

/// Native status `CGL_IO_ERROR`.
public final class IoError: CglError {}

/// Native status `CGL_FORMAT_ERROR`.
public final class FormatError: CglError {}

/// Native status `CGL_UNSUPPORTED`.
public final class UnsupportedError: CglError {}

/// Native status `CGL_CANCELLED`.
public final class CancelledError: CglError {}

/// Native status `CGL_BUFFER_TOO_SMALL`.
public final class BufferTooSmallError: CglError {}

/// Native status `CGL_VERSION_MISMATCH`.
public final class VersionMismatchError: CglError {}

/// Native status `CGL_INTERNAL`.
public final class InternalError: CglError {}

/// Native status `CGL_WRONG_KIND`.
public final class WrongKindError: CglError {}

/// Native status `CGL_ALREADY_EXISTS`.
public final class AlreadyExistsError: CglError {}
