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

/** Loading half of a native backend; the generated {@link Backend} adds one method per symbol. */
public interface BackendKernel {
  /** Returns {@code jna} or {@code ffm}. */
  String name();

  /** Returns raw native memory access. */
  Memory memory();

  /** Returns the catalog symbols whose module is not bound or whose image lacks them. */
  java.util.List<String> unresolvedSymbols();

  /** Makes the symbols of {@code module} resolvable from the image at {@code libraryPath}. */
  void bind(String module, String libraryPath);
}
