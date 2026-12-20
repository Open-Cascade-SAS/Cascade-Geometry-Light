// Copyright (c) 2026 Capgemini Engineering Research and Development. All rights reserved.
//
// This file is part of the Cascade Geometry Light API preview provided for
// preview and evaluation purposes only.
//
// Permission is granted hereby to view and use these interface files for
// non-commercial evaluation and feedback purposes only. This material may not
// be modified, redistributed, or used in production or commercial environments
// without proper licensing. No intellectual property rights (including patents
// or implied licenses) are transferred or granted.
//
// THIS PREVIEW MATERIAL IS PROVIDED "AS IS" WITHOUT WARRANTY OF ANY KIND,
// EXPRESSED OR IMPLIED, INCLUDING BUT NOT LIMITED TO WARRANTIES OF
// MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
// IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIMS,
// DAMAGES OR OTHER LIABILITIES.

// Code generated for Cascade Geometry Light; DO NOT EDIT.

//go:build cgl_heal

package cgl

/*
#include <cgl/cgl.h>
#include <stdlib.h>
*/
import "C"

import (
	"runtime"
)

// HealIssueDomain: status vocabulary of an issue, independent of the subject node kind.
type HealIssueDomain int32

const (
	HealIssueDomainUnknown HealIssueDomain = 0
	HealIssueDomainVertex  HealIssueDomain = 1
	HealIssueDomainEdge    HealIssueDomain = 2
	HealIssueDomainCoedge  HealIssueDomain = 3
	HealIssueDomainChain   HealIssueDomain = 4
	HealIssueDomainFace    HealIssueDomain = 5
	HealIssueDomainShell   HealIssueDomain = 6
	HealIssueDomainSolid   HealIssueDomain = 7
)

// HealIssueSeverity: severity of an issue.
type HealIssueSeverity int32

const (
	// HealIssueSeverityWarning suspicious but usable; does not make a node invalid.
	HealIssueSeverityWarning HealIssueSeverity = 0
	// HealIssueSeverityError defect that makes the node invalid.
	HealIssueSeverityError HealIssueSeverity = 1
	// HealIssueSeverityFatal severe defect; also makes the node invalid.
	HealIssueSeverityFatal HealIssueSeverity = 2
)

// HealUnifyPostCommitIssue: issue found after a unification was published.
type HealUnifyPostCommitIssue int32

const (
	// HealUnifyPostCommitIssueStructuralValidation result failed structural validation.
	HealUnifyPostCommitIssueStructuralValidation HealUnifyPostCommitIssue = 0
	// HealUnifyPostCommitIssueEdgeFusion edge fusion failed.
	HealUnifyPostCommitIssueEdgeFusion HealUnifyPostCommitIssue = 1
	// HealUnifyPostCommitIssueToleranceExceeded A tolerance exceeded its limit.
	HealUnifyPostCommitIssueToleranceExceeded HealUnifyPostCommitIssue = 2
	// HealUnifyPostCommitIssueToleranceEstimated informational: tolerance was estimated; not a failure.
	HealUnifyPostCommitIssueToleranceEstimated HealUnifyPostCommitIssue = 3
)

// HealUnifyRejectionReason: why a candidate face pair was not merged.
type HealUnifyRejectionReason int32

const (
	// HealUnifyRejectionReasonFiltered excluded by the include/avoid face selection.
	HealUnifyRejectionReasonFiltered HealUnifyRejectionReason = 0
	// HealUnifyRejectionReasonProtected an edge or vertex of the pair is kept.
	HealUnifyRejectionReasonProtected HealUnifyRejectionReason = 1
	// HealUnifyRejectionReasonSharedDefinition the merge would affect another shell or use.
	HealUnifyRejectionReasonSharedDefinition HealUnifyRejectionReason = 2
	// HealUnifyRejectionReasonIncidence the pair's edge incidence does not allow it.
	HealUnifyRejectionReasonIncidence HealUnifyRejectionReason = 3
	// HealUnifyRejectionReasonSurface the surfaces are not the same within tolerance.
	HealUnifyRejectionReasonSurface HealUnifyRejectionReason = 4
	// HealUnifyRejectionReasonPeriodicOrSeam A periodic surface or seam prevents the merge.
	HealUnifyRejectionReasonPeriodicOrSeam HealUnifyRejectionReason = 5
	// HealUnifyRejectionReasonBoundary the merged boundary would be invalid.
	HealUnifyRejectionReasonBoundary HealUnifyRejectionReason = 6
	// HealUnifyRejectionReasonPCurve the 2D boundary curves could not be merged.
	HealUnifyRejectionReasonPCurve HealUnifyRejectionReason = 7
	// HealUnifyRejectionReasonMeasurement A geometric measurement failed.
	HealUnifyRejectionReasonMeasurement HealUnifyRejectionReason = 8
	// HealUnifyRejectionReasonLoopConstruction the merged loops could not be built.
	HealUnifyRejectionReasonLoopConstruction HealUnifyRejectionReason = 9
	// HealUnifyRejectionReasonPublication the merged face could not be stored.
	HealUnifyRejectionReasonPublication HealUnifyRejectionReason = 10
)

// HealApplyOptions: graph healing options.
type HealApplyOptions struct {
	// Working precision in model units, used as given; finite and non-negative, 0 is exact. INIT 1e-7.
	Tolerance float64
	// Smallest tolerance a repair may set; 0 applies no minimum. Non-negative. INIT 0.
	MinTolerance float64
	// Non-negative. INIT 0.
	MaxTolerance float64
	// Bitwise OR of cgl_heal_operation_t for edge and wire repairs; include CGL_HEAL_OP_SAME_PARAMETER to recompute it. Unknown bits are rejected. INIT CGL_HEAL_OPERATIONS_DEFAULT.
	Operations uint32
	// Caller thread limit: 0 default thread pool, 1 serial. INIT 0.
	MaxThreads uint32
	// Delegate to solid fixers. Default true.
	FixSolid bool
	// Repair selected and free shells. Default true.
	FixFreeShell bool
	// Repair selected and free faces. Default true.
	FixFreeFace bool
	// Repair wires and loops not covered by a parent. Default true.
	FixChain bool
	// Run the final vertex tolerance pass, including isolated vertices. Default true.
	FixFreeVertex bool
}

func cHealApplyOptions(value HealApplyOptions) C.cgl_heal_apply_options_t {
	var result C.cgl_heal_apply_options_t
	C.cgl_heal_apply_options_init(&result)
	result.tolerance = C.double(value.Tolerance)
	result.min_tolerance = C.double(value.MinTolerance)
	result.max_tolerance = C.double(value.MaxTolerance)
	result.operations = C.uint32_t(value.Operations)
	result.max_threads = C.uint32_t(value.MaxThreads)
	result.fix_solid = C.int32_t(boolInt(value.FixSolid))
	result.fix_free_shell = C.int32_t(boolInt(value.FixFreeShell))
	result.fix_free_face = C.int32_t(boolInt(value.FixFreeFace))
	result.fix_chain = C.int32_t(boolInt(value.FixChain))
	result.fix_free_vertex = C.int32_t(boolInt(value.FixFreeVertex))
	return result
}

func goHealApplyOptions(value C.cgl_heal_apply_options_t) HealApplyOptions {
	var result HealApplyOptions
	result.Tolerance = float64(value.tolerance)
	result.MinTolerance = float64(value.min_tolerance)
	result.MaxTolerance = float64(value.max_tolerance)
	result.Operations = uint32(value.operations)
	result.MaxThreads = uint32(value.max_threads)
	result.FixSolid = (value.fix_solid != 0)
	result.FixFreeShell = (value.fix_free_shell != 0)
	result.FixFreeFace = (value.fix_free_face != 0)
	result.FixChain = (value.fix_chain != 0)
	result.FixFreeVertex = (value.fix_free_vertex != 0)
	return result
}

// DefaultHealApplyOptions returns the record as the native initializer sets it.
func DefaultHealApplyOptions() HealApplyOptions {
	var native C.cgl_heal_apply_options_t
	C.cgl_heal_apply_options_init(&native)
	return goHealApplyOptions(native)
}

// HealCheckNodeResult: copied freshness and validity for one definition. The flag masks are bit sets
// of the status enum for the node kind: cgl_heal_vertex_status_t, cgl_heal_edge_status_t,
// cgl_heal_coedge_status_t, cgl_heal_chain_status_t (wire and loop), cgl_heal_face_status_t,
// cgl_heal_shell_status_t or cgl_heal_solid_status_t.
type HealCheckNodeResult struct {
	// Only when results are fresh; 0 means unchecked or stale.
	IsChecked bool
	// Only when checked and no fresh error/fatal issue exists.
	IsValid bool
	// Same-domain statuses only; use issues for cross-domain evidence.
	ErrorFlags uint32
	// Same-domain warning statuses of the node kind.
	WarningFlags uint32
}

func cHealCheckNodeResult(value HealCheckNodeResult) C.cgl_heal_check_node_result_t {
	var result C.cgl_heal_check_node_result_t
	result.is_checked = C.int32_t(boolInt(value.IsChecked))
	result.is_valid = C.int32_t(boolInt(value.IsValid))
	result.error_flags = C.uint32_t(value.ErrorFlags)
	result.warning_flags = C.uint32_t(value.WarningFlags)
	return result
}

func goHealCheckNodeResult(value C.cgl_heal_check_node_result_t) HealCheckNodeResult {
	var result HealCheckNodeResult
	result.IsChecked = (value.is_checked != 0)
	result.IsValid = (value.is_valid != 0)
	result.ErrorFlags = uint32(value.error_flags)
	result.WarningFlags = uint32(value.warning_flags)
	return result
}

// HealCheckOptions: graph validation controls.
type HealCheckOptions struct {
	// Measure geometric consistency, including unknown uses. Default true.
	GeometricControls bool
	// Caller thread limit: 0 default thread pool, 1 serial. INIT 1; cgl_heal_apply_options_t defaults to 0.
	MaxThreads uint32
	// Use exact edge-on-surface checking. Default false.
	ExactMethod bool
}

func cHealCheckOptions(value HealCheckOptions) C.cgl_heal_check_options_t {
	var result C.cgl_heal_check_options_t
	C.cgl_heal_check_options_init(&result)
	result.geometric_controls = C.int32_t(boolInt(value.GeometricControls))
	result.max_threads = C.uint32_t(value.MaxThreads)
	result.exact_method = C.int32_t(boolInt(value.ExactMethod))
	return result
}

func goHealCheckOptions(value C.cgl_heal_check_options_t) HealCheckOptions {
	var result HealCheckOptions
	result.GeometricControls = (value.geometric_controls != 0)
	result.MaxThreads = uint32(value.max_threads)
	result.ExactMethod = (value.exact_method != 0)
	return result
}

// DefaultHealCheckOptions returns the record as the native initializer sets it.
func DefaultHealCheckOptions() HealCheckOptions {
	var native C.cgl_heal_check_options_t
	C.cgl_heal_check_options_init(&native)
	return goHealCheckOptions(native)
}

// HealCheckResult: copied summary at completion of a graph-wide check. Counts concern active vertex,
// edge, coedge, wire, loop, face, shell and solid definitions, not occurrences. Validity is relative
// to the selected checks; this is not a manufacturing or assembly validation certificate. Empty graphs
// have zero counts.
type HealCheckResult struct {
	// Freshly checked definitions.
	CheckedNodes uint
	// Definitions with at least one error or fatal issue.
	ErrorNodes uint
	// Definitions with at least one warning. May overlap error_nodes.
	WarningNodes uint
}

func cHealCheckResult(value HealCheckResult) C.cgl_heal_check_result_t {
	var result C.cgl_heal_check_result_t
	result.checked_nodes = C.size_t(value.CheckedNodes)
	result.error_nodes = C.size_t(value.ErrorNodes)
	result.warning_nodes = C.size_t(value.WarningNodes)
	return result
}

func goHealCheckResult(value C.cgl_heal_check_result_t) HealCheckResult {
	var result HealCheckResult
	result.CheckedNodes = uint(value.checked_nodes)
	result.ErrorNodes = uint(value.error_nodes)
	result.WarningNodes = uint(value.warning_nodes)
	return result
}

// HealIssue: copied issue. All IDs belong to the checked graph.
type HealIssue struct {
	// Subject definition.
	Node NodeId
	// Context definition, or CGL_NODE_ID_INVALID.
	Context NodeId
	// Exact node or reference evidence; domain zero when absent.
	Evidence GraphItemId
	// Selects the corresponding cgl_heal_*_status_t.
	Domain HealIssueDomain
	// One status bit in domain.
	StatusBit uint32
	// Warning, error or fatal.
	Severity HealIssueSeverity
}

func cHealIssue(value HealIssue) C.cgl_heal_issue_t {
	var result C.cgl_heal_issue_t
	result.node = cNodeId(value.Node)
	result.context = cNodeId(value.Context)
	result.evidence = cGraphItemId(value.Evidence)
	result.domain = C.cgl_heal_issue_domain_t(value.Domain)
	result.status_bit = C.uint32_t(value.StatusBit)
	result.severity = C.cgl_heal_issue_severity_t(value.Severity)
	return result
}

func goHealIssue(value C.cgl_heal_issue_t) HealIssue {
	var result HealIssue
	result.Node = goNodeId(value.node)
	result.Context = goNodeId(value.context)
	result.Evidence = goGraphItemId(value.evidence)
	result.Domain = HealIssueDomain(value.domain)
	result.StatusBit = uint32(value.status_bit)
	result.Severity = HealIssueSeverity(value.severity)
	return result
}

// HealResult: fixed report from one completed graph healing call. No owned pointers. Status masks
// accumulate findings and actions during execution; they are not a post-healing validity certificate.
// Check issues may have been repaired.
type HealResult struct {
	// True if healing applied a mutation, otherwise 0.
	Changed bool
	// Number of edge curves recomputed by this call.
	EdgeCurveComputed int32
	// Number of recomputed edge curves written to the graph.
	EdgeCurveCommitted int32
	// Bitwise OR of CGL_HEAL_VERTEX_* bits.
	VertexStatus uint32
	// Bitwise OR of CGL_HEAL_EDGE_* bits.
	EdgeStatus uint32
	// Bitwise OR of CGL_HEAL_CHAIN_* bits.
	ChainStatus uint32
	// Bitwise OR of CGL_HEAL_FACE_* bits.
	FaceStatus uint32
	// Bitwise OR of CGL_HEAL_SHELL_* bits.
	ShellStatus uint32
	// Bitwise OR of CGL_HEAL_SOLID_* bits.
	SolidStatus uint32
}

func cHealResult(value HealResult) C.cgl_heal_result_t {
	var result C.cgl_heal_result_t
	result.changed = C.int32_t(boolInt(value.Changed))
	result.edge_curve_computed = C.int32_t(value.EdgeCurveComputed)
	result.edge_curve_committed = C.int32_t(value.EdgeCurveCommitted)
	result.vertex_status = C.uint32_t(value.VertexStatus)
	result.edge_status = C.uint32_t(value.EdgeStatus)
	result.chain_status = C.uint32_t(value.ChainStatus)
	result.face_status = C.uint32_t(value.FaceStatus)
	result.shell_status = C.uint32_t(value.ShellStatus)
	result.solid_status = C.uint32_t(value.SolidStatus)
	return result
}

func goHealResult(value C.cgl_heal_result_t) HealResult {
	var result HealResult
	result.Changed = (value.changed != 0)
	result.EdgeCurveComputed = int32(value.edge_curve_computed)
	result.EdgeCurveCommitted = int32(value.edge_curve_committed)
	result.VertexStatus = uint32(value.vertex_status)
	result.EdgeStatus = uint32(value.edge_status)
	result.ChainStatus = uint32(value.chain_status)
	result.FaceStatus = uint32(value.face_status)
	result.ShellStatus = uint32(value.shell_status)
	result.SolidStatus = uint32(value.solid_status)
	return result
}

// HealUnifyOptions: graph-wide same-domain unification options.
type HealUnifyOptions struct {
	// Default true.
	UnifyFaces bool
	// Default true.
	UnifyEdges bool
	// Default false.
	ConcatBsplines bool
	// Audit relations after publication; default true.
	ValidateResult bool
	// Positive finite tolerance; default 1e-7 model units.
	LinearTolerance float64
	// Positive finite tolerance; default 1e-12 radians.
	AngularTolerance float64
	// Nonempty set admits candidate pairs touching either selected face; empty means all.
	IncludeFaces []NodeId
	// Faces that must not be merged.
	AvoidFaces []NodeId
	// Edges protected from removal by merging or edge fusion.
	KeepEdges []NodeId
	// Vertices protected from removal; incident edges are protected during edge fusion.
	KeepVertices []NodeId
}

func cHealUnifyOptions(value HealUnifyOptions, ar *arena) C.cgl_heal_unify_options_t {
	var result C.cgl_heal_unify_options_t
	C.cgl_heal_unify_options_init(&result)
	result.unify_faces = C.int32_t(boolInt(value.UnifyFaces))
	result.unify_edges = C.int32_t(boolInt(value.UnifyEdges))
	result.concat_bsplines = C.int32_t(boolInt(value.ConcatBsplines))
	result.validate_result = C.int32_t(boolInt(value.ValidateResult))
	result.linear_tolerance = C.double(value.LinearTolerance)
	result.angular_tolerance = C.double(value.AngularTolerance)
	nIncludeFacesCount := ar.deriveCount("IncludeFacesCount", []arrayShape{{len(value.IncludeFaces), 1, 0}})
	result.include_faces_count = C.size_t(nIncludeFacesCount)
	nAvoidFacesCount := ar.deriveCount("AvoidFacesCount", []arrayShape{{len(value.AvoidFaces), 1, 0}})
	result.avoid_faces_count = C.size_t(nAvoidFacesCount)
	nKeepEdgesCount := ar.deriveCount("KeepEdgesCount", []arrayShape{{len(value.KeepEdges), 1, 0}})
	result.keep_edges_count = C.size_t(nKeepEdgesCount)
	nKeepVerticesCount := ar.deriveCount("KeepVerticesCount", []arrayShape{{len(value.KeepVertices), 1, 0}})
	result.keep_vertices_count = C.size_t(nKeepVerticesCount)
	vIncludeFaces := make([]C.cgl_node_id_t, len(value.IncludeFaces))
	for i := range value.IncludeFaces {
		vIncludeFaces[i] = cNodeId(value.IncludeFaces[i])
	}
	ar.expect("IncludeFaces", len(vIncludeFaces), nIncludeFacesCount*1+0, false)
	if len(vIncludeFaces) > 0 {
		ar.pin(&vIncludeFaces[0])
		result.include_faces = &vIncludeFaces[0]
	}
	vAvoidFaces := make([]C.cgl_node_id_t, len(value.AvoidFaces))
	for i := range value.AvoidFaces {
		vAvoidFaces[i] = cNodeId(value.AvoidFaces[i])
	}
	ar.expect("AvoidFaces", len(vAvoidFaces), nAvoidFacesCount*1+0, false)
	if len(vAvoidFaces) > 0 {
		ar.pin(&vAvoidFaces[0])
		result.avoid_faces = &vAvoidFaces[0]
	}
	vKeepEdges := make([]C.cgl_node_id_t, len(value.KeepEdges))
	for i := range value.KeepEdges {
		vKeepEdges[i] = cNodeId(value.KeepEdges[i])
	}
	ar.expect("KeepEdges", len(vKeepEdges), nKeepEdgesCount*1+0, false)
	if len(vKeepEdges) > 0 {
		ar.pin(&vKeepEdges[0])
		result.keep_edges = &vKeepEdges[0]
	}
	vKeepVertices := make([]C.cgl_node_id_t, len(value.KeepVertices))
	for i := range value.KeepVertices {
		vKeepVertices[i] = cNodeId(value.KeepVertices[i])
	}
	ar.expect("KeepVertices", len(vKeepVertices), nKeepVerticesCount*1+0, false)
	if len(vKeepVertices) > 0 {
		ar.pin(&vKeepVertices[0])
		result.keep_vertices = &vKeepVertices[0]
	}
	return result
}

func goHealUnifyOptions(value C.cgl_heal_unify_options_t) HealUnifyOptions {
	var result HealUnifyOptions
	result.UnifyFaces = (value.unify_faces != 0)
	result.UnifyEdges = (value.unify_edges != 0)
	result.ConcatBsplines = (value.concat_bsplines != 0)
	result.ValidateResult = (value.validate_result != 0)
	result.LinearTolerance = float64(value.linear_tolerance)
	result.AngularTolerance = float64(value.angular_tolerance)
	return result
}

// DefaultHealUnifyOptions returns the record as the native initializer sets it.
func DefaultHealUnifyOptions() HealUnifyOptions {
	var native C.cgl_heal_unify_options_t
	C.cgl_heal_unify_options_init(&native)
	return goHealUnifyOptions(native)
}

// HealUnifyPostCommitFailure: one post-publication record. Fixed row, not versioned. IDs are
// execution-time identities.
type HealUnifyPostCommitFailure struct {
	// May be invalid for graph-wide edge fusion failure.
	Face NodeId
	// What was found.
	Issue HealUnifyPostCommitIssue
	// Edge involved in the issue, or CGL_NODE_ID_INVALID.
	Edge NodeId
}

func cHealUnifyPostCommitFailure(value HealUnifyPostCommitFailure) C.cgl_heal_unify_post_commit_failure_t {
	var result C.cgl_heal_unify_post_commit_failure_t
	result.face = cNodeId(value.Face)
	result.issue = C.cgl_heal_unify_post_commit_issue_t(value.Issue)
	result.edge = cNodeId(value.Edge)
	return result
}

func goHealUnifyPostCommitFailure(value C.cgl_heal_unify_post_commit_failure_t) HealUnifyPostCommitFailure {
	var result HealUnifyPostCommitFailure
	result.Face = goNodeId(value.face)
	result.Issue = HealUnifyPostCommitIssue(value.issue)
	result.Edge = goNodeId(value.edge)
	return result
}

// HealUnifyRejectedPair: one rejected candidate pair. Fixed row, not versioned. IDs are execution-time
// identities.
type HealUnifyRejectedPair struct {
	// Shell holding both faces.
	Shell NodeId
	// First face of the pair.
	FirstFace NodeId
	// Second face of the pair.
	SecondFace NodeId
	// Shared edge, or CGL_NODE_ID_INVALID.
	SharedEdge NodeId
	// Why the pair was not merged.
	Reason HealUnifyRejectionReason
}

func cHealUnifyRejectedPair(value HealUnifyRejectedPair) C.cgl_heal_unify_rejected_pair_t {
	var result C.cgl_heal_unify_rejected_pair_t
	result.shell = cNodeId(value.Shell)
	result.first_face = cNodeId(value.FirstFace)
	result.second_face = cNodeId(value.SecondFace)
	result.shared_edge = cNodeId(value.SharedEdge)
	result.reason = C.cgl_heal_unify_rejection_reason_t(value.Reason)
	return result
}

func goHealUnifyRejectedPair(value C.cgl_heal_unify_rejected_pair_t) HealUnifyRejectedPair {
	var result HealUnifyRejectedPair
	result.Shell = goNodeId(value.shell)
	result.FirstFace = goNodeId(value.first_face)
	result.SecondFace = goNodeId(value.second_face)
	result.SharedEdge = goNodeId(value.shared_edge)
	result.Reason = HealUnifyRejectionReason(value.reason)
	return result
}

// HealUnifyResult: copied execution report. is_done is run completion, not model validity.
type HealUnifyResult struct {
	// Zero for incomplete runs, including an empty graph.
	IsDone bool
	// Face pairs found as candidates by topology.
	TopologyCandidates int32
	// Candidate face pairs that also share the same geometry.
	GeometryCandidates int32
	// Face pairs merged.
	UnifiedFacePairs int32
	// Candidate pairs not merged; see cgl_heal_unify_rejected_pairs.
	RejectedPairs int32
	// Edge chains fused into single edges.
	FusedEdgeChains int32
	// True when cgl_heal_unify_post_commit_failures returns records.
	HasPostCommitFailures bool
}

func cHealUnifyResult(value HealUnifyResult) C.cgl_heal_unify_result_t {
	var result C.cgl_heal_unify_result_t
	result.is_done = C.int32_t(boolInt(value.IsDone))
	result.topology_candidates = C.int32_t(value.TopologyCandidates)
	result.geometry_candidates = C.int32_t(value.GeometryCandidates)
	result.unified_face_pairs = C.int32_t(value.UnifiedFacePairs)
	result.rejected_pairs = C.int32_t(value.RejectedPairs)
	result.fused_edge_chains = C.int32_t(value.FusedEdgeChains)
	result.has_post_commit_failures = C.int32_t(boolInt(value.HasPostCommitFailures))
	return result
}

func goHealUnifyResult(value C.cgl_heal_unify_result_t) HealUnifyResult {
	var result HealUnifyResult
	result.IsDone = (value.is_done != 0)
	result.TopologyCandidates = int32(value.topology_candidates)
	result.GeometryCandidates = int32(value.geometry_candidates)
	result.UnifiedFacePairs = int32(value.unified_face_pairs)
	result.RejectedPairs = int32(value.rejected_pairs)
	result.FusedEdgeChains = int32(value.fused_edge_chains)
	result.HasPostCommitFailures = (value.has_post_commit_failures != 0)
	return result
}

// GraphHeal holds the heal operations of a Graph.
type GraphHeal struct {
	recv *Graph
}

// Heal returns the heal operations of the Graph.
func (recv *Graph) Heal() GraphHeal { return GraphHeal{recv} }

// Apply heal graph topology and geometry in place.
//
// A root selects reachable definitions, not an occurrence-local copy. Shared definitions can affect
// every use. CGL_NODE_ID_INVALID selects the roots of the graph's exchange documents, or all active
// topology when the graph has none. No new graph owner or duplicate imported root is created. Fixes
// may replace/remove entities. Query topology again after mutation; no rollback is promised on
// failure. Exclusive graph access is required throughout the call, even when max_threads allows
// parallel edge computation.
//
// Wraps cgl_heal_apply.
func (view GraphHeal) Apply(root NodeId, options *HealApplyOptions) (out HealResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_heal_apply_options_t
	var p_options *C.cgl_heal_apply_options_t
	if options != nil {
		v_options = cHealApplyOptions(*options)
		p_options = &v_options
	}
	var o_result C.cgl_heal_result_t
	if err = check(C.cgl_heal_apply(h_recv, cNodeId(root), p_options, &o_result)); err != nil {
		return
	}
	out = goHealResult(o_result)
	return
}

// HealApplyTdsResult holds the results of ApplyTds.
type HealApplyTdsResult struct {
	Result HealResult
	// Receives the healed root or root.
	Root NodeId
}

// ApplyTds heals the shape under root with the geometry kernel and adds the healed shape as a new
// root.
//
// Options and result are those of cgl_heal_apply, with these differences: The source root is left
// unchanged. Option fields keep the meaning in cgl_heal_apply_options_t, except that of operations
// only CGL_HEAL_OP_SAME_PARAMETER is read and max_threads is ignored. Only changed of the report is
// set. The status masks and the edge-curve counts are 0.
//
// Wraps cgl_heal_apply_tds.
func (view GraphHeal) ApplyTds(root NodeId, options *HealApplyOptions) (out HealApplyTdsResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_heal_apply_options_t
	var p_options *C.cgl_heal_apply_options_t
	if options != nil {
		v_options = cHealApplyOptions(*options)
		p_options = &v_options
	}
	var o_result C.cgl_heal_result_t
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_heal_apply_tds(h_recv, cNodeId(root), p_options, &o_result, &o_root)); err != nil {
		return
	}
	out = HealApplyTdsResult{
		Result: goHealResult(o_result),
		Root:   goNodeId(o_root),
	}
	return
}

// Check check all active topology definitions and replace the graph-owned check cache.
// Geometry/topology are unchanged. Exclusive graph access is required. Subsequent edits can stale
// results; run again after healing.
//
// Wraps cgl_heal_check.
func (view GraphHeal) Check(options *HealCheckOptions) (out HealCheckResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_heal_check_options_t
	var p_options *C.cgl_heal_check_options_t
	if options != nil {
		v_options = cHealCheckOptions(*options)
		p_options = &v_options
	}
	var o_result C.cgl_heal_check_result_t
	if err = check(C.cgl_heal_check(h_recv, p_options, &o_result)); err != nil {
		return
	}
	out = goHealCheckResult(o_result)
	return
}

// CheckIssues copy fresh cached issues for a definition. No validation is rerun. Stale/unchecked nodes
// return NOT_DONE, never an empty successful list that could suggest validity.
//
// Wraps cgl_heal_check_issues.
func (view GraphHeal) CheckIssues(node NodeId) (out []HealIssue, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_heal_check_issues(h_recv, cNodeId(node), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_heal_issue_t, int(n_0))
	var p_value *C.cgl_heal_issue_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_heal_check_issues(h_recv, cNodeId(node), p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]HealIssue, len(b_value))
	for i := range b_value {
		r_value[i] = goHealIssue(b_value[i])
	}
	out = r_value
	return
}

// CheckNode read cached node findings without performing validation. Unchecked/stale nodes return OK
// with is_checked and is_valid both zero. Does not aggregate a product, occurrence or compound; use
// graph-wide checking for their topology.
//
// Wraps cgl_heal_check_node.
func (view GraphHeal) CheckNode(node NodeId) (out HealCheckNodeResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_result C.cgl_heal_check_node_result_t
	if err = check(C.cgl_heal_check_node(h_recv, cNodeId(node), &o_result)); err != nil {
		return
	}
	out = goHealCheckNodeResult(o_result)
	return
}

// HealCheckTdsResult holds the results of CheckTds.
type HealCheckTdsResult struct {
	// Written on success.
	Result HealCheckResult
	Issues []HealIssue
}

// CheckTds validates the shape under root with the geometry kernel and copies its findings.
//
// The graph and its check cache are not changed, so cgl_heal_check_node and cgl_heal_check_issues do
// not see the result. Differences from cgl_heal_check: geometric_controls selects the geometric
// checks, exact_method the exact edge-on-surface check, and max_threads 1 runs serially (any other
// value allows parallel work). checked_nodes counts the distinct vertices, edges, wires, faces, shells
// and solids under root. error_nodes counts those with at least one finding. warning_nodes is 0: this
// path reports no warnings, so every finding has severity CGL_HEAL_SEVERITY_ERROR, or
// CGL_HEAL_SEVERITY_FATAL when the kernel check itself failed. A finding belongs to the graph
// definition of its subject. A wire that has no graph definition of its own reports root as its
// subject. context is the definition in which the finding arose, or CGL_NODE_ID_INVALID. evidence is
// CGL_GRAPH_ITEM_NONE (no evidence recorded).
//
// Wraps cgl_heal_check_tds.
func (view GraphHeal) CheckTds(root NodeId, options *HealCheckOptions) (out HealCheckTdsResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_heal_check_options_t
	var p_options *C.cgl_heal_check_options_t
	if options != nil {
		v_options = cHealCheckOptions(*options)
		p_options = &v_options
	}
	var o_result C.cgl_heal_check_result_t
	var n_0 C.size_t
	st := C.cgl_heal_check_tds(h_recv, cNodeId(root), p_options, &o_result, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_issues := make([]C.cgl_heal_issue_t, int(n_0))
	var p_issues *C.cgl_heal_issue_t
	if len(b_issues) > 0 {
		p_issues = &b_issues[0]
	}
	if err = check(C.cgl_heal_check_tds(h_recv, cNodeId(root), p_options, &o_result, p_issues, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_issues) {
		b_issues = b_issues[:int(n_0)]
	}
	r_issues := make([]HealIssue, len(b_issues))
	for i := range b_issues {
		r_issues[i] = goHealIssue(b_issues[i])
	}
	out = HealCheckTdsResult{
		Result: goHealCheckResult(o_result),
		Issues: r_issues,
	}
	return
}

// Unify unify adjacent faces on the same underlying surface, and edges on the same curve, in place.
// Scope is the whole graph, constrained by optional selection sets. Include/avoid faces affect face
// merging, not graph-wide edge fusion. Keep edges/vertices also constrain edge fusion. Every supplied
// ID must be active in this graph and have its documented kind, even if a stage is off. No duplicate
// imported root or separate owner is created. A shared-definition merge that would affect another
// shell or direct compound use is rejected.
//
// The last execution report is retained by this graph for the copied queries below. It is replaced
// when the next validated execution starts and is absent if that execution throws. Report IDs are
// execution-time identities: later merges can remove them, so they are evidence, not active
// selections. The report is graph-local and is not model or revision data.
//
// Wraps cgl_heal_unify.
func (view GraphHeal) Unify(options *HealUnifyOptions) (out HealUnifyResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	var v_options C.cgl_heal_unify_options_t
	var p_options *C.cgl_heal_unify_options_t
	if options != nil {
		v_options = cHealUnifyOptions(*options, ar)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_result C.cgl_heal_unify_result_t
	if err = check(C.cgl_heal_unify(h_recv, p_options, &o_result)); err != nil {
		return
	}
	out = goHealUnifyResult(o_result)
	return
}

// UnifyFaces copy resulting face IDs from the last unification report. See cgl_heal_unify for the
// report contract; the algorithm is not rerun.
//
// Wraps cgl_heal_unify_faces.
func (view GraphHeal) UnifyFaces() (out []NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_heal_unify_faces(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_node_id_t, int(n_0))
	var p_value *C.cgl_node_id_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_heal_unify_faces(h_recv, p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]NodeId, len(b_value))
	for i := range b_value {
		r_value[i] = goNodeId(b_value[i])
	}
	out = r_value
	return
}

// UnifyPostCommitFailures copy post-publication records from the last unification report. Records of
// kind CGL_HEAL_UNIFY_POST_COMMIT_TOLERANCE_ESTIMATED are informational, not failures. See
// cgl_heal_unify for the report contract; the algorithm is not rerun.
//
// Wraps cgl_heal_unify_post_commit_failures.
func (view GraphHeal) UnifyPostCommitFailures() (out []HealUnifyPostCommitFailure, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_heal_unify_post_commit_failures(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_heal_unify_post_commit_failure_t, int(n_0))
	var p_value *C.cgl_heal_unify_post_commit_failure_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_heal_unify_post_commit_failures(h_recv, p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]HealUnifyPostCommitFailure, len(b_value))
	for i := range b_value {
		r_value[i] = goHealUnifyPostCommitFailure(b_value[i])
	}
	out = r_value
	return
}

// UnifyRejectedPairs copy rejected candidate pairs from the last unification report. See
// cgl_heal_unify for the report contract; the algorithm is not rerun.
//
// Wraps cgl_heal_unify_rejected_pairs.
func (view GraphHeal) UnifyRejectedPairs() (out []HealUnifyRejectedPair, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_heal_unify_rejected_pairs(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_heal_unify_rejected_pair_t, int(n_0))
	var p_value *C.cgl_heal_unify_rejected_pair_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_heal_unify_rejected_pairs(h_recv, p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]HealUnifyRejectedPair, len(b_value))
	for i := range b_value {
		r_value[i] = goHealUnifyRejectedPair(b_value[i])
	}
	out = r_value
	return
}
