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

import Foundation

@_exported import CCgl

extension CglError {
    /// A native enum value outside the members the bindings know.
    internal static func unknownValue(_ type: String, _ value: Int64) -> CglError {
        make(status: Int32(truncatingIfNeeded: CGL_INTERNAL.rawValue),
             message: "native value \(value) is not a member of \(type)", extended: 0)
    }

    /// Throws for a failed status. Call immediately after C returns, before another C call.
    /// A status listed in `allowed` is returned to the caller instead (sizing calls).
    internal static func check(_ status: cgl_status_t, allowing allowed: [cgl_status_t] = []) throws {
        guard status != CGL_OK, !allowed.contains(status) else { return }
        let record = cgl_error_last()?.pointee
        throw CglError.make(
            status: Int32(truncatingIfNeeded: status.rawValue),
            message: record?.message.map { String(cString: $0) } ?? "CascadeGeometryLight failure",
            extended: record?.extended ?? 0)
    }
}

/// A native owner that is released when its parent owner closes.
internal protocol CglDependent: AnyObject {
    func close()
}

/// Weak reference a parent owner keeps to one dependent.
internal final class CglWeakDependent {
    weak var value: CglDependent?

    init(_ value: CglDependent) {
        self.value = value
    }
}

/// Process-wide module registration and ABI check, performed once before the first owner is created.
internal enum Runtime {
    private static let outcome: CglError? = {
        guard cgl_abi_version() == cglExpectedAbiVersion else {
            return CglError.make(
                status: Int32(truncatingIfNeeded: CGL_VERSION_MISMATCH.rawValue),
                message: "CascadeGeometryLight ABI version differs from the Swift bindings", extended: 0)
        }
        do {
            try CglError.check(cgl_swift_register_modules())
            return nil
        } catch let error as CglError {
            return error
        } catch {
            return nil
        }
    }()

    static func ensureLoaded() throws {
        if let failure = outcome { throw failure }
    }
}

/// Lazy native scan read in chunks. `next()` throws on failure and returns nil at the end; calls must not overlap.
public final class CglIterator<Element> {
    private let fetch: () throws -> (rows: [Element], ended: Bool)
    private var queue: [Element] = []
    private var position = 0
    private var ended = false

    internal init(_ fetch: @escaping () throws -> (rows: [Element], ended: Bool)) {
        self.fetch = fetch
    }

    public func next() throws -> Element? {
        while position >= queue.count {
            if ended { return nil }
            let chunk = try fetch()
            queue = chunk.rows
            position = 0
            ended = chunk.ended
        }
        defer { position += 1 }
        return queue[position]
    }

    /// Reads every remaining element.
    public func collect() throws -> [Element] {
        var values: [Element] = []
        while let value = try next() {
            values.append(value)
        }
        return values
    }
}

/// Scratch storage for the native pointers of one call. Everything is freed when the arena dies.
/// `Element` must be a trivial type; blocks are deallocated without deinitialization.
internal final class NativeArena {
    private var blocks: [UnsafeMutableRawPointer] = []
    private var failure: String?

    deinit {
        for block in blocks { block.deallocate() }
    }

    /// Records the first contract violation found while converting host values.
    func expect(_ condition: Bool, _ message: String) {
        if !condition && failure == nil { failure = message }
    }

    /// Throws the recorded violation as an invalid-argument error.
    func validate() throws {
        if let message = failure {
            throw CglError.make(
                status: Int32(truncatingIfNeeded: CGL_INVALID_ARGUMENT.rawValue), message: message, extended: 0)
        }
    }

    func allocate<Element>(_ count: Int, repeating value: Element) -> UnsafeMutablePointer<Element> {
        let capacity = max(count, 1)
        let pointer = UnsafeMutablePointer<Element>.allocate(capacity: capacity)
        pointer.initialize(repeating: value, count: capacity)
        blocks.append(UnsafeMutableRawPointer(pointer))
        return pointer
    }

    /// Copies `values`; nil for an empty array.
    func copy<Element>(_ values: [Element]) -> UnsafePointer<Element>? {
        guard let first = values.first else { return nil }
        let pointer = allocate(values.count, repeating: first)
        for (index, value) in values.enumerated() { pointer[index] = value }
        return UnsafePointer(pointer)
    }

    func store<Element>(_ value: Element) -> UnsafePointer<Element> {
        UnsafePointer(allocate(1, repeating: value))
    }

    func cString(_ text: String) -> UnsafePointer<CChar> {
        expect(!text.utf8.contains(0), "text contains a NUL byte")
        let bytes = Array(text.utf8CString)
        let pointer = allocate(bytes.count, repeating: CChar(0))
        for (index, byte) in bytes.enumerated() { pointer[index] = byte }
        return UnsafePointer(pointer)
    }
}

internal func cglString(_ pointer: UnsafePointer<CChar>?) -> String {
    pointer.map { String(cString: $0) } ?? ""
}

internal func cglOptionalString(_ pointer: UnsafePointer<CChar>?) -> String? {
    pointer.map { String(cString: $0) }
}

internal func cglText(_ pointer: UnsafePointer<CChar>?, count: Int) -> String {
    guard let pointer = pointer, count > 0 else { return "" }
    let bytes = UnsafeBufferPointer(start: pointer, count: count).map { UInt8(truncatingIfNeeded: $0) }
    return String(decoding: bytes, as: UTF8.self)
}

internal func cglOptionalText(_ pointer: UnsafePointer<CChar>?, count: Int) -> String? {
    pointer.map { cglText($0, count: count) }
}

/// Splits packed NUL-terminated text: entry `i` spans `offsets[i]..<offsets[i + 1]`; equal offsets are empty.
internal func cglTextTable(_ chars: UnsafePointer<CChar>?, offsets: UnsafePointer<Int>, count: Int) -> [String] {
    (0..<count).map { index in
        let start = offsets[index]
        let end = offsets[index + 1]
        guard end > start, let chars = chars else { return "" }
        return cglText(chars + start, count: end - start - 1)
    }
}

internal func cglArray<Element>(_ pointer: UnsafePointer<Element>?, count: Int) -> [Element] {
    guard let pointer = pointer, count > 0 else { return [] }
    return Array(UnsafeBufferPointer(start: pointer, count: count))
}

internal func cglStringList(_ pointer: UnsafePointer<UnsafePointer<CChar>?>?, count: Int) -> [String] {
    cglArray(pointer, count: count).map { cglString($0) }
}

/// Copies an inline C array (imported as a tuple) into a Swift array.
internal func cglReadFixed<Tuple, Element>(_ tuple: Tuple, as type: Element.Type) -> [Element] {
    withUnsafeBytes(of: tuple) { Array($0.bindMemory(to: Element.self)) }
}

/// Writes `values` into an inline C array (imported as a tuple); missing entries stay unchanged.
internal func cglWriteFixed<Tuple, Element>(_ tuple: inout Tuple, _ values: [Element]) {
    withUnsafeMutableBytes(of: &tuple) { raw in
        let buffer = raw.bindMemory(to: Element.self)
        for index in 0..<min(buffer.count, values.count) { buffer[index] = values[index] }
    }
}
