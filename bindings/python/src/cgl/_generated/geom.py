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
"""Generated operations of module geom."""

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
_geom = _runtime.library('geom')


class _GraphGeom(*_mixins('Graph.geom')):
    """Operations of module geom on Graph: ``graph.geom``."""

    __slots__ = ('_o',)

    def __init__(self, owner) -> None:
        self._o = owner

    def curve_as_bezier(self, curve: T.CurveSubject) -> T.CurveBezier:
        """Describes a supplemental Bezier curve or an Edge backed by one.

        Args:
            curve: Non-owning supplemental-curve or Edge subject.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.CurveSubject, curve, keep, False)[0]
        o_descriptor = ffi.new('cgl_curve_bezier_t *')
        _check(_geom.cgl_curve_as_bezier(p, a_curve, o_descriptor))
        return T.CurveBezier._from_c(o_descriptor[0])

    def curve_as_bspline(self, curve: T.CurveSubject) -> T.CurveBspline:
        """Describes a supplemental B-spline curve or an Edge backed by one.

        Args:
            curve: Non-owning supplemental-curve or Edge subject.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.CurveSubject, curve, keep, False)[0]
        o_descriptor = ffi.new('cgl_curve_bspline_t *')
        _check(_geom.cgl_curve_as_bspline(p, a_curve, o_descriptor))
        return T.CurveBspline._from_c(o_descriptor[0])

    def curve_as_circle(self, curve_id: T.CurveId) -> T.GeomCircle:
        """Extracts circle data from a curve representation.

        Args:
            curve_id: Curve to extract; kind must be CGL_CURVE_KIND_CIRCLE.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        o_circle = ffi.new('cgl_geom_circle_t *')
        _check(_geom.cgl_curve_as_circle(p, a_curve_id, o_circle))
        return T.GeomCircle._from_c(o_circle[0])

    def curve_as_ellipse(self, curve_id: T.CurveId) -> T.GeomEllipse:
        """Extracts ellipse data from a curve representation.

        Args:
            curve_id: Curve to extract; kind must be CGL_CURVE_KIND_ELLIPSE.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        o_ellipse = ffi.new('cgl_geom_ellipse_t *')
        _check(_geom.cgl_curve_as_ellipse(p, a_curve_id, o_ellipse))
        return T.GeomEllipse._from_c(o_ellipse[0])

    def curve_as_hyperbola(self, curve_id: T.CurveId) -> T.GeomHyperbola:
        """Extracts hyperbola data from a curve representation.

        Args:
            curve_id: Curve to extract; kind must be CGL_CURVE_KIND_HYPERBOLA.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        o_hyperbola = ffi.new('cgl_geom_hyperbola_t *')
        _check(_geom.cgl_curve_as_hyperbola(p, a_curve_id, o_hyperbola))
        return T.GeomHyperbola._from_c(o_hyperbola[0])

    def curve_as_line(self, curve_id: T.CurveId) -> T.Axis1Placement:
        """Extracts line data from a curve representation.

        Args:
            curve_id: Curve to extract; kind must be CGL_CURVE_KIND_LINE.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        o_line = ffi.new('cgl_axis1_placement_t *')
        _check(_geom.cgl_curve_as_line(p, a_curve_id, o_line))
        return T.Axis1Placement._from_c(o_line[0])

    def curve_as_offset(self, curve_id: T.CurveId) -> T.CurveAsOffsetResult:
        """Extracts the scalar offset and reference direction of an offset curve.

        Args:
            curve_id: Curve to extract; kind must be CGL_CURVE_KIND_OFFSET.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        o_offset = ffi.new('double *')
        o_offset_dir = ffi.new('cgl_vector3_t *')
        _check(_geom.cgl_curve_as_offset(p, a_curve_id, o_offset, o_offset_dir))
        return T.CurveAsOffsetResult(o_offset[0], T.Vector3._from_c(o_offset_dir[0]))

    def curve_as_parabola(self, curve_id: T.CurveId) -> T.GeomParabola:
        """Extracts parabola data from a curve representation.

        Args:
            curve_id: Curve to extract; kind must be CGL_CURVE_KIND_PARABOLA.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        o_parabola = ffi.new('cgl_geom_parabola_t *')
        _check(_geom.cgl_curve_as_parabola(p, a_curve_id, o_parabola))
        return T.GeomParabola._from_c(o_parabola[0])

    def curve_as_trimmed(self, curve_id: T.CurveId) -> T.CurveAsTrimmedResult:
        """Extracts the parameter bounds of a trimmed curve.

        Reconstructing via cgl_curve_create_trimmed with the reported bounds and sense=1 reproduces
        an equivalent curve.

        Args:
            curve_id: Curve to extract; kind must be CGL_CURVE_KIND_TRIMMED.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        o_u_first = ffi.new('double *')
        o_u_last = ffi.new('double *')
        _check(_geom.cgl_curve_as_trimmed(p, a_curve_id, o_u_first, o_u_last))
        return T.CurveAsTrimmedResult(o_u_first[0], o_u_last[0])

    def curve_bezier_data(self, curve: T.CurveSubject) -> T.CurveBezierDataResult:
        """Copies all correlated Bezier curve arrays.

        The function validates every output before writing any array.

        Args:
            curve: Non-owning supplemental-curve or Edge subject.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.CurveSubject, curve, keep, False)[0]
        d = self._o.geom.curve_as_bezier(curve)
        n0 = int(d.pole_count)
        n1 = (int(d.pole_count)) if d.is_rational else 0
        b_poles = ffi.new('cgl_point3_t[]', n0) if n0 else ffi.NULL
        col_weights = _k.column('d', n1)
        b_weights = ffi.from_buffer('double[]', col_weights) if len(col_weights) else ffi.NULL
        _check(_geom.cgl_curve_bezier_data(p, a_curve, b_poles, n0, b_weights, n1))
        return T.CurveBezierDataResult(
            _k.CopiedArray(b_poles, n0, T.Point3._from_c),
            _k.trim(col_weights, n1),
        )

    def curve_bspline_data(self, curve: T.CurveSubject) -> T.CurveBsplineDataResult:
        """Copies all correlated B-spline curve arrays.

        Knots are distinct values with matching multiplicities. Flat-knot duplication is
        intentionally not part of the ABI. The function validates every output before writing any
        array.

        Args:
            curve: Non-owning supplemental-curve or Edge subject.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.CurveSubject, curve, keep, False)[0]
        d = self._o.geom.curve_as_bspline(curve)
        n0 = int(d.pole_count)
        n1 = (int(d.pole_count)) if d.is_rational else 0
        n2 = int(d.knot_count)
        n3 = int(d.knot_count)
        b_poles = ffi.new('cgl_point3_t[]', n0) if n0 else ffi.NULL
        col_weights = _k.column('d', n1)
        b_weights = ffi.from_buffer('double[]', col_weights) if len(col_weights) else ffi.NULL
        col_knots = _k.column('d', n2)
        b_knots = ffi.from_buffer('double[]', col_knots) if len(col_knots) else ffi.NULL
        col_multiplicities = _k.column('i', n3)
        b_multiplicities = ffi.from_buffer(
            'int32_t[]',
            col_multiplicities,
        ) if len(col_multiplicities) else ffi.NULL
        _check(
            _geom.cgl_curve_bspline_data(
                p,
                a_curve,
                b_poles,
                n0,
                b_weights,
                n1,
                b_knots,
                n2,
                b_multiplicities,
                n3,
            )
        )
        return T.CurveBsplineDataResult(
            _k.CopiedArray(b_poles, n0, T.Point3._from_c),
            _k.trim(col_weights, n1),
            _k.trim(col_knots, n2),
            _k.trim(col_multiplicities, n3),
        )

    def curve_continuity(self, curve_id: T.CurveId) -> T.Continuity:
        """Writes the continuity class of the curve.

        Args:
            curve_id: Curve to query.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        o_continuity = ffi.new('cgl_continuity_t *')
        _check(_geom.cgl_curve_continuity(p, a_curve_id, o_continuity))
        return _k.enum_value(T.Continuity, o_continuity[0])

    def curve_create_airfoil_naca4(
        self,
        info: T.CurveAirfoilNaca4Info | None = None,
        **overrides,
    ) -> T.CurveId:
        """Creates a B-spline curve approximating a NACA 4-digit airfoil profile.

        Generates cosine-spaced NACA profile samples and fits a B-spline curve through them. For a
        standard NACA 2412 profile, set max_camber=0.02, camber_position=0.4, and thickness=0.12.

        Args:
            info: Versioned airfoil parameters.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.CurveAirfoilNaca4Info, info, overrides, keep, False)
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_create_airfoil_naca4(p, a_info, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_create_approximated(
        self,
        info: T.CurveApproximatedInfo | None = None,
        **overrides,
    ) -> T.CurveId:
        """Fits a B-spline curve to the given points within tolerance.

        See cgl_curve_approximated_info_t.

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.CurveApproximatedInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_create_approximated(p, a_info, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_create_arc_of_circle_3pt(self, p1: T.Point3, p2: T.Point3, p3: T.Point3) -> T.CurveId:
        """Creates a trimmed circular arc through three 3D points.

        The arc runs from p1 through p2 to p3. The three points must not be collinear and must be
        distinct.

        Args:
            p1: First point.
            p2: Second point (intermediate).
            p3: Third point.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_p1 = _k.record_in(T.Point3, p1, keep, False)[0]
        a_p2 = _k.record_in(T.Point3, p2, keep, False)[0]
        a_p3 = _k.record_in(T.Point3, p3, keep, False)[0]
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_create_arc_of_circle_3pt(p, a_p1, a_p2, a_p3, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_create_bezier(
        self,
        info: T.CurveBezierCreateInfo | None = None,
        **overrides,
    ) -> T.CurveId:
        """Creates a 3D curve representation from a Bezier definition.

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.CurveBezierCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_create_bezier(p, a_info, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_create_bspline(
        self,
        info: T.CurveBsplineCreateInfo | None = None,
        **overrides,
    ) -> T.CurveId:
        """Creates a 3D curve representation from a B-spline definition."""
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.CurveBsplineCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_create_bspline(p, a_info, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_create_circle(self, circle: T.GeomCircle) -> T.CurveId:
        """Creates a 3D curve representation from a circle.

        Args:
            circle: Circle data (frame + radius). radius must be > 0.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_circle = _k.record_in(T.GeomCircle, circle, keep, False)[0]
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_create_circle(p, a_circle, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_create_ellipse(self, ellipse: T.GeomEllipse) -> T.CurveId:
        """Creates a 3D curve representation from an ellipse.

        Args:
            ellipse: Ellipse data. major_radius >= minor_radius > 0.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_ellipse = _k.record_in(T.GeomEllipse, ellipse, keep, False)[0]
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_create_ellipse(p, a_ellipse, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_create_helix(
        self,
        info: T.CurveHelixCreateInfo | None = None,
        **overrides,
    ) -> T.CurveId:
        """Creates one B-spline curve that approximates a cylindrical or tapered helix.

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.CurveHelixCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_create_helix(p, a_info, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_create_hyperbola(self, hyperbola: T.GeomHyperbola) -> T.CurveId:
        """Creates a 3D curve representation from a hyperbola.

        Args:
            hyperbola: Hyperbola data. Both radii must be > 0.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_hyperbola = _k.record_in(T.GeomHyperbola, hyperbola, keep, False)[0]
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_create_hyperbola(p, a_hyperbola, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_create_interpolated(
        self,
        info: T.CurveInterpolatedInfo | None = None,
        **overrides,
    ) -> T.CurveId:
        """Creates a B-spline curve that interpolates (passes through) the given points.

        Set is_periodic to close the curve at its first point; do not repeat that point at the end
        of the array. Consecutive points must be separated by more than tolerance. See
        cgl_curve_interpolated_info_t.

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.CurveInterpolatedInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_create_interpolated(p, a_info, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_create_line(self, line: T.Axis1Placement) -> T.CurveId:
        """Creates a 3D curve representation from a line.

        Args:
            line: Line data (origin + unit direction).
        """
        p = self._o._as_ptr()
        keep: list = []
        a_line = _k.record_in(T.Axis1Placement, line, keep, False)[0]
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_create_line(p, a_line, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_create_offset(
        self,
        info: T.CurveOffsetCreateInfo | None = None,
        **overrides,
    ) -> T.CurveId:
        """Creates an offset 3D curve.

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.CurveOffsetCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_create_offset(p, a_info, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_create_parabola(self, parabola: T.GeomParabola) -> T.CurveId:
        """Creates a 3D curve representation from a parabola.

        Args:
            parabola: Parabola data. focal_length must be > 0.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_parabola = _k.record_in(T.GeomParabola, parabola, keep, False)[0]
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_create_parabola(p, a_parabola, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_create_trimmed(
        self,
        info: T.CurveTrimmedCreateInfo | None = None,
        **overrides,
    ) -> T.CurveId:
        """Creates a trimmed 3D curve (bounded section of a basis curve).

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.CurveTrimmedCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_create_trimmed(p, a_info, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_eval_d0(self, curve: T.CurveSubject, u: float) -> T.Point3:
        """Evaluates a supplemental curve or Edge curve in its stored definition frame.

        An Edge subject uses the Edge's parameter range. The operation evaluates the curve directly
        and performs no placement lookup.

        Args:
            curve: Non-owning supplemental-curve or Edge subject.
            u: Finite parameter inside the subject's effective range.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.CurveSubject, curve, keep, False)[0]
        a_u = u
        o_point = ffi.new('cgl_point3_t *')
        _check(_geom.cgl_curve_eval_d0(p, a_curve, a_u, o_point))
        return T.Point3._from_c(o_point[0])

    def curve_eval_d0_many(
        self,
        curve: T.CurveSubject,
        parameters: Sequence[float] | None = None,
    ) -> T.CurveEvalD0ManyResult:
        """Evaluates a curve position at many parameters in its stored definition frame.

        Resolves curve once for the batch and evaluates each parameter in input order, preserving
        duplicates.

        Args:
            curve: Non-owning supplemental-curve or Edge subject.
            parameters: Array of parameters.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.CurveSubject, curve, keep, False)[0]
        a_parameters = ffi.NULL if parameters is None else _k.scalar_array_in(
            'double',
            parameters,
            keep,
        )
        n_parameters = 0 if parameters is None else len(parameters)
        n_rows = n_parameters
        b_points = ffi.new('cgl_point3_t[]', n_rows) if n_rows else ffi.NULL
        b_statuses = ffi.new('cgl_status_t[]', n_rows) if n_rows else ffi.NULL
        _check(
            _geom.cgl_curve_eval_d0_many(
                p,
                a_curve,
                a_parameters,
                n_parameters,
                b_points,
                b_statuses,
            )
        )
        return T.CurveEvalD0ManyResult(
            _k.CopiedArray(b_points, n_rows, T.Point3._from_c),
            _k.CopiedArray(b_statuses, n_rows, lambda v: _k.enum_value(T.Status, v)),
        )

    def curve_eval_d0_transformed(
        self,
        curve: T.CurveSubject,
        transform: T.Transform3,
        u: float,
    ) -> T.Point3:
        """Evaluates a curve point in an explicit caller-selected calculation frame.

        Args:
            curve: Non-owning supplemental-curve or Edge subject.
            transform: Similarity transform from definition to calculation frame.
            u: Finite parameter inside the subject's effective range.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.CurveSubject, curve, keep, False)[0]
        a_transform = _k.record_in(T.Transform3, transform, keep, False)[0]
        a_u = u
        o_point = ffi.new('cgl_point3_t *')
        _check(_geom.cgl_curve_eval_d0_transformed(p, a_curve, a_transform, a_u, o_point))
        return T.Point3._from_c(o_point[0])

    def curve_eval_d1(self, curve: T.CurveSubject, u: float) -> T.CurveD1Result:
        """Evaluates a curve through first derivative in its stored definition frame.

        Args:
            curve: Non-owning supplemental-curve or Edge subject.
            u: Finite parameter inside the subject's effective range.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.CurveSubject, curve, keep, False)[0]
        a_u = u
        o_result = ffi.new('cgl_curve_d1_result_t *')
        _check(_geom.cgl_curve_eval_d1(p, a_curve, a_u, o_result))
        return T.CurveD1Result._from_c(o_result[0])

    def curve_eval_d1_transformed(
        self,
        curve: T.CurveSubject,
        transform: T.Transform3,
        u: float,
    ) -> T.CurveD1Result:
        """Evaluates a curve through first derivative in an explicit calculation frame.

        Args:
            curve: Non-owning supplemental-curve or Edge subject.
            transform: Similarity transform from definition to calculation frame.
            u: Finite parameter inside the subject's effective range.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.CurveSubject, curve, keep, False)[0]
        a_transform = _k.record_in(T.Transform3, transform, keep, False)[0]
        a_u = u
        o_result = ffi.new('cgl_curve_d1_result_t *')
        _check(_geom.cgl_curve_eval_d1_transformed(p, a_curve, a_transform, a_u, o_result))
        return T.CurveD1Result._from_c(o_result[0])

    def curve_eval_d2(self, curve: T.CurveSubject, u: float) -> T.CurveD2Result:
        """Evaluates a curve through second derivative in its stored definition frame.

        Args:
            curve: Non-owning supplemental-curve or Edge subject.
            u: Finite parameter inside the subject's effective range.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.CurveSubject, curve, keep, False)[0]
        a_u = u
        o_result = ffi.new('cgl_curve_d2_result_t *')
        _check(_geom.cgl_curve_eval_d2(p, a_curve, a_u, o_result))
        return T.CurveD2Result._from_c(o_result[0])

    def curve_eval_d2_transformed(
        self,
        curve: T.CurveSubject,
        transform: T.Transform3,
        u: float,
    ) -> T.CurveD2Result:
        """Evaluates a curve through second derivative in an explicit calculation frame.

        Args:
            curve: Non-owning supplemental-curve or Edge subject.
            transform: Similarity transform from definition to calculation frame.
            u: Finite parameter inside the subject's effective range.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.CurveSubject, curve, keep, False)[0]
        a_transform = _k.record_in(T.Transform3, transform, keep, False)[0]
        a_u = u
        o_result = ffi.new('cgl_curve_d2_result_t *')
        _check(_geom.cgl_curve_eval_d2_transformed(p, a_curve, a_transform, a_u, o_result))
        return T.CurveD2Result._from_c(o_result[0])

    def curve_extrema_curve(
        self,
        curve_a: T.CurveId,
        curve_b: T.CurveId,
    ) -> Sequence[T.CurveCurveExtremum]:
        """Computes every extremum between two 3D curves.

        Both curves are used over their full parameter ranges; unbounded lines are allowed. The
        solutions are those found by a numerical search, so a complete set is not guaranteed for
        curves with many stationary pairs. Each call runs the numerical search, so a size-then-fill
        pair runs it twice; a buffer with room for the expected few solutions completes in one call.
        Solution order is unspecified; the smallest distance is the closest approach.

        A pair of curves with no stationary distance yields count 0 and success. Parallel curves
        have infinitely many extrema; that case reports CGL_UNSUPPORTED instead of a count.

        Args:
            curve_a: First curve ID.
            curve_b: Second curve ID.
        """
        p = self._o._as_ptr()
        a_curve_a = _k.id_in(T.CurveId, curve_a)
        a_curve_b = _k.id_in(T.CurveId, curve_b)
        c0 = ffi.new('size_t *')
        _k.sized(_geom.cgl_curve_extrema_curve(p, a_curve_a, a_curve_b, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_curve_curve_extremum_t[]', n0) if n0 else ffi.NULL
        _check(_geom.cgl_curve_extrema_curve(p, a_curve_a, a_curve_b, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.CurveCurveExtremum._from_c)

    def curve_extrema_surface(
        self,
        curve_id: T.CurveId,
        surface_id: T.SurfaceId,
    ) -> Sequence[T.CurveSurfaceExtremum]:
        """Computes every extremum between a 3D curve and a surface.

        Domains, counting, ordering and parallel handling follow cgl_curve_extrema_curve; the
        surface is used over its full U and V ranges. A curve reported as parallel to the surface
        (for example a line parallel to a plane) has infinitely many extrema and reports
        CGL_UNSUPPORTED.

        Args:
            curve_id: Curve ID.
            surface_id: Surface ID.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        c0 = ffi.new('size_t *')
        _k.sized(_geom.cgl_curve_extrema_surface(p, a_curve_id, a_surface_id, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_curve_surface_extremum_t[]', n0) if n0 else ffi.NULL
        _check(_geom.cgl_curve_extrema_surface(p, a_curve_id, a_surface_id, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.CurveSurfaceExtremum._from_c)

    def curve_is_closed(self, curve_id: T.CurveId) -> bool:
        """Writes 1 to out_is_closed if the curve is closed, 0 otherwise.

        A curve is closed when its start and end points coincide within the kernel's linear
        confusion tolerance. Periodic curves are always closed; the converse does not hold.

        Args:
            curve_id: Curve to query.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        o_is_closed = ffi.new('int32_t *')
        _check(_geom.cgl_curve_is_closed(p, a_curve_id, o_is_closed))
        return bool(o_is_closed[0])

    def curve_is_periodic(self, curve_id: T.CurveId) -> bool:
        """Writes 1 to out_is_periodic if the curve is periodic, 0 otherwise.

        Args:
            curve_id: Curve to query.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        o_is_periodic = ffi.new('int32_t *')
        _check(_geom.cgl_curve_is_periodic(p, a_curve_id, o_is_periodic))
        return bool(o_is_periodic[0])

    def curve_kind(self, curve_id: T.CurveId) -> T.CurveKind:
        """Writes the kind of geometry wrapped by a curve representation.

        Args:
            curve_id: Curve to query.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        o_kind = ffi.new('cgl_curve_kind_t *')
        _check(_geom.cgl_curve_kind(p, a_curve_id, o_kind))
        return _k.enum_value(T.CurveKind, o_kind[0])

    def curve_length(self, curve_id: T.CurveId) -> float:
        """Computes the length of the curve over its full parameter range.

        The length is computed by numerical integration; it is not meaningful for an unbounded curve
        (line, parabola, hyperbola), which has an infinite parameter range.

        Args:
            curve_id: Curve to measure.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        o_length = ffi.new('double *')
        _check(_geom.cgl_curve_length(p, a_curve_id, o_length))
        return o_length[0]

    def curve_parameter_range(self, curve_id: T.CurveId) -> T.CurveParameterRangeResult:
        """Writes the parameter range of the curve.

        Bounded analytic curves (full circles, ellipses) return [0, 2 pi ]. Trimmed and B-spline
        curves return their explicit range.

        Args:
            curve_id: Curve to query.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        o_u_min = ffi.new('double *')
        o_u_max = ffi.new('double *')
        _check(_geom.cgl_curve_parameter_range(p, a_curve_id, o_u_min, o_u_max))
        return T.CurveParameterRangeResult(o_u_min[0], o_u_max[0])

    def curve_project_point(
        self,
        curve_id: T.CurveId,
        point: T.Point3,
    ) -> T.CurveProjectPointResult:
        """Projects a 3D point onto the curve and writes the closest parameter.

        When several points are equally close (for example the center of a circle's plane), any one
        of them may be written.

        Args:
            curve_id: Curve to project onto.
            point: Point to project.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        a_point = _k.record_in(T.Point3, point, keep, False)[0]
        o_param = ffi.new('double *')
        o_distance = ffi.new('double *')
        _check(_geom.cgl_curve_project_point(p, a_curve_id, a_point, o_param, o_distance))
        return T.CurveProjectPointResult(o_param[0], o_distance[0])

    def curve_reverse(self, curve_id: T.CurveId) -> T.CurveId:
        """Creates a new curve representation that is the reversed copy of curve_id.

        The new ID refers to an independent curve stored in graph whose parameterization runs in the
        opposite direction: reversed(u) is the point of curve at the mirrored parameter; the
        parameter range of the result may differ from the source.

        Args:
            curve_id: Curve to reverse.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_reverse(p, a_curve_id, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_rotated(self, curve_id: T.CurveId, axis: T.Axis1Placement, angle: float) -> T.CurveId:
        """Creates a new curve representation by rotating curve_id.

        Convenience wrapper equivalent to applying a rotation transform.

        Args:
            curve_id: Curve to rotate.
            axis: Rotation axis (origin + direction).
            angle: Rotation angle in radians.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        a_axis = _k.record_in(T.Axis1Placement, axis, keep, False)[0]
        a_angle = angle
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_rotated(p, a_curve_id, a_axis, a_angle, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_scaled(self, curve_id: T.CurveId, origin: T.Point3, factor: float) -> T.CurveId:
        """Creates a new curve representation by scaling curve_id about origin.

        Convenience wrapper equivalent to applying a uniform scale transform about origin.

        Args:
            curve_id: Curve to scale.
            origin: Origin point for scaling.
            factor: Scale factor; must be non-zero.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        a_origin = _k.record_in(T.Point3, origin, keep, False)[0]
        a_factor = factor
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_scaled(p, a_curve_id, a_origin, a_factor, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_transformed(self, curve_id: T.CurveId, transform: T.Transform3) -> T.CurveId:
        """Creates a new curve representation by applying a 3D transform to curve_id.

        The new ID refers to an independent transformed copy stored in graph.

        Args:
            curve_id: Curve to transform.
            transform: Transform to apply; must be a finite similarity.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        a_transform = _k.record_in(T.Transform3, transform, keep, False)[0]
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_transformed(p, a_curve_id, a_transform, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve_translated(self, curve_id: T.CurveId, delta: T.Vector3) -> T.CurveId:
        """Creates a new curve representation by translating curve_id.

        Convenience wrapper equivalent to applying a translation transform.

        Args:
            curve_id: Curve to translate.
            delta: Translation vector.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        a_delta = _k.record_in(T.Vector3, delta, keep, False)[0]
        o_id = ffi.new('cgl_curve_id_t *')
        _check(_geom.cgl_curve_translated(p, a_curve_id, a_delta, o_id))
        return T.CurveId._from_c(o_id[0])

    def curve2d_as_bezier(self, curve: T.Curve2dSubject) -> T.Curve2dBezier:
        """Describes a supplemental 2D Bezier curve or a CoEdge backed by one.

        Args:
            curve: Non-owning supplemental-curve2d or CoEdge subject.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.Curve2dSubject, curve, keep, False)[0]
        o_descriptor = ffi.new('cgl_curve2d_bezier_t *')
        _check(_geom.cgl_curve2d_as_bezier(p, a_curve, o_descriptor))
        return T.Curve2dBezier._from_c(o_descriptor[0])

    def curve2d_as_bspline(self, curve: T.Curve2dSubject) -> T.Curve2dBspline:
        """Describes a supplemental 2D B-spline curve or a CoEdge backed by one.

        Args:
            curve: Non-owning supplemental-curve2d or CoEdge subject.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.Curve2dSubject, curve, keep, False)[0]
        o_descriptor = ffi.new('cgl_curve2d_bspline_t *')
        _check(_geom.cgl_curve2d_as_bspline(p, a_curve, o_descriptor))
        return T.Curve2dBspline._from_c(o_descriptor[0])

    def curve2d_as_circle(self, curve_id: T.Curve2dId) -> T.Geom2dCircle:
        """Extracts circle data from a 2D curve representation.

        Args:
            curve_id: Curve to extract; kind must be CGL_CURVE_KIND_CIRCLE.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        o_circle = ffi.new('cgl_geom2d_circle_t *')
        _check(_geom.cgl_curve2d_as_circle(p, a_curve_id, o_circle))
        return T.Geom2dCircle._from_c(o_circle[0])

    def curve2d_as_ellipse(self, curve_id: T.Curve2dId) -> T.Geom2dEllipse:
        """Extracts ellipse data from a 2D curve representation.

        Args:
            curve_id: Curve to extract; kind must be CGL_CURVE_KIND_ELLIPSE.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        o_ellipse = ffi.new('cgl_geom2d_ellipse_t *')
        _check(_geom.cgl_curve2d_as_ellipse(p, a_curve_id, o_ellipse))
        return T.Geom2dEllipse._from_c(o_ellipse[0])

    def curve2d_as_hyperbola(self, curve_id: T.Curve2dId) -> T.Geom2dHyperbola:
        """Extracts hyperbola data from a 2D curve representation.

        Args:
            curve_id: Curve to extract; kind must be CGL_CURVE_KIND_HYPERBOLA.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        o_hyperbola = ffi.new('cgl_geom2d_hyperbola_t *')
        _check(_geom.cgl_curve2d_as_hyperbola(p, a_curve_id, o_hyperbola))
        return T.Geom2dHyperbola._from_c(o_hyperbola[0])

    def curve2d_as_line(self, curve_id: T.Curve2dId) -> T.Geom2dLine:
        """Extracts line data from a 2D curve representation.

        Args:
            curve_id: Curve to extract; kind must be CGL_CURVE_KIND_LINE.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        o_line = ffi.new('cgl_geom2d_line_t *')
        _check(_geom.cgl_curve2d_as_line(p, a_curve_id, o_line))
        return T.Geom2dLine._from_c(o_line[0])

    def curve2d_as_offset(self, curve_id: T.Curve2dId) -> float:
        """Extracts the scalar offset of a 2D offset curve.

        Args:
            curve_id: Curve to extract; kind must be CGL_CURVE_KIND_OFFSET.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        o_offset = ffi.new('double *')
        _check(_geom.cgl_curve2d_as_offset(p, a_curve_id, o_offset))
        return o_offset[0]

    def curve2d_as_parabola(self, curve_id: T.Curve2dId) -> T.Geom2dParabola:
        """Extracts parabola data from a 2D curve representation.

        Args:
            curve_id: Curve to extract; kind must be CGL_CURVE_KIND_PARABOLA.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        o_parabola = ffi.new('cgl_geom2d_parabola_t *')
        _check(_geom.cgl_curve2d_as_parabola(p, a_curve_id, o_parabola))
        return T.Geom2dParabola._from_c(o_parabola[0])

    def curve2d_as_trimmed(self, curve_id: T.Curve2dId) -> T.Curve2dAsTrimmedResult:
        """Extracts the parameter bounds of a trimmed 2D curve.

        Args:
            curve_id: Curve to extract; kind must be CGL_CURVE_KIND_TRIMMED.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        o_u_first = ffi.new('double *')
        o_u_last = ffi.new('double *')
        _check(_geom.cgl_curve2d_as_trimmed(p, a_curve_id, o_u_first, o_u_last))
        return T.Curve2dAsTrimmedResult(o_u_first[0], o_u_last[0])

    def curve2d_bezier_data(self, curve: T.Curve2dSubject) -> T.Curve2dBezierDataResult:
        """Copies all correlated 2D Bezier arrays.

        Required capacities come from the descriptor: pole_count poles and, when has_weights is 1,
        pole_count weights. Equal stored weights are copied even for polynomial geometry. Every
        output is validated before any write.

        Args:
            curve: Non-owning supplemental-curve2d or CoEdge subject.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.Curve2dSubject, curve, keep, False)[0]
        d = self._o.geom.curve2d_as_bezier(curve)
        n0 = int(d.pole_count)
        n1 = (int(d.pole_count)) if d.has_weights else 0
        b_poles = ffi.new('cgl_point2_t[]', n0) if n0 else ffi.NULL
        col_weights = _k.column('d', n1)
        b_weights = ffi.from_buffer('double[]', col_weights) if len(col_weights) else ffi.NULL
        _check(_geom.cgl_curve2d_bezier_data(p, a_curve, b_poles, n0, b_weights, n1))
        return T.Curve2dBezierDataResult(
            _k.CopiedArray(b_poles, n0, T.Point2._from_c),
            _k.trim(col_weights, n1),
        )

    def curve2d_blend_arcs(
        self,
        info: T.Curve2dBlendArcInfo | None = None,
        **overrides,
    ) -> Sequence[T.Curve2dBlendArc]:
        """Computes all fixed-radius 2D blend-arc candidates tangent to two input 2D curves without
        modifying graph.

        Materialize any selected candidate into a single trimmed graph curve with
        cgl_curve2d_create_circle_arc.

        Args:
            info: Versioned solver inputs.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.Curve2dBlendArcInfo, info, overrides, keep, False)
        c0 = ffi.new('size_t *')
        _k.sized(_geom.cgl_curve2d_blend_arcs(p, a_info, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_arcs = ffi.new('cgl_curve2d_blend_arc_t[]', n0) if n0 else ffi.NULL
        _check(_geom.cgl_curve2d_blend_arcs(p, a_info, b_arcs, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_arcs, n0, T.Curve2dBlendArc._from_c)

    def curve2d_bspline_data(self, curve: T.Curve2dSubject) -> T.Curve2dBsplineDataResult:
        """Copies all correlated 2D B-spline arrays.

        Knots are distinct values with matching multiplicities. Flat-knot duplication is
        intentionally not part of the ABI. Every output is validated before any write.

        Args:
            curve: Non-owning supplemental-curve2d or CoEdge subject.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.Curve2dSubject, curve, keep, False)[0]
        d = self._o.geom.curve2d_as_bspline(curve)
        n0 = int(d.pole_count)
        n1 = (int(d.pole_count)) if d.is_rational else 0
        n2 = int(d.knot_count)
        n3 = int(d.knot_count)
        b_poles = ffi.new('cgl_point2_t[]', n0) if n0 else ffi.NULL
        col_weights = _k.column('d', n1)
        b_weights = ffi.from_buffer('double[]', col_weights) if len(col_weights) else ffi.NULL
        col_knots = _k.column('d', n2)
        b_knots = ffi.from_buffer('double[]', col_knots) if len(col_knots) else ffi.NULL
        col_multiplicities = _k.column('i', n3)
        b_multiplicities = ffi.from_buffer(
            'int32_t[]',
            col_multiplicities,
        ) if len(col_multiplicities) else ffi.NULL
        _check(
            _geom.cgl_curve2d_bspline_data(
                p,
                a_curve,
                b_poles,
                n0,
                b_weights,
                n1,
                b_knots,
                n2,
                b_multiplicities,
                n3,
            )
        )
        return T.Curve2dBsplineDataResult(
            _k.CopiedArray(b_poles, n0, T.Point2._from_c),
            _k.trim(col_weights, n1),
            _k.trim(col_knots, n2),
            _k.trim(col_multiplicities, n3),
        )

    def curve2d_circles_tangent_center_on_curve(
        self,
        info: T.Curve2dCircleTangentCenterOnCurveInfo | None = None,
        **overrides,
    ) -> Sequence[T.Geom2dCircle]:
        """Computes all 2D circles tangent to two curves with centers constrained to a curve.

        Solver runs once per call.

        Args:
            info: Versioned solver inputs.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(
            T.Curve2dCircleTangentCenterOnCurveInfo,
            info,
            overrides,
            keep,
            False,
        )
        c0 = ffi.new('size_t *')
        _k.sized(_geom.cgl_curve2d_circles_tangent_center_on_curve(p, a_info, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_circles = ffi.new('cgl_geom2d_circle_t[]', n0) if n0 else ffi.NULL
        _check(_geom.cgl_curve2d_circles_tangent_center_on_curve(p, a_info, b_circles, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_circles, n0, T.Geom2dCircle._from_c)

    def curve2d_circles_tangent_fixed_center(
        self,
        info: T.Curve2dCircleTangentFixedCenterInfo | None = None,
        **overrides,
    ) -> Sequence[T.Geom2dCircle]:
        """Computes all 2D circles tangent to a curve with a fixed center point.

        Solver runs once per call.

        Args:
            info: Versioned solver inputs.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.Curve2dCircleTangentFixedCenterInfo, info, overrides, keep, False)
        c0 = ffi.new('size_t *')
        _k.sized(_geom.cgl_curve2d_circles_tangent_fixed_center(p, a_info, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_circles = ffi.new('cgl_geom2d_circle_t[]', n0) if n0 else ffi.NULL
        _check(_geom.cgl_curve2d_circles_tangent_fixed_center(p, a_info, b_circles, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_circles, n0, T.Geom2dCircle._from_c)

    def curve2d_circles_tangent_to_three(
        self,
        info: T.Curve2dCircleTangentToThreeInfo | None = None,
        **overrides,
    ) -> Sequence[T.Geom2dCircle]:
        """Computes all 2D circles tangent to three input 2D curves.

        Solver runs once per call.

        Args:
            info: Versioned solver inputs.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.Curve2dCircleTangentToThreeInfo, info, overrides, keep, False)
        c0 = ffi.new('size_t *')
        _k.sized(_geom.cgl_curve2d_circles_tangent_to_three(p, a_info, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_circles = ffi.new('cgl_geom2d_circle_t[]', n0) if n0 else ffi.NULL
        _check(_geom.cgl_curve2d_circles_tangent_to_three(p, a_info, b_circles, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_circles, n0, T.Geom2dCircle._from_c)

    def curve2d_circles_tangent_to_two_radius(
        self,
        info: T.Curve2dCircleTangentToTwoRadiusInfo | None = None,
        **overrides,
    ) -> Sequence[T.Geom2dCircle]:
        """Computes all fixed-radius 2D circles tangent to two input 2D curves.

        Solver runs once per call.

        Args:
            info: Versioned solver inputs.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.Curve2dCircleTangentToTwoRadiusInfo, info, overrides, keep, False)
        c0 = ffi.new('size_t *')
        _k.sized(_geom.cgl_curve2d_circles_tangent_to_two_radius(p, a_info, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_circles = ffi.new('cgl_geom2d_circle_t[]', n0) if n0 else ffi.NULL
        _check(_geom.cgl_curve2d_circles_tangent_to_two_radius(p, a_info, b_circles, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_circles, n0, T.Geom2dCircle._from_c)

    def curve2d_continuity(self, curve_id: T.Curve2dId) -> T.Continuity:
        """Returns the continuity class of the 2D curve.

        Args:
            curve_id: Curve to query.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        o_continuity = ffi.new('cgl_continuity_t *')
        _check(_geom.cgl_curve2d_continuity(p, a_curve_id, o_continuity))
        return _k.enum_value(T.Continuity, o_continuity[0])

    def curve2d_create_bezier(
        self,
        info: T.Curve2dBezierCreateInfo | None = None,
        **overrides,
    ) -> T.Curve2dId:
        """Creates a 2D curve representation from a Bezier definition.

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.Curve2dBezierCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_curve2d_id_t *')
        _check(_geom.cgl_curve2d_create_bezier(p, a_info, o_id))
        return T.Curve2dId._from_c(o_id[0])

    def curve2d_create_bspline(
        self,
        info: T.Curve2dBsplineCreateInfo | None = None,
        **overrides,
    ) -> T.Curve2dId:
        """Creates a 2D curve representation from a B-spline definition.

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.Curve2dBsplineCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_curve2d_id_t *')
        _check(_geom.cgl_curve2d_create_bspline(p, a_info, o_id))
        return T.Curve2dId._from_c(o_id[0])

    def curve2d_create_circle(self, circle: T.Geom2dCircle) -> T.Curve2dId:
        """Creates a 2D curve representation from a circle.

        Args:
            circle: 2D circle data. radius must be > 0.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_circle = _k.record_in(T.Geom2dCircle, circle, keep, False)[0]
        o_id = ffi.new('cgl_curve2d_id_t *')
        _check(_geom.cgl_curve2d_create_circle(p, a_circle, o_id))
        return T.Curve2dId._from_c(o_id[0])

    def curve2d_create_circle_arc(self, arc: T.Curve2dBlendArc) -> T.Curve2dId:
        """Creates one trimmed 2D circular arc directly from a cgl_curve2d_blend_arc_t value without
        adding a separate basis circle to graph.

        Args:
            arc: Circle geometry, trimming bounds, and orientation sense.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_arc = _k.record_in(T.Curve2dBlendArc, arc, keep, False)[0]
        o_id = ffi.new('cgl_curve2d_id_t *')
        _check(_geom.cgl_curve2d_create_circle_arc(p, a_arc, o_id))
        return T.Curve2dId._from_c(o_id[0])

    def curve2d_create_ellipse(self, ellipse: T.Geom2dEllipse) -> T.Curve2dId:
        """Creates a 2D curve representation from an ellipse.

        Args:
            ellipse: 2D ellipse data.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_ellipse = _k.record_in(T.Geom2dEllipse, ellipse, keep, False)[0]
        o_id = ffi.new('cgl_curve2d_id_t *')
        _check(_geom.cgl_curve2d_create_ellipse(p, a_ellipse, o_id))
        return T.Curve2dId._from_c(o_id[0])

    def curve2d_create_hyperbola(self, hyperbola: T.Geom2dHyperbola) -> T.Curve2dId:
        """Creates a 2D curve representation from a hyperbola.

        Args:
            hyperbola: 2D hyperbola data.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_hyperbola = _k.record_in(T.Geom2dHyperbola, hyperbola, keep, False)[0]
        o_id = ffi.new('cgl_curve2d_id_t *')
        _check(_geom.cgl_curve2d_create_hyperbola(p, a_hyperbola, o_id))
        return T.Curve2dId._from_c(o_id[0])

    def curve2d_create_line(self, line: T.Geom2dLine) -> T.Curve2dId:
        """Creates a 2D curve representation from a line.

        Args:
            line: 2D line data.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_line = _k.record_in(T.Geom2dLine, line, keep, False)[0]
        o_id = ffi.new('cgl_curve2d_id_t *')
        _check(_geom.cgl_curve2d_create_line(p, a_line, o_id))
        return T.Curve2dId._from_c(o_id[0])

    def curve2d_create_offset(
        self,
        info: T.Curve2dOffsetCreateInfo | None = None,
        **overrides,
    ) -> T.Curve2dId:
        """Creates an offset 2D curve representation.

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.Curve2dOffsetCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_curve2d_id_t *')
        _check(_geom.cgl_curve2d_create_offset(p, a_info, o_id))
        return T.Curve2dId._from_c(o_id[0])

    def curve2d_create_parabola(self, parabola: T.Geom2dParabola) -> T.Curve2dId:
        """Creates a 2D curve representation from a parabola.

        Args:
            parabola: 2D parabola data. focal_length must be > 0.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_parabola = _k.record_in(T.Geom2dParabola, parabola, keep, False)[0]
        o_id = ffi.new('cgl_curve2d_id_t *')
        _check(_geom.cgl_curve2d_create_parabola(p, a_parabola, o_id))
        return T.Curve2dId._from_c(o_id[0])

    def curve2d_create_projected(
        self,
        info: T.Curve2dProjectedCreateInfo | None = None,
        **overrides,
    ) -> T.Curve2dProjectedResult:
        """Creates the 2D curve of a 3D curve that lies on a surface.

        The 2D curve is expressed in the surface U/V plane over the full parameter range of the 3D
        curve, so that evaluating the surface at the 2D curve reproduces the 3D curve. The curve is
        expected to lie on the surface; the result for a curve off the surface is its nearest-point
        projection when one exists, and is not a validity check.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.Curve2dProjectedCreateInfo, info, overrides, keep, False)
        o_result = ffi.new('cgl_curve2d_projected_result_t *')
        _geom.cgl_curve2d_projected_result_init(o_result)
        _check(_geom.cgl_curve2d_create_projected(p, a_info, o_result))
        return T.Curve2dProjectedResult._from_c(o_result[0])

    def curve2d_create_trimmed(
        self,
        info: T.Curve2dTrimmedCreateInfo | None = None,
        **overrides,
    ) -> T.Curve2dId:
        """Creates a trimmed 2D curve representation.

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.Curve2dTrimmedCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_curve2d_id_t *')
        _check(_geom.cgl_curve2d_create_trimmed(p, a_info, o_id))
        return T.Curve2dId._from_c(o_id[0])

    def curve2d_eval_d0(self, curve: T.Curve2dSubject, u: float) -> T.Point2:
        """Evaluates a supplemental 2D curve or CoEdge PCurve in stored UV coordinates.

        Args:
            curve: Non-owning supplemental-curve2d or CoEdge subject.
            u: Finite parameter inside the subject's effective range.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.Curve2dSubject, curve, keep, False)[0]
        a_u = u
        o_point = ffi.new('cgl_point2_t *')
        _check(_geom.cgl_curve2d_eval_d0(p, a_curve, a_u, o_point))
        return T.Point2._from_c(o_point[0])

    def curve2d_eval_d0_transformed(
        self,
        curve: T.Curve2dSubject,
        transform: T.Transform2,
        u: float,
    ) -> T.Point2:
        """Evaluates a 2D curve point through an explicit UV-space transform.

        Args:
            curve: Non-owning supplemental-curve2d or CoEdge subject.
            transform: Similarity transform from stored UV to calculation UV.
            u: Finite parameter inside the subject's effective range.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.Curve2dSubject, curve, keep, False)[0]
        a_transform = _k.record_in(T.Transform2, transform, keep, False)[0]
        a_u = u
        o_point = ffi.new('cgl_point2_t *')
        _check(_geom.cgl_curve2d_eval_d0_transformed(p, a_curve, a_transform, a_u, o_point))
        return T.Point2._from_c(o_point[0])

    def curve2d_eval_d1(self, curve: T.Curve2dSubject, u: float) -> T.Curve2dD1Result:
        """Evaluates a 2D curve through first derivative in stored UV coordinates.

        Args:
            curve: Non-owning supplemental-curve2d or CoEdge subject.
            u: Finite parameter inside the subject's effective range.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.Curve2dSubject, curve, keep, False)[0]
        a_u = u
        o_result = ffi.new('cgl_curve2d_d1_result_t *')
        _check(_geom.cgl_curve2d_eval_d1(p, a_curve, a_u, o_result))
        return T.Curve2dD1Result._from_c(o_result[0])

    def curve2d_eval_d1_transformed(
        self,
        curve: T.Curve2dSubject,
        transform: T.Transform2,
        u: float,
    ) -> T.Curve2dD1Result:
        """Evaluates a 2D curve through first derivative in an explicit UV frame.

        Args:
            curve: Non-owning supplemental-curve2d or CoEdge subject.
            transform: Similarity transform from stored UV to calculation UV.
            u: Finite parameter inside the subject's effective range.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.Curve2dSubject, curve, keep, False)[0]
        a_transform = _k.record_in(T.Transform2, transform, keep, False)[0]
        a_u = u
        o_result = ffi.new('cgl_curve2d_d1_result_t *')
        _check(_geom.cgl_curve2d_eval_d1_transformed(p, a_curve, a_transform, a_u, o_result))
        return T.Curve2dD1Result._from_c(o_result[0])

    def curve2d_eval_d2(self, curve: T.Curve2dSubject, u: float) -> T.Curve2dD2Result:
        """Evaluates a 2D curve through second derivative in stored UV coordinates.

        Args:
            curve: Non-owning supplemental-curve2d or CoEdge subject.
            u: Finite parameter inside the subject's effective range.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.Curve2dSubject, curve, keep, False)[0]
        a_u = u
        o_result = ffi.new('cgl_curve2d_d2_result_t *')
        _check(_geom.cgl_curve2d_eval_d2(p, a_curve, a_u, o_result))
        return T.Curve2dD2Result._from_c(o_result[0])

    def curve2d_eval_d2_transformed(
        self,
        curve: T.Curve2dSubject,
        transform: T.Transform2,
        u: float,
    ) -> T.Curve2dD2Result:
        """Evaluates a 2D curve through second derivative in an explicit UV frame.

        Args:
            curve: Non-owning supplemental-curve2d or CoEdge subject.
            transform: Similarity transform from stored UV to calculation UV.
            u: Finite parameter inside the subject's effective range.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve = _k.record_in(T.Curve2dSubject, curve, keep, False)[0]
        a_transform = _k.record_in(T.Transform2, transform, keep, False)[0]
        a_u = u
        o_result = ffi.new('cgl_curve2d_d2_result_t *')
        _check(_geom.cgl_curve2d_eval_d2_transformed(p, a_curve, a_transform, a_u, o_result))
        return T.Curve2dD2Result._from_c(o_result[0])

    def curve2d_is_closed(self, curve_id: T.Curve2dId) -> bool:
        """Writes 1 to out_is_closed if the 2D curve is closed, 0 otherwise.

        A 2D curve is closed when its start and end points coincide. Periodic curves are always
        closed; the converse does not hold.

        Args:
            curve_id: Curve to query.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        o_is_closed = ffi.new('int32_t *')
        _check(_geom.cgl_curve2d_is_closed(p, a_curve_id, o_is_closed))
        return bool(o_is_closed[0])

    def curve2d_is_periodic(self, curve_id: T.Curve2dId) -> bool:
        """Writes 1 to out_is_periodic if the 2D curve is periodic, 0 otherwise.

        Args:
            curve_id: Curve to query.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        o_is_periodic = ffi.new('int32_t *')
        _check(_geom.cgl_curve2d_is_periodic(p, a_curve_id, o_is_periodic))
        return bool(o_is_periodic[0])

    def curve2d_kind(self, curve_id: T.Curve2dId) -> T.CurveKind:
        """Returns the kind of geometry of a 2D curve representation.

        Args:
            curve_id: Curve to query.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        o_kind = ffi.new('cgl_curve_kind_t *')
        _check(_geom.cgl_curve2d_kind(p, a_curve_id, o_kind))
        return _k.enum_value(T.CurveKind, o_kind[0])

    def curve2d_length(self, curve_id: T.Curve2dId) -> float:
        """Computes the length of the 2D curve over its full parameter range.

        Args:
            curve_id: Curve to measure.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        o_length = ffi.new('double *')
        _check(_geom.cgl_curve2d_length(p, a_curve_id, o_length))
        return o_length[0]

    def curve2d_lines_tangent_through_point(
        self,
        info: T.Curve2dLineTangentThroughPointInfo | None = None,
        **overrides,
    ) -> Sequence[T.Geom2dLine]:
        """Computes all 2D lines tangent to a curve and passing through a point.

        Solver runs once per call.

        Args:
            info: Versioned solver inputs.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.Curve2dLineTangentThroughPointInfo, info, overrides, keep, False)
        c0 = ffi.new('size_t *')
        _k.sized(_geom.cgl_curve2d_lines_tangent_through_point(p, a_info, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_lines = ffi.new('cgl_geom2d_line_t[]', n0) if n0 else ffi.NULL
        _check(_geom.cgl_curve2d_lines_tangent_through_point(p, a_info, b_lines, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_lines, n0, T.Geom2dLine._from_c)

    def curve2d_lines_tangent_to_two(
        self,
        info: T.Curve2dLineTangentToTwoInfo | None = None,
        **overrides,
    ) -> Sequence[T.Geom2dLine]:
        """Computes all 2D lines tangent to two input 2D curves.

        Solver runs once per call.

        Args:
            info: Versioned solver inputs.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.Curve2dLineTangentToTwoInfo, info, overrides, keep, False)
        c0 = ffi.new('size_t *')
        _k.sized(_geom.cgl_curve2d_lines_tangent_to_two(p, a_info, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_lines = ffi.new('cgl_geom2d_line_t[]', n0) if n0 else ffi.NULL
        _check(_geom.cgl_curve2d_lines_tangent_to_two(p, a_info, b_lines, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_lines, n0, T.Geom2dLine._from_c)

    def curve2d_lines_tangent_with_angle(
        self,
        info: T.Curve2dLineTangentWithAngleInfo | None = None,
        **overrides,
    ) -> Sequence[T.Geom2dLine]:
        """Computes all 2D lines tangent to a curve at a fixed angle to a reference line.

        Solver runs once per call.

        Args:
            info: Versioned solver inputs.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.Curve2dLineTangentWithAngleInfo, info, overrides, keep, False)
        c0 = ffi.new('size_t *')
        _k.sized(_geom.cgl_curve2d_lines_tangent_with_angle(p, a_info, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_lines = ffi.new('cgl_geom2d_line_t[]', n0) if n0 else ffi.NULL
        _check(_geom.cgl_curve2d_lines_tangent_with_angle(p, a_info, b_lines, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_lines, n0, T.Geom2dLine._from_c)

    def curve2d_parameter_range(self, curve_id: T.Curve2dId) -> T.Curve2dParameterRangeResult:
        """Returns the parameter range of a 2D curve.

        Bounded analytic curves (circles, ellipses) return [0, 2*pi].

        Args:
            curve_id: Curve to query.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        o_u_min = ffi.new('double *')
        o_u_max = ffi.new('double *')
        _check(_geom.cgl_curve2d_parameter_range(p, a_curve_id, o_u_min, o_u_max))
        return T.Curve2dParameterRangeResult(o_u_min[0], o_u_max[0])

    def curve2d_project_point(
        self,
        curve_id: T.Curve2dId,
        point: T.Point2,
    ) -> T.Curve2dProjectPointResult:
        """Projects a 2D point onto the curve and returns the closest parameter.

        Args:
            curve_id: Curve to project onto.
            point: Point to project.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        a_point = _k.record_in(T.Point2, point, keep, False)[0]
        o_param = ffi.new('double *')
        o_distance = ffi.new('double *')
        _check(_geom.cgl_curve2d_project_point(p, a_curve_id, a_point, o_param, o_distance))
        return T.Curve2dProjectPointResult(o_param[0], o_distance[0])

    def curve2d_reverse(self, curve_id: T.Curve2dId) -> T.Curve2dId:
        """Creates a new 2D curve representation that is the reversed copy of curve_id.

        The returned rep owns an independent curve whose parameterization runs in the opposite
        direction.

        Args:
            curve_id: Curve to reverse.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        o_id = ffi.new('cgl_curve2d_id_t *')
        _check(_geom.cgl_curve2d_reverse(p, a_curve_id, o_id))
        return T.Curve2dId._from_c(o_id[0])

    def curve2d_rotated(self, curve_id: T.Curve2dId, angle: float) -> T.Curve2dId:
        """Creates a new 2D curve representation by rotating curve_id about the origin.

        Args:
            curve_id: Curve to rotate.
            angle: Rotation angle in radians.
        """
        p = self._o._as_ptr()
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        a_angle = angle
        o_id = ffi.new('cgl_curve2d_id_t *')
        _check(_geom.cgl_curve2d_rotated(p, a_curve_id, a_angle, o_id))
        return T.Curve2dId._from_c(o_id[0])

    def curve2d_scaled(self, curve_id: T.Curve2dId, origin: T.Point2, factor: float) -> T.Curve2dId:
        """Creates a new 2D curve representation by scaling curve_id about origin.

        Args:
            curve_id: Curve to scale.
            origin: Origin point for scaling.
            factor: Scale factor; must be non-zero.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        a_origin = _k.record_in(T.Point2, origin, keep, False)[0]
        a_factor = factor
        o_id = ffi.new('cgl_curve2d_id_t *')
        _check(_geom.cgl_curve2d_scaled(p, a_curve_id, a_origin, a_factor, o_id))
        return T.Curve2dId._from_c(o_id[0])

    def curve2d_support_assess(
        self,
        source: T.Curve2dSubject,
        analytic: T.Curve2dSubject,
    ) -> T.Curve2dSupportResult:
        """Bounds every point of a finite canonical Bezier/B-spline against an analytic support. Both
        subjects use the same explicit 2D coordinate frame and units. A CoEdge source uses its
        effective range. Target trims are ignored; line, circle, ellipse, parabola and the selected
        hyperbola branch are supported. Evaluation overrides and offsets are unsupported. The bound
        is conservative and the graph is not mutated.

        A successful call returns a typed algorithm status. Only SUCCESS has a bound. This does not
        prove equal finite extents, direction or parameter correspondence, and does not author a
        relation or permit automatic curve replacement.

        Args:
            source: Non-owning source definition or CoEdge subject.
            analytic: Non-owning analytic support definition or CoEdge subject.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_source = _k.record_in(T.Curve2dSubject, source, keep, False)[0]
        a_analytic = _k.record_in(T.Curve2dSubject, analytic, keep, False)[0]
        o_result = ffi.new('cgl_curve2d_support_result_t *')
        _geom.cgl_curve2d_support_result_init(o_result)
        _check(_geom.cgl_curve2d_support_assess(p, a_source, a_analytic, o_result))
        return T.Curve2dSupportResult._from_c(o_result[0])

    def curve2d_transformed(self, curve_id: T.Curve2dId, transform: T.Transform2) -> T.Curve2dId:
        """Creates an independent transformed 2D curve in the same graph.

        Accepts translation, rotation, reflection and uniform nonzero scaling. The source curve is
        unchanged. The result's parameterization may differ from the source; the
        cgl_curve2d_eval_*_transformed calls keep the original curve's parameters.

        Args:
            curve_id: Source curve ID in this graph.
            transform: Finite nonsingular 2D similarity matrix.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        a_transform = _k.record_in(T.Transform2, transform, keep, False)[0]
        o_id = ffi.new('cgl_curve2d_id_t *')
        _check(_geom.cgl_curve2d_transformed(p, a_curve_id, a_transform, o_id))
        return T.Curve2dId._from_c(o_id[0])

    def curve2d_translated(self, curve_id: T.Curve2dId, delta: T.Vector2) -> T.Curve2dId:
        """Creates a new 2D curve representation by translating curve_id.

        Args:
            curve_id: Curve to translate.
            delta: Translation vector in 2D.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_curve_id = _k.id_in(T.Curve2dId, curve_id)
        a_delta = _k.record_in(T.Vector2, delta, keep, False)[0]
        o_id = ffi.new('cgl_curve2d_id_t *')
        _check(_geom.cgl_curve2d_translated(p, a_curve_id, a_delta, o_id))
        return T.Curve2dId._from_c(o_id[0])

    def surface_area_tds(self, surface_id: T.SurfaceId) -> float:
        """Computes the surface area over the full bounded UV parameter domain.

        Unbounded surfaces, such as an infinite plane, cannot produce a finite area. The result is
        in squared model units.

        Args:
            surface_id: Surface ID owned by graph; not CGL_SURFACE_ID_INVALID.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_area = ffi.new('double *')
        _check(_geom.cgl_surface_area_tds(p, a_surface_id, o_area))
        return o_area[0]

    def surface_as_bezier(self, surface: T.SurfaceSubject) -> T.SurfaceBezier:
        """Describes a supplemental Bezier surface or a Face supported by one.

        Args:
            surface: Non-owning supplemental-surface or Face subject.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_surface = _k.record_in(T.SurfaceSubject, surface, keep, False)[0]
        o_descriptor = ffi.new('cgl_surface_bezier_t *')
        _check(_geom.cgl_surface_as_bezier(p, a_surface, o_descriptor))
        return T.SurfaceBezier._from_c(o_descriptor[0])

    def surface_as_bspline(self, surface: T.SurfaceSubject) -> T.SurfaceBspline:
        """Describes a supplemental B-spline surface or a Face supported by one.

        Args:
            surface: Non-owning supplemental-surface or Face subject.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_surface = _k.record_in(T.SurfaceSubject, surface, keep, False)[0]
        o_descriptor = ffi.new('cgl_surface_bspline_t *')
        _check(_geom.cgl_surface_as_bspline(p, a_surface, o_descriptor))
        return T.SurfaceBspline._from_c(o_descriptor[0])

    def surface_as_cone(self, surface_id: T.SurfaceId) -> T.GeomConicalSurface:
        """Extracts conical surface data.

        Args:
            surface_id: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_CONICAL.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_cone = ffi.new('cgl_geom_conical_surface_t *')
        _check(_geom.cgl_surface_as_cone(p, a_surface_id, o_cone))
        return T.GeomConicalSurface._from_c(o_cone[0])

    def surface_as_cylinder(self, surface_id: T.SurfaceId) -> T.GeomCylindricalSurface:
        """Extracts cylindrical surface data.

        Args:
            surface_id: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_CYLINDRICAL.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_cylinder = ffi.new('cgl_geom_cylindrical_surface_t *')
        _check(_geom.cgl_surface_as_cylinder(p, a_surface_id, o_cylinder))
        return T.GeomCylindricalSurface._from_c(o_cylinder[0])

    def surface_as_extrusion(self, surface_id: T.SurfaceId) -> T.Vector3:
        """Extracts the direction of a surface of linear extrusion.

        Args:
            surface_id: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_EXTRUSION.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_direction = ffi.new('cgl_vector3_t *')
        _check(_geom.cgl_surface_as_extrusion(p, a_surface_id, o_direction))
        return T.Vector3._from_c(o_direction[0])

    def surface_as_offset(self, surface_id: T.SurfaceId) -> float:
        """Extracts the signed offset distance of an offset surface.

        Args:
            surface_id: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_OFFSET.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_offset = ffi.new('double *')
        _check(_geom.cgl_surface_as_offset(p, a_surface_id, o_offset))
        return o_offset[0]

    def surface_as_plane(self, surface_id: T.SurfaceId) -> T.GeomPlane:
        """Extracts plane data from a surface.

        Args:
            surface_id: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_PLANE.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_plane = ffi.new('cgl_geom_plane_t *')
        _check(_geom.cgl_surface_as_plane(p, a_surface_id, o_plane))
        return T.GeomPlane._from_c(o_plane[0])

    def surface_as_rectangular_trimmed(
        self,
        surface_id: T.SurfaceId,
    ) -> T.SurfaceAsRectangularTrimmedResult:
        """Extracts the parametric trim bounds of a rectangular-trimmed surface.

        Args:
            surface_id: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_RECTANGULAR_TRIMMED.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_u_first = ffi.new('double *')
        o_u_last = ffi.new('double *')
        o_v_first = ffi.new('double *')
        o_v_last = ffi.new('double *')
        _check(
            _geom.cgl_surface_as_rectangular_trimmed(
                p,
                a_surface_id,
                o_u_first,
                o_u_last,
                o_v_first,
                o_v_last,
            )
        )
        return T.SurfaceAsRectangularTrimmedResult(
            o_u_first[0],
            o_u_last[0],
            o_v_first[0],
            o_v_last[0],
        )

    def surface_as_revolution(self, surface_id: T.SurfaceId) -> T.Axis1Placement:
        """Extracts the rotation axis of a surface of revolution.

        Args:
            surface_id: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_REVOLUTION.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_axis = ffi.new('cgl_axis1_placement_t *')
        _check(_geom.cgl_surface_as_revolution(p, a_surface_id, o_axis))
        return T.Axis1Placement._from_c(o_axis[0])

    def surface_as_sphere(self, surface_id: T.SurfaceId) -> T.GeomSphericalSurface:
        """Extracts spherical surface data.

        Args:
            surface_id: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_SPHERICAL.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_sphere = ffi.new('cgl_geom_spherical_surface_t *')
        _check(_geom.cgl_surface_as_sphere(p, a_surface_id, o_sphere))
        return T.GeomSphericalSurface._from_c(o_sphere[0])

    def surface_as_torus(self, surface_id: T.SurfaceId) -> T.GeomToroidalSurface:
        """Extracts toroidal surface data.

        Args:
            surface_id: Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_TOROIDAL.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_torus = ffi.new('cgl_geom_toroidal_surface_t *')
        _check(_geom.cgl_surface_as_torus(p, a_surface_id, o_torus))
        return T.GeomToroidalSurface._from_c(o_torus[0])

    def surface_bezier_data(self, surface: T.SurfaceSubject) -> T.SurfaceBezierDataResult:
        """Copies all correlated Bezier surface arrays.

        Poles and weights use row-major index u_index*v_pole_count+v_index, with v_pole_count from
        cgl_surface_as_bezier for the same subject. Every output is validated before any write.

        Args:
            surface: Non-owning supplemental-surface or Face subject.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_surface = _k.record_in(T.SurfaceSubject, surface, keep, False)[0]
        d = self._o.geom.surface_as_bezier(surface)
        n0 = int(d.u_pole_count) * int(d.v_pole_count)
        n1 = (int(d.u_pole_count) * int(d.v_pole_count)) if d.is_rational else 0
        b_poles = ffi.new('cgl_point3_t[]', n0) if n0 else ffi.NULL
        col_weights = _k.column('d', n1)
        b_weights = ffi.from_buffer('double[]', col_weights) if len(col_weights) else ffi.NULL
        _check(_geom.cgl_surface_bezier_data(p, a_surface, b_poles, n0, b_weights, n1))
        return T.SurfaceBezierDataResult(
            _k.CopiedArray(b_poles, n0, T.Point3._from_c),
            _k.trim(col_weights, n1),
        )

    def surface_bspline_data(self, surface: T.SurfaceSubject) -> T.SurfaceBsplineDataResult:
        """Copies all correlated B-spline surface arrays.

        Poles and weights use row-major index u_index*v_pole_count+v_index, with v_pole_count from
        cgl_surface_as_bspline for the same subject. Knots are distinct values with matching
        multiplicities; flat knots are intentionally not exposed. Every output is validated before
        any write.

        Args:
            surface: Non-owning supplemental-surface or Face subject.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_surface = _k.record_in(T.SurfaceSubject, surface, keep, False)[0]
        d = self._o.geom.surface_as_bspline(surface)
        n0 = int(d.u_pole_count) * int(d.v_pole_count)
        n1 = (int(d.u_pole_count) * int(d.v_pole_count)) if d.is_rational else 0
        n2 = int(d.u_knot_count)
        n3 = int(d.v_knot_count)
        n4 = int(d.u_knot_count)
        n5 = int(d.v_knot_count)
        b_poles = ffi.new('cgl_point3_t[]', n0) if n0 else ffi.NULL
        col_weights = _k.column('d', n1)
        b_weights = ffi.from_buffer('double[]', col_weights) if len(col_weights) else ffi.NULL
        col_u_knots = _k.column('d', n2)
        b_u_knots = ffi.from_buffer('double[]', col_u_knots) if len(col_u_knots) else ffi.NULL
        col_v_knots = _k.column('d', n3)
        b_v_knots = ffi.from_buffer('double[]', col_v_knots) if len(col_v_knots) else ffi.NULL
        col_u_multiplicities = _k.column('i', n4)
        b_u_multiplicities = ffi.from_buffer(
            'int32_t[]',
            col_u_multiplicities,
        ) if len(col_u_multiplicities) else ffi.NULL
        col_v_multiplicities = _k.column('i', n5)
        b_v_multiplicities = ffi.from_buffer(
            'int32_t[]',
            col_v_multiplicities,
        ) if len(col_v_multiplicities) else ffi.NULL
        _check(
            _geom.cgl_surface_bspline_data(
                p,
                a_surface,
                b_poles,
                n0,
                b_weights,
                n1,
                b_u_knots,
                n2,
                b_v_knots,
                n3,
                b_u_multiplicities,
                n4,
                b_v_multiplicities,
                n5,
            )
        )
        return T.SurfaceBsplineDataResult(
            _k.CopiedArray(b_poles, n0, T.Point3._from_c),
            _k.trim(col_weights, n1),
            _k.trim(col_u_knots, n2),
            _k.trim(col_v_knots, n3),
            _k.trim(col_u_multiplicities, n4),
            _k.trim(col_v_multiplicities, n5),
        )

    def surface_continuity(self, surface_id: T.SurfaceId) -> T.Continuity:
        """Returns the continuity class of the surface.

        Args:
            surface_id: Surface ID. Must be valid.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_continuity = ffi.new('cgl_continuity_t *')
        _check(_geom.cgl_surface_continuity(p, a_surface_id, o_continuity))
        return _k.enum_value(T.Continuity, o_continuity[0])

    def surface_create_approximated(
        self,
        info: T.SurfaceApproximatedInfo | None = None,
        **overrides,
    ) -> T.SurfaceId:
        """Fits a B-spline surface to the given point grid within tolerance.

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.SurfaceApproximatedInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_approximated(p, a_info, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_bezier(
        self,
        info: T.SurfaceBezierCreateInfo | None = None,
        **overrides,
    ) -> T.SurfaceId:
        """Creates a Bezier surface in the graph.

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.SurfaceBezierCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_bezier(p, a_info, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_bspline(
        self,
        info: T.SurfaceBsplineCreateInfo | None = None,
        **overrides,
    ) -> T.SurfaceId:
        """Creates a B-spline surface in the graph.

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.SurfaceBsplineCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_bspline(p, a_info, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_cone(self, cone: T.GeomConicalSurface) -> T.SurfaceId:
        """Creates a conical surface in the graph.

        Args:
            cone: Cone data. semi_angle is in radians and must be in (0, pi/2).
        """
        p = self._o._as_ptr()
        keep: list = []
        a_cone = _k.record_in(T.GeomConicalSurface, cone, keep, False)[0]
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_cone(p, a_cone, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_cylinder(self, cylinder: T.GeomCylindricalSurface) -> T.SurfaceId:
        """Creates a cylindrical surface in the graph.

        Args:
            cylinder: Cylinder data. radius must be > 0.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_cylinder = _k.record_in(T.GeomCylindricalSurface, cylinder, keep, False)[0]
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_cylinder(p, a_cylinder, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_extrusion(
        self,
        info: T.SurfaceExtrusionCreateInfo | None = None,
        **overrides,
    ) -> T.SurfaceId:
        """Creates a surface of linear extrusion in the graph.

        Args:
            info: Versioned create-info. The basis must be a valid 3D-curve ID.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.SurfaceExtrusionCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_extrusion(p, a_info, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_from_boundary_curves(
        self,
        info: T.SurfaceBoundaryCurvesCreateInfo | None = None,
        **overrides,
    ) -> T.SurfaceId:
        """Creates a B-spline surface from contiguous boundary curves.

        Fills the boundary curves with a surface. The input curves must form a compatible boundary
        loop or strip.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.SurfaceBoundaryCurvesCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_from_boundary_curves(p, a_info, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_from_curve_grid(
        self,
        info: T.SurfaceCurveGridCreateInfo | None = None,
        **overrides,
    ) -> T.SurfaceId:
        """Creates a B-spline surface from an intersecting U/V curve grid.

        Builds a Gordon surface. The input curves must form a compatible network where each
        U-direction curve intersects each V-direction curve.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.SurfaceCurveGridCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_from_curve_grid(p, a_info, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_from_point_grid(
        self,
        info: T.SurfacePointGridCreateInfo | None = None,
        **overrides,
    ) -> T.SurfaceId:
        """Creates a B-spline surface from a row-major point grid.

        Works in approximation or interpolation mode.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.SurfacePointGridCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_from_point_grid(p, a_info, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_gordon(
        self,
        info: T.SurfaceGordonCreateInfo | None = None,
        **overrides,
    ) -> T.SurfaceId:
        """Creates a Gordon B-spline surface from a profile/guide curve network.

        Builds a Gordon surface. The input curves must form a compatible intersecting network. Exact
        construction is used; incompatible networks and rational products exceeding the maximum
        supported degree fail with CGL_GEOMETRY_INVALID.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.SurfaceGordonCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_gordon(p, a_info, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_interpolated(
        self,
        info: T.SurfaceInterpolatedInfo | None = None,
        **overrides,
    ) -> T.SurfaceId:
        """Creates a B-spline surface that interpolates (passes through) the given point grid with
        uniform parameters.

        When is_u_periodic is set, the surface is made periodic in U.

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.SurfaceInterpolatedInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_interpolated(p, a_info, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_offset(
        self,
        info: T.SurfaceOffsetCreateInfo | None = None,
        **overrides,
    ) -> T.SurfaceId:
        """Creates an offset surface in the graph.

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.SurfaceOffsetCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_offset(p, a_info, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_pipe(
        self,
        info: T.SurfacePipeCreateInfo | None = None,
        **overrides,
    ) -> T.SurfacePipeResult:
        """Creates the surface swept by a section along a path.

        Exact surfaces are produced when the geometry allows it: a circle (or any section) swept
        along a line gives a cylinder or extrusion, and a circle along a circle gives a torus.
        Otherwise a B-spline approximation is built within tolerance, and error reports the achieved
        deviation. U runs along the section and V along the path.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.SurfacePipeCreateInfo, info, overrides, keep, False)
        o_result = ffi.new('cgl_surface_pipe_result_t *')
        _geom.cgl_surface_pipe_result_init(o_result)
        _check(_geom.cgl_surface_create_pipe(p, a_info, o_result))
        return T.SurfacePipeResult._from_c(o_result[0])

    def surface_create_plane(self, plane: T.GeomPlane) -> T.SurfaceId:
        """Creates a plane surface in the graph.

        Args:
            plane: Plane data.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_plane = _k.record_in(T.GeomPlane, plane, keep, False)[0]
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_plane(p, a_plane, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_plate(
        self,
        options: T.SurfacePlateOptions | None = None,
        **overrides,
    ) -> T.SurfacePlateResult:
        """Creates a B-spline surface fitted to point and curve constraints.

        At least one constraint is required. The constraints must be sufficient to define a plate,
        otherwise the call fails. Curves use their complete finite domains. The result is a
        supporting surface; it does not include trimming topology.

        The result may be an approximation that exceeds the requested tolerances. Set
        require_reported_tolerances to reject results whose reported curve, approximation or
        criterion errors exceed the corresponding input tolerances. Reported estimates do not bound
        final point derivatives. G2 constraints select C2 B-spline approximation.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.SurfacePlateOptions, options, overrides, keep, False)
        o_result = ffi.new('cgl_surface_plate_result_t *')
        _geom.cgl_surface_plate_result_init(o_result)
        _check(_geom.cgl_surface_create_plate(p, a_options, o_result))
        return T.SurfacePlateResult._from_c(o_result[0])

    def surface_create_rectangular_trimmed(
        self,
        info: T.SurfaceRectangularTrimmedCreateInfo | None = None,
        **overrides,
    ) -> T.SurfaceId:
        """Creates a rectangular-trimmed surface in the graph.

        Args:
            info: Versioned create-info.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.SurfaceRectangularTrimmedCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_rectangular_trimmed(p, a_info, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_revolution(
        self,
        info: T.SurfaceRevolutionCreateInfo | None = None,
        **overrides,
    ) -> T.SurfaceId:
        """Creates a surface of revolution in the graph.

        Args:
            info: Versioned create-info. The basis must be a valid 3D-curve ID.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.SurfaceRevolutionCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_revolution(p, a_info, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_ruled(self, curve_a: T.CurveId, curve_b: T.CurveId) -> T.SurfaceId:
        """Creates the ruled surface between two 3D curves.

        The surface joins points of equal normalized parameter: U runs along the curves and V runs
        from the first curve (V = 0) to the second (V = 1). Two parallel lines of equal direction
        give a plane. The curves must be finite.

        Args:
            curve_a: First boundary curve ID.
            curve_b: Second boundary curve ID.
        """
        p = self._o._as_ptr()
        a_curve_a = _k.id_in(T.CurveId, curve_a)
        a_curve_b = _k.id_in(T.CurveId, curve_b)
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_ruled(p, a_curve_a, a_curve_b, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_sphere(self, sphere: T.GeomSphericalSurface) -> T.SurfaceId:
        """Creates a spherical surface in the graph.

        Args:
            sphere: Sphere data. radius must be > 0.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_sphere = _k.record_in(T.GeomSphericalSurface, sphere, keep, False)[0]
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_sphere(p, a_sphere, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_through_sections(
        self,
        info: T.SurfaceSectionsCreateInfo | None = None,
        **overrides,
    ) -> T.SurfaceId:
        """Creates a B-spline surface that passes through ordered section curves.

        U runs along the sections and V runs across them, from the first section to the last,
        linearly between neighboring sections. Sections are brought to a common B-spline form; they
        must all be finite and either all periodic or all open. Two sections give the same surface
        as cgl_surface_create_ruled.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_info = _k.options_in(T.SurfaceSectionsCreateInfo, info, overrides, keep, False)
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_through_sections(p, a_info, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_create_torus(self, torus: T.GeomToroidalSurface) -> T.SurfaceId:
        """Creates a toroidal surface in the graph.

        Args:
            torus: Torus data. Both radii must be > 0 and major > minor.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_torus = _k.record_in(T.GeomToroidalSurface, torus, keep, False)[0]
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_create_torus(p, a_torus, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_eval_d0(self, surface: T.SurfaceSubject, u: float, v: float) -> T.Point3:
        """Evaluates a supplemental surface or Face support in its definition frame.

        A Face subject evaluates its supporting surface; trimming remains a topology concern and is
        not inferred by this function.

        Args:
            surface: Non-owning supplemental-surface or Face subject.
            u: Finite U parameter in the supporting-surface domain.
            v: Finite V parameter in the supporting-surface domain.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_surface = _k.record_in(T.SurfaceSubject, surface, keep, False)[0]
        a_u = u
        a_v = v
        o_point = ffi.new('cgl_point3_t *')
        _check(_geom.cgl_surface_eval_d0(p, a_surface, a_u, a_v, o_point))
        return T.Point3._from_c(o_point[0])

    def surface_eval_d0_transformed(
        self,
        surface: T.SurfaceSubject,
        transform: T.Transform3,
        u: float,
        v: float,
    ) -> T.Point3:
        """Evaluates a surface point in an explicit caller-selected calculation frame.

        Args:
            surface: Non-owning supplemental-surface or Face subject.
            transform: Similarity transform from definition to calculation frame.
            u: Finite U parameter in the supporting-surface domain.
            v: Finite V parameter in the supporting-surface domain.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_surface = _k.record_in(T.SurfaceSubject, surface, keep, False)[0]
        a_transform = _k.record_in(T.Transform3, transform, keep, False)[0]
        a_u = u
        a_v = v
        o_point = ffi.new('cgl_point3_t *')
        _check(_geom.cgl_surface_eval_d0_transformed(p, a_surface, a_transform, a_u, a_v, o_point))
        return T.Point3._from_c(o_point[0])

    def surface_eval_d1(self, surface: T.SurfaceSubject, u: float, v: float) -> T.SurfaceD1Result:
        """Evaluates a surface through first partial derivatives in its definition frame.

        Args:
            surface: Non-owning supplemental-surface or Face subject.
            u: Finite U parameter in the supporting-surface domain.
            v: Finite V parameter in the supporting-surface domain.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_surface = _k.record_in(T.SurfaceSubject, surface, keep, False)[0]
        a_u = u
        a_v = v
        o_result = ffi.new('cgl_surface_d1_result_t *')
        _check(_geom.cgl_surface_eval_d1(p, a_surface, a_u, a_v, o_result))
        return T.SurfaceD1Result._from_c(o_result[0])

    def surface_eval_d1_transformed(
        self,
        surface: T.SurfaceSubject,
        transform: T.Transform3,
        u: float,
        v: float,
    ) -> T.SurfaceD1Result:
        """Evaluates a surface through first derivatives in an explicit calculation frame.

        Args:
            surface: Non-owning supplemental-surface or Face subject.
            transform: Similarity transform from definition to calculation frame.
            u: Finite U parameter in the supporting-surface domain.
            v: Finite V parameter in the supporting-surface domain.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_surface = _k.record_in(T.SurfaceSubject, surface, keep, False)[0]
        a_transform = _k.record_in(T.Transform3, transform, keep, False)[0]
        a_u = u
        a_v = v
        o_result = ffi.new('cgl_surface_d1_result_t *')
        _check(_geom.cgl_surface_eval_d1_transformed(p, a_surface, a_transform, a_u, a_v, o_result))
        return T.SurfaceD1Result._from_c(o_result[0])

    def surface_eval_d2(self, surface: T.SurfaceSubject, u: float, v: float) -> T.SurfaceD2Result:
        """Evaluates a surface through second partial derivatives in its definition frame.

        Args:
            surface: Non-owning supplemental-surface or Face subject.
            u: Finite U parameter in the supporting-surface domain.
            v: Finite V parameter in the supporting-surface domain.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_surface = _k.record_in(T.SurfaceSubject, surface, keep, False)[0]
        a_u = u
        a_v = v
        o_result = ffi.new('cgl_surface_d2_result_t *')
        _check(_geom.cgl_surface_eval_d2(p, a_surface, a_u, a_v, o_result))
        return T.SurfaceD2Result._from_c(o_result[0])

    def surface_eval_d2_transformed(
        self,
        surface: T.SurfaceSubject,
        transform: T.Transform3,
        u: float,
        v: float,
    ) -> T.SurfaceD2Result:
        """Evaluates a surface through second derivatives in an explicit calculation frame.

        Args:
            surface: Non-owning supplemental-surface or Face subject.
            transform: Similarity transform from definition to calculation frame.
            u: Finite U parameter in the supporting-surface domain.
            v: Finite V parameter in the supporting-surface domain.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_surface = _k.record_in(T.SurfaceSubject, surface, keep, False)[0]
        a_transform = _k.record_in(T.Transform3, transform, keep, False)[0]
        a_u = u
        a_v = v
        o_result = ffi.new('cgl_surface_d2_result_t *')
        _check(_geom.cgl_surface_eval_d2_transformed(p, a_surface, a_transform, a_u, a_v, o_result))
        return T.SurfaceD2Result._from_c(o_result[0])

    def surface_extrema_surface(
        self,
        surface_a: T.SurfaceId,
        surface_b: T.SurfaceId,
    ) -> Sequence[T.SurfaceSurfaceExtremum]:
        """Computes every extremum between two surfaces.

        Both surfaces are used over their full U and V ranges, which must be finite; trim a plane or
        cylinder first with cgl_surface_create_rectangular_trimmed. Counting, ordering, completeness
        and element initialization follow cgl_curve_extrema_curve. Surfaces reported as parallel
        have infinitely many extrema and report CGL_UNSUPPORTED.

        Args:
            surface_a: First surface ID.
            surface_b: Second surface ID.
        """
        p = self._o._as_ptr()
        a_surface_a = _k.id_in(T.SurfaceId, surface_a)
        a_surface_b = _k.id_in(T.SurfaceId, surface_b)
        c0 = ffi.new('size_t *')
        _k.sized(_geom.cgl_surface_extrema_surface(p, a_surface_a, a_surface_b, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_surface_surface_extremum_t[]', n0) if n0 else ffi.NULL
        _check(_geom.cgl_surface_extrema_surface(p, a_surface_a, a_surface_b, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.SurfaceSurfaceExtremum._from_c)

    def surface_intersect_curve(
        self,
        surface_id: T.SurfaceId,
        curve_id: T.CurveId,
    ) -> Sequence[T.Point3]:
        """Computes intersection points between a curve and a surface.

        Uses a fixed default intersection tolerance.

        Args:
            surface_id: Surface ID. Must be valid.
            curve_id: 3D-curve ID. Must be valid.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        a_curve_id = _k.id_in(T.CurveId, curve_id)
        c0 = ffi.new('size_t *')
        _k.sized(_geom.cgl_surface_intersect_curve(p, a_surface_id, a_curve_id, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_point3_t[]', n0) if n0 else ffi.NULL
        _check(_geom.cgl_surface_intersect_curve(p, a_surface_id, a_curve_id, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.Point3._from_c)

    def surface_intersect_surface(
        self,
        surface_a: T.SurfaceId,
        surface_b: T.SurfaceId,
        tolerance: float,
    ) -> Sequence[T.CurveId]:
        """Intersects two surfaces and stores the intersection curves in the graph.

        With a buffer the call adds one 3D curve per intersection branch and writes their IDs in
        branch order; the same intersection is computed again, so concurrent graph changes between
        the two calls are not supported. Tangential contact, coincident surfaces and surfaces that
        do not meet yield count 0 with success. Each result is a bounded curve; a plane
        perpendicular to a cylinder axis yields a trimmed circle.

        Args:
            surface_a: First surface ID.
            surface_b: Second surface ID.
            tolerance: Intersection tolerance in model units; finite and > 0.
        """
        p = self._o._as_ptr()
        a_surface_a = _k.id_in(T.SurfaceId, surface_a)
        a_surface_b = _k.id_in(T.SurfaceId, surface_b)
        a_tolerance = tolerance
        c0 = ffi.new('size_t *')
        _k.sized(
            _geom.cgl_surface_intersect_surface(
                p,
                a_surface_a,
                a_surface_b,
                a_tolerance,
                ffi.NULL,
                0,
                c0,
            )
        )
        n0 = int(c0[0])
        b_value = ffi.new('cgl_curve_id_t[]', n0) if n0 else ffi.NULL
        _check(
            _geom.cgl_surface_intersect_surface(
                p,
                a_surface_a,
                a_surface_b,
                a_tolerance,
                b_value,
                n0,
                c0,
            )
        )
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.CurveId._from_c)

    def surface_is_closed(self, surface_id: T.SurfaceId) -> bool:
        """Reports whether the surface is closed in both U and V.

        Args:
            surface_id: Surface ID. Must be valid.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_is_closed = ffi.new('int32_t *')
        _check(_geom.cgl_surface_is_closed(p, a_surface_id, o_is_closed))
        return bool(o_is_closed[0])

    def surface_is_periodic(self, surface_id: T.SurfaceId) -> bool:
        """Reports whether the surface is periodic in U or V.

        Args:
            surface_id: Surface ID. Must be valid.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_is_periodic = ffi.new('int32_t *')
        _check(_geom.cgl_surface_is_periodic(p, a_surface_id, o_is_periodic))
        return bool(o_is_periodic[0])

    def surface_is_u_periodic(self, surface_id: T.SurfaceId) -> bool:
        """Reports whether the surface is periodic in U.

        Args:
            surface_id: Surface ID. Must be valid.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_is_periodic = ffi.new('int32_t *')
        _check(_geom.cgl_surface_is_u_periodic(p, a_surface_id, o_is_periodic))
        return bool(o_is_periodic[0])

    def surface_is_v_periodic(self, surface_id: T.SurfaceId) -> bool:
        """Reports whether the surface is periodic in V.

        Args:
            surface_id: Surface ID. Must be valid.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_is_periodic = ffi.new('int32_t *')
        _check(_geom.cgl_surface_is_v_periodic(p, a_surface_id, o_is_periodic))
        return bool(o_is_periodic[0])

    def surface_kind(self, surface_id: T.SurfaceId) -> T.SurfaceKind:
        """Returns the kind of geometry of a surface.

        Args:
            surface_id: Surface ID. Must be valid.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_kind = ffi.new('cgl_surface_kind_t *')
        _check(_geom.cgl_surface_kind(p, a_surface_id, o_kind))
        return _k.enum_value(T.SurfaceKind, o_kind[0])

    def surface_parameter_range(self, surface_id: T.SurfaceId) -> T.SurfaceParameterRangeResult:
        """Returns the parameter range of the surface.

        Unbounded directions (for example the sides of a plane) report -1e100 and +1e100.

        Args:
            surface_id: Surface ID. Must be valid.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_u_min = ffi.new('double *')
        o_u_max = ffi.new('double *')
        o_v_min = ffi.new('double *')
        o_v_max = ffi.new('double *')
        _check(
            _geom.cgl_surface_parameter_range(p, a_surface_id, o_u_min, o_u_max, o_v_min, o_v_max)
        )
        return T.SurfaceParameterRangeResult(o_u_min[0], o_u_max[0], o_v_min[0], o_v_max[0])

    def surface_project_point(
        self,
        surface_id: T.SurfaceId,
        point: T.Point3,
    ) -> T.SurfaceProjectPointResult:
        """Projects a 3D point onto the surface and returns the closest UV coordinates.

        Args:
            surface_id: Surface ID. Must be valid.
            point: Point to project.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        a_point = _k.record_in(T.Point3, point, keep, False)[0]
        o_u = ffi.new('double *')
        o_v = ffi.new('double *')
        o_distance = ffi.new('double *')
        _check(_geom.cgl_surface_project_point(p, a_surface_id, a_point, o_u, o_v, o_distance))
        return T.SurfaceProjectPointResult(o_u[0], o_v[0], o_distance[0])

    def surface_reverse(self, surface_id: T.SurfaceId) -> T.SurfaceId:
        """Creates a new surface that is the U-reversed copy of surface_id.

        Args:
            surface_id: Surface ID. Must be valid.
        """
        p = self._o._as_ptr()
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_reverse(p, a_surface_id, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_rotated(
        self,
        surface_id: T.SurfaceId,
        axis: T.Axis1Placement,
        angle: float,
    ) -> T.SurfaceId:
        """Creates a new surface by rotating surface_id.

        Args:
            surface_id: Surface ID. Must be valid.
            axis: Rotation axis.
            angle: Rotation angle in radians.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        a_axis = _k.record_in(T.Axis1Placement, axis, keep, False)[0]
        a_angle = angle
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_rotated(p, a_surface_id, a_axis, a_angle, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_scaled(
        self,
        surface_id: T.SurfaceId,
        origin: T.Point3,
        factor: float,
    ) -> T.SurfaceId:
        """Creates a new surface by scaling surface_id about origin.

        Args:
            surface_id: Surface ID. Must be valid.
            origin: Origin point for scaling.
            factor: Scale factor; must be non-zero.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        a_origin = _k.record_in(T.Point3, origin, keep, False)[0]
        a_factor = factor
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_scaled(p, a_surface_id, a_origin, a_factor, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_transformed(self, surface_id: T.SurfaceId, transform: T.Transform3) -> T.SurfaceId:
        """Creates a new surface by applying a 3D transform to surface_id.

        Args:
            surface_id: Source surface ID. Must be valid.
            transform: Transform to apply.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        a_transform = _k.record_in(T.Transform3, transform, keep, False)[0]
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_transformed(p, a_surface_id, a_transform, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def surface_translated(self, surface_id: T.SurfaceId, delta: T.Vector3) -> T.SurfaceId:
        """Creates a new surface by translating surface_id.

        Args:
            surface_id: Surface ID. Must be valid.
            delta: Translation vector.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_surface_id = _k.id_in(T.SurfaceId, surface_id)
        a_delta = _k.record_in(T.Vector3, delta, keep, False)[0]
        o_id = ffi.new('cgl_surface_id_t *')
        _check(_geom.cgl_surface_translated(p, a_surface_id, a_delta, o_id))
        return T.SurfaceId._from_c(o_id[0])

    def iter_curves(self) -> Iterator[T.CurveId]:
        """Starts lazy iteration over active standalone 3D curves.

        The iterator is bound to graph and positioned before its first active curve. Existing
        iterator contents are replaced. No allocation occurs.
        """
        p = self._o._as_ptr()
        keep: list = []
        it = _k.new_state('cgl_iterator_t', lambda s: _core.cgl_iterator_init(s))
        chunk = ffi.new('cgl_curve_id_t[]', 256)
        count = ffi.new('size_t *')
        _check(_geom.cgl_graph_curves_begin(p, it))

        def items():
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_geom.cgl_graph_curves_next_n(p, it, chunk, 256, count))
                _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.CurveId._from_c(chunk[i])
                if n < 256:
                    return

        return items()

    def iter_curves_at(self, first: T.CurveId) -> Iterator[T.CurveId]:
        """Starts lazy iteration over active standalone 3D curves.

        The iterator is bound to graph and positioned before its first active curve. Existing
        iterator contents are replaced. No allocation occurs.

        Args:
            first: First graph-local curve position to inspect.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_first = _k.id_in(T.CurveId, first)
        it = _k.new_state('cgl_iterator_t', lambda s: _core.cgl_iterator_init(s))
        chunk = ffi.new('cgl_curve_id_t[]', 256)
        count = ffi.new('size_t *')
        _check(_geom.cgl_graph_curves_begin_at(p, a_first, it))

        def items():
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_geom.cgl_graph_curves_next_n(p, it, chunk, 256, count))
                _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.CurveId._from_c(chunk[i])
                if n < 256:
                    return

        return items()

    def iter_curves2d(self) -> Iterator[T.Curve2dId]:
        """Starts lazy iteration over active standalone 2D curves."""
        p = self._o._as_ptr()
        keep: list = []
        it = _k.new_state('cgl_iterator_t', lambda s: _core.cgl_iterator_init(s))
        chunk = ffi.new('cgl_curve2d_id_t[]', 256)
        count = ffi.new('size_t *')
        _check(_geom.cgl_graph_curves2d_begin(p, it))

        def items():
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_geom.cgl_graph_curves2d_next_n(p, it, chunk, 256, count))
                _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.Curve2dId._from_c(chunk[i])
                if n < 256:
                    return

        return items()

    def iter_curves2d_at(self, first: T.Curve2dId) -> Iterator[T.Curve2dId]:
        """Starts lazy iteration over active standalone 2D curves.

        Args:
            first: First graph-local 2D-curve position to inspect.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_first = _k.id_in(T.Curve2dId, first)
        it = _k.new_state('cgl_iterator_t', lambda s: _core.cgl_iterator_init(s))
        chunk = ffi.new('cgl_curve2d_id_t[]', 256)
        count = ffi.new('size_t *')
        _check(_geom.cgl_graph_curves2d_begin_at(p, a_first, it))

        def items():
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_geom.cgl_graph_curves2d_next_n(p, it, chunk, 256, count))
                _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.Curve2dId._from_c(chunk[i])
                if n < 256:
                    return

        return items()

    def iter_surfaces(self) -> Iterator[T.SurfaceId]:
        """Starts lazy iteration over active standalone surfaces."""
        p = self._o._as_ptr()
        keep: list = []
        it = _k.new_state('cgl_iterator_t', lambda s: _core.cgl_iterator_init(s))
        chunk = ffi.new('cgl_surface_id_t[]', 256)
        count = ffi.new('size_t *')
        _check(_geom.cgl_graph_surfaces_begin(p, it))

        def items():
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_geom.cgl_graph_surfaces_next_n(p, it, chunk, 256, count))
                _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.SurfaceId._from_c(chunk[i])
                if n < 256:
                    return

        return items()

    def iter_surfaces_at(self, first: T.SurfaceId) -> Iterator[T.SurfaceId]:
        """Starts lazy iteration over active standalone surfaces.

        Args:
            first: First graph-local surface position to inspect.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_first = _k.id_in(T.SurfaceId, first)
        it = _k.new_state('cgl_iterator_t', lambda s: _core.cgl_iterator_init(s))
        chunk = ffi.new('cgl_surface_id_t[]', 256)
        count = ffi.new('size_t *')
        _check(_geom.cgl_graph_surfaces_begin_at(p, a_first, it))

        def items():
            held = (self._o, keep)  # the owner and native inputs outlive the iteration
            while True:
                status = int(_geom.cgl_graph_surfaces_next_n(p, it, chunk, 256, count))
                _check(status)
                n = int(count[0])
                for i in range(n):
                    yield T.SurfaceId._from_c(chunk[i])
                if n < 256:
                    return

        return items()


class _SketchSolverMethods:
    """Operations of module geom on SketchSolver."""

    __slots__ = ()

    def advance(self, iteration_budget: int) -> T.SketchSolverReport:
        """Advance a session by a bounded number of iterations; terminal states are unchanged.

        Args:
            iteration_budget: Maximum iterations this call; must be positive.
        """
        p = self._as_ptr()
        a_iteration_budget = iteration_budget
        o_report = ffi.new('cgl_sketch_solver_report_t *')
        _geom.cgl_sketch_solver_report_init(o_report)
        _check(_geom.cgl_sketch_solver_advance(p, a_iteration_budget, o_report))
        return T.SketchSolverReport._from_c(o_report[0])

    def bindings(self) -> T.SketchSolverBindingsResult:
        """Copy solved shared coordinates and unchanged span definitions together. All nonempty buffers
        are required for fill. Check the algorithm state before adopting values. Root geometry is
        returned separately by candidate(); no root is copied here.
        """
        p = self._as_ptr()
        c0 = ffi.new('size_t *')
        c1 = ffi.new('size_t *')
        _k.sized(_geom.cgl_sketch_solver_bindings(p, ffi.NULL, 0, c0, ffi.NULL, 0, c1))
        n0 = int(c0[0])
        n1 = int(c1[0])
        b_curve_parameters = ffi.new('cgl_sketch_curve_parameter_t[]', n0) if n0 else ffi.NULL
        b_curve_spans = ffi.new('cgl_sketch_curve_span_t[]', n1) if n1 else ffi.NULL
        _check(
            _geom.cgl_sketch_solver_bindings(p, b_curve_parameters, n0, c0, b_curve_spans, n1, c1)
        )
        n0 = _k.within(int(c0[0]), n0)
        n1 = _k.within(int(c1[0]), n1)
        return T.SketchSolverBindingsResult(
            _k.CopiedArray(b_curve_parameters, n0, T.SketchCurveParameter._from_c),
            _k.CopiedArray(b_curve_spans, n1, T.SketchCurveSpan._from_c),
        )

    def cancel(self) -> None:
        """Cancel between advance calls; pending becomes cancelled, terminal states are unchanged."""
        p = self._as_ptr()
        _check(_geom.cgl_sketch_solver_cancel(p))

    def candidate(self) -> T.SketchSolverCandidateResult:
        """Copy correlated candidate descriptors, controls, authored locks and basis; never publishes
        them. Fill requires all nonempty buffers. Descriptor offsets partition both scalar buffers.
        Locks describe the authored input; the implicit rational gauge is not a lock.
        """
        p = self._as_ptr()
        c0 = ffi.new('size_t *')
        c1 = ffi.new('size_t *')
        c2 = ffi.new('size_t *')
        c3 = ffi.new('size_t *')
        c4 = ffi.new('size_t *')
        _k.sized(
            _geom.cgl_sketch_solver_candidate(
                p,
                ffi.NULL,
                0,
                c0,
                ffi.NULL,
                0,
                c1,
                ffi.NULL,
                0,
                c2,
                ffi.NULL,
                0,
                c3,
                ffi.NULL,
                0,
                c4,
            )
        )
        n0 = int(c0[0])
        n1 = int(c1[0])
        n2 = int(c2[0])
        n3 = int(c3[0])
        n4 = int(c4[0])
        b_entities = ffi.new('cgl_sketch_entity_t[]', n0) if n0 else ffi.NULL
        col_parameters = _k.column('d', n1)
        b_parameters = ffi.from_buffer(
            'double[]',
            col_parameters,
        ) if len(col_parameters) else ffi.NULL
        b_fixed = ffi.new('uint8_t[]', n2) if n2 else ffi.NULL
        col_knots = _k.column('d', n3)
        b_knots = ffi.from_buffer('double[]', col_knots) if len(col_knots) else ffi.NULL
        col_multiplicities = _k.column('i', n4)
        b_multiplicities = ffi.from_buffer(
            'int32_t[]',
            col_multiplicities,
        ) if len(col_multiplicities) else ffi.NULL
        _check(
            _geom.cgl_sketch_solver_candidate(
                p,
                b_entities,
                n0,
                c0,
                b_parameters,
                n1,
                c1,
                b_fixed,
                n2,
                c2,
                b_knots,
                n3,
                c3,
                b_multiplicities,
                n4,
                c4,
            )
        )
        n0 = _k.within(int(c0[0]), n0)
        n1 = _k.within(int(c1[0]), n1)
        n2 = _k.within(int(c2[0]), n2)
        n3 = _k.within(int(c3[0]), n3)
        n4 = _k.within(int(c4[0]), n4)
        return T.SketchSolverCandidateResult(
            _k.CopiedArray(b_entities, n0, T.SketchEntity._from_c),
            _k.trim(col_parameters, n1),
            bytes(ffi.buffer(b_fixed, n2)) if n2 else b'',
            _k.trim(col_knots, n3),
            _k.trim(col_multiplicities, n4),
        )

    def residuals(self) -> Sequence[T.SketchResidual]:
        """Copy the residual of each unsatisfied constraint."""
        p = self._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_geom.cgl_sketch_solver_residuals(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_residuals = ffi.new('cgl_sketch_residual_t[]', n0) if n0 else ffi.NULL
        _check(_geom.cgl_sketch_solver_residuals(p, b_residuals, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_residuals, n0, T.SketchResidual._from_c)


def curve_subject_from_curve(curve: T.CurveId) -> T.CurveSubject:
    """Builds a 3D-curve calculation subject from a supplemental curve ID.

    The function copies the graph-local index without consulting a graph.

    Args:
        curve: Supplemental 3D-curve ID.

    Returns:
        Curve subject with kind CGL_CURVE_SUBJECT_CURVE.
    """
    a_curve = _k.id_in(T.CurveId, curve)
    r = _geom.cgl_curve_subject_from_curve(a_curve)
    return T.CurveSubject._from_c(r)


def curve_subject_from_edge(edge: T.NodeId) -> T.CurveSubject:
    """Builds a 3D-curve calculation subject from an Edge node ID.

    The function copies edge.index when edge.kind is CGL_KIND_EDGE. A node of another kind
    produces CGL_CURVE_SUBJECT_INVALID. No graph lookup is performed.

    Args:
        edge: Edge node ID.

    Returns:
        Edge subject, or CGL_CURVE_SUBJECT_INVALID for a non-Edge ID.
    """
    a_edge = _k.id_in(T.NodeId, edge)
    r = _geom.cgl_curve_subject_from_edge(a_edge)
    return T.CurveSubject._from_c(r)


def curve2d_subject_from_coedge(coedge: T.NodeId) -> T.Curve2dSubject:
    """Builds a 2D-curve calculation subject from a CoEdge node ID.

    A node whose kind is not CGL_KIND_COEDGE produces CGL_CURVE2D_SUBJECT_INVALID. No graph
    lookup is performed.

    Args:
        coedge: CoEdge node ID.

    Returns:
        CoEdge subject, or CGL_CURVE2D_SUBJECT_INVALID for a non-CoEdge ID.
    """
    a_coedge = _k.id_in(T.NodeId, coedge)
    r = _geom.cgl_curve2d_subject_from_coedge(a_coedge)
    return T.Curve2dSubject._from_c(r)


def curve2d_subject_from_curve2d(curve: T.Curve2dId) -> T.Curve2dSubject:
    """Builds a 2D-curve calculation subject from a supplemental curve2d ID.

    Args:
        curve: Supplemental 2D-curve ID.

    Returns:
        Curve2d subject with kind CGL_CURVE2D_SUBJECT_CURVE2D.
    """
    a_curve = _k.id_in(T.Curve2dId, curve)
    r = _geom.cgl_curve2d_subject_from_curve2d(a_curve)
    return T.Curve2dSubject._from_c(r)


def direction2_angle(a: T.Direction2, b: T.Direction2) -> float:
    """Angle from direction a to direction b, in radians, in [0, pi].

    Args:
        a: First direction.
        b: Second direction.

    Returns:
        Angle in [0, pi].
    """
    keep: list = []
    a_a = _k.record_in(T.Direction2, a, keep, False)[0]
    a_b = _k.record_in(T.Direction2, b, keep, False)[0]
    r = _geom.cgl_direction2_angle(a_a, a_b)
    return r


def direction2_from_vector(v: T.Vector2) -> T.Direction2:
    """Builds a 2D unit-direction from a 2D vector, normalizing it.

    Args:
        v: Source vector.
    """
    keep: list = []
    a_v = _k.record_in(T.Vector2, v, keep, False)[0]
    o_direction = ffi.new('cgl_direction2_t *')
    _check(_geom.cgl_direction2_from_vector(a_v, o_direction))
    return T.Direction2._from_c(o_direction[0])


def direction3_angle(a: T.Direction3, b: T.Direction3) -> float:
    """Angle between two unit directions, in radians.

    Args:
        a: First direction.
        b: Second direction.

    Returns:
        Angle in [0, pi].
    """
    keep: list = []
    a_a = _k.record_in(T.Direction3, a, keep, False)[0]
    a_b = _k.record_in(T.Direction3, b, keep, False)[0]
    r = _geom.cgl_direction3_angle(a_a, a_b)
    return r


def direction3_cross(a: T.Direction3, b: T.Direction3) -> T.Vector3:
    """Cross product of two unit directions, returned as a free vector.

    The result is the zero vector when a and b are parallel or anti-parallel.

    Args:
        a: First direction.
        b: Second direction.

    Returns:
        Axb as a free cgl_vector3_t.
    """
    keep: list = []
    a_a = _k.record_in(T.Direction3, a, keep, False)[0]
    a_b = _k.record_in(T.Direction3, b, keep, False)[0]
    r = _geom.cgl_direction3_cross(a_a, a_b)
    return T.Vector3._from_c(r)


def direction3_dot(a: T.Direction3, b: T.Direction3) -> float:
    """Dot product of two unit directions.

    Args:
        a: First direction.
        b: Second direction.

    Returns:
        Value in [-1, 1].
    """
    keep: list = []
    a_a = _k.record_in(T.Direction3, a, keep, False)[0]
    a_b = _k.record_in(T.Direction3, b, keep, False)[0]
    r = _geom.cgl_direction3_dot(a_a, a_b)
    return r


def direction3_from_vector(v: T.Vector3) -> T.Direction3:
    """Builds a unit-direction from a 3D vector, normalizing it.

    Args:
        v: Source vector.
    """
    keep: list = []
    a_v = _k.record_in(T.Vector3, v, keep, False)[0]
    o_direction = ffi.new('cgl_direction3_t *')
    _check(_geom.cgl_direction3_from_vector(a_v, o_direction))
    return T.Direction3._from_c(o_direction[0])


def direction3_reversed(d: T.Direction3) -> T.Direction3:
    """Reverses a unit direction.

    Args:
        d: Direction.

    Returns:
        -d.
    """
    keep: list = []
    a_d = _k.record_in(T.Direction3, d, keep, False)[0]
    r = _geom.cgl_direction3_reversed(a_d)
    return T.Direction3._from_c(r)


def direction3_transform(d: T.Direction3, t: T.Transform3) -> T.Direction3:
    """Applies the linear (rotation/scale) part of a transform to a unit direction, then
    re-normalizes the result.

    Translation is not applied; only the 3x3 sub-matrix of t is used.

    Args:
        d: Direction to transform.
        t: Transform.
    """
    keep: list = []
    a_d = _k.record_in(T.Direction3, d, keep, False)[0]
    a_t = _k.record_in(T.Transform3, t, keep, False)[0]
    o_direction = ffi.new('cgl_direction3_t *')
    _check(_geom.cgl_direction3_transform(a_d, a_t, o_direction))
    return T.Direction3._from_c(o_direction[0])


def point2_distance(a: T.Point2, b: T.Point2) -> float:
    """Euclidean distance between two 2D points.

    Args:
        a: First point.
        b: Second point.

    Returns:
        Non-negative distance; zero when a == b.
    """
    keep: list = []
    a_a = _k.record_in(T.Point2, a, keep, False)[0]
    a_b = _k.record_in(T.Point2, b, keep, False)[0]
    r = _geom.cgl_point2_distance(a_a, a_b)
    return r


def point2_midpoint(a: T.Point2, b: T.Point2) -> T.Point2:
    """Midpoint of two 2D points.

    Args:
        a: First point.
        b: Second point.

    Returns:
        Point halfway between a and b.
    """
    keep: list = []
    a_a = _k.record_in(T.Point2, a, keep, False)[0]
    a_b = _k.record_in(T.Point2, b, keep, False)[0]
    r = _geom.cgl_point2_midpoint(a_a, a_b)
    return T.Point2._from_c(r)


def point3_distance(a: T.Point3, b: T.Point3) -> float:
    """Euclidean distance between two 3D points.

    Args:
        a: First point.
        b: Second point.

    Returns:
        Non-negative distance; zero when a == b.
    """
    keep: list = []
    a_a = _k.record_in(T.Point3, a, keep, False)[0]
    a_b = _k.record_in(T.Point3, b, keep, False)[0]
    r = _geom.cgl_point3_distance(a_a, a_b)
    return r


def point3_midpoint(a: T.Point3, b: T.Point3) -> T.Point3:
    """Midpoint of two 3D points.

    Args:
        a: First point.
        b: Second point.

    Returns:
        Point halfway between a and b.
    """
    keep: list = []
    a_a = _k.record_in(T.Point3, a, keep, False)[0]
    a_b = _k.record_in(T.Point3, b, keep, False)[0]
    r = _geom.cgl_point3_midpoint(a_a, a_b)
    return T.Point3._from_c(r)


def point3_translate(p: T.Point3, v: T.Vector3) -> T.Point3:
    """Translates a 3D point by a vector.

    Args:
        p: Point to translate.
        v: Translation vector.

    Returns:
        P + v.
    """
    keep: list = []
    a_p = _k.record_in(T.Point3, p, keep, False)[0]
    a_v = _k.record_in(T.Vector3, v, keep, False)[0]
    r = _geom.cgl_point3_translate(a_p, a_v)
    return T.Point3._from_c(r)


def surface_subject_from_face(face: T.NodeId) -> T.SurfaceSubject:
    """Builds a surface calculation subject from a Face node ID.

    A node whose kind is not CGL_KIND_FACE produces CGL_SURFACE_SUBJECT_INVALID. No graph lookup
    is performed.

    Args:
        face: Face node ID.

    Returns:
        Face subject, or CGL_SURFACE_SUBJECT_INVALID for a non-Face ID.
    """
    a_face = _k.id_in(T.NodeId, face)
    r = _geom.cgl_surface_subject_from_face(a_face)
    return T.SurfaceSubject._from_c(r)


def surface_subject_from_surface(surface: T.SurfaceId) -> T.SurfaceSubject:
    """Builds a surface calculation subject from a supplemental surface ID.

    Args:
        surface: Supplemental surface ID.

    Returns:
        Surface subject with kind CGL_SURFACE_SUBJECT_SURFACE.
    """
    a_surface = _k.id_in(T.SurfaceId, surface)
    r = _geom.cgl_surface_subject_from_surface(a_surface)
    return T.SurfaceSubject._from_c(r)


def transform_apply_point(t: T.Transform3, p: T.Point3) -> T.Point3:
    """Applies the full affine transform to a 3D point (includes translation).

    Args:
        t: Transform to apply.
        p: Point to transform.

    Returns:
        Transformed point.
    """
    keep: list = []
    a_t = _k.record_in(T.Transform3, t, keep, False)[0]
    a_p = _k.record_in(T.Point3, p, keep, False)[0]
    r = _geom.cgl_transform_apply_point(a_t, a_p)
    return T.Point3._from_c(r)


def transform_apply_vector(t: T.Transform3, v: T.Vector3) -> T.Vector3:
    """Applies only the linear (3x3) part of a transform to a 3D vector (no translation).

    Args:
        t: Transform.
        v: Vector to transform.

    Returns:
        Transformed vector.
    """
    keep: list = []
    a_t = _k.record_in(T.Transform3, t, keep, False)[0]
    a_v = _k.record_in(T.Vector3, v, keep, False)[0]
    r = _geom.cgl_transform_apply_vector(a_t, a_v)
    return T.Vector3._from_c(r)


def transform_axis3_to_world(frame: T.Axis3Placement) -> T.Transform3:
    """Builds a transform from an explicit 3-axis frame ( cgl_axis3_placement_t ).

    The result maps frame coordinates to world coordinates: the 3x3 linear part is the matrix
    whose columns are frame.x_dir, frame.y_dir, frame.z_dir; the translation column is
    frame.location. Useful for round-tripping arbitrary (possibly left-handed) frames produced
    by an external system.

    Args:
        frame: Frame whose axes form the linear part and whose location is the translation (frame to world).
    """
    keep: list = []
    a_frame = _k.record_in(T.Axis3Placement, frame, keep, False)[0]
    o_transform = ffi.new('cgl_transform3_t *')
    _check(_geom.cgl_transform_axis3_to_world(a_frame, o_transform))
    return T.Transform3._from_c(o_transform[0])


def transform_compose(first: T.Transform3, second: T.Transform3) -> T.Transform3:
    """Composes two transforms: applies first, then second.

    Equivalent to the matrix product second * first (standard right-to-left composition
    convention).

    Args:
        first: Transform applied first.
        second: Transform applied second.

    Returns:
        Composed transform.
    """
    keep: list = []
    a_first = _k.record_in(T.Transform3, first, keep, False)[0]
    a_second = _k.record_in(T.Transform3, second, keep, False)[0]
    r = _geom.cgl_transform_compose(a_first, a_second)
    return T.Transform3._from_c(r)


def transform_identity() -> T.Transform3:
    """Returns the identity transform.

    Returns:
        Identity transform.
    """
    r = _geom.cgl_transform_identity()
    return T.Transform3._from_c(r)


def transform_inverted(t: T.Transform3) -> T.Transform3:
    """Computes the inverse of an affine transform.

    Args:
        t: Transform to invert.
    """
    keep: list = []
    a_t = _k.record_in(T.Transform3, t, keep, False)[0]
    o_transform = ffi.new('cgl_transform3_t *')
    _check(_geom.cgl_transform_inverted(a_t, o_transform))
    return T.Transform3._from_c(o_transform[0])


def transform_rotation(axis: T.Axis1Placement, angle: float) -> T.Transform3:
    """Builds a rotation transform around an axis by an angle.

    The rotation is about the line defined by axis: points on the axis are fixed; other points
    rotate by angle radians (right-hand rule).

    Args:
        axis: Rotation axis (origin + unit direction).
        angle: Rotation angle in radians.
    """
    keep: list = []
    a_axis = _k.record_in(T.Axis1Placement, axis, keep, False)[0]
    a_angle = angle
    o_transform = ffi.new('cgl_transform3_t *')
    _check(_geom.cgl_transform_rotation(a_axis, a_angle, o_transform))
    return T.Transform3._from_c(o_transform[0])


def transform_scale(center: T.Point3, s: float) -> T.Transform3:
    """Builds a uniform-scale transform centered on a point.

    Args:
        center: Center of scaling.
        s: Scale factor. Must not be zero.
    """
    keep: list = []
    a_center = _k.record_in(T.Point3, center, keep, False)[0]
    a_s = s
    o_transform = ffi.new('cgl_transform3_t *')
    _check(_geom.cgl_transform_scale(a_center, a_s, o_transform))
    return T.Transform3._from_c(o_transform[0])


def transform_translation(v: T.Vector3) -> T.Transform3:
    """Returns a pure-translation transform.

    Args:
        v: Translation vector.

    Returns:
        Transform that moves points by v.
    """
    keep: list = []
    a_v = _k.record_in(T.Vector3, v, keep, False)[0]
    r = _geom.cgl_transform_translation(a_v)
    return T.Transform3._from_c(r)


def transform_world_to_axis2(frame: T.Axis2Placement) -> T.Transform3:
    """Builds a transform that maps the world frame onto the given coordinate frame (
    cgl_axis2_placement_t ).

    The returned transform takes a point expressed in the world frame and produces its
    equivalent expressed relative to frame. The Y direction is derived from frame.z_dir and
    frame.x_dir.

    Args:
        frame: Frame to map onto.
    """
    keep: list = []
    a_frame = _k.record_in(T.Axis2Placement, frame, keep, False)[0]
    o_transform = ffi.new('cgl_transform3_t *')
    _check(_geom.cgl_transform_world_to_axis2(a_frame, o_transform))
    return T.Transform3._from_c(o_transform[0])


def transform2_apply_point(transform: T.Transform2, point: T.Point2) -> T.Point2:
    """Applies a 2D transform to a point, including translation.

    Args:
        transform: Transform to apply.
        point: Point to transform.

    Returns:
        Transformed point.
    """
    keep: list = []
    a_transform = _k.record_in(T.Transform2, transform, keep, False)[0]
    a_point = _k.record_in(T.Point2, point, keep, False)[0]
    r = _geom.cgl_transform2_apply_point(a_transform, a_point)
    return T.Point2._from_c(r)


def transform2_apply_vector(transform: T.Transform2, vector: T.Vector2) -> T.Vector2:
    """Applies the linear part of a 2D transform to a vector.

    Args:
        transform: Transform to apply.
        vector: Vector to transform.

    Returns:
        Transformed vector; translation is ignored.
    """
    keep: list = []
    a_transform = _k.record_in(T.Transform2, transform, keep, False)[0]
    a_vector = _k.record_in(T.Vector2, vector, keep, False)[0]
    r = _geom.cgl_transform2_apply_vector(a_transform, a_vector)
    return T.Vector2._from_c(r)


def transform2_compose(first: T.Transform2, second: T.Transform2) -> T.Transform2:
    """Composes two 2D transforms by applying first and then second.

    Args:
        first: Transform applied first.
        second: Transform applied second.

    Returns:
        Composed transform, equivalent to second*first.
    """
    keep: list = []
    a_first = _k.record_in(T.Transform2, first, keep, False)[0]
    a_second = _k.record_in(T.Transform2, second, keep, False)[0]
    r = _geom.cgl_transform2_compose(a_first, a_second)
    return T.Transform2._from_c(r)


def transform2_identity() -> T.Transform2:
    """Returns the identity 2D transform.

    Returns:
        Identity transform.
    """
    r = _geom.cgl_transform2_identity()
    return T.Transform2._from_c(r)


def transform2_mirror_axis(origin: T.Point2, direction: T.Vector2) -> T.Transform2:
    """Builds a reflection in a 2D axis.

    Args:
        origin: Finite point on the axis.
        direction: Finite nonzero axis vector; it is normalized to unit length.
    """
    keep: list = []
    a_origin = _k.record_in(T.Point2, origin, keep, False)[0]
    a_direction = _k.record_in(T.Vector2, direction, keep, False)[0]
    o_transform = ffi.new('cgl_transform2_t *')
    _check(_geom.cgl_transform2_mirror_axis(a_origin, a_direction, o_transform))
    return T.Transform2._from_c(o_transform[0])


def transform2_rotation(pivot: T.Point2, angle: float) -> T.Transform2:
    """Builds a rotation about a 2D pivot.

    Args:
        pivot: Finite pivot in local coordinates.
        angle: Finite signed radians, positive counterclockwise.
    """
    keep: list = []
    a_pivot = _k.record_in(T.Point2, pivot, keep, False)[0]
    a_angle = angle
    o_transform = ffi.new('cgl_transform2_t *')
    _check(_geom.cgl_transform2_rotation(a_pivot, a_angle, o_transform))
    return T.Transform2._from_c(o_transform[0])


def transform2_scale(center: T.Point2, factor: float) -> T.Transform2:
    """Builds a uniform scale about a 2D center.

    Args:
        center: Finite center in local coordinates.
        factor: Finite nonzero signed uniform scale.
    """
    keep: list = []
    a_center = _k.record_in(T.Point2, center, keep, False)[0]
    a_factor = factor
    o_transform = ffi.new('cgl_transform2_t *')
    _check(_geom.cgl_transform2_scale(a_center, a_factor, o_transform))
    return T.Transform2._from_c(o_transform[0])


def transform2_translation(translation: T.Vector2) -> T.Transform2:
    """Returns a 2D translation transform.

    Args:
        translation: Translation vector.

    Returns:
        Transform that moves points by translation.
    """
    keep: list = []
    a_translation = _k.record_in(T.Vector2, translation, keep, False)[0]
    r = _geom.cgl_transform2_translation(a_translation)
    return T.Transform2._from_c(r)


def vector2_cross(a: T.Vector2, b: T.Vector2) -> float:
    """Signed Z-component of the cross product of two 2D vectors.

    Equivalent to the determinant a.x*b .y - a.y*b.x. Positive when b is counter-clockwise from
    a.

    Args:
        a: First vector.
        b: Second vector.

    Returns:
        Scalar Z of axb.
    """
    keep: list = []
    a_a = _k.record_in(T.Vector2, a, keep, False)[0]
    a_b = _k.record_in(T.Vector2, b, keep, False)[0]
    r = _geom.cgl_vector2_cross(a_a, a_b)
    return r


def vector2_dot(a: T.Vector2, b: T.Vector2) -> float:
    """Dot product of two 2D vectors.

    Args:
        a: First vector.
        b: Second vector.

    Returns:
        A.b.
    """
    keep: list = []
    a_a = _k.record_in(T.Vector2, a, keep, False)[0]
    a_b = _k.record_in(T.Vector2, b, keep, False)[0]
    r = _geom.cgl_vector2_dot(a_a, a_b)
    return r


def vector2_magnitude(v: T.Vector2) -> float:
    """Euclidean magnitude of a 2D vector.

    Args:
        v: Vector.

    Returns:
        Non-negative length.
    """
    keep: list = []
    a_v = _k.record_in(T.Vector2, v, keep, False)[0]
    r = _geom.cgl_vector2_magnitude(a_v)
    return r


def vector2_normalized(v: T.Vector2) -> T.Vector2:
    """Normalizes a 2D vector to unit length.

    Args:
        v: Vector.
    """
    keep: list = []
    a_v = _k.record_in(T.Vector2, v, keep, False)[0]
    o_result = ffi.new('cgl_vector2_t *')
    _check(_geom.cgl_vector2_normalized(a_v, o_result))
    return T.Vector2._from_c(o_result[0])


def vector3_add(a: T.Vector3, b: T.Vector3) -> T.Vector3:
    """Adds two 3D vectors.

    Args:
        a: First vector.
        b: Second vector.

    Returns:
        A + b.
    """
    keep: list = []
    a_a = _k.record_in(T.Vector3, a, keep, False)[0]
    a_b = _k.record_in(T.Vector3, b, keep, False)[0]
    r = _geom.cgl_vector3_add(a_a, a_b)
    return T.Vector3._from_c(r)


def vector3_angle(a: T.Vector3, b: T.Vector3) -> float:
    """Angle between two 3D vectors, in radians.

    Args:
        a: First vector.
        b: Second vector.
    """
    keep: list = []
    a_a = _k.record_in(T.Vector3, a, keep, False)[0]
    a_b = _k.record_in(T.Vector3, b, keep, False)[0]
    o_radians = ffi.new('double *')
    _check(_geom.cgl_vector3_angle(a_a, a_b, o_radians))
    return o_radians[0]


def vector3_cross(a: T.Vector3, b: T.Vector3) -> T.Vector3:
    """Cross product of two 3D vectors.

    Args:
        a: First vector.
        b: Second vector.

    Returns:
        Axb. Result is the zero vector when a and b are parallel.
    """
    keep: list = []
    a_a = _k.record_in(T.Vector3, a, keep, False)[0]
    a_b = _k.record_in(T.Vector3, b, keep, False)[0]
    r = _geom.cgl_vector3_cross(a_a, a_b)
    return T.Vector3._from_c(r)


def vector3_dot(a: T.Vector3, b: T.Vector3) -> float:
    """Dot product of two 3D vectors.

    Args:
        a: First vector.
        b: Second vector.

    Returns:
        A.b.
    """
    keep: list = []
    a_a = _k.record_in(T.Vector3, a, keep, False)[0]
    a_b = _k.record_in(T.Vector3, b, keep, False)[0]
    r = _geom.cgl_vector3_dot(a_a, a_b)
    return r


def vector3_magnitude(v: T.Vector3) -> float:
    """Euclidean magnitude (length) of a 3D vector.

    Args:
        v: Vector.

    Returns:
        Non-negative length; zero for the zero vector.
    """
    keep: list = []
    a_v = _k.record_in(T.Vector3, v, keep, False)[0]
    r = _geom.cgl_vector3_magnitude(a_v)
    return r


def vector3_normalized(v: T.Vector3) -> T.Vector3:
    """Normalizes a 3D vector to unit length.

    Args:
        v: Vector to normalize.
    """
    keep: list = []
    a_v = _k.record_in(T.Vector3, v, keep, False)[0]
    o_result = ffi.new('cgl_vector3_t *')
    _check(_geom.cgl_vector3_normalized(a_v, o_result))
    return T.Vector3._from_c(o_result[0])


def vector3_reversed(v: T.Vector3) -> T.Vector3:
    """Reverses a 3D vector.

    Args:
        v: Vector.

    Returns:
        -v.
    """
    keep: list = []
    a_v = _k.record_in(T.Vector3, v, keep, False)[0]
    r = _geom.cgl_vector3_reversed(a_v)
    return T.Vector3._from_c(r)


def vector3_scaled(v: T.Vector3, s: float) -> T.Vector3:
    """Scales a 3D vector by a scalar.

    Args:
        v: Vector.
        s: Scalar factor.

    Returns:
        S*v.
    """
    keep: list = []
    a_v = _k.record_in(T.Vector3, v, keep, False)[0]
    a_s = s
    r = _geom.cgl_vector3_scaled(a_v, a_s)
    return T.Vector3._from_c(r)


def vector3_sub(a: T.Vector3, b: T.Vector3) -> T.Vector3:
    """Subtracts two 3D vectors.

    Args:
        a: Minuend.
        b: Subtrahend.

    Returns:
        A - b.
    """
    keep: list = []
    a_a = _k.record_in(T.Vector3, a, keep, False)[0]
    a_b = _k.record_in(T.Vector3, b, keep, False)[0]
    r = _geom.cgl_vector3_sub(a_a, a_b)
    return T.Vector3._from_c(r)
