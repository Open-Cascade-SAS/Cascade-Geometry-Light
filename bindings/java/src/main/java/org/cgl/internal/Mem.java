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
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.List;

/** Static shortcuts over the loaded backend's {@link Memory}; the generated records use these. */
public final class Mem {
  private static volatile Memory memory;

  private Mem() {}

  static void install(Memory value) {
    memory = value;
  }

  public static long allocate(long size) {
    return memory.allocate(size);
  }

  public static void free(long address) {
    memory.free(address);
  }

  public static byte getByte(long address) {
    return memory.getByte(address);
  }

  public static short getShort(long address) {
    return memory.getShort(address);
  }

  public static int getInt(long address) {
    return memory.getInt(address);
  }

  public static long getLong(long address) {
    return memory.getLong(address);
  }

  public static float getFloat(long address) {
    return memory.getFloat(address);
  }

  public static double getDouble(long address) {
    return memory.getDouble(address);
  }

  public static void putByte(long address, byte value) {
    memory.putByte(address, value);
  }

  public static void putShort(long address, short value) {
    memory.putShort(address, value);
  }

  public static void putInt(long address, int value) {
    memory.putInt(address, value);
  }

  public static void putLong(long address, long value) {
    memory.putLong(address, value);
  }

  public static void putFloat(long address, float value) {
    memory.putFloat(address, value);
  }

  public static void putDouble(long address, double value) {
    memory.putDouble(address, value);
  }

  public static byte[] getBytes(long address, int count) {
    byte[] result = new byte[count];
    if (count > 0) {
      memory.getBytes(address, result);
    }
    return result;
  }

  public static int[] getInts(long address, int count) {
    int[] result = new int[count];
    if (count > 0) {
      memory.getInts(address, result);
    }
    return result;
  }

  public static double[] getDoubles(long address, int count) {
    double[] result = new double[count];
    if (count > 0) {
      memory.getDoubles(address, result);
    }
    return result;
  }

  public static short[] getShorts(long address, int count) {
    short[] result = new short[count];
    if (count > 0) {
      memory.getShorts(address, result);
    }
    return result;
  }

  public static long[] getLongs(long address, int count) {
    long[] result = new long[count];
    if (count > 0) {
      memory.getLongs(address, result);
    }
    return result;
  }

  public static float[] getFloats(long address, int count) {
    float[] result = new float[count];
    if (count > 0) {
      memory.getFloats(address, result);
    }
    return result;
  }

  public static void putBytes(long address, byte[] source) {
    if (source.length > 0) {
      memory.putBytes(address, source);
    }
  }

  public static void putInts(long address, int[] source) {
    if (source.length > 0) {
      memory.putInts(address, source);
    }
  }

  public static void putDoubles(long address, double[] source) {
    if (source.length > 0) {
      memory.putDoubles(address, source);
    }
  }

  public static void putShorts(long address, short[] source) {
    if (source.length > 0) {
      memory.putShorts(address, source);
    }
  }

  public static void putLongs(long address, long[] source) {
    if (source.length > 0) {
      memory.putLongs(address, source);
    }
  }

  public static void putFloats(long address, float[] source) {
    if (source.length > 0) {
      memory.putFloats(address, source);
    }
  }

  /** Returns a native-order view of {@code size} bytes at {@code address}. */
  public static ByteBuffer view(long address, long size) {
    return memory.view(address, size);
  }

  // Fixed-size array fields of a record, read and written through the record's view.
  public static byte[] getBytes(ByteBuffer b, int at, int count) {
    byte[] result = new byte[count];
    b.get(at, result);
    return result;
  }

  public static short[] getShorts(ByteBuffer b, int at, int count) {
    short[] result = new short[count];
    for (int index = 0; index < count; ++index) {
      result[index] = b.getShort(at + 2 * index);
    }
    return result;
  }

  public static int[] getInts(ByteBuffer b, int at, int count) {
    int[] result = new int[count];
    for (int index = 0; index < count; ++index) {
      result[index] = b.getInt(at + 4 * index);
    }
    return result;
  }

  public static long[] getLongs(ByteBuffer b, int at, int count) {
    long[] result = new long[count];
    for (int index = 0; index < count; ++index) {
      result[index] = b.getLong(at + 8 * index);
    }
    return result;
  }

  public static float[] getFloats(ByteBuffer b, int at, int count) {
    float[] result = new float[count];
    for (int index = 0; index < count; ++index) {
      result[index] = b.getFloat(at + 4 * index);
    }
    return result;
  }

  public static double[] getDoubles(ByteBuffer b, int at, int count) {
    double[] result = new double[count];
    for (int index = 0; index < count; ++index) {
      result[index] = b.getDouble(at + 8 * index);
    }
    return result;
  }

  public static void putBytes(ByteBuffer b, int at, byte[] values) {
    b.put(at, values);
  }

  public static void putShorts(ByteBuffer b, int at, short[] values) {
    for (int index = 0; index < values.length; ++index) {
      b.putShort(at + 2 * index, values[index]);
    }
  }

  public static void putInts(ByteBuffer b, int at, int[] values) {
    for (int index = 0; index < values.length; ++index) {
      b.putInt(at + 4 * index, values[index]);
    }
  }

  public static void putLongs(ByteBuffer b, int at, long[] values) {
    for (int index = 0; index < values.length; ++index) {
      b.putLong(at + 8 * index, values[index]);
    }
  }

  public static void putFloats(ByteBuffer b, int at, float[] values) {
    for (int index = 0; index < values.length; ++index) {
      b.putFloat(at + 4 * index, values[index]);
    }
  }

  public static void putDoubles(ByteBuffer b, int at, double[] values) {
    for (int index = 0; index < values.length; ++index) {
      b.putDouble(at + 8 * index, values[index]);
    }
  }

  private static final long LOW_BITS = 0x0101010101010101L;
  private static final long HIGH_BITS = 0x8080808080808080L;

  /** Reads a NUL-terminated UTF-8 string; a NULL address gives {@code null}. */
  public static String cstr(long address) {
    if (address == 0L) {
      return null;
    }
    long end = address;
    // Byte reads up to an 8-byte boundary, then whole aligned words: a word never crosses a page.
    while ((end & 7L) != 0L && memory.getByte(end) != 0) {
      ++end;
    }
    if ((end & 7L) == 0L) {
      while (true) {
        long word = memory.getLong(end);
        if (((word - LOW_BITS) & ~word & HIGH_BITS) != 0L) {
          break;
        }
        end += 8L;
      }
      while (memory.getByte(end) != 0) {
        ++end;
      }
    }
    return new String(getBytes(address, (int) (end - address)), StandardCharsets.UTF_8);
  }

  /** Reads {@code count} pointers to NUL-terminated strings. */
  public static String[] cstrArray(long address, long count) {
    String[] result = new String[(int) count];
    for (int index = 0; index < result.length; ++index) {
      result[index] = cstr(memory.getLong(address + 8L * index));
    }
    return result;
  }

  /**
   * Splits packed NUL-terminated names: {@code offsets} holds {@code count + 1} byte offsets
   * and {@code chars} the bytes they index.
   */
  public static List<String> stringTable(long offsets, long chars, long count) {
    List<String> names = new ArrayList<>((int) count);
    if (count == 0) {
      return names;
    }
    long[] at = getLongs(offsets, (int) count + 1);
    byte[] bytes = getBytes(chars, (int) at[(int) count]);
    for (int index = 0; index < count; ++index) {
      int end = (int) at[index + 1] - 1;
      names.add(new String(bytes, (int) at[index], Math.max(end - (int) at[index], 0),
          StandardCharsets.UTF_8));
    }
    return names;
  }

  /** Returns the UTF-8 length of {@code text}, excluding the terminator; zero for {@code null}. */
  public static long utf8Length(String text) {
    return text == null ? 0L : text.getBytes(StandardCharsets.UTF_8).length;
  }
}
