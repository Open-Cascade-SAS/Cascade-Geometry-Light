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

"""Python owners for native objects.

A None pointer means closed, including partially constructed objects. Adoption
consumes the pointer and releases it if owner allocation fails. Explicit close
releases once and reports adapter failures; finalization suppresses exceptions.
"""

from __future__ import annotations

import weakref
from typing import Any, Callable, Optional, Type, TypeVar


_T = TypeVar("_T", bound="_Handle")


def _closed_error(message: str):
    """The invalid-handle error of the generated status table."""
    from . import _errors
    from ._generated._types import Status

    return _errors.error_for(Status.INVALID_HANDLE, message)


class _Handle:
    """Base class for native object owners.

    Subclasses set the class-level attribute ``_free_fn`` to a callable that
    takes the raw cffi pointer and releases it (the ``cgl_*_free`` family is
    NULL-tolerant per the ABI contract). Subclasses also set ``_c_typename`` to
    the cffi type spelling for diagnostics and generated adapters.
    """

    # Filled in by concrete subclasses.
    _free_fn: Optional[Callable[[Any], None]] = None
    _c_typename: Optional[str] = None

    __slots__ = ("_ptr", "_parent", "_dependents", "_explicit_dependents", "__weakref__")

    def __init__(self) -> None:
        # Concrete handles are constructed via factory class methods, not
        # this default. Direct ``Cls()`` invocation should usually go through
        # an idiomatic constructor in the subclass (e.g. ``Graph()`` which
        # calls ``cgl_graph_create``).
        self._ptr: Optional[Any] = None
        self._parent = None
        self._dependents = None
        self._explicit_dependents = None

    # ------------------------------------------------------------------ #
    # Construction
    # ------------------------------------------------------------------ #

    @classmethod
    def _adopt(cls: Type[_T], ptr: Any, parent: Any = None) -> _T:
        """Wrap an already-created cffi pointer.

        ``parent`` is the owner a dependent handle borrows; it stays alive as long as this handle.

        Raises :class:`cgl.InvalidHandleError` if ``ptr`` is NULL or falsy.
        The caller relinquishes ownership; the handle takes responsibility for
        eventually calling ``_free_fn``. If allocation of the Python owner fails,
        the pointer is released before the exception propagates.
        """
        if not ptr:
            raise _closed_error(f"{cls.__name__}: refusing to adopt a NULL pointer")
        # Allocation can fail after the C factory has transferred its owner.
        try:
            obj = cls.__new__(cls)
        except BaseException:
            if cls._free_fn is not None:
                cls._free_fn(ptr)
            raise
        obj._ptr = ptr
        obj._parent = parent
        obj._dependents = None
        obj._explicit_dependents = None
        if isinstance(parent, _Handle):
            parent._register_dependent(obj)
        return obj

    # ------------------------------------------------------------------ #
    # Disposal
    # ------------------------------------------------------------------ #

    def _register_dependent(self, dependent: "_Handle") -> None:
        """Remember a handle that borrows this one; closing this handle closes it first."""
        if dependent._automatic_release:
            live = getattr(self, "_dependents", None)
            if live is None:
                live = self._dependents = weakref.WeakSet()
            live.add(dependent)
        else:
            strong = getattr(self, "_explicit_dependents", None)
            if strong is None:
                strong = self._explicit_dependents = set()
            strong.add(dependent)

    def close(self) -> None:
        """Release the underlying native handle; dependent handles (for example the
        classifiers of a graph) are released first.

        Idempotent: calling ``close`` a second time is a no-op. After ``close``
        every method that requires the native handle raises
        :class:`InvalidHandleError`.
        """
        ptr = getattr(self, "_ptr", None)
        if ptr is None:
            return
        # Mark closed *before* freeing so a callback re-entering this object
        # during free (unlikely but defensive) cannot observe a live pointer.
        self._ptr = None
        failure = None
        try:
            for name in ("_explicit_dependents", "_dependents"):
                dependents = getattr(self, name, None)
                if dependents:
                    setattr(self, name, None)
                    for dependent in list(dependents):
                        try:
                            dependent.close()
                        except Exception as error:
                            if failure is None:
                                failure = error
            if not self._automatic_release and self._parent is not None:
                parent_explicit = getattr(self._parent, "_explicit_dependents", None)
                if parent_explicit:
                    parent_explicit.discard(self)
                self._parent = None
        finally:
            free_fn = type(self)._free_fn
            if free_fn is not None:
                free_fn(ptr)
        if failure is not None:
            raise failure

    _automatic_release = True

    def __del__(self) -> None:
        if not self._automatic_release:
            return
        try:
            self.close()
        except Exception:  # pragma: no cover
            pass

    def __enter__(self: _T) -> _T:
        self._check_open()
        return self

    def __exit__(self, exc_type: object, exc_val: object, exc_tb: object) -> None:
        self.close()

    # ------------------------------------------------------------------ #
    # Inspection helpers
    # ------------------------------------------------------------------ #

    @property
    def closed(self) -> bool:
        return getattr(self, "_ptr", None) is None

    def _check_open(self) -> None:
        """Raise :class:`InvalidHandleError` if the handle has been closed."""
        if self.closed:
            raise _closed_error(f"{type(self).__name__}: handle has been closed")

    def _as_ptr(self) -> Any:
        """Return the live cffi pointer; raise if closed."""
        self._check_open()
        return self._ptr

    def __repr__(self) -> str:
        state = "closed" if self.closed else "open"
        return f"<{type(self).__name__} {state}>"

    # Block accidental copying - handles are move-only in spirit.
    def __copy__(self) -> "_Handle":  # pragma: no cover
        raise TypeError(f"{type(self).__name__} cannot be copied")

    def __deepcopy__(self, memo: dict) -> "_Handle":  # pragma: no cover
        raise TypeError(f"{type(self).__name__} cannot be deep-copied")


class Group:
    """Attribute of an owner that groups the operations of one native module.

    ``graph.topo`` returns a view bound to the graph; ``Graph.topo`` is the view class,
    so every operation is reachable as ``Graph.topo.<name>`` for documentation and tests.
    """

    __slots__ = ("_module", "_proxy", "_cls")

    def __init__(self, module: str, proxy: str) -> None:
        self._module = module
        self._proxy = proxy
        self._cls = None

    def __get__(self, owner, owner_type=None):
        cls = self._cls
        if cls is None:
            import importlib

            cls = self._cls = getattr(importlib.import_module(f"{__package__}._generated.{self._module}"), self._proxy)
        return cls if owner is None else cls(owner)
