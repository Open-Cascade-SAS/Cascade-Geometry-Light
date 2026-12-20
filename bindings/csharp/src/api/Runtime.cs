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

#nullable enable

using System;
using System.Runtime.InteropServices;
using System.Text;
using Cgl.Native;

namespace Cgl;

/// <summary>Package loading and ABI check, run once before the first native call.</summary>
internal static class Runtime
{
    private static readonly object s_lock = new();
    private static volatile bool s_loaded;

    /// <summary>Admits the packaged modules and verifies the C ABI version.</summary>
    internal static void EnsureLoaded()
    {
        if (s_loaded)
        {
            return;
        }
        lock (s_lock)
        {
            if (s_loaded)
            {
                return;
            }
            try
            {
                NativeMethods.EnsureModulesLoaded();
            }
            catch (NativeModuleException exception)
            {
                throw CglException.Create(exception.Status, exception.Message, 0);
            }
            uint abi = NativeMethods.CglAbiVersion();
            if (abi != CglConstants.AbiVersion)
            {
                throw CglException.Create(
                    Status.VersionMismatch,
                    $"C ABI version {abi} does not match the binding's {CglConstants.AbiVersion}.",
                    0);
            }
            s_loaded = true;
        }
    }
}

/// <summary>UTF-8 text and native error record conversion.</summary>
internal static unsafe class NativeText
{
    private static readonly UTF8Encoding s_strict = new(false, true);

    internal static string Read(byte* text) => Read((IntPtr)text);

    internal static string Read(IntPtr text) => Marshal.PtrToStringUTF8(text) ?? string.Empty;

    /// <summary>Reads <paramref name="length"/> bytes of UTF-8 text.</summary>
    internal static string Read(IntPtr text, nuint length) =>
        text == IntPtr.Zero ? string.Empty : Marshal.PtrToStringUTF8(text, checked((int)length)) ?? string.Empty;

    /// <summary>Splits packed text: entry <c>i</c> spans the offsets <c>i</c> to <c>i + 1</c> and ends with a NUL byte; an empty span is the empty string.</summary>
    internal static string[] Table(byte[] chars, nuint[] offsets, int count)
    {
        var result = new string[count];
        for (int index = 0; index < count; ++index)
        {
            int start = checked((int)offsets[index]);
            int span = checked((int)offsets[index + 1]) - start;
            result[index] = span <= 1 ? string.Empty : Decode(chars, start, span - 1);
        }
        return result;
    }

    internal static int ByteCount(string? text) => text is null ? 0 : s_strict.GetByteCount(text);

    internal static string Decode(byte[] bytes, int length) => Decode(bytes, 0, length);

    internal static string Decode(byte[] bytes, int start, int length)
    {
        if (length <= 0)
        {
            return string.Empty;
        }
        try
        {
            return s_strict.GetString(bytes, start, length);
        }
        catch (DecoderFallbackException)
        {
            throw CglException.Create(Status.FormatError, "Native text is not valid UTF-8.", 0);
        }
    }

    internal static string[] ReadList(IntPtr[] items, int count)
    {
        var result = new string[count];
        for (int index = 0; index < count; ++index)
        {
            result[index] = Read(items[index]);
        }
        return result;
    }

    /// <summary>A sizing call reports its required count with OK or BUFFER_TOO_SMALL.</summary>
    internal static void CheckSizing(Status status)
    {
        if (status != Status.Ok && status != Status.BufferTooSmall)
        {
            throw CglException.FromLastError(status);
        }
    }

    /// <summary>Copies the calling thread's native error record.</summary>
    internal static void ReadLastError(out string? message, out uint extended)
    {
        IntPtr pointer = NativeMethods.CglErrorLast();
        message = null;
        extended = 0;
        if (pointer == IntPtr.Zero)
        {
            return;
        }
        CglError record = Marshal.PtrToStructure<CglError>(pointer);
        extended = record.Extended;
        if (record.Message != IntPtr.Zero)
        {
            message = Marshal.PtrToStringUTF8(record.Message);
        }
    }
}

/// <summary>Result-array helpers.</summary>
internal static class NativeBuffers
{
    internal static bool SameItems<T>(T[]? left, T[]? right) =>
        ReferenceEquals(left, right)
        || (left is not null && right is not null && System.Linq.Enumerable.SequenceEqual(left, right));

    internal static int ItemsHash<T>(T[]? items)
    {
        HashCode hash = new();
        foreach (T item in items ?? Array.Empty<T>())
        {
            hash.Add(item);
        }
        return hash.ToHashCode();
    }

    /// <summary>Element count of a counted array of <paramref name="length"/> items: <c>(length - extra) / perCount</c>.</summary>
    internal static long CountOf(int length, int extra, int perCount) =>
        length <= extra ? 0 : (length - extra) / perCount;

    /// <summary>Last entry of an offsets array, or zero when it is empty.</summary>
    internal static long Last(uint[]? offsets) => offsets is { Length: > 0 } ? offsets[^1] : 0;

    /// <summary>Checks the length of one array of a record against the count its fields promise.</summary>
    internal static void RequireLength(string name, int actual, long expected)
    {
        if (actual != expected)
        {
            throw new ArgumentException($"{name} has {actual} items but its counts require {expected}.", name);
        }
    }

    internal static void CheckCount(nuint count, int capacity)
    {
        if (count > (nuint)capacity)
        {
            throw new InvalidOperationException("Native result exceeded the supplied capacity.");
        }
    }

    internal static T[] Trim<T>(T[] items, int count)
    {
        if (count == items.Length)
        {
            return items;
        }
        var result = new T[count];
        Array.Copy(items, result, count);
        return result;
    }

    internal static T[] Map<TNative, T>(TNative[] items, int count, Func<TNative, T> convert)
    {
        var result = new T[count];
        for (int index = 0; index < count; ++index)
        {
            result[index] = convert(items[index]);
        }
        return result;
    }
}

/// <summary>Reads the per-element status of a batch call without throwing.</summary>
public static class ElementStatus
{
    /// <summary>The exception a failed element stands for, or null when the element succeeded.</summary>
    public static CglException? ErrorOf(Status status) =>
        status == Status.Ok ? null : CglException.Create(status, Core.StatusToString(status), 0);

    /// <summary>Throws the exception of a failed element.</summary>
    public static void ThrowIfFailed(Status status)
    {
        CglException? error = ErrorOf(status);
        if (error is not null)
        {
            throw error;
        }
    }
}
