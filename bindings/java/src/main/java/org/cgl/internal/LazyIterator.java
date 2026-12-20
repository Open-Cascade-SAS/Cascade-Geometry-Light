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

import java.lang.ref.Cleaner;
import java.util.Iterator;
import java.util.List;
import java.util.NoSuchElementException;

/**
 * Lazy scan over native data. Each native step reads one chunk of items; the scan is exhausted
 * after the last item or when closed, and a scan abandoned earlier releases its storage when
 * collected.
 */
public final class LazyIterator<T> implements Iterator<T>, Iterable<T>, AutoCloseable {
  private static final Cleaner CLEANER = Cleaner.create();

  /** The items one native step produced; {@code last} when no further step is needed. */
  public record Page<T>(List<T> items, boolean last) {}

  /** One native step that reads the next chunk. */
  public interface Chunk<T> {
    Page<T> next();
  }

  private final Chunk<T> chunk;
  private final Cleaner.Cleanable cleanable;
  private List<T> items = List.of();
  private int position;
  private boolean last;
  private boolean done;

  public LazyIterator(Scope scope, Chunk<T> chunk) {
    this.chunk = chunk;
    this.cleanable = CLEANER.register(this, scope::close);
  }

  @Override
  public boolean hasNext() {
    while (position == items.size() && !done) {
      if (last) {
        close();
        break;
      }
      try {
        Page<T> page = chunk.next();
        items = page.items();
        position = 0;
        last = page.last();
      } catch (RuntimeException | Error failure) {
        close();
        throw failure;
      }
    }
    return position < items.size();
  }

  @Override
  public T next() {
    if (!hasNext()) {
      throw new NoSuchElementException();
    }
    return items.get(position++);
  }

  @Override
  public Iterator<T> iterator() {
    return this;
  }

  @Override
  public void close() {
    done = true;
    items = List.of();
    position = 0;
    cleanable.clean();
  }
}
