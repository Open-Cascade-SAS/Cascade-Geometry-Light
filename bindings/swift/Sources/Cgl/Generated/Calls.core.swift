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

public struct VersionResult {
    /// Optional major-version output.
    public let major: UInt32
    /// Optional minor-version output.
    public let minor: UInt32
    /// Optional patch-version output.
    public let patch: UInt32
}

extension CglCore {
    /// Returns the CascadeGeometryLight C ABI version.
    ///
    /// Dynamic loaders compare this result with the header's CGL_ABI_VERSION before resolving module descriptors.
    ///
    /// - Returns: The C ABI version compiled into the loaded core.
    public static func abiVersion() -> UInt32 {
        let result = cgl_abi_version()
        return result
    }

    /// Returns the geometry kernel version this build of CascadeGeometryLight was compiled against.
    ///
    /// Returns an empty string when this build uses no geometry kernel. This diagnostic value does not determine module compatibility; use module descriptors and CGL_NATIVE_SDK_ID for that purpose. Preserves TLS error state.
    public static func kernelVersion() -> String {
        let result = cgl_kernel_version()
        return cglString(result)
    }

    /// Returns the canonical name of a status code.
    ///
    /// - Parameter status: Status code to name.
    /// - Returns: Returns "CGL_UNKNOWN" for an unrecognized value.
    public static func statusToString(status: Status) -> String {
        let result = cgl_status_to_string(status.native)
        return cglString(result)
    }

    /// Returns the CascadeGeometryLight package semantic version.
    ///
    /// Each output is optional.
    public static func version() -> VersionResult {
        var outMajor: UInt32 = 0
        var outMinor: UInt32 = 0
        var outPatch: UInt32 = 0
        cgl_version(&outMajor, &outMinor, &outPatch)
        return VersionResult(major: outMajor, minor: outMinor, patch: outPatch)
    }
}

