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

package org.cgl;

import java.lang.ref.Cleaner;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicLong;
import java.util.function.LongConsumer;

/**
 * Base of every native owner. The owner releases its native object once: on {@link #close()}, or
 * when it is garbage collected without being closed. Closing an owner first releases the owners
 * that borrow from it; a released owner rejects further calls with the closed-handle error.
 */
public abstract class NativeOwner implements AutoCloseable {
  private static final Cleaner CLEANER = Cleaner.create();

  private static final class Release implements Runnable {
    private final AtomicLong address;
    private final LongConsumer release;
    /** Owner this one borrows from; kept strongly so it is released after this one. */
    volatile Object parent;
    private volatile Release parentState;
    /** Live owners that borrow from this one; closing this owner releases them first. */
    private final Set<Release> dependents = ConcurrentHashMap.newKeySet();

    Release(long address, LongConsumer release) {
      this.address = new AtomicLong(address);
      this.release = release;
    }

    @Override
    public void run() {
      for (Release dependent : dependents) {
        dependent.run();
      }
      long value = address.getAndSet(0L);
      if (value != 0L) {
        release.accept(value);
      }
      Release owner = parentState;
      if (owner != null) {
        owner.dependents.remove(this);
      }
      parent = null;
      parentState = null;
    }
  }

  private final Release state;
  private final Cleaner.Cleanable cleanable;

  protected NativeOwner(long address, LongConsumer release) {
    this(address, release, true);
  }

  protected NativeOwner(long address, LongConsumer release, boolean automaticRelease) {
    this.state = new Release(address, release);
    this.cleanable = automaticRelease ? CLEANER.register(this, state) : state::run;
  }

  /** Records the owner this one borrows from: it stays reachable until this one is released. */
  @SuppressWarnings("unchecked")
  final <T extends NativeOwner> T dependsOn(NativeOwner parent) {
    state.parent = parent;
    state.parentState = parent.state;
    parent.state.dependents.add(state);
    return (T) this;
  }

  /** Rejects a NULL native handle. */
  protected static void requireAddress(long address) {
    if (address == 0L) {
      throw new CglInvalidArgumentError("A native owner cannot wrap a NULL handle");
    }
  }

  /** Returns the native handle; fails once the owner is closed. */
  public final long address() {
    long value = state.address.get();
    if (value == 0L) {
      throw new CglInvalidHandleError(getClass().getSimpleName() + " is closed");
    }
    return value;
  }

  public final boolean isClosed() {
    return state.address.get() == 0L;
  }

  /** Releases the native object; closing again does nothing. */
  @Override
  public final void close() {
    cleanable.clean();
  }
}
