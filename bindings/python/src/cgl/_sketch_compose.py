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

"""Sketch solver creation from per-entity values.

The native call takes five correlated arrays (entity descriptors, scalar blocks,
locks, knots, multiplicities) whose offsets the caller must keep consistent.
These helpers pack and unpack them so callers work with one value per entity.
"""

from __future__ import annotations

from collections.abc import Sequence
from dataclasses import dataclass

from ._compositions import register
from ._generated._types import SketchConstraint, SketchCurveParameter, SketchCurveSpan, SketchEntity, SketchSolverOptions


@dataclass(frozen=True, slots=True)
class SketchEntityValues:
    """One entity: its descriptor (offsets and counts are filled when packing) and blocks."""

    entity: SketchEntity
    parameters: tuple[float, ...]
    fixed: tuple[int, ...] | None = None
    knots: tuple[float, ...] = ()
    multiplicities: tuple[int, ...] = ()


def create_sketch_solver(entities: Sequence[SketchEntityValues], constraints: Sequence[SketchConstraint] = (),
                         options: SketchSolverOptions | None = None, *,
                         curve_parameters: Sequence[SketchCurveParameter] = (),
                         curve_spans: Sequence[SketchCurveSpan] = ()):
    """Create a solver session from per-entity values; every input is copied."""
    descriptors, parameters, fixed, knots, multiplicities = [], [], [], [], []
    has_fixed = False
    for item in entities:
        values = tuple(item.parameters)
        locks = None if item.fixed is None else tuple(item.fixed)
        if locks is not None:
            if len(locks) != len(values):
                raise ValueError("Entity locks must match its scalar count")
            if any(lock not in (0, 1) for lock in locks):
                raise ValueError("Entity locks must be zero or one")
            if not has_fixed:
                fixed.extend([0] * len(parameters))
                has_fixed = True
            fixed.extend(locks)
        elif has_fixed:
            fixed.extend([0] * len(values))
        if len(item.knots) != len(item.multiplicities):
            raise ValueError("Knot and multiplicity counts must match")
        descriptors.append(item.entity.replace(
            parameter_offset=len(parameters), parameter_count=len(values),
            knot_offset=len(knots), knot_count=len(item.knots)))
        parameters.extend(values)
        knots.extend(item.knots)
        multiplicities.extend(item.multiplicities)
    from ._generated._owners import SketchSolver

    return SketchSolver(
        descriptors, parameters, bytes(fixed), knots, multiplicities, constraints,
        curve_parameters, curve_spans, options)


class SketchSolverCompositions:
    """Per-entity view of a solved candidate."""

    __slots__ = ()

    def candidate_entities(self) -> list[SketchEntityValues]:
        """Copy the candidate as one value per entity; valid after close()."""
        result = self.candidate()
        values = []
        for descriptor in result.entities:
            start, stop = descriptor.parameter_offset, descriptor.parameter_offset + descriptor.parameter_count
            knot_start, knot_stop = descriptor.knot_offset, descriptor.knot_offset + descriptor.knot_count
            values.append(SketchEntityValues(
                descriptor, tuple(result.parameters[start:stop]),
                tuple(result.fixed[start:stop]) if len(result.fixed) else None,
                tuple(result.knots[knot_start:knot_stop]), tuple(result.multiplicities[knot_start:knot_stop])))
        return values


register("SketchSolver", SketchSolverCompositions)
