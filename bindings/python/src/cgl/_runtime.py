# Copyright (c) 2026 Capgemini Engineering Research and Development. All rights reserved.
#
# This file is part of the Cascade Geometry Light API preview provided for
# preview and evaluation purposes only.
#
# Permission is granted hereby to view and use these interface files for
# non-commercial evaluation and feedback purposes only. This material may not
# be modified, redistributed, or used in production or commercial environments
# without proper licensing. No intellectual property rights (including patents
# or implied licenses) are transferred or granted.
#
# THIS PREVIEW MATERIAL IS PROVIDED "AS IS" WITHOUT WARRANTY OF ANY KIND,
# EXPRESSED OR IMPLIED, INCLUDING BUT NOT LIMITED TO WARRANTIES OF
# MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
# IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIMS,
# DAMAGES OR OTHER LIABILITIES.

"""Loads the core image, admits native modules and hands out their libraries.

The host locates only the core image. ``cgl_core_admit_modules`` finds the
manifests and images, validates and registers every module; the host opens each
reported image for symbol lookup.
"""

from __future__ import annotations

import os
import sys
import threading
from pathlib import Path

from . import _errors
from ._generated._abi import ABI_VERSION
from ._generated._raw import ffi

_lock = threading.Lock()
_libs: dict[str, object] = {}
_admissions: dict[str, dict] = {}
_core = None


def _shared(base: str) -> str:
    if sys.platform == "darwin":
        return f"lib{base}.dylib"
    if sys.platform.startswith("win"):
        return f"{base}.dll"
    return f"lib{base}.so"


def _core_image() -> Path:
    directory = Path(
        os.environ.get("CGL_LIBRARY_PATH") or Path(__file__).resolve().parent / "_native" / "lib"
    ).expanduser()
    for base in ("cgl-core", "cgl"):
        candidate = directory / _shared(base)
        if candidate.is_file():
            return candidate.resolve()
    raise OSError(f"cgl: no core image in {directory}")


def _text(pointer) -> str:
    return "" if pointer == ffi.NULL else ffi.string(pointer).decode("utf-8", "replace")


def _read_error() -> tuple[str, int]:
    record = _core.cgl_error_last()
    if record == ffi.NULL:
        return ("", 0)
    return (_text(record.message), int(record.extended))


def _load() -> None:
    """Open the core image and run ``cgl_core_admit_modules`` (the runtime kernel)."""
    global _core
    core = ffi.dlopen(str(_core_image()))
    actual = int(core.cgl_abi_version())
    if actual != ABI_VERSION:
        raise _errors.AbiMismatchError(ABI_VERSION, actual)
    _core = core
    try:
        _admit(core)
    except BaseException:
        _core = None
        _admissions.clear()
        _libs.clear()
        raise


def _admit(core) -> None:
    _errors.set_reader(_read_error)
    options = ffi.new("cgl_module_admission_options_t *")
    core.cgl_module_admission_options_init(options)
    count = ffi.new("size_t *")
    status = int(core.cgl_core_admit_modules(options, ffi.NULL, 0, count))
    if status not in (0, int(core.CGL_BUFFER_TOO_SMALL)):
        _errors.check(status)
    records = ffi.new("cgl_module_admission_t[]", max(int(count[0]), 1))
    for index in range(int(count[0])):
        core.cgl_module_admission_init(records + index)
    _errors.check(int(core.cgl_core_admit_modules(options, records, count[0], count)))
    for index in range(int(count[0])):
        record = records[index]
        name = _text(record.name)
        _admissions[name] = {
            "module_id": _text(record.module_id),
            "library_path": _text(record.library_path),
            "version": (
                int(record.module_version_major),
                int(record.module_version_minor),
                int(record.module_version_patch),
            ),
        }
        _libs[name] = core if name == "core" else ffi.dlopen(_text(record.library_path))


def admit_modules() -> dict[str, dict]:
    """Load the core image and admit every native module once; returns module name -> facts."""
    with _lock:
        if _core is None:
            _load()
    return dict(_admissions)


def library(module: str):
    """Return the opened library of an admitted native module."""
    admit_modules()
    try:
        return _libs[module]
    except KeyError:
        raise OSError(f"cgl: native module {module!r} was not admitted") from None


def admitted() -> dict[str, dict]:
    """Return module name -> admission facts (module id, image path, version)."""
    return admit_modules()
