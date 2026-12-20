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

#![allow(
    unused_imports,
    unused_mut,
    unused_unsafe,
    unused_variables,
    clippy::all
)]
use crate::{sys, Graph};
use std::mem::MaybeUninit;
use std::ptr;

/// Status vocabulary of an issue, independent of the subject node kind.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum HealIssueDomain {
    Unknown = 0,
    Vertex = 1,
    Edge = 2,
    Coedge = 3,
    Chain = 4,
    Face = 5,
    Shell = 6,
    Solid = 7,
}
impl From<HealIssueDomain> for sys::cgl_heal_issue_domain_t {
    fn from(value: HealIssueDomain) -> Self {
        match value {
            HealIssueDomain::Unknown => sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_UNKNOWN,
            HealIssueDomain::Vertex => sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_VERTEX,
            HealIssueDomain::Edge => sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_EDGE,
            HealIssueDomain::Coedge => sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_COEDGE,
            HealIssueDomain::Chain => sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_CHAIN,
            HealIssueDomain::Face => sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_FACE,
            HealIssueDomain::Shell => sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_SHELL,
            HealIssueDomain::Solid => sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_SOLID,
        }
    }
}
impl From<sys::cgl_heal_issue_domain_t> for HealIssueDomain {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_heal_issue_domain_t) -> Self {
        match value {
            sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_UNKNOWN => HealIssueDomain::Unknown,
            sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_VERTEX => HealIssueDomain::Vertex,
            sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_EDGE => HealIssueDomain::Edge,
            sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_COEDGE => HealIssueDomain::Coedge,
            sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_CHAIN => HealIssueDomain::Chain,
            sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_FACE => HealIssueDomain::Face,
            sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_SHELL => HealIssueDomain::Shell,
            sys::cgl_heal_issue_domain_t::CGL_HEAL_DOMAIN_SOLID => HealIssueDomain::Solid,
            other => crate::buffers::unknown_enum("HealIssueDomain", other as u32),
        }
    }
}

/// Severity of an issue.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum HealIssueSeverity {
    /// Suspicious but usable; does not make a node invalid.
    Warning = 0,
    /// Defect that makes the node invalid.
    Error = 1,
    /// Severe defect; also makes the node invalid.
    Fatal = 2,
}
impl From<HealIssueSeverity> for sys::cgl_heal_issue_severity_t {
    fn from(value: HealIssueSeverity) -> Self {
        match value {
            HealIssueSeverity::Warning => sys::cgl_heal_issue_severity_t::CGL_HEAL_SEVERITY_WARNING,
            HealIssueSeverity::Error => sys::cgl_heal_issue_severity_t::CGL_HEAL_SEVERITY_ERROR,
            HealIssueSeverity::Fatal => sys::cgl_heal_issue_severity_t::CGL_HEAL_SEVERITY_FATAL,
        }
    }
}
impl From<sys::cgl_heal_issue_severity_t> for HealIssueSeverity {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_heal_issue_severity_t) -> Self {
        match value {
            sys::cgl_heal_issue_severity_t::CGL_HEAL_SEVERITY_WARNING => HealIssueSeverity::Warning,
            sys::cgl_heal_issue_severity_t::CGL_HEAL_SEVERITY_ERROR => HealIssueSeverity::Error,
            sys::cgl_heal_issue_severity_t::CGL_HEAL_SEVERITY_FATAL => HealIssueSeverity::Fatal,
            other => crate::buffers::unknown_enum("HealIssueSeverity", other as u32),
        }
    }
}

/// Issue found after a unification was published.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum HealUnifyPostCommitIssue {
    /// Result failed structural validation.
    StructuralValidation = 0,
    /// Edge fusion failed.
    EdgeFusion = 1,
    /// A tolerance exceeded its limit.
    ToleranceExceeded = 2,
    /// Informational: tolerance was estimated; not a failure.
    ToleranceEstimated = 3,
}
impl From<HealUnifyPostCommitIssue> for sys::cgl_heal_unify_post_commit_issue_t {
    fn from(value: HealUnifyPostCommitIssue) -> Self {
        match value {
        HealUnifyPostCommitIssue::StructuralValidation => sys::cgl_heal_unify_post_commit_issue_t::CGL_HEAL_UNIFY_POST_COMMIT_STRUCTURAL_VALIDATION,
        HealUnifyPostCommitIssue::EdgeFusion => sys::cgl_heal_unify_post_commit_issue_t::CGL_HEAL_UNIFY_POST_COMMIT_EDGE_FUSION,
        HealUnifyPostCommitIssue::ToleranceExceeded => sys::cgl_heal_unify_post_commit_issue_t::CGL_HEAL_UNIFY_POST_COMMIT_TOLERANCE_EXCEEDED,
        HealUnifyPostCommitIssue::ToleranceEstimated => sys::cgl_heal_unify_post_commit_issue_t::CGL_HEAL_UNIFY_POST_COMMIT_TOLERANCE_ESTIMATED,
    }
    }
}
impl From<sys::cgl_heal_unify_post_commit_issue_t> for HealUnifyPostCommitIssue {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_heal_unify_post_commit_issue_t) -> Self {
        match value {
        sys::cgl_heal_unify_post_commit_issue_t::CGL_HEAL_UNIFY_POST_COMMIT_STRUCTURAL_VALIDATION => HealUnifyPostCommitIssue::StructuralValidation,
        sys::cgl_heal_unify_post_commit_issue_t::CGL_HEAL_UNIFY_POST_COMMIT_EDGE_FUSION => HealUnifyPostCommitIssue::EdgeFusion,
        sys::cgl_heal_unify_post_commit_issue_t::CGL_HEAL_UNIFY_POST_COMMIT_TOLERANCE_EXCEEDED => HealUnifyPostCommitIssue::ToleranceExceeded,
        sys::cgl_heal_unify_post_commit_issue_t::CGL_HEAL_UNIFY_POST_COMMIT_TOLERANCE_ESTIMATED => HealUnifyPostCommitIssue::ToleranceEstimated,
        other => crate::buffers::unknown_enum("HealUnifyPostCommitIssue", other as u32),
    }
    }
}

/// Why a candidate face pair was not merged.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum HealUnifyRejectionReason {
    /// Excluded by the include/avoid face selection.
    Filtered = 0,
    /// An edge or vertex of the pair is kept.
    Protected = 1,
    /// The merge would affect another shell or use.
    SharedDefinition = 2,
    /// The pair's edge incidence does not allow it.
    Incidence = 3,
    /// The surfaces are not the same within tolerance.
    Surface = 4,
    /// A periodic surface or seam prevents the merge.
    PeriodicOrSeam = 5,
    /// The merged boundary would be invalid.
    Boundary = 6,
    /// The 2D boundary curves could not be merged.
    PCurve = 7,
    /// A geometric measurement failed.
    Measurement = 8,
    /// The merged loops could not be built.
    LoopConstruction = 9,
    /// The merged face could not be stored.
    Publication = 10,
}
impl From<HealUnifyRejectionReason> for sys::cgl_heal_unify_rejection_reason_t {
    fn from(value: HealUnifyRejectionReason) -> Self {
        match value {
            HealUnifyRejectionReason::Filtered => {
                sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_FILTERED
            }
            HealUnifyRejectionReason::Protected => {
                sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_PROTECTED
            }
            HealUnifyRejectionReason::SharedDefinition => {
                sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_SHARED_DEFINITION
            }
            HealUnifyRejectionReason::Incidence => {
                sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_INCIDENCE
            }
            HealUnifyRejectionReason::Surface => {
                sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_SURFACE
            }
            HealUnifyRejectionReason::PeriodicOrSeam => {
                sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_PERIODIC_OR_SEAM
            }
            HealUnifyRejectionReason::Boundary => {
                sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_BOUNDARY
            }
            HealUnifyRejectionReason::PCurve => {
                sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_P_CURVE
            }
            HealUnifyRejectionReason::Measurement => {
                sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_MEASUREMENT
            }
            HealUnifyRejectionReason::LoopConstruction => {
                sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_LOOP_CONSTRUCTION
            }
            HealUnifyRejectionReason::Publication => {
                sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_PUBLICATION
            }
        }
    }
}
impl From<sys::cgl_heal_unify_rejection_reason_t> for HealUnifyRejectionReason {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_heal_unify_rejection_reason_t) -> Self {
        match value {
            sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_FILTERED => {
                HealUnifyRejectionReason::Filtered
            }
            sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_PROTECTED => {
                HealUnifyRejectionReason::Protected
            }
            sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_SHARED_DEFINITION => {
                HealUnifyRejectionReason::SharedDefinition
            }
            sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_INCIDENCE => {
                HealUnifyRejectionReason::Incidence
            }
            sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_SURFACE => {
                HealUnifyRejectionReason::Surface
            }
            sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_PERIODIC_OR_SEAM => {
                HealUnifyRejectionReason::PeriodicOrSeam
            }
            sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_BOUNDARY => {
                HealUnifyRejectionReason::Boundary
            }
            sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_P_CURVE => {
                HealUnifyRejectionReason::PCurve
            }
            sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_MEASUREMENT => {
                HealUnifyRejectionReason::Measurement
            }
            sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_LOOP_CONSTRUCTION => {
                HealUnifyRejectionReason::LoopConstruction
            }
            sys::cgl_heal_unify_rejection_reason_t::CGL_HEAL_UNIFY_REJECT_PUBLICATION => {
                HealUnifyRejectionReason::Publication
            }
            other => crate::buffers::unknown_enum("HealUnifyRejectionReason", other as u32),
        }
    }
}

/// Graph healing options.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct HealApplyOptions {
    /// Working precision in model units, used as given; finite and non-negative, 0 is exact. INIT 1e-7.
    pub tolerance: f64,
    /// Smallest tolerance a repair may set; 0 applies no minimum. Non-negative. INIT 0.
    pub min_tolerance: f64,
    /// Non-negative. INIT 0.
    pub max_tolerance: f64,
    /// Bitwise OR of cgl_heal_operation_t for edge and wire repairs; include CGL_HEAL_OP_SAME_PARAMETER to recompute it. Unknown bits are rejected. INIT CGL_HEAL_OPERATIONS_DEFAULT.
    pub operations: u32,
    /// Caller thread limit: 0 default thread pool, 1 serial. INIT 0.
    pub max_threads: u32,
    /// Delegate to solid fixers. Default true.
    pub fix_solid: bool,
    /// Repair selected and free shells. Default true.
    pub fix_free_shell: bool,
    /// Repair selected and free faces. Default true.
    pub fix_free_face: bool,
    /// Repair wires and loops not covered by a parent. Default true.
    pub fix_chain: bool,
    /// Run the final vertex tolerance pass, including isolated vertices. Default true.
    pub fix_free_vertex: bool,
}
impl From<sys::cgl_heal_apply_options_t> for HealApplyOptions {
    fn from(raw: sys::cgl_heal_apply_options_t) -> Self {
        Self {
            tolerance: raw.tolerance,
            min_tolerance: raw.min_tolerance,
            max_tolerance: raw.max_tolerance,
            operations: raw.operations,
            max_threads: raw.max_threads,
            fix_solid: raw.fix_solid != 0,
            fix_free_shell: raw.fix_free_shell != 0,
            fix_free_face: raw.fix_free_face != 0,
            fix_chain: raw.fix_chain != 0,
            fix_free_vertex: raw.fix_free_vertex != 0,
        }
    }
}
impl From<HealApplyOptions> for sys::cgl_heal_apply_options_t {
    fn from(value: HealApplyOptions) -> Self {
        let mut raw = sys::cgl_heal_apply_options_t::default();
        raw.tolerance = value.tolerance;
        raw.min_tolerance = value.min_tolerance;
        raw.max_tolerance = value.max_tolerance;
        raw.operations = value.operations;
        raw.max_threads = value.max_threads;
        raw.fix_solid = i32::from(value.fix_solid);
        raw.fix_free_shell = i32::from(value.fix_free_shell);
        raw.fix_free_face = i32::from(value.fix_free_face);
        raw.fix_chain = i32::from(value.fix_chain);
        raw.fix_free_vertex = i32::from(value.fix_free_vertex);
        raw
    }
}
impl Default for HealApplyOptions {
    fn default() -> Self {
        let d = sys::cgl_heal_apply_options_t::default();
        Self {
            tolerance: d.tolerance,
            min_tolerance: d.min_tolerance,
            max_tolerance: d.max_tolerance,
            operations: d.operations,
            max_threads: d.max_threads,
            fix_solid: d.fix_solid != 0,
            fix_free_shell: d.fix_free_shell != 0,
            fix_free_face: d.fix_free_face != 0,
            fix_chain: d.fix_chain != 0,
            fix_free_vertex: d.fix_free_vertex != 0,
        }
    }
}

/// Copied freshness and validity for one definition. The flag masks are bit sets of the status enum for the node kind: cgl_heal_vertex_status_t, cgl_heal_edge_status_t, cgl_heal_coedge_status_t, cgl_heal_chain_status_t (wire and loop), cgl_heal_face_status_t, cgl_heal_shell_status_t or cgl_heal_solid_status_t.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct HealCheckNodeResult {
    /// Only when results are fresh; 0 means unchecked or stale.
    pub is_checked: bool,
    /// Only when checked and no fresh error/fatal issue exists.
    pub is_valid: bool,
    /// Same-domain statuses only; use issues for cross-domain evidence.
    pub error_flags: u32,
    /// Same-domain warning statuses of the node kind.
    pub warning_flags: u32,
}
impl From<sys::cgl_heal_check_node_result_t> for HealCheckNodeResult {
    fn from(raw: sys::cgl_heal_check_node_result_t) -> Self {
        Self {
            is_checked: raw.is_checked != 0,
            is_valid: raw.is_valid != 0,
            error_flags: raw.error_flags,
            warning_flags: raw.warning_flags,
        }
    }
}
impl From<HealCheckNodeResult> for sys::cgl_heal_check_node_result_t {
    fn from(value: HealCheckNodeResult) -> Self {
        let mut raw = sys::cgl_heal_check_node_result_t::default();
        raw.is_checked = i32::from(value.is_checked);
        raw.is_valid = i32::from(value.is_valid);
        raw.error_flags = value.error_flags;
        raw.warning_flags = value.warning_flags;
        raw
    }
}
impl Default for HealCheckNodeResult {
    fn default() -> Self {
        let d = sys::cgl_heal_check_node_result_t::default();
        Self {
            is_checked: d.is_checked != 0,
            is_valid: d.is_valid != 0,
            error_flags: d.error_flags,
            warning_flags: d.warning_flags,
        }
    }
}

/// Graph validation controls.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct HealCheckOptions {
    /// Measure geometric consistency, including unknown uses. Default true.
    pub geometric_controls: bool,
    /// Caller thread limit: 0 default thread pool, 1 serial. INIT 1; cgl_heal_apply_options_t defaults to 0.
    pub max_threads: u32,
    /// Use exact edge-on-surface checking. Default false.
    pub exact_method: bool,
}
impl From<sys::cgl_heal_check_options_t> for HealCheckOptions {
    fn from(raw: sys::cgl_heal_check_options_t) -> Self {
        Self {
            geometric_controls: raw.geometric_controls != 0,
            max_threads: raw.max_threads,
            exact_method: raw.exact_method != 0,
        }
    }
}
impl From<HealCheckOptions> for sys::cgl_heal_check_options_t {
    fn from(value: HealCheckOptions) -> Self {
        let mut raw = sys::cgl_heal_check_options_t::default();
        raw.geometric_controls = i32::from(value.geometric_controls);
        raw.max_threads = value.max_threads;
        raw.exact_method = i32::from(value.exact_method);
        raw
    }
}
impl Default for HealCheckOptions {
    fn default() -> Self {
        let d = sys::cgl_heal_check_options_t::default();
        Self {
            geometric_controls: d.geometric_controls != 0,
            max_threads: d.max_threads,
            exact_method: d.exact_method != 0,
        }
    }
}

/// Copied summary at completion of a graph-wide check. Counts concern active vertex, edge, coedge, wire, loop, face, shell and solid definitions, not occurrences. Validity is relative to the selected checks; this is not a manufacturing or assembly validation certificate. Empty graphs have zero counts.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct HealCheckResult {
    /// Freshly checked definitions.
    pub checked_nodes: usize,
    /// Definitions with at least one error or fatal issue.
    pub error_nodes: usize,
    /// Definitions with at least one warning. May overlap error_nodes.
    pub warning_nodes: usize,
}
impl From<sys::cgl_heal_check_result_t> for HealCheckResult {
    fn from(raw: sys::cgl_heal_check_result_t) -> Self {
        Self {
            checked_nodes: raw.checked_nodes,
            error_nodes: raw.error_nodes,
            warning_nodes: raw.warning_nodes,
        }
    }
}
impl From<HealCheckResult> for sys::cgl_heal_check_result_t {
    fn from(value: HealCheckResult) -> Self {
        let mut raw = sys::cgl_heal_check_result_t::default();
        raw.checked_nodes = value.checked_nodes;
        raw.error_nodes = value.error_nodes;
        raw.warning_nodes = value.warning_nodes;
        raw
    }
}
impl Default for HealCheckResult {
    fn default() -> Self {
        let d = sys::cgl_heal_check_result_t::default();
        Self {
            checked_nodes: d.checked_nodes,
            error_nodes: d.error_nodes,
            warning_nodes: d.warning_nodes,
        }
    }
}

/// Copied issue. All IDs belong to the checked graph.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct HealIssue {
    /// Subject definition.
    pub node: crate::core::NodeId,
    /// Context definition, or CGL_NODE_ID_INVALID.
    pub context: crate::core::NodeId,
    /// Exact node or reference evidence; domain zero when absent.
    pub evidence: crate::topo::GraphItemId,
    /// Selects the corresponding cgl_heal_*_status_t.
    pub domain: crate::heal::HealIssueDomain,
    /// One status bit in domain.
    pub status_bit: u32,
    /// Warning, error or fatal.
    pub severity: crate::heal::HealIssueSeverity,
}
impl From<sys::cgl_heal_issue_t> for HealIssue {
    fn from(raw: sys::cgl_heal_issue_t) -> Self {
        Self {
            node: crate::core::NodeId(raw.node),
            context: crate::core::NodeId(raw.context),
            evidence: crate::topo::GraphItemId::from(raw.evidence),
            domain: crate::heal::HealIssueDomain::from(raw.domain),
            status_bit: raw.status_bit,
            severity: crate::heal::HealIssueSeverity::from(raw.severity),
        }
    }
}
impl From<HealIssue> for sys::cgl_heal_issue_t {
    fn from(value: HealIssue) -> Self {
        let mut raw = sys::cgl_heal_issue_t::default();
        raw.node = value.node.0;
        raw.context = value.context.0;
        raw.evidence = sys::cgl_graph_item_id_t::from(value.evidence);
        raw.domain = sys::cgl_heal_issue_domain_t::from(value.domain);
        raw.status_bit = value.status_bit;
        raw.severity = sys::cgl_heal_issue_severity_t::from(value.severity);
        raw
    }
}
impl Default for HealIssue {
    fn default() -> Self {
        let d = sys::cgl_heal_issue_t::default();
        Self {
            node: crate::core::NodeId(d.node),
            context: crate::core::NodeId(d.context),
            evidence: crate::topo::GraphItemId::from(d.evidence),
            domain: crate::heal::HealIssueDomain::from(d.domain),
            status_bit: d.status_bit,
            severity: crate::heal::HealIssueSeverity::from(d.severity),
        }
    }
}

/// Fixed report from one completed graph healing call. No owned pointers. Status masks accumulate findings and actions during execution; they are not a post-healing validity certificate. Check issues may have been repaired.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct HealResult {
    /// True if healing applied a mutation, otherwise 0.
    pub changed: bool,
    /// Number of edge curves recomputed by this call.
    pub edge_curve_computed: i32,
    /// Number of recomputed edge curves written to the graph.
    pub edge_curve_committed: i32,
    /// Bitwise OR of CGL_HEAL_VERTEX_* bits.
    pub vertex_status: u32,
    /// Bitwise OR of CGL_HEAL_EDGE_* bits.
    pub edge_status: u32,
    /// Bitwise OR of CGL_HEAL_CHAIN_* bits.
    pub chain_status: u32,
    /// Bitwise OR of CGL_HEAL_FACE_* bits.
    pub face_status: u32,
    /// Bitwise OR of CGL_HEAL_SHELL_* bits.
    pub shell_status: u32,
    /// Bitwise OR of CGL_HEAL_SOLID_* bits.
    pub solid_status: u32,
}
impl From<sys::cgl_heal_result_t> for HealResult {
    fn from(raw: sys::cgl_heal_result_t) -> Self {
        Self {
            changed: raw.changed != 0,
            edge_curve_computed: raw.edge_curve_computed,
            edge_curve_committed: raw.edge_curve_committed,
            vertex_status: raw.vertex_status,
            edge_status: raw.edge_status,
            chain_status: raw.chain_status,
            face_status: raw.face_status,
            shell_status: raw.shell_status,
            solid_status: raw.solid_status,
        }
    }
}
impl From<HealResult> for sys::cgl_heal_result_t {
    fn from(value: HealResult) -> Self {
        let mut raw = sys::cgl_heal_result_t::default();
        raw.changed = i32::from(value.changed);
        raw.edge_curve_computed = value.edge_curve_computed;
        raw.edge_curve_committed = value.edge_curve_committed;
        raw.vertex_status = value.vertex_status;
        raw.edge_status = value.edge_status;
        raw.chain_status = value.chain_status;
        raw.face_status = value.face_status;
        raw.shell_status = value.shell_status;
        raw.solid_status = value.solid_status;
        raw
    }
}
impl Default for HealResult {
    fn default() -> Self {
        let d = sys::cgl_heal_result_t::default();
        Self {
            changed: d.changed != 0,
            edge_curve_computed: d.edge_curve_computed,
            edge_curve_committed: d.edge_curve_committed,
            vertex_status: d.vertex_status,
            edge_status: d.edge_status,
            chain_status: d.chain_status,
            face_status: d.face_status,
            shell_status: d.shell_status,
            solid_status: d.solid_status,
        }
    }
}

/// Graph-wide same-domain unification options.
#[derive(Debug)]
pub struct HealUnifyOptions {
    /// Default true.
    pub unify_faces: bool,
    /// Default true.
    pub unify_edges: bool,
    /// Default false.
    pub concat_bsplines: bool,
    /// Audit relations after publication; default true.
    pub validate_result: bool,
    /// Positive finite tolerance; default 1e-7 model units.
    pub linear_tolerance: f64,
    /// Positive finite tolerance; default 1e-12 radians.
    pub angular_tolerance: f64,
    /// Nonempty set admits candidate pairs touching either selected face; empty means all.
    pub include_faces: Vec<crate::core::NodeId>,
    /// Faces that must not be merged.
    pub avoid_faces: Vec<crate::core::NodeId>,
    /// Edges protected from removal by merging or edge fusion.
    pub keep_edges: Vec<crate::core::NodeId>,
    /// Vertices protected from removal; incident edges are protected during edge fusion.
    pub keep_vertices: Vec<crate::core::NodeId>,
}
impl Default for HealUnifyOptions {
    fn default() -> Self {
        let d = sys::cgl_heal_unify_options_t::default();
        Self {
            unify_faces: d.unify_faces != 0,
            unify_edges: d.unify_edges != 0,
            concat_bsplines: d.concat_bsplines != 0,
            validate_result: d.validate_result != 0,
            linear_tolerance: d.linear_tolerance,
            angular_tolerance: d.angular_tolerance,
            include_faces: Vec::new(),
            avoid_faces: Vec::new(),
            keep_edges: Vec::new(),
            keep_vertices: Vec::new(),
        }
    }
}
impl HealUnifyOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_heal_unify_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_heal_unify_options_t::default();
        raw.unify_faces = i32::from(self.unify_faces);
        raw.unify_edges = i32::from(self.unify_edges);
        raw.concat_bsplines = i32::from(self.concat_bsplines);
        raw.validate_result = i32::from(self.validate_result);
        raw.linear_tolerance = self.linear_tolerance;
        raw.angular_tolerance = self.angular_tolerance;
        let count = crate::buffers::count_of("include_faces", self.include_faces.len(), 1, 0)?;
        raw.include_faces_count = count;
        raw.include_faces = crate::buffers::slice_ptr(&self.include_faces).cast();
        let count = crate::buffers::count_of("avoid_faces", self.avoid_faces.len(), 1, 0)?;
        raw.avoid_faces_count = count;
        raw.avoid_faces = crate::buffers::slice_ptr(&self.avoid_faces).cast();
        let count = crate::buffers::count_of("keep_edges", self.keep_edges.len(), 1, 0)?;
        raw.keep_edges_count = count;
        raw.keep_edges = crate::buffers::slice_ptr(&self.keep_edges).cast();
        let count = crate::buffers::count_of("keep_vertices", self.keep_vertices.len(), 1, 0)?;
        raw.keep_vertices_count = count;
        raw.keep_vertices = crate::buffers::slice_ptr(&self.keep_vertices).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// One post-publication record. Fixed row, not versioned. IDs are execution-time identities.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct HealUnifyPostCommitFailure {
    /// May be invalid for graph-wide edge fusion failure.
    pub face: crate::core::NodeId,
    /// What was found.
    pub issue: crate::heal::HealUnifyPostCommitIssue,
    /// Edge involved in the issue, or CGL_NODE_ID_INVALID.
    pub edge: crate::core::NodeId,
}
impl From<sys::cgl_heal_unify_post_commit_failure_t> for HealUnifyPostCommitFailure {
    fn from(raw: sys::cgl_heal_unify_post_commit_failure_t) -> Self {
        Self {
            face: crate::core::NodeId(raw.face),
            issue: crate::heal::HealUnifyPostCommitIssue::from(raw.issue),
            edge: crate::core::NodeId(raw.edge),
        }
    }
}
impl From<HealUnifyPostCommitFailure> for sys::cgl_heal_unify_post_commit_failure_t {
    fn from(value: HealUnifyPostCommitFailure) -> Self {
        let mut raw = sys::cgl_heal_unify_post_commit_failure_t::default();
        raw.face = value.face.0;
        raw.issue = sys::cgl_heal_unify_post_commit_issue_t::from(value.issue);
        raw.edge = value.edge.0;
        raw
    }
}
impl Default for HealUnifyPostCommitFailure {
    fn default() -> Self {
        let d = sys::cgl_heal_unify_post_commit_failure_t::default();
        Self {
            face: crate::core::NodeId(d.face),
            issue: crate::heal::HealUnifyPostCommitIssue::from(d.issue),
            edge: crate::core::NodeId(d.edge),
        }
    }
}

/// One rejected candidate pair. Fixed row, not versioned. IDs are execution-time identities.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct HealUnifyRejectedPair {
    /// Shell holding both faces.
    pub shell: crate::core::NodeId,
    /// First face of the pair.
    pub first_face: crate::core::NodeId,
    /// Second face of the pair.
    pub second_face: crate::core::NodeId,
    /// Shared edge, or CGL_NODE_ID_INVALID.
    pub shared_edge: crate::core::NodeId,
    /// Why the pair was not merged.
    pub reason: crate::heal::HealUnifyRejectionReason,
}
impl From<sys::cgl_heal_unify_rejected_pair_t> for HealUnifyRejectedPair {
    fn from(raw: sys::cgl_heal_unify_rejected_pair_t) -> Self {
        Self {
            shell: crate::core::NodeId(raw.shell),
            first_face: crate::core::NodeId(raw.first_face),
            second_face: crate::core::NodeId(raw.second_face),
            shared_edge: crate::core::NodeId(raw.shared_edge),
            reason: crate::heal::HealUnifyRejectionReason::from(raw.reason),
        }
    }
}
impl From<HealUnifyRejectedPair> for sys::cgl_heal_unify_rejected_pair_t {
    fn from(value: HealUnifyRejectedPair) -> Self {
        let mut raw = sys::cgl_heal_unify_rejected_pair_t::default();
        raw.shell = value.shell.0;
        raw.first_face = value.first_face.0;
        raw.second_face = value.second_face.0;
        raw.shared_edge = value.shared_edge.0;
        raw.reason = sys::cgl_heal_unify_rejection_reason_t::from(value.reason);
        raw
    }
}
impl Default for HealUnifyRejectedPair {
    fn default() -> Self {
        let d = sys::cgl_heal_unify_rejected_pair_t::default();
        Self {
            shell: crate::core::NodeId(d.shell),
            first_face: crate::core::NodeId(d.first_face),
            second_face: crate::core::NodeId(d.second_face),
            shared_edge: crate::core::NodeId(d.shared_edge),
            reason: crate::heal::HealUnifyRejectionReason::from(d.reason),
        }
    }
}

/// Copied execution report. is_done is run completion, not model validity.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct HealUnifyResult {
    /// Zero for incomplete runs, including an empty graph.
    pub is_done: bool,
    /// Face pairs found as candidates by topology.
    pub topology_candidates: i32,
    /// Candidate face pairs that also share the same geometry.
    pub geometry_candidates: i32,
    /// Face pairs merged.
    pub unified_face_pairs: i32,
    /// Candidate pairs not merged; see cgl_heal_unify_rejected_pairs.
    pub rejected_pairs: i32,
    /// Edge chains fused into single edges.
    pub fused_edge_chains: i32,
    /// True when cgl_heal_unify_post_commit_failures returns records.
    pub has_post_commit_failures: bool,
}
impl From<sys::cgl_heal_unify_result_t> for HealUnifyResult {
    fn from(raw: sys::cgl_heal_unify_result_t) -> Self {
        Self {
            is_done: raw.is_done != 0,
            topology_candidates: raw.topology_candidates,
            geometry_candidates: raw.geometry_candidates,
            unified_face_pairs: raw.unified_face_pairs,
            rejected_pairs: raw.rejected_pairs,
            fused_edge_chains: raw.fused_edge_chains,
            has_post_commit_failures: raw.has_post_commit_failures != 0,
        }
    }
}
impl From<HealUnifyResult> for sys::cgl_heal_unify_result_t {
    fn from(value: HealUnifyResult) -> Self {
        let mut raw = sys::cgl_heal_unify_result_t::default();
        raw.is_done = i32::from(value.is_done);
        raw.topology_candidates = value.topology_candidates;
        raw.geometry_candidates = value.geometry_candidates;
        raw.unified_face_pairs = value.unified_face_pairs;
        raw.rejected_pairs = value.rejected_pairs;
        raw.fused_edge_chains = value.fused_edge_chains;
        raw.has_post_commit_failures = i32::from(value.has_post_commit_failures);
        raw
    }
}
impl Default for HealUnifyResult {
    fn default() -> Self {
        let d = sys::cgl_heal_unify_result_t::default();
        Self {
            is_done: d.is_done != 0,
            topology_candidates: d.topology_candidates,
            geometry_candidates: d.geometry_candidates,
            unified_face_pairs: d.unified_face_pairs,
            rejected_pairs: d.rejected_pairs,
            fused_edge_chains: d.fused_edge_chains,
            has_post_commit_failures: d.has_post_commit_failures != 0,
        }
    }
}

/// Result of `apply_tds`.
#[derive(Debug, Clone)]
pub struct HealApplyTdsResult {
    pub result: crate::heal::HealResult,
    /// Receives the healed root or root.
    pub root: crate::core::NodeId,
}

/// Result of `check_tds`.
#[derive(Debug, Clone)]
pub struct HealCheckTdsResult {
    /// Written on success.
    pub result: crate::heal::HealCheckResult,
    pub issues: Vec<crate::heal::HealIssue>,
}

#[cfg(cgl_has_heal)]
/// Read-only `heal` operations of a `Graph`.
#[derive(Clone, Copy)]
pub struct GraphHeal<'a>(&'a crate::Graph);

#[cfg(cgl_has_heal)]
/// Mutating `heal` operations of a `Graph`.
pub struct GraphHealMut<'a>(&'a mut crate::Graph);

#[cfg(cgl_has_heal)]
impl crate::Graph {
    /// Read-only `heal` operations.
    pub fn heal(&self) -> GraphHeal<'_> {
        GraphHeal(self)
    }
    /// Mutating `heal` operations.
    pub fn heal_mut(&mut self) -> GraphHealMut<'_> {
        GraphHealMut(self)
    }
}

#[cfg(cgl_has_heal)]
impl<'a> GraphHeal<'a> {
    /// Copy fresh cached issues for a definition. No validation is rerun. Stale/unchecked nodes return NOT_DONE, never an empty successful list that could suggest validity.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: Node is unchecked or stale; run cgl_heal_check.
    /// - `CGL_NOT_FOUND`: Invalid or removed node.
    /// - `CGL_WRONG_KIND`: Unsupported node kind.
    pub fn check_issues(
        self,
        node: crate::core::NodeId,
    ) -> crate::error::Result<Vec<crate::heal::HealIssue>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_heal_check_issues(
                self.0.raw.as_ptr(),
                node.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_heal_issue_t::default())?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::heal::HealIssue::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_heal_check_issues(
                self.0.raw.as_ptr(),
                node.0,
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::heal::HealIssue::from)
            .collect())
    }
    /// Read cached node findings without performing validation. Unchecked/stale nodes return OK with is_checked and is_valid both zero. Does not aggregate a product, occurrence or compound; use graph-wide checking for their topology.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Invalid or removed node.
    /// - `CGL_WRONG_KIND`: Node kind is not checked by this module.
    pub fn check_node(
        self,
        node: crate::core::NodeId,
    ) -> crate::error::Result<crate::heal::HealCheckNodeResult> {
        let mut out_result = sys::cgl_heal_check_node_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_heal_check_node(self.0.raw.as_ptr(), node.0, &mut out_result)
        })?;
        Ok(crate::heal::HealCheckNodeResult::from(out_result))
    }
    /// Validates the shape under root with the geometry kernel and copies its findings.
    ///
    /// The graph and its check cache are not changed, so cgl_heal_check_node and cgl_heal_check_issues do not see the result. Differences from cgl_heal_check: geometric_controls selects the geometric checks, exact_method the exact edge-on-surface check, and max_threads 1 runs serially (any other value allows parallel work). checked_nodes counts the distinct vertices, edges, wires, faces, shells and solids under root. error_nodes counts those with at least one finding. warning_nodes is 0: this path reports no warnings, so every finding has severity CGL_HEAL_SEVERITY_ERROR, or CGL_HEAL_SEVERITY_FATAL when the kernel check itself failed. A finding belongs to the graph definition of its subject. A wire that has no graph definition of its own reports root as its subject. context is the definition in which the finding arose, or CGL_NODE_ID_INVALID. evidence is CGL_GRAPH_ITEM_NONE (no evidence recorded).
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root is invalid or removed.
    /// - `CGL_UNSUPPORTED`: Root selects the whole graph.
    /// - `CGL_GEOMETRY_INVALID`: Root cannot be rebuilt as a shape.
    pub fn check_tds(
        self,
        root: crate::core::NodeId,
        options: Option<&crate::heal::HealCheckOptions>,
    ) -> crate::error::Result<crate::heal::HealCheckTdsResult> {
        let options_raw = options.map(|v| sys::cgl_heal_check_options_t::from(*v));
        let mut out_result = sys::cgl_heal_check_result_t::default();
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_heal_check_tds(
                self.0.raw.as_ptr(),
                root.0,
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_result,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_issues =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_heal_issue_t::default())?;
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_heal_check_tds(
                self.0.raw.as_ptr(),
                root.0,
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_result,
                crate::buffers::out_ptr(&mut buf_issues).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_issues, written_0 * 1)?;
        Ok(crate::heal::HealCheckTdsResult {
            result: crate::heal::HealCheckResult::from(out_result),
            issues: buf_issues
                .into_iter()
                .map(crate::heal::HealIssue::from)
                .collect(),
        })
    }
    /// Copy resulting face IDs from the last unification report. See cgl_heal_unify for the report contract; the algorithm is not rerun.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: No retained execution report; run cgl_heal_unify.
    pub fn unify_faces(self) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_heal_unify_faces(self.0.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_value =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_value.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_heal_unify_faces(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value.into_iter().map(crate::core::NodeId).collect())
    }
    /// Copy post-publication records from the last unification report. Records of kind CGL_HEAL_UNIFY_POST_COMMIT_TOLERANCE_ESTIMATED are informational, not failures. See cgl_heal_unify for the report contract; the algorithm is not rerun.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: No retained execution report; run cgl_heal_unify.
    pub fn unify_post_commit_failures(
        self,
    ) -> crate::error::Result<Vec<crate::heal::HealUnifyPostCommitFailure>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_heal_unify_post_commit_failures(
                self.0.raw.as_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(
            count_0 * 1,
            sys::cgl_heal_unify_post_commit_failure_t::default(),
        )?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::heal::HealUnifyPostCommitFailure::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_heal_unify_post_commit_failures(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::heal::HealUnifyPostCommitFailure::from)
            .collect())
    }
    /// Copy rejected candidate pairs from the last unification report. See cgl_heal_unify for the report contract; the algorithm is not rerun.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: No retained execution report; run cgl_heal_unify.
    pub fn unify_rejected_pairs(
        self,
    ) -> crate::error::Result<Vec<crate::heal::HealUnifyRejectedPair>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_heal_unify_rejected_pairs(
                self.0.raw.as_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(
            count_0 * 1,
            sys::cgl_heal_unify_rejected_pair_t::default(),
        )?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::heal::HealUnifyRejectedPair::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_heal_unify_rejected_pairs(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::heal::HealUnifyRejectedPair::from)
            .collect())
    }
}

#[cfg(cgl_has_heal)]
impl<'a> GraphHealMut<'a> {
    /// Heal graph topology and geometry in place.
    ///
    /// A root selects reachable definitions, not an occurrence-local copy. Shared definitions can affect every use. CGL_NODE_ID_INVALID selects the roots of the graph's exchange documents, or all active topology when the graph has none. No new graph owner or duplicate imported root is created. Fixes may replace/remove entities. Query topology again after mutation; no rollback is promised on failure. Exclusive graph access is required throughout the call, even when max_threads allows parallel edge computation.
    ///
    /// # Errors
    /// - `CGL_WRONG_KIND`: Coedge roots are not supported; select their edge or face.
    pub fn apply(
        &mut self,
        root: crate::core::NodeId,
        options: Option<&crate::heal::HealApplyOptions>,
    ) -> crate::error::Result<crate::heal::HealResult> {
        let options_raw = options.map(|v| sys::cgl_heal_apply_options_t::from(*v));
        let mut out_result = sys::cgl_heal_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_heal_apply(
                self.0.raw.as_ptr(),
                root.0,
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_result,
            )
        })?;
        Ok(crate::heal::HealResult::from(out_result))
    }
    /// Heals the shape under root with the geometry kernel and adds the healed shape as a new root.
    ///
    /// Options and result are those of cgl_heal_apply, with these differences: The source root is left unchanged. Option fields keep the meaning in cgl_heal_apply_options_t, except that of operations only CGL_HEAL_OP_SAME_PARAMETER is read and max_threads is ignored. Only changed of the report is set. The status masks and the edge-curve counts are 0.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root is invalid or removed.
    /// - `CGL_UNSUPPORTED`: Root selects the whole graph.
    /// - `CGL_GEOMETRY_INVALID`: Root cannot be rebuilt as a shape, or healing produced no shape.
    /// - `CGL_TOPOLOGY_INVALID`: The healed shape could not be added to the graph.
    pub fn apply_tds(
        &mut self,
        root: crate::core::NodeId,
        options: Option<&crate::heal::HealApplyOptions>,
    ) -> crate::error::Result<crate::heal::HealApplyTdsResult> {
        let options_raw = options.map(|v| sys::cgl_heal_apply_options_t::from(*v));
        let mut out_result = sys::cgl_heal_result_t::default();
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_heal_apply_tds(
                self.0.raw.as_ptr(),
                root.0,
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_result,
                &mut out_root,
            )
        })?;
        Ok(crate::heal::HealApplyTdsResult {
            result: crate::heal::HealResult::from(out_result),
            root: crate::core::NodeId(out_root),
        })
    }
    /// Check all active topology definitions and replace the graph-owned check cache. Geometry/topology are unchanged. Exclusive graph access is required. Subsequent edits can stale results; run again after healing.
    pub fn check(
        &mut self,
        options: Option<&crate::heal::HealCheckOptions>,
    ) -> crate::error::Result<crate::heal::HealCheckResult> {
        let options_raw = options.map(|v| sys::cgl_heal_check_options_t::from(*v));
        let mut out_result = sys::cgl_heal_check_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_heal_check(
                self.0.raw.as_ptr(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_result,
            )
        })?;
        Ok(crate::heal::HealCheckResult::from(out_result))
    }
    /// Unify adjacent faces on the same underlying surface, and edges on the same curve, in place. Scope is the whole graph, constrained by optional selection sets. Include/avoid faces affect face merging, not graph-wide edge fusion. Keep edges/vertices also constrain edge fusion. Every supplied ID must be active in this graph and have its documented kind, even if a stage is off. No duplicate imported root or separate owner is created. A shared-definition merge that would affect another shell or direct compound use is rejected.
    ///
    /// The last execution report is retained by this graph for the copied queries below. It is replaced when the next validated execution starts and is absent if that execution throws. Report IDs are execution-time identities: later merges can remove them, so they are evidence, not active selections. The report is graph-local and is not model or revision data.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A selection ID is invalid or removed.
    /// - `CGL_WRONG_KIND`: A selection ID has the wrong kind.
    /// - `CGL_OUT_OF_RANGE`: Selection count exceeds the container limit.
    pub fn unify(
        &mut self,
        options: Option<&crate::heal::HealUnifyOptions>,
    ) -> crate::error::Result<crate::heal::HealUnifyResult> {
        let options_low = options.map(|v| v.lower()).transpose()?;
        let mut out_result = sys::cgl_heal_unify_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_heal_unify(
                self.0.raw.as_ptr(),
                options_low
                    .as_ref()
                    .map_or(ptr::null(), |v| &v.raw as *const _),
                &mut out_result,
            )
        })?;
        Ok(crate::heal::HealUnifyResult::from(out_result))
    }
}
