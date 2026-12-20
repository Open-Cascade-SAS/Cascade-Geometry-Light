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

#ifndef CGL_CPP_GENERATED_TOPO_HPP
#define CGL_CPP_GENERATED_TOPO_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_io_ode.h>
#include <cgl/cgl_topo.h>
#include <cgl/cgl_topo_algo.h>
#include <cgl/cgl_topo_algo_tds.h>
#include <cgl/cgl_topo_build.h>
#include <cgl/cgl_topo_build_tds.h>
#include <cgl/cgl_topo_feature.h>
#include <cgl/cgl_topo_pmi.h>
#include <cgl/cgl_topo_relation.h>
#include <cgl/cgl_topo_relation_tds.h>
#include <cgl/cgl_topo_types.h>

#include "core.hpp"
#include "geom.hpp"

namespace cgl
{

/// @brief Identifies graph-owned annotation data attached to a node.
enum class GraphAnnotationKind : uint32_t
{
  Color = 1u,
  Name = 2u,
  Material = 4u,
  Metadata = 8u,
};
constexpr GraphAnnotationKind operator|(const GraphAnnotationKind theLhs, const GraphAnnotationKind theRhs) noexcept
{
  return static_cast<GraphAnnotationKind>(static_cast<uint32_t>(theLhs) | static_cast<uint32_t>(theRhs));
}
constexpr GraphAnnotationKind operator&(const GraphAnnotationKind theLhs, const GraphAnnotationKind theRhs) noexcept
{
  return static_cast<GraphAnnotationKind>(static_cast<uint32_t>(theLhs) & static_cast<uint32_t>(theRhs));
}
constexpr GraphAnnotationKind operator~(const GraphAnnotationKind theVal) noexcept
{
  return static_cast<GraphAnnotationKind>(~static_cast<uint32_t>(theVal));
}
constexpr bool has_flag(const GraphAnnotationKind theMask, const GraphAnnotationKind theFlag) noexcept
{
  return (static_cast<uint32_t>(theMask) & static_cast<uint32_t>(theFlag)) != 0u;
}

/// @brief Bounding box precision of cgl_graph_bbox_many.
enum class GraphBboxPrecision : uint32_t
{
  /// @brief Conservative bounds, tolerances applied; one pass for all valid requests.
  Standard = 0u,
  /// @brief Tight bounds without tolerances; evaluated node by node.
  Optimal = 1u,
};

/// @brief Direction of a durable identity change between revisions.
enum class GraphChangeKind : uint32_t
{
  Created = 0u,
  Modified = 1u,
  Removed = 2u,
};

/// @brief Registry domain of one captured persistent component.
enum class GraphComponentDomain : uint32_t
{
  SupplementalStore = 0u,
  Layer = 1u,
  SupplementalLayer = 2u,
};

/// @brief Native retention declaration of a graph component.
enum class GraphComponentRetention : uint32_t
{
  Unspecified = 0u,
  Persistent = 1u,
  Transient = 2u,
};

/// @brief Field of the graph header: descriptive data of the graph as a document.
enum class GraphHeaderField : uint32_t
{
  /// @brief Text: short name of the model.
  Title = 0u,
  /// @brief Text: what the model is.
  Description = 1u,
  /// @brief Text: free remark by a user or tool.
  Comment = 2u,
  /// @brief List: people who made the model, in order.
  Authors = 3u,
  /// @brief List: organizations of the work, in order.
  Organizations = 4u,
  /// @brief Text: copyright notice.
  Copyright = 5u,
  /// @brief Text: license expression or free text.
  License = 6u,
  /// @brief Text: approval line.
  Authorization = 7u,
  /// @brief Text: authoring tool with its version.
  OriginatingSystem = 8u,
  /// @brief Text: translator that wrote the file.
  Preprocessor = 9u,
  /// @brief Time: creation instant.
  Created = 10u,
  /// @brief Time: last save instant.
  Modified = 11u,
  /// @brief Text: source file name or path as authored.
  SourceName = 12u,
  /// @brief List: schema names of the source file.
  SourceSchemas = 13u,
};

/// @brief Whether a graph item addresses a node or a reference.
enum class GraphItemDomain : uint32_t
{
  /// @brief No item; the invalid address.
  None = 0u,
  /// @brief Topology node.
  Node = 1u,
  /// @brief Reference between nodes.
  Reference = 2u,
};

/// @brief Representation groups transferred by a read or write.
enum class IoOdeContent : uint32_t
{
  /// @brief Structure, geometry and persistent mesh.
  Full = 0u,
  /// @brief Structure only; omitted data cannot be recovered later.
  Structure = 1u,
  /// @brief Structure and geometry; omit persistent mesh.
  Geometry = 2u,
  /// @brief Structure and persistent mesh; omit geometry.
  Mesh = 3u,
};

/// @brief Container kind of an ODE path.
enum class IoOdeKind : uint32_t
{
  /// @brief Single file, without annotation layers.
  File = 0u,
  /// @brief Directory including names, colors and PMI.
  Package = 1u,
  /// @brief Revision snapshot file; written by cgl_io_ode_write_snapshot.
  Snapshot = 2u,
};

/// @brief Optional columns of cgl_graph_node_rows and the flag bits reported in cgl_node_row_t.
enum class NodeRowField : uint32_t
{
  /// @brief Visibility layer; set when the node is visible.
  Visible = 1u,
  /// @brief A name is assigned; read it with cgl_graph_name_get_many.
  HasName = 2u,
  /// @brief A general color is assigned.
  HasColor = 4u,
  /// @brief A material is assigned.
  HasMaterial = 8u,
  /// @brief At least one metadata property is assigned.
  HasMetadata = 16u,
  /// @brief Every optional column.
  All = 31u,
};
constexpr NodeRowField operator|(const NodeRowField theLhs, const NodeRowField theRhs) noexcept
{
  return static_cast<NodeRowField>(static_cast<uint32_t>(theLhs) | static_cast<uint32_t>(theRhs));
}
constexpr NodeRowField operator&(const NodeRowField theLhs, const NodeRowField theRhs) noexcept
{
  return static_cast<NodeRowField>(static_cast<uint32_t>(theLhs) & static_cast<uint32_t>(theRhs));
}
constexpr NodeRowField operator~(const NodeRowField theVal) noexcept
{
  return static_cast<NodeRowField>(~static_cast<uint32_t>(theVal));
}
constexpr bool has_flag(const NodeRowField theMask, const NodeRowField theFlag) noexcept
{
  return (static_cast<uint32_t>(theMask) & static_cast<uint32_t>(theFlag)) != 0u;
}

/// @brief Edge-join style for 3D offset, thicken, and hollow operations.
enum class OffsetJoinType : uint32_t
{
  /// @brief Insert rolling arcs across sharp edges.
  Arc = 0u,
  /// @brief Insert tangent-continuous patches.
  Tangent = 1u,
  /// @brief Extend adjacent faces until they intersect.
  Intersection = 2u,
};

/// @brief Orientation used when placing a child entity inside its parent.
enum class Orientation : uint32_t
{
  /// @brief Forward orientation.
  Forward = 0u,
  /// @brief Reversed orientation.
  Reversed = 1u,
  /// @brief Internal orientation.
  Internal = 2u,
  /// @brief External orientation.
  External = 3u,
};

/// @brief Authored semantic dimension type. Presentation support depends on the selected type.
enum class PmiDimensionType : uint32_t
{
  /// @brief No dimension type; see cgl_pmi_dimension_type_get.
  LocationNone = 0u,
  /// @brief Distance measured along a curve.
  LocationCurvedDistance = 1u,
  /// @brief Straight distance between two locations.
  LocationLinearDistance = 2u,
  /// @brief Linear distance, center to outer.
  LocationLinearDistanceFromCenterToOuter = 3u,
  /// @brief Linear distance, center to inner.
  LocationLinearDistanceFromCenterToInner = 4u,
  /// @brief Linear distance, outer to center.
  LocationLinearDistanceFromOuterToCenter = 5u,
  /// @brief Linear distance, outer to outer.
  LocationLinearDistanceFromOuterToOuter = 6u,
  /// @brief Linear distance, outer to inner.
  LocationLinearDistanceFromOuterToInner = 7u,
  /// @brief Linear distance, inner to center.
  LocationLinearDistanceFromInnerToCenter = 8u,
  /// @brief Linear distance, inner to outer.
  LocationLinearDistanceFromInnerToOuter = 9u,
  /// @brief Linear distance, inner to inner.
  LocationLinearDistanceFromInnerToInner = 10u,
  /// @brief Angle between two locations.
  LocationAngular = 11u,
  /// @brief Distance with an authored direction.
  LocationOriented = 12u,
  /// @brief Location along an authored path.
  LocationWithPath = 13u,
  /// @brief Length of a curve.
  SizeCurveLength = 14u,
  /// @brief Diameter.
  SizeDiameter = 15u,
  /// @brief Spherical diameter.
  SizeSphericalDiameter = 16u,
  /// @brief Radius.
  SizeRadius = 17u,
  /// @brief Spherical radius.
  SizeSphericalRadius = 18u,
  /// @brief Toroidal minor diameter.
  SizeToroidalMinorDiameter = 19u,
  /// @brief Toroidal major diameter.
  SizeToroidalMajorDiameter = 20u,
  /// @brief Toroidal minor radius.
  SizeToroidalMinorRadius = 21u,
  /// @brief Toroidal major radius.
  SizeToroidalMajorRadius = 22u,
  /// @brief Toroidal high major diameter.
  SizeToroidalHighMajorDiameter = 23u,
  /// @brief Toroidal low major diameter.
  SizeToroidalLowMajorDiameter = 24u,
  /// @brief Toroidal high major radius.
  SizeToroidalHighMajorRadius = 25u,
  /// @brief Toroidal low major radius.
  SizeToroidalLowMajorRadius = 26u,
  /// @brief Thickness.
  SizeThickness = 27u,
  /// @brief Angular size.
  SizeAngular = 28u,
  /// @brief Size along an authored path.
  SizeWithPath = 29u,
  /// @brief Label shared by several dimensions.
  CommonLabel = 30u,
  /// @brief Presentation-only dimension.
  DimensionPresentation = 31u,
};

/// @brief Exact supplemental geometry role. Curve parameters are the curve's own parameter values.
enum class PmiGeometryRole : uint32_t
{
  /// @brief The whole geometry item.
  Whole = 0u,
  /// @brief A point item.
  Point = 1u,
  /// @brief Start point of a curve.
  Start = 2u,
  /// @brief End point of a curve.
  End = 3u,
  /// @brief Center of a circle, ellipse or sphere.
  Center = 4u,
  /// @brief Point at cgl_pmi_target_t::parameter on a curve.
  Parameter = 5u,
  /// @brief Midpoint of a curve.
  Midpoint = 6u,
};

/// @brief Native PMI definition kinds.
enum class PmiKind : uint32_t
{
  /// @brief No definition kind.
  Invalid = 0u,
  /// @brief Authored dimension.
  Dimension = 1u,
  /// @brief Geometric tolerance.
  GeomTolerance = 2u,
  /// @brief Datum.
  Datum = 3u,
  /// @brief Note.
  Note = 4u,
  /// @brief Preserved legacy dimension-and-tolerance record.
  LegacyDimTol = 5u,
};

/// @brief Physical quantity of an authored dimension.
enum class PmiQuantity : uint32_t
{
  /// @brief Length, with scale in meters per unit.
  Length = 0u,
  /// @brief Angle, with scale in radians per unit.
  Angle = 1u,
  /// @brief Unitless ratio.
  Ratio = 2u,
};

/// @brief Target domain; supplemental geometry never requires a core topology node.
enum class PmiTargetDomain : uint32_t
{
  /// @brief Exactly one active node or reference.
  Topology = 0u,
  /// @brief Durable geometry key and exact selector.
  Supplemental = 1u,
};

/// @brief Role of an ordered PMI target binding.
enum class PmiTargetRole : uint32_t
{
  /// @brief First dimension endpoint or ordinary feature.
  First = 0u,
  /// @brief Second dimension endpoint.
  Second = 1u,
};

/// @brief Native resolution state of a PMI target binding.
enum class PmiTargetState : uint32_t
{
  /// @brief Target is active.
  Resolved = 0u,
  /// @brief Target was removed.
  Removed = 1u,
  /// @brief Target was outside a copied selection.
  OutsideCopy = 2u,
  /// @brief Target was replaced without semantic rebinding.
  Replaced = 3u,
};

/// @brief Interpretation of the three scalar slots in a dimension.
enum class PmiValueForm : uint32_t
{
  /// @brief Value is authored; lower and upper are zero.
  Nominal = 0u,
  /// @brief Lower and upper are authored bounds; value is zero.
  Range = 1u,
  /// @brief Value and signed lower/upper deviations are authored.
  Deviations = 2u,
  /// @brief No authored scalar; all slots are zero.
  None = 3u,
};

/// @brief Semantic relation between two nodes in the graph.
enum class RelationKind : uint32_t
{
  /// @brief Boundary edge of a face.
  BoundaryEdge = 0u,
  /// @brief Face adjacent via shared edge.
  AdjacentFace = 1u,
  /// @brief Boundary loop of a face.
  BoundaryLoop = 2u,
  /// @brief Face that references this edge.
  ReferencedBy = 3u,
  /// @brief Vertex incident to this edge.
  IncidentVertex = 4u,
  /// @brief Coedge belonging to this loop.
  LoopCoedge = 5u,
  /// @brief Edge use belonging to this wire.
  WireEdge = 6u,
  /// @brief Face owning this coedge or loop.
  OwningFace = 7u,
  /// @brief Edge incident to this vertex.
  IncidentEdge = 8u,
  /// @brief Parent edge of this coedge.
  ParentEdge = 9u,
  /// @brief Seam-pair coedge.
  SeamPair = 10u,
};

/// @brief Completion quality of a distance query.
enum class TopoDistanceCompletion : uint32_t
{
  /// @brief Nothing was skipped or left indeterminate.
  Complete = 0u,
  /// @brief A skipped or indeterminate evaluation may change the result.
  Partial = 1u,
};

/// @brief Direction followed by a caller-workspace topology explorer.
enum class TopoExploreDirection : uint32_t
{
  /// @brief Descend from each node to its direct children.
  Children = 0u,
  /// @brief Ascend from each node to its direct parents.
  Parents = 1u,
};

/// @brief Depth policy used by a caller-workspace topology explorer.
enum class TopoExploreMode : uint32_t
{
  /// @brief Visit only nodes one link from the root.
  Direct = 0u,
  /// @brief Depth-first traversal through all selected depths.
  Recursive = 1u,
};

/// @brief Completeness of a face intersection.
enum class TopoFaceIntersectionCompletion : uint32_t
{
  /// @brief Every intersection was found; no segments means the faces do not meet.
  Complete = 0u,
  /// @brief Some intersections may be missing.
  Partial = 1u,
};

/// @brief Feature kinds the recognizer can search for. A kind is a stable semantic identity.
enum class TopoFeatureKind : uint32_t
{
  BossCylindricalConical = 0u,
  /// @brief Cylindrical boss.
  BossCylindrical = 1u,
  BossCylindricalRound = 2u,
  /// @brief Chamfer.
  Chamfer = 3u,
  FlangeAnnularFlat = 4u,
  FlangeAnnularRound = 5u,
  /// @brief Blind cylindrical hole, conical end.
  HoleBlindConical = 6u,
  /// @brief Blind cylindrical hole, flat end.
  HoleBlindFlat = 7u,
  /// @brief Blind cylindrical hole, flexible end.
  HoleBlindFlexible = 8u,
  /// @brief Blind cylindrical hole, round end.
  HoleBlindRound = 9u,
  /// @brief Cylindrical hole.
  HoleCylindrical = 10u,
  PadFlat = 11u,
  PadGeneral = 12u,
  PadRound = 13u,
  /// @brief Annular pocket, planar floor.
  PocketAnnularFlat = 14u,
  /// @brief Annular pocket, rounded floor edges.
  PocketAnnularRound = 15u,
  /// @brief Closed pocket, planar floor.
  PocketClosedFlat = 16u,
  /// @brief Closed pocket, general floor.
  PocketClosedGeneral = 17u,
  /// @brief Closed pocket, rounded floor edges.
  PocketClosedRound = 18u,
  /// @brief Two-side-open pocket, planar floor.
  PocketOpenBothFlat = 19u,
  /// @brief Two-side-open pocket, general floor.
  PocketOpenBothGeneral = 20u,
  /// @brief Two-side-open pocket, rounded floor edges.
  PocketOpenBothRound = 21u,
  /// @brief One-side-open pocket, planar floor.
  PocketOpenFlat = 22u,
  /// @brief One-side-open pocket, general floor.
  PocketOpenGeneral = 23u,
  /// @brief One-side-open pocket, rounded floor edges.
  PocketOpenRound = 24u,
  /// @brief Open pocket without floor.
  PocketOpenThrough = 25u,
  /// @brief Through pocket.
  PocketThrough = 26u,
  RibFlat = 27u,
  RibGeneral = 28u,
  RibRound = 29u,
  /// @brief Round (fillet-like) blend between two faces.
  Round = 30u,
  SlotAnnularRound = 31u,
  SlotClosedFlat = 32u,
  SlotClosedGeneral = 33u,
  SlotClosedRound = 34u,
  SlotCurvedClosedFlat = 35u,
  SlotCurvedClosedGeneral = 36u,
  SlotCurvedClosedRound = 37u,
  SlotCurvedOpenBothFlat = 38u,
  SlotCurvedOpenBothGeneral = 39u,
  SlotCurvedOpenBothRound = 40u,
  SlotCurvedOpenFlat = 41u,
  SlotCurvedOpenGeneral = 42u,
  SlotCurvedOpenRound = 43u,
  SlotOpenBothFlat = 44u,
  SlotOpenBothGeneral = 45u,
  SlotOpenBothRound = 46u,
  SlotOpenFlat = 47u,
  SlotOpenGeneral = 48u,
  SlotOpenRound = 49u,
};

/// @brief Outcome of one recognition request.
enum class TopoFeatureStatus : uint32_t
{
  /// @brief Search finished; zero detections is a result.
  Completed = 0u,
  /// @brief Search stopped early; detections found so far are kept.
  Incomplete = 1u,
  /// @brief The solid or its structure cannot be searched.
  InvalidInput = 2u,
  /// @brief The graph has no catalog to search with.
  Unavailable = 3u,
};

/// @brief Boundary continuity of a filling constraint.
enum class TopoFillingContinuity : uint32_t
{
  /// @brief Position continuity.
  C0 = 0u,
  /// @brief Tangency continuity.
  G1 = 1u,
  /// @brief Curvature continuity.
  G2 = 2u,
};

/// @brief Issue found on an edge after its fusion was committed.
enum class TopoFusePostCommitIssue : uint32_t
{
  /// @brief Curve and face curves disagree in parameter.
  SameParameter = 0u,
  /// @brief Structural audit failed.
  StructuralValidation = 1u,
  /// @brief Edge tolerance exceeds the fusion tolerance.
  ToleranceExceeded = 2u,
  /// @brief Tolerance is sampled, not a complete maximum; a note rather than a failure.
  ToleranceEstimated = 3u,
};

/// @brief Why a candidate edge chain was left unfused.
enum class TopoFuseRejectionReason : uint32_t
{
  /// @brief Excluded by the include or avoid selection.
  Filtered = 0u,
  /// @brief The edges do not share one curve support.
  Support = 1u,
  /// @brief The fused 3D curve could not be built.
  CurveConstruction = 2u,
  /// @brief A fused face curve could not be built.
  PcurveConstruction = 3u,
  /// @brief The fused boundary run could not be built.
  CoedgeRunConstruction = 4u,
  /// @brief The fused edge tolerance could not be measured.
  ToleranceMeasurement = 5u,
  /// @brief The graph edit was refused.
  Transaction = 6u,
};

/// @brief Geometry representation used by a distance query.
enum class TopoGeometrySource : uint32_t
{
  /// @brief Native geometry, falling back to graph mesh data.
  PreferExact = 0u,
  /// @brief Native curves and surfaces only.
  Exact = 1u,
  /// @brief Graph-owned polygons and triangulations only.
  Mesh = 2u,
  /// @brief Mesh data, falling back to native geometry.
  PreferMesh = 3u,
};

/// @brief Hidden-line removal algorithm used by cgl_topo_make_hlr_projection_tds.
enum class TopoHlrMode : uint32_t
{
  /// @brief Exact B-rep hidden-line removal.
  Brep = 0u,
  /// @brief Polygonal (mesh-based) hidden-line removal.
  Poly = 1u,
};

/// @brief Visibility of one edge span.
enum class TopoHlrVisibility : uint32_t
{
  /// @brief No face hides the span.
  Visible = 0u,
  /// @brief At least one face in front hides the span.
  Hidden = 1u,
};

/// @brief Storage representation of one direct topology link.
enum class TopoLinkKind : uint32_t
{
  /// @brief Root visit; no incoming topology link.
  None = 0u,
  /// @brief Parent owns the returned reference ID.
  Reference = 1u,
  /// @brief Link has no separate reference record.
  Structural = 2u,
  Slot = 3u,
};

/// @brief Point classification result for graph topology.
enum class TopoPointClass : uint32_t
{
  /// @brief Point is inside the target.
  In = 0u,
  /// @brief Point is outside the target.
  Out = 1u,
  /// @brief Point lies on the target boundary.
  On = 2u,
  /// @brief Classification failed or is undefined.
  Unknown = 3u,
};

/// @brief Kind of the entity carrying a closest support.
enum class TopoSupportKind : uint32_t
{
  Vertex = 0u,
  Edge = 1u,
  Face = 2u,
  /// @brief Interior point proving a solid-volume intersection.
  Solid = 3u,
};

/// @brief Geometry representation that produced a closest support.
enum class TopoSupportSource : uint32_t
{
  Exact = 0u,
  Mesh = 1u,
};

/// @brief Join style for planar wire offsets.
enum class TopoWireOffset2dJoin : uint32_t
{
  /// @brief Insert circular arcs at sharp corners.
  Arc = 0u,
  /// @brief Use tangent-continuous joins.
  Tangent = 1u,
  /// @brief Extend adjacent edges until they intersect.
  Intersection = 2u,
};

/// @brief Document length-unit state. Unknown and mixed states have scale zero.
enum class UnitState : uint32_t
{
  /// @brief No common length unit is known.
  Unknown = 0u,
  /// @brief One known length scale applies to the graph.
  Known = 1u,
  /// @brief Definitions have different or unknown length units.
  Mixed = 2u,
};

/// @brief Copied values for a coedge's scalar state.
struct CoedgeView
{
  /// @brief Underlying edge node id.
  NodeId edge_of{};
  /// @brief Parent face node id.
  NodeId face_of{};
  /// @brief Owning loop node ID.
  NodeId loop_of{};
  /// @brief Coedge orientation.
  Orientation orientation{};
  /// @brief Parameter range minimum.
  double t_min{};
  /// @brief Parameter range maximum.
  double t_max{};
  /// @brief UV point at the edge start.
  Point2 uv_start{};
  /// @brief UV point at the edge end.
  Point2 uv_end{};
  /// @brief True if the coedge is a seam pair member.
  bool is_seam{};
  /// @brief True if reversed relative to its edge.
  bool is_reversed{};
  /// @brief True if a 2D curve in the parent face's parameter space is attached.
  bool has_pcurve{};

  explicit CoedgeView(detail::UninitTag) noexcept {}

  CoedgeView()
  {
    ::cgl_coedge_view_t aRaw{};
    ::cgl_coedge_view_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_coedge_view_t to_c(detail::Arena& theArena) const
  {
    ::cgl_coedge_view_t aRaw{};
    ::cgl_coedge_view_init(&aRaw);
    (void)theArena;
    aRaw.edge_of = (edge_of).raw();
    aRaw.face_of = (face_of).raw();
    aRaw.loop_of = (loop_of).raw();
    aRaw.orientation = static_cast<::cgl_orientation_t>(orientation);
    aRaw.t_min = t_min;
    aRaw.t_max = t_max;
    aRaw.uv_start = (uv_start).to_c(theArena);
    aRaw.uv_end = (uv_end).to_c(theArena);
    aRaw.is_seam = ((is_seam) ? 1 : 0);
    aRaw.is_reversed = ((is_reversed) ? 1 : 0);
    aRaw.has_pcurve = ((has_pcurve) ? 1 : 0);
    return aRaw;
  }

  static CoedgeView from_c(const ::cgl_coedge_view_t& theRaw)
  {
    CoedgeView aOut(detail::UninitTag{});
    aOut.edge_of = NodeId::from_c(theRaw.edge_of);
    aOut.face_of = NodeId::from_c(theRaw.face_of);
    aOut.loop_of = NodeId::from_c(theRaw.loop_of);
    aOut.orientation = static_cast<Orientation>(theRaw.orientation);
    aOut.t_min = theRaw.t_min;
    aOut.t_max = theRaw.t_max;
    aOut.uv_start = Point2::from_c(theRaw.uv_start);
    aOut.uv_end = Point2::from_c(theRaw.uv_end);
    aOut.is_seam = ((theRaw.is_seam) != 0);
    aOut.is_reversed = ((theRaw.is_reversed) != 0);
    aOut.has_pcurve = ((theRaw.has_pcurve) != 0);
    return aOut;
  }
};

/// @brief RGBA color value for use with graph annotation functions.
struct ColorRgba
{
  /// @brief Red channel, [0.0f, 1.0f].
  float r = 0.0;
  /// @brief Green channel, [0.0f, 1.0f].
  float g = 0.0;
  /// @brief Blue channel, [0.0f, 1.0f].
  float b = 0.0;
  /// @brief Alpha channel, [0.0f, 1.0f].
  float a = 1.0;

  ::cgl_color_rgba_t to_c(detail::Arena& theArena) const
  {
    ::cgl_color_rgba_t aRaw{};
    (void)theArena;
    aRaw.r = r;
    aRaw.g = g;
    aRaw.b = b;
    aRaw.a = a;
    return aRaw;
  }

  static ColorRgba from_c(const ::cgl_color_rgba_t& theRaw)
  {
    ColorRgba aOut;
    aOut.r = theRaw.r;
    aOut.g = theRaw.g;
    aOut.b = theRaw.b;
    aOut.a = theRaw.a;
    return aOut;
  }
};

/// @brief Copied values for a compound's scalar state.
struct CompoundView
{
  /// @brief Number of child entries in the compound.
  size_t child_count{};

  explicit CompoundView(detail::UninitTag) noexcept {}

  CompoundView()
  {
    ::cgl_compound_view_t aRaw{};
    ::cgl_compound_view_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_compound_view_t to_c(detail::Arena& theArena) const
  {
    ::cgl_compound_view_t aRaw{};
    ::cgl_compound_view_init(&aRaw);
    (void)theArena;
    aRaw.child_count = child_count;
    return aRaw;
  }

  static CompoundView from_c(const ::cgl_compound_view_t& theRaw)
  {
    CompoundView aOut(detail::UninitTag{});
    aOut.child_count = theRaw.child_count;
    return aOut;
  }
};

/// @brief Copied values for an edge's scalar state.
struct EdgeView
{
  /// @brief Parameter range minimum.
  double t_min{};
  /// @brief Parameter range maximum.
  double t_max{};
  /// @brief Geometric tolerance.
  double tolerance{};
  /// @brief Start-vertex node id.
  NodeId start_vertex{};
  /// @brief End-vertex node id.
  NodeId end_vertex{};
  /// @brief Number of faces incident to this edge.
  uint32_t face_count{};
  /// @brief True if the edge carries a 3D curve.
  bool has_curve{};
  /// @brief True if marked degenerated.
  bool is_degenerated{};
  /// @brief True if the start vertex equals the end vertex.
  bool is_closed{};
  /// @brief True if the edge is shared by exactly two faces.
  bool is_manifold{};
  /// @brief True if the edge is on the boundary of exactly one face.
  bool is_boundary{};

  explicit EdgeView(detail::UninitTag) noexcept {}

  EdgeView()
  {
    ::cgl_edge_view_t aRaw{};
    ::cgl_edge_view_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_edge_view_t to_c(detail::Arena& theArena) const
  {
    ::cgl_edge_view_t aRaw{};
    ::cgl_edge_view_init(&aRaw);
    (void)theArena;
    aRaw.t_min = t_min;
    aRaw.t_max = t_max;
    aRaw.tolerance = tolerance;
    aRaw.start_vertex = (start_vertex).raw();
    aRaw.end_vertex = (end_vertex).raw();
    aRaw.face_count = face_count;
    aRaw.has_curve = ((has_curve) ? 1 : 0);
    aRaw.is_degenerated = ((is_degenerated) ? 1 : 0);
    aRaw.is_closed = ((is_closed) ? 1 : 0);
    aRaw.is_manifold = ((is_manifold) ? 1 : 0);
    aRaw.is_boundary = ((is_boundary) ? 1 : 0);
    return aRaw;
  }

  static EdgeView from_c(const ::cgl_edge_view_t& theRaw)
  {
    EdgeView aOut(detail::UninitTag{});
    aOut.t_min = theRaw.t_min;
    aOut.t_max = theRaw.t_max;
    aOut.tolerance = theRaw.tolerance;
    aOut.start_vertex = NodeId::from_c(theRaw.start_vertex);
    aOut.end_vertex = NodeId::from_c(theRaw.end_vertex);
    aOut.face_count = theRaw.face_count;
    aOut.has_curve = ((theRaw.has_curve) != 0);
    aOut.is_degenerated = ((theRaw.is_degenerated) != 0);
    aOut.is_closed = ((theRaw.is_closed) != 0);
    aOut.is_manifold = ((theRaw.is_manifold) != 0);
    aOut.is_boundary = ((theRaw.is_boundary) != 0);
    return aOut;
  }
};

/// @brief Copied values for a face's scalar state.
struct FaceView
{
  /// @brief U parameter minimum.
  double u_min{};
  /// @brief U parameter maximum.
  double u_max{};
  /// @brief V parameter minimum.
  double v_min{};
  /// @brief V parameter maximum.
  double v_max{};
  /// @brief Number of owned boundary loops.
  uint32_t loop_count{};
  /// @brief True if a surface representation is attached.
  bool has_surface{};
  /// @brief True if any triangulation is attached.
  bool has_triangulation{};
  /// @brief True if the boundary is complete and boundary_tolerance is valid.
  bool has_boundary_tolerance{};
  /// @brief Derived boundary tolerance; 0 when has_boundary_tolerance is 0.
  double boundary_tolerance{};

  explicit FaceView(detail::UninitTag) noexcept {}

  FaceView()
  {
    ::cgl_face_view_t aRaw{};
    ::cgl_face_view_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_face_view_t to_c(detail::Arena& theArena) const
  {
    ::cgl_face_view_t aRaw{};
    ::cgl_face_view_init(&aRaw);
    (void)theArena;
    aRaw.u_min = u_min;
    aRaw.u_max = u_max;
    aRaw.v_min = v_min;
    aRaw.v_max = v_max;
    aRaw.loop_count = loop_count;
    aRaw.has_surface = ((has_surface) ? 1 : 0);
    aRaw.has_triangulation = ((has_triangulation) ? 1 : 0);
    aRaw.has_boundary_tolerance = ((has_boundary_tolerance) ? 1 : 0);
    aRaw.boundary_tolerance = boundary_tolerance;
    return aRaw;
  }

  static FaceView from_c(const ::cgl_face_view_t& theRaw)
  {
    FaceView aOut(detail::UninitTag{});
    aOut.u_min = theRaw.u_min;
    aOut.u_max = theRaw.u_max;
    aOut.v_min = theRaw.v_min;
    aOut.v_max = theRaw.v_max;
    aOut.loop_count = theRaw.loop_count;
    aOut.has_surface = ((theRaw.has_surface) != 0);
    aOut.has_triangulation = ((theRaw.has_triangulation) != 0);
    aOut.has_boundary_tolerance = ((theRaw.has_boundary_tolerance) != 0);
    aOut.boundary_tolerance = theRaw.boundary_tolerance;
    return aOut;
  }
};

/// @brief One active node carrying at least one selected annotation kind.
struct GraphAnnotatedNode
{
  /// @brief Direct graph-local node identity.
  NodeId node{};
  /// @brief Bitwise OR of cgl_graph_annotation_kind_t values.
  uint32_t annotations{};

  ::cgl_graph_annotated_node_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_annotated_node_t aRaw{};
    (void)theArena;
    aRaw.node = (node).raw();
    aRaw.annotations = annotations;
    return aRaw;
  }

  static GraphAnnotatedNode from_c(const ::cgl_graph_annotated_node_t& theRaw)
  {
    GraphAnnotatedNode aOut;
    aOut.node = NodeId::from_c(theRaw.node);
    aOut.annotations = theRaw.annotations;
    return aOut;
  }
};

/// @brief Options of cgl_graph_bbox_many and cgl_graph_bbox_many_tds.
struct GraphBboxOptions
{
  /// @brief Bound quality; ignored by cgl_graph_bbox_many_tds.
  GraphBboxPrecision precision{};
  /// @brief Include stored triangulations. Default true.
  bool use_mesh{};

  explicit GraphBboxOptions(detail::UninitTag) noexcept {}

  GraphBboxOptions()
  {
    ::cgl_graph_bbox_options_t aRaw{};
    ::cgl_graph_bbox_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_graph_bbox_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_bbox_options_t aRaw{};
    ::cgl_graph_bbox_options_init(&aRaw);
    (void)theArena;
    aRaw.precision = static_cast<::cgl_graph_bbox_precision_t>(precision);
    aRaw.use_mesh = ((use_mesh) ? 1 : 0);
    return aRaw;
  }

  static GraphBboxOptions from_c(const ::cgl_graph_bbox_options_t& theRaw)
  {
    GraphBboxOptions aOut(detail::UninitTag{});
    aOut.precision = static_cast<GraphBboxPrecision>(theRaw.precision);
    aOut.use_mesh = ((theRaw.use_mesh) != 0);
    return aOut;
  }
};

/// @brief One bounding box request: a node and where its definition sits.
struct GraphBboxRequest
{
  /// @brief Node to bound.
  NodeId node{};
  /// @brief Whether placement applies.
  bool has_placement{};
  /// @brief Similarity transform from the definition frame.
  Transform3 placement{};

  ::cgl_graph_bbox_request_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_bbox_request_t aRaw{};
    (void)theArena;
    aRaw.node = (node).raw();
    aRaw.has_placement = ((has_placement) ? 1 : 0);
    aRaw.placement = (placement).to_c(theArena);
    return aRaw;
  }

  static GraphBboxRequest from_c(const ::cgl_graph_bbox_request_t& theRaw)
  {
    GraphBboxRequest aOut;
    aOut.node = NodeId::from_c(theRaw.node);
    aOut.has_placement = ((theRaw.has_placement) != 0);
    aOut.placement = Transform3::from_c(theRaw.placement);
    return aOut;
  }
};

/// @brief Axis-aligned bounding box computed for a graph node.
struct GraphBbox
{
  /// @brief Minimum corner.
  Point3 min{};
  /// @brief Maximum corner.
  Point3 max{};

  ::cgl_graph_bbox_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_bbox_t aRaw{};
    (void)theArena;
    aRaw.min = (min).to_c(theArena);
    aRaw.max = (max).to_c(theArena);
    return aRaw;
  }

  static GraphBbox from_c(const ::cgl_graph_bbox_t& theRaw)
  {
    GraphBbox aOut;
    aOut.min = Point3::from_c(theRaw.min);
    aOut.max = Point3::from_c(theRaw.max);
    return aOut;
  }
};

/// @brief GUID encoded in canonical UUID byte order.
struct GraphGuid
{
  /// @brief UUID bytes in canonical UUID byte order.
  std::array<uint8_t, 16> bytes{};

  ::cgl_graph_guid_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_guid_t aRaw{};
    (void)theArena;
    for (size_t anIdx = 0; anIdx < 16u; ++anIdx)
    {
      aRaw.bytes[anIdx] = bytes[anIdx];
    }
    return aRaw;
  }

  static GraphGuid from_c(const ::cgl_graph_guid_t& theRaw)
  {
    GraphGuid aOut;
    for (size_t anIdx = 0; anIdx < 16u; ++anIdx)
    {
      aOut.bytes[anIdx] = theRaw.bytes[anIdx];
    }
    return aOut;
  }
};

/// @brief Durable supplemental identity; independent of runtime store registration and dense IDs.
struct SupplementalKey
{
  /// @brief GUID of the store schema that owns the item.
  GraphGuid store_type{};
  /// @brief Logical collection GUID.
  GraphGuid store{};
  /// @brief Creating writer GUID.
  GraphGuid allocation{};
  /// @brief Item kind within the store schema; nonzero unless the whole key is zero.
  uint32_t kind{};
  /// @brief Writer-local item counter; nonzero unless the whole key is zero.
  uint32_t counter{};

  ::cgl_supplemental_key_t to_c(detail::Arena& theArena) const
  {
    ::cgl_supplemental_key_t aRaw{};
    (void)theArena;
    aRaw.store_type = (store_type).to_c(theArena);
    aRaw.store = (store).to_c(theArena);
    aRaw.allocation = (allocation).to_c(theArena);
    aRaw.kind = kind;
    aRaw.counter = counter;
    return aRaw;
  }

  static SupplementalKey from_c(const ::cgl_supplemental_key_t& theRaw)
  {
    SupplementalKey aOut;
    aOut.store_type = GraphGuid::from_c(theRaw.store_type);
    aOut.store = GraphGuid::from_c(theRaw.store);
    aOut.allocation = GraphGuid::from_c(theRaw.allocation);
    aOut.kind = theRaw.kind;
    aOut.counter = theRaw.counter;
    return aOut;
  }
};

/// @brief Copied immutable color definition row, including colors without assignments.
struct GraphColorItem
{
  /// @brief Complete durable collection/allocation/item identity.
  SupplementalKey key{};
  /// @brief Linear RGB and alpha channels in [0,1].
  ColorRgba value{};

  ::cgl_graph_color_item_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_color_item_t aRaw{};
    (void)theArena;
    aRaw.key = (key).to_c(theArena);
    aRaw.value = (value).to_c(theArena);
    return aRaw;
  }

  static GraphColorItem from_c(const ::cgl_graph_color_item_t& theRaw)
  {
    GraphColorItem aOut;
    aOut.key = SupplementalKey::from_c(theRaw.key);
    aOut.value = ColorRgba::from_c(theRaw.value);
    return aOut;
  }
};

/// @brief Copied native component descriptor row; no field borrows revision storage.
struct GraphComponentInfo
{
  /// @brief Stable component identity; store instance for collections.
  GraphGuid component{};
  /// @brief Native codec/type identity, including singleton fallback.
  GraphGuid codec{};
  /// @brief Native component schema identifier.
  uint32_t schema{};
  /// @brief Owning registry domain.
  GraphComponentDomain domain{};
  /// @brief Native retention declaration.
  GraphComponentRetention retention{};
  /// @brief Live component supports editing; the revision remains immutable.
  bool is_editable{};
  /// @brief Native descriptor flag; does not prove codec registration.
  bool is_archivable{};

  ::cgl_graph_component_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_component_info_t aRaw{};
    (void)theArena;
    aRaw.component = (component).to_c(theArena);
    aRaw.codec = (codec).to_c(theArena);
    aRaw.schema = schema;
    aRaw.domain = static_cast<::cgl_graph_component_domain_t>(domain);
    aRaw.retention = static_cast<::cgl_graph_component_retention_t>(retention);
    aRaw.is_editable = ((is_editable) ? 1 : 0);
    aRaw.is_archivable = ((is_archivable) ? 1 : 0);
    return aRaw;
  }

  static GraphComponentInfo from_c(const ::cgl_graph_component_info_t& theRaw)
  {
    GraphComponentInfo aOut;
    aOut.component = GraphGuid::from_c(theRaw.component);
    aOut.codec = GraphGuid::from_c(theRaw.codec);
    aOut.schema = theRaw.schema;
    aOut.domain = static_cast<GraphComponentDomain>(theRaw.domain);
    aOut.retention = static_cast<GraphComponentRetention>(theRaw.retention);
    aOut.is_editable = ((theRaw.is_editable) != 0);
    aOut.is_archivable = ((theRaw.is_archivable) != 0);
    return aOut;
  }
};

/// @brief Current graph-local address of a node or reference item.
struct GraphItemId
{
  /// @brief Node or reference.
  GraphItemDomain domain{};
  /// @brief Kind within the selected domain.
  uint32_t kind{};
  /// @brief Dense graph-local index; UINT32_MAX is invalid.
  uint32_t index{};

  ::cgl_graph_item_id_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_item_id_t aRaw{};
    (void)theArena;
    aRaw.domain = static_cast<::cgl_graph_item_domain_t>(domain);
    aRaw.kind = kind;
    aRaw.index = index;
    return aRaw;
  }

  static GraphItemId from_c(const ::cgl_graph_item_id_t& theRaw)
  {
    GraphItemId aOut;
    aOut.domain = static_cast<GraphItemDomain>(theRaw.domain);
    aOut.kind = theRaw.kind;
    aOut.index = theRaw.index;
    return aOut;
  }
};

/// @brief Durable identity of a node or reference item.
struct GraphItemUid
{
  /// @brief Node or reference.
  GraphItemDomain domain{};
  /// @brief Kind within the selected domain.
  uint32_t kind{};
  /// @brief Durable identity counter; zero is invalid.
  uint32_t counter{};

  ::cgl_graph_item_uid_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_item_uid_t aRaw{};
    (void)theArena;
    aRaw.domain = static_cast<::cgl_graph_item_domain_t>(domain);
    aRaw.kind = kind;
    aRaw.counter = counter;
    return aRaw;
  }

  static GraphItemUid from_c(const ::cgl_graph_item_uid_t& theRaw)
  {
    GraphItemUid aOut;
    aOut.domain = static_cast<GraphItemDomain>(theRaw.domain);
    aOut.kind = theRaw.kind;
    aOut.counter = theRaw.counter;
    return aOut;
  }
};

/// @brief Diagnostic mapping from a durable item identity to its current local ID.
struct GraphLocalIdRemap
{
  /// @brief Durable item identity.
  GraphItemUid uid{};
  /// @brief Current dense graph-local address.
  GraphItemId local_id{};

  ::cgl_graph_local_id_remap_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_local_id_remap_t aRaw{};
    (void)theArena;
    aRaw.uid = (uid).to_c(theArena);
    aRaw.local_id = (local_id).to_c(theArena);
    return aRaw;
  }

  static GraphLocalIdRemap from_c(const ::cgl_graph_local_id_remap_t& theRaw)
  {
    GraphLocalIdRemap aOut;
    aOut.uid = GraphItemUid::from_c(theRaw.uid);
    aOut.local_id = GraphItemId::from_c(theRaw.local_id);
    return aOut;
  }
};

/// @brief Options of cgl_graph_mass_properties_many.
struct GraphMassOptions
{
  /// @brief Graph mass integral flags to compute; zero means all.
  uint32_t integrals{};

  explicit GraphMassOptions(detail::UninitTag) noexcept {}

  GraphMassOptions()
  {
    ::cgl_graph_mass_options_t aRaw{};
    ::cgl_graph_mass_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_graph_mass_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_mass_options_t aRaw{};
    ::cgl_graph_mass_options_init(&aRaw);
    (void)theArena;
    aRaw.integrals = integrals;
    return aRaw;
  }

  static GraphMassOptions from_c(const ::cgl_graph_mass_options_t& theRaw)
  {
    GraphMassOptions aOut(detail::UninitTag{});
    aOut.integrals = theRaw.integrals;
    return aOut;
  }
};

/// @brief Combined mass-property value computed for a graph node.
struct GraphMassProperties
{
  /// @brief Total edge length.
  double linear_length{};
  /// @brief Total face area.
  double surface_area{};
  /// @brief Signed solid volume.
  double volume{};
  /// @brief Unit-density mass for the highest non-zero dimension.
  double mass{};
  /// @brief Center of mass for mass.
  Point3 center_of_mass{};
  /// @brief Row-major 3x3 inertia matrix.
  std::array<double, 9> inertia{};
  /// @brief Largest relative error estimate of the adaptive area and volume integration only (length and inertia are not covered); 0 on the exact native path.
  double integration_error{};

  ::cgl_graph_mass_properties_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_mass_properties_t aRaw{};
    (void)theArena;
    aRaw.linear_length = linear_length;
    aRaw.surface_area = surface_area;
    aRaw.volume = volume;
    aRaw.mass = mass;
    aRaw.center_of_mass = (center_of_mass).to_c(theArena);
    for (size_t anIdx = 0; anIdx < 9u; ++anIdx)
    {
      aRaw.inertia[anIdx] = inertia[anIdx];
    }
    aRaw.integration_error = integration_error;
    return aRaw;
  }

  static GraphMassProperties from_c(const ::cgl_graph_mass_properties_t& theRaw)
  {
    GraphMassProperties aOut;
    aOut.linear_length = theRaw.linear_length;
    aOut.surface_area = theRaw.surface_area;
    aOut.volume = theRaw.volume;
    aOut.mass = theRaw.mass;
    aOut.center_of_mass = Point3::from_c(theRaw.center_of_mass);
    for (size_t anIdx = 0; anIdx < 9u; ++anIdx)
    {
      aOut.inertia[anIdx] = theRaw.inertia[anIdx];
    }
    aOut.integration_error = theRaw.integration_error;
    return aOut;
  }
};

/// @brief Oriented box value computed for a graph node.
struct GraphObb
{
  /// @brief Box center in model coordinates.
  Point3 center{};
  /// @brief Unit X axis of the oriented box.
  Direction3 x_direction{};
  /// @brief Unit Y axis of the oriented box.
  Direction3 y_direction{};
  /// @brief Unit Z axis of the oriented box.
  Direction3 z_direction{};
  /// @brief Half size along x_direction.
  double x_half_size{};
  /// @brief Half size along y_direction.
  double y_half_size{};
  /// @brief Half size along z_direction.
  double z_half_size{};

  ::cgl_graph_obb_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_obb_t aRaw{};
    (void)theArena;
    aRaw.center = (center).to_c(theArena);
    aRaw.x_direction = (x_direction).to_c(theArena);
    aRaw.y_direction = (y_direction).to_c(theArena);
    aRaw.z_direction = (z_direction).to_c(theArena);
    aRaw.x_half_size = x_half_size;
    aRaw.y_half_size = y_half_size;
    aRaw.z_half_size = z_half_size;
    return aRaw;
  }

  static GraphObb from_c(const ::cgl_graph_obb_t& theRaw)
  {
    GraphObb aOut;
    aOut.center = Point3::from_c(theRaw.center);
    aOut.x_direction = Direction3::from_c(theRaw.x_direction);
    aOut.y_direction = Direction3::from_c(theRaw.y_direction);
    aOut.z_direction = Direction3::from_c(theRaw.z_direction);
    aOut.x_half_size = theRaw.x_half_size;
    aOut.y_half_size = theRaw.y_half_size;
    aOut.z_half_size = theRaw.z_half_size;
    return aOut;
  }
};

/// @brief Durable reference identity within one graph lineage.
struct GraphRefUid
{
  /// @brief Native reference kind.
  uint32_t kind{};
  /// @brief Monotonic per-kind identity counter; zero is invalid.
  uint32_t counter{};

  ::cgl_graph_ref_uid_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_ref_uid_t aRaw{};
    (void)theArena;
    aRaw.kind = kind;
    aRaw.counter = counter;
    return aRaw;
  }

  static GraphRefUid from_c(const ::cgl_graph_ref_uid_t& theRaw)
  {
    GraphRefUid aOut;
    aOut.kind = theRaw.kind;
    aOut.counter = theRaw.counter;
    return aOut;
  }
};

/// @brief Durable node identity within one graph lineage.
struct GraphUid
{
  /// @brief Native node kind.
  uint32_t kind{};
  /// @brief Monotonic per-kind identity counter; zero is invalid.
  uint32_t counter{};

  ::cgl_graph_uid_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_uid_t aRaw{};
    (void)theArena;
    aRaw.kind = kind;
    aRaw.counter = counter;
    return aRaw;
  }

  static GraphUid from_c(const ::cgl_graph_uid_t& theRaw)
  {
    GraphUid aOut;
    aOut.kind = theRaw.kind;
    aOut.counter = theRaw.counter;
    return aOut;
  }
};

/// @brief Product-root membership change.
struct GraphRootChange
{
  /// @brief Product whose root membership changed.
  GraphUid product_uid{};
  /// @brief True when added; 0 when removed.
  bool is_added{};

  ::cgl_graph_root_change_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_root_change_t aRaw{};
    (void)theArena;
    aRaw.product_uid = (product_uid).to_c(theArena);
    aRaw.is_added = ((is_added) ? 1 : 0);
    return aRaw;
  }

  static GraphRootChange from_c(const ::cgl_graph_root_change_t& theRaw)
  {
    GraphRootChange aOut;
    aOut.product_uid = GraphUid::from_c(theRaw.product_uid);
    aOut.is_added = ((theRaw.is_added) != 0);
    return aOut;
  }
};

/// @brief Durable usage-link change.
struct GraphUsageLinkChange
{
  /// @brief CoEdge identity used for this link.
  GraphUid link_uid{};
  /// @brief Created, modified, or removed.
  GraphChangeKind kind{};

  ::cgl_graph_usage_link_change_t to_c(detail::Arena& theArena) const
  {
    ::cgl_graph_usage_link_change_t aRaw{};
    (void)theArena;
    aRaw.link_uid = (link_uid).to_c(theArena);
    aRaw.kind = static_cast<::cgl_graph_change_kind_t>(kind);
    return aRaw;
  }

  static GraphUsageLinkChange from_c(const ::cgl_graph_usage_link_change_t& theRaw)
  {
    GraphUsageLinkChange aOut;
    aOut.link_uid = GraphUid::from_c(theRaw.link_uid);
    aOut.kind = static_cast<GraphChangeKind>(theRaw.kind);
    return aOut;
  }
};

/// @brief Options for cgl_io_ode_read and cgl_io_ode_read_memory. Snapshots are always read completely.
struct IoOdeReadOptions
{
  /// @brief Representation groups to load. Default CGL_IO_ODE_CONTENT_FULL.
  IoOdeContent content{};

  explicit IoOdeReadOptions(detail::UninitTag) noexcept {}

  IoOdeReadOptions()
  {
    ::cgl_io_ode_read_options_t aRaw{};
    ::cgl_io_ode_read_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_ode_read_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_ode_read_options_t aRaw{};
    ::cgl_io_ode_read_options_init(&aRaw);
    (void)theArena;
    aRaw.content = static_cast<::cgl_io_ode_content_t>(content);
    return aRaw;
  }

  static IoOdeReadOptions from_c(const ::cgl_io_ode_read_options_t& theRaw)
  {
    IoOdeReadOptions aOut(detail::UninitTag{});
    aOut.content = static_cast<IoOdeContent>(theRaw.content);
    return aOut;
  }
};

/// @brief Options for cgl_io_ode_write, cgl_io_ode_write_revision and cgl_io_ode_write_memory.
struct IoOdeWriteOptions
{
  /// @brief FILE or PACKAGE; SNAPSHOT is CGL_INVALID_ARGUMENT. Default FILE.
  IoOdeKind kind{};
  /// @brief Representation groups to write. Default CGL_IO_ODE_CONTENT_FULL.
  IoOdeContent content{};

  explicit IoOdeWriteOptions(detail::UninitTag) noexcept {}

  IoOdeWriteOptions()
  {
    ::cgl_io_ode_write_options_t aRaw{};
    ::cgl_io_ode_write_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_ode_write_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_ode_write_options_t aRaw{};
    ::cgl_io_ode_write_options_init(&aRaw);
    (void)theArena;
    aRaw.kind = static_cast<::cgl_io_ode_kind_t>(kind);
    aRaw.content = static_cast<::cgl_io_ode_content_t>(content);
    return aRaw;
  }

  static IoOdeWriteOptions from_c(const ::cgl_io_ode_write_options_t& theRaw)
  {
    IoOdeWriteOptions aOut(detail::UninitTag{});
    aOut.kind = static_cast<IoOdeKind>(theRaw.kind);
    aOut.content = static_cast<IoOdeContent>(theRaw.content);
    return aOut;
  }
};

/// @brief Copied scalar state of a face boundary loop.
struct LoopView
{
  /// @brief Owning face; invalid for a detached loop.
  NodeId face_of{};
  /// @brief Number of ordered coedge uses.
  uint32_t coedge_count{};
  /// @brief Exact shared-vertex closure.
  bool is_closed{};

  explicit LoopView(detail::UninitTag) noexcept {}

  LoopView()
  {
    ::cgl_loop_view_t aRaw{};
    ::cgl_loop_view_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_loop_view_t to_c(detail::Arena& theArena) const
  {
    ::cgl_loop_view_t aRaw{};
    ::cgl_loop_view_init(&aRaw);
    (void)theArena;
    aRaw.face_of = (face_of).raw();
    aRaw.coedge_count = coedge_count;
    aRaw.is_closed = ((is_closed) ? 1 : 0);
    return aRaw;
  }

  static LoopView from_c(const ::cgl_loop_view_t& theRaw)
  {
    LoopView aOut(detail::UninitTag{});
    aOut.face_of = NodeId::from_c(theRaw.face_of);
    aOut.coedge_count = theRaw.coedge_count;
    aOut.is_closed = ((theRaw.is_closed) != 0);
    return aOut;
  }
};

/// @brief Material-lite record for graph material layers.
struct MaterialInfo
{
  /// @brief Material name bytes.
  std::string name{};
  /// @brief Whether density is valid.
  bool has_density{};
  /// @brief Density in kg/m^3 when has_density != 0; finite and > 0.
  double density{};

  explicit MaterialInfo(detail::UninitTag) noexcept {}

  MaterialInfo()
  {
    ::cgl_material_info_t aRaw{};
    ::cgl_material_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_material_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_material_info_t aRaw{};
    ::cgl_material_info_init(&aRaw);
    (void)theArena;
    aRaw.name = theArena.push_string(name);
    aRaw.name_len = name.size();
    aRaw.has_density = ((has_density) ? 1 : 0);
    aRaw.density = density;
    return aRaw;
  }

  static MaterialInfo from_c(const ::cgl_material_info_t& theRaw)
  {
    MaterialInfo aOut(detail::UninitTag{});
    if (theRaw.name != nullptr) { aOut.name = std::string(theRaw.name, theRaw.name_len); }
    aOut.has_density = ((theRaw.has_density) != 0);
    aOut.density = theRaw.density;
    return aOut;
  }
};

/// @brief One node's attributes, copied by cgl_graph_node_rows.
struct NodeRow
{
  /// @brief Success, or CGL_NOT_FOUND for an invalid or removed node.
  Status status{};
  /// @brief Node kind.
  NodeKind kind{};
  /// @brief Bitwise OR of the node row field flags that are set.
  uint32_t flags{};
  /// @brief Material definition handle, 0 for none; equal nodes share one.
  uint32_t material{};
  /// @brief General color; white unless CGL_NODE_ROW_HAS_COLOR is set.
  ColorRgba color{};

  ::cgl_node_row_t to_c(detail::Arena& theArena) const
  {
    ::cgl_node_row_t aRaw{};
    (void)theArena;
    aRaw.status = static_cast<::cgl_status_t>(status);
    aRaw.kind = static_cast<::cgl_node_kind_t>(kind);
    aRaw.flags = flags;
    aRaw.material = material;
    aRaw.color = (color).to_c(theArena);
    return aRaw;
  }

  static NodeRow from_c(const ::cgl_node_row_t& theRaw)
  {
    NodeRow aOut;
    aOut.status = static_cast<Status>(theRaw.status);
    aOut.kind = static_cast<NodeKind>(theRaw.kind);
    aOut.flags = theRaw.flags;
    aOut.material = theRaw.material;
    aOut.color = ColorRgba::from_c(theRaw.color);
    return aOut;
  }
};

/// @brief (NodeId, orientation) pair used in builder info structs and ordered traversal results to specify a child entity and its parent orientation.
struct OrientedNode
{
  /// @brief Child node ID.
  NodeId id{};
  /// @brief Child orientation.
  Orientation orientation{};

  ::cgl_oriented_node_t to_c(detail::Arena& theArena) const
  {
    ::cgl_oriented_node_t aRaw{};
    (void)theArena;
    aRaw.id = (id).raw();
    aRaw.orientation = static_cast<::cgl_orientation_t>(orientation);
    return aRaw;
  }

  static OrientedNode from_c(const ::cgl_oriented_node_t& theRaw)
  {
    OrientedNode aOut;
    aOut.id = NodeId::from_c(theRaw.id);
    aOut.orientation = static_cast<Orientation>(theRaw.orientation);
    return aOut;
  }
};

/// @brief Authored dimension scalar. No field is computed from geometry. Defaults are those of CGL_PMI_DIMENSION_INIT. value, lower and upper are in authored units; scale converts them to meters or radians (use 1 for CGL_PMI_QUANTITY_RATIO ).
struct PmiDimension
{
  /// @brief Authored quantity. Default CGL_PMI_QUANTITY_LENGTH.
  PmiQuantity quantity{};
  /// @brief Authored value form. Default CGL_PMI_VALUE_NOMINAL.
  PmiValueForm form{};
  /// @brief Nominal value, or zero for a range/absent value. Default 0.
  double value{};
  /// @brief Range lower bound or signed lower deviation. Default 0.
  double lower{};
  /// @brief Range upper bound or signed upper deviation. Default 0.
  double upper{};
  /// @brief Meters or radians per authored unit; positive. Default 1.
  double scale{};
  /// @brief True when hidden, 0 when visible. Default false.
  bool is_hidden{};
  /// @brief True when the definition is locked against semantic edits. Default false.
  bool is_locked{};

  explicit PmiDimension(detail::UninitTag) noexcept {}

  PmiDimension()
  {
    ::cgl_pmi_dimension_t aRaw{};
    ::cgl_pmi_dimension_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_pmi_dimension_t to_c(detail::Arena& theArena) const
  {
    ::cgl_pmi_dimension_t aRaw{};
    ::cgl_pmi_dimension_init(&aRaw);
    (void)theArena;
    aRaw.quantity = static_cast<::cgl_pmi_quantity_t>(quantity);
    aRaw.form = static_cast<::cgl_pmi_value_form_t>(form);
    aRaw.value = value;
    aRaw.lower = lower;
    aRaw.upper = upper;
    aRaw.scale = scale;
    aRaw.is_hidden = ((is_hidden) ? 1 : 0);
    aRaw.is_locked = ((is_locked) ? 1 : 0);
    return aRaw;
  }

  static PmiDimension from_c(const ::cgl_pmi_dimension_t& theRaw)
  {
    PmiDimension aOut(detail::UninitTag{});
    aOut.quantity = static_cast<PmiQuantity>(theRaw.quantity);
    aOut.form = static_cast<PmiValueForm>(theRaw.form);
    aOut.value = theRaw.value;
    aOut.lower = theRaw.lower;
    aOut.upper = theRaw.upper;
    aOut.scale = theRaw.scale;
    aOut.is_hidden = ((theRaw.is_hidden) != 0);
    aOut.is_locked = ((theRaw.is_locked) != 0);
    return aOut;
  }
};

/// @brief One ordered topology or supplemental binding. Unresolved supplemental keys remain available for repair. This is a fixed row without a version header.
struct PmiTarget
{
  /// @brief Graph-local binding handle; output only, ignored on input.
  uint32_t binding = 0u;
  /// @brief First or second dimension endpoint.
  PmiTargetRole role = PmiTargetRole::First;
  /// @brief Resolution status; output only, ignored on input.
  PmiTargetState state = PmiTargetState::Resolved;
  /// @brief Node target or CGL_NODE_ID_INVALID.
  NodeId node = NodeId::invalid();
  /// @brief Reference target or CGL_REF_ID_INVALID.
  RefId ref = RefId::invalid();
  /// @brief Selects topology or supplemental geometry.
  PmiTargetDomain domain = PmiTargetDomain::Topology;
  /// @brief Supplemental target; empty for topology.
  SupplementalKey geometry = {};
  /// @brief Exact role in supplemental geometry.
  PmiGeometryRole geometry_role = PmiGeometryRole::Whole;
  /// @brief Canonical curve parameter for PARAMETER; ignored for other roles.
  double parameter = 0.0;
  /// @brief Owning sketch frame; empty selects world XY.
  SupplementalKey frame = {};

  ::cgl_pmi_target_t to_c(detail::Arena& theArena) const
  {
    ::cgl_pmi_target_t aRaw{};
    (void)theArena;
    aRaw.binding = binding;
    aRaw.role = static_cast<::cgl_pmi_target_role_t>(role);
    aRaw.state = static_cast<::cgl_pmi_target_state_t>(state);
    aRaw.node = (node).raw();
    aRaw.ref = (ref).raw();
    aRaw.domain = static_cast<::cgl_pmi_target_domain_t>(domain);
    aRaw.geometry = (geometry).to_c(theArena);
    aRaw.geometry_role = static_cast<::cgl_pmi_geometry_role_t>(geometry_role);
    aRaw.parameter = parameter;
    aRaw.frame = (frame).to_c(theArena);
    return aRaw;
  }

  static PmiTarget from_c(const ::cgl_pmi_target_t& theRaw)
  {
    PmiTarget aOut;
    aOut.binding = theRaw.binding;
    aOut.role = static_cast<PmiTargetRole>(theRaw.role);
    aOut.state = static_cast<PmiTargetState>(theRaw.state);
    aOut.node = NodeId::from_c(theRaw.node);
    aOut.ref = RefId::from_c(theRaw.ref);
    aOut.domain = static_cast<PmiTargetDomain>(theRaw.domain);
    aOut.geometry = SupplementalKey::from_c(theRaw.geometry);
    aOut.geometry_role = static_cast<PmiGeometryRole>(theRaw.geometry_role);
    aOut.parameter = theRaw.parameter;
    aOut.frame = SupplementalKey::from_c(theRaw.frame);
    return aOut;
  }
};

/// @brief One step of a PMI target path. Fixed row without a version header; CGL_PMI_TARGET_STEP_INIT is its static default. The root step has an invalid reference and its root index. Each later step identifies one direct child of the preceding node. Structural links use an invalid reference.
struct PmiTargetStep
{
  /// @brief Reached node in this graph.
  NodeId node = NodeId::invalid();
  /// @brief Incoming reference, or CGL_REF_ID_INVALID.
  RefId ref = RefId::invalid();
  /// @brief Position among the siblings of the parent (root index for the first step).
  uint32_t index = 0u;

  ::cgl_pmi_target_step_t to_c(detail::Arena& theArena) const
  {
    ::cgl_pmi_target_step_t aRaw{};
    (void)theArena;
    aRaw.node = (node).raw();
    aRaw.ref = (ref).raw();
    aRaw.index = index;
    return aRaw;
  }

  static PmiTargetStep from_c(const ::cgl_pmi_target_step_t& theRaw)
  {
    PmiTargetStep aOut;
    aOut.node = NodeId::from_c(theRaw.node);
    aOut.ref = RefId::from_c(theRaw.ref);
    aOut.index = theRaw.index;
    return aOut;
  }
};

/// @brief One creation target with an optional complete occurrence path. All IDs belong to the receiving graph.
struct PmiTargetInput
{
  /// @brief Target role and topology or supplemental geometry.
  PmiTarget target = PmiTarget{0u, PmiTargetRole::First, PmiTargetState::Resolved, NodeId::invalid(), RefId::invalid(), PmiTargetDomain::Topology, {}, PmiGeometryRole::Whole, 0.0, {}};
  std::vector<PmiTargetStep> steps = {};

  ::cgl_pmi_target_input_t to_c(detail::Arena& theArena) const
  {
    ::cgl_pmi_target_input_t aRaw{};
    (void)theArena;
    aRaw.target = (target).to_c(theArena);
    if (!steps.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_pmi_target_step_t>(steps.size());
      for (const auto& anItem : steps)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.steps = aBuf.data();
    }
    else
    {
      aRaw.steps = nullptr;
    }
    aRaw.step_count = steps.size();
    return aRaw;
  }

  static PmiTargetInput from_c(const ::cgl_pmi_target_input_t& theRaw)
  {
    PmiTargetInput aOut;
    aOut.target = PmiTarget::from_c(theRaw.target);
    if (theRaw.steps != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.step_count);
      aOut.steps.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.steps.push_back(PmiTargetStep::from_c(theRaw.steps[anIdx]));
      }
    }
    return aOut;
  }
};

/// @brief Complete dimension creation request. Scalar values are authored, not measured. Names are UTF-8. Targets and their paths are copied into the graph. Defaults are those of CGL_PMI_DIMENSION_CREATE_INFO_INIT.
struct PmiDimensionCreateInfo
{
  /// @brief Authored scalar, units, visibility and lock.
  PmiDimension dimension{};
  /// @brief Semantic type; must not be LOCATION_NONE. No default.
  PmiDimensionType type{};
  std::optional<std::string> name{};
  std::vector<PmiTargetInput> targets{};

  explicit PmiDimensionCreateInfo(detail::UninitTag) noexcept {}

  PmiDimensionCreateInfo()
  {
    ::cgl_pmi_dimension_create_info_t aRaw{};
    ::cgl_pmi_dimension_create_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_pmi_dimension_create_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_pmi_dimension_create_info_t aRaw{};
    ::cgl_pmi_dimension_create_info_init(&aRaw);
    (void)theArena;
    aRaw.dimension = (dimension).to_c(theArena);
    aRaw.type = static_cast<::cgl_pmi_dimension_type_t>(type);
    aRaw.name = theArena.push_optional_string(name);
    if (!targets.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_pmi_target_input_t>(targets.size());
      for (const auto& anItem : targets)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.targets = aBuf.data();
    }
    else
    {
      aRaw.targets = nullptr;
    }
    aRaw.target_count = targets.size();
    return aRaw;
  }

  static PmiDimensionCreateInfo from_c(const ::cgl_pmi_dimension_create_info_t& theRaw)
  {
    PmiDimensionCreateInfo aOut(detail::UninitTag{});
    aOut.dimension = PmiDimension::from_c(theRaw.dimension);
    aOut.type = static_cast<PmiDimensionType>(theRaw.type);
    if (theRaw.name != nullptr) { aOut.name = std::string(theRaw.name); }
    if (theRaw.targets != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.target_count);
      aOut.targets.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.targets.push_back(PmiTargetInput::from_c(theRaw.targets[anIdx]));
      }
    }
    return aOut;
  }
};

/// @brief Graph-local PMI definition value. Its index is the native store's item counter. This compact ID has no version fields because it contains only nominal kind and graph-local index values, like node and reference IDs.
struct PmiId
{
  PmiKind kind = static_cast<PmiKind>(0u);
  uint32_t index = 0u;

  static constexpr PmiId invalid() noexcept { return PmiId{}; }

  constexpr bool is_valid() const noexcept { return !(static_cast<uint32_t>(kind) == 0u || index == 0u); }
  constexpr explicit operator bool() const noexcept { return is_valid(); }

  constexpr ::cgl_pmi_id_t raw() const noexcept { return ::cgl_pmi_id_t{static_cast<::cgl_pmi_kind_t>(kind), index}; }
  constexpr ::cgl_pmi_id_t to_c(detail::Arena&) const noexcept { return raw(); }
  static constexpr PmiId from_c(const ::cgl_pmi_id_t& theRaw) noexcept { return PmiId{static_cast<PmiKind>(theRaw.kind), theRaw.index}; }
  constexpr bool operator==(const PmiId& theOther) const noexcept { return kind == theOther.kind && index == theOther.index; }
  constexpr bool operator!=(const PmiId& theOther) const noexcept { return !(*this == theOther); }
};

/// @brief Fixed-width semantic SHA-256 value in native word order.
struct RevisionHash
{
  /// @brief Four copied 64-bit words; no ownership or byte encoding.
  std::array<uint64_t, 4> words{};

  ::cgl_revision_hash_t to_c(detail::Arena& theArena) const
  {
    ::cgl_revision_hash_t aRaw{};
    (void)theArena;
    for (size_t anIdx = 0; anIdx < 4u; ++anIdx)
    {
      aRaw.words[anIdx] = words[anIdx];
    }
    return aRaw;
  }

  static RevisionHash from_c(const ::cgl_revision_hash_t& theRaw)
  {
    RevisionHash aOut;
    for (size_t anIdx = 0; anIdx < 4u; ++anIdx)
    {
      aOut.words[anIdx] = theRaw.words[anIdx];
    }
    return aOut;
  }
};

/// @brief Copied values for a shell's scalar state.
struct ShellView
{
  /// @brief True if the shell is watertight.
  bool is_closed{};
  /// @brief Number of face entries in the shell.
  size_t face_count{};

  explicit ShellView(detail::UninitTag) noexcept {}

  ShellView()
  {
    ::cgl_shell_view_t aRaw{};
    ::cgl_shell_view_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_shell_view_t to_c(detail::Arena& theArena) const
  {
    ::cgl_shell_view_t aRaw{};
    ::cgl_shell_view_init(&aRaw);
    (void)theArena;
    aRaw.is_closed = ((is_closed) ? 1 : 0);
    aRaw.face_count = face_count;
    return aRaw;
  }

  static ShellView from_c(const ::cgl_shell_view_t& theRaw)
  {
    ShellView aOut(detail::UninitTag{});
    aOut.is_closed = ((theRaw.is_closed) != 0);
    aOut.face_count = theRaw.face_count;
    return aOut;
  }
};

/// @brief Copied values for a solid's scalar state.
struct SolidView
{
  /// @brief Number of shell entries in the solid.
  size_t shell_count{};

  explicit SolidView(detail::UninitTag) noexcept {}

  SolidView()
  {
    ::cgl_solid_view_t aRaw{};
    ::cgl_solid_view_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_solid_view_t to_c(detail::Arena& theArena) const
  {
    ::cgl_solid_view_t aRaw{};
    ::cgl_solid_view_init(&aRaw);
    (void)theArena;
    aRaw.shell_count = shell_count;
    return aRaw;
  }

  static SolidView from_c(const ::cgl_solid_view_t& theRaw)
  {
    SolidView aOut(detail::UninitTag{});
    aOut.shell_count = theRaw.shell_count;
    return aOut;
  }
};

/// @brief One intersection between an axis and a face under a graph root; a fixed copied row.
struct TopoAxisHit
{
  /// @brief Face definition node hit by the axis.
  NodeId face{};
  /// @brief 3D hit point.
  Point3 point{};
  /// @brief Surface parameters on face.
  Point2 uv{};
  /// @brief Signed axis parameter from the axis location.
  double parameter{};
  /// @brief Oriented face normal when has_normal != 0.
  Direction3 normal{};
  /// @brief True when normal is valid, 0 otherwise.
  bool has_normal{};
  /// @brief Face-state classification for the hit.
  TopoPointClass location{};

  ::cgl_topo_axis_hit_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_axis_hit_t aRaw{};
    (void)theArena;
    aRaw.face = (face).raw();
    aRaw.point = (point).to_c(theArena);
    aRaw.uv = (uv).to_c(theArena);
    aRaw.parameter = parameter;
    aRaw.normal = (normal).to_c(theArena);
    aRaw.has_normal = ((has_normal) ? 1 : 0);
    aRaw.location = static_cast<::cgl_topo_point_class_t>(location);
    return aRaw;
  }

  static TopoAxisHit from_c(const ::cgl_topo_axis_hit_t& theRaw)
  {
    TopoAxisHit aOut;
    aOut.face = NodeId::from_c(theRaw.face);
    aOut.point = Point3::from_c(theRaw.point);
    aOut.uv = Point2::from_c(theRaw.uv);
    aOut.parameter = theRaw.parameter;
    aOut.normal = Direction3::from_c(theRaw.normal);
    aOut.has_normal = ((theRaw.has_normal) != 0);
    aOut.location = static_cast<TopoPointClass>(theRaw.location);
    return aOut;
  }
};

/// @brief Configuration for cgl_topo_defeature_tds.
struct TopoDefeatureOptions
{
  /// @brief Solid, compsolid, shell, or compound root.
  NodeId root{};
  /// @brief Feature topology selections.
  std::vector<NodeId> selections{};
  /// @brief 0 = native pool default, 1 = serial. Default 1.
  uint32_t max_threads{};

  explicit TopoDefeatureOptions(detail::UninitTag) noexcept {}

  TopoDefeatureOptions()
  {
    ::cgl_topo_defeature_options_t aRaw{};
    ::cgl_topo_defeature_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_defeature_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_defeature_options_t aRaw{};
    ::cgl_topo_defeature_options_init(&aRaw);
    (void)theArena;
    aRaw.root = (root).raw();
    if (!selections.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(selections.size());
      for (const auto& anItem : selections)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.selections = aBuf.data();
    }
    else
    {
      aRaw.selections = nullptr;
    }
    aRaw.max_threads = max_threads;
    aRaw.selection_count = selections.size();
    return aRaw;
  }

  static TopoDefeatureOptions from_c(const ::cgl_topo_defeature_options_t& theRaw)
  {
    TopoDefeatureOptions aOut(detail::UninitTag{});
    aOut.root = NodeId::from_c(theRaw.root);
    if (theRaw.selections != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.selection_count);
      aOut.selections.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.selections.push_back(NodeId::from_c(theRaw.selections[anIdx]));
      }
    }
    aOut.max_threads = theRaw.max_threads;
    return aOut;
  }
};

/// @brief Options shared by the pair and point distance batches.
struct TopoDistanceOptions
{
  /// @brief Rejects candidates by bounding box. Default true.
  bool use_bounding_boxes{};
  /// @brief Detects zero distance inside a solid. Default true.
  bool use_solid_containment{};
  /// @brief Supports within it of the best are counted; <= 0 or non-finite uses the default tolerance.
  double solution_tolerance{};
  /// @brief Default CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT.
  TopoGeometrySource source{};
  /// @brief 0 or 1 runs serially.
  uint32_t max_threads{};

  explicit TopoDistanceOptions(detail::UninitTag) noexcept {}

  TopoDistanceOptions()
  {
    ::cgl_topo_distance_options_t aRaw{};
    ::cgl_topo_distance_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_distance_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_distance_options_t aRaw{};
    ::cgl_topo_distance_options_init(&aRaw);
    (void)theArena;
    aRaw.use_bounding_boxes = ((use_bounding_boxes) ? 1 : 0);
    aRaw.use_solid_containment = ((use_solid_containment) ? 1 : 0);
    aRaw.solution_tolerance = solution_tolerance;
    aRaw.source = static_cast<::cgl_topo_geometry_source_t>(source);
    aRaw.max_threads = max_threads;
    return aRaw;
  }

  static TopoDistanceOptions from_c(const ::cgl_topo_distance_options_t& theRaw)
  {
    TopoDistanceOptions aOut(detail::UninitTag{});
    aOut.use_bounding_boxes = ((theRaw.use_bounding_boxes) != 0);
    aOut.use_solid_containment = ((theRaw.use_solid_containment) != 0);
    aOut.solution_tolerance = theRaw.solution_tolerance;
    aOut.source = static_cast<TopoGeometrySource>(theRaw.source);
    aOut.max_threads = theRaw.max_threads;
    return aOut;
  }
};

/// @brief One pair-distance request: two placed graph nodes of the same graph.
struct TopoDistanceRequest
{
  /// @brief Active node of the graph.
  NodeId first{};
  /// @brief Active node of the graph; may equal first.
  NodeId second{};
  /// @brief Placement of first.
  Transform3 first_placement{};
  /// @brief Placement of second.
  Transform3 second_placement{};

  ::cgl_topo_distance_request_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_distance_request_t aRaw{};
    (void)theArena;
    aRaw.first = (first).raw();
    aRaw.second = (second).raw();
    aRaw.first_placement = (first_placement).to_c(theArena);
    aRaw.second_placement = (second_placement).to_c(theArena);
    return aRaw;
  }

  static TopoDistanceRequest from_c(const ::cgl_topo_distance_request_t& theRaw)
  {
    TopoDistanceRequest aOut;
    aOut.first = NodeId::from_c(theRaw.first);
    aOut.second = NodeId::from_c(theRaw.second);
    aOut.first_placement = Transform3::from_c(theRaw.first_placement);
    aOut.second_placement = Transform3::from_c(theRaw.second_placement);
    return aOut;
  }
};

/// @brief One closest support, nested in the distance rows. Unversioned fixed POD.
struct TopoDistanceSupport
{
  /// @brief Closest point in global coordinates.
  Point3 point{};
  /// @brief Definition node carrying the support, same graph.
  NodeId node{};
  /// @brief Entity kind of node.
  TopoSupportKind kind{};
  /// @brief Geometry representation used.
  TopoSupportSource source{};
  /// @brief Edge parameter; valid when has_parameter.
  double parameter{};
  /// @brief Face U; valid when has_uv.
  double u{};
  /// @brief Face V; valid when has_uv.
  double v{};
  /// @brief True when parameter is valid.
  bool has_parameter{};
  /// @brief True when u and v are valid.
  bool has_uv{};
  /// @brief One-based segment or triangle index; 0 when exact.
  int32_t mesh_element{};
  /// @brief Padding; 0.
  int32_t reserved{};

  ::cgl_topo_distance_support_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_distance_support_t aRaw{};
    (void)theArena;
    aRaw.point = (point).to_c(theArena);
    aRaw.node = (node).raw();
    aRaw.kind = static_cast<::cgl_topo_support_kind_t>(kind);
    aRaw.source = static_cast<::cgl_topo_support_source_t>(source);
    aRaw.parameter = parameter;
    aRaw.u = u;
    aRaw.v = v;
    aRaw.has_parameter = ((has_parameter) ? 1 : 0);
    aRaw.has_uv = ((has_uv) ? 1 : 0);
    aRaw.mesh_element = mesh_element;
    aRaw.reserved = reserved;
    return aRaw;
  }

  static TopoDistanceSupport from_c(const ::cgl_topo_distance_support_t& theRaw)
  {
    TopoDistanceSupport aOut;
    aOut.point = Point3::from_c(theRaw.point);
    aOut.node = NodeId::from_c(theRaw.node);
    aOut.kind = static_cast<TopoSupportKind>(theRaw.kind);
    aOut.source = static_cast<TopoSupportSource>(theRaw.source);
    aOut.parameter = theRaw.parameter;
    aOut.u = theRaw.u;
    aOut.v = theRaw.v;
    aOut.has_parameter = ((theRaw.has_parameter) != 0);
    aOut.has_uv = ((theRaw.has_uv) != 0);
    aOut.mesh_element = theRaw.mesh_element;
    aOut.reserved = theRaw.reserved;
    return aOut;
  }
};

/// @brief Configuration for cgl_topo_draft_faces_tds.
struct TopoDraftFacesOptions
{
  /// @brief Shape root to draft.
  NodeId root{};
  /// @brief Selected Face NodeIds.
  std::vector<NodeId> faces{};
  /// @brief Direction that defines material side. Default +Z.
  Direction3 pull_direction{};
  /// @brief Point on the neutral plane. Default origin.
  Point3 neutral_point{};
  /// @brief Neutral plane normal. Default +Z.
  Direction3 neutral_normal{};
  /// @brief Draft angle in radians. Default CGL_ANGLE_5_DEG_RAD (5 degrees).
  double angle{};
  /// @brief Draft side: 1 = inside, 0 = outside. Default 1.
  int32_t keep_inside{};

  explicit TopoDraftFacesOptions(detail::UninitTag) noexcept {}

  TopoDraftFacesOptions()
  {
    ::cgl_topo_draft_faces_options_t aRaw{};
    ::cgl_topo_draft_faces_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_draft_faces_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_draft_faces_options_t aRaw{};
    ::cgl_topo_draft_faces_options_init(&aRaw);
    (void)theArena;
    aRaw.root = (root).raw();
    if (!faces.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(faces.size());
      for (const auto& anItem : faces)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.faces = aBuf.data();
    }
    else
    {
      aRaw.faces = nullptr;
    }
    aRaw.pull_direction = (pull_direction).to_c(theArena);
    aRaw.neutral_point = (neutral_point).to_c(theArena);
    aRaw.neutral_normal = (neutral_normal).to_c(theArena);
    aRaw.angle = angle;
    aRaw.keep_inside = keep_inside;
    aRaw.face_count = faces.size();
    return aRaw;
  }

  static TopoDraftFacesOptions from_c(const ::cgl_topo_draft_faces_options_t& theRaw)
  {
    TopoDraftFacesOptions aOut(detail::UninitTag{});
    aOut.root = NodeId::from_c(theRaw.root);
    if (theRaw.faces != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.face_count);
      aOut.faces.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.faces.push_back(NodeId::from_c(theRaw.faces[anIdx]));
      }
    }
    aOut.pull_direction = Direction3::from_c(theRaw.pull_direction);
    aOut.neutral_point = Point3::from_c(theRaw.neutral_point);
    aOut.neutral_normal = Direction3::from_c(theRaw.neutral_normal);
    aOut.angle = theRaw.angle;
    aOut.keep_inside = theRaw.keep_inside;
    return aOut;
  }
};

/// @brief Configuration for cgl_topo_blend_edges, cgl_topo_blend_edges_tds and cgl_topo_fillet_tds.
struct TopoEdgeBlendOptions
{
  /// @brief Shape root to modify.
  NodeId root{};
  /// @brief Selected Edge NodeIds.
  std::vector<NodeId> edges{};
  std::vector<NodeId> chamfer_faces{};
  /// @brief Fillet radius in model units; used when chamfer_mode is 0. Default 1.0.
  double radius{};
  /// @brief 1 = chamfer, 0 = fillet. Default false.
  bool chamfer_mode{};
  /// @brief First chamfer distance in model units; used when chamfer_mode is 1. Default 0.0.
  double chamfer_dist1{};
  /// @brief Second chamfer distance in model units; used when chamfer_mode is 1. Default 0.0.
  double chamfer_dist2{};

  explicit TopoEdgeBlendOptions(detail::UninitTag) noexcept {}

  TopoEdgeBlendOptions()
  {
    ::cgl_topo_edge_blend_options_t aRaw{};
    ::cgl_topo_edge_blend_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_edge_blend_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_edge_blend_options_t aRaw{};
    ::cgl_topo_edge_blend_options_init(&aRaw);
    (void)theArena;
    aRaw.root = (root).raw();
    if (!edges.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(edges.size());
      for (const auto& anItem : edges)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.edges = aBuf.data();
    }
    else
    {
      aRaw.edges = nullptr;
    }
    if (!chamfer_faces.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(chamfer_faces.size());
      for (const auto& anItem : chamfer_faces)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.chamfer_faces = aBuf.data();
    }
    else
    {
      aRaw.chamfer_faces = nullptr;
    }
    aRaw.radius = radius;
    aRaw.chamfer_mode = ((chamfer_mode) ? 1 : 0);
    aRaw.chamfer_dist1 = chamfer_dist1;
    aRaw.chamfer_dist2 = chamfer_dist2;
    aRaw.edge_count = edges.size();
    aRaw.chamfer_face_count = chamfer_faces.size();
    return aRaw;
  }

  static TopoEdgeBlendOptions from_c(const ::cgl_topo_edge_blend_options_t& theRaw)
  {
    TopoEdgeBlendOptions aOut(detail::UninitTag{});
    aOut.root = NodeId::from_c(theRaw.root);
    if (theRaw.edges != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.edge_count);
      aOut.edges.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.edges.push_back(NodeId::from_c(theRaw.edges[anIdx]));
      }
    }
    if (theRaw.chamfer_faces != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.chamfer_face_count);
      aOut.chamfer_faces.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.chamfer_faces.push_back(NodeId::from_c(theRaw.chamfer_faces[anIdx]));
      }
    }
    aOut.radius = theRaw.radius;
    aOut.chamfer_mode = ((theRaw.chamfer_mode) != 0);
    aOut.chamfer_dist1 = theRaw.chamfer_dist1;
    aOut.chamfer_dist2 = theRaw.chamfer_dist2;
    return aOut;
  }
};

/// @brief One exact edge use inside a solid definition; a fixed copied row.
struct TopoEdgeUse
{
  /// @brief Selected edge definition.
  NodeId edge{};
  /// @brief Exact support face definition.
  NodeId face{};
  /// @brief Exact structural coedge definition.
  NodeId coedge{};
  /// @brief Incoming shell use in the solid.
  RefId shell_ref{};
  /// @brief Incoming face use in that shell.
  RefId face_ref{};
  /// @brief Owned boundary loop in that face.
  NodeId loop{};
  /// @brief Composed face orientation.
  Orientation face_orientation{};
  /// @brief Composed edge orientation, including its face.
  Orientation edge_orientation{};

  ::cgl_topo_edge_use_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_edge_use_t aRaw{};
    (void)theArena;
    aRaw.edge = (edge).raw();
    aRaw.face = (face).raw();
    aRaw.coedge = (coedge).raw();
    aRaw.shell_ref = (shell_ref).raw();
    aRaw.face_ref = (face_ref).raw();
    aRaw.loop = (loop).raw();
    aRaw.face_orientation = static_cast<::cgl_orientation_t>(face_orientation);
    aRaw.edge_orientation = static_cast<::cgl_orientation_t>(edge_orientation);
    return aRaw;
  }

  static TopoEdgeUse from_c(const ::cgl_topo_edge_use_t& theRaw)
  {
    TopoEdgeUse aOut;
    aOut.edge = NodeId::from_c(theRaw.edge);
    aOut.face = NodeId::from_c(theRaw.face);
    aOut.coedge = NodeId::from_c(theRaw.coedge);
    aOut.shell_ref = RefId::from_c(theRaw.shell_ref);
    aOut.face_ref = RefId::from_c(theRaw.face_ref);
    aOut.loop = NodeId::from_c(theRaw.loop);
    aOut.face_orientation = static_cast<Orientation>(theRaw.face_orientation);
    aOut.edge_orientation = static_cast<Orientation>(theRaw.edge_orientation);
    return aOut;
  }
};

/// @brief Options for cgl_topo_edges_to_wires.
struct TopoEdgesToWiresOptions
{
  /// @brief Unique unordered Edge node IDs.
  std::vector<NodeId> edges{};
  /// @brief When false, reject non-closed output wires. Default true.
  bool allow_open{};

  explicit TopoEdgesToWiresOptions(detail::UninitTag) noexcept {}

  TopoEdgesToWiresOptions()
  {
    ::cgl_topo_edges_to_wires_options_t aRaw{};
    ::cgl_topo_edges_to_wires_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_edges_to_wires_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_edges_to_wires_options_t aRaw{};
    ::cgl_topo_edges_to_wires_options_init(&aRaw);
    (void)theArena;
    if (!edges.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(edges.size());
      for (const auto& anItem : edges)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.edges = aBuf.data();
    }
    else
    {
      aRaw.edges = nullptr;
    }
    aRaw.allow_open = ((allow_open) ? 1 : 0);
    aRaw.edge_count = edges.size();
    return aRaw;
  }

  static TopoEdgesToWiresOptions from_c(const ::cgl_topo_edges_to_wires_options_t& theRaw)
  {
    TopoEdgesToWiresOptions aOut(detail::UninitTag{});
    if (theRaw.edges != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.edge_count);
      aOut.edges.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.edges.push_back(NodeId::from_c(theRaw.edges[anIdx]));
      }
    }
    aOut.allow_open = ((theRaw.allow_open) != 0);
    return aOut;
  }
};

/// @brief Configuration for direct or recursive occurrence-sensitive exploration.
struct TopoExploreInfo
{
  /// @brief Children or parents. Default children.
  TopoExploreDirection direction{};
  /// @brief Direct or recursive. Default recursive.
  TopoExploreMode mode{};
  /// @brief Emitted kinds; zero (default) means all.
  uint64_t target_kind_mask{};
  /// @brief Kinds whose descendants are skipped. Default 0 (none).
  uint64_t prune_kind_mask{};
  /// @brief Emit matching pruned nodes when true. Default false.
  bool emit_pruned{};
  /// @brief Consider the depth-zero root for emission. Default false.
  bool include_root{};
  /// @brief Maximum emitted depth; zero (default) is unlimited in recursive mode; direct mode stops at depth one.
  uint32_t max_depth{};
  /// @brief Compose local placements when true. Default true.
  bool accumulate_transform{};
  /// @brief Compose orientations when true. Default true.
  bool accumulate_orientation{};
  /// @brief Explicit depth-zero transform. Default identity.
  Transform3 start_transform{};
  /// @brief Explicit depth-zero orientation. Default forward.
  Orientation start_orientation{};

  explicit TopoExploreInfo(detail::UninitTag) noexcept {}

  TopoExploreInfo()
  {
    ::cgl_topo_explore_info_t aRaw{};
    ::cgl_topo_explore_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_explore_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_explore_info_t aRaw{};
    ::cgl_topo_explore_info_init(&aRaw);
    (void)theArena;
    aRaw.direction = static_cast<::cgl_topo_explore_direction_t>(direction);
    aRaw.mode = static_cast<::cgl_topo_explore_mode_t>(mode);
    aRaw.target_kind_mask = target_kind_mask;
    aRaw.prune_kind_mask = prune_kind_mask;
    aRaw.emit_pruned = ((emit_pruned) ? 1 : 0);
    aRaw.include_root = ((include_root) ? 1 : 0);
    aRaw.max_depth = max_depth;
    aRaw.accumulate_transform = ((accumulate_transform) ? 1 : 0);
    aRaw.accumulate_orientation = ((accumulate_orientation) ? 1 : 0);
    aRaw.start_transform = (start_transform).to_c(theArena);
    aRaw.start_orientation = static_cast<::cgl_orientation_t>(start_orientation);
    return aRaw;
  }

  static TopoExploreInfo from_c(const ::cgl_topo_explore_info_t& theRaw)
  {
    TopoExploreInfo aOut(detail::UninitTag{});
    aOut.direction = static_cast<TopoExploreDirection>(theRaw.direction);
    aOut.mode = static_cast<TopoExploreMode>(theRaw.mode);
    aOut.target_kind_mask = theRaw.target_kind_mask;
    aOut.prune_kind_mask = theRaw.prune_kind_mask;
    aOut.emit_pruned = ((theRaw.emit_pruned) != 0);
    aOut.include_root = ((theRaw.include_root) != 0);
    aOut.max_depth = theRaw.max_depth;
    aOut.accumulate_transform = ((theRaw.accumulate_transform) != 0);
    aOut.accumulate_orientation = ((theRaw.accumulate_orientation) != 0);
    aOut.start_transform = Transform3::from_c(theRaw.start_transform);
    aOut.start_orientation = static_cast<Orientation>(theRaw.start_orientation);
    return aOut;
  }
};

/// @brief Options for cgl_topo_face_chamfer_2d_tds.
struct TopoFaceChamfer2dOptions
{
  /// @brief Source planar Face node ID.
  NodeId face{};
  /// @brief Optional Vertex node IDs.
  std::vector<NodeId> vertices{};
  /// @brief Distance from corner along the first adjacent edge, in model units. Default 1.0.
  double distance1{};
  /// @brief Distance from corner along the second adjacent edge, in model units. Default 1.0.
  double distance2{};

  explicit TopoFaceChamfer2dOptions(detail::UninitTag) noexcept {}

  TopoFaceChamfer2dOptions()
  {
    ::cgl_topo_face_chamfer_2d_options_t aRaw{};
    ::cgl_topo_face_chamfer_2d_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_face_chamfer_2d_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_face_chamfer_2d_options_t aRaw{};
    ::cgl_topo_face_chamfer_2d_options_init(&aRaw);
    (void)theArena;
    aRaw.face = (face).raw();
    if (!vertices.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(vertices.size());
      for (const auto& anItem : vertices)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.vertices = aBuf.data();
    }
    else
    {
      aRaw.vertices = nullptr;
    }
    aRaw.distance1 = distance1;
    aRaw.distance2 = distance2;
    aRaw.vertex_count = vertices.size();
    return aRaw;
  }

  static TopoFaceChamfer2dOptions from_c(const ::cgl_topo_face_chamfer_2d_options_t& theRaw)
  {
    TopoFaceChamfer2dOptions aOut(detail::UninitTag{});
    aOut.face = NodeId::from_c(theRaw.face);
    if (theRaw.vertices != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.vertex_count);
      aOut.vertices.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.vertices.push_back(NodeId::from_c(theRaw.vertices[anIdx]));
      }
    }
    aOut.distance1 = theRaw.distance1;
    aOut.distance2 = theRaw.distance2;
    return aOut;
  }
};

/// @brief The trace of an intersection on one operand face, as a face curve. Fixed unversioned row.
struct TopoFaceIntersectionBranch
{
  /// @brief 0 for the first face, 1 for the second.
  int32_t operand{};
  /// @brief Periodic sheet of the first surface parameter.
  int32_t u_sheet{};
  /// @brief Periodic sheet of the second surface parameter.
  int32_t v_sheet{};
  /// @brief Direction of the branch relative to its segment.
  Orientation orientation{};
  /// @brief Face curve, a graph-local ID.
  Curve2dId curve{};
  /// @brief First curve parameter.
  double first{};
  /// @brief Last curve parameter.
  double last{};
  /// @brief Parameter-space tolerance.
  double tolerance{};
  /// @brief IN, or ON when the branch lies on a face boundary.
  TopoPointClass boundary_state{};
  /// @brief Boundary use for an ON branch, else invalid.
  NodeId boundary_coedge{};

  ::cgl_topo_face_intersection_branch_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_face_intersection_branch_t aRaw{};
    (void)theArena;
    aRaw.operand = operand;
    aRaw.u_sheet = u_sheet;
    aRaw.v_sheet = v_sheet;
    aRaw.orientation = static_cast<::cgl_orientation_t>(orientation);
    aRaw.curve = (curve).raw();
    aRaw.first = first;
    aRaw.last = last;
    aRaw.tolerance = tolerance;
    aRaw.boundary_state = static_cast<::cgl_topo_point_class_t>(boundary_state);
    aRaw.boundary_coedge = (boundary_coedge).raw();
    return aRaw;
  }

  static TopoFaceIntersectionBranch from_c(const ::cgl_topo_face_intersection_branch_t& theRaw)
  {
    TopoFaceIntersectionBranch aOut;
    aOut.operand = theRaw.operand;
    aOut.u_sheet = theRaw.u_sheet;
    aOut.v_sheet = theRaw.v_sheet;
    aOut.orientation = static_cast<Orientation>(theRaw.orientation);
    aOut.curve = Curve2dId::from_c(theRaw.curve);
    aOut.first = theRaw.first;
    aOut.last = theRaw.last;
    aOut.tolerance = theRaw.tolerance;
    aOut.boundary_state = static_cast<TopoPointClass>(theRaw.boundary_state);
    aOut.boundary_coedge = NodeId::from_c(theRaw.boundary_coedge);
    return aOut;
  }
};

/// @brief Options for cgl_topo_intersect_faces. Tolerances are in model units.
struct TopoFaceIntersectionOptions
{
  /// @brief Positive 3D tolerance of resulting curves. Default 1e-7.
  double arc_tolerance{};
  /// @brief Positive tolerance below which faces count as tangent. Default 1e-7.
  double tangent_tolerance{};
  /// @brief Positive tolerance in surface parameters. Default 1e-9.
  double parameter_tolerance{};
  /// @brief Positive tolerance of approximated curves. Default 1e-6.
  double approximation_tolerance{};
  /// @brief Allow analytic surface intersection. Default true.
  bool use_geometric_intersection{};
  /// @brief Approximate curves with no analytic form. Default true.
  bool approximate{};
  /// @brief Keep contacts that lie on a face boundary. Default false.
  bool keep_boundary_contacts{};
  /// @brief Padding; 0.
  int32_t reserved{};

  explicit TopoFaceIntersectionOptions(detail::UninitTag) noexcept {}

  TopoFaceIntersectionOptions()
  {
    ::cgl_topo_face_intersection_options_t aRaw{};
    ::cgl_topo_face_intersection_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_face_intersection_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_face_intersection_options_t aRaw{};
    ::cgl_topo_face_intersection_options_init(&aRaw);
    (void)theArena;
    aRaw.arc_tolerance = arc_tolerance;
    aRaw.tangent_tolerance = tangent_tolerance;
    aRaw.parameter_tolerance = parameter_tolerance;
    aRaw.approximation_tolerance = approximation_tolerance;
    aRaw.use_geometric_intersection = ((use_geometric_intersection) ? 1 : 0);
    aRaw.approximate = ((approximate) ? 1 : 0);
    aRaw.keep_boundary_contacts = ((keep_boundary_contacts) ? 1 : 0);
    aRaw.reserved = reserved;
    return aRaw;
  }

  static TopoFaceIntersectionOptions from_c(const ::cgl_topo_face_intersection_options_t& theRaw)
  {
    TopoFaceIntersectionOptions aOut(detail::UninitTag{});
    aOut.arc_tolerance = theRaw.arc_tolerance;
    aOut.tangent_tolerance = theRaw.tangent_tolerance;
    aOut.parameter_tolerance = theRaw.parameter_tolerance;
    aOut.approximation_tolerance = theRaw.approximation_tolerance;
    aOut.use_geometric_intersection = ((theRaw.use_geometric_intersection) != 0);
    aOut.approximate = ((theRaw.approximate) != 0);
    aOut.keep_boundary_contacts = ((theRaw.keep_boundary_contacts) != 0);
    aOut.reserved = theRaw.reserved;
    return aOut;
  }
};

/// @brief Summary of one cgl_topo_intersect_faces call.
struct TopoFaceIntersectionResult
{
  /// @brief Completeness of the result.
  TopoFaceIntersectionCompletion completion{};
  /// @brief Padding; 0.
  int32_t reserved{};
  /// @brief Entries of the vertex list.
  uint64_t vertex_count{};
  /// @brief Entries of the branch list.
  uint64_t branch_count{};
  /// @brief Entries of the segment list.
  uint64_t segment_count{};

  explicit TopoFaceIntersectionResult(detail::UninitTag) noexcept {}

  TopoFaceIntersectionResult()
  {
    ::cgl_topo_face_intersection_result_t aRaw{};
    ::cgl_topo_face_intersection_result_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_face_intersection_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_face_intersection_result_t aRaw{};
    ::cgl_topo_face_intersection_result_init(&aRaw);
    (void)theArena;
    aRaw.completion = static_cast<::cgl_topo_face_intersection_completion_t>(completion);
    aRaw.reserved = reserved;
    aRaw.vertex_count = vertex_count;
    aRaw.branch_count = branch_count;
    aRaw.segment_count = segment_count;
    return aRaw;
  }

  static TopoFaceIntersectionResult from_c(const ::cgl_topo_face_intersection_result_t& theRaw)
  {
    TopoFaceIntersectionResult aOut(detail::UninitTag{});
    aOut.completion = static_cast<TopoFaceIntersectionCompletion>(theRaw.completion);
    aOut.reserved = theRaw.reserved;
    aOut.vertex_count = theRaw.vertex_count;
    aOut.branch_count = theRaw.branch_count;
    aOut.segment_count = theRaw.segment_count;
    return aOut;
  }
};

/// @brief One intersection curve. Indices refer to the vertex and branch lists; -1 means none. Fixed unversioned row.
struct TopoFaceIntersectionSegment
{
  /// @brief 3D curve in the root's coordinates, a graph-local ID.
  CurveId curve{};
  /// @brief First curve parameter.
  double first{};
  /// @brief Last curve parameter.
  double last{};
  /// @brief 3D tolerance.
  double tolerance{};
  /// @brief Vertex at first, or -1.
  int64_t first_vertex{};
  /// @brief Vertex at last, or -1.
  int64_t last_vertex{};
  /// @brief Branch on the first face, or -1.
  int64_t first_branch{};
  /// @brief Branch on the second face, or -1.
  int64_t second_branch{};
  /// @brief Parameters where the curve crosses a face boundary.
  uint64_t split_count{};

  ::cgl_topo_face_intersection_segment_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_face_intersection_segment_t aRaw{};
    (void)theArena;
    aRaw.curve = (curve).raw();
    aRaw.first = first;
    aRaw.last = last;
    aRaw.tolerance = tolerance;
    aRaw.first_vertex = first_vertex;
    aRaw.last_vertex = last_vertex;
    aRaw.first_branch = first_branch;
    aRaw.second_branch = second_branch;
    aRaw.split_count = split_count;
    return aRaw;
  }

  static TopoFaceIntersectionSegment from_c(const ::cgl_topo_face_intersection_segment_t& theRaw)
  {
    TopoFaceIntersectionSegment aOut;
    aOut.curve = CurveId::from_c(theRaw.curve);
    aOut.first = theRaw.first;
    aOut.last = theRaw.last;
    aOut.tolerance = theRaw.tolerance;
    aOut.first_vertex = theRaw.first_vertex;
    aOut.last_vertex = theRaw.last_vertex;
    aOut.first_branch = theRaw.first_branch;
    aOut.second_branch = theRaw.second_branch;
    aOut.split_count = theRaw.split_count;
    return aOut;
  }
};

/// @brief A point where intersection segments end. Fixed unversioned row.
struct TopoFaceIntersectionVertex
{
  /// @brief Position in the root's coordinates.
  Point3 point{};
  /// @brief Position tolerance.
  double tolerance{};

  ::cgl_topo_face_intersection_vertex_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_face_intersection_vertex_t aRaw{};
    (void)theArena;
    aRaw.point = (point).to_c(theArena);
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static TopoFaceIntersectionVertex from_c(const ::cgl_topo_face_intersection_vertex_t& theRaw)
  {
    TopoFaceIntersectionVertex aOut;
    aOut.point = Point3::from_c(theRaw.point);
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Configuration for cgl_topo_face_to_arcs_tds.
struct TopoFaceToArcsOptions
{
  /// @brief Face or closed planar Wire to convert.
  NodeId source{};
  /// @brief Arc/segment approximation angular tolerance in radians. Default 1.0e-3.
  double angular_tolerance{};

  explicit TopoFaceToArcsOptions(detail::UninitTag) noexcept {}

  TopoFaceToArcsOptions()
  {
    ::cgl_topo_face_to_arcs_options_t aRaw{};
    ::cgl_topo_face_to_arcs_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_face_to_arcs_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_face_to_arcs_options_t aRaw{};
    ::cgl_topo_face_to_arcs_options_init(&aRaw);
    (void)theArena;
    aRaw.source = (source).raw();
    aRaw.angular_tolerance = angular_tolerance;
    return aRaw;
  }

  static TopoFaceToArcsOptions from_c(const ::cgl_topo_face_to_arcs_options_t& theRaw)
  {
    TopoFaceToArcsOptions aOut(detail::UninitTag{});
    aOut.source = NodeId::from_c(theRaw.source);
    aOut.angular_tolerance = theRaw.angular_tolerance;
    return aOut;
  }
};

/// @brief A detection that contains another, for example a stepped hole made of simpler holes.
struct TopoFeatureComposition
{
  /// @brief Index into the detection list of the containing feature.
  uint64_t parent_detection{};
  /// @brief Index into the detection list of the contained feature.
  uint64_t child_detection{};

  ::cgl_topo_feature_composition_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_feature_composition_t aRaw{};
    (void)theArena;
    aRaw.parent_detection = parent_detection;
    aRaw.child_detection = child_detection;
    return aRaw;
  }

  static TopoFeatureComposition from_c(const ::cgl_topo_feature_composition_t& theRaw)
  {
    TopoFeatureComposition aOut;
    aOut.parent_detection = theRaw.parent_detection;
    aOut.child_detection = theRaw.child_detection;
    return aOut;
  }
};

/// @brief One detected feature. A target node can carry several detections when different kinds match it independently.
struct TopoFeatureDetection
{
  /// @brief Matched feature kind.
  TopoFeatureKind kind{};
  /// @brief Padding; 0.
  uint32_t reserved{};
  /// @brief Node of the searched graph the feature anchors on.
  NodeId target_node{};
  /// @brief Classified nodes of the feature, anchor included.
  uint64_t feature_node_count{};
  /// @brief Faces among them; read with cgl_topo_feature_detection_faces.
  uint64_t face_count{};

  ::cgl_topo_feature_detection_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_feature_detection_t aRaw{};
    (void)theArena;
    aRaw.kind = static_cast<::cgl_topo_feature_kind_t>(kind);
    aRaw.reserved = reserved;
    aRaw.target_node = (target_node).raw();
    aRaw.feature_node_count = feature_node_count;
    aRaw.face_count = face_count;
    return aRaw;
  }

  static TopoFeatureDetection from_c(const ::cgl_topo_feature_detection_t& theRaw)
  {
    TopoFeatureDetection aOut;
    aOut.kind = static_cast<TopoFeatureKind>(theRaw.kind);
    aOut.reserved = theRaw.reserved;
    aOut.target_node = NodeId::from_c(theRaw.target_node);
    aOut.feature_node_count = theRaw.feature_node_count;
    aOut.face_count = theRaw.face_count;
    return aOut;
  }
};

/// @brief Options for cgl_topo_feature_recognize.
struct TopoFeatureOptions
{
  /// @brief Positive finite length tolerance in model units. Default 1e-7.
  double linear_tolerance{};
  /// @brief Kinds to register Duplicates are accepted.
  std::vector<TopoFeatureKind> kinds{};

  explicit TopoFeatureOptions(detail::UninitTag) noexcept {}

  TopoFeatureOptions()
  {
    ::cgl_topo_feature_options_t aRaw{};
    ::cgl_topo_feature_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_feature_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_feature_options_t aRaw{};
    ::cgl_topo_feature_options_init(&aRaw);
    (void)theArena;
    aRaw.linear_tolerance = linear_tolerance;
    if (!kinds.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_topo_feature_kind_t>(kinds.size());
      for (const auto& anItem : kinds)
      {
        aBuf.push_back(static_cast<::cgl_topo_feature_kind_t>(anItem));
      }
      aRaw.kinds = aBuf.data();
    }
    else
    {
      aRaw.kinds = nullptr;
    }
    aRaw.kind_count = kinds.size();
    return aRaw;
  }

  static TopoFeatureOptions from_c(const ::cgl_topo_feature_options_t& theRaw)
  {
    TopoFeatureOptions aOut(detail::UninitTag{});
    aOut.linear_tolerance = theRaw.linear_tolerance;
    if (theRaw.kinds != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.kind_count);
      aOut.kinds.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.kinds.push_back(static_cast<TopoFeatureKind>(theRaw.kinds[anIdx]));
      }
    }
    return aOut;
  }
};

/// @brief Report of one cgl_topo_feature_recognize call. Fields are meaningful only after the call returns success.
struct TopoFeatureReport
{
  /// @brief Outcome. Unavailable and incomplete are results, not call failures.
  TopoFeatureStatus status{};
  /// @brief Bit set of CGL_TOPO_FEATURE_DIAG_* findings.
  uint32_t diagnostics{};
  /// @brief Kinds registered in the catalog; zero when it is missing.
  uint64_t catalog_kind_count{};
  /// @brief Detections; read with cgl_topo_feature_detections.
  uint64_t detection_count{};
  /// @brief Parent and child detection pairs; read with cgl_topo_feature_compositions.
  uint64_t composition_count{};

  explicit TopoFeatureReport(detail::UninitTag) noexcept {}

  TopoFeatureReport()
  {
    ::cgl_topo_feature_report_t aRaw{};
    ::cgl_topo_feature_report_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_feature_report_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_feature_report_t aRaw{};
    ::cgl_topo_feature_report_init(&aRaw);
    (void)theArena;
    aRaw.status = static_cast<::cgl_topo_feature_status_t>(status);
    aRaw.diagnostics = diagnostics;
    aRaw.catalog_kind_count = catalog_kind_count;
    aRaw.detection_count = detection_count;
    aRaw.composition_count = composition_count;
    return aRaw;
  }

  static TopoFeatureReport from_c(const ::cgl_topo_feature_report_t& theRaw)
  {
    TopoFeatureReport aOut(detail::UninitTag{});
    aOut.status = static_cast<TopoFeatureStatus>(theRaw.status);
    aOut.diagnostics = theRaw.diagnostics;
    aOut.catalog_kind_count = theRaw.catalog_kind_count;
    aOut.detection_count = theRaw.detection_count;
    aOut.composition_count = theRaw.composition_count;
    return aOut;
  }
};

/// @brief Configuration for cgl_topo_make_filling_tds.
struct TopoFillingOptions
{
  /// @brief Ordered boundary Edge NodeIds.
  std::vector<NodeId> edges{};
  /// @brief Boundary continuity. Default C0.
  TopoFillingContinuity continuity{};
  /// @brief Energy criterion degree. Default 3.
  int32_t degree{};
  /// @brief Discretisation points per curve. Default 15.
  int32_t point_count_on_curve{};
  /// @brief Solver iterations. Default 2.
  int32_t iteration_count{};
  /// @brief Improve elongated surface handling. Default false.
  bool anisotropic{};
  /// @brief 2D constraint tolerance. Default 1.0e-5.
  double tolerance_2d{};
  /// @brief 3D constraint tolerance. Default 1.0e-4.
  double tolerance_3d{};
  /// @brief Angular constraint tolerance. Default 1.0e-2.
  double angular_tolerance{};
  /// @brief Curvature constraint tolerance. Default 1.0e-1.
  double curvature_tolerance{};
  /// @brief Maximum approximation degree. Default 8.
  int32_t max_degree{};
  /// @brief Maximum approximation segments. Default 9.
  int32_t max_segments{};

  explicit TopoFillingOptions(detail::UninitTag) noexcept {}

  TopoFillingOptions()
  {
    ::cgl_topo_filling_options_t aRaw{};
    ::cgl_topo_filling_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_filling_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_filling_options_t aRaw{};
    ::cgl_topo_filling_options_init(&aRaw);
    (void)theArena;
    if (!edges.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(edges.size());
      for (const auto& anItem : edges)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.edges = aBuf.data();
    }
    else
    {
      aRaw.edges = nullptr;
    }
    aRaw.continuity = static_cast<::cgl_topo_filling_continuity_t>(continuity);
    aRaw.degree = degree;
    aRaw.point_count_on_curve = point_count_on_curve;
    aRaw.iteration_count = iteration_count;
    aRaw.anisotropic = ((anisotropic) ? 1 : 0);
    aRaw.tolerance_2d = tolerance_2d;
    aRaw.tolerance_3d = tolerance_3d;
    aRaw.angular_tolerance = angular_tolerance;
    aRaw.curvature_tolerance = curvature_tolerance;
    aRaw.max_degree = max_degree;
    aRaw.max_segments = max_segments;
    aRaw.edge_count = edges.size();
    return aRaw;
  }

  static TopoFillingOptions from_c(const ::cgl_topo_filling_options_t& theRaw)
  {
    TopoFillingOptions aOut(detail::UninitTag{});
    if (theRaw.edges != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.edge_count);
      aOut.edges.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.edges.push_back(NodeId::from_c(theRaw.edges[anIdx]));
      }
    }
    aOut.continuity = static_cast<TopoFillingContinuity>(theRaw.continuity);
    aOut.degree = theRaw.degree;
    aOut.point_count_on_curve = theRaw.point_count_on_curve;
    aOut.iteration_count = theRaw.iteration_count;
    aOut.anisotropic = ((theRaw.anisotropic) != 0);
    aOut.tolerance_2d = theRaw.tolerance_2d;
    aOut.tolerance_3d = theRaw.tolerance_3d;
    aOut.angular_tolerance = theRaw.angular_tolerance;
    aOut.curvature_tolerance = theRaw.curvature_tolerance;
    aOut.max_degree = theRaw.max_degree;
    aOut.max_segments = theRaw.max_segments;
    return aOut;
  }
};

/// @brief Edge constraint for cgl_topo_make_filling_patch_tds.
struct TopoFillingPatchEdge
{
  /// @brief Boundary or free Edge constraint.
  NodeId edge{};
  /// @brief Optional support Face; use invalid NodeId for none.
  NodeId support_face{};
  /// @brief C0/G1/G2 constraint.
  TopoFillingContinuity continuity{};
  /// @brief 0 = not a boundary, 1 = bounds the output face.
  bool is_boundary{};

  ::cgl_topo_filling_patch_edge_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_filling_patch_edge_t aRaw{};
    (void)theArena;
    aRaw.edge = (edge).raw();
    aRaw.support_face = (support_face).raw();
    aRaw.continuity = static_cast<::cgl_topo_filling_continuity_t>(continuity);
    aRaw.is_boundary = ((is_boundary) ? 1 : 0);
    return aRaw;
  }

  static TopoFillingPatchEdge from_c(const ::cgl_topo_filling_patch_edge_t& theRaw)
  {
    TopoFillingPatchEdge aOut;
    aOut.edge = NodeId::from_c(theRaw.edge);
    aOut.support_face = NodeId::from_c(theRaw.support_face);
    aOut.continuity = static_cast<TopoFillingContinuity>(theRaw.continuity);
    aOut.is_boundary = ((theRaw.is_boundary) != 0);
    return aOut;
  }
};

/// @brief Configuration for cgl_topo_make_filling_patch_tds.
struct TopoFillingPatchOptions
{
  /// @brief Edge constraints.
  std::vector<TopoFillingPatchEdge> edges{};
  /// @brief Optional point constraints.
  std::vector<Point3> points{};
  /// @brief Energy criterion degree. Default 3.
  int32_t degree{};
  /// @brief Discretisation points per curve. Default 15.
  int32_t point_count_on_curve{};
  /// @brief Solver iterations. Default 2.
  int32_t iteration_count{};
  /// @brief Improve elongated surface handling. Default false.
  bool anisotropic{};
  /// @brief 2D constraint tolerance. Default 1.0e-5.
  double tolerance_2d{};
  /// @brief 3D constraint tolerance. Default 1.0e-4.
  double tolerance_3d{};
  /// @brief Angular constraint tolerance. Default 1.0e-2.
  double angular_tolerance{};
  /// @brief Curvature constraint tolerance. Default 1.0e-1.
  double curvature_tolerance{};
  /// @brief Maximum approximation degree. Default 8.
  int32_t max_degree{};
  /// @brief Maximum approximation segments. Default 9.
  int32_t max_segments{};

  explicit TopoFillingPatchOptions(detail::UninitTag) noexcept {}

  TopoFillingPatchOptions()
  {
    ::cgl_topo_filling_patch_options_t aRaw{};
    ::cgl_topo_filling_patch_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_filling_patch_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_filling_patch_options_t aRaw{};
    ::cgl_topo_filling_patch_options_init(&aRaw);
    (void)theArena;
    if (!edges.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_topo_filling_patch_edge_t>(edges.size());
      for (const auto& anItem : edges)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.edges = aBuf.data();
    }
    else
    {
      aRaw.edges = nullptr;
    }
    if (!points.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_point3_t>(points.size());
      for (const auto& anItem : points)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.points = aBuf.data();
    }
    else
    {
      aRaw.points = nullptr;
    }
    aRaw.degree = degree;
    aRaw.point_count_on_curve = point_count_on_curve;
    aRaw.iteration_count = iteration_count;
    aRaw.anisotropic = ((anisotropic) ? 1 : 0);
    aRaw.tolerance_2d = tolerance_2d;
    aRaw.tolerance_3d = tolerance_3d;
    aRaw.angular_tolerance = angular_tolerance;
    aRaw.curvature_tolerance = curvature_tolerance;
    aRaw.max_degree = max_degree;
    aRaw.max_segments = max_segments;
    aRaw.edge_count = edges.size();
    aRaw.point_count = points.size();
    return aRaw;
  }

  static TopoFillingPatchOptions from_c(const ::cgl_topo_filling_patch_options_t& theRaw)
  {
    TopoFillingPatchOptions aOut(detail::UninitTag{});
    if (theRaw.edges != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.edge_count);
      aOut.edges.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.edges.push_back(TopoFillingPatchEdge::from_c(theRaw.edges[anIdx]));
      }
    }
    if (theRaw.points != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.point_count);
      aOut.points.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.points.push_back(Point3::from_c(theRaw.points[anIdx]));
      }
    }
    aOut.degree = theRaw.degree;
    aOut.point_count_on_curve = theRaw.point_count_on_curve;
    aOut.iteration_count = theRaw.iteration_count;
    aOut.anisotropic = ((theRaw.anisotropic) != 0);
    aOut.tolerance_2d = theRaw.tolerance_2d;
    aOut.tolerance_3d = theRaw.tolerance_3d;
    aOut.angular_tolerance = theRaw.angular_tolerance;
    aOut.curvature_tolerance = theRaw.curvature_tolerance;
    aOut.max_degree = theRaw.max_degree;
    aOut.max_segments = theRaw.max_segments;
    return aOut;
  }
};

/// @brief Options for cgl_topo_fuse_edges.
struct TopoFuseEdgesOptions
{
  /// @brief Positive finite support and concatenation tolerance in model units. Default 1e-7.
  double tolerance{};
  /// @brief Fuse tangent-continuous spline segments into one spline. Default true.
  bool concat_bsplines{};
  /// @brief Audit the graph structure after each committed fusion. Default true.
  bool validate_result{};
  /// @brief Edge IDs.
  std::vector<NodeId> include_edges{};
  /// @brief Edge IDs.
  std::vector<NodeId> avoid_edges{};

  explicit TopoFuseEdgesOptions(detail::UninitTag) noexcept {}

  TopoFuseEdgesOptions()
  {
    ::cgl_topo_fuse_edges_options_t aRaw{};
    ::cgl_topo_fuse_edges_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_fuse_edges_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_fuse_edges_options_t aRaw{};
    ::cgl_topo_fuse_edges_options_init(&aRaw);
    (void)theArena;
    aRaw.tolerance = tolerance;
    aRaw.concat_bsplines = ((concat_bsplines) ? 1 : 0);
    aRaw.validate_result = ((validate_result) ? 1 : 0);
    if (!include_edges.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(include_edges.size());
      for (const auto& anItem : include_edges)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.include_edges = aBuf.data();
    }
    else
    {
      aRaw.include_edges = nullptr;
    }
    if (!avoid_edges.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(avoid_edges.size());
      for (const auto& anItem : avoid_edges)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.avoid_edges = aBuf.data();
    }
    else
    {
      aRaw.avoid_edges = nullptr;
    }
    aRaw.include_edge_count = include_edges.size();
    aRaw.avoid_edge_count = avoid_edges.size();
    return aRaw;
  }

  static TopoFuseEdgesOptions from_c(const ::cgl_topo_fuse_edges_options_t& theRaw)
  {
    TopoFuseEdgesOptions aOut(detail::UninitTag{});
    aOut.tolerance = theRaw.tolerance;
    aOut.concat_bsplines = ((theRaw.concat_bsplines) != 0);
    aOut.validate_result = ((theRaw.validate_result) != 0);
    if (theRaw.include_edges != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.include_edge_count);
      aOut.include_edges.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.include_edges.push_back(NodeId::from_c(theRaw.include_edges[anIdx]));
      }
    }
    if (theRaw.avoid_edges != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.avoid_edge_count);
      aOut.avoid_edges.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.avoid_edges.push_back(NodeId::from_c(theRaw.avoid_edges[anIdx]));
      }
    }
    return aOut;
  }
};

/// @brief Report of one cgl_topo_fuse_edges call. Counts describe the run; the lists are read with the copy functions below until the next fusion call.
struct TopoFuseEdgesResult
{
  /// @brief 0 when a chain edit was refused part-way; the graph can keep that partial edit.
  bool is_done{};
  /// @brief Edge chains found by topology.
  int32_t topology_candidates{};
  /// @brief Chains that also share one geometric support.
  int32_t geometry_candidates{};
  /// @brief Padding; 0.
  int32_t reserved{};
  /// @brief Layer attributes left unassigned on merged edges.
  uint64_t attribute_conflicts{};
  /// @brief Edges created, one per fused chain.
  uint64_t fused_edge_count{};
  /// @brief Chains left unchanged.
  uint64_t rejected_chain_count{};
  /// @brief Issues found after a fusion was committed.
  uint64_t post_commit_failure_count{};

  explicit TopoFuseEdgesResult(detail::UninitTag) noexcept {}

  TopoFuseEdgesResult()
  {
    ::cgl_topo_fuse_edges_result_t aRaw{};
    ::cgl_topo_fuse_edges_result_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_fuse_edges_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_fuse_edges_result_t aRaw{};
    ::cgl_topo_fuse_edges_result_init(&aRaw);
    (void)theArena;
    aRaw.is_done = ((is_done) ? 1 : 0);
    aRaw.topology_candidates = topology_candidates;
    aRaw.geometry_candidates = geometry_candidates;
    aRaw.reserved = reserved;
    aRaw.attribute_conflicts = attribute_conflicts;
    aRaw.fused_edge_count = fused_edge_count;
    aRaw.rejected_chain_count = rejected_chain_count;
    aRaw.post_commit_failure_count = post_commit_failure_count;
    return aRaw;
  }

  static TopoFuseEdgesResult from_c(const ::cgl_topo_fuse_edges_result_t& theRaw)
  {
    TopoFuseEdgesResult aOut(detail::UninitTag{});
    aOut.is_done = ((theRaw.is_done) != 0);
    aOut.topology_candidates = theRaw.topology_candidates;
    aOut.geometry_candidates = theRaw.geometry_candidates;
    aOut.reserved = theRaw.reserved;
    aOut.attribute_conflicts = theRaw.attribute_conflicts;
    aOut.fused_edge_count = theRaw.fused_edge_count;
    aOut.rejected_chain_count = theRaw.rejected_chain_count;
    aOut.post_commit_failure_count = theRaw.post_commit_failure_count;
    return aOut;
  }
};

/// @brief One post-commit issue. Unversioned; layout follows cgl_topo_fuse_edges_result_t.
struct TopoFusePostCommitFailure
{
  /// @brief Fused edge the issue belongs to.
  NodeId edge{};
  /// @brief Kind of issue.
  TopoFusePostCommitIssue issue{};

  ::cgl_topo_fuse_post_commit_failure_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_fuse_post_commit_failure_t aRaw{};
    (void)theArena;
    aRaw.edge = (edge).raw();
    aRaw.issue = static_cast<::cgl_topo_fuse_post_commit_issue_t>(issue);
    return aRaw;
  }

  static TopoFusePostCommitFailure from_c(const ::cgl_topo_fuse_post_commit_failure_t& theRaw)
  {
    TopoFusePostCommitFailure aOut;
    aOut.edge = NodeId::from_c(theRaw.edge);
    aOut.issue = static_cast<TopoFusePostCommitIssue>(theRaw.issue);
    return aOut;
  }
};

/// @brief One rejected chain. Unversioned; layout follows cgl_topo_fuse_edges_result_t. Node IDs name entities at fusion time.
struct TopoFuseRejectedChain
{
  /// @brief Why the chain stayed unfused.
  TopoFuseRejectionReason reason{};
  /// @brief Edges in the chain; read with cgl_topo_fuse_edges_chain_edges.
  uint32_t edge_count{};
  /// @brief Faces using the chain.
  uint32_t face_count{};
  /// @brief Padding; 0.
  uint32_t reserved{};
  /// @brief First edge of the chain, or invalid when empty.
  NodeId first_edge{};

  ::cgl_topo_fuse_rejected_chain_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_fuse_rejected_chain_t aRaw{};
    (void)theArena;
    aRaw.reason = static_cast<::cgl_topo_fuse_rejection_reason_t>(reason);
    aRaw.edge_count = edge_count;
    aRaw.face_count = face_count;
    aRaw.reserved = reserved;
    aRaw.first_edge = (first_edge).raw();
    return aRaw;
  }

  static TopoFuseRejectedChain from_c(const ::cgl_topo_fuse_rejected_chain_t& theRaw)
  {
    TopoFuseRejectedChain aOut;
    aOut.reason = static_cast<TopoFuseRejectionReason>(theRaw.reason);
    aOut.edge_count = theRaw.edge_count;
    aOut.face_count = theRaw.face_count;
    aOut.reserved = theRaw.reserved;
    aOut.first_edge = NodeId::from_c(theRaw.first_edge);
    return aOut;
  }
};

/// @brief Configuration for cgl_topo_make_hlr_projection_tds.
struct TopoHlrOptions
{
  /// @brief Shape root to project.
  NodeId root{};
  /// @brief Camera-like projection frame.
  Axis3Placement projection_frame{};
  /// @brief Perspective focus distance in model units; <= 0 selects parallel projection.
  double focus{};
  /// @brief Include hidden categories. Default true.
  bool include_hidden{};
  /// @brief Include smooth and seam categories. Default true.
  bool include_smooth{};
  /// @brief Include outline categories. Default true.
  bool include_outline{};
  /// @brief HLR algorithm. Default CGL_TOPO_HLR_MODE_BREP.
  TopoHlrMode mode{};

  explicit TopoHlrOptions(detail::UninitTag) noexcept {}

  TopoHlrOptions()
  {
    ::cgl_topo_hlr_options_t aRaw{};
    ::cgl_topo_hlr_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_hlr_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_hlr_options_t aRaw{};
    ::cgl_topo_hlr_options_init(&aRaw);
    (void)theArena;
    aRaw.root = (root).raw();
    aRaw.projection_frame = (projection_frame).to_c(theArena);
    aRaw.focus = focus;
    aRaw.include_hidden = ((include_hidden) ? 1 : 0);
    aRaw.include_smooth = ((include_smooth) ? 1 : 0);
    aRaw.include_outline = ((include_outline) ? 1 : 0);
    aRaw.mode = static_cast<::cgl_topo_hlr_mode_t>(mode);
    return aRaw;
  }

  static TopoHlrOptions from_c(const ::cgl_topo_hlr_options_t& theRaw)
  {
    TopoHlrOptions aOut(detail::UninitTag{});
    aOut.root = NodeId::from_c(theRaw.root);
    aOut.projection_frame = Axis3Placement::from_c(theRaw.projection_frame);
    aOut.focus = theRaw.focus;
    aOut.include_hidden = ((theRaw.include_hidden) != 0);
    aOut.include_smooth = ((theRaw.include_smooth) != 0);
    aOut.include_outline = ((theRaw.include_outline) != 0);
    aOut.mode = static_cast<TopoHlrMode>(theRaw.mode);
    return aOut;
  }
};

/// @brief Result roots produced by cgl_topo_make_hlr_projection_tds.
struct TopoHlrResult
{
  std::optional<Graph> graph{};
  /// @brief Visible hard/sharp edge compound root.
  NodeId visible_sharp{};
  /// @brief Visible smooth tangent edge compound root.
  NodeId visible_smooth{};
  /// @brief Visible seam edge compound root.
  NodeId visible_seam{};
  /// @brief Visible outline edge compound root.
  NodeId visible_outline{};
  /// @brief Hidden hard/sharp edge compound root.
  NodeId hidden_sharp{};
  /// @brief Hidden smooth tangent edge compound root.
  NodeId hidden_smooth{};
  /// @brief Hidden seam edge compound root.
  NodeId hidden_seam{};
  /// @brief Hidden outline edge compound root.
  NodeId hidden_outline{};

  TopoHlrResult() = default;
  TopoHlrResult(const TopoHlrResult&) = delete;
  TopoHlrResult& operator=(const TopoHlrResult&) = delete;
  TopoHlrResult(TopoHlrResult&&) noexcept = default;
  TopoHlrResult& operator=(TopoHlrResult&&) noexcept = default;

  static TopoHlrResult from_c(const ::cgl_topo_hlr_result_t& theRaw)
  {
    TopoHlrResult aOut;
    if (theRaw.graph != nullptr) { aOut.graph = Graph::adopt(theRaw.graph); }
    aOut.visible_sharp = NodeId::from_c(theRaw.visible_sharp);
    aOut.visible_smooth = NodeId::from_c(theRaw.visible_smooth);
    aOut.visible_seam = NodeId::from_c(theRaw.visible_seam);
    aOut.visible_outline = NodeId::from_c(theRaw.visible_outline);
    aOut.hidden_sharp = NodeId::from_c(theRaw.hidden_sharp);
    aOut.hidden_smooth = NodeId::from_c(theRaw.hidden_smooth);
    aOut.hidden_seam = NodeId::from_c(theRaw.hidden_seam);
    aOut.hidden_outline = NodeId::from_c(theRaw.hidden_outline);
    return aOut;
  }
};

/// @brief Configuration for cgl_topo_hlr_spans.
struct TopoHlrSpanOptions
{
  /// @brief Active node whose edges and faces are used.
  NodeId root{};
  /// @brief Direction from the model to the observer; nonzero. Default +Z.
  Direction3 towards_observer{};
  /// @brief Depth tolerance in model units; finite and positive. Default 1.0e-7.
  double linear_tolerance{};
  /// @brief Omit internal edges between faces on the same surface. Default false.
  bool ignore_same_domain{};

  explicit TopoHlrSpanOptions(detail::UninitTag) noexcept {}

  TopoHlrSpanOptions()
  {
    ::cgl_topo_hlr_span_options_t aRaw{};
    ::cgl_topo_hlr_span_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_hlr_span_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_hlr_span_options_t aRaw{};
    ::cgl_topo_hlr_span_options_init(&aRaw);
    (void)theArena;
    aRaw.root = (root).raw();
    aRaw.towards_observer = (towards_observer).to_c(theArena);
    aRaw.linear_tolerance = linear_tolerance;
    aRaw.ignore_same_domain = ((ignore_same_domain) ? 1 : 0);
    return aRaw;
  }

  static TopoHlrSpanOptions from_c(const ::cgl_topo_hlr_span_options_t& theRaw)
  {
    TopoHlrSpanOptions aOut(detail::UninitTag{});
    aOut.root = NodeId::from_c(theRaw.root);
    aOut.towards_observer = Direction3::from_c(theRaw.towards_observer);
    aOut.linear_tolerance = theRaw.linear_tolerance;
    aOut.ignore_same_domain = ((theRaw.ignore_same_domain) != 0);
    return aOut;
  }
};

/// @brief One parameter interval of a source edge with a single visibility.
struct TopoHlrSpan
{
  /// @brief Edge definition the span belongs to.
  NodeId edge{};
  /// @brief Maps the edge definition frame to the root frame.
  Transform3 placement{};
  /// @brief First parameter on the edge curve; less than last.
  double first{};
  /// @brief Last parameter on the edge curve.
  double last{};
  /// @brief Visibility between first and last.
  TopoHlrVisibility visibility{};

  ::cgl_topo_hlr_span_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_hlr_span_t aRaw{};
    (void)theArena;
    aRaw.edge = (edge).raw();
    aRaw.placement = (placement).to_c(theArena);
    aRaw.first = first;
    aRaw.last = last;
    aRaw.visibility = static_cast<::cgl_topo_hlr_visibility_t>(visibility);
    return aRaw;
  }

  static TopoHlrSpan from_c(const ::cgl_topo_hlr_span_t& theRaw)
  {
    TopoHlrSpan aOut;
    aOut.edge = NodeId::from_c(theRaw.edge);
    aOut.placement = Transform3::from_c(theRaw.placement);
    aOut.first = theRaw.first;
    aOut.last = theRaw.last;
    aOut.visibility = static_cast<TopoHlrVisibility>(theRaw.visibility);
    return aOut;
  }
};

/// @brief Info for cgl_topo_make_compound.
struct TopoMakeCompoundInfo
{
  /// @brief Ordered span of (child, orientation) pairs.
  std::vector<OrientedNode> children{};

  explicit TopoMakeCompoundInfo(detail::UninitTag) noexcept {}

  TopoMakeCompoundInfo()
  {
    ::cgl_topo_make_compound_info_t aRaw{};
    ::cgl_topo_make_compound_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_make_compound_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_make_compound_info_t aRaw{};
    ::cgl_topo_make_compound_info_init(&aRaw);
    (void)theArena;
    if (!children.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_oriented_node_t>(children.size());
      for (const auto& anItem : children)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.children = aBuf.data();
    }
    else
    {
      aRaw.children = nullptr;
    }
    aRaw.child_count = children.size();
    return aRaw;
  }

  static TopoMakeCompoundInfo from_c(const ::cgl_topo_make_compound_info_t& theRaw)
  {
    TopoMakeCompoundInfo aOut(detail::UninitTag{});
    if (theRaw.children != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.child_count);
      aOut.children.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.children.push_back(OrientedNode::from_c(theRaw.children[anIdx]));
      }
    }
    return aOut;
  }
};

/// @brief Info for cgl_topo_make_compsolid.
struct TopoMakeCompsolidInfo
{
  /// @brief Ordered span of (solid, orientation) pairs.
  std::vector<OrientedNode> solids{};

  explicit TopoMakeCompsolidInfo(detail::UninitTag) noexcept {}

  TopoMakeCompsolidInfo()
  {
    ::cgl_topo_make_compsolid_info_t aRaw{};
    ::cgl_topo_make_compsolid_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_make_compsolid_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_make_compsolid_info_t aRaw{};
    ::cgl_topo_make_compsolid_info_init(&aRaw);
    (void)theArena;
    if (!solids.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_oriented_node_t>(solids.size());
      for (const auto& anItem : solids)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.solids = aBuf.data();
    }
    else
    {
      aRaw.solids = nullptr;
    }
    aRaw.solid_count = solids.size();
    return aRaw;
  }

  static TopoMakeCompsolidInfo from_c(const ::cgl_topo_make_compsolid_info_t& theRaw)
  {
    TopoMakeCompsolidInfo aOut(detail::UninitTag{});
    if (theRaw.solids != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.solid_count);
      aOut.solids.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.solids.push_back(OrientedNode::from_c(theRaw.solids[anIdx]));
      }
    }
    return aOut;
  }
};

/// @brief Info for cgl_topo_make_edge.
struct TopoMakeEdgeInfo
{
  /// @brief Start vertex node ID.
  NodeId start_vertex{};
  /// @brief End vertex node ID.
  NodeId end_vertex{};
  /// @brief Graph-local 3D-curve ID. Use CGL_CURVE_ID_INVALID for degenerate edge.
  CurveId curve{};
  /// @brief First parameter on curve. Default 0.0.
  double first{};
  /// @brief Last parameter on curve; at least first. Default 0.0.
  double last{};
  /// @brief Edge tolerance in model units; non-negative. Default 0.0.
  double tolerance{};

  explicit TopoMakeEdgeInfo(detail::UninitTag) noexcept {}

  TopoMakeEdgeInfo()
  {
    ::cgl_topo_make_edge_info_t aRaw{};
    ::cgl_topo_make_edge_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_make_edge_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_make_edge_info_t aRaw{};
    ::cgl_topo_make_edge_info_init(&aRaw);
    (void)theArena;
    aRaw.start_vertex = (start_vertex).raw();
    aRaw.end_vertex = (end_vertex).raw();
    aRaw.curve = (curve).raw();
    aRaw.first = first;
    aRaw.last = last;
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static TopoMakeEdgeInfo from_c(const ::cgl_topo_make_edge_info_t& theRaw)
  {
    TopoMakeEdgeInfo aOut(detail::UninitTag{});
    aOut.start_vertex = NodeId::from_c(theRaw.start_vertex);
    aOut.end_vertex = NodeId::from_c(theRaw.end_vertex);
    aOut.curve = CurveId::from_c(theRaw.curve);
    aOut.first = theRaw.first;
    aOut.last = theRaw.last;
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Options for cgl_topo_make_face_from_wires_auto.
struct TopoMakeFaceFromWiresAutoOptions
{
  /// @brief Graph-local surface ID. Must be valid (not CGL_SURFACE_ID_INVALID ).
  SurfaceId surface{};
  /// @brief Candidate boundary wires.
  std::vector<NodeId> wires{};

  explicit TopoMakeFaceFromWiresAutoOptions(detail::UninitTag) noexcept {}

  TopoMakeFaceFromWiresAutoOptions()
  {
    ::cgl_topo_make_face_from_wires_auto_options_t aRaw{};
    ::cgl_topo_make_face_from_wires_auto_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_make_face_from_wires_auto_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_make_face_from_wires_auto_options_t aRaw{};
    ::cgl_topo_make_face_from_wires_auto_options_init(&aRaw);
    (void)theArena;
    aRaw.surface = (surface).raw();
    if (!wires.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(wires.size());
      for (const auto& anItem : wires)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.wires = aBuf.data();
    }
    else
    {
      aRaw.wires = nullptr;
    }
    aRaw.wire_count = wires.size();
    return aRaw;
  }

  static TopoMakeFaceFromWiresAutoOptions from_c(const ::cgl_topo_make_face_from_wires_auto_options_t& theRaw)
  {
    TopoMakeFaceFromWiresAutoOptions aOut(detail::UninitTag{});
    aOut.surface = SurfaceId::from_c(theRaw.surface);
    if (theRaw.wires != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.wire_count);
      aOut.wires.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.wires.push_back(NodeId::from_c(theRaw.wires[anIdx]));
      }
    }
    return aOut;
  }
};

/// @brief Info for cgl_topo_make_face.
struct TopoMakeFaceInfo
{
  /// @brief Graph-local surface ID. Must be valid (not CGL_SURFACE_ID_INVALID ).
  SurfaceId surface{};
  /// @brief Outer wire node ID, or CGL_NODE_ID_INVALID.
  NodeId outer_wire{};
  /// @brief Optional span of inner wire NodeIds.
  std::vector<NodeId> inner_wires{};

  explicit TopoMakeFaceInfo(detail::UninitTag) noexcept {}

  TopoMakeFaceInfo()
  {
    ::cgl_topo_make_face_info_t aRaw{};
    ::cgl_topo_make_face_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_make_face_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_make_face_info_t aRaw{};
    ::cgl_topo_make_face_info_init(&aRaw);
    (void)theArena;
    aRaw.surface = (surface).raw();
    aRaw.outer_wire = (outer_wire).raw();
    if (!inner_wires.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(inner_wires.size());
      for (const auto& anItem : inner_wires)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.inner_wires = aBuf.data();
    }
    else
    {
      aRaw.inner_wires = nullptr;
    }
    aRaw.inner_wire_count = inner_wires.size();
    return aRaw;
  }

  static TopoMakeFaceInfo from_c(const ::cgl_topo_make_face_info_t& theRaw)
  {
    TopoMakeFaceInfo aOut(detail::UninitTag{});
    aOut.surface = SurfaceId::from_c(theRaw.surface);
    aOut.outer_wire = NodeId::from_c(theRaw.outer_wire);
    if (theRaw.inner_wires != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.inner_wire_count);
      aOut.inner_wires.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.inner_wires.push_back(NodeId::from_c(theRaw.inner_wires[anIdx]));
      }
    }
    return aOut;
  }
};

/// @brief Info for cgl_topo_make_product.
struct TopoMakeProductInfo
{
  /// @brief Topology root node, or CGL_NODE_ID_INVALID for an empty product.
  NodeId root{};
  /// @brief Placement of the root, or identity.
  Transform3 placement{};

  explicit TopoMakeProductInfo(detail::UninitTag) noexcept {}

  TopoMakeProductInfo()
  {
    ::cgl_topo_make_product_info_t aRaw{};
    ::cgl_topo_make_product_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_make_product_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_make_product_info_t aRaw{};
    ::cgl_topo_make_product_info_init(&aRaw);
    (void)theArena;
    aRaw.root = (root).raw();
    aRaw.placement = (placement).to_c(theArena);
    return aRaw;
  }

  static TopoMakeProductInfo from_c(const ::cgl_topo_make_product_info_t& theRaw)
  {
    TopoMakeProductInfo aOut(detail::UninitTag{});
    aOut.root = NodeId::from_c(theRaw.root);
    aOut.placement = Transform3::from_c(theRaw.placement);
    return aOut;
  }
};

/// @brief Info for cgl_topo_make_shell.
struct TopoMakeShellInfo
{
  /// @brief Ordered span of (face, orientation) pairs.
  std::vector<OrientedNode> faces{};
  /// @brief Ignored; query closure with cgl_topo_shell_is_closed.
  bool is_closed{};

  explicit TopoMakeShellInfo(detail::UninitTag) noexcept {}

  TopoMakeShellInfo()
  {
    ::cgl_topo_make_shell_info_t aRaw{};
    ::cgl_topo_make_shell_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_make_shell_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_make_shell_info_t aRaw{};
    ::cgl_topo_make_shell_info_init(&aRaw);
    (void)theArena;
    if (!faces.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_oriented_node_t>(faces.size());
      for (const auto& anItem : faces)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.faces = aBuf.data();
    }
    else
    {
      aRaw.faces = nullptr;
    }
    aRaw.is_closed = ((is_closed) ? 1 : 0);
    aRaw.face_count = faces.size();
    return aRaw;
  }

  static TopoMakeShellInfo from_c(const ::cgl_topo_make_shell_info_t& theRaw)
  {
    TopoMakeShellInfo aOut(detail::UninitTag{});
    if (theRaw.faces != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.face_count);
      aOut.faces.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.faces.push_back(OrientedNode::from_c(theRaw.faces[anIdx]));
      }
    }
    aOut.is_closed = ((theRaw.is_closed) != 0);
    return aOut;
  }
};

/// @brief Info for cgl_topo_make_solid.
struct TopoMakeSolidInfo
{
  /// @brief Ordered span of (shell, orientation) pairs.
  std::vector<OrientedNode> shells{};

  explicit TopoMakeSolidInfo(detail::UninitTag) noexcept {}

  TopoMakeSolidInfo()
  {
    ::cgl_topo_make_solid_info_t aRaw{};
    ::cgl_topo_make_solid_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_make_solid_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_make_solid_info_t aRaw{};
    ::cgl_topo_make_solid_info_init(&aRaw);
    (void)theArena;
    if (!shells.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_oriented_node_t>(shells.size());
      for (const auto& anItem : shells)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.shells = aBuf.data();
    }
    else
    {
      aRaw.shells = nullptr;
    }
    aRaw.shell_count = shells.size();
    return aRaw;
  }

  static TopoMakeSolidInfo from_c(const ::cgl_topo_make_solid_info_t& theRaw)
  {
    TopoMakeSolidInfo aOut(detail::UninitTag{});
    if (theRaw.shells != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.shell_count);
      aOut.shells.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.shells.push_back(OrientedNode::from_c(theRaw.shells[anIdx]));
      }
    }
    return aOut;
  }
};

/// @brief Info for cgl_topo_make_vertex.
struct TopoMakeVertexInfo
{
  /// @brief Point position in model units.
  Point3 point{};
  /// @brief Vertex tolerance in model units; non-negative. Default 0.0.
  double tolerance{};

  explicit TopoMakeVertexInfo(detail::UninitTag) noexcept {}

  TopoMakeVertexInfo()
  {
    ::cgl_topo_make_vertex_info_t aRaw{};
    ::cgl_topo_make_vertex_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_make_vertex_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_make_vertex_info_t aRaw{};
    ::cgl_topo_make_vertex_info_init(&aRaw);
    (void)theArena;
    aRaw.point = (point).to_c(theArena);
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static TopoMakeVertexInfo from_c(const ::cgl_topo_make_vertex_info_t& theRaw)
  {
    TopoMakeVertexInfo aOut(detail::UninitTag{});
    aOut.point = Point3::from_c(theRaw.point);
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Info for cgl_topo_make_wire.
struct TopoMakeWireInfo
{
  /// @brief Ordered span of (edge, orientation) pairs.
  std::vector<OrientedNode> edges{};

  explicit TopoMakeWireInfo(detail::UninitTag) noexcept {}

  TopoMakeWireInfo()
  {
    ::cgl_topo_make_wire_info_t aRaw{};
    ::cgl_topo_make_wire_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_make_wire_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_make_wire_info_t aRaw{};
    ::cgl_topo_make_wire_info_init(&aRaw);
    (void)theArena;
    if (!edges.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_oriented_node_t>(edges.size());
      for (const auto& anItem : edges)
      {
        aBuf.push_back((anItem).to_c(theArena));
      }
      aRaw.edges = aBuf.data();
    }
    else
    {
      aRaw.edges = nullptr;
    }
    aRaw.edge_count = edges.size();
    return aRaw;
  }

  static TopoMakeWireInfo from_c(const ::cgl_topo_make_wire_info_t& theRaw)
  {
    TopoMakeWireInfo aOut(detail::UninitTag{});
    if (theRaw.edges != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.edge_count);
      aOut.edges.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.edges.push_back(OrientedNode::from_c(theRaw.edges[anIdx]));
      }
    }
    return aOut;
  }
};

/// @brief Configuration for cgl_topo_make_offset_features_tds.
struct TopoOffsetFeaturesOptions
{
  /// @brief Shape root to offset.
  NodeId root{};
  /// @brief Feature topology selections.
  std::vector<NodeId> selections{};
  /// @brief Offset for unselected faces, in model units. Default 0.0.
  double base_offset{};
  /// @brief Offset for selected faces, in model units. Default 1.0.
  double selection_offset{};
  /// @brief Construction tolerance in model units. Default 1.0e-3.
  double tolerance{};
  /// @brief Edge join style. Default CGL_OFFSET_JOIN_ARC.
  OffsetJoinType join{};
  /// @brief Intersect generated parallels. Default false.
  bool intersection{};
  /// @brief Request self-intersection handling. Default false.
  bool self_intersection{};
  /// @brief Remove internal result edges. Default false.
  bool remove_internal_edges{};

  explicit TopoOffsetFeaturesOptions(detail::UninitTag) noexcept {}

  TopoOffsetFeaturesOptions()
  {
    ::cgl_topo_offset_features_options_t aRaw{};
    ::cgl_topo_offset_features_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_offset_features_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_offset_features_options_t aRaw{};
    ::cgl_topo_offset_features_options_init(&aRaw);
    (void)theArena;
    aRaw.root = (root).raw();
    if (!selections.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(selections.size());
      for (const auto& anItem : selections)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.selections = aBuf.data();
    }
    else
    {
      aRaw.selections = nullptr;
    }
    aRaw.base_offset = base_offset;
    aRaw.selection_offset = selection_offset;
    aRaw.tolerance = tolerance;
    aRaw.join = static_cast<::cgl_offset_join_type_t>(join);
    aRaw.intersection = ((intersection) ? 1 : 0);
    aRaw.self_intersection = ((self_intersection) ? 1 : 0);
    aRaw.remove_internal_edges = ((remove_internal_edges) ? 1 : 0);
    aRaw.selection_count = selections.size();
    return aRaw;
  }

  static TopoOffsetFeaturesOptions from_c(const ::cgl_topo_offset_features_options_t& theRaw)
  {
    TopoOffsetFeaturesOptions aOut(detail::UninitTag{});
    aOut.root = NodeId::from_c(theRaw.root);
    if (theRaw.selections != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.selection_count);
      aOut.selections.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.selections.push_back(NodeId::from_c(theRaw.selections[anIdx]));
      }
    }
    aOut.base_offset = theRaw.base_offset;
    aOut.selection_offset = theRaw.selection_offset;
    aOut.tolerance = theRaw.tolerance;
    aOut.join = static_cast<OffsetJoinType>(theRaw.join);
    aOut.intersection = ((theRaw.intersection) != 0);
    aOut.self_intersection = ((theRaw.self_intersection) != 0);
    aOut.remove_internal_edges = ((theRaw.remove_internal_edges) != 0);
    return aOut;
  }
};

/// @brief One result row of cgl_topo_pair_distances.
struct TopoPairDistanceRow
{
  /// @brief Outcome of this request.
  Status status{};
  /// @brief True when a closest pair was found.
  bool has_distance{};
  /// @brief Completion quality.
  TopoDistanceCompletion completion{};
  /// @brief True when a common volume was proved.
  bool has_solid_intersection{};
  /// @brief Minimum distance in model units.
  double distance{};
  /// @brief Best support on the first side.
  TopoDistanceSupport first{};
  /// @brief Best support on the second side.
  TopoDistanceSupport second{};
  /// @brief Pairs within the solution tolerance.
  uint64_t solution_count{};
  /// @brief Pairs evaluated by the distance algorithm.
  uint64_t processed_count{};
  /// @brief Pairs rejected by bounding box.
  uint64_t rejected_count{};
  /// @brief Pairs skipped (missing geometry etc.).
  uint64_t skipped_count{};
  /// @brief Skipped pairs with unbounded domain.
  uint64_t unbounded_rejected_count{};
  /// @brief Failed distance-algorithm attempts.
  uint64_t kernel_failed_count{};
  /// @brief Undecided solid containment checks.
  uint64_t containment_indeterminate_count{};
  bool slot_failed{};
  /// @brief Padding; 0.
  int32_t reserved{};

  ::cgl_topo_pair_distance_row_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_pair_distance_row_t aRaw{};
    (void)theArena;
    aRaw.status = static_cast<::cgl_status_t>(status);
    aRaw.has_distance = ((has_distance) ? 1 : 0);
    aRaw.completion = static_cast<::cgl_topo_distance_completion_t>(completion);
    aRaw.has_solid_intersection = ((has_solid_intersection) ? 1 : 0);
    aRaw.distance = distance;
    aRaw.first = (first).to_c(theArena);
    aRaw.second = (second).to_c(theArena);
    aRaw.solution_count = solution_count;
    aRaw.processed_count = processed_count;
    aRaw.rejected_count = rejected_count;
    aRaw.skipped_count = skipped_count;
    aRaw.unbounded_rejected_count = unbounded_rejected_count;
    aRaw.kernel_failed_count = kernel_failed_count;
    aRaw.containment_indeterminate_count = containment_indeterminate_count;
    aRaw.slot_failed = ((slot_failed) ? 1 : 0);
    aRaw.reserved = reserved;
    return aRaw;
  }

  static TopoPairDistanceRow from_c(const ::cgl_topo_pair_distance_row_t& theRaw)
  {
    TopoPairDistanceRow aOut;
    aOut.status = static_cast<Status>(theRaw.status);
    aOut.has_distance = ((theRaw.has_distance) != 0);
    aOut.completion = static_cast<TopoDistanceCompletion>(theRaw.completion);
    aOut.has_solid_intersection = ((theRaw.has_solid_intersection) != 0);
    aOut.distance = theRaw.distance;
    aOut.first = TopoDistanceSupport::from_c(theRaw.first);
    aOut.second = TopoDistanceSupport::from_c(theRaw.second);
    aOut.solution_count = theRaw.solution_count;
    aOut.processed_count = theRaw.processed_count;
    aOut.rejected_count = theRaw.rejected_count;
    aOut.skipped_count = theRaw.skipped_count;
    aOut.unbounded_rejected_count = theRaw.unbounded_rejected_count;
    aOut.kernel_failed_count = theRaw.kernel_failed_count;
    aOut.containment_indeterminate_count = theRaw.containment_indeterminate_count;
    aOut.slot_failed = ((theRaw.slot_failed) != 0);
    aOut.reserved = theRaw.reserved;
    return aOut;
  }
};

/// @brief One result row of cgl_topo_point_distances.
struct TopoPointDistanceRow
{
  /// @brief Outcome of this point.
  Status status{};
  /// @brief True when a closest support was found.
  bool has_distance{};
  /// @brief Completion quality.
  TopoDistanceCompletion completion{};
  bool slot_failed{};
  /// @brief Minimum distance in model units.
  double distance{};
  /// @brief Best support on the queried node.
  TopoDistanceSupport support{};
  /// @brief Supports within the solution tolerance.
  uint64_t solution_count{};
  /// @brief Supports evaluated by the distance algorithm.
  uint64_t processed_count{};
  /// @brief Supports rejected by bounding box.
  uint64_t rejected_count{};
  /// @brief Supports skipped (missing geometry etc.).
  uint64_t skipped_count{};
  /// @brief Skipped supports with unbounded domain.
  uint64_t unbounded_rejected_count{};
  /// @brief Failed distance-algorithm attempts.
  uint64_t kernel_failed_count{};

  ::cgl_topo_point_distance_row_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_point_distance_row_t aRaw{};
    (void)theArena;
    aRaw.status = static_cast<::cgl_status_t>(status);
    aRaw.has_distance = ((has_distance) ? 1 : 0);
    aRaw.completion = static_cast<::cgl_topo_distance_completion_t>(completion);
    aRaw.slot_failed = ((slot_failed) ? 1 : 0);
    aRaw.distance = distance;
    aRaw.support = (support).to_c(theArena);
    aRaw.solution_count = solution_count;
    aRaw.processed_count = processed_count;
    aRaw.rejected_count = rejected_count;
    aRaw.skipped_count = skipped_count;
    aRaw.unbounded_rejected_count = unbounded_rejected_count;
    aRaw.kernel_failed_count = kernel_failed_count;
    return aRaw;
  }

  static TopoPointDistanceRow from_c(const ::cgl_topo_point_distance_row_t& theRaw)
  {
    TopoPointDistanceRow aOut;
    aOut.status = static_cast<Status>(theRaw.status);
    aOut.has_distance = ((theRaw.has_distance) != 0);
    aOut.completion = static_cast<TopoDistanceCompletion>(theRaw.completion);
    aOut.slot_failed = ((theRaw.slot_failed) != 0);
    aOut.distance = theRaw.distance;
    aOut.support = TopoDistanceSupport::from_c(theRaw.support);
    aOut.solution_count = theRaw.solution_count;
    aOut.processed_count = theRaw.processed_count;
    aOut.rejected_count = theRaw.rejected_count;
    aOut.skipped_count = theRaw.skipped_count;
    aOut.unbounded_rejected_count = theRaw.unbounded_rejected_count;
    aOut.kernel_failed_count = theRaw.kernel_failed_count;
    return aOut;
  }
};

/// @brief Configuration for cgl_topo_project_on_face_tds.
struct TopoProjectOnFaceOptions
{
  /// @brief Edge or wire to project.
  NodeId source{};
  /// @brief Target Face NodeId.
  NodeId face{};
  /// @brief 3D approximation tolerance. Default 1.0e-4.
  double tolerance_3d{};
  /// @brief 2D approximation tolerance. Default 1.0e-8.
  double tolerance_2d{};
  /// @brief Maximum approximation degree. Default 14.
  int32_t max_degree{};
  /// @brief Maximum approximation segments. Default 16.
  int32_t max_segments{};
  /// @brief Max source-to-target distance in model units. Negative disables the limit. Default -1.0.
  double max_distance{};
  /// @brief Trim projections to face boundaries. Default true.
  bool limit_to_face{};
  /// @brief Build 3D projected curves. Default true.
  bool compute_3d{};

  explicit TopoProjectOnFaceOptions(detail::UninitTag) noexcept {}

  TopoProjectOnFaceOptions()
  {
    ::cgl_topo_project_on_face_options_t aRaw{};
    ::cgl_topo_project_on_face_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_project_on_face_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_project_on_face_options_t aRaw{};
    ::cgl_topo_project_on_face_options_init(&aRaw);
    (void)theArena;
    aRaw.source = (source).raw();
    aRaw.face = (face).raw();
    aRaw.tolerance_3d = tolerance_3d;
    aRaw.tolerance_2d = tolerance_2d;
    aRaw.max_degree = max_degree;
    aRaw.max_segments = max_segments;
    aRaw.max_distance = max_distance;
    aRaw.limit_to_face = ((limit_to_face) ? 1 : 0);
    aRaw.compute_3d = ((compute_3d) ? 1 : 0);
    return aRaw;
  }

  static TopoProjectOnFaceOptions from_c(const ::cgl_topo_project_on_face_options_t& theRaw)
  {
    TopoProjectOnFaceOptions aOut(detail::UninitTag{});
    aOut.source = NodeId::from_c(theRaw.source);
    aOut.face = NodeId::from_c(theRaw.face);
    aOut.tolerance_3d = theRaw.tolerance_3d;
    aOut.tolerance_2d = theRaw.tolerance_2d;
    aOut.max_degree = theRaw.max_degree;
    aOut.max_segments = theRaw.max_segments;
    aOut.max_distance = theRaw.max_distance;
    aOut.limit_to_face = ((theRaw.limit_to_face) != 0);
    aOut.compute_3d = ((theRaw.compute_3d) != 0);
    return aOut;
  }
};

/// @brief Copied data of one reference, read by cgl_topo_ref_view.
struct TopoRefView
{
  /// @brief The queried reference.
  RefId ref{};
  /// @brief Owning parent node, or invalid when removed.
  NodeId parent{};
  /// @brief Referenced child definition, or invalid when removed.
  NodeId child{};
  /// @brief Reference kind.
  RefKind kind{};
  /// @brief Orientation carried by the reference.
  Orientation orientation{};
  /// @brief True if this kind carries a local placement.
  bool has_location{};
  /// @brief Local placement; identity when has_location is 0.
  Transform3 location{};
  /// @brief Authored visibility of this reference; 0 when removed.
  bool is_visible{};
  /// @brief True if the reference was removed from its parent.
  bool is_removed{};

  explicit TopoRefView(detail::UninitTag) noexcept {}

  TopoRefView()
  {
    ::cgl_topo_ref_view_t aRaw{};
    ::cgl_topo_ref_view_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_ref_view_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_ref_view_t aRaw{};
    ::cgl_topo_ref_view_init(&aRaw);
    (void)theArena;
    aRaw.ref = (ref).raw();
    aRaw.parent = (parent).raw();
    aRaw.child = (child).raw();
    aRaw.kind = static_cast<::cgl_ref_kind_t>(kind);
    aRaw.orientation = static_cast<::cgl_orientation_t>(orientation);
    aRaw.has_location = ((has_location) ? 1 : 0);
    aRaw.location = (location).to_c(theArena);
    aRaw.is_visible = ((is_visible) ? 1 : 0);
    aRaw.is_removed = ((is_removed) ? 1 : 0);
    return aRaw;
  }

  static TopoRefView from_c(const ::cgl_topo_ref_view_t& theRaw)
  {
    TopoRefView aOut(detail::UninitTag{});
    aOut.ref = RefId::from_c(theRaw.ref);
    aOut.parent = NodeId::from_c(theRaw.parent);
    aOut.child = NodeId::from_c(theRaw.child);
    aOut.kind = static_cast<RefKind>(theRaw.kind);
    aOut.orientation = static_cast<Orientation>(theRaw.orientation);
    aOut.has_location = ((theRaw.has_location) != 0);
    aOut.location = Transform3::from_c(theRaw.location);
    aOut.is_visible = ((theRaw.is_visible) != 0);
    aOut.is_removed = ((theRaw.is_removed) != 0);
    return aOut;
  }
};

/// @brief One immediate semantic neighbour returned by relation traversal.
struct TopoRelated
{
  /// @brief Related direct node ID.
  NodeId node{};
  /// @brief Semantic relation to the source node.
  RelationKind relation{};

  ::cgl_topo_related_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_related_t aRaw{};
    (void)theArena;
    aRaw.node = (node).raw();
    aRaw.relation = static_cast<::cgl_relation_kind_t>(relation);
    return aRaw;
  }

  static TopoRelated from_c(const ::cgl_topo_related_t& theRaw)
  {
    TopoRelated aOut;
    aOut.node = NodeId::from_c(theRaw.node);
    aOut.relation = static_cast<RelationKind>(theRaw.relation);
    return aOut;
  }
};

/// @brief Configuration for cgl_topo_sew.
struct TopoSewOptions
{
  /// @brief Edge-matching tolerance in model units. Default 1e-6.
  double tolerance{};
  /// @brief Lower bound for the merge tolerance in model units; 0 = auto.
  double min_tolerance{};
  /// @brief Upper bound for the merge tolerance in model units; 0 = none.
  double max_tolerance{};
  /// @brief True to cut edges at T-vertex intersections. Default true.
  bool cutting{};
  /// @brief True to allow >2 faces per edge. Default false.
  bool non_manifold_mode{};
  /// @brief Worker threads; 0 = library default thread count, 1 = serial. Default 1.
  uint32_t max_threads{};
  /// @brief True to run face analysis preprocessing. Default true.
  bool face_analysis{};
  /// @brief True to include edges with 0 adjacent faces. Default false.
  bool floating_edges_mode{};
  /// @brief 1 = pair tolerance is tolerance plus both edge tolerances; 0 = tolerance only. Default false.
  bool local_tolerances_mode{};

  explicit TopoSewOptions(detail::UninitTag) noexcept {}

  TopoSewOptions()
  {
    ::cgl_topo_sew_options_t aRaw{};
    ::cgl_topo_sew_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_sew_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_sew_options_t aRaw{};
    ::cgl_topo_sew_options_init(&aRaw);
    (void)theArena;
    aRaw.tolerance = tolerance;
    aRaw.min_tolerance = min_tolerance;
    aRaw.max_tolerance = max_tolerance;
    aRaw.cutting = ((cutting) ? 1 : 0);
    aRaw.non_manifold_mode = ((non_manifold_mode) ? 1 : 0);
    aRaw.max_threads = max_threads;
    aRaw.face_analysis = ((face_analysis) ? 1 : 0);
    aRaw.floating_edges_mode = ((floating_edges_mode) ? 1 : 0);
    aRaw.local_tolerances_mode = ((local_tolerances_mode) ? 1 : 0);
    return aRaw;
  }

  static TopoSewOptions from_c(const ::cgl_topo_sew_options_t& theRaw)
  {
    TopoSewOptions aOut(detail::UninitTag{});
    aOut.tolerance = theRaw.tolerance;
    aOut.min_tolerance = theRaw.min_tolerance;
    aOut.max_tolerance = theRaw.max_tolerance;
    aOut.cutting = ((theRaw.cutting) != 0);
    aOut.non_manifold_mode = ((theRaw.non_manifold_mode) != 0);
    aOut.max_threads = theRaw.max_threads;
    aOut.face_analysis = ((theRaw.face_analysis) != 0);
    aOut.floating_edges_mode = ((theRaw.floating_edges_mode) != 0);
    aOut.local_tolerances_mode = ((theRaw.local_tolerances_mode) != 0);
    return aOut;
  }
};

/// @brief Diagnostic result from cgl_topo_sew.
struct TopoSewResult
{
  /// @brief Only when sewing had no failures or estimates.
  bool is_done{};
  /// @brief Free edges detected before sewing.
  uint32_t free_edge_count_before{};
  /// @brief Free edges remaining after sewing.
  uint32_t free_edge_count_after{};
  /// @brief Edge pairs successfully sewn.
  uint32_t sewn_edge_count{};
  /// @brief Edges shared by >2 faces.
  uint32_t multiple_edge_count{};
  /// @brief Degenerate edges detected or created.
  uint32_t degenerated_edge_count{};
  /// @brief Small faces removed by face analysis.
  uint32_t deleted_face_count{};
  /// @brief Pairs rejected for exceeding max_tolerance.
  uint32_t rejected_by_tolerance_count{};
  /// @brief Edges whose 3D and 2D curve parameterizations could not be made consistent.
  uint32_t same_parameter_failure_count{};
  /// @brief Measurements that failed or were only estimated.
  uint32_t measurement_failure_count{};
  /// @brief Graph edits rejected during sewing.
  uint32_t edit_failure_count{};

  explicit TopoSewResult(detail::UninitTag) noexcept {}

  TopoSewResult()
  {
    ::cgl_topo_sew_result_t aRaw{};
    ::cgl_topo_sew_result_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_sew_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_sew_result_t aRaw{};
    ::cgl_topo_sew_result_init(&aRaw);
    (void)theArena;
    aRaw.is_done = ((is_done) ? 1 : 0);
    aRaw.free_edge_count_before = free_edge_count_before;
    aRaw.free_edge_count_after = free_edge_count_after;
    aRaw.sewn_edge_count = sewn_edge_count;
    aRaw.multiple_edge_count = multiple_edge_count;
    aRaw.degenerated_edge_count = degenerated_edge_count;
    aRaw.deleted_face_count = deleted_face_count;
    aRaw.rejected_by_tolerance_count = rejected_by_tolerance_count;
    aRaw.same_parameter_failure_count = same_parameter_failure_count;
    aRaw.measurement_failure_count = measurement_failure_count;
    aRaw.edit_failure_count = edit_failure_count;
    return aRaw;
  }

  static TopoSewResult from_c(const ::cgl_topo_sew_result_t& theRaw)
  {
    TopoSewResult aOut(detail::UninitTag{});
    aOut.is_done = ((theRaw.is_done) != 0);
    aOut.free_edge_count_before = theRaw.free_edge_count_before;
    aOut.free_edge_count_after = theRaw.free_edge_count_after;
    aOut.sewn_edge_count = theRaw.sewn_edge_count;
    aOut.multiple_edge_count = theRaw.multiple_edge_count;
    aOut.degenerated_edge_count = theRaw.degenerated_edge_count;
    aOut.deleted_face_count = theRaw.deleted_face_count;
    aOut.rejected_by_tolerance_count = theRaw.rejected_by_tolerance_count;
    aOut.same_parameter_failure_count = theRaw.same_parameter_failure_count;
    aOut.measurement_failure_count = theRaw.measurement_failure_count;
    aOut.edit_failure_count = theRaw.edit_failure_count;
    return aOut;
  }
};

/// @brief One direct topology transition returned by child or parent traversal.
struct TopoStep
{
  /// @brief Active node at the other end of the link.
  NodeId node{};
  /// @brief Exact parent-owned ref, or invalid.
  RefId ref{};
  /// @brief Child placement contributed by this link.
  Transform3 local_transform{};
  /// @brief Child orientation contributed by this link.
  Orientation orientation{};
  /// @brief Reference-backed or structural link.
  TopoLinkKind link_kind{};

  ::cgl_topo_step_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_step_t aRaw{};
    (void)theArena;
    aRaw.node = (node).raw();
    aRaw.ref = (ref).raw();
    aRaw.local_transform = (local_transform).to_c(theArena);
    aRaw.orientation = static_cast<::cgl_orientation_t>(orientation);
    aRaw.link_kind = static_cast<::cgl_topo_link_kind_t>(link_kind);
    return aRaw;
  }

  static TopoStep from_c(const ::cgl_topo_step_t& theRaw)
  {
    TopoStep aOut;
    aOut.node = NodeId::from_c(theRaw.node);
    aOut.ref = RefId::from_c(theRaw.ref);
    aOut.local_transform = Transform3::from_c(theRaw.local_transform);
    aOut.orientation = static_cast<Orientation>(theRaw.orientation);
    aOut.link_kind = static_cast<TopoLinkKind>(theRaw.link_kind);
    return aOut;
  }
};

/// @brief One occurrence-sensitive topology visit, a fixed row of cgl_topo_explorer_next_n.
struct TopoVisit
{
  /// @brief Current active node.
  NodeId node{};
  /// @brief Adjacent node nearer the exploration root.
  NodeId predecessor{};
  /// @brief Exact incoming ref, or invalid.
  RefId ref{};
  /// @brief Number of traversed links from the root.
  uint32_t depth{};
  /// @brief Incoming link representation.
  TopoLinkKind link_kind{};
  /// @brief Explicit accumulated orientation.
  Orientation orientation{};
  /// @brief Padding; 0.
  int32_t reserved{};
  /// @brief Explicit accumulated transform.
  Transform3 transform{};

  ::cgl_topo_visit_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_visit_t aRaw{};
    (void)theArena;
    aRaw.node = (node).raw();
    aRaw.predecessor = (predecessor).raw();
    aRaw.ref = (ref).raw();
    aRaw.depth = depth;
    aRaw.link_kind = static_cast<::cgl_topo_link_kind_t>(link_kind);
    aRaw.orientation = static_cast<::cgl_orientation_t>(orientation);
    aRaw.reserved = reserved;
    aRaw.transform = (transform).to_c(theArena);
    return aRaw;
  }

  static TopoVisit from_c(const ::cgl_topo_visit_t& theRaw)
  {
    TopoVisit aOut;
    aOut.node = NodeId::from_c(theRaw.node);
    aOut.predecessor = NodeId::from_c(theRaw.predecessor);
    aOut.ref = RefId::from_c(theRaw.ref);
    aOut.depth = theRaw.depth;
    aOut.link_kind = static_cast<TopoLinkKind>(theRaw.link_kind);
    aOut.orientation = static_cast<Orientation>(theRaw.orientation);
    aOut.reserved = theRaw.reserved;
    aOut.transform = Transform3::from_c(theRaw.transform);
    return aOut;
  }
};

/// @brief Options for cgl_topo_wire_chamfer_2d_tds.
struct TopoWireChamfer2dOptions
{
  /// @brief Source planar Wire node ID.
  NodeId wire{};
  /// @brief Optional Vertex node IDs.
  std::vector<NodeId> vertices{};
  /// @brief Distance from corner along the first adjacent edge, in model units. Default 1.0.
  double distance1{};
  /// @brief Distance from corner along the second adjacent edge, in model units. Default 1.0.
  double distance2{};

  explicit TopoWireChamfer2dOptions(detail::UninitTag) noexcept {}

  TopoWireChamfer2dOptions()
  {
    ::cgl_topo_wire_chamfer_2d_options_t aRaw{};
    ::cgl_topo_wire_chamfer_2d_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_wire_chamfer_2d_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_wire_chamfer_2d_options_t aRaw{};
    ::cgl_topo_wire_chamfer_2d_options_init(&aRaw);
    (void)theArena;
    aRaw.wire = (wire).raw();
    if (!vertices.empty())
    {
      auto& aBuf = theArena.make_vec<::cgl_node_id_t>(vertices.size());
      for (const auto& anItem : vertices)
      {
        aBuf.push_back((anItem).raw());
      }
      aRaw.vertices = aBuf.data();
    }
    else
    {
      aRaw.vertices = nullptr;
    }
    aRaw.distance1 = distance1;
    aRaw.distance2 = distance2;
    aRaw.vertex_count = vertices.size();
    return aRaw;
  }

  static TopoWireChamfer2dOptions from_c(const ::cgl_topo_wire_chamfer_2d_options_t& theRaw)
  {
    TopoWireChamfer2dOptions aOut(detail::UninitTag{});
    aOut.wire = NodeId::from_c(theRaw.wire);
    if (theRaw.vertices != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.vertex_count);
      aOut.vertices.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.vertices.push_back(NodeId::from_c(theRaw.vertices[anIdx]));
      }
    }
    aOut.distance1 = theRaw.distance1;
    aOut.distance2 = theRaw.distance2;
    return aOut;
  }
};

/// @brief Options for cgl_topo_wire_offset_2d_tds.
struct TopoWireOffset2dOptions
{
  /// @brief Source Wire node ID.
  NodeId wire{};
  /// @brief Signed planar offset distance in model units; non-zero. Default 1.0.
  double distance{};
  /// @brief Corner join style. Default CGL_TOPO_WIRE_OFFSET_2D_JOIN_ARC.
  TopoWireOffset2dJoin join{};
  /// @brief Request an open offset result. Default false.
  bool open_result{};
  /// @brief Approximate input contours by arcs/segments. Default false.
  bool approximate{};

  explicit TopoWireOffset2dOptions(detail::UninitTag) noexcept {}

  TopoWireOffset2dOptions()
  {
    ::cgl_topo_wire_offset_2d_options_t aRaw{};
    ::cgl_topo_wire_offset_2d_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_topo_wire_offset_2d_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_topo_wire_offset_2d_options_t aRaw{};
    ::cgl_topo_wire_offset_2d_options_init(&aRaw);
    (void)theArena;
    aRaw.wire = (wire).raw();
    aRaw.distance = distance;
    aRaw.join = static_cast<::cgl_topo_wire_offset_2d_join_t>(join);
    aRaw.open_result = ((open_result) ? 1 : 0);
    aRaw.approximate = ((approximate) ? 1 : 0);
    return aRaw;
  }

  static TopoWireOffset2dOptions from_c(const ::cgl_topo_wire_offset_2d_options_t& theRaw)
  {
    TopoWireOffset2dOptions aOut(detail::UninitTag{});
    aOut.wire = NodeId::from_c(theRaw.wire);
    aOut.distance = theRaw.distance;
    aOut.join = static_cast<TopoWireOffset2dJoin>(theRaw.join);
    aOut.open_result = ((theRaw.open_result) != 0);
    aOut.approximate = ((theRaw.approximate) != 0);
    return aOut;
  }
};

/// @brief Copied values for a vertex's scalar state.
struct VertexView
{
  /// @brief 3D point in definition frame.
  Point3 point{};
  /// @brief Vertex tolerance.
  double tolerance{};

  explicit VertexView(detail::UninitTag) noexcept {}

  VertexView()
  {
    ::cgl_vertex_view_t aRaw{};
    ::cgl_vertex_view_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_vertex_view_t to_c(detail::Arena& theArena) const
  {
    ::cgl_vertex_view_t aRaw{};
    ::cgl_vertex_view_init(&aRaw);
    (void)theArena;
    aRaw.point = (point).to_c(theArena);
    aRaw.tolerance = tolerance;
    return aRaw;
  }

  static VertexView from_c(const ::cgl_vertex_view_t& theRaw)
  {
    VertexView aOut(detail::UninitTag{});
    aOut.point = Point3::from_c(theRaw.point);
    aOut.tolerance = theRaw.tolerance;
    return aOut;
  }
};

/// @brief Copied values for a wire's scalar state.
struct WireView
{
  /// @brief True if the wire is topologically closed.
  bool is_closed{};
  /// @brief Number of directed edge references in the wire.
  size_t edge_use_count{};
  /// @brief Number of distinct underlying edges.
  size_t distinct_edge_count{};

  explicit WireView(detail::UninitTag) noexcept {}

  WireView()
  {
    ::cgl_wire_view_t aRaw{};
    ::cgl_wire_view_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_wire_view_t to_c(detail::Arena& theArena) const
  {
    ::cgl_wire_view_t aRaw{};
    ::cgl_wire_view_init(&aRaw);
    (void)theArena;
    aRaw.is_closed = ((is_closed) ? 1 : 0);
    aRaw.edge_use_count = edge_use_count;
    aRaw.distinct_edge_count = distinct_edge_count;
    return aRaw;
  }

  static WireView from_c(const ::cgl_wire_view_t& theRaw)
  {
    WireView aOut(detail::UninitTag{});
    aOut.is_closed = ((theRaw.is_closed) != 0);
    aOut.edge_use_count = theRaw.edge_use_count;
    aOut.distinct_edge_count = theRaw.distinct_edge_count;
    return aOut;
  }
};

/// @brief Result of cgl_topo_coedge_uv_points.
struct TopoCoedgeUvPointsResult
{
  Point2 uv_start{};
  Point2 uv_end{};
};

/// @brief Result of cgl_topo_defeature_tds.
struct TopoDefeatureTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the defeatured root NodeId.
  NodeId root{};
};

/// @brief Result of cgl_topo_draft_faces_tds.
struct TopoDraftFacesTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the drafted root NodeId.
  NodeId root{};
};

/// @brief Result of cgl_topo_edge_same_parameter.
struct TopoEdgeSameParameterResult
{
  /// @brief 0 when not every use has been measured.
  bool has_same_parameter{};
  int32_t same_parameter{};
};

/// @brief Result of cgl_topo_edge_split.
struct TopoEdgeSplitResult
{
  /// @brief Receives the first sub-edge NodeId (start to split).
  NodeId edge1{};
  /// @brief Receives the second sub-edge NodeId (split to end).
  NodeId edge2{};
};

/// @brief Result of cgl_topo_face_to_arcs_tds.
struct TopoFaceToArcsTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the converted Face or Wire root.
  NodeId root{};
};

/// @brief Result of cgl_topo_face_uv_bounds.
struct TopoFaceUvBoundsResult
{
  double umin{};
  double umax{};
  double vmin{};
  double vmax{};
};

/// @brief Result of cgl_topo_face_uv_bounds_restricted.
struct TopoFaceUvBoundsRestrictedResult
{
  Point3 point{};
  Vector3 d1u{};
  Vector3 d1v{};
};

/// @brief Result of cgl_topo_fillet_tds.
struct TopoFilletTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  NodeId root{};
};

/// @brief Result of cgl_graph_bbox_many.
struct GraphBboxManyResult
{
  /// @brief An entry is written only when its status is success.
  std::vector<GraphBbox> boxes{};
  std::vector<Status> statuses{};
};

/// @brief Result of cgl_graph_bbox_many_tds.
struct GraphBboxManyTdsResult
{
  std::vector<GraphBbox> boxes{};
  std::vector<Status> statuses{};
};

/// @brief Result of cgl_graph_color_entries.
struct GraphColorEntriesResult
{
  std::vector<NodeId> nodes{};
  std::vector<ColorRgba> colors{};
};

/// @brief Result of cgl_graph_mass_properties_many.
struct GraphMassPropertiesManyResult
{
  /// @brief An entry is written only when its status is success.
  std::vector<GraphMassProperties> properties{};
  std::vector<Status> statuses{};
};

/// @brief Result of cgl_graph_mass_properties_many_tds.
struct GraphMassPropertiesManyTdsResult
{
  std::vector<GraphMassProperties> properties{};
  std::vector<Status> statuses{};
};

/// @brief Result of cgl_graph_material_get.
struct GraphMaterialGetResult
{
  MaterialInfo info{};
  std::optional<std::string> name{};
};

/// @brief Result of cgl_graph_revision_color_owners.
struct GraphRevisionColorOwnersResult
{
  std::vector<GraphItemUid> topology{};
  std::vector<SupplementalKey> supplements{};
};

/// @brief Result of cgl_graph_units_get.
struct GraphUnitsGetResult
{
  /// @brief Receives the unit state.
  UnitState state{};
  /// @brief Receives the scale to meters, or zero for unknown/mixed units.
  double length_unit_to_meter{};
};

/// @brief Result of cgl_io_ode_read.
struct IoOdeReadResult
{
  Graph graph{};
  /// @brief Receives the first root product of the graph. Without products it receives the first top-level definition (one without parents) of the highest kind present, so a graph holding only a solid reports that solid. For an empty graph it receives CGL_NODE_ID_INVALID. All root products: cgl_graph_root_products.
  NodeId root{};
  /// @brief Receives the detected kind on success.
  IoOdeKind kind{};
};

/// @brief Result of cgl_io_ode_read_memory.
struct IoOdeReadMemoryResult
{
  Graph graph{};
  /// @brief As cgl_io_ode_read.
  NodeId root{};
  /// @brief FILE or SNAPSHOT on success.
  IoOdeKind kind{};
};

/// @brief Result of cgl_io_ode_read_patch.
struct IoOdeReadPatchResult
{
  Graph graph{};
  /// @brief First root as for cgl_io_ode_read.
  NodeId root{};
};

/// @brief Result of cgl_topo_make_filling_patch_tds.
struct TopoMakeFillingPatchTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the filling patch face root NodeId.
  NodeId root{};
};

/// @brief Result of cgl_topo_make_filling_tds.
struct TopoMakeFillingTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the filling face root NodeId.
  NodeId root{};
};

/// @brief Result of cgl_topo_make_offset_features_tds.
struct TopoMakeOffsetFeaturesTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the offset result root NodeId.
  NodeId root{};
};

/// @brief Result of cgl_topo_mirrored.
struct TopoMirroredResult
{
  Graph graph{};
  NodeId root{};
};

/// @brief Result of cgl_topo_mirrored_tds.
struct TopoMirroredTdsResult
{
  /// @brief Receives a newly-allocated graph handle.
  Graph graph{};
  NodeId root{};
};

/// @brief Result of cgl_topo_param_range.
struct TopoParamRangeResult
{
  double first{};
  double last{};
};

/// @brief Result of cgl_topo_project_on_face_tds.
struct TopoProjectOnFaceTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the projected root NodeId.
  NodeId root{};
};

/// @brief Result of cgl_topo_sew_tds.
struct TopoSewTdsResult
{
  TopoSewResult result{};
  /// @brief Receives the root of the sewn shape, or root when nothing changed.
  NodeId root{};
};

/// @brief Result of cgl_topo_transformed.
struct TopoTransformedResult
{
  Graph graph{};
  NodeId root{};
};

/// @brief Result of cgl_topo_transformed_tds.
struct TopoTransformedTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the transformed root NodeId.
  NodeId root{};
};

class GraphRevisionDiff;
class GraphRevision;
class Classifier;

/// @brief Copied differences between two revisions.
class GraphRevisionDiff
{
public:
  GraphRevisionDiff() noexcept = default;
  ~GraphRevisionDiff() noexcept = default;
  GraphRevisionDiff(const GraphRevisionDiff&) = delete;
  GraphRevisionDiff& operator=(const GraphRevisionDiff&) = delete;
  GraphRevisionDiff(GraphRevisionDiff&&) noexcept = default;
  GraphRevisionDiff& operator=(GraphRevisionDiff&&) noexcept = default;

  static GraphRevisionDiff adopt(::cgl_graph_revision_diff_t* const theRaw) noexcept
  {
    return GraphRevisionDiff(theRaw);
  }
  void close() noexcept { myHandle.reset(); }
  bool is_open() const noexcept { return myHandle.is_open(); }
  explicit operator bool() const noexcept { return is_open(); }
  ::cgl_graph_revision_diff_t* raw() noexcept { return myHandle.get(); }
  const ::cgl_graph_revision_diff_t* raw() const noexcept { return myHandle.get(); }
  ::cgl_graph_revision_diff_t* release() noexcept { return myHandle.release(); }

  /// @brief Reports whether the graph header differs between the two revisions.
  /// A header-only edit has no node, reference, root or layer change, so this is its only trace.
  /// @see ::cgl_graph_revision_diff_header_changed
  inline int32_t header_changed() const;
  /// @brief Copies changed persistent layer GUIDs in native difference order.
  /// GUID bytes use canonical UUID field order. An undersized output is not modified.
  /// @see ::cgl_graph_revision_diff_layers
  inline std::vector<GraphGuid> layers() const;
  /// @brief Copies local-ID diagnostic mappings in native difference order.
  /// An undersized output is not modified. Local IDs address items in the result revision.
  /// @see ::cgl_graph_revision_diff_local_ids
  inline std::vector<GraphLocalIdRemap> local_ids() const;
  /// @brief Copies one created, modified, or removed node UID array from a difference.
  /// An undersized buffer is not modified.
  /// @see ::cgl_graph_revision_diff_node_uids
  inline std::vector<GraphUid> node_uids(GraphChangeKind kind) const;
  /// @brief Copies one created, modified, or removed reference UID array.
  /// An undersized output is not modified.
  /// @see ::cgl_graph_revision_diff_ref_uids
  inline std::vector<GraphRefUid> ref_uids(GraphChangeKind kind) const;
  /// @brief Copies product-root membership changes in native difference order.
  /// An undersized output is not modified.
  /// @see ::cgl_graph_revision_diff_roots
  inline std::vector<GraphRootChange> roots() const;
  /// @brief Copies changed supplemental-store GUIDs in native difference order.
  /// GUID bytes use canonical UUID field order. An undersized output is not modified.
  /// @see ::cgl_graph_revision_diff_supplements
  inline std::vector<GraphGuid> supplements() const;
  /// @brief Copies changed usage links in native difference order.
  /// An undersized output is not modified.
  /// @see ::cgl_graph_revision_diff_usage_links
  inline std::vector<GraphUsageLinkChange> usage_links() const;

private:
  explicit GraphRevisionDiff(::cgl_graph_revision_diff_t* const theRaw) noexcept
      : myHandle(theRaw)
  {
  }

  detail::Handle<::cgl_graph_revision_diff_t, &::cgl_graph_revision_diff_free, false> myHandle;
};

/// @brief Immutable validated state of one native graph.
class GraphRevision
{
public:
  GraphRevision() noexcept = default;
  ~GraphRevision() noexcept = default;
  GraphRevision(const GraphRevision&) = delete;
  GraphRevision& operator=(const GraphRevision&) = delete;
  GraphRevision(GraphRevision&&) noexcept = default;
  GraphRevision& operator=(GraphRevision&&) noexcept = default;

  static GraphRevision adopt(::cgl_graph_revision_t* const theRaw) noexcept
  {
    return GraphRevision(theRaw);
  }
  void close() noexcept { myHandle.reset(); }
  bool is_open() const noexcept { return myHandle.is_open(); }
  explicit operator bool() const noexcept { return is_open(); }
  ::cgl_graph_revision_t* raw() noexcept { return myHandle.get(); }
  const ::cgl_graph_revision_t* raw() const noexcept { return myHandle.get(); }
  ::cgl_graph_revision_t* release() noexcept { return myHandle.release(); }

  /// @brief Reads the active count of one captured color collection in constant time.
  /// Use this optional query once when a total is needed for a paged traversal. It does not decode records or allocate a result array.
  /// @see ::cgl_graph_revision_color_count
  inline size_t color_count(const GraphGuid& collection) const;
  /// @brief Copies one color by its complete durable key without restoring a graph.
  /// @see ::cgl_graph_revision_color_get
  inline ColorRgba color_get(const SupplementalKey& key) const;
  /// @brief Copies a bounded window of color definitions in increasing native counter order.
  /// Advance offset by the returned count. Fewer than limit rows, including an empty result at the end, finish the scan.
  /// @see ::cgl_graph_revision_color_items
  inline std::vector<GraphColorItem> color_items(const GraphGuid& collection, size_t offset, size_t limit) const;
  /// @brief Copies distinct authored assignment owners of one exact captured color.
  /// Repeated channels and style roles collapse per owner. Disabled fields and masked assignments remain authored uses. No inheritance, geometry projection, placement or topology restoration is performed. Graph UIDs belong to this revision's lineage. Supplemental keys retain complete collection identities. Topology owners follow native owner order; supplemental owners follow the first matching style in captured component/counter order.
  /// @see ::cgl_graph_revision_color_owners
  inline GraphRevisionColorOwnersResult color_owners(const SupplementalKey& key) const;
  /// @brief Copies captured component descriptors in native revision order.
  /// This reads retained metadata without restoring a graph, encoding components, computing hashes or decoding stored values. Later graph edits do not change it.
  /// @see ::cgl_graph_revision_components
  inline std::vector<GraphComponentInfo> components() const;
  /// @brief Copies a revision to a separately owned mutable graph.
  /// Editing the copy cannot change the revision or other copies. To keep an edit, capture the edited graph with cgl_graph_revision_create; to discard it, release that graph. IDs are graph-local and must be obtained from each copy.
  /// @see ::cgl_graph_revision_copy
  inline Graph copy() const;
  /// @brief Compares two immutable revisions from the same graph lineage.
  /// The result owns a copy of every field of the native revision difference and remains valid independently of either input revision. It is directional: the base is compared to the result revision.
  /// @see ::cgl_graph_revision_diff_create
  inline GraphRevisionDiff diff_create(const GraphRevision& result) const;
  /// @brief Copies a node or reference name from an immutable revision as UTF-8.
  /// The item UID belongs to the revision's graph lineage. No graph is restored. A stored empty name succeeds; a missing name returns NOT_FOUND.
  /// @see ::cgl_graph_revision_name_get
  inline std::string name_get(const GraphItemUid& item) const;
  /// @brief Copies the immutable revision's semantic hash.
  /// The hash covers authored graph state and excludes storage layout. Equal values mean the captured semantic state is unchanged.
  /// @see ::cgl_graph_revision_semantic_hash
  inline RevisionHash semantic_hash() const;
  /// @brief Writes a revision as changed pages against an optional base snapshot.
  /// The base snapshot must be the one this revision derives from.
  /// @see ::cgl_io_ode_write_patch
  inline void io_ode_write_patch(std::string_view patch_path, std::optional<std::string_view> base_snapshot_path = std::nullopt) const;
  /// @brief Writes an immutable revision as an ODE file or package.
  /// Content and kind follow cgl_io_ode_write. The revision is unchanged.
  /// @see ::cgl_io_ode_write_revision
  inline void io_ode_write_revision(std::string_view path, const IoOdeWriteOptions& options = {}) const;
  /// @brief Writes an immutable revision as a self-contained revision snapshot file.
  /// The snapshot can be loaded with cgl_io_ode_read (detected as CGL_IO_ODE_KIND_SNAPSHOT) and used as the base snapshot for cgl_io_ode_write_patch and cgl_io_ode_read_patch. Later edits to the source graph cannot affect the written revision.
  /// @see ::cgl_io_ode_write_snapshot
  inline void io_ode_write_snapshot(std::string_view path) const;

private:
  explicit GraphRevision(::cgl_graph_revision_t* const theRaw) noexcept
      : myHandle(theRaw)
  {
  }

  detail::Handle<::cgl_graph_revision_t, &::cgl_graph_revision_free, false> myHandle;
};

/// @brief Reusable point classifier for one placed solid.
class Classifier
{
public:
  Classifier() noexcept = default;
  ~Classifier() noexcept = default;
  Classifier(const Classifier&) = delete;
  Classifier& operator=(const Classifier&) = delete;
  Classifier(Classifier&&) noexcept = default;
  Classifier& operator=(Classifier&&) noexcept = default;

  static Classifier adopt(::cgl_topo_classifier_t* const theRaw, std::shared_ptr<detail::ParentSlot> theParent = nullptr)
  {
    return Classifier(theRaw, std::move(theParent));
  }
  void close() noexcept { myHandle.reset(); }
  bool is_open() const noexcept { return myHandle.is_open(); }
  explicit operator bool() const noexcept { return is_open(); }
  ::cgl_topo_classifier_t* raw() noexcept { return myHandle.get(); }
  const ::cgl_topo_classifier_t* raw() const noexcept { return myHandle.get(); }
  ::cgl_topo_classifier_t* release() noexcept { return myHandle.release(); }

  /// @brief Classifies a batch of points against the classifier's solid.
  /// Writes one class per point. A non-finite point yields CGL_TOPO_POINT_CLASS_UNKNOWN; so does a point the native classifier cannot decide. Neither fails the call.
  /// @see ::cgl_topo_classifier_classify
  inline std::vector<TopoPointClass> classify(const std::vector<Point3>& points, double tolerance);

private:
  Classifier(::cgl_topo_classifier_t* const theRaw, std::shared_ptr<detail::ParentSlot> theParent)
      : myHandle(theRaw, std::move(theParent))
  {
  }

  detail::DependentHandle<::cgl_topo_classifier_t, &::cgl_topo_classifier_free, true, false> myHandle;
};

inline int32_t GraphRevisionDiff::header_changed() const
{
  int32_t aOut_changed{};
  detail::check(::cgl_graph_revision_diff_header_changed(detail::require_handle(static_cast<const ::cgl_graph_revision_diff_t*>(myHandle.get()), "GraphRevisionDiff"), &aOut_changed));
  auto aLift_changed = aOut_changed;
  return aLift_changed;
}

inline std::vector<GraphGuid> GraphRevisionDiff::layers() const
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_graph_revision_diff_layers(detail::require_handle(static_cast<const ::cgl_graph_revision_diff_t*>(myHandle.get()), "GraphRevisionDiff"), nullptr, 0u, &aGrpCount_0));
  std::vector<::cgl_graph_guid_t> aBuf_guids(aGrpCount_0);
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_graph_revision_diff_layers(detail::require_handle(static_cast<const ::cgl_graph_revision_diff_t*>(myHandle.get()), "GraphRevisionDiff"), (aBuf_guids.empty() ? nullptr : aBuf_guids.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_guids.resize(aGrpCount_0);
  std::vector<GraphGuid> aLift_guids;
  aLift_guids.reserve(aBuf_guids.size());
  for (const auto& anItem : aBuf_guids) { aLift_guids.push_back(GraphGuid::from_c(anItem)); }
  return aLift_guids;
}

inline std::vector<GraphLocalIdRemap> GraphRevisionDiff::local_ids() const
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_graph_revision_diff_local_ids(detail::require_handle(static_cast<const ::cgl_graph_revision_diff_t*>(myHandle.get()), "GraphRevisionDiff"), nullptr, 0u, &aGrpCount_0));
  std::vector<::cgl_graph_local_id_remap_t> aBuf_remaps(aGrpCount_0);
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_graph_revision_diff_local_ids(detail::require_handle(static_cast<const ::cgl_graph_revision_diff_t*>(myHandle.get()), "GraphRevisionDiff"), (aBuf_remaps.empty() ? nullptr : aBuf_remaps.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_remaps.resize(aGrpCount_0);
  std::vector<GraphLocalIdRemap> aLift_remaps;
  aLift_remaps.reserve(aBuf_remaps.size());
  for (const auto& anItem : aBuf_remaps) { aLift_remaps.push_back(GraphLocalIdRemap::from_c(anItem)); }
  return aLift_remaps;
}

inline std::vector<GraphUid> GraphRevisionDiff::node_uids(GraphChangeKind kind) const
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_graph_revision_diff_node_uids(detail::require_handle(static_cast<const ::cgl_graph_revision_diff_t*>(myHandle.get()), "GraphRevisionDiff"), static_cast<::cgl_graph_change_kind_t>(kind), nullptr, 0u, &aGrpCount_0));
  std::vector<::cgl_graph_uid_t> aBuf_uids(aGrpCount_0);
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_graph_revision_diff_node_uids(detail::require_handle(static_cast<const ::cgl_graph_revision_diff_t*>(myHandle.get()), "GraphRevisionDiff"), static_cast<::cgl_graph_change_kind_t>(kind), (aBuf_uids.empty() ? nullptr : aBuf_uids.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_uids.resize(aGrpCount_0);
  std::vector<GraphUid> aLift_uids;
  aLift_uids.reserve(aBuf_uids.size());
  for (const auto& anItem : aBuf_uids) { aLift_uids.push_back(GraphUid::from_c(anItem)); }
  return aLift_uids;
}

inline std::vector<GraphRefUid> GraphRevisionDiff::ref_uids(GraphChangeKind kind) const
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_graph_revision_diff_ref_uids(detail::require_handle(static_cast<const ::cgl_graph_revision_diff_t*>(myHandle.get()), "GraphRevisionDiff"), static_cast<::cgl_graph_change_kind_t>(kind), nullptr, 0u, &aGrpCount_0));
  std::vector<::cgl_graph_ref_uid_t> aBuf_uids(aGrpCount_0);
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_graph_revision_diff_ref_uids(detail::require_handle(static_cast<const ::cgl_graph_revision_diff_t*>(myHandle.get()), "GraphRevisionDiff"), static_cast<::cgl_graph_change_kind_t>(kind), (aBuf_uids.empty() ? nullptr : aBuf_uids.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_uids.resize(aGrpCount_0);
  std::vector<GraphRefUid> aLift_uids;
  aLift_uids.reserve(aBuf_uids.size());
  for (const auto& anItem : aBuf_uids) { aLift_uids.push_back(GraphRefUid::from_c(anItem)); }
  return aLift_uids;
}

inline std::vector<GraphRootChange> GraphRevisionDiff::roots() const
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_graph_revision_diff_roots(detail::require_handle(static_cast<const ::cgl_graph_revision_diff_t*>(myHandle.get()), "GraphRevisionDiff"), nullptr, 0u, &aGrpCount_0));
  std::vector<::cgl_graph_root_change_t> aBuf_changes(aGrpCount_0);
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_graph_revision_diff_roots(detail::require_handle(static_cast<const ::cgl_graph_revision_diff_t*>(myHandle.get()), "GraphRevisionDiff"), (aBuf_changes.empty() ? nullptr : aBuf_changes.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_changes.resize(aGrpCount_0);
  std::vector<GraphRootChange> aLift_changes;
  aLift_changes.reserve(aBuf_changes.size());
  for (const auto& anItem : aBuf_changes) { aLift_changes.push_back(GraphRootChange::from_c(anItem)); }
  return aLift_changes;
}

inline std::vector<GraphGuid> GraphRevisionDiff::supplements() const
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_graph_revision_diff_supplements(detail::require_handle(static_cast<const ::cgl_graph_revision_diff_t*>(myHandle.get()), "GraphRevisionDiff"), nullptr, 0u, &aGrpCount_0));
  std::vector<::cgl_graph_guid_t> aBuf_guids(aGrpCount_0);
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_graph_revision_diff_supplements(detail::require_handle(static_cast<const ::cgl_graph_revision_diff_t*>(myHandle.get()), "GraphRevisionDiff"), (aBuf_guids.empty() ? nullptr : aBuf_guids.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_guids.resize(aGrpCount_0);
  std::vector<GraphGuid> aLift_guids;
  aLift_guids.reserve(aBuf_guids.size());
  for (const auto& anItem : aBuf_guids) { aLift_guids.push_back(GraphGuid::from_c(anItem)); }
  return aLift_guids;
}

inline std::vector<GraphUsageLinkChange> GraphRevisionDiff::usage_links() const
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_graph_revision_diff_usage_links(detail::require_handle(static_cast<const ::cgl_graph_revision_diff_t*>(myHandle.get()), "GraphRevisionDiff"), nullptr, 0u, &aGrpCount_0));
  std::vector<::cgl_graph_usage_link_change_t> aBuf_changes(aGrpCount_0);
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_graph_revision_diff_usage_links(detail::require_handle(static_cast<const ::cgl_graph_revision_diff_t*>(myHandle.get()), "GraphRevisionDiff"), (aBuf_changes.empty() ? nullptr : aBuf_changes.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_changes.resize(aGrpCount_0);
  std::vector<GraphUsageLinkChange> aLift_changes;
  aLift_changes.reserve(aBuf_changes.size());
  for (const auto& anItem : aBuf_changes) { aLift_changes.push_back(GraphUsageLinkChange::from_c(anItem)); }
  return aLift_changes;
}

inline size_t GraphRevision::color_count(const GraphGuid& collection) const
{
  detail::Arena aArena;
  size_t aOut_count{};
  detail::check(::cgl_graph_revision_color_count(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), (collection).to_c(aArena), &aOut_count));
  auto aLift_count = aOut_count;
  return aLift_count;
}

inline ColorRgba GraphRevision::color_get(const SupplementalKey& key) const
{
  detail::Arena aArena;
  const ::cgl_supplemental_key_t aIn_key = (key).to_c(aArena);
  ::cgl_color_rgba_t aOut_color{};
  detail::check(::cgl_graph_revision_color_get(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), &aIn_key, &aOut_color));
  auto aLift_color = ColorRgba::from_c(aOut_color);
  return aLift_color;
}

inline std::vector<GraphColorItem> GraphRevision::color_items(const GraphGuid& collection, size_t offset, size_t limit) const
{
  detail::Arena aArena;
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_graph_revision_color_items(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), (collection).to_c(aArena), offset, limit, nullptr, 0u, &aGrpCount_0));
  std::vector<::cgl_graph_color_item_t> aBuf_items(aGrpCount_0);
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_graph_revision_color_items(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), (collection).to_c(aArena), offset, limit, (aBuf_items.empty() ? nullptr : aBuf_items.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_items.resize(aGrpCount_0);
  std::vector<GraphColorItem> aLift_items;
  aLift_items.reserve(aBuf_items.size());
  for (const auto& anItem : aBuf_items) { aLift_items.push_back(GraphColorItem::from_c(anItem)); }
  return aLift_items;
}

inline GraphRevisionColorOwnersResult GraphRevision::color_owners(const SupplementalKey& key) const
{
  detail::Arena aArena;
  const ::cgl_supplemental_key_t aIn_key = (key).to_c(aArena);
  size_t aGrpCount_0 = 0u;
  size_t aGrpCount_1 = 0u;
  detail::check(::cgl_graph_revision_color_owners(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), &aIn_key, nullptr, 0u, &aGrpCount_0, nullptr, 0u, &aGrpCount_1));
  std::vector<::cgl_graph_item_uid_t> aBuf_topology(aGrpCount_0);
  std::vector<::cgl_supplemental_key_t> aBuf_supplements(aGrpCount_1);
  if (aGrpCount_0 != 0u || aGrpCount_1 != 0u)
  {
    detail::check(::cgl_graph_revision_color_owners(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), &aIn_key, (aBuf_topology.empty() ? nullptr : aBuf_topology.data()), aGrpCount_0, &aGrpCount_0, (aBuf_supplements.empty() ? nullptr : aBuf_supplements.data()), aGrpCount_1, &aGrpCount_1));
  }
  aBuf_topology.resize(aGrpCount_0);
  aBuf_supplements.resize(aGrpCount_1);
  std::vector<GraphItemUid> aLift_topology;
  aLift_topology.reserve(aBuf_topology.size());
  for (const auto& anItem : aBuf_topology) { aLift_topology.push_back(GraphItemUid::from_c(anItem)); }
  std::vector<SupplementalKey> aLift_supplements;
  aLift_supplements.reserve(aBuf_supplements.size());
  for (const auto& anItem : aBuf_supplements) { aLift_supplements.push_back(SupplementalKey::from_c(anItem)); }
  GraphRevisionColorOwnersResult aResult;
  aResult.topology = std::move(aLift_topology);
  aResult.supplements = std::move(aLift_supplements);
  return aResult;
}

inline std::vector<GraphComponentInfo> GraphRevision::components() const
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_graph_revision_components(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), nullptr, 0u, &aGrpCount_0));
  std::vector<::cgl_graph_component_info_t> aBuf_components(aGrpCount_0);
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_graph_revision_components(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), (aBuf_components.empty() ? nullptr : aBuf_components.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_components.resize(aGrpCount_0);
  std::vector<GraphComponentInfo> aLift_components;
  aLift_components.reserve(aBuf_components.size());
  for (const auto& anItem : aBuf_components) { aLift_components.push_back(GraphComponentInfo::from_c(anItem)); }
  return aLift_components;
}

inline Graph GraphRevision::copy() const
{
  ::cgl_graph_t* aOut_graph = nullptr;
  detail::check(::cgl_graph_revision_copy(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), &aOut_graph));
  auto aLift_graph = Graph::adopt(aOut_graph);
  return aLift_graph;
}

inline GraphRevisionDiff GraphRevision::diff_create(const GraphRevision& result) const
{
  ::cgl_graph_revision_diff_t* aOut_diff = nullptr;
  detail::check(::cgl_graph_revision_diff_create(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), detail::require_handle(result.raw(), "GraphRevision"), &aOut_diff));
  auto aLift_diff = GraphRevisionDiff::adopt(aOut_diff);
  return aLift_diff;
}

inline std::string GraphRevision::name_get(const GraphItemUid& item) const
{
  detail::Arena aArena;
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_graph_revision_name_get(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), (item).to_c(aArena), nullptr, 0u, &aGrpCount_0));
  std::vector<char> aBuf_name(aGrpCount_0, '\0');
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_graph_revision_name_get(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), (item).to_c(aArena), (aBuf_name.empty() ? nullptr : aBuf_name.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_name.resize(aGrpCount_0);
  std::string aLift_name;
  if (!aBuf_name.empty()) { aLift_name.assign(aBuf_name.data(), aBuf_name.back() == '\0' ? aBuf_name.size() - 1u : aBuf_name.size()); }
  return aLift_name;
}

inline RevisionHash GraphRevision::semantic_hash() const
{
  ::cgl_revision_hash_t aOut_hash{};
  detail::check(::cgl_graph_revision_semantic_hash(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), &aOut_hash));
  auto aLift_hash = RevisionHash::from_c(aOut_hash);
  return aLift_hash;
}

inline void GraphRevision::io_ode_write_patch(std::string_view patch_path, std::optional<std::string_view> base_snapshot_path) const
{
  detail::Arena aArena;
  const char* const aIn_patch_path = aArena.push_string(patch_path);
  const char* const aIn_base_snapshot_path = base_snapshot_path.has_value() ? aArena.push_string(*base_snapshot_path) : nullptr;
  detail::check(::cgl_io_ode_write_patch(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), aIn_patch_path, aIn_base_snapshot_path));
}

inline void GraphRevision::io_ode_write_revision(std::string_view path, const IoOdeWriteOptions& options) const
{
  detail::Arena aArena;
  const char* const aIn_path = aArena.push_string(path);
  const ::cgl_io_ode_write_options_t aIn_options = (options).to_c(aArena);
  detail::check(::cgl_io_ode_write_revision(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), aIn_path, &aIn_options));
}

inline void GraphRevision::io_ode_write_snapshot(std::string_view path) const
{
  detail::Arena aArena;
  const char* const aIn_path = aArena.push_string(path);
  detail::check(::cgl_io_ode_write_snapshot(detail::require_handle(static_cast<const ::cgl_graph_revision_t*>(myHandle.get()), "GraphRevision"), aIn_path));
}

inline std::vector<TopoPointClass> Classifier::classify(const std::vector<Point3>& points, double tolerance)
{
  detail::Arena aArena;
  auto& aArr_points = aArena.make_vec<::cgl_point3_t>(points.size());
  for (const auto& anItem : points) { aArr_points.push_back((anItem).to_c(aArena)); }
  const size_t aBatchCount = points.size();
  std::vector<::cgl_topo_point_class_t> aRow_classes(aBatchCount);
  detail::check(::cgl_topo_classifier_classify(myHandle.require("Classifier"), (aArr_points.empty() ? nullptr : aArr_points.data()), points.size(), tolerance, (aRow_classes.empty() ? nullptr : aRow_classes.data())));
  std::vector<TopoPointClass> aLift_classes;
  aLift_classes.reserve(aRow_classes.size());
  for (const auto& anItem : aRow_classes) { aLift_classes.push_back(static_cast<TopoPointClass>(anItem)); }
  return aLift_classes;
}

/// @brief Read-only topo operations bound to a Graph.
class GraphTopoConstView
{
public:
  explicit GraphTopoConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

  /// @brief Lists edges adjacent to edge through shared vertices.
  /// The input edge itself is not included.
  /// @see ::cgl_topo_adjacent_edges
  std::vector<NodeId> adjacent_edges(NodeId edge) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_adjacent_edges(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_adjacent_edges(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<NodeId> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(NodeId::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Lists faces adjacent to face through shared edges.
  /// The input face itself is not included.
  /// @see ::cgl_topo_adjacent_faces
  std::vector<NodeId> adjacent_faces(NodeId face) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_adjacent_faces(detail::require_handle(myOwner->raw(), "Graph"), (face).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_adjacent_faces(detail::require_handle(myOwner->raw(), "Graph"), (face).raw(), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<NodeId> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(NodeId::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Copies the axis hits on faces under root, computed on the rebuilt shape.
  /// The hit point, uv and parameter are exact. location is the face-domain state of the hit. normal is the face normal at the hit, reversed for a reversed face, and has_normal is 0 where the normal is undefined. Parameters are signed lengths in model units measured along axis from axis.location; tolerance is a model-unit distance to the face geometry.
  /// @see ::cgl_topo_axis_intersect_faces_tds
  std::vector<TopoAxisHit> axis_intersect_faces_tds(NodeId root, const Axis1Placement& axis, double min_parameter, double max_parameter, double tolerance) const
  {
    detail::Arena aArena;
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_axis_intersect_faces_tds(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), (axis).to_c(aArena), min_parameter, max_parameter, tolerance, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_topo_axis_hit_t> aBuf_hits(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_axis_intersect_faces_tds(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), (axis).to_c(aArena), min_parameter, max_parameter, tolerance, (aBuf_hits.empty() ? nullptr : aBuf_hits.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_hits.resize(aGrpCount_0);
    std::vector<TopoAxisHit> aLift_hits;
    aLift_hits.reserve(aBuf_hits.size());
    for (const auto& anItem : aBuf_hits) { aLift_hits.push_back(TopoAxisHit::from_c(anItem)); }
    return aLift_hits;
  }

  /// @brief Creates a point classifier for a placed solid using the native solid classifier.
  /// Placement moves the solid; points are given in the placed frame.
  /// @see ::cgl_topo_classifier_create
  Classifier classifier_create(NodeId solid, const std::optional<Transform3>& placement = std::nullopt) const
  {
    detail::Arena aArena;
    ::cgl_transform3_t aOpt_placement{};
    const ::cgl_transform3_t* aIn_placement = nullptr;
    if (placement.has_value()) { aOpt_placement = (*placement).to_c(aArena); aIn_placement = &aOpt_placement; }
    ::cgl_topo_classifier_t* aOut_classifier = nullptr;
    detail::check(::cgl_topo_classifier_create(detail::require_handle(myOwner->raw(), "Graph"), (solid).raw(), aIn_placement, &aOut_classifier));
    auto aLift_classifier = Classifier::adopt(aOut_classifier, myOwner->detail_parent_slot());
    return aLift_classifier;
  }

  /// @brief Creates a point classifier for a placed solid.
  /// The solid is rebuilt as a shape; the result is a cgl_topo_classifier_t with the lifetime, staleness, classification and release rules of cgl_topo_classifier_create. A point the classifier cannot decide reports CGL_TOPO_POINT_CLASS_UNKNOWN.
  /// @see ::cgl_topo_classifier_create_tds
  Classifier classifier_create_tds(NodeId solid, const std::optional<Transform3>& placement = std::nullopt) const
  {
    detail::Arena aArena;
    ::cgl_transform3_t aOpt_placement{};
    const ::cgl_transform3_t* aIn_placement = nullptr;
    if (placement.has_value()) { aOpt_placement = (*placement).to_c(aArena); aIn_placement = &aOpt_placement; }
    ::cgl_topo_classifier_t* aOut_classifier = nullptr;
    detail::check(::cgl_topo_classifier_create_tds(detail::require_handle(myOwner->raw(), "Graph"), (solid).raw(), aIn_placement, &aOut_classifier));
    auto aLift_classifier = Classifier::adopt(aOut_classifier, myOwner->detail_parent_slot());
    return aLift_classifier;
  }

  /// @brief Returns the parent edge of a coedge.
  /// @see ::cgl_topo_coedge_edge_of
  NodeId coedge_edge_of(NodeId coedge) const
  {
    ::cgl_node_id_t aOut_edge{};
    detail::check(::cgl_topo_coedge_edge_of(detail::require_handle(myOwner->raw(), "Graph"), (coedge).raw(), &aOut_edge));
    auto aLift_edge = NodeId::from_c(aOut_edge);
    return aLift_edge;
  }

  /// @brief Returns the parent face of a coedge.
  /// @see ::cgl_topo_coedge_face_of
  NodeId coedge_face_of(NodeId coedge) const
  {
    ::cgl_node_id_t aOut_face{};
    detail::check(::cgl_topo_coedge_face_of(detail::require_handle(myOwner->raw(), "Graph"), (coedge).raw(), &aOut_face));
    auto aLift_face = NodeId::from_c(aOut_face);
    return aLift_face;
  }

  /// @brief Returns whether a coedge has a 2D curve on its face surface (pcurve).
  /// @see ::cgl_topo_coedge_has_pcurve
  bool coedge_has_pcurve(NodeId coedge) const
  {
    int32_t aOut_has_pcurve{};
    detail::check(::cgl_topo_coedge_has_pcurve(detail::require_handle(myOwner->raw(), "Graph"), (coedge).raw(), &aOut_has_pcurve));
    auto aLift_has_pcurve = ((aOut_has_pcurve) != 0);
    return aLift_has_pcurve;
  }

  /// @brief Returns whether a coedge has a polygon-on-surface discretization.
  /// @see ::cgl_topo_coedge_has_polygon_on_surface
  int32_t coedge_has_polygon_on_surface(NodeId coedge) const
  {
    int32_t aOut_has_polygon_on_surface{};
    detail::check(::cgl_topo_coedge_has_polygon_on_surface(detail::require_handle(myOwner->raw(), "Graph"), (coedge).raw(), &aOut_has_polygon_on_surface));
    auto aLift_has_polygon_on_surface = aOut_has_polygon_on_surface;
    return aLift_has_polygon_on_surface;
  }

  /// @brief Returns whether a coedge is reversed (senses its parent edge in the opposite direction).
  /// @see ::cgl_topo_coedge_is_reversed
  bool coedge_is_reversed(NodeId coedge) const
  {
    int32_t aOut_is_reversed{};
    detail::check(::cgl_topo_coedge_is_reversed(detail::require_handle(myOwner->raw(), "Graph"), (coedge).raw(), &aOut_is_reversed));
    auto aLift_is_reversed = ((aOut_is_reversed) != 0);
    return aLift_is_reversed;
  }

  /// @brief Returns whether a coedge is a seam (closed-surface) edge.
  /// @see ::cgl_topo_coedge_is_seam
  bool coedge_is_seam(NodeId coedge) const
  {
    int32_t aOut_is_seam{};
    detail::check(::cgl_topo_coedge_is_seam(detail::require_handle(myOwner->raw(), "Graph"), (coedge).raw(), &aOut_is_seam));
    auto aLift_is_seam = ((aOut_is_seam) != 0);
    return aLift_is_seam;
  }

  /// @brief Returns the full orientation (FORWARD/REVERSED/INTERNAL/EXTERNAL) of a coedge.
  /// Unlike cgl_topo_coedge_is_reversed, which only tests the REVERSED flag, this returns the complete orientation value.
  /// @see ::cgl_topo_coedge_orientation
  Orientation coedge_orientation(NodeId coedge) const
  {
    ::cgl_orientation_t aOut_orientation{};
    detail::check(::cgl_topo_coedge_orientation(detail::require_handle(myOwner->raw(), "Graph"), (coedge).raw(), &aOut_orientation));
    auto aLift_orientation = static_cast<Orientation>(aOut_orientation);
    return aLift_orientation;
  }

  /// @brief Returns the paired coedge for a seam edge.
  /// @see ::cgl_topo_coedge_seam_pair
  NodeId coedge_seam_pair(NodeId coedge) const
  {
    ::cgl_node_id_t aOut_pair{};
    detail::check(::cgl_topo_coedge_seam_pair(detail::require_handle(myOwner->raw(), "Graph"), (coedge).raw(), &aOut_pair));
    auto aLift_pair = NodeId::from_c(aOut_pair);
    return aLift_pair;
  }

  /// @brief Returns the UV points at the start and end of a coedge on its parent face surface.
  /// @see ::cgl_topo_coedge_uv_points
  TopoCoedgeUvPointsResult coedge_uv_points(NodeId coedge) const
  {
    ::cgl_point2_t aOut_uv_start{};
    ::cgl_point2_t aOut_uv_end{};
    detail::check(::cgl_topo_coedge_uv_points(detail::require_handle(myOwner->raw(), "Graph"), (coedge).raw(), &aOut_uv_start, &aOut_uv_end));
    auto aLift_uv_start = Point2::from_c(aOut_uv_start);
    auto aLift_uv_end = Point2::from_c(aOut_uv_end);
    TopoCoedgeUvPointsResult aResult;
    aResult.uv_start = std::move(aLift_uv_start);
    aResult.uv_end = std::move(aLift_uv_end);
    return aResult;
  }

  /// @brief Fills view with the current scalar state of coedge.
  /// @see ::cgl_topo_coedge_view
  CoedgeView coedge_view(NodeId coedge) const
  {
    ::cgl_coedge_view_t aOut_view{};
    ::cgl_coedge_view_init(&aOut_view);
    detail::check(::cgl_topo_coedge_view(detail::require_handle(myOwner->raw(), "Graph"), (coedge).raw(), &aOut_view));
    auto aLift_view = CoedgeView::from_c(aOut_view);
    return aLift_view;
  }

  /// @brief Copies the active coedges directly owned by a loop.
  /// @see ::cgl_topo_coedges_of_loop
  std::vector<NodeId> coedges_of_loop(NodeId loop) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_coedges_of_loop(detail::require_handle(myOwner->raw(), "Graph"), (loop).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_coedges(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_coedges_of_loop(detail::require_handle(myOwner->raw(), "Graph"), (loop).raw(), (aBuf_coedges.empty() ? nullptr : aBuf_coedges.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_coedges.resize(aGrpCount_0);
    std::vector<NodeId> aLift_coedges;
    aLift_coedges.reserve(aBuf_coedges.size());
    for (const auto& anItem : aBuf_coedges) { aLift_coedges.push_back(NodeId::from_c(anItem)); }
    return aLift_coedges;
  }

  /// @brief Returns the number of children (direct references) in a compound.
  /// @see ::cgl_topo_compound_child_count
  uint32_t compound_child_count(NodeId compound) const
  {
    uint32_t aOut_count{};
    detail::check(::cgl_topo_compound_child_count(detail::require_handle(myOwner->raw(), "Graph"), (compound).raw(), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Fills view with the current scalar state of compound.
  /// @see ::cgl_topo_compound_view
  CompoundView compound_view(NodeId compound) const
  {
    ::cgl_compound_view_t aOut_view{};
    ::cgl_compound_view_init(&aOut_view);
    detail::check(::cgl_topo_compound_view(detail::require_handle(myOwner->raw(), "Graph"), (compound).raw(), &aOut_view));
    auto aLift_view = CompoundView::from_c(aOut_view);
    return aLift_view;
  }

  /// @brief Returns the number of solids in a compsolid.
  /// @see ::cgl_topo_compsolid_solid_count
  uint32_t compsolid_solid_count(NodeId compsolid) const
  {
    uint32_t aOut_count{};
    detail::check(::cgl_topo_compsolid_solid_count(detail::require_handle(myOwner->raw(), "Graph"), (compsolid).raw(), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Removes selected features from options->root.
  /// Output is a new graph; the input graph is not modified. Each selected node may be a Face, Shell, Solid, CompSolid, or Compound. Non-face selections are expanded to their contained faces before the defeaturing algorithm runs.
  /// @see ::cgl_topo_defeature_tds
  TopoDefeatureTdsResult defeature_tds(const TopoDefeatureOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_defeature_options_t aIn_options = (options).to_c(aArena);
    ::cgl_graph_t* aOut_graph = nullptr;
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_topo_defeature_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, &aOut_graph, &aOut_root));
    auto aLift_graph = Graph::adopt(aOut_graph);
    auto aLift_root = NodeId::from_c(aOut_root);
    TopoDefeatureTdsResult aResult;
    aResult.graph = std::move(aLift_graph);
    aResult.root = std::move(aLift_root);
    return aResult;
  }

  /// @brief Applies a draft angle to selected faces of a shape.
  /// Output is a new graph; the input graph is not modified.
  /// @see ::cgl_topo_draft_faces_tds
  TopoDraftFacesTdsResult draft_faces_tds(const TopoDraftFacesOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_draft_faces_options_t aIn_options = (options).to_c(aArena);
    ::cgl_graph_t* aOut_graph = nullptr;
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_topo_draft_faces_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, &aOut_graph, &aOut_root));
    auto aLift_graph = Graph::adopt(aOut_graph);
    auto aLift_root = NodeId::from_c(aOut_root);
    TopoDraftFacesTdsResult aResult;
    aResult.graph = std::move(aLift_graph);
    aResult.root = std::move(aLift_root);
    return aResult;
  }

  /// @brief Returns the native regularity label for two faces at their shared edge.
  /// Faces on distinct support surfaces receive a conservative C0 label; G1/G2 contact is not evaluated. The output remains unchanged when a label is unavailable.
  /// @see ::cgl_topo_edge_continuity
  Continuity edge_continuity(NodeId edge, NodeId first_face, NodeId second_face) const
  {
    ::cgl_continuity_t aOut_continuity{};
    detail::check(::cgl_topo_edge_continuity(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), (first_face).raw(), (second_face).raw(), &aOut_continuity));
    auto aLift_continuity = static_cast<Continuity>(aOut_continuity);
    return aLift_continuity;
  }

  /// @brief Returns the curve kind of an edge's 3D curve.
  /// Edges without a 3D curve return CGL_CURVE_KIND_UNDEFINED.
  /// @see ::cgl_topo_edge_curve_kind
  CurveKind edge_curve_kind(NodeId edge) const
  {
    ::cgl_curve_kind_t aOut_kind{};
    detail::check(::cgl_topo_edge_curve_kind(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), &aOut_kind));
    auto aLift_kind = static_cast<CurveKind>(aOut_kind);
    return aLift_kind;
  }

  /// @brief Returns the end vertex of an edge.
  /// @see ::cgl_topo_edge_end_vertex
  NodeId edge_end_vertex(NodeId edge) const
  {
    ::cgl_node_id_t aOut_vertex{};
    detail::check(::cgl_topo_edge_end_vertex(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), &aOut_vertex));
    auto aLift_vertex = NodeId::from_c(aOut_vertex);
    return aLift_vertex;
  }

  /// @brief Returns the number of faces referencing an edge.
  /// @see ::cgl_topo_edge_face_count
  uint32_t edge_face_count(NodeId edge) const
  {
    uint32_t aOut_count{};
    detail::check(::cgl_topo_edge_face_count(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Finds the unique coedge belonging to the given (edge, face) pair.
  /// Scans the edge's incident coedges in O(number of incident uses). No match or multiple matches return CGL_NOT_FOUND and leave the output unchanged. For repeated uses, enumerate the face loops and their coedges with cgl_topo_loops_of_face and cgl_topo_coedges_of_loop to select the exact coedge.
  /// @see ::cgl_topo_edge_find_coedge_on_face
  NodeId edge_find_coedge_on_face(NodeId edge, NodeId face) const
  {
    ::cgl_node_id_t aOut_coedge{};
    detail::check(::cgl_topo_edge_find_coedge_on_face(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), (face).raw(), &aOut_coedge));
    auto aLift_coedge = NodeId::from_c(aOut_coedge);
    return aLift_coedge;
  }

  /// @brief Finds the unique coedge for an (edge, face, orientation) triple.
  /// Scans the edge's incident coedges in O(number of incident uses). The orientation filter can distinguish opposite uses of a seam edge. No match or multiple matches with the same orientation return CGL_NOT_FOUND and leave the output unchanged. Enumerate the face loops and their coedges with cgl_topo_loops_of_face and cgl_topo_coedges_of_loop when the filter does not select one exact use.
  /// @see ::cgl_topo_edge_find_coedge_on_face_oriented
  NodeId edge_find_coedge_on_face_oriented(NodeId edge, NodeId face, Orientation orientation) const
  {
    ::cgl_node_id_t aOut_coedge{};
    detail::check(::cgl_topo_edge_find_coedge_on_face_oriented(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), (face).raw(), static_cast<::cgl_orientation_t>(orientation), &aOut_coedge));
    auto aLift_coedge = NodeId::from_c(aOut_coedge);
    return aLift_coedge;
  }

  /// @brief Returns whether a native regularity label is available for two face contexts.
  /// Active faces that do not share edge return success with flag 0. This query does not evaluate G1/G2 contact.
  /// @see ::cgl_topo_edge_has_continuity
  int32_t edge_has_continuity(NodeId edge, NodeId first_face, NodeId second_face) const
  {
    int32_t aOut_has_continuity{};
    detail::check(::cgl_topo_edge_has_continuity(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), (first_face).raw(), (second_face).raw(), &aOut_has_continuity));
    auto aLift_has_continuity = aOut_has_continuity;
    return aLift_has_continuity;
  }

  /// @brief Returns whether an edge has a 3D curve.
  /// @see ::cgl_topo_edge_has_curve
  bool edge_has_curve(NodeId edge) const
  {
    int32_t aOut_has_curve{};
    detail::check(::cgl_topo_edge_has_curve(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), &aOut_has_curve));
    auto aLift_has_curve = ((aOut_has_curve) != 0);
    return aLift_has_curve;
  }

  /// @brief Returns whether an edge has a 3D polygon discretization.
  /// @see ::cgl_topo_edge_has_polygon3d
  int32_t edge_has_polygon3d(NodeId edge) const
  {
    int32_t aOut_has_polygon3d{};
    detail::check(::cgl_topo_edge_has_polygon3d(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), &aOut_has_polygon3d));
    auto aLift_has_polygon3d = aOut_has_polygon3d;
    return aLift_has_polygon3d;
  }

  /// @brief Returns whether an edge is a boundary edge (belongs to exactly 1 face).
  /// @see ::cgl_topo_edge_is_boundary
  bool edge_is_boundary(NodeId edge) const
  {
    int32_t aOut_is_boundary{};
    detail::check(::cgl_topo_edge_is_boundary(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), &aOut_is_boundary));
    auto aLift_is_boundary = ((aOut_is_boundary) != 0);
    return aLift_is_boundary;
  }

  /// @brief Returns whether an edge is degenerated.
  /// @see ::cgl_topo_edge_is_degenerated
  bool edge_is_degenerated(NodeId edge) const
  {
    int32_t aOut_is_degenerated{};
    detail::check(::cgl_topo_edge_is_degenerated(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), &aOut_is_degenerated));
    auto aLift_is_degenerated = ((aOut_is_degenerated) != 0);
    return aLift_is_degenerated;
  }

  /// @brief Returns whether an edge is manifold (shared by exactly two faces).
  /// @see ::cgl_topo_edge_is_manifold
  bool edge_is_manifold(NodeId edge) const
  {
    int32_t aOut_is_manifold{};
    detail::check(::cgl_topo_edge_is_manifold(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), &aOut_is_manifold));
    auto aLift_is_manifold = ((aOut_is_manifold) != 0);
    return aLift_is_manifold;
  }

  /// @brief Returns whether an edge is a seam edge on a given face.
  /// A seam edge bounds the periodic seam of the face, e.g. the join on a cylindrical or spherical face.
  /// @see ::cgl_topo_edge_is_seam_on_face
  bool edge_is_seam_on_face(NodeId edge, NodeId face) const
  {
    int32_t aOut_is_seam{};
    detail::check(::cgl_topo_edge_is_seam_on_face(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), (face).raw(), &aOut_is_seam));
    auto aLift_is_seam = ((aOut_is_seam) != 0);
    return aLift_is_seam;
  }

  /// @brief Returns the native maximum regularity label across incident face contexts.
  /// Uses the graph-owned native regularity cache without changing topology or geometry. This does not evaluate G1/G2 contact. No incident regularity returns NOT_FOUND and leaves the output unchanged. Enum numeric values do not rank labels.
  /// @see ::cgl_topo_edge_max_continuity
  Continuity edge_max_continuity(NodeId edge) const
  {
    ::cgl_continuity_t aOut_continuity{};
    detail::check(::cgl_topo_edge_max_continuity(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), &aOut_continuity));
    auto aLift_continuity = static_cast<Continuity>(aOut_continuity);
    return aLift_continuity;
  }

  /// @brief Returns whether the 2D and 3D curve parameterizations agree on every coedge use of an edge.
  /// Each coedge records whether its 2D and 3D curve parameterizations agree: true, false, or not measured. A standalone edge has no coedge uses.
  /// @see ::cgl_topo_edge_same_parameter
  TopoEdgeSameParameterResult edge_same_parameter(NodeId edge) const
  {
    int32_t aOut_has_same_parameter{};
    int32_t aOut_same_parameter{};
    detail::check(::cgl_topo_edge_same_parameter(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), &aOut_has_same_parameter, &aOut_same_parameter));
    auto aLift_has_same_parameter = ((aOut_has_same_parameter) != 0);
    auto aLift_same_parameter = aOut_same_parameter;
    TopoEdgeSameParameterResult aResult;
    aResult.has_same_parameter = std::move(aLift_has_same_parameter);
    aResult.same_parameter = std::move(aLift_same_parameter);
    return aResult;
  }

  /// @brief Returns whether every coedge use of an edge has the same parameter range as its edge.
  /// A standalone edge has no coedge uses, so this property is unavailable.
  /// @see ::cgl_topo_edge_same_range
  bool edge_same_range(NodeId edge) const
  {
    int32_t aOut_has_same_range{};
    detail::check(::cgl_topo_edge_same_range(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), &aOut_has_same_range));
    auto aLift_has_same_range = ((aOut_has_same_range) != 0);
    return aLift_has_same_range;
  }

  /// @brief Returns the start vertex of an edge.
  /// @see ::cgl_topo_edge_start_vertex
  NodeId edge_start_vertex(NodeId edge) const
  {
    ::cgl_node_id_t aOut_vertex{};
    detail::check(::cgl_topo_edge_start_vertex(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), &aOut_vertex));
    auto aLift_vertex = NodeId::from_c(aOut_vertex);
    return aLift_vertex;
  }

  /// @brief Reads every exact use of selected edges in one solid definition.
  /// Selects the uses of all listed edges in one pass. Rows follow requested edge order, then use order. Seams and repeated uses remain distinct; no manifoldness, geometry, material side or fillet radius is certified. The graph is unchanged. Copied rows survive later queries, while their IDs require the source graph and unchanged revision for use.
  /// @see ::cgl_topo_edge_uses
  std::vector<TopoEdgeUse> edge_uses(NodeId solid, const std::vector<NodeId>& edges) const
  {
    detail::Arena aArena;
    auto& aArr_edges = aArena.make_vec<::cgl_node_id_t>(edges.size());
    for (const auto& anItem : edges) { aArr_edges.push_back((anItem).raw()); }
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_edge_uses(detail::require_handle(myOwner->raw(), "Graph"), (solid).raw(), (aArr_edges.empty() ? nullptr : aArr_edges.data()), edges.size(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_topo_edge_use_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_edge_uses(detail::require_handle(myOwner->raw(), "Graph"), (solid).raw(), (aArr_edges.empty() ? nullptr : aArr_edges.data()), edges.size(), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<TopoEdgeUse> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(TopoEdgeUse::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Returns the number of vertices on an edge.
  /// @see ::cgl_topo_edge_vertex_count
  uint32_t edge_vertex_count(NodeId edge) const
  {
    uint32_t aOut_count{};
    detail::check(::cgl_topo_edge_vertex_count(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Fills view with the current scalar state of edge.
  /// Concurrent graph mutation is unsupported.
  /// @see ::cgl_topo_edge_view
  EdgeView edge_view(NodeId edge) const
  {
    ::cgl_edge_view_t aOut_view{};
    ::cgl_edge_view_init(&aOut_view);
    detail::check(::cgl_topo_edge_view(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), &aOut_view));
    auto aLift_view = EdgeView::from_c(aOut_view);
    return aLift_view;
  }

  /// @brief Copies the distinct active edges referenced by a wire.
  /// Repeated uses of one edge are returned once.
  /// @see ::cgl_topo_edges_of_wire
  std::vector<NodeId> edges_of_wire(NodeId wire) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_edges_of_wire(detail::require_handle(myOwner->raw(), "Graph"), (wire).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_edges(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_edges_of_wire(detail::require_handle(myOwner->raw(), "Graph"), (wire).raw(), (aBuf_edges.empty() ? nullptr : aBuf_edges.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_edges.resize(aGrpCount_0);
    std::vector<NodeId> aLift_edges;
    aLift_edges.reserve(aBuf_edges.size());
    for (const auto& anItem : aBuf_edges) { aLift_edges.push_back(NodeId::from_c(anItem)); }
    return aLift_edges;
  }

  /// @brief Returns whether a face has a surface.
  /// @see ::cgl_topo_face_has_surface
  bool face_has_surface(NodeId face) const
  {
    int32_t aOut_has_surface{};
    detail::check(::cgl_topo_face_has_surface(detail::require_handle(myOwner->raw(), "Graph"), (face).raw(), &aOut_has_surface));
    auto aLift_has_surface = ((aOut_has_surface) != 0);
    return aLift_has_surface;
  }

  /// @brief Returns whether a face has a triangulation.
  /// @see ::cgl_topo_face_has_triangulation
  bool face_has_triangulation(NodeId face) const
  {
    int32_t aOut_has_triangulation{};
    detail::check(::cgl_topo_face_has_triangulation(detail::require_handle(myOwner->raw(), "Graph"), (face).raw(), &aOut_has_triangulation));
    auto aLift_has_triangulation = ((aOut_has_triangulation) != 0);
    return aLift_has_triangulation;
  }

  /// @brief Copies the branches of the last cgl_topo_intersect_faces call.
  /// @see ::cgl_topo_face_intersection_branches
  std::vector<TopoFaceIntersectionBranch> face_intersection_branches() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_face_intersection_branches(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_topo_face_intersection_branch_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_face_intersection_branches(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<TopoFaceIntersectionBranch> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(TopoFaceIntersectionBranch::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Copies the segments of the last cgl_topo_intersect_faces call.
  /// @see ::cgl_topo_face_intersection_segments
  std::vector<TopoFaceIntersectionSegment> face_intersection_segments() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_face_intersection_segments(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_topo_face_intersection_segment_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_face_intersection_segments(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<TopoFaceIntersectionSegment> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(TopoFaceIntersectionSegment::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Copies the vertices of the last cgl_topo_intersect_faces call. Records are written whole.
  /// @see ::cgl_topo_face_intersection_vertices
  std::vector<TopoFaceIntersectionVertex> face_intersection_vertices() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_face_intersection_vertices(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_topo_face_intersection_vertex_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_face_intersection_vertices(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<TopoFaceIntersectionVertex> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(TopoFaceIntersectionVertex::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Returns the number of boundary loops on a face.
  /// @see ::cgl_topo_face_loop_count
  uint32_t face_loop_count(NodeId face) const
  {
    uint32_t aOut_count{};
    detail::check(::cgl_topo_face_loop_count(detail::require_handle(myOwner->raw(), "Graph"), (face).raw(), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Returns the surface kind carried by a face.
  /// Faces without a surface return CGL_SURFACE_KIND_UNDEFINED.
  /// @see ::cgl_topo_face_surface_kind
  SurfaceKind face_surface_kind(NodeId face) const
  {
    ::cgl_surface_kind_t aOut_kind{};
    detail::check(::cgl_topo_face_surface_kind(detail::require_handle(myOwner->raw(), "Graph"), (face).raw(), &aOut_kind));
    auto aLift_kind = static_cast<SurfaceKind>(aOut_kind);
    return aLift_kind;
  }

  /// @brief Converts planar face or wire boundaries to line and circular-arc edges.
  /// Output is a new graph; the input graph is not modified. Face input returns a Face root. Wire input must be closed and planar enough to define a support face; the returned root is the converted outer Wire.
  /// @see ::cgl_topo_face_to_arcs_tds
  TopoFaceToArcsTdsResult face_to_arcs_tds(const TopoFaceToArcsOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_face_to_arcs_options_t aIn_options = (options).to_c(aArena);
    ::cgl_graph_t* aOut_graph = nullptr;
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_topo_face_to_arcs_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, &aOut_graph, &aOut_root));
    auto aLift_graph = Graph::adopt(aOut_graph);
    auto aLift_root = NodeId::from_c(aOut_root);
    TopoFaceToArcsTdsResult aResult;
    aResult.graph = std::move(aLift_graph);
    aResult.root = std::move(aLift_root);
    return aResult;
  }

  /// @brief Returns the UV parameter bounds of a face.
  /// @see ::cgl_topo_face_uv_bounds
  TopoFaceUvBoundsResult face_uv_bounds(NodeId face) const
  {
    double aOut_umin{};
    double aOut_umax{};
    double aOut_vmin{};
    double aOut_vmax{};
    detail::check(::cgl_topo_face_uv_bounds(detail::require_handle(myOwner->raw(), "Graph"), (face).raw(), &aOut_umin, &aOut_umax, &aOut_vmin, &aOut_vmax));
    auto aLift_umin = aOut_umin;
    auto aLift_umax = aOut_umax;
    auto aLift_vmin = aOut_vmin;
    auto aLift_vmax = aOut_vmax;
    TopoFaceUvBoundsResult aResult;
    aResult.umin = std::move(aLift_umin);
    aResult.umax = std::move(aLift_umax);
    aResult.vmin = std::move(aLift_vmin);
    aResult.vmax = std::move(aLift_vmax);
    return aResult;
  }

  /// @brief Evaluates a face surface and its first partial derivatives inside a restricted UV box.
  /// The surface is evaluated at ( u, v ). The surface is clamped to [ umin, umax ] x [ vmin, vmax ], which binds the evaluation range separately from the surface's natural bounds.
  /// @see ::cgl_topo_face_uv_bounds_restricted
  TopoFaceUvBoundsRestrictedResult face_uv_bounds_restricted(NodeId face, double umin, double umax, double vmin, double vmax, double u, double v) const
  {
    ::cgl_point3_t aOut_point{};
    ::cgl_vector3_t aOut_d1u{};
    ::cgl_vector3_t aOut_d1v{};
    detail::check(::cgl_topo_face_uv_bounds_restricted(detail::require_handle(myOwner->raw(), "Graph"), (face).raw(), umin, umax, vmin, vmax, u, v, &aOut_point, &aOut_d1u, &aOut_d1v));
    auto aLift_point = Point3::from_c(aOut_point);
    auto aLift_d1u = Vector3::from_c(aOut_d1u);
    auto aLift_d1v = Vector3::from_c(aOut_d1v);
    TopoFaceUvBoundsRestrictedResult aResult;
    aResult.point = std::move(aLift_point);
    aResult.d1u = std::move(aLift_d1u);
    aResult.d1v = std::move(aLift_d1v);
    return aResult;
  }

  /// @brief Fills view with the current scalar state of face.
  /// @see ::cgl_topo_face_view
  FaceView face_view(NodeId face) const
  {
    ::cgl_face_view_t aOut_view{};
    ::cgl_face_view_init(&aOut_view);
    detail::check(::cgl_topo_face_view(detail::require_handle(myOwner->raw(), "Graph"), (face).raw(), &aOut_view));
    auto aLift_view = FaceView::from_c(aOut_view);
    return aLift_view;
  }

  /// @brief Copies the active faces directly owned by a shell.
  /// @see ::cgl_topo_faces_of_shell
  std::vector<NodeId> faces_of_shell(NodeId shell) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_faces_of_shell(detail::require_handle(myOwner->raw(), "Graph"), (shell).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_faces(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_faces_of_shell(detail::require_handle(myOwner->raw(), "Graph"), (shell).raw(), (aBuf_faces.empty() ? nullptr : aBuf_faces.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_faces.resize(aGrpCount_0);
    std::vector<NodeId> aLift_faces;
    aLift_faces.reserve(aBuf_faces.size());
    for (const auto& anItem : aBuf_faces) { aLift_faces.push_back(NodeId::from_c(anItem)); }
    return aLift_faces;
  }

  /// @brief Copies the kinds registered in the graph's catalog, in registration order. A graph without a catalog gives success and zero kinds.
  /// @see ::cgl_topo_feature_catalog_kinds
  std::vector<TopoFeatureKind> feature_catalog_kinds() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_feature_catalog_kinds(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_topo_feature_kind_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_feature_catalog_kinds(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<TopoFeatureKind> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(static_cast<TopoFeatureKind>(anItem)); }
    return aLift_value;
  }

  /// @brief Copies the compositions of the last cgl_topo_feature_recognize call.
  /// @see ::cgl_topo_feature_compositions
  std::vector<TopoFeatureComposition> feature_compositions() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_feature_compositions(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_topo_feature_composition_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_feature_compositions(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<TopoFeatureComposition> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(TopoFeatureComposition::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Copies the faces of one detection of the last cgl_topo_feature_recognize call, in the order the search classified them.
  /// @see ::cgl_topo_feature_detection_faces
  std::vector<NodeId> feature_detection_faces(size_t detection_index) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_feature_detection_faces(detail::require_handle(myOwner->raw(), "Graph"), detection_index, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_feature_detection_faces(detail::require_handle(myOwner->raw(), "Graph"), detection_index, (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<NodeId> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(NodeId::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Copies the detections of the last cgl_topo_feature_recognize call. Records are written whole.
  /// @see ::cgl_topo_feature_detections
  std::vector<TopoFeatureDetection> feature_detections() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_feature_detections(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_topo_feature_detection_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_feature_detections(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<TopoFeatureDetection> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(TopoFeatureDetection::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Applies a selected-edge fillet or chamfer to a copy of graph.
  /// Same selection and options as cgl_topo_blend_edges_tds, but graph stays unchanged and the edited copy is returned. The graph is copied without duplicating unchanged data and only the solids that own the selected edges are reconstructed and blended, so the cost follows the selection, not the model size. Unchanged definitions keep their node IDs in the copy; the copy is a new graph owner, so IDs of graph are not reused for it.
  /// Other statuses are those listed at cgl_topo_blend_edges_tds.
  /// @see ::cgl_topo_fillet_tds
  TopoFilletTdsResult fillet_tds(const TopoEdgeBlendOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_edge_blend_options_t aIn_options = (options).to_c(aArena);
    ::cgl_graph_t* aOut_graph = nullptr;
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_topo_fillet_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, &aOut_graph, &aOut_root));
    auto aLift_graph = Graph::adopt(aOut_graph);
    auto aLift_root = NodeId::from_c(aOut_root);
    TopoFilletTdsResult aResult;
    aResult.graph = std::move(aLift_graph);
    aResult.root = std::move(aLift_root);
    return aResult;
  }

  /// @brief Copies the edges of one rejected chain.
  /// @see ::cgl_topo_fuse_edges_chain_edges
  std::vector<NodeId> fuse_edges_chain_edges(size_t chain_index) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_fuse_edges_chain_edges(detail::require_handle(myOwner->raw(), "Graph"), chain_index, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_fuse_edges_chain_edges(detail::require_handle(myOwner->raw(), "Graph"), chain_index, (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<NodeId> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(NodeId::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Copies the edges created by the last cgl_topo_fuse_edges call, one per fused chain.
  /// @see ::cgl_topo_fuse_edges_fused
  std::vector<NodeId> fuse_edges_fused() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_fuse_edges_fused(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_fuse_edges_fused(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<NodeId> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(NodeId::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Copies the post-commit issues of the last cgl_topo_fuse_edges call.
  /// @see ::cgl_topo_fuse_edges_post_commit_failures
  std::vector<TopoFusePostCommitFailure> fuse_edges_post_commit_failures() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_fuse_edges_post_commit_failures(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_topo_fuse_post_commit_failure_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_fuse_edges_post_commit_failures(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<TopoFusePostCommitFailure> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(TopoFusePostCommitFailure::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Copies the rejected chains of the last cgl_topo_fuse_edges call.
  /// @see ::cgl_topo_fuse_edges_rejected_chains
  std::vector<TopoFuseRejectedChain> fuse_edges_rejected_chains() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_fuse_edges_rejected_chains(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_topo_fuse_rejected_chain_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_fuse_edges_rejected_chains(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<TopoFuseRejectedChain> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(TopoFuseRejectedChain::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Computes axis-aligned bounding boxes of many nodes, each with its own placement.
  /// With CGL_GRAPH_BBOX_STANDARD all valid requests are bounded in one pass; CGL_GRAPH_BBOX_OPTIMAL evaluates the tight bounds node by node. A placed box is the native placement of the definition box. Void or open boxes are rejected per request.
  /// @see ::cgl_graph_bbox_many
  GraphBboxManyResult bbox_many(const std::vector<GraphBboxRequest>& requests = {}, const GraphBboxOptions& options = {}) const
  {
    detail::Arena aArena;
    auto& aArr_requests = aArena.make_vec<::cgl_graph_bbox_request_t>(requests.size());
    for (const auto& anItem : requests) { aArr_requests.push_back((anItem).to_c(aArena)); }
    const ::cgl_graph_bbox_options_t aIn_options = (options).to_c(aArena);
    const size_t aBatchCount = requests.size();
    std::vector<::cgl_graph_bbox_t> aRow_boxes(aBatchCount);
    std::vector<::cgl_status_t> aRow_statuses(aBatchCount);
    detail::check(::cgl_graph_bbox_many(detail::require_handle(myOwner->raw(), "Graph"), (aArr_requests.empty() ? nullptr : aArr_requests.data()), requests.size(), &aIn_options, (aRow_boxes.empty() ? nullptr : aRow_boxes.data()), (aRow_statuses.empty() ? nullptr : aRow_statuses.data())));
    std::vector<GraphBbox> aLift_boxes;
    aLift_boxes.reserve(aRow_boxes.size());
    for (const auto& anItem : aRow_boxes) { aLift_boxes.push_back(GraphBbox::from_c(anItem)); }
    std::vector<Status> aLift_statuses;
    aLift_statuses.reserve(aRow_statuses.size());
    for (const auto& anItem : aRow_statuses) { aLift_statuses.push_back(static_cast<Status>(anItem)); }
    GraphBboxManyResult aResult;
    aResult.boxes = std::move(aLift_boxes);
    aResult.statuses = std::move(aLift_statuses);
    return aResult;
  }

  /// @brief Computes axis-aligned bounding boxes of many nodes through standalone shapes.
  /// The standalone-shape variant of cgl_graph_bbox_many with the same requests and per-request statuses. All requests of the call share one coherent shape reconstruction, so a sub-shape common to several nodes is rebuilt once. Boxes are built from exact geometry: stored mesh data and shape tolerances do not enlarge them, so they can be tighter than the unmarked call; the options precision and mesh fields are ignored. Placement moves the rebuilt shape and must be a rigid transform ( CGL_UNSUPPORTED per request otherwise); the unmarked call also accepts similarities.
  /// @see ::cgl_graph_bbox_many_tds
  GraphBboxManyTdsResult bbox_many_tds(const std::vector<GraphBboxRequest>& requests = {}, const GraphBboxOptions& options = {}) const
  {
    detail::Arena aArena;
    auto& aArr_requests = aArena.make_vec<::cgl_graph_bbox_request_t>(requests.size());
    for (const auto& anItem : requests) { aArr_requests.push_back((anItem).to_c(aArena)); }
    const ::cgl_graph_bbox_options_t aIn_options = (options).to_c(aArena);
    const size_t aBatchCount = requests.size();
    std::vector<::cgl_graph_bbox_t> aRow_boxes(aBatchCount);
    std::vector<::cgl_status_t> aRow_statuses(aBatchCount);
    detail::check(::cgl_graph_bbox_many_tds(detail::require_handle(myOwner->raw(), "Graph"), (aArr_requests.empty() ? nullptr : aArr_requests.data()), requests.size(), &aIn_options, (aRow_boxes.empty() ? nullptr : aRow_boxes.data()), (aRow_statuses.empty() ? nullptr : aRow_statuses.data())));
    std::vector<GraphBbox> aLift_boxes;
    aLift_boxes.reserve(aRow_boxes.size());
    for (const auto& anItem : aRow_boxes) { aLift_boxes.push_back(GraphBbox::from_c(anItem)); }
    std::vector<Status> aLift_statuses;
    aLift_statuses.reserve(aRow_statuses.size());
    for (const auto& anItem : aRow_statuses) { aLift_statuses.push_back(static_cast<Status>(anItem)); }
    GraphBboxManyTdsResult aResult;
    aResult.boxes = std::move(aLift_boxes);
    aResult.statuses = std::move(aLift_statuses);
    return aResult;
  }

  /// @brief Returns the number of active (non-removed) coedges in the graph.
  /// @see ::cgl_graph_coedge_count
  size_t coedge_count() const
  {
    size_t aOut_count{};
    detail::check(::cgl_graph_coedge_count(detail::require_handle(myOwner->raw(), "Graph"), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Lists nodes that have an explicit color entry.
  /// Values are copied from the graph-owned color metadata.
  /// @see ::cgl_graph_color_entries
  GraphColorEntriesResult color_entries() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_graph_color_entries(detail::require_handle(myOwner->raw(), "Graph"), nullptr, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_nodes(aGrpCount_0);
    std::vector<::cgl_color_rgba_t> aBuf_colors(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_graph_color_entries(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_nodes.empty() ? nullptr : aBuf_nodes.data()), (aBuf_colors.empty() ? nullptr : aBuf_colors.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_nodes.resize(aGrpCount_0);
    aBuf_colors.resize(aGrpCount_0);
    std::vector<NodeId> aLift_nodes;
    aLift_nodes.reserve(aBuf_nodes.size());
    for (const auto& anItem : aBuf_nodes) { aLift_nodes.push_back(NodeId::from_c(anItem)); }
    std::vector<ColorRgba> aLift_colors;
    aLift_colors.reserve(aBuf_colors.size());
    for (const auto& anItem : aBuf_colors) { aLift_colors.push_back(ColorRgba::from_c(anItem)); }
    GraphColorEntriesResult aResult;
    aResult.nodes = std::move(aLift_nodes);
    aResult.colors = std::move(aLift_colors);
    return aResult;
  }

  /// @brief Retrieves the color of a target node.
  /// @see ::cgl_graph_color_get
  ColorRgba color_get(NodeId target) const
  {
    ::cgl_color_rgba_t aOut_color{};
    detail::check(::cgl_graph_color_get(detail::require_handle(myOwner->raw(), "Graph"), (target).raw(), &aOut_color));
    auto aLift_color = ColorRgba::from_c(aOut_color);
    return aLift_color;
  }

  /// @brief Returns the number of active (non-removed) compounds in the graph.
  /// @see ::cgl_graph_compound_count
  size_t compound_count() const
  {
    size_t aOut_count{};
    detail::check(::cgl_graph_compound_count(detail::require_handle(myOwner->raw(), "Graph"), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Returns the number of active (non-removed) compsolids in the graph.
  /// @see ::cgl_graph_compsolid_count
  size_t compsolid_count() const
  {
    size_t aOut_count{};
    detail::check(::cgl_graph_compsolid_count(detail::require_handle(myOwner->raw(), "Graph"), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Returns computed descendant nodes of one requested kind for a graph root.
  /// The list is computed through the native child traversal from current graph state and keyed by descendant_kind. Duplicate definitions are collapsed. If node itself has descendant_kind, the returned list includes node.
  /// @see ::cgl_graph_descendants_get
  std::vector<NodeId> descendants_get(NodeId node, NodeKind descendant_kind) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_graph_descendants_get(detail::require_handle(myOwner->raw(), "Graph"), (node).raw(), static_cast<::cgl_node_kind_t>(descendant_kind), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_graph_descendants_get(detail::require_handle(myOwner->raw(), "Graph"), (node).raw(), static_cast<::cgl_node_kind_t>(descendant_kind), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<NodeId> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(NodeId::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Returns the number of active (non-removed) edges in the graph.
  /// @see ::cgl_graph_edge_count
  size_t edge_count() const
  {
    size_t aOut_count{};
    detail::check(::cgl_graph_edge_count(detail::require_handle(myOwner->raw(), "Graph"), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Returns the number of active (non-removed) faces in the graph.
  /// @see ::cgl_graph_face_count
  size_t face_count() const
  {
    size_t aOut_count{};
    detail::check(::cgl_graph_face_count(detail::require_handle(myOwner->raw(), "Graph"), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Reports which graph header fields are set.
  /// The header belongs to the graph, whatever its source. Graph copies, compaction, revisions, snapshots and ODE files keep it; appending another graph keeps the target header and adopts the source header only when the target has none. Selection copies and extraction never change it.
  /// @see ::cgl_graph_header_fields
  uint32_t header_fields() const
  {
    uint32_t aOut_mask{};
    detail::check(::cgl_graph_header_fields(detail::require_handle(myOwner->raw(), "Graph"), &aOut_mask));
    auto aLift_mask = aOut_mask;
    return aLift_mask;
  }

  /// @brief Returns the number of entries of a list field of the graph header; zero when absent.
  /// @see ::cgl_graph_header_list_count
  size_t header_list_count(GraphHeaderField field) const
  {
    size_t aOut_count{};
    detail::check(::cgl_graph_header_list_count(detail::require_handle(myOwner->raw(), "Graph"), static_cast<::cgl_graph_header_field_t>(field), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Copies one entry of a list field of the graph header as UTF-8 ending with a NUL byte.
  /// Entries keep source order.
  /// @see ::cgl_graph_header_list_item_get
  std::string header_list_item_get(GraphHeaderField field, size_t index) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_graph_header_list_item_get(detail::require_handle(myOwner->raw(), "Graph"), static_cast<::cgl_graph_header_field_t>(field), index, nullptr, 0u, &aGrpCount_0));
    std::vector<char> aBuf_value(aGrpCount_0, '\0');
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_graph_header_list_item_get(detail::require_handle(myOwner->raw(), "Graph"), static_cast<::cgl_graph_header_field_t>(field), index, (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::string aLift_value;
    if (!aBuf_value.empty()) { aLift_value.assign(aBuf_value.data(), aBuf_value.back() == '\0' ? aBuf_value.size() - 1u : aBuf_value.size()); }
    return aLift_value;
  }

  /// @brief Copies a text field of the graph header as UTF-8 ending with a NUL byte.
  /// A stored empty text needs one byte.
  /// @see ::cgl_graph_header_text_get
  std::string header_text_get(GraphHeaderField field) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_graph_header_text_get(detail::require_handle(myOwner->raw(), "Graph"), static_cast<::cgl_graph_header_field_t>(field), nullptr, 0u, &aGrpCount_0));
    std::vector<char> aBuf_value(aGrpCount_0, '\0');
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_graph_header_text_get(detail::require_handle(myOwner->raw(), "Graph"), static_cast<::cgl_graph_header_field_t>(field), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::string aLift_value;
    if (!aBuf_value.empty()) { aLift_value.assign(aBuf_value.data(), aBuf_value.back() == '\0' ? aBuf_value.size() - 1u : aBuf_value.size()); }
    return aLift_value;
  }

  /// @brief Reads a time stamp field of the graph header.
  /// @see ::cgl_graph_header_time_get
  int64_t header_time_get(GraphHeaderField field) const
  {
    int64_t aOut_microseconds{};
    detail::check(::cgl_graph_header_time_get(detail::require_handle(myOwner->raw(), "Graph"), static_cast<::cgl_graph_header_field_t>(field), &aOut_microseconds));
    auto aLift_microseconds = aOut_microseconds;
    return aLift_microseconds;
  }

  /// @brief Returns the number of active (non-removed) loops in the graph.
  /// @see ::cgl_graph_loop_count
  size_t loop_count() const
  {
    size_t aOut_count{};
    detail::check(::cgl_graph_loop_count(detail::require_handle(myOwner->raw(), "Graph"), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Computes mass properties of many nodes in the definition frame of each node.
  /// Uses graph-native linear, surface and volume integration on exact geometry. Only the integrals selected by options are computed; the others read zero. mass, center_of_mass and inertia follow the highest non-zero computed integral (volume, then area, then length) at unit density. Edges and wires skip the area and volume integrals, which are zero for them. Shared occurrences are counted.
  /// @see ::cgl_graph_mass_properties_many
  GraphMassPropertiesManyResult mass_properties_many(const std::vector<NodeId>& nodes = {}, const GraphMassOptions& options = {}) const
  {
    detail::Arena aArena;
    auto& aArr_nodes = aArena.make_vec<::cgl_node_id_t>(nodes.size());
    for (const auto& anItem : nodes) { aArr_nodes.push_back((anItem).raw()); }
    const ::cgl_graph_mass_options_t aIn_options = (options).to_c(aArena);
    const size_t aBatchCount = nodes.size();
    std::vector<::cgl_graph_mass_properties_t> aRow_properties(aBatchCount);
    std::vector<::cgl_status_t> aRow_statuses(aBatchCount);
    detail::check(::cgl_graph_mass_properties_many(detail::require_handle(myOwner->raw(), "Graph"), (aArr_nodes.empty() ? nullptr : aArr_nodes.data()), nodes.size(), &aIn_options, (aRow_properties.empty() ? nullptr : aRow_properties.data()), (aRow_statuses.empty() ? nullptr : aRow_statuses.data())));
    std::vector<GraphMassProperties> aLift_properties;
    aLift_properties.reserve(aRow_properties.size());
    for (const auto& anItem : aRow_properties) { aLift_properties.push_back(GraphMassProperties::from_c(anItem)); }
    std::vector<Status> aLift_statuses;
    aLift_statuses.reserve(aRow_statuses.size());
    for (const auto& anItem : aRow_statuses) { aLift_statuses.push_back(static_cast<Status>(anItem)); }
    GraphMassPropertiesManyResult aResult;
    aResult.properties = std::move(aLift_properties);
    aResult.statuses = std::move(aLift_statuses);
    return aResult;
  }

  /// @brief Computes mass properties of many nodes through standalone shapes.
  /// The standalone-shape variant of cgl_graph_mass_properties_many: the same options, record and per-node statuses, with all nodes sharing one coherent shape reconstruction. Repeated occurrences of a shared sub-shape are counted. Results agree with the unmarked call to the integration accuracy of the two algorithms.
  /// @see ::cgl_graph_mass_properties_many_tds
  GraphMassPropertiesManyTdsResult mass_properties_many_tds(const std::vector<NodeId>& nodes = {}, const GraphMassOptions& options = {}) const
  {
    detail::Arena aArena;
    auto& aArr_nodes = aArena.make_vec<::cgl_node_id_t>(nodes.size());
    for (const auto& anItem : nodes) { aArr_nodes.push_back((anItem).raw()); }
    const ::cgl_graph_mass_options_t aIn_options = (options).to_c(aArena);
    const size_t aBatchCount = nodes.size();
    std::vector<::cgl_graph_mass_properties_t> aRow_properties(aBatchCount);
    std::vector<::cgl_status_t> aRow_statuses(aBatchCount);
    detail::check(::cgl_graph_mass_properties_many_tds(detail::require_handle(myOwner->raw(), "Graph"), (aArr_nodes.empty() ? nullptr : aArr_nodes.data()), nodes.size(), &aIn_options, (aRow_properties.empty() ? nullptr : aRow_properties.data()), (aRow_statuses.empty() ? nullptr : aRow_statuses.data())));
    std::vector<GraphMassProperties> aLift_properties;
    aLift_properties.reserve(aRow_properties.size());
    for (const auto& anItem : aRow_properties) { aLift_properties.push_back(GraphMassProperties::from_c(anItem)); }
    std::vector<Status> aLift_statuses;
    aLift_statuses.reserve(aRow_statuses.size());
    for (const auto& anItem : aRow_statuses) { aLift_statuses.push_back(static_cast<Status>(anItem)); }
    GraphMassPropertiesManyTdsResult aResult;
    aResult.properties = std::move(aLift_properties);
    aResult.statuses = std::move(aLift_statuses);
    return aResult;
  }

  /// @brief Retrieves the material name and optional density of a node (two-call buffer pattern).
  /// @see ::cgl_graph_material_get
  GraphMaterialGetResult material_get(NodeId target) const
  {
    ::cgl_material_info_t aOut_info{};
    ::cgl_material_info_init(&aOut_info);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_graph_material_get(detail::require_handle(myOwner->raw(), "Graph"), (target).raw(), &aOut_info, nullptr, 0u, &aGrpCount_0));
    std::vector<char> aBuf_name(aGrpCount_0, '\0');
    detail::check(::cgl_graph_material_get(detail::require_handle(myOwner->raw(), "Graph"), (target).raw(), &aOut_info, (aBuf_name.empty() ? nullptr : aBuf_name.data()), aGrpCount_0, &aGrpCount_0));
    aBuf_name.resize(aGrpCount_0);
    auto aLift_info = MaterialInfo::from_c(aOut_info);
    std::string aLift_name;
    if (!aBuf_name.empty()) { aLift_name.assign(aBuf_name.data(), aBuf_name.back() == '\0' ? aBuf_name.size() - 1u : aBuf_name.size()); }
    GraphMaterialGetResult aResult;
    aResult.info = std::move(aLift_info);
    aResult.name = std::move(aLift_name);
    return aResult;
  }

  /// @brief Lists nodes that have an explicit material.
  /// Retrieve each material record with cgl_graph_material_get.
  /// @see ::cgl_graph_material_nodes
  std::vector<NodeId> material_nodes() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_graph_material_nodes(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_nodes(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_graph_material_nodes(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_nodes.empty() ? nullptr : aBuf_nodes.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_nodes.resize(aGrpCount_0);
    std::vector<NodeId> aLift_nodes;
    aLift_nodes.reserve(aBuf_nodes.size());
    for (const auto& anItem : aBuf_nodes) { aLift_nodes.push_back(NodeId::from_c(anItem)); }
    return aLift_nodes;
  }

  /// @brief Retrieves the name of a target node (two-call buffer pattern).
  /// The written string is NUL-terminated.
  /// @see ::cgl_graph_name_get
  std::optional<std::string> name_get(NodeId target) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_graph_name_get(detail::require_handle(myOwner->raw(), "Graph"), (target).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<char> aBuf_value(aGrpCount_0, '\0');
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_graph_name_get(detail::require_handle(myOwner->raw(), "Graph"), (target).raw(), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::string aLift_value;
    if (!aBuf_value.empty()) { aLift_value.assign(aBuf_value.data(), aBuf_value.back() == '\0' ? aBuf_value.size() - 1u : aBuf_value.size()); }
    return aLift_value;
  }

  /// @brief Copies the names of many nodes into one packed UTF-8 buffer.
  /// Not cgl_graph_name_nodes, which lists the nodes that have a name.
  /// @see ::cgl_graph_name_get_many
  std::vector<std::string> name_get_many(const std::vector<NodeId>& nodes = {}) const
  {
    detail::Arena aArena;
    auto& aArr_nodes = aArena.make_vec<::cgl_node_id_t>(nodes.size());
    for (const auto& anItem : nodes) { aArr_nodes.push_back((anItem).raw()); }
    const size_t aBatchCount = nodes.size();
    std::vector<size_t> aOff_names(aBatchCount + 1u, 0u);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_graph_name_get_many(detail::require_handle(myOwner->raw(), "Graph"), (aArr_nodes.empty() ? nullptr : aArr_nodes.data()), nodes.size(), aOff_names.data(), nullptr, 0u, &aGrpCount_0));
    std::vector<char> aBuf_names(aGrpCount_0, '\0');
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_graph_name_get_many(detail::require_handle(myOwner->raw(), "Graph"), (aArr_nodes.empty() ? nullptr : aArr_nodes.data()), nodes.size(), aOff_names.data(), (aBuf_names.empty() ? nullptr : aBuf_names.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_names.resize(aGrpCount_0);
    std::vector<std::string> aLift_names = detail::unpack_string_table(aOff_names, aBuf_names);
    return aLift_names;
  }

  /// @brief Lists nodes that have an explicit name entry.
  /// Retrieve each name with cgl_graph_name_get.
  /// Not cgl_graph_name_get_many, which reads the packed names of given nodes.
  /// @see ::cgl_graph_name_nodes
  std::vector<NodeId> name_nodes() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_graph_name_nodes(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_nodes(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_graph_name_nodes(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_nodes.empty() ? nullptr : aBuf_nodes.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_nodes.resize(aGrpCount_0);
    std::vector<NodeId> aLift_nodes;
    aLift_nodes.reserve(aBuf_nodes.size());
    for (const auto& anItem : aBuf_nodes) { aLift_nodes.push_back(NodeId::from_c(anItem)); }
    return aLift_nodes;
  }

  /// @brief Returns the total number of active nodes across all kinds.
  /// @see ::cgl_graph_node_count
  size_t node_count() const
  {
    size_t aOut_count{};
    detail::check(::cgl_graph_node_count(detail::require_handle(myOwner->raw(), "Graph"), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Resolves a durable node UID to its current graph-local node ID.
  /// The UID is scoped to a graph lineage. The caller must provide the matching graph. A valid UID that is absent or inactive in that graph returns CGL_NOT_FOUND.
  /// @see ::cgl_graph_node_from_uid
  NodeId node_from_uid(const GraphUid& uid) const
  {
    detail::Arena aArena;
    ::cgl_node_id_t aOut_node{};
    detail::check(::cgl_graph_node_from_uid(detail::require_handle(myOwner->raw(), "Graph"), (uid).to_c(aArena), &aOut_node));
    auto aLift_node = NodeId::from_c(aOut_node);
    return aLift_node;
  }

  /// @brief Tests the authored visibility of a node.
  /// @see ::cgl_graph_node_is_visible
  bool node_is_visible(NodeId node) const
  {
    int32_t aOut_is_visible{};
    detail::check(::cgl_graph_node_is_visible(detail::require_handle(myOwner->raw(), "Graph"), (node).raw(), &aOut_is_visible));
    auto aLift_is_visible = ((aOut_is_visible) != 0);
    return aLift_is_visible;
  }

  /// @brief Returns the kind of a node ID.
  /// This validates that the direct ID names an active node in graph before returning its kind.
  /// @see ::cgl_graph_node_kind
  NodeKind node_kind(NodeId id) const
  {
    ::cgl_node_kind_t aOut_kind{};
    detail::check(::cgl_graph_node_kind(detail::require_handle(myOwner->raw(), "Graph"), (id).raw(), &aOut_kind));
    auto aLift_kind = static_cast<NodeKind>(aOut_kind);
    return aLift_kind;
  }

  /// @brief Retrieves UTF-8 metadata from a target node (two-call buffer pattern).
  /// The written value is NUL-terminated.
  /// @see ::cgl_graph_node_metadata_get
  std::optional<std::string> node_metadata_get(NodeId target, std::string_view key) const
  {
    detail::Arena aArena;
    const char* const aIn_key = aArena.push_string(key);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_graph_node_metadata_get(detail::require_handle(myOwner->raw(), "Graph"), (target).raw(), aIn_key, key.size(), nullptr, 0u, &aGrpCount_0));
    std::vector<char> aBuf_value(aGrpCount_0, '\0');
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_graph_node_metadata_get(detail::require_handle(myOwner->raw(), "Graph"), (target).raw(), aIn_key, key.size(), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::string aLift_value;
    if (!aBuf_value.empty()) { aLift_value.assign(aBuf_value.data(), aBuf_value.back() == '\0' ? aBuf_value.size() - 1u : aBuf_value.size()); }
    return aLift_value;
  }

  /// @brief Copies one node metadata key selected by its graph-defined iteration index.
  /// @see ::cgl_graph_node_metadata_key_at
  std::optional<std::string> node_metadata_key_at(NodeId target, size_t index) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_graph_node_metadata_key_at(detail::require_handle(myOwner->raw(), "Graph"), (target).raw(), index, nullptr, 0u, &aGrpCount_0));
    std::vector<char> aBuf_value(aGrpCount_0, '\0');
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_graph_node_metadata_key_at(detail::require_handle(myOwner->raw(), "Graph"), (target).raw(), index, (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::string aLift_value(aBuf_value.data(), aBuf_value.size());
    return aLift_value;
  }

  /// @brief Returns the number of metadata keys stored on a target node.
  /// A valid target with no metadata keys returns success and count 0.
  /// @see ::cgl_graph_node_metadata_key_count
  size_t node_metadata_key_count(NodeId target) const
  {
    size_t aOut_count{};
    detail::check(::cgl_graph_node_metadata_key_count(detail::require_handle(myOwner->raw(), "Graph"), (target).raw(), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Lists nodes that have at least one metadata key.
  /// Retrieve each node's keys with cgl_graph_node_metadata_key_at and each value with cgl_graph_node_metadata_get.
  /// @see ::cgl_graph_node_metadata_nodes
  std::vector<NodeId> node_metadata_nodes() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_graph_node_metadata_nodes(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_nodes(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_graph_node_metadata_nodes(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_nodes.empty() ? nullptr : aBuf_nodes.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_nodes.resize(aGrpCount_0);
    std::vector<NodeId> aLift_nodes;
    aLift_nodes.reserve(aBuf_nodes.size());
    for (const auto& anItem : aBuf_nodes) { aLift_nodes.push_back(NodeId::from_c(anItem)); }
    return aLift_nodes;
  }

  /// @brief Copies kind, visibility, color, material and annotation flags of many nodes in one call.
  /// Only the columns named in fields are read. The status is always filled. A node that is invalid or removed fails only its own row. The material handle is valid in this graph only and is equal for nodes that share a definition.
  /// @see ::cgl_graph_node_rows
  std::vector<NodeRow> node_rows(const std::vector<NodeId>& nodes, NodeRowField fields) const
  {
    detail::Arena aArena;
    auto& aArr_nodes = aArena.make_vec<::cgl_node_id_t>(nodes.size());
    for (const auto& anItem : nodes) { aArr_nodes.push_back((anItem).raw()); }
    const size_t aBatchCount = nodes.size();
    std::vector<::cgl_node_row_t> aRow_rows(aBatchCount);
    detail::check(::cgl_graph_node_rows(detail::require_handle(myOwner->raw(), "Graph"), (aArr_nodes.empty() ? nullptr : aArr_nodes.data()), nodes.size(), static_cast<uint32_t>(fields), (aRow_rows.empty() ? nullptr : aRow_rows.data())));
    std::vector<NodeRow> aLift_rows;
    aLift_rows.reserve(aRow_rows.size());
    for (const auto& anItem : aRow_rows) { aLift_rows.push_back(NodeRow::from_c(anItem)); }
    return aLift_rows;
  }

  /// @brief Returns the durable UID of an active node.
  /// UIDs are scoped to a graph lineage. Resolve a UID only against the matching graph; the returned graph-local node ID may change after graph loading or compaction.
  /// @see ::cgl_graph_node_uid
  GraphUid node_uid(NodeId node) const
  {
    ::cgl_graph_uid_t aOut_uid{};
    detail::check(::cgl_graph_node_uid(detail::require_handle(myOwner->raw(), "Graph"), (node).raw(), &aOut_uid));
    auto aLift_uid = GraphUid::from_c(aOut_uid);
    return aLift_uid;
  }

  /// @brief Copies active graph nodes selected by a kind mask.
  /// Results are grouped in ascending cgl_node_kind_t order. Order within a kind is the native definition order and is stable while graph is not mutated. Removed nodes are omitted. A zero mask produces an empty result.
  /// @see ::cgl_graph_nodes
  std::vector<NodeId> nodes(uint64_t kind_mask) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_graph_nodes(detail::require_handle(myOwner->raw(), "Graph"), kind_mask, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_nodes(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_graph_nodes(detail::require_handle(myOwner->raw(), "Graph"), kind_mask, (aBuf_nodes.empty() ? nullptr : aBuf_nodes.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_nodes.resize(aGrpCount_0);
    std::vector<NodeId> aLift_nodes;
    aLift_nodes.reserve(aBuf_nodes.size());
    for (const auto& anItem : aBuf_nodes) { aLift_nodes.push_back(NodeId::from_c(anItem)); }
    return aLift_nodes;
  }

  /// @brief Returns the number of active (non-removed) occurrences in the graph.
  /// @see ::cgl_graph_occurrence_count
  size_t occurrence_count() const
  {
    size_t aOut_count{};
    detail::check(::cgl_graph_occurrence_count(detail::require_handle(myOwner->raw(), "Graph"), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Returns the number of active (non-removed) products in the graph.
  /// @see ::cgl_graph_product_count
  size_t product_count() const
  {
    size_t aOut_count{};
    detail::check(::cgl_graph_product_count(detail::require_handle(myOwner->raw(), "Graph"), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Resolves a durable reference UID to its current graph-local reference ID.
  /// The UID is scoped to a graph lineage. The caller must provide the matching graph. A valid UID that is absent or inactive in that graph returns CGL_NOT_FOUND.
  /// @see ::cgl_graph_ref_from_uid
  RefId ref_from_uid(const GraphRefUid& uid) const
  {
    detail::Arena aArena;
    ::cgl_ref_id_t aOut_ref{};
    detail::check(::cgl_graph_ref_from_uid(detail::require_handle(myOwner->raw(), "Graph"), (uid).to_c(aArena), &aOut_ref));
    auto aLift_ref = RefId::from_c(aOut_ref);
    return aLift_ref;
  }

  /// @brief Returns the durable UID of an active reference.
  /// UIDs are scoped to a graph lineage. Resolve a UID only against the matching graph; the returned graph-local reference ID may change after graph loading or compaction.
  /// @see ::cgl_graph_ref_uid
  GraphRefUid ref_uid(RefId ref) const
  {
    ::cgl_graph_ref_uid_t aOut_uid{};
    detail::check(::cgl_graph_ref_uid(detail::require_handle(myOwner->raw(), "Graph"), (ref).raw(), &aOut_uid));
    auto aLift_uid = GraphRefUid::from_c(aOut_uid);
    return aLift_uid;
  }

  /// @brief Copies active graph references selected by a reference-kind mask.
  /// Results are grouped in ascending cgl_ref_kind_t order. Order within a kind is the native reference-table order and is stable while graph is not mutated. Removed references are omitted.
  /// @see ::cgl_graph_refs
  std::vector<RefId> refs(uint64_t ref_kind_mask) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_graph_refs(detail::require_handle(myOwner->raw(), "Graph"), ref_kind_mask, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_ref_id_t> aBuf_refs(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_graph_refs(detail::require_handle(myOwner->raw(), "Graph"), ref_kind_mask, (aBuf_refs.empty() ? nullptr : aBuf_refs.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_refs.resize(aGrpCount_0);
    std::vector<RefId> aLift_refs;
    aLift_refs.reserve(aBuf_refs.size());
    for (const auto& anItem : aBuf_refs) { aLift_refs.push_back(RefId::from_c(anItem)); }
    return aLift_refs;
  }

  /// @brief Captures the graph as an immutable native revision.
  /// A revision retains persistent topology, geometry, and registered revision components independently of later changes to graph. Transient caches are rebuilt when needed. The graph must satisfy native revision validation.
  /// @see ::cgl_graph_revision_create
  GraphRevision revision_create() const
  {
    ::cgl_graph_revision_t* aOut_revision = nullptr;
    detail::check(::cgl_graph_revision_create(detail::require_handle(myOwner->raw(), "Graph"), &aOut_revision));
    auto aLift_revision = GraphRevision::adopt(aOut_revision);
    return aLift_revision;
  }

  /// @brief Copies all active root products.
  /// Root products are the document roots: products not referenced by any active occurrence that were added with cgl_topo_append_document_root.
  /// @see ::cgl_graph_root_products
  std::vector<NodeId> root_products() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_graph_root_products(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_root_products(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_graph_root_products(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_root_products.empty() ? nullptr : aBuf_root_products.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_root_products.resize(aGrpCount_0);
    std::vector<NodeId> aLift_root_products;
    aLift_root_products.reserve(aBuf_root_products.size());
    for (const auto& anItem : aBuf_root_products) { aLift_root_products.push_back(NodeId::from_c(anItem)); }
    return aLift_root_products;
  }

  /// @brief Returns the number of active (non-removed) shells in the graph.
  /// @see ::cgl_graph_shell_count
  size_t shell_count() const
  {
    size_t aOut_count{};
    detail::check(::cgl_graph_shell_count(detail::require_handle(myOwner->raw(), "Graph"), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Returns the number of active (non-removed) solids in the graph.
  /// @see ::cgl_graph_solid_count
  size_t solid_count() const
  {
    size_t aOut_count{};
    detail::check(::cgl_graph_solid_count(detail::require_handle(myOwner->raw(), "Graph"), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Reads the native document length-unit context in one call. An unset graph reports unknown units and zero scale. No meter default is inferred.
  /// @see ::cgl_graph_units_get
  GraphUnitsGetResult units_get() const
  {
    ::cgl_unit_state_t aOut_state{};
    double aOut_length_unit_to_meter{};
    detail::check(::cgl_graph_units_get(detail::require_handle(myOwner->raw(), "Graph"), &aOut_state, &aOut_length_unit_to_meter));
    auto aLift_state = static_cast<UnitState>(aOut_state);
    auto aLift_length_unit_to_meter = aOut_length_unit_to_meter;
    GraphUnitsGetResult aResult;
    aResult.state = std::move(aLift_state);
    aResult.length_unit_to_meter = std::move(aLift_length_unit_to_meter);
    return aResult;
  }

  /// @brief Returns the number of active (non-removed) vertices in the graph.
  /// @see ::cgl_graph_vertex_count
  size_t vertex_count() const
  {
    size_t aOut_count{};
    detail::check(::cgl_graph_vertex_count(detail::require_handle(myOwner->raw(), "Graph"), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Returns the number of active (non-removed) wires in the graph.
  /// @see ::cgl_graph_wire_count
  size_t wire_count() const
  {
    size_t aOut_count{};
    detail::check(::cgl_graph_wire_count(detail::require_handle(myOwner->raw(), "Graph"), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Writes a graph as an ODE file or package.
  /// A single file excludes names, colors, transient caches and revision history. A package additionally keeps names, colors and PMI definitions with their targets. An existing file may be overwritten; a failure can leave a partial file.
  /// @see ::cgl_io_ode_write
  void io_ode_write(std::string_view path, const IoOdeWriteOptions& options = {}) const
  {
    detail::Arena aArena;
    const char* const aIn_path = aArena.push_string(path);
    const ::cgl_io_ode_write_options_t aIn_options = (options).to_c(aArena);
    detail::check(::cgl_io_ode_write(detail::require_handle(myOwner->raw(), "Graph"), aIn_path, &aIn_options));
  }

  /// @brief Writes a graph as a single-file ODE.
  /// @see ::cgl_io_ode_write_memory
  std::vector<uint8_t> io_ode_write_memory(const IoOdeWriteOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_io_ode_write_options_t aIn_options = (options).to_c(aArena);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_io_ode_write_memory(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, nullptr, 0u, &aGrpCount_0));
    std::vector<uint8_t> aBuf_data(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_io_ode_write_memory(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, (aBuf_data.empty() ? nullptr : aBuf_data.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_data.resize(aGrpCount_0);
    std::vector<uint8_t> aLift_data;
    aLift_data.reserve(aBuf_data.size());
    for (const auto& anItem : aBuf_data) { aLift_data.push_back(anItem); }
    return aLift_data;
  }

  /// @brief Returns the number of coedges in a loop.
  /// @see ::cgl_topo_loop_coedge_count
  uint32_t loop_coedge_count(NodeId loop) const
  {
    uint32_t aOut_count{};
    detail::check(::cgl_topo_loop_coedge_count(detail::require_handle(myOwner->raw(), "Graph"), (loop).raw(), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Returns the face a loop belongs to.
  /// @see ::cgl_topo_loop_face_of
  NodeId loop_face_of(NodeId loop) const
  {
    ::cgl_node_id_t aOut_face{};
    detail::check(::cgl_topo_loop_face_of(detail::require_handle(myOwner->raw(), "Graph"), (loop).raw(), &aOut_face));
    auto aLift_face = NodeId::from_c(aOut_face);
    return aLift_face;
  }

  /// @brief Returns whether a loop is topologically closed.
  /// @see ::cgl_topo_loop_is_closed
  bool loop_is_closed(NodeId loop) const
  {
    int32_t aOut_is_closed{};
    detail::check(::cgl_topo_loop_is_closed(detail::require_handle(myOwner->raw(), "Graph"), (loop).raw(), &aOut_is_closed));
    auto aLift_is_closed = ((aOut_is_closed) != 0);
    return aLift_is_closed;
  }

  /// @brief Copies loop scalar data into view.
  /// @see ::cgl_topo_loop_view
  LoopView loop_view(NodeId loop) const
  {
    ::cgl_loop_view_t aOut_view{};
    ::cgl_loop_view_init(&aOut_view);
    detail::check(::cgl_topo_loop_view(detail::require_handle(myOwner->raw(), "Graph"), (loop).raw(), &aOut_view));
    auto aLift_view = LoopView::from_c(aOut_view);
    return aLift_view;
  }

  /// @brief Copies the active loops directly owned by a face.
  /// @see ::cgl_topo_loops_of_face
  std::vector<NodeId> loops_of_face(NodeId face) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_loops_of_face(detail::require_handle(myOwner->raw(), "Graph"), (face).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_loops(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_loops_of_face(detail::require_handle(myOwner->raw(), "Graph"), (face).raw(), (aBuf_loops.empty() ? nullptr : aBuf_loops.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_loops.resize(aGrpCount_0);
    std::vector<NodeId> aLift_loops;
    aLift_loops.reserve(aBuf_loops.size());
    for (const auto& anItem : aBuf_loops) { aLift_loops.push_back(NodeId::from_c(anItem)); }
    return aLift_loops;
  }

  /// @brief Builds an N-side filling patch from edge, support-face, and point constraints.
  /// Output is a new graph; the input graph is not modified. Unlike cgl_topo_make_filling_tds, each edge may name a support Face for G1/G2 continuity, and extra 3D points can be added as surface constraints.
  /// @see ::cgl_topo_make_filling_patch_tds
  TopoMakeFillingPatchTdsResult make_filling_patch_tds(const TopoFillingPatchOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_filling_patch_options_t aIn_options = (options).to_c(aArena);
    ::cgl_graph_t* aOut_graph = nullptr;
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_topo_make_filling_patch_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, &aOut_graph, &aOut_root));
    auto aLift_graph = Graph::adopt(aOut_graph);
    auto aLift_root = NodeId::from_c(aOut_root);
    TopoMakeFillingPatchTdsResult aResult;
    aResult.graph = std::move(aLift_graph);
    aResult.root = std::move(aLift_root);
    return aResult;
  }

  /// @brief Builds an N-side filling face from ordered boundary edges.
  /// Output is a new graph; the input graph is not modified.
  /// @see ::cgl_topo_make_filling_tds
  TopoMakeFillingTdsResult make_filling_tds(const TopoFillingOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_filling_options_t aIn_options = (options).to_c(aArena);
    ::cgl_graph_t* aOut_graph = nullptr;
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_topo_make_filling_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, &aOut_graph, &aOut_root));
    auto aLift_graph = Graph::adopt(aOut_graph);
    auto aLift_root = NodeId::from_c(aOut_root);
    TopoMakeFillingTdsResult aResult;
    aResult.graph = std::move(aLift_graph);
    aResult.root = std::move(aLift_root);
    return aResult;
  }

  /// @brief Projects a graph root with hidden-line removal.
  /// The output graph contains one root per non-empty requested category. Each category is an edge compound imported into the graph. The call fails with CGL_GEOMETRY_INVALID when every requested category is empty.
  /// @see ::cgl_topo_make_hlr_projection_tds
  TopoHlrResult make_hlr_projection_tds(const TopoHlrOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_hlr_options_t aIn_options = (options).to_c(aArena);
    ::cgl_topo_hlr_result_t aOut_result{};
    ::cgl_topo_hlr_result_init(&aOut_result);
    detail::check(::cgl_topo_make_hlr_projection_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, &aOut_result));
    auto aLift_result = TopoHlrResult::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Offsets selected features of options->root.
  /// Output is a new graph; the input graph is not modified. Each selected node may be a Face, Shell, Solid, CompSolid, or Compound. Non-face selections are expanded to their contained faces, and those faces receive selection_offset while unselected faces use base_offset.
  /// @see ::cgl_topo_make_offset_features_tds
  TopoMakeOffsetFeaturesTdsResult make_offset_features_tds(const TopoOffsetFeaturesOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_offset_features_options_t aIn_options = (options).to_c(aArena);
    ::cgl_graph_t* aOut_graph = nullptr;
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_topo_make_offset_features_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, &aOut_graph, &aOut_root));
    auto aLift_graph = Graph::adopt(aOut_graph);
    auto aLift_root = NodeId::from_c(aOut_root);
    TopoMakeOffsetFeaturesTdsResult aResult;
    aResult.graph = std::move(aLift_graph);
    aResult.root = std::move(aLift_root);
    return aResult;
  }

  /// @brief Creates a copy of the shape rooted at root mirrored across a plane.
  /// Output is a new graph; the input graph is not modified. The mirror plane passes through point with normal normal. The result is outward oriented, so a mirrored solid keeps its positive volume. Document units are kept as for cgl_topo_transformed.
  /// @see ::cgl_topo_mirrored
  TopoMirroredResult mirrored(NodeId root, const Point3& point, const Direction3& normal) const
  {
    detail::Arena aArena;
    ::cgl_graph_t* aOut_graph = nullptr;
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_topo_mirrored(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), (point).to_c(aArena), (normal).to_c(aArena), &aOut_graph, &aOut_root));
    auto aLift_graph = Graph::adopt(aOut_graph);
    auto aLift_root = NodeId::from_c(aOut_root);
    TopoMirroredResult aResult;
    aResult.graph = std::move(aLift_graph);
    aResult.root = std::move(aLift_root);
    return aResult;
  }

  /// @brief Creates a mirrored copy of the shape rooted at root across a plane defined by point and normal.
  /// Output is a new graph; the input graph is not modified.
  /// @see ::cgl_topo_mirrored_tds
  TopoMirroredTdsResult mirrored_tds(NodeId root, const Point3& point, const Direction3& normal) const
  {
    detail::Arena aArena;
    ::cgl_graph_t* aOut_graph = nullptr;
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_topo_mirrored_tds(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), (point).to_c(aArena), (normal).to_c(aArena), &aOut_graph, &aOut_root));
    auto aLift_graph = Graph::adopt(aOut_graph);
    auto aLift_root = NodeId::from_c(aOut_root);
    TopoMirroredTdsResult aResult;
    aResult.graph = std::move(aLift_graph);
    aResult.root = std::move(aLift_root);
    return aResult;
  }

  /// @brief Copies the active occurrences directly owned by a product.
  /// @see ::cgl_topo_occurrences_of_product
  std::vector<NodeId> occurrences_of_product(NodeId product) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_occurrences_of_product(detail::require_handle(myOwner->raw(), "Graph"), (product).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_occurrences(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_occurrences_of_product(detail::require_handle(myOwner->raw(), "Graph"), (product).raw(), (aBuf_occurrences.empty() ? nullptr : aBuf_occurrences.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_occurrences.resize(aGrpCount_0);
    std::vector<NodeId> aLift_occurrences;
    aLift_occurrences.reserve(aBuf_occurrences.size());
    for (const auto& anItem : aBuf_occurrences) { aLift_occurrences.push_back(NodeId::from_c(anItem)); }
    return aLift_occurrences;
  }

  /// @brief Computes the minimum distance for many placed node pairs.
  /// Request, row and status rules are those of cgl_topo_pair_distances, with these differences: A placement must be rigid. A placement that scales or mirrors sets CGL_UNSUPPORTED in its row. options->use_bounding_boxes is ignored. options->max_threads above 1 allows parallel evaluation. options->source must be CGL_TOPO_GEOMETRY_SOURCE_EXACT or CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT. The other values fail the call with CGL_UNSUPPORTED. options->solution_tolerance sets how close to the best distance another support pair must be to count in solution_count. When options->use_solid_containment is nonzero and the shapes do not touch, a vertex of one shape inside a solid of the other gives distance zero and has_solid_intersection 1. The supports are that vertex point on the solid ( CGL_TOPO_SUPPORT_SOLID) and on the vertex. Touching or crossing shapes also give distance zero, with has_solid_intersection 0. completion is always CGL_TOPO_DISTANCE_COMPLETE. solution_count is the number of support pairs found and processed_count is 1. rejected_count, skipped_count, unbounded_rejected_count, kernel_failed_count, containment_indeterminate_count and slot_failed are 0. mesh_element of both supports is 0 and their source is exact. A support on an edge has has_parameter 1, a support on a face has has_uv 1, and a vertex support has neither. Face parameters refer to the rebuilt surface's parameterization, which can differ from the graph surface's. Support points next to a curved surface come from an iteration that bounds the distance by solution_tolerance but the position only by about the square root of solution_tolerance times the radius of curvature; compare them with that looser bound. A seam, pole or degenerate edge exists only in the rebuilt shape. The row status is CGL_TOPOLOGY_INVALID only when no owning face maps to the graph.
  /// @see ::cgl_topo_pair_distances_tds
  std::vector<TopoPairDistanceRow> pair_distances_tds(const std::vector<TopoDistanceRequest>& requests = {}, const TopoDistanceOptions& options = {}) const
  {
    detail::Arena aArena;
    auto& aArr_requests = aArena.make_vec<::cgl_topo_distance_request_t>(requests.size());
    for (const auto& anItem : requests) { aArr_requests.push_back((anItem).to_c(aArena)); }
    const ::cgl_topo_distance_options_t aIn_options = (options).to_c(aArena);
    const size_t aBatchCount = requests.size();
    std::vector<::cgl_topo_pair_distance_row_t> aRow_rows(aBatchCount);
    detail::check(::cgl_topo_pair_distances_tds(detail::require_handle(myOwner->raw(), "Graph"), (aArr_requests.empty() ? nullptr : aArr_requests.data()), requests.size(), &aIn_options, (aRow_rows.empty() ? nullptr : aRow_rows.data())));
    std::vector<TopoPairDistanceRow> aLift_rows;
    aLift_rows.reserve(aRow_rows.size());
    for (const auto& anItem : aRow_rows) { aLift_rows.push_back(TopoPairDistanceRow::from_c(anItem)); }
    return aLift_rows;
  }

  /// @brief Returns the parameter range of an edge or coedge.
  /// An edge range is in its 3D curve's parameter space. A coedge range is in the parameter space of its 2D curve on the parent face surface (pcurve). No conversion is implied. Missing curve geometry returns NOT_FOUND without writing either output.
  /// @see ::cgl_topo_param_range
  TopoParamRangeResult param_range(NodeId node) const
  {
    double aOut_first{};
    double aOut_last{};
    detail::check(::cgl_topo_param_range(detail::require_handle(myOwner->raw(), "Graph"), (node).raw(), &aOut_first, &aOut_last));
    auto aLift_first = aOut_first;
    auto aLift_last = aOut_last;
    TopoParamRangeResult aResult;
    aResult.first = std::move(aLift_first);
    aResult.last = std::move(aLift_last);
    return aResult;
  }

  /// @brief Lists every active native PMI definition, including definitions without targets.
  /// @see ::cgl_pmi_definitions
  std::vector<PmiId> pmi_definitions() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_pmi_definitions(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_pmi_id_t> aBuf_ids(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_pmi_definitions(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_ids.empty() ? nullptr : aBuf_ids.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_ids.resize(aGrpCount_0);
    std::vector<PmiId> aLift_ids;
    aLift_ids.reserve(aBuf_ids.size());
    for (const auto& anItem : aBuf_ids) { aLift_ids.push_back(PmiId::from_c(anItem)); }
    return aLift_ids;
  }

  /// @brief Copies an authored dimension scalar. Query its name with cgl_pmi_name_get.
  /// @see ::cgl_pmi_dimension_get
  PmiDimension pmi_dimension_get(PmiId id) const
  {
    ::cgl_pmi_dimension_t aOut_dimension{};
    ::cgl_pmi_dimension_init(&aOut_dimension);
    detail::check(::cgl_pmi_dimension_get(detail::require_handle(myOwner->raw(), "Graph"), (id).raw(), &aOut_dimension));
    auto aLift_dimension = PmiDimension::from_c(aOut_dimension);
    return aLift_dimension;
  }

  /// @brief Copies a dimension's authored semantic type. A dimension without a type returns LOCATION_NONE.
  /// @see ::cgl_pmi_dimension_type_get
  PmiDimensionType pmi_dimension_type_get(PmiId id) const
  {
    ::cgl_pmi_dimension_type_t aOut_type{};
    detail::check(::cgl_pmi_dimension_type_get(detail::require_handle(myOwner->raw(), "Graph"), (id).raw(), &aOut_type));
    auto aLift_type = static_cast<PmiDimensionType>(aOut_type);
    return aLift_type;
  }

  /// @brief Copies an authored PMI definition's UTF-8 name.
  /// @see ::cgl_pmi_name_get
  std::string pmi_name_get(PmiId id) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_pmi_name_get(detail::require_handle(myOwner->raw(), "Graph"), (id).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<char> aBuf_name(aGrpCount_0, '\0');
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_pmi_name_get(detail::require_handle(myOwner->raw(), "Graph"), (id).raw(), (aBuf_name.empty() ? nullptr : aBuf_name.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_name.resize(aGrpCount_0);
    std::string aLift_name;
    if (!aBuf_name.empty()) { aLift_name.assign(aBuf_name.data(), aBuf_name.back() == '\0' ? aBuf_name.size() - 1u : aBuf_name.size()); }
    return aLift_name;
  }

  /// @brief Copies the path of a resolved binding. Definition-wide bindings return zero steps. Local IDs and binding handles must be resolved again after graph copy or restore. An unresolved binding returns NOT_FOUND; inspect its state with cgl_pmi_targets. An insufficient array is left unchanged.
  /// @see ::cgl_pmi_target_path_get
  std::vector<PmiTargetStep> pmi_target_path_get(uint32_t binding) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_pmi_target_path_get(detail::require_handle(myOwner->raw(), "Graph"), binding, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_pmi_target_step_t> aBuf_steps(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_pmi_target_path_get(detail::require_handle(myOwner->raw(), "Graph"), binding, (aBuf_steps.empty() ? nullptr : aBuf_steps.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_steps.resize(aGrpCount_0);
    std::vector<PmiTargetStep> aLift_steps;
    aLift_steps.reserve(aBuf_steps.size());
    for (const auto& anItem : aBuf_steps) { aLift_steps.push_back(PmiTargetStep::from_c(anItem)); }
    return aLift_steps;
  }

  /// @brief Copies ordered topology/supplemental target bindings, including unresolved keys.
  /// @see ::cgl_pmi_targets
  std::vector<PmiTarget> pmi_targets(PmiId id) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_pmi_targets(detail::require_handle(myOwner->raw(), "Graph"), (id).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_pmi_target_t> aBuf_targets(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_pmi_targets(detail::require_handle(myOwner->raw(), "Graph"), (id).raw(), (aBuf_targets.empty() ? nullptr : aBuf_targets.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_targets.resize(aGrpCount_0);
    std::vector<PmiTarget> aLift_targets;
    aLift_targets.reserve(aBuf_targets.size());
    for (const auto& anItem : aBuf_targets) { aLift_targets.push_back(PmiTarget::from_c(anItem)); }
    return aLift_targets;
  }

  /// @brief Computes the minimum distance from many points to one placed node.
  /// Rules are those of cgl_topo_point_distances and cgl_topo_pair_distances_tds. With default options a point inside a solid has distance zero and a support of kind CGL_TOPO_SUPPORT_SOLID at the query point.
  /// @see ::cgl_topo_point_distances_tds
  std::vector<TopoPointDistanceRow> point_distances_tds(NodeId node, const std::optional<Transform3>& placement = std::nullopt, const std::vector<Point3>& points = {}, const TopoDistanceOptions& options = {}) const
  {
    detail::Arena aArena;
    ::cgl_transform3_t aOpt_placement{};
    const ::cgl_transform3_t* aIn_placement = nullptr;
    if (placement.has_value()) { aOpt_placement = (*placement).to_c(aArena); aIn_placement = &aOpt_placement; }
    auto& aArr_points = aArena.make_vec<::cgl_point3_t>(points.size());
    for (const auto& anItem : points) { aArr_points.push_back((anItem).to_c(aArena)); }
    const ::cgl_topo_distance_options_t aIn_options = (options).to_c(aArena);
    const size_t aBatchCount = points.size();
    std::vector<::cgl_topo_point_distance_row_t> aRow_rows(aBatchCount);
    detail::check(::cgl_topo_point_distances_tds(detail::require_handle(myOwner->raw(), "Graph"), (node).raw(), aIn_placement, (aArr_points.empty() ? nullptr : aArr_points.data()), points.size(), &aIn_options, (aRow_rows.empty() ? nullptr : aRow_rows.data())));
    std::vector<TopoPointDistanceRow> aLift_rows;
    aLift_rows.reserve(aRow_rows.size());
    for (const auto& anItem : aRow_rows) { aLift_rows.push_back(TopoPointDistanceRow::from_c(anItem)); }
    return aLift_rows;
  }

  /// @brief Returns the number of occurrences of a product.
  /// @see ::cgl_topo_product_occurrence_count
  uint32_t product_occurrence_count(NodeId product) const
  {
    uint32_t aOut_count{};
    detail::check(::cgl_topo_product_occurrence_count(detail::require_handle(myOwner->raw(), "Graph"), (product).raw(), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Projects an edge or wire onto a target face along face normals.
  /// Output is a new graph; the input graph is not modified.
  /// @see ::cgl_topo_project_on_face_tds
  TopoProjectOnFaceTdsResult project_on_face_tds(const TopoProjectOnFaceOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_project_on_face_options_t aIn_options = (options).to_c(aArena);
    ::cgl_graph_t* aOut_graph = nullptr;
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_topo_project_on_face_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, &aOut_graph, &aOut_root));
    auto aLift_graph = Graph::adopt(aOut_graph);
    auto aLift_root = NodeId::from_c(aOut_root);
    TopoProjectOnFaceTdsResult aResult;
    aResult.graph = std::move(aLift_graph);
    aResult.root = std::move(aLift_root);
    return aResult;
  }

  /// @brief Fills out_view with the data of one reference.
  /// This is the single read path for reference data: parent, child, kind, orientation, local placement and authored visibility. Use cgl_topo_set_ref_location, cgl_topo_set_ref_orientation and cgl_graph_ref_visibility_set to edit them.
  /// @see ::cgl_topo_ref_view
  TopoRefView ref_view(RefId ref) const
  {
    ::cgl_topo_ref_view_t aOut_view{};
    ::cgl_topo_ref_view_init(&aOut_view);
    detail::check(::cgl_topo_ref_view(detail::require_handle(myOwner->raw(), "Graph"), (ref).raw(), &aOut_view));
    auto aLift_view = TopoRefView::from_c(aOut_view);
    return aLift_view;
  }

  /// @brief Returns the number of faces in a shell.
  /// @see ::cgl_topo_shell_face_count
  uint32_t shell_face_count(NodeId shell) const
  {
    uint32_t aOut_count{};
    detail::check(::cgl_topo_shell_face_count(detail::require_handle(myOwner->raw(), "Graph"), (shell).raw(), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Returns whether a shell is topologically closed (watertight).
  /// @see ::cgl_topo_shell_is_closed
  bool shell_is_closed(NodeId shell) const
  {
    int32_t aOut_is_closed{};
    detail::check(::cgl_topo_shell_is_closed(detail::require_handle(myOwner->raw(), "Graph"), (shell).raw(), &aOut_is_closed));
    auto aLift_is_closed = ((aOut_is_closed) != 0);
    return aLift_is_closed;
  }

  /// @brief Fills view with the current scalar state of shell.
  /// @see ::cgl_topo_shell_view
  ShellView shell_view(NodeId shell) const
  {
    ::cgl_shell_view_t aOut_view{};
    ::cgl_shell_view_init(&aOut_view);
    detail::check(::cgl_topo_shell_view(detail::require_handle(myOwner->raw(), "Graph"), (shell).raw(), &aOut_view));
    auto aLift_view = ShellView::from_c(aOut_view);
    return aLift_view;
  }

  /// @brief Copies the active shells directly owned by a solid.
  /// Results preserve the solid's stored relation order.
  /// @see ::cgl_topo_shells_of_solid
  std::vector<NodeId> shells_of_solid(NodeId solid) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_shells_of_solid(detail::require_handle(myOwner->raw(), "Graph"), (solid).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_shells(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_shells_of_solid(detail::require_handle(myOwner->raw(), "Graph"), (solid).raw(), (aBuf_shells.empty() ? nullptr : aBuf_shells.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_shells.resize(aGrpCount_0);
    std::vector<NodeId> aLift_shells;
    aLift_shells.reserve(aBuf_shells.size());
    for (const auto& anItem : aBuf_shells) { aLift_shells.push_back(NodeId::from_c(anItem)); }
    return aLift_shells;
  }

  /// @brief Returns the number of shells in a solid.
  /// @see ::cgl_topo_solid_shell_count
  uint32_t solid_shell_count(NodeId solid) const
  {
    uint32_t aOut_count{};
    detail::check(::cgl_topo_solid_shell_count(detail::require_handle(myOwner->raw(), "Graph"), (solid).raw(), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Fills view with the current scalar state of solid.
  /// @see ::cgl_topo_solid_view
  SolidView solid_view(NodeId solid) const
  {
    ::cgl_solid_view_t aOut_view{};
    ::cgl_solid_view_init(&aOut_view);
    detail::check(::cgl_topo_solid_view(detail::require_handle(myOwner->raw(), "Graph"), (solid).raw(), &aOut_view));
    auto aLift_view = SolidView::from_c(aOut_view);
    return aLift_view;
  }

  /// @brief Returns the stored tolerance of a vertex or edge definition.
  /// Faces store no tolerance; read the derived boundary_tolerance of cgl_face_view instead.
  /// @see ::cgl_topo_tolerance
  double tolerance(NodeId node) const
  {
    double aOut_tolerance{};
    detail::check(::cgl_topo_tolerance(detail::require_handle(myOwner->raw(), "Graph"), (node).raw(), &aOut_tolerance));
    auto aLift_tolerance = aOut_tolerance;
    return aLift_tolerance;
  }

  /// @brief Creates a transformed copy of the shape rooted at root.
  /// Output is a new graph; the input graph is not modified. Geometry is copied and transformed, so the result is independent of the input. The result keeps the input graph's document unit context; scaling changes coordinate values, not the unit definition. A reflecting transform reverses the traversal of surfaces and loops so that the result stays outward oriented.
  /// @see ::cgl_topo_transformed
  TopoTransformedResult transformed(NodeId root, const Transform3& transform) const
  {
    detail::Arena aArena;
    ::cgl_graph_t* aOut_graph = nullptr;
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_topo_transformed(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), (transform).to_c(aArena), &aOut_graph, &aOut_root));
    auto aLift_graph = Graph::adopt(aOut_graph);
    auto aLift_root = NodeId::from_c(aOut_root);
    TopoTransformedResult aResult;
    aResult.graph = std::move(aLift_graph);
    aResult.root = std::move(aLift_root);
    return aResult;
  }

  /// @brief Creates a transformed copy of the shape rooted at root.
  /// Output is a new graph; the input graph is not modified. The result retains the input graph's document unit context. Scaling changes coordinate values, not the unit definition.
  /// @see ::cgl_topo_transformed_tds
  TopoTransformedTdsResult transformed_tds(NodeId root, const Transform3& transform) const
  {
    detail::Arena aArena;
    ::cgl_graph_t* aOut_graph = nullptr;
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_topo_transformed_tds(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), (transform).to_c(aArena), &aOut_graph, &aOut_root));
    auto aLift_graph = Graph::adopt(aOut_graph);
    auto aLift_root = NodeId::from_c(aOut_root);
    TopoTransformedTdsResult aResult;
    aResult.graph = std::move(aLift_graph);
    aResult.root = std::move(aLift_root);
    return aResult;
  }

  /// @brief Returns the number of edges that reference a vertex.
  /// @see ::cgl_topo_vertex_edge_count
  uint32_t vertex_edge_count(NodeId vertex) const
  {
    uint32_t aOut_count{};
    detail::check(::cgl_topo_vertex_edge_count(detail::require_handle(myOwner->raw(), "Graph"), (vertex).raw(), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Returns the 3D curve parameter of an edge endpoint.
  /// The vertex must match the edge's start or end field. If both fields contain the same vertex, returns the start parameter; use cgl_topo_param_range to read both endpoint roles. No point projection is performed. Missing 3D curve geometry returns NOT_FOUND and leaves the output unchanged.
  /// @see ::cgl_topo_vertex_parameter
  double vertex_parameter(NodeId vertex, NodeId edge) const
  {
    double aOut_parameter{};
    detail::check(::cgl_topo_vertex_parameter(detail::require_handle(myOwner->raw(), "Graph"), (vertex).raw(), (edge).raw(), &aOut_parameter));
    auto aLift_parameter = aOut_parameter;
    return aLift_parameter;
  }

  /// @brief Returns one endpoint UV coordinate from the vertex's native boundary uses.
  /// Closed edges and periodic faces can supply several coordinates. This query returns one native use coordinate, with the start use selected when both edge endpoint fields match. Use cgl_topo_coedge_uv_points for a chosen coedge and both endpoint roles. No point projection is performed.
  /// @see ::cgl_topo_vertex_parameters
  Point2 vertex_parameters(NodeId vertex, NodeId face) const
  {
    ::cgl_point2_t aOut_uv{};
    detail::check(::cgl_topo_vertex_parameters(detail::require_handle(myOwner->raw(), "Graph"), (vertex).raw(), (face).raw(), &aOut_uv));
    auto aLift_uv = Point2::from_c(aOut_uv);
    return aLift_uv;
  }

  /// @brief Returns the 3D point of a vertex.
  /// @see ::cgl_topo_vertex_point
  Point3 vertex_point(NodeId vertex) const
  {
    ::cgl_point3_t aOut_point{};
    detail::check(::cgl_topo_vertex_point(detail::require_handle(myOwner->raw(), "Graph"), (vertex).raw(), &aOut_point));
    auto aLift_point = Point3::from_c(aOut_point);
    return aLift_point;
  }

  /// @brief Returns the 3D point of a vertex as placed under a parent node.
  /// The parent can be any node that references the vertex (edge, face, compound, occurrence, etc.). The point includes the local placement of the vertex use under parent and is expressed in the frame of parent.
  /// @see ::cgl_topo_vertex_point_in_usage
  Point3 vertex_point_in_usage(NodeId vertex, NodeId parent) const
  {
    ::cgl_point3_t aOut_point{};
    detail::check(::cgl_topo_vertex_point_in_usage(detail::require_handle(myOwner->raw(), "Graph"), (vertex).raw(), (parent).raw(), &aOut_point));
    auto aLift_point = Point3::from_c(aOut_point);
    return aLift_point;
  }

  /// @brief Fills view with the current scalar state of vertex.
  /// @see ::cgl_topo_vertex_view
  VertexView vertex_view(NodeId vertex) const
  {
    ::cgl_vertex_view_t aOut_view{};
    ::cgl_vertex_view_init(&aOut_view);
    detail::check(::cgl_topo_vertex_view(detail::require_handle(myOwner->raw(), "Graph"), (vertex).raw(), &aOut_view));
    auto aLift_view = VertexView::from_c(aOut_view);
    return aLift_view;
  }

  /// @brief Copies the vertices of an edge in their semantic order.
  /// The result contains the start vertex, end vertex, then internal vertices in stored order.
  /// @see ::cgl_topo_vertices_of_edge
  std::vector<NodeId> vertices_of_edge(NodeId edge) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_vertices_of_edge(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_vertices(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_vertices_of_edge(detail::require_handle(myOwner->raw(), "Graph"), (edge).raw(), (aBuf_vertices.empty() ? nullptr : aBuf_vertices.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_vertices.resize(aGrpCount_0);
    std::vector<NodeId> aLift_vertices;
    aLift_vertices.reserve(aBuf_vertices.size());
    for (const auto& anItem : aBuf_vertices) { aLift_vertices.push_back(NodeId::from_c(anItem)); }
    return aLift_vertices;
  }

  /// @brief Returns the number of distinct edges in a wire.
  /// @see ::cgl_topo_wire_distinct_edge_count
  uint32_t wire_distinct_edge_count(NodeId wire) const
  {
    uint32_t aOut_count{};
    detail::check(::cgl_topo_wire_distinct_edge_count(detail::require_handle(myOwner->raw(), "Graph"), (wire).raw(), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Returns the number of directed edge uses in a wire; a repeated edge counts each time.
  /// @see ::cgl_topo_wire_edge_count
  uint32_t wire_edge_count(NodeId wire) const
  {
    uint32_t aOut_count{};
    detail::check(::cgl_topo_wire_edge_count(detail::require_handle(myOwner->raw(), "Graph"), (wire).raw(), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Returns the number of directed edge uses in a wire.
  /// @see ::cgl_topo_wire_edge_use_count
  uint32_t wire_edge_use_count(NodeId wire) const
  {
    uint32_t aOut_count{};
    detail::check(::cgl_topo_wire_edge_use_count(detail::require_handle(myOwner->raw(), "Graph"), (wire).raw(), &aOut_count));
    auto aLift_count = aOut_count;
    return aLift_count;
  }

  /// @brief Returns whether a wire is topologically closed.
  /// @see ::cgl_topo_wire_is_closed
  bool wire_is_closed(NodeId wire) const
  {
    int32_t aOut_is_closed{};
    detail::check(::cgl_topo_wire_is_closed(detail::require_handle(myOwner->raw(), "Graph"), (wire).raw(), &aOut_is_closed));
    auto aLift_is_closed = ((aOut_is_closed) != 0);
    return aLift_is_closed;
  }

  /// @brief Lists a wire's edges in endpoint-chaining order.
  /// Each returned entry contains an Edge node ID and the coedge orientation of that edge inside wire. The order matches the wire's stored coedge order.
  /// @see ::cgl_topo_wire_order_edges
  std::vector<OrientedNode> wire_order_edges(NodeId wire) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_wire_order_edges(detail::require_handle(myOwner->raw(), "Graph"), (wire).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_oriented_node_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_wire_order_edges(detail::require_handle(myOwner->raw(), "Graph"), (wire).raw(), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::vector<OrientedNode> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(OrientedNode::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Fills view with the current scalar state of wire.
  /// @see ::cgl_topo_wire_view
  WireView wire_view(NodeId wire) const
  {
    ::cgl_wire_view_t aOut_view{};
    ::cgl_wire_view_init(&aOut_view);
    detail::check(::cgl_topo_wire_view(detail::require_handle(myOwner->raw(), "Graph"), (wire).raw(), &aOut_view));
    auto aLift_view = WireView::from_c(aOut_view);
    return aLift_view;
  }

  /// @brief Begins allocation-free traversal of one node's active direct children.
  /// child_kind_mask selects child node kinds with CGL_NODE_KIND_BIT; zero selects all kinds. Results retain native graph order and are not deduplicated.
  /// Existing iterator contents are replaced. Structural mutation of graph while the iterator is active is unsupported; finish or abandon the iterator before mutating the graph.
  /// @see ::cgl_topo_children_begin
  auto iter_children(NodeId parent, uint64_t child_kind_mask, const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    ::cgl_iterator_t aIter{};
    ::cgl_iterator_init(&aIter);
    detail::check(::cgl_topo_children_begin(aRecv, (parent).raw(), child_kind_mask, &aIter));
    auto aNext = [aRecv, aIter](std::vector<TopoStep>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_topo_step_t> aRawBuf(theBatchCap);
      size_t aCount = 0u;
      detail::check(::cgl_topo_children_next_n(aRecv, &aIter, aRawBuf.data(), theBatchCap, &aCount));
      theOut.reserve(aCount);
      for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
      {
        theOut.push_back(TopoStep::from_c(aRawBuf[anIdx]));
      }
      return aCount == theBatchCap;
    };
    return detail::ChunkRange<TopoStep, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

  /// @brief Starts lazy iteration over nodes carrying selected built-in annotations.
  /// A node is returned when it carries any selected annotation kind. Unlike cgl_graph_nodes_begin, a zero annotation_mask selects every built-in kind rather than none. Results use deterministic node kind/index order. Existing iterator contents are replaced.
  /// This API enumerates stable typed graph data, not the native layer registry. Units have dedicated graph-level APIs and are not node annotations.
  /// @see ::cgl_graph_annotated_nodes_begin
  auto iter_annotated_nodes(GraphAnnotationKind annotation_mask, const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    ::cgl_iterator_t aIter{};
    ::cgl_iterator_init(&aIter);
    detail::check(::cgl_graph_annotated_nodes_begin(aRecv, static_cast<uint32_t>(annotation_mask), &aIter));
    auto aNext = [aRecv, aIter](std::vector<GraphAnnotatedNode>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_graph_annotated_node_t> aRawBuf(theBatchCap);
      size_t aCount = 0u;
      detail::check(::cgl_graph_annotated_nodes_next_n(aRecv, &aIter, aRawBuf.data(), theBatchCap, &aCount));
      theOut.reserve(aCount);
      for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
      {
        theOut.push_back(GraphAnnotatedNode::from_c(aRawBuf[anIdx]));
      }
      return aCount == theBatchCap;
    };
    return detail::ChunkRange<GraphAnnotatedNode, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

  /// @brief Starts lazy iteration over active graph nodes selected by a kind mask.
  /// Results use the same deterministic kind/index order as cgl_graph_nodes. A zero mask creates an empty iterator. Existing iterator contents are replaced.
  /// @see ::cgl_graph_nodes_begin
  auto iter_nodes(uint64_t kind_mask, const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    ::cgl_iterator_t aIter{};
    ::cgl_iterator_init(&aIter);
    detail::check(::cgl_graph_nodes_begin(aRecv, kind_mask, &aIter));
    auto aNext = [aRecv, aIter](std::vector<NodeId>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_node_id_t> aRawBuf(theBatchCap);
      size_t aCount = 0u;
      detail::check(::cgl_graph_nodes_next_n(aRecv, &aIter, aRawBuf.data(), theBatchCap, &aCount));
      theOut.reserve(aCount);
      for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
      {
        theOut.push_back(NodeId::from_c(aRawBuf[anIdx]));
      }
      return aCount == theBatchCap;
    };
    return detail::ChunkRange<NodeId, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

  /// @brief Starts lazy iteration over active graph nodes selected by a kind mask.
  /// Results use the same deterministic kind/index order as cgl_graph_nodes. A zero mask creates an empty iterator. Existing iterator contents are replaced.
  /// @see ::cgl_graph_nodes_begin_at
  auto iter_nodes_at(uint64_t kind_mask, NodeId first, const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    ::cgl_iterator_t aIter{};
    ::cgl_iterator_init(&aIter);
    detail::check(::cgl_graph_nodes_begin_at(aRecv, kind_mask, (first).raw(), &aIter));
    auto aNext = [aRecv, aIter](std::vector<NodeId>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_node_id_t> aRawBuf(theBatchCap);
      size_t aCount = 0u;
      detail::check(::cgl_graph_nodes_next_n(aRecv, &aIter, aRawBuf.data(), theBatchCap, &aCount));
      theOut.reserve(aCount);
      for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
      {
        theOut.push_back(NodeId::from_c(aRawBuf[anIdx]));
      }
      return aCount == theBatchCap;
    };
    return detail::ChunkRange<NodeId, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

  /// @brief Starts lazy iteration over active graph references selected by kind.
  /// @see ::cgl_graph_refs_begin
  auto iter_refs(uint64_t ref_kind_mask, const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    ::cgl_iterator_t aIter{};
    ::cgl_iterator_init(&aIter);
    detail::check(::cgl_graph_refs_begin(aRecv, ref_kind_mask, &aIter));
    auto aNext = [aRecv, aIter](std::vector<RefId>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_ref_id_t> aRawBuf(theBatchCap);
      size_t aCount = 0u;
      detail::check(::cgl_graph_refs_next_n(aRecv, &aIter, aRawBuf.data(), theBatchCap, &aCount));
      theOut.reserve(aCount);
      for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
      {
        theOut.push_back(RefId::from_c(aRawBuf[anIdx]));
      }
      return aCount == theBatchCap;
    };
    return detail::ChunkRange<RefId, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

  /// @brief Starts lazy iteration over active graph references selected by kind.
  /// @see ::cgl_graph_refs_begin_at
  auto iter_refs_at(uint64_t ref_kind_mask, RefId first, const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    ::cgl_iterator_t aIter{};
    ::cgl_iterator_init(&aIter);
    detail::check(::cgl_graph_refs_begin_at(aRecv, ref_kind_mask, (first).raw(), &aIter));
    auto aNext = [aRecv, aIter](std::vector<RefId>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_ref_id_t> aRawBuf(theBatchCap);
      size_t aCount = 0u;
      detail::check(::cgl_graph_refs_next_n(aRecv, &aIter, aRawBuf.data(), theBatchCap, &aCount));
      theOut.reserve(aCount);
      for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
      {
        theOut.push_back(RefId::from_c(aRawBuf[anIdx]));
      }
      return aCount == theBatchCap;
    };
    return detail::ChunkRange<RefId, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

  /// @brief Starts lazy iteration over active assembly root products.
  /// @see ::cgl_graph_root_products_begin
  auto iter_root_products(const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    ::cgl_iterator_t aIter{};
    ::cgl_iterator_init(&aIter);
    detail::check(::cgl_graph_root_products_begin(aRecv, &aIter));
    auto aNext = [aRecv, aIter](std::vector<NodeId>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_node_id_t> aRawBuf(theBatchCap);
      size_t aCount = 0u;
      detail::check(::cgl_graph_root_products_next_n(aRecv, &aIter, aRawBuf.data(), theBatchCap, &aCount));
      theOut.reserve(aCount);
      for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
      {
        theOut.push_back(NodeId::from_c(aRawBuf[anIdx]));
      }
      return aCount == theBatchCap;
    };
    return detail::ChunkRange<NodeId, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

  /// @brief Begins allocation-free traversal of one node's active direct parents.
  /// This is the reverse counterpart of cgl_topo_children_begin. It covers typed reverse-incidence tables, containing compounds, assembly occurrences, and structural CoEdge links in one stream. parent_kind_mask selects parent node kinds with CGL_NODE_KIND_BIT; zero selects all kinds.
  /// Each result describes the same parent-to-child transition as child traversal: the returned node is the parent, while the reference, local transform, and orientation belong to the link from that parent to child. Existing iterator contents are replaced. Structural mutation of graph while the iterator is active is unsupported.
  /// @see ::cgl_topo_parents_begin
  auto iter_parents(NodeId child, uint64_t parent_kind_mask, const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    ::cgl_iterator_t aIter{};
    ::cgl_iterator_init(&aIter);
    detail::check(::cgl_topo_parents_begin(aRecv, (child).raw(), parent_kind_mask, &aIter));
    auto aNext = [aRecv, aIter](std::vector<TopoStep>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_topo_step_t> aRawBuf(theBatchCap);
      size_t aCount = 0u;
      detail::check(::cgl_topo_parents_next_n(aRecv, &aIter, aRawBuf.data(), theBatchCap, &aCount));
      theOut.reserve(aCount);
      for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
      {
        theOut.push_back(TopoStep::from_c(aRawBuf[anIdx]));
      }
      return aCount == theBatchCap;
    };
    return detail::ChunkRange<TopoStep, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

  /// @brief Begins allocation-free traversal of a node's immediate semantic neighbours.
  /// relation_mask selects relation enum values by bit position. A zero mask selects every relation supported for the source node. Results preserve native graph relation order and are not deduplicated. Existing iterator contents are replaced. Structural mutation of graph while the iterator is active is unsupported; finish or abandon the iterator before mutating the graph.
  /// @see ::cgl_topo_related_begin
  auto iter_related(NodeId source, uint64_t relation_mask, const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    ::cgl_iterator_t aIter{};
    ::cgl_iterator_init(&aIter);
    detail::check(::cgl_topo_related_begin(aRecv, (source).raw(), relation_mask, &aIter));
    auto aNext = [aRecv, aIter](std::vector<TopoRelated>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_topo_related_t> aRawBuf(theBatchCap);
      size_t aCount = 0u;
      detail::check(::cgl_topo_related_next_n(aRecv, &aIter, aRawBuf.data(), theBatchCap, &aCount));
      theOut.reserve(aCount);
      for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
      {
        theOut.push_back(TopoRelated::from_c(aRawBuf[anIdx]));
      }
      return aCount == theBatchCap;
    };
    return detail::ChunkRange<TopoRelated, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

  /// @brief Begins direct or recursive topology exploration.
  /// It must contain at least CGL_TOPO_EXPLORER_WORDS(1) words. Existing explorer and workspace contents are replaced.
  /// @see ::cgl_topo_explorer_begin
  auto explorer(NodeId root, const TopoExploreInfo& info = {}, const size_t theChunkSize = 256u) const
  {
    const ::cgl_graph_t* const aRecv = detail::require_handle(myOwner->raw(), "Graph");
    detail::Arena aArena;
    const ::cgl_topo_explore_info_t aIn_info = (info).to_c(aArena);
    struct ExplorerState
    {
      ::cgl_topo_explorer_t explorer{};
      std::vector<uint64_t> workspace;
    };
    auto aState = std::make_shared<ExplorerState>();
    ::cgl_topo_explorer_init(&aState->explorer);
    aState->workspace.assign(128u, 0u);
    detail::check(::cgl_topo_explorer_begin(aRecv, (root).raw(), &aIn_info, aState->workspace.data(), aState->workspace.size(), &aState->explorer));
    auto aNext = [aRecv, aState](std::vector<TopoVisit>& theOut, const size_t theBatchCap) mutable -> bool
    {
      std::vector<::cgl_topo_visit_t> aRawBuf(theBatchCap);
      for (;;)
      {
        size_t aCount = 0u;
        size_t aRequired = 0u;
        const ::cgl_status_t aStatus = ::cgl_topo_explorer_next_n(aRecv, &aState->explorer, aRawBuf.data(), theBatchCap, &aCount, &aRequired);
        if (aStatus == ::CGL_BUFFER_TOO_SMALL)
        {
          theOut.reserve(theOut.size() + aCount);
          for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
          {
            theOut.push_back(TopoVisit::from_c(aRawBuf[anIdx]));
          }
          const size_t aGrown = aState->workspace.size() * 2u;
          const size_t aNewSize = aRequired > aGrown ? aRequired : aGrown;
          std::vector<uint64_t> aNewWs(aNewSize, 0u);
          size_t aRebindReq = 0u;
          detail::check(::cgl_topo_explorer_rebind_workspace(aRecv, &aState->explorer, aNewWs.data(), aNewWs.size(), &aRebindReq));
          aState->workspace.swap(aNewWs);
          if (!theOut.empty()) { return true; }
          continue;
        }
        detail::check(aStatus);
        theOut.reserve(theOut.size() + aCount);
        for (size_t anIdx = 0; anIdx < aCount; ++anIdx)
        {
          theOut.push_back(TopoVisit::from_c(aRawBuf[anIdx]));
        }
        return aCount == theBatchCap;
      }
    };
    return detail::ChunkRange<TopoVisit, decltype(aNext)>(std::move(aNext), theChunkSize);
  }

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only topo operations bound to a Graph.
class GraphTopoView : public GraphTopoConstView
{
public:
  explicit GraphTopoView(Graph* const theOwner) noexcept : GraphTopoConstView(theOwner), myMutOwner(theOwner) {}

  /// @brief Adds an active product to the graph's document roots.
  /// Products created by cgl_topo_make_product are not document roots unless they are added explicitly. Adding an existing root again has no effect, and a product that an occurrence already references is not added.
  /// @see ::cgl_topo_append_document_root
  void append_document_root(NodeId product) const
  {
    detail::check(::cgl_topo_append_document_root(detail::require_handle(myMutOwner->raw(), "Graph"), (product).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Copies the axis hits on faces under root.
  /// Hits are the intersections of the axis line with the faces under root, ordered by signed axis parameter.
  /// @see ::cgl_topo_axis_intersect_faces
  std::vector<TopoAxisHit> axis_intersect_faces(NodeId root, const Axis1Placement& axis, double min_parameter, double max_parameter, double tolerance) const
  {
    detail::Arena aArena;
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_axis_intersect_faces(detail::require_handle(myMutOwner->raw(), "Graph"), (root).raw(), (axis).to_c(aArena), min_parameter, max_parameter, tolerance, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_topo_axis_hit_t> aBuf_hits(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_axis_intersect_faces(detail::require_handle(myMutOwner->raw(), "Graph"), (root).raw(), (axis).to_c(aArena), min_parameter, max_parameter, tolerance, (aBuf_hits.empty() ? nullptr : aBuf_hits.data()), aGrpCount_0, &aGrpCount_0));
    }
    myMutOwner->detail_mark_mutated();
    aBuf_hits.resize(aGrpCount_0);
    std::vector<TopoAxisHit> aLift_hits;
    aLift_hits.reserve(aBuf_hits.size());
    for (const auto& anItem : aBuf_hits) { aLift_hits.push_back(TopoAxisHit::from_c(anItem)); }
    return aLift_hits;
  }

  /// @brief Applies a selected-edge fillet or chamfer to the solids that own the edges.
  /// Uses the same options as cgl_topo_blend_edges_tds, but edits the owning solid definitions of graph in place. Node IDs of unchanged faces, edges and vertices stay valid. options->root may be a solid, compsolid, compound, shell or face; a shell or face selects its owning solid. Lengths are in the solid definition frame.
  /// Supported edges: straight edges between two planar faces, and full circular edges between a plane and a coaxial cylinder or cone whose axis is normal to the plane, on faces without a seam edge. Each edge needs exactly two uses in distinct faces. Tangent faces, seam or closed edges, other curve or surface types, and unsupported corners or ends are not supported.
  /// Chamfer: one distance pair applies to every edge. chamfer_faces is either empty or holds the same Face for every edge; that face must contain every selected edge and takes chamfer_dist1. With unequal distances the face list is required.
  /// @see ::cgl_topo_blend_edges
  NodeId blend_edges(const TopoEdgeBlendOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_edge_blend_options_t aIn_options = (options).to_c(aArena);
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_topo_blend_edges(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, &aOut_root));
    myMutOwner->detail_mark_mutated();
    auto aLift_root = NodeId::from_c(aOut_root);
    return aLift_root;
  }

  /// @brief Applies a selected-edge 3D fillet or chamfer to options->root.
  /// A Compound or CompSolid root is edited in place. Only the solids that own the selected edges are blended; each one is replaced by its result in the uses inside the root, and the replaced solid is removed when nothing else uses it. All other children, such as free edges, wires, vertices and other solids, keep their NodeIds.
  /// Any other root, or a selection with an edge that is not owned by exactly one solid of the container root, is blended as one shape. The caller may then remove the source. Existing product references are not redirected.
  /// In both cases unchanged faces, edges and vertices of a blended shape keep their node IDs in the result.
  /// @see ::cgl_topo_blend_edges_tds
  NodeId blend_edges_tds(const TopoEdgeBlendOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_edge_blend_options_t aIn_options = (options).to_c(aArena);
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_topo_blend_edges_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, &aOut_root));
    myMutOwner->detail_mark_mutated();
    auto aLift_root = NodeId::from_c(aOut_root);
    return aLift_root;
  }

  /// @brief Cleans up stale references after removal operations.
  /// Detaches references owned by removed nodes and retires occurrences whose child or last parent was removed. Child definitions remain active when only their occurrence is removed. Repeated calls have no further effect.
  /// @see ::cgl_topo_cleanup_removed_refs
  void cleanup_removed_refs() const
  {
    detail::check(::cgl_topo_cleanup_removed_refs(detail::require_handle(myMutOwner->raw(), "Graph")));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Lists vertex nodes common to two graph roots.
  /// The order follows the vertex order of the first root's topology; each vertex appears once.
  /// @see ::cgl_topo_common_vertices
  std::vector<NodeId> common_vertices(NodeId node_a, NodeId node_b) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_common_vertices(detail::require_handle(myMutOwner->raw(), "Graph"), (node_a).raw(), (node_b).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_value(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_common_vertices(detail::require_handle(myMutOwner->raw(), "Graph"), (node_a).raw(), (node_b).raw(), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    myMutOwner->detail_mark_mutated();
    aBuf_value.resize(aGrpCount_0);
    std::vector<NodeId> aLift_value;
    aLift_value.reserve(aBuf_value.size());
    for (const auto& anItem : aBuf_value) { aLift_value.push_back(NodeId::from_c(anItem)); }
    return aLift_value;
  }

  /// @brief Adds a child entity to an existing compound.
  /// @see ::cgl_topo_compound_add_child
  void compound_add_child(NodeId compound, NodeId child, Orientation orientation) const
  {
    detail::check(::cgl_topo_compound_add_child(detail::require_handle(myMutOwner->raw(), "Graph"), (compound).raw(), (child).raw(), static_cast<::cgl_orientation_t>(orientation)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Removes a child from a compound without deleting the child definition.
  /// @see ::cgl_topo_compound_remove_child
  void compound_remove_child(NodeId compound, NodeId child) const
  {
    detail::check(::cgl_topo_compound_remove_child(detail::require_handle(myMutOwner->raw(), "Graph"), (compound).raw(), (child).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Creates a wire from an ordered array of 3D-curve IDs.
  /// For each curve the function evaluates the start and end point, creates vertices and ordered edges, then inserts their coedges into one wire. Consecutive curves whose endpoints coincide within the default point tolerance share a vertex; otherwise each curve keeps its own vertices. When the final endpoint matches the first, both use the first vertex.
  /// A single closed curve (e.g. a circle) produces one vertex used as both start and end of a single edge.
  /// @see ::cgl_topo_curves_to_wire
  NodeId curves_to_wire(const std::vector<CurveId>& curve_ids) const
  {
    detail::Arena aArena;
    auto& aArr_curve_ids = aArena.make_vec<::cgl_curve_id_t>(curve_ids.size());
    for (const auto& anItem : curve_ids) { aArr_curve_ids.push_back((anItem).raw()); }
    ::cgl_node_id_t aOut_wire{};
    detail::check(::cgl_topo_curves_to_wire(detail::require_handle(myMutOwner->raw(), "Graph"), (aArr_curve_ids.empty() ? nullptr : aArr_curve_ids.data()), curve_ids.size(), &aOut_wire));
    myMutOwner->detail_mark_mutated();
    auto aLift_wire = NodeId::from_c(aOut_wire);
    return aLift_wire;
  }

  /// @brief Splits an edge at the given parameter on its 3D curve.
  /// Creates a new vertex at the split point and produces two sub-edges. The original edge is soft-removed; all wires containing it are updated to reference the two new edges.
  /// @see ::cgl_topo_edge_split
  TopoEdgeSplitResult edge_split(NodeId edge, double parameter) const
  {
    ::cgl_node_id_t aOut_edge1{};
    ::cgl_node_id_t aOut_edge2{};
    detail::check(::cgl_topo_edge_split(detail::require_handle(myMutOwner->raw(), "Graph"), (edge).raw(), parameter, &aOut_edge1, &aOut_edge2));
    myMutOwner->detail_mark_mutated();
    auto aLift_edge1 = NodeId::from_c(aOut_edge1);
    auto aLift_edge2 = NodeId::from_c(aOut_edge2);
    TopoEdgeSplitResult aResult;
    aResult.edge1 = std::move(aLift_edge1);
    aResult.edge2 = std::move(aLift_edge2);
    return aResult;
  }

  /// @brief Connects unordered Edge nodes into one or more Wire nodes.
  /// Reissue with a buffer of at least that many cgl_node_id_t entries to create the wires and receive their IDs.
  /// Connections use shared vertex IDs. Coincident points with distinct vertex IDs remain separate. The native connector reverses edge uses as needed and splits paths at branch vertices. Created wires reference the original Edge nodes; no Edge or Vertex nodes are duplicated.
  /// @see ::cgl_topo_edges_to_wires
  std::vector<NodeId> edges_to_wires(const TopoEdgesToWiresOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_edges_to_wires_options_t aIn_options = (options).to_c(aArena);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_edges_to_wires(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_node_id_t> aBuf_wires(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_edges_to_wires(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, (aBuf_wires.empty() ? nullptr : aBuf_wires.data()), aGrpCount_0, &aGrpCount_0));
    }
    myMutOwner->detail_mark_mutated();
    aBuf_wires.resize(aGrpCount_0);
    std::vector<NodeId> aLift_wires;
    aLift_wires.reserve(aBuf_wires.size());
    for (const auto& anItem : aBuf_wires) { aLift_wires.push_back(NodeId::from_c(anItem)); }
    return aLift_wires;
  }

  /// @brief Appends detached loops to the face boundary.
  /// This is a low-level ownership edit, not region admission. Use a private candidate and validate the resulting face before publication.
  /// @see ::cgl_topo_face_add_loops
  void face_add_loops(NodeId face, const std::vector<NodeId>& loops) const
  {
    detail::Arena aArena;
    auto& aArr_loops = aArena.make_vec<::cgl_node_id_t>(loops.size());
    for (const auto& anItem : loops) { aArr_loops.push_back((anItem).raw()); }
    detail::check(::cgl_topo_face_add_loops(detail::require_handle(myMutOwner->raw(), "Graph"), (face).raw(), (aArr_loops.empty() ? nullptr : aArr_loops.data()), loops.size()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Chamfers corners of a planar Face and inserts the result into the graph.
  /// The source face must be planar. The chamfered Face is inserted into graph as a new Face node. The source face is not modified.
  /// @see ::cgl_topo_face_chamfer_2d_tds
  NodeId face_chamfer_2d_tds(const TopoFaceChamfer2dOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_face_chamfer_2d_options_t aIn_options = (options).to_c(aArena);
    ::cgl_node_id_t aOut_face{};
    detail::check(::cgl_topo_face_chamfer_2d_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, &aOut_face));
    myMutOwner->detail_mark_mutated();
    auto aLift_face = NodeId::from_c(aOut_face);
    return aLift_face;
  }

  /// @brief Removes selected owned loops from the face boundary.
  /// Removed Loops and owned CoEdges are retired; shared edges remain active. Removing the last Loop selects the complete surface support, which can be unbounded or unsupported. This is a low-level ownership edit, not region admission. Use a private candidate and validate the face before publication.
  /// @see ::cgl_topo_face_remove_loops
  void face_remove_loops(NodeId face, const std::vector<NodeId>& loops) const
  {
    detail::Arena aArena;
    auto& aArr_loops = aArena.make_vec<::cgl_node_id_t>(loops.size());
    for (const auto& anItem : loops) { aArr_loops.push_back((anItem).raw()); }
    detail::check(::cgl_topo_face_remove_loops(detail::require_handle(myMutOwner->raw(), "Graph"), (face).raw(), (aArr_loops.empty() ? nullptr : aArr_loops.data()), loops.size()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Allows child_kind detections to nest inside parent_kind features, so a feature made of simpler ones is reported with compositions ( cgl_topo_feature_compositions ). Both kinds must already be registered (see kinds of cgl_topo_feature_options_t) and the catalog must be able to nest them. Allowing a pair twice is accepted. Applies to later cgl_topo_feature_recognize calls.
  /// @see ::cgl_topo_feature_allow_composition
  void feature_allow_composition(TopoFeatureKind parent_kind, TopoFeatureKind child_kind) const
  {
    detail::check(::cgl_topo_feature_allow_composition(detail::require_handle(myMutOwner->raw(), "Graph"), static_cast<::cgl_topo_feature_kind_t>(parent_kind), static_cast<::cgl_topo_feature_kind_t>(child_kind)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Searches one solid for features and keeps the result in the graph.
  /// First registers the kinds listed in options in the graph's catalog, then searches solid with every registered kind. With no registered kind the report is CGL_TOPO_FEATURE_STATUS_UNAVAILABLE with the missing-catalog diagnostic, which is different from a completed search with zero detections. Incomplete and unavailable searches are reports, not failures. The result replaces the previous one of this graph. It is graph-local (see cgl_node_id_t) and its node IDs are valid while the graph is not edited. The solid itself is not edited; the catalog is. Detections are listed in catalog order, then occurrence order.
  /// @see ::cgl_topo_feature_recognize
  TopoFeatureReport feature_recognize(NodeId solid, const TopoFeatureOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_feature_options_t aIn_options = (options).to_c(aArena);
    ::cgl_topo_feature_report_t aOut_report{};
    ::cgl_topo_feature_report_init(&aOut_report);
    detail::check(::cgl_topo_feature_recognize(detail::require_handle(myMutOwner->raw(), "Graph"), (solid).raw(), &aIn_options, &aOut_report));
    myMutOwner->detail_mark_mutated();
    auto aLift_report = TopoFeatureReport::from_c(aOut_report);
    return aLift_report;
  }

  /// @brief Fuses chains of compatible edges in place.
  /// A chain is a run of edges that meet at vertices used by nothing else and lie on one curve support (collinear lines, arcs of one circle, tangent- continuous splines when concat_bsplines is set). Each chain becomes one edge, keeping the directed use in every face. The scope is the whole graph, narrowed by the options. Two lines count as one support when the distance between them is within tolerance, which also holds for crossing lines; restrict polygonal models with include_edges. Refused chains are data, not failure: inspect the report. After is_done == 0 the graph can keep a partial edit (no rollback, as in cgl_prim_make_box ). The report is kept by this graph for the copy functions and is replaced by the next call. It is not copied to another graph.
  /// @see ::cgl_topo_fuse_edges
  TopoFuseEdgesResult fuse_edges(const TopoFuseEdgesOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_fuse_edges_options_t aIn_options = (options).to_c(aArena);
    ::cgl_topo_fuse_edges_result_t aOut_result{};
    ::cgl_topo_fuse_edges_result_init(&aOut_result);
    detail::check(::cgl_topo_fuse_edges(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, &aOut_result));
    myMutOwner->detail_mark_mutated();
    auto aLift_result = TopoFuseEdgesResult::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Sets a color on a target node.
  /// The color is stored as an RGBA value and associated with target in an internal graph-wide color metadata.
  /// @see ::cgl_graph_color_set
  void color_set(NodeId target, const ColorRgba& color) const
  {
    detail::Arena aArena;
    detail::check(::cgl_graph_color_set(detail::require_handle(myMutOwner->raw(), "Graph"), (target).raw(), (color).to_c(aArena)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Removes the color associated with a target node.
  /// After this call, cgl_graph_color_get returns the default color (white, alpha 1.0). Idempotent: calling on a node with no color set is a successful no-op.
  /// @see ::cgl_graph_color_unset
  void color_unset(NodeId target) const
  {
    detail::check(::cgl_graph_color_unset(detail::require_handle(myMutOwner->raw(), "Graph"), (target).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Makes every graph header field absent.
  /// @see ::cgl_graph_header_clear
  void header_clear() const
  {
    detail::check(::cgl_graph_header_clear(detail::require_handle(myMutOwner->raw(), "Graph")));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Appends one UTF-8 entry to a list field of the graph header.
  /// Text need not be NUL-terminated; a zero length appends an empty entry. Use cgl_graph_header_unset to clear the list.
  /// @see ::cgl_graph_header_list_append
  void header_list_append(GraphHeaderField field, std::optional<std::string_view> text = std::nullopt) const
  {
    detail::Arena aArena;
    const char* const aIn_text = text.has_value() ? aArena.push_string(*text) : nullptr;
    detail::check(::cgl_graph_header_list_append(detail::require_handle(myMutOwner->raw(), "Graph"), static_cast<::cgl_graph_header_field_t>(field), aIn_text, (text.has_value() ? text->size() : 0u)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Sets a text field of the graph header from UTF-8 bytes.
  /// Text need not be NUL-terminated. A zero length stores an empty text; use cgl_graph_header_unset to make the field absent. Setting an equal value is not a change.
  /// @see ::cgl_graph_header_text_set
  void header_text_set(GraphHeaderField field, std::optional<std::string_view> text = std::nullopt) const
  {
    detail::Arena aArena;
    const char* const aIn_text = text.has_value() ? aArena.push_string(*text) : nullptr;
    detail::check(::cgl_graph_header_text_set(detail::require_handle(myMutOwner->raw(), "Graph"), static_cast<::cgl_graph_header_field_t>(field), aIn_text, (text.has_value() ? text->size() : 0u)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Sets a time stamp field of the graph header. Any value is valid.
  /// @see ::cgl_graph_header_time_set
  void header_time_set(GraphHeaderField field, int64_t microseconds) const
  {
    detail::check(::cgl_graph_header_time_set(detail::require_handle(myMutOwner->raw(), "Graph"), static_cast<::cgl_graph_header_field_t>(field), microseconds));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Makes one graph header field absent; a list field loses all entries.
  /// Unsetting an absent field succeeds and is not a change.
  /// @see ::cgl_graph_header_unset
  void header_unset(GraphHeaderField field) const
  {
    detail::check(::cgl_graph_header_unset(detail::require_handle(myMutOwner->raw(), "Graph"), static_cast<::cgl_graph_header_field_t>(field)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Sets the material name and optional density of a node.
  /// The record is copied into the native material layer and store. Density is optional; when present it must be finite and strictly positive. An absent density is stored as zero and reads back with has_density 0. Display color is not part of a material; use the color API.
  /// @see ::cgl_graph_material_set
  void material_set(NodeId target, const MaterialInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_material_info_t aIn_info = (info).to_c(aArena);
    detail::check(::cgl_graph_material_set(detail::require_handle(myMutOwner->raw(), "Graph"), (target).raw(), &aIn_info));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Removes the material assignment from a target node.
  /// Idempotent: removing a missing material is a successful no-op. The material definition stays in the graph material store.
  /// @see ::cgl_graph_material_unset
  void material_unset(NodeId target) const
  {
    detail::check(::cgl_graph_material_unset(detail::require_handle(myMutOwner->raw(), "Graph"), (target).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Sets a human-readable name on a target node.
  /// Name is a byte buffer of length name_len; it need not be NUL-terminated. The internal copy is NUL-terminated.
  /// @see ::cgl_graph_name_set
  void name_set(NodeId target, std::optional<std::string_view> name = std::nullopt) const
  {
    detail::Arena aArena;
    const char* const aIn_name = name.has_value() ? aArena.push_string(*name) : nullptr;
    detail::check(::cgl_graph_name_set(detail::require_handle(myMutOwner->raw(), "Graph"), (target).raw(), aIn_name, (name.has_value() ? name->size() : 0u)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Sets UTF-8 metadata on a target node.
  /// Key and value are byte buffers; neither needs to be NUL-terminated. A key must be non-empty. A zero-length value is allowed and stores an empty string. Metadata is stored as graph-owned metadata and follows graph compact / clone remapping.
  /// @see ::cgl_graph_node_metadata_set
  void node_metadata_set(NodeId target, std::string_view key, std::optional<std::string_view> value = std::nullopt) const
  {
    detail::Arena aArena;
    const char* const aIn_key = aArena.push_string(key);
    const char* const aIn_value = value.has_value() ? aArena.push_string(*value) : nullptr;
    detail::check(::cgl_graph_node_metadata_set(detail::require_handle(myMutOwner->raw(), "Graph"), (target).raw(), aIn_key, key.size(), aIn_value, (value.has_value() ? value->size() : 0u)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Removes one metadata key from a target node.
  /// Idempotent: removing a missing key is a successful no-op.
  /// @see ::cgl_graph_node_metadata_unset
  void node_metadata_unset(NodeId target, std::string_view key) const
  {
    detail::Arena aArena;
    const char* const aIn_key = aArena.push_string(key);
    detail::check(::cgl_graph_node_metadata_unset(detail::require_handle(myMutOwner->raw(), "Graph"), (target).raw(), aIn_key, key.size()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Sets the authored visibility of a node.
  /// Nodes are visible by default. Setting is_visible to 1 removes a hidden override; setting it to 0 stores one in the native visibility layer. This attribute belongs to the graph and survives supported revision copies. It does not hide every occurrence of a different node that references this definition; use reference visibility for occurrence-specific control.
  /// @see ::cgl_graph_node_visibility_set
  void node_visibility_set(NodeId node, bool is_visible) const
  {
    detail::check(::cgl_graph_node_visibility_set(detail::require_handle(myMutOwner->raw(), "Graph"), (node).raw(), ((is_visible) ? 1 : 0)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Returns a computed oriented bounding box for a node.
  /// The box is computed from the current graph state.
  /// @see ::cgl_graph_obb_get_tds
  GraphObb obb_get_tds(NodeId node) const
  {
    ::cgl_graph_obb_t aOut_obb{};
    detail::check(::cgl_graph_obb_get_tds(detail::require_handle(myMutOwner->raw(), "Graph"), (node).raw(), &aOut_obb));
    myMutOwner->detail_mark_mutated();
    auto aLift_obb = GraphObb::from_c(aOut_obb);
    return aLift_obb;
  }

  /// @brief Sets the authored visibility of a topology or occurrence reference.
  /// References are visible by default. Setting is_visible to 1 removes a hidden override; setting it to 0 stores one in the native visibility layer. Reference visibility controls this particular use, leaving other uses of the same definition independent. It does not change node visibility.
  /// @see ::cgl_graph_ref_visibility_set
  void ref_visibility_set(RefId ref, bool is_visible) const
  {
    detail::check(::cgl_graph_ref_visibility_set(detail::require_handle(myMutOwner->raw(), "Graph"), (ref).raw(), ((is_visible) ? 1 : 0)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Sets the native document length-unit context without scaling geometry. Units are retained by native graph copies, revisions, snapshots, and packages.
  /// @see ::cgl_graph_units_set
  void units_set(UnitState state, double length_unit_to_meter) const
  {
    detail::check(::cgl_graph_units_set(detail::require_handle(myMutOwner->raw(), "Graph"), static_cast<::cgl_unit_state_t>(state), length_unit_to_meter));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Copies the visible and hidden spans of the edges under a root.
  /// Edges of the root are split at every visibility change, so each span is wholly visible or wholly hidden for the given viewing direction. Spans are ordered by edge in first-use traversal order, then by parameter. An edge placed several times gives one group per placement. A span whose chord is not longer than linear_tolerance, such as the strip around a silhouette vertex, is merged into its neighbor, so no span is shorter than the tolerance unless it is the whole edge. Edges that are not classified (edges between faces on the same surface, when ignore_same_domain is 1) give no span. Faces occlude; silhouette curves of curved faces are not reported.
  /// The fill writes whole records, so the caller need not initialize them. Do not modify the graph between the two calls.
  /// @see ::cgl_topo_hlr_spans
  std::vector<TopoHlrSpan> hlr_spans(const TopoHlrSpanOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_hlr_span_options_t aIn_options = (options).to_c(aArena);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_topo_hlr_spans(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_topo_hlr_span_t> aBuf_spans(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_topo_hlr_spans(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, (aBuf_spans.empty() ? nullptr : aBuf_spans.data()), aGrpCount_0, &aGrpCount_0));
    }
    myMutOwner->detail_mark_mutated();
    aBuf_spans.resize(aGrpCount_0);
    std::vector<TopoHlrSpan> aLift_spans;
    aLift_spans.reserve(aBuf_spans.size());
    for (const auto& anItem : aBuf_spans) { aLift_spans.push_back(TopoHlrSpan::from_c(anItem)); }
    return aLift_spans;
  }

  /// @brief Intersects two faces of one graph and keeps the resulting curves.
  /// The faces are face definition nodes found below root (any node whose subtree reaches each face exactly once) and are placed by the placements of that subtree; to place a face explicitly, transform it first. Each result segment is a new 3D curve in the root's coordinates and each branch a new face curve; both are added to the graph as geometry, so this call mutates the graph. Read the vertex, branch and segment lists with the copy functions below. They stay available until the next call on this graph and are not copied to another graph. Faces that do not meet give success, a complete result and zero segments.
  /// @see ::cgl_topo_intersect_faces
  TopoFaceIntersectionResult intersect_faces(NodeId root, NodeId first_face, NodeId second_face, const TopoFaceIntersectionOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_face_intersection_options_t aIn_options = (options).to_c(aArena);
    ::cgl_topo_face_intersection_result_t aOut_result{};
    ::cgl_topo_face_intersection_result_init(&aOut_result);
    detail::check(::cgl_topo_intersect_faces(detail::require_handle(myMutOwner->raw(), "Graph"), (root).raw(), (first_face).raw(), (second_face).raw(), &aIn_options, &aOut_result));
    myMutOwner->detail_mark_mutated();
    auto aLift_result = TopoFaceIntersectionResult::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Places a child under a product and returns the new occurrence reference.
  /// Creates an occurrence whose child is child and a reference from parent_product to it carrying placement. The placement belongs to the returned occurrence reference. Linking the same child again creates another occurrence and reference.
  /// @see ::cgl_topo_link_product
  RefId link_product(NodeId parent_product, NodeId child, const Transform3& placement) const
  {
    detail::Arena aArena;
    ::cgl_ref_id_t aOut_ref{};
    detail::check(::cgl_topo_link_product(detail::require_handle(myMutOwner->raw(), "Graph"), (parent_product).raw(), (child).raw(), (placement).to_c(aArena), &aOut_ref));
    myMutOwner->detail_mark_mutated();
    auto aLift_ref = RefId::from_c(aOut_ref);
    return aLift_ref;
  }

  /// @brief Creates a detached face edge use with explicit pcurve parameters.
  /// Attach it to a loop before using it in a completed face.
  /// @see ::cgl_topo_make_coedge
  NodeId make_coedge(NodeId edge, Curve2dId pcurve_id, double first, double last, Orientation orientation) const
  {
    ::cgl_node_id_t aOut_coedge{};
    detail::check(::cgl_topo_make_coedge(detail::require_handle(myMutOwner->raw(), "Graph"), (edge).raw(), (pcurve_id).raw(), first, last, static_cast<::cgl_orientation_t>(orientation), &aOut_coedge));
    myMutOwner->detail_mark_mutated();
    auto aLift_coedge = NodeId::from_c(aOut_coedge);
    return aLift_coedge;
  }

  /// @brief Creates a compound in the graph from a span of mixed-kind (child, orientation) pairs.
  /// @see ::cgl_topo_make_compound
  NodeId make_compound(const TopoMakeCompoundInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_make_compound_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_compound{};
    detail::check(::cgl_topo_make_compound(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_compound));
    myMutOwner->detail_mark_mutated();
    auto aLift_compound = NodeId::from_c(aOut_compound);
    return aLift_compound;
  }

  /// @brief Creates a compsolid in the graph from a span of (solid, orientation) pairs.
  /// @see ::cgl_topo_make_compsolid
  NodeId make_compsolid(const TopoMakeCompsolidInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_make_compsolid_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_compsolid{};
    detail::check(::cgl_topo_make_compsolid(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_compsolid));
    myMutOwner->detail_mark_mutated();
    auto aLift_compsolid = NodeId::from_c(aOut_compsolid);
    return aLift_compsolid;
  }

  /// @brief Creates an edge in the graph.
  /// @see ::cgl_topo_make_edge
  NodeId make_edge(const TopoMakeEdgeInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_make_edge_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_edge{};
    detail::check(::cgl_topo_make_edge(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_edge));
    myMutOwner->detail_mark_mutated();
    auto aLift_edge = NodeId::from_c(aOut_edge);
    return aLift_edge;
  }

  /// @brief Creates a face in the graph from a surface, outer wire, and optional inner wires.
  /// Creates independent owned Loops and CoEdges sharing the input edges. The wires remain reusable. Inputs must describe simple closed boundaries in one bounded surface chart with a unique outer region and immediate holes. Stored 2D curves on the surface (pcurves) are projected from the 3D curves. Inputs without a usable 3D curve are rejected; use explicit coedge construction for supplied pcurves. On periodic surfaces the UV placements are made consistent. Region, boundary and curve-on-surface checks must accept the result. Ordinary region or boundary rejection retires the newly created Face, Loops and CoEdges; input wires, edge uses and geometry remain usable and the output is unchanged. Exceptions or rejected retirement can leave construction records in the supplied graph; use a private candidate and discard it on failure.
  /// An invalid outer_wire selects the natural bounds of the surface: the parameter rectangle of a finite surface patch, or the complete support of a closed surface (sphere, torus, closed spline) without boundary loops. The rectangle gets one boundary loop built from the four boundary iso-curves, which stay in the graph as geometry. Infinite surfaces, surfaces closed in one direction (cylinder, cone, partial torus) and boundary sides collapsed to a point are CGL_UNSUPPORTED; trim such a surface or supply wires.
  /// @see ::cgl_topo_make_face
  NodeId make_face(const TopoMakeFaceInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_make_face_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_face{};
    detail::check(::cgl_topo_make_face(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_face));
    myMutOwner->detail_mark_mutated();
    auto aLift_face = NodeId::from_c(aOut_face);
    return aLift_face;
  }

  /// @brief Creates a face by classifying candidate wires into outer and inner loops.
  /// Classification of the wires on the surface must establish one bounded outer region with immediate holes, independent of input order. Boundary checks must accept its orientation. The face owns independent Loops and CoEdges sharing the input edges; the original wires remain reusable. Inputs must be simple closed boundaries in one bounded surface chart. Failure handling is as for cgl_topo_make_face.
  /// @see ::cgl_topo_make_face_from_wires_auto
  NodeId make_face_from_wires_auto(const TopoMakeFaceFromWiresAutoOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_make_face_from_wires_auto_options_t aIn_options = (options).to_c(aArena);
    ::cgl_node_id_t aOut_face{};
    detail::check(::cgl_topo_make_face_from_wires_auto(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, &aOut_face));
    myMutOwner->detail_mark_mutated();
    auto aLift_face = NodeId::from_c(aOut_face);
    return aLift_face;
  }

  /// @brief Creates a detached loop from unattached coedges, in the given order.
  /// @see ::cgl_topo_make_loop
  NodeId make_loop(const std::vector<NodeId>& coedges) const
  {
    detail::Arena aArena;
    auto& aArr_coedges = aArena.make_vec<::cgl_node_id_t>(coedges.size());
    for (const auto& anItem : coedges) { aArr_coedges.push_back((anItem).raw()); }
    ::cgl_node_id_t aOut_loop{};
    detail::check(::cgl_topo_make_loop(detail::require_handle(myMutOwner->raw(), "Graph"), (aArr_coedges.empty() ? nullptr : aArr_coedges.data()), coedges.size(), &aOut_loop));
    myMutOwner->detail_mark_mutated();
    auto aLift_loop = NodeId::from_c(aOut_loop);
    return aLift_loop;
  }

  /// @brief Creates a product definition in the graph.
  /// When info->root is a valid node ID, the product wraps that topology root with info->placement. Use CGL_NODE_ID_INVALID to create an empty product with no shape root. Add the product to document roots explicitly with cgl_topo_append_document_root.
  /// @see ::cgl_topo_make_product
  NodeId make_product(const TopoMakeProductInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_make_product_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_product{};
    detail::check(::cgl_topo_make_product(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_product));
    myMutOwner->detail_mark_mutated();
    auto aLift_product = NodeId::from_c(aOut_product);
    return aLift_product;
  }

  /// @brief Creates a shell in the graph from a span of (face, orientation) pairs.
  /// @see ::cgl_topo_make_shell
  NodeId make_shell(const TopoMakeShellInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_make_shell_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_shell{};
    detail::check(::cgl_topo_make_shell(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_shell));
    myMutOwner->detail_mark_mutated();
    auto aLift_shell = NodeId::from_c(aOut_shell);
    return aLift_shell;
  }

  /// @brief Creates a solid in the graph from a span of (shell, orientation) pairs.
  /// @see ::cgl_topo_make_solid
  NodeId make_solid(const TopoMakeSolidInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_make_solid_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_solid{};
    detail::check(::cgl_topo_make_solid(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_solid));
    myMutOwner->detail_mark_mutated();
    auto aLift_solid = NodeId::from_c(aOut_solid);
    return aLift_solid;
  }

  /// @brief Creates a vertex in the graph.
  /// @see ::cgl_topo_make_vertex
  NodeId make_vertex(const TopoMakeVertexInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_make_vertex_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_vertex{};
    detail::check(::cgl_topo_make_vertex(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_vertex));
    myMutOwner->detail_mark_mutated();
    auto aLift_vertex = NodeId::from_c(aOut_vertex);
    return aLift_vertex;
  }

  /// @brief Creates a wire in the graph from an ordered span of (edge, orientation) pairs.
  /// @see ::cgl_topo_make_wire
  NodeId make_wire(const TopoMakeWireInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_make_wire_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_wire{};
    detail::check(::cgl_topo_make_wire(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_wire));
    myMutOwner->detail_mark_mutated();
    auto aLift_wire = NodeId::from_c(aOut_wire);
    return aLift_wire;
  }

  /// @brief Changes the definition referenced by an occurrence.
  /// Preserves all occurrence references, placements and metadata. Every use of this occurrence definition sees the new child. The previous child remains active; the caller may remove it when no longer needed.
  /// @see ::cgl_topo_occurrence_set_child
  void occurrence_set_child(NodeId occurrence, NodeId child) const
  {
    detail::check(::cgl_topo_occurrence_set_child(detail::require_handle(myMutOwner->raw(), "Graph"), (occurrence).raw(), (child).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Computes the minimum distance for many placed node pairs in one call.
  /// Each request is a placed node pair: vertex, edge and face nodes are supports themselves; wire, shell, solid, compound, product and occurrence nodes include every descendant; a placement applies on top of placements below its node; no assembly path is inferred. All requests use the same options. Graph-owned spatial indexes are built once and reused across the batch. A request that cannot be answered sets its row status ( CGL_NOT_FOUND for an invalid or removed node, CGL_INVALID_ARGUMENT for a non-similarity placement, CGL_GEOMETRY_INVALID when native evaluation did not finish) and does not fail the call. All count rows are written.
  /// @see ::cgl_topo_pair_distances
  std::vector<TopoPairDistanceRow> pair_distances(const std::vector<TopoDistanceRequest>& requests = {}, const TopoDistanceOptions& options = {}) const
  {
    detail::Arena aArena;
    auto& aArr_requests = aArena.make_vec<::cgl_topo_distance_request_t>(requests.size());
    for (const auto& anItem : requests) { aArr_requests.push_back((anItem).to_c(aArena)); }
    const ::cgl_topo_distance_options_t aIn_options = (options).to_c(aArena);
    const size_t aBatchCount = requests.size();
    std::vector<::cgl_topo_pair_distance_row_t> aRow_rows(aBatchCount);
    detail::check(::cgl_topo_pair_distances(detail::require_handle(myMutOwner->raw(), "Graph"), (aArr_requests.empty() ? nullptr : aArr_requests.data()), requests.size(), &aIn_options, (aRow_rows.empty() ? nullptr : aRow_rows.data())));
    myMutOwner->detail_mark_mutated();
    std::vector<TopoPairDistanceRow> aLift_rows;
    aLift_rows.reserve(aRow_rows.size());
    for (const auto& anItem : aRow_rows) { aLift_rows.push_back(TopoPairDistanceRow::from_c(anItem)); }
    return aLift_rows;
  }

  /// @brief Replaces a dimension's authored scalar, visibility and lock state. While the stored record has is_locked set, any change other than the one that clears is_locked is rejected.
  /// @see ::cgl_pmi_dimension_change
  void pmi_dimension_change(PmiId id, const PmiDimension& dimension = {}) const
  {
    detail::Arena aArena;
    const ::cgl_pmi_dimension_t aIn_dimension = (dimension).to_c(aArena);
    detail::check(::cgl_pmi_dimension_change(detail::require_handle(myMutOwner->raw(), "Graph"), (id).raw(), &aIn_dimension));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Creates one dimension with its semantic type, optional name and all targets. The complete request is validated before insertion. Editing locks apply after the targets have been inserted.
  /// @see ::cgl_pmi_dimension_create
  PmiId pmi_dimension_create(const PmiDimensionCreateInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_pmi_dimension_create_info_t aIn_info = (info).to_c(aArena);
    ::cgl_pmi_id_t aOut_id{};
    detail::check(::cgl_pmi_dimension_create(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_id));
    myMutOwner->detail_mark_mutated();
    auto aLift_id = PmiId::from_c(aOut_id);
    return aLift_id;
  }

  /// @brief Sets a dimension's semantic type and keeps all other fields. A locked definition rejects a changed type; an identical type is a no-op. A semantic type does not guarantee that a viewer supports its presentation.
  /// @see ::cgl_pmi_dimension_type_set
  void pmi_dimension_type_set(PmiId id, PmiDimensionType type) const
  {
    detail::check(::cgl_pmi_dimension_type_set(detail::require_handle(myMutOwner->raw(), "Graph"), (id).raw(), static_cast<::cgl_pmi_dimension_type_t>(type)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Replaces an authored PMI definition's UTF-8 name without changing its other fields. An editing lock rejects changed names.
  /// @see ::cgl_pmi_name_set
  void pmi_name_set(PmiId id, std::string_view name) const
  {
    detail::Arena aArena;
    const char* const aIn_name = aArena.push_string(name);
    detail::check(::cgl_pmi_name_set(detail::require_handle(myMutOwner->raw(), "Graph"), (id).raw(), aIn_name));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Deletes an unlocked PMI definition only when it has no target relations. Remove relations first; target geometry is never deleted by this call.
  /// @see ::cgl_pmi_remove
  void pmi_remove(PmiId id) const
  {
    detail::check(::cgl_pmi_remove(detail::require_handle(myMutOwner->raw(), "Graph"), (id).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Adds one topology or supplemental geometry target to an ordered set. The native layer returns an existing binding for an identical target. The binding is definition-wide; see cgl_pmi_target_add_path for an assembly occurrence.
  /// @see ::cgl_pmi_target_add
  uint32_t pmi_target_add(PmiId id, const std::optional<PmiTarget>& target = std::nullopt) const
  {
    detail::Arena aArena;
    ::cgl_pmi_target_t aOpt_target{};
    const ::cgl_pmi_target_t* aIn_target = nullptr;
    if (target.has_value()) { aOpt_target = (*target).to_c(aArena); aIn_target = &aOpt_target; }
    uint32_t aOut_binding{};
    detail::check(::cgl_pmi_target_add(detail::require_handle(myMutOwner->raw(), "Graph"), (id).raw(), aIn_target, &aOut_binding));
    myMutOwner->detail_mark_mutated();
    auto aLift_binding = aOut_binding;
    return aLift_binding;
  }

  /// @brief Adds an occurrence-qualified target without changing the authored dimension. Definition-wide targets need no path (see cgl_pmi_target_add ); an occurrence-specific target needs its complete path. The path starts at its traversal root and ends at the target node or reference. Each step must identify one direct child at its sibling index. Ambiguous steps are rejected. An identical binding is a no-op.
  /// @see ::cgl_pmi_target_add_path
  uint32_t pmi_target_add_path(PmiId id, const PmiTarget& target, const std::vector<PmiTargetStep>& steps) const
  {
    detail::Arena aArena;
    const ::cgl_pmi_target_t aIn_target = (target).to_c(aArena);
    auto& aArr_steps = aArena.make_vec<::cgl_pmi_target_step_t>(steps.size());
    for (const auto& anItem : steps) { aArr_steps.push_back((anItem).to_c(aArena)); }
    uint32_t aOut_binding{};
    detail::check(::cgl_pmi_target_add_path(detail::require_handle(myMutOwner->raw(), "Graph"), (id).raw(), &aIn_target, (aArr_steps.empty() ? nullptr : aArr_steps.data()), steps.size(), &aOut_binding));
    myMutOwner->detail_mark_mutated();
    auto aLift_binding = aOut_binding;
    return aLift_binding;
  }

  /// @brief Removes one unlocked target binding without removing its PMI definition.
  /// @see ::cgl_pmi_target_remove
  void pmi_target_remove(uint32_t binding) const
  {
    detail::check(::cgl_pmi_target_remove(detail::require_handle(myMutOwner->raw(), "Graph"), binding));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Computes the minimum distance from many world-space points to one placed node.
  /// Node, placement and option rules are those of cgl_topo_pair_distances; with the default options a point inside a solid has distance zero. The node's spatial index is built once for the batch. A point that cannot be answered sets its row status ( CGL_INVALID_ARGUMENT for a non-finite point, CGL_GEOMETRY_INVALID when native evaluation did not finish) and does not fail the call. An invalid node or placement fails the whole call.
  /// @see ::cgl_topo_point_distances
  std::vector<TopoPointDistanceRow> point_distances(NodeId node, const std::optional<Transform3>& placement = std::nullopt, const std::vector<Point3>& points = {}, const TopoDistanceOptions& options = {}) const
  {
    detail::Arena aArena;
    ::cgl_transform3_t aOpt_placement{};
    const ::cgl_transform3_t* aIn_placement = nullptr;
    if (placement.has_value()) { aOpt_placement = (*placement).to_c(aArena); aIn_placement = &aOpt_placement; }
    auto& aArr_points = aArena.make_vec<::cgl_point3_t>(points.size());
    for (const auto& anItem : points) { aArr_points.push_back((anItem).to_c(aArena)); }
    const ::cgl_topo_distance_options_t aIn_options = (options).to_c(aArena);
    const size_t aBatchCount = points.size();
    std::vector<::cgl_topo_point_distance_row_t> aRow_rows(aBatchCount);
    detail::check(::cgl_topo_point_distances(detail::require_handle(myMutOwner->raw(), "Graph"), (node).raw(), aIn_placement, (aArr_points.empty() ? nullptr : aArr_points.data()), points.size(), &aIn_options, (aRow_rows.empty() ? nullptr : aRow_rows.data())));
    myMutOwner->detail_mark_mutated();
    std::vector<TopoPointDistanceRow> aLift_rows;
    aLift_rows.reserve(aRow_rows.size());
    for (const auto& anItem : aRow_rows) { aLift_rows.push_back(TopoPointDistanceRow::from_c(anItem)); }
    return aLift_rows;
  }

  /// @brief Removes a node from the graph.
  /// The node's direct references are also removed. Child definitions remain active. Removing an occurrence detaches its parent product memberships and preserves its child definition. For other node kinds, incoming uses can remain dangling until cgl_topo_cleanup_removed_refs is called.
  /// @see ::cgl_topo_remove
  void remove(NodeId id) const
  {
    detail::check(::cgl_topo_remove(detail::require_handle(myMutOwner->raw(), "Graph"), (id).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Removes an occurrence reference from the graph.
  /// Detaches a child usage from its parent product. The referenced child definition (product or topology root) stays in the graph; the caller may remove it when no longer needed.
  /// @see ::cgl_topo_remove_occurrence
  void remove_occurrence(RefId occurrence_ref) const
  {
    detail::check(::cgl_topo_remove_occurrence(detail::require_handle(myMutOwner->raw(), "Graph"), (occurrence_ref).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Removes a reference entry by its RefId.
  /// This is the builder-level API for detaching a child usage from its parent without removing the referenced definition itself.
  /// @see ::cgl_topo_remove_ref
  void remove_ref(RefId ref_id) const
  {
    detail::check(::cgl_topo_remove_ref(detail::require_handle(myMutOwner->raw(), "Graph"), (ref_id).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Removes a node with the native ownership-aware cascade.
  /// Topology children with other active uses are preserved. Removing a product cascades through its occurrence memberships, but child product definitions survive as root products. Explicitly retire exclusively owned child products when replacing an assembly branch. This operation does not provide rollback.
  /// @see ::cgl_topo_remove_subgraph
  void remove_subgraph(NodeId id) const
  {
    detail::check(::cgl_topo_remove_subgraph(detail::require_handle(myMutOwner->raw(), "Graph"), (id).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Removes a node and reparents its children to a replacement node.
  /// For edge nodes: all CoEdges referencing the removed edge are reparented to the replacement edge.
  /// @see ::cgl_topo_remove_with_replacement
  void remove_with_replacement(NodeId node, NodeId replacement) const
  {
    detail::check(::cgl_topo_remove_with_replacement(detail::require_handle(myMutOwner->raw(), "Graph"), (node).raw(), (replacement).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Replaces the PCurve of a coedge.
  /// Pass pcurve_id == CGL_CURVE2D_ID_INVALID to clear the PCurve binding.
  /// @see ::cgl_topo_replace_coedge_pcurve
  void replace_coedge_pcurve(NodeId coedge, Curve2dId pcurve_id) const
  {
    detail::check(::cgl_topo_replace_coedge_pcurve(detail::require_handle(myMutOwner->raw(), "Graph"), (coedge).raw(), (pcurve_id).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Replaces the 3D curve of an edge.
  /// Replaces the underlying 3D curve geometry without rebuilding the edge topology. Callers can later query the new extent through cgl_topo_param_range or evaluate via cgl_curve_eval_d0 with an cgl_curve_subject_from_edge subject.
  /// Passing curve_id == CGL_CURVE_ID_INVALID clears the curve binding, making the edge degenerate.
  /// @see ::cgl_topo_replace_edge_curve
  void replace_edge_curve(NodeId edge, CurveId curve_id) const
  {
    detail::check(::cgl_topo_replace_edge_curve(detail::require_handle(myMutOwner->raw(), "Graph"), (edge).raw(), (curve_id).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Replaces the surface of a face.
  /// Replaces the underlying surface geometry without rebuilding the face topology. Passing surface_id == CGL_SURFACE_ID_INVALID clears the surface binding.
  /// @see ::cgl_topo_replace_face_surface
  void replace_face_surface(NodeId face, SurfaceId surface_id) const
  {
    detail::check(::cgl_topo_replace_face_surface(detail::require_handle(myMutOwner->raw(), "Graph"), (face).raw(), (surface_id).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Rebinds the canonical end vertex of an edge. Invalid vertex clears the field.
  /// The start vertex is preserved. Setting the current vertex succeeds.
  /// @see ::cgl_topo_set_edge_end_vertex
  void set_edge_end_vertex(NodeId edge, NodeId vertex) const
  {
    detail::check(::cgl_topo_set_edge_end_vertex(detail::require_handle(myMutOwner->raw(), "Graph"), (edge).raw(), (vertex).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Rebinds the canonical start vertex of an edge. Invalid vertex clears the field.
  /// The end vertex is preserved. Setting the current vertex succeeds.
  /// @see ::cgl_topo_set_edge_start_vertex
  void set_edge_start_vertex(NodeId edge, NodeId vertex) const
  {
    detail::check(::cgl_topo_set_edge_start_vertex(detail::require_handle(myMutOwner->raw(), "Graph"), (edge).raw(), (vertex).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Sets the parameter range of an edge or coedge.
  /// An edge uses its 3D curve parameter space; a coedge uses its pcurve parameter space on the parent face. This edits only the selected node.
  /// @see ::cgl_topo_set_param_range
  void set_param_range(NodeId node, double first, double last) const
  {
    detail::check(::cgl_topo_set_param_range(detail::require_handle(myMutOwner->raw(), "Graph"), (node).raw(), first, last));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Sets the local placement of an assembly reference.
  /// Only Child and Occurrence references carry an editable local placement. Topology references do not; transforming or copying a child definition is a different edit and is never performed by this call.
  /// @see ::cgl_topo_set_ref_location
  void set_ref_location(RefId ref_id, const Transform3& transform) const
  {
    detail::Arena aArena;
    detail::check(::cgl_topo_set_ref_location(detail::require_handle(myMutOwner->raw(), "Graph"), (ref_id).raw(), (transform).to_c(aArena)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Sets the orientation of a reference entry.
  /// Supported reference kinds: Shell, Face, Edge, Solid, Child. Only Forward and Reversed are admitted. Loop, CoEdge and direct vertex links have no reference record, and occurrence references have no orientation.
  /// @see ::cgl_topo_set_ref_orientation
  void set_ref_orientation(RefId ref_id, Orientation orientation) const
  {
    detail::check(::cgl_topo_set_ref_orientation(detail::require_handle(myMutOwner->raw(), "Graph"), (ref_id).raw(), static_cast<::cgl_orientation_t>(orientation)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Sets the tolerance of a vertex or edge definition.
  /// Faces store no tolerance; their boundary tolerance is derived from edges.
  /// @see ::cgl_topo_set_tolerance
  void set_tolerance(NodeId node, double tol) const
  {
    detail::check(::cgl_topo_set_tolerance(detail::require_handle(myMutOwner->raw(), "Graph"), (node).raw(), tol));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Sets the 3D point of a vertex.
  /// @see ::cgl_topo_set_vertex_point
  void set_vertex_point(NodeId vertex, const Point3& point) const
  {
    detail::Arena aArena;
    detail::check(::cgl_topo_set_vertex_point(detail::require_handle(myMutOwner->raw(), "Graph"), (vertex).raw(), (point).to_c(aArena)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Sews free edges of graph in place.
  /// @see ::cgl_topo_sew
  TopoSewResult sew(const TopoSewOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_sew_options_t aIn_options = (options).to_c(aArena);
    ::cgl_topo_sew_result_t aOut_result{};
    ::cgl_topo_sew_result_init(&aOut_result);
    detail::check(::cgl_topo_sew(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, &aOut_result));
    myMutOwner->detail_mark_mutated();
    auto aLift_result = TopoSewResult::from_c(aOut_result);
    return aLift_result;
  }

  /// @brief Sews the shape under root and adds the sewn shape as a new root.
  /// Options and result are those of cgl_topo_sew, with these differences: Only the shape under root is sewn; the call is not graph-wide, and the source root is left unchanged. The result is a new root in graph. max_threads is ignored. face_analysis selects the analysis of degenerated shapes. is_done is always 1 (failures and estimates are not tracked). free_edge_count_before counts input edges used by exactly one face; free_edge_count_after, multiple_edge_count, degenerated_edge_count and deleted_face_count are the counts after sewing. sewn_edge_count is the number of edges shared by two faces after sewing. rejected_by_tolerance_count, same_parameter_failure_count, measurement_failure_count and edit_failure_count are 0.
  /// @see ::cgl_topo_sew_tds
  TopoSewTdsResult sew_tds(NodeId root, const TopoSewOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_sew_options_t aIn_options = (options).to_c(aArena);
    ::cgl_topo_sew_result_t aOut_result{};
    ::cgl_topo_sew_result_init(&aOut_result);
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_topo_sew_tds(detail::require_handle(myMutOwner->raw(), "Graph"), (root).raw(), &aIn_options, &aOut_result, &aOut_root));
    myMutOwner->detail_mark_mutated();
    auto aLift_result = TopoSewResult::from_c(aOut_result);
    auto aLift_root = NodeId::from_c(aOut_root);
    TopoSewTdsResult aResult;
    aResult.result = std::move(aLift_result);
    aResult.root = std::move(aLift_root);
    return aResult;
  }

  /// @brief Adds a face to an existing shell.
  /// @see ::cgl_topo_shell_add_face
  void shell_add_face(NodeId shell, NodeId face, Orientation orientation) const
  {
    detail::check(::cgl_topo_shell_add_face(detail::require_handle(myMutOwner->raw(), "Graph"), (shell).raw(), (face).raw(), static_cast<::cgl_orientation_t>(orientation)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Removes a face from a shell without deleting the face definition.
  /// The face remains in the graph for use by other shells or compounds.
  /// @see ::cgl_topo_shell_remove_face
  void shell_remove_face(NodeId shell, NodeId face) const
  {
    detail::check(::cgl_topo_shell_remove_face(detail::require_handle(myMutOwner->raw(), "Graph"), (shell).raw(), (face).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Adds a shell to an existing solid.
  /// @see ::cgl_topo_solid_add_shell
  void solid_add_shell(NodeId solid, NodeId shell, Orientation orientation) const
  {
    detail::check(::cgl_topo_solid_add_shell(detail::require_handle(myMutOwner->raw(), "Graph"), (solid).raw(), (shell).raw(), static_cast<::cgl_orientation_t>(orientation)));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Removes a shell from a solid without deleting the shell definition.
  /// @see ::cgl_topo_solid_remove_shell
  void solid_remove_shell(NodeId solid, NodeId shell) const
  {
    detail::check(::cgl_topo_solid_remove_shell(detail::require_handle(myMutOwner->raw(), "Graph"), (solid).raw(), (shell).raw()));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Chamfers corners of a planar Wire and inserts the result into the graph.
  /// The source wire must be planar. The resulting outer Wire is inserted into graph as a new Wire node. The source wire is not modified.
  /// @see ::cgl_topo_wire_chamfer_2d_tds
  NodeId wire_chamfer_2d_tds(const TopoWireChamfer2dOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_wire_chamfer_2d_options_t aIn_options = (options).to_c(aArena);
    ::cgl_node_id_t aOut_wire{};
    detail::check(::cgl_topo_wire_chamfer_2d_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, &aOut_wire));
    myMutOwner->detail_mark_mutated();
    auto aLift_wire = NodeId::from_c(aOut_wire);
    return aLift_wire;
  }

  /// @brief Creates a planar 2D offset of a Wire node and inserts it into the graph.
  /// The source wire must be planar. The resulting offset Wire is inserted into graph as a new Wire node. The source wire is not modified.
  /// @see ::cgl_topo_wire_offset_2d_tds
  NodeId wire_offset_2d_tds(const TopoWireOffset2dOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_topo_wire_offset_2d_options_t aIn_options = (options).to_c(aArena);
    ::cgl_node_id_t aOut_wire{};
    detail::check(::cgl_topo_wire_offset_2d_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_options, &aOut_wire));
    myMutOwner->detail_mark_mutated();
    auto aLift_wire = NodeId::from_c(aOut_wire);
    return aLift_wire;
  }

private:
  Graph* myMutOwner = nullptr;
};

inline GraphTopoView Graph::topo() noexcept { return GraphTopoView(this); }
inline GraphTopoConstView Graph::topo() const noexcept { return GraphTopoConstView(this); }

namespace topo
{

/// @brief Returns the native color-store codec identity without changing TLS diagnostics. Compare it with component descriptor codec values to discover color collections.
/// @return Fixed native type GUID, copied by value.
/// @see ::cgl_graph_color_store_id
inline GraphGuid color_store_id()
{
  return GraphGuid::from_c(::cgl_graph_color_store_id());
}

/// @brief Reads a file, package directory or revision snapshot into a new graph.
/// A folder is a package whatever its name. A manifest.json or .obe part path selects the package folder that contains it. Any other file is read by content as a single-file ODE, and otherwise as a revision snapshot. A patch file needs its base: use cgl_io_ode_read_patch. A ZIP-packed package is detected by its signature and not supported; extract it first. Query the loaded graph for its roots; IDs from another graph must not be reused.
/// @see ::cgl_io_ode_read
inline IoOdeReadResult io_ode_read(std::string_view path, const IoOdeReadOptions& options = {})
{
  detail::Arena aArena;
  const char* const aIn_path = aArena.push_string(path);
  const ::cgl_io_ode_read_options_t aIn_options = (options).to_c(aArena);
  ::cgl_graph_t* aOut_graph = nullptr;
  ::cgl_node_id_t aOut_root{};
  ::cgl_io_ode_kind_t aOut_kind{};
  detail::check(::cgl_io_ode_read(aIn_path, &aIn_options, &aOut_graph, &aOut_root, &aOut_kind));
  auto aLift_graph = Graph::adopt(aOut_graph);
  auto aLift_root = NodeId::from_c(aOut_root);
  auto aLift_kind = static_cast<IoOdeKind>(aOut_kind);
  IoOdeReadResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.root = std::move(aLift_root);
  aResult.kind = std::move(aLift_kind);
  return aResult;
}

/// @brief Reads a single-file ODE or snapshot from memory into a new graph.
/// Packages are folders and cannot be read from memory. Otherwise as cgl_io_ode_read.
/// @see ::cgl_io_ode_read_memory
inline IoOdeReadMemoryResult io_ode_read_memory(const std::vector<uint8_t>& data, const IoOdeReadOptions& options = {})
{
  detail::Arena aArena;
  auto& aArr_data = aArena.make_vec<uint8_t>(data.size());
  for (const auto& anItem : data) { aArr_data.push_back(anItem); }
  const ::cgl_io_ode_read_options_t aIn_options = (options).to_c(aArena);
  ::cgl_graph_t* aOut_graph = nullptr;
  ::cgl_node_id_t aOut_root{};
  ::cgl_io_ode_kind_t aOut_kind{};
  detail::check(::cgl_io_ode_read_memory((aArr_data.empty() ? nullptr : aArr_data.data()), data.size(), &aIn_options, &aOut_graph, &aOut_root, &aOut_kind));
  auto aLift_graph = Graph::adopt(aOut_graph);
  auto aLift_root = NodeId::from_c(aOut_root);
  auto aLift_kind = static_cast<IoOdeKind>(aOut_kind);
  IoOdeReadMemoryResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.root = std::move(aLift_root);
  aResult.kind = std::move(aLift_kind);
  return aResult;
}

/// @brief Applies a patch to its base snapshot and loads the resulting revision into a new graph.
/// The patch must have been written against exactly the base snapshot. Patch files cannot be read by cgl_io_ode_read. IDs from another graph must not be reused.
/// @see ::cgl_io_ode_read_patch
inline IoOdeReadPatchResult io_ode_read_patch(std::string_view patch_path, std::optional<std::string_view> base_snapshot_path = std::nullopt)
{
  detail::Arena aArena;
  const char* const aIn_patch_path = aArena.push_string(patch_path);
  const char* const aIn_base_snapshot_path = base_snapshot_path.has_value() ? aArena.push_string(*base_snapshot_path) : nullptr;
  ::cgl_graph_t* aOut_graph = nullptr;
  ::cgl_node_id_t aOut_root{};
  detail::check(::cgl_io_ode_read_patch(aIn_patch_path, aIn_base_snapshot_path, &aOut_graph, &aOut_root));
  auto aLift_graph = Graph::adopt(aOut_graph);
  auto aLift_root = NodeId::from_c(aOut_root);
  IoOdeReadPatchResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.root = std::move(aLift_root);
  return aResult;
}

} // namespace topo

} // namespace cgl

#endif // CGL_CPP_GENERATED_TOPO_HPP
