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
"""Generated operations of module bool_."""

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

_bool = _runtime.library('bool')


class _GraphBool(*_mixins('Graph.bool_')):
    """Operations of module bool_ on Graph: ``graph.bool_``."""

    __slots__ = ('_o',)

    def __init__(self, owner) -> None:
        self._o = owner

    def common_tds(
        self,
        objects: Sequence[T.NodeId],
        tools: Sequence[T.NodeId],
        options: T.BoolOptions | None = None,
        **overrides,
    ) -> T.NodeId:
        """Boolean Common (intersection) of two argument groups.

        Arguments may have any dimension; the result has the minimum dimension among the inputs.

        Args:
            objects: Array of input NodeIds that already live in graph.
            tools: Array of input NodeIds that already live in graph.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_objects = _k.array_in('cgl_node_id_t', 'id', 'NodeId', objects, keep)
        n_objects = len(objects)
        a_tools = _k.array_in('cgl_node_id_t', 'id', 'NodeId', tools, keep)
        n_tools = len(tools)
        a_options = _k.options_in(T.BoolOptions, options, overrides, keep, False)
        o_root = ffi.new('cgl_node_id_t *')
        _check(
            _bool.cgl_bool_common_tds(p, a_objects, n_objects, a_tools, n_tools, a_options, o_root)
        )
        return T.NodeId._from_c(o_root[0])

    def cut_tds(
        self,
        objects: Sequence[T.NodeId],
        tools: Sequence[T.NodeId],
        options: T.BoolOptions | None = None,
        **overrides,
    ) -> T.NodeId:
        """Boolean Cut (objects minus tools).

        The result is added to graph as a single new topology root.

        Args:
            objects: Array of input NodeIds that already live in graph.
            tools: Array of input NodeIds that already live in graph.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_objects = _k.array_in('cgl_node_id_t', 'id', 'NodeId', objects, keep)
        n_objects = len(objects)
        a_tools = _k.array_in('cgl_node_id_t', 'id', 'NodeId', tools, keep)
        n_tools = len(tools)
        a_options = _k.options_in(T.BoolOptions, options, overrides, keep, False)
        o_root = ffi.new('cgl_node_id_t *')
        _check(_bool.cgl_bool_cut_tds(p, a_objects, n_objects, a_tools, n_tools, a_options, o_root))
        return T.NodeId._from_c(o_root[0])

    def fuse_tds(
        self,
        objects: Sequence[T.NodeId],
        tools: Sequence[T.NodeId],
        options: T.BoolOptions | None = None,
        **overrides,
    ) -> T.NodeId:
        """Boolean Fuse (union) of two argument groups.

        The result is added to graph as a single new topology root.

        Args:
            objects: Array of input NodeIds that already live in graph.
            tools: Array of input NodeIds that already live in graph.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_objects = _k.array_in('cgl_node_id_t', 'id', 'NodeId', objects, keep)
        n_objects = len(objects)
        a_tools = _k.array_in('cgl_node_id_t', 'id', 'NodeId', tools, keep)
        n_tools = len(tools)
        a_options = _k.options_in(T.BoolOptions, options, overrides, keep, False)
        o_root = ffi.new('cgl_node_id_t *')
        _check(
            _bool.cgl_bool_fuse_tds(p, a_objects, n_objects, a_tools, n_tools, a_options, o_root)
        )
        return T.NodeId._from_c(o_root[0])

    def section_tds(
        self,
        objects: Sequence[T.NodeId],
        tools: Sequence[T.NodeId],
        options: T.BoolOptions | None = None,
        **overrides,
    ) -> T.NodeId:
        """Boolean Section: the intersection edges and vertices of all arguments.

        Arguments may be of any shape. The result is a Compound of the section edges and vertices,
        added to graph as a single root.

        Args:
            objects: Array of input NodeIds that already live in graph.
            tools: Array of input NodeIds that already live in graph.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_objects = _k.array_in('cgl_node_id_t', 'id', 'NodeId', objects, keep)
        n_objects = len(objects)
        a_tools = _k.array_in('cgl_node_id_t', 'id', 'NodeId', tools, keep)
        n_tools = len(tools)
        a_options = _k.options_in(T.BoolOptions, options, overrides, keep, False)
        o_root = ffi.new('cgl_node_id_t *')
        _check(
            _bool.cgl_bool_section_tds(p, a_objects, n_objects, a_tools, n_tools, a_options, o_root)
        )
        return T.NodeId._from_c(o_root[0])

    def split_tds(
        self,
        objects: Sequence[T.NodeId],
        tools: Sequence[T.NodeId],
        options: T.BoolOptions | None = None,
        **overrides,
    ) -> T.NodeId:
        """Boolean Split: split each object using the tools as cutters.

        Tools contribute nothing to the result body; they merely partition the objects. The result
        is a Compound of the partitions, added as a single new topology root.

        Args:
            objects: Array of input NodeIds that already live in graph.
            tools: Array of input NodeIds that already live in graph.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_objects = _k.array_in('cgl_node_id_t', 'id', 'NodeId', objects, keep)
        n_objects = len(objects)
        a_tools = _k.array_in('cgl_node_id_t', 'id', 'NodeId', tools, keep)
        n_tools = len(tools)
        a_options = _k.options_in(T.BoolOptions, options, overrides, keep, False)
        o_root = ffi.new('cgl_node_id_t *')
        _check(
            _bool.cgl_bool_split_tds(p, a_objects, n_objects, a_tools, n_tools, a_options, o_root)
        )
        return T.NodeId._from_c(o_root[0])
