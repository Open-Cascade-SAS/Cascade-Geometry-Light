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

import java.util.Set;
import org.cgl.internal.Native;

/** Package state: loads the native modules on first use. */
public final class Cgl {
  private Cgl() {}

  /** Loads the core image and admits the modules; later calls do nothing. */
  public static void ensureInitialized() {
    Native.backend();
  }

  /** Returns the names of the admitted modules. */
  public static Set<String> features() {
    return Native.features();
  }

  public static boolean hasFeature(String feature) {
    return features().contains(feature);
  }

  /** Returns the invocation backend in use: {@code jna} or {@code ffm}. */
  public static String backendName() {
    return Native.backendName();
  }
}
