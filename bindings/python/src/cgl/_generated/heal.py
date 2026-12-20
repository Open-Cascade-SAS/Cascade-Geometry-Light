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
"""Generated operations of module heal."""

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

_heal = _runtime.library('heal')


class _GraphHeal(*_mixins('Graph.heal')):
    """Operations of module heal on Graph: ``graph.heal``."""

    __slots__ = ('_o',)

    def __init__(self, owner) -> None:
        self._o = owner

    def apply(
        self,
        root: T.NodeId,
        options: T.HealApplyOptions | None = None,
        **overrides,
    ) -> T.HealResult:
        """Heal graph topology and geometry in place.

        A root selects reachable definitions, not an occurrence-local copy. Shared definitions can
        affect every use. CGL_NODE_ID_INVALID selects the roots of the graph's exchange documents,
        or all active topology when the graph has none. No new graph owner or duplicate imported
        root is created. Fixes may replace/remove entities. Query topology again after mutation; no
        rollback is promised on failure. Exclusive graph access is required throughout the call,
        even when max_threads allows parallel edge computation.

        Args:
            root: Active topology/product/occurrence root, or CGL_NODE_ID_INVALID.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_root = _k.id_in(T.NodeId, root)
        a_options = _k.options_in(T.HealApplyOptions, options, overrides, keep, False)
        o_result = ffi.new('cgl_heal_result_t *')
        _check(_heal.cgl_heal_apply(p, a_root, a_options, o_result))
        return T.HealResult._from_c(o_result[0])

    def apply_tds(
        self,
        root: T.NodeId,
        options: T.HealApplyOptions | None = None,
        **overrides,
    ) -> T.HealApplyTdsResult:
        """Heals the shape under root with the geometry kernel and adds the healed shape as a new root.

        Options and result are those of cgl_heal_apply, with these differences: The source root is
        left unchanged. Option fields keep the meaning in cgl_heal_apply_options_t, except that of
        operations only CGL_HEAL_OP_SAME_PARAMETER is read and max_threads is ignored. Only changed
        of the report is set. The status masks and the edge-curve counts are 0.

        Args:
            root: Active topology, product or occurrence root.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_root = _k.id_in(T.NodeId, root)
        a_options = _k.options_in(T.HealApplyOptions, options, overrides, keep, False)
        o_result = ffi.new('cgl_heal_result_t *')
        o_root = ffi.new('cgl_node_id_t *')
        _check(_heal.cgl_heal_apply_tds(p, a_root, a_options, o_result, o_root))
        return T.HealApplyTdsResult(T.HealResult._from_c(o_result[0]), T.NodeId._from_c(o_root[0]))

    def check(self, options: T.HealCheckOptions | None = None, **overrides) -> T.HealCheckResult:
        """Check all active topology definitions and replace the graph-owned check cache.
        Geometry/topology are unchanged. Exclusive graph access is required. Subsequent edits can
        stale results; run again after healing.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.HealCheckOptions, options, overrides, keep, False)
        o_result = ffi.new('cgl_heal_check_result_t *')
        _check(_heal.cgl_heal_check(p, a_options, o_result))
        return T.HealCheckResult._from_c(o_result[0])

    def check_issues(self, node: T.NodeId) -> Sequence[T.HealIssue]:
        """Copy fresh cached issues for a definition. No validation is rerun. Stale/unchecked nodes
        return NOT_DONE, never an empty successful list that could suggest validity.

        Args:
            node: Active checked definition.
        """
        p = self._o._as_ptr()
        a_node = _k.id_in(T.NodeId, node)
        c0 = ffi.new('size_t *')
        _k.sized(_heal.cgl_heal_check_issues(p, a_node, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_heal_issue_t[]', n0) if n0 else ffi.NULL
        _check(_heal.cgl_heal_check_issues(p, a_node, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.HealIssue._from_c)

    def check_node(self, node: T.NodeId) -> T.HealCheckNodeResult:
        """Read cached node findings without performing validation. Unchecked/stale nodes return OK
        with is_checked and is_valid both zero. Does not aggregate a product, occurrence or
        compound; use graph-wide checking for their topology.

        Args:
            node: Active vertex, edge, coedge, wire, loop, face, shell or solid definition. Wires and loops report through the chain status.
        """
        p = self._o._as_ptr()
        a_node = _k.id_in(T.NodeId, node)
        o_result = ffi.new('cgl_heal_check_node_result_t *')
        _check(_heal.cgl_heal_check_node(p, a_node, o_result))
        return T.HealCheckNodeResult._from_c(o_result[0])

    def check_tds(
        self,
        root: T.NodeId,
        options: T.HealCheckOptions | None = None,
        **overrides,
    ) -> T.HealCheckTdsResult:
        """Validates the shape under root with the geometry kernel and copies its findings.

        The graph and its check cache are not changed, so cgl_heal_check_node and
        cgl_heal_check_issues do not see the result. Differences from cgl_heal_check:
        geometric_controls selects the geometric checks, exact_method the exact edge-on-surface
        check, and max_threads 1 runs serially (any other value allows parallel work). checked_nodes
        counts the distinct vertices, edges, wires, faces, shells and solids under root. error_nodes
        counts those with at least one finding. warning_nodes is 0: this path reports no warnings,
        so every finding has severity CGL_HEAL_SEVERITY_ERROR, or CGL_HEAL_SEVERITY_FATAL when the
        kernel check itself failed. A finding belongs to the graph definition of its subject. A wire
        that has no graph definition of its own reports root as its subject. context is the
        definition in which the finding arose, or CGL_NODE_ID_INVALID. evidence is
        CGL_GRAPH_ITEM_NONE (no evidence recorded).

        Args:
            root: Active topology, product or occurrence root.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_root = _k.id_in(T.NodeId, root)
        a_options = _k.options_in(T.HealCheckOptions, options, overrides, keep, False)
        o_result = ffi.new('cgl_heal_check_result_t *')
        c0 = ffi.new('size_t *')
        _k.sized(_heal.cgl_heal_check_tds(p, a_root, a_options, o_result, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_issues = ffi.new('cgl_heal_issue_t[]', n0) if n0 else ffi.NULL
        _check(_heal.cgl_heal_check_tds(p, a_root, a_options, o_result, b_issues, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return T.HealCheckTdsResult(
            T.HealCheckResult._from_c(o_result[0]),
            _k.CopiedArray(b_issues, n0, T.HealIssue._from_c),
        )

    def unify(self, options: T.HealUnifyOptions | None = None, **overrides) -> T.HealUnifyResult:
        """Unify adjacent faces on the same underlying surface, and edges on the same curve, in place.
        Scope is the whole graph, constrained by optional selection sets. Include/avoid faces affect
        face merging, not graph-wide edge fusion. Keep edges/vertices also constrain edge fusion.
        Every supplied ID must be active in this graph and have its documented kind, even if a stage
        is off. No duplicate imported root or separate owner is created. A shared-definition merge
        that would affect another shell or direct compound use is rejected.

        The last execution report is retained by this graph for the copied queries below. It is
        replaced when the next validated execution starts and is absent if that execution throws.
        Report IDs are execution-time identities: later merges can remove them, so they are
        evidence, not active selections. The report is graph-local and is not model or revision
        data.
        """
        p = self._o._as_ptr()
        keep: list = []
        a_options = _k.options_in(T.HealUnifyOptions, options, overrides, keep, False)
        o_result = ffi.new('cgl_heal_unify_result_t *')
        _check(_heal.cgl_heal_unify(p, a_options, o_result))
        return T.HealUnifyResult._from_c(o_result[0])

    def unify_faces(self) -> Sequence[T.NodeId]:
        """Copy resulting face IDs from the last unification report. See cgl_heal_unify for the report
        contract; the algorithm is not rerun.
        """
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_heal.cgl_heal_unify_faces(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_node_id_t[]', n0) if n0 else ffi.NULL
        _check(_heal.cgl_heal_unify_faces(p, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.NodeId._from_c)

    def unify_post_commit_failures(self) -> Sequence[T.HealUnifyPostCommitFailure]:
        """Copy post-publication records from the last unification report. Records of kind
        CGL_HEAL_UNIFY_POST_COMMIT_TOLERANCE_ESTIMATED are informational, not failures. See
        cgl_heal_unify for the report contract; the algorithm is not rerun.
        """
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_heal.cgl_heal_unify_post_commit_failures(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_heal_unify_post_commit_failure_t[]', n0) if n0 else ffi.NULL
        _check(_heal.cgl_heal_unify_post_commit_failures(p, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.HealUnifyPostCommitFailure._from_c)

    def unify_rejected_pairs(self) -> Sequence[T.HealUnifyRejectedPair]:
        """Copy rejected candidate pairs from the last unification report. See cgl_heal_unify for the
        report contract; the algorithm is not rerun.
        """
        p = self._o._as_ptr()
        c0 = ffi.new('size_t *')
        _k.sized(_heal.cgl_heal_unify_rejected_pairs(p, ffi.NULL, 0, c0))
        n0 = int(c0[0])
        b_value = ffi.new('cgl_heal_unify_rejected_pair_t[]', n0) if n0 else ffi.NULL
        _check(_heal.cgl_heal_unify_rejected_pairs(p, b_value, n0, c0))
        n0 = _k.within(int(c0[0]), n0)
        return _k.CopiedArray(b_value, n0, T.HealUnifyRejectedPair._from_c)
