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

# Code generated for Cascade Geometry Light; DO NOT EDIT.
"""Generated operations of module de."""

from __future__ import annotations

import array
from collections.abc import Iterable, Sequence
from typing import Iterator

from .. import _codec as _k, _runtime
from .._compositions import mixins as _mixins
from .._errors import check as _check
from . import _owners as _O
from . import _types as T
from ._raw import ffi

_de = _runtime.library('de')


def format_extensions(format_id: str) -> tuple[str | None, ...]:
    """Enumerates the lowercase extensions for a supported format id.

    Extensions include the leading dot. Returned strings are library-owned and remain valid for
    the process lifetime.

    Args:
        format_id: Stable lowercase format id.
    """
    keep: list = []
    a_format_id = _k.string_in(format_id, keep)
    c0 = ffi.new('size_t *')
    _k.sized(_de.cgl_de_format_extensions(a_format_id, ffi.NULL, 0, c0))
    n0 = int(c0[0])
    b_extensions = ffi.new('char *[]', n0) if n0 else ffi.NULL
    _check(_de.cgl_de_format_extensions(a_format_id, b_extensions, n0, c0))
    n0 = _k.within(int(c0[0]), n0)
    return tuple(_k.string_out(b_extensions[i]) for i in range(n0))


def format_id_from_path(path: str) -> str | None:
    """Returns the format id for path.

    The extension is the text after the last dot of path, matched case-insensitively.

    The returned string is library-owned (one of the static tokens enumerated by
    cgl_de_format_ids) and never needs freeing.

    Args:
        path: NUL-terminated UTF-8 path.
    """
    keep: list = []
    a_path = _k.string_in(path, keep)
    o_format_id = ffi.new('char **')
    _check(_de.cgl_de_format_id_from_path(a_path, o_format_id))
    return _k.string_out(o_format_id[0])


def format_ids() -> tuple[str | None, ...]:
    """Enumerates the stable lowercase format ids the build supports.

    The returned strings are library-owned and remain valid for the process lifetime.
    """
    c0 = ffi.new('size_t *')
    _k.sized(_de.cgl_de_format_ids(ffi.NULL, 0, c0))
    n0 = int(c0[0])
    b_format_ids = ffi.new('char *[]', n0) if n0 else ffi.NULL
    _check(_de.cgl_de_format_ids(b_format_ids, n0, c0))
    n0 = _k.within(int(c0[0]), n0)
    return tuple(_k.string_out(b_format_ids[i]) for i in range(n0))


def format_info_at(index: int) -> T.DeFormatInfo:
    """Returns metadata for the index-th supported format.

    Args:
        index: Zero-based format index.
    """
    a_index = index
    o_info = ffi.new('cgl_de_format_info_t *')
    _de.cgl_de_format_info_init(o_info)
    _check(_de.cgl_de_format_info_at(a_index, o_info))
    return T.DeFormatInfo._from_c(o_info[0])


def format_info_by_id(format_id: str) -> T.DeFormatInfo:
    """Returns metadata for a supported format id.

    Args:
        format_id: Stable lowercase format id.
    """
    keep: list = []
    a_format_id = _k.string_in(format_id, keep)
    o_info = ffi.new('cgl_de_format_info_t *')
    _de.cgl_de_format_info_init(o_info)
    _check(_de.cgl_de_format_info_by_id(a_format_id, o_info))
    return T.DeFormatInfo._from_c(o_info[0])
