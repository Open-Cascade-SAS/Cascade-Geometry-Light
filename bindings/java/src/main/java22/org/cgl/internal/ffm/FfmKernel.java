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

import java.lang.foreign.Arena;
import java.lang.foreign.FunctionDescriptor;
import java.lang.foreign.Linker;
import java.lang.foreign.MemoryLayout;
import java.lang.foreign.MemorySegment;
import java.lang.foreign.SegmentAllocator;
import java.lang.foreign.SymbolLookup;
import java.lang.foreign.ValueLayout;
import java.lang.invoke.MethodHandle;
import java.nio.file.Path;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import org.cgl.CglUnsupportedError;
import org.cgl.internal.BackendKernel;
import org.cgl.internal.Memory;

/**
 * Library loading and downcall handles for the FFM backend. A generated signature string such as
 * {@code i:pjd} (return, then parameters) selects the layouts: b s i j f d are the fixed-size
 * scalars, p is a pointer passed as a 64-bit integer, v is void and {@code S<n>;} is the record
 * layout number n passed or returned by value.
 */
abstract class FfmKernel implements BackendKernel {
  private static final Linker LINKER = Linker.nativeLinker();

  private final String[] symbols;
  private final String[] modules;
  private final String[] signatures;
  private final String[] structs;
  private final MethodHandle[] handles;
  private final MemoryLayout[] layouts;
  private final Map<String, SymbolLookup> libraries = new ConcurrentHashMap<>();

  protected FfmKernel(String[] symbols, String[] modules, String[] signatures, String[] structs) {
    this.symbols = symbols;
    this.modules = modules;
    this.signatures = signatures;
    this.structs = structs;
    this.handles = new MethodHandle[symbols.length];
    this.layouts = new MemoryLayout[structs.length];
  }

  @Override
  public String name() {
    return "ffm";
  }

  @Override
  public Memory memory() {
    return FfmMemory.INSTANCE;
  }

  @Override
  public void bind(String module, String libraryPath) {
    libraries.put(module, SymbolLookup.libraryLookup(Path.of(libraryPath), Arena.global()));
  }

  @Override
  public List<String> unresolvedSymbols() {
    List<String> missing = new ArrayList<>();
    for (int index = 0; index < symbols.length; ++index) {
      try {
        handle(index);
      } catch (RuntimeException | UnsatisfiedLinkError failure) {
        missing.add(symbols[index]);
      }
    }
    return missing;
  }

  /** Returns the downcall handle of one symbol, creating it on first use. */
  protected final MethodHandle handle(int index) {
    MethodHandle handle = handles[index];
    if (handle == null) {
      SymbolLookup library = libraries.get(modules[index]);
      if (library == null) {
        throw new CglUnsupportedError(
            "Module " + modules[index] + " is not available for " + symbols[index]);
      }
      MemorySegment address = library.find(symbols[index]).orElseThrow(
          () -> new UnsatisfiedLinkError(symbols[index]));
      handle = LINKER.downcallHandle(address, descriptor(signatures[index]));
      handles[index] = handle;
    }
    return handle;
  }

  private FunctionDescriptor descriptor(String signature) {
    int colon = signature.indexOf(':');
    if (colon < 0) {
      throw new IllegalStateException("malformed signature: " + signature);
    }
    List<MemoryLayout> parameters = new ArrayList<>();
    String list = signature.substring(colon + 1);
    for (int at = 0; at < list.length(); ) {
      at = parse(list, at, parameters);
    }
    List<MemoryLayout> result = new ArrayList<>();
    String head = signature.substring(0, colon);
    if (!head.equals("v")) {
      parse(head, 0, result);
    }
    return result.isEmpty()
        ? FunctionDescriptor.ofVoid(parameters.toArray(new MemoryLayout[0]))
        : FunctionDescriptor.of(result.get(0), parameters.toArray(new MemoryLayout[0]));
  }

  private int parse(String text, int at, List<MemoryLayout> out) {
    char kind = text.charAt(at);
    if (kind == 'S') {
      int end = text.indexOf(';', at);
      out.add(struct(Integer.parseInt(text.substring(at + 1, end))));
      return end + 1;
    }
    out.add(scalar(kind));
    return at + 1;
  }

  private static MemoryLayout scalar(char kind) {
    switch (kind) {
      case 'b':
        return ValueLayout.JAVA_BYTE;
      case 's':
        return ValueLayout.JAVA_SHORT;
      case 'i':
        return ValueLayout.JAVA_INT;
      case 'j':
      case 'p':
        return ValueLayout.JAVA_LONG;
      case 'f':
        return ValueLayout.JAVA_FLOAT;
      case 'd':
        return ValueLayout.JAVA_DOUBLE;
      default:
        throw new IllegalStateException("unknown layout letter " + kind);
    }
  }

  private static MemoryLayout member(String kind) {
    switch (kind) {
      case "byte":
        return ValueLayout.JAVA_BYTE;
      case "short":
        return ValueLayout.JAVA_SHORT;
      case "int":
        return ValueLayout.JAVA_INT;
      case "long":
        return ValueLayout.JAVA_LONG;
      case "float":
        return ValueLayout.JAVA_FLOAT;
      case "double":
        return ValueLayout.JAVA_DOUBLE;
      default:
        throw new IllegalStateException("unknown member kind " + kind);
    }
  }

  /** Builds the by-value record layout from {@code size|offset:kind,...}. */
  private synchronized MemoryLayout struct(int index) {
    MemoryLayout layout = layouts[index];
    if (layout == null) {
      String[] parts = structs[index].split("\\|", 2);
      long size = Long.parseLong(parts[0]);
      List<MemoryLayout> members = new ArrayList<>();
      long position = 0;
      for (String item : parts[1].split(",")) {
        String[] pair = item.split(":");
        long offset = Long.parseLong(pair[0]);
        MemoryLayout value = member(pair[1]);
        if (offset > position) {
          members.add(MemoryLayout.paddingLayout(offset - position));
        }
        members.add(value);
        position = offset + value.byteSize();
      }
      if (size > position) {
        members.add(MemoryLayout.paddingLayout(size - position));
      }
      layout = MemoryLayout.structLayout(members.toArray(new MemoryLayout[0]));
      layouts[index] = layout;
    }
    return layout;
  }

  /** Views {@code size} bytes at {@code address} as a record passed by value. */
  protected static MemorySegment struct(long address, long size) {
    return MemorySegment.ofAddress(address).reinterpret(size);
  }

  /** Allocator that hands out the caller's storage for a record returned by value. */
  protected static SegmentAllocator allocator(long address, long size) {
    MemorySegment target = MemorySegment.ofAddress(address).reinterpret(size);
    return (byteSize, byteAlignment) -> {
      if (byteSize > target.byteSize()) {
        throw new IllegalStateException(
            "record layout needs " + byteSize + " bytes, target has " + target.byteSize());
      }
      return target;
    };
  }

  protected static RuntimeException rethrow(Throwable failure) {
    if (failure instanceof RuntimeException runtime) {
      return runtime;
    }
    if (failure instanceof Error error) {
      throw error;
    }
    return new IllegalStateException(failure);
  }
}
