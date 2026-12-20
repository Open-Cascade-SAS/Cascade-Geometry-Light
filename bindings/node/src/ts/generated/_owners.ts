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

import { ADOPT, CALLS as _CALLS, EXPLORERS as _EXPLORERS, ITERATORS as _ITERATORS, Owner, explore as _explore, invoke as _invoke, iterate as _iterate, registerOwner } from "./_runtime.js";
import { MeshColumn } from "./_enums.js";
import type { Continuity, CurveKind, GraphAnnotationKind, GraphChangeKind, GraphHeaderField, IoStepHeaderField, IoStepReferenceDirection, NodeKind, NodeRowField, Orientation, PmiDimensionType, RefKind, RelationKind, SurfaceKind, TopoFeatureKind, TopoPointClass, UnitState, VizDisplayMode, VizPickAction, VizProjection, VizSelectionMode, VizShadingModel, VizStandardView } from "./_enums.js";
import type { Axis1Placement, BoolOptions, CoedgeView, ColorRgba, CompoundView, Curve2dAsTrimmedResult, Curve2dBezier, Curve2dBezierCreateInfo, Curve2dBezierDataResult, Curve2dBlendArc, Curve2dBlendArcInfo, Curve2dBspline, Curve2dBsplineCreateInfo, Curve2dBsplineDataResult, Curve2dCircleTangentCenterOnCurveInfo, Curve2dCircleTangentFixedCenterInfo, Curve2dCircleTangentToThreeInfo, Curve2dCircleTangentToTwoRadiusInfo, Curve2dD1Result, Curve2dD2Result, Curve2dId, Curve2dLineTangentThroughPointInfo, Curve2dLineTangentToTwoInfo, Curve2dLineTangentWithAngleInfo, Curve2dOffsetCreateInfo, Curve2dParameterRangeResult, Curve2dProjectedCreateInfo, Curve2dProjectedResult, Curve2dProjectPointResult, Curve2dSubject, Curve2dSupportResult, Curve2dTrimmedCreateInfo, CurveAirfoilNaca4Info, CurveApproximatedInfo, CurveAsOffsetResult, CurveAsTrimmedResult, CurveBezier, CurveBezierCreateInfo, CurveBezierDataResult, CurveBspline, CurveBsplineCreateInfo, CurveBsplineDataResult, CurveCurveExtremum, CurveD1Result, CurveD2Result, CurveEvalD0ManyResult, CurveHelixCreateInfo, CurveId, CurveInterpolatedInfo, CurveOffsetCreateInfo, CurveParameterRangeResult, CurveProjectPointResult, CurveSubject, CurveSurfaceExtremum, CurveTrimmedCreateInfo, DeReport, Direction3, EdgeView, FaceView, Geom2dCircle, Geom2dEllipse, Geom2dHyperbola, Geom2dLine, Geom2dParabola, GeomCircle, GeomConicalSurface, GeomCylindricalSurface, GeomEllipse, GeomHyperbola, GeomParabola, GeomPlane, GeomSphericalSurface, GeomToroidalSurface, GraphAnnotatedNode, GraphBboxManyResult, GraphBboxManyTdsResult, GraphBboxOptions, GraphBboxRequest, GraphColorEntriesResult, GraphColorItem, GraphComponentInfo, GraphGuid, GraphItemUid, GraphLocalIdRemap, GraphMassOptions, GraphMassPropertiesManyResult, GraphMassPropertiesManyTdsResult, GraphMaterialGetResult, GraphObb, GraphRefUid, GraphRevisionColorOwnersResult, GraphRootChange, GraphUid, GraphUnitsGetResult, GraphUsageLinkChange, HealApplyOptions, HealApplyTdsResult, HealCheckNodeResult, HealCheckOptions, HealCheckResult, HealCheckTdsResult, HealIssue, HealResult, HealUnifyOptions, HealUnifyPostCommitFailure, HealUnifyRejectedPair, HealUnifyResult, IoBrepWriteOptions, IoGltfWriteOptions, IoIgesWriteOptions, IoObjWriteOptions, IoOdeWriteOptions, IoPlyWriteOptions, IoStepIssue, IoStepLink, IoStepRoot, IoStepSkipped, IoStepWriteMemoryTdsResult, IoStepWriteOptions, IoStlWriteMemoryTdsResult, IoStlWriteOptions, IoVrmlWriteMemoryTdsResult, IoVrmlWriteOptions, LoopView, MaterialInfo, MeshCoedgesPolygonOnTriResult, MeshEdgeInstancesResult, MeshEdgesDisplayPolylineResult, MeshEdgesPolygon3dResult, MeshFaceInstancesResult, MeshFacesTriangulationResult, MeshOptions, MeshVertexInstancesResult, NodeId, NodeRow, OrientedNode, PmiDimension, PmiDimensionCreateInfo, PmiId, PmiTarget, PmiTargetStep, Point2, Point3, PrimArc3ptInfo, PrimArcCenterInfo, PrimBoxInfo, PrimBrakeFormedOptions, PrimCircleInfo, PrimConeInfo, PrimConstrainedEdgeInfo, PrimCylinderInfo, PrimCylindricalHoleInfo, PrimDiskInfo, PrimDraftPrismInfo, PrimEllipseInfo, PrimExtrudeUntilInfo, PrimFaceFromSurfaceOptions, PrimFeatDraftPrismInfo, PrimFeatPrismInfo, PrimFillet2dInfo, PrimFullRound2dInfo, PrimHalfspaceInfo, PrimLoftInfo, PrimMakeBrakeFormedTdsResult, PrimOffsetShapeInfo, PrimPipeInfo, PrimPipeShellInfo, PrimPipeShellInterpolatedLawInfo, PrimPipeShellLinearLawInfo, PrimPlanarFaceInfo, PrimPlaneInfo, PrimPolylineInfo, PrimPrismInfo, PrimRevolInfo, PrimRuledSurfaceInfo, PrimSphereInfo, PrimSplineInfo, PrimThickSolidInfo, PrimTorusInfo, PrimTubeInfo, PrimTwistExtrusionInfo, PrimWedgeInfo, RefId, RevisionHash, ShellView, SketchConstraint, SketchCurveParameter, SketchCurveSpan, SketchEntity, SketchResidual, SketchSolverBindingsResult, SketchSolverCandidateResult, SketchSolverOptions, SketchSolverReport, SolidView, SupplementalKey, SurfaceApproximatedInfo, SurfaceAsRectangularTrimmedResult, SurfaceBezier, SurfaceBezierCreateInfo, SurfaceBezierDataResult, SurfaceBoundaryCurvesCreateInfo, SurfaceBspline, SurfaceBsplineCreateInfo, SurfaceBsplineDataResult, SurfaceCurveGridCreateInfo, SurfaceD1Result, SurfaceD2Result, SurfaceExtrusionCreateInfo, SurfaceGordonCreateInfo, SurfaceId, SurfaceInterpolatedInfo, SurfaceOffsetCreateInfo, SurfaceParameterRangeResult, SurfacePipeCreateInfo, SurfacePipeResult, SurfacePlateOptions, SurfacePlateResult, SurfacePointGridCreateInfo, SurfaceProjectPointResult, SurfaceRectangularTrimmedCreateInfo, SurfaceRevolutionCreateInfo, SurfaceSectionsCreateInfo, SurfaceSubject, SurfaceSurfaceExtremum, TextInfo, TopoAxisHit, TopoCoedgeUvPointsResult, TopoDefeatureOptions, TopoDefeatureTdsResult, TopoDistanceOptions, TopoDistanceRequest, TopoDraftFacesOptions, TopoDraftFacesTdsResult, TopoEdgeBlendOptions, TopoEdgeSameParameterResult, TopoEdgeSplitResult, TopoEdgesToWiresOptions, TopoEdgeUse, TopoExploreInfo, TopoFaceChamfer2dOptions, TopoFaceIntersectionBranch, TopoFaceIntersectionOptions, TopoFaceIntersectionResult, TopoFaceIntersectionSegment, TopoFaceIntersectionVertex, TopoFaceToArcsOptions, TopoFaceToArcsTdsResult, TopoFaceUvBoundsRestrictedResult, TopoFaceUvBoundsResult, TopoFeatureComposition, TopoFeatureDetection, TopoFeatureOptions, TopoFeatureReport, TopoFilletTdsResult, TopoFillingOptions, TopoFillingPatchOptions, TopoFuseEdgesOptions, TopoFuseEdgesResult, TopoFusePostCommitFailure, TopoFuseRejectedChain, TopoHlrOptions, TopoHlrResult, TopoHlrSpan, TopoHlrSpanOptions, TopoMakeCompoundInfo, TopoMakeCompsolidInfo, TopoMakeEdgeInfo, TopoMakeFaceFromWiresAutoOptions, TopoMakeFaceInfo, TopoMakeFillingPatchTdsResult, TopoMakeFillingTdsResult, TopoMakeOffsetFeaturesTdsResult, TopoMakeProductInfo, TopoMakeShellInfo, TopoMakeSolidInfo, TopoMakeVertexInfo, TopoMakeWireInfo, TopoMirroredResult, TopoMirroredTdsResult, TopoOffsetFeaturesOptions, TopoPairDistanceRow, TopoParamRangeResult, TopoPointDistanceRow, TopoProjectOnFaceOptions, TopoProjectOnFaceTdsResult, TopoRefView, TopoRelated, TopoSewOptions, TopoSewResult, TopoSewTdsResult, TopoStep, TopoTransformedResult, TopoTransformedTdsResult, TopoVisit, TopoWireChamfer2dOptions, TopoWireOffset2dOptions, Transform2, Transform3, Vector2, Vector3, VertexView, VizCamera, VizClipPlane, VizDriverOptions, VizPickResult, VizPmiLinearLayout, VizPmiOptions, VizRenderSettings, VizSceneBuildResult, VizSceneOptions, VizSelectedItem, VizViewOptions, VizViewUnprojectResult, WireView } from "./_records.js";

/** Copied differences between two revisions. */
export class GraphRevisionDiff extends Owner {
  constructor(token: typeof ADOPT, pointer: unknown, parent: Owner | null) {
    super(token, pointer, "GraphRevisionDiff", "cgl_graph_revision_diff_free", parent);
  }

  /** Reports whether the graph header differs between the two revisions. */
  headerChanged(): number {
    return _invoke(_CALLS["topo.graph.revision.diff.header.changed"]!, this, []) as number;
  }

  /** Copies changed persistent layer GUIDs in native difference order. */
  layers(): GraphGuid[] {
    return _invoke(_CALLS["topo.graph.revision.diff.layers"]!, this, []) as GraphGuid[];
  }

  /** Copies local-ID diagnostic mappings in native difference order. */
  localIds(): GraphLocalIdRemap[] {
    return _invoke(_CALLS["topo.graph.revision.diff.local.ids"]!, this, []) as GraphLocalIdRemap[];
  }

  /**
   * Copies one created, modified, or removed node UID array from a difference.
   * @param kind - Selects the change array.
   */
  nodeUids(kind: GraphChangeKind): GraphUid[] {
    return _invoke(_CALLS["topo.graph.revision.diff.node.uids"]!, this, [kind]) as GraphUid[];
  }

  /**
   * Copies one created, modified, or removed reference UID array.
   * @param kind - Selects the change array.
   */
  refUids(kind: GraphChangeKind): GraphRefUid[] {
    return _invoke(_CALLS["topo.graph.revision.diff.ref.uids"]!, this, [kind]) as GraphRefUid[];
  }

  /** Copies product-root membership changes in native difference order. */
  roots(): GraphRootChange[] {
    return _invoke(_CALLS["topo.graph.revision.diff.roots"]!, this, []) as GraphRootChange[];
  }

  /** Copies changed supplemental-store GUIDs in native difference order. */
  supplements(): GraphGuid[] {
    return _invoke(_CALLS["topo.graph.revision.diff.supplements"]!, this, []) as GraphGuid[];
  }

  /** Copies changed usage links in native difference order. */
  usageLinks(): GraphUsageLinkChange[] {
    return _invoke(_CALLS["topo.graph.revision.diff.usage.links"]!, this, []) as GraphUsageLinkChange[];
  }
}
registerOwner("cgl_graph_revision_diff_t", GraphRevisionDiff);

/** Immutable validated state of one native graph. */
export class GraphRevision extends Owner {
  constructor(token: typeof ADOPT, pointer: unknown, parent: Owner | null) {
    super(token, pointer, "GraphRevision", "cgl_graph_revision_free", parent);
  }

  /**
   * Reads the active count of one captured color collection in constant time.
   * @param collection - Captured component identity from cgl_graph_revision_components.
   */
  colorCount(collection: GraphGuid): number {
    return _invoke(_CALLS["topo.graph.revision.color.count"]!, this, [collection]) as number;
  }

  /** Copies one color by its complete durable key without restoring a graph. */
  colorGet(key: SupplementalKey): ColorRgba {
    return _invoke(_CALLS["topo.graph.revision.color.get"]!, this, [key]) as ColorRgba;
  }

  /**
   * Copies a bounded window of color definitions in increasing native counter order.
   * @param collection - Captured color component identity.
   * @param offset - Zero-based active offset; must not exceed the collection count.
   * @param limit - Positive maximum row count. The window is min(limit, count - offset) rows.
   */
  colorItems(collection: GraphGuid, offset: number, limit: number): GraphColorItem[] {
    return _invoke(_CALLS["topo.graph.revision.color.items"]!, this, [collection, offset, limit]) as GraphColorItem[];
  }

  /** Copies distinct authored assignment owners of one exact captured color. */
  colorOwners(key: SupplementalKey): GraphRevisionColorOwnersResult {
    return _invoke(_CALLS["topo.graph.revision.color.owners"]!, this, [key]) as GraphRevisionColorOwnersResult;
  }

  /** Copies captured component descriptors in native revision order. */
  components(): GraphComponentInfo[] {
    return _invoke(_CALLS["topo.graph.revision.components"]!, this, []) as GraphComponentInfo[];
  }

  /** Copies a revision to a separately owned mutable graph. */
  copy(): Graph {
    return _invoke(_CALLS["topo.graph.revision.copy"]!, this, []) as Graph;
  }

  /**
   * Compares two immutable revisions from the same graph lineage.
   * @param result - Later revision.
   */
  diffCreate(result: GraphRevision): GraphRevisionDiff {
    return _invoke(_CALLS["topo.graph.revision.diff.create"]!, this, [result]) as GraphRevisionDiff;
  }

  /**
   * Copies a node or reference name from an immutable revision as UTF-8.
   * @param item - Durable node or reference UID with a nonzero counter.
   */
  nameGet(item: GraphItemUid): string {
    return _invoke(_CALLS["topo.graph.revision.name.get"]!, this, [item]) as string;
  }

  /** Copies the immutable revision's semantic hash. */
  semanticHash(): RevisionHash {
    return _invoke(_CALLS["topo.graph.revision.semantic.hash"]!, this, []) as RevisionHash;
  }

  /**
   * Writes a revision as changed pages against an optional base snapshot.
   * @param patchPath - Nonempty NUL-terminated UTF-8 filesystem path.
   */
  ioOdeWritePatch(patchPath: string, baseSnapshotPath?: string): void {
    _invoke(_CALLS["topo.io.ode.write.patch"]!, this, [patchPath, baseSnapshotPath]);
  }

  /**
   * Writes an immutable revision as an ODE file or package.
   * @param path - Nonempty NUL-terminated UTF-8 filesystem path.
   */
  ioOdeWriteRevision(path: string, options?: IoOdeWriteOptions): void {
    _invoke(_CALLS["topo.io.ode.write.revision"]!, this, [path, options]);
  }

  /**
   * Writes an immutable revision as a self-contained revision snapshot file.
   * @param path - Nonempty NUL-terminated UTF-8 filesystem path.
   */
  ioOdeWriteSnapshot(path: string): void {
    _invoke(_CALLS["topo.io.ode.write.snapshot"]!, this, [path]);
  }
}
registerOwner("cgl_graph_revision_t", GraphRevision);

/** Graph operations of the bool group. */
export class GraphBool {
  constructor(private readonly owner: Graph) {}

  /**
   * Boolean Common (intersection) of two argument groups.
   * @param objects - Array of input NodeIds that already live in graph.
   * @param tools - Array of input NodeIds that already live in graph.
   */
  commonTds(objects: readonly NodeId[], tools: readonly NodeId[], options?: BoolOptions): NodeId {
    return _invoke(_CALLS["bool.common.tds"]!, this.owner, [objects, tools, options]) as NodeId;
  }

  /**
   * Boolean Cut (objects minus tools).
   * @param objects - Array of input NodeIds that already live in graph.
   * @param tools - Array of input NodeIds that already live in graph.
   */
  cutTds(objects: readonly NodeId[], tools: readonly NodeId[], options?: BoolOptions): NodeId {
    return _invoke(_CALLS["bool.cut.tds"]!, this.owner, [objects, tools, options]) as NodeId;
  }

  /**
   * Boolean Fuse (union) of two argument groups.
   * @param objects - Array of input NodeIds that already live in graph.
   * @param tools - Array of input NodeIds that already live in graph.
   */
  fuseTds(objects: readonly NodeId[], tools: readonly NodeId[], options?: BoolOptions): NodeId {
    return _invoke(_CALLS["bool.fuse.tds"]!, this.owner, [objects, tools, options]) as NodeId;
  }

  /**
   * Boolean Section: the intersection edges and vertices of all arguments.
   * @param objects - Array of input NodeIds that already live in graph.
   * @param tools - Array of input NodeIds that already live in graph.
   */
  sectionTds(objects: readonly NodeId[], tools: readonly NodeId[], options?: BoolOptions): NodeId {
    return _invoke(_CALLS["bool.section.tds"]!, this.owner, [objects, tools, options]) as NodeId;
  }

  /**
   * Boolean Split: split each object using the tools as cutters.
   * @param objects - Array of input NodeIds that already live in graph.
   * @param tools - Array of input NodeIds that already live in graph.
   */
  splitTds(objects: readonly NodeId[], tools: readonly NodeId[], options?: BoolOptions): NodeId {
    return _invoke(_CALLS["bool.split.tds"]!, this.owner, [objects, tools, options]) as NodeId;
  }
}

/** Graph operations of the geom group. */
export class GraphGeom {
  constructor(private readonly owner: Graph) {}

  /**
   * Describes a supplemental Bezier curve or an Edge backed by one.
   * @param curve - Non-owning supplemental-curve or Edge subject.
   */
  curveAsBezier(curve: CurveSubject): CurveBezier {
    return _invoke(_CALLS["geom.curve.as.bezier"]!, this.owner, [curve]) as CurveBezier;
  }

  /**
   * Describes a supplemental B-spline curve or an Edge backed by one.
   * @param curve - Non-owning supplemental-curve or Edge subject.
   */
  curveAsBspline(curve: CurveSubject): CurveBspline {
    return _invoke(_CALLS["geom.curve.as.bspline"]!, this.owner, [curve]) as CurveBspline;
  }

  /**
   * Extracts circle data from a curve representation.
   * @param curveId - Curve to extract; kind must be CGL_CURVE_KIND_CIRCLE.
   */
  curveAsCircle(curveId: CurveId): GeomCircle {
    return _invoke(_CALLS["geom.curve.as.circle"]!, this.owner, [curveId]) as GeomCircle;
  }

  /**
   * Extracts ellipse data from a curve representation.
   * @param curveId - Curve to extract; kind must be CGL_CURVE_KIND_ELLIPSE.
   */
  curveAsEllipse(curveId: CurveId): GeomEllipse {
    return _invoke(_CALLS["geom.curve.as.ellipse"]!, this.owner, [curveId]) as GeomEllipse;
  }

  /**
   * Extracts hyperbola data from a curve representation.
   * @param curveId - Curve to extract; kind must be CGL_CURVE_KIND_HYPERBOLA.
   */
  curveAsHyperbola(curveId: CurveId): GeomHyperbola {
    return _invoke(_CALLS["geom.curve.as.hyperbola"]!, this.owner, [curveId]) as GeomHyperbola;
  }

  /**
   * Extracts line data from a curve representation.
   * @param curveId - Curve to extract; kind must be CGL_CURVE_KIND_LINE.
   */
  curveAsLine(curveId: CurveId): Axis1Placement {
    return _invoke(_CALLS["geom.curve.as.line"]!, this.owner, [curveId]) as Axis1Placement;
  }

  /**
   * Extracts the scalar offset and reference direction of an offset curve.
   * @param curveId - Curve to extract; kind must be CGL_CURVE_KIND_OFFSET.
   */
  curveAsOffset(curveId: CurveId): CurveAsOffsetResult {
    return _invoke(_CALLS["geom.curve.as.offset"]!, this.owner, [curveId]) as CurveAsOffsetResult;
  }

  /**
   * Extracts parabola data from a curve representation.
   * @param curveId - Curve to extract; kind must be CGL_CURVE_KIND_PARABOLA.
   */
  curveAsParabola(curveId: CurveId): GeomParabola {
    return _invoke(_CALLS["geom.curve.as.parabola"]!, this.owner, [curveId]) as GeomParabola;
  }

  /**
   * Extracts the parameter bounds of a trimmed curve.
   * @param curveId - Curve to extract; kind must be CGL_CURVE_KIND_TRIMMED.
   */
  curveAsTrimmed(curveId: CurveId): CurveAsTrimmedResult {
    return _invoke(_CALLS["geom.curve.as.trimmed"]!, this.owner, [curveId]) as CurveAsTrimmedResult;
  }

  /**
   * Copies all correlated Bezier curve arrays.
   * @param curve - Non-owning supplemental-curve or Edge subject.
   */
  curveBezierData(curve: CurveSubject): CurveBezierDataResult {
    return _invoke(_CALLS["geom.curve.bezier.data"]!, this.owner, [curve]) as CurveBezierDataResult;
  }

  /**
   * Copies all correlated B-spline curve arrays.
   * @param curve - Non-owning supplemental-curve or Edge subject.
   */
  curveBsplineData(curve: CurveSubject): CurveBsplineDataResult {
    return _invoke(_CALLS["geom.curve.bspline.data"]!, this.owner, [curve]) as CurveBsplineDataResult;
  }

  /**
   * Writes the continuity class of the curve.
   * @param curveId - Curve to query.
   */
  curveContinuity(curveId: CurveId): Continuity {
    return _invoke(_CALLS["geom.curve.continuity"]!, this.owner, [curveId]) as Continuity;
  }

  /**
   * Creates a B-spline curve approximating a NACA 4-digit airfoil profile.
   * @param info - Versioned airfoil parameters.
   */
  curveCreateAirfoilNaca4(info: CurveAirfoilNaca4Info = {}): CurveId {
    return _invoke(_CALLS["geom.curve.create.airfoil.naca4"]!, this.owner, [info]) as CurveId;
  }

  /**
   * Fits a B-spline curve to the given points within tolerance.
   * @param info - Versioned create-info.
   */
  curveCreateApproximated(info: CurveApproximatedInfo): CurveId {
    return _invoke(_CALLS["geom.curve.create.approximated"]!, this.owner, [info]) as CurveId;
  }

  /**
   * Creates a trimmed circular arc through three 3D points.
   * @param p1 - First point.
   * @param p2 - Second point (intermediate).
   * @param p3 - Third point.
   */
  curveCreateArcOfCircle3pt(p1: Point3, p2: Point3, p3: Point3): CurveId {
    return _invoke(_CALLS["geom.curve.create.arc.of.circle.3pt"]!, this.owner, [p1, p2, p3]) as CurveId;
  }

  /**
   * Creates a 3D curve representation from a Bezier definition.
   * @param info - Versioned create-info.
   */
  curveCreateBezier(info: CurveBezierCreateInfo): CurveId {
    return _invoke(_CALLS["geom.curve.create.bezier"]!, this.owner, [info]) as CurveId;
  }

  /** Creates a 3D curve representation from a B-spline definition. */
  curveCreateBspline(info: CurveBsplineCreateInfo): CurveId {
    return _invoke(_CALLS["geom.curve.create.bspline"]!, this.owner, [info]) as CurveId;
  }

  /**
   * Creates a 3D curve representation from a circle.
   * @param circle - Circle data (frame + radius). radius must be > 0.
   */
  curveCreateCircle(circle: GeomCircle): CurveId {
    return _invoke(_CALLS["geom.curve.create.circle"]!, this.owner, [circle]) as CurveId;
  }

  /**
   * Creates a 3D curve representation from an ellipse.
   * @param ellipse - Ellipse data. major_radius >= minor_radius > 0.
   */
  curveCreateEllipse(ellipse: GeomEllipse): CurveId {
    return _invoke(_CALLS["geom.curve.create.ellipse"]!, this.owner, [ellipse]) as CurveId;
  }

  /**
   * Creates one B-spline curve that approximates a cylindrical or tapered helix.
   * @param info - Versioned create-info.
   */
  curveCreateHelix(info: CurveHelixCreateInfo = {}): CurveId {
    return _invoke(_CALLS["geom.curve.create.helix"]!, this.owner, [info]) as CurveId;
  }

  /**
   * Creates a 3D curve representation from a hyperbola.
   * @param hyperbola - Hyperbola data. Both radii must be > 0.
   */
  curveCreateHyperbola(hyperbola: GeomHyperbola): CurveId {
    return _invoke(_CALLS["geom.curve.create.hyperbola"]!, this.owner, [hyperbola]) as CurveId;
  }

  /**
   * Creates a B-spline curve that interpolates (passes through) the given points.
   * @param info - Versioned create-info.
   */
  curveCreateInterpolated(info: CurveInterpolatedInfo): CurveId {
    return _invoke(_CALLS["geom.curve.create.interpolated"]!, this.owner, [info]) as CurveId;
  }

  /**
   * Creates a 3D curve representation from a line.
   * @param line - Line data (origin + unit direction).
   */
  curveCreateLine(line: Axis1Placement): CurveId {
    return _invoke(_CALLS["geom.curve.create.line"]!, this.owner, [line]) as CurveId;
  }

  /**
   * Creates an offset 3D curve.
   * @param info - Versioned create-info.
   */
  curveCreateOffset(info: CurveOffsetCreateInfo = {}): CurveId {
    return _invoke(_CALLS["geom.curve.create.offset"]!, this.owner, [info]) as CurveId;
  }

  /**
   * Creates a 3D curve representation from a parabola.
   * @param parabola - Parabola data. focal_length must be > 0.
   */
  curveCreateParabola(parabola: GeomParabola): CurveId {
    return _invoke(_CALLS["geom.curve.create.parabola"]!, this.owner, [parabola]) as CurveId;
  }

  /**
   * Creates a trimmed 3D curve (bounded section of a basis curve).
   * @param info - Versioned create-info.
   */
  curveCreateTrimmed(info: CurveTrimmedCreateInfo = {}): CurveId {
    return _invoke(_CALLS["geom.curve.create.trimmed"]!, this.owner, [info]) as CurveId;
  }

  /**
   * Evaluates a supplemental curve or Edge curve in its stored definition frame.
   * @param curve - Non-owning supplemental-curve or Edge subject.
   * @param u - Finite parameter inside the subject's effective range.
   */
  curveEvalD0(curve: CurveSubject, u: number): Point3 {
    return _invoke(_CALLS["geom.curve.eval.d0"]!, this.owner, [curve, u]) as Point3;
  }

  /**
   * Evaluates a curve position at many parameters in its stored definition frame.
   * @param curve - Non-owning supplemental-curve or Edge subject.
   * @param parameters - Array of parameters.
   */
  curveEvalD0Many(curve: CurveSubject, parameters?: Float64Array | readonly number[]): CurveEvalD0ManyResult {
    return _invoke(_CALLS["geom.curve.eval.d0.many"]!, this.owner, [curve, parameters]) as CurveEvalD0ManyResult;
  }

  /**
   * Evaluates a curve point in an explicit caller-selected calculation frame.
   * @param curve - Non-owning supplemental-curve or Edge subject.
   * @param transform - Similarity transform from definition to calculation frame.
   * @param u - Finite parameter inside the subject's effective range.
   */
  curveEvalD0Transformed(curve: CurveSubject, transform: Transform3, u: number): Point3 {
    return _invoke(_CALLS["geom.curve.eval.d0.transformed"]!, this.owner, [curve, transform, u]) as Point3;
  }

  /**
   * Evaluates a curve through first derivative in its stored definition frame.
   * @param curve - Non-owning supplemental-curve or Edge subject.
   * @param u - Finite parameter inside the subject's effective range.
   */
  curveEvalD1(curve: CurveSubject, u: number): CurveD1Result {
    return _invoke(_CALLS["geom.curve.eval.d1"]!, this.owner, [curve, u]) as CurveD1Result;
  }

  /**
   * Evaluates a curve through first derivative in an explicit calculation frame.
   * @param curve - Non-owning supplemental-curve or Edge subject.
   * @param transform - Similarity transform from definition to calculation frame.
   * @param u - Finite parameter inside the subject's effective range.
   */
  curveEvalD1Transformed(curve: CurveSubject, transform: Transform3, u: number): CurveD1Result {
    return _invoke(_CALLS["geom.curve.eval.d1.transformed"]!, this.owner, [curve, transform, u]) as CurveD1Result;
  }

  /**
   * Evaluates a curve through second derivative in its stored definition frame.
   * @param curve - Non-owning supplemental-curve or Edge subject.
   * @param u - Finite parameter inside the subject's effective range.
   */
  curveEvalD2(curve: CurveSubject, u: number): CurveD2Result {
    return _invoke(_CALLS["geom.curve.eval.d2"]!, this.owner, [curve, u]) as CurveD2Result;
  }

  /**
   * Evaluates a curve through second derivative in an explicit calculation frame.
   * @param curve - Non-owning supplemental-curve or Edge subject.
   * @param transform - Similarity transform from definition to calculation frame.
   * @param u - Finite parameter inside the subject's effective range.
   */
  curveEvalD2Transformed(curve: CurveSubject, transform: Transform3, u: number): CurveD2Result {
    return _invoke(_CALLS["geom.curve.eval.d2.transformed"]!, this.owner, [curve, transform, u]) as CurveD2Result;
  }

  /**
   * Computes every extremum between two 3D curves.
   * @param curveA - First curve ID.
   * @param curveB - Second curve ID.
   */
  curveExtremaCurve(curveA: CurveId, curveB: CurveId): CurveCurveExtremum[] {
    return _invoke(_CALLS["geom.curve.extrema.curve"]!, this.owner, [curveA, curveB]) as CurveCurveExtremum[];
  }

  /**
   * Computes every extremum between a 3D curve and a surface.
   * @param curveId - Curve ID.
   * @param surfaceId - Surface ID.
   */
  curveExtremaSurface(curveId: CurveId, surfaceId: SurfaceId): CurveSurfaceExtremum[] {
    return _invoke(_CALLS["geom.curve.extrema.surface"]!, this.owner, [curveId, surfaceId]) as CurveSurfaceExtremum[];
  }

  /**
   * Writes 1 to out_is_closed if the curve is closed, 0 otherwise.
   * @param curveId - Curve to query.
   */
  curveIsClosed(curveId: CurveId): boolean {
    return _invoke(_CALLS["geom.curve.is.closed"]!, this.owner, [curveId]) as boolean;
  }

  /**
   * Writes 1 to out_is_periodic if the curve is periodic, 0 otherwise.
   * @param curveId - Curve to query.
   */
  curveIsPeriodic(curveId: CurveId): boolean {
    return _invoke(_CALLS["geom.curve.is.periodic"]!, this.owner, [curveId]) as boolean;
  }

  /**
   * Writes the kind of geometry wrapped by a curve representation.
   * @param curveId - Curve to query.
   */
  curveKind(curveId: CurveId): CurveKind {
    return _invoke(_CALLS["geom.curve.kind"]!, this.owner, [curveId]) as CurveKind;
  }

  /**
   * Computes the length of the curve over its full parameter range.
   * @param curveId - Curve to measure.
   */
  curveLength(curveId: CurveId): number {
    return _invoke(_CALLS["geom.curve.length"]!, this.owner, [curveId]) as number;
  }

  /**
   * Writes the parameter range of the curve.
   * @param curveId - Curve to query.
   */
  curveParameterRange(curveId: CurveId): CurveParameterRangeResult {
    return _invoke(_CALLS["geom.curve.parameter.range"]!, this.owner, [curveId]) as CurveParameterRangeResult;
  }

  /**
   * Projects a 3D point onto the curve and writes the closest parameter.
   * @param curveId - Curve to project onto.
   * @param point - Point to project.
   */
  curveProjectPoint(curveId: CurveId, point: Point3): CurveProjectPointResult {
    return _invoke(_CALLS["geom.curve.project.point"]!, this.owner, [curveId, point]) as CurveProjectPointResult;
  }

  /**
   * Creates a new curve representation that is the reversed copy of curve_id.
   * @param curveId - Curve to reverse.
   */
  curveReverse(curveId: CurveId): CurveId {
    return _invoke(_CALLS["geom.curve.reverse"]!, this.owner, [curveId]) as CurveId;
  }

  /**
   * Creates a new curve representation by rotating curve_id.
   * @param curveId - Curve to rotate.
   * @param axis - Rotation axis (origin + direction).
   * @param angle - Rotation angle in radians.
   */
  curveRotated(curveId: CurveId, axis: Axis1Placement, angle: number): CurveId {
    return _invoke(_CALLS["geom.curve.rotated"]!, this.owner, [curveId, axis, angle]) as CurveId;
  }

  /**
   * Creates a new curve representation by scaling curve_id about origin.
   * @param curveId - Curve to scale.
   * @param origin - Origin point for scaling.
   * @param factor - Scale factor; must be non-zero.
   */
  curveScaled(curveId: CurveId, origin: Point3, factor: number): CurveId {
    return _invoke(_CALLS["geom.curve.scaled"]!, this.owner, [curveId, origin, factor]) as CurveId;
  }

  /**
   * Creates a new curve representation by applying a 3D transform to curve_id.
   * @param curveId - Curve to transform.
   * @param transform - Transform to apply; must be a finite similarity.
   */
  curveTransformed(curveId: CurveId, transform: Transform3): CurveId {
    return _invoke(_CALLS["geom.curve.transformed"]!, this.owner, [curveId, transform]) as CurveId;
  }

  /**
   * Creates a new curve representation by translating curve_id.
   * @param curveId - Curve to translate.
   * @param delta - Translation vector.
   */
  curveTranslated(curveId: CurveId, delta: Vector3): CurveId {
    return _invoke(_CALLS["geom.curve.translated"]!, this.owner, [curveId, delta]) as CurveId;
  }

  /**
   * Describes a supplemental 2D Bezier curve or a CoEdge backed by one.
   * @param curve - Non-owning supplemental-curve2d or CoEdge subject.
   */
  curve2dAsBezier(curve: Curve2dSubject): Curve2dBezier {
    return _invoke(_CALLS["geom.curve2d.as.bezier"]!, this.owner, [curve]) as Curve2dBezier;
  }

  /**
   * Describes a supplemental 2D B-spline curve or a CoEdge backed by one.
   * @param curve - Non-owning supplemental-curve2d or CoEdge subject.
   */
  curve2dAsBspline(curve: Curve2dSubject): Curve2dBspline {
    return _invoke(_CALLS["geom.curve2d.as.bspline"]!, this.owner, [curve]) as Curve2dBspline;
  }

  /**
   * Extracts circle data from a 2D curve representation.
   * @param curveId - Curve to extract; kind must be CGL_CURVE_KIND_CIRCLE.
   */
  curve2dAsCircle(curveId: Curve2dId): Geom2dCircle {
    return _invoke(_CALLS["geom.curve2d.as.circle"]!, this.owner, [curveId]) as Geom2dCircle;
  }

  /**
   * Extracts ellipse data from a 2D curve representation.
   * @param curveId - Curve to extract; kind must be CGL_CURVE_KIND_ELLIPSE.
   */
  curve2dAsEllipse(curveId: Curve2dId): Geom2dEllipse {
    return _invoke(_CALLS["geom.curve2d.as.ellipse"]!, this.owner, [curveId]) as Geom2dEllipse;
  }

  /**
   * Extracts hyperbola data from a 2D curve representation.
   * @param curveId - Curve to extract; kind must be CGL_CURVE_KIND_HYPERBOLA.
   */
  curve2dAsHyperbola(curveId: Curve2dId): Geom2dHyperbola {
    return _invoke(_CALLS["geom.curve2d.as.hyperbola"]!, this.owner, [curveId]) as Geom2dHyperbola;
  }

  /**
   * Extracts line data from a 2D curve representation.
   * @param curveId - Curve to extract; kind must be CGL_CURVE_KIND_LINE.
   */
  curve2dAsLine(curveId: Curve2dId): Geom2dLine {
    return _invoke(_CALLS["geom.curve2d.as.line"]!, this.owner, [curveId]) as Geom2dLine;
  }

  /**
   * Extracts the scalar offset of a 2D offset curve.
   * @param curveId - Curve to extract; kind must be CGL_CURVE_KIND_OFFSET.
   */
  curve2dAsOffset(curveId: Curve2dId): number {
    return _invoke(_CALLS["geom.curve2d.as.offset"]!, this.owner, [curveId]) as number;
  }

  /**
   * Extracts parabola data from a 2D curve representation.
   * @param curveId - Curve to extract; kind must be CGL_CURVE_KIND_PARABOLA.
   */
  curve2dAsParabola(curveId: Curve2dId): Geom2dParabola {
    return _invoke(_CALLS["geom.curve2d.as.parabola"]!, this.owner, [curveId]) as Geom2dParabola;
  }

  /**
   * Extracts the parameter bounds of a trimmed 2D curve.
   * @param curveId - Curve to extract; kind must be CGL_CURVE_KIND_TRIMMED.
   */
  curve2dAsTrimmed(curveId: Curve2dId): Curve2dAsTrimmedResult {
    return _invoke(_CALLS["geom.curve2d.as.trimmed"]!, this.owner, [curveId]) as Curve2dAsTrimmedResult;
  }

  /**
   * Copies all correlated 2D Bezier arrays.
   * @param curve - Non-owning supplemental-curve2d or CoEdge subject.
   */
  curve2dBezierData(curve: Curve2dSubject): Curve2dBezierDataResult {
    return _invoke(_CALLS["geom.curve2d.bezier.data"]!, this.owner, [curve]) as Curve2dBezierDataResult;
  }

  /**
   * Computes all fixed-radius 2D blend-arc candidates tangent to two input 2D curves without modifying graph.
   * @param info - Versioned solver inputs.
   */
  curve2dBlendArcs(info: Curve2dBlendArcInfo = {}): Curve2dBlendArc[] {
    return _invoke(_CALLS["geom.curve2d.blend.arcs"]!, this.owner, [info]) as Curve2dBlendArc[];
  }

  /**
   * Copies all correlated 2D B-spline arrays.
   * @param curve - Non-owning supplemental-curve2d or CoEdge subject.
   */
  curve2dBsplineData(curve: Curve2dSubject): Curve2dBsplineDataResult {
    return _invoke(_CALLS["geom.curve2d.bspline.data"]!, this.owner, [curve]) as Curve2dBsplineDataResult;
  }

  /**
   * Computes all 2D circles tangent to two curves with centers constrained to a curve.
   * @param info - Versioned solver inputs.
   */
  curve2dCirclesTangentCenterOnCurve(info: Curve2dCircleTangentCenterOnCurveInfo = {}): Geom2dCircle[] {
    return _invoke(_CALLS["geom.curve2d.circles.tangent.center.on.curve"]!, this.owner, [info]) as Geom2dCircle[];
  }

  /**
   * Computes all 2D circles tangent to a curve with a fixed center point.
   * @param info - Versioned solver inputs.
   */
  curve2dCirclesTangentFixedCenter(info: Curve2dCircleTangentFixedCenterInfo = {}): Geom2dCircle[] {
    return _invoke(_CALLS["geom.curve2d.circles.tangent.fixed.center"]!, this.owner, [info]) as Geom2dCircle[];
  }

  /**
   * Computes all 2D circles tangent to three input 2D curves.
   * @param info - Versioned solver inputs.
   */
  curve2dCirclesTangentToThree(info: Curve2dCircleTangentToThreeInfo = {}): Geom2dCircle[] {
    return _invoke(_CALLS["geom.curve2d.circles.tangent.to.three"]!, this.owner, [info]) as Geom2dCircle[];
  }

  /**
   * Computes all fixed-radius 2D circles tangent to two input 2D curves.
   * @param info - Versioned solver inputs.
   */
  curve2dCirclesTangentToTwoRadius(info: Curve2dCircleTangentToTwoRadiusInfo = {}): Geom2dCircle[] {
    return _invoke(_CALLS["geom.curve2d.circles.tangent.to.two.radius"]!, this.owner, [info]) as Geom2dCircle[];
  }

  /**
   * Returns the continuity class of the 2D curve.
   * @param curveId - Curve to query.
   */
  curve2dContinuity(curveId: Curve2dId): Continuity {
    return _invoke(_CALLS["geom.curve2d.continuity"]!, this.owner, [curveId]) as Continuity;
  }

  /**
   * Creates a 2D curve representation from a Bezier definition.
   * @param info - Versioned create-info.
   */
  curve2dCreateBezier(info: Curve2dBezierCreateInfo): Curve2dId {
    return _invoke(_CALLS["geom.curve2d.create.bezier"]!, this.owner, [info]) as Curve2dId;
  }

  /**
   * Creates a 2D curve representation from a B-spline definition.
   * @param info - Versioned create-info.
   */
  curve2dCreateBspline(info: Curve2dBsplineCreateInfo): Curve2dId {
    return _invoke(_CALLS["geom.curve2d.create.bspline"]!, this.owner, [info]) as Curve2dId;
  }

  /**
   * Creates a 2D curve representation from a circle.
   * @param circle - 2D circle data. radius must be > 0.
   */
  curve2dCreateCircle(circle: Geom2dCircle): Curve2dId {
    return _invoke(_CALLS["geom.curve2d.create.circle"]!, this.owner, [circle]) as Curve2dId;
  }

  /**
   * Creates one trimmed 2D circular arc directly from a cgl_curve2d_blend_arc_t value without adding a separate basis circle to graph.
   * @param arc - Circle geometry, trimming bounds, and orientation sense.
   */
  curve2dCreateCircleArc(arc: Curve2dBlendArc): Curve2dId {
    return _invoke(_CALLS["geom.curve2d.create.circle.arc"]!, this.owner, [arc]) as Curve2dId;
  }

  /**
   * Creates a 2D curve representation from an ellipse.
   * @param ellipse - 2D ellipse data.
   */
  curve2dCreateEllipse(ellipse: Geom2dEllipse): Curve2dId {
    return _invoke(_CALLS["geom.curve2d.create.ellipse"]!, this.owner, [ellipse]) as Curve2dId;
  }

  /**
   * Creates a 2D curve representation from a hyperbola.
   * @param hyperbola - 2D hyperbola data.
   */
  curve2dCreateHyperbola(hyperbola: Geom2dHyperbola): Curve2dId {
    return _invoke(_CALLS["geom.curve2d.create.hyperbola"]!, this.owner, [hyperbola]) as Curve2dId;
  }

  /**
   * Creates a 2D curve representation from a line.
   * @param line - 2D line data.
   */
  curve2dCreateLine(line: Geom2dLine): Curve2dId {
    return _invoke(_CALLS["geom.curve2d.create.line"]!, this.owner, [line]) as Curve2dId;
  }

  /**
   * Creates an offset 2D curve representation.
   * @param info - Versioned create-info.
   */
  curve2dCreateOffset(info: Curve2dOffsetCreateInfo = {}): Curve2dId {
    return _invoke(_CALLS["geom.curve2d.create.offset"]!, this.owner, [info]) as Curve2dId;
  }

  /**
   * Creates a 2D curve representation from a parabola.
   * @param parabola - 2D parabola data. focal_length must be > 0.
   */
  curve2dCreateParabola(parabola: Geom2dParabola): Curve2dId {
    return _invoke(_CALLS["geom.curve2d.create.parabola"]!, this.owner, [parabola]) as Curve2dId;
  }

  /** Creates the 2D curve of a 3D curve that lies on a surface. */
  curve2dCreateProjected(info: Curve2dProjectedCreateInfo = {}): Curve2dProjectedResult {
    return _invoke(_CALLS["geom.curve2d.create.projected"]!, this.owner, [info]) as Curve2dProjectedResult;
  }

  /**
   * Creates a trimmed 2D curve representation.
   * @param info - Versioned create-info.
   */
  curve2dCreateTrimmed(info: Curve2dTrimmedCreateInfo = {}): Curve2dId {
    return _invoke(_CALLS["geom.curve2d.create.trimmed"]!, this.owner, [info]) as Curve2dId;
  }

  /**
   * Evaluates a supplemental 2D curve or CoEdge PCurve in stored UV coordinates.
   * @param curve - Non-owning supplemental-curve2d or CoEdge subject.
   * @param u - Finite parameter inside the subject's effective range.
   */
  curve2dEvalD0(curve: Curve2dSubject, u: number): Point2 {
    return _invoke(_CALLS["geom.curve2d.eval.d0"]!, this.owner, [curve, u]) as Point2;
  }

  /**
   * Evaluates a 2D curve point through an explicit UV-space transform.
   * @param curve - Non-owning supplemental-curve2d or CoEdge subject.
   * @param transform - Similarity transform from stored UV to calculation UV.
   * @param u - Finite parameter inside the subject's effective range.
   */
  curve2dEvalD0Transformed(curve: Curve2dSubject, transform: Transform2, u: number): Point2 {
    return _invoke(_CALLS["geom.curve2d.eval.d0.transformed"]!, this.owner, [curve, transform, u]) as Point2;
  }

  /**
   * Evaluates a 2D curve through first derivative in stored UV coordinates.
   * @param curve - Non-owning supplemental-curve2d or CoEdge subject.
   * @param u - Finite parameter inside the subject's effective range.
   */
  curve2dEvalD1(curve: Curve2dSubject, u: number): Curve2dD1Result {
    return _invoke(_CALLS["geom.curve2d.eval.d1"]!, this.owner, [curve, u]) as Curve2dD1Result;
  }

  /**
   * Evaluates a 2D curve through first derivative in an explicit UV frame.
   * @param curve - Non-owning supplemental-curve2d or CoEdge subject.
   * @param transform - Similarity transform from stored UV to calculation UV.
   * @param u - Finite parameter inside the subject's effective range.
   */
  curve2dEvalD1Transformed(curve: Curve2dSubject, transform: Transform2, u: number): Curve2dD1Result {
    return _invoke(_CALLS["geom.curve2d.eval.d1.transformed"]!, this.owner, [curve, transform, u]) as Curve2dD1Result;
  }

  /**
   * Evaluates a 2D curve through second derivative in stored UV coordinates.
   * @param curve - Non-owning supplemental-curve2d or CoEdge subject.
   * @param u - Finite parameter inside the subject's effective range.
   */
  curve2dEvalD2(curve: Curve2dSubject, u: number): Curve2dD2Result {
    return _invoke(_CALLS["geom.curve2d.eval.d2"]!, this.owner, [curve, u]) as Curve2dD2Result;
  }

  /**
   * Evaluates a 2D curve through second derivative in an explicit UV frame.
   * @param curve - Non-owning supplemental-curve2d or CoEdge subject.
   * @param transform - Similarity transform from stored UV to calculation UV.
   * @param u - Finite parameter inside the subject's effective range.
   */
  curve2dEvalD2Transformed(curve: Curve2dSubject, transform: Transform2, u: number): Curve2dD2Result {
    return _invoke(_CALLS["geom.curve2d.eval.d2.transformed"]!, this.owner, [curve, transform, u]) as Curve2dD2Result;
  }

  /**
   * Writes 1 to out_is_closed if the 2D curve is closed, 0 otherwise.
   * @param curveId - Curve to query.
   */
  curve2dIsClosed(curveId: Curve2dId): boolean {
    return _invoke(_CALLS["geom.curve2d.is.closed"]!, this.owner, [curveId]) as boolean;
  }

  /**
   * Writes 1 to out_is_periodic if the 2D curve is periodic, 0 otherwise.
   * @param curveId - Curve to query.
   */
  curve2dIsPeriodic(curveId: Curve2dId): boolean {
    return _invoke(_CALLS["geom.curve2d.is.periodic"]!, this.owner, [curveId]) as boolean;
  }

  /**
   * Returns the kind of geometry of a 2D curve representation.
   * @param curveId - Curve to query.
   */
  curve2dKind(curveId: Curve2dId): CurveKind {
    return _invoke(_CALLS["geom.curve2d.kind"]!, this.owner, [curveId]) as CurveKind;
  }

  /**
   * Computes the length of the 2D curve over its full parameter range.
   * @param curveId - Curve to measure.
   */
  curve2dLength(curveId: Curve2dId): number {
    return _invoke(_CALLS["geom.curve2d.length"]!, this.owner, [curveId]) as number;
  }

  /**
   * Computes all 2D lines tangent to a curve and passing through a point.
   * @param info - Versioned solver inputs.
   */
  curve2dLinesTangentThroughPoint(info: Curve2dLineTangentThroughPointInfo = {}): Geom2dLine[] {
    return _invoke(_CALLS["geom.curve2d.lines.tangent.through.point"]!, this.owner, [info]) as Geom2dLine[];
  }

  /**
   * Computes all 2D lines tangent to two input 2D curves.
   * @param info - Versioned solver inputs.
   */
  curve2dLinesTangentToTwo(info: Curve2dLineTangentToTwoInfo = {}): Geom2dLine[] {
    return _invoke(_CALLS["geom.curve2d.lines.tangent.to.two"]!, this.owner, [info]) as Geom2dLine[];
  }

  /**
   * Computes all 2D lines tangent to a curve at a fixed angle to a reference line.
   * @param info - Versioned solver inputs.
   */
  curve2dLinesTangentWithAngle(info: Curve2dLineTangentWithAngleInfo = {}): Geom2dLine[] {
    return _invoke(_CALLS["geom.curve2d.lines.tangent.with.angle"]!, this.owner, [info]) as Geom2dLine[];
  }

  /**
   * Returns the parameter range of a 2D curve.
   * @param curveId - Curve to query.
   */
  curve2dParameterRange(curveId: Curve2dId): Curve2dParameterRangeResult {
    return _invoke(_CALLS["geom.curve2d.parameter.range"]!, this.owner, [curveId]) as Curve2dParameterRangeResult;
  }

  /**
   * Projects a 2D point onto the curve and returns the closest parameter.
   * @param curveId - Curve to project onto.
   * @param point - Point to project.
   */
  curve2dProjectPoint(curveId: Curve2dId, point: Point2): Curve2dProjectPointResult {
    return _invoke(_CALLS["geom.curve2d.project.point"]!, this.owner, [curveId, point]) as Curve2dProjectPointResult;
  }

  /**
   * Creates a new 2D curve representation that is the reversed copy of curve_id.
   * @param curveId - Curve to reverse.
   */
  curve2dReverse(curveId: Curve2dId): Curve2dId {
    return _invoke(_CALLS["geom.curve2d.reverse"]!, this.owner, [curveId]) as Curve2dId;
  }

  /**
   * Creates a new 2D curve representation by rotating curve_id about the origin.
   * @param curveId - Curve to rotate.
   * @param angle - Rotation angle in radians.
   */
  curve2dRotated(curveId: Curve2dId, angle: number): Curve2dId {
    return _invoke(_CALLS["geom.curve2d.rotated"]!, this.owner, [curveId, angle]) as Curve2dId;
  }

  /**
   * Creates a new 2D curve representation by scaling curve_id about origin.
   * @param curveId - Curve to scale.
   * @param origin - Origin point for scaling.
   * @param factor - Scale factor; must be non-zero.
   */
  curve2dScaled(curveId: Curve2dId, origin: Point2, factor: number): Curve2dId {
    return _invoke(_CALLS["geom.curve2d.scaled"]!, this.owner, [curveId, origin, factor]) as Curve2dId;
  }

  /**
   * Bounds every point of a finite canonical Bezier/B-spline against an analytic support. Both subjects use the same explicit 2D coordinate frame and units. A CoEdge source uses its effective range. Target trims are ignored; line, circle, ellipse, parabola and the selected hyperbola branch are supported. Evaluation overrides and offsets are unsupported. The bound is conservative and the graph is not mutated.
   * @param source - Non-owning source definition or CoEdge subject.
   * @param analytic - Non-owning analytic support definition or CoEdge subject.
   */
  curve2dSupportAssess(source: Curve2dSubject, analytic: Curve2dSubject): Curve2dSupportResult {
    return _invoke(_CALLS["geom.curve2d.support.assess"]!, this.owner, [source, analytic]) as Curve2dSupportResult;
  }

  /**
   * Creates an independent transformed 2D curve in the same graph.
   * @param curveId - Source curve ID in this graph.
   * @param transform - Finite nonsingular 2D similarity matrix.
   */
  curve2dTransformed(curveId: Curve2dId, transform: Transform2): Curve2dId {
    return _invoke(_CALLS["geom.curve2d.transformed"]!, this.owner, [curveId, transform]) as Curve2dId;
  }

  /**
   * Creates a new 2D curve representation by translating curve_id.
   * @param curveId - Curve to translate.
   * @param delta - Translation vector in 2D.
   */
  curve2dTranslated(curveId: Curve2dId, delta: Vector2): Curve2dId {
    return _invoke(_CALLS["geom.curve2d.translated"]!, this.owner, [curveId, delta]) as Curve2dId;
  }

  /**
   * Computes the surface area over the full bounded UV parameter domain.
   * @param surfaceId - Surface ID owned by graph; not CGL_SURFACE_ID_INVALID.
   */
  surfaceAreaTds(surfaceId: SurfaceId): number {
    return _invoke(_CALLS["geom.surface.area.tds"]!, this.owner, [surfaceId]) as number;
  }

  /**
   * Describes a supplemental Bezier surface or a Face supported by one.
   * @param surface - Non-owning supplemental-surface or Face subject.
   */
  surfaceAsBezier(surface: SurfaceSubject): SurfaceBezier {
    return _invoke(_CALLS["geom.surface.as.bezier"]!, this.owner, [surface]) as SurfaceBezier;
  }

  /**
   * Describes a supplemental B-spline surface or a Face supported by one.
   * @param surface - Non-owning supplemental-surface or Face subject.
   */
  surfaceAsBspline(surface: SurfaceSubject): SurfaceBspline {
    return _invoke(_CALLS["geom.surface.as.bspline"]!, this.owner, [surface]) as SurfaceBspline;
  }

  /**
   * Extracts conical surface data.
   * @param surfaceId - Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_CONICAL.
   */
  surfaceAsCone(surfaceId: SurfaceId): GeomConicalSurface {
    return _invoke(_CALLS["geom.surface.as.cone"]!, this.owner, [surfaceId]) as GeomConicalSurface;
  }

  /**
   * Extracts cylindrical surface data.
   * @param surfaceId - Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_CYLINDRICAL.
   */
  surfaceAsCylinder(surfaceId: SurfaceId): GeomCylindricalSurface {
    return _invoke(_CALLS["geom.surface.as.cylinder"]!, this.owner, [surfaceId]) as GeomCylindricalSurface;
  }

  /**
   * Extracts the direction of a surface of linear extrusion.
   * @param surfaceId - Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_EXTRUSION.
   */
  surfaceAsExtrusion(surfaceId: SurfaceId): Vector3 {
    return _invoke(_CALLS["geom.surface.as.extrusion"]!, this.owner, [surfaceId]) as Vector3;
  }

  /**
   * Extracts the signed offset distance of an offset surface.
   * @param surfaceId - Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_OFFSET.
   */
  surfaceAsOffset(surfaceId: SurfaceId): number {
    return _invoke(_CALLS["geom.surface.as.offset"]!, this.owner, [surfaceId]) as number;
  }

  /**
   * Extracts plane data from a surface.
   * @param surfaceId - Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_PLANE.
   */
  surfaceAsPlane(surfaceId: SurfaceId): GeomPlane {
    return _invoke(_CALLS["geom.surface.as.plane"]!, this.owner, [surfaceId]) as GeomPlane;
  }

  /**
   * Extracts the parametric trim bounds of a rectangular-trimmed surface.
   * @param surfaceId - Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_RECTANGULAR_TRIMMED.
   */
  surfaceAsRectangularTrimmed(surfaceId: SurfaceId): SurfaceAsRectangularTrimmedResult {
    return _invoke(_CALLS["geom.surface.as.rectangular.trimmed"]!, this.owner, [surfaceId]) as SurfaceAsRectangularTrimmedResult;
  }

  /**
   * Extracts the rotation axis of a surface of revolution.
   * @param surfaceId - Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_REVOLUTION.
   */
  surfaceAsRevolution(surfaceId: SurfaceId): Axis1Placement {
    return _invoke(_CALLS["geom.surface.as.revolution"]!, this.owner, [surfaceId]) as Axis1Placement;
  }

  /**
   * Extracts spherical surface data.
   * @param surfaceId - Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_SPHERICAL.
   */
  surfaceAsSphere(surfaceId: SurfaceId): GeomSphericalSurface {
    return _invoke(_CALLS["geom.surface.as.sphere"]!, this.owner, [surfaceId]) as GeomSphericalSurface;
  }

  /**
   * Extracts toroidal surface data.
   * @param surfaceId - Surface ID. Must be valid; kind must be CGL_SURFACE_KIND_TOROIDAL.
   */
  surfaceAsTorus(surfaceId: SurfaceId): GeomToroidalSurface {
    return _invoke(_CALLS["geom.surface.as.torus"]!, this.owner, [surfaceId]) as GeomToroidalSurface;
  }

  /**
   * Copies all correlated Bezier surface arrays.
   * @param surface - Non-owning supplemental-surface or Face subject.
   */
  surfaceBezierData(surface: SurfaceSubject): SurfaceBezierDataResult {
    return _invoke(_CALLS["geom.surface.bezier.data"]!, this.owner, [surface]) as SurfaceBezierDataResult;
  }

  /**
   * Copies all correlated B-spline surface arrays.
   * @param surface - Non-owning supplemental-surface or Face subject.
   */
  surfaceBsplineData(surface: SurfaceSubject): SurfaceBsplineDataResult {
    return _invoke(_CALLS["geom.surface.bspline.data"]!, this.owner, [surface]) as SurfaceBsplineDataResult;
  }

  /**
   * Returns the continuity class of the surface.
   * @param surfaceId - Surface ID. Must be valid.
   */
  surfaceContinuity(surfaceId: SurfaceId): Continuity {
    return _invoke(_CALLS["geom.surface.continuity"]!, this.owner, [surfaceId]) as Continuity;
  }

  /**
   * Fits a B-spline surface to the given point grid within tolerance.
   * @param info - Versioned create-info.
   */
  surfaceCreateApproximated(info: SurfaceApproximatedInfo): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.approximated"]!, this.owner, [info]) as SurfaceId;
  }

  /**
   * Creates a Bezier surface in the graph.
   * @param info - Versioned create-info.
   */
  surfaceCreateBezier(info: SurfaceBezierCreateInfo): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.bezier"]!, this.owner, [info]) as SurfaceId;
  }

  /**
   * Creates a B-spline surface in the graph.
   * @param info - Versioned create-info.
   */
  surfaceCreateBspline(info: SurfaceBsplineCreateInfo): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.bspline"]!, this.owner, [info]) as SurfaceId;
  }

  /**
   * Creates a conical surface in the graph.
   * @param cone - Cone data. semi_angle is in radians and must be in (0, pi/2).
   */
  surfaceCreateCone(cone: GeomConicalSurface): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.cone"]!, this.owner, [cone]) as SurfaceId;
  }

  /**
   * Creates a cylindrical surface in the graph.
   * @param cylinder - Cylinder data. radius must be > 0.
   */
  surfaceCreateCylinder(cylinder: GeomCylindricalSurface): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.cylinder"]!, this.owner, [cylinder]) as SurfaceId;
  }

  /**
   * Creates a surface of linear extrusion in the graph.
   * @param info - Versioned create-info. The basis must be a valid 3D-curve ID.
   */
  surfaceCreateExtrusion(info: SurfaceExtrusionCreateInfo = {}): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.extrusion"]!, this.owner, [info]) as SurfaceId;
  }

  /** Creates a B-spline surface from contiguous boundary curves. */
  surfaceCreateFromBoundaryCurves(info: SurfaceBoundaryCurvesCreateInfo): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.from.boundary.curves"]!, this.owner, [info]) as SurfaceId;
  }

  /** Creates a B-spline surface from an intersecting U/V curve grid. */
  surfaceCreateFromCurveGrid(info: SurfaceCurveGridCreateInfo): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.from.curve.grid"]!, this.owner, [info]) as SurfaceId;
  }

  /** Creates a B-spline surface from a row-major point grid. */
  surfaceCreateFromPointGrid(info: SurfacePointGridCreateInfo): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.from.point.grid"]!, this.owner, [info]) as SurfaceId;
  }

  /** Creates a Gordon B-spline surface from a profile/guide curve network. */
  surfaceCreateGordon(info: SurfaceGordonCreateInfo): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.gordon"]!, this.owner, [info]) as SurfaceId;
  }

  /**
   * Creates a B-spline surface that interpolates (passes through) the given point grid with uniform parameters.
   * @param info - Versioned create-info.
   */
  surfaceCreateInterpolated(info: SurfaceInterpolatedInfo): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.interpolated"]!, this.owner, [info]) as SurfaceId;
  }

  /**
   * Creates an offset surface in the graph.
   * @param info - Versioned create-info.
   */
  surfaceCreateOffset(info: SurfaceOffsetCreateInfo = {}): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.offset"]!, this.owner, [info]) as SurfaceId;
  }

  /** Creates the surface swept by a section along a path. */
  surfaceCreatePipe(info: SurfacePipeCreateInfo = {}): SurfacePipeResult {
    return _invoke(_CALLS["geom.surface.create.pipe"]!, this.owner, [info]) as SurfacePipeResult;
  }

  /**
   * Creates a plane surface in the graph.
   * @param plane - Plane data.
   */
  surfaceCreatePlane(plane: GeomPlane): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.plane"]!, this.owner, [plane]) as SurfaceId;
  }

  /** Creates a B-spline surface fitted to point and curve constraints. */
  surfaceCreatePlate(options: SurfacePlateOptions = {}): SurfacePlateResult {
    return _invoke(_CALLS["geom.surface.create.plate"]!, this.owner, [options]) as SurfacePlateResult;
  }

  /**
   * Creates a rectangular-trimmed surface in the graph.
   * @param info - Versioned create-info.
   */
  surfaceCreateRectangularTrimmed(info: SurfaceRectangularTrimmedCreateInfo = {}): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.rectangular.trimmed"]!, this.owner, [info]) as SurfaceId;
  }

  /**
   * Creates a surface of revolution in the graph.
   * @param info - Versioned create-info. The basis must be a valid 3D-curve ID.
   */
  surfaceCreateRevolution(info: SurfaceRevolutionCreateInfo = {}): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.revolution"]!, this.owner, [info]) as SurfaceId;
  }

  /**
   * Creates the ruled surface between two 3D curves.
   * @param curveA - First boundary curve ID.
   * @param curveB - Second boundary curve ID.
   */
  surfaceCreateRuled(curveA: CurveId, curveB: CurveId): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.ruled"]!, this.owner, [curveA, curveB]) as SurfaceId;
  }

  /**
   * Creates a spherical surface in the graph.
   * @param sphere - Sphere data. radius must be > 0.
   */
  surfaceCreateSphere(sphere: GeomSphericalSurface): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.sphere"]!, this.owner, [sphere]) as SurfaceId;
  }

  /** Creates a B-spline surface that passes through ordered section curves. */
  surfaceCreateThroughSections(info: SurfaceSectionsCreateInfo): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.through.sections"]!, this.owner, [info]) as SurfaceId;
  }

  /**
   * Creates a toroidal surface in the graph.
   * @param torus - Torus data. Both radii must be > 0 and major > minor.
   */
  surfaceCreateTorus(torus: GeomToroidalSurface): SurfaceId {
    return _invoke(_CALLS["geom.surface.create.torus"]!, this.owner, [torus]) as SurfaceId;
  }

  /**
   * Evaluates a supplemental surface or Face support in its definition frame.
   * @param surface - Non-owning supplemental-surface or Face subject.
   * @param u - Finite U parameter in the supporting-surface domain.
   * @param v - Finite V parameter in the supporting-surface domain.
   */
  surfaceEvalD0(surface: SurfaceSubject, u: number, v: number): Point3 {
    return _invoke(_CALLS["geom.surface.eval.d0"]!, this.owner, [surface, u, v]) as Point3;
  }

  /**
   * Evaluates a surface point in an explicit caller-selected calculation frame.
   * @param surface - Non-owning supplemental-surface or Face subject.
   * @param transform - Similarity transform from definition to calculation frame.
   * @param u - Finite U parameter in the supporting-surface domain.
   * @param v - Finite V parameter in the supporting-surface domain.
   */
  surfaceEvalD0Transformed(surface: SurfaceSubject, transform: Transform3, u: number, v: number): Point3 {
    return _invoke(_CALLS["geom.surface.eval.d0.transformed"]!, this.owner, [surface, transform, u, v]) as Point3;
  }

  /**
   * Evaluates a surface through first partial derivatives in its definition frame.
   * @param surface - Non-owning supplemental-surface or Face subject.
   * @param u - Finite U parameter in the supporting-surface domain.
   * @param v - Finite V parameter in the supporting-surface domain.
   */
  surfaceEvalD1(surface: SurfaceSubject, u: number, v: number): SurfaceD1Result {
    return _invoke(_CALLS["geom.surface.eval.d1"]!, this.owner, [surface, u, v]) as SurfaceD1Result;
  }

  /**
   * Evaluates a surface through first derivatives in an explicit calculation frame.
   * @param surface - Non-owning supplemental-surface or Face subject.
   * @param transform - Similarity transform from definition to calculation frame.
   * @param u - Finite U parameter in the supporting-surface domain.
   * @param v - Finite V parameter in the supporting-surface domain.
   */
  surfaceEvalD1Transformed(surface: SurfaceSubject, transform: Transform3, u: number, v: number): SurfaceD1Result {
    return _invoke(_CALLS["geom.surface.eval.d1.transformed"]!, this.owner, [surface, transform, u, v]) as SurfaceD1Result;
  }

  /**
   * Evaluates a surface through second partial derivatives in its definition frame.
   * @param surface - Non-owning supplemental-surface or Face subject.
   * @param u - Finite U parameter in the supporting-surface domain.
   * @param v - Finite V parameter in the supporting-surface domain.
   */
  surfaceEvalD2(surface: SurfaceSubject, u: number, v: number): SurfaceD2Result {
    return _invoke(_CALLS["geom.surface.eval.d2"]!, this.owner, [surface, u, v]) as SurfaceD2Result;
  }

  /**
   * Evaluates a surface through second derivatives in an explicit calculation frame.
   * @param surface - Non-owning supplemental-surface or Face subject.
   * @param transform - Similarity transform from definition to calculation frame.
   * @param u - Finite U parameter in the supporting-surface domain.
   * @param v - Finite V parameter in the supporting-surface domain.
   */
  surfaceEvalD2Transformed(surface: SurfaceSubject, transform: Transform3, u: number, v: number): SurfaceD2Result {
    return _invoke(_CALLS["geom.surface.eval.d2.transformed"]!, this.owner, [surface, transform, u, v]) as SurfaceD2Result;
  }

  /**
   * Computes every extremum between two surfaces.
   * @param surfaceA - First surface ID.
   * @param surfaceB - Second surface ID.
   */
  surfaceExtremaSurface(surfaceA: SurfaceId, surfaceB: SurfaceId): SurfaceSurfaceExtremum[] {
    return _invoke(_CALLS["geom.surface.extrema.surface"]!, this.owner, [surfaceA, surfaceB]) as SurfaceSurfaceExtremum[];
  }

  /**
   * Computes intersection points between a curve and a surface.
   * @param surfaceId - Surface ID. Must be valid.
   * @param curveId - 3D-curve ID. Must be valid.
   */
  surfaceIntersectCurve(surfaceId: SurfaceId, curveId: CurveId): Point3[] {
    return _invoke(_CALLS["geom.surface.intersect.curve"]!, this.owner, [surfaceId, curveId]) as Point3[];
  }

  /**
   * Intersects two surfaces and stores the intersection curves in the graph.
   * @param surfaceA - First surface ID.
   * @param surfaceB - Second surface ID.
   * @param tolerance - Intersection tolerance in model units; finite and > 0.
   */
  surfaceIntersectSurface(surfaceA: SurfaceId, surfaceB: SurfaceId, tolerance: number): CurveId[] {
    return _invoke(_CALLS["geom.surface.intersect.surface"]!, this.owner, [surfaceA, surfaceB, tolerance]) as CurveId[];
  }

  /**
   * Reports whether the surface is closed in both U and V.
   * @param surfaceId - Surface ID. Must be valid.
   */
  surfaceIsClosed(surfaceId: SurfaceId): boolean {
    return _invoke(_CALLS["geom.surface.is.closed"]!, this.owner, [surfaceId]) as boolean;
  }

  /**
   * Reports whether the surface is periodic in U or V.
   * @param surfaceId - Surface ID. Must be valid.
   */
  surfaceIsPeriodic(surfaceId: SurfaceId): boolean {
    return _invoke(_CALLS["geom.surface.is.periodic"]!, this.owner, [surfaceId]) as boolean;
  }

  /**
   * Reports whether the surface is periodic in U.
   * @param surfaceId - Surface ID. Must be valid.
   */
  surfaceIsUPeriodic(surfaceId: SurfaceId): boolean {
    return _invoke(_CALLS["geom.surface.is.u.periodic"]!, this.owner, [surfaceId]) as boolean;
  }

  /**
   * Reports whether the surface is periodic in V.
   * @param surfaceId - Surface ID. Must be valid.
   */
  surfaceIsVPeriodic(surfaceId: SurfaceId): boolean {
    return _invoke(_CALLS["geom.surface.is.v.periodic"]!, this.owner, [surfaceId]) as boolean;
  }

  /**
   * Returns the kind of geometry of a surface.
   * @param surfaceId - Surface ID. Must be valid.
   */
  surfaceKind(surfaceId: SurfaceId): SurfaceKind {
    return _invoke(_CALLS["geom.surface.kind"]!, this.owner, [surfaceId]) as SurfaceKind;
  }

  /**
   * Returns the parameter range of the surface.
   * @param surfaceId - Surface ID. Must be valid.
   */
  surfaceParameterRange(surfaceId: SurfaceId): SurfaceParameterRangeResult {
    return _invoke(_CALLS["geom.surface.parameter.range"]!, this.owner, [surfaceId]) as SurfaceParameterRangeResult;
  }

  /**
   * Projects a 3D point onto the surface and returns the closest UV coordinates.
   * @param surfaceId - Surface ID. Must be valid.
   * @param point - Point to project.
   */
  surfaceProjectPoint(surfaceId: SurfaceId, point: Point3): SurfaceProjectPointResult {
    return _invoke(_CALLS["geom.surface.project.point"]!, this.owner, [surfaceId, point]) as SurfaceProjectPointResult;
  }

  /**
   * Creates a new surface that is the U-reversed copy of surface_id.
   * @param surfaceId - Surface ID. Must be valid.
   */
  surfaceReverse(surfaceId: SurfaceId): SurfaceId {
    return _invoke(_CALLS["geom.surface.reverse"]!, this.owner, [surfaceId]) as SurfaceId;
  }

  /**
   * Creates a new surface by rotating surface_id.
   * @param surfaceId - Surface ID. Must be valid.
   * @param axis - Rotation axis.
   * @param angle - Rotation angle in radians.
   */
  surfaceRotated(surfaceId: SurfaceId, axis: Axis1Placement, angle: number): SurfaceId {
    return _invoke(_CALLS["geom.surface.rotated"]!, this.owner, [surfaceId, axis, angle]) as SurfaceId;
  }

  /**
   * Creates a new surface by scaling surface_id about origin.
   * @param surfaceId - Surface ID. Must be valid.
   * @param origin - Origin point for scaling.
   * @param factor - Scale factor; must be non-zero.
   */
  surfaceScaled(surfaceId: SurfaceId, origin: Point3, factor: number): SurfaceId {
    return _invoke(_CALLS["geom.surface.scaled"]!, this.owner, [surfaceId, origin, factor]) as SurfaceId;
  }

  /**
   * Creates a new surface by applying a 3D transform to surface_id.
   * @param surfaceId - Source surface ID. Must be valid.
   * @param transform - Transform to apply.
   */
  surfaceTransformed(surfaceId: SurfaceId, transform: Transform3): SurfaceId {
    return _invoke(_CALLS["geom.surface.transformed"]!, this.owner, [surfaceId, transform]) as SurfaceId;
  }

  /**
   * Creates a new surface by translating surface_id.
   * @param surfaceId - Surface ID. Must be valid.
   * @param delta - Translation vector.
   */
  surfaceTranslated(surfaceId: SurfaceId, delta: Vector3): SurfaceId {
    return _invoke(_CALLS["geom.surface.translated"]!, this.owner, [surfaceId, delta]) as SurfaceId;
  }

  /** Starts lazy iteration over active standalone 3D curves. */
  *iterCurves(): Generator<CurveId> {
    yield* _iterate(_ITERATORS["geom.graph.curves"]!, this.owner, [], []) as Generator<CurveId>;
  }

  /** Starts lazy iteration over active standalone 3D curves. */
  *iterCurvesAt(first: CurveId): Generator<CurveId> {
    yield* _iterate(_ITERATORS["geom.graph.curves"]!, this.owner, [], [first]) as Generator<CurveId>;
  }

  /** Starts lazy iteration over active standalone 2D curves. */
  *iterCurves2d(): Generator<Curve2dId> {
    yield* _iterate(_ITERATORS["geom.graph.curves2d"]!, this.owner, [], []) as Generator<Curve2dId>;
  }

  /** Starts lazy iteration over active standalone 2D curves. */
  *iterCurves2dAt(first: Curve2dId): Generator<Curve2dId> {
    yield* _iterate(_ITERATORS["geom.graph.curves2d"]!, this.owner, [], [first]) as Generator<Curve2dId>;
  }

  /** Starts lazy iteration over active standalone surfaces. */
  *iterSurfaces(): Generator<SurfaceId> {
    yield* _iterate(_ITERATORS["geom.graph.surfaces"]!, this.owner, [], []) as Generator<SurfaceId>;
  }

  /** Starts lazy iteration over active standalone surfaces. */
  *iterSurfacesAt(first: SurfaceId): Generator<SurfaceId> {
    yield* _iterate(_ITERATORS["geom.graph.surfaces"]!, this.owner, [], [first]) as Generator<SurfaceId>;
  }
}

/** Graph operations of the heal group. */
export class GraphHeal {
  constructor(private readonly owner: Graph) {}

  /**
   * Heal graph topology and geometry in place.
   * @param root - Active topology/product/occurrence root, or CGL_NODE_ID_INVALID.
   */
  apply(root: NodeId, options?: HealApplyOptions): HealResult {
    return _invoke(_CALLS["heal.apply"]!, this.owner, [root, options]) as HealResult;
  }

  /**
   * Heals the shape under root with the geometry kernel and adds the healed shape as a new root.
   * @param root - Active topology, product or occurrence root.
   */
  applyTds(root: NodeId, options?: HealApplyOptions): HealApplyTdsResult {
    return _invoke(_CALLS["heal.apply.tds"]!, this.owner, [root, options]) as HealApplyTdsResult;
  }

  /** Check all active topology definitions and replace the graph-owned check cache. Geometry/topology are unchanged. Exclusive graph access is required. Subsequent edits can stale results; run again after healing. */
  check(options?: HealCheckOptions): HealCheckResult {
    return _invoke(_CALLS["heal.check"]!, this.owner, [options]) as HealCheckResult;
  }

  /**
   * Copy fresh cached issues for a definition. No validation is rerun. Stale/unchecked nodes return NOT_DONE, never an empty successful list that could suggest validity.
   * @param node - Active checked definition.
   */
  checkIssues(node: NodeId): HealIssue[] {
    return _invoke(_CALLS["heal.check.issues"]!, this.owner, [node]) as HealIssue[];
  }

  /**
   * Read cached node findings without performing validation. Unchecked/stale nodes return OK with is_checked and is_valid both zero. Does not aggregate a product, occurrence or compound; use graph-wide checking for their topology.
   * @param node - Active vertex, edge, coedge, wire, loop, face, shell or solid definition. Wires and loops report through the chain status.
   */
  checkNode(node: NodeId): HealCheckNodeResult {
    return _invoke(_CALLS["heal.check.node"]!, this.owner, [node]) as HealCheckNodeResult;
  }

  /**
   * Validates the shape under root with the geometry kernel and copies its findings.
   * @param root - Active topology, product or occurrence root.
   */
  checkTds(root: NodeId, options?: HealCheckOptions): HealCheckTdsResult {
    return _invoke(_CALLS["heal.check.tds"]!, this.owner, [root, options]) as HealCheckTdsResult;
  }

  /** Unify adjacent faces on the same underlying surface, and edges on the same curve, in place. Scope is the whole graph, constrained by optional selection sets. Include/avoid faces affect face merging, not graph-wide edge fusion. Keep edges/vertices also constrain edge fusion. Every supplied ID must be active in this graph and have its documented kind, even if a stage is off. No duplicate imported root or separate owner is created. A shared-definition merge that would affect another shell or direct compound use is rejected. */
  unify(options?: HealUnifyOptions): HealUnifyResult {
    return _invoke(_CALLS["heal.unify"]!, this.owner, [options]) as HealUnifyResult;
  }

  /** Copy resulting face IDs from the last unification report. See cgl_heal_unify for the report contract; the algorithm is not rerun. */
  unifyFaces(): NodeId[] {
    return _invoke(_CALLS["heal.unify.faces"]!, this.owner, []) as NodeId[];
  }

  /** Copy post-publication records from the last unification report. Records of kind CGL_HEAL_UNIFY_POST_COMMIT_TOLERANCE_ESTIMATED are informational, not failures. See cgl_heal_unify for the report contract; the algorithm is not rerun. */
  unifyPostCommitFailures(): HealUnifyPostCommitFailure[] {
    return _invoke(_CALLS["heal.unify.post.commit.failures"]!, this.owner, []) as HealUnifyPostCommitFailure[];
  }

  /** Copy rejected candidate pairs from the last unification report. See cgl_heal_unify for the report contract; the algorithm is not rerun. */
  unifyRejectedPairs(): HealUnifyRejectedPair[] {
    return _invoke(_CALLS["heal.unify.rejected.pairs"]!, this.owner, []) as HealUnifyRejectedPair[];
  }
}

/** Graph operations of the ioBrep group. */
export class GraphIoBrep {
  constructor(private readonly owner: Graph) {}

  /**
   * Writes the whole graph (its root products, else its parentless topology) to a BRep file.
   * @param path - NUL-terminated UTF-8 path; an existing file is overwritten.
   */
  writeTds(path: string, options: IoBrepWriteOptions = {}): DeReport {
    return _invoke(_CALLS["io_brep.write.tds"]!, this.owner, [path, options]) as DeReport;
  }
}

/** Graph operations of the ioGltf group. */
export class GraphIoGltf {
  constructor(private readonly owner: Graph) {}

  /**
   * Writes the whole graph (its root products, else its parentless topology) to a glTF or GLB file.
   * @param path - NUL-terminated UTF-8 path; an existing file is overwritten.
   */
  writeTds(path: string, options: IoGltfWriteOptions = {}): DeReport {
    return _invoke(_CALLS["io_gltf.write.tds"]!, this.owner, [path, options]) as DeReport;
  }
}

/** Graph operations of the ioIges group. */
export class GraphIoIges {
  constructor(private readonly owner: Graph) {}

  /**
   * Writes the whole graph (its root products, else its parentless topology) to an IGES file.
   * @param path - NUL-terminated UTF-8 path; an existing file is overwritten.
   */
  writeTds(path: string, options: IoIgesWriteOptions = {}): DeReport {
    return _invoke(_CALLS["io_iges.write.tds"]!, this.owner, [path, options]) as DeReport;
  }
}

/** Graph operations of the ioObj group. */
export class GraphIoObj {
  constructor(private readonly owner: Graph) {}

  /**
   * Writes the whole graph (its root products, else its parentless topology) to an OBJ file.
   * @param path - NUL-terminated UTF-8 path; an existing file is overwritten.
   */
  writeTds(path: string, options: IoObjWriteOptions = {}): DeReport {
    return _invoke(_CALLS["io_obj.write.tds"]!, this.owner, [path, options]) as DeReport;
  }
}

/** Graph operations of the ioPly group. */
export class GraphIoPly {
  constructor(private readonly owner: Graph) {}

  /**
   * Writes the whole graph (its root products, else its parentless topology) to a PLY file.
   * @param path - NUL-terminated UTF-8 path; an existing file is overwritten.
   */
  writeTds(path: string, options: IoPlyWriteOptions = {}): DeReport {
    return _invoke(_CALLS["io_ply.write.tds"]!, this.owner, [path, options]) as DeReport;
  }
}

/** Graph operations of the ioStep group. */
export class GraphIoStep {
  constructor(private readonly owner: Graph) {}

  /**
   * Copies the labels of the source entities of a type, in source order.
   * @param typeName - NUL-terminated type name, e.g. "ADVANCED_FACE".
   */
  entities(typeName?: string): Uint32Array {
    return _invoke(_CALLS["io_step.entities"]!, this.owner, [typeName]) as Uint32Array;
  }

  /**
   * Copies the graph nodes a source entity produced.
   * @param label - STEP label of the entity.
   */
  entityNodes(label: number): IoStepLink[] {
    return _invoke(_CALLS["io_step.entity.nodes"]!, this.owner, [label]) as IoStepLink[];
  }

  /**
   * Copies the labels of the entities a source entity refers to, or that refer to it.
   * @param label - STEP label of the entity.
   * @param direction - Referenced entities or users.
   */
  entityReferences(label: number, direction: IoStepReferenceDirection): Uint32Array {
    return _invoke(_CALLS["io_step.entity.references"]!, this.owner, [label, direction]) as Uint32Array;
  }

  /** Copies the type names of many source entities into one packed UTF-8 buffer. */
  entityTypes(labels?: Uint32Array | readonly number[]): string[] {
    return _invoke(_CALLS["io_step.entity.types"]!, this.owner, [labels]) as string[];
  }

  /**
   * Copies one header field of the graph's retained STEP source as UTF-8.
   * @param field - Header field.
   */
  header(field: IoStepHeaderField): string {
    return _invoke(_CALLS["io_step.header"]!, this.owner, [field]) as string;
  }

  /**
   * Copies the source entities a graph node came from.
   * @param node - Node to query.
   */
  nodeSources(node: NodeId): IoStepLink[] {
    return _invoke(_CALLS["io_step.node.sources"]!, this.owner, [node]) as IoStepLink[];
  }

  /** Copies the non-fatal findings of the graph's STEP import, in report order. Contract as cgl_io_step_report_roots. */
  reportIssues(): IoStepIssue[] {
    return _invoke(_CALLS["io_step.report.issues"]!, this.owner, []) as IoStepIssue[];
  }

  /** Copies the per-root outcomes of the graph's STEP import, in request order. Does not rerun the import. */
  reportRoots(): IoStepRoot[] {
    return _invoke(_CALLS["io_step.report.roots"]!, this.owner, []) as IoStepRoot[];
  }

  /** Copies the source items left out of the graph's STEP import, in source order. Contract as cgl_io_step_report_roots. */
  reportSkipped(): IoStepSkipped[] {
    return _invoke(_CALLS["io_step.report.skipped"]!, this.owner, []) as IoStepSkipped[];
  }

  /** Writes the whole graph as STEP data to caller memory; see cgl_io_step_write_tds. */
  writeMemoryTds(options?: IoStepWriteOptions): IoStepWriteMemoryTdsResult {
    return _invoke(_CALLS["io_step.write.memory.tds"]!, this.owner, [options]) as IoStepWriteMemoryTdsResult;
  }

  /**
   * Writes the whole graph to a STEP file: its root products, or its parentless topology.
   * @param path - NUL-terminated UTF-8 path; an existing file is overwritten.
   */
  writeTds(path: string, options?: IoStepWriteOptions): DeReport {
    return _invoke(_CALLS["io_step.write.tds"]!, this.owner, [path, options]) as DeReport;
  }
}

/** Graph operations of the ioStl group. */
export class GraphIoStl {
  constructor(private readonly owner: Graph) {}

  /** Writes the whole graph as STL. */
  writeMemoryTds(options?: IoStlWriteOptions): IoStlWriteMemoryTdsResult {
    return _invoke(_CALLS["io_stl.write.memory.tds"]!, this.owner, [options]) as IoStlWriteMemoryTdsResult;
  }

  /**
   * Writes the whole graph (its root products, else its parentless topology) to an STL file.
   * @param path - NUL-terminated UTF-8 path; an existing file is overwritten.
   */
  writeTds(path: string, options?: IoStlWriteOptions): DeReport {
    return _invoke(_CALLS["io_stl.write.tds"]!, this.owner, [path, options]) as DeReport;
  }
}

/** Graph operations of the ioVrml group. */
export class GraphIoVrml {
  constructor(private readonly owner: Graph) {}

  /** Writes the whole graph as VRML. */
  writeMemoryTds(options?: IoVrmlWriteOptions): IoVrmlWriteMemoryTdsResult {
    return _invoke(_CALLS["io_vrml.write.memory.tds"]!, this.owner, [options]) as IoVrmlWriteMemoryTdsResult;
  }

  /**
   * Writes the whole graph (its root products, else its parentless topology) to a VRML file.
   * @param path - NUL-terminated UTF-8 path; an existing file is overwritten.
   */
  writeTds(path: string, options?: IoVrmlWriteOptions): DeReport {
    return _invoke(_CALLS["io_vrml.write.tds"]!, this.owner, [path, options]) as DeReport;
  }
}

/** Graph operations of the mesh group. */
export class GraphMesh {
  constructor(private readonly owner: Graph) {}

  /**
   * Copies the polygons on triangulation of a coedge list into shared columns.
   * @param coedges - Coedge IDs.
   * @param columns - Combination of mesh column flags: parameters copies curve parameters; zero copies indices only.
   */
  coedgesPolygonOnTri(coedges?: readonly NodeId[], columns: MeshColumn = MeshColumn.Parameters): MeshCoedgesPolygonOnTriResult {
    return _invoke(_CALLS["mesh.coedges.polygon.on.tri"]!, this.owner, [coedges, columns]) as MeshCoedgesPolygonOnTriResult;
  }

  /**
   * Lists distinct non-degenerate edge definitions under a root and each placed use of them.
   * @param root - Active root, or CGL_NODE_ID_INVALID for all active edges.
   */
  edgeInstances(root: NodeId): MeshEdgeInstancesResult {
    return _invoke(_CALLS["mesh.edge.instances"]!, this.owner, [root]) as MeshEdgeInstancesResult;
  }

  /**
   * Copies 3D display polylines for an edge list in each edge's definition frame.
   * @param edges - Edge IDs.
   * @param deflection - Positive fallback linear deflection in model units for unsampled curves.
   */
  edgesDisplayPolyline(edges: readonly NodeId[] | undefined, deflection: number): MeshEdgesDisplayPolylineResult {
    return _invoke(_CALLS["mesh.edges.display.polyline"]!, this.owner, [edges, deflection]) as MeshEdgesDisplayPolylineResult;
  }

  /**
   * Copies the effective 3D polygons of an edge list into shared columns.
   * @param edges - Edge IDs.
   * @param columns - Combination of mesh column flags: parameters copies curve parameters; zero copies nodes only.
   */
  edgesPolygon3d(edges?: readonly NodeId[], columns: MeshColumn = MeshColumn.Parameters): MeshEdgesPolygon3dResult {
    return _invoke(_CALLS["mesh.edges.polygon3d"]!, this.owner, [edges, columns]) as MeshEdgesPolygon3dResult;
  }

  /**
   * Lists the meshed face definitions under a root and every placed use of them.
   * @param root - Active root, or CGL_NODE_ID_INVALID for all definition faces.
   */
  faceInstances(root: NodeId): MeshFaceInstancesResult {
    return _invoke(_CALLS["mesh.face.instances"]!, this.owner, [root]) as MeshFaceInstancesResult;
  }

  /**
   * Copies the effective triangulations of a face list into shared columns.
   * @param faces - Face IDs.
   * @param columns - Combination of mesh column flags: normals and uvs select the optional columns; zero copies nodes and triangles only.
   */
  facesTriangulation(faces?: readonly NodeId[], columns: MeshColumn = MeshColumn.Normals | MeshColumn.Uvs): MeshFacesTriangulationResult {
    return _invoke(_CALLS["mesh.faces.triangulation"]!, this.owner, [faces, columns]) as MeshFacesTriangulationResult;
  }

  /**
   * Tessellates the graph (or a node subset).
   * @param nodes - Array of node IDs.
   */
  generate(nodes?: readonly NodeId[], options?: MeshOptions): void {
    _invoke(_CALLS["mesh.generate"]!, this.owner, [nodes, options]);
  }

  /**
   * Tessellates the graph (or a node subset) and stores the result in the graph.
   * @param nodes - Array of node IDs.
   */
  generateTds(nodes?: readonly NodeId[], options?: MeshOptions): void {
    _invoke(_CALLS["mesh.generate.tds"]!, this.owner, [nodes, options]);
  }

  /**
   * Lists distinct active vertex definitions under a root and each placed use of them.
   * @param root - Active root, or CGL_NODE_ID_INVALID for all active vertices.
   */
  vertexInstances(root: NodeId): MeshVertexInstancesResult {
    return _invoke(_CALLS["mesh.vertex.instances"]!, this.owner, [root]) as MeshVertexInstancesResult;
  }
}

/** Graph operations of the prim group. */
export class GraphPrim {
  constructor(private readonly owner: Graph) {}

  /** Builds a single-edge wire for the circular arc through three points. */
  makeArc3pt(info: PrimArc3ptInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.arc.3pt"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a single-edge wire for a circular arc swept around a placement's Z axis. */
  makeArcCenter(info: PrimArcCenterInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.arc.center"]!, this.owner, [info]) as NodeId;
  }

  /** Builds an axis-aligned box Solid spanning [0,dx] x [0,dy] x [0,dz] in the placement frame. */
  makeBox(info: PrimBoxInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.box"]!, this.owner, [info]) as NodeId;
  }

  /** Builds an axis-aligned box solid and inserts it into graph. */
  makeBoxTds(info: PrimBoxInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.box.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a sheet-metal brake-formed solid from a planar bend line. */
  makeBrakeFormedTds(options: PrimBrakeFormedOptions): PrimMakeBrakeFormedTdsResult {
    return _invoke(_CALLS["prim.make.brake.formed.tds"]!, this.owner, [options]) as PrimMakeBrakeFormedTdsResult;
  }

  /** Builds a one-edge closed Wire on a full circle. */
  makeCircle(info: PrimCircleInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.circle"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a truncated cone Solid, or a sector of one when info->angle < 2*pi. */
  makeCone(info: PrimConeInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.cone"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a cone or truncated cone solid. */
  makeConeTds(info: PrimConeInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.cone.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds one Edge from a 2D curve placed on a 3D sketch plane. */
  makeConstrainedEdgeTds(info: PrimConstrainedEdgeInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.constrained.edge.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a cylinder Solid, or a sector of one when info->angle < 2*pi, with its base at info->placement.location. */
  makeCylinder(info: PrimCylinderInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.cylinder"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a cylinder or partial-cylinder solid. */
  makeCylinderTds(info: PrimCylinderInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.cylinder.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Cuts a cylindrical hole feature into an existing shape. */
  makeCylindricalHoleTds(info: PrimCylindricalHoleInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.cylindrical.hole.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a circular planar Face centered on info->placement.location. */
  makeDisk(info: PrimDiskInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.disk"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a circular planar Face (disk). */
  makeDiskTds(info: PrimDiskInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.disk.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a tapered prism solid from one Face profile. */
  makeDraftPrismTds(info: PrimDraftPrismInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.draft.prism.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a one-edge closed Wire on a full ellipse. */
  makeEllipse(info: PrimEllipseInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.ellipse"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a feature extrusion until a target shape. */
  makeExtrudeUntilTds(info: PrimExtrudeUntilInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.extrude.until.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a Face from a graph-owned surface and optional boundary wires. */
  makeFaceFromSurfaceTds(options: PrimFaceFromSurfaceOptions = {}): NodeId {
    return _invoke(_CALLS["prim.make.face.from.surface.tds"]!, this.owner, [options]) as NodeId;
  }

  /** Builds a draft-prism feature on an existing body. */
  makeFeatDraftPrismTds(info: PrimFeatDraftPrismInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.feat.draft.prism.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a feature prism: extrudes profile on base_shape until a stop condition and combines the result. */
  makeFeatPrismTds(info: PrimFeatPrismInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.feat.prism.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Fillets the corners of a planar Face with a single uniform radius. */
  makeFillet2dTds(info: PrimFillet2dInfo): NodeId {
    return _invoke(_CALLS["prim.make.fillet.2d.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a planar Face with a selected Edge replaced by a full-round arc. */
  makeFullRound2dTds(info: PrimFullRound2dInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.full.round.2d.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a half-space solid bounded by info->face on the side of info->reference_point. */
  makeHalfspaceTds(info: PrimHalfspaceInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.halfspace.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Lofts a Solid between two polygonal section Wires, building the result directly in the graph. */
  makeLoft(info: PrimLoftInfo): NodeId {
    return _invoke(_CALLS["prim.make.loft"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a loft (skin) through the sequence of section wires / vertices. */
  makeLoftTds(info: PrimLoftInfo): NodeId {
    return _invoke(_CALLS["prim.make.loft.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds an offset shape. */
  makeOffsetShapeTds(info: PrimOffsetShapeInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.offset.shape.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a pipe-shell sweep with interpolated profile-scale evolution. */
  makePipeShellInterpolatedLawTds(info: PrimPipeShellInterpolatedLawInfo): NodeId {
    return _invoke(_CALLS["prim.make.pipe.shell.interpolated.law.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a pipe-shell sweep with linearly scaled profile evolution. */
  makePipeShellLinearLawTds(info: PrimPipeShellLinearLawInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.pipe.shell.linear.law.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a rich pipe-shell sweep with explicit mode / transition / contact control. */
  makePipeShellTds(info: PrimPipeShellInfo): NodeId {
    return _invoke(_CALLS["prim.make.pipe.shell.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a pipe by sweeping info->profile along info->spine_wire. */
  makePipeTds(info: PrimPipeInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.pipe.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a planar Face from a closed planar wire and optional hole wires. */
  makePlanarFaceTds(info: PrimPlanarFaceInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.planar.face.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a rectangular planar Face centered on info->placement.location. */
  makePlane(info: PrimPlaneInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.plane"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a rectangular planar Face centered on info->placement.location in the XY plane of info->placement. */
  makePlaneTds(info: PrimPlaneInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.plane.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a Wire from a sequence of straight-line edges. */
  makePolylineTds(info: PrimPolylineInfo): NodeId {
    return _invoke(_CALLS["prim.make.polyline.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Extrudes a planar Face of graph along direction into a Solid, building the result directly in the graph. */
  makePrism(info: PrimPrismInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.prism"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a linear extrusion of info->profile by info->direction. */
  makePrismTds(info: PrimPrismInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.prism.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Revolves a planar Face of graph around axis into a Solid, building the result directly in the graph. */
  makeRevol(info: PrimRevolInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.revol"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a revolution of info->profile around info->axis by info->angle. */
  makeRevolTds(info: PrimRevolInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.revol.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a ruled Face or Shell between two Edge or Wire sections. */
  makeRuledSurfaceTds(info: PrimRuledSurfaceInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.ruled.surface.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a full sphere Solid centered at info->placement.location. */
  makeSphere(info: PrimSphereInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.sphere"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a sphere or spherical wedge solid and inserts it into graph. */
  makeSphereTds(info: PrimSphereInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.sphere.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a B-spline Wire approximating a sequence of points. */
  makeSpline(info: PrimSplineInfo): NodeId {
    return _invoke(_CALLS["prim.make.spline"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a thick-walled hollow Solid. */
  makeThickSolidTds(info: PrimThickSolidInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.thick.solid.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a torus Solid, trimmed in the ring by info->angle and in the pipe by [ info->angle1, info->angle2 ]. */
  makeTorus(info: PrimTorusInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.torus"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a torus or torus segment solid. */
  makeTorusTds(info: PrimTorusInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.torus.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a hollow cylinder Solid with its base at info->placement.location and both annular caps. */
  makeTube(info: PrimTubeInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.tube"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a hollow-cylinder (tube) Solid. */
  makeTubeTds(info: PrimTubeInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.tube.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a twisted extrusion from a closed Wire profile. */
  makeTwistExtrusionTds(info: PrimTwistExtrusionInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.twist.extrusion.tds"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a right-angular wedge Solid. */
  makeWedge(info: PrimWedgeInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.wedge"]!, this.owner, [info]) as NodeId;
  }

  /** Builds a right-angular wedge solid. */
  makeWedgeTds(info: PrimWedgeInfo = {}): NodeId {
    return _invoke(_CALLS["prim.make.wedge.tds"]!, this.owner, [info]) as NodeId;
  }
}

/** Graph operations of the text group. */
export class GraphText {
  constructor(private readonly owner: Graph) {}

  /** Produces a Compound of planar faces from a string and inserts it into graph as a single root node. */
  makeFaces(info: TextInfo = {}): NodeId {
    return _invoke(_CALLS["text.make.faces"]!, this.owner, [info]) as NodeId;
  }

  /**
   * Produces a Compound of glyph outline wires from a string and inserts it into graph as a single root node.
   * @param info - Same requirements as for cgl_text_make_faces.
   */
  makeWires(info: TextInfo = {}): NodeId {
    return _invoke(_CALLS["text.make.wires"]!, this.owner, [info]) as NodeId;
  }

  /**
   * Produces a Compound of glyph outline wires from a string and inserts it into graph as a single root node.
   * @param info - Same requirements as for cgl_text_make_faces; units and frame as in cgl_text_info_t.
   */
  makeWiresTds(info: TextInfo = {}): NodeId {
    return _invoke(_CALLS["text.make.wires.tds"]!, this.owner, [info]) as NodeId;
  }
}

/** Graph operations of the topo group. */
export class GraphTopo {
  constructor(private readonly owner: Graph) {}

  /**
   * Lists edges adjacent to edge through shared vertices.
   * @param edge - Edge node ID.
   */
  adjacentEdges(edge: NodeId): NodeId[] {
    return _invoke(_CALLS["topo.adjacent.edges"]!, this.owner, [edge]) as NodeId[];
  }

  /**
   * Lists faces adjacent to face through shared edges.
   * @param face - Face node ID.
   */
  adjacentFaces(face: NodeId): NodeId[] {
    return _invoke(_CALLS["topo.adjacent.faces"]!, this.owner, [face]) as NodeId[];
  }

  /**
   * Adds an active product to the graph's document roots.
   * @param product - Active product node ID to add to this graph.
   */
  appendDocumentRoot(product: NodeId): void {
    _invoke(_CALLS["topo.append.document.root"]!, this.owner, [product]);
  }

  /**
   * Copies the axis hits on faces under root.
   * @param root - Active root node whose faces are tested.
   * @param axis - Directed axis used as the query line.
   * @param minParameter - Inclusive lower signed axis parameter, in model units.
   * @param maxParameter - Inclusive upper signed axis parameter, in model units.
   * @param tolerance - Linear intersection tolerance in model units; non-negative.
   */
  axisIntersectFaces(root: NodeId, axis: Axis1Placement, minParameter: number, maxParameter: number, tolerance: number): TopoAxisHit[] {
    return _invoke(_CALLS["topo.axis.intersect.faces"]!, this.owner, [root, axis, minParameter, maxParameter, tolerance]) as TopoAxisHit[];
  }

  /**
   * Copies the axis hits on faces under root, computed on the rebuilt shape.
   * @param root - Active root node whose faces are tested.
   * @param axis - Directed axis used as the query line.
   * @param minParameter - Inclusive lower signed axis parameter, in model units.
   * @param maxParameter - Inclusive upper signed axis parameter, in model units.
   * @param tolerance - Intersection tolerance in model units; non-negative.
   */
  axisIntersectFacesTds(root: NodeId, axis: Axis1Placement, minParameter: number, maxParameter: number, tolerance: number): TopoAxisHit[] {
    return _invoke(_CALLS["topo.axis.intersect.faces.tds"]!, this.owner, [root, axis, minParameter, maxParameter, tolerance]) as TopoAxisHit[];
  }

  /** Applies a selected-edge fillet or chamfer to the solids that own the edges. */
  blendEdges(options: TopoEdgeBlendOptions): NodeId {
    return _invoke(_CALLS["topo.blend.edges"]!, this.owner, [options]) as NodeId;
  }

  /** Applies a selected-edge 3D fillet or chamfer to options->root. */
  blendEdgesTds(options: TopoEdgeBlendOptions): NodeId {
    return _invoke(_CALLS["topo.blend.edges.tds"]!, this.owner, [options]) as NodeId;
  }

  /**
   * Creates a point classifier for a placed solid using the native solid classifier.
   * @param solid - Solid node to classify against.
   */
  classifierCreate(solid: NodeId, placement?: Transform3): Classifier {
    return _invoke(_CALLS["topo.classifier.create"]!, this.owner, [solid, placement]) as Classifier;
  }

  /**
   * Creates a point classifier for a placed solid.
   * @param solid - Solid node to classify against.
   * @param placement - Must be a rigid motion.
   */
  classifierCreateTds(solid: NodeId, placement?: Transform3): Classifier {
    return _invoke(_CALLS["topo.classifier.create.tds"]!, this.owner, [solid, placement]) as Classifier;
  }

  /** Cleans up stale references after removal operations. */
  cleanupRemovedRefs(): void {
    _invoke(_CALLS["topo.cleanup.removed.refs"]!, this.owner, []);
  }

  /**
   * Returns the parent edge of a coedge.
   * @param coedge - CoEdge node ID.
   */
  coedgeEdgeOf(coedge: NodeId): NodeId {
    return _invoke(_CALLS["topo.coedge.edge.of"]!, this.owner, [coedge]) as NodeId;
  }

  /**
   * Returns the parent face of a coedge.
   * @param coedge - CoEdge node ID.
   */
  coedgeFaceOf(coedge: NodeId): NodeId {
    return _invoke(_CALLS["topo.coedge.face.of"]!, this.owner, [coedge]) as NodeId;
  }

  /**
   * Returns whether a coedge has a 2D curve on its face surface (pcurve).
   * @param coedge - CoEdge node ID.
   */
  coedgeHasPcurve(coedge: NodeId): boolean {
    return _invoke(_CALLS["topo.coedge.has.pcurve"]!, this.owner, [coedge]) as boolean;
  }

  /**
   * Returns whether a coedge has a polygon-on-surface discretization.
   * @param coedge - CoEdge node ID.
   */
  coedgeHasPolygonOnSurface(coedge: NodeId): number {
    return _invoke(_CALLS["topo.coedge.has.polygon.on.surface"]!, this.owner, [coedge]) as number;
  }

  /**
   * Returns whether a coedge is reversed (senses its parent edge in the opposite direction).
   * @param coedge - CoEdge node ID.
   */
  coedgeIsReversed(coedge: NodeId): boolean {
    return _invoke(_CALLS["topo.coedge.is.reversed"]!, this.owner, [coedge]) as boolean;
  }

  /**
   * Returns whether a coedge is a seam (closed-surface) edge.
   * @param coedge - CoEdge node ID.
   */
  coedgeIsSeam(coedge: NodeId): boolean {
    return _invoke(_CALLS["topo.coedge.is.seam"]!, this.owner, [coedge]) as boolean;
  }

  /**
   * Returns the full orientation (FORWARD/REVERSED/INTERNAL/EXTERNAL) of a coedge.
   * @param coedge - CoEdge node ID.
   */
  coedgeOrientation(coedge: NodeId): Orientation {
    return _invoke(_CALLS["topo.coedge.orientation"]!, this.owner, [coedge]) as Orientation;
  }

  /**
   * Returns the paired coedge for a seam edge.
   * @param coedge - CoEdge node ID.
   */
  coedgeSeamPair(coedge: NodeId): NodeId {
    return _invoke(_CALLS["topo.coedge.seam.pair"]!, this.owner, [coedge]) as NodeId;
  }

  /**
   * Returns the UV points at the start and end of a coedge on its parent face surface.
   * @param coedge - CoEdge node ID.
   */
  coedgeUvPoints(coedge: NodeId): TopoCoedgeUvPointsResult {
    return _invoke(_CALLS["topo.coedge.uv.points"]!, this.owner, [coedge]) as TopoCoedgeUvPointsResult;
  }

  /**
   * Fills view with the current scalar state of coedge.
   * @param coedge - Coedge node id.
   */
  coedgeView(coedge: NodeId): CoedgeView {
    return _invoke(_CALLS["topo.coedge.view"]!, this.owner, [coedge]) as CoedgeView;
  }

  /**
   * Copies the active coedges directly owned by a loop.
   * @param loop - Loop node ID.
   */
  coedgesOfLoop(loop: NodeId): NodeId[] {
    return _invoke(_CALLS["topo.coedges.of.loop"]!, this.owner, [loop]) as NodeId[];
  }

  /**
   * Lists vertex nodes common to two graph roots.
   * @param nodeA - First root node.
   * @param nodeB - Second root node.
   */
  commonVertices(nodeA: NodeId, nodeB: NodeId): NodeId[] {
    return _invoke(_CALLS["topo.common.vertices"]!, this.owner, [nodeA, nodeB]) as NodeId[];
  }

  /**
   * Adds a child entity to an existing compound.
   * @param compound - Compound node ID. Must be a valid, active compound.
   * @param child - Child node ID of any topology kind.
   * @param orientation - Orientation of the child in the compound.
   */
  compoundAddChild(compound: NodeId, child: NodeId, orientation: Orientation): void {
    _invoke(_CALLS["topo.compound.add.child"]!, this.owner, [compound, child, orientation]);
  }

  /**
   * Returns the number of children (direct references) in a compound.
   * @param compound - Compound node ID.
   */
  compoundChildCount(compound: NodeId): number {
    return _invoke(_CALLS["topo.compound.child.count"]!, this.owner, [compound]) as number;
  }

  /**
   * Removes a child from a compound without deleting the child definition.
   * @param compound - Compound node ID. Must be a valid, active compound.
   * @param child - Child node ID. Must be the definition ID of a child referenced by the compound.
   */
  compoundRemoveChild(compound: NodeId, child: NodeId): void {
    _invoke(_CALLS["topo.compound.remove.child"]!, this.owner, [compound, child]);
  }

  /**
   * Fills view with the current scalar state of compound.
   * @param compound - Compound node id.
   */
  compoundView(compound: NodeId): CompoundView {
    return _invoke(_CALLS["topo.compound.view"]!, this.owner, [compound]) as CompoundView;
  }

  /**
   * Returns the number of solids in a compsolid.
   * @param compsolid - CompSolid node ID.
   */
  compsolidSolidCount(compsolid: NodeId): number {
    return _invoke(_CALLS["topo.compsolid.solid.count"]!, this.owner, [compsolid]) as number;
  }

  /**
   * Creates a wire from an ordered array of 3D-curve IDs.
   * @param curveIds - Array of 3D-curve IDs.
   */
  curvesToWire(curveIds: readonly CurveId[]): NodeId {
    return _invoke(_CALLS["topo.curves.to.wire"]!, this.owner, [curveIds]) as NodeId;
  }

  /** Removes selected features from options->root. */
  defeatureTds(options: TopoDefeatureOptions): TopoDefeatureTdsResult {
    return _invoke(_CALLS["topo.defeature.tds"]!, this.owner, [options]) as TopoDefeatureTdsResult;
  }

  /** Applies a draft angle to selected faces of a shape. */
  draftFacesTds(options: TopoDraftFacesOptions): TopoDraftFacesTdsResult {
    return _invoke(_CALLS["topo.draft.faces.tds"]!, this.owner, [options]) as TopoDraftFacesTdsResult;
  }

  /**
   * Returns the native regularity label for two faces at their shared edge.
   * @param edge - Edge node ID shared by both faces.
   * @param firstFace - First face node ID.
   * @param secondFace - Second face node ID.
   */
  edgeContinuity(edge: NodeId, firstFace: NodeId, secondFace: NodeId): Continuity {
    return _invoke(_CALLS["topo.edge.continuity"]!, this.owner, [edge, firstFace, secondFace]) as Continuity;
  }

  /**
   * Returns the curve kind of an edge's 3D curve.
   * @param edge - Edge node ID.
   */
  edgeCurveKind(edge: NodeId): CurveKind {
    return _invoke(_CALLS["topo.edge.curve.kind"]!, this.owner, [edge]) as CurveKind;
  }

  /**
   * Returns the end vertex of an edge.
   * @param edge - Active edge node ID.
   */
  edgeEndVertex(edge: NodeId): NodeId {
    return _invoke(_CALLS["topo.edge.end.vertex"]!, this.owner, [edge]) as NodeId;
  }

  /**
   * Returns the number of faces referencing an edge.
   * @param edge - Edge node ID.
   */
  edgeFaceCount(edge: NodeId): number {
    return _invoke(_CALLS["topo.edge.face.count"]!, this.owner, [edge]) as number;
  }

  /**
   * Finds the unique coedge belonging to the given (edge, face) pair.
   * @param edge - Edge node ID.
   * @param face - Face node ID.
   */
  edgeFindCoedgeOnFace(edge: NodeId, face: NodeId): NodeId {
    return _invoke(_CALLS["topo.edge.find.coedge.on.face"]!, this.owner, [edge, face]) as NodeId;
  }

  /**
   * Finds the unique coedge for an (edge, face, orientation) triple.
   * @param edge - Edge node ID.
   * @param face - Face node ID.
   * @param orientation - Orientation filter (by value).
   */
  edgeFindCoedgeOnFaceOriented(edge: NodeId, face: NodeId, orientation: Orientation): NodeId {
    return _invoke(_CALLS["topo.edge.find.coedge.on.face.oriented"]!, this.owner, [edge, face, orientation]) as NodeId;
  }

  /**
   * Returns whether a native regularity label is available for two face contexts.
   * @param edge - Edge node ID shared by both faces.
   * @param firstFace - First face node ID.
   * @param secondFace - Second face node ID.
   */
  edgeHasContinuity(edge: NodeId, firstFace: NodeId, secondFace: NodeId): number {
    return _invoke(_CALLS["topo.edge.has.continuity"]!, this.owner, [edge, firstFace, secondFace]) as number;
  }

  /**
   * Returns whether an edge has a 3D curve.
   * @param edge - Edge node ID.
   */
  edgeHasCurve(edge: NodeId): boolean {
    return _invoke(_CALLS["topo.edge.has.curve"]!, this.owner, [edge]) as boolean;
  }

  /**
   * Returns whether an edge has a 3D polygon discretization.
   * @param edge - Edge node ID.
   */
  edgeHasPolygon3d(edge: NodeId): number {
    return _invoke(_CALLS["topo.edge.has.polygon3d"]!, this.owner, [edge]) as number;
  }

  /**
   * Returns whether an edge is a boundary edge (belongs to exactly 1 face).
   * @param edge - Edge node ID.
   */
  edgeIsBoundary(edge: NodeId): boolean {
    return _invoke(_CALLS["topo.edge.is.boundary"]!, this.owner, [edge]) as boolean;
  }

  /**
   * Returns whether an edge is degenerated.
   * @param edge - Edge node ID.
   */
  edgeIsDegenerated(edge: NodeId): boolean {
    return _invoke(_CALLS["topo.edge.is.degenerated"]!, this.owner, [edge]) as boolean;
  }

  /**
   * Returns whether an edge is manifold (shared by exactly two faces).
   * @param edge - Edge node ID.
   */
  edgeIsManifold(edge: NodeId): boolean {
    return _invoke(_CALLS["topo.edge.is.manifold"]!, this.owner, [edge]) as boolean;
  }

  /**
   * Returns whether an edge is a seam edge on a given face.
   * @param edge - Edge node ID.
   * @param face - Face node ID.
   */
  edgeIsSeamOnFace(edge: NodeId, face: NodeId): boolean {
    return _invoke(_CALLS["topo.edge.is.seam.on.face"]!, this.owner, [edge, face]) as boolean;
  }

  /**
   * Returns the native maximum regularity label across incident face contexts.
   * @param edge - Edge node ID.
   */
  edgeMaxContinuity(edge: NodeId): Continuity {
    return _invoke(_CALLS["topo.edge.max.continuity"]!, this.owner, [edge]) as Continuity;
  }

  /**
   * Returns whether the 2D and 3D curve parameterizations agree on every coedge use of an edge.
   * @param edge - Edge node ID.
   */
  edgeSameParameter(edge: NodeId): TopoEdgeSameParameterResult {
    return _invoke(_CALLS["topo.edge.same.parameter"]!, this.owner, [edge]) as TopoEdgeSameParameterResult;
  }

  /**
   * Returns whether every coedge use of an edge has the same parameter range as its edge.
   * @param edge - Edge node ID.
   */
  edgeSameRange(edge: NodeId): boolean {
    return _invoke(_CALLS["topo.edge.same.range"]!, this.owner, [edge]) as boolean;
  }

  /**
   * Splits an edge at the given parameter on its 3D curve.
   * @param edge - Edge node ID. Must be a valid, active edge with a 3D curve.
   * @param parameter - Parameter on the edge's 3D curve at which to split.
   */
  edgeSplit(edge: NodeId, parameter: number): TopoEdgeSplitResult {
    return _invoke(_CALLS["topo.edge.split"]!, this.owner, [edge, parameter]) as TopoEdgeSplitResult;
  }

  /**
   * Returns the start vertex of an edge.
   * @param edge - Active edge node ID.
   */
  edgeStartVertex(edge: NodeId): NodeId {
    return _invoke(_CALLS["topo.edge.start.vertex"]!, this.owner, [edge]) as NodeId;
  }

  /**
   * Reads every exact use of selected edges in one solid definition.
   * @param solid - Solid definition in its own coordinate frame.
   */
  edgeUses(solid: NodeId, edges: readonly NodeId[]): TopoEdgeUse[] {
    return _invoke(_CALLS["topo.edge.uses"]!, this.owner, [solid, edges]) as TopoEdgeUse[];
  }

  /**
   * Returns the number of vertices on an edge.
   * @param edge - Edge node ID.
   */
  edgeVertexCount(edge: NodeId): number {
    return _invoke(_CALLS["topo.edge.vertex.count"]!, this.owner, [edge]) as number;
  }

  /**
   * Fills view with the current scalar state of edge.
   * @param edge - Edge node id.
   */
  edgeView(edge: NodeId): EdgeView {
    return _invoke(_CALLS["topo.edge.view"]!, this.owner, [edge]) as EdgeView;
  }

  /**
   * Copies the distinct active edges referenced by a wire.
   * @param wire - Wire node ID.
   */
  edgesOfWire(wire: NodeId): NodeId[] {
    return _invoke(_CALLS["topo.edges.of.wire"]!, this.owner, [wire]) as NodeId[];
  }

  /** Connects unordered Edge nodes into one or more Wire nodes. */
  edgesToWires(options: TopoEdgesToWiresOptions): NodeId[] {
    return _invoke(_CALLS["topo.edges.to.wires"]!, this.owner, [options]) as NodeId[];
  }

  /**
   * Appends detached loops to the face boundary.
   * @param face - Active face node ID.
   * @param loops - Array of Loop node IDs.
   */
  faceAddLoops(face: NodeId, loops: readonly NodeId[]): void {
    _invoke(_CALLS["topo.face.add.loops"]!, this.owner, [face, loops]);
  }

  /** Chamfers corners of a planar Face and inserts the result into the graph. */
  faceChamfer2dTds(options: TopoFaceChamfer2dOptions = {}): NodeId {
    return _invoke(_CALLS["topo.face.chamfer.2d.tds"]!, this.owner, [options]) as NodeId;
  }

  /**
   * Returns whether a face has a surface.
   * @param face - Face node ID.
   */
  faceHasSurface(face: NodeId): boolean {
    return _invoke(_CALLS["topo.face.has.surface"]!, this.owner, [face]) as boolean;
  }

  /**
   * Returns whether a face has a triangulation.
   * @param face - Face node ID.
   */
  faceHasTriangulation(face: NodeId): boolean {
    return _invoke(_CALLS["topo.face.has.triangulation"]!, this.owner, [face]) as boolean;
  }

  /** Copies the branches of the last cgl_topo_intersect_faces call. */
  faceIntersectionBranches(): TopoFaceIntersectionBranch[] {
    return _invoke(_CALLS["topo.face.intersection.branches"]!, this.owner, []) as TopoFaceIntersectionBranch[];
  }

  /** Copies the segments of the last cgl_topo_intersect_faces call. */
  faceIntersectionSegments(): TopoFaceIntersectionSegment[] {
    return _invoke(_CALLS["topo.face.intersection.segments"]!, this.owner, []) as TopoFaceIntersectionSegment[];
  }

  /** Copies the vertices of the last cgl_topo_intersect_faces call. Records are written whole. */
  faceIntersectionVertices(): TopoFaceIntersectionVertex[] {
    return _invoke(_CALLS["topo.face.intersection.vertices"]!, this.owner, []) as TopoFaceIntersectionVertex[];
  }

  /**
   * Returns the number of boundary loops on a face.
   * @param face - Face node ID.
   */
  faceLoopCount(face: NodeId): number {
    return _invoke(_CALLS["topo.face.loop.count"]!, this.owner, [face]) as number;
  }

  /**
   * Removes selected owned loops from the face boundary.
   * @param face - Active face node ID.
   * @param loops - Array of Loop node IDs.
   */
  faceRemoveLoops(face: NodeId, loops: readonly NodeId[]): void {
    _invoke(_CALLS["topo.face.remove.loops"]!, this.owner, [face, loops]);
  }

  /**
   * Returns the surface kind carried by a face.
   * @param face - Face node ID.
   */
  faceSurfaceKind(face: NodeId): SurfaceKind {
    return _invoke(_CALLS["topo.face.surface.kind"]!, this.owner, [face]) as SurfaceKind;
  }

  /** Converts planar face or wire boundaries to line and circular-arc edges. */
  faceToArcsTds(options: TopoFaceToArcsOptions = {}): TopoFaceToArcsTdsResult {
    return _invoke(_CALLS["topo.face.to.arcs.tds"]!, this.owner, [options]) as TopoFaceToArcsTdsResult;
  }

  /**
   * Returns the UV parameter bounds of a face.
   * @param face - Face node ID.
   */
  faceUvBounds(face: NodeId): TopoFaceUvBoundsResult {
    return _invoke(_CALLS["topo.face.uv.bounds"]!, this.owner, [face]) as TopoFaceUvBoundsResult;
  }

  /**
   * Evaluates a face surface and its first partial derivatives inside a restricted UV box.
   * @param face - Face node ID.
   * @param umin - Lower U bound.
   * @param umax - Upper U bound.
   * @param vmin - Lower V bound.
   * @param vmax - Upper V bound.
   * @param u - U evaluation parameter.
   * @param v - V evaluation parameter.
   */
  faceUvBoundsRestricted(face: NodeId, umin: number, umax: number, vmin: number, vmax: number, u: number, v: number): TopoFaceUvBoundsRestrictedResult {
    return _invoke(_CALLS["topo.face.uv.bounds.restricted"]!, this.owner, [face, umin, umax, vmin, vmax, u, v]) as TopoFaceUvBoundsRestrictedResult;
  }

  /**
   * Fills view with the current scalar state of face.
   * @param face - Face node id.
   */
  faceView(face: NodeId): FaceView {
    return _invoke(_CALLS["topo.face.view"]!, this.owner, [face]) as FaceView;
  }

  /**
   * Copies the active faces directly owned by a shell.
   * @param shell - Shell node ID.
   */
  facesOfShell(shell: NodeId): NodeId[] {
    return _invoke(_CALLS["topo.faces.of.shell"]!, this.owner, [shell]) as NodeId[];
  }

  /**
   * Allows child_kind detections to nest inside parent_kind features, so a feature made of simpler ones is reported with compositions ( cgl_topo_feature_compositions ). Both kinds must already be registered (see kinds of cgl_topo_feature_options_t) and the catalog must be able to nest them. Allowing a pair twice is accepted. Applies to later cgl_topo_feature_recognize calls.
   * @param parentKind - Containing feature kind.
   * @param childKind - Contained feature kind.
   */
  featureAllowComposition(parentKind: TopoFeatureKind, childKind: TopoFeatureKind): void {
    _invoke(_CALLS["topo.feature.allow.composition"]!, this.owner, [parentKind, childKind]);
  }

  /** Copies the kinds registered in the graph's catalog, in registration order. A graph without a catalog gives success and zero kinds. */
  featureCatalogKinds(): TopoFeatureKind[] {
    return _invoke(_CALLS["topo.feature.catalog.kinds"]!, this.owner, []) as TopoFeatureKind[];
  }

  /** Copies the compositions of the last cgl_topo_feature_recognize call. */
  featureCompositions(): TopoFeatureComposition[] {
    return _invoke(_CALLS["topo.feature.compositions"]!, this.owner, []) as TopoFeatureComposition[];
  }

  /**
   * Copies the faces of one detection of the last cgl_topo_feature_recognize call, in the order the search classified them.
   * @param detectionIndex - Index into the detection list.
   */
  featureDetectionFaces(detectionIndex: number): NodeId[] {
    return _invoke(_CALLS["topo.feature.detection.faces"]!, this.owner, [detectionIndex]) as NodeId[];
  }

  /** Copies the detections of the last cgl_topo_feature_recognize call. Records are written whole. */
  featureDetections(): TopoFeatureDetection[] {
    return _invoke(_CALLS["topo.feature.detections"]!, this.owner, []) as TopoFeatureDetection[];
  }

  /**
   * Searches one solid for features and keeps the result in the graph.
   * @param solid - Active solid node, a definition node, of graph.
   */
  featureRecognize(solid: NodeId, options?: TopoFeatureOptions): TopoFeatureReport {
    return _invoke(_CALLS["topo.feature.recognize"]!, this.owner, [solid, options]) as TopoFeatureReport;
  }

  /** Applies a selected-edge fillet or chamfer to a copy of graph. */
  filletTds(options: TopoEdgeBlendOptions): TopoFilletTdsResult {
    return _invoke(_CALLS["topo.fillet.tds"]!, this.owner, [options]) as TopoFilletTdsResult;
  }

  /** Fuses chains of compatible edges in place. */
  fuseEdges(options?: TopoFuseEdgesOptions): TopoFuseEdgesResult {
    return _invoke(_CALLS["topo.fuse.edges"]!, this.owner, [options]) as TopoFuseEdgesResult;
  }

  /**
   * Copies the edges of one rejected chain.
   * @param chainIndex - Index into the rejected chains.
   */
  fuseEdgesChainEdges(chainIndex: number): NodeId[] {
    return _invoke(_CALLS["topo.fuse.edges.chain.edges"]!, this.owner, [chainIndex]) as NodeId[];
  }

  /** Copies the edges created by the last cgl_topo_fuse_edges call, one per fused chain. */
  fuseEdgesFused(): NodeId[] {
    return _invoke(_CALLS["topo.fuse.edges.fused"]!, this.owner, []) as NodeId[];
  }

  /** Copies the post-commit issues of the last cgl_topo_fuse_edges call. */
  fuseEdgesPostCommitFailures(): TopoFusePostCommitFailure[] {
    return _invoke(_CALLS["topo.fuse.edges.post.commit.failures"]!, this.owner, []) as TopoFusePostCommitFailure[];
  }

  /** Copies the rejected chains of the last cgl_topo_fuse_edges call. */
  fuseEdgesRejectedChains(): TopoFuseRejectedChain[] {
    return _invoke(_CALLS["topo.fuse.edges.rejected.chains"]!, this.owner, []) as TopoFuseRejectedChain[];
  }

  /** Computes axis-aligned bounding boxes of many nodes, each with its own placement. */
  bboxMany(requests?: readonly GraphBboxRequest[], options?: GraphBboxOptions): GraphBboxManyResult {
    return _invoke(_CALLS["topo.graph.bbox.many"]!, this.owner, [requests, options]) as GraphBboxManyResult;
  }

  /** Computes axis-aligned bounding boxes of many nodes through standalone shapes. */
  bboxManyTds(requests?: readonly GraphBboxRequest[], options?: GraphBboxOptions): GraphBboxManyTdsResult {
    return _invoke(_CALLS["topo.graph.bbox.many.tds"]!, this.owner, [requests, options]) as GraphBboxManyTdsResult;
  }

  /** Returns the number of active (non-removed) coedges in the graph. */
  coedgeCount(): number {
    return _invoke(_CALLS["topo.graph.coedge.count"]!, this.owner, []) as number;
  }

  /** Lists nodes that have an explicit color entry. */
  colorEntries(): GraphColorEntriesResult {
    return _invoke(_CALLS["topo.graph.color.entries"]!, this.owner, []) as GraphColorEntriesResult;
  }

  /**
   * Retrieves the color of a target node.
   * @param target - Node ID to query. Must be valid and active.
   */
  colorGet(target: NodeId): ColorRgba {
    return _invoke(_CALLS["topo.graph.color.get"]!, this.owner, [target]) as ColorRgba;
  }

  /**
   * Sets a color on a target node.
   * @param target - Node ID to color. Must be valid and active.
   * @param color - RGBA color value (by value).
   */
  colorSet(target: NodeId, color: ColorRgba): void {
    _invoke(_CALLS["topo.graph.color.set"]!, this.owner, [target, color]);
  }

  /**
   * Removes the color associated with a target node.
   * @param target - Node ID to clear. Must be valid and active.
   */
  colorUnset(target: NodeId): void {
    _invoke(_CALLS["topo.graph.color.unset"]!, this.owner, [target]);
  }

  /** Returns the number of active (non-removed) compounds in the graph. */
  compoundCount(): number {
    return _invoke(_CALLS["topo.graph.compound.count"]!, this.owner, []) as number;
  }

  /** Returns the number of active (non-removed) compsolids in the graph. */
  compsolidCount(): number {
    return _invoke(_CALLS["topo.graph.compsolid.count"]!, this.owner, []) as number;
  }

  /**
   * Returns computed descendant nodes of one requested kind for a graph root.
   * @param node - Root node ID to query. Must be valid and active.
   * @param descendantKind - Requested node kind. Must not be CGL_KIND_INVALID.
   */
  descendantsGet(node: NodeId, descendantKind: NodeKind): NodeId[] {
    return _invoke(_CALLS["topo.graph.descendants.get"]!, this.owner, [node, descendantKind]) as NodeId[];
  }

  /** Returns the number of active (non-removed) edges in the graph. */
  edgeCount(): number {
    return _invoke(_CALLS["topo.graph.edge.count"]!, this.owner, []) as number;
  }

  /** Returns the number of active (non-removed) faces in the graph. */
  faceCount(): number {
    return _invoke(_CALLS["topo.graph.face.count"]!, this.owner, []) as number;
  }

  /** Makes every graph header field absent. */
  headerClear(): void {
    _invoke(_CALLS["topo.graph.header.clear"]!, this.owner, []);
  }

  /** Reports which graph header fields are set. */
  headerFields(): number {
    return _invoke(_CALLS["topo.graph.header.fields"]!, this.owner, []) as number;
  }

  /**
   * Appends one UTF-8 entry to a list field of the graph header.
   * @param field - List field.
   */
  headerListAppend(field: GraphHeaderField, text?: string): void {
    _invoke(_CALLS["topo.graph.header.list.append"]!, this.owner, [field, text]);
  }

  /**
   * Returns the number of entries of a list field of the graph header; zero when absent.
   * @param field - List field.
   */
  headerListCount(field: GraphHeaderField): number {
    return _invoke(_CALLS["topo.graph.header.list.count"]!, this.owner, [field]) as number;
  }

  /**
   * Copies one entry of a list field of the graph header as UTF-8 ending with a NUL byte.
   * @param field - List field.
   * @param index - Zero-based entry index, below cgl_graph_header_list_count.
   */
  headerListItemGet(field: GraphHeaderField, index: number): string {
    return _invoke(_CALLS["topo.graph.header.list.item.get"]!, this.owner, [field, index]) as string;
  }

  /**
   * Copies a text field of the graph header as UTF-8 ending with a NUL byte.
   * @param field - Text field.
   */
  headerTextGet(field: GraphHeaderField): string {
    return _invoke(_CALLS["topo.graph.header.text.get"]!, this.owner, [field]) as string;
  }

  /**
   * Sets a text field of the graph header from UTF-8 bytes.
   * @param field - Text field.
   */
  headerTextSet(field: GraphHeaderField, text?: string): void {
    _invoke(_CALLS["topo.graph.header.text.set"]!, this.owner, [field, text]);
  }

  /**
   * Reads a time stamp field of the graph header.
   * @param field - Time field.
   */
  headerTimeGet(field: GraphHeaderField): bigint {
    return _invoke(_CALLS["topo.graph.header.time.get"]!, this.owner, [field]) as bigint;
  }

  /**
   * Sets a time stamp field of the graph header. Any value is valid.
   * @param field - Time field.
   * @param microseconds - Unix microseconds, UTC.
   */
  headerTimeSet(field: GraphHeaderField, microseconds: bigint): void {
    _invoke(_CALLS["topo.graph.header.time.set"]!, this.owner, [field, microseconds]);
  }

  /**
   * Makes one graph header field absent; a list field loses all entries.
   * @param field - Field of any kind.
   */
  headerUnset(field: GraphHeaderField): void {
    _invoke(_CALLS["topo.graph.header.unset"]!, this.owner, [field]);
  }

  /** Returns the number of active (non-removed) loops in the graph. */
  loopCount(): number {
    return _invoke(_CALLS["topo.graph.loop.count"]!, this.owner, []) as number;
  }

  /** Computes mass properties of many nodes in the definition frame of each node. */
  massPropertiesMany(nodes?: readonly NodeId[], options?: GraphMassOptions): GraphMassPropertiesManyResult {
    return _invoke(_CALLS["topo.graph.mass.properties.many"]!, this.owner, [nodes, options]) as GraphMassPropertiesManyResult;
  }

  /** Computes mass properties of many nodes through standalone shapes. */
  massPropertiesManyTds(nodes?: readonly NodeId[], options?: GraphMassOptions): GraphMassPropertiesManyTdsResult {
    return _invoke(_CALLS["topo.graph.mass.properties.many.tds"]!, this.owner, [nodes, options]) as GraphMassPropertiesManyTdsResult;
  }

  /**
   * Retrieves the material name and optional density of a node (two-call buffer pattern).
   * @param target - Node ID to query. Must be valid and active.
   */
  materialGet(target: NodeId): GraphMaterialGetResult {
    return _invoke(_CALLS["topo.graph.material.get"]!, this.owner, [target]) as GraphMaterialGetResult;
  }

  /** Lists nodes that have an explicit material. */
  materialNodes(): NodeId[] {
    return _invoke(_CALLS["topo.graph.material.nodes"]!, this.owner, []) as NodeId[];
  }

  /**
   * Sets the material name and optional density of a node.
   * @param target - Node ID to annotate. Must be valid and active.
   */
  materialSet(target: NodeId, info: MaterialInfo): void {
    _invoke(_CALLS["topo.graph.material.set"]!, this.owner, [target, info]);
  }

  /**
   * Removes the material assignment from a target node.
   * @param target - Node ID to modify. Must be valid and active.
   */
  materialUnset(target: NodeId): void {
    _invoke(_CALLS["topo.graph.material.unset"]!, this.owner, [target]);
  }

  /**
   * Retrieves the name of a target node (two-call buffer pattern).
   * @param target - Node ID to query. Must be valid and active.
   */
  nameGet(target: NodeId): string {
    return _invoke(_CALLS["topo.graph.name.get"]!, this.owner, [target]) as string;
  }

  /** Copies the names of many nodes into one packed UTF-8 buffer. */
  nameGetMany(nodes?: readonly NodeId[]): string[] {
    return _invoke(_CALLS["topo.graph.name.get.many"]!, this.owner, [nodes]) as string[];
  }

  /** Lists nodes that have an explicit name entry. */
  nameNodes(): NodeId[] {
    return _invoke(_CALLS["topo.graph.name.nodes"]!, this.owner, []) as NodeId[];
  }

  /**
   * Sets a human-readable name on a target node.
   * @param target - Node ID to name. Must be valid and active.
   * @param name - Byte buffer containing the name.
   */
  nameSet(target: NodeId, name?: string): void {
    _invoke(_CALLS["topo.graph.name.set"]!, this.owner, [target, name]);
  }

  /** Returns the total number of active nodes across all kinds. */
  nodeCount(): number {
    return _invoke(_CALLS["topo.graph.node.count"]!, this.owner, []) as number;
  }

  /**
   * Resolves a durable node UID to its current graph-local node ID.
   * @param uid - Durable node UID to resolve.
   */
  nodeFromUid(uid: GraphUid): NodeId {
    return _invoke(_CALLS["topo.graph.node.from.uid"]!, this.owner, [uid]) as NodeId;
  }

  /**
   * Tests the authored visibility of a node.
   * @param node - Active graph-local node ID.
   */
  nodeIsVisible(node: NodeId): boolean {
    return _invoke(_CALLS["topo.graph.node.is.visible"]!, this.owner, [node]) as boolean;
  }

  /**
   * Returns the kind of a node ID.
   * @param id - Node ID to inspect.
   */
  nodeKind(id: NodeId): NodeKind {
    return _invoke(_CALLS["topo.graph.node.kind"]!, this.owner, [id]) as NodeKind;
  }

  /**
   * Retrieves UTF-8 metadata from a target node (two-call buffer pattern).
   * @param target - Node ID to query. Must be valid and active.
   * @param key - Metadata key bytes.
   */
  nodeMetadataGet(target: NodeId, key: string): string {
    return _invoke(_CALLS["topo.graph.node.metadata.get"]!, this.owner, [target, key]) as string;
  }

  /**
   * Copies one node metadata key selected by its graph-defined iteration index.
   * @param target - Node ID to query. Must be valid and active.
   * @param index - Zero-based key index.
   */
  nodeMetadataKeyAt(target: NodeId, index: number): string {
    return _invoke(_CALLS["topo.graph.node.metadata.key.at"]!, this.owner, [target, index]) as string;
  }

  /**
   * Returns the number of metadata keys stored on a target node.
   * @param target - Node ID to query. Must be valid and active.
   */
  nodeMetadataKeyCount(target: NodeId): number {
    return _invoke(_CALLS["topo.graph.node.metadata.key.count"]!, this.owner, [target]) as number;
  }

  /** Lists nodes that have at least one metadata key. */
  nodeMetadataNodes(): NodeId[] {
    return _invoke(_CALLS["topo.graph.node.metadata.nodes"]!, this.owner, []) as NodeId[];
  }

  /**
   * Sets UTF-8 metadata on a target node.
   * @param target - Node ID to annotate. Must be valid and active.
   * @param key - Metadata key bytes.
   * @param value - Metadata value bytes.
   */
  nodeMetadataSet(target: NodeId, key: string, value?: string): void {
    _invoke(_CALLS["topo.graph.node.metadata.set"]!, this.owner, [target, key, value]);
  }

  /**
   * Removes one metadata key from a target node.
   * @param target - Node ID to modify. Must be valid and active.
   * @param key - Metadata key bytes.
   */
  nodeMetadataUnset(target: NodeId, key: string): void {
    _invoke(_CALLS["topo.graph.node.metadata.unset"]!, this.owner, [target, key]);
  }

  /**
   * Copies kind, visibility, color, material and annotation flags of many nodes in one call.
   * @param fields - Combination of node row field flags; zero reads kind only.
   */
  nodeRows(nodes: readonly NodeId[] | undefined, fields: NodeRowField): NodeRow[] {
    return _invoke(_CALLS["topo.graph.node.rows"]!, this.owner, [nodes, fields]) as NodeRow[];
  }

  /**
   * Returns the durable UID of an active node.
   * @param node - Node ID to inspect.
   */
  nodeUid(node: NodeId): GraphUid {
    return _invoke(_CALLS["topo.graph.node.uid"]!, this.owner, [node]) as GraphUid;
  }

  /**
   * Sets the authored visibility of a node.
   * @param node - Active graph-local node ID.
   * @param isVisible - Must be 0 or 1.
   */
  nodeVisibilitySet(node: NodeId, isVisible: boolean): void {
    _invoke(_CALLS["topo.graph.node.visibility.set"]!, this.owner, [node, isVisible]);
  }

  /**
   * Copies active graph nodes selected by a kind mask.
   * @param kindMask - Bitwise OR of (UINT64_C(1) << CGL_KIND_*) bits.
   */
  nodes(kindMask: readonly NodeKind[]): NodeId[] {
    return _invoke(_CALLS["topo.graph.nodes"]!, this.owner, [kindMask]) as NodeId[];
  }

  /**
   * Returns a computed oriented bounding box for a node.
   * @param node - Node ID to query. Must be valid and active.
   */
  obbGetTds(node: NodeId): GraphObb {
    return _invoke(_CALLS["topo.graph.obb.get.tds"]!, this.owner, [node]) as GraphObb;
  }

  /** Returns the number of active (non-removed) occurrences in the graph. */
  occurrenceCount(): number {
    return _invoke(_CALLS["topo.graph.occurrence.count"]!, this.owner, []) as number;
  }

  /** Returns the number of active (non-removed) products in the graph. */
  productCount(): number {
    return _invoke(_CALLS["topo.graph.product.count"]!, this.owner, []) as number;
  }

  /**
   * Resolves a durable reference UID to its current graph-local reference ID.
   * @param uid - Durable reference UID to resolve.
   */
  refFromUid(uid: GraphRefUid): RefId {
    return _invoke(_CALLS["topo.graph.ref.from.uid"]!, this.owner, [uid]) as RefId;
  }

  /**
   * Returns the durable UID of an active reference.
   * @param ref - Reference ID to inspect.
   */
  refUid(ref: RefId): GraphRefUid {
    return _invoke(_CALLS["topo.graph.ref.uid"]!, this.owner, [ref]) as GraphRefUid;
  }

  /**
   * Sets the authored visibility of a topology or occurrence reference.
   * @param ref - Active graph-local reference ID.
   * @param isVisible - Must be 0 or 1.
   */
  refVisibilitySet(ref: RefId, isVisible: boolean): void {
    _invoke(_CALLS["topo.graph.ref.visibility.set"]!, this.owner, [ref, isVisible]);
  }

  /**
   * Copies active graph references selected by a reference-kind mask.
   * @param refKindMask - Bitwise OR of (UINT64_C(1) << CGL_REF_KIND_*) bits.
   */
  refs(refKindMask: readonly RefKind[]): RefId[] {
    return _invoke(_CALLS["topo.graph.refs"]!, this.owner, [refKindMask]) as RefId[];
  }

  /** Captures the graph as an immutable native revision. */
  revisionCreate(): GraphRevision {
    return _invoke(_CALLS["topo.graph.revision.create"]!, this.owner, []) as GraphRevision;
  }

  /** Copies all active root products. */
  rootProducts(): NodeId[] {
    return _invoke(_CALLS["topo.graph.root.products"]!, this.owner, []) as NodeId[];
  }

  /** Returns the number of active (non-removed) shells in the graph. */
  shellCount(): number {
    return _invoke(_CALLS["topo.graph.shell.count"]!, this.owner, []) as number;
  }

  /** Returns the number of active (non-removed) solids in the graph. */
  solidCount(): number {
    return _invoke(_CALLS["topo.graph.solid.count"]!, this.owner, []) as number;
  }

  /** Reads the native document length-unit context in one call. An unset graph reports unknown units and zero scale. No meter default is inferred. */
  unitsGet(): GraphUnitsGetResult {
    return _invoke(_CALLS["topo.graph.units.get"]!, this.owner, []) as GraphUnitsGetResult;
  }

  /**
   * Sets the native document length-unit context without scaling geometry. Units are retained by native graph copies, revisions, snapshots, and packages.
   * @param state - Known, unknown, or mixed unit state.
   * @param lengthUnitToMeter - Finite positive scale for known units; zero for unknown or mixed units.
   */
  unitsSet(state: UnitState, lengthUnitToMeter: number): void {
    _invoke(_CALLS["topo.graph.units.set"]!, this.owner, [state, lengthUnitToMeter]);
  }

  /** Returns the number of active (non-removed) vertices in the graph. */
  vertexCount(): number {
    return _invoke(_CALLS["topo.graph.vertex.count"]!, this.owner, []) as number;
  }

  /** Returns the number of active (non-removed) wires in the graph. */
  wireCount(): number {
    return _invoke(_CALLS["topo.graph.wire.count"]!, this.owner, []) as number;
  }

  /** Copies the visible and hidden spans of the edges under a root. */
  hlrSpans(options: TopoHlrSpanOptions = {}): TopoHlrSpan[] {
    return _invoke(_CALLS["topo.hlr.spans"]!, this.owner, [options]) as TopoHlrSpan[];
  }

  /**
   * Intersects two faces of one graph and keeps the resulting curves.
   * @param root - Active node whose subtree contains both faces.
   * @param firstFace - Face node below root.
   * @param secondFace - Face node below root, different from first_face.
   */
  intersectFaces(root: NodeId, firstFace: NodeId, secondFace: NodeId, options?: TopoFaceIntersectionOptions): TopoFaceIntersectionResult {
    return _invoke(_CALLS["topo.intersect.faces"]!, this.owner, [root, firstFace, secondFace, options]) as TopoFaceIntersectionResult;
  }

  /**
   * Writes a graph as an ODE file or package.
   * @param path - Nonempty NUL-terminated UTF-8 filesystem path.
   */
  ioOdeWrite(path: string, options?: IoOdeWriteOptions): void {
    _invoke(_CALLS["topo.io.ode.write"]!, this.owner, [path, options]);
  }

  /**
   * Writes a graph as a single-file ODE.
   * @param options - The kind must be FILE.
   */
  ioOdeWriteMemory(options?: IoOdeWriteOptions): Uint8Array {
    return _invoke(_CALLS["topo.io.ode.write.memory"]!, this.owner, [options]) as Uint8Array;
  }

  /**
   * Places a child under a product and returns the new occurrence reference.
   * @param parentProduct - Active product node ID that receives the placement.
   * @param placement - Local placement of the child within the parent.
   */
  linkProduct(parentProduct: NodeId, child: NodeId, placement: Transform3): RefId {
    return _invoke(_CALLS["topo.link.product"]!, this.owner, [parentProduct, child, placement]) as RefId;
  }

  /**
   * Returns the number of coedges in a loop.
   * @param loop - Loop node ID.
   */
  loopCoedgeCount(loop: NodeId): number {
    return _invoke(_CALLS["topo.loop.coedge.count"]!, this.owner, [loop]) as number;
  }

  /**
   * Returns the face a loop belongs to.
   * @param loop - Loop node ID.
   */
  loopFaceOf(loop: NodeId): NodeId {
    return _invoke(_CALLS["topo.loop.face.of"]!, this.owner, [loop]) as NodeId;
  }

  /**
   * Returns whether a loop is topologically closed.
   * @param loop - Loop node ID.
   */
  loopIsClosed(loop: NodeId): boolean {
    return _invoke(_CALLS["topo.loop.is.closed"]!, this.owner, [loop]) as boolean;
  }

  /**
   * Copies loop scalar data into view.
   * @param loop - Active Loop node ID.
   */
  loopView(loop: NodeId): LoopView {
    return _invoke(_CALLS["topo.loop.view"]!, this.owner, [loop]) as LoopView;
  }

  /**
   * Copies the active loops directly owned by a face.
   * @param face - Face node ID.
   */
  loopsOfFace(face: NodeId): NodeId[] {
    return _invoke(_CALLS["topo.loops.of.face"]!, this.owner, [face]) as NodeId[];
  }

  /**
   * Creates a detached face edge use with explicit pcurve parameters.
   * @param edge - Active shared edge node ID.
   * @param pcurveId - Pcurve geometry ID in this graph.
   * @param first - Pcurve parameter at the canonical edge start.
   * @param last - Pcurve parameter at the canonical edge end; may decrease.
   * @param orientation - Forward or Reversed traversal direction.
   */
  makeCoedge(edge: NodeId, pcurveId: Curve2dId, first: number, last: number, orientation: Orientation): NodeId {
    return _invoke(_CALLS["topo.make.coedge"]!, this.owner, [edge, pcurveId, first, last, orientation]) as NodeId;
  }

  /** Creates a compound in the graph from a span of mixed-kind (child, orientation) pairs. */
  makeCompound(info: TopoMakeCompoundInfo): NodeId {
    return _invoke(_CALLS["topo.make.compound"]!, this.owner, [info]) as NodeId;
  }

  /** Creates a compsolid in the graph from a span of (solid, orientation) pairs. */
  makeCompsolid(info: TopoMakeCompsolidInfo): NodeId {
    return _invoke(_CALLS["topo.make.compsolid"]!, this.owner, [info]) as NodeId;
  }

  /**
   * Creates an edge in the graph.
   * @param info - start_vertex and end_vertex must be valid, active vertex NodeIds. curve may be CGL_CURVE_ID_INVALID for a degenerate edge.
   */
  makeEdge(info: TopoMakeEdgeInfo = {}): NodeId {
    return _invoke(_CALLS["topo.make.edge"]!, this.owner, [info]) as NodeId;
  }

  /**
   * Creates a face in the graph from a surface, outer wire, and optional inner wires.
   * @param info - Surface must be a valid surface ID.
   */
  makeFace(info: TopoMakeFaceInfo = {}): NodeId {
    return _invoke(_CALLS["topo.make.face"]!, this.owner, [info]) as NodeId;
  }

  /** Creates a face by classifying candidate wires into outer and inner loops. */
  makeFaceFromWiresAuto(options: TopoMakeFaceFromWiresAutoOptions): NodeId {
    return _invoke(_CALLS["topo.make.face.from.wires.auto"]!, this.owner, [options]) as NodeId;
  }

  /** Builds an N-side filling patch from edge, support-face, and point constraints. */
  makeFillingPatchTds(options: TopoFillingPatchOptions): TopoMakeFillingPatchTdsResult {
    return _invoke(_CALLS["topo.make.filling.patch.tds"]!, this.owner, [options]) as TopoMakeFillingPatchTdsResult;
  }

  /** Builds an N-side filling face from ordered boundary edges. */
  makeFillingTds(options: TopoFillingOptions): TopoMakeFillingTdsResult {
    return _invoke(_CALLS["topo.make.filling.tds"]!, this.owner, [options]) as TopoMakeFillingTdsResult;
  }

  /** Projects a graph root with hidden-line removal. */
  makeHlrProjectionTds(options: TopoHlrOptions = {}): TopoHlrResult {
    return _invoke(_CALLS["topo.make.hlr.projection.tds"]!, this.owner, [options]) as TopoHlrResult;
  }

  /**
   * Creates a detached loop from unattached coedges, in the given order.
   * @param coedges - Array of CoEdge node IDs.
   */
  makeLoop(coedges: readonly NodeId[]): NodeId {
    return _invoke(_CALLS["topo.make.loop"]!, this.owner, [coedges]) as NodeId;
  }

  /** Offsets selected features of options->root. */
  makeOffsetFeaturesTds(options: TopoOffsetFeaturesOptions): TopoMakeOffsetFeaturesTdsResult {
    return _invoke(_CALLS["topo.make.offset.features.tds"]!, this.owner, [options]) as TopoMakeOffsetFeaturesTdsResult;
  }

  /** Creates a product definition in the graph. */
  makeProduct(info: TopoMakeProductInfo = {}): NodeId {
    return _invoke(_CALLS["topo.make.product"]!, this.owner, [info]) as NodeId;
  }

  /** Creates a shell in the graph from a span of (face, orientation) pairs. */
  makeShell(info: TopoMakeShellInfo): NodeId {
    return _invoke(_CALLS["topo.make.shell"]!, this.owner, [info]) as NodeId;
  }

  /** Creates a solid in the graph from a span of (shell, orientation) pairs. */
  makeSolid(info: TopoMakeSolidInfo): NodeId {
    return _invoke(_CALLS["topo.make.solid"]!, this.owner, [info]) as NodeId;
  }

  /** Creates a vertex in the graph. */
  makeVertex(info: TopoMakeVertexInfo = {}): NodeId {
    return _invoke(_CALLS["topo.make.vertex"]!, this.owner, [info]) as NodeId;
  }

  /** Creates a wire in the graph from an ordered span of (edge, orientation) pairs. */
  makeWire(info: TopoMakeWireInfo): NodeId {
    return _invoke(_CALLS["topo.make.wire"]!, this.owner, [info]) as NodeId;
  }

  /**
   * Creates a copy of the shape rooted at root mirrored across a plane.
   * @param root - Active topology node of graph to mirror.
   * @param point - Point on the mirror plane. Must be finite.
   * @param normal - Mirror plane normal. Must be finite and nonzero; it is normalized.
   */
  mirrored(root: NodeId, point: Point3, normal: Direction3): TopoMirroredResult {
    return _invoke(_CALLS["topo.mirrored"]!, this.owner, [root, point, normal]) as TopoMirroredResult;
  }

  /**
   * Creates a mirrored copy of the shape rooted at root across a plane defined by point and normal.
   * @param root - NodeId of the shape to mirror. Must be a valid solid, shell, or compound node.
   * @param point - A point on the mirror plane.
   * @param normal - Normal direction of the mirror plane (must be finite and non-zero; normalized by the operation).
   */
  mirroredTds(root: NodeId, point: Point3, normal: Direction3): TopoMirroredTdsResult {
    return _invoke(_CALLS["topo.mirrored.tds"]!, this.owner, [root, point, normal]) as TopoMirroredTdsResult;
  }

  /**
   * Changes the definition referenced by an occurrence.
   * @param occurrence - Active occurrence node ID.
   */
  occurrenceSetChild(occurrence: NodeId, child: NodeId): void {
    _invoke(_CALLS["topo.occurrence.set.child"]!, this.owner, [occurrence, child]);
  }

  /**
   * Copies the active occurrences directly owned by a product.
   * @param product - Product node ID.
   */
  occurrencesOfProduct(product: NodeId): NodeId[] {
    return _invoke(_CALLS["topo.occurrences.of.product"]!, this.owner, [product]) as NodeId[];
  }

  /**
   * Computes the minimum distance for many placed node pairs in one call.
   * @param requests - Requests.
   */
  pairDistances(requests?: readonly TopoDistanceRequest[], options?: TopoDistanceOptions): TopoPairDistanceRow[] {
    return _invoke(_CALLS["topo.pair.distances"]!, this.owner, [requests, options]) as TopoPairDistanceRow[];
  }

  /**
   * Computes the minimum distance for many placed node pairs.
   * @param requests - Requests.
   */
  pairDistancesTds(requests?: readonly TopoDistanceRequest[], options?: TopoDistanceOptions): TopoPairDistanceRow[] {
    return _invoke(_CALLS["topo.pair.distances.tds"]!, this.owner, [requests, options]) as TopoPairDistanceRow[];
  }

  /**
   * Returns the parameter range of an edge or coedge.
   * @param node - Graph-local edge or coedge NodeId.
   */
  paramRange(node: NodeId): TopoParamRangeResult {
    return _invoke(_CALLS["topo.param.range"]!, this.owner, [node]) as TopoParamRangeResult;
  }

  /** Lists every active native PMI definition, including definitions without targets. */
  pmiDefinitions(): PmiId[] {
    return _invoke(_CALLS["topo.pmi.definitions"]!, this.owner, []) as PmiId[];
  }

  /**
   * Replaces a dimension's authored scalar, visibility and lock state. While the stored record has is_locked set, any change other than the one that clears is_locked is rejected.
   * @param id - Graph-local active dimension ID.
   */
  pmiDimensionChange(id: PmiId, dimension: PmiDimension = {}): void {
    _invoke(_CALLS["topo.pmi.dimension.change"]!, this.owner, [id, dimension]);
  }

  /** Creates one dimension with its semantic type, optional name and all targets. The complete request is validated before insertion. Editing locks apply after the targets have been inserted. */
  pmiDimensionCreate(info: PmiDimensionCreateInfo = {}): PmiId {
    return _invoke(_CALLS["topo.pmi.dimension.create"]!, this.owner, [info]) as PmiId;
  }

  /**
   * Copies an authored dimension scalar. Query its name with cgl_pmi_name_get.
   * @param id - Graph-local active dimension ID.
   */
  pmiDimensionGet(id: PmiId): PmiDimension {
    return _invoke(_CALLS["topo.pmi.dimension.get"]!, this.owner, [id]) as PmiDimension;
  }

  /**
   * Copies a dimension's authored semantic type. A dimension without a type returns LOCATION_NONE.
   * @param id - Active graph-local dimension ID.
   */
  pmiDimensionTypeGet(id: PmiId): PmiDimensionType {
    return _invoke(_CALLS["topo.pmi.dimension.type.get"]!, this.owner, [id]) as PmiDimensionType;
  }

  /**
   * Sets a dimension's semantic type and keeps all other fields. A locked definition rejects a changed type; an identical type is a no-op. A semantic type does not guarantee that a viewer supports its presentation.
   * @param id - Active graph-local dimension ID.
   * @param type - Authored dimension type; must be a declared enumerator.
   */
  pmiDimensionTypeSet(id: PmiId, type: PmiDimensionType): void {
    _invoke(_CALLS["topo.pmi.dimension.type.set"]!, this.owner, [id, type]);
  }

  /**
   * Copies an authored PMI definition's UTF-8 name.
   * @param id - Active graph-local PMI definition ID.
   */
  pmiNameGet(id: PmiId): string {
    return _invoke(_CALLS["topo.pmi.name.get"]!, this.owner, [id]) as string;
  }

  /**
   * Replaces an authored PMI definition's UTF-8 name without changing its other fields. An editing lock rejects changed names.
   * @param id - Active graph-local PMI definition ID.
   */
  pmiNameSet(id: PmiId, name: string): void {
    _invoke(_CALLS["topo.pmi.name.set"]!, this.owner, [id, name]);
  }

  /**
   * Deletes an unlocked PMI definition only when it has no target relations. Remove relations first; target geometry is never deleted by this call.
   * @param id - Active graph-local PMI ID.
   */
  pmiRemove(id: PmiId): void {
    _invoke(_CALLS["topo.pmi.remove"]!, this.owner, [id]);
  }

  /**
   * Adds one topology or supplemental geometry target to an ordered set. The native layer returns an existing binding for an identical target. The binding is definition-wide; see cgl_pmi_target_add_path for an assembly occurrence.
   * @param id - Active graph-local PMI definition ID.
   * @param target - TOPOLOGY requires one active node/ref; SUPPLEMENTAL requires invalid node/ref, an active geometry key, a supported selector and an optional active sketch frame.
   */
  pmiTargetAdd(id: PmiId, target?: PmiTarget): number {
    return _invoke(_CALLS["topo.pmi.target.add"]!, this.owner, [id, target]) as number;
  }

  /**
   * Adds an occurrence-qualified target without changing the authored dimension. Definition-wide targets need no path (see cgl_pmi_target_add ); an occurrence-specific target needs its complete path. The path starts at its traversal root and ends at the target node or reference. Each step must identify one direct child at its sibling index. Ambiguous steps are rejected. An identical binding is a no-op.
   * @param id - Active graph-local PMI definition ID.
   * @param target - TOPOLOGY with one active node/ref. Supplemental targets have no occurrence path; use cgl_pmi_target_add.
   */
  pmiTargetAddPath(id: PmiId, target: PmiTarget, steps: readonly PmiTargetStep[]): number {
    return _invoke(_CALLS["topo.pmi.target.add.path"]!, this.owner, [id, target, steps]) as number;
  }

  /**
   * Copies the path of a resolved binding. Definition-wide bindings return zero steps. Local IDs and binding handles must be resolved again after graph copy or restore. An unresolved binding returns NOT_FOUND; inspect its state with cgl_pmi_targets. An insufficient array is left unchanged.
   * @param binding - Nonzero graph-local target binding handle.
   */
  pmiTargetPathGet(binding: number): PmiTargetStep[] {
    return _invoke(_CALLS["topo.pmi.target.path.get"]!, this.owner, [binding]) as PmiTargetStep[];
  }

  /**
   * Removes one unlocked target binding without removing its PMI definition.
   * @param binding - Nonzero graph-local handle returned by cgl_pmi_target_add.
   */
  pmiTargetRemove(binding: number): void {
    _invoke(_CALLS["topo.pmi.target.remove"]!, this.owner, [binding]);
  }

  /**
   * Copies ordered topology/supplemental target bindings, including unresolved keys.
   * @param id - Active graph-local PMI ID.
   */
  pmiTargets(id: PmiId): PmiTarget[] {
    return _invoke(_CALLS["topo.pmi.targets"]!, this.owner, [id]) as PmiTarget[];
  }

  /**
   * Computes the minimum distance from many world-space points to one placed node.
   * @param node - Active node of graph.
   * @param points - Points.
   */
  pointDistances(node: NodeId, placement?: Transform3, points?: readonly Point3[], options?: TopoDistanceOptions): TopoPointDistanceRow[] {
    return _invoke(_CALLS["topo.point.distances"]!, this.owner, [node, placement, points, options]) as TopoPointDistanceRow[];
  }

  /**
   * Computes the minimum distance from many points to one placed node.
   * @param node - Active node of graph.
   * @param placement - Must be a rigid motion.
   * @param points - Points.
   */
  pointDistancesTds(node: NodeId, placement?: Transform3, points?: readonly Point3[], options?: TopoDistanceOptions): TopoPointDistanceRow[] {
    return _invoke(_CALLS["topo.point.distances.tds"]!, this.owner, [node, placement, points, options]) as TopoPointDistanceRow[];
  }

  /**
   * Returns the number of occurrences of a product.
   * @param product - Product node ID.
   */
  productOccurrenceCount(product: NodeId): number {
    return _invoke(_CALLS["topo.product.occurrence.count"]!, this.owner, [product]) as number;
  }

  /** Projects an edge or wire onto a target face along face normals. */
  projectOnFaceTds(options: TopoProjectOnFaceOptions = {}): TopoProjectOnFaceTdsResult {
    return _invoke(_CALLS["topo.project.on.face.tds"]!, this.owner, [options]) as TopoProjectOnFaceTdsResult;
  }

  /**
   * Fills out_view with the data of one reference.
   * @param ref - Graph-local reference ID. A removed reference succeeds with is_removed set to 1.
   */
  refView(ref: RefId): TopoRefView {
    return _invoke(_CALLS["topo.ref.view"]!, this.owner, [ref]) as TopoRefView;
  }

  /**
   * Removes a node from the graph.
   * @param id - Active NodeId of the entity to remove. Index zero is valid.
   */
  remove(id: NodeId): void {
    _invoke(_CALLS["topo.remove"]!, this.owner, [id]);
  }

  /**
   * Removes an occurrence reference from the graph.
   * @param occurrenceRef - Occurrence reference to remove.
   */
  removeOccurrence(occurrenceRef: RefId): void {
    _invoke(_CALLS["topo.remove.occurrence"]!, this.owner, [occurrenceRef]);
  }

  /**
   * Removes a reference entry by its RefId.
   * @param refId - Reference entry to remove.
   */
  removeRef(refId: RefId): void {
    _invoke(_CALLS["topo.remove.ref"]!, this.owner, [refId]);
  }

  /**
   * Removes a node with the native ownership-aware cascade.
   * @param id - NodeId of the root to remove.
   */
  removeSubgraph(id: NodeId): void {
    _invoke(_CALLS["topo.remove.subgraph"]!, this.owner, [id]);
  }

  /**
   * Removes a node and reparents its children to a replacement node.
   * @param node - NodeId of the entity to remove.
   * @param replacement - NodeId of the replacement entity.
   */
  removeWithReplacement(node: NodeId, replacement: NodeId): void {
    _invoke(_CALLS["topo.remove.with.replacement"]!, this.owner, [node, replacement]);
  }

  /**
   * Replaces the PCurve of a coedge.
   * @param coedge - CoEdge node ID. Must be a valid, active coedge.
   * @param pcurveId - Graph-local 2D-curve ID of the curve node to bind, or CGL_CURVE2D_ID_INVALID to clear.
   */
  replaceCoedgePcurve(coedge: NodeId, pcurveId: Curve2dId): void {
    _invoke(_CALLS["topo.replace.coedge.pcurve"]!, this.owner, [coedge, pcurveId]);
  }

  /**
   * Replaces the 3D curve of an edge.
   * @param edge - Edge node ID. Must be a valid, active edge.
   * @param curveId - Graph-local 3D-curve ID to bind, or CGL_CURVE_ID_INVALID to clear.
   */
  replaceEdgeCurve(edge: NodeId, curveId: CurveId): void {
    _invoke(_CALLS["topo.replace.edge.curve"]!, this.owner, [edge, curveId]);
  }

  /**
   * Replaces the surface of a face.
   * @param face - Face node ID. Must be a valid, active face.
   * @param surfaceId - Graph-local surface ID to bind, or CGL_SURFACE_ID_INVALID to clear.
   */
  replaceFaceSurface(face: NodeId, surfaceId: SurfaceId): void {
    _invoke(_CALLS["topo.replace.face.surface"]!, this.owner, [face, surfaceId]);
  }

  /**
   * Rebinds the canonical end vertex of an edge. Invalid vertex clears the field.
   * @param edge - Active edge node ID.
   */
  setEdgeEndVertex(edge: NodeId, vertex: NodeId): void {
    _invoke(_CALLS["topo.set.edge.end.vertex"]!, this.owner, [edge, vertex]);
  }

  /**
   * Rebinds the canonical start vertex of an edge. Invalid vertex clears the field.
   * @param edge - Active edge node ID.
   */
  setEdgeStartVertex(edge: NodeId, vertex: NodeId): void {
    _invoke(_CALLS["topo.set.edge.start.vertex"]!, this.owner, [edge, vertex]);
  }

  /**
   * Sets the parameter range of an edge or coedge.
   * @param node - Graph-local edge or coedge NodeId.
   * @param first - First parameter (lower bound).
   * @param last - Last parameter (upper bound).
   */
  setParamRange(node: NodeId, first: number, last: number): void {
    _invoke(_CALLS["topo.set.param.range"]!, this.owner, [node, first, last]);
  }

  /**
   * Sets the local placement of an assembly reference.
   * @param refId - Reference entry to modify.
   * @param transform - New local rigid or uniform-scale placement.
   */
  setRefLocation(refId: RefId, transform: Transform3): void {
    _invoke(_CALLS["topo.set.ref.location"]!, this.owner, [refId, transform]);
  }

  /**
   * Sets the orientation of a reference entry.
   * @param refId - Reference entry to modify.
   * @param orientation - Forward or Reversed traversal direction.
   */
  setRefOrientation(refId: RefId, orientation: Orientation): void {
    _invoke(_CALLS["topo.set.ref.orientation"]!, this.owner, [refId, orientation]);
  }

  /**
   * Sets the tolerance of a vertex or edge definition.
   * @param node - Graph-local vertex or edge NodeId.
   * @param tol - New finite, non-negative tolerance value.
   */
  setTolerance(node: NodeId, tol: number): void {
    _invoke(_CALLS["topo.set.tolerance"]!, this.owner, [node, tol]);
  }

  /**
   * Sets the 3D point of a vertex.
   * @param vertex - Vertex node ID.
   * @param point - New point coordinates (by value).
   */
  setVertexPoint(vertex: NodeId, point: Point3): void {
    _invoke(_CALLS["topo.set.vertex.point"]!, this.owner, [vertex, point]);
  }

  /** Sews free edges of graph in place. */
  sew(options?: TopoSewOptions): TopoSewResult {
    return _invoke(_CALLS["topo.sew"]!, this.owner, [options]) as TopoSewResult;
  }

  /**
   * Sews the shape under root and adds the sewn shape as a new root.
   * @param root - Active topology root to sew.
   */
  sewTds(root: NodeId, options?: TopoSewOptions): TopoSewTdsResult {
    return _invoke(_CALLS["topo.sew.tds"]!, this.owner, [root, options]) as TopoSewTdsResult;
  }

  /**
   * Adds a face to an existing shell.
   * @param shell - Shell node ID. Must be a valid, active shell.
   * @param face - Face node ID. Must be a valid, active face.
   * @param orientation - Orientation of the face inside the shell.
   */
  shellAddFace(shell: NodeId, face: NodeId, orientation: Orientation): void {
    _invoke(_CALLS["topo.shell.add.face"]!, this.owner, [shell, face, orientation]);
  }

  /**
   * Returns the number of faces in a shell.
   * @param shell - Shell node ID.
   */
  shellFaceCount(shell: NodeId): number {
    return _invoke(_CALLS["topo.shell.face.count"]!, this.owner, [shell]) as number;
  }

  /**
   * Returns whether a shell is topologically closed (watertight).
   * @param shell - Shell node ID.
   */
  shellIsClosed(shell: NodeId): boolean {
    return _invoke(_CALLS["topo.shell.is.closed"]!, this.owner, [shell]) as boolean;
  }

  /**
   * Removes a face from a shell without deleting the face definition.
   * @param shell - Shell node ID. Must be a valid, active shell.
   * @param face - Face node ID. Must be the definition ID of a face referenced by the shell.
   */
  shellRemoveFace(shell: NodeId, face: NodeId): void {
    _invoke(_CALLS["topo.shell.remove.face"]!, this.owner, [shell, face]);
  }

  /**
   * Fills view with the current scalar state of shell.
   * @param shell - Shell node id.
   */
  shellView(shell: NodeId): ShellView {
    return _invoke(_CALLS["topo.shell.view"]!, this.owner, [shell]) as ShellView;
  }

  /**
   * Copies the active shells directly owned by a solid.
   * @param solid - Solid node ID.
   */
  shellsOfSolid(solid: NodeId): NodeId[] {
    return _invoke(_CALLS["topo.shells.of.solid"]!, this.owner, [solid]) as NodeId[];
  }

  /**
   * Adds a shell to an existing solid.
   * @param solid - Solid node ID. Must be a valid, active solid.
   * @param shell - Shell node ID. Must be a valid, active shell.
   * @param orientation - Orientation of the shell inside the solid.
   */
  solidAddShell(solid: NodeId, shell: NodeId, orientation: Orientation): void {
    _invoke(_CALLS["topo.solid.add.shell"]!, this.owner, [solid, shell, orientation]);
  }

  /**
   * Removes a shell from a solid without deleting the shell definition.
   * @param solid - Solid node ID. Must be a valid, active solid.
   * @param shell - Shell node ID. Must be the definition ID of a shell referenced by the solid.
   */
  solidRemoveShell(solid: NodeId, shell: NodeId): void {
    _invoke(_CALLS["topo.solid.remove.shell"]!, this.owner, [solid, shell]);
  }

  /**
   * Returns the number of shells in a solid.
   * @param solid - Solid node ID.
   */
  solidShellCount(solid: NodeId): number {
    return _invoke(_CALLS["topo.solid.shell.count"]!, this.owner, [solid]) as number;
  }

  /**
   * Fills view with the current scalar state of solid.
   * @param solid - Solid node id.
   */
  solidView(solid: NodeId): SolidView {
    return _invoke(_CALLS["topo.solid.view"]!, this.owner, [solid]) as SolidView;
  }

  /**
   * Returns the stored tolerance of a vertex or edge definition.
   * @param node - Graph-local vertex or edge NodeId.
   */
  tolerance(node: NodeId): number {
    return _invoke(_CALLS["topo.tolerance"]!, this.owner, [node]) as number;
  }

  /**
   * Creates a transformed copy of the shape rooted at root.
   * @param root - Active topology node of graph to transform.
   * @param transform - Finite nonsingular 3D similarity: rotation or reflection with one uniform scale, plus translation.
   */
  transformed(root: NodeId, transform: Transform3): TopoTransformedResult {
    return _invoke(_CALLS["topo.transformed"]!, this.owner, [root, transform]) as TopoTransformedResult;
  }

  /**
   * Creates a transformed copy of the shape rooted at root.
   * @param root - NodeId of the shape to transform.
   * @param transform - Finite nonsingular 3D similarity transform to apply.
   */
  transformedTds(root: NodeId, transform: Transform3): TopoTransformedTdsResult {
    return _invoke(_CALLS["topo.transformed.tds"]!, this.owner, [root, transform]) as TopoTransformedTdsResult;
  }

  /**
   * Returns the number of edges that reference a vertex.
   * @param vertex - Vertex node ID.
   */
  vertexEdgeCount(vertex: NodeId): number {
    return _invoke(_CALLS["topo.vertex.edge.count"]!, this.owner, [vertex]) as number;
  }

  /**
   * Returns the 3D curve parameter of an edge endpoint.
   * @param vertex - Vertex node ID.
   * @param edge - Edge node ID.
   */
  vertexParameter(vertex: NodeId, edge: NodeId): number {
    return _invoke(_CALLS["topo.vertex.parameter"]!, this.owner, [vertex, edge]) as number;
  }

  /**
   * Returns one endpoint UV coordinate from the vertex's native boundary uses.
   * @param vertex - Vertex node ID.
   * @param face - Face node ID.
   */
  vertexParameters(vertex: NodeId, face: NodeId): Point2 {
    return _invoke(_CALLS["topo.vertex.parameters"]!, this.owner, [vertex, face]) as Point2;
  }

  /**
   * Returns the 3D point of a vertex.
   * @param vertex - Vertex node ID. Must be a valid, active vertex.
   */
  vertexPoint(vertex: NodeId): Point3 {
    return _invoke(_CALLS["topo.vertex.point"]!, this.owner, [vertex]) as Point3;
  }

  /**
   * Returns the 3D point of a vertex as placed under a parent node.
   * @param vertex - Vertex node ID.
   * @param parent - Parent node ID that places the vertex.
   */
  vertexPointInUsage(vertex: NodeId, parent: NodeId): Point3 {
    return _invoke(_CALLS["topo.vertex.point.in.usage"]!, this.owner, [vertex, parent]) as Point3;
  }

  /**
   * Fills view with the current scalar state of vertex.
   * @param vertex - Vertex node id.
   */
  vertexView(vertex: NodeId): VertexView {
    return _invoke(_CALLS["topo.vertex.view"]!, this.owner, [vertex]) as VertexView;
  }

  /**
   * Copies the vertices of an edge in their semantic order.
   * @param edge - Edge node ID.
   */
  verticesOfEdge(edge: NodeId): NodeId[] {
    return _invoke(_CALLS["topo.vertices.of.edge"]!, this.owner, [edge]) as NodeId[];
  }

  /** Chamfers corners of a planar Wire and inserts the result into the graph. */
  wireChamfer2dTds(options: TopoWireChamfer2dOptions = {}): NodeId {
    return _invoke(_CALLS["topo.wire.chamfer.2d.tds"]!, this.owner, [options]) as NodeId;
  }

  /**
   * Returns the number of distinct edges in a wire.
   * @param wire - Wire node ID.
   */
  wireDistinctEdgeCount(wire: NodeId): number {
    return _invoke(_CALLS["topo.wire.distinct.edge.count"]!, this.owner, [wire]) as number;
  }

  /**
   * Returns the number of directed edge uses in a wire; a repeated edge counts each time.
   * @param wire - Wire node ID.
   */
  wireEdgeCount(wire: NodeId): number {
    return _invoke(_CALLS["topo.wire.edge.count"]!, this.owner, [wire]) as number;
  }

  /**
   * Returns the number of directed edge uses in a wire.
   * @param wire - Wire node ID.
   */
  wireEdgeUseCount(wire: NodeId): number {
    return _invoke(_CALLS["topo.wire.edge.use.count"]!, this.owner, [wire]) as number;
  }

  /**
   * Returns whether a wire is topologically closed.
   * @param wire - Wire node ID.
   */
  wireIsClosed(wire: NodeId): boolean {
    return _invoke(_CALLS["topo.wire.is.closed"]!, this.owner, [wire]) as boolean;
  }

  /** Creates a planar 2D offset of a Wire node and inserts it into the graph. */
  wireOffset2dTds(options: TopoWireOffset2dOptions = {}): NodeId {
    return _invoke(_CALLS["topo.wire.offset.2d.tds"]!, this.owner, [options]) as NodeId;
  }

  /**
   * Lists a wire's edges in endpoint-chaining order.
   * @param wire - Wire node ID.
   */
  wireOrderEdges(wire: NodeId): OrientedNode[] {
    return _invoke(_CALLS["topo.wire.order.edges"]!, this.owner, [wire]) as OrientedNode[];
  }

  /**
   * Fills view with the current scalar state of wire.
   * @param wire - Wire node id.
   */
  wireView(wire: NodeId): WireView {
    return _invoke(_CALLS["topo.wire.view"]!, this.owner, [wire]) as WireView;
  }

  /** Begins allocation-free traversal of one node's active direct children. */
  *iterChildren(parent: NodeId, childKindMask: readonly NodeKind[]): Generator<TopoStep> {
    yield* _iterate(_ITERATORS["topo.children"]!, this.owner, [parent, childKindMask], []) as Generator<TopoStep>;
  }

  /** Starts lazy iteration over nodes carrying selected built-in annotations. */
  *iterAnnotatedNodes(annotationMask: GraphAnnotationKind): Generator<GraphAnnotatedNode> {
    yield* _iterate(_ITERATORS["topo.graph.annotated.nodes"]!, this.owner, [annotationMask], []) as Generator<GraphAnnotatedNode>;
  }

  /** Starts lazy iteration over active graph nodes selected by a kind mask. */
  *iterNodes(kindMask: readonly NodeKind[]): Generator<NodeId> {
    yield* _iterate(_ITERATORS["topo.graph.nodes"]!, this.owner, [kindMask], []) as Generator<NodeId>;
  }

  /** Starts lazy iteration over active graph nodes selected by a kind mask. */
  *iterNodesAt(kindMask: readonly NodeKind[], first: NodeId): Generator<NodeId> {
    yield* _iterate(_ITERATORS["topo.graph.nodes"]!, this.owner, [kindMask], [first]) as Generator<NodeId>;
  }

  /** Starts lazy iteration over active graph references selected by kind. */
  *iterRefs(refKindMask: readonly RefKind[]): Generator<RefId> {
    yield* _iterate(_ITERATORS["topo.graph.refs"]!, this.owner, [refKindMask], []) as Generator<RefId>;
  }

  /** Starts lazy iteration over active graph references selected by kind. */
  *iterRefsAt(refKindMask: readonly RefKind[], first: RefId): Generator<RefId> {
    yield* _iterate(_ITERATORS["topo.graph.refs"]!, this.owner, [refKindMask], [first]) as Generator<RefId>;
  }

  /** Starts lazy iteration over active assembly root products. */
  *iterRootProducts(): Generator<NodeId> {
    yield* _iterate(_ITERATORS["topo.graph.root.products"]!, this.owner, [], []) as Generator<NodeId>;
  }

  /** Begins allocation-free traversal of one node's active direct parents. */
  *iterParents(child: NodeId, parentKindMask: readonly NodeKind[]): Generator<TopoStep> {
    yield* _iterate(_ITERATORS["topo.parents"]!, this.owner, [child, parentKindMask], []) as Generator<TopoStep>;
  }

  /** Begins allocation-free traversal of a node's immediate semantic neighbours. */
  *iterRelated(source: NodeId, relationMask: readonly RelationKind[]): Generator<TopoRelated> {
    yield* _iterate(_ITERATORS["topo.related"]!, this.owner, [source, relationMask], []) as Generator<TopoRelated>;
  }

  /** Begins direct or recursive topology exploration. */
  *explorer(root: NodeId, info: TopoExploreInfo = {}): Generator<TopoVisit> {
    yield* _explore(_EXPLORERS["topo.explorer"]!, this.owner, [root, info]) as Generator<TopoVisit>;
  }
}

/** Graph operations of the viz group. */
export class GraphViz {
  constructor(private readonly owner: Graph) {}

  /**
   * Compiles all graph PMI definitions into a version-1 binary viewer PMI packet without requiring a graphics context.
   * @param options - Optional.
   */
  pmiBuildPacket(options?: VizPmiOptions): Uint8Array {
    return _invoke(_CALLS["viz.pmi.build.packet"]!, this.owner, [options]) as Uint8Array;
  }

  /**
   * Resolves a stored dimension's first and second target and computes the linear dimension with the graph-native solver. The authored value is never measured or changed. Native target resolution uses trimmed geometry and retained occurrence paths. Authored point connections, measuring direction, annotation plane and text point are passed to the solver when present. Non-Done findings are returned in the result.
   * @param id - Active graph-local dimension ID.
   */
  pmiSolveLinear(id: PmiId): VizPmiLinearLayout {
    return _invoke(_CALLS["viz.pmi.solve.linear"]!, this.owner, [id]) as VizPmiLinearLayout;
  }

  /**
   * Encodes the meshed content under a root as a binary scene for a web renderer.
   * @param root - Root to encode, or CGL_NODE_ID_INVALID for every meshed face.
   */
  sceneBuild(root: NodeId, options?: VizSceneOptions, pmiOptions?: VizPmiOptions): VizSceneBuildResult {
    return _invoke(_CALLS["viz.scene.build"]!, this.owner, [root, options, pmiOptions]) as VizSceneBuildResult;
  }
}

/** Graph owner created by cgl_graph_create and released by cgl_graph_free. */
export class Graph extends Owner {
  constructor(token: typeof ADOPT, pointer: unknown, parent: Owner | null) {
    super(token, pointer, "Graph", "cgl_graph_free", parent);
  }

  /** Creates an empty graph. */
  static create(): Graph {
    return _invoke(_CALLS["geom.graph.create"]!, undefined, []) as Graph;
  }

  #bool: GraphBool | undefined;

  /** Graph operations of the bool group. */
  get bool(): GraphBool {
    return (this.#bool ??= new GraphBool(this));
  }

  #geom: GraphGeom | undefined;

  /** Graph operations of the geom group. */
  get geom(): GraphGeom {
    return (this.#geom ??= new GraphGeom(this));
  }

  #heal: GraphHeal | undefined;

  /** Graph operations of the heal group. */
  get heal(): GraphHeal {
    return (this.#heal ??= new GraphHeal(this));
  }

  #ioBrep: GraphIoBrep | undefined;

  /** Graph operations of the ioBrep group. */
  get ioBrep(): GraphIoBrep {
    return (this.#ioBrep ??= new GraphIoBrep(this));
  }

  #ioGltf: GraphIoGltf | undefined;

  /** Graph operations of the ioGltf group. */
  get ioGltf(): GraphIoGltf {
    return (this.#ioGltf ??= new GraphIoGltf(this));
  }

  #ioIges: GraphIoIges | undefined;

  /** Graph operations of the ioIges group. */
  get ioIges(): GraphIoIges {
    return (this.#ioIges ??= new GraphIoIges(this));
  }

  #ioObj: GraphIoObj | undefined;

  /** Graph operations of the ioObj group. */
  get ioObj(): GraphIoObj {
    return (this.#ioObj ??= new GraphIoObj(this));
  }

  #ioPly: GraphIoPly | undefined;

  /** Graph operations of the ioPly group. */
  get ioPly(): GraphIoPly {
    return (this.#ioPly ??= new GraphIoPly(this));
  }

  #ioStep: GraphIoStep | undefined;

  /** Graph operations of the ioStep group. */
  get ioStep(): GraphIoStep {
    return (this.#ioStep ??= new GraphIoStep(this));
  }

  #ioStl: GraphIoStl | undefined;

  /** Graph operations of the ioStl group. */
  get ioStl(): GraphIoStl {
    return (this.#ioStl ??= new GraphIoStl(this));
  }

  #ioVrml: GraphIoVrml | undefined;

  /** Graph operations of the ioVrml group. */
  get ioVrml(): GraphIoVrml {
    return (this.#ioVrml ??= new GraphIoVrml(this));
  }

  #mesh: GraphMesh | undefined;

  /** Graph operations of the mesh group. */
  get mesh(): GraphMesh {
    return (this.#mesh ??= new GraphMesh(this));
  }

  #prim: GraphPrim | undefined;

  /** Graph operations of the prim group. */
  get prim(): GraphPrim {
    return (this.#prim ??= new GraphPrim(this));
  }

  #text: GraphText | undefined;

  /** Graph operations of the text group. */
  get text(): GraphText {
    return (this.#text ??= new GraphText(this));
  }

  #topo: GraphTopo | undefined;

  /** Graph operations of the topo group. */
  get topo(): GraphTopo {
    return (this.#topo ??= new GraphTopo(this));
  }

  #viz: GraphViz | undefined;

  /** Graph operations of the viz group. */
  get viz(): GraphViz {
    return (this.#viz ??= new GraphViz(this));
  }
}
registerOwner("cgl_graph_t", Graph);

/** Owns copied sketch geometry and constraint state. Independent of the inputs it was created from; release it with cgl_sketch_solver_free. */
export class SketchSolver extends Owner {
  constructor(token: typeof ADOPT, pointer: unknown, parent: Owner | null) {
    super(token, pointer, "SketchSolver", "cgl_sketch_solver_free", parent);
  }

  /**
   * Create an isolated session by copying parameter blocks, locks and constraints.
   * @param fixed - An array of zero/free or one/fixed bytes. The weight scale of a rational entity is fixed by a locked weight; otherwise the first weight is held at its input value.
   * @param knots - An array of distinct native B-spline knots.
   * @param multiplicities - An array of native multiplicities.
   * @param constraints - An array of values.
   * @param curveParameters - Array of shared coordinates.
   * @param curveSpans - Array of retained intervals.
   * @param options - Initialized numerical policy.
   */
  static create(entities: readonly SketchEntity[], parameters: Float64Array | readonly number[], fixed: Uint8Array, knots: Float64Array | readonly number[], multiplicities: Int32Array | readonly number[], constraints: readonly SketchConstraint[], curveParameters: readonly SketchCurveParameter[], curveSpans: readonly SketchCurveSpan[], options: SketchSolverOptions = {}): SketchSolver {
    return _invoke(_CALLS["geom.sketch.solver.create"]!, undefined, [entities, parameters, fixed, knots, multiplicities, constraints, curveParameters, curveSpans, options]) as SketchSolver;
  }

  /**
   * Advance a session by a bounded number of iterations; terminal states are unchanged.
   * @param iterationBudget - Maximum iterations this call; must be positive.
   */
  advance(iterationBudget: number): SketchSolverReport {
    return _invoke(_CALLS["geom.sketch.solver.advance"]!, this, [iterationBudget]) as SketchSolverReport;
  }

  /** Copy solved shared coordinates and unchanged span definitions together. All nonempty buffers are required for fill. Check the algorithm state before adopting values. Root geometry is returned separately by candidate(); no root is copied here. */
  bindings(): SketchSolverBindingsResult {
    return _invoke(_CALLS["geom.sketch.solver.bindings"]!, this, []) as SketchSolverBindingsResult;
  }

  /** Cancel between advance calls; pending becomes cancelled, terminal states are unchanged. */
  cancel(): void {
    _invoke(_CALLS["geom.sketch.solver.cancel"]!, this, []);
  }

  /** Copy correlated candidate descriptors, controls, authored locks and basis; never publishes them. Fill requires all nonempty buffers. Descriptor offsets partition both scalar buffers. Locks describe the authored input; the implicit rational gauge is not a lock. */
  candidate(): SketchSolverCandidateResult {
    return _invoke(_CALLS["geom.sketch.solver.candidate"]!, this, []) as SketchSolverCandidateResult;
  }

  /** Copy the residual of each unsatisfied constraint. */
  residuals(): SketchResidual[] {
    return _invoke(_CALLS["geom.sketch.solver.residuals"]!, this, []) as SketchResidual[];
  }
}
registerOwner("cgl_sketch_solver_t", SketchSolver);

/** Reusable point classifier for one placed solid. */
export class Classifier extends Owner {
  constructor(token: typeof ADOPT, pointer: unknown, parent: Owner | null) {
    super(token, pointer, "Classifier", "cgl_topo_classifier_free", parent);
  }

  /**
   * Classifies a batch of points against the classifier's solid.
   * @param points - Points.
   * @param tolerance - Boundary tolerance in model units; finite and non-negative.
   */
  classify(points: readonly Point3[] | undefined, tolerance: number): TopoPointClass[] {
    return _invoke(_CALLS["topo.classifier.classify"]!, this, [points, tolerance]) as TopoPointClass[];
  }
}
registerOwner("cgl_topo_classifier_t", Classifier);

/** Process-local visualization driver handle. */
export class Driver extends Owner {
  constructor(token: typeof ADOPT, pointer: unknown, parent: Owner | null) {
    super(token, pointer, "Driver", "cgl_viz_driver_free", parent, false);
  }

  /**
   * Creates the process-local visualization driver.
   * @param options - Optional.
   */
  static create(options?: VizDriverOptions): Driver {
    return _invoke(_CALLS["viz.driver.create"]!, undefined, [options]) as Driver;
  }

  /** Creates a viewer from a visualization driver. */
  viewerCreate(): Viewer {
    return _invoke(_CALLS["viz.viewer.create"]!, this, []) as Viewer;
  }
}
registerOwner("cgl_viz_driver_t", Driver);

/** Display object for graph-native PMI annotations. */
export class Pmi extends Owner {
  constructor(token: typeof ADOPT, pointer: unknown, parent: Owner | null) {
    super(token, pointer, "Pmi", "cgl_viz_pmi_free", parent, false);
  }

  /** Updates display options on a native PMI display object. Redraw to show them. */
  setOptions(options: VizPmiOptions = {}): void {
    _invoke(_CALLS["viz.pmi.set.options"]!, this, [options]);
  }

  /** Synchronizes a native PMI display object after graph edits. Redraw to show them. */
  synchronize(): void {
    _invoke(_CALLS["viz.pmi.synchronize"]!, this, []);
  }
}
registerOwner("cgl_viz_pmi_t", Pmi);

/** Display object for a graph root. */
export class Presentable extends Owner {
  constructor(token: typeof ADOPT, pointer: unknown, parent: Owner | null) {
    super(token, pointer, "Presentable", "cgl_viz_presentable_free", parent, false);
  }

  /** Clears all transient display transform overrides on a presentable. */
  clearOverrideTransforms(): void {
    _invoke(_CALLS["viz.presentable.clear.override.transforms"]!, this, []);
  }

  /** Invalidates cached presentation state. */
  invalidate(): void {
    _invoke(_CALLS["viz.presentable.invalidate"]!, this, []);
  }

  /**
   * Sets the display mode for a presentable.
   * @param mode - Display mode.
   */
  setDisplayMode(mode: VizDisplayMode): void {
    _invoke(_CALLS["viz.presentable.set.display.mode"]!, this, [mode]);
  }

  /**
   * Sets a transient display transform override on a reference without mutating graph topology.
   * @param ref - Valid reference ID in the presentable's graph.
   * @param transform - Finite 3x4 display transform; read during the call.
   */
  setOverrideTransform(ref: RefId, transform: Transform3): void {
    _invoke(_CALLS["viz.presentable.set.override.transform"]!, this, [ref, transform]);
  }

  /**
   * Sets shading model and microfacet parameters on a graph presentable.
   * @param model - Shading model.
   * @param roughness - Microfacet roughness in [0, 1].
   * @param metallic - Metallic fraction in [0, 1].
   */
  setShading(model: VizShadingModel, roughness: number, metallic: number): void {
    _invoke(_CALLS["viz.presentable.set.shading"]!, this, [model, roughness, metallic]);
  }

  /**
   * Sets the deflection used to draw wire and edge geometry of a presentable.
   * @param deflection - Positive, finite deflection in model units.
   */
  setWireDeflection(deflection: number): void {
    _invoke(_CALLS["viz.presentable.set.wire.deflection"]!, this, [deflection]);
  }

  /** Synchronizes a presentable after graph or metadata changes. */
  synchronize(): boolean {
    return _invoke(_CALLS["viz.presentable.synchronize"]!, this, []) as boolean;
  }
}
registerOwner("cgl_viz_presentable_t", Presentable);

/** Native or offscreen view handle. */
export class View extends Owner {
  constructor(token: typeof ADOPT, pointer: unknown, parent: Owner | null) {
    super(token, pointer, "View", "cgl_viz_view_free", parent, false);
  }

  /**
   * Activates graph-native selection for a presentable in the viewer context. The view and presentable must belong to the same viewer.
   * @param mode - Selection mode.
   */
  activateSelection(presentable: Presentable, mode: VizSelectionMode): void {
    _invoke(_CALLS["viz.view.activate.selection"]!, this, [presentable, mode]);
  }

  /** Removes any active section clip plane from a view. */
  clearClipPlane(): void {
    _invoke(_CALLS["viz.view.clear.clip.plane"]!, this, []);
  }

  /** Clears all persistent selections in the view's viewer context. */
  clearSelection(): void {
    _invoke(_CALLS["viz.view.clear.selection"]!, this, []);
  }

  /** Displays a presentable in the view's viewer context. */
  display(presentable: Presentable): void {
    _invoke(_CALLS["viz.view.display"]!, this, [presentable]);
  }

  /** Displays a PMI presentation in the view's viewer context. PMI does not take part in picking. */
  displayPmi(pmi: Pmi): void {
    _invoke(_CALLS["viz.view.display.pmi"]!, this, [pmi]);
  }

  /**
   * Dumps a view image to a PNG path when PNG encoding is available.
   * @param path - UTF-8 destination path.
   */
  dumpImage(path: string): void {
    _invoke(_CALLS["viz.view.dump.image"]!, this, [path]);
  }

  /** Erases a presentable from the view's viewer context. */
  erase(presentable: Presentable): void {
    _invoke(_CALLS["viz.view.erase"]!, this, [presentable]);
  }

  /** Erases a PMI presentation from the view's viewer context. */
  erasePmi(pmi: Pmi): void {
    _invoke(_CALLS["viz.view.erase.pmi"]!, this, [pmi]);
  }

  /** Fits all displayed content. */
  fitAll(): void {
    _invoke(_CALLS["viz.view.fit.all"]!, this, []);
  }

  /** Fits the camera to the bounding box of the persistent selection. */
  fitSelection(): void {
    _invoke(_CALLS["viz.view.fit.selection"]!, this, []);
  }

  /** Gets the camera. */
  getCamera(): VizCamera {
    return _invoke(_CALLS["viz.view.get.camera"]!, this, []) as VizCamera;
  }

  /** Reads the camera projection mode of a view. */
  getProjection(): VizProjection {
    return _invoke(_CALLS["viz.view.get.projection"]!, this, []) as VizProjection;
  }

  /** Copies the persistent selection of a view. */
  getSelection(): VizSelectedItem[] {
    return _invoke(_CALLS["viz.view.get.selection"]!, this, []) as VizSelectedItem[];
  }

  /**
   * Starts an orbit interaction.
   * @param x - Start x coordinate.
   * @param y - Start y coordinate.
   */
  orbitStart(x: number, y: number): void {
    _invoke(_CALLS["viz.view.orbit.start"]!, this, [x, y]);
  }

  /**
   * Updates an orbit interaction.
   * @param x - Current x coordinate.
   * @param y - Current y coordinate.
   */
  orbitUpdate(x: number, y: number): void {
    _invoke(_CALLS["viz.view.orbit.update"]!, this, [x, y]);
  }

  /**
   * Pans the camera by screen-space pixels.
   * @param dx - Horizontal delta in pixels.
   * @param dy - Vertical delta in pixels.
   */
  pan(dx: number, dy: number): void {
    _invoke(_CALLS["viz.view.pan"]!, this, [dx, dy]);
  }

  /**
   * Detects or selects a graph node at a framebuffer pixel.
   * @param x - View pixel x coordinate.
   * @param y - View pixel y coordinate.
   * @param action - Selection change to apply to the hit.
   */
  pick(x: number, y: number, action: VizPickAction): VizPickResult {
    return _invoke(_CALLS["viz.view.pick"]!, this, [x, y, action]) as VizPickResult;
  }

  /** Reads view pixels as tightly packed RGBA bytes. */
  readPixelsRgba(): Uint8Array {
    return _invoke(_CALLS["viz.view.read.pixels.rgba"]!, this, []) as Uint8Array;
  }

  /** Redraws a view. */
  redraw(): void {
    _invoke(_CALLS["viz.view.redraw"]!, this, []);
  }

  /**
   * Resizes a view.
   * @param width - New width in pixels.
   * @param height - New height in pixels.
   */
  resize(width: number, height: number): void {
    _invoke(_CALLS["viz.view.resize"]!, this, [width, height]);
  }

  /**
   * Sets the view background color.
   * @param color - Background color.
   */
  setBackground(color: ColorRgba): void {
    _invoke(_CALLS["viz.view.set.background"]!, this, [color]);
  }

  /** Sets the camera. */
  setCamera(camera: VizCamera): void {
    _invoke(_CALLS["viz.view.set.camera"]!, this, [camera]);
  }

  /** Installs or updates the section clip plane on a view. */
  setClipPlane(plane: VizClipPlane = {}): void {
    _invoke(_CALLS["viz.view.set.clip.plane"]!, this, [plane]);
  }

  /**
   * Sets the camera projection mode on a view.
   * @param projection - Camera projection mode.
   */
  setProjection(projection: VizProjection): void {
    _invoke(_CALLS["viz.view.set.projection"]!, this, [projection]);
  }

  /** Applies rendering, transparency, and highlight style settings to a view. */
  setRenderSettings(settings: VizRenderSettings = {}): void {
    _invoke(_CALLS["viz.view.set.render.settings"]!, this, [settings]);
  }

  /**
   * Sets a standard camera orientation.
   * @param standardView - Standard view orientation.
   */
  setStandardView(standardView: VizStandardView): void {
    _invoke(_CALLS["viz.view.set.standard.view"]!, this, [standardView]);
  }

  /**
   * Converts a framebuffer pixel to a world-space ray.
   * @param x - View pixel x coordinate.
   * @param y - View pixel y coordinate.
   */
  unproject(x: number, y: number): VizViewUnprojectResult {
    return _invoke(_CALLS["viz.view.unproject"]!, this, [x, y]) as VizViewUnprojectResult;
  }

  /**
   * Zooms using two screen-space points.
   * @param x1 - First x coordinate.
   * @param y1 - First y coordinate.
   * @param x2 - Second x coordinate.
   * @param y2 - Second y coordinate.
   */
  zoom(x1: number, y1: number, x2: number, y2: number): void {
    _invoke(_CALLS["viz.view.zoom"]!, this, [x1, y1, x2, y2]);
  }
}
registerOwner("cgl_viz_view_t", View);

/** Viewer handle. */
export class Viewer extends Owner {
  constructor(token: typeof ADOPT, pointer: unknown, parent: Owner | null) {
    super(token, pointer, "Viewer", "cgl_viz_viewer_free", parent, false);
  }

  /**
   * Creates a PMI display object for all PMI annotations in a graph.
   * @param options - Optional.
   */
  pmiCreate(graph: Graph, options?: VizPmiOptions): Pmi {
    return _invoke(_CALLS["viz.pmi.create"]!, this, [graph, options]) as Pmi;
  }

  /**
   * Creates a display object for a graph root.
   * @param root - Root node to display.
   */
  presentableCreate(graph: Graph, root: NodeId): Presentable {
    return _invoke(_CALLS["viz.presentable.create"]!, this, [graph, root]) as Presentable;
  }

  /**
   * Creates a native or offscreen view.
   * @param options - Optional.
   */
  viewCreate(options?: VizViewOptions): View {
    return _invoke(_CALLS["viz.view.create"]!, this, [options]) as View;
  }
}
registerOwner("cgl_viz_viewer_t", Viewer);

