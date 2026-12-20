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

//go:build cgl_io_step

package cgl

/*
#include <cgl/cgl.h>
#include <stdlib.h>
*/
import "C"

import (
	"runtime"
	"unsafe"
)

// IoStepAngleUnit: plane angle unit applied to angles read from the file.
type IoStepAngleUnit int32

const (
	// IoStepAngleUnitFile unit declared in the file (default).
	IoStepAngleUnitFile IoStepAngleUnit = 0
	// IoStepAngleUnitRadian radians.
	IoStepAngleUnitRadian IoStepAngleUnit = 1
	// IoStepAngleUnitDegree degrees.
	IoStepAngleUnitDegree IoStepAngleUnit = 2
)

// IoStepAssemblyLevel: which products of the file are read.
type IoStepAssemblyLevel int32

const (
	// IoStepAssemblyLevelAll assemblies, structure and shapes (default).
	IoStepAssemblyLevelAll IoStepAssemblyLevel = 1
	// IoStepAssemblyLevelAssembly assembly products only.
	IoStepAssemblyLevelAssembly IoStepAssemblyLevel = 2
	// IoStepAssemblyLevelStructure assembly structure without shapes.
	IoStepAssemblyLevelStructure IoStepAssemblyLevel = 3
	// IoStepAssemblyLevelShape shapes of the leaf products only.
	IoStepAssemblyLevelShape IoStepAssemblyLevel = 4
)

// IoStepAttribute: attribute categories of cgl_io_step_import_options_t::attributes; combine with
// bitwise OR.
type IoStepAttribute int32

const (
	// IoStepAttributeAttributeProductNames product names.
	IoStepAttributeAttributeProductNames IoStepAttribute = 1
	// IoStepAttributeAttributeOccurrenceNames assembly occurrence names.
	IoStepAttributeAttributeOccurrenceNames IoStepAttribute = 2
	// IoStepAttributeAttributeItemNames names of topology and geometry items.
	IoStepAttributeAttributeItemNames IoStepAttribute = 4
	// IoStepAttributeAttributeColors colors and styles.
	IoStepAttributeAttributeColors IoStepAttribute = 8
	// IoStepAttributeAttributeVisibility visibility.
	IoStepAttributeAttributeVisibility IoStepAttribute = 16
	// IoStepAttributeAttributeLayers presentation layers.
	IoStepAttributeAttributeLayers IoStepAttribute = 32
	// IoStepAttributeAttributeValidation validation properties.
	IoStepAttributeAttributeValidation IoStepAttribute = 64
	// IoStepAttributeAttributeMaterials materials.
	IoStepAttributeAttributeMaterials IoStepAttribute = 128
	// IoStepAttributeAttributeUserAttributes user-defined attributes.
	IoStepAttributeAttributeUserAttributes IoStepAttribute = 256
	// IoStepAttributeAttributeProductMetadata product metadata; off by default.
	IoStepAttributeAttributeProductMetadata IoStepAttribute = 512
	// IoStepAttributeAttributeViews saved views.
	IoStepAttributeAttributeViews IoStepAttribute = 1024
	// IoStepAttributeAttributePmi semantic PMI.
	IoStepAttributeAttributePmi IoStepAttribute = 2048
	// IoStepAttributeAttributesDefault every category except product metadata.
	IoStepAttributeAttributesDefault IoStepAttribute = 3583
	// IoStepAttributeAttributesAll every category.
	IoStepAttributeAttributesAll IoStepAttribute = 4095
)

// Has reports whether every bit of flag is set.
func (value IoStepAttribute) Has(flag IoStepAttribute) bool { return value&flag == flag }

// With returns the value with the bits of flag set.
func (value IoStepAttribute) With(flag IoStepAttribute) IoStepAttribute { return value | flag }

// IoStepAttributeMask is a set of IoStepAttribute values.
type IoStepAttributeMask uint64

// IoStepAttributeMaskOf returns the set of the given values.
func IoStepAttributeMaskOf(values ...IoStepAttribute) IoStepAttributeMask {
	var set IoStepAttributeMask
	for _, value := range values {
		set |= IoStepAttributeMask(value)
	}
	return set
}

// With returns the set including value.
func (set IoStepAttributeMask) With(value IoStepAttribute) IoStepAttributeMask {
	return set | IoStepAttributeMask(value)
}

// Has reports whether value is in the set.
func (set IoStepAttributeMask) Has(value IoStepAttribute) bool {
	return set&IoStepAttributeMask(value) == IoStepAttributeMask(value)
}

// IoStepHeaderField: header record field read by cgl_io_step_header.
type IoStepHeaderField int32

const (
	// IoStepHeaderFieldTimestamp FILE_NAME time stamp as authored.
	IoStepHeaderFieldTimestamp IoStepHeaderField = 0
	// IoStepHeaderFieldOriginatingSystem FILE_NAME originating system.
	IoStepHeaderFieldOriginatingSystem IoStepHeaderField = 1
	// IoStepHeaderFieldSchemas FILE_SCHEMA names joined by ' '.
	IoStepHeaderFieldSchemas IoStepHeaderField = 2
)

// IoStepLengthUnit: length unit written to the file.
type IoStepLengthUnit int32

const (
	// IoStepLengthUnitGraph unit of the graph; millimeters when the graph unit is not known (default).
	IoStepLengthUnitGraph IoStepLengthUnit = 0
	// IoStepLengthUnitInch inch.
	IoStepLengthUnitInch IoStepLengthUnit = 1
	// IoStepLengthUnitMm millimeter.
	IoStepLengthUnitMm IoStepLengthUnit = 2
	// IoStepLengthUnitFoot foot.
	IoStepLengthUnitFoot IoStepLengthUnit = 4
	// IoStepLengthUnitMile mile.
	IoStepLengthUnitMile IoStepLengthUnit = 5
	// IoStepLengthUnitM meter.
	IoStepLengthUnitM IoStepLengthUnit = 6
	// IoStepLengthUnitKm kilometer.
	IoStepLengthUnitKm IoStepLengthUnit = 7
	// IoStepLengthUnitMil thousandth of an inch.
	IoStepLengthUnitMil IoStepLengthUnit = 8
	// IoStepLengthUnitMicron micrometer.
	IoStepLengthUnitMicron IoStepLengthUnit = 9
	// IoStepLengthUnitCm centimeter.
	IoStepLengthUnitCm IoStepLengthUnit = 10
	// IoStepLengthUnitMicroinch millionth of an inch.
	IoStepLengthUnitMicroinch IoStepLengthUnit = 11
)

// IoStepLinkState: freshness of a link target relative to the import that recorded the link.
type IoStepLinkState int32

const (
	// IoStepLinkStateCurrent the target is unchanged since the import.
	IoStepLinkStateCurrent IoStepLinkState = 0
	// IoStepLinkStateChanged the node exists but was edited, or is unverified.
	IoStepLinkStateChanged IoStepLinkState = 1
)

// IoStepModelType: representation used to write the shapes.
type IoStepModelType int32

const (
	// IoStepModelTypeAsIs choose from the shape type (default).
	IoStepModelTypeAsIs IoStepModelType = 0
	// IoStepModelTypeManifoldSolidBrep manifold solid B-rep.
	IoStepModelTypeManifoldSolidBrep IoStepModelType = 1
	// IoStepModelTypeBrepWithVoids B-rep with voids.
	IoStepModelTypeBrepWithVoids IoStepModelType = 2
	// IoStepModelTypeFacetedBrep faceted B-rep.
	IoStepModelTypeFacetedBrep IoStepModelType = 3
	// IoStepModelTypeFacetedBrepAndBrepWithVoids faceted B-rep and B-rep with voids.
	IoStepModelTypeFacetedBrepAndBrepWithVoids IoStepModelType = 4
	// IoStepModelTypeShellBasedSurface shell-based surface model.
	IoStepModelTypeShellBasedSurface IoStepModelType = 5
	// IoStepModelTypeGeometricCurveSet geometric curve set.
	IoStepModelTypeGeometricCurveSet IoStepModelType = 6
	// IoStepModelTypeHybrid hybrid of the above.
	IoStepModelTypeHybrid IoStepModelType = 7
)

// IoStepOutcome: completion of an import or of one root.
type IoStepOutcome int32

const (
	// IoStepOutcomeComplete every source item is in the graph.
	IoStepOutcomeComplete IoStepOutcome = 0
	// IoStepOutcomePartial usable data with omitted or unresolved items.
	IoStepOutcomePartial IoStepOutcome = 1
	// IoStepOutcomeFailed nothing usable.
	IoStepOutcomeFailed IoStepOutcome = 2
)

// IoStepProductContext: product context accepted on read (AP209 files carry both).
type IoStepProductContext int32

const (
	// IoStepProductContextAll design and analysis products (default).
	IoStepProductContextAll IoStepProductContext = 1
	// IoStepProductContextDesign design products only.
	IoStepProductContextDesign IoStepProductContext = 2
	// IoStepProductContextAnalysis analysis products only.
	IoStepProductContextAnalysis IoStepProductContext = 3
)

// IoStepReadMaxPrecision: how the maximum tolerance of read shapes is applied.
type IoStepReadMaxPrecision int32

const (
	// IoStepReadMaxPrecisionPreferred limit tolerances to the maximum when possible (default).
	IoStepReadMaxPrecisionPreferred IoStepReadMaxPrecision = 0
	// IoStepReadMaxPrecisionForced always clamp tolerances to the maximum.
	IoStepReadMaxPrecisionForced IoStepReadMaxPrecision = 1
)

// IoStepReadPrecision: precision used to build shapes on read.
type IoStepReadPrecision int32

const (
	// IoStepReadPrecisionFile take the precision from the file (default).
	IoStepReadPrecisionFile IoStepReadPrecision = 0
	// IoStepReadPrecisionUser use precision_value.
	IoStepReadPrecisionUser IoStepReadPrecision = 1
)

// IoStepReferenceDirection: direction of cgl_io_step_entity_references.
type IoStepReferenceDirection int32

const (
	// IoStepReferenceDirectionReferenced entities the given entity refers to.
	IoStepReferenceDirectionReferenced IoStepReferenceDirection = 0
	// IoStepReferenceDirectionUsers entities that refer to the given entity.
	IoStepReferenceDirectionUsers IoStepReferenceDirection = 1
)

// IoStepRole: association between a source entity and a graph node.
type IoStepRole int32

const (
	// IoStepRoleTranslatedFrom the node was created from the entity.
	IoStepRoleTranslatedFrom IoStepRole = 0
	// IoStepRoleUsedAsBoundary the entity supplied a boundary of the node.
	IoStepRoleUsedAsBoundary IoStepRole = 1
	// IoStepRoleUsesGeometry the entity supplied the node's geometry.
	IoStepRoleUsesGeometry IoStepRole = 2
	// IoStepRoleDerivedFromSource the node was derived from the entity.
	IoStepRoleDerivedFromSource IoStepRole = 3
	// IoStepRoleSuppliesAttribute the entity supplied an attribute of the node.
	IoStepRoleSuppliesAttribute IoStepRole = 4
)

// IoStepRoots: product selection for cgl_io_step_import_options_t.
type IoStepRoots int32

const (
	// IoStepRootsAuto products when present, otherwise free representations.
	IoStepRootsAuto IoStepRoots = 0
	// IoStepRootsAllProducts every shape product.
	IoStepRootsAllProducts IoStepRoots = 1
	// IoStepRootsRepresentations free shape representations.
	IoStepRootsRepresentations IoStepRoots = 2
	// IoStepRootsProducts products listed in product_labels.
	IoStepRootsProducts IoStepRoots = 3
)

// IoStepSchema: STEP application protocol written to the file.
type IoStepSchema int32

const (
	// IoStepSchemaAp214cd AP214 committee draft.
	IoStepSchemaAp214cd IoStepSchema = 1
	// IoStepSchemaAp214dis AP214 draft international standard.
	IoStepSchemaAp214dis IoStepSchema = 2
	// IoStepSchemaAp203 AP203, configuration-controlled 3D design.
	IoStepSchemaAp203 IoStepSchema = 3
	// IoStepSchemaAp214is AP214 international standard.
	IoStepSchemaAp214is IoStepSchema = 4
	// IoStepSchemaAp242dis AP242 draft international standard (default).
	IoStepSchemaAp242dis IoStepSchema = 5
)

// IoStepShapeRepr: preferred shape representation type of a product.
type IoStepShapeRepr int32

const (
	// IoStepShapeReprAll any representation (default).
	IoStepShapeReprAll IoStepShapeRepr = 1
	// IoStepShapeReprAbsr ADVANCED_BREP_SHAPE_REPRESENTATION.
	IoStepShapeReprAbsr IoStepShapeRepr = 2
	// IoStepShapeReprMssr MANIFOLD_SURFACE_SHAPE_REPRESENTATION.
	IoStepShapeReprMssr IoStepShapeRepr = 3
	// IoStepShapeReprGbssr GEOMETRICALLY_BOUNDED_SURFACE_SHAPE_REPRESENTATION.
	IoStepShapeReprGbssr IoStepShapeRepr = 4
	// IoStepShapeReprFbsr FACETED_BREP_SHAPE_REPRESENTATION.
	IoStepShapeReprFbsr IoStepShapeRepr = 5
	// IoStepShapeReprEbwsr EDGE_BASED_WIREFRAME_SHAPE_REPRESENTATION.
	IoStepShapeReprEbwsr IoStepShapeRepr = 6
	// IoStepShapeReprGbwsr GEOMETRICALLY_BOUNDED_WIREFRAME_SHAPE_REPRESENTATION.
	IoStepShapeReprGbwsr IoStepShapeRepr = 7
)

// IoStepSkipReason: why a source item was left out.
type IoStepSkipReason int32

const (
	IoStepSkipReasonUnsupportedItem        IoStepSkipReason = 0
	IoStepSkipReasonAmbiguousOwner         IoStepSkipReason = 1
	IoStepSkipReasonFailedItem             IoStepSkipReason = 2
	IoStepSkipReasonUnresolved             IoStepSkipReason = 3
	IoStepSkipReasonFailedSupplementalItem IoStepSkipReason = 4
)

// IoStepSurfaceCurve: reference used to compute edge curves when both 2D and 3D representations exist.
type IoStepSurfaceCurve int32

const (
	// IoStepSurfaceCurveDefault follow the file (default).
	IoStepSurfaceCurveDefault IoStepSurfaceCurve = 0
	// IoStepSurfaceCurveCurve2dPreferred compute the 3D curve from the 2D curve when present.
	IoStepSurfaceCurveCurve2dPreferred IoStepSurfaceCurve = 2
	// IoStepSurfaceCurveCurve2dForced always compute the 3D curve from the 2D curve.
	IoStepSurfaceCurveCurve2dForced IoStepSurfaceCurve = -2
	// IoStepSurfaceCurveCurve3dPreferred compute the 2D curve from the 3D curve when present.
	IoStepSurfaceCurveCurve3dPreferred IoStepSurfaceCurve = 3
	// IoStepSurfaceCurveCurve3dForced always compute the 2D curve from the 3D curve.
	IoStepSurfaceCurveCurve3dForced IoStepSurfaceCurve = -3
)

// IoStepTessellated: tessellated geometry handling, for read and write.
type IoStepTessellated int32

const (
	// IoStepTessellatedOff ignore tessellated geometry.
	IoStepTessellatedOff IoStepTessellated = 0
	// IoStepTessellatedOn keep it next to the exact geometry (default).
	IoStepTessellatedOn IoStepTessellated = 1
	// IoStepTessellatedOnNoBrep keep it; on write, write it without the exact geometry.
	IoStepTessellatedOnNoBrep IoStepTessellated = 2
)

// IoStepVertexMode: how free vertices are written.
type IoStepVertexMode int32

const (
	// IoStepVertexModeOneCompound all free vertices in one compound (default).
	IoStepVertexModeOneCompound IoStepVertexMode = 0
	// IoStepVertexModeSingleVertex one representation per vertex.
	IoStepVertexModeSingleVertex IoStepVertexMode = 1
)

// IoStepWriteAssembly: whether products are written as an assembly.
type IoStepWriteAssembly int32

const (
	// IoStepWriteAssemblyOff write a single product.
	IoStepWriteAssemblyOff IoStepWriteAssembly = 0
	// IoStepWriteAssemblyOn always write an assembly structure.
	IoStepWriteAssemblyOn IoStepWriteAssembly = 1
	// IoStepWriteAssemblyAuto write an assembly when the document has one (default).
	IoStepWriteAssemblyAuto IoStepWriteAssembly = 2
)

// IoStepWritePrecision: how the STEP resolution is written.
type IoStepWritePrecision int32

const (
	// IoStepWritePrecisionLeast least tolerance of the shapes.
	IoStepWritePrecisionLeast IoStepWritePrecision = -1
	// IoStepWritePrecisionAverage average tolerance (default).
	IoStepWritePrecisionAverage IoStepWritePrecision = 0
	// IoStepWritePrecisionGreatest greatest tolerance, at least precision_value.
	IoStepWritePrecisionGreatest IoStepWritePrecision = 1
	// IoStepWritePrecisionSession use precision_value.
	IoStepWritePrecisionSession IoStepWritePrecision = 2
)

// IoStepImportOptions: options for cgl_io_step_read and cgl_io_step_read_memory.
type IoStepImportOptions struct {
	// Model tolerance in graph length units (see target_unit_meters ); finite, 0.
	Tolerance float64
	// Meters per graph length unit; finite, > 0.
	TargetUnitMeters float64
	// Product selection.
	Roots IoStepRoots
	// STEP labels of the requested products.
	ProductLabels []uint32
	// Run graph healing after import.
	Heal bool
	// Combination of io step attribute flags; unknown bits are invalid.
	Attributes IoStepAttributeMask
}

func cIoStepImportOptions(value IoStepImportOptions, ar *arena) C.cgl_io_step_import_options_t {
	var result C.cgl_io_step_import_options_t
	C.cgl_io_step_import_options_init(&result)
	result.tolerance = C.double(value.Tolerance)
	result.target_unit_meters = C.double(value.TargetUnitMeters)
	result.roots = C.cgl_io_step_roots_t(value.Roots)
	result.heal = C.int32_t(boolInt(value.Heal))
	result.attributes = C.uint32_t(value.Attributes)
	nProductLabelCount := ar.deriveCount("ProductLabelCount", []arrayShape{{len(value.ProductLabels), 1, 0}})
	result.product_label_count = C.size_t(nProductLabelCount)
	vProductLabels := make([]C.uint32_t, len(value.ProductLabels))
	for i := range value.ProductLabels {
		vProductLabels[i] = C.uint32_t(value.ProductLabels[i])
	}
	ar.expect("ProductLabels", len(vProductLabels), nProductLabelCount*1+0, false)
	if len(vProductLabels) > 0 {
		ar.pin(&vProductLabels[0])
		result.product_labels = &vProductLabels[0]
	}
	return result
}

func goIoStepImportOptions(value C.cgl_io_step_import_options_t) IoStepImportOptions {
	var result IoStepImportOptions
	result.Tolerance = float64(value.tolerance)
	result.TargetUnitMeters = float64(value.target_unit_meters)
	result.Roots = IoStepRoots(value.roots)
	result.Heal = (value.heal != 0)
	result.Attributes = IoStepAttributeMask(value.attributes)
	return result
}

// DefaultIoStepImportOptions returns the record as the native initializer sets it.
func DefaultIoStepImportOptions() IoStepImportOptions {
	var native C.cgl_io_step_import_options_t
	C.cgl_io_step_import_options_init(&native)
	return goIoStepImportOptions(native)
}

// IoStepImportResult: import summary. The detailed report stays on the graph.
type IoStepImportResult struct {
	// Overall completion.
	Outcome IoStepOutcome
	// Requested roots, including failed ones.
	RootCount uint
	// Non-fatal findings.
	IssueCount uint
	// Source items left out.
	SkippedCount uint
}

func cIoStepImportResult(value IoStepImportResult) C.cgl_io_step_import_result_t {
	var result C.cgl_io_step_import_result_t
	C.cgl_io_step_import_result_init(&result)
	result.outcome = C.cgl_io_step_outcome_t(value.Outcome)
	result.root_count = C.size_t(value.RootCount)
	result.issue_count = C.size_t(value.IssueCount)
	result.skipped_count = C.size_t(value.SkippedCount)
	return result
}

func goIoStepImportResult(value C.cgl_io_step_import_result_t) IoStepImportResult {
	var result IoStepImportResult
	result.Outcome = IoStepOutcome(value.outcome)
	result.RootCount = uint(value.root_count)
	result.IssueCount = uint(value.issue_count)
	result.SkippedCount = uint(value.skipped_count)
	return result
}

// IoStepIssue: non-fatal finding. Fixed row of cgl_io_step_report_issues.
type IoStepIssue struct {
	// cgl_io_step_issue_category_t value.
	Category uint32
	// Finding code; see cgl_io_step_issue_code_name.
	Code uint32
	// STEP label carrying the finding.
	SourceLabel uint32
	// Related STEP label or CGL_IO_STEP_LABEL_NONE.
	RelatedLabel uint32
	// Graph node, or an invalid ID when none or a reference.
	Owner NodeId
	// True when deviation is set.
	HasDeviation bool
	// Measured deviation (a length or a parameter length, by code ); valid only when has_deviation is 1.
	Deviation float64
}

func cIoStepIssue(value IoStepIssue) C.cgl_io_step_issue_t {
	var result C.cgl_io_step_issue_t
	result.category = C.uint32_t(value.Category)
	result.code = C.uint32_t(value.Code)
	result.source_label = C.uint32_t(value.SourceLabel)
	result.related_label = C.uint32_t(value.RelatedLabel)
	result.owner = cNodeId(value.Owner)
	result.has_deviation = C.int32_t(boolInt(value.HasDeviation))
	result.deviation = C.double(value.Deviation)
	return result
}

func goIoStepIssue(value C.cgl_io_step_issue_t) IoStepIssue {
	var result IoStepIssue
	result.Category = uint32(value.category)
	result.Code = uint32(value.code)
	result.SourceLabel = uint32(value.source_label)
	result.RelatedLabel = uint32(value.related_label)
	result.Owner = goNodeId(value.owner)
	result.HasDeviation = (value.has_deviation != 0)
	result.Deviation = float64(value.deviation)
	return result
}

// IoStepLink: link between a source entity and a graph node. Fixed row of the link queries.
type IoStepLink struct {
	// STEP label of the entity.
	Label uint32
	Role  IoStepRole
	State IoStepLinkState
	// Graph node.
	Node NodeId
}

func cIoStepLink(value IoStepLink) C.cgl_io_step_link_t {
	var result C.cgl_io_step_link_t
	result.label = C.uint32_t(value.Label)
	result.role = C.cgl_io_step_role_t(value.Role)
	result.state = C.cgl_io_step_link_state_t(value.State)
	result.node = cNodeId(value.Node)
	return result
}

func goIoStepLink(value C.cgl_io_step_link_t) IoStepLink {
	var result IoStepLink
	result.Label = uint32(value.label)
	result.Role = IoStepRole(value.role)
	result.State = IoStepLinkState(value.state)
	result.Node = goNodeId(value.node)
	return result
}

// IoStepReadOptions: options for cgl_io_step_read_tds and cgl_io_step_read_memory_tds.
type IoStepReadOptions struct {
	// Default FILE.
	PrecisionMode IoStepReadPrecision
	// Used by USER mode; finite > 0; in the file's length unit; default 0.0001.
	PrecisionValue float64
	// Default PREFERRED.
	MaxPrecisionMode IoStepReadMaxPrecision
	// Finite > 0; in the file's length unit; default 1.
	MaxPrecisionValue float64
	// True to make each edge's 3D curve and face curves agree within tolerance; default false.
	SameParameter bool
	// Default DEFAULT.
	SurfaceCurveMode IoStepSurfaceCurve
	// Radians, finite > 0; edges with a smaller face angle are marked regular; default 0.57295779513.
	EncodeRegularityAngle float64
	// Default FILE.
	AngleUnit IoStepAngleUnit
	// True to select top-level products and assemblies; default true.
	ProductMode bool
	// Default ALL.
	ProductContext IoStepProductContext
	// Default ALL.
	ShapeRepr IoStepShapeRepr
	// Default ON.
	Tessellated IoStepTessellated
	// Default ALL.
	AssemblyLevel IoStepAssemblyLevel
	// True to read shapes tied by SHAPE_REPRESENTATION_RELATIONSHIP; default true.
	Relationship bool
	// True to read shapes tied by SHAPE_ASPECT; default true.
	ShapeAspect bool
	// True to read CONSTRUCTIVE_GEOMETRY_REPRESENTATION_RELATIONSHIP; default false.
	ConstructiveRelation bool
	// True to read sub-shape names; default false.
	SubshapeNames bool
	// True to read non-manifold topology; default false.
	Nonmanifold bool
	// For I-Deas-style STEP processing; default false.
	Ideas bool
	// True to read every top-level solid and shell; default false.
	AllShapes bool
	// True to apply the transformation of the root representation; default true.
	RootTransformation bool
	// True to read colors; default true.
	Colors bool
	// True to read names; default true.
	Names bool
	// True to read layers; default true.
	Layers bool
	// True to read validation properties; default true.
	Props bool
	// True to read metadata; default true.
	Metadata bool
	// True to read product metadata; default false.
	ProductMetadata bool
	// Meters per graph unit; finite > 0; default 0.001 (millimeter).
	LengthUnitM float64
	// Format resource text applied after the fields above; its keys override them.
	ConfigText string
}

func cIoStepReadOptions(value IoStepReadOptions, ar *arena) C.cgl_io_step_read_options_t {
	var result C.cgl_io_step_read_options_t
	C.cgl_io_step_read_options_init(&result)
	result.precision_mode = C.cgl_io_step_read_precision_t(value.PrecisionMode)
	result.precision_value = C.double(value.PrecisionValue)
	result.max_precision_mode = C.cgl_io_step_read_max_precision_t(value.MaxPrecisionMode)
	result.max_precision_value = C.double(value.MaxPrecisionValue)
	result.same_parameter = C.int32_t(boolInt(value.SameParameter))
	result.surface_curve_mode = C.cgl_io_step_surface_curve_t(value.SurfaceCurveMode)
	result.encode_regularity_angle = C.double(value.EncodeRegularityAngle)
	result.angle_unit = C.cgl_io_step_angle_unit_t(value.AngleUnit)
	result.product_mode = C.int32_t(boolInt(value.ProductMode))
	result.product_context = C.cgl_io_step_product_context_t(value.ProductContext)
	result.shape_repr = C.cgl_io_step_shape_repr_t(value.ShapeRepr)
	result.tessellated = C.cgl_io_step_tessellated_t(value.Tessellated)
	result.assembly_level = C.cgl_io_step_assembly_level_t(value.AssemblyLevel)
	result.relationship = C.int32_t(boolInt(value.Relationship))
	result.shape_aspect = C.int32_t(boolInt(value.ShapeAspect))
	result.constructive_relation = C.int32_t(boolInt(value.ConstructiveRelation))
	result.subshape_names = C.int32_t(boolInt(value.SubshapeNames))
	result.nonmanifold = C.int32_t(boolInt(value.Nonmanifold))
	result.ideas = C.int32_t(boolInt(value.Ideas))
	result.all_shapes = C.int32_t(boolInt(value.AllShapes))
	result.root_transformation = C.int32_t(boolInt(value.RootTransformation))
	result.colors = C.int32_t(boolInt(value.Colors))
	result.names = C.int32_t(boolInt(value.Names))
	result.layers = C.int32_t(boolInt(value.Layers))
	result.props = C.int32_t(boolInt(value.Props))
	result.metadata = C.int32_t(boolInt(value.Metadata))
	result.product_metadata = C.int32_t(boolInt(value.ProductMetadata))
	result.length_unit_m = C.double(value.LengthUnitM)
	result.config_text = ar.optional(value.ConfigText)
	return result
}

func goIoStepReadOptions(value C.cgl_io_step_read_options_t) IoStepReadOptions {
	var result IoStepReadOptions
	result.PrecisionMode = IoStepReadPrecision(value.precision_mode)
	result.PrecisionValue = float64(value.precision_value)
	result.MaxPrecisionMode = IoStepReadMaxPrecision(value.max_precision_mode)
	result.MaxPrecisionValue = float64(value.max_precision_value)
	result.SameParameter = (value.same_parameter != 0)
	result.SurfaceCurveMode = IoStepSurfaceCurve(value.surface_curve_mode)
	result.EncodeRegularityAngle = float64(value.encode_regularity_angle)
	result.AngleUnit = IoStepAngleUnit(value.angle_unit)
	result.ProductMode = (value.product_mode != 0)
	result.ProductContext = IoStepProductContext(value.product_context)
	result.ShapeRepr = IoStepShapeRepr(value.shape_repr)
	result.Tessellated = IoStepTessellated(value.tessellated)
	result.AssemblyLevel = IoStepAssemblyLevel(value.assembly_level)
	result.Relationship = (value.relationship != 0)
	result.ShapeAspect = (value.shape_aspect != 0)
	result.ConstructiveRelation = (value.constructive_relation != 0)
	result.SubshapeNames = (value.subshape_names != 0)
	result.Nonmanifold = (value.nonmanifold != 0)
	result.Ideas = (value.ideas != 0)
	result.AllShapes = (value.all_shapes != 0)
	result.RootTransformation = (value.root_transformation != 0)
	result.Colors = (value.colors != 0)
	result.Names = (value.names != 0)
	result.Layers = (value.layers != 0)
	result.Props = (value.props != 0)
	result.Metadata = (value.metadata != 0)
	result.ProductMetadata = (value.product_metadata != 0)
	result.LengthUnitM = float64(value.length_unit_m)
	result.ConfigText = C.GoString(value.config_text)
	return result
}

// DefaultIoStepReadOptions returns the record as the native initializer sets it.
func DefaultIoStepReadOptions() IoStepReadOptions {
	var native C.cgl_io_step_read_options_t
	C.cgl_io_step_read_options_init(&native)
	return goIoStepReadOptions(native)
}

// IoStepRoot: outcome of one requested root. Fixed row of cgl_io_step_report_roots.
type IoStepRoot struct {
	// Product or shape node; invalid when failed.
	Definition NodeId
	// STEP label of the requested entity.
	SourceLabel uint32
	Outcome     IoStepOutcome
	// True when the source use is reversed to the definition.
	Reversed bool
}

func cIoStepRoot(value IoStepRoot) C.cgl_io_step_root_t {
	var result C.cgl_io_step_root_t
	result.definition = cNodeId(value.Definition)
	result.source_label = C.uint32_t(value.SourceLabel)
	result.outcome = C.cgl_io_step_outcome_t(value.Outcome)
	result.reversed = C.int32_t(boolInt(value.Reversed))
	return result
}

func goIoStepRoot(value C.cgl_io_step_root_t) IoStepRoot {
	var result IoStepRoot
	result.Definition = goNodeId(value.definition)
	result.SourceLabel = uint32(value.source_label)
	result.Outcome = IoStepOutcome(value.outcome)
	result.Reversed = (value.reversed != 0)
	return result
}

// IoStepSkipped: source item left out of the graph. Fixed row of cgl_io_step_report_skipped.
type IoStepSkipped struct {
	// STEP label of the item.
	SourceLabel uint32
	// Related STEP label or CGL_IO_STEP_LABEL_NONE.
	RelatedLabel uint32
	Reason       IoStepSkipReason
}

func cIoStepSkipped(value IoStepSkipped) C.cgl_io_step_skipped_t {
	var result C.cgl_io_step_skipped_t
	result.source_label = C.uint32_t(value.SourceLabel)
	result.related_label = C.uint32_t(value.RelatedLabel)
	result.reason = C.cgl_io_step_skip_reason_t(value.Reason)
	return result
}

func goIoStepSkipped(value C.cgl_io_step_skipped_t) IoStepSkipped {
	var result IoStepSkipped
	result.SourceLabel = uint32(value.source_label)
	result.RelatedLabel = uint32(value.related_label)
	result.Reason = IoStepSkipReason(value.reason)
	return result
}

// IoStepWriteOptions: options for cgl_io_step_write_tds and cgl_io_step_write_memory_tds.
type IoStepWriteOptions struct {
	// Default AVERAGE.
	PrecisionMode IoStepWritePrecision
	// Finite > 0; used by SESSION and GREATEST; in the file's length unit; default 0.0001.
	PrecisionValue float64
	// Default AUTO.
	AssemblyMode IoStepWriteAssembly
	// Default AP242DIS.
	Schema IoStepSchema
	// Default ON.
	Tessellated IoStepTessellated
	// UTF-8 product name. "" writes none.
	ProductName string
	// True to write curves in the parametric space of surfaces; default true.
	SurfaceCurves bool
	// Default GRAPH.
	Unit IoStepLengthUnit
	// Default ONE_COMPOUND.
	VertexMode IoStepVertexMode
	// True to write sub-shape names; default false.
	SubshapeNames bool
	// True to write colors; default true.
	Colors bool
	// True to write non-manifold topology; default false.
	Nonmanifold bool
	// True to write names; default true.
	Names bool
	// True to write layers; default true.
	Layers bool
	// True to write validation properties; default true.
	Props bool
	// True to write metadata; default true.
	Metadata bool
	// True to write materials; default true.
	Materials bool
	// True to write visual materials; default false.
	VisMaterials bool
	// Default AS_IS.
	ModelType IoStepModelType
	// True to remove duplicate entities; default false.
	CleanDuplicates bool
	// True to write scaling as a Cartesian operator; default true.
	ScalingTrsf bool
	// Format resource text applied after the fields above; its keys override them.
	ConfigText string
}

func cIoStepWriteOptions(value IoStepWriteOptions, ar *arena) C.cgl_io_step_write_options_t {
	var result C.cgl_io_step_write_options_t
	C.cgl_io_step_write_options_init(&result)
	result.precision_mode = C.cgl_io_step_write_precision_t(value.PrecisionMode)
	result.precision_value = C.double(value.PrecisionValue)
	result.assembly_mode = C.cgl_io_step_write_assembly_t(value.AssemblyMode)
	result.schema = C.cgl_io_step_schema_t(value.Schema)
	result.tessellated = C.cgl_io_step_tessellated_t(value.Tessellated)
	result.product_name = ar.optional(value.ProductName)
	result.surface_curves = C.int32_t(boolInt(value.SurfaceCurves))
	result.unit = C.cgl_io_step_length_unit_t(value.Unit)
	result.vertex_mode = C.cgl_io_step_vertex_mode_t(value.VertexMode)
	result.subshape_names = C.int32_t(boolInt(value.SubshapeNames))
	result.colors = C.int32_t(boolInt(value.Colors))
	result.nonmanifold = C.int32_t(boolInt(value.Nonmanifold))
	result.names = C.int32_t(boolInt(value.Names))
	result.layers = C.int32_t(boolInt(value.Layers))
	result.props = C.int32_t(boolInt(value.Props))
	result.metadata = C.int32_t(boolInt(value.Metadata))
	result.materials = C.int32_t(boolInt(value.Materials))
	result.vis_materials = C.int32_t(boolInt(value.VisMaterials))
	result.model_type = C.cgl_io_step_model_type_t(value.ModelType)
	result.clean_duplicates = C.int32_t(boolInt(value.CleanDuplicates))
	result.scaling_trsf = C.int32_t(boolInt(value.ScalingTrsf))
	result.config_text = ar.optional(value.ConfigText)
	return result
}

func goIoStepWriteOptions(value C.cgl_io_step_write_options_t) IoStepWriteOptions {
	var result IoStepWriteOptions
	result.PrecisionMode = IoStepWritePrecision(value.precision_mode)
	result.PrecisionValue = float64(value.precision_value)
	result.AssemblyMode = IoStepWriteAssembly(value.assembly_mode)
	result.Schema = IoStepSchema(value.schema)
	result.Tessellated = IoStepTessellated(value.tessellated)
	result.ProductName = C.GoString(value.product_name)
	result.SurfaceCurves = (value.surface_curves != 0)
	result.Unit = IoStepLengthUnit(value.unit)
	result.VertexMode = IoStepVertexMode(value.vertex_mode)
	result.SubshapeNames = (value.subshape_names != 0)
	result.Colors = (value.colors != 0)
	result.Nonmanifold = (value.nonmanifold != 0)
	result.Names = (value.names != 0)
	result.Layers = (value.layers != 0)
	result.Props = (value.props != 0)
	result.Metadata = (value.metadata != 0)
	result.Materials = (value.materials != 0)
	result.VisMaterials = (value.vis_materials != 0)
	result.ModelType = IoStepModelType(value.model_type)
	result.CleanDuplicates = (value.clean_duplicates != 0)
	result.ScalingTrsf = (value.scaling_trsf != 0)
	result.ConfigText = C.GoString(value.config_text)
	return result
}

// DefaultIoStepWriteOptions returns the record as the native initializer sets it.
func DefaultIoStepWriteOptions() IoStepWriteOptions {
	var native C.cgl_io_step_write_options_t
	C.cgl_io_step_write_options_init(&native)
	return goIoStepWriteOptions(native)
}

// GraphIoStep holds the io step operations of a Graph.
type GraphIoStep struct {
	recv *Graph
}

// IoStep returns the io step operations of the Graph.
func (recv *Graph) IoStep() GraphIoStep { return GraphIoStep{recv} }

// IoStepConfigText copies every setting of the STEP format with its default as format resource text;
// edit lines and pass them as config_text.
//
// The text is UTF-8 and NUL-terminated.
//
// Wraps cgl_io_step_config_text.
func IoStepConfigText() (out string, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var n_0 C.size_t
	st := C.cgl_io_step_config_text(nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]byte, int(n_0))
	var p_value *C.char
	if len(b_value) > 0 {
		p_value = (*C.char)(unsafe.Pointer(&b_value[0]))
	}
	if err = check(C.cgl_io_step_config_text(p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	var r_value string
	if len(b_value) > 0 {
		r_value = string(b_value[:len(b_value)-1])
	}
	out = r_value
	return
}

// Entities copies the labels of the source entities of a type, in source order.
//
// An entity matches when its type, or any component type of a complex instance, equals type_name
// (ASCII case-insensitive). An unknown type is an empty result. Labels are the public key of all
// entity calls.
//
// Wraps cgl_io_step_entities.
func (view GraphIoStep) Entities(typeName *string) (out []uint32, err error) {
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
	var s_typeName *C.char
	if typeName != nil {
		s_typeName = ar.str(*typeName)
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var n_0 C.size_t
	st := C.cgl_io_step_entities(h_recv, s_typeName, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_labels := make([]uint32, int(n_0))
	var p_labels *C.uint32_t
	if len(b_labels) > 0 {
		p_labels = (*C.uint32_t)(unsafe.Pointer(&b_labels[0]))
	}
	if err = check(C.cgl_io_step_entities(h_recv, s_typeName, p_labels, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_labels) {
		b_labels = b_labels[:int(n_0)]
	}
	out = b_labels
	return
}

// EntityNodes copies the graph nodes a source entity produced.
//
// Contract as cgl_io_step_node_sources. Targets that are not nodes (references and supplemental items)
// are omitted; a geometry link is reported on the owning node. An entity that produced nothing is an
// empty result.
//
// Wraps cgl_io_step_entity_nodes.
func (view GraphIoStep) EntityNodes(label uint32) (out []IoStepLink, err error) {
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
	st := C.cgl_io_step_entity_nodes(h_recv, C.uint32_t(label), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_links := make([]C.cgl_io_step_link_t, int(n_0))
	var p_links *C.cgl_io_step_link_t
	if len(b_links) > 0 {
		p_links = &b_links[0]
	}
	if err = check(C.cgl_io_step_entity_nodes(h_recv, C.uint32_t(label), p_links, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_links) {
		b_links = b_links[:int(n_0)]
	}
	r_links := make([]IoStepLink, len(b_links))
	for i := range b_links {
		r_links[i] = goIoStepLink(b_links[i])
	}
	out = r_links
	return
}

// EntityReferences copies the labels of the entities a source entity refers to, or that refer to it.
//
// Only resolved references count. Each neighbour appears once, in order of first reference.
//
// Wraps cgl_io_step_entity_references.
func (view GraphIoStep) EntityReferences(label uint32, direction IoStepReferenceDirection) (out []uint32, err error) {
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
	st := C.cgl_io_step_entity_references(h_recv, C.uint32_t(label), C.cgl_io_step_reference_direction_t(direction), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_labels := make([]uint32, int(n_0))
	var p_labels *C.uint32_t
	if len(b_labels) > 0 {
		p_labels = (*C.uint32_t)(unsafe.Pointer(&b_labels[0]))
	}
	if err = check(C.cgl_io_step_entity_references(h_recv, C.uint32_t(label), C.cgl_io_step_reference_direction_t(direction), p_labels, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_labels) {
		b_labels = b_labels[:int(n_0)]
	}
	out = b_labels
	return
}

// EntityTypes copies the type names of many source entities into one packed UTF-8 buffer.
//
// A complex instance lists its component types joined by '+' in source order. An unknown label has an
// empty span without a NUL.
//
// Wraps cgl_io_step_entity_types.
func (view GraphIoStep) EntityTypes(labels []uint32) (out []string, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var p_labels *C.uint32_t
	if len(labels) > 0 {
		p_labels = (*C.uint32_t)(unsafe.Pointer(&labels[0]))
	}
	rows := len(labels)
	b_names_offsets := make([]C.size_t, rows+1)
	var p_names_offsets *C.size_t
	p_names_offsets = &b_names_offsets[0]
	var n_0 C.size_t
	st := C.cgl_io_step_entity_types(h_recv, p_labels, C.size_t(len(labels)), p_names_offsets, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_names := make([]byte, int(n_0))
	var p_names *C.char
	if len(b_names) > 0 {
		p_names = (*C.char)(unsafe.Pointer(&b_names[0]))
	}
	if err = check(C.cgl_io_step_entity_types(h_recv, p_labels, C.size_t(len(labels)), p_names_offsets, p_names, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_names) {
		b_names = b_names[:int(n_0)]
	}
	r_names := make([]string, rows)
	for i := range r_names {
		first, last := int(b_names_offsets[i]), int(b_names_offsets[i+1])
		if last > first {
			r_names[i] = string(b_names[first : last-1])
		}
	}
	out = r_names
	return
}

// Header copies one header field of the graph's retained STEP source as UTF-8.
//
// The text ends with a NUL byte; an absent field is the empty string.
//
// Wraps cgl_io_step_header.
func (view GraphIoStep) Header(field IoStepHeaderField) (out string, err error) {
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
	st := C.cgl_io_step_header(h_recv, C.cgl_io_step_header_field_t(field), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]byte, int(n_0))
	var p_value *C.char
	if len(b_value) > 0 {
		p_value = (*C.char)(unsafe.Pointer(&b_value[0]))
	}
	if err = check(C.cgl_io_step_header(h_recv, C.cgl_io_step_header_field_t(field), p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	var r_value string
	if len(b_value) > 0 {
		r_value = string(b_value[:len(b_value)-1])
	}
	out = r_value
	return
}

// IoStepIssueCodeName returns the name of an issue code, for messages.
//
// Wraps cgl_io_step_issue_code_name.
func IoStepIssueCodeName(code uint32) (out string) {
	r_return := C.cgl_io_step_issue_code_name(C.uint32_t(code))
	out = C.GoString(r_return)
	return
}

// NodeSources copies the source entities a graph node came from.
//
// Links of the graph's retained import are returned with a cgl_io_step_link_state_t: edited targets
// stay visible as CHANGED. Links whose node was removed or detached are omitted. A geometry link is
// reported on the owning node. Rows follow the order the import recorded them.
//
// Wraps cgl_io_step_node_sources.
func (view GraphIoStep) NodeSources(node NodeId) (out []IoStepLink, err error) {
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
	st := C.cgl_io_step_node_sources(h_recv, cNodeId(node), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_links := make([]C.cgl_io_step_link_t, int(n_0))
	var p_links *C.cgl_io_step_link_t
	if len(b_links) > 0 {
		p_links = &b_links[0]
	}
	if err = check(C.cgl_io_step_node_sources(h_recv, cNodeId(node), p_links, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_links) {
		b_links = b_links[:int(n_0)]
	}
	r_links := make([]IoStepLink, len(b_links))
	for i := range b_links {
		r_links[i] = goIoStepLink(b_links[i])
	}
	out = r_links
	return
}

// IoStepReadResult holds the results of IoStepRead.
type IoStepReadResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the first root definition (a product when one exists), or CGL_NODE_ID_INVALID for an empty graph. Per-selection outcomes: cgl_io_step_report_roots.
	Root   NodeId
	Result IoStepImportResult
}

// IoStepRead reads a STEP file into a new graph.
//
// A complete or partial import returns the graph with success. When every root failed, outcome is
// failed and the graph is empty. The detailed report stays on the graph until it is freed; it is
// graph-local: valid only for the graph that holds it. Units follow target_unit_meters; healing
// follows heal.
//
// Wraps cgl_io_step_read.
func IoStepRead(path string, options *IoStepImportOptions) (out IoStepReadResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	s_path := ar.str(path)
	var v_options C.cgl_io_step_import_options_t
	var p_options *C.cgl_io_step_import_options_t
	if options != nil {
		v_options = cIoStepImportOptions(*options, ar)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	var o_result C.cgl_io_step_import_result_t
	C.cgl_io_step_import_result_init(&o_result)
	if err = check(C.cgl_io_step_read(s_path, p_options, &o_graph, &o_root, &o_result)); err != nil {
		return
	}
	out = IoStepReadResult{
		Graph:  adoptGraph(o_graph),
		Root:   goNodeId(o_root),
		Result: goIoStepImportResult(o_result),
	}
	return
}

// IoStepReadMemoryResult holds the results of IoStepReadMemory.
type IoStepReadMemoryResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// As cgl_io_step_read.
	Root   NodeId
	Result IoStepImportResult
}

// IoStepReadMemory reads STEP data from memory into a new graph.
//
// Contract as cgl_io_step_read. The bytes are copied as needed and not retained.
//
// Wraps cgl_io_step_read_memory.
func IoStepReadMemory(data []uint8, options *IoStepImportOptions) (out IoStepReadMemoryResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	var p_data *C.uint8_t
	if len(data) > 0 {
		p_data = (*C.uint8_t)(unsafe.Pointer(&data[0]))
	}
	var v_options C.cgl_io_step_import_options_t
	var p_options *C.cgl_io_step_import_options_t
	if options != nil {
		v_options = cIoStepImportOptions(*options, ar)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	var o_result C.cgl_io_step_import_result_t
	C.cgl_io_step_import_result_init(&o_result)
	if err = check(C.cgl_io_step_read_memory(p_data, C.size_t(len(data)), p_options, &o_graph, &o_root, &o_result)); err != nil {
		return
	}
	out = IoStepReadMemoryResult{
		Graph:  adoptGraph(o_graph),
		Root:   goNodeId(o_root),
		Result: goIoStepImportResult(o_result),
	}
	return
}

// IoStepReadMemoryTdsResult holds the results of IoStepReadMemoryTds.
type IoStepReadMemoryTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the first read root; invalid on failure.
	Root   NodeId
	Report DeReport
}

// IoStepReadMemoryTds reads STEP data from memory into a fresh graph; see cgl_io_step_read_tds.
//
// Wraps cgl_io_step_read_memory_tds.
func IoStepReadMemoryTds(data []uint8, options *IoStepReadOptions) (out IoStepReadMemoryTdsResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	var p_data *C.uint8_t
	if len(data) > 0 {
		p_data = (*C.uint8_t)(unsafe.Pointer(&data[0]))
	}
	var v_options C.cgl_io_step_read_options_t
	var p_options *C.cgl_io_step_read_options_t
	if options != nil {
		v_options = cIoStepReadOptions(*options, ar)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	if err = check(C.cgl_io_step_read_memory_tds(p_data, C.size_t(len(data)), p_options, &o_graph, &o_root, &o_report)); err != nil {
		return
	}
	out = IoStepReadMemoryTdsResult{
		Graph:  adoptGraph(o_graph),
		Root:   goNodeId(o_root),
		Report: goDeReport(o_report),
	}
	return
}

// IoStepReadTdsResult holds the results of IoStepReadTds.
type IoStepReadTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the first read root; invalid on failure.
	Root   NodeId
	Report DeReport
}

// IoStepReadTds reads a STEP file into a fresh graph.
//
// The file header (FILE_DESCRIPTION, FILE_NAME, FILE_SCHEMA) fills the graph header: description,
// source name, authors, organizations, preprocessor, originating system, authorization, source
// schemas, and the modification time when the time stamp is ISO 8601.
//
// Wraps cgl_io_step_read_tds.
func IoStepReadTds(path string, options *IoStepReadOptions) (out IoStepReadTdsResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	s_path := ar.str(path)
	var v_options C.cgl_io_step_read_options_t
	var p_options *C.cgl_io_step_read_options_t
	if options != nil {
		v_options = cIoStepReadOptions(*options, ar)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	if err = check(C.cgl_io_step_read_tds(s_path, p_options, &o_graph, &o_root, &o_report)); err != nil {
		return
	}
	out = IoStepReadTdsResult{
		Graph:  adoptGraph(o_graph),
		Root:   goNodeId(o_root),
		Report: goDeReport(o_report),
	}
	return
}

// ReportIssues copies the non-fatal findings of the graph's STEP import, in report order. Contract as
// cgl_io_step_report_roots.
//
// Wraps cgl_io_step_report_issues.
func (view GraphIoStep) ReportIssues() (out []IoStepIssue, err error) {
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
	st := C.cgl_io_step_report_issues(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_issues := make([]C.cgl_io_step_issue_t, int(n_0))
	var p_issues *C.cgl_io_step_issue_t
	if len(b_issues) > 0 {
		p_issues = &b_issues[0]
	}
	if err = check(C.cgl_io_step_report_issues(h_recv, p_issues, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_issues) {
		b_issues = b_issues[:int(n_0)]
	}
	r_issues := make([]IoStepIssue, len(b_issues))
	for i := range b_issues {
		r_issues[i] = goIoStepIssue(b_issues[i])
	}
	out = r_issues
	return
}

// ReportRoots copies the per-root outcomes of the graph's STEP import, in request order. Does not
// rerun the import.
//
// Wraps cgl_io_step_report_roots.
func (view GraphIoStep) ReportRoots() (out []IoStepRoot, err error) {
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
	st := C.cgl_io_step_report_roots(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_roots := make([]C.cgl_io_step_root_t, int(n_0))
	var p_roots *C.cgl_io_step_root_t
	if len(b_roots) > 0 {
		p_roots = &b_roots[0]
	}
	if err = check(C.cgl_io_step_report_roots(h_recv, p_roots, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_roots) {
		b_roots = b_roots[:int(n_0)]
	}
	r_roots := make([]IoStepRoot, len(b_roots))
	for i := range b_roots {
		r_roots[i] = goIoStepRoot(b_roots[i])
	}
	out = r_roots
	return
}

// ReportSkipped copies the source items left out of the graph's STEP import, in source order. Contract
// as cgl_io_step_report_roots.
//
// Wraps cgl_io_step_report_skipped.
func (view GraphIoStep) ReportSkipped() (out []IoStepSkipped, err error) {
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
	st := C.cgl_io_step_report_skipped(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_skipped := make([]C.cgl_io_step_skipped_t, int(n_0))
	var p_skipped *C.cgl_io_step_skipped_t
	if len(b_skipped) > 0 {
		p_skipped = &b_skipped[0]
	}
	if err = check(C.cgl_io_step_report_skipped(h_recv, p_skipped, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_skipped) {
		b_skipped = b_skipped[:int(n_0)]
	}
	r_skipped := make([]IoStepSkipped, len(b_skipped))
	for i := range b_skipped {
		r_skipped[i] = goIoStepSkipped(b_skipped[i])
	}
	out = r_skipped
	return
}

// IoStepWriteMemoryTdsResult holds the results of WriteMemoryTds.
type IoStepWriteMemoryTdsResult struct {
	Report DeReport
	Data   []uint8
}

// WriteMemoryTds writes the whole graph as STEP data to caller memory; see cgl_io_step_write_tds.
//
// The data is produced on both calls.
//
// Wraps cgl_io_step_write_memory_tds.
func (view GraphIoStep) WriteMemoryTds(options *IoStepWriteOptions) (out IoStepWriteMemoryTdsResult, err error) {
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
	var v_options C.cgl_io_step_write_options_t
	var p_options *C.cgl_io_step_write_options_t
	if options != nil {
		v_options = cIoStepWriteOptions(*options, ar)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	var n_0 C.size_t
	st := C.cgl_io_step_write_memory_tds(h_recv, p_options, &o_report, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_data := make([]uint8, int(n_0))
	var p_data *C.uint8_t
	if len(b_data) > 0 {
		p_data = (*C.uint8_t)(unsafe.Pointer(&b_data[0]))
	}
	if err = check(C.cgl_io_step_write_memory_tds(h_recv, p_options, &o_report, p_data, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_data) {
		b_data = b_data[:int(n_0)]
	}
	out = IoStepWriteMemoryTdsResult{
		Report: goDeReport(o_report),
		Data:   b_data,
	}
	return
}

// WriteTds writes the whole graph to a STEP file: its root products, or its parentless topology.
//
// The file is written through an exchange document, so names, colors, layers, materials and assembly
// structure are kept. When unit is CGL_IO_STEP_LENGTH_UNIT_GRAPH and the graph unit is known, the file
// uses that unit.
//
// Wraps cgl_io_step_write_tds.
func (view GraphIoStep) WriteTds(path string, options *IoStepWriteOptions) (out DeReport, err error) {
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
	s_path := ar.str(path)
	var v_options C.cgl_io_step_write_options_t
	var p_options *C.cgl_io_step_write_options_t
	if options != nil {
		v_options = cIoStepWriteOptions(*options, ar)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_report C.cgl_de_report_t
	C.cgl_de_report_init(&o_report)
	if err = check(C.cgl_io_step_write_tds(h_recv, s_path, p_options, &o_report)); err != nil {
		return
	}
	out = goDeReport(o_report)
	return
}
