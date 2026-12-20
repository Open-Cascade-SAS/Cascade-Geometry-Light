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
using System.Collections;
using System.Collections.Generic;
using System.Runtime.InteropServices;

namespace Cgl;

/// <summary>Lazy sequence whose enumerators each start a native scan.</summary>
internal sealed class NativeEnumerable<T>(Func<IEnumerator<T>> start) : IEnumerable<T>
{
    public IEnumerator<T> GetEnumerator() => start();

    IEnumerator IEnumerable.GetEnumerator() => GetEnumerator();
}

/// <summary>
/// Reads a lazy native scan in chunks: one native call fills up to a chunk of rows and
/// the scan has ended once a call returns fewer rows than the chunk capacity.
/// </summary>
internal abstract class NativeChunkEnumerator<TRaw, T> : NativeEnumerator<T>
{
    private readonly TRaw[] _rows;
    private int _count;
    private int _next;
    private bool _ended;

    protected NativeChunkEnumerator(SafeHandle handle, int chunk)
        : base(handle)
    {
        if (chunk <= 0)
        {
            throw new ArgumentOutOfRangeException(nameof(chunk));
        }
        _rows = new TRaw[chunk];
    }

    /// <summary>Fills <paramref name="rows"/> from the start and returns the number written.</summary>
    protected abstract int Fill(IntPtr handle, TRaw[] rows);

    /// <summary>Converts one native row to its public value.</summary>
    protected abstract T Convert(in TRaw row);

    protected sealed override bool Advance(IntPtr handle, out T current)
    {
        if (_next == _count)
        {
            if (_ended)
            {
                current = default!;
                return false;
            }
            _count = Fill(handle, _rows);
            _next = 0;
            if (_count > _rows.Length)
            {
                throw new InvalidOperationException("Native fill reported more rows than the chunk capacity.");
            }
            _ended = _count < _rows.Length;
            if (_count == 0)
            {
                current = default!;
                return false;
            }
        }
        current = Convert(in _rows[_next++]);
        return true;
    }
}

/// <summary>Base of generated enumerators; keeps the owner's handle alive until disposed.</summary>
internal abstract class NativeEnumerator<T> : IEnumerator<T>
{
    private readonly SafeHandle _handle;
    private bool _added;
    private bool _disposed;

    protected NativeEnumerator(SafeHandle handle)
    {
        _handle = handle;
        handle.DangerousAddRef(ref _added);
        Pointer = handle.DangerousGetHandle();
    }

    /// <summary>Native owner pointer.</summary>
    protected IntPtr Pointer { get; }

    public T Current { get; private set; } = default!;

    object? IEnumerator.Current => Current;

    /// <summary>Reads the next item; false at the end.</summary>
    protected abstract bool Advance(IntPtr handle, out T current);

    public bool MoveNext()
    {
        if (_disposed)
        {
            return false;
        }
        if (!Advance(Pointer, out T current))
        {
            Dispose();
            return false;
        }
        Current = current;
        return true;
    }

    public void Reset() => throw new NotSupportedException();

    public void Dispose()
    {
        if (_disposed)
        {
            return;
        }
        _disposed = true;
        if (_added)
        {
            _handle.DangerousRelease();
            _added = false;
        }
        GC.SuppressFinalize(this);
    }

    ~NativeEnumerator() => Dispose();
}
