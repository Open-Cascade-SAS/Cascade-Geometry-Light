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

extension CglDe {
    /// Enumerates the lowercase extensions for a supported format id.
    ///
    /// Extensions include the leading dot. Returned strings are library-owned and remain valid for the process lifetime.
    ///
    /// - Parameter formatId: Stable lowercase format id.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: format_id is not supported by this build.
    public static func formatExtensions(formatId: String) throws -> [String] {
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cFormatId = arena.cString(formatId)
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_de_format_extensions(cFormatId, nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufExtensions = arena.allocate(capacity0 * 1, repeating: (nil as UnsafePointer<CChar>?))
        try CglError.check(cgl_de_format_extensions(cFormatId, bufExtensions, capacity0, &count0))
        return cglStringList(bufExtensions, count: min(count0, capacity0))
    }

    /// Returns the format id for path.
    ///
    /// The extension is the text after the last dot of path, matched case-insensitively.
    ///
    /// The returned string is library-owned (one of the static tokens enumerated by cgl_de_format_ids) and never needs freeing.
    ///
    /// - Parameter path: NUL-terminated UTF-8 path.
    public static func formatIdFromPath(path: String) throws -> String {
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cPath = arena.cString(path)
        try arena.validate()
        var outFormatId: UnsafePointer<CChar>? = nil
        try CglError.check(cgl_de_format_id_from_path(cPath, &outFormatId))
        return cglString(outFormatId)
    }

    /// Enumerates the stable lowercase format ids the build supports.
    ///
    /// The returned strings are library-owned and remain valid for the process lifetime.
    public static func formatIds() throws -> [String] {
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        try arena.validate()
        var count0 = 0
        try CglError.check(cgl_de_format_ids(nil, 0, &count0), allowing: [CGL_BUFFER_TOO_SMALL])
        let capacity0 = count0
        let bufFormatIds = arena.allocate(capacity0 * 1, repeating: (nil as UnsafePointer<CChar>?))
        try CglError.check(cgl_de_format_ids(bufFormatIds, capacity0, &count0))
        return cglStringList(bufFormatIds, count: min(count0, capacity0))
    }

    /// Returns metadata for the index-th supported format.
    ///
    /// - Parameter index: Zero-based format index.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_OUT_OF_RANGE`: Index is not a supported format index.
    public static func formatInfoAt(index: Int) throws -> DeFormatInfo {
        var outInfo = cgl_de_format_info_t()
        cgl_de_format_info_init(&outInfo)
        try CglError.check(cgl_de_format_info_at(index, &outInfo))
        return DeFormatInfo(native: outInfo)
    }

    /// Returns metadata for a supported format id.
    ///
    /// - Parameter formatId: Stable lowercase format id.
    /// - Throws: `CglError`; the subclass follows the native status.
    ///   - `CGL_NOT_FOUND`: format_id is not supported by this build.
    public static func formatInfoById(formatId: String) throws -> DeFormatInfo {
        let arena = NativeArena()
        defer { withExtendedLifetime(arena) {} }
        let cFormatId = arena.cString(formatId)
        try arena.validate()
        var outInfo = cgl_de_format_info_t()
        cgl_de_format_info_init(&outInfo)
        try CglError.check(cgl_de_format_info_by_id(cFormatId, &outInfo))
        return DeFormatInfo(native: outInfo)
    }
}

