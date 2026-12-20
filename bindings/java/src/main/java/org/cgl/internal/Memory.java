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

import java.nio.ByteBuffer;

/** Raw native memory access implemented by each backend. Addresses are 64-bit integers. */
public interface Memory {
  /** Returns zero-filled storage of at least {@code size} bytes. */
  long allocate(long size);

  void free(long address);

  byte getByte(long address);

  short getShort(long address);

  int getInt(long address);

  long getLong(long address);

  float getFloat(long address);

  double getDouble(long address);

  void putByte(long address, byte value);

  void putShort(long address, short value);

  void putInt(long address, int value);

  void putLong(long address, long value);

  void putFloat(long address, float value);

  void putDouble(long address, double value);

  void getBytes(long address, byte[] destination);

  void putBytes(long address, byte[] source);

  void getInts(long address, int[] destination);

  void putInts(long address, int[] source);

  void getDoubles(long address, double[] destination);

  void putDoubles(long address, double[] source);

  void getShorts(long address, short[] destination);

  void putShorts(long address, short[] source);

  void getLongs(long address, long[] destination);

  void putLongs(long address, long[] source);

  void getFloats(long address, float[] destination);

  void putFloats(long address, float[] source);

  /**
   * Returns a native-order view of {@code size} bytes at {@code address}. Generated records
   * decode and encode a whole row or row array through one view instead of one access per field.
   */
  ByteBuffer view(long address, long size);
}
