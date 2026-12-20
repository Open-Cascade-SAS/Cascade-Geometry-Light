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
using System.Collections.Generic;
using System.Runtime.InteropServices;
using System.Text;

namespace Cgl;

/// <summary>Native memory and pinned arrays that must outlive one native call.</summary>
internal sealed unsafe class NativeScope : IDisposable
{
    private static readonly UTF8Encoding s_strict = new(false, true);
    private readonly List<GCHandle> _pins = new();
    private readonly List<IntPtr> _blocks = new();

    /// <summary>Copies text as NUL-terminated UTF-8; null stays NULL.</summary>
    internal byte* Utf8(string? text)
    {
        if (text is null)
        {
            return null;
        }
        if (text.Contains('\0'))
        {
            throw new ArgumentException("Text must not contain NUL.");
        }
        int length = s_strict.GetByteCount(text);
        byte* block = (byte*)Allocate((nuint)length + 1);
        s_strict.GetBytes(text, new Span<byte>(block, length));
        block[length] = 0;
        return block;
    }

    /// <summary>Copies text values as a NULL-free array of NUL-terminated UTF-8 strings.</summary>
    internal byte** Utf8List(string[]? items)
    {
        if (items is null || items.Length == 0)
        {
            return null;
        }
        var block = (byte**)Allocate((nuint)(items.Length * sizeof(byte*)));
        for (int index = 0; index < items.Length; ++index)
        {
            block[index] = Utf8(items[index] ?? throw new ArgumentNullException(nameof(items)));
        }
        return block;
    }

    /// <summary>Pins an array of blittable elements; null or empty gives NULL.</summary>
    internal T* Pin<T>(T[]? items) where T : unmanaged
    {
        if (items is null || items.Length == 0)
        {
            return null;
        }
        GCHandle handle = GCHandle.Alloc(items, GCHandleType.Pinned);
        _pins.Add(handle);
        return (T*)handle.AddrOfPinnedObject();
    }

    /// <summary>Converts an array into native elements; null or empty gives NULL.</summary>
    internal TNative* Map<T, TNative>(T[]? items, Func<T, TNative> convert) where TNative : unmanaged
    {
        if (items is null || items.Length == 0)
        {
            return null;
        }
        var block = (TNative*)Allocate((nuint)(items.Length * sizeof(TNative)));
        for (int index = 0; index < items.Length; ++index)
        {
            block[index] = convert(items[index]);
        }
        return block;
    }

    private void* Allocate(nuint size)
    {
        void* block = NativeMemory.Alloc(size);
        _blocks.Add((IntPtr)block);
        return block;
    }

    public void Dispose()
    {
        foreach (GCHandle handle in _pins)
        {
            handle.Free();
        }
        foreach (IntPtr block in _blocks)
        {
            NativeMemory.Free((void*)block);
        }
        _pins.Clear();
        _blocks.Clear();
    }
}
