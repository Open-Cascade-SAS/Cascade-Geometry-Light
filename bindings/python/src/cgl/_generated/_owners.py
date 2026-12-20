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
"""Native owner classes composed from the per-module method groups."""

from __future__ import annotations

import array
from collections.abc import Iterable, Sequence
from typing import Iterator

from .. import _codec as _k, _runtime
from .._compositions import mixins as _mixins
from .._errors import check as _check
from .._handles import Group, _Handle
from . import _types as T
from ._raw import ffi
from . import bool_
from . import core
from . import de
from . import geom
from . import heal
from . import io_brep
from . import io_gltf
from . import io_iges
from . import io_obj
from . import io_ply
from . import io_step
from . import io_stl
from . import io_vrml
from . import mesh
from . import prim
from . import text
from . import topo
from . import viz

_O = __import__('sys').modules[__name__]

_geom = _runtime.library('geom')
_topo = _runtime.library('topo')
_viz = _runtime.library('viz')


class GraphRevisionDiff(_Handle, *_mixins('GraphRevisionDiff', topo._GraphRevisionDiffMethods,)):
    """Owner of a native cgl_graph_revision_diff_t; use as a context manager or call close()."""

    __slots__ = ()
    _c_typename = 'cgl_graph_revision_diff_t *'

    @staticmethod
    def _free_fn(pointer) -> None:
        _topo.cgl_graph_revision_diff_free(pointer)


class GraphRevision(_Handle, *_mixins('GraphRevision', topo._GraphRevisionMethods,)):
    """Owner of a native cgl_graph_revision_t; use as a context manager or call close()."""

    __slots__ = ()
    _c_typename = 'cgl_graph_revision_t *'

    @staticmethod
    def _free_fn(pointer) -> None:
        _topo.cgl_graph_revision_free(pointer)


class Graph(_Handle, *_mixins('Graph', )):
    """Owner of a native cgl_graph_t; use as a context manager or call close()."""

    __slots__ = ()
    _c_typename = 'cgl_graph_t *'

    @staticmethod
    def _free_fn(pointer) -> None:
        _geom.cgl_graph_free(pointer)

    bool_ = Group('bool_', '_GraphBool')

    geom = Group('geom', '_GraphGeom')

    heal = Group('heal', '_GraphHeal')

    io_brep = Group('io_brep', '_GraphIoBrep')

    io_gltf = Group('io_gltf', '_GraphIoGltf')

    io_iges = Group('io_iges', '_GraphIoIges')

    io_obj = Group('io_obj', '_GraphIoObj')

    io_ply = Group('io_ply', '_GraphIoPly')

    io_step = Group('io_step', '_GraphIoStep')

    io_stl = Group('io_stl', '_GraphIoStl')

    io_vrml = Group('io_vrml', '_GraphIoVrml')

    mesh = Group('mesh', '_GraphMesh')

    prim = Group('prim', '_GraphPrim')

    text = Group('text', '_GraphText')

    topo = Group('topo', '_GraphTopo')

    viz = Group('viz', '_GraphViz')

    def __init__(self) -> None:
        """Creates an empty graph.

        The returned graph owns all topology, standalone geometry, metadata, mesh state, and derived
        caches subsequently added to it.
        """
        super().__init__()
        o_graph = ffi.new('cgl_graph_t **')
        _check(_geom.cgl_graph_create(o_graph))
        self._ptr = o_graph[0]


class SketchSolver(_Handle, *_mixins('SketchSolver', geom._SketchSolverMethods,)):
    """Owner of a native cgl_sketch_solver_t; use as a context manager or call close()."""

    __slots__ = ()
    _c_typename = 'cgl_sketch_solver_t *'

    @staticmethod
    def _free_fn(pointer) -> None:
        _geom.cgl_sketch_solver_free(pointer)

    def __init__(
        self,
        entities: Sequence[T.SketchEntity],
        parameters: Sequence[float],
        fixed: bytes,
        knots: Sequence[float],
        multiplicities: Sequence[int],
        constraints: Sequence[T.SketchConstraint],
        curve_parameters: Sequence[T.SketchCurveParameter],
        curve_spans: Sequence[T.SketchCurveSpan],
        options: T.SketchSolverOptions | None = None,
        **overrides,
    ) -> None:
        """Create an isolated session by copying parameter blocks, locks and constraints.

        Args:
            fixed: An array of zero/free or one/fixed bytes. The weight scale of a rational entity is fixed by a locked weight; otherwise the first weight is held at its input value.
            knots: An array of distinct native B-spline knots.
            multiplicities: An array of native multiplicities.
            constraints: An array of values.
            curve_parameters: Array of shared coordinates.
            curve_spans: Array of retained intervals.
            options: Initialized numerical policy.
        """
        super().__init__()
        keep: list = []
        a_entities = _k.array_in('cgl_sketch_entity_t', 'record', 'SketchEntity', entities, keep)
        n_entities = len(entities)
        a_parameters = _k.scalar_array_in('double', parameters, keep)
        n_parameters = len(parameters)
        a_fixed = _k.byte_in(fixed, keep)
        n_fixed = len(fixed)
        a_knots = _k.scalar_array_in('double', knots, keep)
        n_knots = len(knots)
        a_multiplicities = _k.scalar_array_in('int32_t', multiplicities, keep)
        n_multiplicities = len(multiplicities)
        a_constraints = _k.array_in(
            'cgl_sketch_constraint_t',
            'record',
            'SketchConstraint',
            constraints,
            keep,
        )
        n_constraints = len(constraints)
        a_curve_parameters = _k.array_in(
            'cgl_sketch_curve_parameter_t',
            'record',
            'SketchCurveParameter',
            curve_parameters,
            keep,
        )
        n_curve_parameters = len(curve_parameters)
        a_curve_spans = _k.array_in(
            'cgl_sketch_curve_span_t',
            'record',
            'SketchCurveSpan',
            curve_spans,
            keep,
        )
        n_curve_spans = len(curve_spans)
        a_options = _k.options_in(T.SketchSolverOptions, options, overrides, keep, False)
        o_solver = ffi.new('cgl_sketch_solver_t **')
        _check(
            _geom.cgl_sketch_solver_create(
                a_entities,
                n_entities,
                a_parameters,
                n_parameters,
                a_fixed,
                n_fixed,
                a_knots,
                n_knots,
                a_multiplicities,
                n_multiplicities,
                a_constraints,
                n_constraints,
                a_curve_parameters,
                n_curve_parameters,
                a_curve_spans,
                n_curve_spans,
                a_options,
                o_solver,
            )
        )
        self._ptr = o_solver[0]


class Classifier(_Handle, *_mixins('Classifier', topo._ClassifierMethods,)):
    """Owner of a native cgl_topo_classifier_t; use as a context manager or call close()."""

    __slots__ = ()
    _c_typename = 'cgl_topo_classifier_t *'

    @staticmethod
    def _free_fn(pointer) -> None:
        _topo.cgl_topo_classifier_free(pointer)


class Driver(_Handle, *_mixins('Driver', viz._DriverMethods,)):
    """Owner of a native cgl_viz_driver_t; use as a context manager or call close()."""

    __slots__ = ()
    _c_typename = 'cgl_viz_driver_t *'

    @staticmethod
    def _free_fn(pointer) -> None:
        _viz.cgl_viz_driver_free(pointer)

    _automatic_release = False

    def __init__(self, options: T.VizDriverOptions | None = None, **overrides) -> None:
        """Creates the process-local visualization driver.

        Browser WASM requires Module.canvas with id "canvas" on the browser thread. One driver and
        one view may be live at a time. After context loss, release the viewer stack and recreate it
        after restoration.

        Args:
            options: Optional.
        """
        super().__init__()
        keep: list = []
        a_options = _k.options_in(T.VizDriverOptions, options, overrides, keep, False)
        o_driver = ffi.new('cgl_viz_driver_t **')
        _check(_viz.cgl_viz_driver_create(a_options, o_driver))
        self._ptr = o_driver[0]


class Pmi(_Handle, *_mixins('Pmi', viz._PmiMethods,)):
    """Owner of a native cgl_viz_pmi_t; use as a context manager or call close()."""

    __slots__ = ()
    _c_typename = 'cgl_viz_pmi_t *'

    @staticmethod
    def _free_fn(pointer) -> None:
        _viz.cgl_viz_pmi_free(pointer)

    _automatic_release = False


class Presentable(_Handle, *_mixins('Presentable', viz._PresentableMethods,)):
    """Owner of a native cgl_viz_presentable_t; use as a context manager or call close()."""

    __slots__ = ()
    _c_typename = 'cgl_viz_presentable_t *'

    @staticmethod
    def _free_fn(pointer) -> None:
        _viz.cgl_viz_presentable_free(pointer)

    _automatic_release = False


class View(_Handle, *_mixins('View', viz._ViewMethods,)):
    """Owner of a native cgl_viz_view_t; use as a context manager or call close()."""

    __slots__ = ()
    _c_typename = 'cgl_viz_view_t *'

    @staticmethod
    def _free_fn(pointer) -> None:
        _viz.cgl_viz_view_free(pointer)

    _automatic_release = False


class Viewer(_Handle, *_mixins('Viewer', viz._ViewerMethods,)):
    """Owner of a native cgl_viz_viewer_t; use as a context manager or call close()."""

    __slots__ = ()
    _c_typename = 'cgl_viz_viewer_t *'

    @staticmethod
    def _free_fn(pointer) -> None:
        _viz.cgl_viz_viewer_free(pointer)

    _automatic_release = False


