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

import java.lang.ref.Reference;
import java.nio.charset.StandardCharsets;
import java.util.Arrays;

/**
 * Native storage that lives for one call, or for one lazy scan. Closing frees every block and
 * keeps the listed owners reachable until then.
 */
public final class Scope implements AutoCloseable {
  private long[] blocks = new long[8];
  private int blockCount;
  private Object[] keepAlive;

  private Scope(Object[] keepAlive) {
    this.keepAlive = keepAlive;
  }

  public static Scope open(Object... keepAlive) {
    Native.backend();
    return new Scope(keepAlive);
  }

  /** Returns zero-filled storage; the caller never frees it. */
  public long alloc(long size) {
    long address = Mem.allocate(Math.max(size, 8L));
    if (blockCount == blocks.length) {
      blocks = Arrays.copyOf(blocks, blockCount * 2);
    }
    blocks[blockCount++] = address;
    return address;
  }

  /** Copies {@code text} as a NUL-terminated UTF-8 string; {@code null} gives NULL. */
  public long cstr(String text) {
    if (text == null) {
      return 0L;
    }
    byte[] bytes = text.getBytes(StandardCharsets.UTF_8);
    long address = alloc(bytes.length + 1L);
    Mem.putBytes(address, bytes);
    return address;
  }

  /** Copies the strings as an array of NUL-terminated UTF-8 pointers; {@code null} gives NULL. */
  public long cstrArray(String[] values) {
    if (values == null) {
      return 0L;
    }
    long address = alloc(8L * values.length);
    for (int index = 0; index < values.length; ++index) {
      Mem.putLong(address + 8L * index, cstr(values[index]));
    }
    return address;
  }

  public long array(byte[] values) {
    if (values == null) {
      return 0L;
    }
    long address = alloc(values.length);
    Mem.putBytes(address, values);
    return address;
  }

  public long array(short[] values) {
    if (values == null) {
      return 0L;
    }
    long address = alloc(2L * values.length);
    Mem.putShorts(address, values);
    return address;
  }

  public long array(int[] values) {
    if (values == null) {
      return 0L;
    }
    long address = alloc(4L * values.length);
    Mem.putInts(address, values);
    return address;
  }

  public long array(long[] values) {
    if (values == null) {
      return 0L;
    }
    long address = alloc(8L * values.length);
    Mem.putLongs(address, values);
    return address;
  }

  public long array(float[] values) {
    if (values == null) {
      return 0L;
    }
    long address = alloc(4L * values.length);
    Mem.putFloats(address, values);
    return address;
  }

  public long array(double[] values) {
    if (values == null) {
      return 0L;
    }
    long address = alloc(8L * values.length);
    Mem.putDoubles(address, values);
    return address;
  }

  @Override
  public void close() {
    for (int index = 0; index < blockCount; ++index) {
      Mem.free(blocks[index]);
    }
    blockCount = 0;
    Object[] owners = keepAlive;
    keepAlive = null;
    if (owners != null) {
      for (Object owner : owners) {
        Reference.reachabilityFence(owner);
      }
    }
  }
}
