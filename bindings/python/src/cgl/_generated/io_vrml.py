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
"""Generated operations of module io_vrml."""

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
_io_vrml = _runtime.library('io_vrml')


class _GraphIoVrml(*_mixins('Graph.io_vrml')):
    """Operations of module io_vrml on Graph: ``graph.io_vrml``."""

    __slots__ = ('_o',)

    def __init__(self, owner) -> None:
        self._o = owner

    def write_memory_tds(
        self,
        options: T.IoVrmlWriteOptions | None = None,
        **overrides,
    ) -> T.IoVrmlWriteMemoryTdsResult:
        """Writes the whole graph as VRML.

        The required size is readable on CGL_BUFFER_TOO_SMALL. Mesh the graph first (see the file
        brief).
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.IoVrmlWriteOptions, options, overrides, keep, False)
        o_report = ffi.new('cgl_de_report_t *')
        _de.cgl_de_report_init(o_report)
        c0 = ffi.new('size_t *')
        _k.sized(_io_vrml.cgl_io_vrml_write_memory_tds(p, a_options, o_report, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_data = ffi.new('uint8_t[]', n0) if n0 else ffi.NULL
        _check(_io_vrml.cgl_io_vrml_write_memory_tds(p, a_options, o_report, b_data, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return T.IoVrmlWriteMemoryTdsResult(
            T.DeReport._from_c(o_report[0]),
            bytes(ffi.buffer(b_data, n0)) if n0 else b'',
        )

    def write_tds(
        self,
        path: str,
        options: T.IoVrmlWriteOptions | None = None,
        **overrides,
    ) -> T.DeReport:
        """Writes the whole graph (its root products, else its parentless topology) to a VRML file.

        Mesh the graph first (see the file brief).

        Args:
            path: NUL-terminated UTF-8 path; an existing file is overwritten.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_path = _k.string_in(path, keep)
        a_options = _k.options_in(T.IoVrmlWriteOptions, options, overrides, keep, False)
        o_report = ffi.new('cgl_de_report_t *')
        _de.cgl_de_report_init(o_report)
        _check(_io_vrml.cgl_io_vrml_write_tds(p, a_path, a_options, o_report))
        return T.DeReport._from_c(o_report[0])


def config_text() -> str | None:
    """Copies every setting of the VRML format with its default as format resource text; edit lines
    and pass them as config_text.

    The text is UTF-8 and NUL-terminated. When passed as config_text, unknown keys are ignored
    and a malformed line rejects the whole text ( CGL_FORMAT_ERROR ).
    """
    c0 = ffi.new('size_t *')
    _k.sized(_io_vrml.cgl_io_vrml_config_text(ffi.NULL, 0, c0))
    n0 = int(c0[0])
    b_value = ffi.new('char[]', n0) if n0 else ffi.NULL
    _check(_io_vrml.cgl_io_vrml_config_text(b_value, n0, c0))
    n0 = _k.within(int(c0[0]), n0)
    return ffi.buffer(
        b_value,
        max(n0 - 1, 0),
    )[:].decode('utf-8', 'replace') if max(n0 - 1, 0) else ''


def read_memory_tds(
    data: bytes,
    options: T.IoVrmlReadOptions | None = None,
    **overrides,
) -> T.IoVrmlReadMemoryTdsResult:
    """Reads VRML data from memory into a freshly-created graph.

    Args:
        data: Readable bytes, read during the call.
    """
    keep: list = []
    a_data = _k.byte_in(data, keep)
    n_data = len(data)
    a_options = _k.options_in(T.IoVrmlReadOptions, options, overrides, keep, False)
    o_graph = ffi.new('cgl_graph_t **')
    o_root = ffi.new('cgl_node_id_t *')
    o_report = ffi.new('cgl_de_report_t *')
    _de.cgl_de_report_init(o_report)
    _check(
        _io_vrml.cgl_io_vrml_read_memory_tds(a_data, n_data, a_options, o_graph, o_root, o_report)
    )
    return T.IoVrmlReadMemoryTdsResult(
        _O.Graph._adopt(o_graph[0]),
        T.NodeId._from_c(o_root[0]),
        T.DeReport._from_c(o_report[0]),
    )


def read_tds(
    path: str,
    options: T.IoVrmlReadOptions | None = None,
    **overrides,
) -> T.IoVrmlReadTdsResult:
    """Reads a VRML file into a freshly-created graph.

    Args:
        path: NUL-terminated UTF-8 path.
    """
    keep: list = []
    a_path = _k.string_in(path, keep)
    a_options = _k.options_in(T.IoVrmlReadOptions, options, overrides, keep, False)
    o_graph = ffi.new('cgl_graph_t **')
    o_root = ffi.new('cgl_node_id_t *')
    o_report = ffi.new('cgl_de_report_t *')
    _de.cgl_de_report_init(o_report)
    _check(_io_vrml.cgl_io_vrml_read_tds(a_path, a_options, o_graph, o_root, o_report))
    return T.IoVrmlReadTdsResult(
        _O.Graph._adopt(o_graph[0]),
        T.NodeId._from_c(o_root[0]),
        T.DeReport._from_c(o_report[0]),
    )
