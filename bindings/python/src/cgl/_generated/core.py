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
"""Generated operations of module core."""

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

_core = _runtime.library('core')


def abi_version() -> int:
    """Returns the CascadeGeometryLight C ABI version.

    Dynamic loaders compare this result with the header's CGL_ABI_VERSION before resolving
    module descriptors.

    Returns:
        The C ABI version compiled into the loaded core.
    """
    r = _core.cgl_abi_version()
    return r


def kernel_version() -> str | None:
    """Returns the geometry kernel version this build of CascadeGeometryLight was compiled against.

    Returns an empty string when this build uses no geometry kernel. This diagnostic value does
    not determine module compatibility; use module descriptors and CGL_NATIVE_SDK_ID for that
    purpose. Preserves TLS error state.
    """
    r = _core.cgl_kernel_version()
    return _k.string_out(r)


def status_to_string(status: T.Status) -> str | None:
    """Returns the canonical name of a status code.

    Args:
        status: Status code to name.

    Returns:
        Returns "CGL_UNKNOWN" for an unrecognized value.
    """
    a_status = int(status)
    r = _core.cgl_status_to_string(a_status)
    return _k.string_out(r)


def version() -> T.VersionResult:
    """Returns the CascadeGeometryLight package semantic version.

    Each output is optional.
    """
    o_major = ffi.new('uint32_t *')
    o_minor = ffi.new('uint32_t *')
    o_patch = ffi.new('uint32_t *')
    r = _core.cgl_version(o_major, o_minor, o_patch)
    return T.VersionResult(o_major[0], o_minor[0], o_patch[0])
