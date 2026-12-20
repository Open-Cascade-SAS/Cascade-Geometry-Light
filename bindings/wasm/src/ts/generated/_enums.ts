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

/** Continuity classification shared across geometry and topology APIs. */
export enum Continuity {
  /** Positional continuity only. */
  C0 = 0,
  /** Tangent (geometric) continuity. */
  G1 = 1,
  /** First-derivative continuity. */
  C1 = 2,
  /** Curvature (geometric) continuity. */
  G2 = 3,
  /** Second-derivative continuity. */
  C2 = 4,
  /** Third-derivative continuity. */
  C3 = 5,
  /** Infinite (analytical) continuity. */
  Cn = 6,
}

/** Whole-domain analytic support assessment outcome. */
export enum Curve2dSupportStatus {
  Success = 0,
  InvalidInput = 1,
  UnsupportedSource = 2,
  UnsupportedTarget = 3,
  UnboundedSource = 4,
  InvalidGeometry = 5,
  NumericalFailure = 6,
  UnprovedBranch = 7,
}

/** Qualifies which side relation a tangent-circle solution must have with an input 2D curve. */
export enum Curve2dTangencyQualifier {
  /** Accept every valid tangent solution. */
  Unqualified = 0,
  /** Solution encloses the input curve. */
  Enclosing = 1,
  /** Solution is enclosed by the input curve. */
  Enclosed = 2,
  /** Solution and input are mutually external. */
  Outside = 3,
  /** Returned metadata only; invalid as input. */
  NoQualifier = 4,
}

/** Discriminates the underlying geometry of a curve representation (3D or 2D). Values are stable; new kinds are appended before CGL_CURVE_KIND_RESERVED_FUTURE. */
export enum CurveKind {
  /** Straight line. */
  Line = 0,
  /** Full circle. */
  Circle = 1,
  /** Ellipse. */
  Ellipse = 2,
  /** Hyperbola. */
  Hyperbola = 3,
  /** Parabola. */
  Parabola = 4,
  /** B-spline curve. */
  Bspline = 5,
  /** Bezier curve. */
  Bezier = 6,
  /** Bounded section of a basis curve. */
  Trimmed = 7,
  /** Offset of a basis curve. */
  Offset = 8,
  /** Unknown or unrecognized subtype. */
  Undefined = 9,
}

/** Outcome of a completed exchange call; a failed call returns a status instead. */
export enum DeOutcome {
  /** Everything the format can hold was transferred. */
  Complete = 0,
  /** Some data was dropped or adapted; see the categories. */
  Partial = 1,
}

/** Up axis of a mesh file or of the graph, for formats that store one. */
export enum DeUpAxis {
  /** +Z up, +Y forward: the usual CAD convention. */
  Z = 0,
  /** +Y up: the glTF and VRML convention. */
  Y = 1,
}

/** Identifies graph-owned annotation data attached to a node. */
export enum GraphAnnotationKind {
  Color = 1,
  Name = 2,
  Material = 4,
  Metadata = 8,
}

/** Bounding box precision of cgl_graph_bbox_many. */
export enum GraphBboxPrecision {
  /** Conservative bounds, tolerances applied; one pass for all valid requests. */
  Standard = 0,
  /** Tight bounds without tolerances; evaluated node by node. */
  Optimal = 1,
}

/** Direction of a durable identity change between revisions. */
export enum GraphChangeKind {
  Created = 0,
  Modified = 1,
  Removed = 2,
}

/** Registry domain of one captured persistent component. */
export enum GraphComponentDomain {
  SupplementalStore = 0,
  Layer = 1,
  SupplementalLayer = 2,
}

/** Native retention declaration of a graph component. */
export enum GraphComponentRetention {
  Unspecified = 0,
  Persistent = 1,
  Transient = 2,
}

/** Field of the graph header: descriptive data of the graph as a document. */
export enum GraphHeaderField {
  /** Text: short name of the model. */
  Title = 0,
  /** Text: what the model is. */
  Description = 1,
  /** Text: free remark by a user or tool. */
  Comment = 2,
  /** List: people who made the model, in order. */
  Authors = 3,
  /** List: organizations of the work, in order. */
  Organizations = 4,
  /** Text: copyright notice. */
  Copyright = 5,
  /** Text: license expression or free text. */
  License = 6,
  /** Text: approval line. */
  Authorization = 7,
  /** Text: authoring tool with its version. */
  OriginatingSystem = 8,
  /** Text: translator that wrote the file. */
  Preprocessor = 9,
  /** Time: creation instant. */
  Created = 10,
  /** Time: last save instant. */
  Modified = 11,
  /** Text: source file name or path as authored. */
  SourceName = 12,
  /** List: schema names of the source file. */
  SourceSchemas = 13,
}

/** Whether a graph item addresses a node or a reference. */
export enum GraphItemDomain {
  /** No item; the invalid address. */
  None = 0,
  /** Topology node. */
  Node = 1,
  /** Reference between nodes. */
  Reference = 2,
}

/** Status vocabulary of an issue, independent of the subject node kind. */
export enum HealIssueDomain {
  Unknown = 0,
  Vertex = 1,
  Edge = 2,
  Coedge = 3,
  Chain = 4,
  Face = 5,
  Shell = 6,
  Solid = 7,
}

/** Severity of an issue. */
export enum HealIssueSeverity {
  /** Suspicious but usable; does not make a node invalid. */
  Warning = 0,
  /** Defect that makes the node invalid. */
  Error = 1,
  /** Severe defect; also makes the node invalid. */
  Fatal = 2,
}

/** Issue found after a unification was published. */
export enum HealUnifyPostCommitIssue {
  /** Result failed structural validation. */
  StructuralValidation = 0,
  /** Edge fusion failed. */
  EdgeFusion = 1,
  /** A tolerance exceeded its limit. */
  ToleranceExceeded = 2,
  /** Informational: tolerance was estimated; not a failure. */
  ToleranceEstimated = 3,
}

/** Why a candidate face pair was not merged. */
export enum HealUnifyRejectionReason {
  /** Excluded by the include/avoid face selection. */
  Filtered = 0,
  /** An edge or vertex of the pair is kept. */
  Protected = 1,
  /** The merge would affect another shell or use. */
  SharedDefinition = 2,
  /** The pair's edge incidence does not allow it. */
  Incidence = 3,
  /** The surfaces are not the same within tolerance. */
  Surface = 4,
  /** A periodic surface or seam prevents the merge. */
  PeriodicOrSeam = 5,
  /** The merged boundary would be invalid. */
  Boundary = 6,
  /** The 2D boundary curves could not be merged. */
  PCurve = 7,
  /** A geometric measurement failed. */
  Measurement = 8,
  /** The merged loops could not be built. */
  LoopConstruction = 9,
  /** The merged face could not be stored. */
  Publication = 10,
}

/** ASCII BRep format version; each value selects a revision of the ASCII layout. */
export enum IoBrepAsciiVersion {
  /** No curve-on-surface UV points. */
  Version1 = 1,
  /** Stores curve-on-surface UV points. */
  Version2 = 2,
  /** Stores normals of triangulation-only faces. */
  Version3 = 3,
  /** Newest layout (default). */
  Current = 3,
}

/** Binary BRep format version; each value selects a revision of the binary layout. */
export enum IoBrepBinaryVersion {
  /** No curve-on-surface UV points. */
  Version1 = 1,
  /** Stores curve-on-surface UV points. */
  Version2 = 2,
  /** Correct points on curve or surface. */
  Version3 = 3,
  /** Stores normals of triangulation-only faces. */
  Version4 = 4,
  /** Newest layout (default). */
  Current = 4,
}

/** Name written for a glTF node or mesh. */
export enum IoGltfNameFormat {
  /** Omit the name. */
  Empty = 0,
  /** Product name; shared by all its instances. */
  Product = 1,
  /** Instance (occurrence) name. */
  Instance = 2,
  /** Instance name, else product name. */
  InstanceOrProduct = 3,
  /** Product name, else instance name. */
  ProductOrInstance = 4,
  /** "Product [Instance]". */
  ProductAndInstance = 5,
}

/** Transformation encoding used when writing glTF node transforms. */
export enum IoGltfTransformFormat {
  /** Writer chooses the most compact representation. */
  Compact = 0,
  /** Always write a 4x4 matrix. */
  Mat4 = 1,
  /** Write translation, rotation quaternion, and scale. */
  Trs = 2,
}

/** Entity kinds written to IGES. */
export enum IoIgesBrepMode {
  /** Write faces as trimmed surfaces (default). */
  Faces = 0,
  /** Write solids and shells as BRep entities. */
  Brep = 1,
}

/** B-spline continuity requested for curves and surfaces on read. */
export enum IoIgesBsplineContinuity {
  /** Keep C0 pieces. */
  C0 = 0,
  /** Make C1 pieces (default). */
  C1 = 1,
  /** Make C2 pieces. */
  C2 = 2,
}

/** How the maximum tolerance applies on read. */
export enum IoIgesMaxPrecisionMode {
  /** Prefer the maximum (default). */
  Preferred = 0,
  /** Force the maximum. */
  Forced = 1,
}

/** Entity written for planes. */
export enum IoIgesPlaneMode {
  /** Write planes as plane entities (default). */
  Plane = 0,
  /** Convert planes to B-spline surfaces. */
  Bspline = 1,
}

/** Source of the shape precision on read. */
export enum IoIgesPrecisionMode {
  /** Use the resolution stored in the file (default). */
  File = 0,
  /** Use precision_value. */
  User = 1,
}

/** Which curve representation a face boundary is built from on read. */
export enum IoIgesSurfaceCurveMode {
  /** Use the file preference (default). */
  Default = 0,
  /** Prefer parametric 2D curves. */
  Prefer2d = 2,
  /** Always use parametric 2D curves. */
  Force2d = -2,
  /** Prefer 3D curves. */
  Prefer3d = 3,
  /** Always use 3D curves. */
  Force3d = -3,
}

/** Which resolution value is written to the file header. */
export enum IoIgesWritePrecisionMode {
  /** Least shape tolerance. */
  Least = -1,
  /** Average shape tolerance (default). */
  Average = 0,
  /** Greatest shape tolerance. */
  Greatest = 1,
  /** Use precision_value. */
  Session = 2,
}

/** Representation groups transferred by a read or write. */
export enum IoOdeContent {
  /** Structure, geometry and persistent mesh. */
  Full = 0,
  /** Structure only; omitted data cannot be recovered later. */
  Structure = 1,
  /** Structure and geometry; omit persistent mesh. */
  Geometry = 2,
  /** Structure and persistent mesh; omit geometry. */
  Mesh = 3,
}

/** Container kind of an ODE path. */
export enum IoOdeKind {
  /** Single file, without annotation layers. */
  File = 0,
  /** Directory including names, colors and PMI. */
  Package = 1,
  /** Revision snapshot file; written by cgl_io_ode_write_snapshot. */
  Snapshot = 2,
}

/** Plane angle unit applied to angles read from the file. */
export enum IoStepAngleUnit {
  /** Unit declared in the file (default). */
  File = 0,
  /** Radians. */
  Radian = 1,
  /** Degrees. */
  Degree = 2,
}

/** Which products of the file are read. */
export enum IoStepAssemblyLevel {
  /** Assemblies, structure and shapes (default). */
  All = 1,
  /** Assembly products only. */
  Assembly = 2,
  /** Assembly structure without shapes. */
  Structure = 3,
  /** Shapes of the leaf products only. */
  Shape = 4,
}

/** Attribute categories of cgl_io_step_import_options_t::attributes; combine with bitwise OR. */
export enum IoStepAttribute {
  /** Product names. */
  AttributeProductNames = 1,
  /** Assembly occurrence names. */
  AttributeOccurrenceNames = 2,
  /** Names of topology and geometry items. */
  AttributeItemNames = 4,
  /** Colors and styles. */
  AttributeColors = 8,
  /** Visibility. */
  AttributeVisibility = 16,
  /** Presentation layers. */
  AttributeLayers = 32,
  /** Validation properties. */
  AttributeValidation = 64,
  /** Materials. */
  AttributeMaterials = 128,
  /** User-defined attributes. */
  AttributeUserAttributes = 256,
  /** Product metadata; off by default. */
  AttributeProductMetadata = 512,
  /** Saved views. */
  AttributeViews = 1024,
  /** Semantic PMI. */
  AttributePmi = 2048,
  /** Every category except product metadata. */
  AttributesDefault = 3583,
  /** Every category. */
  AttributesAll = 4095,
}

/** Header record field read by cgl_io_step_header. */
export enum IoStepHeaderField {
  /** FILE_NAME time stamp as authored. */
  Timestamp = 0,
  /** FILE_NAME originating system. */
  OriginatingSystem = 1,
  /** FILE_SCHEMA names joined by ' '. */
  Schemas = 2,
}

/** Length unit written to the file. */
export enum IoStepLengthUnit {
  /** Unit of the graph; millimeters when the graph unit is not known (default). */
  Graph = 0,
  /** Inch. */
  Inch = 1,
  /** Millimeter. */
  Mm = 2,
  /** Foot. */
  Foot = 4,
  /** Mile. */
  Mile = 5,
  /** Meter. */
  M = 6,
  /** Kilometer. */
  Km = 7,
  /** Thousandth of an inch. */
  Mil = 8,
  /** Micrometer. */
  Micron = 9,
  /** Centimeter. */
  Cm = 10,
  /** Millionth of an inch. */
  Microinch = 11,
}

/** Freshness of a link target relative to the import that recorded the link. */
export enum IoStepLinkState {
  /** The target is unchanged since the import. */
  Current = 0,
  /** The node exists but was edited, or is unverified. */
  Changed = 1,
}

/** Representation used to write the shapes. */
export enum IoStepModelType {
  /** Choose from the shape type (default). */
  AsIs = 0,
  /** Manifold solid B-rep. */
  ManifoldSolidBrep = 1,
  /** B-rep with voids. */
  BrepWithVoids = 2,
  /** Faceted B-rep. */
  FacetedBrep = 3,
  /** Faceted B-rep and B-rep with voids. */
  FacetedBrepAndBrepWithVoids = 4,
  /** Shell-based surface model. */
  ShellBasedSurface = 5,
  /** Geometric curve set. */
  GeometricCurveSet = 6,
  /** Hybrid of the above. */
  Hybrid = 7,
}

/** Completion of an import or of one root. */
export enum IoStepOutcome {
  /** Every source item is in the graph. */
  Complete = 0,
  /** Usable data with omitted or unresolved items. */
  Partial = 1,
  /** Nothing usable. */
  Failed = 2,
}

/** Product context accepted on read (AP209 files carry both). */
export enum IoStepProductContext {
  /** Design and analysis products (default). */
  All = 1,
  /** Design products only. */
  Design = 2,
  /** Analysis products only. */
  Analysis = 3,
}

/** How the maximum tolerance of read shapes is applied. */
export enum IoStepReadMaxPrecision {
  /** Limit tolerances to the maximum when possible (default). */
  Preferred = 0,
  /** Always clamp tolerances to the maximum. */
  Forced = 1,
}

/** Precision used to build shapes on read. */
export enum IoStepReadPrecision {
  /** Take the precision from the file (default). */
  File = 0,
  /** Use precision_value. */
  User = 1,
}

/** Direction of cgl_io_step_entity_references. */
export enum IoStepReferenceDirection {
  /** Entities the given entity refers to. */
  Referenced = 0,
  /** Entities that refer to the given entity. */
  Users = 1,
}

/** Association between a source entity and a graph node. */
export enum IoStepRole {
  /** The node was created from the entity. */
  TranslatedFrom = 0,
  /** The entity supplied a boundary of the node. */
  UsedAsBoundary = 1,
  /** The entity supplied the node's geometry. */
  UsesGeometry = 2,
  /** The node was derived from the entity. */
  DerivedFromSource = 3,
  /** The entity supplied an attribute of the node. */
  SuppliesAttribute = 4,
}

/** Product selection for cgl_io_step_import_options_t. */
export enum IoStepRoots {
  /** Products when present, otherwise free representations. */
  Auto = 0,
  /** Every shape product. */
  AllProducts = 1,
  /** Free shape representations. */
  Representations = 2,
  /** Products listed in product_labels. */
  Products = 3,
}

/** STEP application protocol written to the file. */
export enum IoStepSchema {
  /** AP214 committee draft. */
  Ap214cd = 1,
  /** AP214 draft international standard. */
  Ap214dis = 2,
  /** AP203, configuration-controlled 3D design. */
  Ap203 = 3,
  /** AP214 international standard. */
  Ap214is = 4,
  /** AP242 draft international standard (default). */
  Ap242dis = 5,
}

/** Preferred shape representation type of a product. */
export enum IoStepShapeRepr {
  /** Any representation (default). */
  All = 1,
  /** ADVANCED_BREP_SHAPE_REPRESENTATION. */
  Absr = 2,
  /** MANIFOLD_SURFACE_SHAPE_REPRESENTATION. */
  Mssr = 3,
  /** GEOMETRICALLY_BOUNDED_SURFACE_SHAPE_REPRESENTATION. */
  Gbssr = 4,
  /** FACETED_BREP_SHAPE_REPRESENTATION. */
  Fbsr = 5,
  /** EDGE_BASED_WIREFRAME_SHAPE_REPRESENTATION. */
  Ebwsr = 6,
  /** GEOMETRICALLY_BOUNDED_WIREFRAME_SHAPE_REPRESENTATION. */
  Gbwsr = 7,
}

/** Why a source item was left out. */
export enum IoStepSkipReason {
  UnsupportedItem = 0,
  AmbiguousOwner = 1,
  FailedItem = 2,
  Unresolved = 3,
  FailedSupplementalItem = 4,
}

/** Reference used to compute edge curves when both 2D and 3D representations exist. */
export enum IoStepSurfaceCurve {
  /** Follow the file (default). */
  Default = 0,
  /** Compute the 3D curve from the 2D curve when present. */
  Curve2dPreferred = 2,
  /** Always compute the 3D curve from the 2D curve. */
  Curve2dForced = -2,
  /** Compute the 2D curve from the 3D curve when present. */
  Curve3dPreferred = 3,
  /** Always compute the 2D curve from the 3D curve. */
  Curve3dForced = -3,
}

/** Tessellated geometry handling, for read and write. */
export enum IoStepTessellated {
  /** Ignore tessellated geometry. */
  Off = 0,
  /** Keep it next to the exact geometry (default). */
  On = 1,
  /** Keep it; on write, write it without the exact geometry. */
  OnNoBrep = 2,
}

/** How free vertices are written. */
export enum IoStepVertexMode {
  /** All free vertices in one compound (default). */
  OneCompound = 0,
  /** One representation per vertex. */
  SingleVertex = 1,
}

/** Whether products are written as an assembly. */
export enum IoStepWriteAssembly {
  /** Write a single product. */
  Off = 0,
  /** Always write an assembly structure. */
  On = 1,
  /** Write an assembly when the document has one (default). */
  Auto = 2,
}

/** How the STEP resolution is written. */
export enum IoStepWritePrecision {
  /** Least tolerance of the shapes. */
  Least = -1,
  /** Average tolerance (default). */
  Average = 0,
  /** Greatest tolerance, at least precision_value. */
  Greatest = 1,
  /** Use precision_value. */
  Session = 2,
}

/** VRML output representation. */
export enum IoVrmlRepresentation {
  /** Shaded representation. */
  Shaded = 0,
  /** Wireframe representation. */
  Wireframe = 1,
  /** Shaded and wireframe representation. */
  Both = 2,
}

/** Optional columns of the batch triangulation calls; pass the bits to copy in columns. */
export enum MeshColumn {
  /** Vertex normals of faces. */
  Normals = 1,
  /** UV nodes of faces. */
  Uvs = 2,
  /** Curve parameters of polygons. */
  Parameters = 4,
}

/** Topology-node kind carried directly by cgl_node_id_t. */
export enum NodeKind {
  /** Invalid node kind. */
  Invalid = -1,
  /** Solid definition. */
  Solid = 0,
  /** Shell definition. */
  Shell = 1,
  /** Face definition. */
  Face = 2,
  /** Wire definition. */
  Wire = 3,
  /** Edge definition. */
  Edge = 4,
  /** Vertex definition. */
  Vertex = 5,
  /** Heterogeneous compound definition. */
  Compound = 6,
  /** Connected-solid collection definition. */
  Compsolid = 7,
  /** Oriented edge use on a face. */
  Coedge = 8,
  /** Face-owned boundary loop. */
  Loop = 9,
  /** Assembly product definition. */
  Product = 10,
  /** Assembly occurrence definition. */
  Occurrence = 11,
  Slot = 12,
}

/** Every member of NodeKind, for a mask that selects all of them. */
export const NodeKindAll: readonly NodeKind[] = [NodeKind.Solid, NodeKind.Shell, NodeKind.Face, NodeKind.Wire, NodeKind.Edge, NodeKind.Vertex, NodeKind.Compound, NodeKind.Compsolid, NodeKind.Coedge, NodeKind.Loop, NodeKind.Product, NodeKind.Occurrence, NodeKind.Slot];

/** Optional columns of cgl_graph_node_rows and the flag bits reported in cgl_node_row_t. */
export enum NodeRowField {
  /** Visibility layer; set when the node is visible. */
  Visible = 1,
  /** A name is assigned; read it with cgl_graph_name_get_many. */
  HasName = 2,
  /** A general color is assigned. */
  HasColor = 4,
  /** A material is assigned. */
  HasMaterial = 8,
  /** At least one metadata property is assigned. */
  HasMetadata = 16,
  /** Every optional column. */
  All = 31,
}

/** Edge-join style for 3D offset, thicken, and hollow operations. */
export enum OffsetJoinType {
  /** Insert rolling arcs across sharp edges. */
  Arc = 0,
  /** Insert tangent-continuous patches. */
  Tangent = 1,
  /** Extend adjacent faces until they intersect. */
  Intersection = 2,
}

/** Orientation used when placing a child entity inside its parent. */
export enum Orientation {
  /** Forward orientation. */
  Forward = 0,
  /** Reversed orientation. */
  Reversed = 1,
  /** Internal orientation. */
  Internal = 2,
  /** External orientation. */
  External = 3,
}

/** Authored semantic dimension type. Presentation support depends on the selected type. */
export enum PmiDimensionType {
  /** No dimension type; see cgl_pmi_dimension_type_get. */
  LocationNone = 0,
  /** Distance measured along a curve. */
  LocationCurvedDistance = 1,
  /** Straight distance between two locations. */
  LocationLinearDistance = 2,
  /** Linear distance, center to outer. */
  LocationLinearDistanceFromCenterToOuter = 3,
  /** Linear distance, center to inner. */
  LocationLinearDistanceFromCenterToInner = 4,
  /** Linear distance, outer to center. */
  LocationLinearDistanceFromOuterToCenter = 5,
  /** Linear distance, outer to outer. */
  LocationLinearDistanceFromOuterToOuter = 6,
  /** Linear distance, outer to inner. */
  LocationLinearDistanceFromOuterToInner = 7,
  /** Linear distance, inner to center. */
  LocationLinearDistanceFromInnerToCenter = 8,
  /** Linear distance, inner to outer. */
  LocationLinearDistanceFromInnerToOuter = 9,
  /** Linear distance, inner to inner. */
  LocationLinearDistanceFromInnerToInner = 10,
  /** Angle between two locations. */
  LocationAngular = 11,
  /** Distance with an authored direction. */
  LocationOriented = 12,
  /** Location along an authored path. */
  LocationWithPath = 13,
  /** Length of a curve. */
  SizeCurveLength = 14,
  /** Diameter. */
  SizeDiameter = 15,
  /** Spherical diameter. */
  SizeSphericalDiameter = 16,
  /** Radius. */
  SizeRadius = 17,
  /** Spherical radius. */
  SizeSphericalRadius = 18,
  /** Toroidal minor diameter. */
  SizeToroidalMinorDiameter = 19,
  /** Toroidal major diameter. */
  SizeToroidalMajorDiameter = 20,
  /** Toroidal minor radius. */
  SizeToroidalMinorRadius = 21,
  /** Toroidal major radius. */
  SizeToroidalMajorRadius = 22,
  /** Toroidal high major diameter. */
  SizeToroidalHighMajorDiameter = 23,
  /** Toroidal low major diameter. */
  SizeToroidalLowMajorDiameter = 24,
  /** Toroidal high major radius. */
  SizeToroidalHighMajorRadius = 25,
  /** Toroidal low major radius. */
  SizeToroidalLowMajorRadius = 26,
  /** Thickness. */
  SizeThickness = 27,
  /** Angular size. */
  SizeAngular = 28,
  /** Size along an authored path. */
  SizeWithPath = 29,
  /** Label shared by several dimensions. */
  CommonLabel = 30,
  /** Presentation-only dimension. */
  DimensionPresentation = 31,
}

/** Exact supplemental geometry role. Curve parameters are the curve's own parameter values. */
export enum PmiGeometryRole {
  /** The whole geometry item. */
  Whole = 0,
  /** A point item. */
  Point = 1,
  /** Start point of a curve. */
  Start = 2,
  /** End point of a curve. */
  End = 3,
  /** Center of a circle, ellipse or sphere. */
  Center = 4,
  /** Point at cgl_pmi_target_t::parameter on a curve. */
  Parameter = 5,
  /** Midpoint of a curve. */
  Midpoint = 6,
}

/** Native PMI definition kinds. */
export enum PmiKind {
  /** No definition kind. */
  Invalid = 0,
  /** Authored dimension. */
  Dimension = 1,
  /** Geometric tolerance. */
  GeomTolerance = 2,
  /** Datum. */
  Datum = 3,
  /** Note. */
  Note = 4,
  /** Preserved legacy dimension-and-tolerance record. */
  LegacyDimTol = 5,
}

/** Physical quantity of an authored dimension. */
export enum PmiQuantity {
  /** Length, with scale in meters per unit. */
  Length = 0,
  /** Angle, with scale in radians per unit. */
  Angle = 1,
  /** Unitless ratio. */
  Ratio = 2,
}

/** Target domain; supplemental geometry never requires a core topology node. */
export enum PmiTargetDomain {
  /** Exactly one active node or reference. */
  Topology = 0,
  /** Durable geometry key and exact selector. */
  Supplemental = 1,
}

/** Role of an ordered PMI target binding. */
export enum PmiTargetRole {
  /** First dimension endpoint or ordinary feature. */
  First = 0,
  /** Second dimension endpoint. */
  Second = 1,
}

/** Native resolution state of a PMI target binding. */
export enum PmiTargetState {
  /** Target is active. */
  Resolved = 0,
  /** Target was removed. */
  Removed = 1,
  /** Target was outside a copied selection. */
  OutsideCopy = 2,
  /** Target was replaced without semantic rebinding. */
  Replaced = 3,
}

/** Interpretation of the three scalar slots in a dimension. */
export enum PmiValueForm {
  /** Value is authored; lower and upper are zero. */
  Nominal = 0,
  /** Lower and upper are authored bounds; value is zero. */
  Range = 1,
  /** Value and signed lower/upper deviations are authored. */
  Deviations = 2,
  /** No authored scalar; all slots are zero. */
  None = 3,
}

/** Offset side for cgl_prim_make_brake_formed_tds. */
export enum PrimBrakeSide {
  /** Offset by +thickness (positive side of the bend-line plane). */
  Left = 0,
  /** Offset by -thickness (opposite side of the bend-line plane). */
  Right = 1,
}

/** Cylindrical-hole termination mode for cgl_prim_make_cylindrical_hole_tds. */
export enum PrimCylindricalHoleKind {
  /** Cut all material intersected by the infinite cylinder. */
  ThroughAll = 0,
  /** Cut between p_from and p_to along axis. */
  BetweenParams = 1,
  /** Cut to the next encountered boundary along axis. */
  ThruNext = 2,
  /** Cut all material after the axis origin. */
  UntilEnd = 3,
  /** Cut a blind hole of length from the axis origin. */
  Blind = 4,
}

/** Target side for cgl_prim_make_extrude_until_tds. */
export enum PrimExtrudeUntilSide {
  /** Extrude along direction to the target. */
  Next = 0,
  /** Extrude along direction to the target. */
  Last = 1,
  /** Extrude opposite direction to the target. */
  Previous = 2,
  /** Extrude opposite direction to the target. */
  First = 3,
}

/** Combine-mode for feature operations. */
export enum PrimFeatCombine {
  /** Produce a separate body - no Boolean against base_shape. */
  Separate = 0,
  /** Subtract the produced material from base_shape. */
  Cut = 1,
  /** Add the produced material to base_shape. */
  Fuse = 2,
}

/** Offset construction mode. */
export enum PrimOffsetMode {
  /** Default. Single offset surface along all faces. */
  Skin = 0,
  /** Offset swept as a pipe around the shape edges. */
  Pipe = 1,
  /** Offset on both sides (free-form surface only). */
  RectoVerso = 2,
}

/** Trihedron rule for cgl_prim_pipe_shell_info_t::mode. */
export enum PrimPipeMode {
  /** Default. Frenet trihedron with C0 correction. */
  CorrectedFrenet = 0,
  /** Raw Frenet trihedron (no correction). */
  Frenet = 1,
  /** Discrete trihedron; suited to non-smooth spines. */
  Discrete = 2,
  /** Fixed local frame given by cgl_prim_pipe_shell_info_t::mode_axis. */
  ConstantAxis = 3,
  /** Fixed binormal direction given by cgl_prim_pipe_shell_info_t::mode_binormal. */
  ConstantBinormal = 4,
}

/** Corner-transition mode for cgl_prim_make_pipe_shell_tds. */
export enum PrimPipeTransition {
  /** Default. Transform the profile across the corner. */
  Modified = 0,
  /** Insert a sharp corner. */
  RightCorner = 1,
  /** Insert a rounded corner. */
  RoundCorner = 2,
}

/** Until-mode for cgl_prim_make_feat_prism_tds. */
export enum PrimUntilKind {
  /** Extrude a fixed length along direction. */
  Length = 0,
  /** Extrude until the result meets until_shape. */
  Shape = 1,
  /** Extrude through all of base_shape. */
  ThruAll = 2,
  /** Extrude until until_shape, capped at length. */
  Height = 3,
}

/** Reference-entry kind carried directly by cgl_ref_id_t. */
export enum RefKind {
  /** Invalid reference kind. */
  Invalid = -1,
  /** Shell use within a solid. */
  Shell = 0,
  /** Face use within a shell. */
  Face = 1,
  /** Directed edge use within a wire. */
  Edge = 2,
  /** Solid use within a compsolid. */
  Solid = 3,
  /** Mixed-kind compound child use. */
  Child = 4,
  /** Child occurrence use within a product. */
  Occurrence = 5,
}

/** Every member of RefKind, for a mask that selects all of them. */
export const RefKindAll: readonly RefKind[] = [RefKind.Shell, RefKind.Face, RefKind.Edge, RefKind.Solid, RefKind.Child, RefKind.Occurrence];

/** Semantic relation between two nodes in the graph. */
export enum RelationKind {
  /** Boundary edge of a face. */
  BoundaryEdge = 0,
  /** Face adjacent via shared edge. */
  AdjacentFace = 1,
  /** Boundary loop of a face. */
  BoundaryLoop = 2,
  /** Face that references this edge. */
  ReferencedBy = 3,
  /** Vertex incident to this edge. */
  IncidentVertex = 4,
  /** Coedge belonging to this loop. */
  LoopCoedge = 5,
  /** Edge use belonging to this wire. */
  WireEdge = 6,
  /** Face owning this coedge or loop. */
  OwningFace = 7,
  /** Edge incident to this vertex. */
  IncidentEdge = 8,
  /** Parent edge of this coedge. */
  ParentEdge = 9,
  /** Seam-pair coedge. */
  SeamPair = 10,
}

/** Every member of RelationKind, for a mask that selects all of them. */
export const RelationKindAll: readonly RelationKind[] = [RelationKind.BoundaryEdge, RelationKind.AdjacentFace, RelationKind.BoundaryLoop, RelationKind.ReferencedBy, RelationKind.IncidentVertex, RelationKind.LoopCoedge, RelationKind.WireEdge, RelationKind.OwningFace, RelationKind.IncidentEdge, RelationKind.ParentEdge, RelationKind.SeamPair];

/** Kind of one sketch entity. */
export enum SketchGeometry {
  Point = 0,
  Segment = 1,
  Circle = 2,
  Arc = 3,
  Ellipse = 4,
  EllipticArc = 5,
  Hyperbola = 6,
  Parabola = 7,
  Bezier = 8,
  Bspline = 9,
  Offset = 10,
}

/** Relation kind of one constraint. */
export enum SketchRelation {
  /** Two contacts coincide. */
  Coincident = 0,
  /** Distance between two contacts; value > 0. */
  Distance = 1,
  /** Signed X distance between two contacts. */
  DistanceX = 2,
  /** Signed Y distance between two contacts. */
  DistanceY = 3,
  /** Segment or contact pair is horizontal. */
  Horizontal = 4,
  /** Segment or contact pair is vertical. */
  Vertical = 5,
  /** Segment length; value > 0. */
  Length = 6,
  /** Oriented angle between two segments, radians. */
  Angle = 7,
  /** Two segments are parallel. */
  Parallel = 8,
  /** Two segments are perpendicular. */
  Perpendicular = 9,
  /** Two segments have equal length. */
  EqualLength = 10,
  /** Radius; value > 0. */
  Radius = 11,
  /** Two curves have equal radius. */
  EqualRadius = 12,
  /** Two curves share a center. */
  Concentric = 13,
  /** A point lies on a curve. */
  PointOnCurve = 14,
  /** Two curves are tangent; see cgl_sketch_tangency_t. */
  Tangent = 15,
  /** G1 join of two endpoints. */
  SmoothJoin = 16,
  /** C1 join of two endpoints. */
  TangentSpeedJoin = 17,
  /** G2 join of two endpoints. */
  CurvatureJoin = 18,
  /** C2 join of two endpoints. */
  SecondDerivativeJoin = 19,
}

/** Which part of an entity a contact addresses. */
export enum SketchRole {
  Point = 0,
  Start = 1,
  End = 2,
  Center = 3,
  CurveParameter = 4,
  Midpoint = 5,
  Pole = 6,
  /** Local distance from the current segment start. */
  SegmentDistance = 7,
}

/** Algorithm outcome of a solve session. Only SOLVED authorizes adopting the candidate values. */
export enum SketchSolverState {
  Pending = 0,
  Solved = 1,
  InvalidInput = 2,
  InvalidGeometry = 3,
  StationaryUnsatisfied = 4,
  NotConverged = 5,
  IterationLimit = 6,
  Cancelled = 7,
  NumericalFailure = 8,
  SizeLimit = 9,
}

/** Tangency branch of a TANGENT constraint. */
export enum SketchTangency {
  External = 0,
  Internal = 1,
  Left = 2,
  Right = 3,
}

/** Parameter direction at a smooth join. AUTOMATIC uses the endpoint role and directed arc interval. CURVE_PARAMETER and SEGMENT_DISTANCE require FORWARD or REVERSE. */
export enum SketchTraversal {
  Automatic = 0,
  Forward = 1,
  Reverse = 2,
}

/** Filling style for cgl_surface_create_from_boundary_curves. */
export enum SurfaceFillingStyle {
  /** Flattest filling style. */
  Stretch = 0,
  /** Coons-style rounded patch. */
  Coons = 1,
  /** Most rounded filling style. */
  Curved = 2,
}

/** Discriminates the underlying geometry of a surface. */
export enum SurfaceKind {
  /** Infinite plane. */
  Plane = 0,
  /** Cylindrical surface. */
  Cylindrical = 1,
  /** Conical surface. */
  Conical = 2,
  /** Spherical surface. */
  Spherical = 3,
  /** Toroidal surface. */
  Toroidal = 4,
  /** B-spline surface. */
  Bspline = 5,
  /** Bezier surface. */
  Bezier = 6,
  /** Surface of revolution. */
  Revolution = 7,
  /** Surface of linear extrusion. */
  Extrusion = 8,
  /** Rectangular UV-bounded section of a basis surface. */
  RectangularTrimmed = 9,
  /** Offset of a basis surface. */
  Offset = 10,
  /** Unknown or unrecognized subtype. */
  Undefined = 11,
}

/** Selects the point-grid fitting mode. */
export enum SurfacePointGridMode {
  /** Fit within tolerance. */
  Approximate = 0,
  /** Pass through every point. */
  Interpolate = 1,
}

/** Font style aspect. */
export enum TextFontAspect {
  /** Default. */
  Regular = 0,
  Bold = 1,
  Italic = 2,
  BoldItalic = 3,
}

/** Horizontal alignment of multi-line text relative to placement.location. */
export enum TextHalign {
  /** Default. Pen-x = placement.location.x. */
  Left = 0,
  /** Each line centered on placement.location.x. */
  Center = 1,
  /** Each line ends at placement.location.x. */
  Right = 2,
}

/** Vertical alignment of the text block relative to placement.location. */
export enum TextValign {
  /** Bottom of the text block bounds. */
  Bottom = 0,
  /** Default. Baseline of the first line. */
  Baseline = 1,
  /** Vertical center of the text block bounds. */
  Center = 2,
  /** Top of the text block bounds. */
  Top = 3,
}

/** Completion quality of a distance query. */
export enum TopoDistanceCompletion {
  /** Nothing was skipped or left indeterminate. */
  Complete = 0,
  /** A skipped or indeterminate evaluation may change the result. */
  Partial = 1,
}

/** Direction followed by a caller-workspace topology explorer. */
export enum TopoExploreDirection {
  /** Descend from each node to its direct children. */
  Children = 0,
  /** Ascend from each node to its direct parents. */
  Parents = 1,
}

/** Depth policy used by a caller-workspace topology explorer. */
export enum TopoExploreMode {
  /** Visit only nodes one link from the root. */
  Direct = 0,
  /** Depth-first traversal through all selected depths. */
  Recursive = 1,
}

/** Completeness of a face intersection. */
export enum TopoFaceIntersectionCompletion {
  /** Every intersection was found; no segments means the faces do not meet. */
  Complete = 0,
  /** Some intersections may be missing. */
  Partial = 1,
}

/** Feature kinds the recognizer can search for. A kind is a stable semantic identity. */
export enum TopoFeatureKind {
  BossCylindricalConical = 0,
  /** Cylindrical boss. */
  BossCylindrical = 1,
  BossCylindricalRound = 2,
  /** Chamfer. */
  Chamfer = 3,
  FlangeAnnularFlat = 4,
  FlangeAnnularRound = 5,
  /** Blind cylindrical hole, conical end. */
  HoleBlindConical = 6,
  /** Blind cylindrical hole, flat end. */
  HoleBlindFlat = 7,
  /** Blind cylindrical hole, flexible end. */
  HoleBlindFlexible = 8,
  /** Blind cylindrical hole, round end. */
  HoleBlindRound = 9,
  /** Cylindrical hole. */
  HoleCylindrical = 10,
  PadFlat = 11,
  PadGeneral = 12,
  PadRound = 13,
  /** Annular pocket, planar floor. */
  PocketAnnularFlat = 14,
  /** Annular pocket, rounded floor edges. */
  PocketAnnularRound = 15,
  /** Closed pocket, planar floor. */
  PocketClosedFlat = 16,
  /** Closed pocket, general floor. */
  PocketClosedGeneral = 17,
  /** Closed pocket, rounded floor edges. */
  PocketClosedRound = 18,
  /** Two-side-open pocket, planar floor. */
  PocketOpenBothFlat = 19,
  /** Two-side-open pocket, general floor. */
  PocketOpenBothGeneral = 20,
  /** Two-side-open pocket, rounded floor edges. */
  PocketOpenBothRound = 21,
  /** One-side-open pocket, planar floor. */
  PocketOpenFlat = 22,
  /** One-side-open pocket, general floor. */
  PocketOpenGeneral = 23,
  /** One-side-open pocket, rounded floor edges. */
  PocketOpenRound = 24,
  /** Open pocket without floor. */
  PocketOpenThrough = 25,
  /** Through pocket. */
  PocketThrough = 26,
  RibFlat = 27,
  RibGeneral = 28,
  RibRound = 29,
  /** Round (fillet-like) blend between two faces. */
  Round = 30,
  SlotAnnularRound = 31,
  SlotClosedFlat = 32,
  SlotClosedGeneral = 33,
  SlotClosedRound = 34,
  SlotCurvedClosedFlat = 35,
  SlotCurvedClosedGeneral = 36,
  SlotCurvedClosedRound = 37,
  SlotCurvedOpenBothFlat = 38,
  SlotCurvedOpenBothGeneral = 39,
  SlotCurvedOpenBothRound = 40,
  SlotCurvedOpenFlat = 41,
  SlotCurvedOpenGeneral = 42,
  SlotCurvedOpenRound = 43,
  SlotOpenBothFlat = 44,
  SlotOpenBothGeneral = 45,
  SlotOpenBothRound = 46,
  SlotOpenFlat = 47,
  SlotOpenGeneral = 48,
  SlotOpenRound = 49,
}

/** Outcome of one recognition request. */
export enum TopoFeatureStatus {
  /** Search finished; zero detections is a result. */
  Completed = 0,
  /** Search stopped early; detections found so far are kept. */
  Incomplete = 1,
  /** The solid or its structure cannot be searched. */
  InvalidInput = 2,
  /** The graph has no catalog to search with. */
  Unavailable = 3,
}

/** Boundary continuity of a filling constraint. */
export enum TopoFillingContinuity {
  /** Position continuity. */
  C0 = 0,
  /** Tangency continuity. */
  G1 = 1,
  /** Curvature continuity. */
  G2 = 2,
}

/** Issue found on an edge after its fusion was committed. */
export enum TopoFusePostCommitIssue {
  /** Curve and face curves disagree in parameter. */
  SameParameter = 0,
  /** Structural audit failed. */
  StructuralValidation = 1,
  /** Edge tolerance exceeds the fusion tolerance. */
  ToleranceExceeded = 2,
  /** Tolerance is sampled, not a complete maximum; a note rather than a failure. */
  ToleranceEstimated = 3,
}

/** Why a candidate edge chain was left unfused. */
export enum TopoFuseRejectionReason {
  /** Excluded by the include or avoid selection. */
  Filtered = 0,
  /** The edges do not share one curve support. */
  Support = 1,
  /** The fused 3D curve could not be built. */
  CurveConstruction = 2,
  /** A fused face curve could not be built. */
  PcurveConstruction = 3,
  /** The fused boundary run could not be built. */
  CoedgeRunConstruction = 4,
  /** The fused edge tolerance could not be measured. */
  ToleranceMeasurement = 5,
  /** The graph edit was refused. */
  Transaction = 6,
}

/** Geometry representation used by a distance query. */
export enum TopoGeometrySource {
  /** Native geometry, falling back to graph mesh data. */
  PreferExact = 0,
  /** Native curves and surfaces only. */
  Exact = 1,
  /** Graph-owned polygons and triangulations only. */
  Mesh = 2,
  /** Mesh data, falling back to native geometry. */
  PreferMesh = 3,
}

/** Hidden-line removal algorithm used by cgl_topo_make_hlr_projection_tds. */
export enum TopoHlrMode {
  /** Exact B-rep hidden-line removal. */
  Brep = 0,
  /** Polygonal (mesh-based) hidden-line removal. */
  Poly = 1,
}

/** Visibility of one edge span. */
export enum TopoHlrVisibility {
  /** No face hides the span. */
  Visible = 0,
  /** At least one face in front hides the span. */
  Hidden = 1,
}

/** Storage representation of one direct topology link. */
export enum TopoLinkKind {
  /** Root visit; no incoming topology link. */
  None = 0,
  /** Parent owns the returned reference ID. */
  Reference = 1,
  /** Link has no separate reference record. */
  Structural = 2,
  Slot = 3,
}

/** Point classification result for graph topology. */
export enum TopoPointClass {
  /** Point is inside the target. */
  In = 0,
  /** Point is outside the target. */
  Out = 1,
  /** Point lies on the target boundary. */
  On = 2,
  /** Classification failed or is undefined. */
  Unknown = 3,
}

/** Kind of the entity carrying a closest support. */
export enum TopoSupportKind {
  Vertex = 0,
  Edge = 1,
  Face = 2,
  /** Interior point proving a solid-volume intersection. */
  Solid = 3,
}

/** Geometry representation that produced a closest support. */
export enum TopoSupportSource {
  Exact = 0,
  Mesh = 1,
}

/** Join style for planar wire offsets. */
export enum TopoWireOffset2dJoin {
  /** Insert circular arcs at sharp corners. */
  Arc = 0,
  /** Use tangent-continuous joins. */
  Tangent = 1,
  /** Extend adjacent edges until they intersect. */
  Intersection = 2,
}

/** Document length-unit state. Unknown and mixed states have scale zero. */
export enum UnitState {
  /** No common length unit is known. */
  Unknown = 0,
  /** One known length scale applies to the graph. */
  Known = 1,
  /** Definitions have different or unknown length units. */
  Mixed = 2,
}

/** Display mode used for graph presentables. */
export enum VizDisplayMode {
  /** Wireframe display. */
  Wireframe = 0,
  /** Shaded display without B-Rep edges. */
  Shaded = 1,
  /** Shaded display with B-Rep edges. */
  ShadedWithEdges = 10,
  /** Mesh-debug display mode. */
  MeshDebug = 11,
}

/** Selection change applied by cgl_viz_view_pick(). */
export enum VizPickAction {
  /** Report the hit and leave the selection unchanged. */
  Detect = 0,
  /** Replace the selection with the hit. */
  Replace = 1,
  /** Add the hit to the selection. */
  Add = 2,
  /** Add the hit, or remove it when already selected. */
  Toggle = 3,
}

/** Result of resolving native PMI targets and solving a linear annotation layout. */
export enum VizPmiLayoutState {
  /** Contact and layout are determined. */
  Done = 0,
  /** Fewer than two target roles. */
  MissingTarget = 1,
  /** A role has multiple bindings. */
  MultipleTargets = 2,
  /** A bound target is no longer resolved. */
  UnresolvedTarget = 3,
  /** Target geometry is unsupported. */
  UnsupportedTarget = 4,
  /** Target geometry is invalid. */
  InvalidGeometry = 5,
  /** Several equally valid layouts exist. */
  Ambiguous = 6,
  /** Contacts do not determine a direction. */
  Coincident = 7,
  /** Authored geometry conflicts with contacts. */
  Conflicting = 8,
}

/** Policy choosing between semantic PMI geometry and stored graphical presentations. */
export enum VizPmiSourcePolicy {
  /** Authored presentation when present, else semantic. */
  Automatic = 0,
  /** Use semantic geometry when supported. */
  PreferSemantic = 1,
  /** Stored graphics when valid, else semantic. */
  PreferStored = 2,
  /** Never use stored graphics. */
  SemanticOnly = 3,
  /** Never generate semantic geometry. */
  StoredOnly = 4,
}

/** Camera projection mode for a viz view. */
export enum VizProjection {
  /** Parallel orthographic projection. */
  Orthographic = 0,
  /** Perspective projection. */
  Perspective = 1,
}

/** Graph-native selection mode. */
export enum VizSelectionMode {
  /** Select the whole presentable. */
  Whole = 0,
  /** Select faces. */
  Face = 1,
  /** Select edges. */
  Edge = 2,
  /** Select vertices. */
  Vertex = 3,
  /** Select wires. */
  Wire = 4,
  /** Select shells. */
  Shell = 5,
  /** Select solids. */
  Solid = 6,
  /** Select coedges. */
  Coedge = 7,
  /** Select product nodes. */
  Product = 8,
  /** Select compounds. */
  Compound = 9,
  /** Select compsolids. */
  Compsolid = 10,
}

/** Surface shading model for a graph presentable. */
export enum VizShadingModel {
  /** Smooth Phong shading. */
  Phong = 0,
  /** Faceted Phong shading. */
  PhongFacet = 1,
  /** Smooth metallic-roughness PBR shading. */
  Pbr = 2,
  /** Faceted metallic-roughness PBR shading. */
  PbrFacet = 3,
}

/** Standard camera orientation. */
export enum VizStandardView {
  /** Front view. */
  Front = 0,
  /** Back view. */
  Back = 1,
  /** Left view. */
  Left = 2,
  /** Right view. */
  Right = 3,
  /** Top view. */
  Top = 4,
  /** Bottom view. */
  Bottom = 5,
  /** Isometric view. */
  Iso = 6,
}

