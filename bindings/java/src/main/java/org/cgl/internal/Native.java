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

import java.util.Set;

/** Process-wide backend: opens the core image once and admits the modules on first use. */
public final class Native {
  private static final Backend BACKEND = Loader.open();
  private static volatile boolean ready;
  private static boolean initializing;
  private static Set<String> features = Set.of();

  private Native() {}

  /** Returns the backend after module admission completed. */
  public static Backend backend() {
    if (!ready) {
      initialize();
    }
    return BACKEND;
  }

  private static synchronized void initialize() {
    if (ready || initializing) {
      return;
    }
    initializing = true;
    try {
      features = Loader.admit(BACKEND);
      ready = true;
    } finally {
      initializing = false;
    }
  }

  /** Names of the admitted modules. */
  public static Set<String> features() {
    backend();
    return features;
  }

  public static String backendName() {
    return BACKEND.name();
  }
}
