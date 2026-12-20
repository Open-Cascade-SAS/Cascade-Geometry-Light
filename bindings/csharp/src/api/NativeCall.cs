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

using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;

namespace Cgl;

// One retained native call scope; keep it in a using local.
internal ref struct NativeCall
{
    private SafeHandle? owner;
    internal IntPtr Pointer { get; }

    /// <summary>The owner's handle, kept alive by this call; a dependent owner holds it too.</summary>
    internal SafeHandle Handle => owner ?? throw new ObjectDisposedException(nameof(NativeCall));

    internal NativeCall(SafeHandle handle)
    {
        bool retained = false;
        try
        {
            handle.DangerousAddRef(ref retained);
            Pointer = handle.DangerousGetHandle();
            owner = handle;
        }
        catch
        {
            if (retained) handle.DangerousRelease();
            throw;
        }
    }

    public void Dispose()
    {
        SafeHandle? handle = owner;
        owner = null;
        handle?.DangerousRelease();
    }
}

/// <summary>
/// Live dependents of one owner. Closing the owner disposes them first; a dependent that is
/// no longer referenced elsewhere drops out of the list.
/// </summary>
internal sealed class NativeDependents
{
    private readonly List<WeakReference<IDisposable>> _items = [];
    private bool _closed;

    /// <summary>Adds a dependent; one added after the owner closed is disposed and rejected.</summary>
    internal void Add(IDisposable dependent)
    {
        lock (_items)
        {
            if (!_closed)
            {
                _items.RemoveAll(item => !item.TryGetTarget(out _));
                _items.Add(new WeakReference<IDisposable>(dependent));
                return;
            }
        }
        dependent.Dispose();
        throw new ObjectDisposedException("owner");
    }

    internal void DisposeAll()
    {
        WeakReference<IDisposable>[] items;
        lock (_items)
        {
            _closed = true;
            items = [.. _items];
            _items.Clear();
        }
        foreach (WeakReference<IDisposable> item in items)
        {
            if (item.TryGetTarget(out IDisposable? target))
            {
                target.Dispose();
            }
        }
    }
}
