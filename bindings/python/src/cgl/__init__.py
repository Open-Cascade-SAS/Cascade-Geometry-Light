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

"""Public surface of the CascadeGeometryLight Python binding.

Types, owners and errors are generated from the native API catalog and exported
here once; every native module is also available as ``cgl.<module>``.
"""

from __future__ import annotations

from . import _generated
from ._errors import AbiMismatchError, Error
from ._generated import _owners, _types
from ._generated._abi import ABI_VERSION, AVAILABLE_MODULES, LIBRARY_VERSION
from ._generated._types import *  # noqa: F401,F403

for _name in _generated.MODULES:
    globals()[_name] = getattr(_generated, _name)
for _name in _types.__all__:
    globals()[_name] = getattr(_types, _name)
for _name in dir(_owners):
    if isinstance(getattr(_owners, _name), type) and getattr(_owners, _name).__module__ == _owners.__name__:
        globals()[_name] = getattr(_owners, _name)
del _name

_compositions = []
if hasattr(_owners, "SketchSolver"):
    from ._sketch_compose import SketchEntityValues, create_sketch_solver

    _compositions += ["SketchEntityValues", "create_sketch_solver"]

__all__ = sorted({
    *_compositions,
    "ABI_VERSION", "AVAILABLE_MODULES", "AbiMismatchError", "Error", "LIBRARY_VERSION",
    *_generated.MODULES, *_types.__all__,
    *(n for n in dir(_owners) if isinstance(getattr(_owners, n), type)
      and getattr(_owners, n).__module__ == _owners.__name__),
})
