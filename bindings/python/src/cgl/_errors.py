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

"""Native error translation shared by every generated call.

The generated status enum and one error class per status are installed by
``install``. ``check`` copies the thread-local native error immediately and
raises the class for the status; an unknown status raises ``Error``.
"""

from __future__ import annotations

from typing import Callable, Optional

_status_type: Optional[type] = None
_classes: dict[int, type] = {}
_reader: Optional[Callable[[], tuple[str, int]]] = None


class Error(Exception):
    """Base class of every failure reported by a native status.

    ``status`` is the generated status enum (or the raw value when it is not
    known); ``message`` and ``extended`` are copied from the native error.
    """

    def __init__(self, status, message: str, extended: int = 0) -> None:
        self.status = _status_type(status) if _status_type and _is_known(status) else status
        self.message = message
        self.extended = int(extended)
        name = getattr(self.status, "name", str(self.status))
        text = f"{name}: {message}" if message else name
        if extended:
            text += f" (extended={extended})"
        super().__init__(text)


class AbiMismatchError(RuntimeError):
    """The runtime ABI version disagrees with the compiled binding."""

    def __init__(self, expected: int, actual: int) -> None:
        self.expected = expected
        self.actual = actual
        super().__init__(
            f"native ABI mismatch: binding expects {expected}, runtime reports {actual}"
        )


def _is_known(status) -> bool:
    try:
        _status_type(int(status))
    except ValueError:
        return False
    return True


def install(status_type: type, classes: dict[int, type]) -> None:
    """Register the generated status enum and its error classes."""
    global _status_type
    _status_type = status_type
    _classes.clear()
    _classes.update(classes)


def set_reader(reader: Callable[[], tuple[str, int]]) -> None:
    """Register the reader of the native thread-local error."""
    global _reader
    _reader = reader


def error_for(status: int, message: str = "", extended: int = 0) -> Error:
    """Build the error for a failing status without reading native state."""
    return _classes.get(int(status), Error)(status, message, extended)


def check(status: int) -> None:
    """Raise the error for a non-OK native status; OK returns."""
    if status == 0:
        return
    message, extended = _reader() if _reader is not None else ("", 0)
    raise error_for(status, message, extended)
