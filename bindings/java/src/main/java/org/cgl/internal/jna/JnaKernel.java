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

import com.sun.jna.Function;
import com.sun.jna.NativeLibrary;
import com.sun.jna.Pointer;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import org.cgl.CglErrors;
import org.cgl.CglUnsupportedError;
import org.cgl.internal.BackendKernel;
import org.cgl.internal.Memory;

/** Library loading and symbol lookup for the JNA backend; the generated subclass adds the calls. */
abstract class JnaKernel implements BackendKernel {
  protected static final Object[] NO_ARGUMENTS = new Object[0];

  private final String[] symbols;
  private final String[] modules;
  private final Function[] functions;
  private final Map<String, NativeLibrary> libraries = new ConcurrentHashMap<>();

  protected JnaKernel(String[] symbols, String[] modules) {
    this.symbols = symbols;
    this.modules = modules;
    this.functions = new Function[symbols.length];
  }

  @Override
  public String name() {
    return "jna";
  }

  @Override
  public Memory memory() {
    return JnaMemory.INSTANCE;
  }

  @Override
  public void bind(String module, String libraryPath) {
    libraries.put(module, NativeLibrary.getInstance(libraryPath));
  }

  @Override
  public java.util.List<String> unresolvedSymbols() {
    java.util.List<String> missing = new java.util.ArrayList<>();
    for (int index = 0; index < symbols.length; ++index) {
      try {
        function(index);
      } catch (RuntimeException | UnsatisfiedLinkError failure) {
        missing.add(symbols[index]);
      }
    }
    return missing;
  }

  /** Resolves the symbol on first use; its module must have been admitted. */
  protected final Function function(int index) {
    Function function = functions[index];
    if (function == null) {
      NativeLibrary library = libraries.get(modules[index]);
      if (library == null) {
        throw new CglUnsupportedError(
            "Module " + modules[index] + " is not available for " + symbols[index]);
      }
      function = library.getFunction(symbols[index]);
      functions[index] = function;
    }
    return function;
  }

  protected static Pointer ptr(long address) {
    return address == 0L ? null : new Pointer(address);
  }

  protected static long address(Pointer pointer) {
    return pointer == null ? 0L : Pointer.nativeValue(pointer);
  }
}
