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

import org.cgl.CglError;
import org.cgl.CglErrors;

/** Status checks and copying of the native error record. */
public final class Errors {
  private Errors() {}

  /** Throws the error class for a failing status. */
  public static void check(int status) {
    if (status != 0) {
      throw error(status);
    }
  }

  /** Accepts OK and BUFFER_TOO_SMALL, the two answers of a sizing call. */
  public static void sizing(int status) {
    if (status != 0 && status != CglErrors.BUFFER_TOO_SMALL) {
      throw error(status);
    }
  }

  /** Builds the error, copying the message from the native error record immediately. */
  public static CglError error(int status) {
    String message = null;
    long record = Native.backend().cgl_error_last();
    if (record != 0L) {
      message = Mem.cstr(Mem.getLong(record + CglErrors.MESSAGE_OFFSET));
    }
    if (message == null || message.isBlank()) {
      message = "CascadeGeometryLight call failed (status " + status + ")";
    }
    return CglErrors.create(status, message);
  }
}
