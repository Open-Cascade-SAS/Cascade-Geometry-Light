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

#ifndef CGL_CPP_GENERATED_HEAL_HPP
#define CGL_CPP_GENERATED_HEAL_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_heal.h>
#include <cgl/cgl_heal_tds.h>

#include "core.hpp"
#include "geom.hpp"
#include "topo.hpp"

namespace cgl
{

/// @brief Status vocabulary of an issue, independent of the subject node kind.
enum class HealIssueDomain : uint32_t
{
  Unknown = 0u,
  Vertex = 1u,
  Edge = 2u,
  Coedge = 3u,
  Chain = 4u,
  Face = 5u,
  Shell = 6u,
  Solid = 7u,
};

/// @brief Severity of an issue.
enum class HealIssueSeverity : uint32_t
{
  /// @brief Suspicious but usable; does not make a node invalid.
  Warning = 0u,
  /// @brief Defect that makes the node invalid.
  Error = 1u,
  /// @brief Severe defect; also makes the node invalid.
  Fatal = 2u,
};

/// @brief Issue found after a unification was published.
enum class HealUnifyPostCommitIssue : uint32_t
{
  /// @brief Result failed structural validation.
  StructuralValidation = 0u,
  /// @brief Edge fusion failed.
  EdgeFusion = 1u,
  /// @brief A tolerance exceeded its limit.
  ToleranceExceeded = 2u,
  /// @brief Informational: tolerance was estimated; not a failure.
  ToleranceEstimated = 3u,
};

/// @brief Why a candidate face pair was not merged.
enum class HealUnifyRejectionReason : uint32_t
{
  /// @brief Excluded by the include/avoid face selection.
  Filtered = 0u,
  /// @brief An edge or vertex of the pair is kept.
  Protected = 1u,
  /// @brief The merge would affect another shell or use.
  SharedDefinition = 2u,
  /// @brief The pair's edge incidence does not allow it.
  Incidence = 3u,
  /// @brief The surfaces are not the same within tolerance.
  Surface = 4u,
  /// @brief A periodic surface or seam prevents the merge.
  PeriodicOrSeam = 5u,
  /// @brief The merged boundary would be invalid.
  Boundary = 6u,
  /// @brief The 2D boundary curves could not be merged.
  PCurve = 7u,
  /// @brief A geometric measurement failed.
  Measurement = 8u,
  /// @brief The merged loops could not be built.
  LoopConstruction = 9u,
  /// @brief The merged face could not be stored.
  Publication = 10u,
};

/// @brief Graph healing options.
struct HealApplyOptions
{
  /// @brief Working precision in model units, used as given; finite and non-negative, 0 is exact. INIT 1e-7.
  double tolerance{};
  /// @brief Smallest tolerance a repair may set; 0 applies no minimum. Non-negative. INIT 0.
  double min_tolerance{};
  /// @brief Non-negative. INIT 0.
  double max_tolerance{};
  /// @brief Bitwise OR of cgl_heal_operation_t for edge and wire repairs; include CGL_HEAL_OP_SAME_PARAMETER to recompute it. Unknown bits are rejected. INIT CGL_HEAL_OPERATIONS_DEFAULT.
  uint32_t operations{};
  /// @brief Caller thread limit: 0 default thread pool, 1 serial. INIT 0.
  uint32_t max_threads{};
  /// @brief Delegate to solid fixers. Default true.
  bool fix_solid{};
  /// @brief Repair selected and free shells. Default true.
  bool fix_free_shell{};
  /// @brief Repair selected and free faces. Default true.
  bool fix_free_face{};
  /// @brief Repair wires and loops not covered by a parent. Default true.
  bool fix_chain{};
  /// @brief Run the final vertex tolerance pass, including isolated vertices. Default true.
  bool fix_free_vertex{};

  explicit HealApplyOptions(detail::UninitTag) noexcept {}

  HealApplyOptions()
  {
    ::cgl_heal_apply_options_t aRaw{};
    ::cgl_heal_apply_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_heal_apply_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_heal_apply_options_t aRaw{};
    ::cgl_heal_apply_options_init(&aRaw);
    (void)theArena;
    aRaw.tolerance = tolerance;
    aRaw.min_tolerance = min_tolerance;
    aRaw.max_tolerance = max_tolerance;
    aRaw.operations = operations;
    aRaw.max_threads = max_threads;
    aRaw.fix_solid = ((fix_solid) ? 1 : 0);
    aRaw.fix_free_shell = ((fix_free_shell) ? 1 : 0);
    aRaw.fix_free_face = ((fix_free_face) ? 1 : 0);
    aRaw.fix_chain = ((fix_chain) ? 1 : 0);
    aRaw.fix_free_vertex = ((fix_free_vertex) ? 1 : 0);
    return aRaw;
  }

  static HealApplyOptions from_c(const ::cgl_heal_apply_options_t& theRaw)
  {
    HealApplyOptions aOut(detail::UninitTag{});
    aOut.tolerance = theRaw.tolerance;
    aOut.min_tolerance = theRaw.min_tolerance;
    aOut.max_tolerance = theRaw.max_tolerance;
    aOut.operations = theRaw.operations;
    aOut.max_threads = theRaw.max_threads;
    aOut.fix_solid = ((theRaw.fix_solid) != 0);
    aOut.fix_free_shell = ((theRaw.fix_free_shell) != 0);
    aOut.fix_free_face = ((theRaw.fix_free_face) != 0);
    aOut.fix_chain = ((theRaw.fix_chain) != 0);
    aOut.fix_free_vertex = ((theRaw.fix_free_vertex) != 0);
    return aOut;
  }
};

/// @brief Copied freshness and validity for one definition. The flag masks are bit sets of the status enum for the node kind: cgl_heal_vertex_status_t, cgl_heal_edge_status_t, cgl_heal_coedge_status_t, cgl_heal_chain_status_t (wire and loop), cgl_heal_face_status_t, cgl_heal_shell_status_t or cgl_heal_solid_status_t.
struct HealCheckNodeResult
{
  /// @brief Only when results are fresh; 0 means unchecked or stale.
  bool is_checked{};
  /// @brief Only when checked and no fresh error/fatal issue exists.
  bool is_valid{};
  /// @brief Same-domain statuses only; use issues for cross-domain evidence.
  uint32_t error_flags{};
  /// @brief Same-domain warning statuses of the node kind.
  uint32_t warning_flags{};

  ::cgl_heal_check_node_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_heal_check_node_result_t aRaw{};
    (void)theArena;
    aRaw.is_checked = ((is_checked) ? 1 : 0);
    aRaw.is_valid = ((is_valid) ? 1 : 0);
    aRaw.error_flags = error_flags;
    aRaw.warning_flags = warning_flags;
    return aRaw;
  }

  static HealCheckNodeResult from_c(const ::cgl_heal_check_node_result_t& theRaw)
  {
    HealCheckNodeResult aOut;
    aOut.is_checked = ((theRaw.is_checked) != 0);
    aOut.is_valid = ((theRaw.is_valid) != 0);
    aOut.error_flags = theRaw.error_flags;
    aOut.warning_flags = theRaw.warning_flags;
    return aOut;
  }
};

/// @brief Graph validation controls.
struct HealCheckOptions
{
  /// @brief Measure geometric consistency, including unknown uses. Default true.
  bool geometric_controls{};
  /// @brief Caller thread limit: 0 default thread pool, 1 serial. INIT 1; cgl_heal_apply_options_t defaults to 0.
  uint32_t max_threads{};
  /// @brief Use exact edge-on-surface checking. Default false.
  bool exact_method{};

  explicit HealCheckOptions(detail::UninitTag) noexcept {}

  HealCheckOptions()
  {
    ::cgl_heal_check_options_t aRaw{};
    ::cgl_heal_check_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_heal_check_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_heal_check_options_t aRaw{};
    ::cgl_heal_check_options_init(&aRaw);
    (void)theArena;
    aRaw.geometric_controls = ((geometric_controls) ? 1 : 0);
    aRaw.max_threads = max_threads;
    aRaw.exact_method = ((exact_method) ? 1 : 0);
    return aRaw;
  }

  static HealCheckOptions from_c(const ::cgl_heal_check_options_t& theRaw)
  {
    HealCheckOptions aOut(detail::UninitTag{});
    aOut.geometric_controls = ((theRaw.geometric_controls) != 0);
    aOut.max_threads = theRaw.max_threads;
    aOut.exact_method = ((theRaw.exact_method) != 0);
    return aOut;
  }
};

/// @brief Copied summary at completion of a graph-wide check. Counts concern active vertex, edge, coedge, wire, loop, face, shell and solid definitions, not occurrences. Validity is relative to the selected checks; this is not a manufacturing or assembly validation certificate. Empty graphs have zero counts.
struct HealCheckResult
{
  /// @brief Freshly checked definitions.
  size_t checked_nodes{};
  /// @brief Definitions with at least one error or fatal issue.
  size_t error_nodes{};
  /// @brief Definitions with at least one warning. May overlap error_nodes.
  size_t warning_nodes{};

  ::cgl_heal_check_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_heal_check_result_t aRaw{};
    (void)theArena;
    aRaw.checked_nodes = checked_nodes;
    aRaw.error_nodes = error_nodes;
    aRaw.warning_nodes = warning_nodes;
    return aRaw;
  }

  static HealCheckResult from_c(const ::cgl_heal_check_result_t& theRaw)
  {
    HealCheckResult aOut;
    aOut.checked_nodes = theRaw.checked_nodes;
    aOut.error_nodes = theRaw.error_nodes;
    aOut.warning_nodes = theRaw.warning_nodes;
    return aOut;
  }
};

/// @brief Copied issue. All IDs belong to the checked graph.
struct HealIssue
{
  /// @brief Subject definition.
  NodeId node{};
  /// @brief Context definition, or CGL_NODE_ID_INVALID.
  NodeId context{};
  /// @brief Exact node or reference evidence; domain zero when absent.
  GraphItemId evidence{};
  /// @brief Selects the corresponding cgl_heal_*_status_t.
  HealIssueDomain domain{};
  /// @brief One status bit in domain.
  uint32_t status_bit{};
  /// @brief Warning, error or fatal.
  HealIssueSeverity severity{};

  ::cgl_heal_issue_t to_c(detail::Arena& theArena) const
  {
    ::cgl_heal_issue_t aRaw{};
    (void)theArena;
    aRaw.node = (node).raw();
    aRaw.context = (context).raw();
    aRaw.evidence = (evidence).to_c(theArena);
    aRaw.domain = static_cast<::cgl_heal_issue_domain_t>(domain);
    aRaw.status_bit = status_bit;
    aRaw.severity = static_cast<::cgl_heal_issue_severity_t>(severity);
    return aRaw;
  }

  static HealIssue from_c(const ::cgl_heal_issue_t& theRaw)
  {
    HealIssue aOut;
    aOut.node = NodeId::from_c(theRaw.node);
    aOut.context = NodeId::from_c(theRaw.context);
    aOut.evidence = GraphItemId::from_c(theRaw.evidence);
    aOut.domain = static_cast<HealIssueDomain>(theRaw.domain);
    aOut.status_bit = theRaw.status_bit;
    aOut.severity = static_cast<HealIssueSeverity>(theRaw.severity);
    return aOut;
  }
};

/// @brief Fixed report from one completed graph healing call. No owned pointers. Status masks accumulate findings and actions during execution; they are not a post-healing validity certificate. Check issues may have been repaired.
struct HealResult
{
  /// @brief True if healing applied a mutation, otherwise 0.
  bool changed{};
  /// @brief Number of edge curves recomputed by this call.
  int32_t edge_curve_computed{};
  /// @brief Number of recomputed edge curves written to the graph.
  int32_t edge_curve_committed{};
  /// @brief Bitwise OR of CGL_HEAL_VERTEX_* bits.
  uint32_t vertex_status{};
  /// @brief Bitwise OR of CGL_HEAL_EDGE_* bits.
  uint32_t edge_status{};
  /// @brief Bitwise OR of CGL_HEAL_CHAIN_* bits.
  uint32_t chain_status{};
  /// @brief Bitwise OR of CGL_HEAL_FACE_* bits.
  uint32_t face_status{};
  /// @brief Bitwise OR of CGL_HEAL_SHELL_* bits.
  uint32_t shell_status{};
  /// @brief Bitwise OR of CGL_HEAL_SOLID_* bits.
  uint32_t solid_status{};

  ::cgl_heal_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_heal_result_t aRaw{};
    (void)theArena;
    aRaw.changed = ((changed) ? 1 : 0);
    aRaw.edge_curve_computed = edge_curve_computed;
    aRaw.edge_curve_committed = edge_curve_committed;
    aRaw.vertex_status = vertex_status;
    aRaw.edge_status = edge_status;
    aRaw.chain_status = chain_status;
    aRaw.face_status = face_status;
    aRaw.shell_status = shell_status;
    aRaw.solid_status = solid_status;
    return aRaw;
  }

  static HealResult from_c(const ::cgl_heal_result_t& theRaw)
  {
    HealResult aOut;
    aOut.changed = ((theRaw.changed) != 0);
    aOut.edge_curve_computed = theRaw.edge_curve_computed;
    aOut.edge_curve_committed = theRaw.edge_curve_committed;
    aOut.vertex_status = theRaw.vertex_status;
    aOut.edge_status = theRaw.edge_status;
    aOut.chain_status = theRaw.chain_status;
    aOut.face_status = theRaw.face_status;
    aOut.shell_status = theRaw.shell_status;
    aOut.solid_status = theRaw.solid_status;
    return aOut;
  }
};

/// @brief Graph-wide same-domain unification options.
struct HealUnifyOptions
{
  /// @brief Default true.
  bool unify_faces{};
  /// @brief Default true.
  bool unify_edges{};
  /// @brief Default false.
  bool concat_bsplines{};
  /// @brief Audit relations after publication; default true.
  bool validate_result{};
  /// @brief Positive finite tolerance; default 1e-7 model units.
  double linear_tolerance{};
  /// @brief Positive finite tolerance; default 1e-12 radians.
  double angular_tolerance{};
  /// @brief Nonempty set admits candidate pairs touching either selected face; empty means all.
  std::vector<NodeId> include_faces{};
  /// @brief Faces that must not be merged.
  std::vector<NodeId> avoid_faces{};
  /// @brief Edges protected from removal by merging or edge fusion.
  std::vector<NodeId> keep_edges{};
  /// @brief Vertices protected from removal; incident edges are protected during edge fusion.
  std::vector<NodeId> keep_vertices{};

  explicit HealUnifyOptions(detail::UninitTag) noexcept {}

  HealUnifyOptions()
  {
    ::cgl_heal_unify_options_t aRaw{};
    ::cgl_heal_unify_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_heal_unify_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_heal_unify_options_t aRaw{};
    ::cgl_heal_unify_options_init(&aRaw);
    (void)theArena;
    aRaw.unify_faces = ((unify_faces) ? 1 : 0);
    aRaw.unify_edges = ((unify_edges) ? 1 : 0);
    aRaw.concat_bsplines = ((concat_bsplines) ? 1 : 0);
    aRaw.validate_result = ((validate_result) ? 1 : 0);
    aRaw.linear_tolerance = linear_tolerance;
    aRaw.angular_tolerance = angular_tolerance;
    if (!include_faces.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(include_faces.size());
      for (const auto& anItem : include_faces)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.include_faces = aBuf.data();
    }
    else
    {
      aRaw.include_faces = nullptr;
    }
    if (!avoid_faces.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(avoid_faces.size());
      for (const auto& anItem : avoid_faces)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.avoid_faces = aBuf.data();
    }
    else
    {
      aRaw.avoid_faces = nullptr;
    }
    if (!keep_edges.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(keep_edges.size());
      for (const auto& anItem : keep_edges)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.keep_edges = aBuf.data();
    }
    else
    {
      aRaw.keep_edges = nullptr;
    }
    if (!keep_vertices.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(keep_vertices.size());
      for (const auto& anItem : keep_vertices)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.keep_vertices = aBuf.data();
    }
    else
    {
      aRaw.keep_vertices = nullptr;
    }
    aRaw.include_faces_count = include_faces.size();
    aRaw.avoid_faces_count = avoid_faces.size();
    aRaw.keep_edges_count = keep_edges.size();
    aRaw.keep_vertices_count = keep_vertices.size();
    return aRaw;
  }

  static HealUnifyOptions from_c(const ::cgl_heal_unify_options_t& theRaw)
  {
    HealUnifyOptions aOut(detail::UninitTag{});
    aOut.unify_faces = ((theRaw.unify_faces) != 0);
    aOut.unify_edges = ((theRaw.unify_edges) != 0);
    aOut.concat_bsplines = ((theRaw.concat_bsplines) != 0);
    aOut.validate_result = ((theRaw.validate_result) != 0);
    aOut.linear_tolerance = theRaw.linear_tolerance;
    aOut.angular_tolerance = theRaw.angular_tolerance;
    if (theRaw.include_faces != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.include_faces_count);
      aOut.include_faces.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.include_faces.push_back(NodeId::from_c(theRaw.include_faces[anIdx]));
      }
    }
    if (theRaw.avoid_faces != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.avoid_faces_count);
      aOut.avoid_faces.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.avoid_faces.push_back(NodeId::from_c(theRaw.avoid_faces[anIdx]));
      }
    }
    if (theRaw.keep_edges != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.keep_edges_count);
      aOut.keep_edges.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.keep_edges.push_back(NodeId::from_c(theRaw.keep_edges[anIdx]));
      }
    }
    if (theRaw.keep_vertices != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.keep_vertices_count);
      aOut.keep_vertices.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.keep_vertices.push_back(NodeId::from_c(theRaw.keep_vertices[anIdx]));
      }
    }
    return aOut;
  }
};

/// @brief One post-publication record. Fixed row, not versioned. IDs are execution-time identities.
struct HealUnifyPostCommitFailure
{
  /// @brief May be invalid for graph-wide edge fusion failure.
  NodeId face{};
  /// @brief What was found.
  HealUnifyPostCommitIssue issue{};
  /// @brief Edge involved in the issue, or CGL_NODE_ID_INVALID.
  NodeId edge{};

  ::cgl_heal_unify_post_commit_failure_t to_c(detail::Arena& theArena) const
  {
    ::cgl_heal_unify_post_commit_failure_t aRaw{};
    (void)theArena;
    aRaw.face = (face).raw();
    aRaw.issue = static_cast<::cgl_heal_unify_post_commit_issue_t>(issue);
    aRaw.edge = (edge).raw();
    return aRaw;
  }

  static HealUnifyPostCommitFailure from_c(const ::cgl_heal_unify_post_commit_failure_t& theRaw)
  {
    HealUnifyPostCommitFailure aOut;
    aOut.face = NodeId::from_c(theRaw.face);
    aOut.issue = static_cast<HealUnifyPostCommitIssue>(theRaw.issue);
    aOut.edge = NodeId::from_c(theRaw.edge);
    return aOut;
  }
};

/// @brief One rejected candidate pair. Fixed row, not versioned. IDs are execution-time identities.
struct HealUnifyRejectedPair
{
  /// @brief Shell holding both faces.
  NodeId shell{};
  /// @brief First face of the pair.
  NodeId first_face{};
  /// @brief Second face of the pair.
  NodeId second_face{};
  /// @brief Shared edge, or CGL_NODE_ID_INVALID.
  NodeId shared_edge{};
  /// @brief Why the pair was not merged.
  HealUnifyRejectionReason reason{};

  ::cgl_heal_unify_rejected_pair_t to_c(detail::Arena& theArena) const
  {
    ::cgl_heal_unify_rejected_pair_t aRaw{};
    (void)theArena;
    aRaw.shell = (shell).raw();
    aRaw.first_face = (first_face).raw();
    aRaw.second_face = (second_face).raw();
    aRaw.shared_edge = (shared_edge).raw();
    aRaw.reason = static_cast<::cgl_heal_unify_rejection_reason_t>(reason);
    return aRaw;
  }

  static HealUnifyRejectedPair from_c(const ::cgl_heal_unify_rejected_pair_t& theRaw)
  {
    HealUnifyRejectedPair aOut;
    aOut.shell = NodeId::from_c(theRaw.shell);
    aOut.first_face = NodeId::from_c(theRaw.first_face);
    aOut.second_face = NodeId::from_c(theRaw.second_face);
    aOut.shared_edge = NodeId::from_c(theRaw.shared_edge);
    aOut.reason = static_cast<HealUnifyRejectionReason>(theRaw.reason);
    return aOut;
  }
};

/// @brief Copied execution report. is_done is run completion, not model validity.
struct HealUnifyResult
{
  /// @brief Zero for incomplete runs, including an empty graph.
  bool is_done{};
  /// @brief Face pairs found as candidates by topology.
  int32_t topology_candidates{};
  /// @brief Candidate face pairs that also share the same geometry.
  int32_t geometry_candidates{};
  /// @brief Face pairs merged.
  int32_t unified_face_pairs{};
  /// @brief Candidate pairs not merged; see cgl_heal_unify_rejected_pairs.
  int32_t rejected_pairs{};
  /// @brief Edge chains fused into single edges.
  int32_t fused_edge_chains{};
  /// @brief True when cgl_heal_unify_post_commit_failures returns records.
  bool has_post_commit_failures{};

  ::cgl_heal_unify_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_heal_unify_result_t aRaw{};
    (void)theArena;
    aRaw.is_done = ((is_done) ? 1 : 0);
    aRaw.topology_candidates = topology_candidates;
    aRaw.geometry_candidates = geometry_candidates;
    aRaw.unified_face_pairs = unified_face_pairs;
    aRaw.rejected_pairs = rejected_pairs;
    aRaw.fused_edge_chains = fused_edge_chains;
    aRaw.has_post_commit_failures = ((has_post_commit_failures) ? 1 : 0);
    return aRaw;
  }

  static HealUnifyResult from_c(const ::cgl_heal_unify_result_t& theRaw)
  {
    HealUnifyResult aOut;
    aOut.is_done = ((theRaw.is_done) != 0);
    aOut.topology_candidates = theRaw.topology_candidates;
    aOut.geometry_candidates = theRaw.geometry_candidates;
    aOut.unified_face_pairs = theRaw.unified_face_pairs;
    aOut.rejected_pairs = theRaw.rejected_pairs;
    aOut.fused_edge_chains = theRaw.fused_edge_chains;
    aOut.has_post_commit_failures = ((theRaw.has_post_commit_failures) != 0);
    return aOut;
  }
};

/// @brief Result of cgl_heal_apply_tds.
struct HealApplyTdsResult
{
  HealResult result{};
  /// @brief Receives the healed root or root.
  NodeId root{};
};

/// @brief Result of cgl_heal_check_tds.
struct HealCheckTdsResult
{
  /// @brief Written on success.
  HealCheckResult result{};
  std::vector<HealIssue> issues{};
};

/// @brief Read-only heal operations bound to a Graph.
class GraphHealConstView
{
public:
  explicit GraphHealConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

  /// @brief Copy fresh cached issues for a definition. No validation is rerun. Stale/unchecked nodes return NOT_DONE, never an empty successful list that could suggest validity.
  /// @see ::cgl_heal_check_issues
  std::vector<HealIssue> check_issues(NodeId node) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_heal_check_issues(detail::require_handle(myOwner->raw(), "Graph"), (node).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_heal_issue_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_heal_check_issues(detail::require_handle(myOwner->raw(), "Graph"), (node).raw(), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<HealIssue> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(HealIssue::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Read cached node findings without performing validation. Unchecked/stale nodes return OK with is_checked and is_valid both zero. Does not aggregate a product, occurrence or compound; use graph-wide checking for their topology.
  /// @see ::cgl_heal_check_node
  HealCheckNodeResult check_node(NodeId node) const
  {
    ::cgl_heal_check_node_result_t aOut_result{};
    detail::check(::cgl_heal_check_node(detail::require_handle(myOwner->raw(), "Graph"), (node).raw(), &aOut_result));
    auto aLift_result = HealCheckNodeResult::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Validates the shape under root with the geometry kernel and copies its findings.
  /// The graph and its check cache are not changed, so cgl_heal_check_node and cgl_heal_check_issues do not see the result. Differences from cgl_heal_check: geometric_controls selects the geometric checks, exact_method the exact edge-on-surface check, and max_threads 1 runs serially (any other value allows parallel work). checked_nodes counts the distinct vertices, edges, wires, faces, shells and solids under root. error_nodes counts those with at least one finding. warning_nodes is 0: this path reports no warnings, so every finding has severity CGL_HEAL_SEVERITY_ERROR, or CGL_HEAL_SEVERITY_FATAL when the kernel check itself failed. A finding belongs to the graph definition of its subject. A wire that has no graph definition of its own reports root as its subject. context is the definition in which the finding arose, or CGL_NODE_ID_INVALID. evidence is CGL_GRAPH_ITEM_NONE (no evidence recorded).
  /// @see ::cgl_heal_check_tds
  HealCheckTdsResult check_tds(NodeId root, const HealCheckOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_heal_check_options_t aIn_options = (options).to_c(aArena);
    ::cgl_heal_check_result_t aOut_result{};
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_heal_check_tds(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), &aIn_options, &aOut_result, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_heal_issue_t> aBuf_issues(aGrpCount_0);
    detail::check(::cgl_heal_check_tds(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), &aIn_options, &aOut_result, (aBuf_issues.empty() ? nullptr : aBuf_issues.data()), aGrpCount_0, &aGrpCount_0));
    aBuf_issues.resize(aGrpCount_0);
    auto aLift_result = HealCheckResult::from_c(aOut_result);
    std::vector<HealIssue> aLift_issues;
    aLift_issues.reserve(aBuf_issues.size());
    for (const auto& anItem : aBuf_issues) { aLift_issues.push_back(HealIssue::from_c(anItem)); }
    HealCheckTdsResult aResult;
    aResult.result = std::move(aLift_result);
    aResult.issues = std::move(aLift_issues);
    return aResult;
  }

  /// @brief Copy resulting face IDs from the last unification report. See cgl_heal_unify for the report contract; the algorithm is not rerun.
  /// @see ::cgl_heal_unify_faces
  std::vector<NodeId> unify_faces() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_heal_unify_faces(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_heal_unify_faces(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<NodeId> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(NodeId::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Copy post-publication records from the last unification report. Records of kind CGL_HEAL_UNIFY_POST_COMMIT_TOLERANCE_ESTIMATED are informational, not failures. See cgl_heal_unify for the report contract; the algorithm is not rerun.
  /// @see ::cgl_heal_unify_post_commit_failures
  std::vector<HealUnifyPostCommitFailure> unify_post_commit_failures() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_heal_unify_post_commit_failures(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_heal_unify_post_commit_failure_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_heal_unify_post_commit_failures(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<HealUnifyPostCommitFailure> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(HealUnifyPostCommitFailure::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Copy rejected candidate pairs from the last unification report. See cgl_heal_unify for the report contract; the algorithm is not rerun.
  /// @see ::cgl_heal_unify_rejected_pairs
  std::vector<HealUnifyRejectedPair> unify_rejected_pairs() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_heal_unify_rejected_pairs(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_heal_unify_rejected_pair_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_heal_unify_rejected_pairs(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<HealUnifyRejectedPair> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(HealUnifyRejectedPair::from_c(anItem)); }
    return aLift_value;
  }

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only heal operations bound to a Graph.
class GraphHealView : public GraphHealConstView
{
public:
  explicit GraphHealView(Graph* const theOwner) noexcept : GraphHealConstView(theOwner), myMutOwner(theOwner) {}

  /// @brief Heal graph topology and geometry in place.
  /// A root selects reachable definitions, not an occurrence-local copy. Shared definitions can affect every use. CGL_NODE_ID_INVALID selects the roots of the graph's exchange documents, or all active topology when the graph has none. No new graph owner or duplicate imported root is created. Fixes may replace/remove entities. Query topology again after mutation; no rollback is promised on failure. Exclusive graph access is required throughout the call, even when max_threads allows parallel edge computation.
  /// @see ::cgl_heal_apply
  HealResult apply(NodeId root, const HealApplyOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_heal_apply_options_t aIn_options = (options).to_c(aArena);
    ::cgl_heal_result_t aOut_result{};
    detail::check(::cgl_heal_apply(detail::require_handle(myMutOwner->raw(), "Graph"), (root).raw(), &aIn_options, &aOut_result));
    myMutOwner->detail_mark_mutated();
    auto aLift_result = HealResult::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Heals the shape under root with the geometry kernel and adds the healed shape as a new root.
  /// Options and result are those of cgl_heal_apply, with these differences: The source root is left unchanged. Option fields keep the meaning in cgl_heal_apply_options_t, except that of operations only CGL_HEAL_OP_SAME_PARAMETER is read and max_threads is ignored. Only changed of the report is set. The status masks and the edge-curve counts are 0.
  /// @see ::cgl_heal_apply_tds
  HealApplyTdsResult apply_tds(NodeId root, const HealApplyOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_heal_apply_options_t aIn_options = (options).to_c(aArena);
    ::cgl_heal_result_t aOut_result{};
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_heal_apply_tds(detail::require_handle(myMutOwner->raw(), "Graph"), (root).raw(), &aIn_options, &aOut_result, &aOut_root));
    myMutOwner->detail_mark_mutated();
    auto aLift_result = HealResult::from_c(aOut_result);
    auto aLift_root = NodeId::from_c(aOut_root);
    HealApplyTdsResult aResult;
    aResult.result = std::move(aLift_result);
    aResult.root = std::move(aLift_root);
    return aResult;
  }

  /// @brief Check all active topology definitions and replace the graph-owned check cache. Geometry/topology are unchanged. Exclusive graph access is required. Subsequent edits can stale results; run again after healing.
  /// @see ::cgl_heal_check
  HealCheckResult check(const HealCheckOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_heal_check_options_t aIn_options = (options).to_c(aArena);
    ::cgl_heal_check_result_t aOut_result{};
    detail::check(::cgl_heal_check(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, &aOut_result));
    myMutOwner->detail_mark_mutated();
    auto aLift_result = HealCheckResult::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Unify adjacent faces on the same underlying surface, and edges on the same curve, in place. Scope is the whole graph, constrained by optional selection sets. Include/avoid faces affect face merging, not graph-wide edge fusion. Keep edges/vertices also constrain edge fusion. Every supplied ID must be active in this graph and have its documented kind, even if a stage is off. No duplicate imported root or separate owner is created. A shared-definition merge that would affect another shell or direct compound use is rejected.
  /// The last execution report is retained by this graph for the copied queries below. It is replaced when the next validated execution starts and is absent if that execution throws. Report IDs are execution-time identities: later merges can remove them, so they are evidence, not active selections. The report is graph-local and is not model or revision data.
  /// @see ::cgl_heal_unify
  HealUnifyResult unify(const HealUnifyOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_heal_unify_options_t aIn_options = (options).to_c(aArena);
    ::cgl_heal_unify_result_t aOut_result{};
    detail::check(::cgl_heal_unify(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, &aOut_result));
    myMutOwner->detail_mark_mutated();
    auto aLift_result = HealUnifyResult::from_c(aOut_result);
    return aLift_result;
  }

private:
  Graph* myMutOwner = nullptr;
};

inline GraphHealView Graph::heal() noexcept { return GraphHealView(this); }
inline GraphHealConstView Graph::heal() const noexcept { return GraphHealConstView(this); }

} // namespace cgl

#endif // CGL_CPP_GENERATED_HEAL_HPP
