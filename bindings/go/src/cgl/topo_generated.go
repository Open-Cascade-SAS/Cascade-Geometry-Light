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

//go:build cgl_topo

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

// GraphAnnotationKind: identifies graph-owned annotation data attached to a node.
type GraphAnnotationKind int32

const (
	GraphAnnotationKindColor    GraphAnnotationKind = 1
	GraphAnnotationKindName     GraphAnnotationKind = 2
	GraphAnnotationKindMaterial GraphAnnotationKind = 4
	GraphAnnotationKindMetadata GraphAnnotationKind = 8
)

// Has reports whether every bit of flag is set.
func (value GraphAnnotationKind) Has(flag GraphAnnotationKind) bool { return value&flag == flag }

// With returns the value with the bits of flag set.
func (value GraphAnnotationKind) With(flag GraphAnnotationKind) GraphAnnotationKind {
	return value | flag
}

// GraphAnnotationKindMask is a set of GraphAnnotationKind values.
type GraphAnnotationKindMask uint64

// GraphAnnotationKindMaskOf returns the set of the given values.
func GraphAnnotationKindMaskOf(values ...GraphAnnotationKind) GraphAnnotationKindMask {
	var set GraphAnnotationKindMask
	for _, value := range values {
		set |= GraphAnnotationKindMask(value)
	}
	return set
}

// With returns the set including value.
func (set GraphAnnotationKindMask) With(value GraphAnnotationKind) GraphAnnotationKindMask {
	return set | GraphAnnotationKindMask(value)
}

// Has reports whether value is in the set.
func (set GraphAnnotationKindMask) Has(value GraphAnnotationKind) bool {
	return set&GraphAnnotationKindMask(value) == GraphAnnotationKindMask(value)
}

// GraphBboxPrecision: bounding box precision of cgl_graph_bbox_many.
type GraphBboxPrecision int32

const (
	// GraphBboxPrecisionStandard conservative bounds, tolerances applied; one pass for all valid requests.
	GraphBboxPrecisionStandard GraphBboxPrecision = 0
	// GraphBboxPrecisionOptimal tight bounds without tolerances; evaluated node by node.
	GraphBboxPrecisionOptimal GraphBboxPrecision = 1
)

// GraphChangeKind: direction of a durable identity change between revisions.
type GraphChangeKind int32

const (
	GraphChangeKindCreated  GraphChangeKind = 0
	GraphChangeKindModified GraphChangeKind = 1
	GraphChangeKindRemoved  GraphChangeKind = 2
)

// GraphComponentDomain: registry domain of one captured persistent component.
type GraphComponentDomain int32

const (
	GraphComponentDomainSupplementalStore GraphComponentDomain = 0
	GraphComponentDomainLayer             GraphComponentDomain = 1
	GraphComponentDomainSupplementalLayer GraphComponentDomain = 2
)

// GraphComponentRetention: native retention declaration of a graph component.
type GraphComponentRetention int32

const (
	GraphComponentRetentionUnspecified GraphComponentRetention = 0
	GraphComponentRetentionPersistent  GraphComponentRetention = 1
	GraphComponentRetentionTransient   GraphComponentRetention = 2
)

// GraphHeaderField: field of the graph header: descriptive data of the graph as a document.
type GraphHeaderField int32

const (
	// GraphHeaderFieldTitle text: short name of the model.
	GraphHeaderFieldTitle GraphHeaderField = 0
	// GraphHeaderFieldDescription text: what the model is.
	GraphHeaderFieldDescription GraphHeaderField = 1
	// GraphHeaderFieldComment text: free remark by a user or tool.
	GraphHeaderFieldComment GraphHeaderField = 2
	// GraphHeaderFieldAuthors list: people who made the model, in order.
	GraphHeaderFieldAuthors GraphHeaderField = 3
	// GraphHeaderFieldOrganizations list: organizations of the work, in order.
	GraphHeaderFieldOrganizations GraphHeaderField = 4
	// GraphHeaderFieldCopyright text: copyright notice.
	GraphHeaderFieldCopyright GraphHeaderField = 5
	// GraphHeaderFieldLicense text: license expression or free text.
	GraphHeaderFieldLicense GraphHeaderField = 6
	// GraphHeaderFieldAuthorization text: approval line.
	GraphHeaderFieldAuthorization GraphHeaderField = 7
	// GraphHeaderFieldOriginatingSystem text: authoring tool with its version.
	GraphHeaderFieldOriginatingSystem GraphHeaderField = 8
	// GraphHeaderFieldPreprocessor text: translator that wrote the file.
	GraphHeaderFieldPreprocessor GraphHeaderField = 9
	// GraphHeaderFieldCreated time: creation instant.
	GraphHeaderFieldCreated GraphHeaderField = 10
	// GraphHeaderFieldModified time: last save instant.
	GraphHeaderFieldModified GraphHeaderField = 11
	// GraphHeaderFieldSourceName text: source file name or path as authored.
	GraphHeaderFieldSourceName GraphHeaderField = 12
	// GraphHeaderFieldSourceSchemas list: schema names of the source file.
	GraphHeaderFieldSourceSchemas GraphHeaderField = 13
)

// GraphItemDomain: whether a graph item addresses a node or a reference.
type GraphItemDomain int32

const (
	// GraphItemDomainNone no item; the invalid address.
	GraphItemDomainNone GraphItemDomain = 0
	// GraphItemDomainNode topology node.
	GraphItemDomainNode GraphItemDomain = 1
	// GraphItemDomainReference reference between nodes.
	GraphItemDomainReference GraphItemDomain = 2
)

// IoOdeContent: representation groups transferred by a read or write.
type IoOdeContent int32

const (
	// IoOdeContentFull structure, geometry and persistent mesh.
	IoOdeContentFull IoOdeContent = 0
	// IoOdeContentStructure structure only; omitted data cannot be recovered later.
	IoOdeContentStructure IoOdeContent = 1
	// IoOdeContentGeometry structure and geometry; omit persistent mesh.
	IoOdeContentGeometry IoOdeContent = 2
	// IoOdeContentMesh structure and persistent mesh; omit geometry.
	IoOdeContentMesh IoOdeContent = 3
)

// IoOdeKind: container kind of an ODE path.
type IoOdeKind int32

const (
	// IoOdeKindFile single file, without annotation layers.
	IoOdeKindFile IoOdeKind = 0
	// IoOdeKindPackage directory including names, colors and PMI.
	IoOdeKindPackage IoOdeKind = 1
	// IoOdeKindSnapshot revision snapshot file; written by cgl_io_ode_write_snapshot.
	IoOdeKindSnapshot IoOdeKind = 2
)

// NodeRowField: optional columns of cgl_graph_node_rows and the flag bits reported in cgl_node_row_t.
type NodeRowField int32

const (
	// NodeRowFieldVisible visibility layer; set when the node is visible.
	NodeRowFieldVisible NodeRowField = 1
	// NodeRowFieldHasName A name is assigned; read it with cgl_graph_name_get_many.
	NodeRowFieldHasName NodeRowField = 2
	// NodeRowFieldHasColor A general color is assigned.
	NodeRowFieldHasColor NodeRowField = 4
	// NodeRowFieldHasMaterial A material is assigned.
	NodeRowFieldHasMaterial NodeRowField = 8
	// NodeRowFieldHasMetadata at least one metadata property is assigned.
	NodeRowFieldHasMetadata NodeRowField = 16
	// NodeRowFieldAll every optional column.
	NodeRowFieldAll NodeRowField = 31
)

// Has reports whether every bit of flag is set.
func (value NodeRowField) Has(flag NodeRowField) bool { return value&flag == flag }

// With returns the value with the bits of flag set.
func (value NodeRowField) With(flag NodeRowField) NodeRowField { return value | flag }

// NodeRowFieldMask is a set of NodeRowField values.
type NodeRowFieldMask uint64

// NodeRowFieldMaskOf returns the set of the given values.
func NodeRowFieldMaskOf(values ...NodeRowField) NodeRowFieldMask {
	var set NodeRowFieldMask
	for _, value := range values {
		set |= NodeRowFieldMask(value)
	}
	return set
}

// With returns the set including value.
func (set NodeRowFieldMask) With(value NodeRowField) NodeRowFieldMask {
	return set | NodeRowFieldMask(value)
}

// Has reports whether value is in the set.
func (set NodeRowFieldMask) Has(value NodeRowField) bool {
	return set&NodeRowFieldMask(value) == NodeRowFieldMask(value)
}

// OffsetJoinType: edge-join style for 3D offset, thicken, and hollow operations.
type OffsetJoinType int32

const (
	// OffsetJoinTypeArc insert rolling arcs across sharp edges.
	OffsetJoinTypeArc OffsetJoinType = 0
	// OffsetJoinTypeTangent insert tangent-continuous patches.
	OffsetJoinTypeTangent OffsetJoinType = 1
	// OffsetJoinTypeIntersection extend adjacent faces until they intersect.
	OffsetJoinTypeIntersection OffsetJoinType = 2
)

// Orientation: orientation used when placing a child entity inside its parent.
type Orientation int32

const (
	// OrientationForward forward orientation.
	OrientationForward Orientation = 0
	// OrientationReversed reversed orientation.
	OrientationReversed Orientation = 1
	// OrientationInternal internal orientation.
	OrientationInternal Orientation = 2
	// OrientationExternal external orientation.
	OrientationExternal Orientation = 3
)

// PmiDimensionType: authored semantic dimension type. Presentation support depends on the selected
// type.
type PmiDimensionType int32

const (
	// PmiDimensionTypeLocationNone no dimension type; see cgl_pmi_dimension_type_get.
	PmiDimensionTypeLocationNone PmiDimensionType = 0
	// PmiDimensionTypeLocationCurvedDistance distance measured along a curve.
	PmiDimensionTypeLocationCurvedDistance PmiDimensionType = 1
	// PmiDimensionTypeLocationLinearDistance straight distance between two locations.
	PmiDimensionTypeLocationLinearDistance PmiDimensionType = 2
	// PmiDimensionTypeLocationLinearDistanceFromCenterToOuter linear distance, center to outer.
	PmiDimensionTypeLocationLinearDistanceFromCenterToOuter PmiDimensionType = 3
	// PmiDimensionTypeLocationLinearDistanceFromCenterToInner linear distance, center to inner.
	PmiDimensionTypeLocationLinearDistanceFromCenterToInner PmiDimensionType = 4
	// PmiDimensionTypeLocationLinearDistanceFromOuterToCenter linear distance, outer to center.
	PmiDimensionTypeLocationLinearDistanceFromOuterToCenter PmiDimensionType = 5
	// PmiDimensionTypeLocationLinearDistanceFromOuterToOuter linear distance, outer to outer.
	PmiDimensionTypeLocationLinearDistanceFromOuterToOuter PmiDimensionType = 6
	// PmiDimensionTypeLocationLinearDistanceFromOuterToInner linear distance, outer to inner.
	PmiDimensionTypeLocationLinearDistanceFromOuterToInner PmiDimensionType = 7
	// PmiDimensionTypeLocationLinearDistanceFromInnerToCenter linear distance, inner to center.
	PmiDimensionTypeLocationLinearDistanceFromInnerToCenter PmiDimensionType = 8
	// PmiDimensionTypeLocationLinearDistanceFromInnerToOuter linear distance, inner to outer.
	PmiDimensionTypeLocationLinearDistanceFromInnerToOuter PmiDimensionType = 9
	// PmiDimensionTypeLocationLinearDistanceFromInnerToInner linear distance, inner to inner.
	PmiDimensionTypeLocationLinearDistanceFromInnerToInner PmiDimensionType = 10
	// PmiDimensionTypeLocationAngular angle between two locations.
	PmiDimensionTypeLocationAngular PmiDimensionType = 11
	// PmiDimensionTypeLocationOriented distance with an authored direction.
	PmiDimensionTypeLocationOriented PmiDimensionType = 12
	// PmiDimensionTypeLocationWithPath location along an authored path.
	PmiDimensionTypeLocationWithPath PmiDimensionType = 13
	// PmiDimensionTypeSizeCurveLength length of a curve.
	PmiDimensionTypeSizeCurveLength PmiDimensionType = 14
	// PmiDimensionTypeSizeDiameter diameter.
	PmiDimensionTypeSizeDiameter PmiDimensionType = 15
	// PmiDimensionTypeSizeSphericalDiameter spherical diameter.
	PmiDimensionTypeSizeSphericalDiameter PmiDimensionType = 16
	// PmiDimensionTypeSizeRadius radius.
	PmiDimensionTypeSizeRadius PmiDimensionType = 17
	// PmiDimensionTypeSizeSphericalRadius spherical radius.
	PmiDimensionTypeSizeSphericalRadius PmiDimensionType = 18
	// PmiDimensionTypeSizeToroidalMinorDiameter toroidal minor diameter.
	PmiDimensionTypeSizeToroidalMinorDiameter PmiDimensionType = 19
	// PmiDimensionTypeSizeToroidalMajorDiameter toroidal major diameter.
	PmiDimensionTypeSizeToroidalMajorDiameter PmiDimensionType = 20
	// PmiDimensionTypeSizeToroidalMinorRadius toroidal minor radius.
	PmiDimensionTypeSizeToroidalMinorRadius PmiDimensionType = 21
	// PmiDimensionTypeSizeToroidalMajorRadius toroidal major radius.
	PmiDimensionTypeSizeToroidalMajorRadius PmiDimensionType = 22
	// PmiDimensionTypeSizeToroidalHighMajorDiameter toroidal high major diameter.
	PmiDimensionTypeSizeToroidalHighMajorDiameter PmiDimensionType = 23
	// PmiDimensionTypeSizeToroidalLowMajorDiameter toroidal low major diameter.
	PmiDimensionTypeSizeToroidalLowMajorDiameter PmiDimensionType = 24
	// PmiDimensionTypeSizeToroidalHighMajorRadius toroidal high major radius.
	PmiDimensionTypeSizeToroidalHighMajorRadius PmiDimensionType = 25
	// PmiDimensionTypeSizeToroidalLowMajorRadius toroidal low major radius.
	PmiDimensionTypeSizeToroidalLowMajorRadius PmiDimensionType = 26
	// PmiDimensionTypeSizeThickness thickness.
	PmiDimensionTypeSizeThickness PmiDimensionType = 27
	// PmiDimensionTypeSizeAngular angular size.
	PmiDimensionTypeSizeAngular PmiDimensionType = 28
	// PmiDimensionTypeSizeWithPath size along an authored path.
	PmiDimensionTypeSizeWithPath PmiDimensionType = 29
	// PmiDimensionTypeCommonLabel label shared by several dimensions.
	PmiDimensionTypeCommonLabel PmiDimensionType = 30
	// PmiDimensionTypeDimensionPresentation presentation-only dimension.
	PmiDimensionTypeDimensionPresentation PmiDimensionType = 31
)

// PmiGeometryRole: exact supplemental geometry role. Curve parameters are the curve's own parameter
// values.
type PmiGeometryRole int32

const (
	// PmiGeometryRoleWhole the whole geometry item.
	PmiGeometryRoleWhole PmiGeometryRole = 0
	// PmiGeometryRolePoint A point item.
	PmiGeometryRolePoint PmiGeometryRole = 1
	// PmiGeometryRoleStart start point of a curve.
	PmiGeometryRoleStart PmiGeometryRole = 2
	// PmiGeometryRoleEnd end point of a curve.
	PmiGeometryRoleEnd PmiGeometryRole = 3
	// PmiGeometryRoleCenter center of a circle, ellipse or sphere.
	PmiGeometryRoleCenter PmiGeometryRole = 4
	// PmiGeometryRoleParameter point at cgl_pmi_target_t::parameter on a curve.
	PmiGeometryRoleParameter PmiGeometryRole = 5
	// PmiGeometryRoleMidpoint midpoint of a curve.
	PmiGeometryRoleMidpoint PmiGeometryRole = 6
)

// PmiKind: native PMI definition kinds.
type PmiKind int32

const (
	// PmiKindInvalid no definition kind.
	PmiKindInvalid PmiKind = 0
	// PmiKindDimension authored dimension.
	PmiKindDimension PmiKind = 1
	// PmiKindGeomTolerance geometric tolerance.
	PmiKindGeomTolerance PmiKind = 2
	// PmiKindDatum datum.
	PmiKindDatum PmiKind = 3
	// PmiKindNote note.
	PmiKindNote PmiKind = 4
	// PmiKindLegacyDimTol preserved legacy dimension-and-tolerance record.
	PmiKindLegacyDimTol PmiKind = 5
)

// PmiQuantity: physical quantity of an authored dimension.
type PmiQuantity int32

const (
	// PmiQuantityLength length, with scale in meters per unit.
	PmiQuantityLength PmiQuantity = 0
	// PmiQuantityAngle angle, with scale in radians per unit.
	PmiQuantityAngle PmiQuantity = 1
	// PmiQuantityRatio unitless ratio.
	PmiQuantityRatio PmiQuantity = 2
)

// PmiTargetDomain: target domain; supplemental geometry never requires a core topology node.
type PmiTargetDomain int32

const (
	// PmiTargetDomainTopology exactly one active node or reference.
	PmiTargetDomainTopology PmiTargetDomain = 0
	// PmiTargetDomainSupplemental durable geometry key and exact selector.
	PmiTargetDomainSupplemental PmiTargetDomain = 1
)

// PmiTargetRole: role of an ordered PMI target binding.
type PmiTargetRole int32

const (
	// PmiTargetRoleFirst first dimension endpoint or ordinary feature.
	PmiTargetRoleFirst PmiTargetRole = 0
	// PmiTargetRoleSecond second dimension endpoint.
	PmiTargetRoleSecond PmiTargetRole = 1
)

// PmiTargetState: native resolution state of a PMI target binding.
type PmiTargetState int32

const (
	// PmiTargetStateResolved target is active.
	PmiTargetStateResolved PmiTargetState = 0
	// PmiTargetStateRemoved target was removed.
	PmiTargetStateRemoved PmiTargetState = 1
	// PmiTargetStateOutsideCopy target was outside a copied selection.
	PmiTargetStateOutsideCopy PmiTargetState = 2
	// PmiTargetStateReplaced target was replaced without semantic rebinding.
	PmiTargetStateReplaced PmiTargetState = 3
)

// PmiValueForm: interpretation of the three scalar slots in a dimension.
type PmiValueForm int32

const (
	// PmiValueFormNominal value is authored; lower and upper are zero.
	PmiValueFormNominal PmiValueForm = 0
	// PmiValueFormRange lower and upper are authored bounds; value is zero.
	PmiValueFormRange PmiValueForm = 1
	// PmiValueFormDeviations value and signed lower/upper deviations are authored.
	PmiValueFormDeviations PmiValueForm = 2
	// PmiValueFormNone no authored scalar; all slots are zero.
	PmiValueFormNone PmiValueForm = 3
)

// RelationKind: semantic relation between two nodes in the graph.
type RelationKind int32

const (
	// RelationKindBoundaryEdge boundary edge of a face.
	RelationKindBoundaryEdge RelationKind = 0
	// RelationKindAdjacentFace face adjacent via shared edge.
	RelationKindAdjacentFace RelationKind = 1
	// RelationKindBoundaryLoop boundary loop of a face.
	RelationKindBoundaryLoop RelationKind = 2
	// RelationKindReferencedBy face that references this edge.
	RelationKindReferencedBy RelationKind = 3
	// RelationKindIncidentVertex vertex incident to this edge.
	RelationKindIncidentVertex RelationKind = 4
	// RelationKindLoopCoedge coedge belonging to this loop.
	RelationKindLoopCoedge RelationKind = 5
	// RelationKindWireEdge edge use belonging to this wire.
	RelationKindWireEdge RelationKind = 6
	// RelationKindOwningFace face owning this coedge or loop.
	RelationKindOwningFace RelationKind = 7
	// RelationKindIncidentEdge edge incident to this vertex.
	RelationKindIncidentEdge RelationKind = 8
	// RelationKindParentEdge parent edge of this coedge.
	RelationKindParentEdge RelationKind = 9
	// RelationKindSeamPair seam-pair coedge.
	RelationKindSeamPair RelationKind = 10
)

// RelationKindMask is a set of RelationKind values.
type RelationKindMask uint64

// RelationKindMaskOf returns the set of the given values.
func RelationKindMaskOf(values ...RelationKind) RelationKindMask {
	var set RelationKindMask
	for _, value := range values {
		set |= RelationKindMask((1 << uint(value)))
	}
	return set
}

// With returns the set including value.
func (set RelationKindMask) With(value RelationKind) RelationKindMask {
	return set | RelationKindMask((1 << uint(value)))
}

// Has reports whether value is in the set.
func (set RelationKindMask) Has(value RelationKind) bool {
	return set&RelationKindMask((1<<uint(value))) == RelationKindMask((1 << uint(value)))
}

// TopoDistanceCompletion: completion quality of a distance query.
type TopoDistanceCompletion int32

const (
	// TopoDistanceCompletionComplete nothing was skipped or left indeterminate.
	TopoDistanceCompletionComplete TopoDistanceCompletion = 0
	// TopoDistanceCompletionPartial A skipped or indeterminate evaluation may change the result.
	TopoDistanceCompletionPartial TopoDistanceCompletion = 1
)

// TopoExploreDirection: direction followed by a caller-workspace topology explorer.
type TopoExploreDirection int32

const (
	// TopoExploreDirectionChildren descend from each node to its direct children.
	TopoExploreDirectionChildren TopoExploreDirection = 0
	// TopoExploreDirectionParents ascend from each node to its direct parents.
	TopoExploreDirectionParents TopoExploreDirection = 1
)

// TopoExploreMode: depth policy used by a caller-workspace topology explorer.
type TopoExploreMode int32

const (
	// TopoExploreModeDirect visit only nodes one link from the root.
	TopoExploreModeDirect TopoExploreMode = 0
	// TopoExploreModeRecursive depth-first traversal through all selected depths.
	TopoExploreModeRecursive TopoExploreMode = 1
)

// TopoFaceIntersectionCompletion: completeness of a face intersection.
type TopoFaceIntersectionCompletion int32

const (
	// TopoFaceIntersectionCompletionComplete every intersection was found; no segments means the faces do
	// not meet.
	TopoFaceIntersectionCompletionComplete TopoFaceIntersectionCompletion = 0
	// TopoFaceIntersectionCompletionPartial some intersections may be missing.
	TopoFaceIntersectionCompletionPartial TopoFaceIntersectionCompletion = 1
)

// TopoFeatureKind: feature kinds the recognizer can search for. A kind is a stable semantic identity.
type TopoFeatureKind int32

const (
	TopoFeatureKindBossCylindricalConical TopoFeatureKind = 0
	// TopoFeatureKindBossCylindrical cylindrical boss.
	TopoFeatureKindBossCylindrical      TopoFeatureKind = 1
	TopoFeatureKindBossCylindricalRound TopoFeatureKind = 2
	// TopoFeatureKindChamfer chamfer.
	TopoFeatureKindChamfer            TopoFeatureKind = 3
	TopoFeatureKindFlangeAnnularFlat  TopoFeatureKind = 4
	TopoFeatureKindFlangeAnnularRound TopoFeatureKind = 5
	// TopoFeatureKindHoleBlindConical blind cylindrical hole, conical end.
	TopoFeatureKindHoleBlindConical TopoFeatureKind = 6
	// TopoFeatureKindHoleBlindFlat blind cylindrical hole, flat end.
	TopoFeatureKindHoleBlindFlat TopoFeatureKind = 7
	// TopoFeatureKindHoleBlindFlexible blind cylindrical hole, flexible end.
	TopoFeatureKindHoleBlindFlexible TopoFeatureKind = 8
	// TopoFeatureKindHoleBlindRound blind cylindrical hole, round end.
	TopoFeatureKindHoleBlindRound TopoFeatureKind = 9
	// TopoFeatureKindHoleCylindrical cylindrical hole.
	TopoFeatureKindHoleCylindrical TopoFeatureKind = 10
	TopoFeatureKindPadFlat         TopoFeatureKind = 11
	TopoFeatureKindPadGeneral      TopoFeatureKind = 12
	TopoFeatureKindPadRound        TopoFeatureKind = 13
	// TopoFeatureKindPocketAnnularFlat annular pocket, planar floor.
	TopoFeatureKindPocketAnnularFlat TopoFeatureKind = 14
	// TopoFeatureKindPocketAnnularRound annular pocket, rounded floor edges.
	TopoFeatureKindPocketAnnularRound TopoFeatureKind = 15
	// TopoFeatureKindPocketClosedFlat closed pocket, planar floor.
	TopoFeatureKindPocketClosedFlat TopoFeatureKind = 16
	// TopoFeatureKindPocketClosedGeneral closed pocket, general floor.
	TopoFeatureKindPocketClosedGeneral TopoFeatureKind = 17
	// TopoFeatureKindPocketClosedRound closed pocket, rounded floor edges.
	TopoFeatureKindPocketClosedRound TopoFeatureKind = 18
	// TopoFeatureKindPocketOpenBothFlat two-side-open pocket, planar floor.
	TopoFeatureKindPocketOpenBothFlat TopoFeatureKind = 19
	// TopoFeatureKindPocketOpenBothGeneral two-side-open pocket, general floor.
	TopoFeatureKindPocketOpenBothGeneral TopoFeatureKind = 20
	// TopoFeatureKindPocketOpenBothRound two-side-open pocket, rounded floor edges.
	TopoFeatureKindPocketOpenBothRound TopoFeatureKind = 21
	// TopoFeatureKindPocketOpenFlat one-side-open pocket, planar floor.
	TopoFeatureKindPocketOpenFlat TopoFeatureKind = 22
	// TopoFeatureKindPocketOpenGeneral one-side-open pocket, general floor.
	TopoFeatureKindPocketOpenGeneral TopoFeatureKind = 23
	// TopoFeatureKindPocketOpenRound one-side-open pocket, rounded floor edges.
	TopoFeatureKindPocketOpenRound TopoFeatureKind = 24
	// TopoFeatureKindPocketOpenThrough open pocket without floor.
	TopoFeatureKindPocketOpenThrough TopoFeatureKind = 25
	// TopoFeatureKindPocketThrough through pocket.
	TopoFeatureKindPocketThrough TopoFeatureKind = 26
	TopoFeatureKindRibFlat       TopoFeatureKind = 27
	TopoFeatureKindRibGeneral    TopoFeatureKind = 28
	TopoFeatureKindRibRound      TopoFeatureKind = 29
	// TopoFeatureKindRound round (fillet-like) blend between two faces.
	TopoFeatureKindRound                     TopoFeatureKind = 30
	TopoFeatureKindSlotAnnularRound          TopoFeatureKind = 31
	TopoFeatureKindSlotClosedFlat            TopoFeatureKind = 32
	TopoFeatureKindSlotClosedGeneral         TopoFeatureKind = 33
	TopoFeatureKindSlotClosedRound           TopoFeatureKind = 34
	TopoFeatureKindSlotCurvedClosedFlat      TopoFeatureKind = 35
	TopoFeatureKindSlotCurvedClosedGeneral   TopoFeatureKind = 36
	TopoFeatureKindSlotCurvedClosedRound     TopoFeatureKind = 37
	TopoFeatureKindSlotCurvedOpenBothFlat    TopoFeatureKind = 38
	TopoFeatureKindSlotCurvedOpenBothGeneral TopoFeatureKind = 39
	TopoFeatureKindSlotCurvedOpenBothRound   TopoFeatureKind = 40
	TopoFeatureKindSlotCurvedOpenFlat        TopoFeatureKind = 41
	TopoFeatureKindSlotCurvedOpenGeneral     TopoFeatureKind = 42
	TopoFeatureKindSlotCurvedOpenRound       TopoFeatureKind = 43
	TopoFeatureKindSlotOpenBothFlat          TopoFeatureKind = 44
	TopoFeatureKindSlotOpenBothGeneral       TopoFeatureKind = 45
	TopoFeatureKindSlotOpenBothRound         TopoFeatureKind = 46
	TopoFeatureKindSlotOpenFlat              TopoFeatureKind = 47
	TopoFeatureKindSlotOpenGeneral           TopoFeatureKind = 48
	TopoFeatureKindSlotOpenRound             TopoFeatureKind = 49
)

// TopoFeatureStatus: outcome of one recognition request.
type TopoFeatureStatus int32

const (
	// TopoFeatureStatusCompleted search finished; zero detections is a result.
	TopoFeatureStatusCompleted TopoFeatureStatus = 0
	// TopoFeatureStatusIncomplete search stopped early; detections found so far are kept.
	TopoFeatureStatusIncomplete TopoFeatureStatus = 1
	// TopoFeatureStatusInvalidInput the solid or its structure cannot be searched.
	TopoFeatureStatusInvalidInput TopoFeatureStatus = 2
	// TopoFeatureStatusUnavailable the graph has no catalog to search with.
	TopoFeatureStatusUnavailable TopoFeatureStatus = 3
)

// TopoFillingContinuity: boundary continuity of a filling constraint.
type TopoFillingContinuity int32

const (
	// TopoFillingContinuityC0 position continuity.
	TopoFillingContinuityC0 TopoFillingContinuity = 0
	// TopoFillingContinuityG1 tangency continuity.
	TopoFillingContinuityG1 TopoFillingContinuity = 1
	// TopoFillingContinuityG2 curvature continuity.
	TopoFillingContinuityG2 TopoFillingContinuity = 2
)

// TopoFusePostCommitIssue: issue found on an edge after its fusion was committed.
type TopoFusePostCommitIssue int32

const (
	// TopoFusePostCommitIssueSameParameter curve and face curves disagree in parameter.
	TopoFusePostCommitIssueSameParameter TopoFusePostCommitIssue = 0
	// TopoFusePostCommitIssueStructuralValidation structural audit failed.
	TopoFusePostCommitIssueStructuralValidation TopoFusePostCommitIssue = 1
	// TopoFusePostCommitIssueToleranceExceeded edge tolerance exceeds the fusion tolerance.
	TopoFusePostCommitIssueToleranceExceeded TopoFusePostCommitIssue = 2
	// TopoFusePostCommitIssueToleranceEstimated tolerance is sampled, not a complete maximum; a note
	// rather than a failure.
	TopoFusePostCommitIssueToleranceEstimated TopoFusePostCommitIssue = 3
)

// TopoFuseRejectionReason: why a candidate edge chain was left unfused.
type TopoFuseRejectionReason int32

const (
	// TopoFuseRejectionReasonFiltered excluded by the include or avoid selection.
	TopoFuseRejectionReasonFiltered TopoFuseRejectionReason = 0
	// TopoFuseRejectionReasonSupport the edges do not share one curve support.
	TopoFuseRejectionReasonSupport TopoFuseRejectionReason = 1
	// TopoFuseRejectionReasonCurveConstruction the fused 3D curve could not be built.
	TopoFuseRejectionReasonCurveConstruction TopoFuseRejectionReason = 2
	// TopoFuseRejectionReasonPcurveConstruction A fused face curve could not be built.
	TopoFuseRejectionReasonPcurveConstruction TopoFuseRejectionReason = 3
	// TopoFuseRejectionReasonCoedgeRunConstruction the fused boundary run could not be built.
	TopoFuseRejectionReasonCoedgeRunConstruction TopoFuseRejectionReason = 4
	// TopoFuseRejectionReasonToleranceMeasurement the fused edge tolerance could not be measured.
	TopoFuseRejectionReasonToleranceMeasurement TopoFuseRejectionReason = 5
	// TopoFuseRejectionReasonTransaction the graph edit was refused.
	TopoFuseRejectionReasonTransaction TopoFuseRejectionReason = 6
)

// TopoGeometrySource: geometry representation used by a distance query.
type TopoGeometrySource int32

const (
	// TopoGeometrySourcePreferExact native geometry, falling back to graph mesh data.
	TopoGeometrySourcePreferExact TopoGeometrySource = 0
	// TopoGeometrySourceExact native curves and surfaces only.
	TopoGeometrySourceExact TopoGeometrySource = 1
	// TopoGeometrySourceMesh graph-owned polygons and triangulations only.
	TopoGeometrySourceMesh TopoGeometrySource = 2
	// TopoGeometrySourcePreferMesh mesh data, falling back to native geometry.
	TopoGeometrySourcePreferMesh TopoGeometrySource = 3
)

// TopoHlrMode: hidden-line removal algorithm used by cgl_topo_make_hlr_projection_tds.
type TopoHlrMode int32

const (
	// TopoHlrModeBrep exact B-rep hidden-line removal.
	TopoHlrModeBrep TopoHlrMode = 0
	// TopoHlrModePoly polygonal (mesh-based) hidden-line removal.
	TopoHlrModePoly TopoHlrMode = 1
)

// TopoHlrVisibility: visibility of one edge span.
type TopoHlrVisibility int32

const (
	// TopoHlrVisibilityVisible no face hides the span.
	TopoHlrVisibilityVisible TopoHlrVisibility = 0
	// TopoHlrVisibilityHidden at least one face in front hides the span.
	TopoHlrVisibilityHidden TopoHlrVisibility = 1
)

// TopoLinkKind: storage representation of one direct topology link.
type TopoLinkKind int32

const (
	// TopoLinkKindNone root visit; no incoming topology link.
	TopoLinkKindNone TopoLinkKind = 0
	// TopoLinkKindReference parent owns the returned reference ID.
	TopoLinkKindReference TopoLinkKind = 1
	// TopoLinkKindStructural link has no separate reference record.
	TopoLinkKindStructural TopoLinkKind = 2
	TopoLinkKindSlot       TopoLinkKind = 3
)

// TopoPointClass: point classification result for graph topology.
type TopoPointClass int32

const (
	// TopoPointClassIn point is inside the target.
	TopoPointClassIn TopoPointClass = 0
	// TopoPointClassOut point is outside the target.
	TopoPointClassOut TopoPointClass = 1
	// TopoPointClassOn point lies on the target boundary.
	TopoPointClassOn TopoPointClass = 2
	// TopoPointClassUnknown classification failed or is undefined.
	TopoPointClassUnknown TopoPointClass = 3
)

// TopoSupportKind: kind of the entity carrying a closest support.
type TopoSupportKind int32

const (
	TopoSupportKindVertex TopoSupportKind = 0
	TopoSupportKindEdge   TopoSupportKind = 1
	TopoSupportKindFace   TopoSupportKind = 2
	// TopoSupportKindSolid interior point proving a solid-volume intersection.
	TopoSupportKindSolid TopoSupportKind = 3
)

// TopoSupportSource: geometry representation that produced a closest support.
type TopoSupportSource int32

const (
	TopoSupportSourceExact TopoSupportSource = 0
	TopoSupportSourceMesh  TopoSupportSource = 1
)

// TopoWireOffset2dJoin: join style for planar wire offsets.
type TopoWireOffset2dJoin int32

const (
	// TopoWireOffset2dJoinArc insert circular arcs at sharp corners.
	TopoWireOffset2dJoinArc TopoWireOffset2dJoin = 0
	// TopoWireOffset2dJoinTangent use tangent-continuous joins.
	TopoWireOffset2dJoinTangent TopoWireOffset2dJoin = 1
	// TopoWireOffset2dJoinIntersection extend adjacent edges until they intersect.
	TopoWireOffset2dJoinIntersection TopoWireOffset2dJoin = 2
)

// UnitState: document length-unit state. Unknown and mixed states have scale zero.
type UnitState int32

const (
	// UnitStateUnknown no common length unit is known.
	UnitStateUnknown UnitState = 0
	// UnitStateKnown one known length scale applies to the graph.
	UnitStateKnown UnitState = 1
	// UnitStateMixed definitions have different or unknown length units.
	UnitStateMixed UnitState = 2
)

// CoedgeView: copied values for a coedge's scalar state.
type CoedgeView struct {
	// Underlying edge node id.
	EdgeOf NodeId
	// Parent face node id.
	FaceOf NodeId
	// Owning loop node ID.
	LoopOf NodeId
	// Coedge orientation.
	Orientation Orientation
	// Parameter range minimum.
	TMin float64
	// Parameter range maximum.
	TMax float64
	// UV point at the edge start.
	UvStart Point2
	// UV point at the edge end.
	UvEnd Point2
	// True if the coedge is a seam pair member.
	IsSeam bool
	// True if reversed relative to its edge.
	IsReversed bool
	// True if a 2D curve in the parent face's parameter space is attached.
	HasPcurve bool
}

func cCoedgeView(value CoedgeView) C.cgl_coedge_view_t {
	var result C.cgl_coedge_view_t
	C.cgl_coedge_view_init(&result)
	result.edge_of = cNodeId(value.EdgeOf)
	result.face_of = cNodeId(value.FaceOf)
	result.loop_of = cNodeId(value.LoopOf)
	result.orientation = C.cgl_orientation_t(value.Orientation)
	result.t_min = C.double(value.TMin)
	result.t_max = C.double(value.TMax)
	result.uv_start = cPoint2(value.UvStart)
	result.uv_end = cPoint2(value.UvEnd)
	result.is_seam = C.int32_t(boolInt(value.IsSeam))
	result.is_reversed = C.int32_t(boolInt(value.IsReversed))
	result.has_pcurve = C.int32_t(boolInt(value.HasPcurve))
	return result
}

func goCoedgeView(value C.cgl_coedge_view_t) CoedgeView {
	var result CoedgeView
	result.EdgeOf = goNodeId(value.edge_of)
	result.FaceOf = goNodeId(value.face_of)
	result.LoopOf = goNodeId(value.loop_of)
	result.Orientation = Orientation(value.orientation)
	result.TMin = float64(value.t_min)
	result.TMax = float64(value.t_max)
	result.UvStart = goPoint2(value.uv_start)
	result.UvEnd = goPoint2(value.uv_end)
	result.IsSeam = (value.is_seam != 0)
	result.IsReversed = (value.is_reversed != 0)
	result.HasPcurve = (value.has_pcurve != 0)
	return result
}

// ColorRgba: RGBA color value for use with graph annotation functions.
type ColorRgba struct {
	// Red channel, [0.0f, 1.0f].
	R float32
	// Green channel, [0.0f, 1.0f].
	G float32
	// Blue channel, [0.0f, 1.0f].
	B float32
	// Alpha channel, [0.0f, 1.0f].
	A float32
}

func cColorRgba(value ColorRgba) C.cgl_color_rgba_t {
	var result C.cgl_color_rgba_t
	result.r = C.float(value.R)
	result.g = C.float(value.G)
	result.b = C.float(value.B)
	result.a = C.float(value.A)
	return result
}

func goColorRgba(value C.cgl_color_rgba_t) ColorRgba {
	var result ColorRgba
	result.R = float32(value.r)
	result.G = float32(value.g)
	result.B = float32(value.b)
	result.A = float32(value.a)
	return result
}

// DefaultColorRgba returns the row with the catalog defaults; the zero value differs.
func DefaultColorRgba() ColorRgba {
	return ColorRgba{A: 1.0}
}

// CompoundView: copied values for a compound's scalar state.
type CompoundView struct {
	// Number of child entries in the compound.
	ChildCount uint
}

func cCompoundView(value CompoundView) C.cgl_compound_view_t {
	var result C.cgl_compound_view_t
	C.cgl_compound_view_init(&result)
	result.child_count = C.size_t(value.ChildCount)
	return result
}

func goCompoundView(value C.cgl_compound_view_t) CompoundView {
	var result CompoundView
	result.ChildCount = uint(value.child_count)
	return result
}

// EdgeView: copied values for an edge's scalar state.
type EdgeView struct {
	// Parameter range minimum.
	TMin float64
	// Parameter range maximum.
	TMax float64
	// Geometric tolerance.
	Tolerance float64
	// Start-vertex node id.
	StartVertex NodeId
	// End-vertex node id.
	EndVertex NodeId
	// Number of faces incident to this edge.
	FaceCount uint32
	// True if the edge carries a 3D curve.
	HasCurve bool
	// True if marked degenerated.
	IsDegenerated bool
	// True if the start vertex equals the end vertex.
	IsClosed bool
	// True if the edge is shared by exactly two faces.
	IsManifold bool
	// True if the edge is on the boundary of exactly one face.
	IsBoundary bool
}

func cEdgeView(value EdgeView) C.cgl_edge_view_t {
	var result C.cgl_edge_view_t
	C.cgl_edge_view_init(&result)
	result.t_min = C.double(value.TMin)
	result.t_max = C.double(value.TMax)
	result.tolerance = C.double(value.Tolerance)
	result.start_vertex = cNodeId(value.StartVertex)
	result.end_vertex = cNodeId(value.EndVertex)
	result.face_count = C.uint32_t(value.FaceCount)
	result.has_curve = C.int32_t(boolInt(value.HasCurve))
	result.is_degenerated = C.int32_t(boolInt(value.IsDegenerated))
	result.is_closed = C.int32_t(boolInt(value.IsClosed))
	result.is_manifold = C.int32_t(boolInt(value.IsManifold))
	result.is_boundary = C.int32_t(boolInt(value.IsBoundary))
	return result
}

func goEdgeView(value C.cgl_edge_view_t) EdgeView {
	var result EdgeView
	result.TMin = float64(value.t_min)
	result.TMax = float64(value.t_max)
	result.Tolerance = float64(value.tolerance)
	result.StartVertex = goNodeId(value.start_vertex)
	result.EndVertex = goNodeId(value.end_vertex)
	result.FaceCount = uint32(value.face_count)
	result.HasCurve = (value.has_curve != 0)
	result.IsDegenerated = (value.is_degenerated != 0)
	result.IsClosed = (value.is_closed != 0)
	result.IsManifold = (value.is_manifold != 0)
	result.IsBoundary = (value.is_boundary != 0)
	return result
}

// FaceView: copied values for a face's scalar state.
type FaceView struct {
	// U parameter minimum.
	UMin float64
	// U parameter maximum.
	UMax float64
	// V parameter minimum.
	VMin float64
	// V parameter maximum.
	VMax float64
	// Number of owned boundary loops.
	LoopCount uint32
	// True if a surface representation is attached.
	HasSurface bool
	// True if any triangulation is attached.
	HasTriangulation bool
	// True if the boundary is complete and boundary_tolerance is valid.
	HasBoundaryTolerance bool
	// Derived boundary tolerance; 0 when has_boundary_tolerance is 0.
	BoundaryTolerance float64
}

func cFaceView(value FaceView) C.cgl_face_view_t {
	var result C.cgl_face_view_t
	C.cgl_face_view_init(&result)
	result.u_min = C.double(value.UMin)
	result.u_max = C.double(value.UMax)
	result.v_min = C.double(value.VMin)
	result.v_max = C.double(value.VMax)
	result.loop_count = C.uint32_t(value.LoopCount)
	result.has_surface = C.int32_t(boolInt(value.HasSurface))
	result.has_triangulation = C.int32_t(boolInt(value.HasTriangulation))
	result.has_boundary_tolerance = C.int32_t(boolInt(value.HasBoundaryTolerance))
	result.boundary_tolerance = C.double(value.BoundaryTolerance)
	return result
}

func goFaceView(value C.cgl_face_view_t) FaceView {
	var result FaceView
	result.UMin = float64(value.u_min)
	result.UMax = float64(value.u_max)
	result.VMin = float64(value.v_min)
	result.VMax = float64(value.v_max)
	result.LoopCount = uint32(value.loop_count)
	result.HasSurface = (value.has_surface != 0)
	result.HasTriangulation = (value.has_triangulation != 0)
	result.HasBoundaryTolerance = (value.has_boundary_tolerance != 0)
	result.BoundaryTolerance = float64(value.boundary_tolerance)
	return result
}

// GraphAnnotatedNode: one active node carrying at least one selected annotation kind.
type GraphAnnotatedNode struct {
	// Direct graph-local node identity.
	Node NodeId
	// Bitwise OR of cgl_graph_annotation_kind_t values.
	Annotations uint32
}

func cGraphAnnotatedNode(value GraphAnnotatedNode) C.cgl_graph_annotated_node_t {
	var result C.cgl_graph_annotated_node_t
	result.node = cNodeId(value.Node)
	result.annotations = C.uint32_t(value.Annotations)
	return result
}

func goGraphAnnotatedNode(value C.cgl_graph_annotated_node_t) GraphAnnotatedNode {
	var result GraphAnnotatedNode
	result.Node = goNodeId(value.node)
	result.Annotations = uint32(value.annotations)
	return result
}

// GraphBboxOptions: options of cgl_graph_bbox_many and cgl_graph_bbox_many_tds.
type GraphBboxOptions struct {
	// Bound quality; ignored by cgl_graph_bbox_many_tds.
	Precision GraphBboxPrecision
	// Include stored triangulations. Default true.
	UseMesh bool
}

func cGraphBboxOptions(value GraphBboxOptions) C.cgl_graph_bbox_options_t {
	var result C.cgl_graph_bbox_options_t
	C.cgl_graph_bbox_options_init(&result)
	result.precision = C.cgl_graph_bbox_precision_t(value.Precision)
	result.use_mesh = C.int32_t(boolInt(value.UseMesh))
	return result
}

func goGraphBboxOptions(value C.cgl_graph_bbox_options_t) GraphBboxOptions {
	var result GraphBboxOptions
	result.Precision = GraphBboxPrecision(value.precision)
	result.UseMesh = (value.use_mesh != 0)
	return result
}

// DefaultGraphBboxOptions returns the record as the native initializer sets it.
func DefaultGraphBboxOptions() GraphBboxOptions {
	var native C.cgl_graph_bbox_options_t
	C.cgl_graph_bbox_options_init(&native)
	return goGraphBboxOptions(native)
}

// GraphBboxRequest: one bounding box request: a node and where its definition sits.
type GraphBboxRequest struct {
	// Node to bound.
	Node NodeId
	// Whether placement applies.
	HasPlacement bool
	// Similarity transform from the definition frame.
	Placement Transform3
}

func cGraphBboxRequest(value GraphBboxRequest) C.cgl_graph_bbox_request_t {
	var result C.cgl_graph_bbox_request_t
	result.node = cNodeId(value.Node)
	result.has_placement = C.int32_t(boolInt(value.HasPlacement))
	result.placement = cTransform3(value.Placement)
	return result
}

func goGraphBboxRequest(value C.cgl_graph_bbox_request_t) GraphBboxRequest {
	var result GraphBboxRequest
	result.Node = goNodeId(value.node)
	result.HasPlacement = (value.has_placement != 0)
	result.Placement = goTransform3(value.placement)
	return result
}

// GraphBbox: axis-aligned bounding box computed for a graph node.
type GraphBbox struct {
	// Minimum corner.
	Min Point3
	// Maximum corner.
	Max Point3
}

func cGraphBbox(value GraphBbox) C.cgl_graph_bbox_t {
	var result C.cgl_graph_bbox_t
	result.min = cPoint3(value.Min)
	result.max = cPoint3(value.Max)
	return result
}

func goGraphBbox(value C.cgl_graph_bbox_t) GraphBbox {
	var result GraphBbox
	result.Min = goPoint3(value.min)
	result.Max = goPoint3(value.max)
	return result
}

// GraphColorItem: copied immutable color definition row, including colors without assignments.
type GraphColorItem struct {
	// Complete durable collection/allocation/item identity.
	Key SupplementalKey
	// Linear RGB and alpha channels in [0,1].
	Value ColorRgba
}

func cGraphColorItem(value GraphColorItem) C.cgl_graph_color_item_t {
	var result C.cgl_graph_color_item_t
	result.key = cSupplementalKey(value.Key)
	result.value = cColorRgba(value.Value)
	return result
}

func goGraphColorItem(value C.cgl_graph_color_item_t) GraphColorItem {
	var result GraphColorItem
	result.Key = goSupplementalKey(value.key)
	result.Value = goColorRgba(value.value)
	return result
}

// GraphComponentInfo: copied native component descriptor row; no field borrows revision storage.
type GraphComponentInfo struct {
	// Stable component identity; store instance for collections.
	Component GraphGuid
	// Native codec/type identity, including singleton fallback.
	Codec GraphGuid
	// Native component schema identifier.
	Schema uint32
	// Owning registry domain.
	Domain GraphComponentDomain
	// Native retention declaration.
	Retention GraphComponentRetention
	// Live component supports editing; the revision remains immutable.
	IsEditable bool
	// Native descriptor flag; does not prove codec registration.
	IsArchivable bool
}

func cGraphComponentInfo(value GraphComponentInfo) C.cgl_graph_component_info_t {
	var result C.cgl_graph_component_info_t
	result.component = cGraphGuid(value.Component)
	result.codec = cGraphGuid(value.Codec)
	result.schema = C.uint32_t(value.Schema)
	result.domain = C.cgl_graph_component_domain_t(value.Domain)
	result.retention = C.cgl_graph_component_retention_t(value.Retention)
	result.is_editable = C.int32_t(boolInt(value.IsEditable))
	result.is_archivable = C.int32_t(boolInt(value.IsArchivable))
	return result
}

func goGraphComponentInfo(value C.cgl_graph_component_info_t) GraphComponentInfo {
	var result GraphComponentInfo
	result.Component = goGraphGuid(value.component)
	result.Codec = goGraphGuid(value.codec)
	result.Schema = uint32(value.schema)
	result.Domain = GraphComponentDomain(value.domain)
	result.Retention = GraphComponentRetention(value.retention)
	result.IsEditable = (value.is_editable != 0)
	result.IsArchivable = (value.is_archivable != 0)
	return result
}

// GraphGuid: GUID encoded in canonical UUID byte order.
type GraphGuid struct {
	// UUID bytes in canonical UUID byte order.
	Bytes [16]uint8
}

func cGraphGuid(value GraphGuid) C.cgl_graph_guid_t {
	var result C.cgl_graph_guid_t
	for i := range value.Bytes {
		result.bytes[i] = C.uint8_t(value.Bytes[i])
	}
	return result
}

func goGraphGuid(value C.cgl_graph_guid_t) GraphGuid {
	var result GraphGuid
	for i := range result.Bytes {
		result.Bytes[i] = uint8(value.bytes[i])
	}
	return result
}

// GraphItemId: current graph-local address of a node or reference item.
type GraphItemId struct {
	// Node or reference.
	Domain GraphItemDomain
	// Kind within the selected domain.
	Kind uint32
	// Dense graph-local index; UINT32_MAX is invalid.
	Index uint32
}

func cGraphItemId(value GraphItemId) C.cgl_graph_item_id_t {
	var result C.cgl_graph_item_id_t
	result.domain = C.cgl_graph_item_domain_t(value.Domain)
	result.kind = C.uint32_t(value.Kind)
	result.index = C.uint32_t(value.Index)
	return result
}

func goGraphItemId(value C.cgl_graph_item_id_t) GraphItemId {
	var result GraphItemId
	result.Domain = GraphItemDomain(value.domain)
	result.Kind = uint32(value.kind)
	result.Index = uint32(value.index)
	return result
}

// GraphItemUid: durable identity of a node or reference item.
type GraphItemUid struct {
	// Node or reference.
	Domain GraphItemDomain
	// Kind within the selected domain.
	Kind uint32
	// Durable identity counter; zero is invalid.
	Counter uint32
}

func cGraphItemUid(value GraphItemUid) C.cgl_graph_item_uid_t {
	var result C.cgl_graph_item_uid_t
	result.domain = C.cgl_graph_item_domain_t(value.Domain)
	result.kind = C.uint32_t(value.Kind)
	result.counter = C.uint32_t(value.Counter)
	return result
}

func goGraphItemUid(value C.cgl_graph_item_uid_t) GraphItemUid {
	var result GraphItemUid
	result.Domain = GraphItemDomain(value.domain)
	result.Kind = uint32(value.kind)
	result.Counter = uint32(value.counter)
	return result
}

// GraphLocalIdRemap: diagnostic mapping from a durable item identity to its current local ID.
type GraphLocalIdRemap struct {
	// Durable item identity.
	Uid GraphItemUid
	// Current dense graph-local address.
	LocalId GraphItemId
}

func cGraphLocalIdRemap(value GraphLocalIdRemap) C.cgl_graph_local_id_remap_t {
	var result C.cgl_graph_local_id_remap_t
	result.uid = cGraphItemUid(value.Uid)
	result.local_id = cGraphItemId(value.LocalId)
	return result
}

func goGraphLocalIdRemap(value C.cgl_graph_local_id_remap_t) GraphLocalIdRemap {
	var result GraphLocalIdRemap
	result.Uid = goGraphItemUid(value.uid)
	result.LocalId = goGraphItemId(value.local_id)
	return result
}

// GraphMassOptions: options of cgl_graph_mass_properties_many.
type GraphMassOptions struct {
	// Graph mass integral flags to compute; zero means all.
	Integrals uint32
}

func cGraphMassOptions(value GraphMassOptions) C.cgl_graph_mass_options_t {
	var result C.cgl_graph_mass_options_t
	C.cgl_graph_mass_options_init(&result)
	result.integrals = C.uint32_t(value.Integrals)
	return result
}

func goGraphMassOptions(value C.cgl_graph_mass_options_t) GraphMassOptions {
	var result GraphMassOptions
	result.Integrals = uint32(value.integrals)
	return result
}

// DefaultGraphMassOptions returns the record as the native initializer sets it.
func DefaultGraphMassOptions() GraphMassOptions {
	var native C.cgl_graph_mass_options_t
	C.cgl_graph_mass_options_init(&native)
	return goGraphMassOptions(native)
}

// GraphMassProperties: combined mass-property value computed for a graph node.
type GraphMassProperties struct {
	// Total edge length.
	LinearLength float64
	// Total face area.
	SurfaceArea float64
	// Signed solid volume.
	Volume float64
	// Unit-density mass for the highest non-zero dimension.
	Mass float64
	// Center of mass for mass.
	CenterOfMass Point3
	// Row-major 3x3 inertia matrix.
	Inertia [9]float64
	// Largest relative error estimate of the adaptive area and volume integration only (length and inertia are not covered); 0 on the exact native path.
	IntegrationError float64
}

func cGraphMassProperties(value GraphMassProperties) C.cgl_graph_mass_properties_t {
	var result C.cgl_graph_mass_properties_t
	result.linear_length = C.double(value.LinearLength)
	result.surface_area = C.double(value.SurfaceArea)
	result.volume = C.double(value.Volume)
	result.mass = C.double(value.Mass)
	result.center_of_mass = cPoint3(value.CenterOfMass)
	for i := range value.Inertia {
		result.inertia[i] = C.double(value.Inertia[i])
	}
	result.integration_error = C.double(value.IntegrationError)
	return result
}

func goGraphMassProperties(value C.cgl_graph_mass_properties_t) GraphMassProperties {
	var result GraphMassProperties
	result.LinearLength = float64(value.linear_length)
	result.SurfaceArea = float64(value.surface_area)
	result.Volume = float64(value.volume)
	result.Mass = float64(value.mass)
	result.CenterOfMass = goPoint3(value.center_of_mass)
	for i := range result.Inertia {
		result.Inertia[i] = float64(value.inertia[i])
	}
	result.IntegrationError = float64(value.integration_error)
	return result
}

// GraphObb: oriented box value computed for a graph node.
type GraphObb struct {
	// Box center in model coordinates.
	Center Point3
	// Unit X axis of the oriented box.
	XDirection Direction3
	// Unit Y axis of the oriented box.
	YDirection Direction3
	// Unit Z axis of the oriented box.
	ZDirection Direction3
	// Half size along x_direction.
	XHalfSize float64
	// Half size along y_direction.
	YHalfSize float64
	// Half size along z_direction.
	ZHalfSize float64
}

func cGraphObb(value GraphObb) C.cgl_graph_obb_t {
	var result C.cgl_graph_obb_t
	result.center = cPoint3(value.Center)
	result.x_direction = cDirection3(value.XDirection)
	result.y_direction = cDirection3(value.YDirection)
	result.z_direction = cDirection3(value.ZDirection)
	result.x_half_size = C.double(value.XHalfSize)
	result.y_half_size = C.double(value.YHalfSize)
	result.z_half_size = C.double(value.ZHalfSize)
	return result
}

func goGraphObb(value C.cgl_graph_obb_t) GraphObb {
	var result GraphObb
	result.Center = goPoint3(value.center)
	result.XDirection = goDirection3(value.x_direction)
	result.YDirection = goDirection3(value.y_direction)
	result.ZDirection = goDirection3(value.z_direction)
	result.XHalfSize = float64(value.x_half_size)
	result.YHalfSize = float64(value.y_half_size)
	result.ZHalfSize = float64(value.z_half_size)
	return result
}

// GraphRefUid: durable reference identity within one graph lineage.
type GraphRefUid struct {
	// Native reference kind.
	Kind uint32
	// Monotonic per-kind identity counter; zero is invalid.
	Counter uint32
}

func cGraphRefUid(value GraphRefUid) C.cgl_graph_ref_uid_t {
	var result C.cgl_graph_ref_uid_t
	result.kind = C.uint32_t(value.Kind)
	result.counter = C.uint32_t(value.Counter)
	return result
}

func goGraphRefUid(value C.cgl_graph_ref_uid_t) GraphRefUid {
	var result GraphRefUid
	result.Kind = uint32(value.kind)
	result.Counter = uint32(value.counter)
	return result
}

// GraphRootChange: product-root membership change.
type GraphRootChange struct {
	// Product whose root membership changed.
	ProductUid GraphUid
	// True when added; 0 when removed.
	IsAdded bool
}

func cGraphRootChange(value GraphRootChange) C.cgl_graph_root_change_t {
	var result C.cgl_graph_root_change_t
	result.product_uid = cGraphUid(value.ProductUid)
	result.is_added = C.int32_t(boolInt(value.IsAdded))
	return result
}

func goGraphRootChange(value C.cgl_graph_root_change_t) GraphRootChange {
	var result GraphRootChange
	result.ProductUid = goGraphUid(value.product_uid)
	result.IsAdded = (value.is_added != 0)
	return result
}

// GraphUid: durable node identity within one graph lineage.
type GraphUid struct {
	// Native node kind.
	Kind uint32
	// Monotonic per-kind identity counter; zero is invalid.
	Counter uint32
}

func cGraphUid(value GraphUid) C.cgl_graph_uid_t {
	var result C.cgl_graph_uid_t
	result.kind = C.uint32_t(value.Kind)
	result.counter = C.uint32_t(value.Counter)
	return result
}

func goGraphUid(value C.cgl_graph_uid_t) GraphUid {
	var result GraphUid
	result.Kind = uint32(value.kind)
	result.Counter = uint32(value.counter)
	return result
}

// GraphUsageLinkChange: durable usage-link change.
type GraphUsageLinkChange struct {
	// CoEdge identity used for this link.
	LinkUid GraphUid
	// Created, modified, or removed.
	Kind GraphChangeKind
}

func cGraphUsageLinkChange(value GraphUsageLinkChange) C.cgl_graph_usage_link_change_t {
	var result C.cgl_graph_usage_link_change_t
	result.link_uid = cGraphUid(value.LinkUid)
	result.kind = C.cgl_graph_change_kind_t(value.Kind)
	return result
}

func goGraphUsageLinkChange(value C.cgl_graph_usage_link_change_t) GraphUsageLinkChange {
	var result GraphUsageLinkChange
	result.LinkUid = goGraphUid(value.link_uid)
	result.Kind = GraphChangeKind(value.kind)
	return result
}

// IoOdeReadOptions: options for cgl_io_ode_read and cgl_io_ode_read_memory. Snapshots are always read
// completely.
type IoOdeReadOptions struct {
	// Representation groups to load. Default CGL_IO_ODE_CONTENT_FULL.
	Content IoOdeContent
}

func cIoOdeReadOptions(value IoOdeReadOptions) C.cgl_io_ode_read_options_t {
	var result C.cgl_io_ode_read_options_t
	C.cgl_io_ode_read_options_init(&result)
	result.content = C.cgl_io_ode_content_t(value.Content)
	return result
}

func goIoOdeReadOptions(value C.cgl_io_ode_read_options_t) IoOdeReadOptions {
	var result IoOdeReadOptions
	result.Content = IoOdeContent(value.content)
	return result
}

// DefaultIoOdeReadOptions returns the record as the native initializer sets it.
func DefaultIoOdeReadOptions() IoOdeReadOptions {
	var native C.cgl_io_ode_read_options_t
	C.cgl_io_ode_read_options_init(&native)
	return goIoOdeReadOptions(native)
}

// IoOdeWriteOptions: options for cgl_io_ode_write, cgl_io_ode_write_revision and
// cgl_io_ode_write_memory.
type IoOdeWriteOptions struct {
	// FILE or PACKAGE; SNAPSHOT is CGL_INVALID_ARGUMENT. Default FILE.
	Kind IoOdeKind
	// Representation groups to write. Default CGL_IO_ODE_CONTENT_FULL.
	Content IoOdeContent
}

func cIoOdeWriteOptions(value IoOdeWriteOptions) C.cgl_io_ode_write_options_t {
	var result C.cgl_io_ode_write_options_t
	C.cgl_io_ode_write_options_init(&result)
	result.kind = C.cgl_io_ode_kind_t(value.Kind)
	result.content = C.cgl_io_ode_content_t(value.Content)
	return result
}

func goIoOdeWriteOptions(value C.cgl_io_ode_write_options_t) IoOdeWriteOptions {
	var result IoOdeWriteOptions
	result.Kind = IoOdeKind(value.kind)
	result.Content = IoOdeContent(value.content)
	return result
}

// DefaultIoOdeWriteOptions returns the record as the native initializer sets it.
func DefaultIoOdeWriteOptions() IoOdeWriteOptions {
	var native C.cgl_io_ode_write_options_t
	C.cgl_io_ode_write_options_init(&native)
	return goIoOdeWriteOptions(native)
}

// LoopView: copied scalar state of a face boundary loop.
type LoopView struct {
	// Owning face; invalid for a detached loop.
	FaceOf NodeId
	// Number of ordered coedge uses.
	CoedgeCount uint32
	// Exact shared-vertex closure.
	IsClosed bool
}

func cLoopView(value LoopView) C.cgl_loop_view_t {
	var result C.cgl_loop_view_t
	C.cgl_loop_view_init(&result)
	result.face_of = cNodeId(value.FaceOf)
	result.coedge_count = C.uint32_t(value.CoedgeCount)
	result.is_closed = C.int32_t(boolInt(value.IsClosed))
	return result
}

func goLoopView(value C.cgl_loop_view_t) LoopView {
	var result LoopView
	result.FaceOf = goNodeId(value.face_of)
	result.CoedgeCount = uint32(value.coedge_count)
	result.IsClosed = (value.is_closed != 0)
	return result
}

// MaterialInfo: material-lite record for graph material layers.
type MaterialInfo struct {
	// Material name bytes.
	Name string
	// Whether density is valid.
	HasDensity bool
	// Density in kg/m^3 when has_density != 0; finite and > 0.
	Density float64
}

func cMaterialInfo(value MaterialInfo, ar *arena) C.cgl_material_info_t {
	var result C.cgl_material_info_t
	C.cgl_material_info_init(&result)
	if value.Name != "" {
		result.name = ar.bytes(value.Name)
		result.name_len = C.size_t(len(value.Name))
	}
	result.has_density = C.int32_t(boolInt(value.HasDensity))
	result.density = C.double(value.Density)
	return result
}

func goMaterialInfo(value C.cgl_material_info_t) MaterialInfo {
	var result MaterialInfo
	result.Name = C.GoStringN(value.name, C.int(value.name_len))
	result.HasDensity = (value.has_density != 0)
	result.Density = float64(value.density)
	return result
}

// NodeRow: one node's attributes, copied by cgl_graph_node_rows.
type NodeRow struct {
	// Success, or CGL_NOT_FOUND for an invalid or removed node.
	Status Status
	// Node kind.
	Kind NodeKind
	// Bitwise OR of the node row field flags that are set.
	Flags uint32
	// Material definition handle, 0 for none; equal nodes share one.
	Material uint32
	// General color; white unless CGL_NODE_ROW_HAS_COLOR is set.
	Color ColorRgba
}

func cNodeRow(value NodeRow) C.cgl_node_row_t {
	var result C.cgl_node_row_t
	result.status = C.cgl_status_t(value.Status)
	result.kind = C.cgl_node_kind_t(value.Kind)
	result.flags = C.uint32_t(value.Flags)
	result.material = C.uint32_t(value.Material)
	result.color = cColorRgba(value.Color)
	return result
}

func goNodeRow(value C.cgl_node_row_t) NodeRow {
	var result NodeRow
	result.Status = Status(value.status)
	result.Kind = NodeKind(value.kind)
	result.Flags = uint32(value.flags)
	result.Material = uint32(value.material)
	result.Color = goColorRgba(value.color)
	return result
}

// Err is the error of this element, or nil when it succeeded.
func (row NodeRow) Err() error { return row.Status.Err() }

// OrientedNode: (NodeId, orientation) pair used in builder info structs and ordered traversal results
// to specify a child entity and its parent orientation.
type OrientedNode struct {
	// Child node ID.
	Id NodeId
	// Child orientation.
	Orientation Orientation
}

func cOrientedNode(value OrientedNode) C.cgl_oriented_node_t {
	var result C.cgl_oriented_node_t
	result.id = cNodeId(value.Id)
	result.orientation = C.cgl_orientation_t(value.Orientation)
	return result
}

func goOrientedNode(value C.cgl_oriented_node_t) OrientedNode {
	var result OrientedNode
	result.Id = goNodeId(value.id)
	result.Orientation = Orientation(value.orientation)
	return result
}

// PmiDimensionCreateInfo: complete dimension creation request. Scalar values are authored, not
// measured. Names are UTF-8. Targets and their paths are copied into the graph. Defaults are those of
// CGL_PMI_DIMENSION_CREATE_INFO_INIT.
type PmiDimensionCreateInfo struct {
	// Authored scalar, units, visibility and lock.
	Dimension PmiDimension
	// Semantic type; must not be LOCATION_NONE. No default.
	Type    PmiDimensionType
	Name    string
	Targets []PmiTargetInput
}

func cPmiDimensionCreateInfo(value PmiDimensionCreateInfo, ar *arena) C.cgl_pmi_dimension_create_info_t {
	var result C.cgl_pmi_dimension_create_info_t
	C.cgl_pmi_dimension_create_info_init(&result)
	result.dimension = cPmiDimension(value.Dimension)
	result._type = C.cgl_pmi_dimension_type_t(value.Type)
	result.name = ar.optional(value.Name)
	nTargetCount := ar.deriveCount("TargetCount", []arrayShape{{len(value.Targets), 1, 0}})
	result.target_count = C.size_t(nTargetCount)
	vTargets := make([]C.cgl_pmi_target_input_t, len(value.Targets))
	for i := range value.Targets {
		vTargets[i] = cPmiTargetInput(value.Targets[i], ar)
	}
	ar.expect("Targets", len(vTargets), nTargetCount*1+0, true)
	if len(vTargets) > 0 {
		ar.pin(&vTargets[0])
		result.targets = &vTargets[0]
	}
	return result
}

func goPmiDimensionCreateInfo(value C.cgl_pmi_dimension_create_info_t) PmiDimensionCreateInfo {
	var result PmiDimensionCreateInfo
	result.Dimension = goPmiDimension(value.dimension)
	result.Type = PmiDimensionType(value._type)
	result.Name = C.GoString(value.name)
	return result
}

// DefaultPmiDimensionCreateInfo returns the record as the native initializer sets it.
func DefaultPmiDimensionCreateInfo() PmiDimensionCreateInfo {
	var native C.cgl_pmi_dimension_create_info_t
	C.cgl_pmi_dimension_create_info_init(&native)
	return goPmiDimensionCreateInfo(native)
}

// NewPmiDimensionCreateInfo sets the required fields and keeps the defaults for the rest.
func NewPmiDimensionCreateInfo(dimension PmiDimension, typeArg PmiDimensionType, targets []PmiTargetInput) PmiDimensionCreateInfo {
	result := DefaultPmiDimensionCreateInfo()
	result.Dimension = dimension
	result.Type = typeArg
	result.Targets = targets
	return result
}

// PmiDimension: authored dimension scalar. No field is computed from geometry. Defaults are those of
// CGL_PMI_DIMENSION_INIT. value, lower and upper are in authored units; scale converts them to meters
// or radians (use 1 for CGL_PMI_QUANTITY_RATIO ).
type PmiDimension struct {
	// Authored quantity. Default CGL_PMI_QUANTITY_LENGTH.
	Quantity PmiQuantity
	// Authored value form. Default CGL_PMI_VALUE_NOMINAL.
	Form PmiValueForm
	// Nominal value, or zero for a range/absent value. Default 0.
	Value float64
	// Range lower bound or signed lower deviation. Default 0.
	Lower float64
	// Range upper bound or signed upper deviation. Default 0.
	Upper float64
	// Meters or radians per authored unit; positive. Default 1.
	Scale float64
	// True when hidden, 0 when visible. Default false.
	IsHidden bool
	// True when the definition is locked against semantic edits. Default false.
	IsLocked bool
}

func cPmiDimension(value PmiDimension) C.cgl_pmi_dimension_t {
	var result C.cgl_pmi_dimension_t
	C.cgl_pmi_dimension_init(&result)
	result.quantity = C.cgl_pmi_quantity_t(value.Quantity)
	result.form = C.cgl_pmi_value_form_t(value.Form)
	result.value = C.double(value.Value)
	result.lower = C.double(value.Lower)
	result.upper = C.double(value.Upper)
	result.scale = C.double(value.Scale)
	result.is_hidden = C.int32_t(boolInt(value.IsHidden))
	result.is_locked = C.int32_t(boolInt(value.IsLocked))
	return result
}

func goPmiDimension(value C.cgl_pmi_dimension_t) PmiDimension {
	var result PmiDimension
	result.Quantity = PmiQuantity(value.quantity)
	result.Form = PmiValueForm(value.form)
	result.Value = float64(value.value)
	result.Lower = float64(value.lower)
	result.Upper = float64(value.upper)
	result.Scale = float64(value.scale)
	result.IsHidden = (value.is_hidden != 0)
	result.IsLocked = (value.is_locked != 0)
	return result
}

// DefaultPmiDimension returns the record as the native initializer sets it.
func DefaultPmiDimension() PmiDimension {
	var native C.cgl_pmi_dimension_t
	C.cgl_pmi_dimension_init(&native)
	return goPmiDimension(native)
}

// PmiId: graph-local PMI definition value. Its index is the native store's item counter. This compact
// ID has no version fields because it contains only nominal kind and graph-local index values, like
// node and reference IDs.
type PmiId struct {
	// Typed definition kind.
	Kind PmiKind
	// Item counter; zero is invalid.
	Index uint32
}

func cPmiId(value PmiId) C.cgl_pmi_id_t {
	var result C.cgl_pmi_id_t
	result.kind = C.cgl_pmi_kind_t(value.Kind)
	result.index = C.uint32_t(value.Index)
	return result
}

func goPmiId(value C.cgl_pmi_id_t) PmiId {
	var result PmiId
	result.Kind = PmiKind(value.kind)
	result.Index = uint32(value.index)
	return result
}

// IsValid reports whether the ID is not the invalid value.
func (id PmiId) IsValid() bool { return id.Index != 0 }

// InvalidPmiId is the nominal invalid ID; no graph produces it.
var InvalidPmiId = PmiId{Kind: PmiKind(0), Index: 0}

// PmiTargetInput: one creation target with an optional complete occurrence path. All IDs belong to the
// receiving graph.
type PmiTargetInput struct {
	// Target role and topology or supplemental geometry.
	Target PmiTarget
	Steps  []PmiTargetStep
}

func cPmiTargetInput(value PmiTargetInput, ar *arena) C.cgl_pmi_target_input_t {
	var result C.cgl_pmi_target_input_t
	result.target = cPmiTarget(value.Target)
	nStepCount := ar.deriveCount("StepCount", []arrayShape{{len(value.Steps), 1, 0}})
	result.step_count = C.size_t(nStepCount)
	vSteps := make([]C.cgl_pmi_target_step_t, len(value.Steps))
	for i := range value.Steps {
		vSteps[i] = cPmiTargetStep(value.Steps[i])
	}
	ar.expect("Steps", len(vSteps), nStepCount*1+0, true)
	if len(vSteps) > 0 {
		ar.pin(&vSteps[0])
		result.steps = &vSteps[0]
	}
	return result
}

func goPmiTargetInput(value C.cgl_pmi_target_input_t) PmiTargetInput {
	var result PmiTargetInput
	result.Target = goPmiTarget(value.target)
	return result
}

// DefaultPmiTargetInput returns the row with the catalog defaults; the zero value differs.
func DefaultPmiTargetInput() PmiTargetInput {
	return PmiTargetInput{Target: PmiTarget{Node: InvalidNodeId, Ref: InvalidRefId}}
}

// NewPmiTargetInput sets the required fields and keeps the defaults for the rest.
func NewPmiTargetInput(target PmiTarget) PmiTargetInput {
	result := DefaultPmiTargetInput()
	result.Target = target
	return result
}

// PmiTargetStep: one step of a PMI target path. Fixed row without a version header;
// CGL_PMI_TARGET_STEP_INIT is its static default. The root step has an invalid reference and its root
// index. Each later step identifies one direct child of the preceding node. Structural links use an
// invalid reference.
type PmiTargetStep struct {
	// Reached node in this graph.
	Node NodeId
	// Incoming reference, or CGL_REF_ID_INVALID.
	Ref RefId
	// Position among the siblings of the parent (root index for the first step).
	Index uint32
}

func cPmiTargetStep(value PmiTargetStep) C.cgl_pmi_target_step_t {
	var result C.cgl_pmi_target_step_t
	result.node = cNodeId(value.Node)
	result.ref = cRefId(value.Ref)
	result.index = C.uint32_t(value.Index)
	return result
}

func goPmiTargetStep(value C.cgl_pmi_target_step_t) PmiTargetStep {
	var result PmiTargetStep
	result.Node = goNodeId(value.node)
	result.Ref = goRefId(value.ref)
	result.Index = uint32(value.index)
	return result
}

// DefaultPmiTargetStep returns the row with the catalog defaults; the zero value differs.
func DefaultPmiTargetStep() PmiTargetStep {
	return PmiTargetStep{Node: InvalidNodeId, Ref: InvalidRefId}
}

// PmiTarget: one ordered topology or supplemental binding. Unresolved supplemental keys remain
// available for repair. This is a fixed row without a version header.
type PmiTarget struct {
	// Graph-local binding handle; output only, ignored on input.
	Binding uint32
	// First or second dimension endpoint.
	Role PmiTargetRole
	// Resolution status; output only, ignored on input.
	State PmiTargetState
	// Node target or CGL_NODE_ID_INVALID.
	Node NodeId
	// Reference target or CGL_REF_ID_INVALID.
	Ref RefId
	// Selects topology or supplemental geometry.
	Domain PmiTargetDomain
	// Supplemental target; empty for topology.
	Geometry SupplementalKey
	// Exact role in supplemental geometry.
	GeometryRole PmiGeometryRole
	// Canonical curve parameter for PARAMETER; ignored for other roles.
	Parameter float64
	// Owning sketch frame; empty selects world XY.
	Frame SupplementalKey
}

func cPmiTarget(value PmiTarget) C.cgl_pmi_target_t {
	var result C.cgl_pmi_target_t
	result.binding = C.uint32_t(value.Binding)
	result.role = C.cgl_pmi_target_role_t(value.Role)
	result.state = C.cgl_pmi_target_state_t(value.State)
	result.node = cNodeId(value.Node)
	result.ref = cRefId(value.Ref)
	result.domain = C.cgl_pmi_target_domain_t(value.Domain)
	result.geometry = cSupplementalKey(value.Geometry)
	result.geometry_role = C.cgl_pmi_geometry_role_t(value.GeometryRole)
	result.parameter = C.double(value.Parameter)
	result.frame = cSupplementalKey(value.Frame)
	return result
}

func goPmiTarget(value C.cgl_pmi_target_t) PmiTarget {
	var result PmiTarget
	result.Binding = uint32(value.binding)
	result.Role = PmiTargetRole(value.role)
	result.State = PmiTargetState(value.state)
	result.Node = goNodeId(value.node)
	result.Ref = goRefId(value.ref)
	result.Domain = PmiTargetDomain(value.domain)
	result.Geometry = goSupplementalKey(value.geometry)
	result.GeometryRole = PmiGeometryRole(value.geometry_role)
	result.Parameter = float64(value.parameter)
	result.Frame = goSupplementalKey(value.frame)
	return result
}

// DefaultPmiTarget returns the row with the catalog defaults; the zero value differs.
func DefaultPmiTarget() PmiTarget {
	return PmiTarget{Node: InvalidNodeId, Ref: InvalidRefId}
}

// RevisionHash: fixed-width semantic SHA-256 value in native word order.
type RevisionHash struct {
	// Four copied 64-bit words; no ownership or byte encoding.
	Words [4]uint64
}

func cRevisionHash(value RevisionHash) C.cgl_revision_hash_t {
	var result C.cgl_revision_hash_t
	for i := range value.Words {
		result.words[i] = C.uint64_t(value.Words[i])
	}
	return result
}

func goRevisionHash(value C.cgl_revision_hash_t) RevisionHash {
	var result RevisionHash
	for i := range result.Words {
		result.Words[i] = uint64(value.words[i])
	}
	return result
}

// ShellView: copied values for a shell's scalar state.
type ShellView struct {
	// True if the shell is watertight.
	IsClosed bool
	// Number of face entries in the shell.
	FaceCount uint
}

func cShellView(value ShellView) C.cgl_shell_view_t {
	var result C.cgl_shell_view_t
	C.cgl_shell_view_init(&result)
	result.is_closed = C.int32_t(boolInt(value.IsClosed))
	result.face_count = C.size_t(value.FaceCount)
	return result
}

func goShellView(value C.cgl_shell_view_t) ShellView {
	var result ShellView
	result.IsClosed = (value.is_closed != 0)
	result.FaceCount = uint(value.face_count)
	return result
}

// SolidView: copied values for a solid's scalar state.
type SolidView struct {
	// Number of shell entries in the solid.
	ShellCount uint
}

func cSolidView(value SolidView) C.cgl_solid_view_t {
	var result C.cgl_solid_view_t
	C.cgl_solid_view_init(&result)
	result.shell_count = C.size_t(value.ShellCount)
	return result
}

func goSolidView(value C.cgl_solid_view_t) SolidView {
	var result SolidView
	result.ShellCount = uint(value.shell_count)
	return result
}

// SupplementalKey: durable supplemental identity; independent of runtime store registration and dense
// IDs.
type SupplementalKey struct {
	// GUID of the store schema that owns the item.
	StoreType GraphGuid
	// Logical collection GUID.
	Store GraphGuid
	// Creating writer GUID.
	Allocation GraphGuid
	// Item kind within the store schema; nonzero unless the whole key is zero.
	Kind uint32
	// Writer-local item counter; nonzero unless the whole key is zero.
	Counter uint32
}

func cSupplementalKey(value SupplementalKey) C.cgl_supplemental_key_t {
	var result C.cgl_supplemental_key_t
	result.store_type = cGraphGuid(value.StoreType)
	result.store = cGraphGuid(value.Store)
	result.allocation = cGraphGuid(value.Allocation)
	result.kind = C.uint32_t(value.Kind)
	result.counter = C.uint32_t(value.Counter)
	return result
}

func goSupplementalKey(value C.cgl_supplemental_key_t) SupplementalKey {
	var result SupplementalKey
	result.StoreType = goGraphGuid(value.store_type)
	result.Store = goGraphGuid(value.store)
	result.Allocation = goGraphGuid(value.allocation)
	result.Kind = uint32(value.kind)
	result.Counter = uint32(value.counter)
	return result
}

// TopoAxisHit: one intersection between an axis and a face under a graph root; a fixed copied row.
type TopoAxisHit struct {
	// Face definition node hit by the axis.
	Face NodeId
	// 3D hit point.
	Point Point3
	// Surface parameters on face.
	Uv Point2
	// Signed axis parameter from the axis location.
	Parameter float64
	// Oriented face normal when has_normal != 0.
	Normal Direction3
	// True when normal is valid, 0 otherwise.
	HasNormal bool
	// Face-state classification for the hit.
	Location TopoPointClass
}

func cTopoAxisHit(value TopoAxisHit) C.cgl_topo_axis_hit_t {
	var result C.cgl_topo_axis_hit_t
	result.face = cNodeId(value.Face)
	result.point = cPoint3(value.Point)
	result.uv = cPoint2(value.Uv)
	result.parameter = C.double(value.Parameter)
	result.normal = cDirection3(value.Normal)
	result.has_normal = C.int32_t(boolInt(value.HasNormal))
	result.location = C.cgl_topo_point_class_t(value.Location)
	return result
}

func goTopoAxisHit(value C.cgl_topo_axis_hit_t) TopoAxisHit {
	var result TopoAxisHit
	result.Face = goNodeId(value.face)
	result.Point = goPoint3(value.point)
	result.Uv = goPoint2(value.uv)
	result.Parameter = float64(value.parameter)
	result.Normal = goDirection3(value.normal)
	result.HasNormal = (value.has_normal != 0)
	result.Location = TopoPointClass(value.location)
	return result
}

// TopoDefeatureOptions: configuration for cgl_topo_defeature_tds.
type TopoDefeatureOptions struct {
	// Solid, compsolid, shell, or compound root.
	Root NodeId
	// Feature topology selections.
	Selections []NodeId
	// 0 = native pool default, 1 = serial. Default 1.
	MaxThreads uint32
}

func cTopoDefeatureOptions(value TopoDefeatureOptions, ar *arena) C.cgl_topo_defeature_options_t {
	var result C.cgl_topo_defeature_options_t
	C.cgl_topo_defeature_options_init(&result)
	result.root = cNodeId(value.Root)
	result.max_threads = C.uint32_t(value.MaxThreads)
	nSelectionCount := ar.deriveCount("SelectionCount", []arrayShape{{len(value.Selections), 1, 0}})
	result.selection_count = C.size_t(nSelectionCount)
	vSelections := make([]C.cgl_node_id_t, len(value.Selections))
	for i := range value.Selections {
		vSelections[i] = cNodeId(value.Selections[i])
	}
	ar.expect("Selections", len(vSelections), nSelectionCount*1+0, false)
	if len(vSelections) > 0 {
		ar.pin(&vSelections[0])
		result.selections = &vSelections[0]
	}
	return result
}

func goTopoDefeatureOptions(value C.cgl_topo_defeature_options_t) TopoDefeatureOptions {
	var result TopoDefeatureOptions
	result.Root = goNodeId(value.root)
	result.MaxThreads = uint32(value.max_threads)
	return result
}

// DefaultTopoDefeatureOptions returns the record as the native initializer sets it.
func DefaultTopoDefeatureOptions() TopoDefeatureOptions {
	var native C.cgl_topo_defeature_options_t
	C.cgl_topo_defeature_options_init(&native)
	return goTopoDefeatureOptions(native)
}

// TopoDistanceOptions: options shared by the pair and point distance batches.
type TopoDistanceOptions struct {
	// Rejects candidates by bounding box. Default true.
	UseBoundingBoxes bool
	// Detects zero distance inside a solid. Default true.
	UseSolidContainment bool
	// Supports within it of the best are counted; <= 0 or non-finite uses the default tolerance.
	SolutionTolerance float64
	// Default CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT.
	Source TopoGeometrySource
	// 0 or 1 runs serially.
	MaxThreads uint32
}

func cTopoDistanceOptions(value TopoDistanceOptions) C.cgl_topo_distance_options_t {
	var result C.cgl_topo_distance_options_t
	C.cgl_topo_distance_options_init(&result)
	result.use_bounding_boxes = C.int32_t(boolInt(value.UseBoundingBoxes))
	result.use_solid_containment = C.int32_t(boolInt(value.UseSolidContainment))
	result.solution_tolerance = C.double(value.SolutionTolerance)
	result.source = C.cgl_topo_geometry_source_t(value.Source)
	result.max_threads = C.uint32_t(value.MaxThreads)
	return result
}

func goTopoDistanceOptions(value C.cgl_topo_distance_options_t) TopoDistanceOptions {
	var result TopoDistanceOptions
	result.UseBoundingBoxes = (value.use_bounding_boxes != 0)
	result.UseSolidContainment = (value.use_solid_containment != 0)
	result.SolutionTolerance = float64(value.solution_tolerance)
	result.Source = TopoGeometrySource(value.source)
	result.MaxThreads = uint32(value.max_threads)
	return result
}

// DefaultTopoDistanceOptions returns the record as the native initializer sets it.
func DefaultTopoDistanceOptions() TopoDistanceOptions {
	var native C.cgl_topo_distance_options_t
	C.cgl_topo_distance_options_init(&native)
	return goTopoDistanceOptions(native)
}

// TopoDistanceRequest: one pair-distance request: two placed graph nodes of the same graph.
type TopoDistanceRequest struct {
	// Active node of the graph.
	First NodeId
	// Active node of the graph; may equal first.
	Second NodeId
	// Placement of first.
	FirstPlacement Transform3
	// Placement of second.
	SecondPlacement Transform3
}

func cTopoDistanceRequest(value TopoDistanceRequest) C.cgl_topo_distance_request_t {
	var result C.cgl_topo_distance_request_t
	result.first = cNodeId(value.First)
	result.second = cNodeId(value.Second)
	result.first_placement = cTransform3(value.FirstPlacement)
	result.second_placement = cTransform3(value.SecondPlacement)
	return result
}

func goTopoDistanceRequest(value C.cgl_topo_distance_request_t) TopoDistanceRequest {
	var result TopoDistanceRequest
	result.First = goNodeId(value.first)
	result.Second = goNodeId(value.second)
	result.FirstPlacement = goTransform3(value.first_placement)
	result.SecondPlacement = goTransform3(value.second_placement)
	return result
}

// TopoDistanceSupport: one closest support, nested in the distance rows. Unversioned fixed POD.
type TopoDistanceSupport struct {
	// Closest point in global coordinates.
	Point Point3
	// Definition node carrying the support, same graph.
	Node NodeId
	// Entity kind of node.
	Kind TopoSupportKind
	// Geometry representation used.
	Source TopoSupportSource
	// Edge parameter; valid when has_parameter.
	Parameter float64
	// Face U; valid when has_uv.
	U float64
	// Face V; valid when has_uv.
	V float64
	// True when parameter is valid.
	HasParameter bool
	// True when u and v are valid.
	HasUv bool
	// One-based segment or triangle index; 0 when exact.
	MeshElement int32
	// Padding; 0.
	Reserved int32
}

func cTopoDistanceSupport(value TopoDistanceSupport) C.cgl_topo_distance_support_t {
	var result C.cgl_topo_distance_support_t
	result.point = cPoint3(value.Point)
	result.node = cNodeId(value.Node)
	result.kind = C.cgl_topo_support_kind_t(value.Kind)
	result.source = C.cgl_topo_support_source_t(value.Source)
	result.parameter = C.double(value.Parameter)
	result.u = C.double(value.U)
	result.v = C.double(value.V)
	result.has_parameter = C.int32_t(boolInt(value.HasParameter))
	result.has_uv = C.int32_t(boolInt(value.HasUv))
	result.mesh_element = C.int32_t(value.MeshElement)
	result.reserved = C.int32_t(value.Reserved)
	return result
}

func goTopoDistanceSupport(value C.cgl_topo_distance_support_t) TopoDistanceSupport {
	var result TopoDistanceSupport
	result.Point = goPoint3(value.point)
	result.Node = goNodeId(value.node)
	result.Kind = TopoSupportKind(value.kind)
	result.Source = TopoSupportSource(value.source)
	result.Parameter = float64(value.parameter)
	result.U = float64(value.u)
	result.V = float64(value.v)
	result.HasParameter = (value.has_parameter != 0)
	result.HasUv = (value.has_uv != 0)
	result.MeshElement = int32(value.mesh_element)
	result.Reserved = int32(value.reserved)
	return result
}

// TopoDraftFacesOptions: configuration for cgl_topo_draft_faces_tds.
type TopoDraftFacesOptions struct {
	// Shape root to draft.
	Root NodeId
	// Selected Face NodeIds.
	Faces []NodeId
	// Direction that defines material side. Default +Z.
	PullDirection Direction3
	// Point on the neutral plane. Default origin.
	NeutralPoint Point3
	// Neutral plane normal. Default +Z.
	NeutralNormal Direction3
	// Draft angle in radians. Default CGL_ANGLE_5_DEG_RAD (5 degrees).
	Angle float64
	// Draft side: 1 = inside, 0 = outside. Default 1.
	KeepInside int32
}

func cTopoDraftFacesOptions(value TopoDraftFacesOptions, ar *arena) C.cgl_topo_draft_faces_options_t {
	var result C.cgl_topo_draft_faces_options_t
	C.cgl_topo_draft_faces_options_init(&result)
	result.root = cNodeId(value.Root)
	result.pull_direction = cDirection3(value.PullDirection)
	result.neutral_point = cPoint3(value.NeutralPoint)
	result.neutral_normal = cDirection3(value.NeutralNormal)
	result.angle = C.double(value.Angle)
	result.keep_inside = C.int32_t(value.KeepInside)
	nFaceCount := ar.deriveCount("FaceCount", []arrayShape{{len(value.Faces), 1, 0}})
	result.face_count = C.size_t(nFaceCount)
	vFaces := make([]C.cgl_node_id_t, len(value.Faces))
	for i := range value.Faces {
		vFaces[i] = cNodeId(value.Faces[i])
	}
	ar.expect("Faces", len(vFaces), nFaceCount*1+0, false)
	if len(vFaces) > 0 {
		ar.pin(&vFaces[0])
		result.faces = &vFaces[0]
	}
	return result
}

func goTopoDraftFacesOptions(value C.cgl_topo_draft_faces_options_t) TopoDraftFacesOptions {
	var result TopoDraftFacesOptions
	result.Root = goNodeId(value.root)
	result.PullDirection = goDirection3(value.pull_direction)
	result.NeutralPoint = goPoint3(value.neutral_point)
	result.NeutralNormal = goDirection3(value.neutral_normal)
	result.Angle = float64(value.angle)
	result.KeepInside = int32(value.keep_inside)
	return result
}

// DefaultTopoDraftFacesOptions returns the record as the native initializer sets it.
func DefaultTopoDraftFacesOptions() TopoDraftFacesOptions {
	var native C.cgl_topo_draft_faces_options_t
	C.cgl_topo_draft_faces_options_init(&native)
	return goTopoDraftFacesOptions(native)
}

// TopoEdgeBlendOptions: configuration for cgl_topo_blend_edges, cgl_topo_blend_edges_tds and
// cgl_topo_fillet_tds.
type TopoEdgeBlendOptions struct {
	// Shape root to modify.
	Root NodeId
	// Selected Edge NodeIds.
	Edges        []NodeId
	ChamferFaces []NodeId
	// Fillet radius in model units; used when chamfer_mode is 0. Default 1.0.
	Radius float64
	// 1 = chamfer, 0 = fillet. Default false.
	ChamferMode bool
	// First chamfer distance in model units; used when chamfer_mode is 1. Default 0.0.
	ChamferDist1 float64
	// Second chamfer distance in model units; used when chamfer_mode is 1. Default 0.0.
	ChamferDist2 float64
}

func cTopoEdgeBlendOptions(value TopoEdgeBlendOptions, ar *arena) C.cgl_topo_edge_blend_options_t {
	var result C.cgl_topo_edge_blend_options_t
	C.cgl_topo_edge_blend_options_init(&result)
	result.root = cNodeId(value.Root)
	result.radius = C.double(value.Radius)
	result.chamfer_mode = C.int32_t(boolInt(value.ChamferMode))
	result.chamfer_dist1 = C.double(value.ChamferDist1)
	result.chamfer_dist2 = C.double(value.ChamferDist2)
	nEdgeCount := ar.deriveCount("EdgeCount", []arrayShape{{len(value.Edges), 1, 0}})
	result.edge_count = C.size_t(nEdgeCount)
	nChamferFaceCount := ar.deriveCount("ChamferFaceCount", []arrayShape{{len(value.ChamferFaces), 1, 0}})
	result.chamfer_face_count = C.size_t(nChamferFaceCount)
	vEdges := make([]C.cgl_node_id_t, len(value.Edges))
	for i := range value.Edges {
		vEdges[i] = cNodeId(value.Edges[i])
	}
	ar.expect("Edges", len(vEdges), nEdgeCount*1+0, false)
	if len(vEdges) > 0 {
		ar.pin(&vEdges[0])
		result.edges = &vEdges[0]
	}
	vChamferFaces := make([]C.cgl_node_id_t, len(value.ChamferFaces))
	for i := range value.ChamferFaces {
		vChamferFaces[i] = cNodeId(value.ChamferFaces[i])
	}
	ar.expect("ChamferFaces", len(vChamferFaces), nChamferFaceCount*1+0, false)
	if len(vChamferFaces) > 0 {
		ar.pin(&vChamferFaces[0])
		result.chamfer_faces = &vChamferFaces[0]
	}
	return result
}

func goTopoEdgeBlendOptions(value C.cgl_topo_edge_blend_options_t) TopoEdgeBlendOptions {
	var result TopoEdgeBlendOptions
	result.Root = goNodeId(value.root)
	result.Radius = float64(value.radius)
	result.ChamferMode = (value.chamfer_mode != 0)
	result.ChamferDist1 = float64(value.chamfer_dist1)
	result.ChamferDist2 = float64(value.chamfer_dist2)
	return result
}

// DefaultTopoEdgeBlendOptions returns the record as the native initializer sets it.
func DefaultTopoEdgeBlendOptions() TopoEdgeBlendOptions {
	var native C.cgl_topo_edge_blend_options_t
	C.cgl_topo_edge_blend_options_init(&native)
	return goTopoEdgeBlendOptions(native)
}

// NewTopoEdgeBlendOptions sets the required fields and keeps the defaults for the rest.
func NewTopoEdgeBlendOptions(root NodeId, edges []NodeId) TopoEdgeBlendOptions {
	result := DefaultTopoEdgeBlendOptions()
	result.Root = root
	result.Edges = edges
	return result
}

// TopoEdgeUse: one exact edge use inside a solid definition; a fixed copied row.
type TopoEdgeUse struct {
	// Selected edge definition.
	Edge NodeId
	// Exact support face definition.
	Face NodeId
	// Exact structural coedge definition.
	Coedge NodeId
	// Incoming shell use in the solid.
	ShellRef RefId
	// Incoming face use in that shell.
	FaceRef RefId
	// Owned boundary loop in that face.
	Loop NodeId
	// Composed face orientation.
	FaceOrientation Orientation
	// Composed edge orientation, including its face.
	EdgeOrientation Orientation
}

func cTopoEdgeUse(value TopoEdgeUse) C.cgl_topo_edge_use_t {
	var result C.cgl_topo_edge_use_t
	result.edge = cNodeId(value.Edge)
	result.face = cNodeId(value.Face)
	result.coedge = cNodeId(value.Coedge)
	result.shell_ref = cRefId(value.ShellRef)
	result.face_ref = cRefId(value.FaceRef)
	result.loop = cNodeId(value.Loop)
	result.face_orientation = C.cgl_orientation_t(value.FaceOrientation)
	result.edge_orientation = C.cgl_orientation_t(value.EdgeOrientation)
	return result
}

func goTopoEdgeUse(value C.cgl_topo_edge_use_t) TopoEdgeUse {
	var result TopoEdgeUse
	result.Edge = goNodeId(value.edge)
	result.Face = goNodeId(value.face)
	result.Coedge = goNodeId(value.coedge)
	result.ShellRef = goRefId(value.shell_ref)
	result.FaceRef = goRefId(value.face_ref)
	result.Loop = goNodeId(value.loop)
	result.FaceOrientation = Orientation(value.face_orientation)
	result.EdgeOrientation = Orientation(value.edge_orientation)
	return result
}

// TopoEdgesToWiresOptions: options for cgl_topo_edges_to_wires.
type TopoEdgesToWiresOptions struct {
	// Unique unordered Edge node IDs.
	Edges []NodeId
	// When false, reject non-closed output wires. Default true.
	AllowOpen bool
}

func cTopoEdgesToWiresOptions(value TopoEdgesToWiresOptions, ar *arena) C.cgl_topo_edges_to_wires_options_t {
	var result C.cgl_topo_edges_to_wires_options_t
	C.cgl_topo_edges_to_wires_options_init(&result)
	result.allow_open = C.int32_t(boolInt(value.AllowOpen))
	nEdgeCount := ar.deriveCount("EdgeCount", []arrayShape{{len(value.Edges), 1, 0}})
	result.edge_count = C.size_t(nEdgeCount)
	vEdges := make([]C.cgl_node_id_t, len(value.Edges))
	for i := range value.Edges {
		vEdges[i] = cNodeId(value.Edges[i])
	}
	ar.expect("Edges", len(vEdges), nEdgeCount*1+0, false)
	if len(vEdges) > 0 {
		ar.pin(&vEdges[0])
		result.edges = &vEdges[0]
	}
	return result
}

func goTopoEdgesToWiresOptions(value C.cgl_topo_edges_to_wires_options_t) TopoEdgesToWiresOptions {
	var result TopoEdgesToWiresOptions
	result.AllowOpen = (value.allow_open != 0)
	return result
}

// DefaultTopoEdgesToWiresOptions returns the record as the native initializer sets it.
func DefaultTopoEdgesToWiresOptions() TopoEdgesToWiresOptions {
	var native C.cgl_topo_edges_to_wires_options_t
	C.cgl_topo_edges_to_wires_options_init(&native)
	return goTopoEdgesToWiresOptions(native)
}

// TopoExploreInfo: configuration for direct or recursive occurrence-sensitive exploration.
type TopoExploreInfo struct {
	// Children or parents. Default children.
	Direction TopoExploreDirection
	// Direct or recursive. Default recursive.
	Mode TopoExploreMode
	// Emitted kinds; zero (default) means all.
	TargetKindMask NodeKindMask
	// Kinds whose descendants are skipped. Default 0 (none).
	PruneKindMask NodeKindMask
	// Emit matching pruned nodes when true. Default false.
	EmitPruned bool
	// Consider the depth-zero root for emission. Default false.
	IncludeRoot bool
	// Maximum emitted depth; zero (default) is unlimited in recursive mode; direct mode stops at depth one.
	MaxDepth uint32
	// Compose local placements when true. Default true.
	AccumulateTransform bool
	// Compose orientations when true. Default true.
	AccumulateOrientation bool
	// Explicit depth-zero transform. Default identity.
	StartTransform Transform3
	// Explicit depth-zero orientation. Default forward.
	StartOrientation Orientation
}

func cTopoExploreInfo(value TopoExploreInfo) C.cgl_topo_explore_info_t {
	var result C.cgl_topo_explore_info_t
	C.cgl_topo_explore_info_init(&result)
	result.direction = C.cgl_topo_explore_direction_t(value.Direction)
	result.mode = C.cgl_topo_explore_mode_t(value.Mode)
	result.target_kind_mask = C.uint64_t(value.TargetKindMask)
	result.prune_kind_mask = C.uint64_t(value.PruneKindMask)
	result.emit_pruned = C.int32_t(boolInt(value.EmitPruned))
	result.include_root = C.int32_t(boolInt(value.IncludeRoot))
	result.max_depth = C.uint32_t(value.MaxDepth)
	result.accumulate_transform = C.int32_t(boolInt(value.AccumulateTransform))
	result.accumulate_orientation = C.int32_t(boolInt(value.AccumulateOrientation))
	result.start_transform = cTransform3(value.StartTransform)
	result.start_orientation = C.cgl_orientation_t(value.StartOrientation)
	return result
}

func goTopoExploreInfo(value C.cgl_topo_explore_info_t) TopoExploreInfo {
	var result TopoExploreInfo
	result.Direction = TopoExploreDirection(value.direction)
	result.Mode = TopoExploreMode(value.mode)
	result.TargetKindMask = NodeKindMask(value.target_kind_mask)
	result.PruneKindMask = NodeKindMask(value.prune_kind_mask)
	result.EmitPruned = (value.emit_pruned != 0)
	result.IncludeRoot = (value.include_root != 0)
	result.MaxDepth = uint32(value.max_depth)
	result.AccumulateTransform = (value.accumulate_transform != 0)
	result.AccumulateOrientation = (value.accumulate_orientation != 0)
	result.StartTransform = goTransform3(value.start_transform)
	result.StartOrientation = Orientation(value.start_orientation)
	return result
}

// DefaultTopoExploreInfo returns the record as the native initializer sets it.
func DefaultTopoExploreInfo() TopoExploreInfo {
	var native C.cgl_topo_explore_info_t
	C.cgl_topo_explore_info_init(&native)
	return goTopoExploreInfo(native)
}

// TopoFaceChamfer2dOptions: options for cgl_topo_face_chamfer_2d_tds.
type TopoFaceChamfer2dOptions struct {
	// Source planar Face node ID.
	Face NodeId
	// Optional Vertex node IDs.
	Vertices []NodeId
	// Distance from corner along the first adjacent edge, in model units. Default 1.0.
	Distance1 float64
	// Distance from corner along the second adjacent edge, in model units. Default 1.0.
	Distance2 float64
}

func cTopoFaceChamfer2dOptions(value TopoFaceChamfer2dOptions, ar *arena) C.cgl_topo_face_chamfer_2d_options_t {
	var result C.cgl_topo_face_chamfer_2d_options_t
	C.cgl_topo_face_chamfer_2d_options_init(&result)
	result.face = cNodeId(value.Face)
	result.distance1 = C.double(value.Distance1)
	result.distance2 = C.double(value.Distance2)
	nVertexCount := ar.deriveCount("VertexCount", []arrayShape{{len(value.Vertices), 1, 0}})
	result.vertex_count = C.size_t(nVertexCount)
	vVertices := make([]C.cgl_node_id_t, len(value.Vertices))
	for i := range value.Vertices {
		vVertices[i] = cNodeId(value.Vertices[i])
	}
	ar.expect("Vertices", len(vVertices), nVertexCount*1+0, true)
	if len(vVertices) > 0 {
		ar.pin(&vVertices[0])
		result.vertices = &vVertices[0]
	}
	return result
}

func goTopoFaceChamfer2dOptions(value C.cgl_topo_face_chamfer_2d_options_t) TopoFaceChamfer2dOptions {
	var result TopoFaceChamfer2dOptions
	result.Face = goNodeId(value.face)
	result.Distance1 = float64(value.distance1)
	result.Distance2 = float64(value.distance2)
	return result
}

// DefaultTopoFaceChamfer2dOptions returns the record as the native initializer sets it.
func DefaultTopoFaceChamfer2dOptions() TopoFaceChamfer2dOptions {
	var native C.cgl_topo_face_chamfer_2d_options_t
	C.cgl_topo_face_chamfer_2d_options_init(&native)
	return goTopoFaceChamfer2dOptions(native)
}

// TopoFaceIntersectionBranch: the trace of an intersection on one operand face, as a face curve. Fixed
// unversioned row.
type TopoFaceIntersectionBranch struct {
	// 0 for the first face, 1 for the second.
	Operand int32
	// Periodic sheet of the first surface parameter.
	USheet int32
	// Periodic sheet of the second surface parameter.
	VSheet int32
	// Direction of the branch relative to its segment.
	Orientation Orientation
	// Face curve, a graph-local ID.
	Curve Curve2dId
	// First curve parameter.
	First float64
	// Last curve parameter.
	Last float64
	// Parameter-space tolerance.
	Tolerance float64
	// IN, or ON when the branch lies on a face boundary.
	BoundaryState TopoPointClass
	// Boundary use for an ON branch, else invalid.
	BoundaryCoedge NodeId
}

func cTopoFaceIntersectionBranch(value TopoFaceIntersectionBranch) C.cgl_topo_face_intersection_branch_t {
	var result C.cgl_topo_face_intersection_branch_t
	result.operand = C.int32_t(value.Operand)
	result.u_sheet = C.int32_t(value.USheet)
	result.v_sheet = C.int32_t(value.VSheet)
	result.orientation = C.cgl_orientation_t(value.Orientation)
	result.curve = cCurve2dId(value.Curve)
	result.first = C.double(value.First)
	result.last = C.double(value.Last)
	result.tolerance = C.double(value.Tolerance)
	result.boundary_state = C.cgl_topo_point_class_t(value.BoundaryState)
	result.boundary_coedge = cNodeId(value.BoundaryCoedge)
	return result
}

func goTopoFaceIntersectionBranch(value C.cgl_topo_face_intersection_branch_t) TopoFaceIntersectionBranch {
	var result TopoFaceIntersectionBranch
	result.Operand = int32(value.operand)
	result.USheet = int32(value.u_sheet)
	result.VSheet = int32(value.v_sheet)
	result.Orientation = Orientation(value.orientation)
	result.Curve = goCurve2dId(value.curve)
	result.First = float64(value.first)
	result.Last = float64(value.last)
	result.Tolerance = float64(value.tolerance)
	result.BoundaryState = TopoPointClass(value.boundary_state)
	result.BoundaryCoedge = goNodeId(value.boundary_coedge)
	return result
}

// TopoFaceIntersectionOptions: options for cgl_topo_intersect_faces. Tolerances are in model units.
type TopoFaceIntersectionOptions struct {
	// Positive 3D tolerance of resulting curves. Default 1e-7.
	ArcTolerance float64
	// Positive tolerance below which faces count as tangent. Default 1e-7.
	TangentTolerance float64
	// Positive tolerance in surface parameters. Default 1e-9.
	ParameterTolerance float64
	// Positive tolerance of approximated curves. Default 1e-6.
	ApproximationTolerance float64
	// Allow analytic surface intersection. Default true.
	UseGeometricIntersection bool
	// Approximate curves with no analytic form. Default true.
	Approximate bool
	// Keep contacts that lie on a face boundary. Default false.
	KeepBoundaryContacts bool
	// Padding; 0.
	Reserved int32
}

func cTopoFaceIntersectionOptions(value TopoFaceIntersectionOptions) C.cgl_topo_face_intersection_options_t {
	var result C.cgl_topo_face_intersection_options_t
	C.cgl_topo_face_intersection_options_init(&result)
	result.arc_tolerance = C.double(value.ArcTolerance)
	result.tangent_tolerance = C.double(value.TangentTolerance)
	result.parameter_tolerance = C.double(value.ParameterTolerance)
	result.approximation_tolerance = C.double(value.ApproximationTolerance)
	result.use_geometric_intersection = C.int32_t(boolInt(value.UseGeometricIntersection))
	result.approximate = C.int32_t(boolInt(value.Approximate))
	result.keep_boundary_contacts = C.int32_t(boolInt(value.KeepBoundaryContacts))
	result.reserved = C.int32_t(value.Reserved)
	return result
}

func goTopoFaceIntersectionOptions(value C.cgl_topo_face_intersection_options_t) TopoFaceIntersectionOptions {
	var result TopoFaceIntersectionOptions
	result.ArcTolerance = float64(value.arc_tolerance)
	result.TangentTolerance = float64(value.tangent_tolerance)
	result.ParameterTolerance = float64(value.parameter_tolerance)
	result.ApproximationTolerance = float64(value.approximation_tolerance)
	result.UseGeometricIntersection = (value.use_geometric_intersection != 0)
	result.Approximate = (value.approximate != 0)
	result.KeepBoundaryContacts = (value.keep_boundary_contacts != 0)
	result.Reserved = int32(value.reserved)
	return result
}

// DefaultTopoFaceIntersectionOptions returns the record as the native initializer sets it.
func DefaultTopoFaceIntersectionOptions() TopoFaceIntersectionOptions {
	var native C.cgl_topo_face_intersection_options_t
	C.cgl_topo_face_intersection_options_init(&native)
	return goTopoFaceIntersectionOptions(native)
}

// TopoFaceIntersectionResult: summary of one cgl_topo_intersect_faces call.
type TopoFaceIntersectionResult struct {
	// Completeness of the result.
	Completion TopoFaceIntersectionCompletion
	// Padding; 0.
	Reserved int32
	// Entries of the vertex list.
	VertexCount uint64
	// Entries of the branch list.
	BranchCount uint64
	// Entries of the segment list.
	SegmentCount uint64
}

func cTopoFaceIntersectionResult(value TopoFaceIntersectionResult) C.cgl_topo_face_intersection_result_t {
	var result C.cgl_topo_face_intersection_result_t
	C.cgl_topo_face_intersection_result_init(&result)
	result.completion = C.cgl_topo_face_intersection_completion_t(value.Completion)
	result.reserved = C.int32_t(value.Reserved)
	result.vertex_count = C.uint64_t(value.VertexCount)
	result.branch_count = C.uint64_t(value.BranchCount)
	result.segment_count = C.uint64_t(value.SegmentCount)
	return result
}

func goTopoFaceIntersectionResult(value C.cgl_topo_face_intersection_result_t) TopoFaceIntersectionResult {
	var result TopoFaceIntersectionResult
	result.Completion = TopoFaceIntersectionCompletion(value.completion)
	result.Reserved = int32(value.reserved)
	result.VertexCount = uint64(value.vertex_count)
	result.BranchCount = uint64(value.branch_count)
	result.SegmentCount = uint64(value.segment_count)
	return result
}

// TopoFaceIntersectionSegment: one intersection curve. Indices refer to the vertex and branch lists;
// -1 means none. Fixed unversioned row.
type TopoFaceIntersectionSegment struct {
	// 3D curve in the root's coordinates, a graph-local ID.
	Curve CurveId
	// First curve parameter.
	First float64
	// Last curve parameter.
	Last float64
	// 3D tolerance.
	Tolerance float64
	// Vertex at first, or -1.
	FirstVertex int64
	// Vertex at last, or -1.
	LastVertex int64
	// Branch on the first face, or -1.
	FirstBranch int64
	// Branch on the second face, or -1.
	SecondBranch int64
	// Parameters where the curve crosses a face boundary.
	SplitCount uint64
}

func cTopoFaceIntersectionSegment(value TopoFaceIntersectionSegment) C.cgl_topo_face_intersection_segment_t {
	var result C.cgl_topo_face_intersection_segment_t
	result.curve = cCurveId(value.Curve)
	result.first = C.double(value.First)
	result.last = C.double(value.Last)
	result.tolerance = C.double(value.Tolerance)
	result.first_vertex = C.int64_t(value.FirstVertex)
	result.last_vertex = C.int64_t(value.LastVertex)
	result.first_branch = C.int64_t(value.FirstBranch)
	result.second_branch = C.int64_t(value.SecondBranch)
	result.split_count = C.uint64_t(value.SplitCount)
	return result
}

func goTopoFaceIntersectionSegment(value C.cgl_topo_face_intersection_segment_t) TopoFaceIntersectionSegment {
	var result TopoFaceIntersectionSegment
	result.Curve = goCurveId(value.curve)
	result.First = float64(value.first)
	result.Last = float64(value.last)
	result.Tolerance = float64(value.tolerance)
	result.FirstVertex = int64(value.first_vertex)
	result.LastVertex = int64(value.last_vertex)
	result.FirstBranch = int64(value.first_branch)
	result.SecondBranch = int64(value.second_branch)
	result.SplitCount = uint64(value.split_count)
	return result
}

// TopoFaceIntersectionVertex: A point where intersection segments end. Fixed unversioned row.
type TopoFaceIntersectionVertex struct {
	// Position in the root's coordinates.
	Point Point3
	// Position tolerance.
	Tolerance float64
}

func cTopoFaceIntersectionVertex(value TopoFaceIntersectionVertex) C.cgl_topo_face_intersection_vertex_t {
	var result C.cgl_topo_face_intersection_vertex_t
	result.point = cPoint3(value.Point)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goTopoFaceIntersectionVertex(value C.cgl_topo_face_intersection_vertex_t) TopoFaceIntersectionVertex {
	var result TopoFaceIntersectionVertex
	result.Point = goPoint3(value.point)
	result.Tolerance = float64(value.tolerance)
	return result
}

// TopoFaceToArcsOptions: configuration for cgl_topo_face_to_arcs_tds.
type TopoFaceToArcsOptions struct {
	// Face or closed planar Wire to convert.
	Source NodeId
	// Arc/segment approximation angular tolerance in radians. Default 1.0e-3.
	AngularTolerance float64
}

func cTopoFaceToArcsOptions(value TopoFaceToArcsOptions) C.cgl_topo_face_to_arcs_options_t {
	var result C.cgl_topo_face_to_arcs_options_t
	C.cgl_topo_face_to_arcs_options_init(&result)
	result.source = cNodeId(value.Source)
	result.angular_tolerance = C.double(value.AngularTolerance)
	return result
}

func goTopoFaceToArcsOptions(value C.cgl_topo_face_to_arcs_options_t) TopoFaceToArcsOptions {
	var result TopoFaceToArcsOptions
	result.Source = goNodeId(value.source)
	result.AngularTolerance = float64(value.angular_tolerance)
	return result
}

// DefaultTopoFaceToArcsOptions returns the record as the native initializer sets it.
func DefaultTopoFaceToArcsOptions() TopoFaceToArcsOptions {
	var native C.cgl_topo_face_to_arcs_options_t
	C.cgl_topo_face_to_arcs_options_init(&native)
	return goTopoFaceToArcsOptions(native)
}

// TopoFeatureComposition: A detection that contains another, for example a stepped hole made of
// simpler holes.
type TopoFeatureComposition struct {
	// Index into the detection list of the containing feature.
	ParentDetection uint64
	// Index into the detection list of the contained feature.
	ChildDetection uint64
}

func cTopoFeatureComposition(value TopoFeatureComposition) C.cgl_topo_feature_composition_t {
	var result C.cgl_topo_feature_composition_t
	result.parent_detection = C.uint64_t(value.ParentDetection)
	result.child_detection = C.uint64_t(value.ChildDetection)
	return result
}

func goTopoFeatureComposition(value C.cgl_topo_feature_composition_t) TopoFeatureComposition {
	var result TopoFeatureComposition
	result.ParentDetection = uint64(value.parent_detection)
	result.ChildDetection = uint64(value.child_detection)
	return result
}

// TopoFeatureDetection: one detected feature. A target node can carry several detections when
// different kinds match it independently.
type TopoFeatureDetection struct {
	// Matched feature kind.
	Kind TopoFeatureKind
	// Padding; 0.
	Reserved uint32
	// Node of the searched graph the feature anchors on.
	TargetNode NodeId
	// Classified nodes of the feature, anchor included.
	FeatureNodeCount uint64
	// Faces among them; read with cgl_topo_feature_detection_faces.
	FaceCount uint64
}

func cTopoFeatureDetection(value TopoFeatureDetection) C.cgl_topo_feature_detection_t {
	var result C.cgl_topo_feature_detection_t
	result.kind = C.cgl_topo_feature_kind_t(value.Kind)
	result.reserved = C.uint32_t(value.Reserved)
	result.target_node = cNodeId(value.TargetNode)
	result.feature_node_count = C.uint64_t(value.FeatureNodeCount)
	result.face_count = C.uint64_t(value.FaceCount)
	return result
}

func goTopoFeatureDetection(value C.cgl_topo_feature_detection_t) TopoFeatureDetection {
	var result TopoFeatureDetection
	result.Kind = TopoFeatureKind(value.kind)
	result.Reserved = uint32(value.reserved)
	result.TargetNode = goNodeId(value.target_node)
	result.FeatureNodeCount = uint64(value.feature_node_count)
	result.FaceCount = uint64(value.face_count)
	return result
}

// TopoFeatureOptions: options for cgl_topo_feature_recognize.
type TopoFeatureOptions struct {
	// Positive finite length tolerance in model units. Default 1e-7.
	LinearTolerance float64
	// Kinds to register Duplicates are accepted.
	Kinds []TopoFeatureKind
}

func cTopoFeatureOptions(value TopoFeatureOptions, ar *arena) C.cgl_topo_feature_options_t {
	var result C.cgl_topo_feature_options_t
	C.cgl_topo_feature_options_init(&result)
	result.linear_tolerance = C.double(value.LinearTolerance)
	nKindCount := ar.deriveCount("KindCount", []arrayShape{{len(value.Kinds), 1, 0}})
	result.kind_count = C.size_t(nKindCount)
	vKinds := make([]C.cgl_topo_feature_kind_t, len(value.Kinds))
	for i := range value.Kinds {
		vKinds[i] = C.cgl_topo_feature_kind_t(value.Kinds[i])
	}
	ar.expect("Kinds", len(vKinds), nKindCount*1+0, true)
	if len(vKinds) > 0 {
		ar.pin(&vKinds[0])
		result.kinds = &vKinds[0]
	}
	return result
}

func goTopoFeatureOptions(value C.cgl_topo_feature_options_t) TopoFeatureOptions {
	var result TopoFeatureOptions
	result.LinearTolerance = float64(value.linear_tolerance)
	return result
}

// DefaultTopoFeatureOptions returns the record as the native initializer sets it.
func DefaultTopoFeatureOptions() TopoFeatureOptions {
	var native C.cgl_topo_feature_options_t
	C.cgl_topo_feature_options_init(&native)
	return goTopoFeatureOptions(native)
}

// TopoFeatureReport: report of one cgl_topo_feature_recognize call. Fields are meaningful only after
// the call returns success.
type TopoFeatureReport struct {
	// Outcome. Unavailable and incomplete are results, not call failures.
	Status TopoFeatureStatus
	// Bit set of CGL_TOPO_FEATURE_DIAG_* findings.
	Diagnostics uint32
	// Kinds registered in the catalog; zero when it is missing.
	CatalogKindCount uint64
	// Detections; read with cgl_topo_feature_detections.
	DetectionCount uint64
	// Parent and child detection pairs; read with cgl_topo_feature_compositions.
	CompositionCount uint64
}

func cTopoFeatureReport(value TopoFeatureReport) C.cgl_topo_feature_report_t {
	var result C.cgl_topo_feature_report_t
	C.cgl_topo_feature_report_init(&result)
	result.status = C.cgl_topo_feature_status_t(value.Status)
	result.diagnostics = C.uint32_t(value.Diagnostics)
	result.catalog_kind_count = C.uint64_t(value.CatalogKindCount)
	result.detection_count = C.uint64_t(value.DetectionCount)
	result.composition_count = C.uint64_t(value.CompositionCount)
	return result
}

func goTopoFeatureReport(value C.cgl_topo_feature_report_t) TopoFeatureReport {
	var result TopoFeatureReport
	result.Status = TopoFeatureStatus(value.status)
	result.Diagnostics = uint32(value.diagnostics)
	result.CatalogKindCount = uint64(value.catalog_kind_count)
	result.DetectionCount = uint64(value.detection_count)
	result.CompositionCount = uint64(value.composition_count)
	return result
}

// TopoFillingOptions: configuration for cgl_topo_make_filling_tds.
type TopoFillingOptions struct {
	// Ordered boundary Edge NodeIds.
	Edges []NodeId
	// Boundary continuity. Default C0.
	Continuity TopoFillingContinuity
	// Energy criterion degree. Default 3.
	Degree int32
	// Discretisation points per curve. Default 15.
	PointCountOnCurve int32
	// Solver iterations. Default 2.
	IterationCount int32
	// Improve elongated surface handling. Default false.
	Anisotropic bool
	// 2D constraint tolerance. Default 1.0e-5.
	Tolerance2d float64
	// 3D constraint tolerance. Default 1.0e-4.
	Tolerance3d float64
	// Angular constraint tolerance. Default 1.0e-2.
	AngularTolerance float64
	// Curvature constraint tolerance. Default 1.0e-1.
	CurvatureTolerance float64
	// Maximum approximation degree. Default 8.
	MaxDegree int32
	// Maximum approximation segments. Default 9.
	MaxSegments int32
}

func cTopoFillingOptions(value TopoFillingOptions, ar *arena) C.cgl_topo_filling_options_t {
	var result C.cgl_topo_filling_options_t
	C.cgl_topo_filling_options_init(&result)
	result.continuity = C.cgl_topo_filling_continuity_t(value.Continuity)
	result.degree = C.int32_t(value.Degree)
	result.point_count_on_curve = C.int32_t(value.PointCountOnCurve)
	result.iteration_count = C.int32_t(value.IterationCount)
	result.anisotropic = C.int32_t(boolInt(value.Anisotropic))
	result.tolerance_2d = C.double(value.Tolerance2d)
	result.tolerance_3d = C.double(value.Tolerance3d)
	result.angular_tolerance = C.double(value.AngularTolerance)
	result.curvature_tolerance = C.double(value.CurvatureTolerance)
	result.max_degree = C.int32_t(value.MaxDegree)
	result.max_segments = C.int32_t(value.MaxSegments)
	nEdgeCount := ar.deriveCount("EdgeCount", []arrayShape{{len(value.Edges), 1, 0}})
	result.edge_count = C.size_t(nEdgeCount)
	vEdges := make([]C.cgl_node_id_t, len(value.Edges))
	for i := range value.Edges {
		vEdges[i] = cNodeId(value.Edges[i])
	}
	ar.expect("Edges", len(vEdges), nEdgeCount*1+0, false)
	if len(vEdges) > 0 {
		ar.pin(&vEdges[0])
		result.edges = &vEdges[0]
	}
	return result
}

func goTopoFillingOptions(value C.cgl_topo_filling_options_t) TopoFillingOptions {
	var result TopoFillingOptions
	result.Continuity = TopoFillingContinuity(value.continuity)
	result.Degree = int32(value.degree)
	result.PointCountOnCurve = int32(value.point_count_on_curve)
	result.IterationCount = int32(value.iteration_count)
	result.Anisotropic = (value.anisotropic != 0)
	result.Tolerance2d = float64(value.tolerance_2d)
	result.Tolerance3d = float64(value.tolerance_3d)
	result.AngularTolerance = float64(value.angular_tolerance)
	result.CurvatureTolerance = float64(value.curvature_tolerance)
	result.MaxDegree = int32(value.max_degree)
	result.MaxSegments = int32(value.max_segments)
	return result
}

// DefaultTopoFillingOptions returns the record as the native initializer sets it.
func DefaultTopoFillingOptions() TopoFillingOptions {
	var native C.cgl_topo_filling_options_t
	C.cgl_topo_filling_options_init(&native)
	return goTopoFillingOptions(native)
}

// TopoFillingPatchEdge: edge constraint for cgl_topo_make_filling_patch_tds.
type TopoFillingPatchEdge struct {
	// Boundary or free Edge constraint.
	Edge NodeId
	// Optional support Face; use invalid NodeId for none.
	SupportFace NodeId
	// C0/G1/G2 constraint.
	Continuity TopoFillingContinuity
	// 0 = not a boundary, 1 = bounds the output face.
	IsBoundary bool
}

func cTopoFillingPatchEdge(value TopoFillingPatchEdge) C.cgl_topo_filling_patch_edge_t {
	var result C.cgl_topo_filling_patch_edge_t
	result.edge = cNodeId(value.Edge)
	result.support_face = cNodeId(value.SupportFace)
	result.continuity = C.cgl_topo_filling_continuity_t(value.Continuity)
	result.is_boundary = C.int32_t(boolInt(value.IsBoundary))
	return result
}

func goTopoFillingPatchEdge(value C.cgl_topo_filling_patch_edge_t) TopoFillingPatchEdge {
	var result TopoFillingPatchEdge
	result.Edge = goNodeId(value.edge)
	result.SupportFace = goNodeId(value.support_face)
	result.Continuity = TopoFillingContinuity(value.continuity)
	result.IsBoundary = (value.is_boundary != 0)
	return result
}

// TopoFillingPatchOptions: configuration for cgl_topo_make_filling_patch_tds.
type TopoFillingPatchOptions struct {
	// Edge constraints.
	Edges []TopoFillingPatchEdge
	// Optional point constraints.
	Points []Point3
	// Energy criterion degree. Default 3.
	Degree int32
	// Discretisation points per curve. Default 15.
	PointCountOnCurve int32
	// Solver iterations. Default 2.
	IterationCount int32
	// Improve elongated surface handling. Default false.
	Anisotropic bool
	// 2D constraint tolerance. Default 1.0e-5.
	Tolerance2d float64
	// 3D constraint tolerance. Default 1.0e-4.
	Tolerance3d float64
	// Angular constraint tolerance. Default 1.0e-2.
	AngularTolerance float64
	// Curvature constraint tolerance. Default 1.0e-1.
	CurvatureTolerance float64
	// Maximum approximation degree. Default 8.
	MaxDegree int32
	// Maximum approximation segments. Default 9.
	MaxSegments int32
}

func cTopoFillingPatchOptions(value TopoFillingPatchOptions, ar *arena) C.cgl_topo_filling_patch_options_t {
	var result C.cgl_topo_filling_patch_options_t
	C.cgl_topo_filling_patch_options_init(&result)
	result.degree = C.int32_t(value.Degree)
	result.point_count_on_curve = C.int32_t(value.PointCountOnCurve)
	result.iteration_count = C.int32_t(value.IterationCount)
	result.anisotropic = C.int32_t(boolInt(value.Anisotropic))
	result.tolerance_2d = C.double(value.Tolerance2d)
	result.tolerance_3d = C.double(value.Tolerance3d)
	result.angular_tolerance = C.double(value.AngularTolerance)
	result.curvature_tolerance = C.double(value.CurvatureTolerance)
	result.max_degree = C.int32_t(value.MaxDegree)
	result.max_segments = C.int32_t(value.MaxSegments)
	nEdgeCount := ar.deriveCount("EdgeCount", []arrayShape{{len(value.Edges), 1, 0}})
	result.edge_count = C.size_t(nEdgeCount)
	nPointCount := ar.deriveCount("PointCount", []arrayShape{{len(value.Points), 1, 0}})
	result.point_count = C.size_t(nPointCount)
	vEdges := make([]C.cgl_topo_filling_patch_edge_t, len(value.Edges))
	for i := range value.Edges {
		vEdges[i] = cTopoFillingPatchEdge(value.Edges[i])
	}
	ar.expect("Edges", len(vEdges), nEdgeCount*1+0, false)
	if len(vEdges) > 0 {
		ar.pin(&vEdges[0])
		result.edges = &vEdges[0]
	}
	vPoints := make([]C.cgl_point3_t, len(value.Points))
	for i := range value.Points {
		vPoints[i] = cPoint3(value.Points[i])
	}
	ar.expect("Points", len(vPoints), nPointCount*1+0, true)
	if len(vPoints) > 0 {
		ar.pin(&vPoints[0])
		result.points = &vPoints[0]
	}
	return result
}

func goTopoFillingPatchOptions(value C.cgl_topo_filling_patch_options_t) TopoFillingPatchOptions {
	var result TopoFillingPatchOptions
	result.Degree = int32(value.degree)
	result.PointCountOnCurve = int32(value.point_count_on_curve)
	result.IterationCount = int32(value.iteration_count)
	result.Anisotropic = (value.anisotropic != 0)
	result.Tolerance2d = float64(value.tolerance_2d)
	result.Tolerance3d = float64(value.tolerance_3d)
	result.AngularTolerance = float64(value.angular_tolerance)
	result.CurvatureTolerance = float64(value.curvature_tolerance)
	result.MaxDegree = int32(value.max_degree)
	result.MaxSegments = int32(value.max_segments)
	return result
}

// DefaultTopoFillingPatchOptions returns the record as the native initializer sets it.
func DefaultTopoFillingPatchOptions() TopoFillingPatchOptions {
	var native C.cgl_topo_filling_patch_options_t
	C.cgl_topo_filling_patch_options_init(&native)
	return goTopoFillingPatchOptions(native)
}

// TopoFuseEdgesOptions: options for cgl_topo_fuse_edges.
type TopoFuseEdgesOptions struct {
	// Positive finite support and concatenation tolerance in model units. Default 1e-7.
	Tolerance float64
	// Fuse tangent-continuous spline segments into one spline. Default true.
	ConcatBsplines bool
	// Audit the graph structure after each committed fusion. Default true.
	ValidateResult bool
	// Edge IDs.
	IncludeEdges []NodeId
	// Edge IDs.
	AvoidEdges []NodeId
}

func cTopoFuseEdgesOptions(value TopoFuseEdgesOptions, ar *arena) C.cgl_topo_fuse_edges_options_t {
	var result C.cgl_topo_fuse_edges_options_t
	C.cgl_topo_fuse_edges_options_init(&result)
	result.tolerance = C.double(value.Tolerance)
	result.concat_bsplines = C.int32_t(boolInt(value.ConcatBsplines))
	result.validate_result = C.int32_t(boolInt(value.ValidateResult))
	nIncludeEdgeCount := ar.deriveCount("IncludeEdgeCount", []arrayShape{{len(value.IncludeEdges), 1, 0}})
	result.include_edge_count = C.size_t(nIncludeEdgeCount)
	nAvoidEdgeCount := ar.deriveCount("AvoidEdgeCount", []arrayShape{{len(value.AvoidEdges), 1, 0}})
	result.avoid_edge_count = C.size_t(nAvoidEdgeCount)
	vIncludeEdges := make([]C.cgl_node_id_t, len(value.IncludeEdges))
	for i := range value.IncludeEdges {
		vIncludeEdges[i] = cNodeId(value.IncludeEdges[i])
	}
	ar.expect("IncludeEdges", len(vIncludeEdges), nIncludeEdgeCount*1+0, true)
	if len(vIncludeEdges) > 0 {
		ar.pin(&vIncludeEdges[0])
		result.include_edges = &vIncludeEdges[0]
	}
	vAvoidEdges := make([]C.cgl_node_id_t, len(value.AvoidEdges))
	for i := range value.AvoidEdges {
		vAvoidEdges[i] = cNodeId(value.AvoidEdges[i])
	}
	ar.expect("AvoidEdges", len(vAvoidEdges), nAvoidEdgeCount*1+0, true)
	if len(vAvoidEdges) > 0 {
		ar.pin(&vAvoidEdges[0])
		result.avoid_edges = &vAvoidEdges[0]
	}
	return result
}

func goTopoFuseEdgesOptions(value C.cgl_topo_fuse_edges_options_t) TopoFuseEdgesOptions {
	var result TopoFuseEdgesOptions
	result.Tolerance = float64(value.tolerance)
	result.ConcatBsplines = (value.concat_bsplines != 0)
	result.ValidateResult = (value.validate_result != 0)
	return result
}

// DefaultTopoFuseEdgesOptions returns the record as the native initializer sets it.
func DefaultTopoFuseEdgesOptions() TopoFuseEdgesOptions {
	var native C.cgl_topo_fuse_edges_options_t
	C.cgl_topo_fuse_edges_options_init(&native)
	return goTopoFuseEdgesOptions(native)
}

// TopoFuseEdgesResult: report of one cgl_topo_fuse_edges call. Counts describe the run; the lists are
// read with the copy functions below until the next fusion call.
type TopoFuseEdgesResult struct {
	// 0 when a chain edit was refused part-way; the graph can keep that partial edit.
	IsDone bool
	// Edge chains found by topology.
	TopologyCandidates int32
	// Chains that also share one geometric support.
	GeometryCandidates int32
	// Padding; 0.
	Reserved int32
	// Layer attributes left unassigned on merged edges.
	AttributeConflicts uint64
	// Edges created, one per fused chain.
	FusedEdgeCount uint64
	// Chains left unchanged.
	RejectedChainCount uint64
	// Issues found after a fusion was committed.
	PostCommitFailureCount uint64
}

func cTopoFuseEdgesResult(value TopoFuseEdgesResult) C.cgl_topo_fuse_edges_result_t {
	var result C.cgl_topo_fuse_edges_result_t
	C.cgl_topo_fuse_edges_result_init(&result)
	result.is_done = C.int32_t(boolInt(value.IsDone))
	result.topology_candidates = C.int32_t(value.TopologyCandidates)
	result.geometry_candidates = C.int32_t(value.GeometryCandidates)
	result.reserved = C.int32_t(value.Reserved)
	result.attribute_conflicts = C.uint64_t(value.AttributeConflicts)
	result.fused_edge_count = C.uint64_t(value.FusedEdgeCount)
	result.rejected_chain_count = C.uint64_t(value.RejectedChainCount)
	result.post_commit_failure_count = C.uint64_t(value.PostCommitFailureCount)
	return result
}

func goTopoFuseEdgesResult(value C.cgl_topo_fuse_edges_result_t) TopoFuseEdgesResult {
	var result TopoFuseEdgesResult
	result.IsDone = (value.is_done != 0)
	result.TopologyCandidates = int32(value.topology_candidates)
	result.GeometryCandidates = int32(value.geometry_candidates)
	result.Reserved = int32(value.reserved)
	result.AttributeConflicts = uint64(value.attribute_conflicts)
	result.FusedEdgeCount = uint64(value.fused_edge_count)
	result.RejectedChainCount = uint64(value.rejected_chain_count)
	result.PostCommitFailureCount = uint64(value.post_commit_failure_count)
	return result
}

// TopoFusePostCommitFailure: one post-commit issue. Unversioned; layout follows
// cgl_topo_fuse_edges_result_t.
type TopoFusePostCommitFailure struct {
	// Fused edge the issue belongs to.
	Edge NodeId
	// Kind of issue.
	Issue TopoFusePostCommitIssue
}

func cTopoFusePostCommitFailure(value TopoFusePostCommitFailure) C.cgl_topo_fuse_post_commit_failure_t {
	var result C.cgl_topo_fuse_post_commit_failure_t
	result.edge = cNodeId(value.Edge)
	result.issue = C.cgl_topo_fuse_post_commit_issue_t(value.Issue)
	return result
}

func goTopoFusePostCommitFailure(value C.cgl_topo_fuse_post_commit_failure_t) TopoFusePostCommitFailure {
	var result TopoFusePostCommitFailure
	result.Edge = goNodeId(value.edge)
	result.Issue = TopoFusePostCommitIssue(value.issue)
	return result
}

// TopoFuseRejectedChain: one rejected chain. Unversioned; layout follows cgl_topo_fuse_edges_result_t.
// Node IDs name entities at fusion time.
type TopoFuseRejectedChain struct {
	// Why the chain stayed unfused.
	Reason TopoFuseRejectionReason
	// Edges in the chain; read with cgl_topo_fuse_edges_chain_edges.
	EdgeCount uint32
	// Faces using the chain.
	FaceCount uint32
	// Padding; 0.
	Reserved uint32
	// First edge of the chain, or invalid when empty.
	FirstEdge NodeId
}

func cTopoFuseRejectedChain(value TopoFuseRejectedChain) C.cgl_topo_fuse_rejected_chain_t {
	var result C.cgl_topo_fuse_rejected_chain_t
	result.reason = C.cgl_topo_fuse_rejection_reason_t(value.Reason)
	result.edge_count = C.uint32_t(value.EdgeCount)
	result.face_count = C.uint32_t(value.FaceCount)
	result.reserved = C.uint32_t(value.Reserved)
	result.first_edge = cNodeId(value.FirstEdge)
	return result
}

func goTopoFuseRejectedChain(value C.cgl_topo_fuse_rejected_chain_t) TopoFuseRejectedChain {
	var result TopoFuseRejectedChain
	result.Reason = TopoFuseRejectionReason(value.reason)
	result.EdgeCount = uint32(value.edge_count)
	result.FaceCount = uint32(value.face_count)
	result.Reserved = uint32(value.reserved)
	result.FirstEdge = goNodeId(value.first_edge)
	return result
}

// TopoHlrOptions: configuration for cgl_topo_make_hlr_projection_tds.
type TopoHlrOptions struct {
	// Shape root to project.
	Root NodeId
	// Camera-like projection frame.
	ProjectionFrame Axis3Placement
	// Perspective focus distance in model units; <= 0 selects parallel projection.
	Focus float64
	// Include hidden categories. Default true.
	IncludeHidden bool
	// Include smooth and seam categories. Default true.
	IncludeSmooth bool
	// Include outline categories. Default true.
	IncludeOutline bool
	// HLR algorithm. Default CGL_TOPO_HLR_MODE_BREP.
	Mode TopoHlrMode
}

func cTopoHlrOptions(value TopoHlrOptions) C.cgl_topo_hlr_options_t {
	var result C.cgl_topo_hlr_options_t
	C.cgl_topo_hlr_options_init(&result)
	result.root = cNodeId(value.Root)
	result.projection_frame = cAxis3Placement(value.ProjectionFrame)
	result.focus = C.double(value.Focus)
	result.include_hidden = C.int32_t(boolInt(value.IncludeHidden))
	result.include_smooth = C.int32_t(boolInt(value.IncludeSmooth))
	result.include_outline = C.int32_t(boolInt(value.IncludeOutline))
	result.mode = C.cgl_topo_hlr_mode_t(value.Mode)
	return result
}

func goTopoHlrOptions(value C.cgl_topo_hlr_options_t) TopoHlrOptions {
	var result TopoHlrOptions
	result.Root = goNodeId(value.root)
	result.ProjectionFrame = goAxis3Placement(value.projection_frame)
	result.Focus = float64(value.focus)
	result.IncludeHidden = (value.include_hidden != 0)
	result.IncludeSmooth = (value.include_smooth != 0)
	result.IncludeOutline = (value.include_outline != 0)
	result.Mode = TopoHlrMode(value.mode)
	return result
}

// DefaultTopoHlrOptions returns the record as the native initializer sets it.
func DefaultTopoHlrOptions() TopoHlrOptions {
	var native C.cgl_topo_hlr_options_t
	C.cgl_topo_hlr_options_init(&native)
	return goTopoHlrOptions(native)
}

// TopoHlrResult: result roots produced by cgl_topo_make_hlr_projection_tds.
type TopoHlrResult struct {
	Graph *Graph
	// Visible hard/sharp edge compound root.
	VisibleSharp NodeId
	// Visible smooth tangent edge compound root.
	VisibleSmooth NodeId
	// Visible seam edge compound root.
	VisibleSeam NodeId
	// Visible outline edge compound root.
	VisibleOutline NodeId
	// Hidden hard/sharp edge compound root.
	HiddenSharp NodeId
	// Hidden smooth tangent edge compound root.
	HiddenSmooth NodeId
	// Hidden seam edge compound root.
	HiddenSeam NodeId
	// Hidden outline edge compound root.
	HiddenOutline NodeId
}

func goTopoHlrResult(value C.cgl_topo_hlr_result_t) TopoHlrResult {
	var result TopoHlrResult
	result.Graph = adoptGraph(value.graph)
	result.VisibleSharp = goNodeId(value.visible_sharp)
	result.VisibleSmooth = goNodeId(value.visible_smooth)
	result.VisibleSeam = goNodeId(value.visible_seam)
	result.VisibleOutline = goNodeId(value.visible_outline)
	result.HiddenSharp = goNodeId(value.hidden_sharp)
	result.HiddenSmooth = goNodeId(value.hidden_smooth)
	result.HiddenSeam = goNodeId(value.hidden_seam)
	result.HiddenOutline = goNodeId(value.hidden_outline)
	return result
}

// TopoHlrSpanOptions: configuration for cgl_topo_hlr_spans.
type TopoHlrSpanOptions struct {
	// Active node whose edges and faces are used.
	Root NodeId
	// Direction from the model to the observer; nonzero. Default +Z.
	TowardsObserver Direction3
	// Depth tolerance in model units; finite and positive. Default 1.0e-7.
	LinearTolerance float64
	// Omit internal edges between faces on the same surface. Default false.
	IgnoreSameDomain bool
}

func cTopoHlrSpanOptions(value TopoHlrSpanOptions) C.cgl_topo_hlr_span_options_t {
	var result C.cgl_topo_hlr_span_options_t
	C.cgl_topo_hlr_span_options_init(&result)
	result.root = cNodeId(value.Root)
	result.towards_observer = cDirection3(value.TowardsObserver)
	result.linear_tolerance = C.double(value.LinearTolerance)
	result.ignore_same_domain = C.int32_t(boolInt(value.IgnoreSameDomain))
	return result
}

func goTopoHlrSpanOptions(value C.cgl_topo_hlr_span_options_t) TopoHlrSpanOptions {
	var result TopoHlrSpanOptions
	result.Root = goNodeId(value.root)
	result.TowardsObserver = goDirection3(value.towards_observer)
	result.LinearTolerance = float64(value.linear_tolerance)
	result.IgnoreSameDomain = (value.ignore_same_domain != 0)
	return result
}

// DefaultTopoHlrSpanOptions returns the record as the native initializer sets it.
func DefaultTopoHlrSpanOptions() TopoHlrSpanOptions {
	var native C.cgl_topo_hlr_span_options_t
	C.cgl_topo_hlr_span_options_init(&native)
	return goTopoHlrSpanOptions(native)
}

// TopoHlrSpan: one parameter interval of a source edge with a single visibility.
type TopoHlrSpan struct {
	// Edge definition the span belongs to.
	Edge NodeId
	// Maps the edge definition frame to the root frame.
	Placement Transform3
	// First parameter on the edge curve; less than last.
	First float64
	// Last parameter on the edge curve.
	Last float64
	// Visibility between first and last.
	Visibility TopoHlrVisibility
}

func cTopoHlrSpan(value TopoHlrSpan) C.cgl_topo_hlr_span_t {
	var result C.cgl_topo_hlr_span_t
	result.edge = cNodeId(value.Edge)
	result.placement = cTransform3(value.Placement)
	result.first = C.double(value.First)
	result.last = C.double(value.Last)
	result.visibility = C.cgl_topo_hlr_visibility_t(value.Visibility)
	return result
}

func goTopoHlrSpan(value C.cgl_topo_hlr_span_t) TopoHlrSpan {
	var result TopoHlrSpan
	result.Edge = goNodeId(value.edge)
	result.Placement = goTransform3(value.placement)
	result.First = float64(value.first)
	result.Last = float64(value.last)
	result.Visibility = TopoHlrVisibility(value.visibility)
	return result
}

// TopoMakeCompoundInfo: info for cgl_topo_make_compound.
type TopoMakeCompoundInfo struct {
	// Ordered span of (child, orientation) pairs.
	Children []OrientedNode
}

func cTopoMakeCompoundInfo(value TopoMakeCompoundInfo, ar *arena) C.cgl_topo_make_compound_info_t {
	var result C.cgl_topo_make_compound_info_t
	C.cgl_topo_make_compound_info_init(&result)
	nChildCount := ar.deriveCount("ChildCount", []arrayShape{{len(value.Children), 1, 0}})
	result.child_count = C.size_t(nChildCount)
	vChildren := make([]C.cgl_oriented_node_t, len(value.Children))
	for i := range value.Children {
		vChildren[i] = cOrientedNode(value.Children[i])
	}
	ar.expect("Children", len(vChildren), nChildCount*1+0, false)
	if len(vChildren) > 0 {
		ar.pin(&vChildren[0])
		result.children = &vChildren[0]
	}
	return result
}

func goTopoMakeCompoundInfo(value C.cgl_topo_make_compound_info_t) TopoMakeCompoundInfo {
	var result TopoMakeCompoundInfo
	return result
}

// DefaultTopoMakeCompoundInfo returns the record as the native initializer sets it.
func DefaultTopoMakeCompoundInfo() TopoMakeCompoundInfo {
	var native C.cgl_topo_make_compound_info_t
	C.cgl_topo_make_compound_info_init(&native)
	return goTopoMakeCompoundInfo(native)
}

// TopoMakeCompsolidInfo: info for cgl_topo_make_compsolid.
type TopoMakeCompsolidInfo struct {
	// Ordered span of (solid, orientation) pairs.
	Solids []OrientedNode
}

func cTopoMakeCompsolidInfo(value TopoMakeCompsolidInfo, ar *arena) C.cgl_topo_make_compsolid_info_t {
	var result C.cgl_topo_make_compsolid_info_t
	C.cgl_topo_make_compsolid_info_init(&result)
	nSolidCount := ar.deriveCount("SolidCount", []arrayShape{{len(value.Solids), 1, 0}})
	result.solid_count = C.size_t(nSolidCount)
	vSolids := make([]C.cgl_oriented_node_t, len(value.Solids))
	for i := range value.Solids {
		vSolids[i] = cOrientedNode(value.Solids[i])
	}
	ar.expect("Solids", len(vSolids), nSolidCount*1+0, false)
	if len(vSolids) > 0 {
		ar.pin(&vSolids[0])
		result.solids = &vSolids[0]
	}
	return result
}

func goTopoMakeCompsolidInfo(value C.cgl_topo_make_compsolid_info_t) TopoMakeCompsolidInfo {
	var result TopoMakeCompsolidInfo
	return result
}

// DefaultTopoMakeCompsolidInfo returns the record as the native initializer sets it.
func DefaultTopoMakeCompsolidInfo() TopoMakeCompsolidInfo {
	var native C.cgl_topo_make_compsolid_info_t
	C.cgl_topo_make_compsolid_info_init(&native)
	return goTopoMakeCompsolidInfo(native)
}

// TopoMakeEdgeInfo: info for cgl_topo_make_edge.
type TopoMakeEdgeInfo struct {
	// Start vertex node ID.
	StartVertex NodeId
	// End vertex node ID.
	EndVertex NodeId
	// Graph-local 3D-curve ID. Use CGL_CURVE_ID_INVALID for degenerate edge.
	Curve CurveId
	// First parameter on curve. Default 0.0.
	First float64
	// Last parameter on curve; at least first. Default 0.0.
	Last float64
	// Edge tolerance in model units; non-negative. Default 0.0.
	Tolerance float64
}

func cTopoMakeEdgeInfo(value TopoMakeEdgeInfo) C.cgl_topo_make_edge_info_t {
	var result C.cgl_topo_make_edge_info_t
	C.cgl_topo_make_edge_info_init(&result)
	result.start_vertex = cNodeId(value.StartVertex)
	result.end_vertex = cNodeId(value.EndVertex)
	result.curve = cCurveId(value.Curve)
	result.first = C.double(value.First)
	result.last = C.double(value.Last)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goTopoMakeEdgeInfo(value C.cgl_topo_make_edge_info_t) TopoMakeEdgeInfo {
	var result TopoMakeEdgeInfo
	result.StartVertex = goNodeId(value.start_vertex)
	result.EndVertex = goNodeId(value.end_vertex)
	result.Curve = goCurveId(value.curve)
	result.First = float64(value.first)
	result.Last = float64(value.last)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultTopoMakeEdgeInfo returns the record as the native initializer sets it.
func DefaultTopoMakeEdgeInfo() TopoMakeEdgeInfo {
	var native C.cgl_topo_make_edge_info_t
	C.cgl_topo_make_edge_info_init(&native)
	return goTopoMakeEdgeInfo(native)
}

// TopoMakeFaceFromWiresAutoOptions: options for cgl_topo_make_face_from_wires_auto.
type TopoMakeFaceFromWiresAutoOptions struct {
	// Graph-local surface ID. Must be valid (not CGL_SURFACE_ID_INVALID ).
	Surface SurfaceId
	// Candidate boundary wires.
	Wires []NodeId
}

func cTopoMakeFaceFromWiresAutoOptions(value TopoMakeFaceFromWiresAutoOptions, ar *arena) C.cgl_topo_make_face_from_wires_auto_options_t {
	var result C.cgl_topo_make_face_from_wires_auto_options_t
	C.cgl_topo_make_face_from_wires_auto_options_init(&result)
	result.surface = cSurfaceId(value.Surface)
	nWireCount := ar.deriveCount("WireCount", []arrayShape{{len(value.Wires), 1, 0}})
	result.wire_count = C.size_t(nWireCount)
	vWires := make([]C.cgl_node_id_t, len(value.Wires))
	for i := range value.Wires {
		vWires[i] = cNodeId(value.Wires[i])
	}
	ar.expect("Wires", len(vWires), nWireCount*1+0, false)
	if len(vWires) > 0 {
		ar.pin(&vWires[0])
		result.wires = &vWires[0]
	}
	return result
}

func goTopoMakeFaceFromWiresAutoOptions(value C.cgl_topo_make_face_from_wires_auto_options_t) TopoMakeFaceFromWiresAutoOptions {
	var result TopoMakeFaceFromWiresAutoOptions
	result.Surface = goSurfaceId(value.surface)
	return result
}

// DefaultTopoMakeFaceFromWiresAutoOptions returns the record as the native initializer sets it.
func DefaultTopoMakeFaceFromWiresAutoOptions() TopoMakeFaceFromWiresAutoOptions {
	var native C.cgl_topo_make_face_from_wires_auto_options_t
	C.cgl_topo_make_face_from_wires_auto_options_init(&native)
	return goTopoMakeFaceFromWiresAutoOptions(native)
}

// TopoMakeFaceInfo: info for cgl_topo_make_face.
type TopoMakeFaceInfo struct {
	// Graph-local surface ID. Must be valid (not CGL_SURFACE_ID_INVALID ).
	Surface SurfaceId
	// Outer wire node ID, or CGL_NODE_ID_INVALID.
	OuterWire NodeId
	// Optional span of inner wire NodeIds.
	InnerWires []NodeId
}

func cTopoMakeFaceInfo(value TopoMakeFaceInfo, ar *arena) C.cgl_topo_make_face_info_t {
	var result C.cgl_topo_make_face_info_t
	C.cgl_topo_make_face_info_init(&result)
	result.surface = cSurfaceId(value.Surface)
	result.outer_wire = cNodeId(value.OuterWire)
	nInnerWireCount := ar.deriveCount("InnerWireCount", []arrayShape{{len(value.InnerWires), 1, 0}})
	result.inner_wire_count = C.size_t(nInnerWireCount)
	vInnerWires := make([]C.cgl_node_id_t, len(value.InnerWires))
	for i := range value.InnerWires {
		vInnerWires[i] = cNodeId(value.InnerWires[i])
	}
	ar.expect("InnerWires", len(vInnerWires), nInnerWireCount*1+0, true)
	if len(vInnerWires) > 0 {
		ar.pin(&vInnerWires[0])
		result.inner_wires = &vInnerWires[0]
	}
	return result
}

func goTopoMakeFaceInfo(value C.cgl_topo_make_face_info_t) TopoMakeFaceInfo {
	var result TopoMakeFaceInfo
	result.Surface = goSurfaceId(value.surface)
	result.OuterWire = goNodeId(value.outer_wire)
	return result
}

// DefaultTopoMakeFaceInfo returns the record as the native initializer sets it.
func DefaultTopoMakeFaceInfo() TopoMakeFaceInfo {
	var native C.cgl_topo_make_face_info_t
	C.cgl_topo_make_face_info_init(&native)
	return goTopoMakeFaceInfo(native)
}

// TopoMakeProductInfo: info for cgl_topo_make_product.
type TopoMakeProductInfo struct {
	// Topology root node, or CGL_NODE_ID_INVALID for an empty product.
	Root NodeId
	// Placement of the root, or identity.
	Placement Transform3
}

func cTopoMakeProductInfo(value TopoMakeProductInfo) C.cgl_topo_make_product_info_t {
	var result C.cgl_topo_make_product_info_t
	C.cgl_topo_make_product_info_init(&result)
	result.root = cNodeId(value.Root)
	result.placement = cTransform3(value.Placement)
	return result
}

func goTopoMakeProductInfo(value C.cgl_topo_make_product_info_t) TopoMakeProductInfo {
	var result TopoMakeProductInfo
	result.Root = goNodeId(value.root)
	result.Placement = goTransform3(value.placement)
	return result
}

// DefaultTopoMakeProductInfo returns the record as the native initializer sets it.
func DefaultTopoMakeProductInfo() TopoMakeProductInfo {
	var native C.cgl_topo_make_product_info_t
	C.cgl_topo_make_product_info_init(&native)
	return goTopoMakeProductInfo(native)
}

// TopoMakeShellInfo: info for cgl_topo_make_shell.
type TopoMakeShellInfo struct {
	// Ordered span of (face, orientation) pairs.
	Faces []OrientedNode
	// Ignored; query closure with cgl_topo_shell_is_closed.
	IsClosed bool
}

func cTopoMakeShellInfo(value TopoMakeShellInfo, ar *arena) C.cgl_topo_make_shell_info_t {
	var result C.cgl_topo_make_shell_info_t
	C.cgl_topo_make_shell_info_init(&result)
	result.is_closed = C.int32_t(boolInt(value.IsClosed))
	nFaceCount := ar.deriveCount("FaceCount", []arrayShape{{len(value.Faces), 1, 0}})
	result.face_count = C.size_t(nFaceCount)
	vFaces := make([]C.cgl_oriented_node_t, len(value.Faces))
	for i := range value.Faces {
		vFaces[i] = cOrientedNode(value.Faces[i])
	}
	ar.expect("Faces", len(vFaces), nFaceCount*1+0, false)
	if len(vFaces) > 0 {
		ar.pin(&vFaces[0])
		result.faces = &vFaces[0]
	}
	return result
}

func goTopoMakeShellInfo(value C.cgl_topo_make_shell_info_t) TopoMakeShellInfo {
	var result TopoMakeShellInfo
	result.IsClosed = (value.is_closed != 0)
	return result
}

// DefaultTopoMakeShellInfo returns the record as the native initializer sets it.
func DefaultTopoMakeShellInfo() TopoMakeShellInfo {
	var native C.cgl_topo_make_shell_info_t
	C.cgl_topo_make_shell_info_init(&native)
	return goTopoMakeShellInfo(native)
}

// TopoMakeSolidInfo: info for cgl_topo_make_solid.
type TopoMakeSolidInfo struct {
	// Ordered span of (shell, orientation) pairs.
	Shells []OrientedNode
}

func cTopoMakeSolidInfo(value TopoMakeSolidInfo, ar *arena) C.cgl_topo_make_solid_info_t {
	var result C.cgl_topo_make_solid_info_t
	C.cgl_topo_make_solid_info_init(&result)
	nShellCount := ar.deriveCount("ShellCount", []arrayShape{{len(value.Shells), 1, 0}})
	result.shell_count = C.size_t(nShellCount)
	vShells := make([]C.cgl_oriented_node_t, len(value.Shells))
	for i := range value.Shells {
		vShells[i] = cOrientedNode(value.Shells[i])
	}
	ar.expect("Shells", len(vShells), nShellCount*1+0, false)
	if len(vShells) > 0 {
		ar.pin(&vShells[0])
		result.shells = &vShells[0]
	}
	return result
}

func goTopoMakeSolidInfo(value C.cgl_topo_make_solid_info_t) TopoMakeSolidInfo {
	var result TopoMakeSolidInfo
	return result
}

// DefaultTopoMakeSolidInfo returns the record as the native initializer sets it.
func DefaultTopoMakeSolidInfo() TopoMakeSolidInfo {
	var native C.cgl_topo_make_solid_info_t
	C.cgl_topo_make_solid_info_init(&native)
	return goTopoMakeSolidInfo(native)
}

// TopoMakeVertexInfo: info for cgl_topo_make_vertex.
type TopoMakeVertexInfo struct {
	// Point position in model units.
	Point Point3
	// Vertex tolerance in model units; non-negative. Default 0.0.
	Tolerance float64
}

func cTopoMakeVertexInfo(value TopoMakeVertexInfo) C.cgl_topo_make_vertex_info_t {
	var result C.cgl_topo_make_vertex_info_t
	C.cgl_topo_make_vertex_info_init(&result)
	result.point = cPoint3(value.Point)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goTopoMakeVertexInfo(value C.cgl_topo_make_vertex_info_t) TopoMakeVertexInfo {
	var result TopoMakeVertexInfo
	result.Point = goPoint3(value.point)
	result.Tolerance = float64(value.tolerance)
	return result
}

// DefaultTopoMakeVertexInfo returns the record as the native initializer sets it.
func DefaultTopoMakeVertexInfo() TopoMakeVertexInfo {
	var native C.cgl_topo_make_vertex_info_t
	C.cgl_topo_make_vertex_info_init(&native)
	return goTopoMakeVertexInfo(native)
}

// TopoMakeWireInfo: info for cgl_topo_make_wire.
type TopoMakeWireInfo struct {
	// Ordered span of (edge, orientation) pairs.
	Edges []OrientedNode
}

func cTopoMakeWireInfo(value TopoMakeWireInfo, ar *arena) C.cgl_topo_make_wire_info_t {
	var result C.cgl_topo_make_wire_info_t
	C.cgl_topo_make_wire_info_init(&result)
	nEdgeCount := ar.deriveCount("EdgeCount", []arrayShape{{len(value.Edges), 1, 0}})
	result.edge_count = C.size_t(nEdgeCount)
	vEdges := make([]C.cgl_oriented_node_t, len(value.Edges))
	for i := range value.Edges {
		vEdges[i] = cOrientedNode(value.Edges[i])
	}
	ar.expect("Edges", len(vEdges), nEdgeCount*1+0, false)
	if len(vEdges) > 0 {
		ar.pin(&vEdges[0])
		result.edges = &vEdges[0]
	}
	return result
}

func goTopoMakeWireInfo(value C.cgl_topo_make_wire_info_t) TopoMakeWireInfo {
	var result TopoMakeWireInfo
	return result
}

// DefaultTopoMakeWireInfo returns the record as the native initializer sets it.
func DefaultTopoMakeWireInfo() TopoMakeWireInfo {
	var native C.cgl_topo_make_wire_info_t
	C.cgl_topo_make_wire_info_init(&native)
	return goTopoMakeWireInfo(native)
}

// TopoOffsetFeaturesOptions: configuration for cgl_topo_make_offset_features_tds.
type TopoOffsetFeaturesOptions struct {
	// Shape root to offset.
	Root NodeId
	// Feature topology selections.
	Selections []NodeId
	// Offset for unselected faces, in model units. Default 0.0.
	BaseOffset float64
	// Offset for selected faces, in model units. Default 1.0.
	SelectionOffset float64
	// Construction tolerance in model units. Default 1.0e-3.
	Tolerance float64
	// Edge join style. Default CGL_OFFSET_JOIN_ARC.
	Join OffsetJoinType
	// Intersect generated parallels. Default false.
	Intersection bool
	// Request self-intersection handling. Default false.
	SelfIntersection bool
	// Remove internal result edges. Default false.
	RemoveInternalEdges bool
}

func cTopoOffsetFeaturesOptions(value TopoOffsetFeaturesOptions, ar *arena) C.cgl_topo_offset_features_options_t {
	var result C.cgl_topo_offset_features_options_t
	C.cgl_topo_offset_features_options_init(&result)
	result.root = cNodeId(value.Root)
	result.base_offset = C.double(value.BaseOffset)
	result.selection_offset = C.double(value.SelectionOffset)
	result.tolerance = C.double(value.Tolerance)
	result.join = C.cgl_offset_join_type_t(value.Join)
	result.intersection = C.int32_t(boolInt(value.Intersection))
	result.self_intersection = C.int32_t(boolInt(value.SelfIntersection))
	result.remove_internal_edges = C.int32_t(boolInt(value.RemoveInternalEdges))
	nSelectionCount := ar.deriveCount("SelectionCount", []arrayShape{{len(value.Selections), 1, 0}})
	result.selection_count = C.size_t(nSelectionCount)
	vSelections := make([]C.cgl_node_id_t, len(value.Selections))
	for i := range value.Selections {
		vSelections[i] = cNodeId(value.Selections[i])
	}
	ar.expect("Selections", len(vSelections), nSelectionCount*1+0, false)
	if len(vSelections) > 0 {
		ar.pin(&vSelections[0])
		result.selections = &vSelections[0]
	}
	return result
}

func goTopoOffsetFeaturesOptions(value C.cgl_topo_offset_features_options_t) TopoOffsetFeaturesOptions {
	var result TopoOffsetFeaturesOptions
	result.Root = goNodeId(value.root)
	result.BaseOffset = float64(value.base_offset)
	result.SelectionOffset = float64(value.selection_offset)
	result.Tolerance = float64(value.tolerance)
	result.Join = OffsetJoinType(value.join)
	result.Intersection = (value.intersection != 0)
	result.SelfIntersection = (value.self_intersection != 0)
	result.RemoveInternalEdges = (value.remove_internal_edges != 0)
	return result
}

// DefaultTopoOffsetFeaturesOptions returns the record as the native initializer sets it.
func DefaultTopoOffsetFeaturesOptions() TopoOffsetFeaturesOptions {
	var native C.cgl_topo_offset_features_options_t
	C.cgl_topo_offset_features_options_init(&native)
	return goTopoOffsetFeaturesOptions(native)
}

// TopoPairDistanceRow: one result row of cgl_topo_pair_distances.
type TopoPairDistanceRow struct {
	// Outcome of this request.
	Status Status
	// True when a closest pair was found.
	HasDistance bool
	// Completion quality.
	Completion TopoDistanceCompletion
	// True when a common volume was proved.
	HasSolidIntersection bool
	// Minimum distance in model units.
	Distance float64
	// Best support on the first side.
	First TopoDistanceSupport
	// Best support on the second side.
	Second TopoDistanceSupport
	// Pairs within the solution tolerance.
	SolutionCount uint64
	// Pairs evaluated by the distance algorithm.
	ProcessedCount uint64
	// Pairs rejected by bounding box.
	RejectedCount uint64
	// Pairs skipped (missing geometry etc.).
	SkippedCount uint64
	// Skipped pairs with unbounded domain.
	UnboundedRejectedCount uint64
	// Failed distance-algorithm attempts.
	KernelFailedCount uint64
	// Undecided solid containment checks.
	ContainmentIndeterminateCount uint64
	SlotFailed                    bool
	// Padding; 0.
	Reserved int32
}

func cTopoPairDistanceRow(value TopoPairDistanceRow) C.cgl_topo_pair_distance_row_t {
	var result C.cgl_topo_pair_distance_row_t
	result.status = C.cgl_status_t(value.Status)
	result.has_distance = C.int32_t(boolInt(value.HasDistance))
	result.completion = C.cgl_topo_distance_completion_t(value.Completion)
	result.has_solid_intersection = C.int32_t(boolInt(value.HasSolidIntersection))
	result.distance = C.double(value.Distance)
	result.first = cTopoDistanceSupport(value.First)
	result.second = cTopoDistanceSupport(value.Second)
	result.solution_count = C.uint64_t(value.SolutionCount)
	result.processed_count = C.uint64_t(value.ProcessedCount)
	result.rejected_count = C.uint64_t(value.RejectedCount)
	result.skipped_count = C.uint64_t(value.SkippedCount)
	result.unbounded_rejected_count = C.uint64_t(value.UnboundedRejectedCount)
	result.kernel_failed_count = C.uint64_t(value.KernelFailedCount)
	result.containment_indeterminate_count = C.uint64_t(value.ContainmentIndeterminateCount)
	result.slot_failed = C.int32_t(boolInt(value.SlotFailed))
	result.reserved = C.int32_t(value.Reserved)
	return result
}

func goTopoPairDistanceRow(value C.cgl_topo_pair_distance_row_t) TopoPairDistanceRow {
	var result TopoPairDistanceRow
	result.Status = Status(value.status)
	result.HasDistance = (value.has_distance != 0)
	result.Completion = TopoDistanceCompletion(value.completion)
	result.HasSolidIntersection = (value.has_solid_intersection != 0)
	result.Distance = float64(value.distance)
	result.First = goTopoDistanceSupport(value.first)
	result.Second = goTopoDistanceSupport(value.second)
	result.SolutionCount = uint64(value.solution_count)
	result.ProcessedCount = uint64(value.processed_count)
	result.RejectedCount = uint64(value.rejected_count)
	result.SkippedCount = uint64(value.skipped_count)
	result.UnboundedRejectedCount = uint64(value.unbounded_rejected_count)
	result.KernelFailedCount = uint64(value.kernel_failed_count)
	result.ContainmentIndeterminateCount = uint64(value.containment_indeterminate_count)
	result.SlotFailed = (value.slot_failed != 0)
	result.Reserved = int32(value.reserved)
	return result
}

// Err is the error of this element, or nil when it succeeded.
func (row TopoPairDistanceRow) Err() error { return row.Status.Err() }

// TopoPointDistanceRow: one result row of cgl_topo_point_distances.
type TopoPointDistanceRow struct {
	// Outcome of this point.
	Status Status
	// True when a closest support was found.
	HasDistance bool
	// Completion quality.
	Completion TopoDistanceCompletion
	SlotFailed bool
	// Minimum distance in model units.
	Distance float64
	// Best support on the queried node.
	Support TopoDistanceSupport
	// Supports within the solution tolerance.
	SolutionCount uint64
	// Supports evaluated by the distance algorithm.
	ProcessedCount uint64
	// Supports rejected by bounding box.
	RejectedCount uint64
	// Supports skipped (missing geometry etc.).
	SkippedCount uint64
	// Skipped supports with unbounded domain.
	UnboundedRejectedCount uint64
	// Failed distance-algorithm attempts.
	KernelFailedCount uint64
}

func cTopoPointDistanceRow(value TopoPointDistanceRow) C.cgl_topo_point_distance_row_t {
	var result C.cgl_topo_point_distance_row_t
	result.status = C.cgl_status_t(value.Status)
	result.has_distance = C.int32_t(boolInt(value.HasDistance))
	result.completion = C.cgl_topo_distance_completion_t(value.Completion)
	result.slot_failed = C.int32_t(boolInt(value.SlotFailed))
	result.distance = C.double(value.Distance)
	result.support = cTopoDistanceSupport(value.Support)
	result.solution_count = C.uint64_t(value.SolutionCount)
	result.processed_count = C.uint64_t(value.ProcessedCount)
	result.rejected_count = C.uint64_t(value.RejectedCount)
	result.skipped_count = C.uint64_t(value.SkippedCount)
	result.unbounded_rejected_count = C.uint64_t(value.UnboundedRejectedCount)
	result.kernel_failed_count = C.uint64_t(value.KernelFailedCount)
	return result
}

func goTopoPointDistanceRow(value C.cgl_topo_point_distance_row_t) TopoPointDistanceRow {
	var result TopoPointDistanceRow
	result.Status = Status(value.status)
	result.HasDistance = (value.has_distance != 0)
	result.Completion = TopoDistanceCompletion(value.completion)
	result.SlotFailed = (value.slot_failed != 0)
	result.Distance = float64(value.distance)
	result.Support = goTopoDistanceSupport(value.support)
	result.SolutionCount = uint64(value.solution_count)
	result.ProcessedCount = uint64(value.processed_count)
	result.RejectedCount = uint64(value.rejected_count)
	result.SkippedCount = uint64(value.skipped_count)
	result.UnboundedRejectedCount = uint64(value.unbounded_rejected_count)
	result.KernelFailedCount = uint64(value.kernel_failed_count)
	return result
}

// Err is the error of this element, or nil when it succeeded.
func (row TopoPointDistanceRow) Err() error { return row.Status.Err() }

// TopoProjectOnFaceOptions: configuration for cgl_topo_project_on_face_tds.
type TopoProjectOnFaceOptions struct {
	// Edge or wire to project.
	Source NodeId
	// Target Face NodeId.
	Face NodeId
	// 3D approximation tolerance. Default 1.0e-4.
	Tolerance3d float64
	// 2D approximation tolerance. Default 1.0e-8.
	Tolerance2d float64
	// Maximum approximation degree. Default 14.
	MaxDegree int32
	// Maximum approximation segments. Default 16.
	MaxSegments int32
	// Max source-to-target distance in model units. Negative disables the limit. Default -1.0.
	MaxDistance float64
	// Trim projections to face boundaries. Default true.
	LimitToFace bool
	// Build 3D projected curves. Default true.
	Compute3d bool
}

func cTopoProjectOnFaceOptions(value TopoProjectOnFaceOptions) C.cgl_topo_project_on_face_options_t {
	var result C.cgl_topo_project_on_face_options_t
	C.cgl_topo_project_on_face_options_init(&result)
	result.source = cNodeId(value.Source)
	result.face = cNodeId(value.Face)
	result.tolerance_3d = C.double(value.Tolerance3d)
	result.tolerance_2d = C.double(value.Tolerance2d)
	result.max_degree = C.int32_t(value.MaxDegree)
	result.max_segments = C.int32_t(value.MaxSegments)
	result.max_distance = C.double(value.MaxDistance)
	result.limit_to_face = C.int32_t(boolInt(value.LimitToFace))
	result.compute_3d = C.int32_t(boolInt(value.Compute3d))
	return result
}

func goTopoProjectOnFaceOptions(value C.cgl_topo_project_on_face_options_t) TopoProjectOnFaceOptions {
	var result TopoProjectOnFaceOptions
	result.Source = goNodeId(value.source)
	result.Face = goNodeId(value.face)
	result.Tolerance3d = float64(value.tolerance_3d)
	result.Tolerance2d = float64(value.tolerance_2d)
	result.MaxDegree = int32(value.max_degree)
	result.MaxSegments = int32(value.max_segments)
	result.MaxDistance = float64(value.max_distance)
	result.LimitToFace = (value.limit_to_face != 0)
	result.Compute3d = (value.compute_3d != 0)
	return result
}

// DefaultTopoProjectOnFaceOptions returns the record as the native initializer sets it.
func DefaultTopoProjectOnFaceOptions() TopoProjectOnFaceOptions {
	var native C.cgl_topo_project_on_face_options_t
	C.cgl_topo_project_on_face_options_init(&native)
	return goTopoProjectOnFaceOptions(native)
}

// TopoRefView: copied data of one reference, read by cgl_topo_ref_view.
type TopoRefView struct {
	// The queried reference.
	Ref RefId
	// Owning parent node, or invalid when removed.
	Parent NodeId
	// Referenced child definition, or invalid when removed.
	Child NodeId
	// Reference kind.
	Kind RefKind
	// Orientation carried by the reference.
	Orientation Orientation
	// True if this kind carries a local placement.
	HasLocation bool
	// Local placement; identity when has_location is 0.
	Location Transform3
	// Authored visibility of this reference; 0 when removed.
	IsVisible bool
	// True if the reference was removed from its parent.
	IsRemoved bool
}

func cTopoRefView(value TopoRefView) C.cgl_topo_ref_view_t {
	var result C.cgl_topo_ref_view_t
	C.cgl_topo_ref_view_init(&result)
	result.ref = cRefId(value.Ref)
	result.parent = cNodeId(value.Parent)
	result.child = cNodeId(value.Child)
	result.kind = C.cgl_ref_kind_t(value.Kind)
	result.orientation = C.cgl_orientation_t(value.Orientation)
	result.has_location = C.int32_t(boolInt(value.HasLocation))
	result.location = cTransform3(value.Location)
	result.is_visible = C.int32_t(boolInt(value.IsVisible))
	result.is_removed = C.int32_t(boolInt(value.IsRemoved))
	return result
}

func goTopoRefView(value C.cgl_topo_ref_view_t) TopoRefView {
	var result TopoRefView
	result.Ref = goRefId(value.ref)
	result.Parent = goNodeId(value.parent)
	result.Child = goNodeId(value.child)
	result.Kind = RefKind(value.kind)
	result.Orientation = Orientation(value.orientation)
	result.HasLocation = (value.has_location != 0)
	result.Location = goTransform3(value.location)
	result.IsVisible = (value.is_visible != 0)
	result.IsRemoved = (value.is_removed != 0)
	return result
}

// TopoRelated: one immediate semantic neighbour returned by relation traversal.
type TopoRelated struct {
	// Related direct node ID.
	Node NodeId
	// Semantic relation to the source node.
	Relation RelationKind
}

func cTopoRelated(value TopoRelated) C.cgl_topo_related_t {
	var result C.cgl_topo_related_t
	result.node = cNodeId(value.Node)
	result.relation = C.cgl_relation_kind_t(value.Relation)
	return result
}

func goTopoRelated(value C.cgl_topo_related_t) TopoRelated {
	var result TopoRelated
	result.Node = goNodeId(value.node)
	result.Relation = RelationKind(value.relation)
	return result
}

// TopoSewOptions: configuration for cgl_topo_sew.
type TopoSewOptions struct {
	// Edge-matching tolerance in model units. Default 1e-6.
	Tolerance float64
	// Lower bound for the merge tolerance in model units; 0 = auto.
	MinTolerance float64
	// Upper bound for the merge tolerance in model units; 0 = none.
	MaxTolerance float64
	// True to cut edges at T-vertex intersections. Default true.
	Cutting bool
	// True to allow >2 faces per edge. Default false.
	NonManifoldMode bool
	// Worker threads; 0 = library default thread count, 1 = serial. Default 1.
	MaxThreads uint32
	// True to run face analysis preprocessing. Default true.
	FaceAnalysis bool
	// True to include edges with 0 adjacent faces. Default false.
	FloatingEdgesMode bool
	// 1 = pair tolerance is tolerance plus both edge tolerances; 0 = tolerance only. Default false.
	LocalTolerancesMode bool
}

func cTopoSewOptions(value TopoSewOptions) C.cgl_topo_sew_options_t {
	var result C.cgl_topo_sew_options_t
	C.cgl_topo_sew_options_init(&result)
	result.tolerance = C.double(value.Tolerance)
	result.min_tolerance = C.double(value.MinTolerance)
	result.max_tolerance = C.double(value.MaxTolerance)
	result.cutting = C.int32_t(boolInt(value.Cutting))
	result.non_manifold_mode = C.int32_t(boolInt(value.NonManifoldMode))
	result.max_threads = C.uint32_t(value.MaxThreads)
	result.face_analysis = C.int32_t(boolInt(value.FaceAnalysis))
	result.floating_edges_mode = C.int32_t(boolInt(value.FloatingEdgesMode))
	result.local_tolerances_mode = C.int32_t(boolInt(value.LocalTolerancesMode))
	return result
}

func goTopoSewOptions(value C.cgl_topo_sew_options_t) TopoSewOptions {
	var result TopoSewOptions
	result.Tolerance = float64(value.tolerance)
	result.MinTolerance = float64(value.min_tolerance)
	result.MaxTolerance = float64(value.max_tolerance)
	result.Cutting = (value.cutting != 0)
	result.NonManifoldMode = (value.non_manifold_mode != 0)
	result.MaxThreads = uint32(value.max_threads)
	result.FaceAnalysis = (value.face_analysis != 0)
	result.FloatingEdgesMode = (value.floating_edges_mode != 0)
	result.LocalTolerancesMode = (value.local_tolerances_mode != 0)
	return result
}

// DefaultTopoSewOptions returns the record as the native initializer sets it.
func DefaultTopoSewOptions() TopoSewOptions {
	var native C.cgl_topo_sew_options_t
	C.cgl_topo_sew_options_init(&native)
	return goTopoSewOptions(native)
}

// TopoSewResult: diagnostic result from cgl_topo_sew.
type TopoSewResult struct {
	// Only when sewing had no failures or estimates.
	IsDone bool
	// Free edges detected before sewing.
	FreeEdgeCountBefore uint32
	// Free edges remaining after sewing.
	FreeEdgeCountAfter uint32
	// Edge pairs successfully sewn.
	SewnEdgeCount uint32
	// Edges shared by >2 faces.
	MultipleEdgeCount uint32
	// Degenerate edges detected or created.
	DegeneratedEdgeCount uint32
	// Small faces removed by face analysis.
	DeletedFaceCount uint32
	// Pairs rejected for exceeding max_tolerance.
	RejectedByToleranceCount uint32
	// Edges whose 3D and 2D curve parameterizations could not be made consistent.
	SameParameterFailureCount uint32
	// Measurements that failed or were only estimated.
	MeasurementFailureCount uint32
	// Graph edits rejected during sewing.
	EditFailureCount uint32
}

func cTopoSewResult(value TopoSewResult) C.cgl_topo_sew_result_t {
	var result C.cgl_topo_sew_result_t
	C.cgl_topo_sew_result_init(&result)
	result.is_done = C.int32_t(boolInt(value.IsDone))
	result.free_edge_count_before = C.uint32_t(value.FreeEdgeCountBefore)
	result.free_edge_count_after = C.uint32_t(value.FreeEdgeCountAfter)
	result.sewn_edge_count = C.uint32_t(value.SewnEdgeCount)
	result.multiple_edge_count = C.uint32_t(value.MultipleEdgeCount)
	result.degenerated_edge_count = C.uint32_t(value.DegeneratedEdgeCount)
	result.deleted_face_count = C.uint32_t(value.DeletedFaceCount)
	result.rejected_by_tolerance_count = C.uint32_t(value.RejectedByToleranceCount)
	result.same_parameter_failure_count = C.uint32_t(value.SameParameterFailureCount)
	result.measurement_failure_count = C.uint32_t(value.MeasurementFailureCount)
	result.edit_failure_count = C.uint32_t(value.EditFailureCount)
	return result
}

func goTopoSewResult(value C.cgl_topo_sew_result_t) TopoSewResult {
	var result TopoSewResult
	result.IsDone = (value.is_done != 0)
	result.FreeEdgeCountBefore = uint32(value.free_edge_count_before)
	result.FreeEdgeCountAfter = uint32(value.free_edge_count_after)
	result.SewnEdgeCount = uint32(value.sewn_edge_count)
	result.MultipleEdgeCount = uint32(value.multiple_edge_count)
	result.DegeneratedEdgeCount = uint32(value.degenerated_edge_count)
	result.DeletedFaceCount = uint32(value.deleted_face_count)
	result.RejectedByToleranceCount = uint32(value.rejected_by_tolerance_count)
	result.SameParameterFailureCount = uint32(value.same_parameter_failure_count)
	result.MeasurementFailureCount = uint32(value.measurement_failure_count)
	result.EditFailureCount = uint32(value.edit_failure_count)
	return result
}

// TopoStep: one direct topology transition returned by child or parent traversal.
type TopoStep struct {
	// Active node at the other end of the link.
	Node NodeId
	// Exact parent-owned ref, or invalid.
	Ref RefId
	// Child placement contributed by this link.
	LocalTransform Transform3
	// Child orientation contributed by this link.
	Orientation Orientation
	// Reference-backed or structural link.
	LinkKind TopoLinkKind
}

func cTopoStep(value TopoStep) C.cgl_topo_step_t {
	var result C.cgl_topo_step_t
	result.node = cNodeId(value.Node)
	result.ref = cRefId(value.Ref)
	result.local_transform = cTransform3(value.LocalTransform)
	result.orientation = C.cgl_orientation_t(value.Orientation)
	result.link_kind = C.cgl_topo_link_kind_t(value.LinkKind)
	return result
}

func goTopoStep(value C.cgl_topo_step_t) TopoStep {
	var result TopoStep
	result.Node = goNodeId(value.node)
	result.Ref = goRefId(value.ref)
	result.LocalTransform = goTransform3(value.local_transform)
	result.Orientation = Orientation(value.orientation)
	result.LinkKind = TopoLinkKind(value.link_kind)
	return result
}

// TopoVisit: one occurrence-sensitive topology visit, a fixed row of cgl_topo_explorer_next_n.
type TopoVisit struct {
	// Current active node.
	Node NodeId
	// Adjacent node nearer the exploration root.
	Predecessor NodeId
	// Exact incoming ref, or invalid.
	Ref RefId
	// Number of traversed links from the root.
	Depth uint32
	// Incoming link representation.
	LinkKind TopoLinkKind
	// Explicit accumulated orientation.
	Orientation Orientation
	// Padding; 0.
	Reserved int32
	// Explicit accumulated transform.
	Transform Transform3
}

func cTopoVisit(value TopoVisit) C.cgl_topo_visit_t {
	var result C.cgl_topo_visit_t
	result.node = cNodeId(value.Node)
	result.predecessor = cNodeId(value.Predecessor)
	result.ref = cRefId(value.Ref)
	result.depth = C.uint32_t(value.Depth)
	result.link_kind = C.cgl_topo_link_kind_t(value.LinkKind)
	result.orientation = C.cgl_orientation_t(value.Orientation)
	result.reserved = C.int32_t(value.Reserved)
	result.transform = cTransform3(value.Transform)
	return result
}

func goTopoVisit(value C.cgl_topo_visit_t) TopoVisit {
	var result TopoVisit
	result.Node = goNodeId(value.node)
	result.Predecessor = goNodeId(value.predecessor)
	result.Ref = goRefId(value.ref)
	result.Depth = uint32(value.depth)
	result.LinkKind = TopoLinkKind(value.link_kind)
	result.Orientation = Orientation(value.orientation)
	result.Reserved = int32(value.reserved)
	result.Transform = goTransform3(value.transform)
	return result
}

// TopoWireChamfer2dOptions: options for cgl_topo_wire_chamfer_2d_tds.
type TopoWireChamfer2dOptions struct {
	// Source planar Wire node ID.
	Wire NodeId
	// Optional Vertex node IDs.
	Vertices []NodeId
	// Distance from corner along the first adjacent edge, in model units. Default 1.0.
	Distance1 float64
	// Distance from corner along the second adjacent edge, in model units. Default 1.0.
	Distance2 float64
}

func cTopoWireChamfer2dOptions(value TopoWireChamfer2dOptions, ar *arena) C.cgl_topo_wire_chamfer_2d_options_t {
	var result C.cgl_topo_wire_chamfer_2d_options_t
	C.cgl_topo_wire_chamfer_2d_options_init(&result)
	result.wire = cNodeId(value.Wire)
	result.distance1 = C.double(value.Distance1)
	result.distance2 = C.double(value.Distance2)
	nVertexCount := ar.deriveCount("VertexCount", []arrayShape{{len(value.Vertices), 1, 0}})
	result.vertex_count = C.size_t(nVertexCount)
	vVertices := make([]C.cgl_node_id_t, len(value.Vertices))
	for i := range value.Vertices {
		vVertices[i] = cNodeId(value.Vertices[i])
	}
	ar.expect("Vertices", len(vVertices), nVertexCount*1+0, true)
	if len(vVertices) > 0 {
		ar.pin(&vVertices[0])
		result.vertices = &vVertices[0]
	}
	return result
}

func goTopoWireChamfer2dOptions(value C.cgl_topo_wire_chamfer_2d_options_t) TopoWireChamfer2dOptions {
	var result TopoWireChamfer2dOptions
	result.Wire = goNodeId(value.wire)
	result.Distance1 = float64(value.distance1)
	result.Distance2 = float64(value.distance2)
	return result
}

// DefaultTopoWireChamfer2dOptions returns the record as the native initializer sets it.
func DefaultTopoWireChamfer2dOptions() TopoWireChamfer2dOptions {
	var native C.cgl_topo_wire_chamfer_2d_options_t
	C.cgl_topo_wire_chamfer_2d_options_init(&native)
	return goTopoWireChamfer2dOptions(native)
}

// TopoWireOffset2dOptions: options for cgl_topo_wire_offset_2d_tds.
type TopoWireOffset2dOptions struct {
	// Source Wire node ID.
	Wire NodeId
	// Signed planar offset distance in model units; non-zero. Default 1.0.
	Distance float64
	// Corner join style. Default CGL_TOPO_WIRE_OFFSET_2D_JOIN_ARC.
	Join TopoWireOffset2dJoin
	// Request an open offset result. Default false.
	OpenResult bool
	// Approximate input contours by arcs/segments. Default false.
	Approximate bool
}

func cTopoWireOffset2dOptions(value TopoWireOffset2dOptions) C.cgl_topo_wire_offset_2d_options_t {
	var result C.cgl_topo_wire_offset_2d_options_t
	C.cgl_topo_wire_offset_2d_options_init(&result)
	result.wire = cNodeId(value.Wire)
	result.distance = C.double(value.Distance)
	result.join = C.cgl_topo_wire_offset_2d_join_t(value.Join)
	result.open_result = C.int32_t(boolInt(value.OpenResult))
	result.approximate = C.int32_t(boolInt(value.Approximate))
	return result
}

func goTopoWireOffset2dOptions(value C.cgl_topo_wire_offset_2d_options_t) TopoWireOffset2dOptions {
	var result TopoWireOffset2dOptions
	result.Wire = goNodeId(value.wire)
	result.Distance = float64(value.distance)
	result.Join = TopoWireOffset2dJoin(value.join)
	result.OpenResult = (value.open_result != 0)
	result.Approximate = (value.approximate != 0)
	return result
}

// DefaultTopoWireOffset2dOptions returns the record as the native initializer sets it.
func DefaultTopoWireOffset2dOptions() TopoWireOffset2dOptions {
	var native C.cgl_topo_wire_offset_2d_options_t
	C.cgl_topo_wire_offset_2d_options_init(&native)
	return goTopoWireOffset2dOptions(native)
}

// VertexView: copied values for a vertex's scalar state.
type VertexView struct {
	// 3D point in definition frame.
	Point Point3
	// Vertex tolerance.
	Tolerance float64
}

func cVertexView(value VertexView) C.cgl_vertex_view_t {
	var result C.cgl_vertex_view_t
	C.cgl_vertex_view_init(&result)
	result.point = cPoint3(value.Point)
	result.tolerance = C.double(value.Tolerance)
	return result
}

func goVertexView(value C.cgl_vertex_view_t) VertexView {
	var result VertexView
	result.Point = goPoint3(value.point)
	result.Tolerance = float64(value.tolerance)
	return result
}

// WireView: copied values for a wire's scalar state.
type WireView struct {
	// True if the wire is topologically closed.
	IsClosed bool
	// Number of directed edge references in the wire.
	EdgeUseCount uint
	// Number of distinct underlying edges.
	DistinctEdgeCount uint
}

func cWireView(value WireView) C.cgl_wire_view_t {
	var result C.cgl_wire_view_t
	C.cgl_wire_view_init(&result)
	result.is_closed = C.int32_t(boolInt(value.IsClosed))
	result.edge_use_count = C.size_t(value.EdgeUseCount)
	result.distinct_edge_count = C.size_t(value.DistinctEdgeCount)
	return result
}

func goWireView(value C.cgl_wire_view_t) WireView {
	var result WireView
	result.IsClosed = (value.is_closed != 0)
	result.EdgeUseCount = uint(value.edge_use_count)
	result.DistinctEdgeCount = uint(value.distinct_edge_count)
	return result
}

// GraphRevisionDiff: copied differences between two revisions.
//
// Close releases it; a finalizer does the same when it is dropped. Release thread: any. Calls on one
// value, including Close, need external synchronization. The zero value is closed.
type GraphRevisionDiff struct {
	owner *graphRevisionDiffOwner
}

type graphRevisionDiffOwner struct {
	ptr *C.cgl_graph_revision_diff_t
}

func adoptGraphRevisionDiff(pointer *C.cgl_graph_revision_diff_t) *GraphRevisionDiff {
	if pointer == nil {
		return nil
	}
	native := &graphRevisionDiffOwner{ptr: pointer}
	runtime.SetFinalizer(native, (*graphRevisionDiffOwner).release)
	return &GraphRevisionDiff{owner: native}
}

func (recv *GraphRevisionDiff) handle() *C.cgl_graph_revision_diff_t {
	if recv == nil || recv.owner == nil {
		return nil
	}
	return recv.owner.ptr
}

// Close releases the native object. Repeated calls and nil receivers are harmless.
func (recv *GraphRevisionDiff) Close() {
	if recv != nil && recv.owner != nil {
		recv.owner.release()
	}
}

func (native *graphRevisionDiffOwner) release() {
	if native.ptr != nil {
		C.cgl_graph_revision_diff_free(native.ptr)
		native.ptr = nil
		runtime.SetFinalizer(native, nil)
	}
}

// GraphRevision: immutable validated state of one native graph.
//
// Close releases it; a finalizer does the same when it is dropped. Release thread: any. Calls on one
// value, including Close, need external synchronization. The zero value is closed.
type GraphRevision struct {
	owner *graphRevisionOwner
}

type graphRevisionOwner struct {
	ptr *C.cgl_graph_revision_t
}

func adoptGraphRevision(pointer *C.cgl_graph_revision_t) *GraphRevision {
	if pointer == nil {
		return nil
	}
	native := &graphRevisionOwner{ptr: pointer}
	runtime.SetFinalizer(native, (*graphRevisionOwner).release)
	return &GraphRevision{owner: native}
}

func (recv *GraphRevision) handle() *C.cgl_graph_revision_t {
	if recv == nil || recv.owner == nil {
		return nil
	}
	return recv.owner.ptr
}

// Close releases the native object. Repeated calls and nil receivers are harmless.
func (recv *GraphRevision) Close() {
	if recv != nil && recv.owner != nil {
		recv.owner.release()
	}
}

func (native *graphRevisionOwner) release() {
	if native.ptr != nil {
		C.cgl_graph_revision_free(native.ptr)
		native.ptr = nil
		runtime.SetFinalizer(native, nil)
	}
}

// Classifier: reusable point classifier for one placed solid.
//
// Call Close explicitly. Release thread: any. Calls on one value, including Close, need external
// synchronization. The zero value is closed.
//
// It depends on its Graph: closing the Graph closes it. Every call fails with the invalid-handle error
// after the parent is edited.
type Classifier struct {
	owner *classifierOwner
}

type classifierCell struct {
	ptr *C.cgl_topo_classifier_t
}

func (native *classifierCell) release() {
	if native.ptr != nil {
		C.cgl_topo_classifier_free(native.ptr)
		native.ptr = nil
	}
}

type classifierOwner struct {
	cell   *classifierCell
	parent *Graph
}

func adoptClassifier(pointer *C.cgl_topo_classifier_t, parent *Graph) *Classifier {
	if pointer == nil {
		return nil
	}
	native := &classifierOwner{cell: &classifierCell{ptr: pointer}, parent: parent}
	parent.owner.track(native.cell, native.cell.release)
	return &Classifier{owner: native}
}

func (recv *Classifier) handle() *C.cgl_topo_classifier_t {
	if recv == nil || recv.owner == nil {
		return nil
	}
	return recv.owner.cell.ptr
}

// Close releases the native object. Repeated calls and nil receivers are harmless.
func (recv *Classifier) Close() {
	if recv != nil && recv.owner != nil {
		recv.owner.release()
	}
}

func (native *classifierOwner) release() {
	if native.parent != nil {
		native.parent.owner.untrack(native.cell)
		native.parent = nil
	}
	native.cell.release()
	runtime.SetFinalizer(native, nil)
}

// GraphTopo holds the topo operations of a Graph.
type GraphTopo struct {
	recv *Graph
}

// Topo returns the topo operations of the Graph.
func (recv *Graph) Topo() GraphTopo { return GraphTopo{recv} }

// AdjacentEdges lists edges adjacent to edge through shared vertices.
//
// The input edge itself is not included.
//
// Wraps cgl_topo_adjacent_edges.
func (view GraphTopo) AdjacentEdges(edge NodeId) (out []NodeId, err error) {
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
	st := C.cgl_topo_adjacent_edges(h_recv, cNodeId(edge), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_node_id_t, int(n_0))
	var p_value *C.cgl_node_id_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_adjacent_edges(h_recv, cNodeId(edge), p_value, n_0, &n_0)); err != nil {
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

// AdjacentFaces lists faces adjacent to face through shared edges.
//
// The input face itself is not included.
//
// Wraps cgl_topo_adjacent_faces.
func (view GraphTopo) AdjacentFaces(face NodeId) (out []NodeId, err error) {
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
	st := C.cgl_topo_adjacent_faces(h_recv, cNodeId(face), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_node_id_t, int(n_0))
	var p_value *C.cgl_node_id_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_adjacent_faces(h_recv, cNodeId(face), p_value, n_0, &n_0)); err != nil {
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

// AppendDocumentRoot adds an active product to the graph's document roots.
//
// Products created by cgl_topo_make_product are not document roots unless they are added explicitly.
// Adding an existing root again has no effect, and a product that an occurrence already references is
// not added.
//
// Wraps cgl_topo_append_document_root.
func (view GraphTopo) AppendDocumentRoot(product NodeId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_append_document_root(h_recv, cNodeId(product))); err != nil {
		return
	}
	return
}

// AxisIntersectFaces copies the axis hits on faces under root.
//
// Hits are the intersections of the axis line with the faces under root, ordered by signed axis
// parameter.
//
// Wraps cgl_topo_axis_intersect_faces.
func (view GraphTopo) AxisIntersectFaces(root NodeId, axis Axis1Placement, minParameter float64, maxParameter float64, tolerance float64) (out []TopoAxisHit, err error) {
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
	st := C.cgl_topo_axis_intersect_faces(h_recv, cNodeId(root), cAxis1Placement(axis), C.double(minParameter), C.double(maxParameter), C.double(tolerance), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_hits := make([]C.cgl_topo_axis_hit_t, int(n_0))
	var p_hits *C.cgl_topo_axis_hit_t
	if len(b_hits) > 0 {
		p_hits = &b_hits[0]
	}
	if err = check(C.cgl_topo_axis_intersect_faces(h_recv, cNodeId(root), cAxis1Placement(axis), C.double(minParameter), C.double(maxParameter), C.double(tolerance), p_hits, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_hits) {
		b_hits = b_hits[:int(n_0)]
	}
	r_hits := make([]TopoAxisHit, len(b_hits))
	for i := range b_hits {
		r_hits[i] = goTopoAxisHit(b_hits[i])
	}
	out = r_hits
	return
}

// AxisIntersectFacesTds copies the axis hits on faces under root, computed on the rebuilt shape.
//
// The hit point, uv and parameter are exact. location is the face-domain state of the hit. normal is
// the face normal at the hit, reversed for a reversed face, and has_normal is 0 where the normal is
// undefined. Parameters are signed lengths in model units measured along axis from axis.location;
// tolerance is a model-unit distance to the face geometry.
//
// Wraps cgl_topo_axis_intersect_faces_tds.
func (view GraphTopo) AxisIntersectFacesTds(root NodeId, axis Axis1Placement, minParameter float64, maxParameter float64, tolerance float64) (out []TopoAxisHit, err error) {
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
	st := C.cgl_topo_axis_intersect_faces_tds(h_recv, cNodeId(root), cAxis1Placement(axis), C.double(minParameter), C.double(maxParameter), C.double(tolerance), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_hits := make([]C.cgl_topo_axis_hit_t, int(n_0))
	var p_hits *C.cgl_topo_axis_hit_t
	if len(b_hits) > 0 {
		p_hits = &b_hits[0]
	}
	if err = check(C.cgl_topo_axis_intersect_faces_tds(h_recv, cNodeId(root), cAxis1Placement(axis), C.double(minParameter), C.double(maxParameter), C.double(tolerance), p_hits, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_hits) {
		b_hits = b_hits[:int(n_0)]
	}
	r_hits := make([]TopoAxisHit, len(b_hits))
	for i := range b_hits {
		r_hits[i] = goTopoAxisHit(b_hits[i])
	}
	out = r_hits
	return
}

// BlendEdges applies a selected-edge fillet or chamfer to the solids that own the edges.
//
// Uses the same options as cgl_topo_blend_edges_tds, but edits the owning solid definitions of graph
// in place. Node IDs of unchanged faces, edges and vertices stay valid. options->root may be a solid,
// compsolid, compound, shell or face; a shell or face selects its owning solid. Lengths are in the
// solid definition frame.
//
// Supported edges: straight edges between two planar faces, and full circular edges between a plane
// and a coaxial cylinder or cone whose axis is normal to the plane, on faces without a seam edge. Each
// edge needs exactly two uses in distinct faces. Tangent faces, seam or closed edges, other curve or
// surface types, and unsupported corners or ends are not supported.
//
// Chamfer: one distance pair applies to every edge. chamfer_faces is either empty or holds the same
// Face for every edge; that face must contain every selected edge and takes chamfer_dist1. With
// unequal distances the face list is required.
//
// Wraps cgl_topo_blend_edges.
func (view GraphTopo) BlendEdges(options *TopoEdgeBlendOptions) (out NodeId, err error) {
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
	var v_options C.cgl_topo_edge_blend_options_t
	if options != nil {
		v_options = cTopoEdgeBlendOptions(*options, ar)
	} else {
		C.cgl_topo_edge_blend_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_topo_blend_edges(h_recv, p_options, &o_root)); err != nil {
		return
	}
	out = goNodeId(o_root)
	return
}

// BlendEdgesTds applies a selected-edge 3D fillet or chamfer to options->root.
//
// A Compound or CompSolid root is edited in place. Only the solids that own the selected edges are
// blended; each one is replaced by its result in the uses inside the root, and the replaced solid is
// removed when nothing else uses it. All other children, such as free edges, wires, vertices and other
// solids, keep their NodeIds.
//
// Any other root, or a selection with an edge that is not owned by exactly one solid of the container
// root, is blended as one shape. The caller may then remove the source. Existing product references
// are not redirected.
//
// In both cases unchanged faces, edges and vertices of a blended shape keep their node IDs in the
// result.
//
// Wraps cgl_topo_blend_edges_tds.
func (view GraphTopo) BlendEdgesTds(options *TopoEdgeBlendOptions) (out NodeId, err error) {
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
	var v_options C.cgl_topo_edge_blend_options_t
	if options != nil {
		v_options = cTopoEdgeBlendOptions(*options, ar)
	} else {
		C.cgl_topo_edge_blend_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_topo_blend_edges_tds(h_recv, p_options, &o_root)); err != nil {
		return
	}
	out = goNodeId(o_root)
	return
}

// Classify classifies a batch of points against the classifier's solid.
//
// Writes one class per point. A non-finite point yields CGL_TOPO_POINT_CLASS_UNKNOWN; so does a point
// the native classifier cannot decide. Neither fails the call.
//
// Wraps cgl_topo_classifier_classify.
func (recv *Classifier) Classify(points []Point3, tolerance float64) (out []TopoPointClass, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("classifier")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_points := make([]C.cgl_point3_t, len(points))
	for i := range points {
		v_points[i] = cPoint3(points[i])
	}
	var p_points *C.cgl_point3_t
	if len(v_points) > 0 {
		p_points = &v_points[0]
	}
	rows := len(points)
	b_classes := make([]C.cgl_topo_point_class_t, rows)
	var p_classes *C.cgl_topo_point_class_t
	if len(b_classes) > 0 {
		p_classes = &b_classes[0]
	}
	if err = check(C.cgl_topo_classifier_classify(h_recv, p_points, C.size_t(len(points)), C.double(tolerance), p_classes)); err != nil {
		return
	}
	r_classes := make([]TopoPointClass, len(b_classes))
	for i := range b_classes {
		r_classes[i] = TopoPointClass(b_classes[i])
	}
	out = r_classes
	return
}

// ClassifierCreate creates a point classifier for a placed solid using the native solid classifier.
//
// Placement moves the solid; points are given in the placed frame.
//
// Wraps cgl_topo_classifier_create.
func (view GraphTopo) ClassifierCreate(solid NodeId, placement *Transform3) (out *Classifier, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_placement C.cgl_transform3_t
	var p_placement *C.cgl_transform3_t
	if placement != nil {
		v_placement = cTransform3(*placement)
		p_placement = &v_placement
	}
	var o_classifier *C.cgl_topo_classifier_t
	if err = check(C.cgl_topo_classifier_create(h_recv, cNodeId(solid), p_placement, &o_classifier)); err != nil {
		return
	}
	out = adoptClassifier(o_classifier, recv)
	return
}

// ClassifierCreateTds creates a point classifier for a placed solid.
//
// The solid is rebuilt as a shape; the result is a cgl_topo_classifier_t with the lifetime, staleness,
// classification and release rules of cgl_topo_classifier_create. A point the classifier cannot decide
// reports CGL_TOPO_POINT_CLASS_UNKNOWN.
//
// Wraps cgl_topo_classifier_create_tds.
func (view GraphTopo) ClassifierCreateTds(solid NodeId, placement *Transform3) (out *Classifier, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_placement C.cgl_transform3_t
	var p_placement *C.cgl_transform3_t
	if placement != nil {
		v_placement = cTransform3(*placement)
		p_placement = &v_placement
	}
	var o_classifier *C.cgl_topo_classifier_t
	if err = check(C.cgl_topo_classifier_create_tds(h_recv, cNodeId(solid), p_placement, &o_classifier)); err != nil {
		return
	}
	out = adoptClassifier(o_classifier, recv)
	return
}

// CleanupRemovedRefs cleans up stale references after removal operations.
//
// Detaches references owned by removed nodes and retires occurrences whose child or last parent was
// removed. Child definitions remain active when only their occurrence is removed. Repeated calls have
// no further effect.
//
// Wraps cgl_topo_cleanup_removed_refs.
func (view GraphTopo) CleanupRemovedRefs() (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_cleanup_removed_refs(h_recv)); err != nil {
		return
	}
	return
}

// CoedgeEdgeOf returns the parent edge of a coedge.
//
// Wraps cgl_topo_coedge_edge_of.
func (view GraphTopo) CoedgeEdgeOf(coedge NodeId) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_edge C.cgl_node_id_t
	if err = check(C.cgl_topo_coedge_edge_of(h_recv, cNodeId(coedge), &o_edge)); err != nil {
		return
	}
	out = goNodeId(o_edge)
	return
}

// CoedgeFaceOf returns the parent face of a coedge.
//
// Wraps cgl_topo_coedge_face_of.
func (view GraphTopo) CoedgeFaceOf(coedge NodeId) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_face C.cgl_node_id_t
	if err = check(C.cgl_topo_coedge_face_of(h_recv, cNodeId(coedge), &o_face)); err != nil {
		return
	}
	out = goNodeId(o_face)
	return
}

// CoedgeHasPcurve returns whether a coedge has a 2D curve on its face surface (pcurve).
//
// Wraps cgl_topo_coedge_has_pcurve.
func (view GraphTopo) CoedgeHasPcurve(coedge NodeId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_has_pcurve C.int32_t
	if err = check(C.cgl_topo_coedge_has_pcurve(h_recv, cNodeId(coedge), &o_has_pcurve)); err != nil {
		return
	}
	out = (o_has_pcurve != 0)
	return
}

// CoedgeHasPolygonOnSurface returns whether a coedge has a polygon-on-surface discretization.
//
// Wraps cgl_topo_coedge_has_polygon_on_surface.
func (view GraphTopo) CoedgeHasPolygonOnSurface(coedge NodeId) (out int32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_has_polygon_on_surface C.int32_t
	if err = check(C.cgl_topo_coedge_has_polygon_on_surface(h_recv, cNodeId(coedge), &o_has_polygon_on_surface)); err != nil {
		return
	}
	out = int32(o_has_polygon_on_surface)
	return
}

// CoedgeIsReversed returns whether a coedge is reversed (senses its parent edge in the opposite
// direction).
//
// Wraps cgl_topo_coedge_is_reversed.
func (view GraphTopo) CoedgeIsReversed(coedge NodeId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_reversed C.int32_t
	if err = check(C.cgl_topo_coedge_is_reversed(h_recv, cNodeId(coedge), &o_is_reversed)); err != nil {
		return
	}
	out = (o_is_reversed != 0)
	return
}

// CoedgeIsSeam returns whether a coedge is a seam (closed-surface) edge.
//
// Wraps cgl_topo_coedge_is_seam.
func (view GraphTopo) CoedgeIsSeam(coedge NodeId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_seam C.int32_t
	if err = check(C.cgl_topo_coedge_is_seam(h_recv, cNodeId(coedge), &o_is_seam)); err != nil {
		return
	}
	out = (o_is_seam != 0)
	return
}

// CoedgeOrientation returns the full orientation (FORWARD/REVERSED/INTERNAL/EXTERNAL) of a coedge.
//
// Unlike cgl_topo_coedge_is_reversed, which only tests the REVERSED flag, this returns the complete
// orientation value.
//
// Wraps cgl_topo_coedge_orientation.
func (view GraphTopo) CoedgeOrientation(coedge NodeId) (out Orientation, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_orientation C.cgl_orientation_t
	if err = check(C.cgl_topo_coedge_orientation(h_recv, cNodeId(coedge), &o_orientation)); err != nil {
		return
	}
	out = Orientation(o_orientation)
	return
}

// CoedgeSeamPair returns the paired coedge for a seam edge.
//
// Wraps cgl_topo_coedge_seam_pair.
func (view GraphTopo) CoedgeSeamPair(coedge NodeId) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_pair C.cgl_node_id_t
	if err = check(C.cgl_topo_coedge_seam_pair(h_recv, cNodeId(coedge), &o_pair)); err != nil {
		return
	}
	out = goNodeId(o_pair)
	return
}

// TopoCoedgeUvPointsResult holds the results of CoedgeUvPoints.
type TopoCoedgeUvPointsResult struct {
	UvStart Point2
	UvEnd   Point2
}

// CoedgeUvPoints returns the UV points at the start and end of a coedge on its parent face surface.
//
// Wraps cgl_topo_coedge_uv_points.
func (view GraphTopo) CoedgeUvPoints(coedge NodeId) (out TopoCoedgeUvPointsResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_uv_start C.cgl_point2_t
	var o_uv_end C.cgl_point2_t
	if err = check(C.cgl_topo_coedge_uv_points(h_recv, cNodeId(coedge), &o_uv_start, &o_uv_end)); err != nil {
		return
	}
	out = TopoCoedgeUvPointsResult{
		UvStart: goPoint2(o_uv_start),
		UvEnd:   goPoint2(o_uv_end),
	}
	return
}

// CoedgeView fills view with the current scalar state of coedge.
//
// Wraps cgl_topo_coedge_view.
func (view GraphTopo) CoedgeView(coedge NodeId) (out CoedgeView, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_view C.cgl_coedge_view_t
	C.cgl_coedge_view_init(&o_view)
	if err = check(C.cgl_topo_coedge_view(h_recv, cNodeId(coedge), &o_view)); err != nil {
		return
	}
	out = goCoedgeView(o_view)
	return
}

// CoedgesOfLoop copies the active coedges directly owned by a loop.
//
// Wraps cgl_topo_coedges_of_loop.
func (view GraphTopo) CoedgesOfLoop(loop NodeId) (out []NodeId, err error) {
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
	st := C.cgl_topo_coedges_of_loop(h_recv, cNodeId(loop), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_coedges := make([]C.cgl_node_id_t, int(n_0))
	var p_coedges *C.cgl_node_id_t
	if len(b_coedges) > 0 {
		p_coedges = &b_coedges[0]
	}
	if err = check(C.cgl_topo_coedges_of_loop(h_recv, cNodeId(loop), p_coedges, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_coedges) {
		b_coedges = b_coedges[:int(n_0)]
	}
	r_coedges := make([]NodeId, len(b_coedges))
	for i := range b_coedges {
		r_coedges[i] = goNodeId(b_coedges[i])
	}
	out = r_coedges
	return
}

// CommonVertices lists vertex nodes common to two graph roots.
//
// The order follows the vertex order of the first root's topology; each vertex appears once.
//
// Wraps cgl_topo_common_vertices.
func (view GraphTopo) CommonVertices(nodeA NodeId, nodeB NodeId) (out []NodeId, err error) {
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
	st := C.cgl_topo_common_vertices(h_recv, cNodeId(nodeA), cNodeId(nodeB), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_node_id_t, int(n_0))
	var p_value *C.cgl_node_id_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_common_vertices(h_recv, cNodeId(nodeA), cNodeId(nodeB), p_value, n_0, &n_0)); err != nil {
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

// CompoundAddChild adds a child entity to an existing compound.
//
// Wraps cgl_topo_compound_add_child.
func (view GraphTopo) CompoundAddChild(compound NodeId, child NodeId, orientation Orientation) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_compound_add_child(h_recv, cNodeId(compound), cNodeId(child), C.cgl_orientation_t(orientation))); err != nil {
		return
	}
	return
}

// CompoundChildCount returns the number of children (direct references) in a compound.
//
// Wraps cgl_topo_compound_child_count.
func (view GraphTopo) CompoundChildCount(compound NodeId) (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.uint32_t
	if err = check(C.cgl_topo_compound_child_count(h_recv, cNodeId(compound), &o_count)); err != nil {
		return
	}
	out = uint32(o_count)
	return
}

// CompoundRemoveChild removes a child from a compound without deleting the child definition.
//
// Wraps cgl_topo_compound_remove_child.
func (view GraphTopo) CompoundRemoveChild(compound NodeId, child NodeId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_compound_remove_child(h_recv, cNodeId(compound), cNodeId(child))); err != nil {
		return
	}
	return
}

// CompoundView fills view with the current scalar state of compound.
//
// Wraps cgl_topo_compound_view.
func (view GraphTopo) CompoundView(compound NodeId) (out CompoundView, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_view C.cgl_compound_view_t
	C.cgl_compound_view_init(&o_view)
	if err = check(C.cgl_topo_compound_view(h_recv, cNodeId(compound), &o_view)); err != nil {
		return
	}
	out = goCompoundView(o_view)
	return
}

// CompsolidSolidCount returns the number of solids in a compsolid.
//
// Wraps cgl_topo_compsolid_solid_count.
func (view GraphTopo) CompsolidSolidCount(compsolid NodeId) (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.uint32_t
	if err = check(C.cgl_topo_compsolid_solid_count(h_recv, cNodeId(compsolid), &o_count)); err != nil {
		return
	}
	out = uint32(o_count)
	return
}

// CurvesToWire creates a wire from an ordered array of 3D-curve IDs.
//
// For each curve the function evaluates the start and end point, creates vertices and ordered edges,
// then inserts their coedges into one wire. Consecutive curves whose endpoints coincide within the
// default point tolerance share a vertex; otherwise each curve keeps its own vertices. When the final
// endpoint matches the first, both use the first vertex.
//
// A single closed curve (e.g. a circle) produces one vertex used as both start and end of a single
// edge.
//
// Wraps cgl_topo_curves_to_wire.
func (view GraphTopo) CurvesToWire(curveIds []CurveId) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_curveIds := make([]C.cgl_curve_id_t, len(curveIds))
	for i := range curveIds {
		v_curveIds[i] = cCurveId(curveIds[i])
	}
	var p_curveIds *C.cgl_curve_id_t
	if len(v_curveIds) > 0 {
		p_curveIds = &v_curveIds[0]
	}
	var o_wire C.cgl_node_id_t
	if err = check(C.cgl_topo_curves_to_wire(h_recv, p_curveIds, C.size_t(len(curveIds)), &o_wire)); err != nil {
		return
	}
	out = goNodeId(o_wire)
	return
}

// TopoDefeatureTdsResult holds the results of DefeatureTds.
type TopoDefeatureTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the defeatured root NodeId.
	Root NodeId
}

// DefeatureTds removes selected features from options->root.
//
// Output is a new graph; the input graph is not modified. Each selected node may be a Face, Shell,
// Solid, CompSolid, or Compound. Non-face selections are expanded to their contained faces before the
// defeaturing algorithm runs.
//
// Wraps cgl_topo_defeature_tds.
func (view GraphTopo) DefeatureTds(options *TopoDefeatureOptions) (out TopoDefeatureTdsResult, err error) {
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
	var v_options C.cgl_topo_defeature_options_t
	if options != nil {
		v_options = cTopoDefeatureOptions(*options, ar)
	} else {
		C.cgl_topo_defeature_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_topo_defeature_tds(h_recv, p_options, &o_graph, &o_root)); err != nil {
		return
	}
	out = TopoDefeatureTdsResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
	}
	return
}

// TopoDraftFacesTdsResult holds the results of DraftFacesTds.
type TopoDraftFacesTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the drafted root NodeId.
	Root NodeId
}

// DraftFacesTds applies a draft angle to selected faces of a shape.
//
// Output is a new graph; the input graph is not modified.
//
// Wraps cgl_topo_draft_faces_tds.
func (view GraphTopo) DraftFacesTds(options *TopoDraftFacesOptions) (out TopoDraftFacesTdsResult, err error) {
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
	var v_options C.cgl_topo_draft_faces_options_t
	if options != nil {
		v_options = cTopoDraftFacesOptions(*options, ar)
	} else {
		C.cgl_topo_draft_faces_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_topo_draft_faces_tds(h_recv, p_options, &o_graph, &o_root)); err != nil {
		return
	}
	out = TopoDraftFacesTdsResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
	}
	return
}

// EdgeContinuity returns the native regularity label for two faces at their shared edge.
//
// Faces on distinct support surfaces receive a conservative C0 label; G1/G2 contact is not evaluated.
// The output remains unchanged when a label is unavailable.
//
// Wraps cgl_topo_edge_continuity.
func (view GraphTopo) EdgeContinuity(edge NodeId, firstFace NodeId, secondFace NodeId) (out Continuity, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_continuity C.cgl_continuity_t
	if err = check(C.cgl_topo_edge_continuity(h_recv, cNodeId(edge), cNodeId(firstFace), cNodeId(secondFace), &o_continuity)); err != nil {
		return
	}
	out = Continuity(o_continuity)
	return
}

// EdgeCurveKind returns the curve kind of an edge's 3D curve.
//
// Edges without a 3D curve return CGL_CURVE_KIND_UNDEFINED.
//
// Wraps cgl_topo_edge_curve_kind.
func (view GraphTopo) EdgeCurveKind(edge NodeId) (out CurveKind, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_kind C.cgl_curve_kind_t
	if err = check(C.cgl_topo_edge_curve_kind(h_recv, cNodeId(edge), &o_kind)); err != nil {
		return
	}
	out = CurveKind(o_kind)
	return
}

// EdgeEndVertex returns the end vertex of an edge.
//
// Wraps cgl_topo_edge_end_vertex.
func (view GraphTopo) EdgeEndVertex(edge NodeId) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_vertex C.cgl_node_id_t
	if err = check(C.cgl_topo_edge_end_vertex(h_recv, cNodeId(edge), &o_vertex)); err != nil {
		return
	}
	out = goNodeId(o_vertex)
	return
}

// EdgeFaceCount returns the number of faces referencing an edge.
//
// Wraps cgl_topo_edge_face_count.
func (view GraphTopo) EdgeFaceCount(edge NodeId) (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.uint32_t
	if err = check(C.cgl_topo_edge_face_count(h_recv, cNodeId(edge), &o_count)); err != nil {
		return
	}
	out = uint32(o_count)
	return
}

// EdgeFindCoedgeOnFace finds the unique coedge belonging to the given (edge, face) pair.
//
// Scans the edge's incident coedges in O(number of incident uses). No match or multiple matches return
// CGL_NOT_FOUND and leave the output unchanged. For repeated uses, enumerate the face loops and their
// coedges with cgl_topo_loops_of_face and cgl_topo_coedges_of_loop to select the exact coedge.
//
// Wraps cgl_topo_edge_find_coedge_on_face.
func (view GraphTopo) EdgeFindCoedgeOnFace(edge NodeId, face NodeId) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_coedge C.cgl_node_id_t
	if err = check(C.cgl_topo_edge_find_coedge_on_face(h_recv, cNodeId(edge), cNodeId(face), &o_coedge)); err != nil {
		return
	}
	out = goNodeId(o_coedge)
	return
}

// EdgeFindCoedgeOnFaceOriented finds the unique coedge for an (edge, face, orientation) triple.
//
// Scans the edge's incident coedges in O(number of incident uses). The orientation filter can
// distinguish opposite uses of a seam edge. No match or multiple matches with the same orientation
// return CGL_NOT_FOUND and leave the output unchanged. Enumerate the face loops and their coedges with
// cgl_topo_loops_of_face and cgl_topo_coedges_of_loop when the filter does not select one exact use.
//
// Wraps cgl_topo_edge_find_coedge_on_face_oriented.
func (view GraphTopo) EdgeFindCoedgeOnFaceOriented(edge NodeId, face NodeId, orientation Orientation) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_coedge C.cgl_node_id_t
	if err = check(C.cgl_topo_edge_find_coedge_on_face_oriented(h_recv, cNodeId(edge), cNodeId(face), C.cgl_orientation_t(orientation), &o_coedge)); err != nil {
		return
	}
	out = goNodeId(o_coedge)
	return
}

// EdgeHasContinuity returns whether a native regularity label is available for two face contexts.
//
// Active faces that do not share edge return success with flag 0. This query does not evaluate G1/G2
// contact.
//
// Wraps cgl_topo_edge_has_continuity.
func (view GraphTopo) EdgeHasContinuity(edge NodeId, firstFace NodeId, secondFace NodeId) (out int32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_has_continuity C.int32_t
	if err = check(C.cgl_topo_edge_has_continuity(h_recv, cNodeId(edge), cNodeId(firstFace), cNodeId(secondFace), &o_has_continuity)); err != nil {
		return
	}
	out = int32(o_has_continuity)
	return
}

// EdgeHasCurve returns whether an edge has a 3D curve.
//
// Wraps cgl_topo_edge_has_curve.
func (view GraphTopo) EdgeHasCurve(edge NodeId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_has_curve C.int32_t
	if err = check(C.cgl_topo_edge_has_curve(h_recv, cNodeId(edge), &o_has_curve)); err != nil {
		return
	}
	out = (o_has_curve != 0)
	return
}

// EdgeHasPolygon3d returns whether an edge has a 3D polygon discretization.
//
// Wraps cgl_topo_edge_has_polygon3d.
func (view GraphTopo) EdgeHasPolygon3d(edge NodeId) (out int32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_has_polygon3d C.int32_t
	if err = check(C.cgl_topo_edge_has_polygon3d(h_recv, cNodeId(edge), &o_has_polygon3d)); err != nil {
		return
	}
	out = int32(o_has_polygon3d)
	return
}

// EdgeIsBoundary returns whether an edge is a boundary edge (belongs to exactly 1 face).
//
// Wraps cgl_topo_edge_is_boundary.
func (view GraphTopo) EdgeIsBoundary(edge NodeId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_boundary C.int32_t
	if err = check(C.cgl_topo_edge_is_boundary(h_recv, cNodeId(edge), &o_is_boundary)); err != nil {
		return
	}
	out = (o_is_boundary != 0)
	return
}

// EdgeIsDegenerated returns whether an edge is degenerated.
//
// Wraps cgl_topo_edge_is_degenerated.
func (view GraphTopo) EdgeIsDegenerated(edge NodeId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_degenerated C.int32_t
	if err = check(C.cgl_topo_edge_is_degenerated(h_recv, cNodeId(edge), &o_is_degenerated)); err != nil {
		return
	}
	out = (o_is_degenerated != 0)
	return
}

// EdgeIsManifold returns whether an edge is manifold (shared by exactly two faces).
//
// Wraps cgl_topo_edge_is_manifold.
func (view GraphTopo) EdgeIsManifold(edge NodeId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_manifold C.int32_t
	if err = check(C.cgl_topo_edge_is_manifold(h_recv, cNodeId(edge), &o_is_manifold)); err != nil {
		return
	}
	out = (o_is_manifold != 0)
	return
}

// EdgeIsSeamOnFace returns whether an edge is a seam edge on a given face.
//
// A seam edge bounds the periodic seam of the face, e.g. the join on a cylindrical or spherical face.
//
// Wraps cgl_topo_edge_is_seam_on_face.
func (view GraphTopo) EdgeIsSeamOnFace(edge NodeId, face NodeId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_seam C.int32_t
	if err = check(C.cgl_topo_edge_is_seam_on_face(h_recv, cNodeId(edge), cNodeId(face), &o_is_seam)); err != nil {
		return
	}
	out = (o_is_seam != 0)
	return
}

// EdgeMaxContinuity returns the native maximum regularity label across incident face contexts.
//
// Uses the graph-owned native regularity cache without changing topology or geometry. This does not
// evaluate G1/G2 contact. No incident regularity returns NOT_FOUND and leaves the output unchanged.
// Enum numeric values do not rank labels.
//
// Wraps cgl_topo_edge_max_continuity.
func (view GraphTopo) EdgeMaxContinuity(edge NodeId) (out Continuity, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_continuity C.cgl_continuity_t
	if err = check(C.cgl_topo_edge_max_continuity(h_recv, cNodeId(edge), &o_continuity)); err != nil {
		return
	}
	out = Continuity(o_continuity)
	return
}

// TopoEdgeSameParameterResult holds the results of EdgeSameParameter.
type TopoEdgeSameParameterResult struct {
	// 0 when not every use has been measured.
	HasSameParameter bool
	SameParameter    int32
}

// EdgeSameParameter returns whether the 2D and 3D curve parameterizations agree on every coedge use of
// an edge.
//
// Each coedge records whether its 2D and 3D curve parameterizations agree: true, false, or not
// measured. A standalone edge has no coedge uses.
//
// Wraps cgl_topo_edge_same_parameter.
func (view GraphTopo) EdgeSameParameter(edge NodeId) (out TopoEdgeSameParameterResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_has_same_parameter C.int32_t
	var o_same_parameter C.int32_t
	if err = check(C.cgl_topo_edge_same_parameter(h_recv, cNodeId(edge), &o_has_same_parameter, &o_same_parameter)); err != nil {
		return
	}
	out = TopoEdgeSameParameterResult{
		HasSameParameter: (o_has_same_parameter != 0),
		SameParameter:    int32(o_same_parameter),
	}
	return
}

// EdgeSameRange returns whether every coedge use of an edge has the same parameter range as its edge.
//
// A standalone edge has no coedge uses, so this property is unavailable.
//
// Wraps cgl_topo_edge_same_range.
func (view GraphTopo) EdgeSameRange(edge NodeId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_has_same_range C.int32_t
	if err = check(C.cgl_topo_edge_same_range(h_recv, cNodeId(edge), &o_has_same_range)); err != nil {
		return
	}
	out = (o_has_same_range != 0)
	return
}

// TopoEdgeSplitResult holds the results of EdgeSplit.
type TopoEdgeSplitResult struct {
	// Receives the first sub-edge NodeId (start to split).
	Edge1 NodeId
	// Receives the second sub-edge NodeId (split to end).
	Edge2 NodeId
}

// EdgeSplit splits an edge at the given parameter on its 3D curve.
//
// Creates a new vertex at the split point and produces two sub-edges. The original edge is soft-
// removed; all wires containing it are updated to reference the two new edges.
//
// Wraps cgl_topo_edge_split.
func (view GraphTopo) EdgeSplit(edge NodeId, parameter float64) (out TopoEdgeSplitResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_edge1 C.cgl_node_id_t
	var o_edge2 C.cgl_node_id_t
	if err = check(C.cgl_topo_edge_split(h_recv, cNodeId(edge), C.double(parameter), &o_edge1, &o_edge2)); err != nil {
		return
	}
	out = TopoEdgeSplitResult{
		Edge1: goNodeId(o_edge1),
		Edge2: goNodeId(o_edge2),
	}
	return
}

// EdgeStartVertex returns the start vertex of an edge.
//
// Wraps cgl_topo_edge_start_vertex.
func (view GraphTopo) EdgeStartVertex(edge NodeId) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_vertex C.cgl_node_id_t
	if err = check(C.cgl_topo_edge_start_vertex(h_recv, cNodeId(edge), &o_vertex)); err != nil {
		return
	}
	out = goNodeId(o_vertex)
	return
}

// EdgeUses reads every exact use of selected edges in one solid definition.
//
// Selects the uses of all listed edges in one pass. Rows follow requested edge order, then use order.
// Seams and repeated uses remain distinct; no manifoldness, geometry, material side or fillet radius
// is certified. The graph is unchanged. Copied rows survive later queries, while their IDs require the
// source graph and unchanged revision for use.
//
// Wraps cgl_topo_edge_uses.
func (view GraphTopo) EdgeUses(solid NodeId, edges []NodeId) (out []TopoEdgeUse, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_edges := make([]C.cgl_node_id_t, len(edges))
	for i := range edges {
		v_edges[i] = cNodeId(edges[i])
	}
	var p_edges *C.cgl_node_id_t
	if len(v_edges) > 0 {
		p_edges = &v_edges[0]
	}
	var n_0 C.size_t
	st := C.cgl_topo_edge_uses(h_recv, cNodeId(solid), p_edges, C.size_t(len(edges)), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_topo_edge_use_t, int(n_0))
	var p_value *C.cgl_topo_edge_use_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_edge_uses(h_recv, cNodeId(solid), p_edges, C.size_t(len(edges)), p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]TopoEdgeUse, len(b_value))
	for i := range b_value {
		r_value[i] = goTopoEdgeUse(b_value[i])
	}
	out = r_value
	return
}

// EdgeVertexCount returns the number of vertices on an edge.
//
// Wraps cgl_topo_edge_vertex_count.
func (view GraphTopo) EdgeVertexCount(edge NodeId) (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.uint32_t
	if err = check(C.cgl_topo_edge_vertex_count(h_recv, cNodeId(edge), &o_count)); err != nil {
		return
	}
	out = uint32(o_count)
	return
}

// EdgeView fills view with the current scalar state of edge.
//
// Concurrent graph mutation is unsupported.
//
// Wraps cgl_topo_edge_view.
func (view GraphTopo) EdgeView(edge NodeId) (out EdgeView, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_view C.cgl_edge_view_t
	C.cgl_edge_view_init(&o_view)
	if err = check(C.cgl_topo_edge_view(h_recv, cNodeId(edge), &o_view)); err != nil {
		return
	}
	out = goEdgeView(o_view)
	return
}

// EdgesOfWire copies the distinct active edges referenced by a wire.
//
// Repeated uses of one edge are returned once.
//
// Wraps cgl_topo_edges_of_wire.
func (view GraphTopo) EdgesOfWire(wire NodeId) (out []NodeId, err error) {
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
	st := C.cgl_topo_edges_of_wire(h_recv, cNodeId(wire), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_edges := make([]C.cgl_node_id_t, int(n_0))
	var p_edges *C.cgl_node_id_t
	if len(b_edges) > 0 {
		p_edges = &b_edges[0]
	}
	if err = check(C.cgl_topo_edges_of_wire(h_recv, cNodeId(wire), p_edges, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_edges) {
		b_edges = b_edges[:int(n_0)]
	}
	r_edges := make([]NodeId, len(b_edges))
	for i := range b_edges {
		r_edges[i] = goNodeId(b_edges[i])
	}
	out = r_edges
	return
}

// EdgesToWires connects unordered Edge nodes into one or more Wire nodes.
//
// Reissue with a buffer of at least that many cgl_node_id_t entries to create the wires and receive
// their IDs.
//
// Connections use shared vertex IDs. Coincident points with distinct vertex IDs remain separate. The
// native connector reverses edge uses as needed and splits paths at branch vertices. Created wires
// reference the original Edge nodes; no Edge or Vertex nodes are duplicated.
//
// Wraps cgl_topo_edges_to_wires.
func (view GraphTopo) EdgesToWires(options *TopoEdgesToWiresOptions) (out []NodeId, err error) {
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
	var v_options C.cgl_topo_edges_to_wires_options_t
	if options != nil {
		v_options = cTopoEdgesToWiresOptions(*options, ar)
	} else {
		C.cgl_topo_edges_to_wires_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var n_0 C.size_t
	st := C.cgl_topo_edges_to_wires(h_recv, p_options, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_wires := make([]C.cgl_node_id_t, int(n_0))
	var p_wires *C.cgl_node_id_t
	if len(b_wires) > 0 {
		p_wires = &b_wires[0]
	}
	if err = check(C.cgl_topo_edges_to_wires(h_recv, p_options, p_wires, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_wires) {
		b_wires = b_wires[:int(n_0)]
	}
	r_wires := make([]NodeId, len(b_wires))
	for i := range b_wires {
		r_wires[i] = goNodeId(b_wires[i])
	}
	out = r_wires
	return
}

// FaceAddLoops appends detached loops to the face boundary.
//
// This is a low-level ownership edit, not region admission. Use a private candidate and validate the
// resulting face before publication.
//
// Wraps cgl_topo_face_add_loops.
func (view GraphTopo) FaceAddLoops(face NodeId, loops []NodeId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_loops := make([]C.cgl_node_id_t, len(loops))
	for i := range loops {
		v_loops[i] = cNodeId(loops[i])
	}
	var p_loops *C.cgl_node_id_t
	if len(v_loops) > 0 {
		p_loops = &v_loops[0]
	}
	if err = check(C.cgl_topo_face_add_loops(h_recv, cNodeId(face), p_loops, C.size_t(len(loops)))); err != nil {
		return
	}
	return
}

// FaceChamfer2dTds chamfers corners of a planar Face and inserts the result into the graph.
//
// The source face must be planar. The chamfered Face is inserted into graph as a new Face node. The
// source face is not modified.
//
// Wraps cgl_topo_face_chamfer_2d_tds.
func (view GraphTopo) FaceChamfer2dTds(options *TopoFaceChamfer2dOptions) (out NodeId, err error) {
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
	var v_options C.cgl_topo_face_chamfer_2d_options_t
	if options != nil {
		v_options = cTopoFaceChamfer2dOptions(*options, ar)
	} else {
		C.cgl_topo_face_chamfer_2d_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_face C.cgl_node_id_t
	if err = check(C.cgl_topo_face_chamfer_2d_tds(h_recv, p_options, &o_face)); err != nil {
		return
	}
	out = goNodeId(o_face)
	return
}

// FaceHasSurface returns whether a face has a surface.
//
// Wraps cgl_topo_face_has_surface.
func (view GraphTopo) FaceHasSurface(face NodeId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_has_surface C.int32_t
	if err = check(C.cgl_topo_face_has_surface(h_recv, cNodeId(face), &o_has_surface)); err != nil {
		return
	}
	out = (o_has_surface != 0)
	return
}

// FaceHasTriangulation returns whether a face has a triangulation.
//
// Wraps cgl_topo_face_has_triangulation.
func (view GraphTopo) FaceHasTriangulation(face NodeId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_has_triangulation C.int32_t
	if err = check(C.cgl_topo_face_has_triangulation(h_recv, cNodeId(face), &o_has_triangulation)); err != nil {
		return
	}
	out = (o_has_triangulation != 0)
	return
}

// FaceIntersectionBranches copies the branches of the last cgl_topo_intersect_faces call.
//
// Wraps cgl_topo_face_intersection_branches.
func (view GraphTopo) FaceIntersectionBranches() (out []TopoFaceIntersectionBranch, err error) {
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
	st := C.cgl_topo_face_intersection_branches(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_topo_face_intersection_branch_t, int(n_0))
	var p_value *C.cgl_topo_face_intersection_branch_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_face_intersection_branches(h_recv, p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]TopoFaceIntersectionBranch, len(b_value))
	for i := range b_value {
		r_value[i] = goTopoFaceIntersectionBranch(b_value[i])
	}
	out = r_value
	return
}

// FaceIntersectionSegments copies the segments of the last cgl_topo_intersect_faces call.
//
// Wraps cgl_topo_face_intersection_segments.
func (view GraphTopo) FaceIntersectionSegments() (out []TopoFaceIntersectionSegment, err error) {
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
	st := C.cgl_topo_face_intersection_segments(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_topo_face_intersection_segment_t, int(n_0))
	var p_value *C.cgl_topo_face_intersection_segment_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_face_intersection_segments(h_recv, p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]TopoFaceIntersectionSegment, len(b_value))
	for i := range b_value {
		r_value[i] = goTopoFaceIntersectionSegment(b_value[i])
	}
	out = r_value
	return
}

// FaceIntersectionVertices copies the vertices of the last cgl_topo_intersect_faces call. Records are
// written whole.
//
// Wraps cgl_topo_face_intersection_vertices.
func (view GraphTopo) FaceIntersectionVertices() (out []TopoFaceIntersectionVertex, err error) {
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
	st := C.cgl_topo_face_intersection_vertices(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_topo_face_intersection_vertex_t, int(n_0))
	var p_value *C.cgl_topo_face_intersection_vertex_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_face_intersection_vertices(h_recv, p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]TopoFaceIntersectionVertex, len(b_value))
	for i := range b_value {
		r_value[i] = goTopoFaceIntersectionVertex(b_value[i])
	}
	out = r_value
	return
}

// FaceLoopCount returns the number of boundary loops on a face.
//
// Wraps cgl_topo_face_loop_count.
func (view GraphTopo) FaceLoopCount(face NodeId) (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.uint32_t
	if err = check(C.cgl_topo_face_loop_count(h_recv, cNodeId(face), &o_count)); err != nil {
		return
	}
	out = uint32(o_count)
	return
}

// FaceRemoveLoops removes selected owned loops from the face boundary.
//
// Removed Loops and owned CoEdges are retired; shared edges remain active. Removing the last Loop
// selects the complete surface support, which can be unbounded or unsupported. This is a low-level
// ownership edit, not region admission. Use a private candidate and validate the face before
// publication.
//
// Wraps cgl_topo_face_remove_loops.
func (view GraphTopo) FaceRemoveLoops(face NodeId, loops []NodeId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_loops := make([]C.cgl_node_id_t, len(loops))
	for i := range loops {
		v_loops[i] = cNodeId(loops[i])
	}
	var p_loops *C.cgl_node_id_t
	if len(v_loops) > 0 {
		p_loops = &v_loops[0]
	}
	if err = check(C.cgl_topo_face_remove_loops(h_recv, cNodeId(face), p_loops, C.size_t(len(loops)))); err != nil {
		return
	}
	return
}

// FaceSurfaceKind returns the surface kind carried by a face.
//
// Faces without a surface return CGL_SURFACE_KIND_UNDEFINED.
//
// Wraps cgl_topo_face_surface_kind.
func (view GraphTopo) FaceSurfaceKind(face NodeId) (out SurfaceKind, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_kind C.cgl_surface_kind_t
	if err = check(C.cgl_topo_face_surface_kind(h_recv, cNodeId(face), &o_kind)); err != nil {
		return
	}
	out = SurfaceKind(o_kind)
	return
}

// TopoFaceToArcsTdsResult holds the results of FaceToArcsTds.
type TopoFaceToArcsTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the converted Face or Wire root.
	Root NodeId
}

// FaceToArcsTds converts planar face or wire boundaries to line and circular-arc edges.
//
// Output is a new graph; the input graph is not modified. Face input returns a Face root. Wire input
// must be closed and planar enough to define a support face; the returned root is the converted outer
// Wire.
//
// Wraps cgl_topo_face_to_arcs_tds.
func (view GraphTopo) FaceToArcsTds(options *TopoFaceToArcsOptions) (out TopoFaceToArcsTdsResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_topo_face_to_arcs_options_t
	if options != nil {
		v_options = cTopoFaceToArcsOptions(*options)
	} else {
		C.cgl_topo_face_to_arcs_options_init(&v_options)
	}
	p_options := &v_options
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_topo_face_to_arcs_tds(h_recv, p_options, &o_graph, &o_root)); err != nil {
		return
	}
	out = TopoFaceToArcsTdsResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
	}
	return
}

// TopoFaceUvBoundsResult holds the results of FaceUvBounds.
type TopoFaceUvBoundsResult struct {
	Umin float64
	Umax float64
	Vmin float64
	Vmax float64
}

// FaceUvBounds returns the UV parameter bounds of a face.
//
// Wraps cgl_topo_face_uv_bounds.
func (view GraphTopo) FaceUvBounds(face NodeId) (out TopoFaceUvBoundsResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_umin C.double
	var o_umax C.double
	var o_vmin C.double
	var o_vmax C.double
	if err = check(C.cgl_topo_face_uv_bounds(h_recv, cNodeId(face), &o_umin, &o_umax, &o_vmin, &o_vmax)); err != nil {
		return
	}
	out = TopoFaceUvBoundsResult{
		Umin: float64(o_umin),
		Umax: float64(o_umax),
		Vmin: float64(o_vmin),
		Vmax: float64(o_vmax),
	}
	return
}

// TopoFaceUvBoundsRestrictedResult holds the results of FaceUvBoundsRestricted.
type TopoFaceUvBoundsRestrictedResult struct {
	Point Point3
	D1u   Vector3
	D1v   Vector3
}

// FaceUvBoundsRestricted evaluates a face surface and its first partial derivatives inside a
// restricted UV box.
//
// The surface is evaluated at ( u, v ). The surface is clamped to [ umin, umax ] x [ vmin, vmax ],
// which binds the evaluation range separately from the surface's natural bounds.
//
// Wraps cgl_topo_face_uv_bounds_restricted.
func (view GraphTopo) FaceUvBoundsRestricted(face NodeId, umin float64, umax float64, vmin float64, vmax float64, u float64, v float64) (out TopoFaceUvBoundsRestrictedResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_point C.cgl_point3_t
	var o_d1u C.cgl_vector3_t
	var o_d1v C.cgl_vector3_t
	if err = check(C.cgl_topo_face_uv_bounds_restricted(h_recv, cNodeId(face), C.double(umin), C.double(umax), C.double(vmin), C.double(vmax), C.double(u), C.double(v), &o_point, &o_d1u, &o_d1v)); err != nil {
		return
	}
	out = TopoFaceUvBoundsRestrictedResult{
		Point: goPoint3(o_point),
		D1u:   goVector3(o_d1u),
		D1v:   goVector3(o_d1v),
	}
	return
}

// FaceView fills view with the current scalar state of face.
//
// Wraps cgl_topo_face_view.
func (view GraphTopo) FaceView(face NodeId) (out FaceView, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_view C.cgl_face_view_t
	C.cgl_face_view_init(&o_view)
	if err = check(C.cgl_topo_face_view(h_recv, cNodeId(face), &o_view)); err != nil {
		return
	}
	out = goFaceView(o_view)
	return
}

// FacesOfShell copies the active faces directly owned by a shell.
//
// Wraps cgl_topo_faces_of_shell.
func (view GraphTopo) FacesOfShell(shell NodeId) (out []NodeId, err error) {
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
	st := C.cgl_topo_faces_of_shell(h_recv, cNodeId(shell), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_faces := make([]C.cgl_node_id_t, int(n_0))
	var p_faces *C.cgl_node_id_t
	if len(b_faces) > 0 {
		p_faces = &b_faces[0]
	}
	if err = check(C.cgl_topo_faces_of_shell(h_recv, cNodeId(shell), p_faces, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_faces) {
		b_faces = b_faces[:int(n_0)]
	}
	r_faces := make([]NodeId, len(b_faces))
	for i := range b_faces {
		r_faces[i] = goNodeId(b_faces[i])
	}
	out = r_faces
	return
}

// FeatureAllowComposition allows child_kind detections to nest inside parent_kind features, so a
// feature made of simpler ones is reported with compositions ( cgl_topo_feature_compositions ). Both
// kinds must already be registered (see kinds of cgl_topo_feature_options_t) and the catalog must be
// able to nest them. Allowing a pair twice is accepted. Applies to later cgl_topo_feature_recognize
// calls.
//
// Wraps cgl_topo_feature_allow_composition.
func (view GraphTopo) FeatureAllowComposition(parentKind TopoFeatureKind, childKind TopoFeatureKind) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_feature_allow_composition(h_recv, C.cgl_topo_feature_kind_t(parentKind), C.cgl_topo_feature_kind_t(childKind))); err != nil {
		return
	}
	return
}

// FeatureCatalogKinds copies the kinds registered in the graph's catalog, in registration order. A
// graph without a catalog gives success and zero kinds.
//
// Wraps cgl_topo_feature_catalog_kinds.
func (view GraphTopo) FeatureCatalogKinds() (out []TopoFeatureKind, err error) {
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
	st := C.cgl_topo_feature_catalog_kinds(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_topo_feature_kind_t, int(n_0))
	var p_value *C.cgl_topo_feature_kind_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_feature_catalog_kinds(h_recv, p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]TopoFeatureKind, len(b_value))
	for i := range b_value {
		r_value[i] = TopoFeatureKind(b_value[i])
	}
	out = r_value
	return
}

// FeatureCompositions copies the compositions of the last cgl_topo_feature_recognize call.
//
// Wraps cgl_topo_feature_compositions.
func (view GraphTopo) FeatureCompositions() (out []TopoFeatureComposition, err error) {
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
	st := C.cgl_topo_feature_compositions(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_topo_feature_composition_t, int(n_0))
	var p_value *C.cgl_topo_feature_composition_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_feature_compositions(h_recv, p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]TopoFeatureComposition, len(b_value))
	for i := range b_value {
		r_value[i] = goTopoFeatureComposition(b_value[i])
	}
	out = r_value
	return
}

// FeatureDetectionFaces copies the faces of one detection of the last cgl_topo_feature_recognize call,
// in the order the search classified them.
//
// Wraps cgl_topo_feature_detection_faces.
func (view GraphTopo) FeatureDetectionFaces(detectionIndex uint) (out []NodeId, err error) {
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
	st := C.cgl_topo_feature_detection_faces(h_recv, C.size_t(detectionIndex), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_node_id_t, int(n_0))
	var p_value *C.cgl_node_id_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_feature_detection_faces(h_recv, C.size_t(detectionIndex), p_value, n_0, &n_0)); err != nil {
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

// FeatureDetections copies the detections of the last cgl_topo_feature_recognize call. Records are
// written whole.
//
// Wraps cgl_topo_feature_detections.
func (view GraphTopo) FeatureDetections() (out []TopoFeatureDetection, err error) {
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
	st := C.cgl_topo_feature_detections(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_topo_feature_detection_t, int(n_0))
	var p_value *C.cgl_topo_feature_detection_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_feature_detections(h_recv, p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]TopoFeatureDetection, len(b_value))
	for i := range b_value {
		r_value[i] = goTopoFeatureDetection(b_value[i])
	}
	out = r_value
	return
}

// FeatureRecognize searches one solid for features and keeps the result in the graph.
//
// First registers the kinds listed in options in the graph's catalog, then searches solid with every
// registered kind. With no registered kind the report is CGL_TOPO_FEATURE_STATUS_UNAVAILABLE with the
// missing-catalog diagnostic, which is different from a completed search with zero detections.
// Incomplete and unavailable searches are reports, not failures. The result replaces the previous one
// of this graph. It is graph-local (see cgl_node_id_t) and its node IDs are valid while the graph is
// not edited. The solid itself is not edited; the catalog is. Detections are listed in catalog order,
// then occurrence order.
//
// Wraps cgl_topo_feature_recognize.
func (view GraphTopo) FeatureRecognize(solid NodeId, options *TopoFeatureOptions) (out TopoFeatureReport, err error) {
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
	var v_options C.cgl_topo_feature_options_t
	var p_options *C.cgl_topo_feature_options_t
	if options != nil {
		v_options = cTopoFeatureOptions(*options, ar)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_report C.cgl_topo_feature_report_t
	C.cgl_topo_feature_report_init(&o_report)
	if err = check(C.cgl_topo_feature_recognize(h_recv, cNodeId(solid), p_options, &o_report)); err != nil {
		return
	}
	out = goTopoFeatureReport(o_report)
	return
}

// TopoFilletTdsResult holds the results of FilletTds.
type TopoFilletTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	Root  NodeId
}

// FilletTds applies a selected-edge fillet or chamfer to a copy of graph.
//
// Same selection and options as cgl_topo_blend_edges_tds, but graph stays unchanged and the edited
// copy is returned. The graph is copied without duplicating unchanged data and only the solids that
// own the selected edges are reconstructed and blended, so the cost follows the selection, not the
// model size. Unchanged definitions keep their node IDs in the copy; the copy is a new graph owner, so
// IDs of graph are not reused for it.
//
// Other statuses are those listed at cgl_topo_blend_edges_tds.
//
// Wraps cgl_topo_fillet_tds.
func (view GraphTopo) FilletTds(options *TopoEdgeBlendOptions) (out TopoFilletTdsResult, err error) {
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
	var v_options C.cgl_topo_edge_blend_options_t
	if options != nil {
		v_options = cTopoEdgeBlendOptions(*options, ar)
	} else {
		C.cgl_topo_edge_blend_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_topo_fillet_tds(h_recv, p_options, &o_graph, &o_root)); err != nil {
		return
	}
	out = TopoFilletTdsResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
	}
	return
}

// FuseEdges fuses chains of compatible edges in place.
//
// A chain is a run of edges that meet at vertices used by nothing else and lie on one curve support
// (collinear lines, arcs of one circle, tangent- continuous splines when concat_bsplines is set). Each
// chain becomes one edge, keeping the directed use in every face. The scope is the whole graph,
// narrowed by the options. Two lines count as one support when the distance between them is within
// tolerance, which also holds for crossing lines; restrict polygonal models with include_edges.
// Refused chains are data, not failure: inspect the report. After is_done == 0 the graph can keep a
// partial edit (no rollback, as in cgl_prim_make_box ). The report is kept by this graph for the copy
// functions and is replaced by the next call. It is not copied to another graph.
//
// Wraps cgl_topo_fuse_edges.
func (view GraphTopo) FuseEdges(options *TopoFuseEdgesOptions) (out TopoFuseEdgesResult, err error) {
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
	var v_options C.cgl_topo_fuse_edges_options_t
	var p_options *C.cgl_topo_fuse_edges_options_t
	if options != nil {
		v_options = cTopoFuseEdgesOptions(*options, ar)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_result C.cgl_topo_fuse_edges_result_t
	C.cgl_topo_fuse_edges_result_init(&o_result)
	if err = check(C.cgl_topo_fuse_edges(h_recv, p_options, &o_result)); err != nil {
		return
	}
	out = goTopoFuseEdgesResult(o_result)
	return
}

// FuseEdgesChainEdges copies the edges of one rejected chain.
//
// Wraps cgl_topo_fuse_edges_chain_edges.
func (view GraphTopo) FuseEdgesChainEdges(chainIndex uint) (out []NodeId, err error) {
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
	st := C.cgl_topo_fuse_edges_chain_edges(h_recv, C.size_t(chainIndex), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_node_id_t, int(n_0))
	var p_value *C.cgl_node_id_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_fuse_edges_chain_edges(h_recv, C.size_t(chainIndex), p_value, n_0, &n_0)); err != nil {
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

// FuseEdgesFused copies the edges created by the last cgl_topo_fuse_edges call, one per fused chain.
//
// Wraps cgl_topo_fuse_edges_fused.
func (view GraphTopo) FuseEdgesFused() (out []NodeId, err error) {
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
	st := C.cgl_topo_fuse_edges_fused(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_node_id_t, int(n_0))
	var p_value *C.cgl_node_id_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_fuse_edges_fused(h_recv, p_value, n_0, &n_0)); err != nil {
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

// FuseEdgesPostCommitFailures copies the post-commit issues of the last cgl_topo_fuse_edges call.
//
// Wraps cgl_topo_fuse_edges_post_commit_failures.
func (view GraphTopo) FuseEdgesPostCommitFailures() (out []TopoFusePostCommitFailure, err error) {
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
	st := C.cgl_topo_fuse_edges_post_commit_failures(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_topo_fuse_post_commit_failure_t, int(n_0))
	var p_value *C.cgl_topo_fuse_post_commit_failure_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_fuse_edges_post_commit_failures(h_recv, p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]TopoFusePostCommitFailure, len(b_value))
	for i := range b_value {
		r_value[i] = goTopoFusePostCommitFailure(b_value[i])
	}
	out = r_value
	return
}

// FuseEdgesRejectedChains copies the rejected chains of the last cgl_topo_fuse_edges call.
//
// Wraps cgl_topo_fuse_edges_rejected_chains.
func (view GraphTopo) FuseEdgesRejectedChains() (out []TopoFuseRejectedChain, err error) {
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
	st := C.cgl_topo_fuse_edges_rejected_chains(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_topo_fuse_rejected_chain_t, int(n_0))
	var p_value *C.cgl_topo_fuse_rejected_chain_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_fuse_edges_rejected_chains(h_recv, p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]TopoFuseRejectedChain, len(b_value))
	for i := range b_value {
		r_value[i] = goTopoFuseRejectedChain(b_value[i])
	}
	out = r_value
	return
}

// GraphBboxManyResult holds the results of BboxMany.
type GraphBboxManyResult struct {
	// An entry is written only when its status is success.
	Boxes    []GraphBbox
	Statuses []Status
}

// BboxMany computes axis-aligned bounding boxes of many nodes, each with its own placement.
//
// With CGL_GRAPH_BBOX_STANDARD all valid requests are bounded in one pass; CGL_GRAPH_BBOX_OPTIMAL
// evaluates the tight bounds node by node. A placed box is the native placement of the definition box.
// Void or open boxes are rejected per request.
//
// Wraps cgl_graph_bbox_many.
func (view GraphTopo) BboxMany(requests []GraphBboxRequest, options *GraphBboxOptions) (out GraphBboxManyResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_requests := make([]C.cgl_graph_bbox_request_t, len(requests))
	for i := range requests {
		v_requests[i] = cGraphBboxRequest(requests[i])
	}
	var p_requests *C.cgl_graph_bbox_request_t
	if len(v_requests) > 0 {
		p_requests = &v_requests[0]
	}
	var v_options C.cgl_graph_bbox_options_t
	var p_options *C.cgl_graph_bbox_options_t
	if options != nil {
		v_options = cGraphBboxOptions(*options)
		p_options = &v_options
	}
	rows := len(requests)
	b_boxes := make([]C.cgl_graph_bbox_t, rows)
	var p_boxes *C.cgl_graph_bbox_t
	if len(b_boxes) > 0 {
		p_boxes = &b_boxes[0]
	}
	b_statuses := make([]C.cgl_status_t, rows)
	var p_statuses *C.cgl_status_t
	if len(b_statuses) > 0 {
		p_statuses = &b_statuses[0]
	}
	if err = check(C.cgl_graph_bbox_many(h_recv, p_requests, C.size_t(len(requests)), p_options, p_boxes, p_statuses)); err != nil {
		return
	}
	r_boxes := make([]GraphBbox, len(b_boxes))
	for i := range b_boxes {
		r_boxes[i] = goGraphBbox(b_boxes[i])
	}
	r_statuses := make([]Status, len(b_statuses))
	for i := range b_statuses {
		r_statuses[i] = Status(b_statuses[i])
	}
	out = GraphBboxManyResult{
		Boxes:    r_boxes,
		Statuses: r_statuses,
	}
	return
}

// GraphBboxManyTdsResult holds the results of BboxManyTds.
type GraphBboxManyTdsResult struct {
	Boxes    []GraphBbox
	Statuses []Status
}

// BboxManyTds computes axis-aligned bounding boxes of many nodes through standalone shapes.
//
// The standalone-shape variant of cgl_graph_bbox_many with the same requests and per-request statuses.
// All requests of the call share one coherent shape reconstruction, so a sub-shape common to several
// nodes is rebuilt once. Boxes are built from exact geometry: stored mesh data and shape tolerances do
// not enlarge them, so they can be tighter than the unmarked call; the options precision and mesh
// fields are ignored. Placement moves the rebuilt shape and must be a rigid transform (
// CGL_UNSUPPORTED per request otherwise); the unmarked call also accepts similarities.
//
// Wraps cgl_graph_bbox_many_tds.
func (view GraphTopo) BboxManyTds(requests []GraphBboxRequest, options *GraphBboxOptions) (out GraphBboxManyTdsResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_requests := make([]C.cgl_graph_bbox_request_t, len(requests))
	for i := range requests {
		v_requests[i] = cGraphBboxRequest(requests[i])
	}
	var p_requests *C.cgl_graph_bbox_request_t
	if len(v_requests) > 0 {
		p_requests = &v_requests[0]
	}
	var v_options C.cgl_graph_bbox_options_t
	var p_options *C.cgl_graph_bbox_options_t
	if options != nil {
		v_options = cGraphBboxOptions(*options)
		p_options = &v_options
	}
	rows := len(requests)
	b_boxes := make([]C.cgl_graph_bbox_t, rows)
	var p_boxes *C.cgl_graph_bbox_t
	if len(b_boxes) > 0 {
		p_boxes = &b_boxes[0]
	}
	b_statuses := make([]C.cgl_status_t, rows)
	var p_statuses *C.cgl_status_t
	if len(b_statuses) > 0 {
		p_statuses = &b_statuses[0]
	}
	if err = check(C.cgl_graph_bbox_many_tds(h_recv, p_requests, C.size_t(len(requests)), p_options, p_boxes, p_statuses)); err != nil {
		return
	}
	r_boxes := make([]GraphBbox, len(b_boxes))
	for i := range b_boxes {
		r_boxes[i] = goGraphBbox(b_boxes[i])
	}
	r_statuses := make([]Status, len(b_statuses))
	for i := range b_statuses {
		r_statuses[i] = Status(b_statuses[i])
	}
	out = GraphBboxManyTdsResult{
		Boxes:    r_boxes,
		Statuses: r_statuses,
	}
	return
}

// CoedgeCount returns the number of active (non-removed) coedges in the graph.
//
// Wraps cgl_graph_coedge_count.
func (view GraphTopo) CoedgeCount() (out uint, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_coedge_count(h_recv, &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// GraphColorEntriesResult holds the results of ColorEntries.
type GraphColorEntriesResult struct {
	Nodes  []NodeId
	Colors []ColorRgba
}

// ColorEntries lists nodes that have an explicit color entry.
//
// Values are copied from the graph-owned color metadata.
//
// Wraps cgl_graph_color_entries.
func (view GraphTopo) ColorEntries() (out GraphColorEntriesResult, err error) {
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
	st := C.cgl_graph_color_entries(h_recv, nil, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_nodes := make([]C.cgl_node_id_t, int(n_0))
	var p_nodes *C.cgl_node_id_t
	if len(b_nodes) > 0 {
		p_nodes = &b_nodes[0]
	}
	b_colors := make([]C.cgl_color_rgba_t, int(n_0))
	var p_colors *C.cgl_color_rgba_t
	if len(b_colors) > 0 {
		p_colors = &b_colors[0]
	}
	if err = check(C.cgl_graph_color_entries(h_recv, p_nodes, p_colors, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_nodes) {
		b_nodes = b_nodes[:int(n_0)]
	}
	r_nodes := make([]NodeId, len(b_nodes))
	for i := range b_nodes {
		r_nodes[i] = goNodeId(b_nodes[i])
	}
	if int(n_0) < len(b_colors) {
		b_colors = b_colors[:int(n_0)]
	}
	r_colors := make([]ColorRgba, len(b_colors))
	for i := range b_colors {
		r_colors[i] = goColorRgba(b_colors[i])
	}
	out = GraphColorEntriesResult{
		Nodes:  r_nodes,
		Colors: r_colors,
	}
	return
}

// ColorGet retrieves the color of a target node.
//
// Wraps cgl_graph_color_get.
func (view GraphTopo) ColorGet(target NodeId) (out ColorRgba, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_color C.cgl_color_rgba_t
	if err = check(C.cgl_graph_color_get(h_recv, cNodeId(target), &o_color)); err != nil {
		return
	}
	out = goColorRgba(o_color)
	return
}

// ColorSet sets a color on a target node.
//
// The color is stored as an RGBA value and associated with target in an internal graph-wide color
// metadata.
//
// Wraps cgl_graph_color_set.
func (view GraphTopo) ColorSet(target NodeId, color ColorRgba) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_graph_color_set(h_recv, cNodeId(target), cColorRgba(color))); err != nil {
		return
	}
	return
}

// TopoColorStoreId returns the native color-store codec identity without changing TLS diagnostics.
// Compare it with component descriptor codec values to discover color collections.
//
// Wraps cgl_graph_color_store_id.
func TopoColorStoreId() (out GraphGuid) {
	r_return := C.cgl_graph_color_store_id()
	out = goGraphGuid(r_return)
	return
}

// ColorUnset removes the color associated with a target node.
//
// After this call, cgl_graph_color_get returns the default color (white, alpha 1.0). Idempotent:
// calling on a node with no color set is a successful no-op.
//
// Wraps cgl_graph_color_unset.
func (view GraphTopo) ColorUnset(target NodeId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_graph_color_unset(h_recv, cNodeId(target))); err != nil {
		return
	}
	return
}

// CompoundCount returns the number of active (non-removed) compounds in the graph.
//
// Wraps cgl_graph_compound_count.
func (view GraphTopo) CompoundCount() (out uint, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_compound_count(h_recv, &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// CompsolidCount returns the number of active (non-removed) compsolids in the graph.
//
// Wraps cgl_graph_compsolid_count.
func (view GraphTopo) CompsolidCount() (out uint, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_compsolid_count(h_recv, &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// DescendantsGet returns computed descendant nodes of one requested kind for a graph root.
//
// The list is computed through the native child traversal from current graph state and keyed by
// descendant_kind. Duplicate definitions are collapsed. If node itself has descendant_kind, the
// returned list includes node.
//
// Wraps cgl_graph_descendants_get.
func (view GraphTopo) DescendantsGet(node NodeId, descendantKind NodeKind) (out []NodeId, err error) {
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
	st := C.cgl_graph_descendants_get(h_recv, cNodeId(node), C.cgl_node_kind_t(descendantKind), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_node_id_t, int(n_0))
	var p_value *C.cgl_node_id_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_graph_descendants_get(h_recv, cNodeId(node), C.cgl_node_kind_t(descendantKind), p_value, n_0, &n_0)); err != nil {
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

// EdgeCount returns the number of active (non-removed) edges in the graph.
//
// Wraps cgl_graph_edge_count.
func (view GraphTopo) EdgeCount() (out uint, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_edge_count(h_recv, &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// FaceCount returns the number of active (non-removed) faces in the graph.
//
// Wraps cgl_graph_face_count.
func (view GraphTopo) FaceCount() (out uint, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_face_count(h_recv, &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// HeaderClear makes every graph header field absent.
//
// Wraps cgl_graph_header_clear.
func (view GraphTopo) HeaderClear() (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_graph_header_clear(h_recv)); err != nil {
		return
	}
	return
}

// HeaderFields reports which graph header fields are set.
//
// The header belongs to the graph, whatever its source. Graph copies, compaction, revisions, snapshots
// and ODE files keep it; appending another graph keeps the target header and adopts the source header
// only when the target has none. Selection copies and extraction never change it.
//
// Wraps cgl_graph_header_fields.
func (view GraphTopo) HeaderFields() (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_mask C.uint32_t
	if err = check(C.cgl_graph_header_fields(h_recv, &o_mask)); err != nil {
		return
	}
	out = uint32(o_mask)
	return
}

// HeaderListAppend appends one UTF-8 entry to a list field of the graph header.
//
// Text need not be NUL-terminated; a zero length appends an empty entry. Use cgl_graph_header_unset to
// clear the list.
//
// Wraps cgl_graph_header_list_append.
func (view GraphTopo) HeaderListAppend(field GraphHeaderField, text *string) (err error) {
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
	var s_text *C.char
	var n_text C.size_t
	if text != nil {
		s_text = ar.bytes(*text)
		n_text = C.size_t(len(*text))
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	if err = check(C.cgl_graph_header_list_append(h_recv, C.cgl_graph_header_field_t(field), s_text, n_text)); err != nil {
		return
	}
	return
}

// HeaderListCount returns the number of entries of a list field of the graph header; zero when absent.
//
// Wraps cgl_graph_header_list_count.
func (view GraphTopo) HeaderListCount(field GraphHeaderField) (out uint, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_header_list_count(h_recv, C.cgl_graph_header_field_t(field), &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// HeaderListItemGet copies one entry of a list field of the graph header as UTF-8 ending with a NUL
// byte.
//
// Entries keep source order.
//
// Wraps cgl_graph_header_list_item_get.
func (view GraphTopo) HeaderListItemGet(field GraphHeaderField, index uint) (out string, err error) {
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
	st := C.cgl_graph_header_list_item_get(h_recv, C.cgl_graph_header_field_t(field), C.size_t(index), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]byte, int(n_0))
	var p_value *C.char
	if len(b_value) > 0 {
		p_value = (*C.char)(unsafe.Pointer(&b_value[0]))
	}
	if err = check(C.cgl_graph_header_list_item_get(h_recv, C.cgl_graph_header_field_t(field), C.size_t(index), p_value, n_0, &n_0)); err != nil {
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

// HeaderTextGet copies a text field of the graph header as UTF-8 ending with a NUL byte.
//
// A stored empty text needs one byte.
//
// Wraps cgl_graph_header_text_get.
func (view GraphTopo) HeaderTextGet(field GraphHeaderField) (out string, err error) {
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
	st := C.cgl_graph_header_text_get(h_recv, C.cgl_graph_header_field_t(field), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]byte, int(n_0))
	var p_value *C.char
	if len(b_value) > 0 {
		p_value = (*C.char)(unsafe.Pointer(&b_value[0]))
	}
	if err = check(C.cgl_graph_header_text_get(h_recv, C.cgl_graph_header_field_t(field), p_value, n_0, &n_0)); err != nil {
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

// HeaderTextSet sets a text field of the graph header from UTF-8 bytes.
//
// Text need not be NUL-terminated. A zero length stores an empty text; use cgl_graph_header_unset to
// make the field absent. Setting an equal value is not a change.
//
// Wraps cgl_graph_header_text_set.
func (view GraphTopo) HeaderTextSet(field GraphHeaderField, text *string) (err error) {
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
	var s_text *C.char
	var n_text C.size_t
	if text != nil {
		s_text = ar.bytes(*text)
		n_text = C.size_t(len(*text))
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	if err = check(C.cgl_graph_header_text_set(h_recv, C.cgl_graph_header_field_t(field), s_text, n_text)); err != nil {
		return
	}
	return
}

// HeaderTimeGet reads a time stamp field of the graph header.
//
// Wraps cgl_graph_header_time_get.
func (view GraphTopo) HeaderTimeGet(field GraphHeaderField) (out int64, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_microseconds C.int64_t
	if err = check(C.cgl_graph_header_time_get(h_recv, C.cgl_graph_header_field_t(field), &o_microseconds)); err != nil {
		return
	}
	out = int64(o_microseconds)
	return
}

// HeaderTimeSet sets a time stamp field of the graph header. Any value is valid.
//
// Wraps cgl_graph_header_time_set.
func (view GraphTopo) HeaderTimeSet(field GraphHeaderField, microseconds int64) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_graph_header_time_set(h_recv, C.cgl_graph_header_field_t(field), C.int64_t(microseconds))); err != nil {
		return
	}
	return
}

// HeaderUnset makes one graph header field absent; a list field loses all entries.
//
// Unsetting an absent field succeeds and is not a change.
//
// Wraps cgl_graph_header_unset.
func (view GraphTopo) HeaderUnset(field GraphHeaderField) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_graph_header_unset(h_recv, C.cgl_graph_header_field_t(field))); err != nil {
		return
	}
	return
}

// LoopCount returns the number of active (non-removed) loops in the graph.
//
// Wraps cgl_graph_loop_count.
func (view GraphTopo) LoopCount() (out uint, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_loop_count(h_recv, &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// GraphMassPropertiesManyResult holds the results of MassPropertiesMany.
type GraphMassPropertiesManyResult struct {
	// An entry is written only when its status is success.
	Properties []GraphMassProperties
	Statuses   []Status
}

// MassPropertiesMany computes mass properties of many nodes in the definition frame of each node.
//
// Uses graph-native linear, surface and volume integration on exact geometry. Only the integrals
// selected by options are computed; the others read zero. mass, center_of_mass and inertia follow the
// highest non-zero computed integral (volume, then area, then length) at unit density. Edges and wires
// skip the area and volume integrals, which are zero for them. Shared occurrences are counted.
//
// Wraps cgl_graph_mass_properties_many.
func (view GraphTopo) MassPropertiesMany(nodes []NodeId, options *GraphMassOptions) (out GraphMassPropertiesManyResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_nodes := make([]C.cgl_node_id_t, len(nodes))
	for i := range nodes {
		v_nodes[i] = cNodeId(nodes[i])
	}
	var p_nodes *C.cgl_node_id_t
	if len(v_nodes) > 0 {
		p_nodes = &v_nodes[0]
	}
	var v_options C.cgl_graph_mass_options_t
	var p_options *C.cgl_graph_mass_options_t
	if options != nil {
		v_options = cGraphMassOptions(*options)
		p_options = &v_options
	}
	rows := len(nodes)
	b_properties := make([]C.cgl_graph_mass_properties_t, rows)
	var p_properties *C.cgl_graph_mass_properties_t
	if len(b_properties) > 0 {
		p_properties = &b_properties[0]
	}
	b_statuses := make([]C.cgl_status_t, rows)
	var p_statuses *C.cgl_status_t
	if len(b_statuses) > 0 {
		p_statuses = &b_statuses[0]
	}
	if err = check(C.cgl_graph_mass_properties_many(h_recv, p_nodes, C.size_t(len(nodes)), p_options, p_properties, p_statuses)); err != nil {
		return
	}
	r_properties := make([]GraphMassProperties, len(b_properties))
	for i := range b_properties {
		r_properties[i] = goGraphMassProperties(b_properties[i])
	}
	r_statuses := make([]Status, len(b_statuses))
	for i := range b_statuses {
		r_statuses[i] = Status(b_statuses[i])
	}
	out = GraphMassPropertiesManyResult{
		Properties: r_properties,
		Statuses:   r_statuses,
	}
	return
}

// GraphMassPropertiesManyTdsResult holds the results of MassPropertiesManyTds.
type GraphMassPropertiesManyTdsResult struct {
	Properties []GraphMassProperties
	Statuses   []Status
}

// MassPropertiesManyTds computes mass properties of many nodes through standalone shapes.
//
// The standalone-shape variant of cgl_graph_mass_properties_many: the same options, record and per-
// node statuses, with all nodes sharing one coherent shape reconstruction. Repeated occurrences of a
// shared sub-shape are counted. Results agree with the unmarked call to the integration accuracy of
// the two algorithms.
//
// Wraps cgl_graph_mass_properties_many_tds.
func (view GraphTopo) MassPropertiesManyTds(nodes []NodeId, options *GraphMassOptions) (out GraphMassPropertiesManyTdsResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_nodes := make([]C.cgl_node_id_t, len(nodes))
	for i := range nodes {
		v_nodes[i] = cNodeId(nodes[i])
	}
	var p_nodes *C.cgl_node_id_t
	if len(v_nodes) > 0 {
		p_nodes = &v_nodes[0]
	}
	var v_options C.cgl_graph_mass_options_t
	var p_options *C.cgl_graph_mass_options_t
	if options != nil {
		v_options = cGraphMassOptions(*options)
		p_options = &v_options
	}
	rows := len(nodes)
	b_properties := make([]C.cgl_graph_mass_properties_t, rows)
	var p_properties *C.cgl_graph_mass_properties_t
	if len(b_properties) > 0 {
		p_properties = &b_properties[0]
	}
	b_statuses := make([]C.cgl_status_t, rows)
	var p_statuses *C.cgl_status_t
	if len(b_statuses) > 0 {
		p_statuses = &b_statuses[0]
	}
	if err = check(C.cgl_graph_mass_properties_many_tds(h_recv, p_nodes, C.size_t(len(nodes)), p_options, p_properties, p_statuses)); err != nil {
		return
	}
	r_properties := make([]GraphMassProperties, len(b_properties))
	for i := range b_properties {
		r_properties[i] = goGraphMassProperties(b_properties[i])
	}
	r_statuses := make([]Status, len(b_statuses))
	for i := range b_statuses {
		r_statuses[i] = Status(b_statuses[i])
	}
	out = GraphMassPropertiesManyTdsResult{
		Properties: r_properties,
		Statuses:   r_statuses,
	}
	return
}

// GraphMaterialGetResult holds the results of MaterialGet.
type GraphMaterialGetResult struct {
	Info MaterialInfo
	Name string
}

// MaterialGet retrieves the material name and optional density of a node (two-call buffer pattern).
//
// Wraps cgl_graph_material_get.
func (view GraphTopo) MaterialGet(target NodeId) (out GraphMaterialGetResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_info C.cgl_material_info_t
	C.cgl_material_info_init(&o_info)
	var n_0 C.size_t
	st := C.cgl_graph_material_get(h_recv, cNodeId(target), &o_info, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_name := make([]byte, int(n_0))
	var p_name *C.char
	if len(b_name) > 0 {
		p_name = (*C.char)(unsafe.Pointer(&b_name[0]))
	}
	if err = check(C.cgl_graph_material_get(h_recv, cNodeId(target), &o_info, p_name, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_name) {
		b_name = b_name[:int(n_0)]
	}
	var r_name string
	if len(b_name) > 0 {
		r_name = string(b_name[:len(b_name)-1])
	}
	out = GraphMaterialGetResult{
		Info: goMaterialInfo(o_info),
		Name: r_name,
	}
	return
}

// MaterialNodes lists nodes that have an explicit material.
//
// Retrieve each material record with cgl_graph_material_get.
//
// Wraps cgl_graph_material_nodes.
func (view GraphTopo) MaterialNodes() (out []NodeId, err error) {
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
	st := C.cgl_graph_material_nodes(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_nodes := make([]C.cgl_node_id_t, int(n_0))
	var p_nodes *C.cgl_node_id_t
	if len(b_nodes) > 0 {
		p_nodes = &b_nodes[0]
	}
	if err = check(C.cgl_graph_material_nodes(h_recv, p_nodes, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_nodes) {
		b_nodes = b_nodes[:int(n_0)]
	}
	r_nodes := make([]NodeId, len(b_nodes))
	for i := range b_nodes {
		r_nodes[i] = goNodeId(b_nodes[i])
	}
	out = r_nodes
	return
}

// MaterialSet sets the material name and optional density of a node.
//
// The record is copied into the native material layer and store. Density is optional; when present it
// must be finite and strictly positive. An absent density is stored as zero and reads back with
// has_density 0. Display color is not part of a material; use the color API.
//
// Wraps cgl_graph_material_set.
func (view GraphTopo) MaterialSet(target NodeId, info *MaterialInfo) (err error) {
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
	var v_info C.cgl_material_info_t
	if info != nil {
		v_info = cMaterialInfo(*info, ar)
	} else {
		C.cgl_material_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	if err = check(C.cgl_graph_material_set(h_recv, cNodeId(target), p_info)); err != nil {
		return
	}
	return
}

// MaterialUnset removes the material assignment from a target node.
//
// Idempotent: removing a missing material is a successful no-op. The material definition stays in the
// graph material store.
//
// Wraps cgl_graph_material_unset.
func (view GraphTopo) MaterialUnset(target NodeId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_graph_material_unset(h_recv, cNodeId(target))); err != nil {
		return
	}
	return
}

// NameGet retrieves the name of a target node (two-call buffer pattern).
//
// The written string is NUL-terminated.
//
// Wraps cgl_graph_name_get.
func (view GraphTopo) NameGet(target NodeId) (out string, err error) {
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
	st := C.cgl_graph_name_get(h_recv, cNodeId(target), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]byte, int(n_0))
	var p_value *C.char
	if len(b_value) > 0 {
		p_value = (*C.char)(unsafe.Pointer(&b_value[0]))
	}
	if err = check(C.cgl_graph_name_get(h_recv, cNodeId(target), p_value, n_0, &n_0)); err != nil {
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

// NameGetMany copies the names of many nodes into one packed UTF-8 buffer.
//
// Not cgl_graph_name_nodes, which lists the nodes that have a name.
//
// Wraps cgl_graph_name_get_many.
func (view GraphTopo) NameGetMany(nodes []NodeId) (out []string, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_nodes := make([]C.cgl_node_id_t, len(nodes))
	for i := range nodes {
		v_nodes[i] = cNodeId(nodes[i])
	}
	var p_nodes *C.cgl_node_id_t
	if len(v_nodes) > 0 {
		p_nodes = &v_nodes[0]
	}
	rows := len(nodes)
	b_names_offsets := make([]C.size_t, rows+1)
	var p_names_offsets *C.size_t
	p_names_offsets = &b_names_offsets[0]
	var n_0 C.size_t
	st := C.cgl_graph_name_get_many(h_recv, p_nodes, C.size_t(len(nodes)), p_names_offsets, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_names := make([]byte, int(n_0))
	var p_names *C.char
	if len(b_names) > 0 {
		p_names = (*C.char)(unsafe.Pointer(&b_names[0]))
	}
	if err = check(C.cgl_graph_name_get_many(h_recv, p_nodes, C.size_t(len(nodes)), p_names_offsets, p_names, n_0, &n_0)); err != nil {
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

// NameNodes lists nodes that have an explicit name entry.
//
// Retrieve each name with cgl_graph_name_get.
//
// Not cgl_graph_name_get_many, which reads the packed names of given nodes.
//
// Wraps cgl_graph_name_nodes.
func (view GraphTopo) NameNodes() (out []NodeId, err error) {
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
	st := C.cgl_graph_name_nodes(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_nodes := make([]C.cgl_node_id_t, int(n_0))
	var p_nodes *C.cgl_node_id_t
	if len(b_nodes) > 0 {
		p_nodes = &b_nodes[0]
	}
	if err = check(C.cgl_graph_name_nodes(h_recv, p_nodes, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_nodes) {
		b_nodes = b_nodes[:int(n_0)]
	}
	r_nodes := make([]NodeId, len(b_nodes))
	for i := range b_nodes {
		r_nodes[i] = goNodeId(b_nodes[i])
	}
	out = r_nodes
	return
}

// NameSet sets a human-readable name on a target node.
//
// Name is a byte buffer of length name_len; it need not be NUL-terminated. The internal copy is NUL-
// terminated.
//
// Wraps cgl_graph_name_set.
func (view GraphTopo) NameSet(target NodeId, name *string) (err error) {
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
	var s_name *C.char
	var n_name C.size_t
	if name != nil {
		s_name = ar.bytes(*name)
		n_name = C.size_t(len(*name))
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	if err = check(C.cgl_graph_name_set(h_recv, cNodeId(target), s_name, n_name)); err != nil {
		return
	}
	return
}

// NodeCount returns the total number of active nodes across all kinds.
//
// Wraps cgl_graph_node_count.
func (view GraphTopo) NodeCount() (out uint, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_node_count(h_recv, &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// NodeFromUid resolves a durable node UID to its current graph-local node ID.
//
// The UID is scoped to a graph lineage. The caller must provide the matching graph. A valid UID that
// is absent or inactive in that graph returns CGL_NOT_FOUND.
//
// Wraps cgl_graph_node_from_uid.
func (view GraphTopo) NodeFromUid(uid GraphUid) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_node C.cgl_node_id_t
	if err = check(C.cgl_graph_node_from_uid(h_recv, cGraphUid(uid), &o_node)); err != nil {
		return
	}
	out = goNodeId(o_node)
	return
}

// NodeIsVisible tests the authored visibility of a node.
//
// Wraps cgl_graph_node_is_visible.
func (view GraphTopo) NodeIsVisible(node NodeId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_visible C.int32_t
	if err = check(C.cgl_graph_node_is_visible(h_recv, cNodeId(node), &o_is_visible)); err != nil {
		return
	}
	out = (o_is_visible != 0)
	return
}

// NodeKind returns the kind of a node ID.
//
// This validates that the direct ID names an active node in graph before returning its kind.
//
// Wraps cgl_graph_node_kind.
func (view GraphTopo) NodeKind(id NodeId) (out NodeKind, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_kind C.cgl_node_kind_t
	if err = check(C.cgl_graph_node_kind(h_recv, cNodeId(id), &o_kind)); err != nil {
		return
	}
	out = NodeKind(o_kind)
	return
}

// NodeMetadataGet retrieves UTF-8 metadata from a target node (two-call buffer pattern).
//
// The written value is NUL-terminated.
//
// Wraps cgl_graph_node_metadata_get.
func (view GraphTopo) NodeMetadataGet(target NodeId, key string) (out string, err error) {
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
	s_key := ar.bytes(key)
	if ar.err != nil {
		err = ar.err
		return
	}
	var n_0 C.size_t
	st := C.cgl_graph_node_metadata_get(h_recv, cNodeId(target), s_key, C.size_t(len(key)), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]byte, int(n_0))
	var p_value *C.char
	if len(b_value) > 0 {
		p_value = (*C.char)(unsafe.Pointer(&b_value[0]))
	}
	if err = check(C.cgl_graph_node_metadata_get(h_recv, cNodeId(target), s_key, C.size_t(len(key)), p_value, n_0, &n_0)); err != nil {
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

// NodeMetadataKeyAt copies one node metadata key selected by its graph-defined iteration index.
//
// Wraps cgl_graph_node_metadata_key_at.
func (view GraphTopo) NodeMetadataKeyAt(target NodeId, index uint) (out string, err error) {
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
	st := C.cgl_graph_node_metadata_key_at(h_recv, cNodeId(target), C.size_t(index), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]byte, int(n_0))
	var p_value *C.char
	if len(b_value) > 0 {
		p_value = (*C.char)(unsafe.Pointer(&b_value[0]))
	}
	if err = check(C.cgl_graph_node_metadata_key_at(h_recv, cNodeId(target), C.size_t(index), p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := string(b_value)
	out = r_value
	return
}

// NodeMetadataKeyCount returns the number of metadata keys stored on a target node.
//
// A valid target with no metadata keys returns success and count 0.
//
// Wraps cgl_graph_node_metadata_key_count.
func (view GraphTopo) NodeMetadataKeyCount(target NodeId) (out uint, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_node_metadata_key_count(h_recv, cNodeId(target), &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// NodeMetadataNodes lists nodes that have at least one metadata key.
//
// Retrieve each node's keys with cgl_graph_node_metadata_key_at and each value with
// cgl_graph_node_metadata_get.
//
// Wraps cgl_graph_node_metadata_nodes.
func (view GraphTopo) NodeMetadataNodes() (out []NodeId, err error) {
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
	st := C.cgl_graph_node_metadata_nodes(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_nodes := make([]C.cgl_node_id_t, int(n_0))
	var p_nodes *C.cgl_node_id_t
	if len(b_nodes) > 0 {
		p_nodes = &b_nodes[0]
	}
	if err = check(C.cgl_graph_node_metadata_nodes(h_recv, p_nodes, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_nodes) {
		b_nodes = b_nodes[:int(n_0)]
	}
	r_nodes := make([]NodeId, len(b_nodes))
	for i := range b_nodes {
		r_nodes[i] = goNodeId(b_nodes[i])
	}
	out = r_nodes
	return
}

// NodeMetadataSet sets UTF-8 metadata on a target node.
//
// Key and value are byte buffers; neither needs to be NUL-terminated. A key must be non-empty. A zero-
// length value is allowed and stores an empty string. Metadata is stored as graph-owned metadata and
// follows graph compact / clone remapping.
//
// Wraps cgl_graph_node_metadata_set.
func (view GraphTopo) NodeMetadataSet(target NodeId, key string, value *string) (err error) {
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
	s_key := ar.bytes(key)
	var s_value *C.char
	var n_value C.size_t
	if value != nil {
		s_value = ar.bytes(*value)
		n_value = C.size_t(len(*value))
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	if err = check(C.cgl_graph_node_metadata_set(h_recv, cNodeId(target), s_key, C.size_t(len(key)), s_value, n_value)); err != nil {
		return
	}
	return
}

// NodeMetadataUnset removes one metadata key from a target node.
//
// Idempotent: removing a missing key is a successful no-op.
//
// Wraps cgl_graph_node_metadata_unset.
func (view GraphTopo) NodeMetadataUnset(target NodeId, key string) (err error) {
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
	s_key := ar.bytes(key)
	if ar.err != nil {
		err = ar.err
		return
	}
	if err = check(C.cgl_graph_node_metadata_unset(h_recv, cNodeId(target), s_key, C.size_t(len(key)))); err != nil {
		return
	}
	return
}

// NodeRows copies kind, visibility, color, material and annotation flags of many nodes in one call.
//
// Only the columns named in fields are read. The status is always filled. A node that is invalid or
// removed fails only its own row. The material handle is valid in this graph only and is equal for
// nodes that share a definition.
//
// Wraps cgl_graph_node_rows.
func (view GraphTopo) NodeRows(nodes []NodeId, fields NodeRowFieldMask) (out []NodeRow, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_nodes := make([]C.cgl_node_id_t, len(nodes))
	for i := range nodes {
		v_nodes[i] = cNodeId(nodes[i])
	}
	var p_nodes *C.cgl_node_id_t
	if len(v_nodes) > 0 {
		p_nodes = &v_nodes[0]
	}
	rows := len(nodes)
	b_rows := make([]C.cgl_node_row_t, rows)
	var p_rows *C.cgl_node_row_t
	if len(b_rows) > 0 {
		p_rows = &b_rows[0]
	}
	if err = check(C.cgl_graph_node_rows(h_recv, p_nodes, C.size_t(len(nodes)), C.uint32_t(fields), p_rows)); err != nil {
		return
	}
	r_rows := make([]NodeRow, len(b_rows))
	for i := range b_rows {
		r_rows[i] = goNodeRow(b_rows[i])
	}
	out = r_rows
	return
}

// NodeUid returns the durable UID of an active node.
//
// UIDs are scoped to a graph lineage. Resolve a UID only against the matching graph; the returned
// graph-local node ID may change after graph loading or compaction.
//
// Wraps cgl_graph_node_uid.
func (view GraphTopo) NodeUid(node NodeId) (out GraphUid, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_uid C.cgl_graph_uid_t
	if err = check(C.cgl_graph_node_uid(h_recv, cNodeId(node), &o_uid)); err != nil {
		return
	}
	out = goGraphUid(o_uid)
	return
}

// NodeVisibilitySet sets the authored visibility of a node.
//
// Nodes are visible by default. Setting is_visible to 1 removes a hidden override; setting it to 0
// stores one in the native visibility layer. This attribute belongs to the graph and survives
// supported revision copies. It does not hide every occurrence of a different node that references
// this definition; use reference visibility for occurrence-specific control.
//
// Wraps cgl_graph_node_visibility_set.
func (view GraphTopo) NodeVisibilitySet(node NodeId, isVisible bool) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_graph_node_visibility_set(h_recv, cNodeId(node), C.int32_t(boolInt(isVisible)))); err != nil {
		return
	}
	return
}

// Nodes copies active graph nodes selected by a kind mask.
//
// Results are grouped in ascending cgl_node_kind_t order. Order within a kind is the native definition
// order and is stable while graph is not mutated. Removed nodes are omitted. A zero mask produces an
// empty result.
//
// Wraps cgl_graph_nodes.
func (view GraphTopo) Nodes(kindMask NodeKindMask) (out []NodeId, err error) {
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
	st := C.cgl_graph_nodes(h_recv, C.uint64_t(kindMask), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_nodes := make([]C.cgl_node_id_t, int(n_0))
	var p_nodes *C.cgl_node_id_t
	if len(b_nodes) > 0 {
		p_nodes = &b_nodes[0]
	}
	if err = check(C.cgl_graph_nodes(h_recv, C.uint64_t(kindMask), p_nodes, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_nodes) {
		b_nodes = b_nodes[:int(n_0)]
	}
	r_nodes := make([]NodeId, len(b_nodes))
	for i := range b_nodes {
		r_nodes[i] = goNodeId(b_nodes[i])
	}
	out = r_nodes
	return
}

// ObbGetTds returns a computed oriented bounding box for a node.
//
// The box is computed from the current graph state.
//
// Wraps cgl_graph_obb_get_tds.
func (view GraphTopo) ObbGetTds(node NodeId) (out GraphObb, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_obb C.cgl_graph_obb_t
	if err = check(C.cgl_graph_obb_get_tds(h_recv, cNodeId(node), &o_obb)); err != nil {
		return
	}
	out = goGraphObb(o_obb)
	return
}

// OccurrenceCount returns the number of active (non-removed) occurrences in the graph.
//
// Wraps cgl_graph_occurrence_count.
func (view GraphTopo) OccurrenceCount() (out uint, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_occurrence_count(h_recv, &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// ProductCount returns the number of active (non-removed) products in the graph.
//
// Wraps cgl_graph_product_count.
func (view GraphTopo) ProductCount() (out uint, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_product_count(h_recv, &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// RefFromUid resolves a durable reference UID to its current graph-local reference ID.
//
// The UID is scoped to a graph lineage. The caller must provide the matching graph. A valid UID that
// is absent or inactive in that graph returns CGL_NOT_FOUND.
//
// Wraps cgl_graph_ref_from_uid.
func (view GraphTopo) RefFromUid(uid GraphRefUid) (out RefId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_ref C.cgl_ref_id_t
	if err = check(C.cgl_graph_ref_from_uid(h_recv, cGraphRefUid(uid), &o_ref)); err != nil {
		return
	}
	out = goRefId(o_ref)
	return
}

// RefUid returns the durable UID of an active reference.
//
// UIDs are scoped to a graph lineage. Resolve a UID only against the matching graph; the returned
// graph-local reference ID may change after graph loading or compaction.
//
// Wraps cgl_graph_ref_uid.
func (view GraphTopo) RefUid(ref RefId) (out GraphRefUid, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_uid C.cgl_graph_ref_uid_t
	if err = check(C.cgl_graph_ref_uid(h_recv, cRefId(ref), &o_uid)); err != nil {
		return
	}
	out = goGraphRefUid(o_uid)
	return
}

// RefVisibilitySet sets the authored visibility of a topology or occurrence reference.
//
// References are visible by default. Setting is_visible to 1 removes a hidden override; setting it to
// 0 stores one in the native visibility layer. Reference visibility controls this particular use,
// leaving other uses of the same definition independent. It does not change node visibility.
//
// Wraps cgl_graph_ref_visibility_set.
func (view GraphTopo) RefVisibilitySet(ref RefId, isVisible bool) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_graph_ref_visibility_set(h_recv, cRefId(ref), C.int32_t(boolInt(isVisible)))); err != nil {
		return
	}
	return
}

// Refs copies active graph references selected by a reference-kind mask.
//
// Results are grouped in ascending cgl_ref_kind_t order. Order within a kind is the native reference-
// table order and is stable while graph is not mutated. Removed references are omitted.
//
// Wraps cgl_graph_refs.
func (view GraphTopo) Refs(refKindMask RefKindMask) (out []RefId, err error) {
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
	st := C.cgl_graph_refs(h_recv, C.uint64_t(refKindMask), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_refs := make([]C.cgl_ref_id_t, int(n_0))
	var p_refs *C.cgl_ref_id_t
	if len(b_refs) > 0 {
		p_refs = &b_refs[0]
	}
	if err = check(C.cgl_graph_refs(h_recv, C.uint64_t(refKindMask), p_refs, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_refs) {
		b_refs = b_refs[:int(n_0)]
	}
	r_refs := make([]RefId, len(b_refs))
	for i := range b_refs {
		r_refs[i] = goRefId(b_refs[i])
	}
	out = r_refs
	return
}

// ColorCount reads the active count of one captured color collection in constant time.
//
// Use this optional query once when a total is needed for a paged traversal. It does not decode
// records or allocate a result array.
//
// Wraps cgl_graph_revision_color_count.
func (recv *GraphRevision) ColorCount(collection GraphGuid) (out uint, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("revision")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_revision_color_count(h_recv, cGraphGuid(collection), &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// ColorGet copies one color by its complete durable key without restoring a graph.
//
// Wraps cgl_graph_revision_color_get.
func (recv *GraphRevision) ColorGet(key SupplementalKey) (out ColorRgba, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("revision")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_key := cSupplementalKey(key)
	var o_color C.cgl_color_rgba_t
	if err = check(C.cgl_graph_revision_color_get(h_recv, &v_key, &o_color)); err != nil {
		return
	}
	out = goColorRgba(o_color)
	return
}

// ColorItems copies a bounded window of color definitions in increasing native counter order.
//
// Advance offset by the returned count. Fewer than limit rows, including an empty result at the end,
// finish the scan.
//
// Wraps cgl_graph_revision_color_items.
func (recv *GraphRevision) ColorItems(collection GraphGuid, offset uint, limit uint) (out []GraphColorItem, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("revision")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_graph_revision_color_items(h_recv, cGraphGuid(collection), C.size_t(offset), C.size_t(limit), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_items := make([]C.cgl_graph_color_item_t, int(n_0))
	var p_items *C.cgl_graph_color_item_t
	if len(b_items) > 0 {
		p_items = &b_items[0]
	}
	if err = check(C.cgl_graph_revision_color_items(h_recv, cGraphGuid(collection), C.size_t(offset), C.size_t(limit), p_items, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_items) {
		b_items = b_items[:int(n_0)]
	}
	r_items := make([]GraphColorItem, len(b_items))
	for i := range b_items {
		r_items[i] = goGraphColorItem(b_items[i])
	}
	out = r_items
	return
}

// GraphRevisionColorOwnersResult holds the results of ColorOwners.
type GraphRevisionColorOwnersResult struct {
	Topology    []GraphItemUid
	Supplements []SupplementalKey
}

// ColorOwners copies distinct authored assignment owners of one exact captured color.
//
// Repeated channels and style roles collapse per owner. Disabled fields and masked assignments remain
// authored uses. No inheritance, geometry projection, placement or topology restoration is performed.
// Graph UIDs belong to this revision's lineage. Supplemental keys retain complete collection
// identities. Topology owners follow native owner order; supplemental owners follow the first matching
// style in captured component/counter order.
//
// Wraps cgl_graph_revision_color_owners.
func (recv *GraphRevision) ColorOwners(key SupplementalKey) (out GraphRevisionColorOwnersResult, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("revision")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_key := cSupplementalKey(key)
	var n_0 C.size_t
	var n_1 C.size_t
	st := C.cgl_graph_revision_color_owners(h_recv, &v_key, nil, 0, &n_0, nil, 0, &n_1)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_topology := make([]C.cgl_graph_item_uid_t, int(n_0))
	var p_topology *C.cgl_graph_item_uid_t
	if len(b_topology) > 0 {
		p_topology = &b_topology[0]
	}
	b_supplements := make([]C.cgl_supplemental_key_t, int(n_1))
	var p_supplements *C.cgl_supplemental_key_t
	if len(b_supplements) > 0 {
		p_supplements = &b_supplements[0]
	}
	if err = check(C.cgl_graph_revision_color_owners(h_recv, &v_key, p_topology, n_0, &n_0, p_supplements, n_1, &n_1)); err != nil {
		return
	}
	if int(n_0) < len(b_topology) {
		b_topology = b_topology[:int(n_0)]
	}
	r_topology := make([]GraphItemUid, len(b_topology))
	for i := range b_topology {
		r_topology[i] = goGraphItemUid(b_topology[i])
	}
	if int(n_1) < len(b_supplements) {
		b_supplements = b_supplements[:int(n_1)]
	}
	r_supplements := make([]SupplementalKey, len(b_supplements))
	for i := range b_supplements {
		r_supplements[i] = goSupplementalKey(b_supplements[i])
	}
	out = GraphRevisionColorOwnersResult{
		Topology:    r_topology,
		Supplements: r_supplements,
	}
	return
}

// Components copies captured component descriptors in native revision order.
//
// This reads retained metadata without restoring a graph, encoding components, computing hashes or
// decoding stored values. Later graph edits do not change it.
//
// Wraps cgl_graph_revision_components.
func (recv *GraphRevision) Components() (out []GraphComponentInfo, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("revision")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_graph_revision_components(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_components := make([]C.cgl_graph_component_info_t, int(n_0))
	var p_components *C.cgl_graph_component_info_t
	if len(b_components) > 0 {
		p_components = &b_components[0]
	}
	if err = check(C.cgl_graph_revision_components(h_recv, p_components, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_components) {
		b_components = b_components[:int(n_0)]
	}
	r_components := make([]GraphComponentInfo, len(b_components))
	for i := range b_components {
		r_components[i] = goGraphComponentInfo(b_components[i])
	}
	out = r_components
	return
}

// Copy copies a revision to a separately owned mutable graph.
//
// Editing the copy cannot change the revision or other copies. To keep an edit, capture the edited
// graph with cgl_graph_revision_create; to discard it, release that graph. IDs are graph-local and
// must be obtained from each copy.
//
// Wraps cgl_graph_revision_copy.
func (recv *GraphRevision) Copy() (out *Graph, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("revision")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_graph *C.cgl_graph_t
	if err = check(C.cgl_graph_revision_copy(h_recv, &o_graph)); err != nil {
		return
	}
	out = adoptGraph(o_graph)
	return
}

// RevisionCreate captures the graph as an immutable native revision.
//
// A revision retains persistent topology, geometry, and registered revision components independently
// of later changes to graph. Transient caches are rebuilt when needed. The graph must satisfy native
// revision validation.
//
// Wraps cgl_graph_revision_create.
func (view GraphTopo) RevisionCreate() (out *GraphRevision, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_revision *C.cgl_graph_revision_t
	if err = check(C.cgl_graph_revision_create(h_recv, &o_revision)); err != nil {
		return
	}
	out = adoptGraphRevision(o_revision)
	return
}

// DiffCreate compares two immutable revisions from the same graph lineage.
//
// The result owns a copy of every field of the native revision difference and remains valid
// independently of either input revision. It is directional: the base is compared to the result
// revision.
//
// Wraps cgl_graph_revision_diff_create.
func (recv *GraphRevision) DiffCreate(result *GraphRevision) (out *GraphRevisionDiff, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("base")
		return
	}
	h_result := result.handle()
	if h_result == nil {
		err = errClosed("result")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	defer runtime.KeepAlive(result)
	var o_diff *C.cgl_graph_revision_diff_t
	if err = check(C.cgl_graph_revision_diff_create(h_recv, h_result, &o_diff)); err != nil {
		return
	}
	out = adoptGraphRevisionDiff(o_diff)
	return
}

// HeaderChanged reports whether the graph header differs between the two revisions.
//
// A header-only edit has no node, reference, root or layer change, so this is its only trace.
//
// Wraps cgl_graph_revision_diff_header_changed.
func (recv *GraphRevisionDiff) HeaderChanged() (out int32, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("diff")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_changed C.int32_t
	if err = check(C.cgl_graph_revision_diff_header_changed(h_recv, &o_changed)); err != nil {
		return
	}
	out = int32(o_changed)
	return
}

// Layers copies changed persistent layer GUIDs in native difference order.
//
// GUID bytes use canonical UUID field order. An undersized output is not modified.
//
// Wraps cgl_graph_revision_diff_layers.
func (recv *GraphRevisionDiff) Layers() (out []GraphGuid, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("diff")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_graph_revision_diff_layers(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_guids := make([]C.cgl_graph_guid_t, int(n_0))
	var p_guids *C.cgl_graph_guid_t
	if len(b_guids) > 0 {
		p_guids = &b_guids[0]
	}
	if err = check(C.cgl_graph_revision_diff_layers(h_recv, p_guids, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_guids) {
		b_guids = b_guids[:int(n_0)]
	}
	r_guids := make([]GraphGuid, len(b_guids))
	for i := range b_guids {
		r_guids[i] = goGraphGuid(b_guids[i])
	}
	out = r_guids
	return
}

// LocalIds copies local-ID diagnostic mappings in native difference order.
//
// An undersized output is not modified. Local IDs address items in the result revision.
//
// Wraps cgl_graph_revision_diff_local_ids.
func (recv *GraphRevisionDiff) LocalIds() (out []GraphLocalIdRemap, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("diff")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_graph_revision_diff_local_ids(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_remaps := make([]C.cgl_graph_local_id_remap_t, int(n_0))
	var p_remaps *C.cgl_graph_local_id_remap_t
	if len(b_remaps) > 0 {
		p_remaps = &b_remaps[0]
	}
	if err = check(C.cgl_graph_revision_diff_local_ids(h_recv, p_remaps, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_remaps) {
		b_remaps = b_remaps[:int(n_0)]
	}
	r_remaps := make([]GraphLocalIdRemap, len(b_remaps))
	for i := range b_remaps {
		r_remaps[i] = goGraphLocalIdRemap(b_remaps[i])
	}
	out = r_remaps
	return
}

// NodeUids copies one created, modified, or removed node UID array from a difference.
//
// An undersized buffer is not modified.
//
// Wraps cgl_graph_revision_diff_node_uids.
func (recv *GraphRevisionDiff) NodeUids(kind GraphChangeKind) (out []GraphUid, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("diff")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_graph_revision_diff_node_uids(h_recv, C.cgl_graph_change_kind_t(kind), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_uids := make([]C.cgl_graph_uid_t, int(n_0))
	var p_uids *C.cgl_graph_uid_t
	if len(b_uids) > 0 {
		p_uids = &b_uids[0]
	}
	if err = check(C.cgl_graph_revision_diff_node_uids(h_recv, C.cgl_graph_change_kind_t(kind), p_uids, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_uids) {
		b_uids = b_uids[:int(n_0)]
	}
	r_uids := make([]GraphUid, len(b_uids))
	for i := range b_uids {
		r_uids[i] = goGraphUid(b_uids[i])
	}
	out = r_uids
	return
}

// RefUids copies one created, modified, or removed reference UID array.
//
// An undersized output is not modified.
//
// Wraps cgl_graph_revision_diff_ref_uids.
func (recv *GraphRevisionDiff) RefUids(kind GraphChangeKind) (out []GraphRefUid, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("diff")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_graph_revision_diff_ref_uids(h_recv, C.cgl_graph_change_kind_t(kind), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_uids := make([]C.cgl_graph_ref_uid_t, int(n_0))
	var p_uids *C.cgl_graph_ref_uid_t
	if len(b_uids) > 0 {
		p_uids = &b_uids[0]
	}
	if err = check(C.cgl_graph_revision_diff_ref_uids(h_recv, C.cgl_graph_change_kind_t(kind), p_uids, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_uids) {
		b_uids = b_uids[:int(n_0)]
	}
	r_uids := make([]GraphRefUid, len(b_uids))
	for i := range b_uids {
		r_uids[i] = goGraphRefUid(b_uids[i])
	}
	out = r_uids
	return
}

// Roots copies product-root membership changes in native difference order.
//
// An undersized output is not modified.
//
// Wraps cgl_graph_revision_diff_roots.
func (recv *GraphRevisionDiff) Roots() (out []GraphRootChange, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("diff")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_graph_revision_diff_roots(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_changes := make([]C.cgl_graph_root_change_t, int(n_0))
	var p_changes *C.cgl_graph_root_change_t
	if len(b_changes) > 0 {
		p_changes = &b_changes[0]
	}
	if err = check(C.cgl_graph_revision_diff_roots(h_recv, p_changes, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_changes) {
		b_changes = b_changes[:int(n_0)]
	}
	r_changes := make([]GraphRootChange, len(b_changes))
	for i := range b_changes {
		r_changes[i] = goGraphRootChange(b_changes[i])
	}
	out = r_changes
	return
}

// Supplements copies changed supplemental-store GUIDs in native difference order.
//
// GUID bytes use canonical UUID field order. An undersized output is not modified.
//
// Wraps cgl_graph_revision_diff_supplements.
func (recv *GraphRevisionDiff) Supplements() (out []GraphGuid, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("diff")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_graph_revision_diff_supplements(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_guids := make([]C.cgl_graph_guid_t, int(n_0))
	var p_guids *C.cgl_graph_guid_t
	if len(b_guids) > 0 {
		p_guids = &b_guids[0]
	}
	if err = check(C.cgl_graph_revision_diff_supplements(h_recv, p_guids, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_guids) {
		b_guids = b_guids[:int(n_0)]
	}
	r_guids := make([]GraphGuid, len(b_guids))
	for i := range b_guids {
		r_guids[i] = goGraphGuid(b_guids[i])
	}
	out = r_guids
	return
}

// UsageLinks copies changed usage links in native difference order.
//
// An undersized output is not modified.
//
// Wraps cgl_graph_revision_diff_usage_links.
func (recv *GraphRevisionDiff) UsageLinks() (out []GraphUsageLinkChange, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("diff")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_graph_revision_diff_usage_links(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_changes := make([]C.cgl_graph_usage_link_change_t, int(n_0))
	var p_changes *C.cgl_graph_usage_link_change_t
	if len(b_changes) > 0 {
		p_changes = &b_changes[0]
	}
	if err = check(C.cgl_graph_revision_diff_usage_links(h_recv, p_changes, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_changes) {
		b_changes = b_changes[:int(n_0)]
	}
	r_changes := make([]GraphUsageLinkChange, len(b_changes))
	for i := range b_changes {
		r_changes[i] = goGraphUsageLinkChange(b_changes[i])
	}
	out = r_changes
	return
}

// NameGet copies a node or reference name from an immutable revision as UTF-8.
//
// The item UID belongs to the revision's graph lineage. No graph is restored. A stored empty name
// succeeds; a missing name returns NOT_FOUND.
//
// Wraps cgl_graph_revision_name_get.
func (recv *GraphRevision) NameGet(item GraphItemUid) (out string, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("revision")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var n_0 C.size_t
	st := C.cgl_graph_revision_name_get(h_recv, cGraphItemUid(item), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_name := make([]byte, int(n_0))
	var p_name *C.char
	if len(b_name) > 0 {
		p_name = (*C.char)(unsafe.Pointer(&b_name[0]))
	}
	if err = check(C.cgl_graph_revision_name_get(h_recv, cGraphItemUid(item), p_name, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_name) {
		b_name = b_name[:int(n_0)]
	}
	var r_name string
	if len(b_name) > 0 {
		r_name = string(b_name[:len(b_name)-1])
	}
	out = r_name
	return
}

// SemanticHash copies the immutable revision's semantic hash.
//
// The hash covers authored graph state and excludes storage layout. Equal values mean the captured
// semantic state is unchanged.
//
// Wraps cgl_graph_revision_semantic_hash.
func (recv *GraphRevision) SemanticHash() (out RevisionHash, err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("revision")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_hash C.cgl_revision_hash_t
	if err = check(C.cgl_graph_revision_semantic_hash(h_recv, &o_hash)); err != nil {
		return
	}
	out = goRevisionHash(o_hash)
	return
}

// RootProducts copies all active root products.
//
// Root products are the document roots: products not referenced by any active occurrence that were
// added with cgl_topo_append_document_root.
//
// Wraps cgl_graph_root_products.
func (view GraphTopo) RootProducts() (out []NodeId, err error) {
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
	st := C.cgl_graph_root_products(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_root_products := make([]C.cgl_node_id_t, int(n_0))
	var p_root_products *C.cgl_node_id_t
	if len(b_root_products) > 0 {
		p_root_products = &b_root_products[0]
	}
	if err = check(C.cgl_graph_root_products(h_recv, p_root_products, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_root_products) {
		b_root_products = b_root_products[:int(n_0)]
	}
	r_root_products := make([]NodeId, len(b_root_products))
	for i := range b_root_products {
		r_root_products[i] = goNodeId(b_root_products[i])
	}
	out = r_root_products
	return
}

// ShellCount returns the number of active (non-removed) shells in the graph.
//
// Wraps cgl_graph_shell_count.
func (view GraphTopo) ShellCount() (out uint, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_shell_count(h_recv, &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// SolidCount returns the number of active (non-removed) solids in the graph.
//
// Wraps cgl_graph_solid_count.
func (view GraphTopo) SolidCount() (out uint, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_solid_count(h_recv, &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// GraphUnitsGetResult holds the results of UnitsGet.
type GraphUnitsGetResult struct {
	// Receives the unit state.
	State UnitState
	// Receives the scale to meters, or zero for unknown/mixed units.
	LengthUnitToMeter float64
}

// UnitsGet reads the native document length-unit context in one call. An unset graph reports unknown
// units and zero scale. No meter default is inferred.
//
// Wraps cgl_graph_units_get.
func (view GraphTopo) UnitsGet() (out GraphUnitsGetResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_state C.cgl_unit_state_t
	var o_length_unit_to_meter C.double
	if err = check(C.cgl_graph_units_get(h_recv, &o_state, &o_length_unit_to_meter)); err != nil {
		return
	}
	out = GraphUnitsGetResult{
		State:             UnitState(o_state),
		LengthUnitToMeter: float64(o_length_unit_to_meter),
	}
	return
}

// UnitsSet sets the native document length-unit context without scaling geometry. Units are retained
// by native graph copies, revisions, snapshots, and packages.
//
// Wraps cgl_graph_units_set.
func (view GraphTopo) UnitsSet(state UnitState, lengthUnitToMeter float64) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_graph_units_set(h_recv, C.cgl_unit_state_t(state), C.double(lengthUnitToMeter))); err != nil {
		return
	}
	return
}

// VertexCount returns the number of active (non-removed) vertices in the graph.
//
// Wraps cgl_graph_vertex_count.
func (view GraphTopo) VertexCount() (out uint, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_vertex_count(h_recv, &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// WireCount returns the number of active (non-removed) wires in the graph.
//
// Wraps cgl_graph_wire_count.
func (view GraphTopo) WireCount() (out uint, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.size_t
	if err = check(C.cgl_graph_wire_count(h_recv, &o_count)); err != nil {
		return
	}
	out = uint(o_count)
	return
}

// HlrSpans copies the visible and hidden spans of the edges under a root.
//
// Edges of the root are split at every visibility change, so each span is wholly visible or wholly
// hidden for the given viewing direction. Spans are ordered by edge in first-use traversal order, then
// by parameter. An edge placed several times gives one group per placement. A span whose chord is not
// longer than linear_tolerance, such as the strip around a silhouette vertex, is merged into its
// neighbor, so no span is shorter than the tolerance unless it is the whole edge. Edges that are not
// classified (edges between faces on the same surface, when ignore_same_domain is 1) give no span.
// Faces occlude; silhouette curves of curved faces are not reported.
//
// The fill writes whole records, so the caller need not initialize them. Do not modify the graph
// between the two calls.
//
// Wraps cgl_topo_hlr_spans.
func (view GraphTopo) HlrSpans(options *TopoHlrSpanOptions) (out []TopoHlrSpan, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_topo_hlr_span_options_t
	if options != nil {
		v_options = cTopoHlrSpanOptions(*options)
	} else {
		C.cgl_topo_hlr_span_options_init(&v_options)
	}
	p_options := &v_options
	var n_0 C.size_t
	st := C.cgl_topo_hlr_spans(h_recv, p_options, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_spans := make([]C.cgl_topo_hlr_span_t, int(n_0))
	var p_spans *C.cgl_topo_hlr_span_t
	if len(b_spans) > 0 {
		p_spans = &b_spans[0]
	}
	if err = check(C.cgl_topo_hlr_spans(h_recv, p_options, p_spans, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_spans) {
		b_spans = b_spans[:int(n_0)]
	}
	r_spans := make([]TopoHlrSpan, len(b_spans))
	for i := range b_spans {
		r_spans[i] = goTopoHlrSpan(b_spans[i])
	}
	out = r_spans
	return
}

// IntersectFaces intersects two faces of one graph and keeps the resulting curves.
//
// The faces are face definition nodes found below root (any node whose subtree reaches each face
// exactly once) and are placed by the placements of that subtree; to place a face explicitly,
// transform it first. Each result segment is a new 3D curve in the root's coordinates and each branch
// a new face curve; both are added to the graph as geometry, so this call mutates the graph. Read the
// vertex, branch and segment lists with the copy functions below. They stay available until the next
// call on this graph and are not copied to another graph. Faces that do not meet give success, a
// complete result and zero segments.
//
// Wraps cgl_topo_intersect_faces.
func (view GraphTopo) IntersectFaces(root NodeId, firstFace NodeId, secondFace NodeId, options *TopoFaceIntersectionOptions) (out TopoFaceIntersectionResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_topo_face_intersection_options_t
	var p_options *C.cgl_topo_face_intersection_options_t
	if options != nil {
		v_options = cTopoFaceIntersectionOptions(*options)
		p_options = &v_options
	}
	var o_result C.cgl_topo_face_intersection_result_t
	C.cgl_topo_face_intersection_result_init(&o_result)
	if err = check(C.cgl_topo_intersect_faces(h_recv, cNodeId(root), cNodeId(firstFace), cNodeId(secondFace), p_options, &o_result)); err != nil {
		return
	}
	out = goTopoFaceIntersectionResult(o_result)
	return
}

// IoOdeReadResult holds the results of TopoIoOdeRead.
type IoOdeReadResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the first root product of the graph. Without products it receives the first top-level definition (one without parents) of the highest kind present, so a graph holding only a solid reports that solid. For an empty graph it receives CGL_NODE_ID_INVALID. All root products: cgl_graph_root_products.
	Root NodeId
	// Receives the detected kind on success.
	Kind IoOdeKind
}

// TopoIoOdeRead reads a file, package directory or revision snapshot into a new graph.
//
// A folder is a package whatever its name. A manifest.json or .obe part path selects the package
// folder that contains it. Any other file is read by content as a single-file ODE, and otherwise as a
// revision snapshot. A patch file needs its base: use cgl_io_ode_read_patch. A ZIP-packed package is
// detected by its signature and not supported; extract it first. Query the loaded graph for its roots;
// IDs from another graph must not be reused.
//
// Wraps cgl_io_ode_read.
func TopoIoOdeRead(path string, options *IoOdeReadOptions) (out IoOdeReadResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	s_path := ar.str(path)
	var v_options C.cgl_io_ode_read_options_t
	var p_options *C.cgl_io_ode_read_options_t
	if options != nil {
		v_options = cIoOdeReadOptions(*options)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	var o_kind C.cgl_io_ode_kind_t
	if err = check(C.cgl_io_ode_read(s_path, p_options, &o_graph, &o_root, &o_kind)); err != nil {
		return
	}
	out = IoOdeReadResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
		Kind:  IoOdeKind(o_kind),
	}
	return
}

// IoOdeReadMemoryResult holds the results of TopoIoOdeReadMemory.
type IoOdeReadMemoryResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// As cgl_io_ode_read.
	Root NodeId
	// FILE or SNAPSHOT on success.
	Kind IoOdeKind
}

// TopoIoOdeReadMemory reads a single-file ODE or snapshot from memory into a new graph.
//
// Packages are folders and cannot be read from memory. Otherwise as cgl_io_ode_read.
//
// Wraps cgl_io_ode_read_memory.
func TopoIoOdeReadMemory(data []uint8, options *IoOdeReadOptions) (out IoOdeReadMemoryResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	var p_data *C.uint8_t
	if len(data) > 0 {
		p_data = (*C.uint8_t)(unsafe.Pointer(&data[0]))
	}
	var v_options C.cgl_io_ode_read_options_t
	var p_options *C.cgl_io_ode_read_options_t
	if options != nil {
		v_options = cIoOdeReadOptions(*options)
		p_options = &v_options
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	var o_kind C.cgl_io_ode_kind_t
	if err = check(C.cgl_io_ode_read_memory(p_data, C.size_t(len(data)), p_options, &o_graph, &o_root, &o_kind)); err != nil {
		return
	}
	out = IoOdeReadMemoryResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
		Kind:  IoOdeKind(o_kind),
	}
	return
}

// IoOdeReadPatchResult holds the results of TopoIoOdeReadPatch.
type IoOdeReadPatchResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// First root as for cgl_io_ode_read.
	Root NodeId
}

// TopoIoOdeReadPatch applies a patch to its base snapshot and loads the resulting revision into a new
// graph.
//
// The patch must have been written against exactly the base snapshot. Patch files cannot be read by
// cgl_io_ode_read. IDs from another graph must not be reused.
//
// Wraps cgl_io_ode_read_patch.
func TopoIoOdeReadPatch(patchPath string, baseSnapshotPath *string) (out IoOdeReadPatchResult, err error) {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	ar := &arena{}
	defer ar.release()
	s_patchPath := ar.str(patchPath)
	var s_baseSnapshotPath *C.char
	if baseSnapshotPath != nil {
		s_baseSnapshotPath = ar.str(*baseSnapshotPath)
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_io_ode_read_patch(s_patchPath, s_baseSnapshotPath, &o_graph, &o_root)); err != nil {
		return
	}
	out = IoOdeReadPatchResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
	}
	return
}

// IoOdeWrite writes a graph as an ODE file or package.
//
// A single file excludes names, colors, transient caches and revision history. A package additionally
// keeps names, colors and PMI definitions with their targets. An existing file may be overwritten; a
// failure can leave a partial file.
//
// Wraps cgl_io_ode_write.
func (view GraphTopo) IoOdeWrite(path string, options *IoOdeWriteOptions) (err error) {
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
	var v_options C.cgl_io_ode_write_options_t
	var p_options *C.cgl_io_ode_write_options_t
	if options != nil {
		v_options = cIoOdeWriteOptions(*options)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	if err = check(C.cgl_io_ode_write(h_recv, s_path, p_options)); err != nil {
		return
	}
	return
}

// IoOdeWriteMemory writes a graph as a single-file ODE.
//
// Wraps cgl_io_ode_write_memory.
func (view GraphTopo) IoOdeWriteMemory(options *IoOdeWriteOptions) (out []uint8, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_io_ode_write_options_t
	var p_options *C.cgl_io_ode_write_options_t
	if options != nil {
		v_options = cIoOdeWriteOptions(*options)
		p_options = &v_options
	}
	var n_0 C.size_t
	st := C.cgl_io_ode_write_memory(h_recv, p_options, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_data := make([]uint8, int(n_0))
	var p_data *C.uint8_t
	if len(b_data) > 0 {
		p_data = (*C.uint8_t)(unsafe.Pointer(&b_data[0]))
	}
	if err = check(C.cgl_io_ode_write_memory(h_recv, p_options, p_data, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_data) {
		b_data = b_data[:int(n_0)]
	}
	out = b_data
	return
}

// IoOdeWritePatch writes a revision as changed pages against an optional base snapshot.
//
// The base snapshot must be the one this revision derives from.
//
// Wraps cgl_io_ode_write_patch.
func (recv *GraphRevision) IoOdeWritePatch(patchPath string, baseSnapshotPath *string) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("revision")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	s_patchPath := ar.str(patchPath)
	var s_baseSnapshotPath *C.char
	if baseSnapshotPath != nil {
		s_baseSnapshotPath = ar.str(*baseSnapshotPath)
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	if err = check(C.cgl_io_ode_write_patch(h_recv, s_patchPath, s_baseSnapshotPath)); err != nil {
		return
	}
	return
}

// IoOdeWriteRevision writes an immutable revision as an ODE file or package.
//
// Content and kind follow cgl_io_ode_write. The revision is unchanged.
//
// Wraps cgl_io_ode_write_revision.
func (recv *GraphRevision) IoOdeWriteRevision(path string, options *IoOdeWriteOptions) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("revision")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	s_path := ar.str(path)
	var v_options C.cgl_io_ode_write_options_t
	var p_options *C.cgl_io_ode_write_options_t
	if options != nil {
		v_options = cIoOdeWriteOptions(*options)
		p_options = &v_options
	}
	if ar.err != nil {
		err = ar.err
		return
	}
	if err = check(C.cgl_io_ode_write_revision(h_recv, s_path, p_options)); err != nil {
		return
	}
	return
}

// IoOdeWriteSnapshot writes an immutable revision as a self-contained revision snapshot file.
//
// The snapshot can be loaded with cgl_io_ode_read (detected as CGL_IO_ODE_KIND_SNAPSHOT) and used as
// the base snapshot for cgl_io_ode_write_patch and cgl_io_ode_read_patch. Later edits to the source
// graph cannot affect the written revision.
//
// Wraps cgl_io_ode_write_snapshot.
func (recv *GraphRevision) IoOdeWriteSnapshot(path string) (err error) {
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("revision")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	ar := &arena{}
	defer ar.release()
	s_path := ar.str(path)
	if ar.err != nil {
		err = ar.err
		return
	}
	if err = check(C.cgl_io_ode_write_snapshot(h_recv, s_path)); err != nil {
		return
	}
	return
}

// LinkProduct places a child under a product and returns the new occurrence reference.
//
// Creates an occurrence whose child is child and a reference from parent_product to it carrying
// placement. The placement belongs to the returned occurrence reference. Linking the same child again
// creates another occurrence and reference.
//
// Wraps cgl_topo_link_product.
func (view GraphTopo) LinkProduct(parentProduct NodeId, child NodeId, placement Transform3) (out RefId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_ref C.cgl_ref_id_t
	if err = check(C.cgl_topo_link_product(h_recv, cNodeId(parentProduct), cNodeId(child), cTransform3(placement), &o_ref)); err != nil {
		return
	}
	out = goRefId(o_ref)
	return
}

// LoopCoedgeCount returns the number of coedges in a loop.
//
// Wraps cgl_topo_loop_coedge_count.
func (view GraphTopo) LoopCoedgeCount(loop NodeId) (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.uint32_t
	if err = check(C.cgl_topo_loop_coedge_count(h_recv, cNodeId(loop), &o_count)); err != nil {
		return
	}
	out = uint32(o_count)
	return
}

// LoopFaceOf returns the face a loop belongs to.
//
// Wraps cgl_topo_loop_face_of.
func (view GraphTopo) LoopFaceOf(loop NodeId) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_face C.cgl_node_id_t
	if err = check(C.cgl_topo_loop_face_of(h_recv, cNodeId(loop), &o_face)); err != nil {
		return
	}
	out = goNodeId(o_face)
	return
}

// LoopIsClosed returns whether a loop is topologically closed.
//
// Wraps cgl_topo_loop_is_closed.
func (view GraphTopo) LoopIsClosed(loop NodeId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_closed C.int32_t
	if err = check(C.cgl_topo_loop_is_closed(h_recv, cNodeId(loop), &o_is_closed)); err != nil {
		return
	}
	out = (o_is_closed != 0)
	return
}

// LoopView copies loop scalar data into view.
//
// Wraps cgl_topo_loop_view.
func (view GraphTopo) LoopView(loop NodeId) (out LoopView, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_view C.cgl_loop_view_t
	C.cgl_loop_view_init(&o_view)
	if err = check(C.cgl_topo_loop_view(h_recv, cNodeId(loop), &o_view)); err != nil {
		return
	}
	out = goLoopView(o_view)
	return
}

// LoopsOfFace copies the active loops directly owned by a face.
//
// Wraps cgl_topo_loops_of_face.
func (view GraphTopo) LoopsOfFace(face NodeId) (out []NodeId, err error) {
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
	st := C.cgl_topo_loops_of_face(h_recv, cNodeId(face), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_loops := make([]C.cgl_node_id_t, int(n_0))
	var p_loops *C.cgl_node_id_t
	if len(b_loops) > 0 {
		p_loops = &b_loops[0]
	}
	if err = check(C.cgl_topo_loops_of_face(h_recv, cNodeId(face), p_loops, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_loops) {
		b_loops = b_loops[:int(n_0)]
	}
	r_loops := make([]NodeId, len(b_loops))
	for i := range b_loops {
		r_loops[i] = goNodeId(b_loops[i])
	}
	out = r_loops
	return
}

// MakeCoedge creates a detached face edge use with explicit pcurve parameters.
//
// Attach it to a loop before using it in a completed face.
//
// Wraps cgl_topo_make_coedge.
func (view GraphTopo) MakeCoedge(edge NodeId, pcurveId Curve2dId, first float64, last float64, orientation Orientation) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_coedge C.cgl_node_id_t
	if err = check(C.cgl_topo_make_coedge(h_recv, cNodeId(edge), cCurve2dId(pcurveId), C.double(first), C.double(last), C.cgl_orientation_t(orientation), &o_coedge)); err != nil {
		return
	}
	out = goNodeId(o_coedge)
	return
}

// MakeCompound creates a compound in the graph from a span of mixed-kind (child, orientation) pairs.
//
// Wraps cgl_topo_make_compound.
func (view GraphTopo) MakeCompound(info *TopoMakeCompoundInfo) (out NodeId, err error) {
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
	var v_info C.cgl_topo_make_compound_info_t
	if info != nil {
		v_info = cTopoMakeCompoundInfo(*info, ar)
	} else {
		C.cgl_topo_make_compound_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_compound C.cgl_node_id_t
	if err = check(C.cgl_topo_make_compound(h_recv, p_info, &o_compound)); err != nil {
		return
	}
	out = goNodeId(o_compound)
	return
}

// MakeCompsolid creates a compsolid in the graph from a span of (solid, orientation) pairs.
//
// Wraps cgl_topo_make_compsolid.
func (view GraphTopo) MakeCompsolid(info *TopoMakeCompsolidInfo) (out NodeId, err error) {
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
	var v_info C.cgl_topo_make_compsolid_info_t
	if info != nil {
		v_info = cTopoMakeCompsolidInfo(*info, ar)
	} else {
		C.cgl_topo_make_compsolid_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_compsolid C.cgl_node_id_t
	if err = check(C.cgl_topo_make_compsolid(h_recv, p_info, &o_compsolid)); err != nil {
		return
	}
	out = goNodeId(o_compsolid)
	return
}

// MakeEdge creates an edge in the graph.
//
// Wraps cgl_topo_make_edge.
func (view GraphTopo) MakeEdge(info *TopoMakeEdgeInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_topo_make_edge_info_t
	if info != nil {
		v_info = cTopoMakeEdgeInfo(*info)
	} else {
		C.cgl_topo_make_edge_info_init(&v_info)
	}
	p_info := &v_info
	var o_edge C.cgl_node_id_t
	if err = check(C.cgl_topo_make_edge(h_recv, p_info, &o_edge)); err != nil {
		return
	}
	out = goNodeId(o_edge)
	return
}

// MakeFace creates a face in the graph from a surface, outer wire, and optional inner wires.
//
// Creates independent owned Loops and CoEdges sharing the input edges. The wires remain reusable.
// Inputs must describe simple closed boundaries in one bounded surface chart with a unique outer
// region and immediate holes. Stored 2D curves on the surface (pcurves) are projected from the 3D
// curves. Inputs without a usable 3D curve are rejected; use explicit coedge construction for supplied
// pcurves. On periodic surfaces the UV placements are made consistent. Region, boundary and curve-on-
// surface checks must accept the result. Ordinary region or boundary rejection retires the newly
// created Face, Loops and CoEdges; input wires, edge uses and geometry remain usable and the output is
// unchanged. Exceptions or rejected retirement can leave construction records in the supplied graph;
// use a private candidate and discard it on failure.
//
// An invalid outer_wire selects the natural bounds of the surface: the parameter rectangle of a finite
// surface patch, or the complete support of a closed surface (sphere, torus, closed spline) without
// boundary loops. The rectangle gets one boundary loop built from the four boundary iso-curves, which
// stay in the graph as geometry. Infinite surfaces, surfaces closed in one direction (cylinder, cone,
// partial torus) and boundary sides collapsed to a point are CGL_UNSUPPORTED; trim such a surface or
// supply wires.
//
// Wraps cgl_topo_make_face.
func (view GraphTopo) MakeFace(info *TopoMakeFaceInfo) (out NodeId, err error) {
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
	var v_info C.cgl_topo_make_face_info_t
	if info != nil {
		v_info = cTopoMakeFaceInfo(*info, ar)
	} else {
		C.cgl_topo_make_face_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_face C.cgl_node_id_t
	if err = check(C.cgl_topo_make_face(h_recv, p_info, &o_face)); err != nil {
		return
	}
	out = goNodeId(o_face)
	return
}

// MakeFaceFromWiresAuto creates a face by classifying candidate wires into outer and inner loops.
//
// Classification of the wires on the surface must establish one bounded outer region with immediate
// holes, independent of input order. Boundary checks must accept its orientation. The face owns
// independent Loops and CoEdges sharing the input edges; the original wires remain reusable. Inputs
// must be simple closed boundaries in one bounded surface chart. Failure handling is as for
// cgl_topo_make_face.
//
// Wraps cgl_topo_make_face_from_wires_auto.
func (view GraphTopo) MakeFaceFromWiresAuto(options *TopoMakeFaceFromWiresAutoOptions) (out NodeId, err error) {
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
	var v_options C.cgl_topo_make_face_from_wires_auto_options_t
	if options != nil {
		v_options = cTopoMakeFaceFromWiresAutoOptions(*options, ar)
	} else {
		C.cgl_topo_make_face_from_wires_auto_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_face C.cgl_node_id_t
	if err = check(C.cgl_topo_make_face_from_wires_auto(h_recv, p_options, &o_face)); err != nil {
		return
	}
	out = goNodeId(o_face)
	return
}

// TopoMakeFillingPatchTdsResult holds the results of MakeFillingPatchTds.
type TopoMakeFillingPatchTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the filling patch face root NodeId.
	Root NodeId
}

// MakeFillingPatchTds builds an N-side filling patch from edge, support-face, and point constraints.
//
// Output is a new graph; the input graph is not modified. Unlike cgl_topo_make_filling_tds, each edge
// may name a support Face for G1/G2 continuity, and extra 3D points can be added as surface
// constraints.
//
// Wraps cgl_topo_make_filling_patch_tds.
func (view GraphTopo) MakeFillingPatchTds(options *TopoFillingPatchOptions) (out TopoMakeFillingPatchTdsResult, err error) {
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
	var v_options C.cgl_topo_filling_patch_options_t
	if options != nil {
		v_options = cTopoFillingPatchOptions(*options, ar)
	} else {
		C.cgl_topo_filling_patch_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_topo_make_filling_patch_tds(h_recv, p_options, &o_graph, &o_root)); err != nil {
		return
	}
	out = TopoMakeFillingPatchTdsResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
	}
	return
}

// TopoMakeFillingTdsResult holds the results of MakeFillingTds.
type TopoMakeFillingTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the filling face root NodeId.
	Root NodeId
}

// MakeFillingTds builds an N-side filling face from ordered boundary edges.
//
// Output is a new graph; the input graph is not modified.
//
// Wraps cgl_topo_make_filling_tds.
func (view GraphTopo) MakeFillingTds(options *TopoFillingOptions) (out TopoMakeFillingTdsResult, err error) {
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
	var v_options C.cgl_topo_filling_options_t
	if options != nil {
		v_options = cTopoFillingOptions(*options, ar)
	} else {
		C.cgl_topo_filling_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_topo_make_filling_tds(h_recv, p_options, &o_graph, &o_root)); err != nil {
		return
	}
	out = TopoMakeFillingTdsResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
	}
	return
}

// MakeHlrProjectionTds projects a graph root with hidden-line removal.
//
// The output graph contains one root per non-empty requested category. Each category is an edge
// compound imported into the graph. The call fails with CGL_GEOMETRY_INVALID when every requested
// category is empty.
//
// Wraps cgl_topo_make_hlr_projection_tds.
func (view GraphTopo) MakeHlrProjectionTds(options *TopoHlrOptions) (out TopoHlrResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_topo_hlr_options_t
	if options != nil {
		v_options = cTopoHlrOptions(*options)
	} else {
		C.cgl_topo_hlr_options_init(&v_options)
	}
	p_options := &v_options
	var o_result C.cgl_topo_hlr_result_t
	C.cgl_topo_hlr_result_init(&o_result)
	if err = check(C.cgl_topo_make_hlr_projection_tds(h_recv, p_options, &o_result)); err != nil {
		return
	}
	out = goTopoHlrResult(o_result)
	return
}

// MakeLoop creates a detached loop from unattached coedges, in the given order.
//
// Wraps cgl_topo_make_loop.
func (view GraphTopo) MakeLoop(coedges []NodeId) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_coedges := make([]C.cgl_node_id_t, len(coedges))
	for i := range coedges {
		v_coedges[i] = cNodeId(coedges[i])
	}
	var p_coedges *C.cgl_node_id_t
	if len(v_coedges) > 0 {
		p_coedges = &v_coedges[0]
	}
	var o_loop C.cgl_node_id_t
	if err = check(C.cgl_topo_make_loop(h_recv, p_coedges, C.size_t(len(coedges)), &o_loop)); err != nil {
		return
	}
	out = goNodeId(o_loop)
	return
}

// TopoMakeOffsetFeaturesTdsResult holds the results of MakeOffsetFeaturesTds.
type TopoMakeOffsetFeaturesTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the offset result root NodeId.
	Root NodeId
}

// MakeOffsetFeaturesTds offsets selected features of options->root.
//
// Output is a new graph; the input graph is not modified. Each selected node may be a Face, Shell,
// Solid, CompSolid, or Compound. Non-face selections are expanded to their contained faces, and those
// faces receive selection_offset while unselected faces use base_offset.
//
// Wraps cgl_topo_make_offset_features_tds.
func (view GraphTopo) MakeOffsetFeaturesTds(options *TopoOffsetFeaturesOptions) (out TopoMakeOffsetFeaturesTdsResult, err error) {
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
	var v_options C.cgl_topo_offset_features_options_t
	if options != nil {
		v_options = cTopoOffsetFeaturesOptions(*options, ar)
	} else {
		C.cgl_topo_offset_features_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_topo_make_offset_features_tds(h_recv, p_options, &o_graph, &o_root)); err != nil {
		return
	}
	out = TopoMakeOffsetFeaturesTdsResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
	}
	return
}

// MakeProduct creates a product definition in the graph.
//
// When info->root is a valid node ID, the product wraps that topology root with info->placement. Use
// CGL_NODE_ID_INVALID to create an empty product with no shape root. Add the product to document roots
// explicitly with cgl_topo_append_document_root.
//
// Wraps cgl_topo_make_product.
func (view GraphTopo) MakeProduct(info *TopoMakeProductInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_topo_make_product_info_t
	if info != nil {
		v_info = cTopoMakeProductInfo(*info)
	} else {
		C.cgl_topo_make_product_info_init(&v_info)
	}
	p_info := &v_info
	var o_product C.cgl_node_id_t
	if err = check(C.cgl_topo_make_product(h_recv, p_info, &o_product)); err != nil {
		return
	}
	out = goNodeId(o_product)
	return
}

// MakeShell creates a shell in the graph from a span of (face, orientation) pairs.
//
// Wraps cgl_topo_make_shell.
func (view GraphTopo) MakeShell(info *TopoMakeShellInfo) (out NodeId, err error) {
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
	var v_info C.cgl_topo_make_shell_info_t
	if info != nil {
		v_info = cTopoMakeShellInfo(*info, ar)
	} else {
		C.cgl_topo_make_shell_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_shell C.cgl_node_id_t
	if err = check(C.cgl_topo_make_shell(h_recv, p_info, &o_shell)); err != nil {
		return
	}
	out = goNodeId(o_shell)
	return
}

// MakeSolid creates a solid in the graph from a span of (shell, orientation) pairs.
//
// Wraps cgl_topo_make_solid.
func (view GraphTopo) MakeSolid(info *TopoMakeSolidInfo) (out NodeId, err error) {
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
	var v_info C.cgl_topo_make_solid_info_t
	if info != nil {
		v_info = cTopoMakeSolidInfo(*info, ar)
	} else {
		C.cgl_topo_make_solid_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_solid C.cgl_node_id_t
	if err = check(C.cgl_topo_make_solid(h_recv, p_info, &o_solid)); err != nil {
		return
	}
	out = goNodeId(o_solid)
	return
}

// MakeVertex creates a vertex in the graph.
//
// Wraps cgl_topo_make_vertex.
func (view GraphTopo) MakeVertex(info *TopoMakeVertexInfo) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_topo_make_vertex_info_t
	if info != nil {
		v_info = cTopoMakeVertexInfo(*info)
	} else {
		C.cgl_topo_make_vertex_info_init(&v_info)
	}
	p_info := &v_info
	var o_vertex C.cgl_node_id_t
	if err = check(C.cgl_topo_make_vertex(h_recv, p_info, &o_vertex)); err != nil {
		return
	}
	out = goNodeId(o_vertex)
	return
}

// MakeWire creates a wire in the graph from an ordered span of (edge, orientation) pairs.
//
// Wraps cgl_topo_make_wire.
func (view GraphTopo) MakeWire(info *TopoMakeWireInfo) (out NodeId, err error) {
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
	var v_info C.cgl_topo_make_wire_info_t
	if info != nil {
		v_info = cTopoMakeWireInfo(*info, ar)
	} else {
		C.cgl_topo_make_wire_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_wire C.cgl_node_id_t
	if err = check(C.cgl_topo_make_wire(h_recv, p_info, &o_wire)); err != nil {
		return
	}
	out = goNodeId(o_wire)
	return
}

// TopoMirroredResult holds the results of Mirrored.
type TopoMirroredResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	Root  NodeId
}

// Mirrored creates a copy of the shape rooted at root mirrored across a plane.
//
// Output is a new graph; the input graph is not modified. The mirror plane passes through point with
// normal normal. The result is outward oriented, so a mirrored solid keeps its positive volume.
// Document units are kept as for cgl_topo_transformed.
//
// Wraps cgl_topo_mirrored.
func (view GraphTopo) Mirrored(root NodeId, point Point3, normal Direction3) (out TopoMirroredResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_topo_mirrored(h_recv, cNodeId(root), cPoint3(point), cDirection3(normal), &o_graph, &o_root)); err != nil {
		return
	}
	out = TopoMirroredResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
	}
	return
}

// TopoMirroredTdsResult holds the results of MirroredTds.
type TopoMirroredTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	Root  NodeId
}

// MirroredTds creates a mirrored copy of the shape rooted at root across a plane defined by point and
// normal.
//
// Output is a new graph; the input graph is not modified.
//
// Wraps cgl_topo_mirrored_tds.
func (view GraphTopo) MirroredTds(root NodeId, point Point3, normal Direction3) (out TopoMirroredTdsResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_topo_mirrored_tds(h_recv, cNodeId(root), cPoint3(point), cDirection3(normal), &o_graph, &o_root)); err != nil {
		return
	}
	out = TopoMirroredTdsResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
	}
	return
}

// OccurrenceSetChild changes the definition referenced by an occurrence.
//
// Preserves all occurrence references, placements and metadata. Every use of this occurrence
// definition sees the new child. The previous child remains active; the caller may remove it when no
// longer needed.
//
// Wraps cgl_topo_occurrence_set_child.
func (view GraphTopo) OccurrenceSetChild(occurrence NodeId, child NodeId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_occurrence_set_child(h_recv, cNodeId(occurrence), cNodeId(child))); err != nil {
		return
	}
	return
}

// OccurrencesOfProduct copies the active occurrences directly owned by a product.
//
// Wraps cgl_topo_occurrences_of_product.
func (view GraphTopo) OccurrencesOfProduct(product NodeId) (out []NodeId, err error) {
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
	st := C.cgl_topo_occurrences_of_product(h_recv, cNodeId(product), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_occurrences := make([]C.cgl_node_id_t, int(n_0))
	var p_occurrences *C.cgl_node_id_t
	if len(b_occurrences) > 0 {
		p_occurrences = &b_occurrences[0]
	}
	if err = check(C.cgl_topo_occurrences_of_product(h_recv, cNodeId(product), p_occurrences, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_occurrences) {
		b_occurrences = b_occurrences[:int(n_0)]
	}
	r_occurrences := make([]NodeId, len(b_occurrences))
	for i := range b_occurrences {
		r_occurrences[i] = goNodeId(b_occurrences[i])
	}
	out = r_occurrences
	return
}

// PairDistances computes the minimum distance for many placed node pairs in one call.
//
// Each request is a placed node pair: vertex, edge and face nodes are supports themselves; wire,
// shell, solid, compound, product and occurrence nodes include every descendant; a placement applies
// on top of placements below its node; no assembly path is inferred. All requests use the same
// options. Graph-owned spatial indexes are built once and reused across the batch. A request that
// cannot be answered sets its row status ( CGL_NOT_FOUND for an invalid or removed node,
// CGL_INVALID_ARGUMENT for a non-similarity placement, CGL_GEOMETRY_INVALID when native evaluation did
// not finish) and does not fail the call. All count rows are written.
//
// Wraps cgl_topo_pair_distances.
func (view GraphTopo) PairDistances(requests []TopoDistanceRequest, options *TopoDistanceOptions) (out []TopoPairDistanceRow, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_requests := make([]C.cgl_topo_distance_request_t, len(requests))
	for i := range requests {
		v_requests[i] = cTopoDistanceRequest(requests[i])
	}
	var p_requests *C.cgl_topo_distance_request_t
	if len(v_requests) > 0 {
		p_requests = &v_requests[0]
	}
	var v_options C.cgl_topo_distance_options_t
	var p_options *C.cgl_topo_distance_options_t
	if options != nil {
		v_options = cTopoDistanceOptions(*options)
		p_options = &v_options
	}
	rows := len(requests)
	b_rows := make([]C.cgl_topo_pair_distance_row_t, rows)
	var p_rows *C.cgl_topo_pair_distance_row_t
	if len(b_rows) > 0 {
		p_rows = &b_rows[0]
	}
	if err = check(C.cgl_topo_pair_distances(h_recv, p_requests, C.size_t(len(requests)), p_options, p_rows)); err != nil {
		return
	}
	r_rows := make([]TopoPairDistanceRow, len(b_rows))
	for i := range b_rows {
		r_rows[i] = goTopoPairDistanceRow(b_rows[i])
	}
	out = r_rows
	return
}

// PairDistancesTds computes the minimum distance for many placed node pairs.
//
// Request, row and status rules are those of cgl_topo_pair_distances, with these differences: A
// placement must be rigid. A placement that scales or mirrors sets CGL_UNSUPPORTED in its row.
// options->use_bounding_boxes is ignored. options->max_threads above 1 allows parallel evaluation.
// options->source must be CGL_TOPO_GEOMETRY_SOURCE_EXACT or CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT. The
// other values fail the call with CGL_UNSUPPORTED. options->solution_tolerance sets how close to the
// best distance another support pair must be to count in solution_count. When
// options->use_solid_containment is nonzero and the shapes do not touch, a vertex of one shape inside
// a solid of the other gives distance zero and has_solid_intersection 1. The supports are that vertex
// point on the solid ( CGL_TOPO_SUPPORT_SOLID) and on the vertex. Touching or crossing shapes also
// give distance zero, with has_solid_intersection 0. completion is always CGL_TOPO_DISTANCE_COMPLETE.
// solution_count is the number of support pairs found and processed_count is 1. rejected_count,
// skipped_count, unbounded_rejected_count, kernel_failed_count, containment_indeterminate_count and
// slot_failed are 0. mesh_element of both supports is 0 and their source is exact. A support on an
// edge has has_parameter 1, a support on a face has has_uv 1, and a vertex support has neither. Face
// parameters refer to the rebuilt surface's parameterization, which can differ from the graph
// surface's. Support points next to a curved surface come from an iteration that bounds the distance
// by solution_tolerance but the position only by about the square root of solution_tolerance times the
// radius of curvature; compare them with that looser bound. A seam, pole or degenerate edge exists
// only in the rebuilt shape. The row status is CGL_TOPOLOGY_INVALID only when no owning face maps to
// the graph.
//
// Wraps cgl_topo_pair_distances_tds.
func (view GraphTopo) PairDistancesTds(requests []TopoDistanceRequest, options *TopoDistanceOptions) (out []TopoPairDistanceRow, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_requests := make([]C.cgl_topo_distance_request_t, len(requests))
	for i := range requests {
		v_requests[i] = cTopoDistanceRequest(requests[i])
	}
	var p_requests *C.cgl_topo_distance_request_t
	if len(v_requests) > 0 {
		p_requests = &v_requests[0]
	}
	var v_options C.cgl_topo_distance_options_t
	var p_options *C.cgl_topo_distance_options_t
	if options != nil {
		v_options = cTopoDistanceOptions(*options)
		p_options = &v_options
	}
	rows := len(requests)
	b_rows := make([]C.cgl_topo_pair_distance_row_t, rows)
	var p_rows *C.cgl_topo_pair_distance_row_t
	if len(b_rows) > 0 {
		p_rows = &b_rows[0]
	}
	if err = check(C.cgl_topo_pair_distances_tds(h_recv, p_requests, C.size_t(len(requests)), p_options, p_rows)); err != nil {
		return
	}
	r_rows := make([]TopoPairDistanceRow, len(b_rows))
	for i := range b_rows {
		r_rows[i] = goTopoPairDistanceRow(b_rows[i])
	}
	out = r_rows
	return
}

// TopoParamRangeResult holds the results of ParamRange.
type TopoParamRangeResult struct {
	First float64
	Last  float64
}

// ParamRange returns the parameter range of an edge or coedge.
//
// An edge range is in its 3D curve's parameter space. A coedge range is in the parameter space of its
// 2D curve on the parent face surface (pcurve). No conversion is implied. Missing curve geometry
// returns NOT_FOUND without writing either output.
//
// Wraps cgl_topo_param_range.
func (view GraphTopo) ParamRange(node NodeId) (out TopoParamRangeResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_first C.double
	var o_last C.double
	if err = check(C.cgl_topo_param_range(h_recv, cNodeId(node), &o_first, &o_last)); err != nil {
		return
	}
	out = TopoParamRangeResult{
		First: float64(o_first),
		Last:  float64(o_last),
	}
	return
}

// PmiDefinitions lists every active native PMI definition, including definitions without targets.
//
// Wraps cgl_pmi_definitions.
func (view GraphTopo) PmiDefinitions() (out []PmiId, err error) {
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
	st := C.cgl_pmi_definitions(h_recv, nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_ids := make([]C.cgl_pmi_id_t, int(n_0))
	var p_ids *C.cgl_pmi_id_t
	if len(b_ids) > 0 {
		p_ids = &b_ids[0]
	}
	if err = check(C.cgl_pmi_definitions(h_recv, p_ids, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_ids) {
		b_ids = b_ids[:int(n_0)]
	}
	r_ids := make([]PmiId, len(b_ids))
	for i := range b_ids {
		r_ids[i] = goPmiId(b_ids[i])
	}
	out = r_ids
	return
}

// PmiDimensionChange replaces a dimension's authored scalar, visibility and lock state. While the
// stored record has is_locked set, any change other than the one that clears is_locked is rejected.
//
// Wraps cgl_pmi_dimension_change.
func (view GraphTopo) PmiDimensionChange(id PmiId, dimension *PmiDimension) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_dimension C.cgl_pmi_dimension_t
	if dimension != nil {
		v_dimension = cPmiDimension(*dimension)
	} else {
		C.cgl_pmi_dimension_init(&v_dimension)
	}
	p_dimension := &v_dimension
	if err = check(C.cgl_pmi_dimension_change(h_recv, cPmiId(id), p_dimension)); err != nil {
		return
	}
	return
}

// PmiDimensionCreate creates one dimension with its semantic type, optional name and all targets. The
// complete request is validated before insertion. Editing locks apply after the targets have been
// inserted.
//
// Wraps cgl_pmi_dimension_create.
func (view GraphTopo) PmiDimensionCreate(info *PmiDimensionCreateInfo) (out PmiId, err error) {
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
	var v_info C.cgl_pmi_dimension_create_info_t
	if info != nil {
		v_info = cPmiDimensionCreateInfo(*info, ar)
	} else {
		C.cgl_pmi_dimension_create_info_init(&v_info)
	}
	p_info := &v_info
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_id C.cgl_pmi_id_t
	if err = check(C.cgl_pmi_dimension_create(h_recv, p_info, &o_id)); err != nil {
		return
	}
	out = goPmiId(o_id)
	return
}

// PmiDimensionGet copies an authored dimension scalar. Query its name with cgl_pmi_name_get.
//
// Wraps cgl_pmi_dimension_get.
func (view GraphTopo) PmiDimensionGet(id PmiId) (out PmiDimension, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_dimension C.cgl_pmi_dimension_t
	C.cgl_pmi_dimension_init(&o_dimension)
	if err = check(C.cgl_pmi_dimension_get(h_recv, cPmiId(id), &o_dimension)); err != nil {
		return
	}
	out = goPmiDimension(o_dimension)
	return
}

// PmiDimensionTypeGet copies a dimension's authored semantic type. A dimension without a type returns
// LOCATION_NONE.
//
// Wraps cgl_pmi_dimension_type_get.
func (view GraphTopo) PmiDimensionTypeGet(id PmiId) (out PmiDimensionType, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_type C.cgl_pmi_dimension_type_t
	if err = check(C.cgl_pmi_dimension_type_get(h_recv, cPmiId(id), &o_type)); err != nil {
		return
	}
	out = PmiDimensionType(o_type)
	return
}

// PmiDimensionTypeSet sets a dimension's semantic type and keeps all other fields. A locked definition
// rejects a changed type; an identical type is a no-op. A semantic type does not guarantee that a
// viewer supports its presentation.
//
// Wraps cgl_pmi_dimension_type_set.
func (view GraphTopo) PmiDimensionTypeSet(id PmiId, typeArg PmiDimensionType) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_pmi_dimension_type_set(h_recv, cPmiId(id), C.cgl_pmi_dimension_type_t(typeArg))); err != nil {
		return
	}
	return
}

// PmiNameGet copies an authored PMI definition's UTF-8 name.
//
// Wraps cgl_pmi_name_get.
func (view GraphTopo) PmiNameGet(id PmiId) (out string, err error) {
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
	st := C.cgl_pmi_name_get(h_recv, cPmiId(id), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_name := make([]byte, int(n_0))
	var p_name *C.char
	if len(b_name) > 0 {
		p_name = (*C.char)(unsafe.Pointer(&b_name[0]))
	}
	if err = check(C.cgl_pmi_name_get(h_recv, cPmiId(id), p_name, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_name) {
		b_name = b_name[:int(n_0)]
	}
	var r_name string
	if len(b_name) > 0 {
		r_name = string(b_name[:len(b_name)-1])
	}
	out = r_name
	return
}

// PmiNameSet replaces an authored PMI definition's UTF-8 name without changing its other fields. An
// editing lock rejects changed names.
//
// Wraps cgl_pmi_name_set.
func (view GraphTopo) PmiNameSet(id PmiId, name string) (err error) {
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
	s_name := ar.str(name)
	if ar.err != nil {
		err = ar.err
		return
	}
	if err = check(C.cgl_pmi_name_set(h_recv, cPmiId(id), s_name)); err != nil {
		return
	}
	return
}

// PmiRemove deletes an unlocked PMI definition only when it has no target relations. Remove relations
// first; target geometry is never deleted by this call.
//
// Wraps cgl_pmi_remove.
func (view GraphTopo) PmiRemove(id PmiId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_pmi_remove(h_recv, cPmiId(id))); err != nil {
		return
	}
	return
}

// PmiTargetAdd adds one topology or supplemental geometry target to an ordered set. The native layer
// returns an existing binding for an identical target. The binding is definition-wide; see
// cgl_pmi_target_add_path for an assembly occurrence.
//
// Wraps cgl_pmi_target_add.
func (view GraphTopo) PmiTargetAdd(id PmiId, target *PmiTarget) (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_target C.cgl_pmi_target_t
	var p_target *C.cgl_pmi_target_t
	if target != nil {
		v_target = cPmiTarget(*target)
		p_target = &v_target
	}
	var o_binding C.uint32_t
	if err = check(C.cgl_pmi_target_add(h_recv, cPmiId(id), p_target, &o_binding)); err != nil {
		return
	}
	out = uint32(o_binding)
	return
}

// PmiTargetAddPath adds an occurrence-qualified target without changing the authored dimension.
// Definition-wide targets need no path (see cgl_pmi_target_add ); an occurrence-specific target needs
// its complete path. The path starts at its traversal root and ends at the target node or reference.
// Each step must identify one direct child at its sibling index. Ambiguous steps are rejected. An
// identical binding is a no-op.
//
// Wraps cgl_pmi_target_add_path.
func (view GraphTopo) PmiTargetAddPath(id PmiId, target PmiTarget, steps []PmiTargetStep) (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	v_target := cPmiTarget(target)
	v_steps := make([]C.cgl_pmi_target_step_t, len(steps))
	for i := range steps {
		v_steps[i] = cPmiTargetStep(steps[i])
	}
	var p_steps *C.cgl_pmi_target_step_t
	if len(v_steps) > 0 {
		p_steps = &v_steps[0]
	}
	var o_binding C.uint32_t
	if err = check(C.cgl_pmi_target_add_path(h_recv, cPmiId(id), &v_target, p_steps, C.size_t(len(steps)), &o_binding)); err != nil {
		return
	}
	out = uint32(o_binding)
	return
}

// PmiTargetPathGet copies the path of a resolved binding. Definition-wide bindings return zero steps.
// Local IDs and binding handles must be resolved again after graph copy or restore. An unresolved
// binding returns NOT_FOUND; inspect its state with cgl_pmi_targets. An insufficient array is left
// unchanged.
//
// Wraps cgl_pmi_target_path_get.
func (view GraphTopo) PmiTargetPathGet(binding uint32) (out []PmiTargetStep, err error) {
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
	st := C.cgl_pmi_target_path_get(h_recv, C.uint32_t(binding), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_steps := make([]C.cgl_pmi_target_step_t, int(n_0))
	var p_steps *C.cgl_pmi_target_step_t
	if len(b_steps) > 0 {
		p_steps = &b_steps[0]
	}
	if err = check(C.cgl_pmi_target_path_get(h_recv, C.uint32_t(binding), p_steps, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_steps) {
		b_steps = b_steps[:int(n_0)]
	}
	r_steps := make([]PmiTargetStep, len(b_steps))
	for i := range b_steps {
		r_steps[i] = goPmiTargetStep(b_steps[i])
	}
	out = r_steps
	return
}

// PmiTargetRemove removes one unlocked target binding without removing its PMI definition.
//
// Wraps cgl_pmi_target_remove.
func (view GraphTopo) PmiTargetRemove(binding uint32) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_pmi_target_remove(h_recv, C.uint32_t(binding))); err != nil {
		return
	}
	return
}

// PmiTargets copies ordered topology/supplemental target bindings, including unresolved keys.
//
// Wraps cgl_pmi_targets.
func (view GraphTopo) PmiTargets(id PmiId) (out []PmiTarget, err error) {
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
	st := C.cgl_pmi_targets(h_recv, cPmiId(id), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_targets := make([]C.cgl_pmi_target_t, int(n_0))
	var p_targets *C.cgl_pmi_target_t
	if len(b_targets) > 0 {
		p_targets = &b_targets[0]
	}
	if err = check(C.cgl_pmi_targets(h_recv, cPmiId(id), p_targets, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_targets) {
		b_targets = b_targets[:int(n_0)]
	}
	r_targets := make([]PmiTarget, len(b_targets))
	for i := range b_targets {
		r_targets[i] = goPmiTarget(b_targets[i])
	}
	out = r_targets
	return
}

// PointDistances computes the minimum distance from many world-space points to one placed node.
//
// Node, placement and option rules are those of cgl_topo_pair_distances; with the default options a
// point inside a solid has distance zero. The node's spatial index is built once for the batch. A
// point that cannot be answered sets its row status ( CGL_INVALID_ARGUMENT for a non-finite point,
// CGL_GEOMETRY_INVALID when native evaluation did not finish) and does not fail the call. An invalid
// node or placement fails the whole call.
//
// Wraps cgl_topo_point_distances.
func (view GraphTopo) PointDistances(node NodeId, placement *Transform3, points []Point3, options *TopoDistanceOptions) (out []TopoPointDistanceRow, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_placement C.cgl_transform3_t
	var p_placement *C.cgl_transform3_t
	if placement != nil {
		v_placement = cTransform3(*placement)
		p_placement = &v_placement
	}
	v_points := make([]C.cgl_point3_t, len(points))
	for i := range points {
		v_points[i] = cPoint3(points[i])
	}
	var p_points *C.cgl_point3_t
	if len(v_points) > 0 {
		p_points = &v_points[0]
	}
	var v_options C.cgl_topo_distance_options_t
	var p_options *C.cgl_topo_distance_options_t
	if options != nil {
		v_options = cTopoDistanceOptions(*options)
		p_options = &v_options
	}
	rows := len(points)
	b_rows := make([]C.cgl_topo_point_distance_row_t, rows)
	var p_rows *C.cgl_topo_point_distance_row_t
	if len(b_rows) > 0 {
		p_rows = &b_rows[0]
	}
	if err = check(C.cgl_topo_point_distances(h_recv, cNodeId(node), p_placement, p_points, C.size_t(len(points)), p_options, p_rows)); err != nil {
		return
	}
	r_rows := make([]TopoPointDistanceRow, len(b_rows))
	for i := range b_rows {
		r_rows[i] = goTopoPointDistanceRow(b_rows[i])
	}
	out = r_rows
	return
}

// PointDistancesTds computes the minimum distance from many points to one placed node.
//
// Rules are those of cgl_topo_point_distances and cgl_topo_pair_distances_tds. With default options a
// point inside a solid has distance zero and a support of kind CGL_TOPO_SUPPORT_SOLID at the query
// point.
//
// Wraps cgl_topo_point_distances_tds.
func (view GraphTopo) PointDistancesTds(node NodeId, placement *Transform3, points []Point3, options *TopoDistanceOptions) (out []TopoPointDistanceRow, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_placement C.cgl_transform3_t
	var p_placement *C.cgl_transform3_t
	if placement != nil {
		v_placement = cTransform3(*placement)
		p_placement = &v_placement
	}
	v_points := make([]C.cgl_point3_t, len(points))
	for i := range points {
		v_points[i] = cPoint3(points[i])
	}
	var p_points *C.cgl_point3_t
	if len(v_points) > 0 {
		p_points = &v_points[0]
	}
	var v_options C.cgl_topo_distance_options_t
	var p_options *C.cgl_topo_distance_options_t
	if options != nil {
		v_options = cTopoDistanceOptions(*options)
		p_options = &v_options
	}
	rows := len(points)
	b_rows := make([]C.cgl_topo_point_distance_row_t, rows)
	var p_rows *C.cgl_topo_point_distance_row_t
	if len(b_rows) > 0 {
		p_rows = &b_rows[0]
	}
	if err = check(C.cgl_topo_point_distances_tds(h_recv, cNodeId(node), p_placement, p_points, C.size_t(len(points)), p_options, p_rows)); err != nil {
		return
	}
	r_rows := make([]TopoPointDistanceRow, len(b_rows))
	for i := range b_rows {
		r_rows[i] = goTopoPointDistanceRow(b_rows[i])
	}
	out = r_rows
	return
}

// ProductOccurrenceCount returns the number of occurrences of a product.
//
// Wraps cgl_topo_product_occurrence_count.
func (view GraphTopo) ProductOccurrenceCount(product NodeId) (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.uint32_t
	if err = check(C.cgl_topo_product_occurrence_count(h_recv, cNodeId(product), &o_count)); err != nil {
		return
	}
	out = uint32(o_count)
	return
}

// TopoProjectOnFaceTdsResult holds the results of ProjectOnFaceTds.
type TopoProjectOnFaceTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the projected root NodeId.
	Root NodeId
}

// ProjectOnFaceTds projects an edge or wire onto a target face along face normals.
//
// Output is a new graph; the input graph is not modified.
//
// Wraps cgl_topo_project_on_face_tds.
func (view GraphTopo) ProjectOnFaceTds(options *TopoProjectOnFaceOptions) (out TopoProjectOnFaceTdsResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_topo_project_on_face_options_t
	if options != nil {
		v_options = cTopoProjectOnFaceOptions(*options)
	} else {
		C.cgl_topo_project_on_face_options_init(&v_options)
	}
	p_options := &v_options
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_topo_project_on_face_tds(h_recv, p_options, &o_graph, &o_root)); err != nil {
		return
	}
	out = TopoProjectOnFaceTdsResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
	}
	return
}

// RefView fills out_view with the data of one reference.
//
// This is the single read path for reference data: parent, child, kind, orientation, local placement
// and authored visibility. Use cgl_topo_set_ref_location, cgl_topo_set_ref_orientation and
// cgl_graph_ref_visibility_set to edit them.
//
// Wraps cgl_topo_ref_view.
func (view GraphTopo) RefView(ref RefId) (out TopoRefView, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_view C.cgl_topo_ref_view_t
	C.cgl_topo_ref_view_init(&o_view)
	if err = check(C.cgl_topo_ref_view(h_recv, cRefId(ref), &o_view)); err != nil {
		return
	}
	out = goTopoRefView(o_view)
	return
}

// Remove removes a node from the graph.
//
// The node's direct references are also removed. Child definitions remain active. Removing an
// occurrence detaches its parent product memberships and preserves its child definition. For other
// node kinds, incoming uses can remain dangling until cgl_topo_cleanup_removed_refs is called.
//
// Wraps cgl_topo_remove.
func (view GraphTopo) Remove(id NodeId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_remove(h_recv, cNodeId(id))); err != nil {
		return
	}
	return
}

// RemoveOccurrence removes an occurrence reference from the graph.
//
// Detaches a child usage from its parent product. The referenced child definition (product or topology
// root) stays in the graph; the caller may remove it when no longer needed.
//
// Wraps cgl_topo_remove_occurrence.
func (view GraphTopo) RemoveOccurrence(occurrenceRef RefId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_remove_occurrence(h_recv, cRefId(occurrenceRef))); err != nil {
		return
	}
	return
}

// RemoveRef removes a reference entry by its RefId.
//
// This is the builder-level API for detaching a child usage from its parent without removing the
// referenced definition itself.
//
// Wraps cgl_topo_remove_ref.
func (view GraphTopo) RemoveRef(refId RefId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_remove_ref(h_recv, cRefId(refId))); err != nil {
		return
	}
	return
}

// RemoveSubgraph removes a node with the native ownership-aware cascade.
//
// Topology children with other active uses are preserved. Removing a product cascades through its
// occurrence memberships, but child product definitions survive as root products. Explicitly retire
// exclusively owned child products when replacing an assembly branch. This operation does not provide
// rollback.
//
// Wraps cgl_topo_remove_subgraph.
func (view GraphTopo) RemoveSubgraph(id NodeId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_remove_subgraph(h_recv, cNodeId(id))); err != nil {
		return
	}
	return
}

// RemoveWithReplacement removes a node and reparents its children to a replacement node.
//
// For edge nodes: all CoEdges referencing the removed edge are reparented to the replacement edge.
//
// Wraps cgl_topo_remove_with_replacement.
func (view GraphTopo) RemoveWithReplacement(node NodeId, replacement NodeId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_remove_with_replacement(h_recv, cNodeId(node), cNodeId(replacement))); err != nil {
		return
	}
	return
}

// ReplaceCoedgePcurve replaces the PCurve of a coedge.
//
// Pass pcurve_id == CGL_CURVE2D_ID_INVALID to clear the PCurve binding.
//
// Wraps cgl_topo_replace_coedge_pcurve.
func (view GraphTopo) ReplaceCoedgePcurve(coedge NodeId, pcurveId Curve2dId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_replace_coedge_pcurve(h_recv, cNodeId(coedge), cCurve2dId(pcurveId))); err != nil {
		return
	}
	return
}

// ReplaceEdgeCurve replaces the 3D curve of an edge.
//
// Replaces the underlying 3D curve geometry without rebuilding the edge topology. Callers can later
// query the new extent through cgl_topo_param_range or evaluate via cgl_curve_eval_d0 with an
// cgl_curve_subject_from_edge subject.
//
// Passing curve_id == CGL_CURVE_ID_INVALID clears the curve binding, making the edge degenerate.
//
// Wraps cgl_topo_replace_edge_curve.
func (view GraphTopo) ReplaceEdgeCurve(edge NodeId, curveId CurveId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_replace_edge_curve(h_recv, cNodeId(edge), cCurveId(curveId))); err != nil {
		return
	}
	return
}

// ReplaceFaceSurface replaces the surface of a face.
//
// Replaces the underlying surface geometry without rebuilding the face topology. Passing surface_id ==
// CGL_SURFACE_ID_INVALID clears the surface binding.
//
// Wraps cgl_topo_replace_face_surface.
func (view GraphTopo) ReplaceFaceSurface(face NodeId, surfaceId SurfaceId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_replace_face_surface(h_recv, cNodeId(face), cSurfaceId(surfaceId))); err != nil {
		return
	}
	return
}

// SetEdgeEndVertex rebinds the canonical end vertex of an edge. Invalid vertex clears the field.
//
// The start vertex is preserved. Setting the current vertex succeeds.
//
// Wraps cgl_topo_set_edge_end_vertex.
func (view GraphTopo) SetEdgeEndVertex(edge NodeId, vertex NodeId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_set_edge_end_vertex(h_recv, cNodeId(edge), cNodeId(vertex))); err != nil {
		return
	}
	return
}

// SetEdgeStartVertex rebinds the canonical start vertex of an edge. Invalid vertex clears the field.
//
// The end vertex is preserved. Setting the current vertex succeeds.
//
// Wraps cgl_topo_set_edge_start_vertex.
func (view GraphTopo) SetEdgeStartVertex(edge NodeId, vertex NodeId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_set_edge_start_vertex(h_recv, cNodeId(edge), cNodeId(vertex))); err != nil {
		return
	}
	return
}

// SetParamRange sets the parameter range of an edge or coedge.
//
// An edge uses its 3D curve parameter space; a coedge uses its pcurve parameter space on the parent
// face. This edits only the selected node.
//
// Wraps cgl_topo_set_param_range.
func (view GraphTopo) SetParamRange(node NodeId, first float64, last float64) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_set_param_range(h_recv, cNodeId(node), C.double(first), C.double(last))); err != nil {
		return
	}
	return
}

// SetRefLocation sets the local placement of an assembly reference.
//
// Only Child and Occurrence references carry an editable local placement. Topology references do not;
// transforming or copying a child definition is a different edit and is never performed by this call.
//
// Wraps cgl_topo_set_ref_location.
func (view GraphTopo) SetRefLocation(refId RefId, transform Transform3) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_set_ref_location(h_recv, cRefId(refId), cTransform3(transform))); err != nil {
		return
	}
	return
}

// SetRefOrientation sets the orientation of a reference entry.
//
// Supported reference kinds: Shell, Face, Edge, Solid, Child. Only Forward and Reversed are admitted.
// Loop, CoEdge and direct vertex links have no reference record, and occurrence references have no
// orientation.
//
// Wraps cgl_topo_set_ref_orientation.
func (view GraphTopo) SetRefOrientation(refId RefId, orientation Orientation) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_set_ref_orientation(h_recv, cRefId(refId), C.cgl_orientation_t(orientation))); err != nil {
		return
	}
	return
}

// SetTolerance sets the tolerance of a vertex or edge definition.
//
// Faces store no tolerance; their boundary tolerance is derived from edges.
//
// Wraps cgl_topo_set_tolerance.
func (view GraphTopo) SetTolerance(node NodeId, tol float64) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_set_tolerance(h_recv, cNodeId(node), C.double(tol))); err != nil {
		return
	}
	return
}

// SetVertexPoint sets the 3D point of a vertex.
//
// Wraps cgl_topo_set_vertex_point.
func (view GraphTopo) SetVertexPoint(vertex NodeId, point Point3) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_set_vertex_point(h_recv, cNodeId(vertex), cPoint3(point))); err != nil {
		return
	}
	return
}

// Sew sews free edges of graph in place.
//
// Wraps cgl_topo_sew.
func (view GraphTopo) Sew(options *TopoSewOptions) (out TopoSewResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_topo_sew_options_t
	var p_options *C.cgl_topo_sew_options_t
	if options != nil {
		v_options = cTopoSewOptions(*options)
		p_options = &v_options
	}
	var o_result C.cgl_topo_sew_result_t
	C.cgl_topo_sew_result_init(&o_result)
	if err = check(C.cgl_topo_sew(h_recv, p_options, &o_result)); err != nil {
		return
	}
	out = goTopoSewResult(o_result)
	return
}

// TopoSewTdsResult holds the results of SewTds.
type TopoSewTdsResult struct {
	Result TopoSewResult
	// Receives the root of the sewn shape, or root when nothing changed.
	Root NodeId
}

// SewTds sews the shape under root and adds the sewn shape as a new root.
//
// Options and result are those of cgl_topo_sew, with these differences: Only the shape under root is
// sewn; the call is not graph-wide, and the source root is left unchanged. The result is a new root in
// graph. max_threads is ignored. face_analysis selects the analysis of degenerated shapes. is_done is
// always 1 (failures and estimates are not tracked). free_edge_count_before counts input edges used by
// exactly one face; free_edge_count_after, multiple_edge_count, degenerated_edge_count and
// deleted_face_count are the counts after sewing. sewn_edge_count is the number of edges shared by two
// faces after sewing. rejected_by_tolerance_count, same_parameter_failure_count,
// measurement_failure_count and edit_failure_count are 0.
//
// Wraps cgl_topo_sew_tds.
func (view GraphTopo) SewTds(root NodeId, options *TopoSewOptions) (out TopoSewTdsResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_topo_sew_options_t
	var p_options *C.cgl_topo_sew_options_t
	if options != nil {
		v_options = cTopoSewOptions(*options)
		p_options = &v_options
	}
	var o_result C.cgl_topo_sew_result_t
	C.cgl_topo_sew_result_init(&o_result)
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_topo_sew_tds(h_recv, cNodeId(root), p_options, &o_result, &o_root)); err != nil {
		return
	}
	out = TopoSewTdsResult{
		Result: goTopoSewResult(o_result),
		Root:   goNodeId(o_root),
	}
	return
}

// ShellAddFace adds a face to an existing shell.
//
// Wraps cgl_topo_shell_add_face.
func (view GraphTopo) ShellAddFace(shell NodeId, face NodeId, orientation Orientation) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_shell_add_face(h_recv, cNodeId(shell), cNodeId(face), C.cgl_orientation_t(orientation))); err != nil {
		return
	}
	return
}

// ShellFaceCount returns the number of faces in a shell.
//
// Wraps cgl_topo_shell_face_count.
func (view GraphTopo) ShellFaceCount(shell NodeId) (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.uint32_t
	if err = check(C.cgl_topo_shell_face_count(h_recv, cNodeId(shell), &o_count)); err != nil {
		return
	}
	out = uint32(o_count)
	return
}

// ShellIsClosed returns whether a shell is topologically closed (watertight).
//
// Wraps cgl_topo_shell_is_closed.
func (view GraphTopo) ShellIsClosed(shell NodeId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_closed C.int32_t
	if err = check(C.cgl_topo_shell_is_closed(h_recv, cNodeId(shell), &o_is_closed)); err != nil {
		return
	}
	out = (o_is_closed != 0)
	return
}

// ShellRemoveFace removes a face from a shell without deleting the face definition.
//
// The face remains in the graph for use by other shells or compounds.
//
// Wraps cgl_topo_shell_remove_face.
func (view GraphTopo) ShellRemoveFace(shell NodeId, face NodeId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_shell_remove_face(h_recv, cNodeId(shell), cNodeId(face))); err != nil {
		return
	}
	return
}

// ShellView fills view with the current scalar state of shell.
//
// Wraps cgl_topo_shell_view.
func (view GraphTopo) ShellView(shell NodeId) (out ShellView, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_view C.cgl_shell_view_t
	C.cgl_shell_view_init(&o_view)
	if err = check(C.cgl_topo_shell_view(h_recv, cNodeId(shell), &o_view)); err != nil {
		return
	}
	out = goShellView(o_view)
	return
}

// ShellsOfSolid copies the active shells directly owned by a solid.
//
// Results preserve the solid's stored relation order.
//
// Wraps cgl_topo_shells_of_solid.
func (view GraphTopo) ShellsOfSolid(solid NodeId) (out []NodeId, err error) {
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
	st := C.cgl_topo_shells_of_solid(h_recv, cNodeId(solid), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_shells := make([]C.cgl_node_id_t, int(n_0))
	var p_shells *C.cgl_node_id_t
	if len(b_shells) > 0 {
		p_shells = &b_shells[0]
	}
	if err = check(C.cgl_topo_shells_of_solid(h_recv, cNodeId(solid), p_shells, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_shells) {
		b_shells = b_shells[:int(n_0)]
	}
	r_shells := make([]NodeId, len(b_shells))
	for i := range b_shells {
		r_shells[i] = goNodeId(b_shells[i])
	}
	out = r_shells
	return
}

// SolidAddShell adds a shell to an existing solid.
//
// Wraps cgl_topo_solid_add_shell.
func (view GraphTopo) SolidAddShell(solid NodeId, shell NodeId, orientation Orientation) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_solid_add_shell(h_recv, cNodeId(solid), cNodeId(shell), C.cgl_orientation_t(orientation))); err != nil {
		return
	}
	return
}

// SolidRemoveShell removes a shell from a solid without deleting the shell definition.
//
// Wraps cgl_topo_solid_remove_shell.
func (view GraphTopo) SolidRemoveShell(solid NodeId, shell NodeId) (err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	if err = check(C.cgl_topo_solid_remove_shell(h_recv, cNodeId(solid), cNodeId(shell))); err != nil {
		return
	}
	return
}

// SolidShellCount returns the number of shells in a solid.
//
// Wraps cgl_topo_solid_shell_count.
func (view GraphTopo) SolidShellCount(solid NodeId) (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.uint32_t
	if err = check(C.cgl_topo_solid_shell_count(h_recv, cNodeId(solid), &o_count)); err != nil {
		return
	}
	out = uint32(o_count)
	return
}

// SolidView fills view with the current scalar state of solid.
//
// Wraps cgl_topo_solid_view.
func (view GraphTopo) SolidView(solid NodeId) (out SolidView, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_view C.cgl_solid_view_t
	C.cgl_solid_view_init(&o_view)
	if err = check(C.cgl_topo_solid_view(h_recv, cNodeId(solid), &o_view)); err != nil {
		return
	}
	out = goSolidView(o_view)
	return
}

// Tolerance returns the stored tolerance of a vertex or edge definition.
//
// Faces store no tolerance; read the derived boundary_tolerance of cgl_face_view instead.
//
// Wraps cgl_topo_tolerance.
func (view GraphTopo) Tolerance(node NodeId) (out float64, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_tolerance C.double
	if err = check(C.cgl_topo_tolerance(h_recv, cNodeId(node), &o_tolerance)); err != nil {
		return
	}
	out = float64(o_tolerance)
	return
}

// TopoTransformedResult holds the results of Transformed.
type TopoTransformedResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	Root  NodeId
}

// Transformed creates a transformed copy of the shape rooted at root.
//
// Output is a new graph; the input graph is not modified. Geometry is copied and transformed, so the
// result is independent of the input. The result keeps the input graph's document unit context;
// scaling changes coordinate values, not the unit definition. A reflecting transform reverses the
// traversal of surfaces and loops so that the result stays outward oriented.
//
// Wraps cgl_topo_transformed.
func (view GraphTopo) Transformed(root NodeId, transform Transform3) (out TopoTransformedResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_topo_transformed(h_recv, cNodeId(root), cTransform3(transform), &o_graph, &o_root)); err != nil {
		return
	}
	out = TopoTransformedResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
	}
	return
}

// TopoTransformedTdsResult holds the results of TransformedTds.
type TopoTransformedTdsResult struct {
	// Owns the native object; call Close when done.
	Graph *Graph
	// Receives the transformed root NodeId.
	Root NodeId
}

// TransformedTds creates a transformed copy of the shape rooted at root.
//
// Output is a new graph; the input graph is not modified. The result retains the input graph's
// document unit context. Scaling changes coordinate values, not the unit definition.
//
// Wraps cgl_topo_transformed_tds.
func (view GraphTopo) TransformedTds(root NodeId, transform Transform3) (out TopoTransformedTdsResult, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_graph *C.cgl_graph_t
	var o_root C.cgl_node_id_t
	if err = check(C.cgl_topo_transformed_tds(h_recv, cNodeId(root), cTransform3(transform), &o_graph, &o_root)); err != nil {
		return
	}
	out = TopoTransformedTdsResult{
		Graph: adoptGraph(o_graph),
		Root:  goNodeId(o_root),
	}
	return
}

// VertexEdgeCount returns the number of edges that reference a vertex.
//
// Wraps cgl_topo_vertex_edge_count.
func (view GraphTopo) VertexEdgeCount(vertex NodeId) (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.uint32_t
	if err = check(C.cgl_topo_vertex_edge_count(h_recv, cNodeId(vertex), &o_count)); err != nil {
		return
	}
	out = uint32(o_count)
	return
}

// VertexParameter returns the 3D curve parameter of an edge endpoint.
//
// The vertex must match the edge's start or end field. If both fields contain the same vertex, returns
// the start parameter; use cgl_topo_param_range to read both endpoint roles. No point projection is
// performed. Missing 3D curve geometry returns NOT_FOUND and leaves the output unchanged.
//
// Wraps cgl_topo_vertex_parameter.
func (view GraphTopo) VertexParameter(vertex NodeId, edge NodeId) (out float64, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_parameter C.double
	if err = check(C.cgl_topo_vertex_parameter(h_recv, cNodeId(vertex), cNodeId(edge), &o_parameter)); err != nil {
		return
	}
	out = float64(o_parameter)
	return
}

// VertexParameters returns one endpoint UV coordinate from the vertex's native boundary uses.
//
// Closed edges and periodic faces can supply several coordinates. This query returns one native use
// coordinate, with the start use selected when both edge endpoint fields match. Use
// cgl_topo_coedge_uv_points for a chosen coedge and both endpoint roles. No point projection is
// performed.
//
// Wraps cgl_topo_vertex_parameters.
func (view GraphTopo) VertexParameters(vertex NodeId, face NodeId) (out Point2, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_uv C.cgl_point2_t
	if err = check(C.cgl_topo_vertex_parameters(h_recv, cNodeId(vertex), cNodeId(face), &o_uv)); err != nil {
		return
	}
	out = goPoint2(o_uv)
	return
}

// VertexPoint returns the 3D point of a vertex.
//
// Wraps cgl_topo_vertex_point.
func (view GraphTopo) VertexPoint(vertex NodeId) (out Point3, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_point C.cgl_point3_t
	if err = check(C.cgl_topo_vertex_point(h_recv, cNodeId(vertex), &o_point)); err != nil {
		return
	}
	out = goPoint3(o_point)
	return
}

// VertexPointInUsage returns the 3D point of a vertex as placed under a parent node.
//
// The parent can be any node that references the vertex (edge, face, compound, occurrence, etc.). The
// point includes the local placement of the vertex use under parent and is expressed in the frame of
// parent.
//
// Wraps cgl_topo_vertex_point_in_usage.
func (view GraphTopo) VertexPointInUsage(vertex NodeId, parent NodeId) (out Point3, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_point C.cgl_point3_t
	if err = check(C.cgl_topo_vertex_point_in_usage(h_recv, cNodeId(vertex), cNodeId(parent), &o_point)); err != nil {
		return
	}
	out = goPoint3(o_point)
	return
}

// VertexView fills view with the current scalar state of vertex.
//
// Wraps cgl_topo_vertex_view.
func (view GraphTopo) VertexView(vertex NodeId) (out VertexView, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_view C.cgl_vertex_view_t
	C.cgl_vertex_view_init(&o_view)
	if err = check(C.cgl_topo_vertex_view(h_recv, cNodeId(vertex), &o_view)); err != nil {
		return
	}
	out = goVertexView(o_view)
	return
}

// VerticesOfEdge copies the vertices of an edge in their semantic order.
//
// The result contains the start vertex, end vertex, then internal vertices in stored order.
//
// Wraps cgl_topo_vertices_of_edge.
func (view GraphTopo) VerticesOfEdge(edge NodeId) (out []NodeId, err error) {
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
	st := C.cgl_topo_vertices_of_edge(h_recv, cNodeId(edge), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_vertices := make([]C.cgl_node_id_t, int(n_0))
	var p_vertices *C.cgl_node_id_t
	if len(b_vertices) > 0 {
		p_vertices = &b_vertices[0]
	}
	if err = check(C.cgl_topo_vertices_of_edge(h_recv, cNodeId(edge), p_vertices, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_vertices) {
		b_vertices = b_vertices[:int(n_0)]
	}
	r_vertices := make([]NodeId, len(b_vertices))
	for i := range b_vertices {
		r_vertices[i] = goNodeId(b_vertices[i])
	}
	out = r_vertices
	return
}

// WireChamfer2dTds chamfers corners of a planar Wire and inserts the result into the graph.
//
// The source wire must be planar. The resulting outer Wire is inserted into graph as a new Wire node.
// The source wire is not modified.
//
// Wraps cgl_topo_wire_chamfer_2d_tds.
func (view GraphTopo) WireChamfer2dTds(options *TopoWireChamfer2dOptions) (out NodeId, err error) {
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
	var v_options C.cgl_topo_wire_chamfer_2d_options_t
	if options != nil {
		v_options = cTopoWireChamfer2dOptions(*options, ar)
	} else {
		C.cgl_topo_wire_chamfer_2d_options_init(&v_options)
	}
	p_options := &v_options
	if ar.err != nil {
		err = ar.err
		return
	}
	var o_wire C.cgl_node_id_t
	if err = check(C.cgl_topo_wire_chamfer_2d_tds(h_recv, p_options, &o_wire)); err != nil {
		return
	}
	out = goNodeId(o_wire)
	return
}

// WireDistinctEdgeCount returns the number of distinct edges in a wire.
//
// Wraps cgl_topo_wire_distinct_edge_count.
func (view GraphTopo) WireDistinctEdgeCount(wire NodeId) (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.uint32_t
	if err = check(C.cgl_topo_wire_distinct_edge_count(h_recv, cNodeId(wire), &o_count)); err != nil {
		return
	}
	out = uint32(o_count)
	return
}

// WireEdgeCount returns the number of directed edge uses in a wire; a repeated edge counts each time.
//
// Wraps cgl_topo_wire_edge_count.
func (view GraphTopo) WireEdgeCount(wire NodeId) (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.uint32_t
	if err = check(C.cgl_topo_wire_edge_count(h_recv, cNodeId(wire), &o_count)); err != nil {
		return
	}
	out = uint32(o_count)
	return
}

// WireEdgeUseCount returns the number of directed edge uses in a wire.
//
// Wraps cgl_topo_wire_edge_use_count.
func (view GraphTopo) WireEdgeUseCount(wire NodeId) (out uint32, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_count C.uint32_t
	if err = check(C.cgl_topo_wire_edge_use_count(h_recv, cNodeId(wire), &o_count)); err != nil {
		return
	}
	out = uint32(o_count)
	return
}

// WireIsClosed returns whether a wire is topologically closed.
//
// Wraps cgl_topo_wire_is_closed.
func (view GraphTopo) WireIsClosed(wire NodeId) (out bool, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_is_closed C.int32_t
	if err = check(C.cgl_topo_wire_is_closed(h_recv, cNodeId(wire), &o_is_closed)); err != nil {
		return
	}
	out = (o_is_closed != 0)
	return
}

// WireOffset2dTds creates a planar 2D offset of a Wire node and inserts it into the graph.
//
// The source wire must be planar. The resulting offset Wire is inserted into graph as a new Wire node.
// The source wire is not modified.
//
// Wraps cgl_topo_wire_offset_2d_tds.
func (view GraphTopo) WireOffset2dTds(options *TopoWireOffset2dOptions) (out NodeId, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_options C.cgl_topo_wire_offset_2d_options_t
	if options != nil {
		v_options = cTopoWireOffset2dOptions(*options)
	} else {
		C.cgl_topo_wire_offset_2d_options_init(&v_options)
	}
	p_options := &v_options
	var o_wire C.cgl_node_id_t
	if err = check(C.cgl_topo_wire_offset_2d_tds(h_recv, p_options, &o_wire)); err != nil {
		return
	}
	out = goNodeId(o_wire)
	return
}

// WireOrderEdges lists a wire's edges in endpoint-chaining order.
//
// Each returned entry contains an Edge node ID and the coedge orientation of that edge inside wire.
// The order matches the wire's stored coedge order.
//
// Wraps cgl_topo_wire_order_edges.
func (view GraphTopo) WireOrderEdges(wire NodeId) (out []OrientedNode, err error) {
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
	st := C.cgl_topo_wire_order_edges(h_recv, cNodeId(wire), nil, 0, &n_0)
	if Status(st) != StatusOk && Status(st) != StatusBufferTooSmall {
		err = check(st)
		return
	}
	b_value := make([]C.cgl_oriented_node_t, int(n_0))
	var p_value *C.cgl_oriented_node_t
	if len(b_value) > 0 {
		p_value = &b_value[0]
	}
	if err = check(C.cgl_topo_wire_order_edges(h_recv, cNodeId(wire), p_value, n_0, &n_0)); err != nil {
		return
	}
	if int(n_0) < len(b_value) {
		b_value = b_value[:int(n_0)]
	}
	r_value := make([]OrientedNode, len(b_value))
	for i := range b_value {
		r_value[i] = goOrientedNode(b_value[i])
	}
	out = r_value
	return
}

// WireView fills view with the current scalar state of wire.
//
// Wraps cgl_topo_wire_view.
func (view GraphTopo) WireView(wire NodeId) (out WireView, err error) {
	recv := view.recv
	h_recv := recv.handle()
	if h_recv == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var o_view C.cgl_wire_view_t
	C.cgl_wire_view_init(&o_view)
	if err = check(C.cgl_topo_wire_view(h_recv, cNodeId(wire), &o_view)); err != nil {
		return
	}
	out = goWireView(o_view)
	return
}

// TopoChildrenIterator is the lazy scan started by IterChildren.
//
// Value copies share progress; the zero value is exhausted.
type TopoChildrenIterator struct {
	s *topoChildrenIteratorState
}

type topoChildrenIteratorState struct {
	recv      Graph
	state     C.cgl_iterator_t
	chunk     []C.cgl_topo_step_t
	have, pos int
	ended     bool
	item      TopoStep
	err       error
	done      bool
}

// IterChildren begins allocation-free traversal of one node's active direct children.
//
// child_kind_mask selects child node kinds with CGL_NODE_KIND_BIT; zero selects all kinds. Results
// retain native graph order and are not deduplicated.
//
// Existing iterator contents are replaced. Structural mutation of graph while the iterator is active
// is unsupported; finish or abandon the iterator before mutating the graph.
//
// Wraps cgl_topo_children_begin.
func (view GraphTopo) IterChildren(parent NodeId, childKindMask NodeKindMask) (it *TopoChildrenIterator, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	next := &topoChildrenIteratorState{recv: *recv}
	next.chunk = make([]C.cgl_topo_step_t, 256)
	C.cgl_iterator_init(&next.state)
	if err = check(C.cgl_topo_children_begin(h, cNodeId(parent), C.uint64_t(childKindMask), &next.state)); err != nil {
		return
	}
	it = &TopoChildrenIterator{s: next}
	return
}

func (st *topoChildrenIteratorState) fill() error {
	h := st.recv.handle()
	if h == nil {
		return errClosed("graph")
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(st)
	var count C.size_t
	if err := check(C.cgl_topo_children_next_n(h, &st.state, &st.chunk[0], C.size_t(len(st.chunk)), &count)); err != nil {
		return err
	}
	st.have, st.pos = int(count), 0
	st.ended = st.have < len(st.chunk)
	return nil
}

// Next advances to the next item and reports whether there is one. Check Err after it returns false.
func (it *TopoChildrenIterator) Next() bool {
	if it == nil || it.s == nil || it.s.done {
		return false
	}
	st := it.s
	if st.recv.handle() == nil {
		st.err = errClosed("graph")
		st.done = true
		return false
	}
	for st.pos >= st.have {
		if st.ended {
			st.done = true
			return false
		}
		if err := st.fill(); err != nil {
			st.err = err
			st.done = true
			return false
		}
	}
	st.item = goTopoStep(st.chunk[st.pos])
	st.pos++
	return true
}

// Item returns the item found by the last successful Next.
func (it *TopoChildrenIterator) Item() TopoStep {
	if it == nil || it.s == nil {
		var zero TopoStep
		return zero
	}
	return it.s.item
}

// Err returns the first error that stopped the iteration.
func (it *TopoChildrenIterator) Err() error {
	if it == nil || it.s == nil {
		return nil
	}
	return it.s.err
}

// TopoAnnotatedNodesIterator is the lazy scan started by IterAnnotatedNodes.
//
// Value copies share progress; the zero value is exhausted.
type TopoAnnotatedNodesIterator struct {
	s *topoAnnotatedNodesIteratorState
}

type topoAnnotatedNodesIteratorState struct {
	recv      Graph
	state     C.cgl_iterator_t
	chunk     []C.cgl_graph_annotated_node_t
	have, pos int
	ended     bool
	item      GraphAnnotatedNode
	err       error
	done      bool
}

// IterAnnotatedNodes starts lazy iteration over nodes carrying selected built-in annotations.
//
// A node is returned when it carries any selected annotation kind. Unlike cgl_graph_nodes_begin, a
// zero annotation_mask selects every built-in kind rather than none. Results use deterministic node
// kind/index order. Existing iterator contents are replaced.
//
// This API enumerates stable typed graph data, not the native layer registry. Units have dedicated
// graph-level APIs and are not node annotations.
//
// Wraps cgl_graph_annotated_nodes_begin.
func (view GraphTopo) IterAnnotatedNodes(annotationMask GraphAnnotationKindMask) (it *TopoAnnotatedNodesIterator, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	next := &topoAnnotatedNodesIteratorState{recv: *recv}
	next.chunk = make([]C.cgl_graph_annotated_node_t, 256)
	C.cgl_iterator_init(&next.state)
	if err = check(C.cgl_graph_annotated_nodes_begin(h, C.uint32_t(annotationMask), &next.state)); err != nil {
		return
	}
	it = &TopoAnnotatedNodesIterator{s: next}
	return
}

func (st *topoAnnotatedNodesIteratorState) fill() error {
	h := st.recv.handle()
	if h == nil {
		return errClosed("graph")
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(st)
	var count C.size_t
	if err := check(C.cgl_graph_annotated_nodes_next_n(h, &st.state, &st.chunk[0], C.size_t(len(st.chunk)), &count)); err != nil {
		return err
	}
	st.have, st.pos = int(count), 0
	st.ended = st.have < len(st.chunk)
	return nil
}

// Next advances to the next item and reports whether there is one. Check Err after it returns false.
func (it *TopoAnnotatedNodesIterator) Next() bool {
	if it == nil || it.s == nil || it.s.done {
		return false
	}
	st := it.s
	if st.recv.handle() == nil {
		st.err = errClosed("graph")
		st.done = true
		return false
	}
	for st.pos >= st.have {
		if st.ended {
			st.done = true
			return false
		}
		if err := st.fill(); err != nil {
			st.err = err
			st.done = true
			return false
		}
	}
	st.item = goGraphAnnotatedNode(st.chunk[st.pos])
	st.pos++
	return true
}

// Item returns the item found by the last successful Next.
func (it *TopoAnnotatedNodesIterator) Item() GraphAnnotatedNode {
	if it == nil || it.s == nil {
		var zero GraphAnnotatedNode
		return zero
	}
	return it.s.item
}

// Err returns the first error that stopped the iteration.
func (it *TopoAnnotatedNodesIterator) Err() error {
	if it == nil || it.s == nil {
		return nil
	}
	return it.s.err
}

// TopoNodesIterator is the lazy scan started by IterNodes.
//
// Value copies share progress; the zero value is exhausted.
type TopoNodesIterator struct {
	s *topoNodesIteratorState
}

type topoNodesIteratorState struct {
	recv      Graph
	state     C.cgl_iterator_t
	chunk     []C.cgl_node_id_t
	have, pos int
	ended     bool
	item      NodeId
	err       error
	done      bool
}

// IterNodes starts lazy iteration over active graph nodes selected by a kind mask.
//
// Results use the same deterministic kind/index order as cgl_graph_nodes. A zero mask creates an empty
// iterator. Existing iterator contents are replaced.
//
// Wraps cgl_graph_nodes_begin.
func (view GraphTopo) IterNodes(kindMask NodeKindMask) (it *TopoNodesIterator, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	next := &topoNodesIteratorState{recv: *recv}
	next.chunk = make([]C.cgl_node_id_t, 256)
	C.cgl_iterator_init(&next.state)
	if err = check(C.cgl_graph_nodes_begin(h, C.uint64_t(kindMask), &next.state)); err != nil {
		return
	}
	it = &TopoNodesIterator{s: next}
	return
}

// IterNodesAt starts lazy iteration over active graph nodes selected by a kind mask.
//
// Results use the same deterministic kind/index order as cgl_graph_nodes. A zero mask creates an empty
// iterator. Existing iterator contents are replaced.
//
// Wraps cgl_graph_nodes_begin_at.
func (view GraphTopo) IterNodesAt(kindMask NodeKindMask, first NodeId) (it *TopoNodesIterator, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	next := &topoNodesIteratorState{recv: *recv}
	next.chunk = make([]C.cgl_node_id_t, 256)
	C.cgl_iterator_init(&next.state)
	if err = check(C.cgl_graph_nodes_begin_at(h, C.uint64_t(kindMask), cNodeId(first), &next.state)); err != nil {
		return
	}
	it = &TopoNodesIterator{s: next}
	return
}

func (st *topoNodesIteratorState) fill() error {
	h := st.recv.handle()
	if h == nil {
		return errClosed("graph")
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(st)
	var count C.size_t
	if err := check(C.cgl_graph_nodes_next_n(h, &st.state, &st.chunk[0], C.size_t(len(st.chunk)), &count)); err != nil {
		return err
	}
	st.have, st.pos = int(count), 0
	st.ended = st.have < len(st.chunk)
	return nil
}

// Next advances to the next item and reports whether there is one. Check Err after it returns false.
func (it *TopoNodesIterator) Next() bool {
	if it == nil || it.s == nil || it.s.done {
		return false
	}
	st := it.s
	if st.recv.handle() == nil {
		st.err = errClosed("graph")
		st.done = true
		return false
	}
	for st.pos >= st.have {
		if st.ended {
			st.done = true
			return false
		}
		if err := st.fill(); err != nil {
			st.err = err
			st.done = true
			return false
		}
	}
	st.item = goNodeId(st.chunk[st.pos])
	st.pos++
	return true
}

// Item returns the item found by the last successful Next.
func (it *TopoNodesIterator) Item() NodeId {
	if it == nil || it.s == nil {
		var zero NodeId
		return zero
	}
	return it.s.item
}

// Err returns the first error that stopped the iteration.
func (it *TopoNodesIterator) Err() error {
	if it == nil || it.s == nil {
		return nil
	}
	return it.s.err
}

// TopoRefsIterator is the lazy scan started by IterRefs.
//
// Value copies share progress; the zero value is exhausted.
type TopoRefsIterator struct {
	s *topoRefsIteratorState
}

type topoRefsIteratorState struct {
	recv      Graph
	state     C.cgl_iterator_t
	chunk     []C.cgl_ref_id_t
	have, pos int
	ended     bool
	item      RefId
	err       error
	done      bool
}

// IterRefs starts lazy iteration over active graph references selected by kind.
//
// Wraps cgl_graph_refs_begin.
func (view GraphTopo) IterRefs(refKindMask RefKindMask) (it *TopoRefsIterator, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	next := &topoRefsIteratorState{recv: *recv}
	next.chunk = make([]C.cgl_ref_id_t, 256)
	C.cgl_iterator_init(&next.state)
	if err = check(C.cgl_graph_refs_begin(h, C.uint64_t(refKindMask), &next.state)); err != nil {
		return
	}
	it = &TopoRefsIterator{s: next}
	return
}

// IterRefsAt starts lazy iteration over active graph references selected by kind.
//
// Wraps cgl_graph_refs_begin_at.
func (view GraphTopo) IterRefsAt(refKindMask RefKindMask, first RefId) (it *TopoRefsIterator, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	next := &topoRefsIteratorState{recv: *recv}
	next.chunk = make([]C.cgl_ref_id_t, 256)
	C.cgl_iterator_init(&next.state)
	if err = check(C.cgl_graph_refs_begin_at(h, C.uint64_t(refKindMask), cRefId(first), &next.state)); err != nil {
		return
	}
	it = &TopoRefsIterator{s: next}
	return
}

func (st *topoRefsIteratorState) fill() error {
	h := st.recv.handle()
	if h == nil {
		return errClosed("graph")
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(st)
	var count C.size_t
	if err := check(C.cgl_graph_refs_next_n(h, &st.state, &st.chunk[0], C.size_t(len(st.chunk)), &count)); err != nil {
		return err
	}
	st.have, st.pos = int(count), 0
	st.ended = st.have < len(st.chunk)
	return nil
}

// Next advances to the next item and reports whether there is one. Check Err after it returns false.
func (it *TopoRefsIterator) Next() bool {
	if it == nil || it.s == nil || it.s.done {
		return false
	}
	st := it.s
	if st.recv.handle() == nil {
		st.err = errClosed("graph")
		st.done = true
		return false
	}
	for st.pos >= st.have {
		if st.ended {
			st.done = true
			return false
		}
		if err := st.fill(); err != nil {
			st.err = err
			st.done = true
			return false
		}
	}
	st.item = goRefId(st.chunk[st.pos])
	st.pos++
	return true
}

// Item returns the item found by the last successful Next.
func (it *TopoRefsIterator) Item() RefId {
	if it == nil || it.s == nil {
		var zero RefId
		return zero
	}
	return it.s.item
}

// Err returns the first error that stopped the iteration.
func (it *TopoRefsIterator) Err() error {
	if it == nil || it.s == nil {
		return nil
	}
	return it.s.err
}

// TopoRootProductsIterator is the lazy scan started by IterRootProducts.
//
// Value copies share progress; the zero value is exhausted.
type TopoRootProductsIterator struct {
	s *topoRootProductsIteratorState
}

type topoRootProductsIteratorState struct {
	recv      Graph
	state     C.cgl_iterator_t
	chunk     []C.cgl_node_id_t
	have, pos int
	ended     bool
	item      NodeId
	err       error
	done      bool
}

// IterRootProducts starts lazy iteration over active assembly root products.
//
// Wraps cgl_graph_root_products_begin.
func (view GraphTopo) IterRootProducts() (it *TopoRootProductsIterator, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	next := &topoRootProductsIteratorState{recv: *recv}
	next.chunk = make([]C.cgl_node_id_t, 256)
	C.cgl_iterator_init(&next.state)
	if err = check(C.cgl_graph_root_products_begin(h, &next.state)); err != nil {
		return
	}
	it = &TopoRootProductsIterator{s: next}
	return
}

func (st *topoRootProductsIteratorState) fill() error {
	h := st.recv.handle()
	if h == nil {
		return errClosed("graph")
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(st)
	var count C.size_t
	if err := check(C.cgl_graph_root_products_next_n(h, &st.state, &st.chunk[0], C.size_t(len(st.chunk)), &count)); err != nil {
		return err
	}
	st.have, st.pos = int(count), 0
	st.ended = st.have < len(st.chunk)
	return nil
}

// Next advances to the next item and reports whether there is one. Check Err after it returns false.
func (it *TopoRootProductsIterator) Next() bool {
	if it == nil || it.s == nil || it.s.done {
		return false
	}
	st := it.s
	if st.recv.handle() == nil {
		st.err = errClosed("graph")
		st.done = true
		return false
	}
	for st.pos >= st.have {
		if st.ended {
			st.done = true
			return false
		}
		if err := st.fill(); err != nil {
			st.err = err
			st.done = true
			return false
		}
	}
	st.item = goNodeId(st.chunk[st.pos])
	st.pos++
	return true
}

// Item returns the item found by the last successful Next.
func (it *TopoRootProductsIterator) Item() NodeId {
	if it == nil || it.s == nil {
		var zero NodeId
		return zero
	}
	return it.s.item
}

// Err returns the first error that stopped the iteration.
func (it *TopoRootProductsIterator) Err() error {
	if it == nil || it.s == nil {
		return nil
	}
	return it.s.err
}

// TopoParentsIterator is the lazy scan started by IterParents.
//
// Value copies share progress; the zero value is exhausted.
type TopoParentsIterator struct {
	s *topoParentsIteratorState
}

type topoParentsIteratorState struct {
	recv      Graph
	state     C.cgl_iterator_t
	chunk     []C.cgl_topo_step_t
	have, pos int
	ended     bool
	item      TopoStep
	err       error
	done      bool
}

// IterParents begins allocation-free traversal of one node's active direct parents.
//
// This is the reverse counterpart of cgl_topo_children_begin. It covers typed reverse-incidence
// tables, containing compounds, assembly occurrences, and structural CoEdge links in one stream.
// parent_kind_mask selects parent node kinds with CGL_NODE_KIND_BIT; zero selects all kinds.
//
// Each result describes the same parent-to-child transition as child traversal: the returned node is
// the parent, while the reference, local transform, and orientation belong to the link from that
// parent to child. Existing iterator contents are replaced. Structural mutation of graph while the
// iterator is active is unsupported.
//
// Wraps cgl_topo_parents_begin.
func (view GraphTopo) IterParents(child NodeId, parentKindMask NodeKindMask) (it *TopoParentsIterator, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	next := &topoParentsIteratorState{recv: *recv}
	next.chunk = make([]C.cgl_topo_step_t, 256)
	C.cgl_iterator_init(&next.state)
	if err = check(C.cgl_topo_parents_begin(h, cNodeId(child), C.uint64_t(parentKindMask), &next.state)); err != nil {
		return
	}
	it = &TopoParentsIterator{s: next}
	return
}

func (st *topoParentsIteratorState) fill() error {
	h := st.recv.handle()
	if h == nil {
		return errClosed("graph")
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(st)
	var count C.size_t
	if err := check(C.cgl_topo_parents_next_n(h, &st.state, &st.chunk[0], C.size_t(len(st.chunk)), &count)); err != nil {
		return err
	}
	st.have, st.pos = int(count), 0
	st.ended = st.have < len(st.chunk)
	return nil
}

// Next advances to the next item and reports whether there is one. Check Err after it returns false.
func (it *TopoParentsIterator) Next() bool {
	if it == nil || it.s == nil || it.s.done {
		return false
	}
	st := it.s
	if st.recv.handle() == nil {
		st.err = errClosed("graph")
		st.done = true
		return false
	}
	for st.pos >= st.have {
		if st.ended {
			st.done = true
			return false
		}
		if err := st.fill(); err != nil {
			st.err = err
			st.done = true
			return false
		}
	}
	st.item = goTopoStep(st.chunk[st.pos])
	st.pos++
	return true
}

// Item returns the item found by the last successful Next.
func (it *TopoParentsIterator) Item() TopoStep {
	if it == nil || it.s == nil {
		var zero TopoStep
		return zero
	}
	return it.s.item
}

// Err returns the first error that stopped the iteration.
func (it *TopoParentsIterator) Err() error {
	if it == nil || it.s == nil {
		return nil
	}
	return it.s.err
}

// TopoRelatedIterator is the lazy scan started by IterRelated.
//
// Value copies share progress; the zero value is exhausted.
type TopoRelatedIterator struct {
	s *topoRelatedIteratorState
}

type topoRelatedIteratorState struct {
	recv      Graph
	state     C.cgl_iterator_t
	chunk     []C.cgl_topo_related_t
	have, pos int
	ended     bool
	item      TopoRelated
	err       error
	done      bool
}

// IterRelated begins allocation-free traversal of a node's immediate semantic neighbours.
//
// relation_mask selects relation enum values by bit position. A zero mask selects every relation
// supported for the source node. Results preserve native graph relation order and are not
// deduplicated. Existing iterator contents are replaced. Structural mutation of graph while the
// iterator is active is unsupported; finish or abandon the iterator before mutating the graph.
//
// Wraps cgl_topo_related_begin.
func (view GraphTopo) IterRelated(source NodeId, relationMask RelationKindMask) (it *TopoRelatedIterator, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	next := &topoRelatedIteratorState{recv: *recv}
	next.chunk = make([]C.cgl_topo_related_t, 256)
	C.cgl_iterator_init(&next.state)
	if err = check(C.cgl_topo_related_begin(h, cNodeId(source), C.uint64_t(relationMask), &next.state)); err != nil {
		return
	}
	it = &TopoRelatedIterator{s: next}
	return
}

func (st *topoRelatedIteratorState) fill() error {
	h := st.recv.handle()
	if h == nil {
		return errClosed("graph")
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(st)
	var count C.size_t
	if err := check(C.cgl_topo_related_next_n(h, &st.state, &st.chunk[0], C.size_t(len(st.chunk)), &count)); err != nil {
		return err
	}
	st.have, st.pos = int(count), 0
	st.ended = st.have < len(st.chunk)
	return nil
}

// Next advances to the next item and reports whether there is one. Check Err after it returns false.
func (it *TopoRelatedIterator) Next() bool {
	if it == nil || it.s == nil || it.s.done {
		return false
	}
	st := it.s
	if st.recv.handle() == nil {
		st.err = errClosed("graph")
		st.done = true
		return false
	}
	for st.pos >= st.have {
		if st.ended {
			st.done = true
			return false
		}
		if err := st.fill(); err != nil {
			st.err = err
			st.done = true
			return false
		}
	}
	st.item = goTopoRelated(st.chunk[st.pos])
	st.pos++
	return true
}

// Item returns the item found by the last successful Next.
func (it *TopoRelatedIterator) Item() TopoRelated {
	if it == nil || it.s == nil {
		var zero TopoRelated
		return zero
	}
	return it.s.item
}

// Err returns the first error that stopped the iteration.
func (it *TopoRelatedIterator) Err() error {
	if it == nil || it.s == nil {
		return nil
	}
	return it.s.err
}

// TopoExplorer is the traversal started by Explorer.
//
// Value copies share progress and the workspace; the zero value is exhausted.
type TopoExplorer struct {
	s *topoExplorerState
}

type topoExplorerState struct {
	recv      Graph
	native    C.cgl_topo_explorer_t
	workspace *C.uint64_t
	words     int
	chunk     []C.cgl_topo_visit_t
	have, pos int
	ended     bool
	item      TopoVisit
	err       error
	done      bool
}

// Explorer begins direct or recursive topology exploration.
//
// It must contain at least CGL_TOPO_EXPLORER_WORDS(1) words. Existing explorer and workspace contents
// are replaced.
//
// Wraps cgl_topo_explorer_begin.
func (view GraphTopo) Explorer(root NodeId, info *TopoExploreInfo) (ex *TopoExplorer, err error) {
	recv := view.recv
	h := recv.handle()
	if h == nil {
		err = errClosed("graph")
		return
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(recv)
	var v_info C.cgl_topo_explore_info_t
	if info != nil {
		v_info = cTopoExploreInfo(*info)
	} else {
		C.cgl_topo_explore_info_init(&v_info)
	}
	memory := C.calloc(C.size_t(128), C.size_t(unsafe.Sizeof(C.uint64_t(0))))
	if memory == nil {
		err = &Error{Status: StatusOutOfMemory, Message: "cannot allocate explorer workspace"}
		return
	}
	next := &topoExplorerState{recv: *recv, workspace: (*C.uint64_t)(memory), words: 128, chunk: make([]C.cgl_topo_visit_t, 256)}
	C.cgl_topo_explorer_init(&next.native)
	if err = check(C.cgl_topo_explorer_begin(h, cNodeId(root), &v_info, next.workspace, C.size_t(next.words), &next.native)); err != nil {
		C.free(memory)
		return
	}
	runtime.SetFinalizer(next, (*topoExplorerState).release)
	ex = &TopoExplorer{s: next}
	return
}

// Close frees the traversal workspace of every copy. Repeated calls are harmless; the graph stays open.
func (it *TopoExplorer) Close() {
	if it != nil && it.s != nil {
		it.s.release()
	}
}
func (st *topoExplorerState) release() {
	if st.workspace != nil {
		C.free(unsafe.Pointer(st.workspace))
		st.workspace = nil
		st.done = true
		runtime.SetFinalizer(st, nil)
	}
}

func (st *topoExplorerState) fill() error {
	h := st.recv.handle()
	if h == nil {
		return errClosed("graph")
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	defer runtime.KeepAlive(st)
	for {
		var count, required C.size_t
		status := C.cgl_topo_explorer_next_n(h, &st.native, &st.chunk[0], C.size_t(len(st.chunk)), &count, &required)
		st.have, st.pos = int(count), 0
		if Status(status) == StatusBufferTooSmall {
			if err := st.grow(h, int(required)); err != nil {
				return err
			}
			if st.have > 0 {
				return nil
			}
			continue
		}
		if err := check(status); err != nil {
			return err
		}
		st.ended = st.have < len(st.chunk)
		return nil
	}
}

// Next advances to the next item and reports whether there is one. Check Err after it returns false.
func (it *TopoExplorer) Next() bool {
	if it == nil || it.s == nil || it.s.done {
		return false
	}
	st := it.s
	if st.recv.handle() == nil {
		st.err = errClosed("graph")
		st.done = true
		return false
	}
	for st.pos >= st.have {
		if st.ended {
			st.done = true
			return false
		}
		if err := st.fill(); err != nil {
			st.err = err
			st.done = true
			return false
		}
	}
	st.item = goTopoVisit(st.chunk[st.pos])
	st.pos++
	return true
}

func (st *topoExplorerState) grow(h *C.cgl_graph_t, required int) error {
	words := required
	if minimum := st.words * 2; words < minimum {
		words = minimum
	}
	memory := C.calloc(C.size_t(words), C.size_t(unsafe.Sizeof(C.uint64_t(0))))
	if memory == nil {
		return &Error{Status: StatusOutOfMemory, Message: "cannot grow explorer workspace"}
	}
	replacement := (*C.uint64_t)(memory)
	var active C.size_t
	if err := check(C.cgl_topo_explorer_rebind_workspace(h, &st.native, replacement, C.size_t(words), &active)); err != nil {
		C.free(memory)
		return err
	}
	C.free(unsafe.Pointer(st.workspace))
	st.workspace = replacement
	st.words = words
	return nil
}

// Item returns the item found by the last successful Next.
func (it *TopoExplorer) Item() TopoVisit {
	if it == nil || it.s == nil {
		var zero TopoVisit
		return zero
	}
	return it.s.item
}

// Err returns the first error that stopped the traversal.
func (it *TopoExplorer) Err() error {
	if it == nil || it.s == nil {
		return nil
	}
	return it.s.err
}
