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

/** Chooses the invocation backend: FFM on Java 22 and later, otherwise JNA. */
final class BackendSelector {
  private BackendSelector() {}

  static Backend create() {
    String requested = System.getProperty("cgl.java.backend", "auto");
    boolean preferFfm = "ffm".equals(requested)
        || ("auto".equals(requested) && Runtime.version().feature() >= 22);
    if (!preferFfm && !"jna".equals(requested) && !"auto".equals(requested)) {
      throw new IllegalStateException("cgl.java.backend must be auto, jna or ffm: " + requested);
    }
    String name = preferFfm ? "org.cgl.internal.ffm.FfmBackend" : "org.cgl.internal.jna.JnaBackend";
    try {
      return (Backend) Class.forName(name).getDeclaredConstructor().newInstance();
    } catch (ReflectiveOperationException | LinkageError failure) {
      throw new IllegalStateException(
          "Cannot load the " + (preferFfm ? "ffm" : "jna") + " backend", failure);
    }
  }
}
