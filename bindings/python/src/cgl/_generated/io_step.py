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
"""Generated operations of module io_step."""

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
_io_step = _runtime.library('io_step')


class _GraphIoStep(*_mixins('Graph.io_step')):
    """Operations of module io_step on Graph: ``graph.io_step``."""

    __slots__ = ('_o',)

    def __init__(self, owner) -> None:
        self._o = owner

    def entities(self, type_name: str | None = None) -> array.array:
        """Copies the labels of the source entities of a type, in source order.

        An entity matches when its type, or any component type of a complex instance, equals
        type_name (ASCII case-insensitive). An unknown type is an empty result. Labels are the
        public key of all entity calls.

        Args:
            type_name: NUL-terminated type name, e.g. "ADVANCED_FACE".
        """
        p = self._o._as_ptr()
        keep: list = []
        a_type_name = _k.string_in(type_name, keep)
        c0 = ffi.new('size_t *')
        _k.sized(_io_step.cgl_io_step_entities(p, a_type_name, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        col_labels = _k.column('I', n0)
        b_labels = ffi.from_buffer('uint32_t[]', col_labels) if len(col_labels) else ffi.NULL
        _check(_io_step.cgl_io_step_entities(p, a_type_name, b_labels, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.trim(col_labels, n0)

    def entity_nodes(self, label: int) -> Sequence[T.IoStepLink]:
        """Copies the graph nodes a source entity produced.

        Contract as cgl_io_step_node_sources. Targets that are not nodes (references and
        supplemental items) are omitted; a geometry link is reported on the owning node. An entity
        that produced nothing is an empty result.

        Args:
            label: STEP label of the entity.
        """
        p = self._o._as_ptr()
        a_label = label
        c0 = ffi.new('size_t *')
        _k.sized(_io_step.cgl_io_step_entity_nodes(p, a_label, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_links = ffi.new('cgl_io_step_link_t[]', n0) if n0 else ffi.NULL
        _check(_io_step.cgl_io_step_entity_nodes(p, a_label, b_links, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_links, n0, T.IoStepLink._from_c)

    def entity_references(self, label: int, direction: T.IoStepReferenceDirection) -> array.array:
        """Copies the labels of the entities a source entity refers to, or that refer to it.

        Only resolved references count. Each neighbour appears once, in order of first reference.

        Args:
            label: STEP label of the entity.
            direction: Referenced entities or users.
        """
        p = self._o._as_ptr()
        a_label = label
        a_direction = int(direction)
        c0 = ffi.new('size_t *')
        _k.sized(_io_step.cgl_io_step_entity_references(p, a_label, a_direction, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        col_labels = _k.column('I', n0)
        b_labels = ffi.from_buffer('uint32_t[]', col_labels) if len(col_labels) else ffi.NULL
        _check(_io_step.cgl_io_step_entity_references(p, a_label, a_direction, b_labels, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.trim(col_labels, n0)

    def entity_types(self, labels: Sequence[int] | None = None) -> list[str]:
        """Copies the type names of many source entities into one packed UTF-8 buffer.

        A complex instance lists its component types joined by '+' in source order. An unknown label
        has an empty span without a NUL.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_labels = ffi.NULL if labels is None else _k.scalar_array_in('uint32_t', labels, keep)
        n_labels = 0 if labels is None else len(labels)
        n_rows = n_labels
        b_out_offsets = ffi.new('size_t[]', n_rows + 1)
        c0 = ffi.new('size_t *')
        _k.sized(
            _io_step.cgl_io_step_entity_types(p, a_labels, n_labels, b_out_offsets, ffi.NULL, 0, c0)
        )
        n0 = int(c0[0])
        b_names = ffi.new('char[]', n0) if n0 else ffi.NULL
        _check(
            _io_step.cgl_io_step_entity_types(p, a_labels, n_labels, b_out_offsets, b_names, n0, c0)
        )
        n0 = _k.within(int(c0[0]), n0)
        return _k.string_table(b_names, b_out_offsets, n_rows)

    def header(self, field: T.IoStepHeaderField) -> str | None:
        """Copies one header field of the graph's retained STEP source as UTF-8.

        The text ends with a NUL byte; an absent field is the empty string.

        Args:
            field: Header field.
        """
        p = self._o._as_ptr()
        a_field = int(field)
        c0 = ffi.new('size_t *')
        _k.sized(_io_step.cgl_io_step_header(p, a_field, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('char[]', n0) if n0 else ffi.NULL
        _check(_io_step.cgl_io_step_header(p, a_field, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return ffi.buffer(
            b_value,
            max(n0 - 1, 0),
        )[:].decode('utf-8', 'replace') if max(n0 - 1, 0) else ''

    def node_sources(self, node: T.NodeId) -> Sequence[T.IoStepLink]:
        """Copies the source entities a graph node came from.

        Links of the graph's retained import are returned with a cgl_io_step_link_state_t: edited
        targets stay visible as CHANGED. Links whose node was removed or detached are omitted. A
        geometry link is reported on the owning node. Rows follow the order the import recorded
        them.

        Args:
            node: Node to query.
        """
        p = self._o._as_ptr()
        a_node = _k.id_in(T.NodeId, node)
        c0 = ffi.new('size_t *')
        _k.sized(_io_step.cgl_io_step_node_sources(p, a_node, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_links = ffi.new('cgl_io_step_link_t[]', n0) if n0 else ffi.NULL
        _check(_io_step.cgl_io_step_node_sources(p, a_node, b_links, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_links, n0, T.IoStepLink._from_c)

    def report_issues(self) -> Sequence[T.IoStepIssue]:
        """Copies the non-fatal findings of the graph's STEP import, in report order. Contract as
        cgl_io_step_report_roots.
        """
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_io_step.cgl_io_step_report_issues(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_issues = ffi.new('cgl_io_step_issue_t[]', n0) if n0 else ffi.NULL
        _check(_io_step.cgl_io_step_report_issues(p, b_issues, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_issues, n0, T.IoStepIssue._from_c)

    def report_roots(self) -> Sequence[T.IoStepRoot]:
        """Copies the per-root outcomes of the graph's STEP import, in request order. Does not rerun
        the import.
        """
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_io_step.cgl_io_step_report_roots(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_roots = ffi.new('cgl_io_step_root_t[]', n0) if n0 else ffi.NULL
        _check(_io_step.cgl_io_step_report_roots(p, b_roots, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_roots, n0, T.IoStepRoot._from_c)

    def report_skipped(self) -> Sequence[T.IoStepSkipped]:
        """Copies the source items left out of the graph's STEP import, in source order. Contract as
        cgl_io_step_report_roots.
        """
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_io_step.cgl_io_step_report_skipped(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_skipped = ffi.new('cgl_io_step_skipped_t[]', n0) if n0 else ffi.NULL
        _check(_io_step.cgl_io_step_report_skipped(p, b_skipped, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_skipped, n0, T.IoStepSkipped._from_c)

    def write_memory_tds(
        self,
        options: T.IoStepWriteOptions | None = None,
        **overrides,
    ) -> T.IoStepWriteMemoryTdsResult:
        """Writes the whole graph as STEP data to caller memory; see cgl_io_step_write_tds.

        The data is produced on both calls.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.IoStepWriteOptions, options, overrides, keep, False)
        o_report = ffi.new('cgl_de_report_t *')
        _de.cgl_de_report_init(o_report)
        c0 = ffi.new('size_t *')
        _k.sized(_io_step.cgl_io_step_write_memory_tds(p, a_options, o_report, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_data = ffi.new('uint8_t[]', n0) if n0 else ffi.NULL
        _check(_io_step.cgl_io_step_write_memory_tds(p, a_options, o_report, b_data, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return T.IoStepWriteMemoryTdsResult(
            T.DeReport._from_c(o_report[0]),
            bytes(ffi.buffer(b_data, n0)) if n0 else b'',
        )

    def write_tds(
        self,
        path: str,
        options: T.IoStepWriteOptions | None = None,
        **overrides,
    ) -> T.DeReport:
        """Writes the whole graph to a STEP file: its root products, or its parentless topology.

        The file is written through an exchange document, so names, colors, layers, materials and
        assembly structure are kept. When unit is CGL_IO_STEP_LENGTH_UNIT_GRAPH and the graph unit
        is known, the file uses that unit.

        Args:
            path: NUL-terminated UTF-8 path; an existing file is overwritten.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_path = _k.string_in(path, keep)
        a_options = _k.options_in(T.IoStepWriteOptions, options, overrides, keep, False)
        o_report = ffi.new('cgl_de_report_t *')
        _de.cgl_de_report_init(o_report)
        _check(_io_step.cgl_io_step_write_tds(p, a_path, a_options, o_report))
        return T.DeReport._from_c(o_report[0])


def config_text() -> str | None:
    """Copies every setting of the STEP format with its default as format resource text; edit lines
    and pass them as config_text.

    The text is UTF-8 and NUL-terminated.
    """
    c0 = ffi.new('size_t *')
    _k.sized(_io_step.cgl_io_step_config_text(ffi.NULL, 0, c0))
    n0 = int(c0[0])
    b_value = ffi.new('char[]', n0) if n0 else ffi.NULL
    _check(_io_step.cgl_io_step_config_text(b_value, n0, c0))
    n0 = _k.within(int(c0[0]), n0)
    return ffi.buffer(
        b_value,
        max(n0 - 1, 0),
    )[:].decode('utf-8', 'replace') if max(n0 - 1, 0) else ''


def issue_code_name(code: int) -> str | None:
    """Returns the name of an issue code, for messages.

    Args:
        code: Value of cgl_io_step_issue_t::code.

    Returns:
        "UNKNOWN" if out of range.
    """
    a_code = code
    r = _io_step.cgl_io_step_issue_code_name(a_code)
    return _k.string_out(r)


def read(
    path: str,
    options: T.IoStepImportOptions | None = None,
    **overrides,
) -> T.IoStepReadResult:
    """Reads a STEP file into a new graph.

    A complete or partial import returns the graph with success. When every root failed, outcome
    is failed and the graph is empty. The detailed report stays on the graph until it is freed;
    it is graph-local: valid only for the graph that holds it. Units follow target_unit_meters;
    healing follows heal.

    Args:
        path: NUL-terminated UTF-8 path.
    """
    keep: list = []
    a_path = _k.string_in(path, keep)
    a_options = _k.options_in(T.IoStepImportOptions, options, overrides, keep, False)
    o_graph = ffi.new('cgl_graph_t **')
    o_root = ffi.new('cgl_node_id_t *')
    o_result = ffi.new('cgl_io_step_import_result_t *')
    _io_step.cgl_io_step_import_result_init(o_result)
    _check(_io_step.cgl_io_step_read(a_path, a_options, o_graph, o_root, o_result))
    return T.IoStepReadResult(
        _O.Graph._adopt(o_graph[0]),
        T.NodeId._from_c(o_root[0]),
        T.IoStepImportResult._from_c(o_result[0]),
    )


def read_memory(
    data: bytes,
    options: T.IoStepImportOptions | None = None,
    **overrides,
) -> T.IoStepReadMemoryResult:
    """Reads STEP data from memory into a new graph.

    Contract as cgl_io_step_read. The bytes are copied as needed and not retained.
    """
    keep: list = []
    a_data = _k.byte_in(data, keep)
    n_data = len(data)
    a_options = _k.options_in(T.IoStepImportOptions, options, overrides, keep, False)
    o_graph = ffi.new('cgl_graph_t **')
    o_root = ffi.new('cgl_node_id_t *')
    o_result = ffi.new('cgl_io_step_import_result_t *')
    _io_step.cgl_io_step_import_result_init(o_result)
    _check(_io_step.cgl_io_step_read_memory(a_data, n_data, a_options, o_graph, o_root, o_result))
    return T.IoStepReadMemoryResult(
        _O.Graph._adopt(o_graph[0]),
        T.NodeId._from_c(o_root[0]),
        T.IoStepImportResult._from_c(o_result[0]),
    )


def read_memory_tds(
    data: bytes,
    options: T.IoStepReadOptions | None = None,
    **overrides,
) -> T.IoStepReadMemoryTdsResult:
    """Reads STEP data from memory into a fresh graph; see cgl_io_step_read_tds.

    Args:
        data: Readable bytes.
    """
    keep: list = []
    a_data = _k.byte_in(data, keep)
    n_data = len(data)
    a_options = _k.options_in(T.IoStepReadOptions, options, overrides, keep, False)
    o_graph = ffi.new('cgl_graph_t **')
    o_root = ffi.new('cgl_node_id_t *')
    o_report = ffi.new('cgl_de_report_t *')
    _de.cgl_de_report_init(o_report)
    _check(
        _io_step.cgl_io_step_read_memory_tds(a_data, n_data, a_options, o_graph, o_root, o_report)
    )
    return T.IoStepReadMemoryTdsResult(
        _O.Graph._adopt(o_graph[0]),
        T.NodeId._from_c(o_root[0]),
        T.DeReport._from_c(o_report[0]),
    )


def read_tds(
    path: str,
    options: T.IoStepReadOptions | None = None,
    **overrides,
) -> T.IoStepReadTdsResult:
    """Reads a STEP file into a fresh graph.

    The file header (FILE_DESCRIPTION, FILE_NAME, FILE_SCHEMA) fills the graph header:
    description, source name, authors, organizations, preprocessor, originating system,
    authorization, source schemas, and the modification time when the time stamp is ISO 8601.

    Args:
        path: NUL-terminated UTF-8 path.
    """
    keep: list = []
    a_path = _k.string_in(path, keep)
    a_options = _k.options_in(T.IoStepReadOptions, options, overrides, keep, False)
    o_graph = ffi.new('cgl_graph_t **')
    o_root = ffi.new('cgl_node_id_t *')
    o_report = ffi.new('cgl_de_report_t *')
    _de.cgl_de_report_init(o_report)
    _check(_io_step.cgl_io_step_read_tds(a_path, a_options, o_graph, o_root, o_report))
    return T.IoStepReadTdsResult(
        _O.Graph._adopt(o_graph[0]),
        T.NodeId._from_c(o_root[0]),
        T.DeReport._from_c(o_report[0]),
    )
