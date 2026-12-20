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

#ifndef CGL_CPP_GENERATED_IO_STEP_HPP
#define CGL_CPP_GENERATED_IO_STEP_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_io_step.h>
#include <cgl/cgl_io_step_tds.h>

#include "core.hpp"
#include "de.hpp"
#include "geom.hpp"
#include "topo.hpp"

namespace cgl
{

/// @brief Plane angle unit applied to angles read from the file.
enum class IoStepAngleUnit : uint32_t
{
  /// @brief Unit declared in the file (default).
  File = 0u,
  /// @brief Radians.
  Radian = 1u,
  /// @brief Degrees.
  Degree = 2u,
};

/// @brief Which products of the file are read.
enum class IoStepAssemblyLevel : uint32_t
{
  /// @brief Assemblies, structure and shapes (default).
  All = 1u,
  /// @brief Assembly products only.
  Assembly = 2u,
  /// @brief Assembly structure without shapes.
  Structure = 3u,
  /// @brief Shapes of the leaf products only.
  Shape = 4u,
};

/// @brief Attribute categories of cgl_io_step_import_options_t::attributes; combine with bitwise OR.
enum class IoStepAttribute : uint32_t
{
  /// @brief Product names.
  AttributeProductNames = 1u,
  /// @brief Assembly occurrence names.
  AttributeOccurrenceNames = 2u,
  /// @brief Names of topology and geometry items.
  AttributeItemNames = 4u,
  /// @brief Colors and styles.
  AttributeColors = 8u,
  /// @brief Visibility.
  AttributeVisibility = 16u,
  /// @brief Presentation layers.
  AttributeLayers = 32u,
  /// @brief Validation properties.
  AttributeValidation = 64u,
  /// @brief Materials.
  AttributeMaterials = 128u,
  /// @brief User-defined attributes.
  AttributeUserAttributes = 256u,
  /// @brief Product metadata; off by default.
  AttributeProductMetadata = 512u,
  /// @brief Saved views.
  AttributeViews = 1024u,
  /// @brief Semantic PMI.
  AttributePmi = 2048u,
  /// @brief Every category except product metadata.
  AttributesDefault = 3583u,
  /// @brief Every category.
  AttributesAll = 4095u,
};
constexpr IoStepAttribute operator|(const IoStepAttribute theLhs, const IoStepAttribute theRhs) noexcept
{
  return static_cast<IoStepAttribute>(static_cast<uint32_t>(theLhs) | static_cast<uint32_t>(theRhs));
}
constexpr IoStepAttribute operator&(const IoStepAttribute theLhs, const IoStepAttribute theRhs) noexcept
{
  return static_cast<IoStepAttribute>(static_cast<uint32_t>(theLhs) & static_cast<uint32_t>(theRhs));
}
constexpr IoStepAttribute operator~(const IoStepAttribute theVal) noexcept
{
  return static_cast<IoStepAttribute>(~static_cast<uint32_t>(theVal));
}
constexpr bool has_flag(const IoStepAttribute theMask, const IoStepAttribute theFlag) noexcept
{
  return (static_cast<uint32_t>(theMask) & static_cast<uint32_t>(theFlag)) != 0u;
}

/// @brief Header record field read by cgl_io_step_header.
enum class IoStepHeaderField : uint32_t
{
  /// @brief FILE_NAME time stamp as authored.
  Timestamp = 0u,
  /// @brief FILE_NAME originating system.
  OriginatingSystem = 1u,
  /// @brief FILE_SCHEMA names joined by ' '.
  Schemas = 2u,
};

/// @brief Length unit written to the file.
enum class IoStepLengthUnit : uint32_t
{
  /// @brief Unit of the graph; millimeters when the graph unit is not known (default).
  Graph = 0u,
  /// @brief Inch.
  Inch = 1u,
  /// @brief Millimeter.
  Mm = 2u,
  /// @brief Foot.
  Foot = 4u,
  /// @brief Mile.
  Mile = 5u,
  /// @brief Meter.
  M = 6u,
  /// @brief Kilometer.
  Km = 7u,
  /// @brief Thousandth of an inch.
  Mil = 8u,
  /// @brief Micrometer.
  Micron = 9u,
  /// @brief Centimeter.
  Cm = 10u,
  /// @brief Millionth of an inch.
  Microinch = 11u,
};

/// @brief Freshness of a link target relative to the import that recorded the link.
enum class IoStepLinkState : uint32_t
{
  /// @brief The target is unchanged since the import.
  Current = 0u,
  /// @brief The node exists but was edited, or is unverified.
  Changed = 1u,
};

/// @brief Representation used to write the shapes.
enum class IoStepModelType : uint32_t
{
  /// @brief Choose from the shape type (default).
  AsIs = 0u,
  /// @brief Manifold solid B-rep.
  ManifoldSolidBrep = 1u,
  /// @brief B-rep with voids.
  BrepWithVoids = 2u,
  /// @brief Faceted B-rep.
  FacetedBrep = 3u,
  /// @brief Faceted B-rep and B-rep with voids.
  FacetedBrepAndBrepWithVoids = 4u,
  /// @brief Shell-based surface model.
  ShellBasedSurface = 5u,
  /// @brief Geometric curve set.
  GeometricCurveSet = 6u,
  /// @brief Hybrid of the above.
  Hybrid = 7u,
};

/// @brief Completion of an import or of one root.
enum class IoStepOutcome : uint32_t
{
  /// @brief Every source item is in the graph.
  Complete = 0u,
  /// @brief Usable data with omitted or unresolved items.
  Partial = 1u,
  /// @brief Nothing usable.
  Failed = 2u,
};

/// @brief Product context accepted on read (AP209 files carry both).
enum class IoStepProductContext : uint32_t
{
  /// @brief Design and analysis products (default).
  All = 1u,
  /// @brief Design products only.
  Design = 2u,
  /// @brief Analysis products only.
  Analysis = 3u,
};

/// @brief How the maximum tolerance of read shapes is applied.
enum class IoStepReadMaxPrecision : uint32_t
{
  /// @brief Limit tolerances to the maximum when possible (default).
  Preferred = 0u,
  /// @brief Always clamp tolerances to the maximum.
  Forced = 1u,
};

/// @brief Precision used to build shapes on read.
enum class IoStepReadPrecision : uint32_t
{
  /// @brief Take the precision from the file (default).
  File = 0u,
  /// @brief Use precision_value.
  User = 1u,
};

/// @brief Direction of cgl_io_step_entity_references.
enum class IoStepReferenceDirection : uint32_t
{
  /// @brief Entities the given entity refers to.
  Referenced = 0u,
  /// @brief Entities that refer to the given entity.
  Users = 1u,
};

/// @brief Association between a source entity and a graph node.
enum class IoStepRole : uint32_t
{
  /// @brief The node was created from the entity.
  TranslatedFrom = 0u,
  /// @brief The entity supplied a boundary of the node.
  UsedAsBoundary = 1u,
  /// @brief The entity supplied the node's geometry.
  UsesGeometry = 2u,
  /// @brief The node was derived from the entity.
  DerivedFromSource = 3u,
  /// @brief The entity supplied an attribute of the node.
  SuppliesAttribute = 4u,
};

/// @brief Product selection for cgl_io_step_import_options_t.
enum class IoStepRoots : uint32_t
{
  /// @brief Products when present, otherwise free representations.
  Auto = 0u,
  /// @brief Every shape product.
  AllProducts = 1u,
  /// @brief Free shape representations.
  Representations = 2u,
  /// @brief Products listed in product_labels.
  Products = 3u,
};

/// @brief STEP application protocol written to the file.
enum class IoStepSchema : uint32_t
{
  /// @brief AP214 committee draft.
  Ap214cd = 1u,
  /// @brief AP214 draft international standard.
  Ap214dis = 2u,
  /// @brief AP203, configuration-controlled 3D design.
  Ap203 = 3u,
  /// @brief AP214 international standard.
  Ap214is = 4u,
  /// @brief AP242 draft international standard (default).
  Ap242dis = 5u,
};

/// @brief Preferred shape representation type of a product.
enum class IoStepShapeRepr : uint32_t
{
  /// @brief Any representation (default).
  All = 1u,
  /// @brief ADVANCED_BREP_SHAPE_REPRESENTATION.
  Absr = 2u,
  /// @brief MANIFOLD_SURFACE_SHAPE_REPRESENTATION.
  Mssr = 3u,
  /// @brief GEOMETRICALLY_BOUNDED_SURFACE_SHAPE_REPRESENTATION.
  Gbssr = 4u,
  /// @brief FACETED_BREP_SHAPE_REPRESENTATION.
  Fbsr = 5u,
  /// @brief EDGE_BASED_WIREFRAME_SHAPE_REPRESENTATION.
  Ebwsr = 6u,
  /// @brief GEOMETRICALLY_BOUNDED_WIREFRAME_SHAPE_REPRESENTATION.
  Gbwsr = 7u,
};

/// @brief Why a source item was left out.
enum class IoStepSkipReason : uint32_t
{
  UnsupportedItem = 0u,
  AmbiguousOwner = 1u,
  FailedItem = 2u,
  Unresolved = 3u,
  FailedSupplementalItem = 4u,
};

/// @brief Reference used to compute edge curves when both 2D and 3D representations exist.
enum class IoStepSurfaceCurve : uint32_t
{
  /// @brief Follow the file (default).
  Default = 0u,
  /// @brief Compute the 3D curve from the 2D curve when present.
  Curve2dPreferred = 2u,
  /// @brief Always compute the 3D curve from the 2D curve.
  Curve2dForced = -2u,
  /// @brief Compute the 2D curve from the 3D curve when present.
  Curve3dPreferred = 3u,
  /// @brief Always compute the 2D curve from the 3D curve.
  Curve3dForced = -3u,
};

/// @brief Tessellated geometry handling, for read and write.
enum class IoStepTessellated : uint32_t
{
  /// @brief Ignore tessellated geometry.
  Off = 0u,
  /// @brief Keep it next to the exact geometry (default).
  On = 1u,
  /// @brief Keep it; on write, write it without the exact geometry.
  OnNoBrep = 2u,
};

/// @brief How free vertices are written.
enum class IoStepVertexMode : uint32_t
{
  /// @brief All free vertices in one compound (default).
  OneCompound = 0u,
  /// @brief One representation per vertex.
  SingleVertex = 1u,
};

/// @brief Whether products are written as an assembly.
enum class IoStepWriteAssembly : uint32_t
{
  /// @brief Write a single product.
  Off = 0u,
  /// @brief Always write an assembly structure.
  On = 1u,
  /// @brief Write an assembly when the document has one (default).
  Auto = 2u,
};

/// @brief How the STEP resolution is written.
enum class IoStepWritePrecision : uint32_t
{
  /// @brief Least tolerance of the shapes.
  Least = -1u,
  /// @brief Average tolerance (default).
  Average = 0u,
  /// @brief Greatest tolerance, at least precision_value.
  Greatest = 1u,
  /// @brief Use precision_value.
  Session = 2u,
};

/// @brief Options for cgl_io_step_read and cgl_io_step_read_memory.
struct IoStepImportOptions
{
  /// @brief Model tolerance in graph length units (see target_unit_meters ); finite, 0.
  double tolerance{};
  /// @brief Meters per graph length unit; finite, > 0.
  double target_unit_meters{};
  /// @brief Product selection.
  IoStepRoots roots{};
  /// @brief STEP labels of the requested products.
  std::vector<uint32_t> product_labels{};
  /// @brief Run graph healing after import.
  bool heal{};
  /// @brief Combination of io step attribute flags; unknown bits are invalid.
  uint32_t attributes{};

  explicit IoStepImportOptions(detail::UninitTag) noexcept {}

  IoStepImportOptions()
  {
    ::cgl_io_step_import_options_t aRaw{};
    ::cgl_io_step_import_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_step_import_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_step_import_options_t aRaw{};
    ::cgl_io_step_import_options_init(&aRaw);
    (void)theArena;
    aRaw.tolerance = tolerance;
    aRaw.target_unit_meters = target_unit_meters;
    aRaw.roots = static_cast<::cgl_io_step_roots_t>(roots);
    if (!product_labels.empty())
    {
      auto& aBuf = theArena.make_vec<uint32_t>(product_labels.size());
      for (const auto& anItem : product_labels)
      {
        aBuf.push_back(anItem);
      }
      aRaw.product_labels = aBuf.data();
    }
    else
    {
      aRaw.product_labels = nullptr;
    }
    aRaw.heal = ((heal) ? 1 : 0);
    aRaw.attributes = attributes;
    aRaw.product_label_count = product_labels.size();
    return aRaw;
  }

  static IoStepImportOptions from_c(const ::cgl_io_step_import_options_t& theRaw)
  {
    IoStepImportOptions aOut(detail::UninitTag{});
    aOut.tolerance = theRaw.tolerance;
    aOut.target_unit_meters = theRaw.target_unit_meters;
    aOut.roots = static_cast<IoStepRoots>(theRaw.roots);
    if (theRaw.product_labels != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.product_label_count);
      aOut.product_labels.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.product_labels.push_back(theRaw.product_labels[anIdx]);
      }
    }
    aOut.heal = ((theRaw.heal) != 0);
    aOut.attributes = theRaw.attributes;
    return aOut;
  }
};

/// @brief Import summary. The detailed report stays on the graph.
struct IoStepImportResult
{
  /// @brief Overall completion.
  IoStepOutcome outcome{};
  /// @brief Requested roots, including failed ones.
  size_t root_count{};
  /// @brief Non-fatal findings.
  size_t issue_count{};
  /// @brief Source items left out.
  size_t skipped_count{};

  explicit IoStepImportResult(detail::UninitTag) noexcept {}

  IoStepImportResult()
  {
    ::cgl_io_step_import_result_t aRaw{};
    ::cgl_io_step_import_result_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_step_import_result_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_step_import_result_t aRaw{};
    ::cgl_io_step_import_result_init(&aRaw);
    (void)theArena;
    aRaw.outcome = static_cast<::cgl_io_step_outcome_t>(outcome);
    aRaw.root_count = root_count;
    aRaw.issue_count = issue_count;
    aRaw.skipped_count = skipped_count;
    return aRaw;
  }

  static IoStepImportResult from_c(const ::cgl_io_step_import_result_t& theRaw)
  {
    IoStepImportResult aOut(detail::UninitTag{});
    aOut.outcome = static_cast<IoStepOutcome>(theRaw.outcome);
    aOut.root_count = theRaw.root_count;
    aOut.issue_count = theRaw.issue_count;
    aOut.skipped_count = theRaw.skipped_count;
    return aOut;
  }
};

/// @brief Non-fatal finding. Fixed row of cgl_io_step_report_issues.
struct IoStepIssue
{
  /// @brief cgl_io_step_issue_category_t value.
  uint32_t category{};
  /// @brief Finding code; see cgl_io_step_issue_code_name.
  uint32_t code{};
  /// @brief STEP label carrying the finding.
  uint32_t source_label{};
  /// @brief Related STEP label or CGL_IO_STEP_LABEL_NONE.
  uint32_t related_label{};
  /// @brief Graph node, or an invalid ID when none or a reference.
  NodeId owner{};
  /// @brief True when deviation is set.
  bool has_deviation{};
  /// @brief Measured deviation (a length or a parameter length, by code ); valid only when has_deviation is 1.
  double deviation{};

  ::cgl_io_step_issue_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_step_issue_t aRaw{};
    (void)theArena;
    aRaw.category = category;
    aRaw.code = code;
    aRaw.source_label = source_label;
    aRaw.related_label = related_label;
    aRaw.owner = (owner).raw();
    aRaw.has_deviation = ((has_deviation) ? 1 : 0);
    aRaw.deviation = deviation;
    return aRaw;
  }

  static IoStepIssue from_c(const ::cgl_io_step_issue_t& theRaw)
  {
    IoStepIssue aOut;
    aOut.category = theRaw.category;
    aOut.code = theRaw.code;
    aOut.source_label = theRaw.source_label;
    aOut.related_label = theRaw.related_label;
    aOut.owner = NodeId::from_c(theRaw.owner);
    aOut.has_deviation = ((theRaw.has_deviation) != 0);
    aOut.deviation = theRaw.deviation;
    return aOut;
  }
};

/// @brief Link between a source entity and a graph node. Fixed row of the link queries.
struct IoStepLink
{
  /// @brief STEP label of the entity.
  uint32_t label{};
  IoStepRole role{};
  IoStepLinkState state{};
  /// @brief Graph node.
  NodeId node{};

  ::cgl_io_step_link_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_step_link_t aRaw{};
    (void)theArena;
    aRaw.label = label;
    aRaw.role = static_cast<::cgl_io_step_role_t>(role);
    aRaw.state = static_cast<::cgl_io_step_link_state_t>(state);
    aRaw.node = (node).raw();
    return aRaw;
  }

  static IoStepLink from_c(const ::cgl_io_step_link_t& theRaw)
  {
    IoStepLink aOut;
    aOut.label = theRaw.label;
    aOut.role = static_cast<IoStepRole>(theRaw.role);
    aOut.state = static_cast<IoStepLinkState>(theRaw.state);
    aOut.node = NodeId::from_c(theRaw.node);
    return aOut;
  }
};

/// @brief Options for cgl_io_step_read_tds and cgl_io_step_read_memory_tds.
struct IoStepReadOptions
{
  /// @brief Default FILE.
  IoStepReadPrecision precision_mode{};
  /// @brief Used by USER mode; finite > 0; in the file's length unit; default 0.0001.
  double precision_value{};
  /// @brief Default PREFERRED.
  IoStepReadMaxPrecision max_precision_mode{};
  /// @brief Finite > 0; in the file's length unit; default 1.
  double max_precision_value{};
  /// @brief True to make each edge's 3D curve and face curves agree within tolerance; default false.
  bool same_parameter{};
  /// @brief Default DEFAULT.
  IoStepSurfaceCurve surface_curve_mode{};
  /// @brief Radians, finite > 0; edges with a smaller face angle are marked regular; default 0.57295779513.
  double encode_regularity_angle{};
  /// @brief Default FILE.
  IoStepAngleUnit angle_unit{};
  /// @brief True to select top-level products and assemblies; default true.
  bool product_mode{};
  /// @brief Default ALL.
  IoStepProductContext product_context{};
  /// @brief Default ALL.
  IoStepShapeRepr shape_repr{};
  /// @brief Default ON.
  IoStepTessellated tessellated{};
  /// @brief Default ALL.
  IoStepAssemblyLevel assembly_level{};
  /// @brief True to read shapes tied by SHAPE_REPRESENTATION_RELATIONSHIP; default true.
  bool relationship{};
  /// @brief True to read shapes tied by SHAPE_ASPECT; default true.
  bool shape_aspect{};
  /// @brief True to read CONSTRUCTIVE_GEOMETRY_REPRESENTATION_RELATIONSHIP; default false.
  bool constructive_relation{};
  /// @brief True to read sub-shape names; default false.
  bool subshape_names{};
  /// @brief True to read non-manifold topology; default false.
  bool nonmanifold{};
  /// @brief For I-Deas-style STEP processing; default false.
  bool ideas{};
  /// @brief True to read every top-level solid and shell; default false.
  bool all_shapes{};
  /// @brief True to apply the transformation of the root representation; default true.
  bool root_transformation{};
  /// @brief True to read colors; default true.
  bool colors{};
  /// @brief True to read names; default true.
  bool names{};
  /// @brief True to read layers; default true.
  bool layers{};
  /// @brief True to read validation properties; default true.
  bool props{};
  /// @brief True to read metadata; default true.
  bool metadata{};
  /// @brief True to read product metadata; default false.
  bool product_metadata{};
  /// @brief Meters per graph unit; finite > 0; default 0.001 (millimeter).
  double length_unit_m{};
  /// @brief Format resource text applied after the fields above; its keys override them.
  std::string config_text{};

  explicit IoStepReadOptions(detail::UninitTag) noexcept {}

  IoStepReadOptions()
  {
    ::cgl_io_step_read_options_t aRaw{};
    ::cgl_io_step_read_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_step_read_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_step_read_options_t aRaw{};
    ::cgl_io_step_read_options_init(&aRaw);
    (void)theArena;
    aRaw.precision_mode = static_cast<::cgl_io_step_read_precision_t>(precision_mode);
    aRaw.precision_value = precision_value;
    aRaw.max_precision_mode = static_cast<::cgl_io_step_read_max_precision_t>(max_precision_mode);
    aRaw.max_precision_value = max_precision_value;
    aRaw.same_parameter = ((same_parameter) ? 1 : 0);
    aRaw.surface_curve_mode = static_cast<::cgl_io_step_surface_curve_t>(surface_curve_mode);
    aRaw.encode_regularity_angle = encode_regularity_angle;
    aRaw.angle_unit = static_cast<::cgl_io_step_angle_unit_t>(angle_unit);
    aRaw.product_mode = ((product_mode) ? 1 : 0);
    aRaw.product_context = static_cast<::cgl_io_step_product_context_t>(product_context);
    aRaw.shape_repr = static_cast<::cgl_io_step_shape_repr_t>(shape_repr);
    aRaw.tessellated = static_cast<::cgl_io_step_tessellated_t>(tessellated);
    aRaw.assembly_level = static_cast<::cgl_io_step_assembly_level_t>(assembly_level);
    aRaw.relationship = ((relationship) ? 1 : 0);
    aRaw.shape_aspect = ((shape_aspect) ? 1 : 0);
    aRaw.constructive_relation = ((constructive_relation) ? 1 : 0);
    aRaw.subshape_names = ((subshape_names) ? 1 : 0);
    aRaw.nonmanifold = ((nonmanifold) ? 1 : 0);
    aRaw.ideas = ((ideas) ? 1 : 0);
    aRaw.all_shapes = ((all_shapes) ? 1 : 0);
    aRaw.root_transformation = ((root_transformation) ? 1 : 0);
    aRaw.colors = ((colors) ? 1 : 0);
    aRaw.names = ((names) ? 1 : 0);
    aRaw.layers = ((layers) ? 1 : 0);
    aRaw.props = ((props) ? 1 : 0);
    aRaw.metadata = ((metadata) ? 1 : 0);
    aRaw.product_metadata = ((product_metadata) ? 1 : 0);
    aRaw.length_unit_m = length_unit_m;
    aRaw.config_text = theArena.push_string(config_text);
    return aRaw;
  }

  static IoStepReadOptions from_c(const ::cgl_io_step_read_options_t& theRaw)
  {
    IoStepReadOptions aOut(detail::UninitTag{});
    aOut.precision_mode = static_cast<IoStepReadPrecision>(theRaw.precision_mode);
    aOut.precision_value = theRaw.precision_value;
    aOut.max_precision_mode = static_cast<IoStepReadMaxPrecision>(theRaw.max_precision_mode);
    aOut.max_precision_value = theRaw.max_precision_value;
    aOut.same_parameter = ((theRaw.same_parameter) != 0);
    aOut.surface_curve_mode = static_cast<IoStepSurfaceCurve>(theRaw.surface_curve_mode);
    aOut.encode_regularity_angle = theRaw.encode_regularity_angle;
    aOut.angle_unit = static_cast<IoStepAngleUnit>(theRaw.angle_unit);
    aOut.product_mode = ((theRaw.product_mode) != 0);
    aOut.product_context = static_cast<IoStepProductContext>(theRaw.product_context);
    aOut.shape_repr = static_cast<IoStepShapeRepr>(theRaw.shape_repr);
    aOut.tessellated = static_cast<IoStepTessellated>(theRaw.tessellated);
    aOut.assembly_level = static_cast<IoStepAssemblyLevel>(theRaw.assembly_level);
    aOut.relationship = ((theRaw.relationship) != 0);
    aOut.shape_aspect = ((theRaw.shape_aspect) != 0);
    aOut.constructive_relation = ((theRaw.constructive_relation) != 0);
    aOut.subshape_names = ((theRaw.subshape_names) != 0);
    aOut.nonmanifold = ((theRaw.nonmanifold) != 0);
    aOut.ideas = ((theRaw.ideas) != 0);
    aOut.all_shapes = ((theRaw.all_shapes) != 0);
    aOut.root_transformation = ((theRaw.root_transformation) != 0);
    aOut.colors = ((theRaw.colors) != 0);
    aOut.names = ((theRaw.names) != 0);
    aOut.layers = ((theRaw.layers) != 0);
    aOut.props = ((theRaw.props) != 0);
    aOut.metadata = ((theRaw.metadata) != 0);
    aOut.product_metadata = ((theRaw.product_metadata) != 0);
    aOut.length_unit_m = theRaw.length_unit_m;
    if (theRaw.config_text != nullptr) { aOut.config_text = std::string(theRaw.config_text); }
    return aOut;
  }
};

/// @brief Outcome of one requested root. Fixed row of cgl_io_step_report_roots.
struct IoStepRoot
{
  /// @brief Product or shape node; invalid when failed.
  NodeId definition{};
  /// @brief STEP label of the requested entity.
  uint32_t source_label{};
  IoStepOutcome outcome{};
  /// @brief True when the source use is reversed to the definition.
  bool reversed{};

  ::cgl_io_step_root_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_step_root_t aRaw{};
    (void)theArena;
    aRaw.definition = (definition).raw();
    aRaw.source_label = source_label;
    aRaw.outcome = static_cast<::cgl_io_step_outcome_t>(outcome);
    aRaw.reversed = ((reversed) ? 1 : 0);
    return aRaw;
  }

  static IoStepRoot from_c(const ::cgl_io_step_root_t& theRaw)
  {
    IoStepRoot aOut;
    aOut.definition = NodeId::from_c(theRaw.definition);
    aOut.source_label = theRaw.source_label;
    aOut.outcome = static_cast<IoStepOutcome>(theRaw.outcome);
    aOut.reversed = ((theRaw.reversed) != 0);
    return aOut;
  }
};

/// @brief Source item left out of the graph. Fixed row of cgl_io_step_report_skipped.
struct IoStepSkipped
{
  /// @brief STEP label of the item.
  uint32_t source_label{};
  /// @brief Related STEP label or CGL_IO_STEP_LABEL_NONE.
  uint32_t related_label{};
  IoStepSkipReason reason{};

  ::cgl_io_step_skipped_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_step_skipped_t aRaw{};
    (void)theArena;
    aRaw.source_label = source_label;
    aRaw.related_label = related_label;
    aRaw.reason = static_cast<::cgl_io_step_skip_reason_t>(reason);
    return aRaw;
  }

  static IoStepSkipped from_c(const ::cgl_io_step_skipped_t& theRaw)
  {
    IoStepSkipped aOut;
    aOut.source_label = theRaw.source_label;
    aOut.related_label = theRaw.related_label;
    aOut.reason = static_cast<IoStepSkipReason>(theRaw.reason);
    return aOut;
  }
};

/// @brief Options for cgl_io_step_write_tds and cgl_io_step_write_memory_tds.
struct IoStepWriteOptions
{
  /// @brief Default AVERAGE.
  IoStepWritePrecision precision_mode{};
  /// @brief Finite > 0; used by SESSION and GREATEST; in the file's length unit; default 0.0001.
  double precision_value{};
  /// @brief Default AUTO.
  IoStepWriteAssembly assembly_mode{};
  /// @brief Default AP242DIS.
  IoStepSchema schema{};
  /// @brief Default ON.
  IoStepTessellated tessellated{};
  /// @brief UTF-8 product name. "" writes none.
  std::string product_name{};
  /// @brief True to write curves in the parametric space of surfaces; default true.
  bool surface_curves{};
  /// @brief Default GRAPH.
  IoStepLengthUnit unit{};
  /// @brief Default ONE_COMPOUND.
  IoStepVertexMode vertex_mode{};
  /// @brief True to write sub-shape names; default false.
  bool subshape_names{};
  /// @brief True to write colors; default true.
  bool colors{};
  /// @brief True to write non-manifold topology; default false.
  bool nonmanifold{};
  /// @brief True to write names; default true.
  bool names{};
  /// @brief True to write layers; default true.
  bool layers{};
  /// @brief True to write validation properties; default true.
  bool props{};
  /// @brief True to write metadata; default true.
  bool metadata{};
  /// @brief True to write materials; default true.
  bool materials{};
  /// @brief True to write visual materials; default false.
  bool vis_materials{};
  /// @brief Default AS_IS.
  IoStepModelType model_type{};
  /// @brief True to remove duplicate entities; default false.
  bool clean_duplicates{};
  /// @brief True to write scaling as a Cartesian operator; default true.
  bool scaling_trsf{};
  /// @brief Format resource text applied after the fields above; its keys override them.
  std::string config_text{};

  explicit IoStepWriteOptions(detail::UninitTag) noexcept {}

  IoStepWriteOptions()
  {
    ::cgl_io_step_write_options_t aRaw{};
    ::cgl_io_step_write_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_step_write_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_step_write_options_t aRaw{};
    ::cgl_io_step_write_options_init(&aRaw);
    (void)theArena;
    aRaw.precision_mode = static_cast<::cgl_io_step_write_precision_t>(precision_mode);
    aRaw.precision_value = precision_value;
    aRaw.assembly_mode = static_cast<::cgl_io_step_write_assembly_t>(assembly_mode);
    aRaw.schema = static_cast<::cgl_io_step_schema_t>(schema);
    aRaw.tessellated = static_cast<::cgl_io_step_tessellated_t>(tessellated);
    aRaw.product_name = theArena.push_string(product_name);
    aRaw.surface_curves = ((surface_curves) ? 1 : 0);
    aRaw.unit = static_cast<::cgl_io_step_length_unit_t>(unit);
    aRaw.vertex_mode = static_cast<::cgl_io_step_vertex_mode_t>(vertex_mode);
    aRaw.subshape_names = ((subshape_names) ? 1 : 0);
    aRaw.colors = ((colors) ? 1 : 0);
    aRaw.nonmanifold = ((nonmanifold) ? 1 : 0);
    aRaw.names = ((names) ? 1 : 0);
    aRaw.layers = ((layers) ? 1 : 0);
    aRaw.props = ((props) ? 1 : 0);
    aRaw.metadata = ((metadata) ? 1 : 0);
    aRaw.materials = ((materials) ? 1 : 0);
    aRaw.vis_materials = ((vis_materials) ? 1 : 0);
    aRaw.model_type = static_cast<::cgl_io_step_model_type_t>(model_type);
    aRaw.clean_duplicates = ((clean_duplicates) ? 1 : 0);
    aRaw.scaling_trsf = ((scaling_trsf) ? 1 : 0);
    aRaw.config_text = theArena.push_string(config_text);
    return aRaw;
  }

  static IoStepWriteOptions from_c(const ::cgl_io_step_write_options_t& theRaw)
  {
    IoStepWriteOptions aOut(detail::UninitTag{});
    aOut.precision_mode = static_cast<IoStepWritePrecision>(theRaw.precision_mode);
    aOut.precision_value = theRaw.precision_value;
    aOut.assembly_mode = static_cast<IoStepWriteAssembly>(theRaw.assembly_mode);
    aOut.schema = static_cast<IoStepSchema>(theRaw.schema);
    aOut.tessellated = static_cast<IoStepTessellated>(theRaw.tessellated);
    if (theRaw.product_name != nullptr) { aOut.product_name = std::string(theRaw.product_name); }
    aOut.surface_curves = ((theRaw.surface_curves) != 0);
    aOut.unit = static_cast<IoStepLengthUnit>(theRaw.unit);
    aOut.vertex_mode = static_cast<IoStepVertexMode>(theRaw.vertex_mode);
    aOut.subshape_names = ((theRaw.subshape_names) != 0);
    aOut.colors = ((theRaw.colors) != 0);
    aOut.nonmanifold = ((theRaw.nonmanifold) != 0);
    aOut.names = ((theRaw.names) != 0);
    aOut.layers = ((theRaw.layers) != 0);
    aOut.props = ((theRaw.props) != 0);
    aOut.metadata = ((theRaw.metadata) != 0);
    aOut.materials = ((theRaw.materials) != 0);
    aOut.vis_materials = ((theRaw.vis_materials) != 0);
    aOut.model_type = static_cast<IoStepModelType>(theRaw.model_type);
    aOut.clean_duplicates = ((theRaw.clean_duplicates) != 0);
    aOut.scaling_trsf = ((theRaw.scaling_trsf) != 0);
    if (theRaw.config_text != nullptr) { aOut.config_text = std::string(theRaw.config_text); }
    return aOut;
  }
};

/// @brief Result of cgl_io_step_read.
struct IoStepReadResult
{
  /// @brief Receives the graph.
  Graph graph{};
  /// @brief Receives the first root definition (a product when one exists), or CGL_NODE_ID_INVALID for an empty graph. Per-selection outcomes: cgl_io_step_report_roots.
  NodeId root{};
  IoStepImportResult result{};
};

/// @brief Result of cgl_io_step_read_memory.
struct IoStepReadMemoryResult
{
  /// @brief Receives the graph.
  Graph graph{};
  /// @brief As cgl_io_step_read.
  NodeId root{};
  IoStepImportResult result{};
};

/// @brief Result of cgl_io_step_read_memory_tds.
struct IoStepReadMemoryTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the first read root; invalid on failure.
  NodeId root{};
  DeReport report{};
};

/// @brief Result of cgl_io_step_read_tds.
struct IoStepReadTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the first read root; invalid on failure.
  NodeId root{};
  DeReport report{};
};

/// @brief Result of cgl_io_step_write_memory_tds.
struct IoStepWriteMemoryTdsResult
{
  DeReport report{};
  std::vector<uint8_t> data{};
};

/// @brief Read-only io_step operations bound to a Graph.
class GraphIoStepConstView
{
public:
  explicit GraphIoStepConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

  /// @brief Copies the labels of the source entities of a type, in source order.
  /// An entity matches when its type, or any component type of a complex instance, equals type_name (ASCII case-insensitive). An unknown type is an empty result. Labels are the public key of all entity calls.
  /// @see ::cgl_io_step_entities
  std::vector<uint32_t> entities(std::optional<std::string_view> type_name = std::nullopt) const
  {
    detail::Arena aArena;
    const char* const aIn_type_name = type_name.has_value() ? aArena.push_string(*type_name) : nullptr;
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_io_step_entities(detail::require_handle(myOwner->raw(), "Graph"), aIn_type_name, nullptr, 0u, &aGrpCount_0));
    std::vector<uint32_t> aBuf_labels(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_io_step_entities(detail::require_handle(myOwner->raw(), "Graph"), aIn_type_name, (aBuf_labels.empty() ? nullptr : aBuf_labels.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_labels.resize(aGrpCount_0);
    std::vector<uint32_t> aLift_labels;
    aLift_labels.reserve(aBuf_labels.size());
    for (const auto& anItem : aBuf_labels) { aLift_labels.push_back(anItem); }
    return aLift_labels;
  }

  /// @brief Copies the graph nodes a source entity produced.
  /// Contract as cgl_io_step_node_sources. Targets that are not nodes (references and supplemental items) are omitted; a geometry link is reported on the owning node. An entity that produced nothing is an empty result.
  /// @see ::cgl_io_step_entity_nodes
  std::vector<IoStepLink> entity_nodes(uint32_t label) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_io_step_entity_nodes(detail::require_handle(myOwner->raw(), "Graph"), label, nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_io_step_link_t> aBuf_links(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_io_step_entity_nodes(detail::require_handle(myOwner->raw(), "Graph"), label, (aBuf_links.empty() ? nullptr : aBuf_links.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_links.resize(aGrpCount_0);
    std::vector<IoStepLink> aLift_links;
    aLift_links.reserve(aBuf_links.size());
    for (const auto& anItem : aBuf_links) { aLift_links.push_back(IoStepLink::from_c(anItem)); }
    return aLift_links;
  }

  /// @brief Copies the labels of the entities a source entity refers to, or that refer to it.
  /// Only resolved references count. Each neighbour appears once, in order of first reference.
  /// @see ::cgl_io_step_entity_references
  std::vector<uint32_t> entity_references(uint32_t label, IoStepReferenceDirection direction) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_io_step_entity_references(detail::require_handle(myOwner->raw(), "Graph"), label, static_cast<::cgl_io_step_reference_direction_t>(direction), nullptr, 0u, &aGrpCount_0));
    std::vector<uint32_t> aBuf_labels(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_io_step_entity_references(detail::require_handle(myOwner->raw(), "Graph"), label, static_cast<::cgl_io_step_reference_direction_t>(direction), (aBuf_labels.empty() ? nullptr : aBuf_labels.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_labels.resize(aGrpCount_0);
    std::vector<uint32_t> aLift_labels;
    aLift_labels.reserve(aBuf_labels.size());
    for (const auto& anItem : aBuf_labels) { aLift_labels.push_back(anItem); }
    return aLift_labels;
  }

  /// @brief Copies the type names of many source entities into one packed UTF-8 buffer.
  /// A complex instance lists its component types joined by '+' in source order. An unknown label has an empty span without a NUL.
  /// @see ::cgl_io_step_entity_types
  std::vector<std::string> entity_types(const std::vector<uint32_t>& labels = {}) const
  {
    detail::Arena aArena;
    auto& aArr_labels = aArena.make_vec<uint32_t>(labels.size());
    for (const auto& anItem : labels) { aArr_labels.push_back(anItem); }
    const size_t aBatchCount = labels.size();
    std::vector<size_t> aOff_names(aBatchCount + 1u, 0u);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_io_step_entity_types(detail::require_handle(myOwner->raw(), "Graph"), (aArr_labels.empty() ? nullptr : aArr_labels.data()), labels.size(), aOff_names.data(), nullptr, 0u, &aGrpCount_0));
    std::vector<char> aBuf_names(aGrpCount_0, '\0');
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_io_step_entity_types(detail::require_handle(myOwner->raw(), "Graph"), (aArr_labels.empty() ? nullptr : aArr_labels.data()), labels.size(), aOff_names.data(), (aBuf_names.empty() ? nullptr : aBuf_names.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_names.resize(aGrpCount_0);
    std::vector<std::string> aLift_names = detail::unpack_string_table(aOff_names, aBuf_names);
    return aLift_names;
  }

  /// @brief Copies one header field of the graph's retained STEP source as UTF-8.
  /// The text ends with a NUL byte; an absent field is the empty string.
  /// @see ::cgl_io_step_header
  std::string header(IoStepHeaderField field) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_io_step_header(detail::require_handle(myOwner->raw(), "Graph"), static_cast<::cgl_io_step_header_field_t>(field), nullptr, 0u, &aGrpCount_0));
    std::vector<char> aBuf_value(aGrpCount_0, '\0');
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_io_step_header(detail::require_handle(myOwner->raw(), "Graph"), static_cast<::cgl_io_step_header_field_t>(field), (aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_value.resize(aGrpCount_0);
    std::string aLift_value;
    if (!aBuf_value.empty()) { aLift_value.assign(aBuf_value.data(), aBuf_value.back() == '\0' ? aBuf_value.size() - 1u : aBuf_value.size()); }
    return aLift_value;
  }

  /// @brief Copies the source entities a graph node came from.
  /// Links of the graph's retained import are returned with a cgl_io_step_link_state_t: edited targets stay visible as CHANGED. Links whose node was removed or detached are omitted. A geometry link is reported on the owning node. Rows follow the order the import recorded them.
  /// @see ::cgl_io_step_node_sources
  std::vector<IoStepLink> node_sources(NodeId node) const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_io_step_node_sources(detail::require_handle(myOwner->raw(), "Graph"), (node).raw(), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_io_step_link_t> aBuf_links(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_io_step_node_sources(detail::require_handle(myOwner->raw(), "Graph"), (node).raw(), (aBuf_links.empty() ? nullptr : aBuf_links.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_links.resize(aGrpCount_0);
    std::vector<IoStepLink> aLift_links;
    aLift_links.reserve(aBuf_links.size());
    for (const auto& anItem : aBuf_links) { aLift_links.push_back(IoStepLink::from_c(anItem)); }
    return aLift_links;
  }

  /// @brief Copies the non-fatal findings of the graph's STEP import, in report order. Contract as cgl_io_step_report_roots.
  /// @see ::cgl_io_step_report_issues
  std::vector<IoStepIssue> report_issues() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_io_step_report_issues(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_io_step_issue_t> aBuf_issues(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_io_step_report_issues(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_issues.empty() ? nullptr : aBuf_issues.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_issues.resize(aGrpCount_0);
    std::vector<IoStepIssue> aLift_issues;
    aLift_issues.reserve(aBuf_issues.size());
    for (const auto& anItem : aBuf_issues) { aLift_issues.push_back(IoStepIssue::from_c(anItem)); }
    return aLift_issues;
  }

  /// @brief Copies the per-root outcomes of the graph's STEP import, in request order. Does not rerun the import.
  /// @see ::cgl_io_step_report_roots
  std::vector<IoStepRoot> report_roots() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_io_step_report_roots(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_io_step_root_t> aBuf_roots(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_io_step_report_roots(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_roots.empty() ? nullptr : aBuf_roots.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_roots.resize(aGrpCount_0);
    std::vector<IoStepRoot> aLift_roots;
    aLift_roots.reserve(aBuf_roots.size());
    for (const auto& anItem : aBuf_roots) { aLift_roots.push_back(IoStepRoot::from_c(anItem)); }
    return aLift_roots;
  }

  /// @brief Copies the source items left out of the graph's STEP import, in source order. Contract as cgl_io_step_report_roots.
  /// @see ::cgl_io_step_report_skipped
  std::vector<IoStepSkipped> report_skipped() const
  {
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_io_step_report_skipped(detail::require_handle(myOwner->raw(), "Graph"), nullptr, 0u, &aGrpCount_0));
    std::vector<::cgl_io_step_skipped_t> aBuf_skipped(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_io_step_report_skipped(detail::require_handle(myOwner->raw(), "Graph"), (aBuf_skipped.empty() ? nullptr : aBuf_skipped.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_skipped.resize(aGrpCount_0);
    std::vector<IoStepSkipped> aLift_skipped;
    aLift_skipped.reserve(aBuf_skipped.size());
    for (const auto& anItem : aBuf_skipped) { aLift_skipped.push_back(IoStepSkipped::from_c(anItem)); }
    return aLift_skipped;
  }

  /// @brief Writes the whole graph as STEP data to caller memory; see cgl_io_step_write_tds.
  /// The data is produced on both calls.
  /// @see ::cgl_io_step_write_memory_tds
  IoStepWriteMemoryTdsResult write_memory_tds(const IoStepWriteOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_io_step_write_options_t aIn_options = (options).to_c(aArena);
    ::cgl_de_report_t aOut_report{};
    ::cgl_de_report_init(&aOut_report);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_io_step_write_memory_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, nullptr, nullptr, 0u, &aGrpCount_0));
    std::vector<uint8_t> aBuf_data(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_io_step_write_memory_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, &aOut_report, (aBuf_data.empty() ? nullptr : aBuf_data.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_data.resize(aGrpCount_0);
    auto aLift_report = DeReport::from_c(aOut_report);
    std::vector<uint8_t> aLift_data;
    aLift_data.reserve(aBuf_data.size());
    for (const auto& anItem : aBuf_data) { aLift_data.push_back(anItem); }
    IoStepWriteMemoryTdsResult aResult;
    aResult.report = std::move(aLift_report);
    aResult.data = std::move(aLift_data);
    return aResult;
  }

  /// @brief Writes the whole graph to a STEP file: its root products, or its parentless topology.
  /// The file is written through an exchange document, so names, colors, layers, materials and assembly structure are kept. When unit is CGL_IO_STEP_LENGTH_UNIT_GRAPH and the graph unit is known, the file uses that unit.
  /// @see ::cgl_io_step_write_tds
  DeReport write_tds(std::string_view path, const IoStepWriteOptions& options = {}) const
  {
    detail::Arena aArena;
    const char* const aIn_path = aArena.push_string(path);
    const ::cgl_io_step_write_options_t aIn_options = (options).to_c(aArena);
    ::cgl_de_report_t aOut_report{};
    ::cgl_de_report_init(&aOut_report);
    detail::check(::cgl_io_step_write_tds(detail::require_handle(myOwner->raw(), "Graph"), aIn_path, &aIn_options, &aOut_report));
    auto aLift_report = DeReport::from_c(aOut_report);
    return aLift_report;
  }

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only io_step operations bound to a Graph.
class GraphIoStepView : public GraphIoStepConstView
{
public:
  explicit GraphIoStepView(Graph* const theOwner) noexcept : GraphIoStepConstView(theOwner), myMutOwner(theOwner) {}

private:
  Graph* myMutOwner = nullptr;
};

inline GraphIoStepView Graph::io_step() noexcept { return GraphIoStepView(this); }
inline GraphIoStepConstView Graph::io_step() const noexcept { return GraphIoStepConstView(this); }

namespace io_step
{

/// @brief Copies every setting of the STEP format with its default as format resource text; edit lines and pass them as config_text.
/// The text is UTF-8 and NUL-terminated.
/// @see ::cgl_io_step_config_text
inline std::optional<std::string> config_text()
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_io_step_config_text(nullptr, 0u, &aGrpCount_0));
  std::vector<char> aBuf_value(aGrpCount_0, '\0');
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_io_step_config_text((aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_value.resize(aGrpCount_0);
  std::string aLift_value;
  if (!aBuf_value.empty()) { aLift_value.assign(aBuf_value.data(), aBuf_value.back() == '\0' ? aBuf_value.size() - 1u : aBuf_value.size()); }
  return aLift_value;
}

/// @brief Returns the name of an issue code, for messages.
/// @return "UNKNOWN" if out of range.
/// @see ::cgl_io_step_issue_code_name
inline std::string issue_code_name(uint32_t code)
{
  const char* const aStr = ::cgl_io_step_issue_code_name(code);
  return aStr != nullptr ? std::string(aStr) : std::string();
}

/// @brief Reads a STEP file into a new graph.
/// A complete or partial import returns the graph with success. When every root failed, outcome is failed and the graph is empty. The detailed report stays on the graph until it is freed; it is graph-local: valid only for the graph that holds it. Units follow target_unit_meters; healing follows heal.
/// @see ::cgl_io_step_read
inline IoStepReadResult read(std::string_view path, const IoStepImportOptions& options = {})
{
  detail::Arena aArena;
  const char* const aIn_path = aArena.push_string(path);
  const ::cgl_io_step_import_options_t aIn_options = (options).to_c(aArena);
  ::cgl_graph_t* aOut_graph = nullptr;
  ::cgl_node_id_t aOut_root{};
  ::cgl_io_step_import_result_t aOut_result{};
  ::cgl_io_step_import_result_init(&aOut_result);
  detail::check(::cgl_io_step_read(aIn_path, &aIn_options, &aOut_graph, &aOut_root, &aOut_result));
  auto aLift_graph = Graph::adopt(aOut_graph);
  auto aLift_root = NodeId::from_c(aOut_root);
  auto aLift_result = IoStepImportResult::from_c(aOut_result);
  IoStepReadResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.root = std::move(aLift_root);
  aResult.result = std::move(aLift_result);
  return aResult;
}

/// @brief Reads STEP data from memory into a new graph.
/// Contract as cgl_io_step_read. The bytes are copied as needed and not retained.
/// @see ::cgl_io_step_read_memory
inline IoStepReadMemoryResult read_memory(const std::vector<uint8_t>& data, const IoStepImportOptions& options = {})
{
  detail::Arena aArena;
  auto& aArr_data = aArena.make_vec<uint8_t>(data.size());
  for (const auto& anItem : data) { aArr_data.push_back(anItem); }
  const ::cgl_io_step_import_options_t aIn_options = (options).to_c(aArena);
  ::cgl_graph_t* aOut_graph = nullptr;
  ::cgl_node_id_t aOut_root{};
  ::cgl_io_step_import_result_t aOut_result{};
  ::cgl_io_step_import_result_init(&aOut_result);
  detail::check(::cgl_io_step_read_memory((aArr_data.empty() ? nullptr : aArr_data.data()), data.size(), &aIn_options, &aOut_graph, &aOut_root, &aOut_result));
  auto aLift_graph = Graph::adopt(aOut_graph);
  auto aLift_root = NodeId::from_c(aOut_root);
  auto aLift_result = IoStepImportResult::from_c(aOut_result);
  IoStepReadMemoryResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.root = std::move(aLift_root);
  aResult.result = std::move(aLift_result);
  return aResult;
}

/// @brief Reads STEP data from memory into a fresh graph; see cgl_io_step_read_tds.
/// @see ::cgl_io_step_read_memory_tds
inline IoStepReadMemoryTdsResult read_memory_tds(const std::vector<uint8_t>& data, const IoStepReadOptions& options = {})
{
  detail::Arena aArena;
  auto& aArr_data = aArena.make_vec<uint8_t>(data.size());
  for (const auto& anItem : data) { aArr_data.push_back(anItem); }
  const ::cgl_io_step_read_options_t aIn_options = (options).to_c(aArena);
  ::cgl_graph_t* aOut_graph = nullptr;
  ::cgl_node_id_t aOut_root{};
  ::cgl_de_report_t aOut_report{};
  ::cgl_de_report_init(&aOut_report);
  detail::check(::cgl_io_step_read_memory_tds((aArr_data.empty() ? nullptr : aArr_data.data()), data.size(), &aIn_options, &aOut_graph, &aOut_root, &aOut_report));
  auto aLift_graph = Graph::adopt(aOut_graph);
  auto aLift_root = NodeId::from_c(aOut_root);
  auto aLift_report = DeReport::from_c(aOut_report);
  IoStepReadMemoryTdsResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.root = std::move(aLift_root);
  aResult.report = std::move(aLift_report);
  return aResult;
}

/// @brief Reads a STEP file into a fresh graph.
/// The file header (FILE_DESCRIPTION, FILE_NAME, FILE_SCHEMA) fills the graph header: description, source name, authors, organizations, preprocessor, originating system, authorization, source schemas, and the modification time when the time stamp is ISO 8601.
/// @see ::cgl_io_step_read_tds
inline IoStepReadTdsResult read_tds(std::string_view path, const IoStepReadOptions& options = {})
{
  detail::Arena aArena;
  const char* const aIn_path = aArena.push_string(path);
  const ::cgl_io_step_read_options_t aIn_options = (options).to_c(aArena);
  ::cgl_graph_t* aOut_graph = nullptr;
  ::cgl_node_id_t aOut_root{};
  ::cgl_de_report_t aOut_report{};
  ::cgl_de_report_init(&aOut_report);
  detail::check(::cgl_io_step_read_tds(aIn_path, &aIn_options, &aOut_graph, &aOut_root, &aOut_report));
  auto aLift_graph = Graph::adopt(aOut_graph);
  auto aLift_root = NodeId::from_c(aOut_root);
  auto aLift_report = DeReport::from_c(aOut_report);
  IoStepReadTdsResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.root = std::move(aLift_root);
  aResult.report = std::move(aLift_report);
  return aResult;
}

} // namespace io_step

} // namespace cgl

#endif // CGL_CPP_GENERATED_IO_STEP_HPP
