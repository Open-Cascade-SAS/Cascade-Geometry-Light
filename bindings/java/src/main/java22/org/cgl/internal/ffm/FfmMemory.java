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

package org.cgl.internal.ffm;

import java.lang.foreign.Linker;
import java.lang.foreign.FunctionDescriptor;
import java.lang.foreign.MemorySegment;
import java.lang.foreign.ValueLayout;
import java.lang.invoke.MethodHandle;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import org.cgl.internal.Memory;

/** Native memory through one segment that spans the address space. */
final class FfmMemory implements Memory {
  static final FfmMemory INSTANCE = new FfmMemory();

  private static final MemorySegment ALL = MemorySegment.NULL.reinterpret(Long.MAX_VALUE);
  private static final MethodHandle CALLOC;
  private static final MethodHandle FREE;

  static {
    Linker linker = Linker.nativeLinker();
    CALLOC = linker.downcallHandle(
        linker.defaultLookup().find("calloc").orElseThrow(),
        FunctionDescriptor.of(ValueLayout.JAVA_LONG, ValueLayout.JAVA_LONG, ValueLayout.JAVA_LONG));
    FREE = linker.downcallHandle(
        linker.defaultLookup().find("free").orElseThrow(),
        FunctionDescriptor.ofVoid(ValueLayout.JAVA_LONG));
  }

  private FfmMemory() {}

  @Override
  public long allocate(long size) {
    try {
      long address = (long) CALLOC.invokeExact(1L, size);
      if (address == 0L) {
        throw new OutOfMemoryError("native allocation of " + size + " bytes failed");
      }
      return address;
    } catch (Error | RuntimeException failure) {
      throw failure;
    } catch (Throwable failure) {
      throw new IllegalStateException(failure);
    }
  }

  @Override
  public void free(long address) {
    try {
      FREE.invokeExact(address);
    } catch (Error | RuntimeException failure) {
      throw failure;
    } catch (Throwable failure) {
      throw new IllegalStateException(failure);
    }
  }

  @Override
  public byte getByte(long address) {
    return ALL.get(ValueLayout.JAVA_BYTE, address);
  }

  @Override
  public short getShort(long address) {
    return ALL.get(ValueLayout.JAVA_SHORT_UNALIGNED, address);
  }

  @Override
  public int getInt(long address) {
    return ALL.get(ValueLayout.JAVA_INT_UNALIGNED, address);
  }

  @Override
  public long getLong(long address) {
    return ALL.get(ValueLayout.JAVA_LONG_UNALIGNED, address);
  }

  @Override
  public float getFloat(long address) {
    return ALL.get(ValueLayout.JAVA_FLOAT_UNALIGNED, address);
  }

  @Override
  public double getDouble(long address) {
    return ALL.get(ValueLayout.JAVA_DOUBLE_UNALIGNED, address);
  }

  @Override
  public void putByte(long address, byte value) {
    ALL.set(ValueLayout.JAVA_BYTE, address, value);
  }

  @Override
  public void putShort(long address, short value) {
    ALL.set(ValueLayout.JAVA_SHORT_UNALIGNED, address, value);
  }

  @Override
  public void putInt(long address, int value) {
    ALL.set(ValueLayout.JAVA_INT_UNALIGNED, address, value);
  }

  @Override
  public void putLong(long address, long value) {
    ALL.set(ValueLayout.JAVA_LONG_UNALIGNED, address, value);
  }

  @Override
  public void putFloat(long address, float value) {
    ALL.set(ValueLayout.JAVA_FLOAT_UNALIGNED, address, value);
  }

  @Override
  public void putDouble(long address, double value) {
    ALL.set(ValueLayout.JAVA_DOUBLE_UNALIGNED, address, value);
  }

  @Override
  public void getBytes(long address, byte[] destination) {
    MemorySegment.copy(ALL, ValueLayout.JAVA_BYTE, address, destination, 0, destination.length);
  }

  @Override
  public void putBytes(long address, byte[] source) {
    MemorySegment.copy(source, 0, ALL, ValueLayout.JAVA_BYTE, address, source.length);
  }

  @Override
  public void getInts(long address, int[] destination) {
    MemorySegment.copy(
        ALL, ValueLayout.JAVA_INT_UNALIGNED, address, destination, 0, destination.length);
  }

  @Override
  public void putInts(long address, int[] source) {
    MemorySegment.copy(
        source, 0, ALL, ValueLayout.JAVA_INT_UNALIGNED, address, source.length);
  }

  @Override
  public void getDoubles(long address, double[] destination) {
    MemorySegment.copy(
        ALL, ValueLayout.JAVA_DOUBLE_UNALIGNED, address, destination, 0, destination.length);
  }

  @Override
  public void putDoubles(long address, double[] source) {
    MemorySegment.copy(
        source, 0, ALL, ValueLayout.JAVA_DOUBLE_UNALIGNED, address, source.length);
  }

  @Override
  public void getShorts(long address, short[] destination) {
    MemorySegment.copy(
        ALL, ValueLayout.JAVA_SHORT_UNALIGNED, address, destination, 0, destination.length);
  }

  @Override
  public void putShorts(long address, short[] source) {
    MemorySegment.copy(
        source, 0, ALL, ValueLayout.JAVA_SHORT_UNALIGNED, address, source.length);
  }

  @Override
  public void getLongs(long address, long[] destination) {
    MemorySegment.copy(
        ALL, ValueLayout.JAVA_LONG_UNALIGNED, address, destination, 0, destination.length);
  }

  @Override
  public void putLongs(long address, long[] source) {
    MemorySegment.copy(
        source, 0, ALL, ValueLayout.JAVA_LONG_UNALIGNED, address, source.length);
  }

  @Override
  public void getFloats(long address, float[] destination) {
    MemorySegment.copy(
        ALL, ValueLayout.JAVA_FLOAT_UNALIGNED, address, destination, 0, destination.length);
  }

  @Override
  public void putFloats(long address, float[] source) {
    MemorySegment.copy(
        source, 0, ALL, ValueLayout.JAVA_FLOAT_UNALIGNED, address, source.length);
  }

  @Override
  public ByteBuffer view(long address, long size) {
    if (size < 0 || size > Integer.MAX_VALUE) {
      throw new IllegalArgumentException("view size out of range: " + size);
    }
    return ALL.asSlice(address, size).asByteBuffer().order(ByteOrder.nativeOrder());
  }
}
