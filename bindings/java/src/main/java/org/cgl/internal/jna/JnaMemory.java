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

package org.cgl.internal.jna;

import com.sun.jna.Native;
import com.sun.jna.Pointer;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import org.cgl.internal.Memory;

/** Native memory through JNA pointers. */
final class JnaMemory implements Memory {
  static final JnaMemory INSTANCE = new JnaMemory();

  private JnaMemory() {}

  private static Pointer at(long address) {
    return new Pointer(address);
  }

  @Override
  public long allocate(long size) {
    long address = Native.malloc(size);
    if (address == 0L) {
      throw new OutOfMemoryError("native allocation of " + size + " bytes failed");
    }
    at(address).clear(size);
    return address;
  }

  @Override
  public void free(long address) {
    Native.free(address);
  }

  @Override
  public byte getByte(long address) {
    return at(address).getByte(0);
  }

  @Override
  public short getShort(long address) {
    return at(address).getShort(0);
  }

  @Override
  public int getInt(long address) {
    return at(address).getInt(0);
  }

  @Override
  public long getLong(long address) {
    return at(address).getLong(0);
  }

  @Override
  public float getFloat(long address) {
    return at(address).getFloat(0);
  }

  @Override
  public double getDouble(long address) {
    return at(address).getDouble(0);
  }

  @Override
  public void putByte(long address, byte value) {
    at(address).setByte(0, value);
  }

  @Override
  public void putShort(long address, short value) {
    at(address).setShort(0, value);
  }

  @Override
  public void putInt(long address, int value) {
    at(address).setInt(0, value);
  }

  @Override
  public void putLong(long address, long value) {
    at(address).setLong(0, value);
  }

  @Override
  public void putFloat(long address, float value) {
    at(address).setFloat(0, value);
  }

  @Override
  public void putDouble(long address, double value) {
    at(address).setDouble(0, value);
  }

  @Override
  public void getBytes(long address, byte[] destination) {
    at(address).read(0, destination, 0, destination.length);
  }

  @Override
  public void putBytes(long address, byte[] source) {
    at(address).write(0, source, 0, source.length);
  }

  @Override
  public void getInts(long address, int[] destination) {
    at(address).read(0, destination, 0, destination.length);
  }

  @Override
  public void putInts(long address, int[] source) {
    at(address).write(0, source, 0, source.length);
  }

  @Override
  public void getDoubles(long address, double[] destination) {
    at(address).read(0, destination, 0, destination.length);
  }

  @Override
  public void putDoubles(long address, double[] source) {
    at(address).write(0, source, 0, source.length);
  }

  @Override
  public void getShorts(long address, short[] destination) {
    at(address).read(0, destination, 0, destination.length);
  }

  @Override
  public void putShorts(long address, short[] source) {
    at(address).write(0, source, 0, source.length);
  }

  @Override
  public void getLongs(long address, long[] destination) {
    at(address).read(0, destination, 0, destination.length);
  }

  @Override
  public void putLongs(long address, long[] source) {
    at(address).write(0, source, 0, source.length);
  }

  @Override
  public void getFloats(long address, float[] destination) {
    at(address).read(0, destination, 0, destination.length);
  }

  @Override
  public void putFloats(long address, float[] source) {
    at(address).write(0, source, 0, source.length);
  }

  @Override
  public ByteBuffer view(long address, long size) {
    return at(address).getByteBuffer(0, size).order(ByteOrder.nativeOrder());
  }
}
