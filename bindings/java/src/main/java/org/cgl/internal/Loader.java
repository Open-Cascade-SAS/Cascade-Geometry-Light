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

import java.nio.file.Files;
import java.nio.file.Path;
import java.util.ArrayList;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import org.cgl.CglAbi;
import org.cgl.Kernel;
import org.cgl.ModuleAdmission;

/** Finds the core image and lets it admit the module images. */
final class Loader {
  private Loader() {}

  static Backend open() {
    Backend backend = BackendSelector.create();
    Mem.install(backend.memory());
    backend.bind("core", locateCore().toString());
    int abi = backend.cgl_abi_version();
    if (abi != CglAbi.VERSION) {
      throw new IllegalStateException(
          "Loaded core ABI " + abi + " does not match the generated Java ABI " + CglAbi.VERSION);
    }
    return backend;
  }

  /** Runs native admission and binds each admitted module image; returns the module names. */
  static Set<String> admit(Backend backend) {
    ModuleAdmission[] records = Kernel.admitModules();
    Set<String> names = new LinkedHashSet<>();
    for (ModuleAdmission record : records) {
      backend.bind(record.name, record.libraryPath);
      names.add(record.name);
    }
    return Set.copyOf(names);
  }

  private static Path locateCore() {
    String library = System.mapLibraryName("cgl-core");
    List<Path> directories = new ArrayList<>();
    addDirectory(directories, System.getenv("CGL_LIBRARY_PATH"));
    addDirectory(directories, System.getProperty("cgl.library.path"));
    String features = System.getenv("CGL_FEATURES_PATH");
    if (features != null && !features.isBlank()) {
      Path parent = Path.of(features).toAbsolutePath().normalize().getParent();
      if (parent != null) {
        directories.add(parent.resolve("lib"));
      }
    }
    String javaPath = System.getProperty("java.library.path", "");
    for (String entry : javaPath.split(java.io.File.pathSeparator)) {
      addDirectory(directories, entry);
    }
    for (Path directory : directories) {
      Path candidate = directory.resolve(library);
      if (Files.isRegularFile(candidate)) {
        return candidate;
      }
    }
    throw new IllegalStateException("Cannot find " + library + " in " + directories
        + "; set CGL_LIBRARY_PATH to the directory that holds the core image");
  }

  private static void addDirectory(List<Path> directories, String entry) {
    if (entry != null && !entry.isBlank()) {
      directories.add(Path.of(entry).toAbsolutePath().normalize());
    }
  }
}
