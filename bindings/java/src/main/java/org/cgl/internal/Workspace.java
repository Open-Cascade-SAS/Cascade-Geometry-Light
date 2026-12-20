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

package org.cgl.internal;

/** Caller-owned 64-bit word storage that an explorer borrows; it grows through the rebind call. */
public final class Workspace {
  private final Scope scope;
  private long address;
  private long words;

  public Workspace(Scope scope, long words) {
    this.scope = scope;
    this.words = words;
    this.address = scope.alloc(words * 8L);
  }

  public long address() {
    return address;
  }

  public long words() {
    return words;
  }

  /** Replaces the storage by a larger zeroed block; the explorer copies its frames on rebind. */
  public void grow(long newWords) {
    long replacement = scope.alloc(newWords * 8L);
    address = replacement;
    words = newWords;
  }
}
