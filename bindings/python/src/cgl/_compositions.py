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

"""Handwritten operations that combine generated calls.

An owner class or owner group gains the mixins registered here; the generated owner module asks
``mixins`` for each class so compositions stay outside generated files.
"""

from __future__ import annotations

from importlib import import_module

_REGISTERED: dict[str, list[type]] = {}
_MODULES = {"Graph.mesh": "_graph_compositions", "Graph.topo": "_graph_compositions",
            "SketchSolver": "_sketch_compose"}


def register(owner: str, mixin: type) -> type:
    """Attach a composition mixin to the owner (``SketchSolver``) or owner group (``Graph.mesh``)."""
    _REGISTERED.setdefault(owner, []).append(mixin)
    return mixin


def mixins(owner: str, *generated: type) -> tuple[type, ...]:
    """Generated method groups followed by the registered compositions of an owner or group."""
    if owner in _MODULES:
        import_module(f"{__package__}.{_MODULES[owner]}")
    return (*generated, *_REGISTERED.get(owner, ()))
