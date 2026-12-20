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
"""Generated operations of module text."""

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

_text = _runtime.library('text')


class _GraphText(*_mixins('Graph.text')):
    """Operations of module text on Graph: ``graph.text``."""

    __slots__ = ('_o',)

    def __init__(self, owner) -> None:
        self._o = owner

    def make_faces(self, info: T.TextInfo | None = None, **overrides) -> T.NodeId:
        """Produces a Compound of planar faces from a string and inserts it into graph as a single root
        node.

        Multi-line input (newline-separated) is laid out with the alignment specified in info. When
        font_family does not match any installed font, or when individual glyphs are unsupported by
        the chosen face, a default fallback font is substituted without failing the call. Use
        font_path when you need a hard guarantee that a specific file is used; a missing file is
        reported as CGL_GEOMETRY_INVALID.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.TextInfo, info, overrides, keep, False)
        o_compound = ffi.new('cgl_node_id_t *')
        _check(_text.cgl_text_make_faces(p, a_info, o_compound))
        return T.NodeId._from_c(o_compound[0])

    def make_wires(self, info: T.TextInfo | None = None, **overrides) -> T.NodeId:
        """Produces a Compound of glyph outline wires from a string and inserts it into graph as a
        single root node.

        Layout, font selection, fallback and placement match cgl_text_make_faces. The wires are the
        boundary loops of the glyph faces: one closed wire per outer outline and per hole, in the
        placement of its glyph. Repeated characters share one wire definition per outline. The
        result contains no faces. Use the wires for laser and CNC paths, engraving curves and custom
        profiles. The wires are not filled; for filled glyphs use cgl_text_make_faces.

        Args:
            info: Same requirements as for cgl_text_make_faces.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.TextInfo, info, overrides, keep, False)
        o_compound = ffi.new('cgl_node_id_t *')
        _check(_text.cgl_text_make_wires(p, a_info, o_compound))
        return T.NodeId._from_c(o_compound[0])

    def make_wires_tds(self, info: T.TextInfo | None = None, **overrides) -> T.NodeId:
        """Produces a Compound of glyph outline wires from a string and inserts it into graph as a
        single root node.

        Layout, font selection, fallback behavior, and placement match cgl_text_make_faces. See
        cgl_text_make_wires for the wire contract.

        Args:
            info: Same requirements as for cgl_text_make_faces; units and frame as in cgl_text_info_t.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.TextInfo, info, overrides, keep, False)
        o_compound = ffi.new('cgl_node_id_t *')
        _check(_text.cgl_text_make_wires_tds(p, a_info, o_compound))
        return T.NodeId._from_c(o_compound[0])


def measure(info: T.TextInfo | None = None, **overrides) -> T.TextMetrics:
    """Measures formatted text without inserting topology into a graph.

    Layout, font selection, fallback behavior, and alignment match cgl_text_make_faces. Metrics
    are reported in the local XY text coordinate system before info->placement is applied to
    generated topology. Use this to size labels, drawing annotations, engraving pockets, or
    downstream layout before creating faces or wires.
    """
    keep: list = []
    a_info = _k.options_in(T.TextInfo, info, overrides, keep, False)
    o_metrics = ffi.new('cgl_text_metrics_t *')
    _text.cgl_text_metrics_init(o_metrics)
    _check(_text.cgl_text_measure(a_info, o_metrics))
    return T.TextMetrics._from_c(o_metrics[0])
