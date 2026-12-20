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

import CCgl
import Foundation

/// Continuity classification shared across geometry and topology APIs.
public enum Continuity: Int32 {
    /// Positional continuity only.
    case c0 = 0
    /// Tangent (geometric) continuity.
    case g1 = 1
    /// First-derivative continuity.
    case c1 = 2
    /// Curvature (geometric) continuity.
    case g2 = 3
    /// Second-derivative continuity.
    case c2 = 4
    /// Third-derivative continuity.
    case c3 = 5
    /// Infinite (analytical) continuity.
    case cn = 6

    internal init(native value: cgl_continuity_t) throws {
        guard let known = Continuity(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_continuity_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_continuity_t {
        cgl_continuity_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Whole-domain analytic support assessment outcome.
public enum Curve2dSupportStatus: Int32 {
    case success = 0
    case invalidInput = 1
    case unsupportedSource = 2
    case unsupportedTarget = 3
    case unboundedSource = 4
    case invalidGeometry = 5
    case numericalFailure = 6
    case unprovedBranch = 7

    internal init(native value: cgl_curve2d_support_status_t) throws {
        guard let known = Curve2dSupportStatus(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_curve2d_support_status_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_curve2d_support_status_t {
        cgl_curve2d_support_status_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Qualifies which side relation a tangent-circle solution must have with an input 2D curve.
public enum Curve2dTangencyQualifier: Int32 {
    /// Accept every valid tangent solution.
    case unqualified = 0
    /// Solution encloses the input curve.
    case enclosing = 1
    /// Solution is enclosed by the input curve.
    case enclosed = 2
    /// Solution and input are mutually external.
    case outside = 3
    /// Returned metadata only; invalid as input.
    case noQualifier = 4

    internal init(native value: cgl_curve2d_tangency_qualifier_t) throws {
        guard let known = Curve2dTangencyQualifier(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_curve2d_tangency_qualifier_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_curve2d_tangency_qualifier_t {
        cgl_curve2d_tangency_qualifier_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Discriminates the underlying geometry of a curve representation (3D or 2D). Values are stable; new kinds are appended before CGL_CURVE_KIND_RESERVED_FUTURE.
public enum CurveKind: Int32 {
    /// Straight line.
    case line = 0
    /// Full circle.
    case circle = 1
    /// Ellipse.
    case ellipse = 2
    /// Hyperbola.
    case hyperbola = 3
    /// Parabola.
    case parabola = 4
    /// B-spline curve.
    case bspline = 5
    /// Bezier curve.
    case bezier = 6
    /// Bounded section of a basis curve.
    case trimmed = 7
    /// Offset of a basis curve.
    case offset = 8
    /// Unknown or unrecognized subtype.
    case undefined = 9

    internal init(native value: cgl_curve_kind_t) throws {
        guard let known = CurveKind(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_curve_kind_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_curve_kind_t {
        cgl_curve_kind_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Outcome of a completed exchange call; a failed call returns a status instead.
public enum DeOutcome: Int32 {
    /// Everything the format can hold was transferred.
    case complete = 0
    /// Some data was dropped or adapted; see the categories.
    case partial = 1

    internal init(native value: cgl_de_outcome_t) throws {
        guard let known = DeOutcome(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_de_outcome_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_de_outcome_t {
        cgl_de_outcome_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Up axis of a mesh file or of the graph, for formats that store one.
public enum DeUpAxis: Int32 {
    /// +Z up, +Y forward: the usual CAD convention.
    case z = 0
    /// +Y up: the glTF and VRML convention.
    case y = 1

    internal init(native value: cgl_de_up_axis_t) throws {
        guard let known = DeUpAxis(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_de_up_axis_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_de_up_axis_t {
        cgl_de_up_axis_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Identifies graph-owned annotation data attached to a node.
public struct GraphAnnotationKind: OptionSet, Hashable {
    public let rawValue: Int32

    public init(rawValue: Int32) {
        self.rawValue = rawValue
    }

    public static let color = GraphAnnotationKind(rawValue: 1)
    public static let name = GraphAnnotationKind(rawValue: 2)
    public static let material = GraphAnnotationKind(rawValue: 4)
    public static let metadata = GraphAnnotationKind(rawValue: 8)

    internal init(native value: cgl_graph_annotation_kind_t) {
        self.init(rawValue: Int32(truncatingIfNeeded: value.rawValue))
    }

    internal var native: cgl_graph_annotation_kind_t {
        cgl_graph_annotation_kind_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Bounding box precision of cgl_graph_bbox_many.
public enum GraphBboxPrecision: Int32 {
    /// Conservative bounds, tolerances applied; one pass for all valid requests.
    case standard = 0
    /// Tight bounds without tolerances; evaluated node by node.
    case optimal = 1

    internal init(native value: cgl_graph_bbox_precision_t) throws {
        guard let known = GraphBboxPrecision(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_graph_bbox_precision_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_graph_bbox_precision_t {
        cgl_graph_bbox_precision_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Direction of a durable identity change between revisions.
public enum GraphChangeKind: Int32 {
    case created = 0
    case modified = 1
    case removed = 2

    internal init(native value: cgl_graph_change_kind_t) throws {
        guard let known = GraphChangeKind(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_graph_change_kind_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_graph_change_kind_t {
        cgl_graph_change_kind_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Registry domain of one captured persistent component.
public enum GraphComponentDomain: Int32 {
    case supplementalStore = 0
    case layer = 1
    case supplementalLayer = 2

    internal init(native value: cgl_graph_component_domain_t) throws {
        guard let known = GraphComponentDomain(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_graph_component_domain_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_graph_component_domain_t {
        cgl_graph_component_domain_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Native retention declaration of a graph component.
public enum GraphComponentRetention: Int32 {
    case unspecified = 0
    case persistent = 1
    case transient = 2

    internal init(native value: cgl_graph_component_retention_t) throws {
        guard let known = GraphComponentRetention(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_graph_component_retention_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_graph_component_retention_t {
        cgl_graph_component_retention_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Field of the graph header: descriptive data of the graph as a document.
public enum GraphHeaderField: Int32 {
    /// Text: short name of the model.
    case title = 0
    /// Text: what the model is.
    case description = 1
    /// Text: free remark by a user or tool.
    case comment = 2
    /// List: people who made the model, in order.
    case authors = 3
    /// List: organizations of the work, in order.
    case organizations = 4
    /// Text: copyright notice.
    case copyright = 5
    /// Text: license expression or free text.
    case license = 6
    /// Text: approval line.
    case authorization = 7
    /// Text: authoring tool with its version.
    case originatingSystem = 8
    /// Text: translator that wrote the file.
    case preprocessor = 9
    /// Time: creation instant.
    case created = 10
    /// Time: last save instant.
    case modified = 11
    /// Text: source file name or path as authored.
    case sourceName = 12
    /// List: schema names of the source file.
    case sourceSchemas = 13

    internal init(native value: cgl_graph_header_field_t) throws {
        guard let known = GraphHeaderField(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_graph_header_field_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_graph_header_field_t {
        cgl_graph_header_field_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Whether a graph item addresses a node or a reference.
public enum GraphItemDomain: Int32 {
    /// No item; the invalid address.
    case none = 0
    /// Topology node.
    case node = 1
    /// Reference between nodes.
    case reference = 2

    internal init(native value: cgl_graph_item_domain_t) throws {
        guard let known = GraphItemDomain(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_graph_item_domain_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_graph_item_domain_t {
        cgl_graph_item_domain_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Status vocabulary of an issue, independent of the subject node kind.
public enum HealIssueDomain: Int32 {
    case unknown = 0
    case vertex = 1
    case edge = 2
    case coedge = 3
    case chain = 4
    case face = 5
    case shell = 6
    case solid = 7

    internal init(native value: cgl_heal_issue_domain_t) throws {
        guard let known = HealIssueDomain(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_heal_issue_domain_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_heal_issue_domain_t {
        cgl_heal_issue_domain_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Severity of an issue.
public enum HealIssueSeverity: Int32 {
    /// Suspicious but usable; does not make a node invalid.
    case warning = 0
    /// Defect that makes the node invalid.
    case error = 1
    /// Severe defect; also makes the node invalid.
    case fatal = 2

    internal init(native value: cgl_heal_issue_severity_t) throws {
        guard let known = HealIssueSeverity(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_heal_issue_severity_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_heal_issue_severity_t {
        cgl_heal_issue_severity_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Issue found after a unification was published.
public enum HealUnifyPostCommitIssue: Int32 {
    /// Result failed structural validation.
    case structuralValidation = 0
    /// Edge fusion failed.
    case edgeFusion = 1
    /// A tolerance exceeded its limit.
    case toleranceExceeded = 2
    /// Informational: tolerance was estimated; not a failure.
    case toleranceEstimated = 3

    internal init(native value: cgl_heal_unify_post_commit_issue_t) throws {
        guard let known = HealUnifyPostCommitIssue(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_heal_unify_post_commit_issue_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_heal_unify_post_commit_issue_t {
        cgl_heal_unify_post_commit_issue_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Why a candidate face pair was not merged.
public enum HealUnifyRejectionReason: Int32 {
    /// Excluded by the include/avoid face selection.
    case filtered = 0
    /// An edge or vertex of the pair is kept.
    case protected = 1
    /// The merge would affect another shell or use.
    case sharedDefinition = 2
    /// The pair's edge incidence does not allow it.
    case incidence = 3
    /// The surfaces are not the same within tolerance.
    case surface = 4
    /// A periodic surface or seam prevents the merge.
    case periodicOrSeam = 5
    /// The merged boundary would be invalid.
    case boundary = 6
    /// The 2D boundary curves could not be merged.
    case pCurve = 7
    /// A geometric measurement failed.
    case measurement = 8
    /// The merged loops could not be built.
    case loopConstruction = 9
    /// The merged face could not be stored.
    case publication = 10

    internal init(native value: cgl_heal_unify_rejection_reason_t) throws {
        guard let known = HealUnifyRejectionReason(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_heal_unify_rejection_reason_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_heal_unify_rejection_reason_t {
        cgl_heal_unify_rejection_reason_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// ASCII BRep format version; each value selects a revision of the ASCII layout.
public enum IoBrepAsciiVersion: Int32 {
    /// No curve-on-surface UV points.
    case version1 = 1
    /// Stores curve-on-surface UV points.
    case version2 = 2
    /// Stores normals of triangulation-only faces.
    case version3 = 3
    /// Newest layout (default).
    case current = 3

    internal init(native value: cgl_io_brep_ascii_version_t) throws {
        guard let known = IoBrepAsciiVersion(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_brep_ascii_version_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_brep_ascii_version_t {
        cgl_io_brep_ascii_version_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Binary BRep format version; each value selects a revision of the binary layout.
public enum IoBrepBinaryVersion: Int32 {
    /// No curve-on-surface UV points.
    case version1 = 1
    /// Stores curve-on-surface UV points.
    case version2 = 2
    /// Correct points on curve or surface.
    case version3 = 3
    /// Stores normals of triangulation-only faces.
    case version4 = 4
    /// Newest layout (default).
    case current = 4

    internal init(native value: cgl_io_brep_binary_version_t) throws {
        guard let known = IoBrepBinaryVersion(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_brep_binary_version_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_brep_binary_version_t {
        cgl_io_brep_binary_version_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Name written for a glTF node or mesh.
public enum IoGltfNameFormat: Int32 {
    /// Omit the name.
    case empty = 0
    /// Product name; shared by all its instances.
    case product = 1
    /// Instance (occurrence) name.
    case instance = 2
    /// Instance name, else product name.
    case instanceOrProduct = 3
    /// Product name, else instance name.
    case productOrInstance = 4
    /// "Product [Instance]".
    case productAndInstance = 5

    internal init(native value: cgl_io_gltf_name_format_t) throws {
        guard let known = IoGltfNameFormat(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_gltf_name_format_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_gltf_name_format_t {
        cgl_io_gltf_name_format_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Transformation encoding used when writing glTF node transforms.
public enum IoGltfTransformFormat: Int32 {
    /// Writer chooses the most compact representation.
    case compact = 0
    /// Always write a 4x4 matrix.
    case mat4 = 1
    /// Write translation, rotation quaternion, and scale.
    case trs = 2

    internal init(native value: cgl_io_gltf_transform_format_t) throws {
        guard let known = IoGltfTransformFormat(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_gltf_transform_format_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_gltf_transform_format_t {
        cgl_io_gltf_transform_format_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Entity kinds written to IGES.
public enum IoIgesBrepMode: Int32 {
    /// Write faces as trimmed surfaces (default).
    case faces = 0
    /// Write solids and shells as BRep entities.
    case brep = 1

    internal init(native value: cgl_io_iges_brep_mode_t) throws {
        guard let known = IoIgesBrepMode(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_iges_brep_mode_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_iges_brep_mode_t {
        cgl_io_iges_brep_mode_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// B-spline continuity requested for curves and surfaces on read.
public enum IoIgesBsplineContinuity: Int32 {
    /// Keep C0 pieces.
    case c0 = 0
    /// Make C1 pieces (default).
    case c1 = 1
    /// Make C2 pieces.
    case c2 = 2

    internal init(native value: cgl_io_iges_bspline_continuity_t) throws {
        guard let known = IoIgesBsplineContinuity(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_iges_bspline_continuity_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_iges_bspline_continuity_t {
        cgl_io_iges_bspline_continuity_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// How the maximum tolerance applies on read.
public enum IoIgesMaxPrecisionMode: Int32 {
    /// Prefer the maximum (default).
    case preferred = 0
    /// Force the maximum.
    case forced = 1

    internal init(native value: cgl_io_iges_max_precision_mode_t) throws {
        guard let known = IoIgesMaxPrecisionMode(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_iges_max_precision_mode_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_iges_max_precision_mode_t {
        cgl_io_iges_max_precision_mode_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Entity written for planes.
public enum IoIgesPlaneMode: Int32 {
    /// Write planes as plane entities (default).
    case plane = 0
    /// Convert planes to B-spline surfaces.
    case bspline = 1

    internal init(native value: cgl_io_iges_plane_mode_t) throws {
        guard let known = IoIgesPlaneMode(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_iges_plane_mode_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_iges_plane_mode_t {
        cgl_io_iges_plane_mode_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Source of the shape precision on read.
public enum IoIgesPrecisionMode: Int32 {
    /// Use the resolution stored in the file (default).
    case file = 0
    /// Use precision_value.
    case user = 1

    internal init(native value: cgl_io_iges_precision_mode_t) throws {
        guard let known = IoIgesPrecisionMode(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_iges_precision_mode_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_iges_precision_mode_t {
        cgl_io_iges_precision_mode_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Which curve representation a face boundary is built from on read.
public enum IoIgesSurfaceCurveMode: Int32 {
    /// Use the file preference (default).
    case `default` = 0
    /// Prefer parametric 2D curves.
    case prefer2d = 2
    /// Always use parametric 2D curves.
    case force2d = -2
    /// Prefer 3D curves.
    case prefer3d = 3
    /// Always use 3D curves.
    case force3d = -3

    internal init(native value: cgl_io_iges_surface_curve_mode_t) throws {
        guard let known = IoIgesSurfaceCurveMode(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_iges_surface_curve_mode_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_iges_surface_curve_mode_t {
        cgl_io_iges_surface_curve_mode_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Which resolution value is written to the file header.
public enum IoIgesWritePrecisionMode: Int32 {
    /// Least shape tolerance.
    case least = -1
    /// Average shape tolerance (default).
    case average = 0
    /// Greatest shape tolerance.
    case greatest = 1
    /// Use precision_value.
    case session = 2

    internal init(native value: cgl_io_iges_write_precision_mode_t) throws {
        guard let known = IoIgesWritePrecisionMode(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_iges_write_precision_mode_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_iges_write_precision_mode_t {
        cgl_io_iges_write_precision_mode_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Representation groups transferred by a read or write.
public enum IoOdeContent: Int32 {
    /// Structure, geometry and persistent mesh.
    case full = 0
    /// Structure only; omitted data cannot be recovered later.
    case structure = 1
    /// Structure and geometry; omit persistent mesh.
    case geometry = 2
    /// Structure and persistent mesh; omit geometry.
    case mesh = 3

    internal init(native value: cgl_io_ode_content_t) throws {
        guard let known = IoOdeContent(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_ode_content_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_ode_content_t {
        cgl_io_ode_content_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Container kind of an ODE path.
public enum IoOdeKind: Int32 {
    /// Single file, without annotation layers.
    case file = 0
    /// Directory including names, colors and PMI.
    case package = 1
    /// Revision snapshot file; written by cgl_io_ode_write_snapshot.
    case snapshot = 2

    internal init(native value: cgl_io_ode_kind_t) throws {
        guard let known = IoOdeKind(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_ode_kind_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_ode_kind_t {
        cgl_io_ode_kind_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Plane angle unit applied to angles read from the file.
public enum IoStepAngleUnit: Int32 {
    /// Unit declared in the file (default).
    case file = 0
    /// Radians.
    case radian = 1
    /// Degrees.
    case degree = 2

    internal init(native value: cgl_io_step_angle_unit_t) throws {
        guard let known = IoStepAngleUnit(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_angle_unit_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_angle_unit_t {
        cgl_io_step_angle_unit_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Which products of the file are read.
public enum IoStepAssemblyLevel: Int32 {
    /// Assemblies, structure and shapes (default).
    case all = 1
    /// Assembly products only.
    case assembly = 2
    /// Assembly structure without shapes.
    case structure = 3
    /// Shapes of the leaf products only.
    case shape = 4

    internal init(native value: cgl_io_step_assembly_level_t) throws {
        guard let known = IoStepAssemblyLevel(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_assembly_level_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_assembly_level_t {
        cgl_io_step_assembly_level_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Attribute categories of cgl_io_step_import_options_t::attributes; combine with bitwise OR.
public struct IoStepAttribute: OptionSet, Hashable {
    public let rawValue: Int32

    public init(rawValue: Int32) {
        self.rawValue = rawValue
    }

    /// Product names.
    public static let attributeProductNames = IoStepAttribute(rawValue: 1)
    /// Assembly occurrence names.
    public static let attributeOccurrenceNames = IoStepAttribute(rawValue: 2)
    /// Names of topology and geometry items.
    public static let attributeItemNames = IoStepAttribute(rawValue: 4)
    /// Colors and styles.
    public static let attributeColors = IoStepAttribute(rawValue: 8)
    /// Visibility.
    public static let attributeVisibility = IoStepAttribute(rawValue: 16)
    /// Presentation layers.
    public static let attributeLayers = IoStepAttribute(rawValue: 32)
    /// Validation properties.
    public static let attributeValidation = IoStepAttribute(rawValue: 64)
    /// Materials.
    public static let attributeMaterials = IoStepAttribute(rawValue: 128)
    /// User-defined attributes.
    public static let attributeUserAttributes = IoStepAttribute(rawValue: 256)
    /// Product metadata; off by default.
    public static let attributeProductMetadata = IoStepAttribute(rawValue: 512)
    /// Saved views.
    public static let attributeViews = IoStepAttribute(rawValue: 1024)
    /// Semantic PMI.
    public static let attributePmi = IoStepAttribute(rawValue: 2048)
    /// Every category except product metadata.
    public static let attributesDefault = IoStepAttribute(rawValue: 3583)
    /// Every category.
    public static let attributesAll = IoStepAttribute(rawValue: 4095)

    internal init(native value: cgl_io_step_attribute_t) {
        self.init(rawValue: Int32(truncatingIfNeeded: value.rawValue))
    }

    internal var native: cgl_io_step_attribute_t {
        cgl_io_step_attribute_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Header record field read by cgl_io_step_header.
public enum IoStepHeaderField: Int32 {
    /// FILE_NAME time stamp as authored.
    case timestamp = 0
    /// FILE_NAME originating system.
    case originatingSystem = 1
    /// FILE_SCHEMA names joined by ' '.
    case schemas = 2

    internal init(native value: cgl_io_step_header_field_t) throws {
        guard let known = IoStepHeaderField(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_header_field_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_header_field_t {
        cgl_io_step_header_field_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Length unit written to the file.
public enum IoStepLengthUnit: Int32 {
    /// Unit of the graph; millimeters when the graph unit is not known (default).
    case graph = 0
    /// Inch.
    case inch = 1
    /// Millimeter.
    case mm = 2
    /// Foot.
    case foot = 4
    /// Mile.
    case mile = 5
    /// Meter.
    case m = 6
    /// Kilometer.
    case km = 7
    /// Thousandth of an inch.
    case mil = 8
    /// Micrometer.
    case micron = 9
    /// Centimeter.
    case cm = 10
    /// Millionth of an inch.
    case microinch = 11

    internal init(native value: cgl_io_step_length_unit_t) throws {
        guard let known = IoStepLengthUnit(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_length_unit_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_length_unit_t {
        cgl_io_step_length_unit_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Freshness of a link target relative to the import that recorded the link.
public enum IoStepLinkState: Int32 {
    /// The target is unchanged since the import.
    case current = 0
    /// The node exists but was edited, or is unverified.
    case changed = 1

    internal init(native value: cgl_io_step_link_state_t) throws {
        guard let known = IoStepLinkState(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_link_state_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_link_state_t {
        cgl_io_step_link_state_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Representation used to write the shapes.
public enum IoStepModelType: Int32 {
    /// Choose from the shape type (default).
    case asIs = 0
    /// Manifold solid B-rep.
    case manifoldSolidBrep = 1
    /// B-rep with voids.
    case brepWithVoids = 2
    /// Faceted B-rep.
    case facetedBrep = 3
    /// Faceted B-rep and B-rep with voids.
    case facetedBrepAndBrepWithVoids = 4
    /// Shell-based surface model.
    case shellBasedSurface = 5
    /// Geometric curve set.
    case geometricCurveSet = 6
    /// Hybrid of the above.
    case hybrid = 7

    internal init(native value: cgl_io_step_model_type_t) throws {
        guard let known = IoStepModelType(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_model_type_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_model_type_t {
        cgl_io_step_model_type_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Completion of an import or of one root.
public enum IoStepOutcome: Int32 {
    /// Every source item is in the graph.
    case complete = 0
    /// Usable data with omitted or unresolved items.
    case partial = 1
    /// Nothing usable.
    case failed = 2

    internal init(native value: cgl_io_step_outcome_t) throws {
        guard let known = IoStepOutcome(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_outcome_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_outcome_t {
        cgl_io_step_outcome_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Product context accepted on read (AP209 files carry both).
public enum IoStepProductContext: Int32 {
    /// Design and analysis products (default).
    case all = 1
    /// Design products only.
    case design = 2
    /// Analysis products only.
    case analysis = 3

    internal init(native value: cgl_io_step_product_context_t) throws {
        guard let known = IoStepProductContext(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_product_context_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_product_context_t {
        cgl_io_step_product_context_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// How the maximum tolerance of read shapes is applied.
public enum IoStepReadMaxPrecision: Int32 {
    /// Limit tolerances to the maximum when possible (default).
    case preferred = 0
    /// Always clamp tolerances to the maximum.
    case forced = 1

    internal init(native value: cgl_io_step_read_max_precision_t) throws {
        guard let known = IoStepReadMaxPrecision(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_read_max_precision_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_read_max_precision_t {
        cgl_io_step_read_max_precision_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Precision used to build shapes on read.
public enum IoStepReadPrecision: Int32 {
    /// Take the precision from the file (default).
    case file = 0
    /// Use precision_value.
    case user = 1

    internal init(native value: cgl_io_step_read_precision_t) throws {
        guard let known = IoStepReadPrecision(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_read_precision_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_read_precision_t {
        cgl_io_step_read_precision_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Direction of cgl_io_step_entity_references.
public enum IoStepReferenceDirection: Int32 {
    /// Entities the given entity refers to.
    case referenced = 0
    /// Entities that refer to the given entity.
    case users = 1

    internal init(native value: cgl_io_step_reference_direction_t) throws {
        guard let known = IoStepReferenceDirection(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_reference_direction_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_reference_direction_t {
        cgl_io_step_reference_direction_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Association between a source entity and a graph node.
public enum IoStepRole: Int32 {
    /// The node was created from the entity.
    case translatedFrom = 0
    /// The entity supplied a boundary of the node.
    case usedAsBoundary = 1
    /// The entity supplied the node's geometry.
    case usesGeometry = 2
    /// The node was derived from the entity.
    case derivedFromSource = 3
    /// The entity supplied an attribute of the node.
    case suppliesAttribute = 4

    internal init(native value: cgl_io_step_role_t) throws {
        guard let known = IoStepRole(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_role_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_role_t {
        cgl_io_step_role_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Product selection for cgl_io_step_import_options_t.
public enum IoStepRoots: Int32 {
    /// Products when present, otherwise free representations.
    case auto = 0
    /// Every shape product.
    case allProducts = 1
    /// Free shape representations.
    case representations = 2
    /// Products listed in product_labels.
    case products = 3

    internal init(native value: cgl_io_step_roots_t) throws {
        guard let known = IoStepRoots(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_roots_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_roots_t {
        cgl_io_step_roots_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// STEP application protocol written to the file.
public enum IoStepSchema: Int32 {
    /// AP214 committee draft.
    case ap214cd = 1
    /// AP214 draft international standard.
    case ap214dis = 2
    /// AP203, configuration-controlled 3D design.
    case ap203 = 3
    /// AP214 international standard.
    case ap214is = 4
    /// AP242 draft international standard (default).
    case ap242dis = 5

    internal init(native value: cgl_io_step_schema_t) throws {
        guard let known = IoStepSchema(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_schema_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_schema_t {
        cgl_io_step_schema_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Preferred shape representation type of a product.
public enum IoStepShapeRepr: Int32 {
    /// Any representation (default).
    case all = 1
    /// ADVANCED_BREP_SHAPE_REPRESENTATION.
    case absr = 2
    /// MANIFOLD_SURFACE_SHAPE_REPRESENTATION.
    case mssr = 3
    /// GEOMETRICALLY_BOUNDED_SURFACE_SHAPE_REPRESENTATION.
    case gbssr = 4
    /// FACETED_BREP_SHAPE_REPRESENTATION.
    case fbsr = 5
    /// EDGE_BASED_WIREFRAME_SHAPE_REPRESENTATION.
    case ebwsr = 6
    /// GEOMETRICALLY_BOUNDED_WIREFRAME_SHAPE_REPRESENTATION.
    case gbwsr = 7

    internal init(native value: cgl_io_step_shape_repr_t) throws {
        guard let known = IoStepShapeRepr(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_shape_repr_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_shape_repr_t {
        cgl_io_step_shape_repr_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Why a source item was left out.
public enum IoStepSkipReason: Int32 {
    case unsupportedItem = 0
    case ambiguousOwner = 1
    case failedItem = 2
    case unresolved = 3
    case failedSupplementalItem = 4

    internal init(native value: cgl_io_step_skip_reason_t) throws {
        guard let known = IoStepSkipReason(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_skip_reason_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_skip_reason_t {
        cgl_io_step_skip_reason_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Reference used to compute edge curves when both 2D and 3D representations exist.
public enum IoStepSurfaceCurve: Int32 {
    /// Follow the file (default).
    case `default` = 0
    /// Compute the 3D curve from the 2D curve when present.
    case curve2dPreferred = 2
    /// Always compute the 3D curve from the 2D curve.
    case curve2dForced = -2
    /// Compute the 2D curve from the 3D curve when present.
    case curve3dPreferred = 3
    /// Always compute the 2D curve from the 3D curve.
    case curve3dForced = -3

    internal init(native value: cgl_io_step_surface_curve_t) throws {
        guard let known = IoStepSurfaceCurve(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_surface_curve_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_surface_curve_t {
        cgl_io_step_surface_curve_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Tessellated geometry handling, for read and write.
public enum IoStepTessellated: Int32 {
    /// Ignore tessellated geometry.
    case off = 0
    /// Keep it next to the exact geometry (default).
    case on = 1
    /// Keep it; on write, write it without the exact geometry.
    case onNoBrep = 2

    internal init(native value: cgl_io_step_tessellated_t) throws {
        guard let known = IoStepTessellated(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_tessellated_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_tessellated_t {
        cgl_io_step_tessellated_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// How free vertices are written.
public enum IoStepVertexMode: Int32 {
    /// All free vertices in one compound (default).
    case oneCompound = 0
    /// One representation per vertex.
    case singleVertex = 1

    internal init(native value: cgl_io_step_vertex_mode_t) throws {
        guard let known = IoStepVertexMode(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_vertex_mode_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_vertex_mode_t {
        cgl_io_step_vertex_mode_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Whether products are written as an assembly.
public enum IoStepWriteAssembly: Int32 {
    /// Write a single product.
    case off = 0
    /// Always write an assembly structure.
    case on = 1
    /// Write an assembly when the document has one (default).
    case auto = 2

    internal init(native value: cgl_io_step_write_assembly_t) throws {
        guard let known = IoStepWriteAssembly(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_write_assembly_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_write_assembly_t {
        cgl_io_step_write_assembly_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// How the STEP resolution is written.
public enum IoStepWritePrecision: Int32 {
    /// Least tolerance of the shapes.
    case least = -1
    /// Average tolerance (default).
    case average = 0
    /// Greatest tolerance, at least precision_value.
    case greatest = 1
    /// Use precision_value.
    case session = 2

    internal init(native value: cgl_io_step_write_precision_t) throws {
        guard let known = IoStepWritePrecision(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_step_write_precision_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_step_write_precision_t {
        cgl_io_step_write_precision_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// VRML output representation.
public enum IoVrmlRepresentation: Int32 {
    /// Shaded representation.
    case shaded = 0
    /// Wireframe representation.
    case wireframe = 1
    /// Shaded and wireframe representation.
    case both = 2

    internal init(native value: cgl_io_vrml_representation_t) throws {
        guard let known = IoVrmlRepresentation(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_io_vrml_representation_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_io_vrml_representation_t {
        cgl_io_vrml_representation_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Optional columns of the batch triangulation calls; pass the bits to copy in columns.
public struct MeshColumn: OptionSet, Hashable {
    public let rawValue: Int32

    public init(rawValue: Int32) {
        self.rawValue = rawValue
    }

    /// Vertex normals of faces.
    public static let normals = MeshColumn(rawValue: 1)
    /// UV nodes of faces.
    public static let uvs = MeshColumn(rawValue: 2)
    /// Curve parameters of polygons.
    public static let parameters = MeshColumn(rawValue: 4)

    internal init(native value: cgl_mesh_column_t) {
        self.init(rawValue: Int32(truncatingIfNeeded: value.rawValue))
    }

    internal var native: cgl_mesh_column_t {
        cgl_mesh_column_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Topology-node kind carried directly by cgl_node_id_t.
public enum NodeKind: Int32 {
    /// Invalid node kind.
    case invalid = -1
    /// Solid definition.
    case solid = 0
    /// Shell definition.
    case shell = 1
    /// Face definition.
    case face = 2
    /// Wire definition.
    case wire = 3
    /// Edge definition.
    case edge = 4
    /// Vertex definition.
    case vertex = 5
    /// Heterogeneous compound definition.
    case compound = 6
    /// Connected-solid collection definition.
    case compsolid = 7
    /// Oriented edge use on a face.
    case coedge = 8
    /// Face-owned boundary loop.
    case loop = 9
    /// Assembly product definition.
    case product = 10
    /// Assembly occurrence definition.
    case occurrence = 11
    case slot = 12

    internal init(native value: cgl_node_kind_t) throws {
        guard let known = NodeKind(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_node_kind_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_node_kind_t {
        cgl_node_kind_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Optional columns of cgl_graph_node_rows and the flag bits reported in cgl_node_row_t.
public struct NodeRowField: OptionSet, Hashable {
    public let rawValue: Int32

    public init(rawValue: Int32) {
        self.rawValue = rawValue
    }

    /// Visibility layer; set when the node is visible.
    public static let visible = NodeRowField(rawValue: 1)
    /// A name is assigned; read it with cgl_graph_name_get_many.
    public static let hasName = NodeRowField(rawValue: 2)
    /// A general color is assigned.
    public static let hasColor = NodeRowField(rawValue: 4)
    /// A material is assigned.
    public static let hasMaterial = NodeRowField(rawValue: 8)
    /// At least one metadata property is assigned.
    public static let hasMetadata = NodeRowField(rawValue: 16)
    /// Every optional column.
    public static let all = NodeRowField(rawValue: 31)

    internal init(native value: cgl_node_row_field_t) {
        self.init(rawValue: Int32(truncatingIfNeeded: value.rawValue))
    }

    internal var native: cgl_node_row_field_t {
        cgl_node_row_field_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Edge-join style for 3D offset, thicken, and hollow operations.
public enum OffsetJoinType: Int32 {
    /// Insert rolling arcs across sharp edges.
    case arc = 0
    /// Insert tangent-continuous patches.
    case tangent = 1
    /// Extend adjacent faces until they intersect.
    case intersection = 2

    internal init(native value: cgl_offset_join_type_t) throws {
        guard let known = OffsetJoinType(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_offset_join_type_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_offset_join_type_t {
        cgl_offset_join_type_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Orientation used when placing a child entity inside its parent.
public enum Orientation: Int32 {
    /// Forward orientation.
    case forward = 0
    /// Reversed orientation.
    case reversed = 1
    /// Internal orientation.
    case `internal` = 2
    /// External orientation.
    case external = 3

    internal init(native value: cgl_orientation_t) throws {
        guard let known = Orientation(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_orientation_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_orientation_t {
        cgl_orientation_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Authored semantic dimension type. Presentation support depends on the selected type.
public enum PmiDimensionType: Int32 {
    /// No dimension type; see cgl_pmi_dimension_type_get.
    case locationNone = 0
    /// Distance measured along a curve.
    case locationCurvedDistance = 1
    /// Straight distance between two locations.
    case locationLinearDistance = 2
    /// Linear distance, center to outer.
    case locationLinearDistanceFromCenterToOuter = 3
    /// Linear distance, center to inner.
    case locationLinearDistanceFromCenterToInner = 4
    /// Linear distance, outer to center.
    case locationLinearDistanceFromOuterToCenter = 5
    /// Linear distance, outer to outer.
    case locationLinearDistanceFromOuterToOuter = 6
    /// Linear distance, outer to inner.
    case locationLinearDistanceFromOuterToInner = 7
    /// Linear distance, inner to center.
    case locationLinearDistanceFromInnerToCenter = 8
    /// Linear distance, inner to outer.
    case locationLinearDistanceFromInnerToOuter = 9
    /// Linear distance, inner to inner.
    case locationLinearDistanceFromInnerToInner = 10
    /// Angle between two locations.
    case locationAngular = 11
    /// Distance with an authored direction.
    case locationOriented = 12
    /// Location along an authored path.
    case locationWithPath = 13
    /// Length of a curve.
    case sizeCurveLength = 14
    /// Diameter.
    case sizeDiameter = 15
    /// Spherical diameter.
    case sizeSphericalDiameter = 16
    /// Radius.
    case sizeRadius = 17
    /// Spherical radius.
    case sizeSphericalRadius = 18
    /// Toroidal minor diameter.
    case sizeToroidalMinorDiameter = 19
    /// Toroidal major diameter.
    case sizeToroidalMajorDiameter = 20
    /// Toroidal minor radius.
    case sizeToroidalMinorRadius = 21
    /// Toroidal major radius.
    case sizeToroidalMajorRadius = 22
    /// Toroidal high major diameter.
    case sizeToroidalHighMajorDiameter = 23
    /// Toroidal low major diameter.
    case sizeToroidalLowMajorDiameter = 24
    /// Toroidal high major radius.
    case sizeToroidalHighMajorRadius = 25
    /// Toroidal low major radius.
    case sizeToroidalLowMajorRadius = 26
    /// Thickness.
    case sizeThickness = 27
    /// Angular size.
    case sizeAngular = 28
    /// Size along an authored path.
    case sizeWithPath = 29
    /// Label shared by several dimensions.
    case commonLabel = 30
    /// Presentation-only dimension.
    case dimensionPresentation = 31

    internal init(native value: cgl_pmi_dimension_type_t) throws {
        guard let known = PmiDimensionType(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_pmi_dimension_type_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_pmi_dimension_type_t {
        cgl_pmi_dimension_type_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Exact supplemental geometry role. Curve parameters are the curve's own parameter values.
public enum PmiGeometryRole: Int32 {
    /// The whole geometry item.
    case whole = 0
    /// A point item.
    case point = 1
    /// Start point of a curve.
    case start = 2
    /// End point of a curve.
    case end = 3
    /// Center of a circle, ellipse or sphere.
    case center = 4
    /// Point at cgl_pmi_target_t::parameter on a curve.
    case parameter = 5
    /// Midpoint of a curve.
    case midpoint = 6

    internal init(native value: cgl_pmi_geometry_role_t) throws {
        guard let known = PmiGeometryRole(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_pmi_geometry_role_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_pmi_geometry_role_t {
        cgl_pmi_geometry_role_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Native PMI definition kinds.
public enum PmiKind: Int32 {
    /// No definition kind.
    case invalid = 0
    /// Authored dimension.
    case dimension = 1
    /// Geometric tolerance.
    case geomTolerance = 2
    /// Datum.
    case datum = 3
    /// Note.
    case note = 4
    /// Preserved legacy dimension-and-tolerance record.
    case legacyDimTol = 5

    internal init(native value: cgl_pmi_kind_t) throws {
        guard let known = PmiKind(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_pmi_kind_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_pmi_kind_t {
        cgl_pmi_kind_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Physical quantity of an authored dimension.
public enum PmiQuantity: Int32 {
    /// Length, with scale in meters per unit.
    case length = 0
    /// Angle, with scale in radians per unit.
    case angle = 1
    /// Unitless ratio.
    case ratio = 2

    internal init(native value: cgl_pmi_quantity_t) throws {
        guard let known = PmiQuantity(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_pmi_quantity_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_pmi_quantity_t {
        cgl_pmi_quantity_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Target domain; supplemental geometry never requires a core topology node.
public enum PmiTargetDomain: Int32 {
    /// Exactly one active node or reference.
    case topology = 0
    /// Durable geometry key and exact selector.
    case supplemental = 1

    internal init(native value: cgl_pmi_target_domain_t) throws {
        guard let known = PmiTargetDomain(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_pmi_target_domain_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_pmi_target_domain_t {
        cgl_pmi_target_domain_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Role of an ordered PMI target binding.
public enum PmiTargetRole: Int32 {
    /// First dimension endpoint or ordinary feature.
    case first = 0
    /// Second dimension endpoint.
    case second = 1

    internal init(native value: cgl_pmi_target_role_t) throws {
        guard let known = PmiTargetRole(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_pmi_target_role_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_pmi_target_role_t {
        cgl_pmi_target_role_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Native resolution state of a PMI target binding.
public enum PmiTargetState: Int32 {
    /// Target is active.
    case resolved = 0
    /// Target was removed.
    case removed = 1
    /// Target was outside a copied selection.
    case outsideCopy = 2
    /// Target was replaced without semantic rebinding.
    case replaced = 3

    internal init(native value: cgl_pmi_target_state_t) throws {
        guard let known = PmiTargetState(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_pmi_target_state_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_pmi_target_state_t {
        cgl_pmi_target_state_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Interpretation of the three scalar slots in a dimension.
public enum PmiValueForm: Int32 {
    /// Value is authored; lower and upper are zero.
    case nominal = 0
    /// Lower and upper are authored bounds; value is zero.
    case range = 1
    /// Value and signed lower/upper deviations are authored.
    case deviations = 2
    /// No authored scalar; all slots are zero.
    case none = 3

    internal init(native value: cgl_pmi_value_form_t) throws {
        guard let known = PmiValueForm(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_pmi_value_form_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_pmi_value_form_t {
        cgl_pmi_value_form_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Offset side for cgl_prim_make_brake_formed_tds.
public enum PrimBrakeSide: Int32 {
    /// Offset by +thickness (positive side of the bend-line plane).
    case left = 0
    /// Offset by -thickness (opposite side of the bend-line plane).
    case right = 1

    internal init(native value: cgl_prim_brake_side_t) throws {
        guard let known = PrimBrakeSide(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_prim_brake_side_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_prim_brake_side_t {
        cgl_prim_brake_side_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Cylindrical-hole termination mode for cgl_prim_make_cylindrical_hole_tds.
public enum PrimCylindricalHoleKind: Int32 {
    /// Cut all material intersected by the infinite cylinder.
    case throughAll = 0
    /// Cut between p_from and p_to along axis.
    case betweenParams = 1
    /// Cut to the next encountered boundary along axis.
    case thruNext = 2
    /// Cut all material after the axis origin.
    case untilEnd = 3
    /// Cut a blind hole of length from the axis origin.
    case blind = 4

    internal init(native value: cgl_prim_cylindrical_hole_kind_t) throws {
        guard let known = PrimCylindricalHoleKind(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_prim_cylindrical_hole_kind_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_prim_cylindrical_hole_kind_t {
        cgl_prim_cylindrical_hole_kind_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Target side for cgl_prim_make_extrude_until_tds.
public enum PrimExtrudeUntilSide: Int32 {
    /// Extrude along direction to the target.
    case next = 0
    /// Extrude along direction to the target.
    case last = 1
    /// Extrude opposite direction to the target.
    case previous = 2
    /// Extrude opposite direction to the target.
    case first = 3

    internal init(native value: cgl_prim_extrude_until_side_t) throws {
        guard let known = PrimExtrudeUntilSide(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_prim_extrude_until_side_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_prim_extrude_until_side_t {
        cgl_prim_extrude_until_side_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Combine-mode for feature operations.
public enum PrimFeatCombine: Int32 {
    /// Produce a separate body - no Boolean against base_shape.
    case separate = 0
    /// Subtract the produced material from base_shape.
    case cut = 1
    /// Add the produced material to base_shape.
    case fuse = 2

    internal init(native value: cgl_prim_feat_combine_t) throws {
        guard let known = PrimFeatCombine(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_prim_feat_combine_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_prim_feat_combine_t {
        cgl_prim_feat_combine_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Offset construction mode.
public enum PrimOffsetMode: Int32 {
    /// Default. Single offset surface along all faces.
    case skin = 0
    /// Offset swept as a pipe around the shape edges.
    case pipe = 1
    /// Offset on both sides (free-form surface only).
    case rectoVerso = 2

    internal init(native value: cgl_prim_offset_mode_t) throws {
        guard let known = PrimOffsetMode(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_prim_offset_mode_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_prim_offset_mode_t {
        cgl_prim_offset_mode_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Trihedron rule for cgl_prim_pipe_shell_info_t::mode.
public enum PrimPipeMode: Int32 {
    /// Default. Frenet trihedron with C0 correction.
    case correctedFrenet = 0
    /// Raw Frenet trihedron (no correction).
    case frenet = 1
    /// Discrete trihedron; suited to non-smooth spines.
    case discrete = 2
    /// Fixed local frame given by cgl_prim_pipe_shell_info_t::mode_axis.
    case constantAxis = 3
    /// Fixed binormal direction given by cgl_prim_pipe_shell_info_t::mode_binormal.
    case constantBinormal = 4

    internal init(native value: cgl_prim_pipe_mode_t) throws {
        guard let known = PrimPipeMode(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_prim_pipe_mode_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_prim_pipe_mode_t {
        cgl_prim_pipe_mode_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Corner-transition mode for cgl_prim_make_pipe_shell_tds.
public enum PrimPipeTransition: Int32 {
    /// Default. Transform the profile across the corner.
    case modified = 0
    /// Insert a sharp corner.
    case rightCorner = 1
    /// Insert a rounded corner.
    case roundCorner = 2

    internal init(native value: cgl_prim_pipe_transition_t) throws {
        guard let known = PrimPipeTransition(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_prim_pipe_transition_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_prim_pipe_transition_t {
        cgl_prim_pipe_transition_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Until-mode for cgl_prim_make_feat_prism_tds.
public enum PrimUntilKind: Int32 {
    /// Extrude a fixed length along direction.
    case length = 0
    /// Extrude until the result meets until_shape.
    case shape = 1
    /// Extrude through all of base_shape.
    case thruAll = 2
    /// Extrude until until_shape, capped at length.
    case height = 3

    internal init(native value: cgl_prim_until_kind_t) throws {
        guard let known = PrimUntilKind(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_prim_until_kind_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_prim_until_kind_t {
        cgl_prim_until_kind_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Reference-entry kind carried directly by cgl_ref_id_t.
public enum RefKind: Int32 {
    /// Invalid reference kind.
    case invalid = -1
    /// Shell use within a solid.
    case shell = 0
    /// Face use within a shell.
    case face = 1
    /// Directed edge use within a wire.
    case edge = 2
    /// Solid use within a compsolid.
    case solid = 3
    /// Mixed-kind compound child use.
    case child = 4
    /// Child occurrence use within a product.
    case occurrence = 5

    internal init(native value: cgl_ref_kind_t) throws {
        guard let known = RefKind(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_ref_kind_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_ref_kind_t {
        cgl_ref_kind_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Semantic relation between two nodes in the graph.
public enum RelationKind: Int32 {
    /// Boundary edge of a face.
    case boundaryEdge = 0
    /// Face adjacent via shared edge.
    case adjacentFace = 1
    /// Boundary loop of a face.
    case boundaryLoop = 2
    /// Face that references this edge.
    case referencedBy = 3
    /// Vertex incident to this edge.
    case incidentVertex = 4
    /// Coedge belonging to this loop.
    case loopCoedge = 5
    /// Edge use belonging to this wire.
    case wireEdge = 6
    /// Face owning this coedge or loop.
    case owningFace = 7
    /// Edge incident to this vertex.
    case incidentEdge = 8
    /// Parent edge of this coedge.
    case parentEdge = 9
    /// Seam-pair coedge.
    case seamPair = 10

    internal init(native value: cgl_relation_kind_t) throws {
        guard let known = RelationKind(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_relation_kind_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_relation_kind_t {
        cgl_relation_kind_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Kind of one sketch entity.
public enum SketchGeometry: Int32 {
    case point = 0
    case segment = 1
    case circle = 2
    case arc = 3
    case ellipse = 4
    case ellipticArc = 5
    case hyperbola = 6
    case parabola = 7
    case bezier = 8
    case bspline = 9
    case offset = 10

    internal init(native value: cgl_sketch_geometry_t) throws {
        guard let known = SketchGeometry(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_sketch_geometry_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_sketch_geometry_t {
        cgl_sketch_geometry_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Relation kind of one constraint.
public enum SketchRelation: Int32 {
    /// Two contacts coincide.
    case coincident = 0
    /// Distance between two contacts; value > 0.
    case distance = 1
    /// Signed X distance between two contacts.
    case distanceX = 2
    /// Signed Y distance between two contacts.
    case distanceY = 3
    /// Segment or contact pair is horizontal.
    case horizontal = 4
    /// Segment or contact pair is vertical.
    case vertical = 5
    /// Segment length; value > 0.
    case length = 6
    /// Oriented angle between two segments, radians.
    case angle = 7
    /// Two segments are parallel.
    case parallel = 8
    /// Two segments are perpendicular.
    case perpendicular = 9
    /// Two segments have equal length.
    case equalLength = 10
    /// Radius; value > 0.
    case radius = 11
    /// Two curves have equal radius.
    case equalRadius = 12
    /// Two curves share a center.
    case concentric = 13
    /// A point lies on a curve.
    case pointOnCurve = 14
    /// Two curves are tangent; see cgl_sketch_tangency_t.
    case tangent = 15
    /// G1 join of two endpoints.
    case smoothJoin = 16
    /// C1 join of two endpoints.
    case tangentSpeedJoin = 17
    /// G2 join of two endpoints.
    case curvatureJoin = 18
    /// C2 join of two endpoints.
    case secondDerivativeJoin = 19

    internal init(native value: cgl_sketch_relation_t) throws {
        guard let known = SketchRelation(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_sketch_relation_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_sketch_relation_t {
        cgl_sketch_relation_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Which part of an entity a contact addresses.
public enum SketchRole: Int32 {
    case point = 0
    case start = 1
    case end = 2
    case center = 3
    case curveParameter = 4
    case midpoint = 5
    case pole = 6
    /// Local distance from the current segment start.
    case segmentDistance = 7

    internal init(native value: cgl_sketch_role_t) throws {
        guard let known = SketchRole(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_sketch_role_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_sketch_role_t {
        cgl_sketch_role_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Algorithm outcome of a solve session. Only SOLVED authorizes adopting the candidate values.
public enum SketchSolverState: Int32 {
    case pending = 0
    case solved = 1
    case invalidInput = 2
    case invalidGeometry = 3
    case stationaryUnsatisfied = 4
    case notConverged = 5
    case iterationLimit = 6
    case cancelled = 7
    case numericalFailure = 8
    case sizeLimit = 9

    internal init(native value: cgl_sketch_solver_state_t) throws {
        guard let known = SketchSolverState(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_sketch_solver_state_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_sketch_solver_state_t {
        cgl_sketch_solver_state_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Tangency branch of a TANGENT constraint.
public enum SketchTangency: Int32 {
    case external = 0
    case `internal` = 1
    case left = 2
    case right = 3

    internal init(native value: cgl_sketch_tangency_t) throws {
        guard let known = SketchTangency(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_sketch_tangency_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_sketch_tangency_t {
        cgl_sketch_tangency_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Parameter direction at a smooth join. AUTOMATIC uses the endpoint role and directed arc interval. CURVE_PARAMETER and SEGMENT_DISTANCE require FORWARD or REVERSE.
public enum SketchTraversal: Int32 {
    case automatic = 0
    case forward = 1
    case reverse = 2

    internal init(native value: cgl_sketch_traversal_t) throws {
        guard let known = SketchTraversal(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_sketch_traversal_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_sketch_traversal_t {
        cgl_sketch_traversal_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Status code returned by every fallible CascadeGeometryLight function.
public enum Status: Int32 {
    /// Success.
    case ok = 0
    /// Generic failure; inspect cgl_error_last.
    case error = 1
    case invalidArgument = 2
    case invalidHandle = 3
    /// A requested entity is absent or inactive.
    case notFound = 4
    /// Allocation failed.
    case outOfMemory = 5
    /// A numeric value lies outside its valid range.
    case outOfRange = 6
    /// An operation did not complete, or a later module was not attempted after an earlier failure.
    case notDone = 7
    /// Geometry input was invalid.
    case geometryInvalid = 8
    /// Topology input was invalid.
    case topologyInvalid = 9
    /// An I/O operation failed.
    case ioError = 10
    /// Input data had an invalid format.
    case formatError = 11
    /// The requested capability is unsupported.
    case unsupported = 12
    /// A cooperative operation was cancelled.
    case cancelled = 13
    case bufferTooSmall = 14
    /// An ABI or struct version did not match.
    case versionMismatch = 15
    /// An exception was caught at the C boundary.
    case `internal` = 16
    /// An ID or definition had the wrong kind.
    case wrongKind = 17
    /// Another provider already owns the module ID.
    case alreadyExists = 18

    internal init(native value: cgl_status_t) throws {
        guard let known = Status(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_status_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_status_t {
        cgl_status_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Filling style for cgl_surface_create_from_boundary_curves.
public enum SurfaceFillingStyle: Int32 {
    /// Flattest filling style.
    case stretch = 0
    /// Coons-style rounded patch.
    case coons = 1
    /// Most rounded filling style.
    case curved = 2

    internal init(native value: cgl_surface_filling_style_t) throws {
        guard let known = SurfaceFillingStyle(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_surface_filling_style_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_surface_filling_style_t {
        cgl_surface_filling_style_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Discriminates the underlying geometry of a surface.
public enum SurfaceKind: Int32 {
    /// Infinite plane.
    case plane = 0
    /// Cylindrical surface.
    case cylindrical = 1
    /// Conical surface.
    case conical = 2
    /// Spherical surface.
    case spherical = 3
    /// Toroidal surface.
    case toroidal = 4
    /// B-spline surface.
    case bspline = 5
    /// Bezier surface.
    case bezier = 6
    /// Surface of revolution.
    case revolution = 7
    /// Surface of linear extrusion.
    case extrusion = 8
    /// Rectangular UV-bounded section of a basis surface.
    case rectangularTrimmed = 9
    /// Offset of a basis surface.
    case offset = 10
    /// Unknown or unrecognized subtype.
    case undefined = 11

    internal init(native value: cgl_surface_kind_t) throws {
        guard let known = SurfaceKind(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_surface_kind_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_surface_kind_t {
        cgl_surface_kind_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Selects the point-grid fitting mode.
public enum SurfacePointGridMode: Int32 {
    /// Fit within tolerance.
    case approximate = 0
    /// Pass through every point.
    case interpolate = 1

    internal init(native value: cgl_surface_point_grid_mode_t) throws {
        guard let known = SurfacePointGridMode(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_surface_point_grid_mode_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_surface_point_grid_mode_t {
        cgl_surface_point_grid_mode_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Font style aspect.
public enum TextFontAspect: Int32 {
    /// Default.
    case regular = 0
    case bold = 1
    case italic = 2
    case boldItalic = 3

    internal init(native value: cgl_text_font_aspect_t) throws {
        guard let known = TextFontAspect(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_text_font_aspect_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_text_font_aspect_t {
        cgl_text_font_aspect_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Horizontal alignment of multi-line text relative to placement.location.
public enum TextHalign: Int32 {
    /// Default. Pen-x = placement.location.x.
    case left = 0
    /// Each line centered on placement.location.x.
    case center = 1
    /// Each line ends at placement.location.x.
    case right = 2

    internal init(native value: cgl_text_halign_t) throws {
        guard let known = TextHalign(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_text_halign_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_text_halign_t {
        cgl_text_halign_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Vertical alignment of the text block relative to placement.location.
public enum TextValign: Int32 {
    /// Bottom of the text block bounds.
    case bottom = 0
    /// Default. Baseline of the first line.
    case baseline = 1
    /// Vertical center of the text block bounds.
    case center = 2
    /// Top of the text block bounds.
    case top = 3

    internal init(native value: cgl_text_valign_t) throws {
        guard let known = TextValign(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_text_valign_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_text_valign_t {
        cgl_text_valign_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Completion quality of a distance query.
public enum TopoDistanceCompletion: Int32 {
    /// Nothing was skipped or left indeterminate.
    case complete = 0
    /// A skipped or indeterminate evaluation may change the result.
    case partial = 1

    internal init(native value: cgl_topo_distance_completion_t) throws {
        guard let known = TopoDistanceCompletion(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_distance_completion_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_distance_completion_t {
        cgl_topo_distance_completion_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Direction followed by a caller-workspace topology explorer.
public enum TopoExploreDirection: Int32 {
    /// Descend from each node to its direct children.
    case children = 0
    /// Ascend from each node to its direct parents.
    case parents = 1

    internal init(native value: cgl_topo_explore_direction_t) throws {
        guard let known = TopoExploreDirection(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_explore_direction_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_explore_direction_t {
        cgl_topo_explore_direction_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Depth policy used by a caller-workspace topology explorer.
public enum TopoExploreMode: Int32 {
    /// Visit only nodes one link from the root.
    case direct = 0
    /// Depth-first traversal through all selected depths.
    case recursive = 1

    internal init(native value: cgl_topo_explore_mode_t) throws {
        guard let known = TopoExploreMode(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_explore_mode_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_explore_mode_t {
        cgl_topo_explore_mode_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Completeness of a face intersection.
public enum TopoFaceIntersectionCompletion: Int32 {
    /// Every intersection was found; no segments means the faces do not meet.
    case complete = 0
    /// Some intersections may be missing.
    case partial = 1

    internal init(native value: cgl_topo_face_intersection_completion_t) throws {
        guard let known = TopoFaceIntersectionCompletion(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_face_intersection_completion_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_face_intersection_completion_t {
        cgl_topo_face_intersection_completion_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Feature kinds the recognizer can search for. A kind is a stable semantic identity.
public enum TopoFeatureKind: Int32 {
    case bossCylindricalConical = 0
    /// Cylindrical boss.
    case bossCylindrical = 1
    case bossCylindricalRound = 2
    /// Chamfer.
    case chamfer = 3
    case flangeAnnularFlat = 4
    case flangeAnnularRound = 5
    /// Blind cylindrical hole, conical end.
    case holeBlindConical = 6
    /// Blind cylindrical hole, flat end.
    case holeBlindFlat = 7
    /// Blind cylindrical hole, flexible end.
    case holeBlindFlexible = 8
    /// Blind cylindrical hole, round end.
    case holeBlindRound = 9
    /// Cylindrical hole.
    case holeCylindrical = 10
    case padFlat = 11
    case padGeneral = 12
    case padRound = 13
    /// Annular pocket, planar floor.
    case pocketAnnularFlat = 14
    /// Annular pocket, rounded floor edges.
    case pocketAnnularRound = 15
    /// Closed pocket, planar floor.
    case pocketClosedFlat = 16
    /// Closed pocket, general floor.
    case pocketClosedGeneral = 17
    /// Closed pocket, rounded floor edges.
    case pocketClosedRound = 18
    /// Two-side-open pocket, planar floor.
    case pocketOpenBothFlat = 19
    /// Two-side-open pocket, general floor.
    case pocketOpenBothGeneral = 20
    /// Two-side-open pocket, rounded floor edges.
    case pocketOpenBothRound = 21
    /// One-side-open pocket, planar floor.
    case pocketOpenFlat = 22
    /// One-side-open pocket, general floor.
    case pocketOpenGeneral = 23
    /// One-side-open pocket, rounded floor edges.
    case pocketOpenRound = 24
    /// Open pocket without floor.
    case pocketOpenThrough = 25
    /// Through pocket.
    case pocketThrough = 26
    case ribFlat = 27
    case ribGeneral = 28
    case ribRound = 29
    /// Round (fillet-like) blend between two faces.
    case round = 30
    case slotAnnularRound = 31
    case slotClosedFlat = 32
    case slotClosedGeneral = 33
    case slotClosedRound = 34
    case slotCurvedClosedFlat = 35
    case slotCurvedClosedGeneral = 36
    case slotCurvedClosedRound = 37
    case slotCurvedOpenBothFlat = 38
    case slotCurvedOpenBothGeneral = 39
    case slotCurvedOpenBothRound = 40
    case slotCurvedOpenFlat = 41
    case slotCurvedOpenGeneral = 42
    case slotCurvedOpenRound = 43
    case slotOpenBothFlat = 44
    case slotOpenBothGeneral = 45
    case slotOpenBothRound = 46
    case slotOpenFlat = 47
    case slotOpenGeneral = 48
    case slotOpenRound = 49

    internal init(native value: cgl_topo_feature_kind_t) throws {
        guard let known = TopoFeatureKind(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_feature_kind_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_feature_kind_t {
        cgl_topo_feature_kind_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Outcome of one recognition request.
public enum TopoFeatureStatus: Int32 {
    /// Search finished; zero detections is a result.
    case completed = 0
    /// Search stopped early; detections found so far are kept.
    case incomplete = 1
    /// The solid or its structure cannot be searched.
    case invalidInput = 2
    /// The graph has no catalog to search with.
    case unavailable = 3

    internal init(native value: cgl_topo_feature_status_t) throws {
        guard let known = TopoFeatureStatus(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_feature_status_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_feature_status_t {
        cgl_topo_feature_status_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Boundary continuity of a filling constraint.
public enum TopoFillingContinuity: Int32 {
    /// Position continuity.
    case c0 = 0
    /// Tangency continuity.
    case g1 = 1
    /// Curvature continuity.
    case g2 = 2

    internal init(native value: cgl_topo_filling_continuity_t) throws {
        guard let known = TopoFillingContinuity(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_filling_continuity_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_filling_continuity_t {
        cgl_topo_filling_continuity_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Issue found on an edge after its fusion was committed.
public enum TopoFusePostCommitIssue: Int32 {
    /// Curve and face curves disagree in parameter.
    case sameParameter = 0
    /// Structural audit failed.
    case structuralValidation = 1
    /// Edge tolerance exceeds the fusion tolerance.
    case toleranceExceeded = 2
    /// Tolerance is sampled, not a complete maximum; a note rather than a failure.
    case toleranceEstimated = 3

    internal init(native value: cgl_topo_fuse_post_commit_issue_t) throws {
        guard let known = TopoFusePostCommitIssue(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_fuse_post_commit_issue_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_fuse_post_commit_issue_t {
        cgl_topo_fuse_post_commit_issue_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Why a candidate edge chain was left unfused.
public enum TopoFuseRejectionReason: Int32 {
    /// Excluded by the include or avoid selection.
    case filtered = 0
    /// The edges do not share one curve support.
    case support = 1
    /// The fused 3D curve could not be built.
    case curveConstruction = 2
    /// A fused face curve could not be built.
    case pcurveConstruction = 3
    /// The fused boundary run could not be built.
    case coedgeRunConstruction = 4
    /// The fused edge tolerance could not be measured.
    case toleranceMeasurement = 5
    /// The graph edit was refused.
    case transaction = 6

    internal init(native value: cgl_topo_fuse_rejection_reason_t) throws {
        guard let known = TopoFuseRejectionReason(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_fuse_rejection_reason_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_fuse_rejection_reason_t {
        cgl_topo_fuse_rejection_reason_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Geometry representation used by a distance query.
public enum TopoGeometrySource: Int32 {
    /// Native geometry, falling back to graph mesh data.
    case preferExact = 0
    /// Native curves and surfaces only.
    case exact = 1
    /// Graph-owned polygons and triangulations only.
    case mesh = 2
    /// Mesh data, falling back to native geometry.
    case preferMesh = 3

    internal init(native value: cgl_topo_geometry_source_t) throws {
        guard let known = TopoGeometrySource(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_geometry_source_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_geometry_source_t {
        cgl_topo_geometry_source_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Hidden-line removal algorithm used by cgl_topo_make_hlr_projection_tds.
public enum TopoHlrMode: Int32 {
    /// Exact B-rep hidden-line removal.
    case brep = 0
    /// Polygonal (mesh-based) hidden-line removal.
    case poly = 1

    internal init(native value: cgl_topo_hlr_mode_t) throws {
        guard let known = TopoHlrMode(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_hlr_mode_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_hlr_mode_t {
        cgl_topo_hlr_mode_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Visibility of one edge span.
public enum TopoHlrVisibility: Int32 {
    /// No face hides the span.
    case visible = 0
    /// At least one face in front hides the span.
    case hidden = 1

    internal init(native value: cgl_topo_hlr_visibility_t) throws {
        guard let known = TopoHlrVisibility(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_hlr_visibility_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_hlr_visibility_t {
        cgl_topo_hlr_visibility_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Storage representation of one direct topology link.
public enum TopoLinkKind: Int32 {
    /// Root visit; no incoming topology link.
    case none = 0
    /// Parent owns the returned reference ID.
    case reference = 1
    /// Link has no separate reference record.
    case structural = 2
    case slot = 3

    internal init(native value: cgl_topo_link_kind_t) throws {
        guard let known = TopoLinkKind(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_link_kind_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_link_kind_t {
        cgl_topo_link_kind_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Point classification result for graph topology.
public enum TopoPointClass: Int32 {
    /// Point is inside the target.
    case `in` = 0
    /// Point is outside the target.
    case out = 1
    /// Point lies on the target boundary.
    case on = 2
    /// Classification failed or is undefined.
    case unknown = 3

    internal init(native value: cgl_topo_point_class_t) throws {
        guard let known = TopoPointClass(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_point_class_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_point_class_t {
        cgl_topo_point_class_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Kind of the entity carrying a closest support.
public enum TopoSupportKind: Int32 {
    case vertex = 0
    case edge = 1
    case face = 2
    /// Interior point proving a solid-volume intersection.
    case solid = 3

    internal init(native value: cgl_topo_support_kind_t) throws {
        guard let known = TopoSupportKind(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_support_kind_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_support_kind_t {
        cgl_topo_support_kind_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Geometry representation that produced a closest support.
public enum TopoSupportSource: Int32 {
    case exact = 0
    case mesh = 1

    internal init(native value: cgl_topo_support_source_t) throws {
        guard let known = TopoSupportSource(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_support_source_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_support_source_t {
        cgl_topo_support_source_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Join style for planar wire offsets.
public enum TopoWireOffset2dJoin: Int32 {
    /// Insert circular arcs at sharp corners.
    case arc = 0
    /// Use tangent-continuous joins.
    case tangent = 1
    /// Extend adjacent edges until they intersect.
    case intersection = 2

    internal init(native value: cgl_topo_wire_offset_2d_join_t) throws {
        guard let known = TopoWireOffset2dJoin(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_topo_wire_offset_2d_join_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_topo_wire_offset_2d_join_t {
        cgl_topo_wire_offset_2d_join_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Document length-unit state. Unknown and mixed states have scale zero.
public enum UnitState: Int32 {
    /// No common length unit is known.
    case unknown = 0
    /// One known length scale applies to the graph.
    case known = 1
    /// Definitions have different or unknown length units.
    case mixed = 2

    internal init(native value: cgl_unit_state_t) throws {
        guard let known = UnitState(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_unit_state_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_unit_state_t {
        cgl_unit_state_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Display mode used for graph presentables.
public enum VizDisplayMode: Int32 {
    /// Wireframe display.
    case wireframe = 0
    /// Shaded display without B-Rep edges.
    case shaded = 1
    /// Shaded display with B-Rep edges.
    case shadedWithEdges = 10
    /// Mesh-debug display mode.
    case meshDebug = 11

    internal init(native value: cgl_viz_display_mode_t) throws {
        guard let known = VizDisplayMode(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_viz_display_mode_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_viz_display_mode_t {
        cgl_viz_display_mode_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Selection change applied by cgl_viz_view_pick().
public enum VizPickAction: Int32 {
    /// Report the hit and leave the selection unchanged.
    case detect = 0
    /// Replace the selection with the hit.
    case replace = 1
    /// Add the hit to the selection.
    case add = 2
    /// Add the hit, or remove it when already selected.
    case toggle = 3

    internal init(native value: cgl_viz_pick_action_t) throws {
        guard let known = VizPickAction(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_viz_pick_action_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_viz_pick_action_t {
        cgl_viz_pick_action_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Result of resolving native PMI targets and solving a linear annotation layout.
public enum VizPmiLayoutState: Int32 {
    /// Contact and layout are determined.
    case done = 0
    /// Fewer than two target roles.
    case missingTarget = 1
    /// A role has multiple bindings.
    case multipleTargets = 2
    /// A bound target is no longer resolved.
    case unresolvedTarget = 3
    /// Target geometry is unsupported.
    case unsupportedTarget = 4
    /// Target geometry is invalid.
    case invalidGeometry = 5
    /// Several equally valid layouts exist.
    case ambiguous = 6
    /// Contacts do not determine a direction.
    case coincident = 7
    /// Authored geometry conflicts with contacts.
    case conflicting = 8

    internal init(native value: cgl_viz_pmi_layout_state_t) throws {
        guard let known = VizPmiLayoutState(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_viz_pmi_layout_state_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_viz_pmi_layout_state_t {
        cgl_viz_pmi_layout_state_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Policy choosing between semantic PMI geometry and stored graphical presentations.
public enum VizPmiSourcePolicy: Int32 {
    /// Authored presentation when present, else semantic.
    case automatic = 0
    /// Use semantic geometry when supported.
    case preferSemantic = 1
    /// Stored graphics when valid, else semantic.
    case preferStored = 2
    /// Never use stored graphics.
    case semanticOnly = 3
    /// Never generate semantic geometry.
    case storedOnly = 4

    internal init(native value: cgl_viz_pmi_source_policy_t) throws {
        guard let known = VizPmiSourcePolicy(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_viz_pmi_source_policy_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_viz_pmi_source_policy_t {
        cgl_viz_pmi_source_policy_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Camera projection mode for a viz view.
public enum VizProjection: Int32 {
    /// Parallel orthographic projection.
    case orthographic = 0
    /// Perspective projection.
    case perspective = 1

    internal init(native value: cgl_viz_projection_t) throws {
        guard let known = VizProjection(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_viz_projection_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_viz_projection_t {
        cgl_viz_projection_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Graph-native selection mode.
public enum VizSelectionMode: Int32 {
    /// Select the whole presentable.
    case whole = 0
    /// Select faces.
    case face = 1
    /// Select edges.
    case edge = 2
    /// Select vertices.
    case vertex = 3
    /// Select wires.
    case wire = 4
    /// Select shells.
    case shell = 5
    /// Select solids.
    case solid = 6
    /// Select coedges.
    case coedge = 7
    /// Select product nodes.
    case product = 8
    /// Select compounds.
    case compound = 9
    /// Select compsolids.
    case compsolid = 10

    internal init(native value: cgl_viz_selection_mode_t) throws {
        guard let known = VizSelectionMode(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_viz_selection_mode_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_viz_selection_mode_t {
        cgl_viz_selection_mode_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Surface shading model for a graph presentable.
public enum VizShadingModel: Int32 {
    /// Smooth Phong shading.
    case phong = 0
    /// Faceted Phong shading.
    case phongFacet = 1
    /// Smooth metallic-roughness PBR shading.
    case pbr = 2
    /// Faceted metallic-roughness PBR shading.
    case pbrFacet = 3

    internal init(native value: cgl_viz_shading_model_t) throws {
        guard let known = VizShadingModel(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_viz_shading_model_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_viz_shading_model_t {
        cgl_viz_shading_model_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Standard camera orientation.
public enum VizStandardView: Int32 {
    /// Front view.
    case front = 0
    /// Back view.
    case back = 1
    /// Left view.
    case left = 2
    /// Right view.
    case right = 3
    /// Top view.
    case top = 4
    /// Bottom view.
    case bottom = 5
    /// Isometric view.
    case iso = 6

    internal init(native value: cgl_viz_standard_view_t) throws {
        guard let known = VizStandardView(rawValue: Int32(truncatingIfNeeded: value.rawValue)) else {
            throw CglError.unknownValue("cgl_viz_standard_view_t", Int64(truncatingIfNeeded: value.rawValue))
        }
        self = known
    }

    internal var native: cgl_viz_standard_view_t {
        cgl_viz_standard_view_t(rawValue: .init(truncatingIfNeeded: rawValue))
    }
}

/// Set of `NodeKind` values for a native bit mask.
public struct NodeKindSet: OptionSet, Hashable {
    public let rawValue: UInt64

    public init(rawValue: UInt64) {
        self.rawValue = rawValue
    }

    public static let solid = NodeKindSet(rawValue: 1 << 0)
    public static let shell = NodeKindSet(rawValue: 1 << 1)
    public static let face = NodeKindSet(rawValue: 1 << 2)
    public static let wire = NodeKindSet(rawValue: 1 << 3)
    public static let edge = NodeKindSet(rawValue: 1 << 4)
    public static let vertex = NodeKindSet(rawValue: 1 << 5)
    public static let compound = NodeKindSet(rawValue: 1 << 6)
    public static let compsolid = NodeKindSet(rawValue: 1 << 7)
    public static let coedge = NodeKindSet(rawValue: 1 << 8)
    public static let loop = NodeKindSet(rawValue: 1 << 9)
    public static let product = NodeKindSet(rawValue: 1 << 10)
    public static let occurrence = NodeKindSet(rawValue: 1 << 11)
    public static let slot = NodeKindSet(rawValue: 1 << 12)
}

/// Set of `RefKind` values for a native bit mask.
public struct RefKindSet: OptionSet, Hashable {
    public let rawValue: UInt64

    public init(rawValue: UInt64) {
        self.rawValue = rawValue
    }

    public static let shell = RefKindSet(rawValue: 1 << 0)
    public static let face = RefKindSet(rawValue: 1 << 1)
    public static let edge = RefKindSet(rawValue: 1 << 2)
    public static let solid = RefKindSet(rawValue: 1 << 3)
    public static let child = RefKindSet(rawValue: 1 << 4)
    public static let occurrence = RefKindSet(rawValue: 1 << 5)
}

/// Set of `RelationKind` values for a native bit mask.
public struct RelationKindSet: OptionSet, Hashable {
    public let rawValue: UInt64

    public init(rawValue: UInt64) {
        self.rawValue = rawValue
    }

    public static let boundaryEdge = RelationKindSet(rawValue: 1 << 0)
    public static let adjacentFace = RelationKindSet(rawValue: 1 << 1)
    public static let boundaryLoop = RelationKindSet(rawValue: 1 << 2)
    public static let referencedBy = RelationKindSet(rawValue: 1 << 3)
    public static let incidentVertex = RelationKindSet(rawValue: 1 << 4)
    public static let loopCoedge = RelationKindSet(rawValue: 1 << 5)
    public static let wireEdge = RelationKindSet(rawValue: 1 << 6)
    public static let owningFace = RelationKindSet(rawValue: 1 << 7)
    public static let incidentEdge = RelationKindSet(rawValue: 1 << 8)
    public static let parentEdge = RelationKindSet(rawValue: 1 << 9)
    public static let seamPair = RelationKindSet(rawValue: 1 << 10)
}

/// Axis-aligned bounding box in 3D.
public struct Aabb3: Equatable {
    /// Lower corner (componentwise minimum).
    public var min: Point3
    /// Upper corner (componentwise maximum).
    public var max: Point3

    public init(min: Point3 = Point3(x: 0, y: 0, z: 0), max: Point3 = Point3(x: 0, y: 0, z: 0)) {
        self.min = min
        self.max = max
    }

    internal init(native _c: cgl_aabb3_t) {
        self.min = Point3(native: _c.min)
        self.max = Point3(native: _c.max)
    }

    internal var native: cgl_aabb3_t {
        var _c = cgl_aabb3_t()
        _c.min = min.native
        _c.max = max.native
        return _c
    }
}

/// 1-axis placement - a directed line (STEP entity AXIS1_PLACEMENT).
public struct Axis1Placement: Equatable {
    /// Origin of the axis.
    public var location: Point3
    /// Unit direction along the axis.
    public var direction: Direction3

    public init(location: Point3 = Point3(x: 0, y: 0, z: 0), direction: Direction3 = Direction3(x: 0.0, y: 0.0, z: 1.0)) {
        self.location = location
        self.direction = direction
    }

    internal init(native _c: cgl_axis1_placement_t) {
        self.location = Point3(native: _c.location)
        self.direction = Direction3(native: _c.direction)
    }

    internal var native: cgl_axis1_placement_t {
        var _c = cgl_axis1_placement_t()
        _c.location = location.native
        _c.direction = direction.native
        return _c
    }
}

/// 2D axis placement - an origin and a main (X) direction in the 2D plane.
public struct Axis2Placement2d: Equatable {
    /// Origin of the 2D frame.
    public var location: Point2
    /// Main axis direction.
    public var xDir: Direction2

    public init(location: Point2 = Point2(x: 0, y: 0), xDir: Direction2 = Direction2(x: 1.0, y: 0.0)) {
        self.location = location
        self.xDir = xDir
    }

    internal init(native _c: cgl_axis2_placement2d_t) {
        self.location = Point2(native: _c.location)
        self.xDir = Direction2(native: _c.x_dir)
    }

    internal var native: cgl_axis2_placement2d_t {
        var _c = cgl_axis2_placement2d_t()
        _c.location = location.native
        _c.x_dir = xDir.native
        return _c
    }
}

/// 2-axis placement - a right-handed coordinate frame (STEP entity AXIS2_PLACEMENT_3D).
public struct Axis2Placement: Equatable {
    /// Origin of the frame.
    public var location: Point3
    /// Main Z/normal direction.
    public var zDir: Direction3
    /// Reference X direction; must not be parallel to z_dir; orthogonalized against it.
    public var xDir: Direction3

    public init(location: Point3 = Point3(x: 0, y: 0, z: 0), zDir: Direction3 = Direction3(x: 0.0, y: 0.0, z: 1.0), xDir: Direction3 = Direction3(x: 1.0, y: 0.0, z: 0.0)) {
        self.location = location
        self.zDir = zDir
        self.xDir = xDir
    }

    internal init(native _c: cgl_axis2_placement_t) {
        self.location = Point3(native: _c.location)
        self.zDir = Direction3(native: _c.z_dir)
        self.xDir = Direction3(native: _c.x_dir)
    }

    internal var native: cgl_axis2_placement_t {
        var _c = cgl_axis2_placement_t()
        _c.location = location.native
        _c.z_dir = zDir.native
        _c.x_dir = xDir.native
        return _c
    }
}

/// 3-axis placement - a general coordinate frame with all three axes stored explicitly (no derivation). Use this when the consumer needs to round-trip an arbitrary, possibly left-handed, frame.
public struct Axis3Placement: Equatable {
    /// Origin of the frame.
    public var location: Point3
    /// X axis direction.
    public var xDir: Direction3
    /// Y axis direction.
    public var yDir: Direction3
    /// Z axis direction.
    public var zDir: Direction3

    public init(location: Point3 = Point3(x: 0, y: 0, z: 0), xDir: Direction3 = Direction3(x: 1.0, y: 0.0, z: 0.0), yDir: Direction3 = Direction3(x: 0.0, y: 1.0, z: 0.0), zDir: Direction3 = Direction3(x: 0.0, y: 0.0, z: 1.0)) {
        self.location = location
        self.xDir = xDir
        self.yDir = yDir
        self.zDir = zDir
    }

    internal init(native _c: cgl_axis3_placement_t) {
        self.location = Point3(native: _c.location)
        self.xDir = Direction3(native: _c.x_dir)
        self.yDir = Direction3(native: _c.y_dir)
        self.zDir = Direction3(native: _c.z_dir)
    }

    internal var native: cgl_axis3_placement_t {
        var _c = cgl_axis3_placement_t()
        _c.location = location.native
        _c.x_dir = xDir.native
        _c.y_dir = yDir.native
        _c.z_dir = zDir.native
        return _c
    }
}

/// Tunable parameters shared by all five boolean operations.
public struct BoolOptions: Equatable {
    /// Additional fuzzy tolerance in model units; finite and >= 0; 0 adds none.
    public var fuzzyValue: Double
    /// Must be 0 (off) or 1 (on).
    public var runParallel: Int32
    /// Must be 0 (off) or 1 (on); 1 simplifies the result topology.
    public var simplifyResult: Int32
    /// Angular tolerance in radians; finite and > 0; ignored when simplify_result is 0. Default 1.0e-2.
    public var simplifyAngularTolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_bool_options_t()
        cgl_bool_options_init(&_c)
        self.init(native: _c)
    }

    public init(fuzzyValue: Double, runParallel: Int32, simplifyResult: Int32, simplifyAngularTolerance: Double) {
        self.fuzzyValue = fuzzyValue
        self.runParallel = runParallel
        self.simplifyResult = simplifyResult
        self.simplifyAngularTolerance = simplifyAngularTolerance
    }

    internal init(native _c: cgl_bool_options_t) {
        self.fuzzyValue = _c.fuzzy_value
        self.runParallel = _c.run_parallel
        self.simplifyResult = _c.simplify_result
        self.simplifyAngularTolerance = _c.simplify_angular_tolerance
    }

    internal var native: cgl_bool_options_t {
        var _c = cgl_bool_options_t()
        cgl_bool_options_init(&_c)
        _c.fuzzy_value = fuzzyValue
        _c.run_parallel = runParallel
        _c.simplify_result = simplifyResult
        _c.simplify_angular_tolerance = simplifyAngularTolerance
        return _c
    }
}

/// Copied values for a coedge's scalar state.
public struct CoedgeView: Equatable {
    /// Underlying edge node id.
    public var edgeOf: NodeId
    /// Parent face node id.
    public var faceOf: NodeId
    /// Owning loop node ID.
    public var loopOf: NodeId
    /// Coedge orientation.
    public var orientation: Orientation
    /// Parameter range minimum.
    public var tMin: Double
    /// Parameter range maximum.
    public var tMax: Double
    /// UV point at the edge start.
    public var uvStart: Point2
    /// UV point at the edge end.
    public var uvEnd: Point2
    /// True if the coedge is a seam pair member.
    public var isSeam: Bool
    /// True if reversed relative to its edge.
    public var isReversed: Bool
    /// True if a 2D curve in the parent face's parameter space is attached.
    public var hasPcurve: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_coedge_view_t()
        cgl_coedge_view_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(edgeOf: NodeId, faceOf: NodeId, loopOf: NodeId, orientation: Orientation, tMin: Double, tMax: Double, uvStart: Point2, uvEnd: Point2, isSeam: Bool, isReversed: Bool, hasPcurve: Bool) {
        self.edgeOf = edgeOf
        self.faceOf = faceOf
        self.loopOf = loopOf
        self.orientation = orientation
        self.tMin = tMin
        self.tMax = tMax
        self.uvStart = uvStart
        self.uvEnd = uvEnd
        self.isSeam = isSeam
        self.isReversed = isReversed
        self.hasPcurve = hasPcurve
    }

    internal init(native _c: cgl_coedge_view_t) throws {
        self.edgeOf = try NodeId(native: _c.edge_of)
        self.faceOf = try NodeId(native: _c.face_of)
        self.loopOf = try NodeId(native: _c.loop_of)
        self.orientation = try Orientation(native: _c.orientation)
        self.tMin = _c.t_min
        self.tMax = _c.t_max
        self.uvStart = Point2(native: _c.uv_start)
        self.uvEnd = Point2(native: _c.uv_end)
        self.isSeam = (_c.is_seam != 0)
        self.isReversed = (_c.is_reversed != 0)
        self.hasPcurve = (_c.has_pcurve != 0)
    }

    internal var native: cgl_coedge_view_t {
        var _c = cgl_coedge_view_t()
        cgl_coedge_view_init(&_c)
        _c.edge_of = edgeOf.native
        _c.face_of = faceOf.native
        _c.loop_of = loopOf.native
        _c.orientation = orientation.native
        _c.t_min = tMin
        _c.t_max = tMax
        _c.uv_start = uvStart.native
        _c.uv_end = uvEnd.native
        _c.is_seam = (isSeam ? 1 : 0)
        _c.is_reversed = (isReversed ? 1 : 0)
        _c.has_pcurve = (hasPcurve ? 1 : 0)
        return _c
    }
}

/// RGBA color value for use with graph annotation functions.
public struct ColorRgba: Equatable {
    /// Red channel, [0.0f, 1.0f].
    public var r: Float
    /// Green channel, [0.0f, 1.0f].
    public var g: Float
    /// Blue channel, [0.0f, 1.0f].
    public var b: Float
    /// Alpha channel, [0.0f, 1.0f].
    public var a: Float

    public init(r: Float = 0.0, g: Float = 0.0, b: Float = 0.0, a: Float = 1.0) {
        self.r = r
        self.g = g
        self.b = b
        self.a = a
    }

    internal init(native _c: cgl_color_rgba_t) {
        self.r = _c.r
        self.g = _c.g
        self.b = _c.b
        self.a = _c.a
    }

    internal var native: cgl_color_rgba_t {
        var _c = cgl_color_rgba_t()
        _c.r = r
        _c.g = g
        _c.b = b
        _c.a = a
        return _c
    }
}

/// Copied values for a compound's scalar state.
public struct CompoundView: Equatable {
    /// Number of child entries in the compound.
    public var childCount: Int

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_compound_view_t()
        cgl_compound_view_init(&_c)
        self.init(native: _c)
    }

    public init(childCount: Int) {
        self.childCount = childCount
    }

    internal init(native _c: cgl_compound_view_t) {
        self.childCount = _c.child_count
    }

    internal var native: cgl_compound_view_t {
        var _c = cgl_compound_view_t()
        cgl_compound_view_init(&_c)
        _c.child_count = childCount
        return _c
    }
}

/// Versioned create-info struct for 2D Bezier curve construction.
public struct Curve2dBezierCreateInfo: Equatable {
    public var poles: [Point2]
    public var weights: [Double]

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve2d_bezier_create_info_t()
        cgl_curve2d_bezier_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(poles: [Point2], weights: [Double]) {
        self.poles = poles
        self.weights = weights
    }

    internal init(native _c: cgl_curve2d_bezier_create_info_t) {
        self.poles = cglArray(_c.poles, count: Int(_c.pole_count)).map { Point2(native: $0) }
        self.weights = cglArray(_c.weights, count: Int(_c.pole_count))
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_curve2d_bezier_create_info_t {
        var _c = cgl_curve2d_bezier_create_info_t()
        cgl_curve2d_bezier_create_info_init(&_c)
        _c.pole_count = Int(truncatingIfNeeded: max(0, poles.count - 0))
        _c.poles = arena.copy(poles.map { $0.native })
        _c.weights = arena.copy(weights)
        arena.expect(weights.isEmpty || max(0, weights.count - 0) == max(0, poles.count - 0) * 1, "weights does not match poles")
        return _c
    }
}

/// Complete fixed-size description of a 2D Bezier curve definition.
public struct Curve2dBezier: Equatable {
    /// Polynomial degree.
    public var degree: Int32
    /// Geometric property: 0 for polynomial, 1 for rational.
    public var isRational: Bool
    /// True when a weights array is stored (even if all equal); 0 for implicit unit weights.
    public var hasWeights: Bool
    /// Number of poles and, when has_weights is 1, weights.
    public var poleCount: Int

    public init(degree: Int32 = 0, isRational: Bool = false, hasWeights: Bool = false, poleCount: Int = 0) {
        self.degree = degree
        self.isRational = isRational
        self.hasWeights = hasWeights
        self.poleCount = poleCount
    }

    internal init(native _c: cgl_curve2d_bezier_t) {
        self.degree = _c.degree
        self.isRational = (_c.is_rational != 0)
        self.hasWeights = (_c.has_weights != 0)
        self.poleCount = _c.pole_count
    }

    internal var native: cgl_curve2d_bezier_t {
        var _c = cgl_curve2d_bezier_t()
        _c.degree = degree
        _c.is_rational = (isRational ? 1 : 0)
        _c.has_weights = (hasWeights ? 1 : 0)
        _c.pole_count = poleCount
        return _c
    }
}

/// Versioned create-info for fixed-radius 2D blend arcs tangent to two curves.
public struct Curve2dBlendArcInfo: Equatable {
    /// First tangent curve id.
    public var curveA: Curve2dId
    /// Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    public var qualifierA: Curve2dTangencyQualifier
    /// Second tangent curve id.
    public var curveB: Curve2dId
    /// Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    public var qualifierB: Curve2dTangencyQualifier
    /// Fixed solution-circle radius; must be > 0.
    public var radius: Double
    /// 0 or 1; 1 chooses the longer arc. Other values return CGL_INVALID_ARGUMENT.
    public var longArc: Bool
    /// Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve2d_blend_arc_info_t()
        cgl_curve2d_blend_arc_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(curveA: Curve2dId, qualifierA: Curve2dTangencyQualifier, curveB: Curve2dId, qualifierB: Curve2dTangencyQualifier, radius: Double, longArc: Bool, tolerance: Double) {
        self.curveA = curveA
        self.qualifierA = qualifierA
        self.curveB = curveB
        self.qualifierB = qualifierB
        self.radius = radius
        self.longArc = longArc
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_curve2d_blend_arc_info_t) throws {
        self.curveA = Curve2dId(native: _c.curve_a)
        self.qualifierA = try Curve2dTangencyQualifier(native: _c.qualifier_a)
        self.curveB = Curve2dId(native: _c.curve_b)
        self.qualifierB = try Curve2dTangencyQualifier(native: _c.qualifier_b)
        self.radius = _c.radius
        self.longArc = (_c.long_arc != 0)
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_curve2d_blend_arc_info_t {
        var _c = cgl_curve2d_blend_arc_info_t()
        cgl_curve2d_blend_arc_info_init(&_c)
        _c.curve_a = curveA.native
        _c.qualifier_a = qualifierA.native
        _c.curve_b = curveB.native
        _c.qualifier_b = qualifierB.native
        _c.radius = radius
        _c.long_arc = (longArc ? 1 : 0)
        _c.tolerance = tolerance
        return _c
    }
}

/// Fixed POD candidate representing a trimmed 2D circular arc.
public struct Curve2dBlendArc: Equatable {
    /// Underlying 2D circle (center, X direction, radius).
    public var circle: Geom2dCircle
    /// Start parameter on circle, in radians.
    public var uFirst: Double
    /// End parameter on circle, in radians; must exceed u_first.
    public var uLast: Double
    /// 1 for counter-clockwise (direct) circle orientation, 0 for clockwise.
    public var sense: Int32

    public init(circle: Geom2dCircle = Geom2dCircle(position: Axis2Placement2d(location: Point2(x: 0, y: 0), xDir: Direction2(x: 1.0, y: 0.0)), radius: 1.0), uFirst: Double = 0.0, uLast: Double = 6.283185307179586, sense: Int32 = 1) {
        self.circle = circle
        self.uFirst = uFirst
        self.uLast = uLast
        self.sense = sense
    }

    internal init(native _c: cgl_curve2d_blend_arc_t) {
        self.circle = Geom2dCircle(native: _c.circle)
        self.uFirst = _c.u_first
        self.uLast = _c.u_last
        self.sense = _c.sense
    }

    internal var native: cgl_curve2d_blend_arc_t {
        var _c = cgl_curve2d_blend_arc_t()
        _c.circle = circle.native
        _c.u_first = uFirst
        _c.u_last = uLast
        _c.sense = sense
        return _c
    }
}

/// Versioned create-info struct for 2D B-spline curve construction.
public struct Curve2dBsplineCreateInfo: Equatable {
    public var poles: [Point2]
    public var weights: [Double]
    public var knots: [Double]
    public var multiplicities: [Int32]
    /// Polynomial degree; default 0, must be >= 1.
    public var degree: Int32
    /// 0 or 1; default false.
    public var isPeriodic: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve2d_bspline_create_info_t()
        cgl_curve2d_bspline_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(poles: [Point2], weights: [Double], knots: [Double], multiplicities: [Int32], degree: Int32, isPeriodic: Bool) {
        self.poles = poles
        self.weights = weights
        self.knots = knots
        self.multiplicities = multiplicities
        self.degree = degree
        self.isPeriodic = isPeriodic
    }

    internal init(native _c: cgl_curve2d_bspline_create_info_t) {
        self.poles = cglArray(_c.poles, count: Int(_c.pole_count)).map { Point2(native: $0) }
        self.weights = cglArray(_c.weights, count: Int(_c.pole_count))
        self.knots = cglArray(_c.knots, count: Int(_c.knot_count))
        self.multiplicities = cglArray(_c.multiplicities, count: Int(_c.knot_count))
        self.degree = _c.degree
        self.isPeriodic = (_c.is_periodic != 0)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_curve2d_bspline_create_info_t {
        var _c = cgl_curve2d_bspline_create_info_t()
        cgl_curve2d_bspline_create_info_init(&_c)
        _c.pole_count = Int(truncatingIfNeeded: max(0, poles.count - 0))
        _c.knot_count = Int(truncatingIfNeeded: max(0, knots.count - 0))
        _c.poles = arena.copy(poles.map { $0.native })
        _c.weights = arena.copy(weights)
        _c.knots = arena.copy(knots)
        _c.multiplicities = arena.copy(multiplicities)
        _c.degree = degree
        _c.is_periodic = (isPeriodic ? 1 : 0)
        arena.expect(weights.isEmpty || max(0, weights.count - 0) == max(0, poles.count - 0) * 1, "weights does not match poles")
        arena.expect(max(0, multiplicities.count - 0) == max(0, knots.count - 0) * 1, "multiplicities does not match knots")
        return _c
    }
}

/// Complete fixed-size description of a 2D B-spline curve definition.
public struct Curve2dBspline: Equatable {
    /// Polynomial degree.
    public var degree: Int32
    /// Geometric property: 0 for polynomial, 1 for rational.
    public var isRational: Bool
    /// 0 for non-periodic, 1 for periodic.
    public var isPeriodic: Bool
    /// Number of poles and, when rational, weights.
    public var poleCount: Int
    /// Number of distinct knots and multiplicities.
    public var knotCount: Int

    public init(degree: Int32 = 0, isRational: Bool = false, isPeriodic: Bool = false, poleCount: Int = 0, knotCount: Int = 0) {
        self.degree = degree
        self.isRational = isRational
        self.isPeriodic = isPeriodic
        self.poleCount = poleCount
        self.knotCount = knotCount
    }

    internal init(native _c: cgl_curve2d_bspline_t) {
        self.degree = _c.degree
        self.isRational = (_c.is_rational != 0)
        self.isPeriodic = (_c.is_periodic != 0)
        self.poleCount = _c.pole_count
        self.knotCount = _c.knot_count
    }

    internal var native: cgl_curve2d_bspline_t {
        var _c = cgl_curve2d_bspline_t()
        _c.degree = degree
        _c.is_rational = (isRational ? 1 : 0)
        _c.is_periodic = (isPeriodic ? 1 : 0)
        _c.pole_count = poleCount
        _c.knot_count = knotCount
        return _c
    }
}

/// Versioned create-info for 2D circles tangent to two curves with center on a curve.
public struct Curve2dCircleTangentCenterOnCurveInfo: Equatable {
    /// First tangent curve id.
    public var curveA: Curve2dId
    /// Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    public var qualifierA: Curve2dTangencyQualifier
    /// Second tangent curve id.
    public var curveB: Curve2dId
    /// Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    public var qualifierB: Curve2dTangencyQualifier
    /// Curve carrying solution centers; must be a valid active 2D-curve ID.
    public var centerCurve: Curve2dId
    /// Starting parameter on curve_a for the iterative solver.
    public var initialParameterA: Double
    /// Starting parameter on curve_b for the iterative solver.
    public var initialParameterB: Double
    /// Starting parameter on center_curve for the iterative solver.
    public var initialParameterCenter: Double
    /// Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve2d_circle_tangent_center_on_curve_info_t()
        cgl_curve2d_circle_tangent_center_on_curve_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(curveA: Curve2dId, qualifierA: Curve2dTangencyQualifier, curveB: Curve2dId, qualifierB: Curve2dTangencyQualifier, centerCurve: Curve2dId, initialParameterA: Double, initialParameterB: Double, initialParameterCenter: Double, tolerance: Double) {
        self.curveA = curveA
        self.qualifierA = qualifierA
        self.curveB = curveB
        self.qualifierB = qualifierB
        self.centerCurve = centerCurve
        self.initialParameterA = initialParameterA
        self.initialParameterB = initialParameterB
        self.initialParameterCenter = initialParameterCenter
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_curve2d_circle_tangent_center_on_curve_info_t) throws {
        self.curveA = Curve2dId(native: _c.curve_a)
        self.qualifierA = try Curve2dTangencyQualifier(native: _c.qualifier_a)
        self.curveB = Curve2dId(native: _c.curve_b)
        self.qualifierB = try Curve2dTangencyQualifier(native: _c.qualifier_b)
        self.centerCurve = Curve2dId(native: _c.center_curve)
        self.initialParameterA = _c.initial_parameter_a
        self.initialParameterB = _c.initial_parameter_b
        self.initialParameterCenter = _c.initial_parameter_center
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_curve2d_circle_tangent_center_on_curve_info_t {
        var _c = cgl_curve2d_circle_tangent_center_on_curve_info_t()
        cgl_curve2d_circle_tangent_center_on_curve_info_init(&_c)
        _c.curve_a = curveA.native
        _c.qualifier_a = qualifierA.native
        _c.curve_b = curveB.native
        _c.qualifier_b = qualifierB.native
        _c.center_curve = centerCurve.native
        _c.initial_parameter_a = initialParameterA
        _c.initial_parameter_b = initialParameterB
        _c.initial_parameter_center = initialParameterCenter
        _c.tolerance = tolerance
        return _c
    }
}

/// Versioned create-info for 2D circles tangent to a curve with fixed center.
public struct Curve2dCircleTangentFixedCenterInfo: Equatable {
    /// Tangent curve id.
    public var curve: Curve2dId
    /// Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    public var qualifier: Curve2dTangencyQualifier
    /// Fixed center of the resulting circle.
    public var center: Point2
    /// Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve2d_circle_tangent_fixed_center_info_t()
        cgl_curve2d_circle_tangent_fixed_center_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(curve: Curve2dId, qualifier: Curve2dTangencyQualifier, center: Point2, tolerance: Double) {
        self.curve = curve
        self.qualifier = qualifier
        self.center = center
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_curve2d_circle_tangent_fixed_center_info_t) throws {
        self.curve = Curve2dId(native: _c.curve)
        self.qualifier = try Curve2dTangencyQualifier(native: _c.qualifier)
        self.center = Point2(native: _c.center)
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_curve2d_circle_tangent_fixed_center_info_t {
        var _c = cgl_curve2d_circle_tangent_fixed_center_info_t()
        cgl_curve2d_circle_tangent_fixed_center_info_init(&_c)
        _c.curve = curve.native
        _c.qualifier = qualifier.native
        _c.center = center.native
        _c.tolerance = tolerance
        return _c
    }
}

/// Versioned create-info for 2D circles tangent to three curves.
public struct Curve2dCircleTangentToThreeInfo: Equatable {
    /// First tangent curve id.
    public var curveA: Curve2dId
    /// Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    public var qualifierA: Curve2dTangencyQualifier
    /// Second tangent curve id.
    public var curveB: Curve2dId
    /// Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    public var qualifierB: Curve2dTangencyQualifier
    /// Third tangent curve id.
    public var curveC: Curve2dId
    /// Tangency qualifier for curve_c; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    public var qualifierC: Curve2dTangencyQualifier
    /// Starting curve parameter for the iterative solver.
    public var initialParameterA: Double
    /// Starting curve parameter for the iterative solver.
    public var initialParameterB: Double
    /// Starting curve parameter for the iterative solver.
    public var initialParameterC: Double
    /// Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve2d_circle_tangent_to_three_info_t()
        cgl_curve2d_circle_tangent_to_three_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(curveA: Curve2dId, qualifierA: Curve2dTangencyQualifier, curveB: Curve2dId, qualifierB: Curve2dTangencyQualifier, curveC: Curve2dId, qualifierC: Curve2dTangencyQualifier, initialParameterA: Double, initialParameterB: Double, initialParameterC: Double, tolerance: Double) {
        self.curveA = curveA
        self.qualifierA = qualifierA
        self.curveB = curveB
        self.qualifierB = qualifierB
        self.curveC = curveC
        self.qualifierC = qualifierC
        self.initialParameterA = initialParameterA
        self.initialParameterB = initialParameterB
        self.initialParameterC = initialParameterC
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_curve2d_circle_tangent_to_three_info_t) throws {
        self.curveA = Curve2dId(native: _c.curve_a)
        self.qualifierA = try Curve2dTangencyQualifier(native: _c.qualifier_a)
        self.curveB = Curve2dId(native: _c.curve_b)
        self.qualifierB = try Curve2dTangencyQualifier(native: _c.qualifier_b)
        self.curveC = Curve2dId(native: _c.curve_c)
        self.qualifierC = try Curve2dTangencyQualifier(native: _c.qualifier_c)
        self.initialParameterA = _c.initial_parameter_a
        self.initialParameterB = _c.initial_parameter_b
        self.initialParameterC = _c.initial_parameter_c
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_curve2d_circle_tangent_to_three_info_t {
        var _c = cgl_curve2d_circle_tangent_to_three_info_t()
        cgl_curve2d_circle_tangent_to_three_info_init(&_c)
        _c.curve_a = curveA.native
        _c.qualifier_a = qualifierA.native
        _c.curve_b = curveB.native
        _c.qualifier_b = qualifierB.native
        _c.curve_c = curveC.native
        _c.qualifier_c = qualifierC.native
        _c.initial_parameter_a = initialParameterA
        _c.initial_parameter_b = initialParameterB
        _c.initial_parameter_c = initialParameterC
        _c.tolerance = tolerance
        return _c
    }
}

/// Versioned create-info for fixed-radius 2D circles tangent to two curves.
public struct Curve2dCircleTangentToTwoRadiusInfo: Equatable {
    /// First tangent curve id.
    public var curveA: Curve2dId
    /// Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    public var qualifierA: Curve2dTangencyQualifier
    /// Second tangent curve id.
    public var curveB: Curve2dId
    /// Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    public var qualifierB: Curve2dTangencyQualifier
    /// Fixed solution-circle radius; must be > 0.
    public var radius: Double
    /// Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve2d_circle_tangent_to_two_radius_info_t()
        cgl_curve2d_circle_tangent_to_two_radius_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(curveA: Curve2dId, qualifierA: Curve2dTangencyQualifier, curveB: Curve2dId, qualifierB: Curve2dTangencyQualifier, radius: Double, tolerance: Double) {
        self.curveA = curveA
        self.qualifierA = qualifierA
        self.curveB = curveB
        self.qualifierB = qualifierB
        self.radius = radius
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_curve2d_circle_tangent_to_two_radius_info_t) throws {
        self.curveA = Curve2dId(native: _c.curve_a)
        self.qualifierA = try Curve2dTangencyQualifier(native: _c.qualifier_a)
        self.curveB = Curve2dId(native: _c.curve_b)
        self.qualifierB = try Curve2dTangencyQualifier(native: _c.qualifier_b)
        self.radius = _c.radius
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_curve2d_circle_tangent_to_two_radius_info_t {
        var _c = cgl_curve2d_circle_tangent_to_two_radius_info_t()
        cgl_curve2d_circle_tangent_to_two_radius_info_init(&_c)
        _c.curve_a = curveA.native
        _c.qualifier_a = qualifierA.native
        _c.curve_b = curveB.native
        _c.qualifier_b = qualifierB.native
        _c.radius = radius
        _c.tolerance = tolerance
        return _c
    }
}

/// Point and first derivative returned by 2D-curve D1 evaluation.
public struct Curve2dD1Result: Equatable {
    /// Point on the curve.
    public var point: Point2
    /// First derivative with respect to the curve parameter.
    public var d1: Vector2

    public init(point: Point2 = Point2(x: 0, y: 0), d1: Vector2 = Vector2(x: 0, y: 0)) {
        self.point = point
        self.d1 = d1
    }

    internal init(native _c: cgl_curve2d_d1_result_t) {
        self.point = Point2(native: _c.point)
        self.d1 = Vector2(native: _c.d1)
    }

    internal var native: cgl_curve2d_d1_result_t {
        var _c = cgl_curve2d_d1_result_t()
        _c.point = point.native
        _c.d1 = d1.native
        return _c
    }
}

/// Point, first derivative, and second derivative from 2D-curve D2 evaluation.
public struct Curve2dD2Result: Equatable {
    /// Point on the curve.
    public var point: Point2
    /// First derivative with respect to the curve parameter.
    public var d1: Vector2
    /// Second derivative with respect to the curve parameter.
    public var d2: Vector2

    public init(point: Point2 = Point2(x: 0, y: 0), d1: Vector2 = Vector2(x: 0, y: 0), d2: Vector2 = Vector2(x: 0, y: 0)) {
        self.point = point
        self.d1 = d1
        self.d2 = d2
    }

    internal init(native _c: cgl_curve2d_d2_result_t) {
        self.point = Point2(native: _c.point)
        self.d1 = Vector2(native: _c.d1)
        self.d2 = Vector2(native: _c.d2)
    }

    internal var native: cgl_curve2d_d2_result_t {
        var _c = cgl_curve2d_d2_result_t()
        _c.point = point.native
        _c.d1 = d1.native
        _c.d2 = d2.native
        return _c
    }
}

/// Graph-local identity of a standalone 2D curve.
public struct Curve2dId: Hashable {
    /// Dense graph-local 2D-curve index; UINT32_MAX is invalid.
    public var index: UInt32

    /// The invalid ID (`CGL_CURVE2D_ID_INVALID`).
    public static let invalid = Curve2dId(index: 4294967295)

    /// Whether this is not the invalid ID.
    public var isValid: Bool { index != 4294967295 }

    public init(index: UInt32) {
        self.index = index
    }

    internal init(native _c: cgl_curve2d_id_t) {
        self.index = _c.index
    }

    internal var native: cgl_curve2d_id_t {
        var _c = cgl_curve2d_id_t()
        _c.index = index
        return _c
    }
}

/// Versioned create-info for 2D lines tangent to a curve and passing through a point.
public struct Curve2dLineTangentThroughPointInfo: Equatable {
    /// Tangent curve id.
    public var curve: Curve2dId
    /// Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    public var qualifier: Curve2dTangencyQualifier
    /// Point the resulting line must pass through.
    public var point: Point2
    /// Angular tolerance for tangency, in radians; must be >= 0.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve2d_line_tangent_through_point_info_t()
        cgl_curve2d_line_tangent_through_point_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(curve: Curve2dId, qualifier: Curve2dTangencyQualifier, point: Point2, tolerance: Double) {
        self.curve = curve
        self.qualifier = qualifier
        self.point = point
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_curve2d_line_tangent_through_point_info_t) throws {
        self.curve = Curve2dId(native: _c.curve)
        self.qualifier = try Curve2dTangencyQualifier(native: _c.qualifier)
        self.point = Point2(native: _c.point)
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_curve2d_line_tangent_through_point_info_t {
        var _c = cgl_curve2d_line_tangent_through_point_info_t()
        cgl_curve2d_line_tangent_through_point_info_init(&_c)
        _c.curve = curve.native
        _c.qualifier = qualifier.native
        _c.point = point.native
        _c.tolerance = tolerance
        return _c
    }
}

/// Versioned create-info for 2D lines tangent to two curves.
public struct Curve2dLineTangentToTwoInfo: Equatable {
    /// First tangent curve id.
    public var curveA: Curve2dId
    /// Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    public var qualifierA: Curve2dTangencyQualifier
    /// Second tangent curve id.
    public var curveB: Curve2dId
    /// Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    public var qualifierB: Curve2dTangencyQualifier
    /// Angular tolerance for tangency, in radians; must be >= 0.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve2d_line_tangent_to_two_info_t()
        cgl_curve2d_line_tangent_to_two_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(curveA: Curve2dId, qualifierA: Curve2dTangencyQualifier, curveB: Curve2dId, qualifierB: Curve2dTangencyQualifier, tolerance: Double) {
        self.curveA = curveA
        self.qualifierA = qualifierA
        self.curveB = curveB
        self.qualifierB = qualifierB
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_curve2d_line_tangent_to_two_info_t) throws {
        self.curveA = Curve2dId(native: _c.curve_a)
        self.qualifierA = try Curve2dTangencyQualifier(native: _c.qualifier_a)
        self.curveB = Curve2dId(native: _c.curve_b)
        self.qualifierB = try Curve2dTangencyQualifier(native: _c.qualifier_b)
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_curve2d_line_tangent_to_two_info_t {
        var _c = cgl_curve2d_line_tangent_to_two_info_t()
        cgl_curve2d_line_tangent_to_two_info_init(&_c)
        _c.curve_a = curveA.native
        _c.qualifier_a = qualifierA.native
        _c.curve_b = curveB.native
        _c.qualifier_b = qualifierB.native
        _c.tolerance = tolerance
        return _c
    }
}

/// Versioned create-info for 2D lines tangent to a curve at a fixed angle to a line.
public struct Curve2dLineTangentWithAngleInfo: Equatable {
    /// Tangent curve id.
    public var curve: Curve2dId
    /// Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
    public var qualifier: Curve2dTangencyQualifier
    /// Reference 2D line used for the fixed angle.
    public var referenceLine: Geom2dLine
    /// Signed angle to reference_line, in radians.
    public var angleRadians: Double
    /// Uses initial_parameter as the starting guess of the iterative solver.
    public var useInitialParameter: Bool
    /// Initial curve parameter when use_initial_parameter is non-zero.
    public var initialParameter: Double
    /// Angular tolerance for tangency, in radians; must be >= 0.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve2d_line_tangent_with_angle_info_t()
        cgl_curve2d_line_tangent_with_angle_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(curve: Curve2dId, qualifier: Curve2dTangencyQualifier, referenceLine: Geom2dLine, angleRadians: Double, useInitialParameter: Bool, initialParameter: Double, tolerance: Double) {
        self.curve = curve
        self.qualifier = qualifier
        self.referenceLine = referenceLine
        self.angleRadians = angleRadians
        self.useInitialParameter = useInitialParameter
        self.initialParameter = initialParameter
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_curve2d_line_tangent_with_angle_info_t) throws {
        self.curve = Curve2dId(native: _c.curve)
        self.qualifier = try Curve2dTangencyQualifier(native: _c.qualifier)
        self.referenceLine = Geom2dLine(native: _c.reference_line)
        self.angleRadians = _c.angle_radians
        self.useInitialParameter = (_c.use_initial_parameter != 0)
        self.initialParameter = _c.initial_parameter
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_curve2d_line_tangent_with_angle_info_t {
        var _c = cgl_curve2d_line_tangent_with_angle_info_t()
        cgl_curve2d_line_tangent_with_angle_info_init(&_c)
        _c.curve = curve.native
        _c.qualifier = qualifier.native
        _c.reference_line = referenceLine.native
        _c.angle_radians = angleRadians
        _c.use_initial_parameter = (useInitialParameter ? 1 : 0)
        _c.initial_parameter = initialParameter
        _c.tolerance = tolerance
        return _c
    }
}

/// Versioned create-info for a 2D offset curve.
public struct Curve2dOffsetCreateInfo: Equatable {
    /// Basis 2D-curve ID.
    public var basis: Curve2dId
    /// Signed offset distance.
    public var offset: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve2d_offset_create_info_t()
        cgl_curve2d_offset_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(basis: Curve2dId, offset: Double) {
        self.basis = basis
        self.offset = offset
    }

    internal init(native _c: cgl_curve2d_offset_create_info_t) {
        self.basis = Curve2dId(native: _c.basis)
        self.offset = _c.offset
    }

    internal var native: cgl_curve2d_offset_create_info_t {
        var _c = cgl_curve2d_offset_create_info_t()
        cgl_curve2d_offset_create_info_init(&_c)
        _c.basis = basis.native
        _c.offset = offset
        return _c
    }
}

/// Versioned input for cgl_curve2d_create_projected.
public struct Curve2dProjectedCreateInfo: Equatable {
    /// 3D curve to project; finite domain.
    public var curve: CurveId
    /// Surface that carries the curve.
    public var surface: SurfaceId
    /// Approximation tolerance when the 2D curve is not exact; finite and > 0.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve2d_projected_create_info_t()
        cgl_curve2d_projected_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(curve: CurveId, surface: SurfaceId, tolerance: Double) {
        self.curve = curve
        self.surface = surface
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_curve2d_projected_create_info_t) {
        self.curve = CurveId(native: _c.curve)
        self.surface = SurfaceId(native: _c.surface)
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_curve2d_projected_create_info_t {
        var _c = cgl_curve2d_projected_create_info_t()
        cgl_curve2d_projected_create_info_init(&_c)
        _c.curve = curve.native
        _c.surface = surface.native
        _c.tolerance = tolerance
        return _c
    }
}

/// Result of cgl_curve2d_create_projected.
public struct Curve2dProjectedResult: Equatable {
    /// New 2D curve ID in the surface parameter plane.
    public var curve: Curve2dId
    /// Tolerance reached by the projection; >= 0.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve2d_projected_result_t()
        cgl_curve2d_projected_result_init(&_c)
        self.init(native: _c)
    }

    public init(curve: Curve2dId, tolerance: Double) {
        self.curve = curve
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_curve2d_projected_result_t) {
        self.curve = Curve2dId(native: _c.curve)
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_curve2d_projected_result_t {
        var _c = cgl_curve2d_projected_result_t()
        cgl_curve2d_projected_result_init(&_c)
        _c.curve = curve.native
        _c.tolerance = tolerance
        return _c
    }
}

/// Non-owning selector for a supplemental 2D curve or a CoEdge's PCurve use.
public struct Curve2dSubject: Equatable {
    /// Definition or CoEdge selector kind.
    public var kind: UInt32
    /// Graph-local definition or CoEdge index; UINT32_MAX is invalid.
    public var index: UInt32

    public static func curve2d(_ index: UInt32) -> Curve2dSubject {
        Curve2dSubject(kind: 1, index: index)
    }

    public static func coedge(_ index: UInt32) -> Curve2dSubject {
        Curve2dSubject(kind: 2, index: index)
    }

    public static let invalid = Curve2dSubject(kind: 0, index: 4294967295)

    public init(kind: UInt32 = 0, index: UInt32 = 0) {
        self.kind = kind
        self.index = index
    }

    internal init(native _c: cgl_curve2d_subject_t) {
        self.kind = _c.kind
        self.index = _c.index
    }

    internal var native: cgl_curve2d_subject_t {
        var _c = cgl_curve2d_subject_t()
        _c.kind = kind
        _c.index = index
        return _c
    }
}

/// Complete support-distance assessment; owns no graph data.
public struct Curve2dSupportResult: Equatable {
    /// Algorithm outcome; check before using bound.
    public var status: Curve2dSupportStatus
    /// Only for a complete finite bound; otherwise 0.
    public var hasBound: Bool
    /// Upper distance to the analytic support in shared coordinate units.
    public var distanceBound: Double
    /// True when the source is periodic and the bound spans its full period; 0 otherwise.
    public var fullPeriod: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve2d_support_result_t()
        cgl_curve2d_support_result_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(status: Curve2dSupportStatus, hasBound: Bool, distanceBound: Double, fullPeriod: Bool) {
        self.status = status
        self.hasBound = hasBound
        self.distanceBound = distanceBound
        self.fullPeriod = fullPeriod
    }

    internal init(native _c: cgl_curve2d_support_result_t) throws {
        self.status = try Curve2dSupportStatus(native: _c.status)
        self.hasBound = (_c.has_bound != 0)
        self.distanceBound = _c.distance_bound
        self.fullPeriod = (_c.full_period != 0)
    }

    internal var native: cgl_curve2d_support_result_t {
        var _c = cgl_curve2d_support_result_t()
        cgl_curve2d_support_result_init(&_c)
        _c.status = status.native
        _c.has_bound = (hasBound ? 1 : 0)
        _c.distance_bound = distanceBound
        _c.full_period = (fullPeriod ? 1 : 0)
        return _c
    }
}

/// Versioned create-info struct for a trimmed 2D curve.
public struct Curve2dTrimmedCreateInfo: Equatable {
    /// Graph-local 2D-curve ID of the curve to trim; read only during the call.
    public var basis: Curve2dId
    /// Start parameter in the basis parameter domain. Default 0.0.
    public var uFirst: Double
    /// End parameter in the basis parameter domain; must be > u_first. Default 1.0.
    public var uLast: Double
    /// 1 = same orientation as basis, -1 = reversed; other values are CGL_INVALID_ARGUMENT. Default 1.
    public var sense: Int32

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve2d_trimmed_create_info_t()
        cgl_curve2d_trimmed_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(basis: Curve2dId, uFirst: Double, uLast: Double, sense: Int32) {
        self.basis = basis
        self.uFirst = uFirst
        self.uLast = uLast
        self.sense = sense
    }

    internal init(native _c: cgl_curve2d_trimmed_create_info_t) {
        self.basis = Curve2dId(native: _c.basis)
        self.uFirst = _c.u_first
        self.uLast = _c.u_last
        self.sense = _c.sense
    }

    internal var native: cgl_curve2d_trimmed_create_info_t {
        var _c = cgl_curve2d_trimmed_create_info_t()
        cgl_curve2d_trimmed_create_info_init(&_c)
        _c.basis = basis.native
        _c.u_first = uFirst
        _c.u_last = uLast
        _c.sense = sense
        return _c
    }
}

/// Versioned create-info for a NACA 4-digit airfoil profile curve.
public struct CurveAirfoilNaca4Info: Equatable {
    /// Maximum camber as a chord fraction; >= 0. Default 0.0.
    public var maxCamber: Double
    /// Position of maximum camber as a chord fraction in [0,1]. Default 0.0.
    public var camberPosition: Double
    /// Maximum thickness as a chord fraction; > 0. Default 0.12.
    public var thickness: Double
    /// Chord length in model units; > 0. Default 1.0.
    public var chordLength: Double
    /// Number of samples per side; >= 5. Default 50.
    public var pointCount: Int
    /// Uses the finite trailing-edge coefficient. Default false.
    public var finiteTrailingEdge: Bool
    /// Minimum B-spline degree used for the fit; >= 1. Default 3.
    public var degreeMin: Int32
    /// Maximum B-spline degree used for the fit; >= degree_min. Default 8.
    public var degreeMax: Int32
    /// Approximation tolerance in model units; >= 0. Default 1.0e-5.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve_airfoil_naca4_info_t()
        cgl_curve_airfoil_naca4_info_init(&_c)
        self.init(native: _c)
    }

    public init(maxCamber: Double, camberPosition: Double, thickness: Double, chordLength: Double, pointCount: Int, finiteTrailingEdge: Bool, degreeMin: Int32, degreeMax: Int32, tolerance: Double) {
        self.maxCamber = maxCamber
        self.camberPosition = camberPosition
        self.thickness = thickness
        self.chordLength = chordLength
        self.pointCount = pointCount
        self.finiteTrailingEdge = finiteTrailingEdge
        self.degreeMin = degreeMin
        self.degreeMax = degreeMax
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_curve_airfoil_naca4_info_t) {
        self.maxCamber = _c.max_camber
        self.camberPosition = _c.camber_position
        self.thickness = _c.thickness
        self.chordLength = _c.chord_length
        self.pointCount = _c.point_count
        self.finiteTrailingEdge = (_c.finite_trailing_edge != 0)
        self.degreeMin = _c.degree_min
        self.degreeMax = _c.degree_max
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_curve_airfoil_naca4_info_t {
        var _c = cgl_curve_airfoil_naca4_info_t()
        cgl_curve_airfoil_naca4_info_init(&_c)
        _c.max_camber = maxCamber
        _c.camber_position = camberPosition
        _c.thickness = thickness
        _c.chord_length = chordLength
        _c.point_count = pointCount
        _c.finite_trailing_edge = (finiteTrailingEdge ? 1 : 0)
        _c.degree_min = degreeMin
        _c.degree_max = degreeMax
        _c.tolerance = tolerance
        return _c
    }
}

/// Versioned create-info struct for curve approximation (fitting).
public struct CurveApproximatedInfo: Equatable {
    public var points: [Point3]
    /// Minimum degree for the B-spline; >= 1. Default 1.
    public var degreeMin: Int32
    /// Maximum degree for the B-spline; >= degree_min. Default 3.
    public var degreeMax: Int32
    /// Maximum 3D deviation in model units; >= 0. Default 1.0e-3. The fit is never periodic.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve_approximated_info_t()
        cgl_curve_approximated_info_init(&_c)
        self.init(native: _c)
    }

    public init(points: [Point3], degreeMin: Int32, degreeMax: Int32, tolerance: Double) {
        self.points = points
        self.degreeMin = degreeMin
        self.degreeMax = degreeMax
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_curve_approximated_info_t) {
        self.points = cglArray(_c.points, count: Int(_c.point_count)).map { Point3(native: $0) }
        self.degreeMin = _c.degree_min
        self.degreeMax = _c.degree_max
        self.tolerance = _c.tolerance
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_curve_approximated_info_t {
        var _c = cgl_curve_approximated_info_t()
        cgl_curve_approximated_info_init(&_c)
        _c.point_count = Int(truncatingIfNeeded: max(0, points.count - 0))
        _c.points = arena.copy(points.map { $0.native })
        _c.degree_min = degreeMin
        _c.degree_max = degreeMax
        _c.tolerance = tolerance
        return _c
    }
}

/// Versioned create-info struct for Bezier curve construction.
public struct CurveBezierCreateInfo: Equatable {
    public var poles: [Point3]
    public var weights: [Double]

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve_bezier_create_info_t()
        cgl_curve_bezier_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(poles: [Point3], weights: [Double]) {
        self.poles = poles
        self.weights = weights
    }

    internal init(native _c: cgl_curve_bezier_create_info_t) {
        self.poles = cglArray(_c.poles, count: Int(_c.pole_count)).map { Point3(native: $0) }
        self.weights = cglArray(_c.weights, count: Int(_c.pole_count))
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_curve_bezier_create_info_t {
        var _c = cgl_curve_bezier_create_info_t()
        cgl_curve_bezier_create_info_init(&_c)
        _c.pole_count = Int(truncatingIfNeeded: max(0, poles.count - 0))
        _c.poles = arena.copy(poles.map { $0.native })
        _c.weights = arena.copy(weights)
        arena.expect(weights.isEmpty || max(0, weights.count - 0) == max(0, poles.count - 0) * 1, "weights does not match poles")
        return _c
    }
}

/// Complete fixed-size description of a Bezier curve definition.
public struct CurveBezier: Equatable {
    /// Polynomial degree.
    public var degree: Int32
    /// 0 for polynomial, 1 for rational.
    public var isRational: Bool
    /// Number of poles and, when rational, weights.
    public var poleCount: Int

    public init(degree: Int32 = 0, isRational: Bool = false, poleCount: Int = 0) {
        self.degree = degree
        self.isRational = isRational
        self.poleCount = poleCount
    }

    internal init(native _c: cgl_curve_bezier_t) {
        self.degree = _c.degree
        self.isRational = (_c.is_rational != 0)
        self.poleCount = _c.pole_count
    }

    internal var native: cgl_curve_bezier_t {
        var _c = cgl_curve_bezier_t()
        _c.degree = degree
        _c.is_rational = (isRational ? 1 : 0)
        _c.pole_count = poleCount
        return _c
    }
}

/// Versioned create-info struct for B-spline curve construction.
public struct CurveBsplineCreateInfo: Equatable {
    public var poles: [Point3]
    public var weights: [Double]
    public var knots: [Double]
    public var multiplicities: [Int32]
    /// Polynomial degree; must be >= 1.
    public var degree: Int32
    /// 0 = non-periodic; 1 = periodic.
    public var isPeriodic: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve_bspline_create_info_t()
        cgl_curve_bspline_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(poles: [Point3], weights: [Double], knots: [Double], multiplicities: [Int32], degree: Int32, isPeriodic: Bool) {
        self.poles = poles
        self.weights = weights
        self.knots = knots
        self.multiplicities = multiplicities
        self.degree = degree
        self.isPeriodic = isPeriodic
    }

    internal init(native _c: cgl_curve_bspline_create_info_t) {
        self.poles = cglArray(_c.poles, count: Int(_c.pole_count)).map { Point3(native: $0) }
        self.weights = cglArray(_c.weights, count: Int(_c.pole_count))
        self.knots = cglArray(_c.knots, count: Int(_c.knot_count))
        self.multiplicities = cglArray(_c.multiplicities, count: Int(_c.knot_count))
        self.degree = _c.degree
        self.isPeriodic = (_c.is_periodic != 0)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_curve_bspline_create_info_t {
        var _c = cgl_curve_bspline_create_info_t()
        cgl_curve_bspline_create_info_init(&_c)
        _c.pole_count = Int(truncatingIfNeeded: max(0, poles.count - 0))
        _c.knot_count = Int(truncatingIfNeeded: max(0, knots.count - 0))
        _c.poles = arena.copy(poles.map { $0.native })
        _c.weights = arena.copy(weights)
        _c.knots = arena.copy(knots)
        _c.multiplicities = arena.copy(multiplicities)
        _c.degree = degree
        _c.is_periodic = (isPeriodic ? 1 : 0)
        arena.expect(weights.isEmpty || max(0, weights.count - 0) == max(0, poles.count - 0) * 1, "weights does not match poles")
        arena.expect(max(0, multiplicities.count - 0) == max(0, knots.count - 0) * 1, "multiplicities does not match knots")
        return _c
    }
}

/// Complete fixed-size description of a B-spline curve definition.
public struct CurveBspline: Equatable {
    /// Polynomial degree.
    public var degree: Int32
    /// 0 for polynomial, 1 for rational.
    public var isRational: Bool
    /// 0 for non-periodic, 1 for periodic.
    public var isPeriodic: Bool
    /// Number of poles and, when rational, weights.
    public var poleCount: Int
    /// Number of distinct knots and multiplicities.
    public var knotCount: Int

    public init(degree: Int32 = 0, isRational: Bool = false, isPeriodic: Bool = false, poleCount: Int = 0, knotCount: Int = 0) {
        self.degree = degree
        self.isRational = isRational
        self.isPeriodic = isPeriodic
        self.poleCount = poleCount
        self.knotCount = knotCount
    }

    internal init(native _c: cgl_curve_bspline_t) {
        self.degree = _c.degree
        self.isRational = (_c.is_rational != 0)
        self.isPeriodic = (_c.is_periodic != 0)
        self.poleCount = _c.pole_count
        self.knotCount = _c.knot_count
    }

    internal var native: cgl_curve_bspline_t {
        var _c = cgl_curve_bspline_t()
        _c.degree = degree
        _c.is_rational = (isRational ? 1 : 0)
        _c.is_periodic = (isPeriodic ? 1 : 0)
        _c.pole_count = poleCount
        _c.knot_count = knotCount
        return _c
    }
}

/// One extremum between two 3D curves.
public struct CurveCurveExtremum: Equatable {
    /// Point on the first curve.
    public var pointA: Point3
    /// Point on the second curve.
    public var pointB: Point3
    /// Parameter of point_a on the first curve.
    public var paramA: Double
    /// Parameter of point_b on the second curve.
    public var paramB: Double
    /// Distance between the two points; >= 0.
    public var distance: Double

    public init(pointA: Point3 = Point3(x: 0, y: 0, z: 0), pointB: Point3 = Point3(x: 0, y: 0, z: 0), paramA: Double = 0, paramB: Double = 0, distance: Double = 0) {
        self.pointA = pointA
        self.pointB = pointB
        self.paramA = paramA
        self.paramB = paramB
        self.distance = distance
    }

    internal init(native _c: cgl_curve_curve_extremum_t) {
        self.pointA = Point3(native: _c.point_a)
        self.pointB = Point3(native: _c.point_b)
        self.paramA = _c.param_a
        self.paramB = _c.param_b
        self.distance = _c.distance
    }

    internal var native: cgl_curve_curve_extremum_t {
        var _c = cgl_curve_curve_extremum_t()
        _c.point_a = pointA.native
        _c.point_b = pointB.native
        _c.param_a = paramA
        _c.param_b = paramB
        _c.distance = distance
        return _c
    }
}

/// Point and first derivative returned by 3D-curve D1 evaluation.
public struct CurveD1Result: Equatable {
    /// Point on the curve.
    public var point: Point3
    /// First derivative with respect to the curve parameter.
    public var d1: Vector3

    public init(point: Point3 = Point3(x: 0, y: 0, z: 0), d1: Vector3 = Vector3(x: 0, y: 0, z: 0)) {
        self.point = point
        self.d1 = d1
    }

    internal init(native _c: cgl_curve_d1_result_t) {
        self.point = Point3(native: _c.point)
        self.d1 = Vector3(native: _c.d1)
    }

    internal var native: cgl_curve_d1_result_t {
        var _c = cgl_curve_d1_result_t()
        _c.point = point.native
        _c.d1 = d1.native
        return _c
    }
}

/// Point, first derivative, and second derivative from 3D-curve D2 evaluation.
public struct CurveD2Result: Equatable {
    /// Point on the curve.
    public var point: Point3
    /// First derivative with respect to the curve parameter.
    public var d1: Vector3
    /// Second derivative with respect to the curve parameter.
    public var d2: Vector3

    public init(point: Point3 = Point3(x: 0, y: 0, z: 0), d1: Vector3 = Vector3(x: 0, y: 0, z: 0), d2: Vector3 = Vector3(x: 0, y: 0, z: 0)) {
        self.point = point
        self.d1 = d1
        self.d2 = d2
    }

    internal init(native _c: cgl_curve_d2_result_t) {
        self.point = Point3(native: _c.point)
        self.d1 = Vector3(native: _c.d1)
        self.d2 = Vector3(native: _c.d2)
    }

    internal var native: cgl_curve_d2_result_t {
        var _c = cgl_curve_d2_result_t()
        _c.point = point.native
        _c.d1 = d1.native
        _c.d2 = d2.native
        return _c
    }
}

/// Versioned create-info struct for helical B-spline curve construction.
public struct CurveHelixCreateInfo: Equatable {
    /// Local right-handed frame; Z is the helix axis. Default CGL_AXIS2_PLACEMENT_INIT.
    public var placement: Axis2Placement
    /// Start angle in radians from placement X. Default 0.
    public var startAngle: Double
    /// End angle in radians; must be greater than start_angle. Default 2*pi.
    public var endAngle: Double
    /// Axial advance per revolution along placement Z in model units; non-zero. Negative pitch advances toward -Z. Default 1.
    public var pitch: Double
    /// Radius at start_angle in model units; strictly positive. Default 1.
    public var radius: Double
    /// Cone half-angle in radians, strictly within (-pi/2, pi/2). Default 0.
    public var taperAngle: Double
    /// Reverses rotation sense about +Z to clockwise when looking down +Z toward the origin. Default false.
    public var clockwise: Bool
    /// Required B-spline continuity: C0, C1, or C2. Default C2.
    public var continuity: Continuity
    /// Maximum B-spline degree; at least 1. Default 8.
    public var maxDegree: Int32
    /// Maximum B-spline spans per turn; at least 1. Default 16.
    public var maxSpans: Int32
    /// Positive approximation tolerance in model units. Default 1e-6.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve_helix_create_info_t()
        cgl_curve_helix_create_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(placement: Axis2Placement, startAngle: Double, endAngle: Double, pitch: Double, radius: Double, taperAngle: Double, clockwise: Bool, continuity: Continuity, maxDegree: Int32, maxSpans: Int32, tolerance: Double) {
        self.placement = placement
        self.startAngle = startAngle
        self.endAngle = endAngle
        self.pitch = pitch
        self.radius = radius
        self.taperAngle = taperAngle
        self.clockwise = clockwise
        self.continuity = continuity
        self.maxDegree = maxDegree
        self.maxSpans = maxSpans
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_curve_helix_create_info_t) throws {
        self.placement = Axis2Placement(native: _c.placement)
        self.startAngle = _c.start_angle
        self.endAngle = _c.end_angle
        self.pitch = _c.pitch
        self.radius = _c.radius
        self.taperAngle = _c.taper_angle
        self.clockwise = (_c.clockwise != 0)
        self.continuity = try Continuity(native: _c.continuity)
        self.maxDegree = _c.max_degree
        self.maxSpans = _c.max_spans
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_curve_helix_create_info_t {
        var _c = cgl_curve_helix_create_info_t()
        cgl_curve_helix_create_info_init(&_c)
        _c.placement = placement.native
        _c.start_angle = startAngle
        _c.end_angle = endAngle
        _c.pitch = pitch
        _c.radius = radius
        _c.taper_angle = taperAngle
        _c.clockwise = (clockwise ? 1 : 0)
        _c.continuity = continuity.native
        _c.max_degree = maxDegree
        _c.max_spans = maxSpans
        _c.tolerance = tolerance
        return _c
    }
}

/// Graph-local identity of a standalone 3D curve.
public struct CurveId: Hashable {
    /// Dense graph-local 3D-curve index; UINT32_MAX is invalid.
    public var index: UInt32

    /// The invalid ID (`CGL_CURVE_ID_INVALID`).
    public static let invalid = CurveId(index: 4294967295)

    /// Whether this is not the invalid ID.
    public var isValid: Bool { index != 4294967295 }

    public init(index: UInt32) {
        self.index = index
    }

    internal init(native _c: cgl_curve_id_t) {
        self.index = _c.index
    }

    internal var native: cgl_curve_id_t {
        var _c = cgl_curve_id_t()
        _c.index = index
        return _c
    }
}

/// Versioned create-info struct for curve interpolation.
public struct CurveInterpolatedInfo: Equatable {
    public var points: [Point3]
    /// 0 = non-periodic; 1 = periodic.
    public var isPeriodic: Bool
    /// Minimum separation of consecutive points, in model units; >= 0. Default 0.0.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve_interpolated_info_t()
        cgl_curve_interpolated_info_init(&_c)
        self.init(native: _c)
    }

    public init(points: [Point3], isPeriodic: Bool, tolerance: Double) {
        self.points = points
        self.isPeriodic = isPeriodic
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_curve_interpolated_info_t) {
        self.points = cglArray(_c.points, count: Int(_c.point_count)).map { Point3(native: $0) }
        self.isPeriodic = (_c.is_periodic != 0)
        self.tolerance = _c.tolerance
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_curve_interpolated_info_t {
        var _c = cgl_curve_interpolated_info_t()
        cgl_curve_interpolated_info_init(&_c)
        _c.point_count = Int(truncatingIfNeeded: max(0, points.count - 0))
        _c.points = arena.copy(points.map { $0.native })
        _c.is_periodic = (isPeriodic ? 1 : 0)
        _c.tolerance = tolerance
        return _c
    }
}

/// Versioned create-info struct for an offset curve.
public struct CurveOffsetCreateInfo: Equatable {
    /// Curve to offset; the new curve stores its own copy.
    public var basis: CurveId
    /// Reference direction; normalized to unit length. Default {0,0,1}.
    public var offsetDir: Vector3
    /// Signed offset distance in model units. Default 0.0.
    public var offset: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve_offset_create_info_t()
        cgl_curve_offset_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(basis: CurveId, offsetDir: Vector3, offset: Double) {
        self.basis = basis
        self.offsetDir = offsetDir
        self.offset = offset
    }

    internal init(native _c: cgl_curve_offset_create_info_t) {
        self.basis = CurveId(native: _c.basis)
        self.offsetDir = Vector3(native: _c.offset_dir)
        self.offset = _c.offset
    }

    internal var native: cgl_curve_offset_create_info_t {
        var _c = cgl_curve_offset_create_info_t()
        cgl_curve_offset_create_info_init(&_c)
        _c.basis = basis.native
        _c.offset_dir = offsetDir.native
        _c.offset = offset
        return _c
    }
}

/// Non-owning selector for a supplemental 3D curve or an Edge's curve use.
public struct CurveSubject: Equatable {
    /// CGL_CURVE_SUBJECT_CURVE or CGL_CURVE_SUBJECT_EDGE.
    public var kind: UInt32
    /// Graph-local definition or Edge index; UINT32_MAX is invalid.
    public var index: UInt32

    public static func curve(_ index: UInt32) -> CurveSubject {
        CurveSubject(kind: 1, index: index)
    }

    public static func edge(_ index: UInt32) -> CurveSubject {
        CurveSubject(kind: 2, index: index)
    }

    public static let invalid = CurveSubject(kind: 0, index: 4294967295)

    public init(kind: UInt32 = 0, index: UInt32 = 0) {
        self.kind = kind
        self.index = index
    }

    internal init(native _c: cgl_curve_subject_t) {
        self.kind = _c.kind
        self.index = _c.index
    }

    internal var native: cgl_curve_subject_t {
        var _c = cgl_curve_subject_t()
        _c.kind = kind
        _c.index = index
        return _c
    }
}

/// One extremum between a 3D curve and a surface.
public struct CurveSurfaceExtremum: Equatable {
    /// Point on the curve.
    public var curvePoint: Point3
    /// Point on the surface.
    public var surfacePoint: Point3
    /// Curve parameter of curve_point.
    public var curveParam: Double
    /// Surface U parameter of surface_point.
    public var surfaceU: Double
    /// Surface V parameter of surface_point.
    public var surfaceV: Double
    /// Distance between the two points; >= 0.
    public var distance: Double

    public init(curvePoint: Point3 = Point3(x: 0, y: 0, z: 0), surfacePoint: Point3 = Point3(x: 0, y: 0, z: 0), curveParam: Double = 0, surfaceU: Double = 0, surfaceV: Double = 0, distance: Double = 0) {
        self.curvePoint = curvePoint
        self.surfacePoint = surfacePoint
        self.curveParam = curveParam
        self.surfaceU = surfaceU
        self.surfaceV = surfaceV
        self.distance = distance
    }

    internal init(native _c: cgl_curve_surface_extremum_t) {
        self.curvePoint = Point3(native: _c.curve_point)
        self.surfacePoint = Point3(native: _c.surface_point)
        self.curveParam = _c.curve_param
        self.surfaceU = _c.surface_u
        self.surfaceV = _c.surface_v
        self.distance = _c.distance
    }

    internal var native: cgl_curve_surface_extremum_t {
        var _c = cgl_curve_surface_extremum_t()
        _c.curve_point = curvePoint.native
        _c.surface_point = surfacePoint.native
        _c.curve_param = curveParam
        _c.surface_u = surfaceU
        _c.surface_v = surfaceV
        _c.distance = distance
        return _c
    }
}

/// Versioned create-info struct for a trimmed 3D curve.
public struct CurveTrimmedCreateInfo: Equatable {
    /// Graph-local 3D-curve ID of the curve to trim; read only during the call.
    public var basis: CurveId
    /// Start parameter in the basis parameter domain. Default 0.0.
    public var uFirst: Double
    /// End parameter in the basis parameter domain; must be > u_first. Default 1.0.
    public var uLast: Double
    /// 1 = same orientation as basis, -1 = reversed; other values are CGL_INVALID_ARGUMENT. Default 1.
    public var sense: Int32

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_curve_trimmed_create_info_t()
        cgl_curve_trimmed_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(basis: CurveId, uFirst: Double, uLast: Double, sense: Int32) {
        self.basis = basis
        self.uFirst = uFirst
        self.uLast = uLast
        self.sense = sense
    }

    internal init(native _c: cgl_curve_trimmed_create_info_t) {
        self.basis = CurveId(native: _c.basis)
        self.uFirst = _c.u_first
        self.uLast = _c.u_last
        self.sense = _c.sense
    }

    internal var native: cgl_curve_trimmed_create_info_t {
        var _c = cgl_curve_trimmed_create_info_t()
        cgl_curve_trimmed_create_info_init(&_c)
        _c.basis = basis.native
        _c.u_first = uFirst
        _c.u_last = uLast
        _c.sense = sense
        return _c
    }
}

/// Borrowed description of one supported data-exchange format.
public struct DeFormatInfo: Equatable {
    /// Stable lowercase format id.
    public var id: String?
    /// Human-readable format label.
    public var label: String?
    /// Number of extensions reported by cgl_de_format_extensions.
    public var extensionCount: Int
    /// cgl_de_operation_flags_t mask of the native cgl_io_<id>_* calls.
    public var nativeOps: UInt32
    /// cgl_de_operation_flags_t mask of the cgl_io_<id>_*_tds calls.
    public var tdsOps: UInt32

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_de_format_info_t()
        cgl_de_format_info_init(&_c)
        self.init(native: _c)
    }

    public init(id: String?, label: String?, extensionCount: Int, nativeOps: UInt32, tdsOps: UInt32) {
        self.id = id
        self.label = label
        self.extensionCount = extensionCount
        self.nativeOps = nativeOps
        self.tdsOps = tdsOps
    }

    internal init(native _c: cgl_de_format_info_t) {
        self.id = cglOptionalString(_c.id)
        self.label = cglOptionalString(_c.label)
        self.extensionCount = _c.extension_count
        self.nativeOps = _c.native_ops
        self.tdsOps = _c.tds_ops
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_de_format_info_t {
        var _c = cgl_de_format_info_t()
        cgl_de_format_info_init(&_c)
        _c.id = id.map { arena.cString($0) }
        _c.label = label.map { arena.cString($0) }
        _c.extension_count = extensionCount
        _c.native_ops = nativeOps
        _c.tds_ops = tdsOps
        return _c
    }
}

/// Summary of one *_tds read or write call.
public struct DeReport: Equatable {
    /// COMPLETE when issue_count is zero, PARTIAL otherwise.
    public var outcome: DeOutcome
    /// Number of transfer issues reported by the format reader or writer.
    public var issueCount: UInt32
    /// Bitwise OR of cgl_de_issue_category_t of the issues.
    public var issueCategories: UInt32

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_de_report_t()
        cgl_de_report_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(outcome: DeOutcome, issueCount: UInt32, issueCategories: UInt32) {
        self.outcome = outcome
        self.issueCount = issueCount
        self.issueCategories = issueCategories
    }

    internal init(native _c: cgl_de_report_t) throws {
        self.outcome = try DeOutcome(native: _c.outcome)
        self.issueCount = _c.issue_count
        self.issueCategories = _c.issue_categories
    }

    internal var native: cgl_de_report_t {
        var _c = cgl_de_report_t()
        cgl_de_report_init(&_c)
        _c.outcome = outcome.native
        _c.issue_count = issueCount
        _c.issue_categories = issueCategories
        return _c
    }
}

/// 2D unit-direction vector.
public struct Direction2: Equatable {
    /// X component (normalized).
    public var x: Double
    /// Y component (normalized).
    public var y: Double

    public init(x: Double = 0, y: Double = 0) {
        self.x = x
        self.y = y
    }

    internal init(native _c: cgl_direction2_t) {
        self.x = _c.x
        self.y = _c.y
    }

    internal var native: cgl_direction2_t {
        var _c = cgl_direction2_t()
        _c.x = x
        _c.y = y
        return _c
    }
}

/// 3D unit-direction vector.
public struct Direction3: Equatable {
    /// X component (normalized).
    public var x: Double
    /// Y component (normalized).
    public var y: Double
    /// Z component (normalized).
    public var z: Double

    public init(x: Double = 0, y: Double = 0, z: Double = 0) {
        self.x = x
        self.y = y
        self.z = z
    }

    internal init(native _c: cgl_direction3_t) {
        self.x = _c.x
        self.y = _c.y
        self.z = _c.z
    }

    internal var native: cgl_direction3_t {
        var _c = cgl_direction3_t()
        _c.x = x
        _c.y = y
        _c.z = z
        return _c
    }
}

/// Copied values for an edge's scalar state.
public struct EdgeView: Equatable {
    /// Parameter range minimum.
    public var tMin: Double
    /// Parameter range maximum.
    public var tMax: Double
    /// Geometric tolerance.
    public var tolerance: Double
    /// Start-vertex node id.
    public var startVertex: NodeId
    /// End-vertex node id.
    public var endVertex: NodeId
    /// Number of faces incident to this edge.
    public var faceCount: UInt32
    /// True if the edge carries a 3D curve.
    public var hasCurve: Bool
    /// True if marked degenerated.
    public var isDegenerated: Bool
    /// True if the start vertex equals the end vertex.
    public var isClosed: Bool
    /// True if the edge is shared by exactly two faces.
    public var isManifold: Bool
    /// True if the edge is on the boundary of exactly one face.
    public var isBoundary: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_edge_view_t()
        cgl_edge_view_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(tMin: Double, tMax: Double, tolerance: Double, startVertex: NodeId, endVertex: NodeId, faceCount: UInt32, hasCurve: Bool, isDegenerated: Bool, isClosed: Bool, isManifold: Bool, isBoundary: Bool) {
        self.tMin = tMin
        self.tMax = tMax
        self.tolerance = tolerance
        self.startVertex = startVertex
        self.endVertex = endVertex
        self.faceCount = faceCount
        self.hasCurve = hasCurve
        self.isDegenerated = isDegenerated
        self.isClosed = isClosed
        self.isManifold = isManifold
        self.isBoundary = isBoundary
    }

    internal init(native _c: cgl_edge_view_t) throws {
        self.tMin = _c.t_min
        self.tMax = _c.t_max
        self.tolerance = _c.tolerance
        self.startVertex = try NodeId(native: _c.start_vertex)
        self.endVertex = try NodeId(native: _c.end_vertex)
        self.faceCount = _c.face_count
        self.hasCurve = (_c.has_curve != 0)
        self.isDegenerated = (_c.is_degenerated != 0)
        self.isClosed = (_c.is_closed != 0)
        self.isManifold = (_c.is_manifold != 0)
        self.isBoundary = (_c.is_boundary != 0)
    }

    internal var native: cgl_edge_view_t {
        var _c = cgl_edge_view_t()
        cgl_edge_view_init(&_c)
        _c.t_min = tMin
        _c.t_max = tMax
        _c.tolerance = tolerance
        _c.start_vertex = startVertex.native
        _c.end_vertex = endVertex.native
        _c.face_count = faceCount
        _c.has_curve = (hasCurve ? 1 : 0)
        _c.is_degenerated = (isDegenerated ? 1 : 0)
        _c.is_closed = (isClosed ? 1 : 0)
        _c.is_manifold = (isManifold ? 1 : 0)
        _c.is_boundary = (isBoundary ? 1 : 0)
        return _c
    }
}

/// Copied values for a face's scalar state.
public struct FaceView: Equatable {
    /// U parameter minimum.
    public var uMin: Double
    /// U parameter maximum.
    public var uMax: Double
    /// V parameter minimum.
    public var vMin: Double
    /// V parameter maximum.
    public var vMax: Double
    /// Number of owned boundary loops.
    public var loopCount: UInt32
    /// True if a surface representation is attached.
    public var hasSurface: Bool
    /// True if any triangulation is attached.
    public var hasTriangulation: Bool
    /// True if the boundary is complete and boundary_tolerance is valid.
    public var hasBoundaryTolerance: Bool
    /// Derived boundary tolerance; 0 when has_boundary_tolerance is 0.
    public var boundaryTolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_face_view_t()
        cgl_face_view_init(&_c)
        self.init(native: _c)
    }

    public init(uMin: Double, uMax: Double, vMin: Double, vMax: Double, loopCount: UInt32, hasSurface: Bool, hasTriangulation: Bool, hasBoundaryTolerance: Bool, boundaryTolerance: Double) {
        self.uMin = uMin
        self.uMax = uMax
        self.vMin = vMin
        self.vMax = vMax
        self.loopCount = loopCount
        self.hasSurface = hasSurface
        self.hasTriangulation = hasTriangulation
        self.hasBoundaryTolerance = hasBoundaryTolerance
        self.boundaryTolerance = boundaryTolerance
    }

    internal init(native _c: cgl_face_view_t) {
        self.uMin = _c.u_min
        self.uMax = _c.u_max
        self.vMin = _c.v_min
        self.vMax = _c.v_max
        self.loopCount = _c.loop_count
        self.hasSurface = (_c.has_surface != 0)
        self.hasTriangulation = (_c.has_triangulation != 0)
        self.hasBoundaryTolerance = (_c.has_boundary_tolerance != 0)
        self.boundaryTolerance = _c.boundary_tolerance
    }

    internal var native: cgl_face_view_t {
        var _c = cgl_face_view_t()
        cgl_face_view_init(&_c)
        _c.u_min = uMin
        _c.u_max = uMax
        _c.v_min = vMin
        _c.v_max = vMax
        _c.loop_count = loopCount
        _c.has_surface = (hasSurface ? 1 : 0)
        _c.has_triangulation = (hasTriangulation ? 1 : 0)
        _c.has_boundary_tolerance = (hasBoundaryTolerance ? 1 : 0)
        _c.boundary_tolerance = boundaryTolerance
        return _c
    }
}

/// 2D circle data - axis-2d frame (center, x-direction) plus radius.
public struct Geom2dCircle: Equatable {
    /// Circle center and X-direction.
    public var position: Axis2Placement2d
    /// Circle radius; must be > 0.
    public var radius: Double

    public init(position: Axis2Placement2d = Axis2Placement2d(location: Point2(x: 0, y: 0), xDir: Direction2(x: 0, y: 0)), radius: Double = 0) {
        self.position = position
        self.radius = radius
    }

    internal init(native _c: cgl_geom2d_circle_t) {
        self.position = Axis2Placement2d(native: _c.position)
        self.radius = _c.radius
    }

    internal var native: cgl_geom2d_circle_t {
        var _c = cgl_geom2d_circle_t()
        _c.position = position.native
        _c.radius = radius
        return _c
    }
}

/// 2D ellipse data - axis-2d frame plus major and minor radii.
public struct Geom2dEllipse: Equatable {
    /// Ellipse center and orientation.
    public var position: Axis2Placement2d
    /// Semi-major axis length.
    public var majorRadius: Double
    /// Semi-minor axis length.
    public var minorRadius: Double

    public init(position: Axis2Placement2d = Axis2Placement2d(location: Point2(x: 0, y: 0), xDir: Direction2(x: 0, y: 0)), majorRadius: Double = 0, minorRadius: Double = 0) {
        self.position = position
        self.majorRadius = majorRadius
        self.minorRadius = minorRadius
    }

    internal init(native _c: cgl_geom2d_ellipse_t) {
        self.position = Axis2Placement2d(native: _c.position)
        self.majorRadius = _c.major_radius
        self.minorRadius = _c.minor_radius
    }

    internal var native: cgl_geom2d_ellipse_t {
        var _c = cgl_geom2d_ellipse_t()
        _c.position = position.native
        _c.major_radius = majorRadius
        _c.minor_radius = minorRadius
        return _c
    }
}

/// 2D hyperbola data: axis-2d frame plus real and imaginary semi-axes.
public struct Geom2dHyperbola: Equatable {
    /// Hyperbola center and orientation.
    public var position: Axis2Placement2d
    /// Real semi-axis length.
    public var majorRadius: Double
    /// Imaginary semi-axis length.
    public var minorRadius: Double

    public init(position: Axis2Placement2d = Axis2Placement2d(location: Point2(x: 0, y: 0), xDir: Direction2(x: 0, y: 0)), majorRadius: Double = 0, minorRadius: Double = 0) {
        self.position = position
        self.majorRadius = majorRadius
        self.minorRadius = minorRadius
    }

    internal init(native _c: cgl_geom2d_hyperbola_t) {
        self.position = Axis2Placement2d(native: _c.position)
        self.majorRadius = _c.major_radius
        self.minorRadius = _c.minor_radius
    }

    internal var native: cgl_geom2d_hyperbola_t {
        var _c = cgl_geom2d_hyperbola_t()
        _c.position = position.native
        _c.major_radius = majorRadius
        _c.minor_radius = minorRadius
        return _c
    }
}

/// 2D infinite line data - origin and unit direction in the 2D plane.
public struct Geom2dLine: Equatable {
    /// Origin and direction of the 2D line.
    public var position: Axis2Placement2d

    public init(position: Axis2Placement2d = Axis2Placement2d(location: Point2(x: 0, y: 0), xDir: Direction2(x: 0, y: 0))) {
        self.position = position
    }

    internal init(native _c: cgl_geom2d_line_t) {
        self.position = Axis2Placement2d(native: _c.position)
    }

    internal var native: cgl_geom2d_line_t {
        var _c = cgl_geom2d_line_t()
        _c.position = position.native
        return _c
    }
}

/// 2D parabola data - axis-2d frame plus focal length.
public struct Geom2dParabola: Equatable {
    /// Parabola vertex and orientation.
    public var position: Axis2Placement2d
    /// Focal length; must be > 0.
    public var focalLength: Double

    public init(position: Axis2Placement2d = Axis2Placement2d(location: Point2(x: 0, y: 0), xDir: Direction2(x: 0, y: 0)), focalLength: Double = 0) {
        self.position = position
        self.focalLength = focalLength
    }

    internal init(native _c: cgl_geom2d_parabola_t) {
        self.position = Axis2Placement2d(native: _c.position)
        self.focalLength = _c.focal_length
    }

    internal var native: cgl_geom2d_parabola_t {
        var _c = cgl_geom2d_parabola_t()
        _c.position = position.native
        _c.focal_length = focalLength
        return _c
    }
}

/// 3D circle data - axis-2 frame (center, normal, x-direction reference) plus radius.
public struct GeomCircle: Equatable {
    /// Circle plane and orientation.
    public var position: Axis2Placement
    /// Circle radius; must be > 0.
    public var radius: Double

    public init(position: Axis2Placement = Axis2Placement(location: Point3(x: 0, y: 0, z: 0), zDir: Direction3(x: 0, y: 0, z: 0), xDir: Direction3(x: 0, y: 0, z: 0)), radius: Double = 0) {
        self.position = position
        self.radius = radius
    }

    internal init(native _c: cgl_geom_circle_t) {
        self.position = Axis2Placement(native: _c.position)
        self.radius = _c.radius
    }

    internal var native: cgl_geom_circle_t {
        var _c = cgl_geom_circle_t()
        _c.position = position.native
        _c.radius = radius
        return _c
    }
}

/// Conical surface data - a 3-axis frame, a half-angle and the radius at the reference circle.
public struct GeomConicalSurface: Equatable {
    /// Cone axis and origin.
    public var position: Axis3Placement
    /// Half-opening angle (radians).
    public var semiAngle: Double
    /// Radius at the reference circle.
    public var radius: Double

    public init(position: Axis3Placement = Axis3Placement(location: Point3(x: 0, y: 0, z: 0), xDir: Direction3(x: 0, y: 0, z: 0), yDir: Direction3(x: 0, y: 0, z: 0), zDir: Direction3(x: 0, y: 0, z: 0)), semiAngle: Double = 0, radius: Double = 0) {
        self.position = position
        self.semiAngle = semiAngle
        self.radius = radius
    }

    internal init(native _c: cgl_geom_conical_surface_t) {
        self.position = Axis3Placement(native: _c.position)
        self.semiAngle = _c.semi_angle
        self.radius = _c.radius
    }

    internal var native: cgl_geom_conical_surface_t {
        var _c = cgl_geom_conical_surface_t()
        _c.position = position.native
        _c.semi_angle = semiAngle
        _c.radius = radius
        return _c
    }
}

/// Cylindrical surface data - a 3-axis frame plus radius.
public struct GeomCylindricalSurface: Equatable {
    /// Axis and origin of the cylinder.
    public var position: Axis3Placement
    /// Cylinder radius; must be > 0.
    public var radius: Double

    public init(position: Axis3Placement = Axis3Placement(location: Point3(x: 0, y: 0, z: 0), xDir: Direction3(x: 0, y: 0, z: 0), yDir: Direction3(x: 0, y: 0, z: 0), zDir: Direction3(x: 0, y: 0, z: 0)), radius: Double = 0) {
        self.position = position
        self.radius = radius
    }

    internal init(native _c: cgl_geom_cylindrical_surface_t) {
        self.position = Axis3Placement(native: _c.position)
        self.radius = _c.radius
    }

    internal var native: cgl_geom_cylindrical_surface_t {
        var _c = cgl_geom_cylindrical_surface_t()
        _c.position = position.native
        _c.radius = radius
        return _c
    }
}

/// 3D ellipse data - axis-2 frame plus major and minor radii.
public struct GeomEllipse: Equatable {
    /// Ellipse plane and orientation.
    public var position: Axis2Placement
    /// Semi-major axis length.
    public var majorRadius: Double
    /// Semi-minor axis length.
    public var minorRadius: Double

    public init(position: Axis2Placement = Axis2Placement(location: Point3(x: 0, y: 0, z: 0), zDir: Direction3(x: 0, y: 0, z: 0), xDir: Direction3(x: 0, y: 0, z: 0)), majorRadius: Double = 0, minorRadius: Double = 0) {
        self.position = position
        self.majorRadius = majorRadius
        self.minorRadius = minorRadius
    }

    internal init(native _c: cgl_geom_ellipse_t) {
        self.position = Axis2Placement(native: _c.position)
        self.majorRadius = _c.major_radius
        self.minorRadius = _c.minor_radius
    }

    internal var native: cgl_geom_ellipse_t {
        var _c = cgl_geom_ellipse_t()
        _c.position = position.native
        _c.major_radius = majorRadius
        _c.minor_radius = minorRadius
        return _c
    }
}

/// 3D hyperbola data: axis-2 frame plus real and imaginary semi-axes.
public struct GeomHyperbola: Equatable {
    /// Hyperbola plane and orientation.
    public var position: Axis2Placement
    /// Real semi-axis length.
    public var majorRadius: Double
    /// Imaginary semi-axis length.
    public var minorRadius: Double

    public init(position: Axis2Placement = Axis2Placement(location: Point3(x: 0, y: 0, z: 0), zDir: Direction3(x: 0, y: 0, z: 0), xDir: Direction3(x: 0, y: 0, z: 0)), majorRadius: Double = 0, minorRadius: Double = 0) {
        self.position = position
        self.majorRadius = majorRadius
        self.minorRadius = minorRadius
    }

    internal init(native _c: cgl_geom_hyperbola_t) {
        self.position = Axis2Placement(native: _c.position)
        self.majorRadius = _c.major_radius
        self.minorRadius = _c.minor_radius
    }

    internal var native: cgl_geom_hyperbola_t {
        var _c = cgl_geom_hyperbola_t()
        _c.position = position.native
        _c.major_radius = majorRadius
        _c.minor_radius = minorRadius
        return _c
    }
}

/// 3D parabola data - axis-2 frame plus focal length.
public struct GeomParabola: Equatable {
    /// Parabola plane and orientation.
    public var position: Axis2Placement
    /// Focal length (distance apex to focus).
    public var focalLength: Double

    public init(position: Axis2Placement = Axis2Placement(location: Point3(x: 0, y: 0, z: 0), zDir: Direction3(x: 0, y: 0, z: 0), xDir: Direction3(x: 0, y: 0, z: 0)), focalLength: Double = 0) {
        self.position = position
        self.focalLength = focalLength
    }

    internal init(native _c: cgl_geom_parabola_t) {
        self.position = Axis2Placement(native: _c.position)
        self.focalLength = _c.focal_length
    }

    internal var native: cgl_geom_parabola_t {
        var _c = cgl_geom_parabola_t()
        _c.position = position.native
        _c.focal_length = focalLength
        return _c
    }
}

/// Plane data - a 3-axis frame defining the plane origin and orientation.
public struct GeomPlane: Equatable {
    /// Plane origin and axis directions.
    public var position: Axis3Placement

    public init(position: Axis3Placement = Axis3Placement(location: Point3(x: 0, y: 0, z: 0), xDir: Direction3(x: 1.0, y: 0.0, z: 0.0), yDir: Direction3(x: 0.0, y: 1.0, z: 0.0), zDir: Direction3(x: 0.0, y: 0.0, z: 1.0))) {
        self.position = position
    }

    internal init(native _c: cgl_geom_plane_t) {
        self.position = Axis3Placement(native: _c.position)
    }

    internal var native: cgl_geom_plane_t {
        var _c = cgl_geom_plane_t()
        _c.position = position.native
        return _c
    }
}

/// Spherical surface data - a 3-axis frame plus radius.
public struct GeomSphericalSurface: Equatable {
    /// Sphere center and axis directions.
    public var position: Axis3Placement
    /// Sphere radius; must be > 0.
    public var radius: Double

    public init(position: Axis3Placement = Axis3Placement(location: Point3(x: 0, y: 0, z: 0), xDir: Direction3(x: 0, y: 0, z: 0), yDir: Direction3(x: 0, y: 0, z: 0), zDir: Direction3(x: 0, y: 0, z: 0)), radius: Double = 0) {
        self.position = position
        self.radius = radius
    }

    internal init(native _c: cgl_geom_spherical_surface_t) {
        self.position = Axis3Placement(native: _c.position)
        self.radius = _c.radius
    }

    internal var native: cgl_geom_spherical_surface_t {
        var _c = cgl_geom_spherical_surface_t()
        _c.position = position.native
        _c.radius = radius
        return _c
    }
}

/// Toroidal surface data - a 3-axis frame plus major and minor radii.
public struct GeomToroidalSurface: Equatable {
    /// Torus center and axis directions.
    public var position: Axis3Placement
    /// Distance from center to tube center.
    public var majorRadius: Double
    /// Tube radius.
    public var minorRadius: Double

    public init(position: Axis3Placement = Axis3Placement(location: Point3(x: 0, y: 0, z: 0), xDir: Direction3(x: 0, y: 0, z: 0), yDir: Direction3(x: 0, y: 0, z: 0), zDir: Direction3(x: 0, y: 0, z: 0)), majorRadius: Double = 0, minorRadius: Double = 0) {
        self.position = position
        self.majorRadius = majorRadius
        self.minorRadius = minorRadius
    }

    internal init(native _c: cgl_geom_toroidal_surface_t) {
        self.position = Axis3Placement(native: _c.position)
        self.majorRadius = _c.major_radius
        self.minorRadius = _c.minor_radius
    }

    internal var native: cgl_geom_toroidal_surface_t {
        var _c = cgl_geom_toroidal_surface_t()
        _c.position = position.native
        _c.major_radius = majorRadius
        _c.minor_radius = minorRadius
        return _c
    }
}

/// One active node carrying at least one selected annotation kind.
public struct GraphAnnotatedNode: Equatable {
    /// Direct graph-local node identity.
    public var node: NodeId
    /// Bitwise OR of cgl_graph_annotation_kind_t values.
    public var annotations: UInt32

    public init(node: NodeId = NodeId(kind: .solid, index: 0), annotations: UInt32 = 0) {
        self.node = node
        self.annotations = annotations
    }

    internal init(native _c: cgl_graph_annotated_node_t) throws {
        self.node = try NodeId(native: _c.node)
        self.annotations = _c.annotations
    }

    internal var native: cgl_graph_annotated_node_t {
        var _c = cgl_graph_annotated_node_t()
        _c.node = node.native
        _c.annotations = annotations
        return _c
    }
}

/// Options of cgl_graph_bbox_many and cgl_graph_bbox_many_tds.
public struct GraphBboxOptions: Equatable {
    /// Bound quality; ignored by cgl_graph_bbox_many_tds.
    public var precision: GraphBboxPrecision
    /// Include stored triangulations. Default true.
    public var useMesh: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_graph_bbox_options_t()
        cgl_graph_bbox_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(precision: GraphBboxPrecision, useMesh: Bool) {
        self.precision = precision
        self.useMesh = useMesh
    }

    internal init(native _c: cgl_graph_bbox_options_t) throws {
        self.precision = try GraphBboxPrecision(native: _c.precision)
        self.useMesh = (_c.use_mesh != 0)
    }

    internal var native: cgl_graph_bbox_options_t {
        var _c = cgl_graph_bbox_options_t()
        cgl_graph_bbox_options_init(&_c)
        _c.precision = precision.native
        _c.use_mesh = (useMesh ? 1 : 0)
        return _c
    }
}

/// One bounding box request: a node and where its definition sits.
public struct GraphBboxRequest: Equatable {
    /// Node to bound.
    public var node: NodeId
    /// Whether placement applies.
    public var hasPlacement: Bool
    /// Similarity transform from the definition frame.
    public var placement: Transform3

    public init(node: NodeId = NodeId(kind: .solid, index: 0), hasPlacement: Bool = false, placement: Transform3 = Transform3(m: [Double](repeating: 0, count: 12))) {
        self.node = node
        self.hasPlacement = hasPlacement
        self.placement = placement
    }

    internal init(native _c: cgl_graph_bbox_request_t) throws {
        self.node = try NodeId(native: _c.node)
        self.hasPlacement = (_c.has_placement != 0)
        self.placement = Transform3(native: _c.placement)
    }

    internal var native: cgl_graph_bbox_request_t {
        var _c = cgl_graph_bbox_request_t()
        _c.node = node.native
        _c.has_placement = (hasPlacement ? 1 : 0)
        _c.placement = placement.native
        return _c
    }
}

/// Axis-aligned bounding box computed for a graph node.
public struct GraphBbox: Equatable {
    /// Minimum corner.
    public var min: Point3
    /// Maximum corner.
    public var max: Point3

    public init(min: Point3 = Point3(x: 0, y: 0, z: 0), max: Point3 = Point3(x: 0, y: 0, z: 0)) {
        self.min = min
        self.max = max
    }

    internal init(native _c: cgl_graph_bbox_t) {
        self.min = Point3(native: _c.min)
        self.max = Point3(native: _c.max)
    }

    internal var native: cgl_graph_bbox_t {
        var _c = cgl_graph_bbox_t()
        _c.min = min.native
        _c.max = max.native
        return _c
    }
}

/// Copied immutable color definition row, including colors without assignments.
public struct GraphColorItem: Equatable {
    /// Complete durable collection/allocation/item identity.
    public var key: SupplementalKey
    /// Linear RGB and alpha channels in [0,1].
    public var value: ColorRgba

    public init(key: SupplementalKey = SupplementalKey(storeType: GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), store: GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), allocation: GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), kind: 0, counter: 0), value: ColorRgba = ColorRgba(r: 0, g: 0, b: 0, a: 0)) {
        self.key = key
        self.value = value
    }

    internal init(native _c: cgl_graph_color_item_t) {
        self.key = SupplementalKey(native: _c.key)
        self.value = ColorRgba(native: _c.value)
    }

    internal var native: cgl_graph_color_item_t {
        var _c = cgl_graph_color_item_t()
        _c.key = key.native
        _c.value = value.native
        return _c
    }
}

/// Copied native component descriptor row; no field borrows revision storage.
public struct GraphComponentInfo: Equatable {
    /// Stable component identity; store instance for collections.
    public var component: GraphGuid
    /// Native codec/type identity, including singleton fallback.
    public var codec: GraphGuid
    /// Native component schema identifier.
    public var schema: UInt32
    /// Owning registry domain.
    public var domain: GraphComponentDomain
    /// Native retention declaration.
    public var retention: GraphComponentRetention
    /// Live component supports editing; the revision remains immutable.
    public var isEditable: Bool
    /// Native descriptor flag; does not prove codec registration.
    public var isArchivable: Bool

    public init(component: GraphGuid = GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), codec: GraphGuid = GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), schema: UInt32 = 0, domain: GraphComponentDomain = .supplementalStore, retention: GraphComponentRetention = .unspecified, isEditable: Bool = false, isArchivable: Bool = false) {
        self.component = component
        self.codec = codec
        self.schema = schema
        self.domain = domain
        self.retention = retention
        self.isEditable = isEditable
        self.isArchivable = isArchivable
    }

    internal init(native _c: cgl_graph_component_info_t) throws {
        self.component = GraphGuid(native: _c.component)
        self.codec = GraphGuid(native: _c.codec)
        self.schema = _c.schema
        self.domain = try GraphComponentDomain(native: _c.domain)
        self.retention = try GraphComponentRetention(native: _c.retention)
        self.isEditable = (_c.is_editable != 0)
        self.isArchivable = (_c.is_archivable != 0)
    }

    internal var native: cgl_graph_component_info_t {
        var _c = cgl_graph_component_info_t()
        _c.component = component.native
        _c.codec = codec.native
        _c.schema = schema
        _c.domain = domain.native
        _c.retention = retention.native
        _c.is_editable = (isEditable ? 1 : 0)
        _c.is_archivable = (isArchivable ? 1 : 0)
        return _c
    }
}

/// GUID encoded in canonical UUID byte order.
public struct GraphGuid: Equatable {
    /// UUID bytes in canonical UUID byte order.
    public var bytes: [UInt8]

    public init(bytes: [UInt8] = [UInt8](repeating: 0, count: 16)) {
        self.bytes = bytes
    }

    internal init(native _c: cgl_graph_guid_t) {
        self.bytes = cglReadFixed(_c.bytes, as: UInt8.self)
    }

    internal var native: cgl_graph_guid_t {
        var _c = cgl_graph_guid_t()
        cglWriteFixed(&_c.bytes, bytes)
        return _c
    }
}

/// Current graph-local address of a node or reference item.
public struct GraphItemId: Equatable {
    /// Node or reference.
    public var domain: GraphItemDomain
    /// Kind within the selected domain.
    public var kind: UInt32
    /// Dense graph-local index; UINT32_MAX is invalid.
    public var index: UInt32

    public init(domain: GraphItemDomain = .none, kind: UInt32 = 0, index: UInt32 = 0) {
        self.domain = domain
        self.kind = kind
        self.index = index
    }

    internal init(native _c: cgl_graph_item_id_t) throws {
        self.domain = try GraphItemDomain(native: _c.domain)
        self.kind = _c.kind
        self.index = _c.index
    }

    internal var native: cgl_graph_item_id_t {
        var _c = cgl_graph_item_id_t()
        _c.domain = domain.native
        _c.kind = kind
        _c.index = index
        return _c
    }
}

/// Durable identity of a node or reference item.
public struct GraphItemUid: Equatable {
    /// Node or reference.
    public var domain: GraphItemDomain
    /// Kind within the selected domain.
    public var kind: UInt32
    /// Durable identity counter; zero is invalid.
    public var counter: UInt32

    public init(domain: GraphItemDomain = .none, kind: UInt32 = 0, counter: UInt32 = 0) {
        self.domain = domain
        self.kind = kind
        self.counter = counter
    }

    internal init(native _c: cgl_graph_item_uid_t) throws {
        self.domain = try GraphItemDomain(native: _c.domain)
        self.kind = _c.kind
        self.counter = _c.counter
    }

    internal var native: cgl_graph_item_uid_t {
        var _c = cgl_graph_item_uid_t()
        _c.domain = domain.native
        _c.kind = kind
        _c.counter = counter
        return _c
    }
}

/// Diagnostic mapping from a durable item identity to its current local ID.
public struct GraphLocalIdRemap: Equatable {
    /// Durable item identity.
    public var uid: GraphItemUid
    /// Current dense graph-local address.
    public var localId: GraphItemId

    public init(uid: GraphItemUid = GraphItemUid(domain: .none, kind: 0, counter: 0), localId: GraphItemId = GraphItemId(domain: .none, kind: 0, index: 0)) {
        self.uid = uid
        self.localId = localId
    }

    internal init(native _c: cgl_graph_local_id_remap_t) throws {
        self.uid = try GraphItemUid(native: _c.uid)
        self.localId = try GraphItemId(native: _c.local_id)
    }

    internal var native: cgl_graph_local_id_remap_t {
        var _c = cgl_graph_local_id_remap_t()
        _c.uid = uid.native
        _c.local_id = localId.native
        return _c
    }
}

/// Options of cgl_graph_mass_properties_many.
public struct GraphMassOptions: Equatable {
    /// Graph mass integral flags to compute; zero means all.
    public var integrals: UInt32

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_graph_mass_options_t()
        cgl_graph_mass_options_init(&_c)
        self.init(native: _c)
    }

    public init(integrals: UInt32) {
        self.integrals = integrals
    }

    internal init(native _c: cgl_graph_mass_options_t) {
        self.integrals = _c.integrals
    }

    internal var native: cgl_graph_mass_options_t {
        var _c = cgl_graph_mass_options_t()
        cgl_graph_mass_options_init(&_c)
        _c.integrals = integrals
        return _c
    }
}

/// Combined mass-property value computed for a graph node.
public struct GraphMassProperties: Equatable {
    /// Total edge length.
    public var linearLength: Double
    /// Total face area.
    public var surfaceArea: Double
    /// Signed solid volume.
    public var volume: Double
    /// Unit-density mass for the highest non-zero dimension.
    public var mass: Double
    /// Center of mass for mass.
    public var centerOfMass: Point3
    /// Row-major 3x3 inertia matrix.
    public var inertia: [Double]
    /// Largest relative error estimate of the adaptive area and volume integration only (length and inertia are not covered); 0 on the exact native path.
    public var integrationError: Double

    public init(linearLength: Double = 0, surfaceArea: Double = 0, volume: Double = 0, mass: Double = 0, centerOfMass: Point3 = Point3(x: 0, y: 0, z: 0), inertia: [Double] = [Double](repeating: 0, count: 9), integrationError: Double = 0) {
        self.linearLength = linearLength
        self.surfaceArea = surfaceArea
        self.volume = volume
        self.mass = mass
        self.centerOfMass = centerOfMass
        self.inertia = inertia
        self.integrationError = integrationError
    }

    internal init(native _c: cgl_graph_mass_properties_t) {
        self.linearLength = _c.linear_length
        self.surfaceArea = _c.surface_area
        self.volume = _c.volume
        self.mass = _c.mass
        self.centerOfMass = Point3(native: _c.center_of_mass)
        self.inertia = cglReadFixed(_c.inertia, as: Double.self)
        self.integrationError = _c.integration_error
    }

    internal var native: cgl_graph_mass_properties_t {
        var _c = cgl_graph_mass_properties_t()
        _c.linear_length = linearLength
        _c.surface_area = surfaceArea
        _c.volume = volume
        _c.mass = mass
        _c.center_of_mass = centerOfMass.native
        cglWriteFixed(&_c.inertia, inertia)
        _c.integration_error = integrationError
        return _c
    }
}

/// Oriented box value computed for a graph node.
public struct GraphObb: Equatable {
    /// Box center in model coordinates.
    public var center: Point3
    /// Unit X axis of the oriented box.
    public var xDirection: Direction3
    /// Unit Y axis of the oriented box.
    public var yDirection: Direction3
    /// Unit Z axis of the oriented box.
    public var zDirection: Direction3
    /// Half size along x_direction.
    public var xHalfSize: Double
    /// Half size along y_direction.
    public var yHalfSize: Double
    /// Half size along z_direction.
    public var zHalfSize: Double

    public init(center: Point3 = Point3(x: 0, y: 0, z: 0), xDirection: Direction3 = Direction3(x: 0, y: 0, z: 0), yDirection: Direction3 = Direction3(x: 0, y: 0, z: 0), zDirection: Direction3 = Direction3(x: 0, y: 0, z: 0), xHalfSize: Double = 0, yHalfSize: Double = 0, zHalfSize: Double = 0) {
        self.center = center
        self.xDirection = xDirection
        self.yDirection = yDirection
        self.zDirection = zDirection
        self.xHalfSize = xHalfSize
        self.yHalfSize = yHalfSize
        self.zHalfSize = zHalfSize
    }

    internal init(native _c: cgl_graph_obb_t) {
        self.center = Point3(native: _c.center)
        self.xDirection = Direction3(native: _c.x_direction)
        self.yDirection = Direction3(native: _c.y_direction)
        self.zDirection = Direction3(native: _c.z_direction)
        self.xHalfSize = _c.x_half_size
        self.yHalfSize = _c.y_half_size
        self.zHalfSize = _c.z_half_size
    }

    internal var native: cgl_graph_obb_t {
        var _c = cgl_graph_obb_t()
        _c.center = center.native
        _c.x_direction = xDirection.native
        _c.y_direction = yDirection.native
        _c.z_direction = zDirection.native
        _c.x_half_size = xHalfSize
        _c.y_half_size = yHalfSize
        _c.z_half_size = zHalfSize
        return _c
    }
}

/// Durable reference identity within one graph lineage.
public struct GraphRefUid: Equatable {
    /// Native reference kind.
    public var kind: UInt32
    /// Monotonic per-kind identity counter; zero is invalid.
    public var counter: UInt32

    public init(kind: UInt32 = 0, counter: UInt32 = 0) {
        self.kind = kind
        self.counter = counter
    }

    internal init(native _c: cgl_graph_ref_uid_t) {
        self.kind = _c.kind
        self.counter = _c.counter
    }

    internal var native: cgl_graph_ref_uid_t {
        var _c = cgl_graph_ref_uid_t()
        _c.kind = kind
        _c.counter = counter
        return _c
    }
}

/// Product-root membership change.
public struct GraphRootChange: Equatable {
    /// Product whose root membership changed.
    public var productUid: GraphUid
    /// True when added; 0 when removed.
    public var isAdded: Bool

    public init(productUid: GraphUid = GraphUid(kind: 0, counter: 0), isAdded: Bool = false) {
        self.productUid = productUid
        self.isAdded = isAdded
    }

    internal init(native _c: cgl_graph_root_change_t) {
        self.productUid = GraphUid(native: _c.product_uid)
        self.isAdded = (_c.is_added != 0)
    }

    internal var native: cgl_graph_root_change_t {
        var _c = cgl_graph_root_change_t()
        _c.product_uid = productUid.native
        _c.is_added = (isAdded ? 1 : 0)
        return _c
    }
}

/// Durable node identity within one graph lineage.
public struct GraphUid: Equatable {
    /// Native node kind.
    public var kind: UInt32
    /// Monotonic per-kind identity counter; zero is invalid.
    public var counter: UInt32

    public init(kind: UInt32 = 0, counter: UInt32 = 0) {
        self.kind = kind
        self.counter = counter
    }

    internal init(native _c: cgl_graph_uid_t) {
        self.kind = _c.kind
        self.counter = _c.counter
    }

    internal var native: cgl_graph_uid_t {
        var _c = cgl_graph_uid_t()
        _c.kind = kind
        _c.counter = counter
        return _c
    }
}

/// Durable usage-link change.
public struct GraphUsageLinkChange: Equatable {
    /// CoEdge identity used for this link.
    public var linkUid: GraphUid
    /// Created, modified, or removed.
    public var kind: GraphChangeKind

    public init(linkUid: GraphUid = GraphUid(kind: 0, counter: 0), kind: GraphChangeKind = .created) {
        self.linkUid = linkUid
        self.kind = kind
    }

    internal init(native _c: cgl_graph_usage_link_change_t) throws {
        self.linkUid = GraphUid(native: _c.link_uid)
        self.kind = try GraphChangeKind(native: _c.kind)
    }

    internal var native: cgl_graph_usage_link_change_t {
        var _c = cgl_graph_usage_link_change_t()
        _c.link_uid = linkUid.native
        _c.kind = kind.native
        return _c
    }
}

/// Graph healing options.
public struct HealApplyOptions: Equatable {
    /// Working precision in model units, used as given; finite and non-negative, 0 is exact. INIT 1e-7.
    public var tolerance: Double
    /// Smallest tolerance a repair may set; 0 applies no minimum. Non-negative. INIT 0.
    public var minTolerance: Double
    /// Non-negative. INIT 0.
    public var maxTolerance: Double
    /// Bitwise OR of cgl_heal_operation_t for edge and wire repairs; include CGL_HEAL_OP_SAME_PARAMETER to recompute it. Unknown bits are rejected. INIT CGL_HEAL_OPERATIONS_DEFAULT.
    public var operations: UInt32
    /// Caller thread limit: 0 default thread pool, 1 serial. INIT 0.
    public var maxThreads: UInt32
    /// Delegate to solid fixers. Default true.
    public var fixSolid: Bool
    /// Repair selected and free shells. Default true.
    public var fixFreeShell: Bool
    /// Repair selected and free faces. Default true.
    public var fixFreeFace: Bool
    /// Repair wires and loops not covered by a parent. Default true.
    public var fixChain: Bool
    /// Run the final vertex tolerance pass, including isolated vertices. Default true.
    public var fixFreeVertex: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_heal_apply_options_t()
        cgl_heal_apply_options_init(&_c)
        self.init(native: _c)
    }

    public init(tolerance: Double, minTolerance: Double, maxTolerance: Double, operations: UInt32, maxThreads: UInt32, fixSolid: Bool, fixFreeShell: Bool, fixFreeFace: Bool, fixChain: Bool, fixFreeVertex: Bool) {
        self.tolerance = tolerance
        self.minTolerance = minTolerance
        self.maxTolerance = maxTolerance
        self.operations = operations
        self.maxThreads = maxThreads
        self.fixSolid = fixSolid
        self.fixFreeShell = fixFreeShell
        self.fixFreeFace = fixFreeFace
        self.fixChain = fixChain
        self.fixFreeVertex = fixFreeVertex
    }

    internal init(native _c: cgl_heal_apply_options_t) {
        self.tolerance = _c.tolerance
        self.minTolerance = _c.min_tolerance
        self.maxTolerance = _c.max_tolerance
        self.operations = _c.operations
        self.maxThreads = _c.max_threads
        self.fixSolid = (_c.fix_solid != 0)
        self.fixFreeShell = (_c.fix_free_shell != 0)
        self.fixFreeFace = (_c.fix_free_face != 0)
        self.fixChain = (_c.fix_chain != 0)
        self.fixFreeVertex = (_c.fix_free_vertex != 0)
    }

    internal var native: cgl_heal_apply_options_t {
        var _c = cgl_heal_apply_options_t()
        cgl_heal_apply_options_init(&_c)
        _c.tolerance = tolerance
        _c.min_tolerance = minTolerance
        _c.max_tolerance = maxTolerance
        _c.operations = operations
        _c.max_threads = maxThreads
        _c.fix_solid = (fixSolid ? 1 : 0)
        _c.fix_free_shell = (fixFreeShell ? 1 : 0)
        _c.fix_free_face = (fixFreeFace ? 1 : 0)
        _c.fix_chain = (fixChain ? 1 : 0)
        _c.fix_free_vertex = (fixFreeVertex ? 1 : 0)
        return _c
    }
}

/// Copied freshness and validity for one definition. The flag masks are bit sets of the status enum for the node kind: cgl_heal_vertex_status_t, cgl_heal_edge_status_t, cgl_heal_coedge_status_t, cgl_heal_chain_status_t (wire and loop), cgl_heal_face_status_t, cgl_heal_shell_status_t or cgl_heal_solid_status_t.
public struct HealCheckNodeResult: Equatable {
    /// Only when results are fresh; 0 means unchecked or stale.
    public var isChecked: Bool
    /// Only when checked and no fresh error/fatal issue exists.
    public var isValid: Bool
    /// Same-domain statuses only; use issues for cross-domain evidence.
    public var errorFlags: UInt32
    /// Same-domain warning statuses of the node kind.
    public var warningFlags: UInt32

    public init(isChecked: Bool = false, isValid: Bool = false, errorFlags: UInt32 = 0, warningFlags: UInt32 = 0) {
        self.isChecked = isChecked
        self.isValid = isValid
        self.errorFlags = errorFlags
        self.warningFlags = warningFlags
    }

    internal init(native _c: cgl_heal_check_node_result_t) {
        self.isChecked = (_c.is_checked != 0)
        self.isValid = (_c.is_valid != 0)
        self.errorFlags = _c.error_flags
        self.warningFlags = _c.warning_flags
    }

    internal var native: cgl_heal_check_node_result_t {
        var _c = cgl_heal_check_node_result_t()
        _c.is_checked = (isChecked ? 1 : 0)
        _c.is_valid = (isValid ? 1 : 0)
        _c.error_flags = errorFlags
        _c.warning_flags = warningFlags
        return _c
    }
}

/// Graph validation controls.
public struct HealCheckOptions: Equatable {
    /// Measure geometric consistency, including unknown uses. Default true.
    public var geometricControls: Bool
    /// Caller thread limit: 0 default thread pool, 1 serial. INIT 1; cgl_heal_apply_options_t defaults to 0.
    public var maxThreads: UInt32
    /// Use exact edge-on-surface checking. Default false.
    public var exactMethod: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_heal_check_options_t()
        cgl_heal_check_options_init(&_c)
        self.init(native: _c)
    }

    public init(geometricControls: Bool, maxThreads: UInt32, exactMethod: Bool) {
        self.geometricControls = geometricControls
        self.maxThreads = maxThreads
        self.exactMethod = exactMethod
    }

    internal init(native _c: cgl_heal_check_options_t) {
        self.geometricControls = (_c.geometric_controls != 0)
        self.maxThreads = _c.max_threads
        self.exactMethod = (_c.exact_method != 0)
    }

    internal var native: cgl_heal_check_options_t {
        var _c = cgl_heal_check_options_t()
        cgl_heal_check_options_init(&_c)
        _c.geometric_controls = (geometricControls ? 1 : 0)
        _c.max_threads = maxThreads
        _c.exact_method = (exactMethod ? 1 : 0)
        return _c
    }
}

/// Copied summary at completion of a graph-wide check. Counts concern active vertex, edge, coedge, wire, loop, face, shell and solid definitions, not occurrences. Validity is relative to the selected checks; this is not a manufacturing or assembly validation certificate. Empty graphs have zero counts.
public struct HealCheckResult: Equatable {
    /// Freshly checked definitions.
    public var checkedNodes: Int
    /// Definitions with at least one error or fatal issue.
    public var errorNodes: Int
    /// Definitions with at least one warning. May overlap error_nodes.
    public var warningNodes: Int

    public init(checkedNodes: Int = 0, errorNodes: Int = 0, warningNodes: Int = 0) {
        self.checkedNodes = checkedNodes
        self.errorNodes = errorNodes
        self.warningNodes = warningNodes
    }

    internal init(native _c: cgl_heal_check_result_t) {
        self.checkedNodes = _c.checked_nodes
        self.errorNodes = _c.error_nodes
        self.warningNodes = _c.warning_nodes
    }

    internal var native: cgl_heal_check_result_t {
        var _c = cgl_heal_check_result_t()
        _c.checked_nodes = checkedNodes
        _c.error_nodes = errorNodes
        _c.warning_nodes = warningNodes
        return _c
    }
}

/// Copied issue. All IDs belong to the checked graph.
public struct HealIssue: Equatable {
    /// Subject definition.
    public var node: NodeId
    /// Context definition, or CGL_NODE_ID_INVALID.
    public var context: NodeId
    /// Exact node or reference evidence; domain zero when absent.
    public var evidence: GraphItemId
    /// Selects the corresponding cgl_heal_*_status_t.
    public var domain: HealIssueDomain
    /// One status bit in domain.
    public var statusBit: UInt32
    /// Warning, error or fatal.
    public var severity: HealIssueSeverity

    public init(node: NodeId = NodeId(kind: .solid, index: 0), context: NodeId = NodeId(kind: .solid, index: 0), evidence: GraphItemId = GraphItemId(domain: .none, kind: 0, index: 0), domain: HealIssueDomain = .unknown, statusBit: UInt32 = 0, severity: HealIssueSeverity = .warning) {
        self.node = node
        self.context = context
        self.evidence = evidence
        self.domain = domain
        self.statusBit = statusBit
        self.severity = severity
    }

    internal init(native _c: cgl_heal_issue_t) throws {
        self.node = try NodeId(native: _c.node)
        self.context = try NodeId(native: _c.context)
        self.evidence = try GraphItemId(native: _c.evidence)
        self.domain = try HealIssueDomain(native: _c.domain)
        self.statusBit = _c.status_bit
        self.severity = try HealIssueSeverity(native: _c.severity)
    }

    internal var native: cgl_heal_issue_t {
        var _c = cgl_heal_issue_t()
        _c.node = node.native
        _c.context = context.native
        _c.evidence = evidence.native
        _c.domain = domain.native
        _c.status_bit = statusBit
        _c.severity = severity.native
        return _c
    }
}

/// Fixed report from one completed graph healing call. No owned pointers. Status masks accumulate findings and actions during execution; they are not a post-healing validity certificate. Check issues may have been repaired.
public struct HealResult: Equatable {
    /// True if healing applied a mutation, otherwise 0.
    public var changed: Bool
    /// Number of edge curves recomputed by this call.
    public var edgeCurveComputed: Int32
    /// Number of recomputed edge curves written to the graph.
    public var edgeCurveCommitted: Int32
    /// Bitwise OR of CGL_HEAL_VERTEX_* bits.
    public var vertexStatus: UInt32
    /// Bitwise OR of CGL_HEAL_EDGE_* bits.
    public var edgeStatus: UInt32
    /// Bitwise OR of CGL_HEAL_CHAIN_* bits.
    public var chainStatus: UInt32
    /// Bitwise OR of CGL_HEAL_FACE_* bits.
    public var faceStatus: UInt32
    /// Bitwise OR of CGL_HEAL_SHELL_* bits.
    public var shellStatus: UInt32
    /// Bitwise OR of CGL_HEAL_SOLID_* bits.
    public var solidStatus: UInt32

    public init(changed: Bool = false, edgeCurveComputed: Int32 = 0, edgeCurveCommitted: Int32 = 0, vertexStatus: UInt32 = 0, edgeStatus: UInt32 = 0, chainStatus: UInt32 = 0, faceStatus: UInt32 = 0, shellStatus: UInt32 = 0, solidStatus: UInt32 = 0) {
        self.changed = changed
        self.edgeCurveComputed = edgeCurveComputed
        self.edgeCurveCommitted = edgeCurveCommitted
        self.vertexStatus = vertexStatus
        self.edgeStatus = edgeStatus
        self.chainStatus = chainStatus
        self.faceStatus = faceStatus
        self.shellStatus = shellStatus
        self.solidStatus = solidStatus
    }

    internal init(native _c: cgl_heal_result_t) {
        self.changed = (_c.changed != 0)
        self.edgeCurveComputed = _c.edge_curve_computed
        self.edgeCurveCommitted = _c.edge_curve_committed
        self.vertexStatus = _c.vertex_status
        self.edgeStatus = _c.edge_status
        self.chainStatus = _c.chain_status
        self.faceStatus = _c.face_status
        self.shellStatus = _c.shell_status
        self.solidStatus = _c.solid_status
    }

    internal var native: cgl_heal_result_t {
        var _c = cgl_heal_result_t()
        _c.changed = (changed ? 1 : 0)
        _c.edge_curve_computed = edgeCurveComputed
        _c.edge_curve_committed = edgeCurveCommitted
        _c.vertex_status = vertexStatus
        _c.edge_status = edgeStatus
        _c.chain_status = chainStatus
        _c.face_status = faceStatus
        _c.shell_status = shellStatus
        _c.solid_status = solidStatus
        return _c
    }
}

/// Graph-wide same-domain unification options.
public struct HealUnifyOptions: Equatable {
    /// Default true.
    public var unifyFaces: Bool
    /// Default true.
    public var unifyEdges: Bool
    /// Default false.
    public var concatBsplines: Bool
    /// Audit relations after publication; default true.
    public var validateResult: Bool
    /// Positive finite tolerance; default 1e-7 model units.
    public var linearTolerance: Double
    /// Positive finite tolerance; default 1e-12 radians.
    public var angularTolerance: Double
    /// Nonempty set admits candidate pairs touching either selected face; empty means all.
    public var includeFaces: [NodeId]
    /// Faces that must not be merged.
    public var avoidFaces: [NodeId]
    /// Edges protected from removal by merging or edge fusion.
    public var keepEdges: [NodeId]
    /// Vertices protected from removal; incident edges are protected during edge fusion.
    public var keepVertices: [NodeId]

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_heal_unify_options_t()
        cgl_heal_unify_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(unifyFaces: Bool, unifyEdges: Bool, concatBsplines: Bool, validateResult: Bool, linearTolerance: Double, angularTolerance: Double, includeFaces: [NodeId], avoidFaces: [NodeId], keepEdges: [NodeId], keepVertices: [NodeId]) {
        self.unifyFaces = unifyFaces
        self.unifyEdges = unifyEdges
        self.concatBsplines = concatBsplines
        self.validateResult = validateResult
        self.linearTolerance = linearTolerance
        self.angularTolerance = angularTolerance
        self.includeFaces = includeFaces
        self.avoidFaces = avoidFaces
        self.keepEdges = keepEdges
        self.keepVertices = keepVertices
    }

    internal init(native _c: cgl_heal_unify_options_t) throws {
        self.unifyFaces = (_c.unify_faces != 0)
        self.unifyEdges = (_c.unify_edges != 0)
        self.concatBsplines = (_c.concat_bsplines != 0)
        self.validateResult = (_c.validate_result != 0)
        self.linearTolerance = _c.linear_tolerance
        self.angularTolerance = _c.angular_tolerance
        self.includeFaces = try cglArray(_c.include_faces, count: Int(_c.include_faces_count)).map { try NodeId(native: $0) }
        self.avoidFaces = try cglArray(_c.avoid_faces, count: Int(_c.avoid_faces_count)).map { try NodeId(native: $0) }
        self.keepEdges = try cglArray(_c.keep_edges, count: Int(_c.keep_edges_count)).map { try NodeId(native: $0) }
        self.keepVertices = try cglArray(_c.keep_vertices, count: Int(_c.keep_vertices_count)).map { try NodeId(native: $0) }
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_heal_unify_options_t {
        var _c = cgl_heal_unify_options_t()
        cgl_heal_unify_options_init(&_c)
        _c.include_faces_count = Int(truncatingIfNeeded: max(0, includeFaces.count - 0))
        _c.avoid_faces_count = Int(truncatingIfNeeded: max(0, avoidFaces.count - 0))
        _c.keep_edges_count = Int(truncatingIfNeeded: max(0, keepEdges.count - 0))
        _c.keep_vertices_count = Int(truncatingIfNeeded: max(0, keepVertices.count - 0))
        _c.unify_faces = (unifyFaces ? 1 : 0)
        _c.unify_edges = (unifyEdges ? 1 : 0)
        _c.concat_bsplines = (concatBsplines ? 1 : 0)
        _c.validate_result = (validateResult ? 1 : 0)
        _c.linear_tolerance = linearTolerance
        _c.angular_tolerance = angularTolerance
        _c.include_faces = arena.copy(includeFaces.map { $0.native })
        _c.avoid_faces = arena.copy(avoidFaces.map { $0.native })
        _c.keep_edges = arena.copy(keepEdges.map { $0.native })
        _c.keep_vertices = arena.copy(keepVertices.map { $0.native })
        return _c
    }
}

/// One post-publication record. Fixed row, not versioned. IDs are execution-time identities.
public struct HealUnifyPostCommitFailure: Equatable {
    /// May be invalid for graph-wide edge fusion failure.
    public var face: NodeId
    /// What was found.
    public var issue: HealUnifyPostCommitIssue
    /// Edge involved in the issue, or CGL_NODE_ID_INVALID.
    public var edge: NodeId

    public init(face: NodeId = NodeId(kind: .solid, index: 0), issue: HealUnifyPostCommitIssue = .structuralValidation, edge: NodeId = NodeId(kind: .solid, index: 0)) {
        self.face = face
        self.issue = issue
        self.edge = edge
    }

    internal init(native _c: cgl_heal_unify_post_commit_failure_t) throws {
        self.face = try NodeId(native: _c.face)
        self.issue = try HealUnifyPostCommitIssue(native: _c.issue)
        self.edge = try NodeId(native: _c.edge)
    }

    internal var native: cgl_heal_unify_post_commit_failure_t {
        var _c = cgl_heal_unify_post_commit_failure_t()
        _c.face = face.native
        _c.issue = issue.native
        _c.edge = edge.native
        return _c
    }
}

/// One rejected candidate pair. Fixed row, not versioned. IDs are execution-time identities.
public struct HealUnifyRejectedPair: Equatable {
    /// Shell holding both faces.
    public var shell: NodeId
    /// First face of the pair.
    public var firstFace: NodeId
    /// Second face of the pair.
    public var secondFace: NodeId
    /// Shared edge, or CGL_NODE_ID_INVALID.
    public var sharedEdge: NodeId
    /// Why the pair was not merged.
    public var reason: HealUnifyRejectionReason

    public init(shell: NodeId = NodeId(kind: .solid, index: 0), firstFace: NodeId = NodeId(kind: .solid, index: 0), secondFace: NodeId = NodeId(kind: .solid, index: 0), sharedEdge: NodeId = NodeId(kind: .solid, index: 0), reason: HealUnifyRejectionReason = .filtered) {
        self.shell = shell
        self.firstFace = firstFace
        self.secondFace = secondFace
        self.sharedEdge = sharedEdge
        self.reason = reason
    }

    internal init(native _c: cgl_heal_unify_rejected_pair_t) throws {
        self.shell = try NodeId(native: _c.shell)
        self.firstFace = try NodeId(native: _c.first_face)
        self.secondFace = try NodeId(native: _c.second_face)
        self.sharedEdge = try NodeId(native: _c.shared_edge)
        self.reason = try HealUnifyRejectionReason(native: _c.reason)
    }

    internal var native: cgl_heal_unify_rejected_pair_t {
        var _c = cgl_heal_unify_rejected_pair_t()
        _c.shell = shell.native
        _c.first_face = firstFace.native
        _c.second_face = secondFace.native
        _c.shared_edge = sharedEdge.native
        _c.reason = reason.native
        return _c
    }
}

/// Copied execution report. is_done is run completion, not model validity.
public struct HealUnifyResult: Equatable {
    /// Zero for incomplete runs, including an empty graph.
    public var isDone: Bool
    /// Face pairs found as candidates by topology.
    public var topologyCandidates: Int32
    /// Candidate face pairs that also share the same geometry.
    public var geometryCandidates: Int32
    /// Face pairs merged.
    public var unifiedFacePairs: Int32
    /// Candidate pairs not merged; see cgl_heal_unify_rejected_pairs.
    public var rejectedPairs: Int32
    /// Edge chains fused into single edges.
    public var fusedEdgeChains: Int32
    /// True when cgl_heal_unify_post_commit_failures returns records.
    public var hasPostCommitFailures: Bool

    public init(isDone: Bool = false, topologyCandidates: Int32 = 0, geometryCandidates: Int32 = 0, unifiedFacePairs: Int32 = 0, rejectedPairs: Int32 = 0, fusedEdgeChains: Int32 = 0, hasPostCommitFailures: Bool = false) {
        self.isDone = isDone
        self.topologyCandidates = topologyCandidates
        self.geometryCandidates = geometryCandidates
        self.unifiedFacePairs = unifiedFacePairs
        self.rejectedPairs = rejectedPairs
        self.fusedEdgeChains = fusedEdgeChains
        self.hasPostCommitFailures = hasPostCommitFailures
    }

    internal init(native _c: cgl_heal_unify_result_t) {
        self.isDone = (_c.is_done != 0)
        self.topologyCandidates = _c.topology_candidates
        self.geometryCandidates = _c.geometry_candidates
        self.unifiedFacePairs = _c.unified_face_pairs
        self.rejectedPairs = _c.rejected_pairs
        self.fusedEdgeChains = _c.fused_edge_chains
        self.hasPostCommitFailures = (_c.has_post_commit_failures != 0)
    }

    internal var native: cgl_heal_unify_result_t {
        var _c = cgl_heal_unify_result_t()
        _c.is_done = (isDone ? 1 : 0)
        _c.topology_candidates = topologyCandidates
        _c.geometry_candidates = geometryCandidates
        _c.unified_face_pairs = unifiedFacePairs
        _c.rejected_pairs = rejectedPairs
        _c.fused_edge_chains = fusedEdgeChains
        _c.has_post_commit_failures = (hasPostCommitFailures ? 1 : 0)
        return _c
    }
}

/// Options for cgl_io_brep_read_tds.
public struct IoBrepReadOptions: Equatable {
    /// Format resource text applied after the fields above. See cgl_io_brep_config_text.
    public var configText: String?

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_brep_read_options_t()
        cgl_io_brep_read_options_init(&_c)
        self.init(native: _c)
    }

    public init(configText: String?) {
        self.configText = configText
    }

    internal init(native _c: cgl_io_brep_read_options_t) {
        self.configText = cglOptionalString(_c.config_text)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_brep_read_options_t {
        var _c = cgl_io_brep_read_options_t()
        cgl_io_brep_read_options_init(&_c)
        _c.config_text = configText.map { arena.cString($0) }
        return _c
    }
}

/// Options for cgl_io_brep_write_tds.
public struct IoBrepWriteOptions: Equatable {
    /// For the binary format, 0 for ASCII. Default true.
    public var binary: Bool
    /// Binary format version; used only when binary is 1. Default CGL_IO_BREP_BINARY_CURRENT.
    public var binaryVersion: IoBrepBinaryVersion
    /// ASCII format version; used only when binary is 0. Default CGL_IO_BREP_ASCII_CURRENT.
    public var asciiVersion: IoBrepAsciiVersion
    /// True to store triangulations with the faces. Default true.
    public var triangles: Bool
    /// 1 to store triangulation normals; written only for binary output or ASCII version 3 and later. Default 1.
    public var normals: Int32
    /// Format resource text applied after the fields above. See cgl_io_brep_config_text.
    public var configText: String?

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_brep_write_options_t()
        cgl_io_brep_write_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(binary: Bool, binaryVersion: IoBrepBinaryVersion, asciiVersion: IoBrepAsciiVersion, triangles: Bool, normals: Int32, configText: String?) {
        self.binary = binary
        self.binaryVersion = binaryVersion
        self.asciiVersion = asciiVersion
        self.triangles = triangles
        self.normals = normals
        self.configText = configText
    }

    internal init(native _c: cgl_io_brep_write_options_t) throws {
        self.binary = (_c.binary != 0)
        self.binaryVersion = try IoBrepBinaryVersion(native: _c.binary_version)
        self.asciiVersion = try IoBrepAsciiVersion(native: _c.ascii_version)
        self.triangles = (_c.triangles != 0)
        self.normals = _c.normals
        self.configText = cglOptionalString(_c.config_text)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_brep_write_options_t {
        var _c = cgl_io_brep_write_options_t()
        cgl_io_brep_write_options_init(&_c)
        _c.binary = (binary ? 1 : 0)
        _c.binary_version = binaryVersion.native
        _c.ascii_version = asciiVersion.native
        _c.triangles = (triangles ? 1 : 0)
        _c.normals = normals
        _c.config_text = configText.map { arena.cString($0) }
        return _c
    }
}

/// Options for cgl_io_gltf_read_tds.
public struct IoGltfReadOptions: Equatable {
    /// Meters per file unit; finite, > 0. Default 1.0.
    public var fileLengthUnitM: Double
    /// Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
    public var lengthUnitM: Double
    /// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
    public var systemUpAxis: DeUpAxis
    /// Up axis stored in the file. Default CGL_DE_UP_AXIS_Y.
    public var fileUpAxis: DeUpAxis
    /// True to read vertices as single precision. Default true.
    public var singlePrecision: Bool
    /// True to build one triangulated face per mesh. Default false.
    public var createShapes: Bool
    /// UTF-8 prefix of root names.
    public var rootPrefix: String?
    /// True to keep data read before a reader error. Default true.
    public var fillIncomplete: Bool
    /// Memory limit in MiB; -1 for none. Default -1.
    public var memoryLimitMib: Int32
    /// True to read in parallel. Default false.
    public var parallel: Bool
    /// True to ignore nodes without geometry. Default true.
    public var skipEmptyNodes: Bool
    /// True to load every scene, 0 the default scene. Default false.
    public var loadAllScenes: Bool
    /// True to use the mesh name for unnamed nodes. Default true.
    public var useMeshNameAsFallback: Bool
    /// True to skip reading triangulation data (deferred load). Default false.
    public var skipLateDataLoading: Bool
    /// True to keep the information needed to load skipped data later. Default true.
    public var keepLateData: Bool
    /// True to bake non-uniform scale into meshes. Default true.
    public var applyScale: Bool
    /// Format resource text applied after the fields above.
    public var configText: String?

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_gltf_read_options_t()
        cgl_io_gltf_read_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(fileLengthUnitM: Double, lengthUnitM: Double, systemUpAxis: DeUpAxis, fileUpAxis: DeUpAxis, singlePrecision: Bool, createShapes: Bool, rootPrefix: String?, fillIncomplete: Bool, memoryLimitMib: Int32, parallel: Bool, skipEmptyNodes: Bool, loadAllScenes: Bool, useMeshNameAsFallback: Bool, skipLateDataLoading: Bool, keepLateData: Bool, applyScale: Bool, configText: String?) {
        self.fileLengthUnitM = fileLengthUnitM
        self.lengthUnitM = lengthUnitM
        self.systemUpAxis = systemUpAxis
        self.fileUpAxis = fileUpAxis
        self.singlePrecision = singlePrecision
        self.createShapes = createShapes
        self.rootPrefix = rootPrefix
        self.fillIncomplete = fillIncomplete
        self.memoryLimitMib = memoryLimitMib
        self.parallel = parallel
        self.skipEmptyNodes = skipEmptyNodes
        self.loadAllScenes = loadAllScenes
        self.useMeshNameAsFallback = useMeshNameAsFallback
        self.skipLateDataLoading = skipLateDataLoading
        self.keepLateData = keepLateData
        self.applyScale = applyScale
        self.configText = configText
    }

    internal init(native _c: cgl_io_gltf_read_options_t) throws {
        self.fileLengthUnitM = _c.file_length_unit_m
        self.lengthUnitM = _c.length_unit_m
        self.systemUpAxis = try DeUpAxis(native: _c.system_up_axis)
        self.fileUpAxis = try DeUpAxis(native: _c.file_up_axis)
        self.singlePrecision = (_c.single_precision != 0)
        self.createShapes = (_c.create_shapes != 0)
        self.rootPrefix = cglOptionalString(_c.root_prefix)
        self.fillIncomplete = (_c.fill_incomplete != 0)
        self.memoryLimitMib = _c.memory_limit_mib
        self.parallel = (_c.parallel != 0)
        self.skipEmptyNodes = (_c.skip_empty_nodes != 0)
        self.loadAllScenes = (_c.load_all_scenes != 0)
        self.useMeshNameAsFallback = (_c.use_mesh_name_as_fallback != 0)
        self.skipLateDataLoading = (_c.skip_late_data_loading != 0)
        self.keepLateData = (_c.keep_late_data != 0)
        self.applyScale = (_c.apply_scale != 0)
        self.configText = cglOptionalString(_c.config_text)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_gltf_read_options_t {
        var _c = cgl_io_gltf_read_options_t()
        cgl_io_gltf_read_options_init(&_c)
        _c.file_length_unit_m = fileLengthUnitM
        _c.length_unit_m = lengthUnitM
        _c.system_up_axis = systemUpAxis.native
        _c.file_up_axis = fileUpAxis.native
        _c.single_precision = (singlePrecision ? 1 : 0)
        _c.create_shapes = (createShapes ? 1 : 0)
        _c.root_prefix = rootPrefix.map { arena.cString($0) }
        _c.fill_incomplete = (fillIncomplete ? 1 : 0)
        _c.memory_limit_mib = memoryLimitMib
        _c.parallel = (parallel ? 1 : 0)
        _c.skip_empty_nodes = (skipEmptyNodes ? 1 : 0)
        _c.load_all_scenes = (loadAllScenes ? 1 : 0)
        _c.use_mesh_name_as_fallback = (useMeshNameAsFallback ? 1 : 0)
        _c.skip_late_data_loading = (skipLateDataLoading ? 1 : 0)
        _c.keep_late_data = (keepLateData ? 1 : 0)
        _c.apply_scale = (applyScale ? 1 : 0)
        _c.config_text = configText.map { arena.cString($0) }
        return _c
    }
}

/// Options for cgl_io_gltf_write_tds. glTF always stores meters; the graph length unit is converted automatically, so there is no file unit field.
public struct IoGltfWriteOptions: Equatable {
    /// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
    public var systemUpAxis: DeUpAxis
    /// Up axis written to the file. Default CGL_DE_UP_AXIS_Y.
    public var fileUpAxis: DeUpAxis
    /// UTF-8 file comment. "" writes none.
    public var comment: String?
    /// UTF-8 file author. "" writes none.
    public var author: String?
    /// Node transform encoding. Default compact.
    public var transformFormat: IoGltfTransformFormat
    /// Node names. Default instance or product.
    public var nodeNameFormat: IoGltfNameFormat
    /// Mesh names. Default product.
    public var meshNameFormat: IoGltfNameFormat
    /// True to write UV coordinates without textures. Default false.
    public var forceUvExport: Bool
    /// True to embed textures in a .glb. Default true.
    public var embedTexturesInGlb: Bool
    /// True to merge the faces of a part into one primitive. Default false.
    public var mergeFaces: Bool
    /// True to split merged primitives so each index fits 16 bits; with merge_faces. Default false.
    public var splitIndices16: Bool
    /// Format resource text applied after the fields above.
    public var configText: String?

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_gltf_write_options_t()
        cgl_io_gltf_write_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(systemUpAxis: DeUpAxis, fileUpAxis: DeUpAxis, comment: String?, author: String?, transformFormat: IoGltfTransformFormat, nodeNameFormat: IoGltfNameFormat, meshNameFormat: IoGltfNameFormat, forceUvExport: Bool, embedTexturesInGlb: Bool, mergeFaces: Bool, splitIndices16: Bool, configText: String?) {
        self.systemUpAxis = systemUpAxis
        self.fileUpAxis = fileUpAxis
        self.comment = comment
        self.author = author
        self.transformFormat = transformFormat
        self.nodeNameFormat = nodeNameFormat
        self.meshNameFormat = meshNameFormat
        self.forceUvExport = forceUvExport
        self.embedTexturesInGlb = embedTexturesInGlb
        self.mergeFaces = mergeFaces
        self.splitIndices16 = splitIndices16
        self.configText = configText
    }

    internal init(native _c: cgl_io_gltf_write_options_t) throws {
        self.systemUpAxis = try DeUpAxis(native: _c.system_up_axis)
        self.fileUpAxis = try DeUpAxis(native: _c.file_up_axis)
        self.comment = cglOptionalString(_c.comment)
        self.author = cglOptionalString(_c.author)
        self.transformFormat = try IoGltfTransformFormat(native: _c.transform_format)
        self.nodeNameFormat = try IoGltfNameFormat(native: _c.node_name_format)
        self.meshNameFormat = try IoGltfNameFormat(native: _c.mesh_name_format)
        self.forceUvExport = (_c.force_uv_export != 0)
        self.embedTexturesInGlb = (_c.embed_textures_in_glb != 0)
        self.mergeFaces = (_c.merge_faces != 0)
        self.splitIndices16 = (_c.split_indices_16 != 0)
        self.configText = cglOptionalString(_c.config_text)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_gltf_write_options_t {
        var _c = cgl_io_gltf_write_options_t()
        cgl_io_gltf_write_options_init(&_c)
        _c.system_up_axis = systemUpAxis.native
        _c.file_up_axis = fileUpAxis.native
        _c.comment = comment.map { arena.cString($0) }
        _c.author = author.map { arena.cString($0) }
        _c.transform_format = transformFormat.native
        _c.node_name_format = nodeNameFormat.native
        _c.mesh_name_format = meshNameFormat.native
        _c.force_uv_export = (forceUvExport ? 1 : 0)
        _c.embed_textures_in_glb = (embedTexturesInGlb ? 1 : 0)
        _c.merge_faces = (mergeFaces ? 1 : 0)
        _c.split_indices_16 = (splitIndices16 ? 1 : 0)
        _c.config_text = configText.map { arena.cString($0) }
        return _c
    }
}

/// Options for cgl_io_iges_read_tds.
public struct IoIgesReadOptions: Equatable {
    /// Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
    public var lengthUnitM: Double
    /// Default CGL_IO_IGES_BSPLINE_C1.
    public var bsplineContinuity: IoIgesBsplineContinuity
    /// Default CGL_IO_IGES_PRECISION_FILE.
    public var precisionMode: IoIgesPrecisionMode
    /// Used for USER mode; finite, > 0. Default 0.0001.
    public var precisionValue: Double
    /// Default CGL_IO_IGES_MAX_PRECISION_PREFERRED.
    public var maxPrecisionMode: IoIgesMaxPrecisionMode
    /// Finite, > 0. Default 1.
    public var maxPrecisionValue: Double
    /// True to run same-parameter on edges. Default false.
    public var sameParameter: Bool
    /// Default CGL_IO_IGES_SURFACE_CURVE_DEFAULT.
    public var surfaceCurveMode: IoIgesSurfaceCurveMode
    /// Radians; finite, >= 0. Default 0.57295779513.
    public var encodeRegularityAngle: Double
    /// 1 to split degree-1 B-splines. Default 0.
    public var approxD1: Int32
    /// True to read entities that failed checks. Default false.
    public var faultyEntities: Bool
    /// True to skip blanked entities. Default false.
    public var onlyVisible: Bool
    /// True to read colors. Default true.
    public var colors: Bool
    /// True to read names. Default true.
    public var names: Bool
    /// True to read layers. Default true.
    public var layers: Bool
    /// Format resource text applied after the fields above; keys it names win.
    public var configText: String?

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_iges_read_options_t()
        cgl_io_iges_read_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(lengthUnitM: Double, bsplineContinuity: IoIgesBsplineContinuity, precisionMode: IoIgesPrecisionMode, precisionValue: Double, maxPrecisionMode: IoIgesMaxPrecisionMode, maxPrecisionValue: Double, sameParameter: Bool, surfaceCurveMode: IoIgesSurfaceCurveMode, encodeRegularityAngle: Double, approxD1: Int32, faultyEntities: Bool, onlyVisible: Bool, colors: Bool, names: Bool, layers: Bool, configText: String?) {
        self.lengthUnitM = lengthUnitM
        self.bsplineContinuity = bsplineContinuity
        self.precisionMode = precisionMode
        self.precisionValue = precisionValue
        self.maxPrecisionMode = maxPrecisionMode
        self.maxPrecisionValue = maxPrecisionValue
        self.sameParameter = sameParameter
        self.surfaceCurveMode = surfaceCurveMode
        self.encodeRegularityAngle = encodeRegularityAngle
        self.approxD1 = approxD1
        self.faultyEntities = faultyEntities
        self.onlyVisible = onlyVisible
        self.colors = colors
        self.names = names
        self.layers = layers
        self.configText = configText
    }

    internal init(native _c: cgl_io_iges_read_options_t) throws {
        self.lengthUnitM = _c.length_unit_m
        self.bsplineContinuity = try IoIgesBsplineContinuity(native: _c.bspline_continuity)
        self.precisionMode = try IoIgesPrecisionMode(native: _c.precision_mode)
        self.precisionValue = _c.precision_value
        self.maxPrecisionMode = try IoIgesMaxPrecisionMode(native: _c.max_precision_mode)
        self.maxPrecisionValue = _c.max_precision_value
        self.sameParameter = (_c.same_parameter != 0)
        self.surfaceCurveMode = try IoIgesSurfaceCurveMode(native: _c.surface_curve_mode)
        self.encodeRegularityAngle = _c.encode_regularity_angle
        self.approxD1 = _c.approx_d1
        self.faultyEntities = (_c.faulty_entities != 0)
        self.onlyVisible = (_c.only_visible != 0)
        self.colors = (_c.colors != 0)
        self.names = (_c.names != 0)
        self.layers = (_c.layers != 0)
        self.configText = cglOptionalString(_c.config_text)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_iges_read_options_t {
        var _c = cgl_io_iges_read_options_t()
        cgl_io_iges_read_options_init(&_c)
        _c.length_unit_m = lengthUnitM
        _c.bspline_continuity = bsplineContinuity.native
        _c.precision_mode = precisionMode.native
        _c.precision_value = precisionValue
        _c.max_precision_mode = maxPrecisionMode.native
        _c.max_precision_value = maxPrecisionValue
        _c.same_parameter = (sameParameter ? 1 : 0)
        _c.surface_curve_mode = surfaceCurveMode.native
        _c.encode_regularity_angle = encodeRegularityAngle
        _c.approx_d1 = approxD1
        _c.faulty_entities = (faultyEntities ? 1 : 0)
        _c.only_visible = (onlyVisible ? 1 : 0)
        _c.colors = (colors ? 1 : 0)
        _c.names = (names ? 1 : 0)
        _c.layers = (layers ? 1 : 0)
        _c.config_text = configText.map { arena.cString($0) }
        return _c
    }
}

/// Options for cgl_io_iges_write_tds.
public struct IoIgesWriteOptions: Equatable {
    /// Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 0.001 (millimeter). Default 0.
    public var fileLengthUnitM: Double
    /// Default CGL_IO_IGES_BREP_FACES.
    public var brepMode: IoIgesBrepMode
    /// True to convert surfaces to elementary ones. Default false.
    public var convertSurface: Bool
    /// UTF-8 file author. "" writes none.
    public var author: String?
    /// UTF-8 sending company. "" writes none.
    public var organization: String?
    /// UTF-8 sending product. "" writes none.
    public var productName: String?
    /// UTF-8 receiving company.
    public var receiver: String?
    /// Default CGL_IO_IGES_WRITE_PRECISION_AVERAGE.
    public var precisionMode: IoIgesWritePrecisionMode
    /// Used for SESSION mode; finite, > 0. Default 0.0001.
    public var precisionValue: Double
    /// Default CGL_IO_IGES_PLANE_PLANE.
    public var planeMode: IoIgesPlaneMode
    /// True to write offset curves as B-splines. Default false.
    public var offsetMode: Bool
    /// True to write colors. Default true.
    public var colors: Bool
    /// True to write names. Default true.
    public var names: Bool
    /// True to write layers. Default true.
    public var layers: Bool
    /// Format resource text applied after the fields above; keys it names win.
    public var configText: String?

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_iges_write_options_t()
        cgl_io_iges_write_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(fileLengthUnitM: Double, brepMode: IoIgesBrepMode, convertSurface: Bool, author: String?, organization: String?, productName: String?, receiver: String?, precisionMode: IoIgesWritePrecisionMode, precisionValue: Double, planeMode: IoIgesPlaneMode, offsetMode: Bool, colors: Bool, names: Bool, layers: Bool, configText: String?) {
        self.fileLengthUnitM = fileLengthUnitM
        self.brepMode = brepMode
        self.convertSurface = convertSurface
        self.author = author
        self.organization = organization
        self.productName = productName
        self.receiver = receiver
        self.precisionMode = precisionMode
        self.precisionValue = precisionValue
        self.planeMode = planeMode
        self.offsetMode = offsetMode
        self.colors = colors
        self.names = names
        self.layers = layers
        self.configText = configText
    }

    internal init(native _c: cgl_io_iges_write_options_t) throws {
        self.fileLengthUnitM = _c.file_length_unit_m
        self.brepMode = try IoIgesBrepMode(native: _c.brep_mode)
        self.convertSurface = (_c.convert_surface != 0)
        self.author = cglOptionalString(_c.author)
        self.organization = cglOptionalString(_c.organization)
        self.productName = cglOptionalString(_c.product_name)
        self.receiver = cglOptionalString(_c.receiver)
        self.precisionMode = try IoIgesWritePrecisionMode(native: _c.precision_mode)
        self.precisionValue = _c.precision_value
        self.planeMode = try IoIgesPlaneMode(native: _c.plane_mode)
        self.offsetMode = (_c.offset_mode != 0)
        self.colors = (_c.colors != 0)
        self.names = (_c.names != 0)
        self.layers = (_c.layers != 0)
        self.configText = cglOptionalString(_c.config_text)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_iges_write_options_t {
        var _c = cgl_io_iges_write_options_t()
        cgl_io_iges_write_options_init(&_c)
        _c.file_length_unit_m = fileLengthUnitM
        _c.brep_mode = brepMode.native
        _c.convert_surface = (convertSurface ? 1 : 0)
        _c.author = author.map { arena.cString($0) }
        _c.organization = organization.map { arena.cString($0) }
        _c.product_name = productName.map { arena.cString($0) }
        _c.receiver = receiver.map { arena.cString($0) }
        _c.precision_mode = precisionMode.native
        _c.precision_value = precisionValue
        _c.plane_mode = planeMode.native
        _c.offset_mode = (offsetMode ? 1 : 0)
        _c.colors = (colors ? 1 : 0)
        _c.names = (names ? 1 : 0)
        _c.layers = (layers ? 1 : 0)
        _c.config_text = configText.map { arena.cString($0) }
        return _c
    }
}

/// Options for cgl_io_obj_read_tds. Flags are 0 or 1; other values are rejected.
public struct IoObjReadOptions: Equatable {
    /// Meters per file unit; finite, > 0. Default 1.0.
    public var fileLengthUnitM: Double
    /// Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
    public var lengthUnitM: Double
    /// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
    public var systemUpAxis: DeUpAxis
    /// Up axis stored in the file. Default CGL_DE_UP_AXIS_Y.
    public var fileUpAxis: DeUpAxis
    /// True to read vertices as single precision. Default false.
    public var singlePrecision: Bool
    /// True to build one triangulated face per group. Default false.
    public var createShapes: Bool
    /// UTF-8 prefix of root names.
    public var rootPrefix: String?
    /// True to keep data read before a reader error. Default true.
    public var fillIncomplete: Bool
    /// Memory limit in MiB; -1 for none, otherwise >= 0. Default -1.
    public var memoryLimitMib: Int32
    /// Format resource text applied after the fields above; keys it names win.
    public var configText: String?

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_obj_read_options_t()
        cgl_io_obj_read_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(fileLengthUnitM: Double, lengthUnitM: Double, systemUpAxis: DeUpAxis, fileUpAxis: DeUpAxis, singlePrecision: Bool, createShapes: Bool, rootPrefix: String?, fillIncomplete: Bool, memoryLimitMib: Int32, configText: String?) {
        self.fileLengthUnitM = fileLengthUnitM
        self.lengthUnitM = lengthUnitM
        self.systemUpAxis = systemUpAxis
        self.fileUpAxis = fileUpAxis
        self.singlePrecision = singlePrecision
        self.createShapes = createShapes
        self.rootPrefix = rootPrefix
        self.fillIncomplete = fillIncomplete
        self.memoryLimitMib = memoryLimitMib
        self.configText = configText
    }

    internal init(native _c: cgl_io_obj_read_options_t) throws {
        self.fileLengthUnitM = _c.file_length_unit_m
        self.lengthUnitM = _c.length_unit_m
        self.systemUpAxis = try DeUpAxis(native: _c.system_up_axis)
        self.fileUpAxis = try DeUpAxis(native: _c.file_up_axis)
        self.singlePrecision = (_c.single_precision != 0)
        self.createShapes = (_c.create_shapes != 0)
        self.rootPrefix = cglOptionalString(_c.root_prefix)
        self.fillIncomplete = (_c.fill_incomplete != 0)
        self.memoryLimitMib = _c.memory_limit_mib
        self.configText = cglOptionalString(_c.config_text)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_obj_read_options_t {
        var _c = cgl_io_obj_read_options_t()
        cgl_io_obj_read_options_init(&_c)
        _c.file_length_unit_m = fileLengthUnitM
        _c.length_unit_m = lengthUnitM
        _c.system_up_axis = systemUpAxis.native
        _c.file_up_axis = fileUpAxis.native
        _c.single_precision = (singlePrecision ? 1 : 0)
        _c.create_shapes = (createShapes ? 1 : 0)
        _c.root_prefix = rootPrefix.map { arena.cString($0) }
        _c.fill_incomplete = (fillIncomplete ? 1 : 0)
        _c.memory_limit_mib = memoryLimitMib
        _c.config_text = configText.map { arena.cString($0) }
        return _c
    }
}

/// Options for cgl_io_obj_write_tds.
public struct IoObjWriteOptions: Equatable {
    /// Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 1.0 (meter). Default 0.
    public var fileLengthUnitM: Double
    /// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
    public var systemUpAxis: DeUpAxis
    /// Up axis written to the file. Default CGL_DE_UP_AXIS_Y.
    public var fileUpAxis: DeUpAxis
    /// UTF-8 file comment. "" writes none.
    public var comment: String?
    /// UTF-8 file author. "" writes none.
    public var author: String?
    /// Format resource text applied after the fields above; keys it names win.
    public var configText: String?

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_obj_write_options_t()
        cgl_io_obj_write_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(fileLengthUnitM: Double, systemUpAxis: DeUpAxis, fileUpAxis: DeUpAxis, comment: String?, author: String?, configText: String?) {
        self.fileLengthUnitM = fileLengthUnitM
        self.systemUpAxis = systemUpAxis
        self.fileUpAxis = fileUpAxis
        self.comment = comment
        self.author = author
        self.configText = configText
    }

    internal init(native _c: cgl_io_obj_write_options_t) throws {
        self.fileLengthUnitM = _c.file_length_unit_m
        self.systemUpAxis = try DeUpAxis(native: _c.system_up_axis)
        self.fileUpAxis = try DeUpAxis(native: _c.file_up_axis)
        self.comment = cglOptionalString(_c.comment)
        self.author = cglOptionalString(_c.author)
        self.configText = cglOptionalString(_c.config_text)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_obj_write_options_t {
        var _c = cgl_io_obj_write_options_t()
        cgl_io_obj_write_options_init(&_c)
        _c.file_length_unit_m = fileLengthUnitM
        _c.system_up_axis = systemUpAxis.native
        _c.file_up_axis = fileUpAxis.native
        _c.comment = comment.map { arena.cString($0) }
        _c.author = author.map { arena.cString($0) }
        _c.config_text = configText.map { arena.cString($0) }
        return _c
    }
}

/// Options for cgl_io_ode_read and cgl_io_ode_read_memory. Snapshots are always read completely.
public struct IoOdeReadOptions: Equatable {
    /// Representation groups to load. Default CGL_IO_ODE_CONTENT_FULL.
    public var content: IoOdeContent

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_ode_read_options_t()
        cgl_io_ode_read_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(content: IoOdeContent) {
        self.content = content
    }

    internal init(native _c: cgl_io_ode_read_options_t) throws {
        self.content = try IoOdeContent(native: _c.content)
    }

    internal var native: cgl_io_ode_read_options_t {
        var _c = cgl_io_ode_read_options_t()
        cgl_io_ode_read_options_init(&_c)
        _c.content = content.native
        return _c
    }
}

/// Options for cgl_io_ode_write, cgl_io_ode_write_revision and cgl_io_ode_write_memory.
public struct IoOdeWriteOptions: Equatable {
    /// FILE or PACKAGE; SNAPSHOT is CGL_INVALID_ARGUMENT. Default FILE.
    public var kind: IoOdeKind
    /// Representation groups to write. Default CGL_IO_ODE_CONTENT_FULL.
    public var content: IoOdeContent

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_ode_write_options_t()
        cgl_io_ode_write_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(kind: IoOdeKind, content: IoOdeContent) {
        self.kind = kind
        self.content = content
    }

    internal init(native _c: cgl_io_ode_write_options_t) throws {
        self.kind = try IoOdeKind(native: _c.kind)
        self.content = try IoOdeContent(native: _c.content)
    }

    internal var native: cgl_io_ode_write_options_t {
        var _c = cgl_io_ode_write_options_t()
        cgl_io_ode_write_options_init(&_c)
        _c.kind = kind.native
        _c.content = content.native
        return _c
    }
}

/// Options for cgl_io_ply_write_tds.
public struct IoPlyWriteOptions: Equatable {
    /// Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 0.001 (millimeter). Default 0.
    public var fileLengthUnitM: Double
    /// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
    public var systemUpAxis: DeUpAxis
    /// Up axis written to the file. Default CGL_DE_UP_AXIS_Y.
    public var fileUpAxis: DeUpAxis
    /// True to write vertex normals. Default true.
    public var normals: Bool
    /// True to write vertex colors from the graph colors. Default true.
    public var colors: Bool
    /// True to write UV coordinates. Default false.
    public var texCoords: Bool
    /// True to write the part id per element; both ids set is CGL_INVALID_ARGUMENT. Default true.
    public var partId: Bool
    /// True to write the face id per element; requires part_id 0, which defaults to 1. Default false.
    public var faceId: Bool
    /// UTF-8 file comment. "" writes none.
    public var comment: String?
    /// UTF-8 file author. "" writes none.
    public var author: String?
    /// Format resource text applied after the fields above; its settings override them.
    public var configText: String?

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_ply_write_options_t()
        cgl_io_ply_write_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(fileLengthUnitM: Double, systemUpAxis: DeUpAxis, fileUpAxis: DeUpAxis, normals: Bool, colors: Bool, texCoords: Bool, partId: Bool, faceId: Bool, comment: String?, author: String?, configText: String?) {
        self.fileLengthUnitM = fileLengthUnitM
        self.systemUpAxis = systemUpAxis
        self.fileUpAxis = fileUpAxis
        self.normals = normals
        self.colors = colors
        self.texCoords = texCoords
        self.partId = partId
        self.faceId = faceId
        self.comment = comment
        self.author = author
        self.configText = configText
    }

    internal init(native _c: cgl_io_ply_write_options_t) throws {
        self.fileLengthUnitM = _c.file_length_unit_m
        self.systemUpAxis = try DeUpAxis(native: _c.system_up_axis)
        self.fileUpAxis = try DeUpAxis(native: _c.file_up_axis)
        self.normals = (_c.normals != 0)
        self.colors = (_c.colors != 0)
        self.texCoords = (_c.tex_coords != 0)
        self.partId = (_c.part_id != 0)
        self.faceId = (_c.face_id != 0)
        self.comment = cglOptionalString(_c.comment)
        self.author = cglOptionalString(_c.author)
        self.configText = cglOptionalString(_c.config_text)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_ply_write_options_t {
        var _c = cgl_io_ply_write_options_t()
        cgl_io_ply_write_options_init(&_c)
        _c.file_length_unit_m = fileLengthUnitM
        _c.system_up_axis = systemUpAxis.native
        _c.file_up_axis = fileUpAxis.native
        _c.normals = (normals ? 1 : 0)
        _c.colors = (colors ? 1 : 0)
        _c.tex_coords = (texCoords ? 1 : 0)
        _c.part_id = (partId ? 1 : 0)
        _c.face_id = (faceId ? 1 : 0)
        _c.comment = comment.map { arena.cString($0) }
        _c.author = author.map { arena.cString($0) }
        _c.config_text = configText.map { arena.cString($0) }
        return _c
    }
}

/// Options for cgl_io_step_read and cgl_io_step_read_memory.
public struct IoStepImportOptions: Equatable {
    /// Model tolerance in graph length units (see target_unit_meters ); finite, 0.
    public var tolerance: Double
    /// Meters per graph length unit; finite, > 0.
    public var targetUnitMeters: Double
    /// Product selection.
    public var roots: IoStepRoots
    /// STEP labels of the requested products.
    public var productLabels: [UInt32]
    /// Run graph healing after import.
    public var heal: Bool
    /// Combination of io step attribute flags; unknown bits are invalid.
    public var attributes: IoStepAttribute

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_step_import_options_t()
        cgl_io_step_import_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(tolerance: Double, targetUnitMeters: Double, roots: IoStepRoots, productLabels: [UInt32], heal: Bool, attributes: IoStepAttribute) {
        self.tolerance = tolerance
        self.targetUnitMeters = targetUnitMeters
        self.roots = roots
        self.productLabels = productLabels
        self.heal = heal
        self.attributes = attributes
    }

    internal init(native _c: cgl_io_step_import_options_t) throws {
        self.tolerance = _c.tolerance
        self.targetUnitMeters = _c.target_unit_meters
        self.roots = try IoStepRoots(native: _c.roots)
        self.productLabels = cglArray(_c.product_labels, count: Int(_c.product_label_count))
        self.heal = (_c.heal != 0)
        self.attributes = IoStepAttribute(rawValue: Int32(truncatingIfNeeded: _c.attributes))
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_step_import_options_t {
        var _c = cgl_io_step_import_options_t()
        cgl_io_step_import_options_init(&_c)
        _c.product_label_count = Int(truncatingIfNeeded: max(0, productLabels.count - 0))
        _c.tolerance = tolerance
        _c.target_unit_meters = targetUnitMeters
        _c.roots = roots.native
        _c.product_labels = arena.copy(productLabels)
        _c.heal = (heal ? 1 : 0)
        _c.attributes = UInt32(truncatingIfNeeded: attributes.rawValue)
        return _c
    }
}

/// Import summary. The detailed report stays on the graph.
public struct IoStepImportResult: Equatable {
    /// Overall completion.
    public var outcome: IoStepOutcome
    /// Requested roots, including failed ones.
    public var rootCount: Int
    /// Non-fatal findings.
    public var issueCount: Int
    /// Source items left out.
    public var skippedCount: Int

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_step_import_result_t()
        cgl_io_step_import_result_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(outcome: IoStepOutcome, rootCount: Int, issueCount: Int, skippedCount: Int) {
        self.outcome = outcome
        self.rootCount = rootCount
        self.issueCount = issueCount
        self.skippedCount = skippedCount
    }

    internal init(native _c: cgl_io_step_import_result_t) throws {
        self.outcome = try IoStepOutcome(native: _c.outcome)
        self.rootCount = _c.root_count
        self.issueCount = _c.issue_count
        self.skippedCount = _c.skipped_count
    }

    internal var native: cgl_io_step_import_result_t {
        var _c = cgl_io_step_import_result_t()
        cgl_io_step_import_result_init(&_c)
        _c.outcome = outcome.native
        _c.root_count = rootCount
        _c.issue_count = issueCount
        _c.skipped_count = skippedCount
        return _c
    }
}

/// Non-fatal finding. Fixed row of cgl_io_step_report_issues.
public struct IoStepIssue: Equatable {
    /// cgl_io_step_issue_category_t value.
    public var category: UInt32
    /// Finding code; see cgl_io_step_issue_code_name.
    public var code: UInt32
    /// STEP label carrying the finding.
    public var sourceLabel: UInt32
    /// Related STEP label or CGL_IO_STEP_LABEL_NONE.
    public var relatedLabel: UInt32
    /// Graph node, or an invalid ID when none or a reference.
    public var owner: NodeId
    /// True when deviation is set.
    public var hasDeviation: Bool
    /// Measured deviation (a length or a parameter length, by code ); valid only when has_deviation is 1.
    public var deviation: Double

    public init(category: UInt32 = 0, code: UInt32 = 0, sourceLabel: UInt32 = 0, relatedLabel: UInt32 = 0, owner: NodeId = NodeId(kind: .solid, index: 0), hasDeviation: Bool = false, deviation: Double = 0) {
        self.category = category
        self.code = code
        self.sourceLabel = sourceLabel
        self.relatedLabel = relatedLabel
        self.owner = owner
        self.hasDeviation = hasDeviation
        self.deviation = deviation
    }

    internal init(native _c: cgl_io_step_issue_t) throws {
        self.category = _c.category
        self.code = _c.code
        self.sourceLabel = _c.source_label
        self.relatedLabel = _c.related_label
        self.owner = try NodeId(native: _c.owner)
        self.hasDeviation = (_c.has_deviation != 0)
        self.deviation = _c.deviation
    }

    internal var native: cgl_io_step_issue_t {
        var _c = cgl_io_step_issue_t()
        _c.category = category
        _c.code = code
        _c.source_label = sourceLabel
        _c.related_label = relatedLabel
        _c.owner = owner.native
        _c.has_deviation = (hasDeviation ? 1 : 0)
        _c.deviation = deviation
        return _c
    }
}

/// Link between a source entity and a graph node. Fixed row of the link queries.
public struct IoStepLink: Equatable {
    /// STEP label of the entity.
    public var label: UInt32
    public var role: IoStepRole
    public var state: IoStepLinkState
    /// Graph node.
    public var node: NodeId

    public init(label: UInt32 = 0, role: IoStepRole = .translatedFrom, state: IoStepLinkState = .current, node: NodeId = NodeId(kind: .solid, index: 0)) {
        self.label = label
        self.role = role
        self.state = state
        self.node = node
    }

    internal init(native _c: cgl_io_step_link_t) throws {
        self.label = _c.label
        self.role = try IoStepRole(native: _c.role)
        self.state = try IoStepLinkState(native: _c.state)
        self.node = try NodeId(native: _c.node)
    }

    internal var native: cgl_io_step_link_t {
        var _c = cgl_io_step_link_t()
        _c.label = label
        _c.role = role.native
        _c.state = state.native
        _c.node = node.native
        return _c
    }
}

/// Options for cgl_io_step_read_tds and cgl_io_step_read_memory_tds.
public struct IoStepReadOptions: Equatable {
    /// Default FILE.
    public var precisionMode: IoStepReadPrecision
    /// Used by USER mode; finite > 0; in the file's length unit; default 0.0001.
    public var precisionValue: Double
    /// Default PREFERRED.
    public var maxPrecisionMode: IoStepReadMaxPrecision
    /// Finite > 0; in the file's length unit; default 1.
    public var maxPrecisionValue: Double
    /// True to make each edge's 3D curve and face curves agree within tolerance; default false.
    public var sameParameter: Bool
    /// Default DEFAULT.
    public var surfaceCurveMode: IoStepSurfaceCurve
    /// Radians, finite > 0; edges with a smaller face angle are marked regular; default 0.57295779513.
    public var encodeRegularityAngle: Double
    /// Default FILE.
    public var angleUnit: IoStepAngleUnit
    /// True to select top-level products and assemblies; default true.
    public var productMode: Bool
    /// Default ALL.
    public var productContext: IoStepProductContext
    /// Default ALL.
    public var shapeRepr: IoStepShapeRepr
    /// Default ON.
    public var tessellated: IoStepTessellated
    /// Default ALL.
    public var assemblyLevel: IoStepAssemblyLevel
    /// True to read shapes tied by SHAPE_REPRESENTATION_RELATIONSHIP; default true.
    public var relationship: Bool
    /// True to read shapes tied by SHAPE_ASPECT; default true.
    public var shapeAspect: Bool
    /// True to read CONSTRUCTIVE_GEOMETRY_REPRESENTATION_RELATIONSHIP; default false.
    public var constructiveRelation: Bool
    /// True to read sub-shape names; default false.
    public var subshapeNames: Bool
    /// True to read non-manifold topology; default false.
    public var nonmanifold: Bool
    /// For I-Deas-style STEP processing; default false.
    public var ideas: Bool
    /// True to read every top-level solid and shell; default false.
    public var allShapes: Bool
    /// True to apply the transformation of the root representation; default true.
    public var rootTransformation: Bool
    /// True to read colors; default true.
    public var colors: Bool
    /// True to read names; default true.
    public var names: Bool
    /// True to read layers; default true.
    public var layers: Bool
    /// True to read validation properties; default true.
    public var props: Bool
    /// True to read metadata; default true.
    public var metadata: Bool
    /// True to read product metadata; default false.
    public var productMetadata: Bool
    /// Meters per graph unit; finite > 0; default 0.001 (millimeter).
    public var lengthUnitM: Double
    /// Format resource text applied after the fields above; its keys override them.
    public var configText: String?

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_step_read_options_t()
        cgl_io_step_read_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(precisionMode: IoStepReadPrecision, precisionValue: Double, maxPrecisionMode: IoStepReadMaxPrecision, maxPrecisionValue: Double, sameParameter: Bool, surfaceCurveMode: IoStepSurfaceCurve, encodeRegularityAngle: Double, angleUnit: IoStepAngleUnit, productMode: Bool, productContext: IoStepProductContext, shapeRepr: IoStepShapeRepr, tessellated: IoStepTessellated, assemblyLevel: IoStepAssemblyLevel, relationship: Bool, shapeAspect: Bool, constructiveRelation: Bool, subshapeNames: Bool, nonmanifold: Bool, ideas: Bool, allShapes: Bool, rootTransformation: Bool, colors: Bool, names: Bool, layers: Bool, props: Bool, metadata: Bool, productMetadata: Bool, lengthUnitM: Double, configText: String?) {
        self.precisionMode = precisionMode
        self.precisionValue = precisionValue
        self.maxPrecisionMode = maxPrecisionMode
        self.maxPrecisionValue = maxPrecisionValue
        self.sameParameter = sameParameter
        self.surfaceCurveMode = surfaceCurveMode
        self.encodeRegularityAngle = encodeRegularityAngle
        self.angleUnit = angleUnit
        self.productMode = productMode
        self.productContext = productContext
        self.shapeRepr = shapeRepr
        self.tessellated = tessellated
        self.assemblyLevel = assemblyLevel
        self.relationship = relationship
        self.shapeAspect = shapeAspect
        self.constructiveRelation = constructiveRelation
        self.subshapeNames = subshapeNames
        self.nonmanifold = nonmanifold
        self.ideas = ideas
        self.allShapes = allShapes
        self.rootTransformation = rootTransformation
        self.colors = colors
        self.names = names
        self.layers = layers
        self.props = props
        self.metadata = metadata
        self.productMetadata = productMetadata
        self.lengthUnitM = lengthUnitM
        self.configText = configText
    }

    internal init(native _c: cgl_io_step_read_options_t) throws {
        self.precisionMode = try IoStepReadPrecision(native: _c.precision_mode)
        self.precisionValue = _c.precision_value
        self.maxPrecisionMode = try IoStepReadMaxPrecision(native: _c.max_precision_mode)
        self.maxPrecisionValue = _c.max_precision_value
        self.sameParameter = (_c.same_parameter != 0)
        self.surfaceCurveMode = try IoStepSurfaceCurve(native: _c.surface_curve_mode)
        self.encodeRegularityAngle = _c.encode_regularity_angle
        self.angleUnit = try IoStepAngleUnit(native: _c.angle_unit)
        self.productMode = (_c.product_mode != 0)
        self.productContext = try IoStepProductContext(native: _c.product_context)
        self.shapeRepr = try IoStepShapeRepr(native: _c.shape_repr)
        self.tessellated = try IoStepTessellated(native: _c.tessellated)
        self.assemblyLevel = try IoStepAssemblyLevel(native: _c.assembly_level)
        self.relationship = (_c.relationship != 0)
        self.shapeAspect = (_c.shape_aspect != 0)
        self.constructiveRelation = (_c.constructive_relation != 0)
        self.subshapeNames = (_c.subshape_names != 0)
        self.nonmanifold = (_c.nonmanifold != 0)
        self.ideas = (_c.ideas != 0)
        self.allShapes = (_c.all_shapes != 0)
        self.rootTransformation = (_c.root_transformation != 0)
        self.colors = (_c.colors != 0)
        self.names = (_c.names != 0)
        self.layers = (_c.layers != 0)
        self.props = (_c.props != 0)
        self.metadata = (_c.metadata != 0)
        self.productMetadata = (_c.product_metadata != 0)
        self.lengthUnitM = _c.length_unit_m
        self.configText = cglOptionalString(_c.config_text)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_step_read_options_t {
        var _c = cgl_io_step_read_options_t()
        cgl_io_step_read_options_init(&_c)
        _c.precision_mode = precisionMode.native
        _c.precision_value = precisionValue
        _c.max_precision_mode = maxPrecisionMode.native
        _c.max_precision_value = maxPrecisionValue
        _c.same_parameter = (sameParameter ? 1 : 0)
        _c.surface_curve_mode = surfaceCurveMode.native
        _c.encode_regularity_angle = encodeRegularityAngle
        _c.angle_unit = angleUnit.native
        _c.product_mode = (productMode ? 1 : 0)
        _c.product_context = productContext.native
        _c.shape_repr = shapeRepr.native
        _c.tessellated = tessellated.native
        _c.assembly_level = assemblyLevel.native
        _c.relationship = (relationship ? 1 : 0)
        _c.shape_aspect = (shapeAspect ? 1 : 0)
        _c.constructive_relation = (constructiveRelation ? 1 : 0)
        _c.subshape_names = (subshapeNames ? 1 : 0)
        _c.nonmanifold = (nonmanifold ? 1 : 0)
        _c.ideas = (ideas ? 1 : 0)
        _c.all_shapes = (allShapes ? 1 : 0)
        _c.root_transformation = (rootTransformation ? 1 : 0)
        _c.colors = (colors ? 1 : 0)
        _c.names = (names ? 1 : 0)
        _c.layers = (layers ? 1 : 0)
        _c.props = (props ? 1 : 0)
        _c.metadata = (metadata ? 1 : 0)
        _c.product_metadata = (productMetadata ? 1 : 0)
        _c.length_unit_m = lengthUnitM
        _c.config_text = configText.map { arena.cString($0) }
        return _c
    }
}

/// Outcome of one requested root. Fixed row of cgl_io_step_report_roots.
public struct IoStepRoot: Equatable {
    /// Product or shape node; invalid when failed.
    public var definition: NodeId
    /// STEP label of the requested entity.
    public var sourceLabel: UInt32
    public var outcome: IoStepOutcome
    /// True when the source use is reversed to the definition.
    public var reversed: Bool

    public init(definition: NodeId = NodeId(kind: .solid, index: 0), sourceLabel: UInt32 = 0, outcome: IoStepOutcome = .complete, reversed: Bool = false) {
        self.definition = definition
        self.sourceLabel = sourceLabel
        self.outcome = outcome
        self.reversed = reversed
    }

    internal init(native _c: cgl_io_step_root_t) throws {
        self.definition = try NodeId(native: _c.definition)
        self.sourceLabel = _c.source_label
        self.outcome = try IoStepOutcome(native: _c.outcome)
        self.reversed = (_c.reversed != 0)
    }

    internal var native: cgl_io_step_root_t {
        var _c = cgl_io_step_root_t()
        _c.definition = definition.native
        _c.source_label = sourceLabel
        _c.outcome = outcome.native
        _c.reversed = (reversed ? 1 : 0)
        return _c
    }
}

/// Source item left out of the graph. Fixed row of cgl_io_step_report_skipped.
public struct IoStepSkipped: Equatable {
    /// STEP label of the item.
    public var sourceLabel: UInt32
    /// Related STEP label or CGL_IO_STEP_LABEL_NONE.
    public var relatedLabel: UInt32
    public var reason: IoStepSkipReason

    public init(sourceLabel: UInt32 = 0, relatedLabel: UInt32 = 0, reason: IoStepSkipReason = .unsupportedItem) {
        self.sourceLabel = sourceLabel
        self.relatedLabel = relatedLabel
        self.reason = reason
    }

    internal init(native _c: cgl_io_step_skipped_t) throws {
        self.sourceLabel = _c.source_label
        self.relatedLabel = _c.related_label
        self.reason = try IoStepSkipReason(native: _c.reason)
    }

    internal var native: cgl_io_step_skipped_t {
        var _c = cgl_io_step_skipped_t()
        _c.source_label = sourceLabel
        _c.related_label = relatedLabel
        _c.reason = reason.native
        return _c
    }
}

/// Options for cgl_io_step_write_tds and cgl_io_step_write_memory_tds.
public struct IoStepWriteOptions: Equatable {
    /// Default AVERAGE.
    public var precisionMode: IoStepWritePrecision
    /// Finite > 0; used by SESSION and GREATEST; in the file's length unit; default 0.0001.
    public var precisionValue: Double
    /// Default AUTO.
    public var assemblyMode: IoStepWriteAssembly
    /// Default AP242DIS.
    public var schema: IoStepSchema
    /// Default ON.
    public var tessellated: IoStepTessellated
    /// UTF-8 product name. "" writes none.
    public var productName: String?
    /// True to write curves in the parametric space of surfaces; default true.
    public var surfaceCurves: Bool
    /// Default GRAPH.
    public var unit: IoStepLengthUnit
    /// Default ONE_COMPOUND.
    public var vertexMode: IoStepVertexMode
    /// True to write sub-shape names; default false.
    public var subshapeNames: Bool
    /// True to write colors; default true.
    public var colors: Bool
    /// True to write non-manifold topology; default false.
    public var nonmanifold: Bool
    /// True to write names; default true.
    public var names: Bool
    /// True to write layers; default true.
    public var layers: Bool
    /// True to write validation properties; default true.
    public var props: Bool
    /// True to write metadata; default true.
    public var metadata: Bool
    /// True to write materials; default true.
    public var materials: Bool
    /// True to write visual materials; default false.
    public var visMaterials: Bool
    /// Default AS_IS.
    public var modelType: IoStepModelType
    /// True to remove duplicate entities; default false.
    public var cleanDuplicates: Bool
    /// True to write scaling as a Cartesian operator; default true.
    public var scalingTrsf: Bool
    /// Format resource text applied after the fields above; its keys override them.
    public var configText: String?

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_step_write_options_t()
        cgl_io_step_write_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(precisionMode: IoStepWritePrecision, precisionValue: Double, assemblyMode: IoStepWriteAssembly, schema: IoStepSchema, tessellated: IoStepTessellated, productName: String?, surfaceCurves: Bool, unit: IoStepLengthUnit, vertexMode: IoStepVertexMode, subshapeNames: Bool, colors: Bool, nonmanifold: Bool, names: Bool, layers: Bool, props: Bool, metadata: Bool, materials: Bool, visMaterials: Bool, modelType: IoStepModelType, cleanDuplicates: Bool, scalingTrsf: Bool, configText: String?) {
        self.precisionMode = precisionMode
        self.precisionValue = precisionValue
        self.assemblyMode = assemblyMode
        self.schema = schema
        self.tessellated = tessellated
        self.productName = productName
        self.surfaceCurves = surfaceCurves
        self.unit = unit
        self.vertexMode = vertexMode
        self.subshapeNames = subshapeNames
        self.colors = colors
        self.nonmanifold = nonmanifold
        self.names = names
        self.layers = layers
        self.props = props
        self.metadata = metadata
        self.materials = materials
        self.visMaterials = visMaterials
        self.modelType = modelType
        self.cleanDuplicates = cleanDuplicates
        self.scalingTrsf = scalingTrsf
        self.configText = configText
    }

    internal init(native _c: cgl_io_step_write_options_t) throws {
        self.precisionMode = try IoStepWritePrecision(native: _c.precision_mode)
        self.precisionValue = _c.precision_value
        self.assemblyMode = try IoStepWriteAssembly(native: _c.assembly_mode)
        self.schema = try IoStepSchema(native: _c.schema)
        self.tessellated = try IoStepTessellated(native: _c.tessellated)
        self.productName = cglOptionalString(_c.product_name)
        self.surfaceCurves = (_c.surface_curves != 0)
        self.unit = try IoStepLengthUnit(native: _c.unit)
        self.vertexMode = try IoStepVertexMode(native: _c.vertex_mode)
        self.subshapeNames = (_c.subshape_names != 0)
        self.colors = (_c.colors != 0)
        self.nonmanifold = (_c.nonmanifold != 0)
        self.names = (_c.names != 0)
        self.layers = (_c.layers != 0)
        self.props = (_c.props != 0)
        self.metadata = (_c.metadata != 0)
        self.materials = (_c.materials != 0)
        self.visMaterials = (_c.vis_materials != 0)
        self.modelType = try IoStepModelType(native: _c.model_type)
        self.cleanDuplicates = (_c.clean_duplicates != 0)
        self.scalingTrsf = (_c.scaling_trsf != 0)
        self.configText = cglOptionalString(_c.config_text)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_step_write_options_t {
        var _c = cgl_io_step_write_options_t()
        cgl_io_step_write_options_init(&_c)
        _c.precision_mode = precisionMode.native
        _c.precision_value = precisionValue
        _c.assembly_mode = assemblyMode.native
        _c.schema = schema.native
        _c.tessellated = tessellated.native
        _c.product_name = productName.map { arena.cString($0) }
        _c.surface_curves = (surfaceCurves ? 1 : 0)
        _c.unit = unit.native
        _c.vertex_mode = vertexMode.native
        _c.subshape_names = (subshapeNames ? 1 : 0)
        _c.colors = (colors ? 1 : 0)
        _c.nonmanifold = (nonmanifold ? 1 : 0)
        _c.names = (names ? 1 : 0)
        _c.layers = (layers ? 1 : 0)
        _c.props = (props ? 1 : 0)
        _c.metadata = (metadata ? 1 : 0)
        _c.materials = (materials ? 1 : 0)
        _c.vis_materials = (visMaterials ? 1 : 0)
        _c.model_type = modelType.native
        _c.clean_duplicates = (cleanDuplicates ? 1 : 0)
        _c.scaling_trsf = (scalingTrsf ? 1 : 0)
        _c.config_text = configText.map { arena.cString($0) }
        return _c
    }
}

/// Options for cgl_io_stl_read_tds and cgl_io_stl_read_memory_tds.
public struct IoStlReadOptions: Equatable {
    /// Angle in degrees [0, 90] used to merge vertices of the triangle mesh while reading; default 90. Used only when one_face_per_triangle is 0.
    public var mergeAngleDeg: Double
    /// True to read one face per triangle, 0 to read a single face that carries the whole triangulation (default).
    public var oneFacePerTriangle: Bool
    /// Format resource text applied after the fields above; keys it names win.
    public var configText: String?

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_stl_read_options_t()
        cgl_io_stl_read_options_init(&_c)
        self.init(native: _c)
    }

    public init(mergeAngleDeg: Double, oneFacePerTriangle: Bool, configText: String?) {
        self.mergeAngleDeg = mergeAngleDeg
        self.oneFacePerTriangle = oneFacePerTriangle
        self.configText = configText
    }

    internal init(native _c: cgl_io_stl_read_options_t) {
        self.mergeAngleDeg = _c.merge_angle_deg
        self.oneFacePerTriangle = (_c.one_face_per_triangle != 0)
        self.configText = cglOptionalString(_c.config_text)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_stl_read_options_t {
        var _c = cgl_io_stl_read_options_t()
        cgl_io_stl_read_options_init(&_c)
        _c.merge_angle_deg = mergeAngleDeg
        _c.one_face_per_triangle = (oneFacePerTriangle ? 1 : 0)
        _c.config_text = configText.map { arena.cString($0) }
        return _c
    }
}

/// Options for cgl_io_stl_write_tds and cgl_io_stl_write_memory_tds.
public struct IoStlWriteOptions: Equatable {
    /// For ASCII text, 0 for binary (default).
    public var ascii: Bool
    /// Format resource text applied after the fields above; keys it names win.
    public var configText: String?

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_stl_write_options_t()
        cgl_io_stl_write_options_init(&_c)
        self.init(native: _c)
    }

    public init(ascii: Bool, configText: String?) {
        self.ascii = ascii
        self.configText = configText
    }

    internal init(native _c: cgl_io_stl_write_options_t) {
        self.ascii = (_c.ascii != 0)
        self.configText = cglOptionalString(_c.config_text)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_stl_write_options_t {
        var _c = cgl_io_stl_write_options_t()
        cgl_io_stl_write_options_init(&_c)
        _c.ascii = (ascii ? 1 : 0)
        _c.config_text = configText.map { arena.cString($0) }
        return _c
    }
}

/// Options for cgl_io_vrml_read_tds and cgl_io_vrml_read_memory_tds.
public struct IoVrmlReadOptions: Equatable {
    /// Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
    public var lengthUnitM: Double
    /// Meters per file unit; finite, > 0. Default 1.
    public var fileLengthUnitM: Double
    /// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
    public var systemUpAxis: DeUpAxis
    /// Up axis stored in the file. Default CGL_DE_UP_AXIS_Y.
    public var fileUpAxis: DeUpAxis
    /// True to keep partially retrieved data when the reader hits an error (default), 0 to fail.
    public var fillIncomplete: Bool
    /// Format resource text applied after the fields above; keys it names win.
    public var configText: String?

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_vrml_read_options_t()
        cgl_io_vrml_read_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(lengthUnitM: Double, fileLengthUnitM: Double, systemUpAxis: DeUpAxis, fileUpAxis: DeUpAxis, fillIncomplete: Bool, configText: String?) {
        self.lengthUnitM = lengthUnitM
        self.fileLengthUnitM = fileLengthUnitM
        self.systemUpAxis = systemUpAxis
        self.fileUpAxis = fileUpAxis
        self.fillIncomplete = fillIncomplete
        self.configText = configText
    }

    internal init(native _c: cgl_io_vrml_read_options_t) throws {
        self.lengthUnitM = _c.length_unit_m
        self.fileLengthUnitM = _c.file_length_unit_m
        self.systemUpAxis = try DeUpAxis(native: _c.system_up_axis)
        self.fileUpAxis = try DeUpAxis(native: _c.file_up_axis)
        self.fillIncomplete = (_c.fill_incomplete != 0)
        self.configText = cglOptionalString(_c.config_text)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_vrml_read_options_t {
        var _c = cgl_io_vrml_read_options_t()
        cgl_io_vrml_read_options_init(&_c)
        _c.length_unit_m = lengthUnitM
        _c.file_length_unit_m = fileLengthUnitM
        _c.system_up_axis = systemUpAxis.native
        _c.file_up_axis = fileUpAxis.native
        _c.fill_incomplete = (fillIncomplete ? 1 : 0)
        _c.config_text = configText.map { arena.cString($0) }
        return _c
    }
}

/// Options for cgl_io_vrml_write_tds and cgl_io_vrml_write_memory_tds. The output length unit is the graph unit when it is known, else the format default.
public struct IoVrmlWriteOptions: Equatable {
    /// Output representation. Default wireframe (the writer's own default).
    public var representation: IoVrmlRepresentation
    /// Format resource text applied after the fields above; keys it names win.
    public var configText: String?

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_io_vrml_write_options_t()
        cgl_io_vrml_write_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(representation: IoVrmlRepresentation, configText: String?) {
        self.representation = representation
        self.configText = configText
    }

    internal init(native _c: cgl_io_vrml_write_options_t) throws {
        self.representation = try IoVrmlRepresentation(native: _c.representation)
        self.configText = cglOptionalString(_c.config_text)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_io_vrml_write_options_t {
        var _c = cgl_io_vrml_write_options_t()
        cgl_io_vrml_write_options_init(&_c)
        _c.representation = representation.native
        _c.config_text = configText.map { arena.cString($0) }
        return _c
    }
}

/// Copied scalar state of a face boundary loop.
public struct LoopView: Equatable {
    /// Owning face; invalid for a detached loop.
    public var faceOf: NodeId
    /// Number of ordered coedge uses.
    public var coedgeCount: UInt32
    /// Exact shared-vertex closure.
    public var isClosed: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_loop_view_t()
        cgl_loop_view_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(faceOf: NodeId, coedgeCount: UInt32, isClosed: Bool) {
        self.faceOf = faceOf
        self.coedgeCount = coedgeCount
        self.isClosed = isClosed
    }

    internal init(native _c: cgl_loop_view_t) throws {
        self.faceOf = try NodeId(native: _c.face_of)
        self.coedgeCount = _c.coedge_count
        self.isClosed = (_c.is_closed != 0)
    }

    internal var native: cgl_loop_view_t {
        var _c = cgl_loop_view_t()
        cgl_loop_view_init(&_c)
        _c.face_of = faceOf.native
        _c.coedge_count = coedgeCount
        _c.is_closed = (isClosed ? 1 : 0)
        return _c
    }
}

/// Material-lite record for graph material layers.
public struct MaterialInfo: Equatable {
    /// Material name bytes.
    public var name: String?
    /// Whether density is valid.
    public var hasDensity: Bool
    /// Density in kg/m^3 when has_density != 0; finite and > 0.
    public var density: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_material_info_t()
        cgl_material_info_init(&_c)
        self.init(native: _c)
    }

    public init(name: String?, hasDensity: Bool, density: Double) {
        self.name = name
        self.hasDensity = hasDensity
        self.density = density
    }

    internal init(native _c: cgl_material_info_t) {
        self.name = cglOptionalText(_c.name, count: Int(_c.name_len))
        self.hasDensity = (_c.has_density != 0)
        self.density = _c.density
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_material_info_t {
        var _c = cgl_material_info_t()
        cgl_material_info_init(&_c)
        _c.name_len = Int(truncatingIfNeeded: name?.utf8.count ?? 0)
        _c.name = name.map { arena.cString($0) }
        _c.has_density = (hasDensity ? 1 : 0)
        _c.density = density
        return _c
    }
}

/// Row of the edge instance table: one placed use of a non-degenerate edge definition.
public struct MeshEdgeInstance: Equatable {
    /// Edge definition of the use.
    public var edge: NodeId
    /// Reference of the use, or CGL_REF_ID_INVALID without one.
    public var ref: RefId
    /// Index of edge in the definitions array of the same call.
    public var definition: UInt32
    /// Padding; 0.
    public var reserved: UInt32
    /// Placement in the frame of the requested root.
    public var placement: Transform3

    public init(edge: NodeId = NodeId(kind: .solid, index: 0), ref: RefId = RefId(kind: .shell, index: 0), definition: UInt32 = 0, reserved: UInt32 = 0, placement: Transform3 = Transform3(m: [Double](repeating: 0, count: 12))) {
        self.edge = edge
        self.ref = ref
        self.definition = definition
        self.reserved = reserved
        self.placement = placement
    }

    internal init(native _c: cgl_mesh_edge_instance_t) throws {
        self.edge = try NodeId(native: _c.edge)
        self.ref = try RefId(native: _c.ref)
        self.definition = _c.definition
        self.reserved = _c.reserved
        self.placement = Transform3(native: _c.placement)
    }

    internal var native: cgl_mesh_edge_instance_t {
        var _c = cgl_mesh_edge_instance_t()
        _c.edge = edge.native
        _c.ref = ref.native
        _c.definition = definition
        _c.reserved = reserved
        _c.placement = placement.native
        return _c
    }
}

/// Row of a face batch: where one face triangulation sits in the shared columns.
public struct MeshFaceRange: Equatable {
    /// Face of the request.
    public var face: NodeId
    /// First node of the face in the node columns.
    public var firstNode: UInt32
    /// Number of nodes.
    public var nodeCount: UInt32
    /// First triangle of the face in the triangle column.
    public var firstTriangle: UInt32
    /// Number of triangles.
    public var triangleCount: UInt32
    /// True when the face stores normals; otherwise its normals are 0.
    public var hasNormals: Bool
    /// True when the face stores UV nodes; otherwise its UVs are 0.
    public var hasUvs: Bool
    /// Linear deflection of the triangulation.
    public var deflection: Double

    public init(face: NodeId = NodeId(kind: .solid, index: 0), firstNode: UInt32 = 0, nodeCount: UInt32 = 0, firstTriangle: UInt32 = 0, triangleCount: UInt32 = 0, hasNormals: Bool = false, hasUvs: Bool = false, deflection: Double = 0) {
        self.face = face
        self.firstNode = firstNode
        self.nodeCount = nodeCount
        self.firstTriangle = firstTriangle
        self.triangleCount = triangleCount
        self.hasNormals = hasNormals
        self.hasUvs = hasUvs
        self.deflection = deflection
    }

    internal init(native _c: cgl_mesh_face_range_t) throws {
        self.face = try NodeId(native: _c.face)
        self.firstNode = _c.first_node
        self.nodeCount = _c.node_count
        self.firstTriangle = _c.first_triangle
        self.triangleCount = _c.triangle_count
        self.hasNormals = (_c.has_normals != 0)
        self.hasUvs = (_c.has_uvs != 0)
        self.deflection = _c.deflection
    }

    internal var native: cgl_mesh_face_range_t {
        var _c = cgl_mesh_face_range_t()
        _c.face = face.native
        _c.first_node = firstNode
        _c.node_count = nodeCount
        _c.first_triangle = firstTriangle
        _c.triangle_count = triangleCount
        _c.has_normals = (hasNormals ? 1 : 0)
        _c.has_uvs = (hasUvs ? 1 : 0)
        _c.deflection = deflection
        return _c
    }
}

/// Input columns for cgl_mesh_from_buffers_tds: mesh_count meshes in shared arrays.
public struct MeshFromBuffersOptions: Equatable {
    /// Xyz doubles, 3 * node_offsets[mesh_count].
    public var nodes: [Double]
    /// Triplets, 3 * triangle_offsets[mesh_count].
    public var triangles: [UInt32]
    /// mesh_count + 1 entries.
    public var nodeOffsets: [UInt32]
    /// mesh_count + 1 entries.
    public var triangleOffsets: [UInt32]
    /// Linear deflection of the stored triangulations, in model units. Finite, non-negative. Default 0.0.
    public var deflection: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_mesh_from_buffers_options_t()
        cgl_mesh_from_buffers_options_init(&_c)
        self.init(native: _c)
    }

    public init(nodes: [Double], triangles: [UInt32], nodeOffsets: [UInt32], triangleOffsets: [UInt32], deflection: Double) {
        self.nodes = nodes
        self.triangles = triangles
        self.nodeOffsets = nodeOffsets
        self.triangleOffsets = triangleOffsets
        self.deflection = deflection
    }

    internal init(native _c: cgl_mesh_from_buffers_options_t) {
        self.nodes = cglArray(_c.nodes, count: 3 * Int(cglArray(_c.node_offsets, count: Int(_c.mesh_count) + 1).last ?? 0))
        self.triangles = cglArray(_c.triangles, count: 3 * Int(cglArray(_c.triangle_offsets, count: Int(_c.mesh_count) + 1).last ?? 0))
        self.nodeOffsets = cglArray(_c.node_offsets, count: Int(_c.mesh_count) + 1)
        self.triangleOffsets = cglArray(_c.triangle_offsets, count: Int(_c.mesh_count) + 1)
        self.deflection = _c.deflection
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_mesh_from_buffers_options_t {
        var _c = cgl_mesh_from_buffers_options_t()
        cgl_mesh_from_buffers_options_init(&_c)
        _c.mesh_count = Int(truncatingIfNeeded: max(0, nodeOffsets.count - 1))
        _c.nodes = arena.copy(nodes)
        _c.triangles = arena.copy(triangles)
        _c.node_offsets = arena.copy(nodeOffsets)
        _c.triangle_offsets = arena.copy(triangleOffsets)
        _c.deflection = deflection
        arena.expect(3 * Int(nodeOffsets.last ?? 0) <= nodes.count, "nodes does not match nodeOffsets")
        arena.expect(3 * Int(triangleOffsets.last ?? 0) <= triangles.count, "triangles does not match nodeOffsets")
        arena.expect(max(0, triangleOffsets.count - 1) == max(0, nodeOffsets.count - 1) * 1, "triangleOffsets does not match nodeOffsets")
        return _c
    }
}

/// Row of the instance table: one placed use of a meshed face definition.
public struct MeshInstance: Equatable {
    /// Face definition of the use.
    public var face: NodeId
    /// Reference of the use, or CGL_REF_ID_INVALID without one.
    public var ref: RefId
    /// Index of face in the definitions array of the same call.
    public var definition: UInt32
    /// True when the winding must be flipped; otherwise 0.
    public var reversed: Bool
    /// Placement in the frame of the requested root.
    public var placement: Transform3

    public init(face: NodeId = NodeId(kind: .solid, index: 0), ref: RefId = RefId(kind: .shell, index: 0), definition: UInt32 = 0, reversed: Bool = false, placement: Transform3 = Transform3(m: [Double](repeating: 0, count: 12))) {
        self.face = face
        self.ref = ref
        self.definition = definition
        self.reversed = reversed
        self.placement = placement
    }

    internal init(native _c: cgl_mesh_instance_t) throws {
        self.face = try NodeId(native: _c.face)
        self.ref = try RefId(native: _c.ref)
        self.definition = _c.definition
        self.reversed = (_c.reversed != 0)
        self.placement = Transform3(native: _c.placement)
    }

    internal var native: cgl_mesh_instance_t {
        var _c = cgl_mesh_instance_t()
        _c.face = face.native
        _c.ref = ref.native
        _c.definition = definition
        _c.reversed = (reversed ? 1 : 0)
        _c.placement = placement.native
        return _c
    }
}

/// Tunable parameters for cgl_mesh_generate.
public struct MeshOptions: Equatable {
    /// Boundary linear deflection (model units). Default 0.001.
    public var deflection: Double
    /// Boundary angular deflection (rad). Default 0.5.
    public var angle: Double
    /// Interior linear deflection; -1.0 to inherit boundary. Default -1.0.
    public var deflectionInterior: Double
    /// Interior angular deflection (rad); -1.0 to inherit boundary. Default -1.0.
    public var angleInterior: Double
    /// Minimum triangle edge length; -1.0 to compute from deflection. Default -1.0.
    public var minSize: Double
    /// Meshing thread limit: 0 = default worker pool, 1 = serial. Default 0.
    public var maxThreads: UInt32
    /// Treats deflection as relative to edge size. Default false.
    public var relative: Bool
    /// Adds interior vertices to the surface mesh. Default true.
    public var internalVerticesMode: Bool
    /// Verifies surface deviation. Default true.
    public var controlSurfaceDeflection: Bool
    /// When true, applies the surface-deflection check to all surface kinds. Default false.
    public var controlSurfaceDeflectionAll: Bool
    /// Discards stale intermediate mesh data after the run. Default true.
    public var cleanModel: Bool
    /// Adjusts minimum size per edge. Default false.
    public var adjustMinSize: Bool
    /// Permits the algorithm to coarsen an existing mesh. Default false.
    public var allowQualityDecrease: Bool
    /// When true, the algorithm derives deflection from the bbox / deviation_coefficient pair instead of using the explicit deflection field. Default false.
    public var useBbox: Bool
    /// Bounding box used iff use_bbox != 0.
    public var bbox: Aabb3
    /// Relative deflection multiplier for bbox mode. Default 0.001.
    public var deviationCoefficient: Double
    /// Angular deflection (rad) for bbox mode. Default CGL_ANGLE_20_DEG_RAD (20 degrees).
    public var deviationAngle: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_mesh_options_t()
        cgl_mesh_options_init(&_c)
        self.init(native: _c)
    }

    public init(deflection: Double, angle: Double, deflectionInterior: Double, angleInterior: Double, minSize: Double, maxThreads: UInt32, relative: Bool, internalVerticesMode: Bool, controlSurfaceDeflection: Bool, controlSurfaceDeflectionAll: Bool, cleanModel: Bool, adjustMinSize: Bool, allowQualityDecrease: Bool, useBbox: Bool, bbox: Aabb3, deviationCoefficient: Double, deviationAngle: Double) {
        self.deflection = deflection
        self.angle = angle
        self.deflectionInterior = deflectionInterior
        self.angleInterior = angleInterior
        self.minSize = minSize
        self.maxThreads = maxThreads
        self.relative = relative
        self.internalVerticesMode = internalVerticesMode
        self.controlSurfaceDeflection = controlSurfaceDeflection
        self.controlSurfaceDeflectionAll = controlSurfaceDeflectionAll
        self.cleanModel = cleanModel
        self.adjustMinSize = adjustMinSize
        self.allowQualityDecrease = allowQualityDecrease
        self.useBbox = useBbox
        self.bbox = bbox
        self.deviationCoefficient = deviationCoefficient
        self.deviationAngle = deviationAngle
    }

    internal init(native _c: cgl_mesh_options_t) {
        self.deflection = _c.deflection
        self.angle = _c.angle
        self.deflectionInterior = _c.deflection_interior
        self.angleInterior = _c.angle_interior
        self.minSize = _c.min_size
        self.maxThreads = _c.max_threads
        self.relative = (_c.relative != 0)
        self.internalVerticesMode = (_c.internal_vertices_mode != 0)
        self.controlSurfaceDeflection = (_c.control_surface_deflection != 0)
        self.controlSurfaceDeflectionAll = (_c.control_surface_deflection_all != 0)
        self.cleanModel = (_c.clean_model != 0)
        self.adjustMinSize = (_c.adjust_min_size != 0)
        self.allowQualityDecrease = (_c.allow_quality_decrease != 0)
        self.useBbox = (_c.use_bbox != 0)
        self.bbox = Aabb3(native: _c.bbox)
        self.deviationCoefficient = _c.deviation_coefficient
        self.deviationAngle = _c.deviation_angle
    }

    internal var native: cgl_mesh_options_t {
        var _c = cgl_mesh_options_t()
        cgl_mesh_options_init(&_c)
        _c.deflection = deflection
        _c.angle = angle
        _c.deflection_interior = deflectionInterior
        _c.angle_interior = angleInterior
        _c.min_size = minSize
        _c.max_threads = maxThreads
        _c.relative = (relative ? 1 : 0)
        _c.internal_vertices_mode = (internalVerticesMode ? 1 : 0)
        _c.control_surface_deflection = (controlSurfaceDeflection ? 1 : 0)
        _c.control_surface_deflection_all = (controlSurfaceDeflectionAll ? 1 : 0)
        _c.clean_model = (cleanModel ? 1 : 0)
        _c.adjust_min_size = (adjustMinSize ? 1 : 0)
        _c.allow_quality_decrease = (allowQualityDecrease ? 1 : 0)
        _c.use_bbox = (useBbox ? 1 : 0)
        _c.bbox = bbox.native
        _c.deviation_coefficient = deviationCoefficient
        _c.deviation_angle = deviationAngle
        return _c
    }
}

/// Row of an edge or coedge polygon batch: where one polygon sits in the shared columns.
public struct MeshPolygonRange: Equatable {
    /// Edge or coedge of the request.
    public var node: NodeId
    /// First entry of the polygon in the shared columns.
    public var firstNode: UInt32
    /// Number of entries.
    public var nodeCount: UInt32
    /// True when curve parameters are stored; otherwise they are 0.
    public var hasParameters: Bool
    /// Padding; 0.
    public var reserved: Int32
    /// Polygon deflection.
    public var deflection: Double

    public init(node: NodeId = NodeId(kind: .solid, index: 0), firstNode: UInt32 = 0, nodeCount: UInt32 = 0, hasParameters: Bool = false, reserved: Int32 = 0, deflection: Double = 0) {
        self.node = node
        self.firstNode = firstNode
        self.nodeCount = nodeCount
        self.hasParameters = hasParameters
        self.reserved = reserved
        self.deflection = deflection
    }

    internal init(native _c: cgl_mesh_polygon_range_t) throws {
        self.node = try NodeId(native: _c.node)
        self.firstNode = _c.first_node
        self.nodeCount = _c.node_count
        self.hasParameters = (_c.has_parameters != 0)
        self.reserved = _c.reserved
        self.deflection = _c.deflection
    }

    internal var native: cgl_mesh_polygon_range_t {
        var _c = cgl_mesh_polygon_range_t()
        _c.node = node.native
        _c.first_node = firstNode
        _c.node_count = nodeCount
        _c.has_parameters = (hasParameters ? 1 : 0)
        _c.reserved = reserved
        _c.deflection = deflection
        return _c
    }
}

/// Row of the vertex instance table: one placed use of an active vertex definition.
public struct MeshVertexInstance: Equatable {
    /// Vertex definition of the use.
    public var vertex: NodeId
    /// Reference of the use, or CGL_REF_ID_INVALID without one.
    public var ref: RefId
    /// Index of vertex in the definitions array of the same call.
    public var definition: UInt32
    /// Padding; 0.
    public var reserved: UInt32
    /// Placement in the frame of the requested root.
    public var placement: Transform3

    public init(vertex: NodeId = NodeId(kind: .solid, index: 0), ref: RefId = RefId(kind: .shell, index: 0), definition: UInt32 = 0, reserved: UInt32 = 0, placement: Transform3 = Transform3(m: [Double](repeating: 0, count: 12))) {
        self.vertex = vertex
        self.ref = ref
        self.definition = definition
        self.reserved = reserved
        self.placement = placement
    }

    internal init(native _c: cgl_mesh_vertex_instance_t) throws {
        self.vertex = try NodeId(native: _c.vertex)
        self.ref = try RefId(native: _c.ref)
        self.definition = _c.definition
        self.reserved = _c.reserved
        self.placement = Transform3(native: _c.placement)
    }

    internal var native: cgl_mesh_vertex_instance_t {
        var _c = cgl_mesh_vertex_instance_t()
        _c.vertex = vertex.native
        _c.ref = ref.native
        _c.definition = definition
        _c.reserved = reserved
        _c.placement = placement.native
        return _c
    }
}

/// Direct graph-local topology node identity.
public struct NodeId: Hashable {
    /// Public node category.
    public var kind: NodeKind
    /// Dense graph-local index; UINT32_MAX is invalid.
    public var index: UInt32

    /// The invalid ID (`CGL_NODE_ID_INVALID`).
    public static let invalid = NodeId(kind: .invalid, index: 4294967295)

    /// Whether this is not the invalid ID.
    public var isValid: Bool { kind != .invalid && index != 4294967295 }

    public init(kind: NodeKind, index: UInt32) {
        self.kind = kind
        self.index = index
    }

    internal init(native _c: cgl_node_id_t) throws {
        self.kind = try NodeKind(native: _c.kind)
        self.index = _c.index
    }

    internal var native: cgl_node_id_t {
        var _c = cgl_node_id_t()
        _c.kind = kind.native
        _c.index = index
        return _c
    }
}

/// One node's attributes, copied by cgl_graph_node_rows.
public struct NodeRow: Equatable {
    /// Success, or CGL_NOT_FOUND for an invalid or removed node.
    public var status: Status
    /// Node kind.
    public var kind: NodeKind
    /// Bitwise OR of the node row field flags that are set.
    public var flags: UInt32
    /// Material definition handle, 0 for none; equal nodes share one.
    public var material: UInt32
    /// General color; white unless CGL_NODE_ROW_HAS_COLOR is set.
    public var color: ColorRgba

    public init(status: Status = .ok, kind: NodeKind = .solid, flags: UInt32 = 0, material: UInt32 = 0, color: ColorRgba = ColorRgba(r: 0, g: 0, b: 0, a: 0)) {
        self.status = status
        self.kind = kind
        self.flags = flags
        self.material = material
        self.color = color
    }

    internal init(native _c: cgl_node_row_t) throws {
        self.status = try Status(native: _c.status)
        self.kind = try NodeKind(native: _c.kind)
        self.flags = _c.flags
        self.material = _c.material
        self.color = ColorRgba(native: _c.color)
    }

    internal var native: cgl_node_row_t {
        var _c = cgl_node_row_t()
        _c.status = status.native
        _c.kind = kind.native
        _c.flags = flags
        _c.material = material
        _c.color = color.native
        return _c
    }
}

/// (NodeId, orientation) pair used in builder info structs and ordered traversal results to specify a child entity and its parent orientation.
public struct OrientedNode: Equatable {
    /// Child node ID.
    public var id: NodeId
    /// Child orientation.
    public var orientation: Orientation

    public init(id: NodeId = NodeId(kind: .solid, index: 0), orientation: Orientation = .forward) {
        self.id = id
        self.orientation = orientation
    }

    internal init(native _c: cgl_oriented_node_t) throws {
        self.id = try NodeId(native: _c.id)
        self.orientation = try Orientation(native: _c.orientation)
    }

    internal var native: cgl_oriented_node_t {
        var _c = cgl_oriented_node_t()
        _c.id = id.native
        _c.orientation = orientation.native
        return _c
    }
}

/// Complete dimension creation request. Scalar values are authored, not measured. Names are UTF-8. Targets and their paths are copied into the graph. Defaults are those of CGL_PMI_DIMENSION_CREATE_INFO_INIT.
public struct PmiDimensionCreateInfo: Equatable {
    /// Authored scalar, units, visibility and lock.
    public var dimension: PmiDimension
    /// Semantic type; must not be LOCATION_NONE. No default.
    public var type: PmiDimensionType
    public var name: String?
    public var targets: [PmiTargetInput]
    /// Number of entries in targets; zero creates a definition with no targets.
    public var targetCount: Int

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_pmi_dimension_create_info_t()
        cgl_pmi_dimension_create_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(dimension: PmiDimension, type: PmiDimensionType, name: String?, targets: [PmiTargetInput], targetCount: Int) {
        self.dimension = dimension
        self.type = type
        self.name = name
        self.targets = targets
        self.targetCount = targetCount
    }

    internal init(native _c: cgl_pmi_dimension_create_info_t) throws {
        self.dimension = try PmiDimension(native: _c.dimension)
        self.type = try PmiDimensionType(native: _c.type)
        self.name = cglOptionalString(_c.name)
        self.targets = try cglArray(_c.targets, count: Int(_c.target_count)).map { try PmiTargetInput(native: $0) }
        self.targetCount = _c.target_count
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_pmi_dimension_create_info_t {
        var _c = cgl_pmi_dimension_create_info_t()
        cgl_pmi_dimension_create_info_init(&_c)
        _c.dimension = dimension.native
        _c.type = type.native
        _c.name = name.map { arena.cString($0) }
        _c.targets = arena.copy(targets.map { $0.makeNative(arena) })
        _c.target_count = targetCount
        arena.expect(targets.isEmpty || Int(_c.target_count) * 1 + 0 <= targets.count, "targets: count exceeds the array length")
        return _c
    }
}

/// Authored dimension scalar. No field is computed from geometry. Defaults are those of CGL_PMI_DIMENSION_INIT. value, lower and upper are in authored units; scale converts them to meters or radians (use 1 for CGL_PMI_QUANTITY_RATIO ).
public struct PmiDimension: Equatable {
    /// Authored quantity. Default CGL_PMI_QUANTITY_LENGTH.
    public var quantity: PmiQuantity
    /// Authored value form. Default CGL_PMI_VALUE_NOMINAL.
    public var form: PmiValueForm
    /// Nominal value, or zero for a range/absent value. Default 0.
    public var value: Double
    /// Range lower bound or signed lower deviation. Default 0.
    public var lower: Double
    /// Range upper bound or signed upper deviation. Default 0.
    public var upper: Double
    /// Meters or radians per authored unit; positive. Default 1.
    public var scale: Double
    /// True when hidden, 0 when visible. Default false.
    public var isHidden: Bool
    /// True when the definition is locked against semantic edits. Default false.
    public var isLocked: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_pmi_dimension_t()
        cgl_pmi_dimension_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(quantity: PmiQuantity, form: PmiValueForm, value: Double, lower: Double, upper: Double, scale: Double, isHidden: Bool, isLocked: Bool) {
        self.quantity = quantity
        self.form = form
        self.value = value
        self.lower = lower
        self.upper = upper
        self.scale = scale
        self.isHidden = isHidden
        self.isLocked = isLocked
    }

    internal init(native _c: cgl_pmi_dimension_t) throws {
        self.quantity = try PmiQuantity(native: _c.quantity)
        self.form = try PmiValueForm(native: _c.form)
        self.value = _c.value
        self.lower = _c.lower
        self.upper = _c.upper
        self.scale = _c.scale
        self.isHidden = (_c.is_hidden != 0)
        self.isLocked = (_c.is_locked != 0)
    }

    internal var native: cgl_pmi_dimension_t {
        var _c = cgl_pmi_dimension_t()
        cgl_pmi_dimension_init(&_c)
        _c.quantity = quantity.native
        _c.form = form.native
        _c.value = value
        _c.lower = lower
        _c.upper = upper
        _c.scale = scale
        _c.is_hidden = (isHidden ? 1 : 0)
        _c.is_locked = (isLocked ? 1 : 0)
        return _c
    }
}

/// Graph-local PMI definition value. Its index is the native store's item counter. This compact ID has no version fields because it contains only nominal kind and graph-local index values, like node and reference IDs.
public struct PmiId: Hashable {
    /// Typed definition kind.
    public var kind: PmiKind
    /// Item counter; zero is invalid.
    public var index: UInt32

    /// The invalid ID (`CGL_PMI_ID_INVALID`).
    public static let invalid = PmiId(kind: .invalid, index: 0)

    /// Whether this is not the invalid ID.
    public var isValid: Bool { kind != .invalid }

    public init(kind: PmiKind, index: UInt32) {
        self.kind = kind
        self.index = index
    }

    internal init(native _c: cgl_pmi_id_t) throws {
        self.kind = try PmiKind(native: _c.kind)
        self.index = _c.index
    }

    internal var native: cgl_pmi_id_t {
        var _c = cgl_pmi_id_t()
        _c.kind = kind.native
        _c.index = index
        return _c
    }
}

/// One creation target with an optional complete occurrence path. All IDs belong to the receiving graph.
public struct PmiTargetInput: Equatable {
    /// Target role and topology or supplemental geometry.
    public var target: PmiTarget
    public var steps: [PmiTargetStep]
    /// Number of entries in steps.
    public var stepCount: Int

    public init(target: PmiTarget = PmiTarget(binding: 0, domain: .topology, frame: SupplementalKey(storeType: GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), store: GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), allocation: GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), kind: 0, counter: 0), geometry: SupplementalKey(storeType: GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), store: GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), allocation: GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), kind: 0, counter: 0), geometryRole: .whole, node: NodeId.invalid, parameter: 0.0, ref: RefId.invalid, role: .first, state: .resolved), steps: [PmiTargetStep] = [], stepCount: Int = 0) {
        self.target = target
        self.steps = steps
        self.stepCount = stepCount
    }

    internal init(native _c: cgl_pmi_target_input_t) throws {
        self.target = try PmiTarget(native: _c.target)
        self.steps = try cglArray(_c.steps, count: Int(_c.step_count)).map { try PmiTargetStep(native: $0) }
        self.stepCount = _c.step_count
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_pmi_target_input_t {
        var _c = cgl_pmi_target_input_t()
        _c.target = target.native
        _c.steps = arena.copy(steps.map { $0.native })
        _c.step_count = stepCount
        arena.expect(steps.isEmpty || Int(_c.step_count) * 1 + 0 <= steps.count, "steps: count exceeds the array length")
        return _c
    }
}

/// One step of a PMI target path. Fixed row without a version header; CGL_PMI_TARGET_STEP_INIT is its static default. The root step has an invalid reference and its root index. Each later step identifies one direct child of the preceding node. Structural links use an invalid reference.
public struct PmiTargetStep: Equatable {
    /// Reached node in this graph.
    public var node: NodeId
    /// Incoming reference, or CGL_REF_ID_INVALID.
    public var ref: RefId
    /// Position among the siblings of the parent (root index for the first step).
    public var index: UInt32

    public init(node: NodeId = NodeId.invalid, ref: RefId = RefId.invalid, index: UInt32 = 0) {
        self.node = node
        self.ref = ref
        self.index = index
    }

    internal init(native _c: cgl_pmi_target_step_t) throws {
        self.node = try NodeId(native: _c.node)
        self.ref = try RefId(native: _c.ref)
        self.index = _c.index
    }

    internal var native: cgl_pmi_target_step_t {
        var _c = cgl_pmi_target_step_t()
        _c.node = node.native
        _c.ref = ref.native
        _c.index = index
        return _c
    }
}

/// One ordered topology or supplemental binding. Unresolved supplemental keys remain available for repair. This is a fixed row without a version header.
public struct PmiTarget: Equatable {
    /// Graph-local binding handle; output only, ignored on input.
    public var binding: UInt32
    /// First or second dimension endpoint.
    public var role: PmiTargetRole
    /// Resolution status; output only, ignored on input.
    public var state: PmiTargetState
    /// Node target or CGL_NODE_ID_INVALID.
    public var node: NodeId
    /// Reference target or CGL_REF_ID_INVALID.
    public var ref: RefId
    /// Selects topology or supplemental geometry.
    public var domain: PmiTargetDomain
    /// Supplemental target; empty for topology.
    public var geometry: SupplementalKey
    /// Exact role in supplemental geometry.
    public var geometryRole: PmiGeometryRole
    /// Canonical curve parameter for PARAMETER; ignored for other roles.
    public var parameter: Double
    /// Owning sketch frame; empty selects world XY.
    public var frame: SupplementalKey

    public init(binding: UInt32 = 0, role: PmiTargetRole = .first, state: PmiTargetState = .resolved, node: NodeId = NodeId.invalid, ref: RefId = RefId.invalid, domain: PmiTargetDomain = .topology, geometry: SupplementalKey = SupplementalKey(storeType: GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), store: GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), allocation: GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), kind: 0, counter: 0), geometryRole: PmiGeometryRole = .whole, parameter: Double = 0.0, frame: SupplementalKey = SupplementalKey(storeType: GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), store: GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), allocation: GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), kind: 0, counter: 0)) {
        self.binding = binding
        self.role = role
        self.state = state
        self.node = node
        self.ref = ref
        self.domain = domain
        self.geometry = geometry
        self.geometryRole = geometryRole
        self.parameter = parameter
        self.frame = frame
    }

    internal init(native _c: cgl_pmi_target_t) throws {
        self.binding = _c.binding
        self.role = try PmiTargetRole(native: _c.role)
        self.state = try PmiTargetState(native: _c.state)
        self.node = try NodeId(native: _c.node)
        self.ref = try RefId(native: _c.ref)
        self.domain = try PmiTargetDomain(native: _c.domain)
        self.geometry = SupplementalKey(native: _c.geometry)
        self.geometryRole = try PmiGeometryRole(native: _c.geometry_role)
        self.parameter = _c.parameter
        self.frame = SupplementalKey(native: _c.frame)
    }

    internal var native: cgl_pmi_target_t {
        var _c = cgl_pmi_target_t()
        _c.binding = binding
        _c.role = role.native
        _c.state = state.native
        _c.node = node.native
        _c.ref = ref.native
        _c.domain = domain.native
        _c.geometry = geometry.native
        _c.geometry_role = geometryRole.native
        _c.parameter = parameter
        _c.frame = frame.native
        return _c
    }
}

/// 2D point. Coordinates in whatever unit the caller uses.
public struct Point2: Equatable {
    /// X coordinate.
    public var x: Double
    /// Y coordinate.
    public var y: Double

    public init(x: Double = 0, y: Double = 0) {
        self.x = x
        self.y = y
    }

    internal init(native _c: cgl_point2_t) {
        self.x = _c.x
        self.y = _c.y
    }

    internal var native: cgl_point2_t {
        var _c = cgl_point2_t()
        _c.x = x
        _c.y = y
        return _c
    }
}

/// 3D point. Coordinates in whatever unit the caller uses.
public struct Point3: Equatable {
    /// X coordinate.
    public var x: Double
    /// Y coordinate.
    public var y: Double
    /// Z coordinate.
    public var z: Double

    public init(x: Double = 0, y: Double = 0, z: Double = 0) {
        self.x = x
        self.y = y
        self.z = z
    }

    internal init(native _c: cgl_point3_t) {
        self.x = _c.x
        self.y = _c.y
        self.z = _c.z
    }

    internal var native: cgl_point3_t {
        var _c = cgl_point3_t()
        _c.x = x
        _c.y = y
        _c.z = z
        return _c
    }
}

/// Info for cgl_prim_make_arc_3pt.
public struct PrimArc3ptInfo: Equatable {
    /// Start of the arc.
    public var start: Point3
    /// Intermediate point on the arc.
    public var via: Point3
    /// End of the arc.
    public var end: Point3

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_arc_3pt_info_t()
        cgl_prim_arc_3pt_info_init(&_c)
        self.init(native: _c)
    }

    public init(start: Point3, via: Point3, end: Point3) {
        self.start = start
        self.via = via
        self.end = end
    }

    internal init(native _c: cgl_prim_arc_3pt_info_t) {
        self.start = Point3(native: _c.start)
        self.via = Point3(native: _c.via)
        self.end = Point3(native: _c.end)
    }

    internal var native: cgl_prim_arc_3pt_info_t {
        var _c = cgl_prim_arc_3pt_info_t()
        cgl_prim_arc_3pt_info_init(&_c)
        _c.start = start.native
        _c.via = via.native
        _c.end = end.native
        return _c
    }
}

/// Info for cgl_prim_make_arc_center.
public struct PrimArcCenterInfo: Equatable {
    /// Frame: origin, normal Z, X reference; default origin, +Z, +X.
    public var placement: Axis2Placement
    /// Length in model units; strictly positive.
    public var radius: Double
    /// Sweep start in radians, measured from placement X in the placement XY plane.
    public var startAngle: Double
    /// Sweep end in radians; > start_angle.
    public var endAngle: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_arc_center_info_t()
        cgl_prim_arc_center_info_init(&_c)
        self.init(native: _c)
    }

    public init(placement: Axis2Placement, radius: Double, startAngle: Double, endAngle: Double) {
        self.placement = placement
        self.radius = radius
        self.startAngle = startAngle
        self.endAngle = endAngle
    }

    internal init(native _c: cgl_prim_arc_center_info_t) {
        self.placement = Axis2Placement(native: _c.placement)
        self.radius = _c.radius
        self.startAngle = _c.start_angle
        self.endAngle = _c.end_angle
    }

    internal var native: cgl_prim_arc_center_info_t {
        var _c = cgl_prim_arc_center_info_t()
        cgl_prim_arc_center_info_init(&_c)
        _c.placement = placement.native
        _c.radius = radius
        _c.start_angle = startAngle
        _c.end_angle = endAngle
        return _c
    }
}

/// Info for cgl_prim_make_box_tds.
public struct PrimBoxInfo: Equatable {
    /// Local frame; defaults to XOY.
    public var placement: Axis2Placement
    /// Edge length along the frame X axis, in model units.
    public var dx: Double
    /// Edge length along the frame Y axis, in model units.
    public var dy: Double
    /// Edge length along the frame Z axis, in model units.
    public var dz: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_box_info_t()
        cgl_prim_box_info_init(&_c)
        self.init(native: _c)
    }

    public init(placement: Axis2Placement, dx: Double, dy: Double, dz: Double) {
        self.placement = placement
        self.dx = dx
        self.dy = dy
        self.dz = dz
    }

    internal init(native _c: cgl_prim_box_info_t) {
        self.placement = Axis2Placement(native: _c.placement)
        self.dx = _c.dx
        self.dy = _c.dy
        self.dz = _c.dz
    }

    internal var native: cgl_prim_box_info_t {
        var _c = cgl_prim_box_info_t()
        cgl_prim_box_info_init(&_c)
        _c.placement = placement.native
        _c.dx = dx
        _c.dy = dy
        _c.dz = dz
        return _c
    }
}

/// Configuration for cgl_prim_make_brake_formed_tds.
public struct PrimBrakeFormedOptions: Equatable {
    /// Edge or Wire bend line.
    public var line: NodeId
    /// Sheet thickness in model units; positive. Default 1.0.
    public var thickness: Double
    /// Widths in model units; length 1 or the vertex count of line.
    public var stationWidths: [Double]
    /// Offset side; default LEFT.
    public var side: PrimBrakeSide
    /// Offset corner join style; default ARC.
    public var join: TopoWireOffset2dJoin
    /// When true, approximate the offset contours.
    public var approximate: Bool
    /// Positive loft tolerance in model units; default 1e-6.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_brake_formed_options_t()
        cgl_prim_brake_formed_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(line: NodeId, thickness: Double, stationWidths: [Double], side: PrimBrakeSide, join: TopoWireOffset2dJoin, approximate: Bool, tolerance: Double) {
        self.line = line
        self.thickness = thickness
        self.stationWidths = stationWidths
        self.side = side
        self.join = join
        self.approximate = approximate
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_prim_brake_formed_options_t) throws {
        self.line = try NodeId(native: _c.line)
        self.thickness = _c.thickness
        self.stationWidths = cglArray(_c.station_widths, count: Int(_c.station_width_count))
        self.side = try PrimBrakeSide(native: _c.side)
        self.join = try TopoWireOffset2dJoin(native: _c.join)
        self.approximate = (_c.approximate != 0)
        self.tolerance = _c.tolerance
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_prim_brake_formed_options_t {
        var _c = cgl_prim_brake_formed_options_t()
        cgl_prim_brake_formed_options_init(&_c)
        _c.station_width_count = Int(truncatingIfNeeded: max(0, stationWidths.count - 0))
        _c.line = line.native
        _c.thickness = thickness
        _c.station_widths = arena.copy(stationWidths)
        _c.side = side.native
        _c.join = join.native
        _c.approximate = (approximate ? 1 : 0)
        _c.tolerance = tolerance
        return _c
    }
}

/// Info for cgl_prim_make_circle.
public struct PrimCircleInfo: Equatable {
    /// Frame: origin, normal Z, X reference; default origin, +Z, +X.
    public var placement: Axis2Placement
    /// Length in model units; strictly positive.
    public var radius: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_circle_info_t()
        cgl_prim_circle_info_init(&_c)
        self.init(native: _c)
    }

    public init(placement: Axis2Placement, radius: Double) {
        self.placement = placement
        self.radius = radius
    }

    internal init(native _c: cgl_prim_circle_info_t) {
        self.placement = Axis2Placement(native: _c.placement)
        self.radius = _c.radius
    }

    internal var native: cgl_prim_circle_info_t {
        var _c = cgl_prim_circle_info_t()
        cgl_prim_circle_info_init(&_c)
        _c.placement = placement.native
        _c.radius = radius
        return _c
    }
}

/// Info for cgl_prim_make_cone_tds.
public struct PrimConeInfo: Equatable {
    /// Local frame; axis = Z.
    public var placement: Axis2Placement
    /// Base radius (at z = 0) in model units; non-negative.
    public var baseRadius: Double
    /// Top radius (at z = height) in model units; non-negative.
    public var topRadius: Double
    /// Height along Z in model units; strictly positive.
    public var height: Double
    /// Sweep angle in radians; default 2*pi.
    public var angle: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_cone_info_t()
        cgl_prim_cone_info_init(&_c)
        self.init(native: _c)
    }

    public init(placement: Axis2Placement, baseRadius: Double, topRadius: Double, height: Double, angle: Double) {
        self.placement = placement
        self.baseRadius = baseRadius
        self.topRadius = topRadius
        self.height = height
        self.angle = angle
    }

    internal init(native _c: cgl_prim_cone_info_t) {
        self.placement = Axis2Placement(native: _c.placement)
        self.baseRadius = _c.base_radius
        self.topRadius = _c.top_radius
        self.height = _c.height
        self.angle = _c.angle
    }

    internal var native: cgl_prim_cone_info_t {
        var _c = cgl_prim_cone_info_t()
        cgl_prim_cone_info_init(&_c)
        _c.placement = placement.native
        _c.base_radius = baseRadius
        _c.top_radius = topRadius
        _c.height = height
        _c.angle = angle
        return _c
    }
}

/// Info for cgl_prim_make_constrained_edge_tds.
public struct PrimConstrainedEdgeInfo: Equatable {
    /// Graph-local standalone 2D curve ID.
    public var curve: Curve2dId
    /// Sketch plane frame; defaults to global XOY.
    public var placement: Axis2Placement
    /// When true use first_parameter / last_parameter.
    public var useParameterRange: Bool
    /// First curve parameter when use_parameter_range is 1.
    public var firstParameter: Double
    /// Last curve parameter when use_parameter_range is 1.
    public var lastParameter: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_constrained_edge_info_t()
        cgl_prim_constrained_edge_info_init(&_c)
        self.init(native: _c)
    }

    public init(curve: Curve2dId, placement: Axis2Placement, useParameterRange: Bool, firstParameter: Double, lastParameter: Double) {
        self.curve = curve
        self.placement = placement
        self.useParameterRange = useParameterRange
        self.firstParameter = firstParameter
        self.lastParameter = lastParameter
    }

    internal init(native _c: cgl_prim_constrained_edge_info_t) {
        self.curve = Curve2dId(native: _c.curve)
        self.placement = Axis2Placement(native: _c.placement)
        self.useParameterRange = (_c.use_parameter_range != 0)
        self.firstParameter = _c.first_parameter
        self.lastParameter = _c.last_parameter
    }

    internal var native: cgl_prim_constrained_edge_info_t {
        var _c = cgl_prim_constrained_edge_info_t()
        cgl_prim_constrained_edge_info_init(&_c)
        _c.curve = curve.native
        _c.placement = placement.native
        _c.use_parameter_range = (useParameterRange ? 1 : 0)
        _c.first_parameter = firstParameter
        _c.last_parameter = lastParameter
        return _c
    }
}

/// Info for cgl_prim_make_cylinder_tds.
public struct PrimCylinderInfo: Equatable {
    /// Local frame; axis = Z.
    public var placement: Axis2Placement
    /// Radius in model units; strictly positive.
    public var radius: Double
    /// Height along Z in model units; strictly positive.
    public var height: Double
    /// Sweep angle in radians; default 2*pi.
    public var angle: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_cylinder_info_t()
        cgl_prim_cylinder_info_init(&_c)
        self.init(native: _c)
    }

    public init(placement: Axis2Placement, radius: Double, height: Double, angle: Double) {
        self.placement = placement
        self.radius = radius
        self.height = height
        self.angle = angle
    }

    internal init(native _c: cgl_prim_cylinder_info_t) {
        self.placement = Axis2Placement(native: _c.placement)
        self.radius = _c.radius
        self.height = _c.height
        self.angle = _c.angle
    }

    internal var native: cgl_prim_cylinder_info_t {
        var _c = cgl_prim_cylinder_info_t()
        cgl_prim_cylinder_info_init(&_c)
        _c.placement = placement.native
        _c.radius = radius
        _c.height = height
        _c.angle = angle
        return _c
    }
}

/// Info for cgl_prim_make_cylindrical_hole_tds.
public struct PrimCylindricalHoleInfo: Equatable {
    /// Existing Solid / Shell / Shape to cut.
    public var baseShape: NodeId
    /// Hole axis; direction must be non-zero.
    public var axis: Axis1Placement
    /// Hole radius in model units; strictly positive.
    public var radius: Double
    /// Hole extent mode.
    public var kind: PrimCylindricalHoleKind
    /// Start parameter for BETWEEN_PARAMS mode.
    public var pFrom: Double
    /// End parameter for BETWEEN_PARAMS mode; must be greater than p_from.
    public var pTo: Double
    /// Positive depth in model units for BLIND mode.
    public var length: Double
    /// When true, validate the result after cutting.
    public var withControl: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_cylindrical_hole_info_t()
        cgl_prim_cylindrical_hole_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(baseShape: NodeId, axis: Axis1Placement, radius: Double, kind: PrimCylindricalHoleKind, pFrom: Double, pTo: Double, length: Double, withControl: Bool) {
        self.baseShape = baseShape
        self.axis = axis
        self.radius = radius
        self.kind = kind
        self.pFrom = pFrom
        self.pTo = pTo
        self.length = length
        self.withControl = withControl
    }

    internal init(native _c: cgl_prim_cylindrical_hole_info_t) throws {
        self.baseShape = try NodeId(native: _c.base_shape)
        self.axis = Axis1Placement(native: _c.axis)
        self.radius = _c.radius
        self.kind = try PrimCylindricalHoleKind(native: _c.kind)
        self.pFrom = _c.p_from
        self.pTo = _c.p_to
        self.length = _c.length
        self.withControl = (_c.with_control != 0)
    }

    internal var native: cgl_prim_cylindrical_hole_info_t {
        var _c = cgl_prim_cylindrical_hole_info_t()
        cgl_prim_cylindrical_hole_info_init(&_c)
        _c.base_shape = baseShape.native
        _c.axis = axis.native
        _c.radius = radius
        _c.kind = kind.native
        _c.p_from = pFrom
        _c.p_to = pTo
        _c.length = length
        _c.with_control = (withControl ? 1 : 0)
        return _c
    }
}

/// Info for cgl_prim_make_disk_tds.
public struct PrimDiskInfo: Equatable {
    /// Frame: origin, normal Z, X reference; default origin, +Z, +X.
    public var placement: Axis2Placement
    /// Length in model units; strictly positive.
    public var radius: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_disk_info_t()
        cgl_prim_disk_info_init(&_c)
        self.init(native: _c)
    }

    public init(placement: Axis2Placement, radius: Double) {
        self.placement = placement
        self.radius = radius
    }

    internal init(native _c: cgl_prim_disk_info_t) {
        self.placement = Axis2Placement(native: _c.placement)
        self.radius = _c.radius
    }

    internal var native: cgl_prim_disk_info_t {
        var _c = cgl_prim_disk_info_t()
        cgl_prim_disk_info_init(&_c)
        _c.placement = placement.native
        _c.radius = radius
        return _c
    }
}

/// Info for cgl_prim_make_draft_prism_tds.
public struct PrimDraftPrismInfo: Equatable {
    /// Face to taper/extrude.
    public var profile: NodeId
    /// Positive prism height in model units. Default 1.0.
    public var height: Double
    /// Draft angle in radians. Default 0.0.
    public var taperAngle: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_draft_prism_info_t()
        cgl_prim_draft_prism_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(profile: NodeId, height: Double, taperAngle: Double) {
        self.profile = profile
        self.height = height
        self.taperAngle = taperAngle
    }

    internal init(native _c: cgl_prim_draft_prism_info_t) throws {
        self.profile = try NodeId(native: _c.profile)
        self.height = _c.height
        self.taperAngle = _c.taper_angle
    }

    internal var native: cgl_prim_draft_prism_info_t {
        var _c = cgl_prim_draft_prism_info_t()
        cgl_prim_draft_prism_info_init(&_c)
        _c.profile = profile.native
        _c.height = height
        _c.taper_angle = taperAngle
        return _c
    }
}

/// Info for cgl_prim_make_ellipse.
public struct PrimEllipseInfo: Equatable {
    /// Frame: origin, normal Z, X reference; default origin, +Z, +X.
    public var placement: Axis2Placement
    /// Semi-major axis in model units (along placement X); >= minor > 0.
    public var major: Double
    /// Semi-minor axis in model units (along placement Y); strictly positive.
    public var minor: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_ellipse_info_t()
        cgl_prim_ellipse_info_init(&_c)
        self.init(native: _c)
    }

    public init(placement: Axis2Placement, major: Double, minor: Double) {
        self.placement = placement
        self.major = major
        self.minor = minor
    }

    internal init(native _c: cgl_prim_ellipse_info_t) {
        self.placement = Axis2Placement(native: _c.placement)
        self.major = _c.major
        self.minor = _c.minor
    }

    internal var native: cgl_prim_ellipse_info_t {
        var _c = cgl_prim_ellipse_info_t()
        cgl_prim_ellipse_info_init(&_c)
        _c.placement = placement.native
        _c.major = major
        _c.minor = minor
        return _c
    }
}

/// Info for cgl_prim_make_extrude_until_tds.
public struct PrimExtrudeUntilInfo: Equatable {
    /// Existing Solid / Shell the feature is built on.
    public var baseShape: NodeId
    /// Face / Wire to extrude.
    public var profile: NodeId
    /// Face of base_shape hosting profile.
    public var sketchFace: NodeId
    /// Shape that terminates the extrusion.
    public var targetShape: NodeId
    /// Reference extrusion direction.
    public var direction: Direction3
    /// FIRST / PREVIOUS / NEXT / LAST side selector.
    public var side: PrimExtrudeUntilSide
    /// Cut / Fuse / Separate. Default FUSE.
    public var combine: PrimFeatCombine
    /// When true, allow the operation to modify base topology. Default true.
    public var modify: Bool
    /// 0 means unbounded target mode.
    public var limit: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_extrude_until_info_t()
        cgl_prim_extrude_until_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(baseShape: NodeId, profile: NodeId, sketchFace: NodeId, targetShape: NodeId, direction: Direction3, side: PrimExtrudeUntilSide, combine: PrimFeatCombine, modify: Bool, limit: Double) {
        self.baseShape = baseShape
        self.profile = profile
        self.sketchFace = sketchFace
        self.targetShape = targetShape
        self.direction = direction
        self.side = side
        self.combine = combine
        self.modify = modify
        self.limit = limit
    }

    internal init(native _c: cgl_prim_extrude_until_info_t) throws {
        self.baseShape = try NodeId(native: _c.base_shape)
        self.profile = try NodeId(native: _c.profile)
        self.sketchFace = try NodeId(native: _c.sketch_face)
        self.targetShape = try NodeId(native: _c.target_shape)
        self.direction = Direction3(native: _c.direction)
        self.side = try PrimExtrudeUntilSide(native: _c.side)
        self.combine = try PrimFeatCombine(native: _c.combine)
        self.modify = (_c.modify != 0)
        self.limit = _c.limit
    }

    internal var native: cgl_prim_extrude_until_info_t {
        var _c = cgl_prim_extrude_until_info_t()
        cgl_prim_extrude_until_info_init(&_c)
        _c.base_shape = baseShape.native
        _c.profile = profile.native
        _c.sketch_face = sketchFace.native
        _c.target_shape = targetShape.native
        _c.direction = direction.native
        _c.side = side.native
        _c.combine = combine.native
        _c.modify = (modify ? 1 : 0)
        _c.limit = limit
        return _c
    }
}

/// Configuration for cgl_prim_make_face_from_surface_tds.
public struct PrimFaceFromSurfaceOptions: Equatable {
    /// Graph-local standalone surface ID. Required.
    public var surfaceId: SurfaceId
    /// Optional outer Wire, or invalid for natural bounds.
    public var outerWire: NodeId
    /// Optional inner Wire array.
    public var innerWires: [NodeId]
    /// Number of entries in inner_wires.
    public var innerWireCount: Int
    /// Natural-bound degenerate-edge tolerance. Ignored with an outer wire. Default 1e-6.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_face_from_surface_options_t()
        cgl_prim_face_from_surface_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(surfaceId: SurfaceId, outerWire: NodeId, innerWires: [NodeId], innerWireCount: Int, tolerance: Double) {
        self.surfaceId = surfaceId
        self.outerWire = outerWire
        self.innerWires = innerWires
        self.innerWireCount = innerWireCount
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_prim_face_from_surface_options_t) throws {
        self.surfaceId = SurfaceId(native: _c.surface_id)
        self.outerWire = try NodeId(native: _c.outer_wire)
        self.innerWires = try cglArray(_c.inner_wires, count: Int(_c.inner_wire_count)).map { try NodeId(native: $0) }
        self.innerWireCount = _c.inner_wire_count
        self.tolerance = _c.tolerance
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_prim_face_from_surface_options_t {
        var _c = cgl_prim_face_from_surface_options_t()
        cgl_prim_face_from_surface_options_init(&_c)
        _c.surface_id = surfaceId.native
        _c.outer_wire = outerWire.native
        _c.inner_wires = arena.copy(innerWires.map { $0.native })
        _c.inner_wire_count = innerWireCount
        _c.tolerance = tolerance
        arena.expect(innerWires.isEmpty || Int(_c.inner_wire_count) * 1 + 0 <= innerWires.count, "innerWires: count exceeds the array length")
        return _c
    }
}

/// Info for cgl_prim_make_feat_draft_prism_tds.
public struct PrimFeatDraftPrismInfo: Equatable {
    /// Existing Solid / Shell the feature is built on.
    public var baseShape: NodeId
    /// Face of base_shape to taper/extrude.
    public var profileFace: NodeId
    /// Face of base_shape hosting the sketch.
    public var sketchFace: NodeId
    /// Draft angle in radians.
    public var taperAngle: Double
    /// Cut / Fuse / Separate. Default FUSE.
    public var combine: PrimFeatCombine
    /// When true, allow the operation to modify base topology. Default true.
    public var modify: Bool
    /// Termination rule. Default LENGTH.
    public var untilKind: PrimUntilKind
    /// Required for SHAPE and HEIGHT modes.
    public var untilShape: NodeId
    /// Length in model units; required for LENGTH and HEIGHT modes.
    public var length: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_feat_draft_prism_info_t()
        cgl_prim_feat_draft_prism_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(baseShape: NodeId, profileFace: NodeId, sketchFace: NodeId, taperAngle: Double, combine: PrimFeatCombine, modify: Bool, untilKind: PrimUntilKind, untilShape: NodeId, length: Double) {
        self.baseShape = baseShape
        self.profileFace = profileFace
        self.sketchFace = sketchFace
        self.taperAngle = taperAngle
        self.combine = combine
        self.modify = modify
        self.untilKind = untilKind
        self.untilShape = untilShape
        self.length = length
    }

    internal init(native _c: cgl_prim_feat_draft_prism_info_t) throws {
        self.baseShape = try NodeId(native: _c.base_shape)
        self.profileFace = try NodeId(native: _c.profile_face)
        self.sketchFace = try NodeId(native: _c.sketch_face)
        self.taperAngle = _c.taper_angle
        self.combine = try PrimFeatCombine(native: _c.combine)
        self.modify = (_c.modify != 0)
        self.untilKind = try PrimUntilKind(native: _c.until_kind)
        self.untilShape = try NodeId(native: _c.until_shape)
        self.length = _c.length
    }

    internal var native: cgl_prim_feat_draft_prism_info_t {
        var _c = cgl_prim_feat_draft_prism_info_t()
        cgl_prim_feat_draft_prism_info_init(&_c)
        _c.base_shape = baseShape.native
        _c.profile_face = profileFace.native
        _c.sketch_face = sketchFace.native
        _c.taper_angle = taperAngle
        _c.combine = combine.native
        _c.modify = (modify ? 1 : 0)
        _c.until_kind = untilKind.native
        _c.until_shape = untilShape.native
        _c.length = length
        return _c
    }
}

/// Info for cgl_prim_make_feat_prism_tds.
public struct PrimFeatPrismInfo: Equatable {
    /// Existing Solid / Shell the feature is built on.
    public var baseShape: NodeId
    /// Face / Wire to extrude.
    public var profile: NodeId
    /// Face of base_shape hosting profile. Required.
    public var sketchFace: NodeId
    /// Extrusion direction. Default +Z.
    public var direction: Direction3
    /// Cut / Fuse / Separate. Default FUSE.
    public var combine: PrimFeatCombine
    /// When true, allow the operation to modify base topology. Default true.
    public var modify: Bool
    /// Termination rule. Default LENGTH.
    public var untilKind: PrimUntilKind
    /// Required for SHAPE and HEIGHT modes.
    public var untilShape: NodeId
    /// Length in model units; required for LENGTH and HEIGHT modes.
    public var length: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_feat_prism_info_t()
        cgl_prim_feat_prism_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(baseShape: NodeId, profile: NodeId, sketchFace: NodeId, direction: Direction3, combine: PrimFeatCombine, modify: Bool, untilKind: PrimUntilKind, untilShape: NodeId, length: Double) {
        self.baseShape = baseShape
        self.profile = profile
        self.sketchFace = sketchFace
        self.direction = direction
        self.combine = combine
        self.modify = modify
        self.untilKind = untilKind
        self.untilShape = untilShape
        self.length = length
    }

    internal init(native _c: cgl_prim_feat_prism_info_t) throws {
        self.baseShape = try NodeId(native: _c.base_shape)
        self.profile = try NodeId(native: _c.profile)
        self.sketchFace = try NodeId(native: _c.sketch_face)
        self.direction = Direction3(native: _c.direction)
        self.combine = try PrimFeatCombine(native: _c.combine)
        self.modify = (_c.modify != 0)
        self.untilKind = try PrimUntilKind(native: _c.until_kind)
        self.untilShape = try NodeId(native: _c.until_shape)
        self.length = _c.length
    }

    internal var native: cgl_prim_feat_prism_info_t {
        var _c = cgl_prim_feat_prism_info_t()
        cgl_prim_feat_prism_info_init(&_c)
        _c.base_shape = baseShape.native
        _c.profile = profile.native
        _c.sketch_face = sketchFace.native
        _c.direction = direction.native
        _c.combine = combine.native
        _c.modify = (modify ? 1 : 0)
        _c.until_kind = untilKind.native
        _c.until_shape = untilShape.native
        _c.length = length
        return _c
    }
}

/// Info for cgl_prim_make_fillet_2d_tds.
public struct PrimFillet2dInfo: Equatable {
    /// Planar Face to fillet.
    public var face: NodeId
    /// Vertex selection; read only when vertex_count > 0.
    public var vertices: [NodeId]
    /// Fillet radius in model units; strictly positive.
    public var radius: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_fillet_2d_info_t()
        cgl_prim_fillet_2d_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(face: NodeId, vertices: [NodeId], radius: Double) {
        self.face = face
        self.vertices = vertices
        self.radius = radius
    }

    internal init(native _c: cgl_prim_fillet_2d_info_t) throws {
        self.face = try NodeId(native: _c.face)
        self.vertices = try cglArray(_c.vertices, count: Int(_c.vertex_count)).map { try NodeId(native: $0) }
        self.radius = _c.radius
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_prim_fillet_2d_info_t {
        var _c = cgl_prim_fillet_2d_info_t()
        cgl_prim_fillet_2d_info_init(&_c)
        _c.vertex_count = Int(truncatingIfNeeded: max(0, vertices.count - 0))
        _c.face = face.native
        _c.vertices = arena.copy(vertices.map { $0.native })
        _c.radius = radius
        return _c
    }
}

/// Info for cgl_prim_make_full_round_2d_tds.
public struct PrimFullRound2dInfo: Equatable {
    /// Planar Face to modify.
    public var face: NodeId
    /// Edge whose endpoints define the full round.
    public var edge: NodeId
    /// 0 = auto maximum; otherwise strictly positive radius in model units.
    public var radius: Double
    /// Auto-radius search steps, 1 to 128; 0 selects 32. Ignored when radius is positive.
    public var searchSteps: UInt32

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_full_round_2d_info_t()
        cgl_prim_full_round_2d_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(face: NodeId, edge: NodeId, radius: Double, searchSteps: UInt32) {
        self.face = face
        self.edge = edge
        self.radius = radius
        self.searchSteps = searchSteps
    }

    internal init(native _c: cgl_prim_full_round_2d_info_t) throws {
        self.face = try NodeId(native: _c.face)
        self.edge = try NodeId(native: _c.edge)
        self.radius = _c.radius
        self.searchSteps = _c.search_steps
    }

    internal var native: cgl_prim_full_round_2d_info_t {
        var _c = cgl_prim_full_round_2d_info_t()
        cgl_prim_full_round_2d_info_init(&_c)
        _c.face = face.native
        _c.edge = edge.native
        _c.radius = radius
        _c.search_steps = searchSteps
        return _c
    }
}

/// Info for cgl_prim_make_halfspace_tds.
public struct PrimHalfspaceInfo: Equatable {
    /// Bounding face; must be of kind CGL_KIND_FACE.
    public var face: NodeId
    /// A point on the side of face where the matter lies.
    public var referencePoint: Point3

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_halfspace_info_t()
        cgl_prim_halfspace_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(face: NodeId, referencePoint: Point3) {
        self.face = face
        self.referencePoint = referencePoint
    }

    internal init(native _c: cgl_prim_halfspace_info_t) throws {
        self.face = try NodeId(native: _c.face)
        self.referencePoint = Point3(native: _c.reference_point)
    }

    internal var native: cgl_prim_halfspace_info_t {
        var _c = cgl_prim_halfspace_info_t()
        cgl_prim_halfspace_info_init(&_c)
        _c.face = face.native
        _c.reference_point = referencePoint.native
        return _c
    }
}

/// Info for cgl_prim_make_loft and cgl_prim_make_loft_tds.
public struct PrimLoftInfo: Equatable {
    /// Array of Wire / Vertex NodeIds.
    public var sections: [NodeId]
    /// When true, the loft is closed into a solid. Default false.
    public var isSolid: Bool
    /// When true, faces between sections are ruled. Default false.
    public var ruled: Bool
    /// Approximation precision for through-sections; default 1.0e-6.
    public var pres3d: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_loft_info_t()
        cgl_prim_loft_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(sections: [NodeId], isSolid: Bool, ruled: Bool, pres3d: Double) {
        self.sections = sections
        self.isSolid = isSolid
        self.ruled = ruled
        self.pres3d = pres3d
    }

    internal init(native _c: cgl_prim_loft_info_t) throws {
        self.sections = try cglArray(_c.sections, count: Int(_c.section_count)).map { try NodeId(native: $0) }
        self.isSolid = (_c.is_solid != 0)
        self.ruled = (_c.ruled != 0)
        self.pres3d = _c.pres3d
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_prim_loft_info_t {
        var _c = cgl_prim_loft_info_t()
        cgl_prim_loft_info_init(&_c)
        _c.section_count = Int(truncatingIfNeeded: max(0, sections.count - 0))
        _c.sections = arena.copy(sections.map { $0.native })
        _c.is_solid = (isSolid ? 1 : 0)
        _c.ruled = (ruled ? 1 : 0)
        _c.pres3d = pres3d
        return _c
    }
}

/// Info for cgl_prim_make_offset_shape_tds.
public struct PrimOffsetShapeInfo: Equatable {
    /// Shape to offset.
    public var shape: NodeId
    /// Offset distance in model units (signed).
    public var offset: Double
    /// Construction tolerance in model units. Default 1.0e-3.
    public var tolerance: Double
    /// Offset mode; default SKIN.
    public var mode: PrimOffsetMode
    /// Edge join style; default CGL_OFFSET_JOIN_ARC.
    public var join: OffsetJoinType
    /// When true, intersect the faces; slower but cleaner.
    public var intersection: Bool
    /// When true, allow self-intersection checking.
    public var selfIntersection: Bool
    /// When true, internal edges of the offset result are removed.
    public var removeInternalEdges: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_offset_shape_info_t()
        cgl_prim_offset_shape_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(shape: NodeId, offset: Double, tolerance: Double, mode: PrimOffsetMode, join: OffsetJoinType, intersection: Bool, selfIntersection: Bool, removeInternalEdges: Bool) {
        self.shape = shape
        self.offset = offset
        self.tolerance = tolerance
        self.mode = mode
        self.join = join
        self.intersection = intersection
        self.selfIntersection = selfIntersection
        self.removeInternalEdges = removeInternalEdges
    }

    internal init(native _c: cgl_prim_offset_shape_info_t) throws {
        self.shape = try NodeId(native: _c.shape)
        self.offset = _c.offset
        self.tolerance = _c.tolerance
        self.mode = try PrimOffsetMode(native: _c.mode)
        self.join = try OffsetJoinType(native: _c.join)
        self.intersection = (_c.intersection != 0)
        self.selfIntersection = (_c.self_intersection != 0)
        self.removeInternalEdges = (_c.remove_internal_edges != 0)
    }

    internal var native: cgl_prim_offset_shape_info_t {
        var _c = cgl_prim_offset_shape_info_t()
        cgl_prim_offset_shape_info_init(&_c)
        _c.shape = shape.native
        _c.offset = offset
        _c.tolerance = tolerance
        _c.mode = mode.native
        _c.join = join.native
        _c.intersection = (intersection ? 1 : 0)
        _c.self_intersection = (selfIntersection ? 1 : 0)
        _c.remove_internal_edges = (removeInternalEdges ? 1 : 0)
        return _c
    }
}

/// Info for cgl_prim_make_pipe_tds.
public struct PrimPipeInfo: Equatable {
    /// Vertex/Edge/Wire/Face/Shell to sweep.
    public var profile: NodeId
    /// Must be of kind CGL_KIND_WIRE.
    public var spineWire: NodeId
    /// Finite, positive tolerance in model units. Default 1.0e-7.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_pipe_info_t()
        cgl_prim_pipe_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(profile: NodeId, spineWire: NodeId, tolerance: Double) {
        self.profile = profile
        self.spineWire = spineWire
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_prim_pipe_info_t) throws {
        self.profile = try NodeId(native: _c.profile)
        self.spineWire = try NodeId(native: _c.spine_wire)
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_prim_pipe_info_t {
        var _c = cgl_prim_pipe_info_t()
        cgl_prim_pipe_info_init(&_c)
        _c.profile = profile.native
        _c.spine_wire = spineWire.native
        _c.tolerance = tolerance
        return _c
    }
}

/// Info for cgl_prim_make_pipe_shell_tds.
public struct PrimPipeShellInfo: Equatable {
    /// Must be of kind CGL_KIND_WIRE.
    public var spineWire: NodeId
    /// Array of profile NodeIds; >= 1.
    public var profiles: [NodeId]
    /// Trihedron rule; defaults to CORRECTED_FRENET.
    public var mode: PrimPipeMode
    /// Used when mode == CONSTANT_AXIS.
    public var modeAxis: Axis2Placement
    /// Used when mode == CONSTANT_BINORMAL.
    public var modeBinormal: Direction3
    /// Corner handling; defaults to MODIFIED.
    public var transition: PrimPipeTransition
    /// Glue profiles to spine. Default false.
    public var withContact: Bool
    /// Rotate profile so its normal aligns with the spine tangent. Default false.
    public var withCorrection: Bool
    /// Close the resulting shell into a solid. Default false.
    public var makeSolid: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_pipe_shell_info_t()
        cgl_prim_pipe_shell_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(spineWire: NodeId, profiles: [NodeId], mode: PrimPipeMode, modeAxis: Axis2Placement, modeBinormal: Direction3, transition: PrimPipeTransition, withContact: Bool, withCorrection: Bool, makeSolid: Bool) {
        self.spineWire = spineWire
        self.profiles = profiles
        self.mode = mode
        self.modeAxis = modeAxis
        self.modeBinormal = modeBinormal
        self.transition = transition
        self.withContact = withContact
        self.withCorrection = withCorrection
        self.makeSolid = makeSolid
    }

    internal init(native _c: cgl_prim_pipe_shell_info_t) throws {
        self.spineWire = try NodeId(native: _c.spine_wire)
        self.profiles = try cglArray(_c.profiles, count: Int(_c.profile_count)).map { try NodeId(native: $0) }
        self.mode = try PrimPipeMode(native: _c.mode)
        self.modeAxis = Axis2Placement(native: _c.mode_axis)
        self.modeBinormal = Direction3(native: _c.mode_binormal)
        self.transition = try PrimPipeTransition(native: _c.transition)
        self.withContact = (_c.with_contact != 0)
        self.withCorrection = (_c.with_correction != 0)
        self.makeSolid = (_c.make_solid != 0)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_prim_pipe_shell_info_t {
        var _c = cgl_prim_pipe_shell_info_t()
        cgl_prim_pipe_shell_info_init(&_c)
        _c.profile_count = Int(truncatingIfNeeded: max(0, profiles.count - 0))
        _c.spine_wire = spineWire.native
        _c.profiles = arena.copy(profiles.map { $0.native })
        _c.mode = mode.native
        _c.mode_axis = modeAxis.native
        _c.mode_binormal = modeBinormal.native
        _c.transition = transition.native
        _c.with_contact = (withContact ? 1 : 0)
        _c.with_correction = (withCorrection ? 1 : 0)
        _c.make_solid = (makeSolid ? 1 : 0)
        return _c
    }
}

/// Info for cgl_prim_make_pipe_shell_interpolated_law_tds.
public struct PrimPipeShellInterpolatedLawInfo: Equatable {
    /// Must be of kind CGL_KIND_WIRE.
    public var spineWire: NodeId
    /// Profile NodeId to scale and sweep.
    public var profile: NodeId
    /// Normalized law parameters; length is sample_count.
    public var parameters: [Double]
    /// Positive profile scales; length is sample_count.
    public var scales: [Double]
    /// Trihedron rule; defaults to CORRECTED_FRENET.
    public var mode: PrimPipeMode
    /// Used when mode == CONSTANT_AXIS.
    public var modeAxis: Axis2Placement
    /// Used when mode == CONSTANT_BINORMAL.
    public var modeBinormal: Direction3
    /// Corner handling; defaults to MODIFIED.
    public var transition: PrimPipeTransition
    /// Glue profile to spine.
    public var withContact: Bool
    /// Rotate profile so its normal aligns with the spine tangent.
    public var withCorrection: Bool
    /// Close the resulting shell into a solid.
    public var makeSolid: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_pipe_shell_interpolated_law_info_t()
        cgl_prim_pipe_shell_interpolated_law_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(spineWire: NodeId, profile: NodeId, parameters: [Double], scales: [Double], mode: PrimPipeMode, modeAxis: Axis2Placement, modeBinormal: Direction3, transition: PrimPipeTransition, withContact: Bool, withCorrection: Bool, makeSolid: Bool) {
        self.spineWire = spineWire
        self.profile = profile
        self.parameters = parameters
        self.scales = scales
        self.mode = mode
        self.modeAxis = modeAxis
        self.modeBinormal = modeBinormal
        self.transition = transition
        self.withContact = withContact
        self.withCorrection = withCorrection
        self.makeSolid = makeSolid
    }

    internal init(native _c: cgl_prim_pipe_shell_interpolated_law_info_t) throws {
        self.spineWire = try NodeId(native: _c.spine_wire)
        self.profile = try NodeId(native: _c.profile)
        self.parameters = cglArray(_c.parameters, count: Int(_c.sample_count))
        self.scales = cglArray(_c.scales, count: Int(_c.sample_count))
        self.mode = try PrimPipeMode(native: _c.mode)
        self.modeAxis = Axis2Placement(native: _c.mode_axis)
        self.modeBinormal = Direction3(native: _c.mode_binormal)
        self.transition = try PrimPipeTransition(native: _c.transition)
        self.withContact = (_c.with_contact != 0)
        self.withCorrection = (_c.with_correction != 0)
        self.makeSolid = (_c.make_solid != 0)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_prim_pipe_shell_interpolated_law_info_t {
        var _c = cgl_prim_pipe_shell_interpolated_law_info_t()
        cgl_prim_pipe_shell_interpolated_law_info_init(&_c)
        _c.sample_count = Int(truncatingIfNeeded: max(0, parameters.count - 0))
        _c.spine_wire = spineWire.native
        _c.profile = profile.native
        _c.parameters = arena.copy(parameters)
        _c.scales = arena.copy(scales)
        _c.mode = mode.native
        _c.mode_axis = modeAxis.native
        _c.mode_binormal = modeBinormal.native
        _c.transition = transition.native
        _c.with_contact = (withContact ? 1 : 0)
        _c.with_correction = (withCorrection ? 1 : 0)
        _c.make_solid = (makeSolid ? 1 : 0)
        arena.expect(max(0, scales.count - 0) == max(0, parameters.count - 0) * 1, "scales does not match parameters")
        return _c
    }
}

/// Info for cgl_prim_make_pipe_shell_linear_law_tds.
public struct PrimPipeShellLinearLawInfo: Equatable {
    /// Must be of kind CGL_KIND_WIRE.
    public var spineWire: NodeId
    /// Profile NodeId to scale and sweep.
    public var profile: NodeId
    /// Positive profile scale at the spine start.
    public var scaleFirst: Double
    /// Positive profile scale at the spine end.
    public var scaleLast: Double
    /// Trihedron rule; defaults to CORRECTED_FRENET.
    public var mode: PrimPipeMode
    /// Used when mode == CONSTANT_AXIS.
    public var modeAxis: Axis2Placement
    /// Used when mode == CONSTANT_BINORMAL.
    public var modeBinormal: Direction3
    /// Corner handling; defaults to MODIFIED.
    public var transition: PrimPipeTransition
    /// Glue profile to spine.
    public var withContact: Bool
    /// Rotate profile so its normal aligns with the spine tangent.
    public var withCorrection: Bool
    /// Close the resulting shell into a solid.
    public var makeSolid: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_pipe_shell_linear_law_info_t()
        cgl_prim_pipe_shell_linear_law_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(spineWire: NodeId, profile: NodeId, scaleFirst: Double, scaleLast: Double, mode: PrimPipeMode, modeAxis: Axis2Placement, modeBinormal: Direction3, transition: PrimPipeTransition, withContact: Bool, withCorrection: Bool, makeSolid: Bool) {
        self.spineWire = spineWire
        self.profile = profile
        self.scaleFirst = scaleFirst
        self.scaleLast = scaleLast
        self.mode = mode
        self.modeAxis = modeAxis
        self.modeBinormal = modeBinormal
        self.transition = transition
        self.withContact = withContact
        self.withCorrection = withCorrection
        self.makeSolid = makeSolid
    }

    internal init(native _c: cgl_prim_pipe_shell_linear_law_info_t) throws {
        self.spineWire = try NodeId(native: _c.spine_wire)
        self.profile = try NodeId(native: _c.profile)
        self.scaleFirst = _c.scale_first
        self.scaleLast = _c.scale_last
        self.mode = try PrimPipeMode(native: _c.mode)
        self.modeAxis = Axis2Placement(native: _c.mode_axis)
        self.modeBinormal = Direction3(native: _c.mode_binormal)
        self.transition = try PrimPipeTransition(native: _c.transition)
        self.withContact = (_c.with_contact != 0)
        self.withCorrection = (_c.with_correction != 0)
        self.makeSolid = (_c.make_solid != 0)
    }

    internal var native: cgl_prim_pipe_shell_linear_law_info_t {
        var _c = cgl_prim_pipe_shell_linear_law_info_t()
        cgl_prim_pipe_shell_linear_law_info_init(&_c)
        _c.spine_wire = spineWire.native
        _c.profile = profile.native
        _c.scale_first = scaleFirst
        _c.scale_last = scaleLast
        _c.mode = mode.native
        _c.mode_axis = modeAxis.native
        _c.mode_binormal = modeBinormal.native
        _c.transition = transition.native
        _c.with_contact = (withContact ? 1 : 0)
        _c.with_correction = (withCorrection ? 1 : 0)
        _c.make_solid = (makeSolid ? 1 : 0)
        return _c
    }
}

/// Info for cgl_prim_make_planar_face_tds.
public struct PrimPlanarFaceInfo: Equatable {
    /// Closed planar Wire forming the outer boundary.
    public var outerWire: NodeId
    public var innerWires: [NodeId]
    /// Length of inner_wires.
    public var innerWireCount: Int

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_planar_face_info_t()
        cgl_prim_planar_face_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(outerWire: NodeId, innerWires: [NodeId], innerWireCount: Int) {
        self.outerWire = outerWire
        self.innerWires = innerWires
        self.innerWireCount = innerWireCount
    }

    internal init(native _c: cgl_prim_planar_face_info_t) throws {
        self.outerWire = try NodeId(native: _c.outer_wire)
        self.innerWires = try cglArray(_c.inner_wires, count: Int(_c.inner_wire_count)).map { try NodeId(native: $0) }
        self.innerWireCount = _c.inner_wire_count
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_prim_planar_face_info_t {
        var _c = cgl_prim_planar_face_info_t()
        cgl_prim_planar_face_info_init(&_c)
        _c.outer_wire = outerWire.native
        _c.inner_wires = arena.copy(innerWires.map { $0.native })
        _c.inner_wire_count = innerWireCount
        arena.expect(innerWires.isEmpty || Int(_c.inner_wire_count) * 1 + 0 <= innerWires.count, "innerWires: count exceeds the array length")
        return _c
    }
}

/// Info for cgl_prim_make_plane_tds.
public struct PrimPlaneInfo: Equatable {
    /// Frame: origin, normal Z, X reference; default origin, +Z, +X.
    public var placement: Axis2Placement
    /// Extent along placement X in model units; strictly positive.
    public var width: Double
    /// Extent along placement Y in model units; strictly positive.
    public var height: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_plane_info_t()
        cgl_prim_plane_info_init(&_c)
        self.init(native: _c)
    }

    public init(placement: Axis2Placement, width: Double, height: Double) {
        self.placement = placement
        self.width = width
        self.height = height
    }

    internal init(native _c: cgl_prim_plane_info_t) {
        self.placement = Axis2Placement(native: _c.placement)
        self.width = _c.width
        self.height = _c.height
    }

    internal var native: cgl_prim_plane_info_t {
        var _c = cgl_prim_plane_info_t()
        cgl_prim_plane_info_init(&_c)
        _c.placement = placement.native
        _c.width = width
        _c.height = height
        return _c
    }
}

/// Info for cgl_prim_make_polyline_tds.
public struct PrimPolylineInfo: Equatable {
    /// Array of vertex coordinates; >= 2 points.
    public var points: [Point3]
    /// When true, a closing segment from last to first point is added. Default false (open).
    public var closed: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_polyline_info_t()
        cgl_prim_polyline_info_init(&_c)
        self.init(native: _c)
    }

    public init(points: [Point3], closed: Bool) {
        self.points = points
        self.closed = closed
    }

    internal init(native _c: cgl_prim_polyline_info_t) {
        self.points = cglArray(_c.points, count: Int(_c.point_count)).map { Point3(native: $0) }
        self.closed = (_c.closed != 0)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_prim_polyline_info_t {
        var _c = cgl_prim_polyline_info_t()
        cgl_prim_polyline_info_init(&_c)
        _c.point_count = Int(truncatingIfNeeded: max(0, points.count - 0))
        _c.points = arena.copy(points.map { $0.native })
        _c.closed = (closed ? 1 : 0)
        return _c
    }
}

/// Info for cgl_prim_make_prism and cgl_prim_make_prism_tds.
public struct PrimPrismInfo: Equatable {
    /// Vertex/Edge/Wire/Face/Shell to extrude.
    public var profile: NodeId
    /// Extrusion vector (length = sweep distance). No default; must be non-zero.
    public var direction: Vector3
    /// When true, the profile is duplicated rather than shared. Default false.
    public var copy: Bool
    /// When true, swept surfaces are canonized to simple types. Default true.
    public var canonize: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_prism_info_t()
        cgl_prim_prism_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(profile: NodeId, direction: Vector3, copy: Bool, canonize: Bool) {
        self.profile = profile
        self.direction = direction
        self.copy = copy
        self.canonize = canonize
    }

    internal init(native _c: cgl_prim_prism_info_t) throws {
        self.profile = try NodeId(native: _c.profile)
        self.direction = Vector3(native: _c.direction)
        self.copy = (_c.copy != 0)
        self.canonize = (_c.canonize != 0)
    }

    internal var native: cgl_prim_prism_info_t {
        var _c = cgl_prim_prism_info_t()
        cgl_prim_prism_info_init(&_c)
        _c.profile = profile.native
        _c.direction = direction.native
        _c.copy = (copy ? 1 : 0)
        _c.canonize = (canonize ? 1 : 0)
        return _c
    }
}

/// Info for cgl_prim_make_revol and cgl_prim_make_revol_tds.
public struct PrimRevolInfo: Equatable {
    /// Vertex/Edge/Wire/Face/Shell to revolve.
    public var profile: NodeId
    /// Rotation axis.
    public var axis: Axis1Placement
    /// Sweep angle in radians; default 2*pi.
    public var angle: Double
    /// When true, the profile is duplicated rather than shared. Default false.
    public var copy: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_revol_info_t()
        cgl_prim_revol_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(profile: NodeId, axis: Axis1Placement, angle: Double, copy: Bool) {
        self.profile = profile
        self.axis = axis
        self.angle = angle
        self.copy = copy
    }

    internal init(native _c: cgl_prim_revol_info_t) throws {
        self.profile = try NodeId(native: _c.profile)
        self.axis = Axis1Placement(native: _c.axis)
        self.angle = _c.angle
        self.copy = (_c.copy != 0)
    }

    internal var native: cgl_prim_revol_info_t {
        var _c = cgl_prim_revol_info_t()
        cgl_prim_revol_info_init(&_c)
        _c.profile = profile.native
        _c.axis = axis.native
        _c.angle = angle
        _c.copy = (copy ? 1 : 0)
        return _c
    }
}

/// Info for cgl_prim_make_ruled_surface_tds.
public struct PrimRuledSurfaceInfo: Equatable {
    /// First Edge or Wire section.
    public var sectionA: NodeId
    /// Second Edge or Wire section.
    public var sectionB: NodeId

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_ruled_surface_info_t()
        cgl_prim_ruled_surface_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(sectionA: NodeId, sectionB: NodeId) {
        self.sectionA = sectionA
        self.sectionB = sectionB
    }

    internal init(native _c: cgl_prim_ruled_surface_info_t) throws {
        self.sectionA = try NodeId(native: _c.section_a)
        self.sectionB = try NodeId(native: _c.section_b)
    }

    internal var native: cgl_prim_ruled_surface_info_t {
        var _c = cgl_prim_ruled_surface_info_t()
        cgl_prim_ruled_surface_info_init(&_c)
        _c.section_a = sectionA.native
        _c.section_b = sectionB.native
        return _c
    }
}

/// Info for cgl_prim_make_sphere_tds.
public struct PrimSphereInfo: Equatable {
    /// Local frame; center = location, axis = Z (used by the _tds builder only).
    public var placement: Axis2Placement
    /// Sphere radius in model units; strictly positive.
    public var radius: Double
    /// First latitude bound in radians; default -pi/2.
    public var angle1: Double
    /// Second latitude bound in radians; default +pi/2.
    public var angle2: Double
    /// Longitude span in radians; default 2*pi.
    public var angle: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_sphere_info_t()
        cgl_prim_sphere_info_init(&_c)
        self.init(native: _c)
    }

    public init(placement: Axis2Placement, radius: Double, angle1: Double, angle2: Double, angle: Double) {
        self.placement = placement
        self.radius = radius
        self.angle1 = angle1
        self.angle2 = angle2
        self.angle = angle
    }

    internal init(native _c: cgl_prim_sphere_info_t) {
        self.placement = Axis2Placement(native: _c.placement)
        self.radius = _c.radius
        self.angle1 = _c.angle1
        self.angle2 = _c.angle2
        self.angle = _c.angle
    }

    internal var native: cgl_prim_sphere_info_t {
        var _c = cgl_prim_sphere_info_t()
        cgl_prim_sphere_info_init(&_c)
        _c.placement = placement.native
        _c.radius = radius
        _c.angle1 = angle1
        _c.angle2 = angle2
        _c.angle = angle
        return _c
    }
}

/// Info for cgl_prim_make_spline.
public struct PrimSplineInfo: Equatable {
    /// Points to approximate; >= 2.
    public var points: [Point3]
    /// Minimum spline degree (default 3).
    public var degreeMin: Int32
    /// Maximum spline degree (default 8); >= degree_min.
    public var degreeMax: Int32
    /// Maximum deviation from the points in model units (default 1.0e-3 ).
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_spline_info_t()
        cgl_prim_spline_info_init(&_c)
        self.init(native: _c)
    }

    public init(points: [Point3], degreeMin: Int32, degreeMax: Int32, tolerance: Double) {
        self.points = points
        self.degreeMin = degreeMin
        self.degreeMax = degreeMax
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_prim_spline_info_t) {
        self.points = cglArray(_c.points, count: Int(_c.point_count)).map { Point3(native: $0) }
        self.degreeMin = _c.degree_min
        self.degreeMax = _c.degree_max
        self.tolerance = _c.tolerance
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_prim_spline_info_t {
        var _c = cgl_prim_spline_info_t()
        cgl_prim_spline_info_init(&_c)
        _c.point_count = Int(truncatingIfNeeded: max(0, points.count - 0))
        _c.points = arena.copy(points.map { $0.native })
        _c.degree_min = degreeMin
        _c.degree_max = degreeMax
        _c.tolerance = tolerance
        return _c
    }
}

/// Info for cgl_prim_make_thick_solid_tds.
public struct PrimThickSolidInfo: Equatable {
    /// Solid to thicken/hollow.
    public var solid: NodeId
    /// Optional faces of solid to drop (open ends).
    public var closingFaces: [NodeId]
    /// Length of closing_faces.
    public var closingFaceCount: Int
    /// Wall thickness in model units (signed). No default; must be non-zero.
    public var offset: Double
    /// Construction tolerance in model units. Default 1.0e-3.
    public var tolerance: Double
    /// Offset mode; default SKIN.
    public var mode: PrimOffsetMode
    /// Edge join style; default CGL_OFFSET_JOIN_ARC.
    public var join: OffsetJoinType
    public var intersection: Bool
    public var selfIntersection: Bool
    public var removeInternalEdges: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_thick_solid_info_t()
        cgl_prim_thick_solid_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(solid: NodeId, closingFaces: [NodeId], closingFaceCount: Int, offset: Double, tolerance: Double, mode: PrimOffsetMode, join: OffsetJoinType, intersection: Bool, selfIntersection: Bool, removeInternalEdges: Bool) {
        self.solid = solid
        self.closingFaces = closingFaces
        self.closingFaceCount = closingFaceCount
        self.offset = offset
        self.tolerance = tolerance
        self.mode = mode
        self.join = join
        self.intersection = intersection
        self.selfIntersection = selfIntersection
        self.removeInternalEdges = removeInternalEdges
    }

    internal init(native _c: cgl_prim_thick_solid_info_t) throws {
        self.solid = try NodeId(native: _c.solid)
        self.closingFaces = try cglArray(_c.closing_faces, count: Int(_c.closing_face_count)).map { try NodeId(native: $0) }
        self.closingFaceCount = _c.closing_face_count
        self.offset = _c.offset
        self.tolerance = _c.tolerance
        self.mode = try PrimOffsetMode(native: _c.mode)
        self.join = try OffsetJoinType(native: _c.join)
        self.intersection = (_c.intersection != 0)
        self.selfIntersection = (_c.self_intersection != 0)
        self.removeInternalEdges = (_c.remove_internal_edges != 0)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_prim_thick_solid_info_t {
        var _c = cgl_prim_thick_solid_info_t()
        cgl_prim_thick_solid_info_init(&_c)
        _c.solid = solid.native
        _c.closing_faces = arena.copy(closingFaces.map { $0.native })
        _c.closing_face_count = closingFaceCount
        _c.offset = offset
        _c.tolerance = tolerance
        _c.mode = mode.native
        _c.join = join.native
        _c.intersection = (intersection ? 1 : 0)
        _c.self_intersection = (selfIntersection ? 1 : 0)
        _c.remove_internal_edges = (removeInternalEdges ? 1 : 0)
        arena.expect(closingFaces.isEmpty || Int(_c.closing_face_count) * 1 + 0 <= closingFaces.count, "closingFaces: count exceeds the array length")
        return _c
    }
}

/// Info for cgl_prim_make_torus_tds.
public struct PrimTorusInfo: Equatable {
    /// Local frame; ring axis = Z.
    public var placement: Axis2Placement
    /// Major radius in model units; strictly positive.
    public var majorRadius: Double
    /// Minor radius (pipe) in model units; strictly positive, < major_radius.
    public var minorRadius: Double
    /// Pipe trim start in radians; default 0.
    public var angle1: Double
    /// Pipe trim end in radians; default 2*pi.
    public var angle2: Double
    /// Ring sweep angle in radians; default 2*pi.
    public var angle: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_torus_info_t()
        cgl_prim_torus_info_init(&_c)
        self.init(native: _c)
    }

    public init(placement: Axis2Placement, majorRadius: Double, minorRadius: Double, angle1: Double, angle2: Double, angle: Double) {
        self.placement = placement
        self.majorRadius = majorRadius
        self.minorRadius = minorRadius
        self.angle1 = angle1
        self.angle2 = angle2
        self.angle = angle
    }

    internal init(native _c: cgl_prim_torus_info_t) {
        self.placement = Axis2Placement(native: _c.placement)
        self.majorRadius = _c.major_radius
        self.minorRadius = _c.minor_radius
        self.angle1 = _c.angle1
        self.angle2 = _c.angle2
        self.angle = _c.angle
    }

    internal var native: cgl_prim_torus_info_t {
        var _c = cgl_prim_torus_info_t()
        cgl_prim_torus_info_init(&_c)
        _c.placement = placement.native
        _c.major_radius = majorRadius
        _c.minor_radius = minorRadius
        _c.angle1 = angle1
        _c.angle2 = angle2
        _c.angle = angle
        return _c
    }
}

/// Info for cgl_prim_make_tube_tds.
public struct PrimTubeInfo: Equatable {
    /// Frame: origin, normal Z, X reference; default origin, +Z, +X.
    public var placement: Axis2Placement
    /// Length in model units; > inner_radius > 0.
    public var outerRadius: Double
    /// Length in model units; strictly positive.
    public var innerRadius: Double
    /// Height along placement Z in model units; strictly positive.
    public var height: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_tube_info_t()
        cgl_prim_tube_info_init(&_c)
        self.init(native: _c)
    }

    public init(placement: Axis2Placement, outerRadius: Double, innerRadius: Double, height: Double) {
        self.placement = placement
        self.outerRadius = outerRadius
        self.innerRadius = innerRadius
        self.height = height
    }

    internal init(native _c: cgl_prim_tube_info_t) {
        self.placement = Axis2Placement(native: _c.placement)
        self.outerRadius = _c.outer_radius
        self.innerRadius = _c.inner_radius
        self.height = _c.height
    }

    internal var native: cgl_prim_tube_info_t {
        var _c = cgl_prim_tube_info_t()
        cgl_prim_tube_info_init(&_c)
        _c.placement = placement.native
        _c.outer_radius = outerRadius
        _c.inner_radius = innerRadius
        _c.height = height
        return _c
    }
}

/// Info for cgl_prim_make_twist_extrusion_tds.
public struct PrimTwistExtrusionInfo: Equatable {
    /// Closed Wire section to sweep.
    public var profileWire: NodeId
    /// Twist axis and extrusion direction.
    public var axis: Axis1Placement
    /// Signed extrusion distance along axis.direction.
    public var height: Double
    /// Total twist angle in radians. Default 0.
    public var angle: Double
    /// Number of sampled sections; must be at least 2.
    public var sectionCount: Int32
    /// Default true.
    public var makeSolid: Bool
    /// When true, use ruled faces between sections. Default true.
    public var ruled: Bool
    /// Approximation precision for through-sections; default 1.0e-6.
    public var pres3d: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_twist_extrusion_info_t()
        cgl_prim_twist_extrusion_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(profileWire: NodeId, axis: Axis1Placement, height: Double, angle: Double, sectionCount: Int32, makeSolid: Bool, ruled: Bool, pres3d: Double) {
        self.profileWire = profileWire
        self.axis = axis
        self.height = height
        self.angle = angle
        self.sectionCount = sectionCount
        self.makeSolid = makeSolid
        self.ruled = ruled
        self.pres3d = pres3d
    }

    internal init(native _c: cgl_prim_twist_extrusion_info_t) throws {
        self.profileWire = try NodeId(native: _c.profile_wire)
        self.axis = Axis1Placement(native: _c.axis)
        self.height = _c.height
        self.angle = _c.angle
        self.sectionCount = _c.section_count
        self.makeSolid = (_c.make_solid != 0)
        self.ruled = (_c.ruled != 0)
        self.pres3d = _c.pres3d
    }

    internal var native: cgl_prim_twist_extrusion_info_t {
        var _c = cgl_prim_twist_extrusion_info_t()
        cgl_prim_twist_extrusion_info_init(&_c)
        _c.profile_wire = profileWire.native
        _c.axis = axis.native
        _c.height = height
        _c.angle = angle
        _c.section_count = sectionCount
        _c.make_solid = (makeSolid ? 1 : 0)
        _c.ruled = (ruled ? 1 : 0)
        _c.pres3d = pres3d
        return _c
    }
}

/// Info for cgl_prim_make_wedge_tds.
public struct PrimWedgeInfo: Equatable {
    /// Local frame; defaults to XOY.
    public var placement: Axis2Placement
    /// X size of the base face; strictly positive.
    public var dx: Double
    /// Y depth between the two trapezoidal faces; strictly positive.
    public var dy: Double
    /// Z height of the base face; strictly positive.
    public var dz: Double
    /// X size of the top face; in [0, dx].
    public var ltx: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_prim_wedge_info_t()
        cgl_prim_wedge_info_init(&_c)
        self.init(native: _c)
    }

    public init(placement: Axis2Placement, dx: Double, dy: Double, dz: Double, ltx: Double) {
        self.placement = placement
        self.dx = dx
        self.dy = dy
        self.dz = dz
        self.ltx = ltx
    }

    internal init(native _c: cgl_prim_wedge_info_t) {
        self.placement = Axis2Placement(native: _c.placement)
        self.dx = _c.dx
        self.dy = _c.dy
        self.dz = _c.dz
        self.ltx = _c.ltx
    }

    internal var native: cgl_prim_wedge_info_t {
        var _c = cgl_prim_wedge_info_t()
        cgl_prim_wedge_info_init(&_c)
        _c.placement = placement.native
        _c.dx = dx
        _c.dy = dy
        _c.dz = dz
        _c.ltx = ltx
        return _c
    }
}

/// Direct graph-local topology reference identity.
public struct RefId: Hashable {
    /// Public reference category.
    public var kind: RefKind
    /// Dense graph-local index; UINT32_MAX is invalid.
    public var index: UInt32

    /// The invalid ID (`CGL_REF_ID_INVALID`).
    public static let invalid = RefId(kind: .invalid, index: 4294967295)

    /// Whether this is not the invalid ID.
    public var isValid: Bool { kind != .invalid && index != 4294967295 }

    public init(kind: RefKind, index: UInt32) {
        self.kind = kind
        self.index = index
    }

    internal init(native _c: cgl_ref_id_t) throws {
        self.kind = try RefKind(native: _c.kind)
        self.index = _c.index
    }

    internal var native: cgl_ref_id_t {
        var _c = cgl_ref_id_t()
        _c.kind = kind.native
        _c.index = index
        return _c
    }
}

/// Fixed-width semantic SHA-256 value in native word order.
public struct RevisionHash: Equatable {
    /// Four copied 64-bit words; no ownership or byte encoding.
    public var words: [UInt64]

    public init(words: [UInt64] = [UInt64](repeating: 0, count: 4)) {
        self.words = words
    }

    internal init(native _c: cgl_revision_hash_t) {
        self.words = cglReadFixed(_c.words, as: UInt64.self)
    }

    internal var native: cgl_revision_hash_t {
        var _c = cgl_revision_hash_t()
        cglWriteFixed(&_c.words, words)
        return _c
    }
}

/// Copied values for a shell's scalar state.
public struct ShellView: Equatable {
    /// True if the shell is watertight.
    public var isClosed: Bool
    /// Number of face entries in the shell.
    public var faceCount: Int

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_shell_view_t()
        cgl_shell_view_init(&_c)
        self.init(native: _c)
    }

    public init(isClosed: Bool, faceCount: Int) {
        self.isClosed = isClosed
        self.faceCount = faceCount
    }

    internal init(native _c: cgl_shell_view_t) {
        self.isClosed = (_c.is_closed != 0)
        self.faceCount = _c.face_count
    }

    internal var native: cgl_shell_view_t {
        var _c = cgl_shell_view_t()
        cgl_shell_view_init(&_c)
        _c.is_closed = (isClosed ? 1 : 0)
        _c.face_count = faceCount
        return _c
    }
}

/// Authored equation. Unary relations ignore second. Reference dimensions are omitted. Distance, length and radius values must be positive; use coincidence for zero distance. SMOOTH_JOIN solves coincidence and compatible regular tangent directions as three scalar equations. First is incoming and second outgoing; value is ignored and branch must be EXTERNAL. Knot sides follow traversal at the exact contact parameter. Native charts are retained. TANGENT_SPEED_JOIN equates oriented first derivatives in four equations (C1). CURVATURE_JOIN adds signed curvature to G1 in four equations (G2). SECOND_DERIVATIVE_JOIN equates first and second native derivatives in six equations (C2). All endpoint joins reject singular tangents. Traversal reversal negates D1 and signed curvature, while D2 retains its sign. Segment contacts locate points by fraction or start-relative distance; joins use the native line distance parameter, with unit D1 and zero D2, even when its length changes. General POINT_ON_CURVE uses a sliding parameter and two XY equations. A fixed target and free point retain one degree of freedom. Second.parameter seeds that parameter when second.selector is CURVE_PARAMETER; it does not fix the attachment. COINCIDENT with CURVE_PARAMETER retains fixed-parameter intent.
public struct SketchConstraint: Equatable {
    public var kind: SketchRelation
    public var first: SketchContact
    public var second: SketchContact
    /// Model units for lengths, radians for oriented angles. Ignored by relations without a dimension.
    public var value: Double
    /// Read by TANGENT. For INTERNAL the first contact is the outer circle.
    public var branch: SketchTangency
    /// Incoming direction for endpoint joins.
    public var firstTraversal: SketchTraversal
    /// Outgoing direction for endpoint joins.
    public var secondTraversal: SketchTraversal
    /// Zero or one; explicit bounded POINT_ON_CURVE chart.
    public var hasPointOnCurveInterval: Bool
    /// Increasing finite solver parameters when the flag is one. Controls otherwise use their basis domain, and offsets their retained domain. Bounded hyperbola/parabola contacts require this field. An explicit interval stays bounded on a periodic basis; a complete periodic B-spline without one can cross its seam. Ignored when the flag is zero.
    public var pointOnCurveInterval: [Double]

    public init(kind: SketchRelation = .coincident, first: SketchContact = SketchContact(entityIndex: 0, selector: .point, parameter: 0, poleIndex: 0, hasParameterIndex: false, parameterIndex: 0, hasSpanIndex: false, spanIndex: 0), second: SketchContact = SketchContact(entityIndex: 0, selector: .point, parameter: 0, poleIndex: 0, hasParameterIndex: false, parameterIndex: 0, hasSpanIndex: false, spanIndex: 0), value: Double = 0, branch: SketchTangency = .external, firstTraversal: SketchTraversal = .automatic, secondTraversal: SketchTraversal = .automatic, hasPointOnCurveInterval: Bool = false, pointOnCurveInterval: [Double] = [Double](repeating: 0, count: 2)) {
        self.kind = kind
        self.first = first
        self.second = second
        self.value = value
        self.branch = branch
        self.firstTraversal = firstTraversal
        self.secondTraversal = secondTraversal
        self.hasPointOnCurveInterval = hasPointOnCurveInterval
        self.pointOnCurveInterval = pointOnCurveInterval
    }

    internal init(native _c: cgl_sketch_constraint_t) throws {
        self.kind = try SketchRelation(native: _c.kind)
        self.first = try SketchContact(native: _c.first)
        self.second = try SketchContact(native: _c.second)
        self.value = _c.value
        self.branch = try SketchTangency(native: _c.branch)
        self.firstTraversal = try SketchTraversal(native: _c.first_traversal)
        self.secondTraversal = try SketchTraversal(native: _c.second_traversal)
        self.hasPointOnCurveInterval = (_c.has_point_on_curve_interval != 0)
        self.pointOnCurveInterval = cglReadFixed(_c.point_on_curve_interval, as: Double.self)
    }

    internal var native: cgl_sketch_constraint_t {
        var _c = cgl_sketch_constraint_t()
        _c.kind = kind.native
        _c.first = first.native
        _c.second = second.native
        _c.value = value
        _c.branch = branch.native
        _c.first_traversal = firstTraversal.native
        _c.second_traversal = secondTraversal.native
        _c.has_point_on_curve_interval = (hasPointOnCurveInterval ? 1 : 0)
        cglWriteFixed(&_c.point_on_curve_interval, pointOnCurveInterval)
        return _c
    }
}

/// One contact: a point, pole or curve location on an entity. Set every index field explicitly.
public struct SketchContact: Equatable {
    /// Index in the copied entity input array.
    public var entityIndex: UInt32
    public var selector: SketchRole
    /// CURVE_PARAMETER uses a fraction in [0,1] on a segment and the native curve parameter on every other root. SEGMENT_DISTANCE uses a nonnegative local distance from the segment start; it must remain inside the solved finite segment.
    public var parameter: Double
    /// Zero-based pole index for POLE; ignored by other roles. This index belongs to this copied solve problem, not a persistent geometry or PMI identity.
    public var poleIndex: UInt32
    /// Zero or one; selects a shared coordinate instead of parameter.
    public var hasParameterIndex: Bool
    /// Problem-local shared coordinate index when its flag is one.
    public var parameterIndex: UInt32
    /// Zero or one; selects a retained interval on entity_index.
    public var hasSpanIndex: Bool
    /// Problem-local span index when its flag is one.
    public var spanIndex: UInt32

    public init(entityIndex: UInt32 = 0, selector: SketchRole = .point, parameter: Double = 0, poleIndex: UInt32 = 0, hasParameterIndex: Bool = false, parameterIndex: UInt32 = 0, hasSpanIndex: Bool = false, spanIndex: UInt32 = 0) {
        self.entityIndex = entityIndex
        self.selector = selector
        self.parameter = parameter
        self.poleIndex = poleIndex
        self.hasParameterIndex = hasParameterIndex
        self.parameterIndex = parameterIndex
        self.hasSpanIndex = hasSpanIndex
        self.spanIndex = spanIndex
    }

    internal init(native _c: cgl_sketch_contact_t) throws {
        self.entityIndex = _c.entity_index
        self.selector = try SketchRole(native: _c.selector)
        self.parameter = _c.parameter
        self.poleIndex = _c.pole_index
        self.hasParameterIndex = (_c.has_parameter_index != 0)
        self.parameterIndex = _c.parameter_index
        self.hasSpanIndex = (_c.has_span_index != 0)
        self.spanIndex = _c.span_index
    }

    internal var native: cgl_sketch_contact_t {
        var _c = cgl_sketch_contact_t()
        _c.entity_index = entityIndex
        _c.selector = selector.native
        _c.parameter = parameter
        _c.pole_index = poleIndex
        _c.has_parameter_index = (hasParameterIndex ? 1 : 0)
        _c.parameter_index = parameterIndex
        _c.has_span_index = (hasSpanIndex ? 1 : 0)
        _c.span_index = spanIndex
        return _c
    }
}

/// One shared curve coordinate. References use the same entity and selector. Only CURVE_PARAMETER and SEGMENT_DISTANCE are supported. Referencing a coordinate multiple times creates one numerical unknown. Its lock does not lock its root. Control and offset domains remain effective; a segment distance is bounded by the solved segment length. Full periodic curves retain their winding.
public struct SketchCurveParameter: Equatable {
    /// Owner in the copied entity array.
    public var entityIndex: UInt32
    public var selector: SketchRole
    /// Initial coordinate in the selected root chart.
    public var value: Double
    /// Zero or one; one removes this coordinate from the unknown vector.
    public var isFixed: Bool
    /// Zero or one; explicit increasing finite bounds when one.
    public var hasInterval: Bool
    /// Bounds in the same chart, including endpoints; ignored when flag is zero.
    public var interval: [Double]

    public init(entityIndex: UInt32 = 4294967295, selector: SketchRole = .curveParameter, value: Double = 0.0, isFixed: Bool = false, hasInterval: Bool = false, interval: [Double] = [Double](repeating: 0, count: 2)) {
        self.entityIndex = entityIndex
        self.selector = selector
        self.value = value
        self.isFixed = isFixed
        self.hasInterval = hasInterval
        self.interval = interval
    }

    internal init(native _c: cgl_sketch_curve_parameter_t) throws {
        self.entityIndex = _c.entity_index
        self.selector = try SketchRole(native: _c.selector)
        self.value = _c.value
        self.isFixed = (_c.is_fixed != 0)
        self.hasInterval = (_c.has_interval != 0)
        self.interval = cglReadFixed(_c.interval, as: Double.self)
    }

    internal var native: cgl_sketch_curve_parameter_t {
        var _c = cgl_sketch_curve_parameter_t()
        _c.entity_index = entityIndex
        _c.selector = selector.native
        _c.value = value
        _c.is_fixed = (isFixed ? 1 : 0)
        _c.has_interval = (hasInterval ? 1 : 0)
        cglWriteFixed(&_c.interval, interval)
        return _c
    }
}

/// Retained interval without copied root geometry or independent controls. Both boundary contacts belong to entity_index and cannot reference another span. Segment boundaries use SEGMENT_DISTANCE; other roots use CURVE_PARAMETER. Start/end roles resolve live boundaries. Literal parameter contacts retain the root chart. Derivative joins use local units and the exact traversal side at knots. Finite-span support tangency and curved-span length are not supported.
public struct SketchCurveSpan: Equatable {
    /// Owner in the copied entity array.
    public var entityIndex: UInt32
    public var first: SketchContact
    public var last: SketchContact
    /// Nonzero root parameter change per local parameter change.
    public var parameterScale: Double

    public init(entityIndex: UInt32 = 4294967295, first: SketchContact = SketchContact(entityIndex: 4294967295, hasParameterIndex: false, hasSpanIndex: false, parameter: 0.0, parameterIndex: 0, poleIndex: 4294967295, selector: .curveParameter, spanIndex: 0), last: SketchContact = SketchContact(entityIndex: 4294967295, hasParameterIndex: false, hasSpanIndex: false, parameter: 0.0, parameterIndex: 0, poleIndex: 4294967295, selector: .curveParameter, spanIndex: 0), parameterScale: Double = 1.0) {
        self.entityIndex = entityIndex
        self.first = first
        self.last = last
        self.parameterScale = parameterScale
    }

    internal init(native _c: cgl_sketch_curve_span_t) throws {
        self.entityIndex = _c.entity_index
        self.first = try SketchContact(native: _c.first)
        self.last = try SketchContact(native: _c.last)
        self.parameterScale = _c.parameter_scale
    }

    internal var native: cgl_sketch_curve_span_t {
        var _c = cgl_sketch_curve_span_t()
        _c.entity_index = entityIndex
        _c.first = first.native
        _c.last = last.native
        _c.parameter_scale = parameterScale
        return _c
    }
}

/// Descriptor of one copied parameter block, in model units and radians. Blocks partition the parameter buffer in entity order without gaps or overlaps. Analytic layouts: point x,y; segment x0,y0,x1,y1; circle cx,cy,r; arc cx,cy,r,start,end; ellipse/hyperbola cx,cy,major,minor,rotation; elliptic arc adds start,end; parabola vertexX,vertexY,focal,rotation. Bezier and B-spline layouts: pole X,Y pairs, then stored weights when has_weights is one. That flag describes explicit weight storage, including equal weights. Bezier degree is pole_count minus one and its domain is [0,1]. B-spline basis ranges partition the distinct knot and multiplicity buffers in entity order. Offset blocks contain distance followed by an immutable basis snapshot: seven analytic scalars (the complete native analytic block) or control X,Y pairs and stored weights. Only the distance is a numerical unknown; following locks retain basis metadata. Control and knot fields describe the offset basis, not editable offset poles. Basis structure and offset basis values remain fixed throughout solving.
public struct SketchEntity: Equatable {
    public var kind: SketchGeometry
    /// Zero-based start in the shared parameter and lock buffers.
    public var parameterOffset: UInt32
    /// Exact scalar count of this block.
    public var parameterCount: UInt32
    /// Control count; zero for analytic geometry.
    public var poleCount: UInt32
    /// Zero or one for stored weights; zero for analytic geometry.
    public var hasWeights: Bool
    /// B-spline degree; zero for other kinds.
    public var degree: Int32
    /// Start in the shared knot and multiplicity buffers.
    public var knotOffset: UInt32
    /// Distinct B-spline knot count; zero for other kinds.
    public var knotCount: UInt32
    /// Zero or one for B-splines; zero for other kinds.
    public var isPeriodic: Bool
    /// Fixed low part of segment end X,Y in model units. Preserves native displacement lost in rounded endpoints. Also used by an offset's segment basis; zero otherwise.
    public var segmentEndCorrection: [Double]
    /// SEGMENT through BSPLINE for OFFSET; POINT otherwise.
    public var offsetBasisKind: SketchGeometry
    /// Finite native interval start for OFFSET; zero otherwise.
    public var offsetFirstParameter: Double
    /// Finite native interval end for OFFSET; one otherwise.
    public var offsetLastParameter: Double
    /// Nonzero basis mapping scale for OFFSET; one otherwise.
    public var offsetParameterScale: Double
    /// Native anchor for OFFSET; zero otherwise.
    public var offsetParameterOrigin: Double
    /// Basis anchor for OFFSET; zero otherwise. Basis parameter = this anchor + (native parameter - offset_parameter_origin) * offset_parameter_scale. Segment basis parameters are fractions; analytic conics and controls keep their captured chart.
    public var offsetBasisParameterOrigin: Double

    public init(kind: SketchGeometry = .point, parameterOffset: UInt32 = 0, parameterCount: UInt32 = 2, poleCount: UInt32 = 0, hasWeights: Bool = false, degree: Int32 = 0, knotOffset: UInt32 = 0, knotCount: UInt32 = 0, isPeriodic: Bool = false, segmentEndCorrection: [Double] = [Double](repeating: 0, count: 2), offsetBasisKind: SketchGeometry = .point, offsetFirstParameter: Double = 0.0, offsetLastParameter: Double = 1.0, offsetParameterScale: Double = 1.0, offsetParameterOrigin: Double = 0.0, offsetBasisParameterOrigin: Double = 0.0) {
        self.kind = kind
        self.parameterOffset = parameterOffset
        self.parameterCount = parameterCount
        self.poleCount = poleCount
        self.hasWeights = hasWeights
        self.degree = degree
        self.knotOffset = knotOffset
        self.knotCount = knotCount
        self.isPeriodic = isPeriodic
        self.segmentEndCorrection = segmentEndCorrection
        self.offsetBasisKind = offsetBasisKind
        self.offsetFirstParameter = offsetFirstParameter
        self.offsetLastParameter = offsetLastParameter
        self.offsetParameterScale = offsetParameterScale
        self.offsetParameterOrigin = offsetParameterOrigin
        self.offsetBasisParameterOrigin = offsetBasisParameterOrigin
    }

    internal init(native _c: cgl_sketch_entity_t) throws {
        self.kind = try SketchGeometry(native: _c.kind)
        self.parameterOffset = _c.parameter_offset
        self.parameterCount = _c.parameter_count
        self.poleCount = _c.pole_count
        self.hasWeights = (_c.has_weights != 0)
        self.degree = _c.degree
        self.knotOffset = _c.knot_offset
        self.knotCount = _c.knot_count
        self.isPeriodic = (_c.is_periodic != 0)
        self.segmentEndCorrection = cglReadFixed(_c.segment_end_correction, as: Double.self)
        self.offsetBasisKind = try SketchGeometry(native: _c.offset_basis_kind)
        self.offsetFirstParameter = _c.offset_first_parameter
        self.offsetLastParameter = _c.offset_last_parameter
        self.offsetParameterScale = _c.offset_parameter_scale
        self.offsetParameterOrigin = _c.offset_parameter_origin
        self.offsetBasisParameterOrigin = _c.offset_basis_parameter_origin
    }

    internal var native: cgl_sketch_entity_t {
        var _c = cgl_sketch_entity_t()
        _c.kind = kind.native
        _c.parameter_offset = parameterOffset
        _c.parameter_count = parameterCount
        _c.pole_count = poleCount
        _c.has_weights = (hasWeights ? 1 : 0)
        _c.degree = degree
        _c.knot_offset = knotOffset
        _c.knot_count = knotCount
        _c.is_periodic = (isPeriodic ? 1 : 0)
        cglWriteFixed(&_c.segment_end_correction, segmentEndCorrection)
        _c.offset_basis_kind = offsetBasisKind.native
        _c.offset_first_parameter = offsetFirstParameter
        _c.offset_last_parameter = offsetLastParameter
        _c.offset_parameter_scale = offsetParameterScale
        _c.offset_parameter_origin = offsetParameterOrigin
        _c.offset_basis_parameter_origin = offsetBasisParameterOrigin
        return _c
    }
}

/// Unsatisfied equation evidence, not a proven minimal conflict set.
public struct SketchResidual: Equatable {
    /// Index in the constraint array given to create.
    public var constraintIndex: UInt32
    /// Largest residual of this constraint.
    public var maximum: Double

    public init(constraintIndex: UInt32 = 0, maximum: Double = 0) {
        self.constraintIndex = constraintIndex
        self.maximum = maximum
    }

    internal init(native _c: cgl_sketch_residual_t) {
        self.constraintIndex = _c.constraint_index
        self.maximum = _c.maximum
    }

    internal var native: cgl_sketch_residual_t {
        var _c = cgl_sketch_residual_t()
        _c.constraint_index = constraintIndex
        _c.maximum = maximum
        return _c
    }
}

/// Explicit numerical policy; initialize with cgl_sketch_solver_options_init().
public struct SketchSolverOptions: Equatable {
    /// Characteristic length of the sketch in model units. Default 1.0.
    public var lengthScale: Double
    /// Convergence tolerance on constraint residuals. Default 1e-8.
    public var tolerance: Double
    /// Geometric degeneracy tolerance in model units. Default 1e-9.
    public var geometryTolerance: Double
    /// Tolerance for rank decisions. Default 1e-10.
    public var rankTolerance: Double
    /// Optional total budget; zero uses convergence and cancellation.
    public var maxIterations: UInt32
    /// Optional dense variable budget; zero uses native index bounds.
    public var maxVariables: UInt32
    /// Optional scalar equation budget; zero uses native index bounds.
    public var maxEquations: UInt32

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_sketch_solver_options_t()
        cgl_sketch_solver_options_init(&_c)
        self.init(native: _c)
    }

    public init(lengthScale: Double, tolerance: Double, geometryTolerance: Double, rankTolerance: Double, maxIterations: UInt32, maxVariables: UInt32, maxEquations: UInt32) {
        self.lengthScale = lengthScale
        self.tolerance = tolerance
        self.geometryTolerance = geometryTolerance
        self.rankTolerance = rankTolerance
        self.maxIterations = maxIterations
        self.maxVariables = maxVariables
        self.maxEquations = maxEquations
    }

    internal init(native _c: cgl_sketch_solver_options_t) {
        self.lengthScale = _c.length_scale
        self.tolerance = _c.tolerance
        self.geometryTolerance = _c.geometry_tolerance
        self.rankTolerance = _c.rank_tolerance
        self.maxIterations = _c.max_iterations
        self.maxVariables = _c.max_variables
        self.maxEquations = _c.max_equations
    }

    internal var native: cgl_sketch_solver_options_t {
        var _c = cgl_sketch_solver_options_t()
        cgl_sketch_solver_options_init(&_c)
        _c.length_scale = lengthScale
        _c.tolerance = tolerance
        _c.geometry_tolerance = geometryTolerance
        _c.rank_tolerance = rankTolerance
        _c.max_iterations = maxIterations
        _c.max_variables = maxVariables
        _c.max_equations = maxEquations
        return _c
    }
}

/// Algorithm outcome; success alone does not mean constraints are satisfied.
public struct SketchSolverReport: Equatable {
    /// Algorithm outcome.
    public var state: SketchSolverState
    /// Iterations used so far.
    public var iterations: UInt32
    /// Numerical unknowns.
    public var variables: UInt32
    /// Rank of the constraint system.
    public var rank: UInt32
    /// Unknowns left free by the constraints.
    public var degreesOfFreedom: UInt32
    /// Entities in the session.
    public var entityCount: UInt32
    /// Unsatisfied constraints, as returned by cgl_sketch_solver_residuals.
    public var residualCount: UInt32
    /// UINT32_MAX when no offending constraint is known.
    public var invalidConstraintIndex: UInt32
    /// Shared curve coordinates in the session.
    public var curveParameterCount: UInt32
    /// Retained intervals in the session.
    public var curveSpanCount: UInt32
    /// UINT32_MAX when no offending shared coordinate is known.
    public var invalidParameterIndex: UInt32
    /// UINT32_MAX when no offending span is known.
    public var invalidSpanIndex: UInt32
    /// Largest constraint residual.
    public var maximumResidual: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_sketch_solver_report_t()
        cgl_sketch_solver_report_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(state: SketchSolverState, iterations: UInt32, variables: UInt32, rank: UInt32, degreesOfFreedom: UInt32, entityCount: UInt32, residualCount: UInt32, invalidConstraintIndex: UInt32, curveParameterCount: UInt32, curveSpanCount: UInt32, invalidParameterIndex: UInt32, invalidSpanIndex: UInt32, maximumResidual: Double) {
        self.state = state
        self.iterations = iterations
        self.variables = variables
        self.rank = rank
        self.degreesOfFreedom = degreesOfFreedom
        self.entityCount = entityCount
        self.residualCount = residualCount
        self.invalidConstraintIndex = invalidConstraintIndex
        self.curveParameterCount = curveParameterCount
        self.curveSpanCount = curveSpanCount
        self.invalidParameterIndex = invalidParameterIndex
        self.invalidSpanIndex = invalidSpanIndex
        self.maximumResidual = maximumResidual
    }

    internal init(native _c: cgl_sketch_solver_report_t) throws {
        self.state = try SketchSolverState(native: _c.state)
        self.iterations = _c.iterations
        self.variables = _c.variables
        self.rank = _c.rank
        self.degreesOfFreedom = _c.degrees_of_freedom
        self.entityCount = _c.entity_count
        self.residualCount = _c.residual_count
        self.invalidConstraintIndex = _c.invalid_constraint_index
        self.curveParameterCount = _c.curve_parameter_count
        self.curveSpanCount = _c.curve_span_count
        self.invalidParameterIndex = _c.invalid_parameter_index
        self.invalidSpanIndex = _c.invalid_span_index
        self.maximumResidual = _c.maximum_residual
    }

    internal var native: cgl_sketch_solver_report_t {
        var _c = cgl_sketch_solver_report_t()
        cgl_sketch_solver_report_init(&_c)
        _c.state = state.native
        _c.iterations = iterations
        _c.variables = variables
        _c.rank = rank
        _c.degrees_of_freedom = degreesOfFreedom
        _c.entity_count = entityCount
        _c.residual_count = residualCount
        _c.invalid_constraint_index = invalidConstraintIndex
        _c.curve_parameter_count = curveParameterCount
        _c.curve_span_count = curveSpanCount
        _c.invalid_parameter_index = invalidParameterIndex
        _c.invalid_span_index = invalidSpanIndex
        _c.maximum_residual = maximumResidual
        return _c
    }
}

/// Copied values for a solid's scalar state.
public struct SolidView: Equatable {
    /// Number of shell entries in the solid.
    public var shellCount: Int

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_solid_view_t()
        cgl_solid_view_init(&_c)
        self.init(native: _c)
    }

    public init(shellCount: Int) {
        self.shellCount = shellCount
    }

    internal init(native _c: cgl_solid_view_t) {
        self.shellCount = _c.shell_count
    }

    internal var native: cgl_solid_view_t {
        var _c = cgl_solid_view_t()
        cgl_solid_view_init(&_c)
        _c.shell_count = shellCount
        return _c
    }
}

/// Durable supplemental identity; independent of runtime store registration and dense IDs.
public struct SupplementalKey: Equatable {
    /// GUID of the store schema that owns the item.
    public var storeType: GraphGuid
    /// Logical collection GUID.
    public var store: GraphGuid
    /// Creating writer GUID.
    public var allocation: GraphGuid
    /// Item kind within the store schema; nonzero unless the whole key is zero.
    public var kind: UInt32
    /// Writer-local item counter; nonzero unless the whole key is zero.
    public var counter: UInt32

    public init(storeType: GraphGuid = GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), store: GraphGuid = GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), allocation: GraphGuid = GraphGuid(bytes: [UInt8](repeating: 0, count: 16)), kind: UInt32 = 0, counter: UInt32 = 0) {
        self.storeType = storeType
        self.store = store
        self.allocation = allocation
        self.kind = kind
        self.counter = counter
    }

    internal init(native _c: cgl_supplemental_key_t) {
        self.storeType = GraphGuid(native: _c.store_type)
        self.store = GraphGuid(native: _c.store)
        self.allocation = GraphGuid(native: _c.allocation)
        self.kind = _c.kind
        self.counter = _c.counter
    }

    internal var native: cgl_supplemental_key_t {
        var _c = cgl_supplemental_key_t()
        _c.store_type = storeType.native
        _c.store = store.native
        _c.allocation = allocation.native
        _c.kind = kind
        _c.counter = counter
        return _c
    }
}

/// Versioned create-info struct for surface approximation.
public struct SurfaceApproximatedInfo: Equatable {
    public var points: [Point3]
    /// Number of point rows in U.
    public var uPointCount: Int
    /// Number of point columns in V.
    public var vPointCount: Int
    /// Minimum degree (>= 1).
    public var degreeMin: Int32
    /// Maximum degree.
    public var degreeMax: Int32
    /// Approximation tolerance in 3D.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_approximated_info_t()
        cgl_surface_approximated_info_init(&_c)
        self.init(native: _c)
    }

    public init(points: [Point3], uPointCount: Int, vPointCount: Int, degreeMin: Int32, degreeMax: Int32, tolerance: Double) {
        self.points = points
        self.uPointCount = uPointCount
        self.vPointCount = vPointCount
        self.degreeMin = degreeMin
        self.degreeMax = degreeMax
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_surface_approximated_info_t) {
        self.points = cglArray(_c.points, count: Int(_c.u_point_count) * Int(_c.v_point_count)).map { Point3(native: $0) }
        self.uPointCount = _c.u_point_count
        self.vPointCount = _c.v_point_count
        self.degreeMin = _c.degree_min
        self.degreeMax = _c.degree_max
        self.tolerance = _c.tolerance
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_surface_approximated_info_t {
        var _c = cgl_surface_approximated_info_t()
        cgl_surface_approximated_info_init(&_c)
        _c.points = arena.copy(points.map { $0.native })
        _c.u_point_count = uPointCount
        _c.v_point_count = vPointCount
        _c.degree_min = degreeMin
        _c.degree_max = degreeMax
        _c.tolerance = tolerance
        arena.expect(Int(_c.u_point_count) * Int(_c.v_point_count) * 1 + 0 <= points.count, "points: count exceeds the array length")
        return _c
    }
}

/// Versioned create-info struct for Bezier surface construction.
public struct SurfaceBezierCreateInfo: Equatable {
    public var poles: [Point3]
    /// Number of poles in the U direction; must be >= 1.
    public var uPoleCount: Int
    /// Number of poles in the V direction; must be >= 1.
    public var vPoleCount: Int
    public var weights: [Double]

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_bezier_create_info_t()
        cgl_surface_bezier_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(poles: [Point3], uPoleCount: Int, vPoleCount: Int, weights: [Double]) {
        self.poles = poles
        self.uPoleCount = uPoleCount
        self.vPoleCount = vPoleCount
        self.weights = weights
    }

    internal init(native _c: cgl_surface_bezier_create_info_t) {
        self.poles = cglArray(_c.poles, count: Int(_c.u_pole_count) * Int(_c.v_pole_count)).map { Point3(native: $0) }
        self.uPoleCount = _c.u_pole_count
        self.vPoleCount = _c.v_pole_count
        self.weights = cglArray(_c.weights, count: Int(_c.u_pole_count) * Int(_c.v_pole_count))
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_surface_bezier_create_info_t {
        var _c = cgl_surface_bezier_create_info_t()
        cgl_surface_bezier_create_info_init(&_c)
        _c.poles = arena.copy(poles.map { $0.native })
        _c.u_pole_count = uPoleCount
        _c.v_pole_count = vPoleCount
        _c.weights = arena.copy(weights)
        arena.expect(Int(_c.u_pole_count) * Int(_c.v_pole_count) * 1 + 0 <= poles.count, "poles: count exceeds the array length")
        arena.expect(weights.isEmpty || Int(_c.u_pole_count) * Int(_c.v_pole_count) * 1 + 0 <= weights.count, "weights: count exceeds the array length")
        return _c
    }
}

/// Complete fixed-size description of a Bezier surface definition.
public struct SurfaceBezier: Equatable {
    /// Polynomial degree in U.
    public var uDegree: Int32
    /// Polynomial degree in V.
    public var vDegree: Int32
    /// 0 for polynomial, 1 when rational in U or V.
    public var isRational: Bool
    /// Number of pole rows in U.
    public var uPoleCount: Int
    /// Number of pole columns in V.
    public var vPoleCount: Int

    public init(uDegree: Int32 = 0, vDegree: Int32 = 0, isRational: Bool = false, uPoleCount: Int = 0, vPoleCount: Int = 0) {
        self.uDegree = uDegree
        self.vDegree = vDegree
        self.isRational = isRational
        self.uPoleCount = uPoleCount
        self.vPoleCount = vPoleCount
    }

    internal init(native _c: cgl_surface_bezier_t) {
        self.uDegree = _c.u_degree
        self.vDegree = _c.v_degree
        self.isRational = (_c.is_rational != 0)
        self.uPoleCount = _c.u_pole_count
        self.vPoleCount = _c.v_pole_count
    }

    internal var native: cgl_surface_bezier_t {
        var _c = cgl_surface_bezier_t()
        _c.u_degree = uDegree
        _c.v_degree = vDegree
        _c.is_rational = (isRational ? 1 : 0)
        _c.u_pole_count = uPoleCount
        _c.v_pole_count = vPoleCount
        return _c
    }
}

/// Versioned create-info struct for a B-spline surface from boundary curves.
public struct SurfaceBoundaryCurvesCreateInfo: Equatable {
    public var curves: [CurveId]
    /// Filling style.
    public var style: SurfaceFillingStyle

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_boundary_curves_create_info_t()
        cgl_surface_boundary_curves_create_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(curves: [CurveId], style: SurfaceFillingStyle) {
        self.curves = curves
        self.style = style
    }

    internal init(native _c: cgl_surface_boundary_curves_create_info_t) throws {
        self.curves = cglArray(_c.curves, count: Int(_c.curve_count)).map { CurveId(native: $0) }
        self.style = try SurfaceFillingStyle(native: _c.style)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_surface_boundary_curves_create_info_t {
        var _c = cgl_surface_boundary_curves_create_info_t()
        cgl_surface_boundary_curves_create_info_init(&_c)
        _c.curve_count = Int(truncatingIfNeeded: max(0, curves.count - 0))
        _c.curves = arena.copy(curves.map { $0.native })
        _c.style = style.native
        return _c
    }
}

/// Versioned create-info struct for B-spline surface construction.
public struct SurfaceBsplineCreateInfo: Equatable {
    public var poles: [Point3]
    /// Number of poles in the U direction.
    public var uPoleCount: Int
    /// Number of poles in the V direction.
    public var vPoleCount: Int
    public var weights: [Double]
    public var uKnots: [Double]
    public var uMultiplicities: [Int32]
    public var vKnots: [Double]
    public var vMultiplicities: [Int32]
    /// Polynomial degree in U; >= 1.
    public var uDegree: Int32
    /// Polynomial degree in V; >= 1.
    public var vDegree: Int32
    public var isUPeriodic: Bool
    public var isVPeriodic: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_bspline_create_info_t()
        cgl_surface_bspline_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(poles: [Point3], uPoleCount: Int, vPoleCount: Int, weights: [Double], uKnots: [Double], uMultiplicities: [Int32], vKnots: [Double], vMultiplicities: [Int32], uDegree: Int32, vDegree: Int32, isUPeriodic: Bool, isVPeriodic: Bool) {
        self.poles = poles
        self.uPoleCount = uPoleCount
        self.vPoleCount = vPoleCount
        self.weights = weights
        self.uKnots = uKnots
        self.uMultiplicities = uMultiplicities
        self.vKnots = vKnots
        self.vMultiplicities = vMultiplicities
        self.uDegree = uDegree
        self.vDegree = vDegree
        self.isUPeriodic = isUPeriodic
        self.isVPeriodic = isVPeriodic
    }

    internal init(native _c: cgl_surface_bspline_create_info_t) {
        self.poles = cglArray(_c.poles, count: Int(_c.u_pole_count) * Int(_c.v_pole_count)).map { Point3(native: $0) }
        self.uPoleCount = _c.u_pole_count
        self.vPoleCount = _c.v_pole_count
        self.weights = cglArray(_c.weights, count: Int(_c.u_pole_count) * Int(_c.v_pole_count))
        self.uKnots = cglArray(_c.u_knots, count: Int(_c.u_knot_count))
        self.uMultiplicities = cglArray(_c.u_multiplicities, count: Int(_c.u_knot_count))
        self.vKnots = cglArray(_c.v_knots, count: Int(_c.v_knot_count))
        self.vMultiplicities = cglArray(_c.v_multiplicities, count: Int(_c.v_knot_count))
        self.uDegree = _c.u_degree
        self.vDegree = _c.v_degree
        self.isUPeriodic = (_c.is_u_periodic != 0)
        self.isVPeriodic = (_c.is_v_periodic != 0)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_surface_bspline_create_info_t {
        var _c = cgl_surface_bspline_create_info_t()
        cgl_surface_bspline_create_info_init(&_c)
        _c.u_knot_count = Int(truncatingIfNeeded: max(0, uKnots.count - 0))
        _c.v_knot_count = Int(truncatingIfNeeded: max(0, vKnots.count - 0))
        _c.poles = arena.copy(poles.map { $0.native })
        _c.u_pole_count = uPoleCount
        _c.v_pole_count = vPoleCount
        _c.weights = arena.copy(weights)
        _c.u_knots = arena.copy(uKnots)
        _c.u_multiplicities = arena.copy(uMultiplicities)
        _c.v_knots = arena.copy(vKnots)
        _c.v_multiplicities = arena.copy(vMultiplicities)
        _c.u_degree = uDegree
        _c.v_degree = vDegree
        _c.is_u_periodic = (isUPeriodic ? 1 : 0)
        _c.is_v_periodic = (isVPeriodic ? 1 : 0)
        arena.expect(Int(_c.u_pole_count) * Int(_c.v_pole_count) * 1 + 0 <= poles.count, "poles: count exceeds the array length")
        arena.expect(weights.isEmpty || Int(_c.u_pole_count) * Int(_c.v_pole_count) * 1 + 0 <= weights.count, "weights: count exceeds the array length")
        arena.expect(max(0, uMultiplicities.count - 0) == max(0, uKnots.count - 0) * 1, "uMultiplicities does not match uKnots")
        arena.expect(max(0, vMultiplicities.count - 0) == max(0, vKnots.count - 0) * 1, "vMultiplicities does not match vKnots")
        return _c
    }
}

/// Complete fixed-size description of a B-spline surface definition.
public struct SurfaceBspline: Equatable {
    /// Polynomial degree in U.
    public var uDegree: Int32
    /// Polynomial degree in V.
    public var vDegree: Int32
    /// 0 for polynomial, 1 when rational in U or V.
    public var isRational: Bool
    /// 0 for non-periodic U, 1 for periodic U.
    public var isUPeriodic: Bool
    /// 0 for non-periodic V, 1 for periodic V.
    public var isVPeriodic: Bool
    /// Number of pole rows in U.
    public var uPoleCount: Int
    /// Number of pole columns in V.
    public var vPoleCount: Int
    /// Number of distinct U knots and multiplicities.
    public var uKnotCount: Int
    /// Number of distinct V knots and multiplicities.
    public var vKnotCount: Int

    public init(uDegree: Int32 = 0, vDegree: Int32 = 0, isRational: Bool = false, isUPeriodic: Bool = false, isVPeriodic: Bool = false, uPoleCount: Int = 0, vPoleCount: Int = 0, uKnotCount: Int = 0, vKnotCount: Int = 0) {
        self.uDegree = uDegree
        self.vDegree = vDegree
        self.isRational = isRational
        self.isUPeriodic = isUPeriodic
        self.isVPeriodic = isVPeriodic
        self.uPoleCount = uPoleCount
        self.vPoleCount = vPoleCount
        self.uKnotCount = uKnotCount
        self.vKnotCount = vKnotCount
    }

    internal init(native _c: cgl_surface_bspline_t) {
        self.uDegree = _c.u_degree
        self.vDegree = _c.v_degree
        self.isRational = (_c.is_rational != 0)
        self.isUPeriodic = (_c.is_u_periodic != 0)
        self.isVPeriodic = (_c.is_v_periodic != 0)
        self.uPoleCount = _c.u_pole_count
        self.vPoleCount = _c.v_pole_count
        self.uKnotCount = _c.u_knot_count
        self.vKnotCount = _c.v_knot_count
    }

    internal var native: cgl_surface_bspline_t {
        var _c = cgl_surface_bspline_t()
        _c.u_degree = uDegree
        _c.v_degree = vDegree
        _c.is_rational = (isRational ? 1 : 0)
        _c.is_u_periodic = (isUPeriodic ? 1 : 0)
        _c.is_v_periodic = (isVPeriodic ? 1 : 0)
        _c.u_pole_count = uPoleCount
        _c.v_pole_count = vPoleCount
        _c.u_knot_count = uKnotCount
        _c.v_knot_count = vKnotCount
        return _c
    }
}

/// Versioned create-info struct for curve-grid surface construction.
public struct SurfaceCurveGridCreateInfo: Equatable {
    public var uCurves: [CurveId]
    public var vCurves: [CurveId]
    /// Intersection/network tolerance; > 0.
    public var tolerance: Double
    /// Allows parallel computation.
    public var parallel: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_curve_grid_create_info_t()
        cgl_surface_curve_grid_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(uCurves: [CurveId], vCurves: [CurveId], tolerance: Double, parallel: Bool) {
        self.uCurves = uCurves
        self.vCurves = vCurves
        self.tolerance = tolerance
        self.parallel = parallel
    }

    internal init(native _c: cgl_surface_curve_grid_create_info_t) {
        self.uCurves = cglArray(_c.u_curves, count: Int(_c.u_curve_count)).map { CurveId(native: $0) }
        self.vCurves = cglArray(_c.v_curves, count: Int(_c.v_curve_count)).map { CurveId(native: $0) }
        self.tolerance = _c.tolerance
        self.parallel = (_c.parallel != 0)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_surface_curve_grid_create_info_t {
        var _c = cgl_surface_curve_grid_create_info_t()
        cgl_surface_curve_grid_create_info_init(&_c)
        _c.u_curve_count = Int(truncatingIfNeeded: max(0, uCurves.count - 0))
        _c.v_curve_count = Int(truncatingIfNeeded: max(0, vCurves.count - 0))
        _c.u_curves = arena.copy(uCurves.map { $0.native })
        _c.v_curves = arena.copy(vCurves.map { $0.native })
        _c.tolerance = tolerance
        _c.parallel = (parallel ? 1 : 0)
        return _c
    }
}

/// Point and first partial derivatives returned by surface D1 evaluation.
public struct SurfaceD1Result: Equatable {
    /// Point on the surface.
    public var point: Point3
    /// First partial derivative with respect to U.
    public var du: Vector3
    /// First partial derivative with respect to V.
    public var dv: Vector3

    public init(point: Point3 = Point3(x: 0, y: 0, z: 0), du: Vector3 = Vector3(x: 0, y: 0, z: 0), dv: Vector3 = Vector3(x: 0, y: 0, z: 0)) {
        self.point = point
        self.du = du
        self.dv = dv
    }

    internal init(native _c: cgl_surface_d1_result_t) {
        self.point = Point3(native: _c.point)
        self.du = Vector3(native: _c.du)
        self.dv = Vector3(native: _c.dv)
    }

    internal var native: cgl_surface_d1_result_t {
        var _c = cgl_surface_d1_result_t()
        _c.point = point.native
        _c.du = du.native
        _c.dv = dv.native
        return _c
    }
}

/// Point and partial derivatives through order two from surface D2 evaluation.
public struct SurfaceD2Result: Equatable {
    /// Point on the surface.
    public var point: Point3
    /// First partial derivative with respect to U.
    public var du: Vector3
    /// First partial derivative with respect to V.
    public var dv: Vector3
    /// Second partial derivative with respect to U twice.
    public var duu: Vector3
    /// Second partial derivative with respect to V twice.
    public var dvv: Vector3
    /// Mixed second partial derivative.
    public var duv: Vector3

    public init(point: Point3 = Point3(x: 0, y: 0, z: 0), du: Vector3 = Vector3(x: 0, y: 0, z: 0), dv: Vector3 = Vector3(x: 0, y: 0, z: 0), duu: Vector3 = Vector3(x: 0, y: 0, z: 0), dvv: Vector3 = Vector3(x: 0, y: 0, z: 0), duv: Vector3 = Vector3(x: 0, y: 0, z: 0)) {
        self.point = point
        self.du = du
        self.dv = dv
        self.duu = duu
        self.dvv = dvv
        self.duv = duv
    }

    internal init(native _c: cgl_surface_d2_result_t) {
        self.point = Point3(native: _c.point)
        self.du = Vector3(native: _c.du)
        self.dv = Vector3(native: _c.dv)
        self.duu = Vector3(native: _c.duu)
        self.dvv = Vector3(native: _c.dvv)
        self.duv = Vector3(native: _c.duv)
    }

    internal var native: cgl_surface_d2_result_t {
        var _c = cgl_surface_d2_result_t()
        _c.point = point.native
        _c.du = du.native
        _c.dv = dv.native
        _c.duu = duu.native
        _c.dvv = dvv.native
        _c.duv = duv.native
        return _c
    }
}

/// Versioned create-info for a surface of linear extrusion.
public struct SurfaceExtrusionCreateInfo: Equatable {
    /// Must be valid.
    public var basis: CurveId
    /// Extrusion direction (must be non-zero).
    public var direction: Vector3

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_extrusion_create_info_t()
        cgl_surface_extrusion_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(basis: CurveId, direction: Vector3) {
        self.basis = basis
        self.direction = direction
    }

    internal init(native _c: cgl_surface_extrusion_create_info_t) {
        self.basis = CurveId(native: _c.basis)
        self.direction = Vector3(native: _c.direction)
    }

    internal var native: cgl_surface_extrusion_create_info_t {
        var _c = cgl_surface_extrusion_create_info_t()
        cgl_surface_extrusion_create_info_init(&_c)
        _c.basis = basis.native
        _c.direction = direction.native
        return _c
    }
}

/// Versioned create-info struct for Gordon surface construction.
public struct SurfaceGordonCreateInfo: Equatable {
    public var profiles: [CurveId]
    public var guides: [CurveId]
    /// Intersection/network tolerance; > 0.
    public var tolerance: Double
    /// Allows parallel computation.
    public var parallel: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_gordon_create_info_t()
        cgl_surface_gordon_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(profiles: [CurveId], guides: [CurveId], tolerance: Double, parallel: Bool) {
        self.profiles = profiles
        self.guides = guides
        self.tolerance = tolerance
        self.parallel = parallel
    }

    internal init(native _c: cgl_surface_gordon_create_info_t) {
        self.profiles = cglArray(_c.profiles, count: Int(_c.profile_count)).map { CurveId(native: $0) }
        self.guides = cglArray(_c.guides, count: Int(_c.guide_count)).map { CurveId(native: $0) }
        self.tolerance = _c.tolerance
        self.parallel = (_c.parallel != 0)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_surface_gordon_create_info_t {
        var _c = cgl_surface_gordon_create_info_t()
        cgl_surface_gordon_create_info_init(&_c)
        _c.profile_count = Int(truncatingIfNeeded: max(0, profiles.count - 0))
        _c.guide_count = Int(truncatingIfNeeded: max(0, guides.count - 0))
        _c.profiles = arena.copy(profiles.map { $0.native })
        _c.guides = arena.copy(guides.map { $0.native })
        _c.tolerance = tolerance
        _c.parallel = (parallel ? 1 : 0)
        return _c
    }
}

/// Graph-local identity of a standalone surface.
public struct SurfaceId: Hashable {
    /// Dense graph-local surface index; UINT32_MAX is invalid.
    public var index: UInt32

    /// The invalid ID (`CGL_SURFACE_ID_INVALID`).
    public static let invalid = SurfaceId(index: 4294967295)

    /// Whether this is not the invalid ID.
    public var isValid: Bool { index != 4294967295 }

    public init(index: UInt32) {
        self.index = index
    }

    internal init(native _c: cgl_surface_id_t) {
        self.index = _c.index
    }

    internal var native: cgl_surface_id_t {
        var _c = cgl_surface_id_t()
        _c.index = index
        return _c
    }
}

/// Versioned create-info struct for surface interpolation.
public struct SurfaceInterpolatedInfo: Equatable {
    public var points: [Point3]
    /// Number of point rows in U.
    public var uPointCount: Int
    /// Number of point columns in V.
    public var vPointCount: Int
    /// Makes the result periodic in U.
    public var isUPeriodic: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_interpolated_info_t()
        cgl_surface_interpolated_info_init(&_c)
        self.init(native: _c)
    }

    public init(points: [Point3], uPointCount: Int, vPointCount: Int, isUPeriodic: Bool) {
        self.points = points
        self.uPointCount = uPointCount
        self.vPointCount = vPointCount
        self.isUPeriodic = isUPeriodic
    }

    internal init(native _c: cgl_surface_interpolated_info_t) {
        self.points = cglArray(_c.points, count: Int(_c.u_point_count) * Int(_c.v_point_count)).map { Point3(native: $0) }
        self.uPointCount = _c.u_point_count
        self.vPointCount = _c.v_point_count
        self.isUPeriodic = (_c.is_u_periodic != 0)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_surface_interpolated_info_t {
        var _c = cgl_surface_interpolated_info_t()
        cgl_surface_interpolated_info_init(&_c)
        _c.points = arena.copy(points.map { $0.native })
        _c.u_point_count = uPointCount
        _c.v_point_count = vPointCount
        _c.is_u_periodic = (isUPeriodic ? 1 : 0)
        arena.expect(Int(_c.u_point_count) * Int(_c.v_point_count) * 1 + 0 <= points.count, "points: count exceeds the array length")
        return _c
    }
}

/// Versioned create-info for an offset surface.
public struct SurfaceOffsetCreateInfo: Equatable {
    /// Surface ID. Must be valid.
    public var basis: SurfaceId
    /// Signed offset distance along the surface normal.
    public var offset: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_offset_create_info_t()
        cgl_surface_offset_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(basis: SurfaceId, offset: Double) {
        self.basis = basis
        self.offset = offset
    }

    internal init(native _c: cgl_surface_offset_create_info_t) {
        self.basis = SurfaceId(native: _c.basis)
        self.offset = _c.offset
    }

    internal var native: cgl_surface_offset_create_info_t {
        var _c = cgl_surface_offset_create_info_t()
        cgl_surface_offset_create_info_init(&_c)
        _c.basis = basis.native
        _c.offset = offset
        return _c
    }
}

/// Versioned input for cgl_surface_create_pipe.
public struct SurfacePipeCreateInfo: Equatable {
    /// Path curve ID; finite.
    public var path: CurveId
    /// Section curve ID, or CGL_CURVE_ID_INVALID for a circle.
    public var section: CurveId
    /// Circle radius when no section is given; finite and > 0. Default 1.
    public var radius: Double
    /// Approximation tolerance for general pipes; finite and > 0. Default 1e-6.
    public var tolerance: Double
    /// Required cgl_continuity_t of an approximated surface; C0 through CN. Default CGL_CONTINUITY_C1.
    public var continuity: Continuity
    /// Maximum approximation degree; 1 through 25. Default 11.
    public var maxDegree: Int32
    /// Maximum approximation spans; >= 1. Default 30.
    public var maxSegments: Int32
    /// Forbids rational results. Default false.
    public var polynomial: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_pipe_create_info_t()
        cgl_surface_pipe_create_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(path: CurveId, section: CurveId, radius: Double, tolerance: Double, continuity: Continuity, maxDegree: Int32, maxSegments: Int32, polynomial: Bool) {
        self.path = path
        self.section = section
        self.radius = radius
        self.tolerance = tolerance
        self.continuity = continuity
        self.maxDegree = maxDegree
        self.maxSegments = maxSegments
        self.polynomial = polynomial
    }

    internal init(native _c: cgl_surface_pipe_create_info_t) throws {
        self.path = CurveId(native: _c.path)
        self.section = CurveId(native: _c.section)
        self.radius = _c.radius
        self.tolerance = _c.tolerance
        self.continuity = try Continuity(native: _c.continuity)
        self.maxDegree = _c.max_degree
        self.maxSegments = _c.max_segments
        self.polynomial = (_c.polynomial != 0)
    }

    internal var native: cgl_surface_pipe_create_info_t {
        var _c = cgl_surface_pipe_create_info_t()
        cgl_surface_pipe_create_info_init(&_c)
        _c.path = path.native
        _c.section = section.native
        _c.radius = radius
        _c.tolerance = tolerance
        _c.continuity = continuity.native
        _c.max_degree = maxDegree
        _c.max_segments = maxSegments
        _c.polynomial = (polynomial ? 1 : 0)
        return _c
    }
}

/// Result of cgl_surface_create_pipe.
public struct SurfacePipeResult: Equatable {
    /// New surface ID.
    public var surface: SurfaceId
    /// Approximation error in model units; 0 for exact results.
    public var error: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_pipe_result_t()
        cgl_surface_pipe_result_init(&_c)
        self.init(native: _c)
    }

    public init(surface: SurfaceId, error: Double) {
        self.surface = surface
        self.error = error
    }

    internal init(native _c: cgl_surface_pipe_result_t) {
        self.surface = SurfaceId(native: _c.surface)
        self.error = _c.error
    }

    internal var native: cgl_surface_pipe_result_t {
        var _c = cgl_surface_pipe_result_t()
        cgl_surface_pipe_result_init(&_c)
        _c.surface = surface.native
        _c.error = error
        return _c
    }
}

/// Curve constraint on a supporting surface.
public struct SurfacePlateCurveConstraint: Equatable {
    /// Supporting surface in the graph.
    public var surface: SurfaceId
    /// Bounded parametric curve in the graph.
    public var curve: Curve2dId
    /// Contact order: 0 position (G0), 1 tangent (G1), 2 curvature (G2). Not a cgl_continuity_t value.
    public var continuity: Int32

    public init(surface: SurfaceId = SurfaceId(index: 0), curve: Curve2dId = Curve2dId(index: 0), continuity: Int32 = 0) {
        self.surface = surface
        self.curve = curve
        self.continuity = continuity
    }

    internal init(native _c: cgl_surface_plate_curve_constraint_t) {
        self.surface = SurfaceId(native: _c.surface)
        self.curve = Curve2dId(native: _c.curve)
        self.continuity = _c.continuity
    }

    internal var native: cgl_surface_plate_curve_constraint_t {
        var _c = cgl_surface_plate_curve_constraint_t()
        _c.surface = surface.native
        _c.curve = curve.native
        _c.continuity = continuity
        return _c
    }
}

/// Versioned options for plate surface construction.
public struct SurfacePlateOptions: Equatable {
    public var points: [Point3]
    /// Number of finite positional points.
    public var pointCount: Int
    public var curves: [CurveId]
    /// Number of bounded positional curves.
    public var curveCount: Int
    public var supportPoints: [SurfacePlatePointConstraint]
    /// Number of surface-supported point constraints.
    public var supportPointCount: Int
    public var supportCurves: [SurfacePlateCurveConstraint]
    /// Number of surface-supported curve constraints.
    public var supportCurveCount: Int
    /// Normal-angle tolerance in radians; finite, > 0. Default 0.01.
    public var angularTolerance: Double
    /// Curvature tolerance; finite, > 0. Default 0.1.
    public var curvatureTolerance: Double
    /// Initial surface, or INVALID for automatic (default).
    public var initialSurface: SurfaceId
    /// Plate resolution degree; >= 3. Default 3.
    public var plateDegree: Int32
    /// Initial curve sampling count; >= 3. Default 10.
    public var pointsPerCurve: Int32
    /// Maximum refinement iterations; >= 1. Default 3.
    public var iterations: Int32
    /// Parameter-space tolerance; finite, > 0. Default 1e-5.
    public var tolerance2d: Double
    /// Constraint distance tolerance; finite, > 0. Default 1e-4.
    public var tolerance: Double
    /// Approximation tolerance; finite, > 0. Default 1e-4.
    public var approximationTolerance: Double
    /// Maximum approximation patches; >= 1. Default 9.
    public var maxSegments: Int32
    /// Maximum approximation degree; 3 through 25. Default 8.
    public var maxDegree: Int32
    /// Reject unmet reported error tolerances. Default false.
    public var requireReportedTolerances: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_plate_options_t()
        cgl_surface_plate_options_init(&_c)
        self.init(native: _c)
    }

    public init(points: [Point3], pointCount: Int, curves: [CurveId], curveCount: Int, supportPoints: [SurfacePlatePointConstraint], supportPointCount: Int, supportCurves: [SurfacePlateCurveConstraint], supportCurveCount: Int, angularTolerance: Double, curvatureTolerance: Double, initialSurface: SurfaceId, plateDegree: Int32, pointsPerCurve: Int32, iterations: Int32, tolerance2d: Double, tolerance: Double, approximationTolerance: Double, maxSegments: Int32, maxDegree: Int32, requireReportedTolerances: Bool) {
        self.points = points
        self.pointCount = pointCount
        self.curves = curves
        self.curveCount = curveCount
        self.supportPoints = supportPoints
        self.supportPointCount = supportPointCount
        self.supportCurves = supportCurves
        self.supportCurveCount = supportCurveCount
        self.angularTolerance = angularTolerance
        self.curvatureTolerance = curvatureTolerance
        self.initialSurface = initialSurface
        self.plateDegree = plateDegree
        self.pointsPerCurve = pointsPerCurve
        self.iterations = iterations
        self.tolerance2d = tolerance2d
        self.tolerance = tolerance
        self.approximationTolerance = approximationTolerance
        self.maxSegments = maxSegments
        self.maxDegree = maxDegree
        self.requireReportedTolerances = requireReportedTolerances
    }

    internal init(native _c: cgl_surface_plate_options_t) {
        self.points = cglArray(_c.points, count: Int(_c.point_count)).map { Point3(native: $0) }
        self.pointCount = _c.point_count
        self.curves = cglArray(_c.curves, count: Int(_c.curve_count)).map { CurveId(native: $0) }
        self.curveCount = _c.curve_count
        self.supportPoints = cglArray(_c.support_points, count: Int(_c.support_point_count)).map { SurfacePlatePointConstraint(native: $0) }
        self.supportPointCount = _c.support_point_count
        self.supportCurves = cglArray(_c.support_curves, count: Int(_c.support_curve_count)).map { SurfacePlateCurveConstraint(native: $0) }
        self.supportCurveCount = _c.support_curve_count
        self.angularTolerance = _c.angular_tolerance
        self.curvatureTolerance = _c.curvature_tolerance
        self.initialSurface = SurfaceId(native: _c.initial_surface)
        self.plateDegree = _c.plate_degree
        self.pointsPerCurve = _c.points_per_curve
        self.iterations = _c.iterations
        self.tolerance2d = _c.tolerance_2d
        self.tolerance = _c.tolerance
        self.approximationTolerance = _c.approximation_tolerance
        self.maxSegments = _c.max_segments
        self.maxDegree = _c.max_degree
        self.requireReportedTolerances = (_c.require_reported_tolerances != 0)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_surface_plate_options_t {
        var _c = cgl_surface_plate_options_t()
        cgl_surface_plate_options_init(&_c)
        _c.points = arena.copy(points.map { $0.native })
        _c.point_count = pointCount
        _c.curves = arena.copy(curves.map { $0.native })
        _c.curve_count = curveCount
        _c.support_points = arena.copy(supportPoints.map { $0.native })
        _c.support_point_count = supportPointCount
        _c.support_curves = arena.copy(supportCurves.map { $0.native })
        _c.support_curve_count = supportCurveCount
        _c.angular_tolerance = angularTolerance
        _c.curvature_tolerance = curvatureTolerance
        _c.initial_surface = initialSurface.native
        _c.plate_degree = plateDegree
        _c.points_per_curve = pointsPerCurve
        _c.iterations = iterations
        _c.tolerance_2d = tolerance2d
        _c.tolerance = tolerance
        _c.approximation_tolerance = approximationTolerance
        _c.max_segments = maxSegments
        _c.max_degree = maxDegree
        _c.require_reported_tolerances = (requireReportedTolerances ? 1 : 0)
        arena.expect(points.isEmpty || Int(_c.point_count) * 1 + 0 <= points.count, "points: count exceeds the array length")
        arena.expect(curves.isEmpty || Int(_c.curve_count) * 1 + 0 <= curves.count, "curves: count exceeds the array length")
        arena.expect(supportPoints.isEmpty || Int(_c.support_point_count) * 1 + 0 <= supportPoints.count, "supportPoints: count exceeds the array length")
        arena.expect(supportCurves.isEmpty || Int(_c.support_curve_count) * 1 + 0 <= supportCurves.count, "supportCurves: count exceeds the array length")
        return _c
    }
}

/// Point constraint on a supporting surface.
public struct SurfacePlatePointConstraint: Equatable {
    /// Supporting surface in the graph.
    public var surface: SurfaceId
    /// Finite U parameter on the support.
    public var u: Double
    /// Finite V parameter on the support.
    public var v: Double
    /// Contact order: 0 position (G0), 1 tangent (G1), 2 curvature (G2). Not a cgl_continuity_t value.
    public var continuity: Int32

    public init(surface: SurfaceId = SurfaceId(index: 0), u: Double = 0, v: Double = 0, continuity: Int32 = 0) {
        self.surface = surface
        self.u = u
        self.v = v
        self.continuity = continuity
    }

    internal init(native _c: cgl_surface_plate_point_constraint_t) {
        self.surface = SurfaceId(native: _c.surface)
        self.u = _c.u
        self.v = _c.v
        self.continuity = _c.continuity
    }

    internal var native: cgl_surface_plate_point_constraint_t {
        var _c = cgl_surface_plate_point_constraint_t()
        _c.surface = surface.native
        _c.u = u
        _c.v = v
        _c.continuity = continuity
        return _c
    }
}

/// Result of plate surface construction.
public struct SurfacePlateResult: Equatable {
    /// New graph-owned B-spline surface.
    public var surface: SurfaceId
    /// Sampled G0 curve error on the plate, in model units.
    public var curveConstraintError: Double
    /// Sampled G1 curve error on the plate, in radians.
    public var curveAngleError: Double
    /// Sampled G2 curve error on the plate.
    public var curveCurvatureError: Double
    /// Plate-to-B-spline approximation error, in model units.
    public var approximationError: Double
    /// Approximation criterion error at constraint samples.
    public var criterionError: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_plate_result_t()
        cgl_surface_plate_result_init(&_c)
        self.init(native: _c)
    }

    public init(surface: SurfaceId, curveConstraintError: Double, curveAngleError: Double, curveCurvatureError: Double, approximationError: Double, criterionError: Double) {
        self.surface = surface
        self.curveConstraintError = curveConstraintError
        self.curveAngleError = curveAngleError
        self.curveCurvatureError = curveCurvatureError
        self.approximationError = approximationError
        self.criterionError = criterionError
    }

    internal init(native _c: cgl_surface_plate_result_t) {
        self.surface = SurfaceId(native: _c.surface)
        self.curveConstraintError = _c.curve_constraint_error
        self.curveAngleError = _c.curve_angle_error
        self.curveCurvatureError = _c.curve_curvature_error
        self.approximationError = _c.approximation_error
        self.criterionError = _c.criterion_error
    }

    internal var native: cgl_surface_plate_result_t {
        var _c = cgl_surface_plate_result_t()
        cgl_surface_plate_result_init(&_c)
        _c.surface = surface.native
        _c.curve_constraint_error = curveConstraintError
        _c.curve_angle_error = curveAngleError
        _c.curve_curvature_error = curveCurvatureError
        _c.approximation_error = approximationError
        _c.criterion_error = criterionError
        return _c
    }
}

/// Versioned create-info struct for point-grid surface construction.
public struct SurfacePointGridCreateInfo: Equatable {
    public var points: [Point3]
    /// Number of point rows in U; must be >= 2.
    public var uPointCount: Int
    /// Number of point columns in V; must be >= 2.
    public var vPointCount: Int
    /// Fitting mode.
    public var mode: SurfacePointGridMode
    /// Approximation minimum degree (>= 1).
    public var degreeMin: Int32
    /// Approximation maximum degree.
    public var degreeMax: Int32
    /// Used by interpolation mode.
    public var isUPeriodic: Bool
    /// Approximation tolerance in 3D.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_point_grid_create_info_t()
        cgl_surface_point_grid_create_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(points: [Point3], uPointCount: Int, vPointCount: Int, mode: SurfacePointGridMode, degreeMin: Int32, degreeMax: Int32, isUPeriodic: Bool, tolerance: Double) {
        self.points = points
        self.uPointCount = uPointCount
        self.vPointCount = vPointCount
        self.mode = mode
        self.degreeMin = degreeMin
        self.degreeMax = degreeMax
        self.isUPeriodic = isUPeriodic
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_surface_point_grid_create_info_t) throws {
        self.points = cglArray(_c.points, count: Int(_c.u_point_count) * Int(_c.v_point_count)).map { Point3(native: $0) }
        self.uPointCount = _c.u_point_count
        self.vPointCount = _c.v_point_count
        self.mode = try SurfacePointGridMode(native: _c.mode)
        self.degreeMin = _c.degree_min
        self.degreeMax = _c.degree_max
        self.isUPeriodic = (_c.is_u_periodic != 0)
        self.tolerance = _c.tolerance
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_surface_point_grid_create_info_t {
        var _c = cgl_surface_point_grid_create_info_t()
        cgl_surface_point_grid_create_info_init(&_c)
        _c.points = arena.copy(points.map { $0.native })
        _c.u_point_count = uPointCount
        _c.v_point_count = vPointCount
        _c.mode = mode.native
        _c.degree_min = degreeMin
        _c.degree_max = degreeMax
        _c.is_u_periodic = (isUPeriodic ? 1 : 0)
        _c.tolerance = tolerance
        arena.expect(Int(_c.u_point_count) * Int(_c.v_point_count) * 1 + 0 <= points.count, "points: count exceeds the array length")
        return _c
    }
}

/// Versioned create-info for a rectangular-trimmed surface.
public struct SurfaceRectangularTrimmedCreateInfo: Equatable {
    /// Surface ID. Must be valid.
    public var basis: SurfaceId
    /// First U bound in the basis surface.
    public var uFirst: Double
    /// Last U bound.
    public var uLast: Double
    /// First V bound.
    public var vFirst: Double
    /// Last V bound.
    public var vLast: Double
    /// 1 = same direction; -1 = reversed.
    public var uSense: Int32
    /// 1 = same direction; -1 = reversed.
    public var vSense: Int32

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_rectangular_trimmed_create_info_t()
        cgl_surface_rectangular_trimmed_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(basis: SurfaceId, uFirst: Double, uLast: Double, vFirst: Double, vLast: Double, uSense: Int32, vSense: Int32) {
        self.basis = basis
        self.uFirst = uFirst
        self.uLast = uLast
        self.vFirst = vFirst
        self.vLast = vLast
        self.uSense = uSense
        self.vSense = vSense
    }

    internal init(native _c: cgl_surface_rectangular_trimmed_create_info_t) {
        self.basis = SurfaceId(native: _c.basis)
        self.uFirst = _c.u_first
        self.uLast = _c.u_last
        self.vFirst = _c.v_first
        self.vLast = _c.v_last
        self.uSense = _c.u_sense
        self.vSense = _c.v_sense
    }

    internal var native: cgl_surface_rectangular_trimmed_create_info_t {
        var _c = cgl_surface_rectangular_trimmed_create_info_t()
        cgl_surface_rectangular_trimmed_create_info_init(&_c)
        _c.basis = basis.native
        _c.u_first = uFirst
        _c.u_last = uLast
        _c.v_first = vFirst
        _c.v_last = vLast
        _c.u_sense = uSense
        _c.v_sense = vSense
        return _c
    }
}

/// Versioned create-info for a surface of revolution.
public struct SurfaceRevolutionCreateInfo: Equatable {
    /// Must be valid.
    public var basis: CurveId
    /// Rotation axis.
    public var axis: Axis1Placement

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_revolution_create_info_t()
        cgl_surface_revolution_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(basis: CurveId, axis: Axis1Placement) {
        self.basis = basis
        self.axis = axis
    }

    internal init(native _c: cgl_surface_revolution_create_info_t) {
        self.basis = CurveId(native: _c.basis)
        self.axis = Axis1Placement(native: _c.axis)
    }

    internal var native: cgl_surface_revolution_create_info_t {
        var _c = cgl_surface_revolution_create_info_t()
        cgl_surface_revolution_create_info_init(&_c)
        _c.basis = basis.native
        _c.axis = axis.native
        return _c
    }
}

/// Versioned input for cgl_surface_create_through_sections.
public struct SurfaceSectionsCreateInfo: Equatable {
    public var curves: [CurveId]
    /// Knot comparison tolerance; finite and >= 0.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_surface_sections_create_info_t()
        cgl_surface_sections_create_info_init(&_c)
        self.init(native: _c)
    }

    public init(curves: [CurveId], tolerance: Double) {
        self.curves = curves
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_surface_sections_create_info_t) {
        self.curves = cglArray(_c.curves, count: Int(_c.curve_count)).map { CurveId(native: $0) }
        self.tolerance = _c.tolerance
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_surface_sections_create_info_t {
        var _c = cgl_surface_sections_create_info_t()
        cgl_surface_sections_create_info_init(&_c)
        _c.curve_count = Int(truncatingIfNeeded: max(0, curves.count - 0))
        _c.curves = arena.copy(curves.map { $0.native })
        _c.tolerance = tolerance
        return _c
    }
}

/// Non-owning selector for a supplemental surface or a Face's supporting surface.
public struct SurfaceSubject: Equatable {
    /// Definition or Face selector kind.
    public var kind: UInt32
    /// Graph-local definition or Face index; UINT32_MAX is invalid.
    public var index: UInt32

    public static func surface(_ index: UInt32) -> SurfaceSubject {
        SurfaceSubject(kind: 1, index: index)
    }

    public static func face(_ index: UInt32) -> SurfaceSubject {
        SurfaceSubject(kind: 2, index: index)
    }

    public static let invalid = SurfaceSubject(kind: 0, index: 4294967295)

    public init(kind: UInt32 = 0, index: UInt32 = 0) {
        self.kind = kind
        self.index = index
    }

    internal init(native _c: cgl_surface_subject_t) {
        self.kind = _c.kind
        self.index = _c.index
    }

    internal var native: cgl_surface_subject_t {
        var _c = cgl_surface_subject_t()
        _c.kind = kind
        _c.index = index
        return _c
    }
}

/// One extremum between two surfaces.
public struct SurfaceSurfaceExtremum: Equatable {
    /// Point on the first surface.
    public var pointA: Point3
    /// Point on the second surface.
    public var pointB: Point3
    /// U parameter of point_a.
    public var uA: Double
    /// V parameter of point_a.
    public var vA: Double
    /// U parameter of point_b.
    public var uB: Double
    /// V parameter of point_b.
    public var vB: Double
    /// Distance between the two points; >= 0.
    public var distance: Double

    public init(pointA: Point3 = Point3(x: 0, y: 0, z: 0), pointB: Point3 = Point3(x: 0, y: 0, z: 0), uA: Double = 0, vA: Double = 0, uB: Double = 0, vB: Double = 0, distance: Double = 0) {
        self.pointA = pointA
        self.pointB = pointB
        self.uA = uA
        self.vA = vA
        self.uB = uB
        self.vB = vB
        self.distance = distance
    }

    internal init(native _c: cgl_surface_surface_extremum_t) {
        self.pointA = Point3(native: _c.point_a)
        self.pointB = Point3(native: _c.point_b)
        self.uA = _c.u_a
        self.vA = _c.v_a
        self.uB = _c.u_b
        self.vB = _c.v_b
        self.distance = _c.distance
    }

    internal var native: cgl_surface_surface_extremum_t {
        var _c = cgl_surface_surface_extremum_t()
        _c.point_a = pointA.native
        _c.point_b = pointB.native
        _c.u_a = uA
        _c.v_a = vA
        _c.u_b = uB
        _c.v_b = vB
        _c.distance = distance
        return _c
    }
}

/// Info for cgl_text_measure, cgl_text_make_faces, cgl_text_make_wires, and cgl_text_make_wires_tds.
public struct TextInfo: Equatable {
    /// Baseline frame; defaults to XOY.
    public var placement: Axis2Placement
    /// Required, non-empty UTF-8 string.
    public var utf8Text: String?
    /// Family name (e.g. "Arial").
    public var fontFamily: String?
    /// Absolute path to a .ttf/.otf file.
    public var fontPath: String?
    /// Style aspect; defaults to REGULAR.
    public var fontAspect: TextFontAspect
    /// Glyph size in model units; finite and > 0. No default; must be set.
    public var height: Double
    /// Horizontal alignment; defaults to LEFT.
    public var horizontalAlign: TextHalign
    /// Vertical alignment; defaults to BASELINE.
    public var verticalAlign: TextValign

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_text_info_t()
        cgl_text_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(placement: Axis2Placement, utf8Text: String?, fontFamily: String?, fontPath: String?, fontAspect: TextFontAspect, height: Double, horizontalAlign: TextHalign, verticalAlign: TextValign) {
        self.placement = placement
        self.utf8Text = utf8Text
        self.fontFamily = fontFamily
        self.fontPath = fontPath
        self.fontAspect = fontAspect
        self.height = height
        self.horizontalAlign = horizontalAlign
        self.verticalAlign = verticalAlign
    }

    internal init(native _c: cgl_text_info_t) throws {
        self.placement = Axis2Placement(native: _c.placement)
        self.utf8Text = cglOptionalString(_c.utf8_text)
        self.fontFamily = cglOptionalString(_c.font_family)
        self.fontPath = cglOptionalString(_c.font_path)
        self.fontAspect = try TextFontAspect(native: _c.font_aspect)
        self.height = _c.height
        self.horizontalAlign = try TextHalign(native: _c.horizontal_align)
        self.verticalAlign = try TextValign(native: _c.vertical_align)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_text_info_t {
        var _c = cgl_text_info_t()
        cgl_text_info_init(&_c)
        _c.placement = placement.native
        _c.utf8_text = utf8Text.map { arena.cString($0) }
        _c.font_family = fontFamily.map { arena.cString($0) }
        _c.font_path = fontPath.map { arena.cString($0) }
        _c.font_aspect = fontAspect.native
        _c.height = height
        _c.horizontal_align = horizontalAlign.native
        _c.vertical_align = verticalAlign.native
        return _c
    }
}

/// Formatted text metrics returned by cgl_text_measure.
public struct TextMetrics: Equatable {
    /// Formatted text width in model units.
    public var width: Double
    /// Formatted text height in model units.
    public var height: Double
    /// Formatted local bounding box left coordinate.
    public var left: Double
    /// Formatted local bounding box right coordinate.
    public var right: Double
    /// Formatted local bounding box bottom coordinate.
    public var bottom: Double
    /// Formatted local bounding box top coordinate.
    public var top: Double
    /// Font ascender in model units.
    public var ascender: Double
    /// Font descender in model units.
    public var descender: Double
    /// Baseline-to-baseline distance in model units.
    public var lineSpacing: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_text_metrics_t()
        cgl_text_metrics_init(&_c)
        self.init(native: _c)
    }

    public init(width: Double, height: Double, left: Double, right: Double, bottom: Double, top: Double, ascender: Double, descender: Double, lineSpacing: Double) {
        self.width = width
        self.height = height
        self.left = left
        self.right = right
        self.bottom = bottom
        self.top = top
        self.ascender = ascender
        self.descender = descender
        self.lineSpacing = lineSpacing
    }

    internal init(native _c: cgl_text_metrics_t) {
        self.width = _c.width
        self.height = _c.height
        self.left = _c.left
        self.right = _c.right
        self.bottom = _c.bottom
        self.top = _c.top
        self.ascender = _c.ascender
        self.descender = _c.descender
        self.lineSpacing = _c.line_spacing
    }

    internal var native: cgl_text_metrics_t {
        var _c = cgl_text_metrics_t()
        cgl_text_metrics_init(&_c)
        _c.width = width
        _c.height = height
        _c.left = left
        _c.right = right
        _c.bottom = bottom
        _c.top = top
        _c.ascender = ascender
        _c.descender = descender
        _c.line_spacing = lineSpacing
        return _c
    }
}

/// One intersection between an axis and a face under a graph root; a fixed copied row.
public struct TopoAxisHit: Equatable {
    /// Face definition node hit by the axis.
    public var face: NodeId
    /// 3D hit point.
    public var point: Point3
    /// Surface parameters on face.
    public var uv: Point2
    /// Signed axis parameter from the axis location.
    public var parameter: Double
    /// Oriented face normal when has_normal != 0.
    public var normal: Direction3
    /// True when normal is valid, 0 otherwise.
    public var hasNormal: Bool
    /// Face-state classification for the hit.
    public var location: TopoPointClass

    public init(face: NodeId = NodeId(kind: .solid, index: 0), point: Point3 = Point3(x: 0, y: 0, z: 0), uv: Point2 = Point2(x: 0, y: 0), parameter: Double = 0, normal: Direction3 = Direction3(x: 0, y: 0, z: 0), hasNormal: Bool = false, location: TopoPointClass = .in) {
        self.face = face
        self.point = point
        self.uv = uv
        self.parameter = parameter
        self.normal = normal
        self.hasNormal = hasNormal
        self.location = location
    }

    internal init(native _c: cgl_topo_axis_hit_t) throws {
        self.face = try NodeId(native: _c.face)
        self.point = Point3(native: _c.point)
        self.uv = Point2(native: _c.uv)
        self.parameter = _c.parameter
        self.normal = Direction3(native: _c.normal)
        self.hasNormal = (_c.has_normal != 0)
        self.location = try TopoPointClass(native: _c.location)
    }

    internal var native: cgl_topo_axis_hit_t {
        var _c = cgl_topo_axis_hit_t()
        _c.face = face.native
        _c.point = point.native
        _c.uv = uv.native
        _c.parameter = parameter
        _c.normal = normal.native
        _c.has_normal = (hasNormal ? 1 : 0)
        _c.location = location.native
        return _c
    }
}

/// Configuration for cgl_topo_defeature_tds.
public struct TopoDefeatureOptions: Equatable {
    /// Solid, compsolid, shell, or compound root.
    public var root: NodeId
    /// Feature topology selections.
    public var selections: [NodeId]
    /// 0 = native pool default, 1 = serial. Default 1.
    public var maxThreads: UInt32

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_defeature_options_t()
        cgl_topo_defeature_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(root: NodeId, selections: [NodeId], maxThreads: UInt32) {
        self.root = root
        self.selections = selections
        self.maxThreads = maxThreads
    }

    internal init(native _c: cgl_topo_defeature_options_t) throws {
        self.root = try NodeId(native: _c.root)
        self.selections = try cglArray(_c.selections, count: Int(_c.selection_count)).map { try NodeId(native: $0) }
        self.maxThreads = _c.max_threads
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_defeature_options_t {
        var _c = cgl_topo_defeature_options_t()
        cgl_topo_defeature_options_init(&_c)
        _c.selection_count = Int(truncatingIfNeeded: max(0, selections.count - 0))
        _c.root = root.native
        _c.selections = arena.copy(selections.map { $0.native })
        _c.max_threads = maxThreads
        return _c
    }
}

/// Options shared by the pair and point distance batches.
public struct TopoDistanceOptions: Equatable {
    /// Rejects candidates by bounding box. Default true.
    public var useBoundingBoxes: Bool
    /// Detects zero distance inside a solid. Default true.
    public var useSolidContainment: Bool
    /// Supports within it of the best are counted; <= 0 or non-finite uses the default tolerance.
    public var solutionTolerance: Double
    /// Default CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT.
    public var source: TopoGeometrySource
    /// 0 or 1 runs serially.
    public var maxThreads: UInt32

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_distance_options_t()
        cgl_topo_distance_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(useBoundingBoxes: Bool, useSolidContainment: Bool, solutionTolerance: Double, source: TopoGeometrySource, maxThreads: UInt32) {
        self.useBoundingBoxes = useBoundingBoxes
        self.useSolidContainment = useSolidContainment
        self.solutionTolerance = solutionTolerance
        self.source = source
        self.maxThreads = maxThreads
    }

    internal init(native _c: cgl_topo_distance_options_t) throws {
        self.useBoundingBoxes = (_c.use_bounding_boxes != 0)
        self.useSolidContainment = (_c.use_solid_containment != 0)
        self.solutionTolerance = _c.solution_tolerance
        self.source = try TopoGeometrySource(native: _c.source)
        self.maxThreads = _c.max_threads
    }

    internal var native: cgl_topo_distance_options_t {
        var _c = cgl_topo_distance_options_t()
        cgl_topo_distance_options_init(&_c)
        _c.use_bounding_boxes = (useBoundingBoxes ? 1 : 0)
        _c.use_solid_containment = (useSolidContainment ? 1 : 0)
        _c.solution_tolerance = solutionTolerance
        _c.source = source.native
        _c.max_threads = maxThreads
        return _c
    }
}

/// One pair-distance request: two placed graph nodes of the same graph.
public struct TopoDistanceRequest: Equatable {
    /// Active node of the graph.
    public var first: NodeId
    /// Active node of the graph; may equal first.
    public var second: NodeId
    /// Placement of first.
    public var firstPlacement: Transform3
    /// Placement of second.
    public var secondPlacement: Transform3

    public init(first: NodeId = NodeId(kind: .solid, index: 0), second: NodeId = NodeId(kind: .solid, index: 0), firstPlacement: Transform3 = Transform3(m: [Double](repeating: 0, count: 12)), secondPlacement: Transform3 = Transform3(m: [Double](repeating: 0, count: 12))) {
        self.first = first
        self.second = second
        self.firstPlacement = firstPlacement
        self.secondPlacement = secondPlacement
    }

    internal init(native _c: cgl_topo_distance_request_t) throws {
        self.first = try NodeId(native: _c.first)
        self.second = try NodeId(native: _c.second)
        self.firstPlacement = Transform3(native: _c.first_placement)
        self.secondPlacement = Transform3(native: _c.second_placement)
    }

    internal var native: cgl_topo_distance_request_t {
        var _c = cgl_topo_distance_request_t()
        _c.first = first.native
        _c.second = second.native
        _c.first_placement = firstPlacement.native
        _c.second_placement = secondPlacement.native
        return _c
    }
}

/// One closest support, nested in the distance rows. Unversioned fixed POD.
public struct TopoDistanceSupport: Equatable {
    /// Closest point in global coordinates.
    public var point: Point3
    /// Definition node carrying the support, same graph.
    public var node: NodeId
    /// Entity kind of node.
    public var kind: TopoSupportKind
    /// Geometry representation used.
    public var source: TopoSupportSource
    /// Edge parameter; valid when has_parameter.
    public var parameter: Double
    /// Face U; valid when has_uv.
    public var u: Double
    /// Face V; valid when has_uv.
    public var v: Double
    /// True when parameter is valid.
    public var hasParameter: Bool
    /// True when u and v are valid.
    public var hasUv: Bool
    /// One-based segment or triangle index; 0 when exact.
    public var meshElement: Int32
    /// Padding; 0.
    public var reserved: Int32

    public init(point: Point3 = Point3(x: 0, y: 0, z: 0), node: NodeId = NodeId(kind: .solid, index: 0), kind: TopoSupportKind = .vertex, source: TopoSupportSource = .exact, parameter: Double = 0, u: Double = 0, v: Double = 0, hasParameter: Bool = false, hasUv: Bool = false, meshElement: Int32 = 0, reserved: Int32 = 0) {
        self.point = point
        self.node = node
        self.kind = kind
        self.source = source
        self.parameter = parameter
        self.u = u
        self.v = v
        self.hasParameter = hasParameter
        self.hasUv = hasUv
        self.meshElement = meshElement
        self.reserved = reserved
    }

    internal init(native _c: cgl_topo_distance_support_t) throws {
        self.point = Point3(native: _c.point)
        self.node = try NodeId(native: _c.node)
        self.kind = try TopoSupportKind(native: _c.kind)
        self.source = try TopoSupportSource(native: _c.source)
        self.parameter = _c.parameter
        self.u = _c.u
        self.v = _c.v
        self.hasParameter = (_c.has_parameter != 0)
        self.hasUv = (_c.has_uv != 0)
        self.meshElement = _c.mesh_element
        self.reserved = _c.reserved
    }

    internal var native: cgl_topo_distance_support_t {
        var _c = cgl_topo_distance_support_t()
        _c.point = point.native
        _c.node = node.native
        _c.kind = kind.native
        _c.source = source.native
        _c.parameter = parameter
        _c.u = u
        _c.v = v
        _c.has_parameter = (hasParameter ? 1 : 0)
        _c.has_uv = (hasUv ? 1 : 0)
        _c.mesh_element = meshElement
        _c.reserved = reserved
        return _c
    }
}

/// Configuration for cgl_topo_draft_faces_tds.
public struct TopoDraftFacesOptions: Equatable {
    /// Shape root to draft.
    public var root: NodeId
    /// Selected Face NodeIds.
    public var faces: [NodeId]
    /// Direction that defines material side. Default +Z.
    public var pullDirection: Direction3
    /// Point on the neutral plane. Default origin.
    public var neutralPoint: Point3
    /// Neutral plane normal. Default +Z.
    public var neutralNormal: Direction3
    /// Draft angle in radians. Default CGL_ANGLE_5_DEG_RAD (5 degrees).
    public var angle: Double
    /// Draft side: 1 = inside, 0 = outside. Default 1.
    public var keepInside: Int32

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_draft_faces_options_t()
        cgl_topo_draft_faces_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(root: NodeId, faces: [NodeId], pullDirection: Direction3, neutralPoint: Point3, neutralNormal: Direction3, angle: Double, keepInside: Int32) {
        self.root = root
        self.faces = faces
        self.pullDirection = pullDirection
        self.neutralPoint = neutralPoint
        self.neutralNormal = neutralNormal
        self.angle = angle
        self.keepInside = keepInside
    }

    internal init(native _c: cgl_topo_draft_faces_options_t) throws {
        self.root = try NodeId(native: _c.root)
        self.faces = try cglArray(_c.faces, count: Int(_c.face_count)).map { try NodeId(native: $0) }
        self.pullDirection = Direction3(native: _c.pull_direction)
        self.neutralPoint = Point3(native: _c.neutral_point)
        self.neutralNormal = Direction3(native: _c.neutral_normal)
        self.angle = _c.angle
        self.keepInside = _c.keep_inside
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_draft_faces_options_t {
        var _c = cgl_topo_draft_faces_options_t()
        cgl_topo_draft_faces_options_init(&_c)
        _c.face_count = Int(truncatingIfNeeded: max(0, faces.count - 0))
        _c.root = root.native
        _c.faces = arena.copy(faces.map { $0.native })
        _c.pull_direction = pullDirection.native
        _c.neutral_point = neutralPoint.native
        _c.neutral_normal = neutralNormal.native
        _c.angle = angle
        _c.keep_inside = keepInside
        return _c
    }
}

/// Configuration for cgl_topo_blend_edges, cgl_topo_blend_edges_tds and cgl_topo_fillet_tds.
public struct TopoEdgeBlendOptions: Equatable {
    /// Shape root to modify.
    public var root: NodeId
    /// Selected Edge NodeIds.
    public var edges: [NodeId]
    public var chamferFaces: [NodeId]
    /// Fillet radius in model units; used when chamfer_mode is 0. Default 1.0.
    public var radius: Double
    /// 1 = chamfer, 0 = fillet. Default false.
    public var chamferMode: Bool
    /// First chamfer distance in model units; used when chamfer_mode is 1. Default 0.0.
    public var chamferDist1: Double
    /// Second chamfer distance in model units; used when chamfer_mode is 1. Default 0.0.
    public var chamferDist2: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_edge_blend_options_t()
        cgl_topo_edge_blend_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(root: NodeId, edges: [NodeId], chamferFaces: [NodeId], radius: Double, chamferMode: Bool, chamferDist1: Double, chamferDist2: Double) {
        self.root = root
        self.edges = edges
        self.chamferFaces = chamferFaces
        self.radius = radius
        self.chamferMode = chamferMode
        self.chamferDist1 = chamferDist1
        self.chamferDist2 = chamferDist2
    }

    internal init(native _c: cgl_topo_edge_blend_options_t) throws {
        self.root = try NodeId(native: _c.root)
        self.edges = try cglArray(_c.edges, count: Int(_c.edge_count)).map { try NodeId(native: $0) }
        self.chamferFaces = try cglArray(_c.chamfer_faces, count: Int(_c.chamfer_face_count)).map { try NodeId(native: $0) }
        self.radius = _c.radius
        self.chamferMode = (_c.chamfer_mode != 0)
        self.chamferDist1 = _c.chamfer_dist1
        self.chamferDist2 = _c.chamfer_dist2
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_edge_blend_options_t {
        var _c = cgl_topo_edge_blend_options_t()
        cgl_topo_edge_blend_options_init(&_c)
        _c.edge_count = Int(truncatingIfNeeded: max(0, edges.count - 0))
        _c.chamfer_face_count = Int(truncatingIfNeeded: max(0, chamferFaces.count - 0))
        _c.root = root.native
        _c.edges = arena.copy(edges.map { $0.native })
        _c.chamfer_faces = arena.copy(chamferFaces.map { $0.native })
        _c.radius = radius
        _c.chamfer_mode = (chamferMode ? 1 : 0)
        _c.chamfer_dist1 = chamferDist1
        _c.chamfer_dist2 = chamferDist2
        return _c
    }
}

/// One exact edge use inside a solid definition; a fixed copied row.
public struct TopoEdgeUse: Equatable {
    /// Selected edge definition.
    public var edge: NodeId
    /// Exact support face definition.
    public var face: NodeId
    /// Exact structural coedge definition.
    public var coedge: NodeId
    /// Incoming shell use in the solid.
    public var shellRef: RefId
    /// Incoming face use in that shell.
    public var faceRef: RefId
    /// Owned boundary loop in that face.
    public var loop: NodeId
    /// Composed face orientation.
    public var faceOrientation: Orientation
    /// Composed edge orientation, including its face.
    public var edgeOrientation: Orientation

    public init(edge: NodeId = NodeId(kind: .solid, index: 0), face: NodeId = NodeId(kind: .solid, index: 0), coedge: NodeId = NodeId(kind: .solid, index: 0), shellRef: RefId = RefId(kind: .shell, index: 0), faceRef: RefId = RefId(kind: .shell, index: 0), loop: NodeId = NodeId(kind: .solid, index: 0), faceOrientation: Orientation = .forward, edgeOrientation: Orientation = .forward) {
        self.edge = edge
        self.face = face
        self.coedge = coedge
        self.shellRef = shellRef
        self.faceRef = faceRef
        self.loop = loop
        self.faceOrientation = faceOrientation
        self.edgeOrientation = edgeOrientation
    }

    internal init(native _c: cgl_topo_edge_use_t) throws {
        self.edge = try NodeId(native: _c.edge)
        self.face = try NodeId(native: _c.face)
        self.coedge = try NodeId(native: _c.coedge)
        self.shellRef = try RefId(native: _c.shell_ref)
        self.faceRef = try RefId(native: _c.face_ref)
        self.loop = try NodeId(native: _c.loop)
        self.faceOrientation = try Orientation(native: _c.face_orientation)
        self.edgeOrientation = try Orientation(native: _c.edge_orientation)
    }

    internal var native: cgl_topo_edge_use_t {
        var _c = cgl_topo_edge_use_t()
        _c.edge = edge.native
        _c.face = face.native
        _c.coedge = coedge.native
        _c.shell_ref = shellRef.native
        _c.face_ref = faceRef.native
        _c.loop = loop.native
        _c.face_orientation = faceOrientation.native
        _c.edge_orientation = edgeOrientation.native
        return _c
    }
}

/// Options for cgl_topo_edges_to_wires.
public struct TopoEdgesToWiresOptions: Equatable {
    /// Unique unordered Edge node IDs.
    public var edges: [NodeId]
    /// When false, reject non-closed output wires. Default true.
    public var allowOpen: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_edges_to_wires_options_t()
        cgl_topo_edges_to_wires_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(edges: [NodeId], allowOpen: Bool) {
        self.edges = edges
        self.allowOpen = allowOpen
    }

    internal init(native _c: cgl_topo_edges_to_wires_options_t) throws {
        self.edges = try cglArray(_c.edges, count: Int(_c.edge_count)).map { try NodeId(native: $0) }
        self.allowOpen = (_c.allow_open != 0)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_edges_to_wires_options_t {
        var _c = cgl_topo_edges_to_wires_options_t()
        cgl_topo_edges_to_wires_options_init(&_c)
        _c.edge_count = Int(truncatingIfNeeded: max(0, edges.count - 0))
        _c.edges = arena.copy(edges.map { $0.native })
        _c.allow_open = (allowOpen ? 1 : 0)
        return _c
    }
}

/// Configuration for direct or recursive occurrence-sensitive exploration.
public struct TopoExploreInfo: Equatable {
    /// Children or parents. Default children.
    public var direction: TopoExploreDirection
    /// Direct or recursive. Default recursive.
    public var mode: TopoExploreMode
    /// Emitted kinds; zero (default) means all.
    public var targetKindMask: NodeKindSet
    /// Kinds whose descendants are skipped. Default 0 (none).
    public var pruneKindMask: NodeKindSet
    /// Emit matching pruned nodes when true. Default false.
    public var emitPruned: Bool
    /// Consider the depth-zero root for emission. Default false.
    public var includeRoot: Bool
    /// Maximum emitted depth; zero (default) is unlimited in recursive mode; direct mode stops at depth one.
    public var maxDepth: UInt32
    /// Compose local placements when true. Default true.
    public var accumulateTransform: Bool
    /// Compose orientations when true. Default true.
    public var accumulateOrientation: Bool
    /// Explicit depth-zero transform. Default identity.
    public var startTransform: Transform3
    /// Explicit depth-zero orientation. Default forward.
    public var startOrientation: Orientation

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_explore_info_t()
        cgl_topo_explore_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(direction: TopoExploreDirection, mode: TopoExploreMode, targetKindMask: NodeKindSet, pruneKindMask: NodeKindSet, emitPruned: Bool, includeRoot: Bool, maxDepth: UInt32, accumulateTransform: Bool, accumulateOrientation: Bool, startTransform: Transform3, startOrientation: Orientation) {
        self.direction = direction
        self.mode = mode
        self.targetKindMask = targetKindMask
        self.pruneKindMask = pruneKindMask
        self.emitPruned = emitPruned
        self.includeRoot = includeRoot
        self.maxDepth = maxDepth
        self.accumulateTransform = accumulateTransform
        self.accumulateOrientation = accumulateOrientation
        self.startTransform = startTransform
        self.startOrientation = startOrientation
    }

    internal init(native _c: cgl_topo_explore_info_t) throws {
        self.direction = try TopoExploreDirection(native: _c.direction)
        self.mode = try TopoExploreMode(native: _c.mode)
        self.targetKindMask = NodeKindSet(rawValue: UInt64(truncatingIfNeeded: _c.target_kind_mask))
        self.pruneKindMask = NodeKindSet(rawValue: UInt64(truncatingIfNeeded: _c.prune_kind_mask))
        self.emitPruned = (_c.emit_pruned != 0)
        self.includeRoot = (_c.include_root != 0)
        self.maxDepth = _c.max_depth
        self.accumulateTransform = (_c.accumulate_transform != 0)
        self.accumulateOrientation = (_c.accumulate_orientation != 0)
        self.startTransform = Transform3(native: _c.start_transform)
        self.startOrientation = try Orientation(native: _c.start_orientation)
    }

    internal var native: cgl_topo_explore_info_t {
        var _c = cgl_topo_explore_info_t()
        cgl_topo_explore_info_init(&_c)
        _c.direction = direction.native
        _c.mode = mode.native
        _c.target_kind_mask = UInt64(truncatingIfNeeded: targetKindMask.rawValue)
        _c.prune_kind_mask = UInt64(truncatingIfNeeded: pruneKindMask.rawValue)
        _c.emit_pruned = (emitPruned ? 1 : 0)
        _c.include_root = (includeRoot ? 1 : 0)
        _c.max_depth = maxDepth
        _c.accumulate_transform = (accumulateTransform ? 1 : 0)
        _c.accumulate_orientation = (accumulateOrientation ? 1 : 0)
        _c.start_transform = startTransform.native
        _c.start_orientation = startOrientation.native
        return _c
    }
}

/// Options for cgl_topo_face_chamfer_2d_tds.
public struct TopoFaceChamfer2dOptions: Equatable {
    /// Source planar Face node ID.
    public var face: NodeId
    /// Optional Vertex node IDs.
    public var vertices: [NodeId]
    /// Number of entries in vertices.
    public var vertexCount: Int
    /// Distance from corner along the first adjacent edge, in model units. Default 1.0.
    public var distance1: Double
    /// Distance from corner along the second adjacent edge, in model units. Default 1.0.
    public var distance2: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_face_chamfer_2d_options_t()
        cgl_topo_face_chamfer_2d_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(face: NodeId, vertices: [NodeId], vertexCount: Int, distance1: Double, distance2: Double) {
        self.face = face
        self.vertices = vertices
        self.vertexCount = vertexCount
        self.distance1 = distance1
        self.distance2 = distance2
    }

    internal init(native _c: cgl_topo_face_chamfer_2d_options_t) throws {
        self.face = try NodeId(native: _c.face)
        self.vertices = try cglArray(_c.vertices, count: Int(_c.vertex_count)).map { try NodeId(native: $0) }
        self.vertexCount = _c.vertex_count
        self.distance1 = _c.distance1
        self.distance2 = _c.distance2
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_face_chamfer_2d_options_t {
        var _c = cgl_topo_face_chamfer_2d_options_t()
        cgl_topo_face_chamfer_2d_options_init(&_c)
        _c.face = face.native
        _c.vertices = arena.copy(vertices.map { $0.native })
        _c.vertex_count = vertexCount
        _c.distance1 = distance1
        _c.distance2 = distance2
        arena.expect(vertices.isEmpty || Int(_c.vertex_count) * 1 + 0 <= vertices.count, "vertices: count exceeds the array length")
        return _c
    }
}

/// The trace of an intersection on one operand face, as a face curve. Fixed unversioned row.
public struct TopoFaceIntersectionBranch: Equatable {
    /// 0 for the first face, 1 for the second.
    public var operand: Int32
    /// Periodic sheet of the first surface parameter.
    public var uSheet: Int32
    /// Periodic sheet of the second surface parameter.
    public var vSheet: Int32
    /// Direction of the branch relative to its segment.
    public var orientation: Orientation
    /// Face curve, a graph-local ID.
    public var curve: Curve2dId
    /// First curve parameter.
    public var first: Double
    /// Last curve parameter.
    public var last: Double
    /// Parameter-space tolerance.
    public var tolerance: Double
    /// IN, or ON when the branch lies on a face boundary.
    public var boundaryState: TopoPointClass
    /// Boundary use for an ON branch, else invalid.
    public var boundaryCoedge: NodeId

    public init(operand: Int32 = 0, uSheet: Int32 = 0, vSheet: Int32 = 0, orientation: Orientation = .forward, curve: Curve2dId = Curve2dId(index: 0), first: Double = 0, last: Double = 0, tolerance: Double = 0, boundaryState: TopoPointClass = .in, boundaryCoedge: NodeId = NodeId(kind: .solid, index: 0)) {
        self.operand = operand
        self.uSheet = uSheet
        self.vSheet = vSheet
        self.orientation = orientation
        self.curve = curve
        self.first = first
        self.last = last
        self.tolerance = tolerance
        self.boundaryState = boundaryState
        self.boundaryCoedge = boundaryCoedge
    }

    internal init(native _c: cgl_topo_face_intersection_branch_t) throws {
        self.operand = _c.operand
        self.uSheet = _c.u_sheet
        self.vSheet = _c.v_sheet
        self.orientation = try Orientation(native: _c.orientation)
        self.curve = Curve2dId(native: _c.curve)
        self.first = _c.first
        self.last = _c.last
        self.tolerance = _c.tolerance
        self.boundaryState = try TopoPointClass(native: _c.boundary_state)
        self.boundaryCoedge = try NodeId(native: _c.boundary_coedge)
    }

    internal var native: cgl_topo_face_intersection_branch_t {
        var _c = cgl_topo_face_intersection_branch_t()
        _c.operand = operand
        _c.u_sheet = uSheet
        _c.v_sheet = vSheet
        _c.orientation = orientation.native
        _c.curve = curve.native
        _c.first = first
        _c.last = last
        _c.tolerance = tolerance
        _c.boundary_state = boundaryState.native
        _c.boundary_coedge = boundaryCoedge.native
        return _c
    }
}

/// Options for cgl_topo_intersect_faces. Tolerances are in model units.
public struct TopoFaceIntersectionOptions: Equatable {
    /// Positive 3D tolerance of resulting curves. Default 1e-7.
    public var arcTolerance: Double
    /// Positive tolerance below which faces count as tangent. Default 1e-7.
    public var tangentTolerance: Double
    /// Positive tolerance in surface parameters. Default 1e-9.
    public var parameterTolerance: Double
    /// Positive tolerance of approximated curves. Default 1e-6.
    public var approximationTolerance: Double
    /// Allow analytic surface intersection. Default true.
    public var useGeometricIntersection: Bool
    /// Approximate curves with no analytic form. Default true.
    public var approximate: Bool
    /// Keep contacts that lie on a face boundary. Default false.
    public var keepBoundaryContacts: Bool
    /// Padding; 0.
    public var reserved: Int32

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_face_intersection_options_t()
        cgl_topo_face_intersection_options_init(&_c)
        self.init(native: _c)
    }

    public init(arcTolerance: Double, tangentTolerance: Double, parameterTolerance: Double, approximationTolerance: Double, useGeometricIntersection: Bool, approximate: Bool, keepBoundaryContacts: Bool, reserved: Int32) {
        self.arcTolerance = arcTolerance
        self.tangentTolerance = tangentTolerance
        self.parameterTolerance = parameterTolerance
        self.approximationTolerance = approximationTolerance
        self.useGeometricIntersection = useGeometricIntersection
        self.approximate = approximate
        self.keepBoundaryContacts = keepBoundaryContacts
        self.reserved = reserved
    }

    internal init(native _c: cgl_topo_face_intersection_options_t) {
        self.arcTolerance = _c.arc_tolerance
        self.tangentTolerance = _c.tangent_tolerance
        self.parameterTolerance = _c.parameter_tolerance
        self.approximationTolerance = _c.approximation_tolerance
        self.useGeometricIntersection = (_c.use_geometric_intersection != 0)
        self.approximate = (_c.approximate != 0)
        self.keepBoundaryContacts = (_c.keep_boundary_contacts != 0)
        self.reserved = _c.reserved
    }

    internal var native: cgl_topo_face_intersection_options_t {
        var _c = cgl_topo_face_intersection_options_t()
        cgl_topo_face_intersection_options_init(&_c)
        _c.arc_tolerance = arcTolerance
        _c.tangent_tolerance = tangentTolerance
        _c.parameter_tolerance = parameterTolerance
        _c.approximation_tolerance = approximationTolerance
        _c.use_geometric_intersection = (useGeometricIntersection ? 1 : 0)
        _c.approximate = (approximate ? 1 : 0)
        _c.keep_boundary_contacts = (keepBoundaryContacts ? 1 : 0)
        _c.reserved = reserved
        return _c
    }
}

/// Summary of one cgl_topo_intersect_faces call.
public struct TopoFaceIntersectionResult: Equatable {
    /// Completeness of the result.
    public var completion: TopoFaceIntersectionCompletion
    /// Padding; 0.
    public var reserved: Int32
    /// Entries of the vertex list.
    public var vertexCount: UInt64
    /// Entries of the branch list.
    public var branchCount: UInt64
    /// Entries of the segment list.
    public var segmentCount: UInt64

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_face_intersection_result_t()
        cgl_topo_face_intersection_result_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(completion: TopoFaceIntersectionCompletion, reserved: Int32, vertexCount: UInt64, branchCount: UInt64, segmentCount: UInt64) {
        self.completion = completion
        self.reserved = reserved
        self.vertexCount = vertexCount
        self.branchCount = branchCount
        self.segmentCount = segmentCount
    }

    internal init(native _c: cgl_topo_face_intersection_result_t) throws {
        self.completion = try TopoFaceIntersectionCompletion(native: _c.completion)
        self.reserved = _c.reserved
        self.vertexCount = _c.vertex_count
        self.branchCount = _c.branch_count
        self.segmentCount = _c.segment_count
    }

    internal var native: cgl_topo_face_intersection_result_t {
        var _c = cgl_topo_face_intersection_result_t()
        cgl_topo_face_intersection_result_init(&_c)
        _c.completion = completion.native
        _c.reserved = reserved
        _c.vertex_count = vertexCount
        _c.branch_count = branchCount
        _c.segment_count = segmentCount
        return _c
    }
}

/// One intersection curve. Indices refer to the vertex and branch lists; -1 means none. Fixed unversioned row.
public struct TopoFaceIntersectionSegment: Equatable {
    /// 3D curve in the root's coordinates, a graph-local ID.
    public var curve: CurveId
    /// First curve parameter.
    public var first: Double
    /// Last curve parameter.
    public var last: Double
    /// 3D tolerance.
    public var tolerance: Double
    /// Vertex at first, or -1.
    public var firstVertex: Int64
    /// Vertex at last, or -1.
    public var lastVertex: Int64
    /// Branch on the first face, or -1.
    public var firstBranch: Int64
    /// Branch on the second face, or -1.
    public var secondBranch: Int64
    /// Parameters where the curve crosses a face boundary.
    public var splitCount: UInt64

    public init(curve: CurveId = CurveId(index: 0), first: Double = 0, last: Double = 0, tolerance: Double = 0, firstVertex: Int64 = 0, lastVertex: Int64 = 0, firstBranch: Int64 = 0, secondBranch: Int64 = 0, splitCount: UInt64 = 0) {
        self.curve = curve
        self.first = first
        self.last = last
        self.tolerance = tolerance
        self.firstVertex = firstVertex
        self.lastVertex = lastVertex
        self.firstBranch = firstBranch
        self.secondBranch = secondBranch
        self.splitCount = splitCount
    }

    internal init(native _c: cgl_topo_face_intersection_segment_t) {
        self.curve = CurveId(native: _c.curve)
        self.first = _c.first
        self.last = _c.last
        self.tolerance = _c.tolerance
        self.firstVertex = _c.first_vertex
        self.lastVertex = _c.last_vertex
        self.firstBranch = _c.first_branch
        self.secondBranch = _c.second_branch
        self.splitCount = _c.split_count
    }

    internal var native: cgl_topo_face_intersection_segment_t {
        var _c = cgl_topo_face_intersection_segment_t()
        _c.curve = curve.native
        _c.first = first
        _c.last = last
        _c.tolerance = tolerance
        _c.first_vertex = firstVertex
        _c.last_vertex = lastVertex
        _c.first_branch = firstBranch
        _c.second_branch = secondBranch
        _c.split_count = splitCount
        return _c
    }
}

/// A point where intersection segments end. Fixed unversioned row.
public struct TopoFaceIntersectionVertex: Equatable {
    /// Position in the root's coordinates.
    public var point: Point3
    /// Position tolerance.
    public var tolerance: Double

    public init(point: Point3 = Point3(x: 0, y: 0, z: 0), tolerance: Double = 0) {
        self.point = point
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_topo_face_intersection_vertex_t) {
        self.point = Point3(native: _c.point)
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_topo_face_intersection_vertex_t {
        var _c = cgl_topo_face_intersection_vertex_t()
        _c.point = point.native
        _c.tolerance = tolerance
        return _c
    }
}

/// Configuration for cgl_topo_face_to_arcs_tds.
public struct TopoFaceToArcsOptions: Equatable {
    /// Face or closed planar Wire to convert.
    public var source: NodeId
    /// Arc/segment approximation angular tolerance in radians. Default 1.0e-3.
    public var angularTolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_face_to_arcs_options_t()
        cgl_topo_face_to_arcs_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(source: NodeId, angularTolerance: Double) {
        self.source = source
        self.angularTolerance = angularTolerance
    }

    internal init(native _c: cgl_topo_face_to_arcs_options_t) throws {
        self.source = try NodeId(native: _c.source)
        self.angularTolerance = _c.angular_tolerance
    }

    internal var native: cgl_topo_face_to_arcs_options_t {
        var _c = cgl_topo_face_to_arcs_options_t()
        cgl_topo_face_to_arcs_options_init(&_c)
        _c.source = source.native
        _c.angular_tolerance = angularTolerance
        return _c
    }
}

/// A detection that contains another, for example a stepped hole made of simpler holes.
public struct TopoFeatureComposition: Equatable {
    /// Index into the detection list of the containing feature.
    public var parentDetection: UInt64
    /// Index into the detection list of the contained feature.
    public var childDetection: UInt64

    public init(parentDetection: UInt64 = 0, childDetection: UInt64 = 0) {
        self.parentDetection = parentDetection
        self.childDetection = childDetection
    }

    internal init(native _c: cgl_topo_feature_composition_t) {
        self.parentDetection = _c.parent_detection
        self.childDetection = _c.child_detection
    }

    internal var native: cgl_topo_feature_composition_t {
        var _c = cgl_topo_feature_composition_t()
        _c.parent_detection = parentDetection
        _c.child_detection = childDetection
        return _c
    }
}

/// One detected feature. A target node can carry several detections when different kinds match it independently.
public struct TopoFeatureDetection: Equatable {
    /// Matched feature kind.
    public var kind: TopoFeatureKind
    /// Padding; 0.
    public var reserved: UInt32
    /// Node of the searched graph the feature anchors on.
    public var targetNode: NodeId
    /// Classified nodes of the feature, anchor included.
    public var featureNodeCount: UInt64
    /// Faces among them; read with cgl_topo_feature_detection_faces.
    public var faceCount: UInt64

    public init(kind: TopoFeatureKind = .bossCylindricalConical, reserved: UInt32 = 0, targetNode: NodeId = NodeId(kind: .solid, index: 0), featureNodeCount: UInt64 = 0, faceCount: UInt64 = 0) {
        self.kind = kind
        self.reserved = reserved
        self.targetNode = targetNode
        self.featureNodeCount = featureNodeCount
        self.faceCount = faceCount
    }

    internal init(native _c: cgl_topo_feature_detection_t) throws {
        self.kind = try TopoFeatureKind(native: _c.kind)
        self.reserved = _c.reserved
        self.targetNode = try NodeId(native: _c.target_node)
        self.featureNodeCount = _c.feature_node_count
        self.faceCount = _c.face_count
    }

    internal var native: cgl_topo_feature_detection_t {
        var _c = cgl_topo_feature_detection_t()
        _c.kind = kind.native
        _c.reserved = reserved
        _c.target_node = targetNode.native
        _c.feature_node_count = featureNodeCount
        _c.face_count = faceCount
        return _c
    }
}

/// Options for cgl_topo_feature_recognize.
public struct TopoFeatureOptions: Equatable {
    /// Positive finite length tolerance in model units. Default 1e-7.
    public var linearTolerance: Double
    /// Kinds to register Duplicates are accepted.
    public var kinds: [TopoFeatureKind]
    /// Number of entries in kinds. Zero searches with the catalog as it is.
    public var kindCount: Int

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_feature_options_t()
        cgl_topo_feature_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(linearTolerance: Double, kinds: [TopoFeatureKind], kindCount: Int) {
        self.linearTolerance = linearTolerance
        self.kinds = kinds
        self.kindCount = kindCount
    }

    internal init(native _c: cgl_topo_feature_options_t) throws {
        self.linearTolerance = _c.linear_tolerance
        self.kinds = try cglArray(_c.kinds, count: Int(_c.kind_count)).map { try TopoFeatureKind(native: $0) }
        self.kindCount = _c.kind_count
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_feature_options_t {
        var _c = cgl_topo_feature_options_t()
        cgl_topo_feature_options_init(&_c)
        _c.linear_tolerance = linearTolerance
        _c.kinds = arena.copy(kinds.map { $0.native })
        _c.kind_count = kindCount
        arena.expect(kinds.isEmpty || Int(_c.kind_count) * 1 + 0 <= kinds.count, "kinds: count exceeds the array length")
        return _c
    }
}

/// Report of one cgl_topo_feature_recognize call. Fields are meaningful only after the call returns success.
public struct TopoFeatureReport: Equatable {
    /// Outcome. Unavailable and incomplete are results, not call failures.
    public var status: TopoFeatureStatus
    /// Bit set of CGL_TOPO_FEATURE_DIAG_* findings.
    public var diagnostics: UInt32
    /// Kinds registered in the catalog; zero when it is missing.
    public var catalogKindCount: UInt64
    /// Detections; read with cgl_topo_feature_detections.
    public var detectionCount: UInt64
    /// Parent and child detection pairs; read with cgl_topo_feature_compositions.
    public var compositionCount: UInt64

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_feature_report_t()
        cgl_topo_feature_report_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(status: TopoFeatureStatus, diagnostics: UInt32, catalogKindCount: UInt64, detectionCount: UInt64, compositionCount: UInt64) {
        self.status = status
        self.diagnostics = diagnostics
        self.catalogKindCount = catalogKindCount
        self.detectionCount = detectionCount
        self.compositionCount = compositionCount
    }

    internal init(native _c: cgl_topo_feature_report_t) throws {
        self.status = try TopoFeatureStatus(native: _c.status)
        self.diagnostics = _c.diagnostics
        self.catalogKindCount = _c.catalog_kind_count
        self.detectionCount = _c.detection_count
        self.compositionCount = _c.composition_count
    }

    internal var native: cgl_topo_feature_report_t {
        var _c = cgl_topo_feature_report_t()
        cgl_topo_feature_report_init(&_c)
        _c.status = status.native
        _c.diagnostics = diagnostics
        _c.catalog_kind_count = catalogKindCount
        _c.detection_count = detectionCount
        _c.composition_count = compositionCount
        return _c
    }
}

/// Configuration for cgl_topo_make_filling_tds.
public struct TopoFillingOptions: Equatable {
    /// Ordered boundary Edge NodeIds.
    public var edges: [NodeId]
    /// Boundary continuity. Default C0.
    public var continuity: TopoFillingContinuity
    /// Energy criterion degree. Default 3.
    public var degree: Int32
    /// Discretisation points per curve. Default 15.
    public var pointCountOnCurve: Int32
    /// Solver iterations. Default 2.
    public var iterationCount: Int32
    /// Improve elongated surface handling. Default false.
    public var anisotropic: Bool
    /// 2D constraint tolerance. Default 1.0e-5.
    public var tolerance2d: Double
    /// 3D constraint tolerance. Default 1.0e-4.
    public var tolerance3d: Double
    /// Angular constraint tolerance. Default 1.0e-2.
    public var angularTolerance: Double
    /// Curvature constraint tolerance. Default 1.0e-1.
    public var curvatureTolerance: Double
    /// Maximum approximation degree. Default 8.
    public var maxDegree: Int32
    /// Maximum approximation segments. Default 9.
    public var maxSegments: Int32

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_filling_options_t()
        cgl_topo_filling_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(edges: [NodeId], continuity: TopoFillingContinuity, degree: Int32, pointCountOnCurve: Int32, iterationCount: Int32, anisotropic: Bool, tolerance2d: Double, tolerance3d: Double, angularTolerance: Double, curvatureTolerance: Double, maxDegree: Int32, maxSegments: Int32) {
        self.edges = edges
        self.continuity = continuity
        self.degree = degree
        self.pointCountOnCurve = pointCountOnCurve
        self.iterationCount = iterationCount
        self.anisotropic = anisotropic
        self.tolerance2d = tolerance2d
        self.tolerance3d = tolerance3d
        self.angularTolerance = angularTolerance
        self.curvatureTolerance = curvatureTolerance
        self.maxDegree = maxDegree
        self.maxSegments = maxSegments
    }

    internal init(native _c: cgl_topo_filling_options_t) throws {
        self.edges = try cglArray(_c.edges, count: Int(_c.edge_count)).map { try NodeId(native: $0) }
        self.continuity = try TopoFillingContinuity(native: _c.continuity)
        self.degree = _c.degree
        self.pointCountOnCurve = _c.point_count_on_curve
        self.iterationCount = _c.iteration_count
        self.anisotropic = (_c.anisotropic != 0)
        self.tolerance2d = _c.tolerance_2d
        self.tolerance3d = _c.tolerance_3d
        self.angularTolerance = _c.angular_tolerance
        self.curvatureTolerance = _c.curvature_tolerance
        self.maxDegree = _c.max_degree
        self.maxSegments = _c.max_segments
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_filling_options_t {
        var _c = cgl_topo_filling_options_t()
        cgl_topo_filling_options_init(&_c)
        _c.edge_count = Int(truncatingIfNeeded: max(0, edges.count - 0))
        _c.edges = arena.copy(edges.map { $0.native })
        _c.continuity = continuity.native
        _c.degree = degree
        _c.point_count_on_curve = pointCountOnCurve
        _c.iteration_count = iterationCount
        _c.anisotropic = (anisotropic ? 1 : 0)
        _c.tolerance_2d = tolerance2d
        _c.tolerance_3d = tolerance3d
        _c.angular_tolerance = angularTolerance
        _c.curvature_tolerance = curvatureTolerance
        _c.max_degree = maxDegree
        _c.max_segments = maxSegments
        return _c
    }
}

/// Edge constraint for cgl_topo_make_filling_patch_tds.
public struct TopoFillingPatchEdge: Equatable {
    /// Boundary or free Edge constraint.
    public var edge: NodeId
    /// Optional support Face; use invalid NodeId for none.
    public var supportFace: NodeId
    /// C0/G1/G2 constraint.
    public var continuity: TopoFillingContinuity
    /// 0 = not a boundary, 1 = bounds the output face.
    public var isBoundary: Bool

    public init(edge: NodeId = NodeId(kind: .solid, index: 0), supportFace: NodeId = NodeId(kind: .solid, index: 0), continuity: TopoFillingContinuity = .c0, isBoundary: Bool = false) {
        self.edge = edge
        self.supportFace = supportFace
        self.continuity = continuity
        self.isBoundary = isBoundary
    }

    internal init(native _c: cgl_topo_filling_patch_edge_t) throws {
        self.edge = try NodeId(native: _c.edge)
        self.supportFace = try NodeId(native: _c.support_face)
        self.continuity = try TopoFillingContinuity(native: _c.continuity)
        self.isBoundary = (_c.is_boundary != 0)
    }

    internal var native: cgl_topo_filling_patch_edge_t {
        var _c = cgl_topo_filling_patch_edge_t()
        _c.edge = edge.native
        _c.support_face = supportFace.native
        _c.continuity = continuity.native
        _c.is_boundary = (isBoundary ? 1 : 0)
        return _c
    }
}

/// Configuration for cgl_topo_make_filling_patch_tds.
public struct TopoFillingPatchOptions: Equatable {
    /// Edge constraints.
    public var edges: [TopoFillingPatchEdge]
    /// Optional point constraints.
    public var points: [Point3]
    /// Number of entries in points.
    public var pointCount: Int
    /// Energy criterion degree. Default 3.
    public var degree: Int32
    /// Discretisation points per curve. Default 15.
    public var pointCountOnCurve: Int32
    /// Solver iterations. Default 2.
    public var iterationCount: Int32
    /// Improve elongated surface handling. Default false.
    public var anisotropic: Bool
    /// 2D constraint tolerance. Default 1.0e-5.
    public var tolerance2d: Double
    /// 3D constraint tolerance. Default 1.0e-4.
    public var tolerance3d: Double
    /// Angular constraint tolerance. Default 1.0e-2.
    public var angularTolerance: Double
    /// Curvature constraint tolerance. Default 1.0e-1.
    public var curvatureTolerance: Double
    /// Maximum approximation degree. Default 8.
    public var maxDegree: Int32
    /// Maximum approximation segments. Default 9.
    public var maxSegments: Int32

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_filling_patch_options_t()
        cgl_topo_filling_patch_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(edges: [TopoFillingPatchEdge], points: [Point3], pointCount: Int, degree: Int32, pointCountOnCurve: Int32, iterationCount: Int32, anisotropic: Bool, tolerance2d: Double, tolerance3d: Double, angularTolerance: Double, curvatureTolerance: Double, maxDegree: Int32, maxSegments: Int32) {
        self.edges = edges
        self.points = points
        self.pointCount = pointCount
        self.degree = degree
        self.pointCountOnCurve = pointCountOnCurve
        self.iterationCount = iterationCount
        self.anisotropic = anisotropic
        self.tolerance2d = tolerance2d
        self.tolerance3d = tolerance3d
        self.angularTolerance = angularTolerance
        self.curvatureTolerance = curvatureTolerance
        self.maxDegree = maxDegree
        self.maxSegments = maxSegments
    }

    internal init(native _c: cgl_topo_filling_patch_options_t) throws {
        self.edges = try cglArray(_c.edges, count: Int(_c.edge_count)).map { try TopoFillingPatchEdge(native: $0) }
        self.points = cglArray(_c.points, count: Int(_c.point_count)).map { Point3(native: $0) }
        self.pointCount = _c.point_count
        self.degree = _c.degree
        self.pointCountOnCurve = _c.point_count_on_curve
        self.iterationCount = _c.iteration_count
        self.anisotropic = (_c.anisotropic != 0)
        self.tolerance2d = _c.tolerance_2d
        self.tolerance3d = _c.tolerance_3d
        self.angularTolerance = _c.angular_tolerance
        self.curvatureTolerance = _c.curvature_tolerance
        self.maxDegree = _c.max_degree
        self.maxSegments = _c.max_segments
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_filling_patch_options_t {
        var _c = cgl_topo_filling_patch_options_t()
        cgl_topo_filling_patch_options_init(&_c)
        _c.edge_count = Int(truncatingIfNeeded: max(0, edges.count - 0))
        _c.edges = arena.copy(edges.map { $0.native })
        _c.points = arena.copy(points.map { $0.native })
        _c.point_count = pointCount
        _c.degree = degree
        _c.point_count_on_curve = pointCountOnCurve
        _c.iteration_count = iterationCount
        _c.anisotropic = (anisotropic ? 1 : 0)
        _c.tolerance_2d = tolerance2d
        _c.tolerance_3d = tolerance3d
        _c.angular_tolerance = angularTolerance
        _c.curvature_tolerance = curvatureTolerance
        _c.max_degree = maxDegree
        _c.max_segments = maxSegments
        arena.expect(points.isEmpty || Int(_c.point_count) * 1 + 0 <= points.count, "points: count exceeds the array length")
        return _c
    }
}

/// Options for cgl_topo_fuse_edges.
public struct TopoFuseEdgesOptions: Equatable {
    /// Positive finite support and concatenation tolerance in model units. Default 1e-7.
    public var tolerance: Double
    /// Fuse tangent-continuous spline segments into one spline. Default true.
    public var concatBsplines: Bool
    /// Audit the graph structure after each committed fusion. Default true.
    public var validateResult: Bool
    /// Edge IDs.
    public var includeEdges: [NodeId]
    /// Number of entries in include_edges.
    public var includeEdgeCount: Int
    /// Edge IDs.
    public var avoidEdges: [NodeId]
    /// Number of entries in avoid_edges.
    public var avoidEdgeCount: Int

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_fuse_edges_options_t()
        cgl_topo_fuse_edges_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(tolerance: Double, concatBsplines: Bool, validateResult: Bool, includeEdges: [NodeId], includeEdgeCount: Int, avoidEdges: [NodeId], avoidEdgeCount: Int) {
        self.tolerance = tolerance
        self.concatBsplines = concatBsplines
        self.validateResult = validateResult
        self.includeEdges = includeEdges
        self.includeEdgeCount = includeEdgeCount
        self.avoidEdges = avoidEdges
        self.avoidEdgeCount = avoidEdgeCount
    }

    internal init(native _c: cgl_topo_fuse_edges_options_t) throws {
        self.tolerance = _c.tolerance
        self.concatBsplines = (_c.concat_bsplines != 0)
        self.validateResult = (_c.validate_result != 0)
        self.includeEdges = try cglArray(_c.include_edges, count: Int(_c.include_edge_count)).map { try NodeId(native: $0) }
        self.includeEdgeCount = _c.include_edge_count
        self.avoidEdges = try cglArray(_c.avoid_edges, count: Int(_c.avoid_edge_count)).map { try NodeId(native: $0) }
        self.avoidEdgeCount = _c.avoid_edge_count
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_fuse_edges_options_t {
        var _c = cgl_topo_fuse_edges_options_t()
        cgl_topo_fuse_edges_options_init(&_c)
        _c.tolerance = tolerance
        _c.concat_bsplines = (concatBsplines ? 1 : 0)
        _c.validate_result = (validateResult ? 1 : 0)
        _c.include_edges = arena.copy(includeEdges.map { $0.native })
        _c.include_edge_count = includeEdgeCount
        _c.avoid_edges = arena.copy(avoidEdges.map { $0.native })
        _c.avoid_edge_count = avoidEdgeCount
        arena.expect(includeEdges.isEmpty || Int(_c.include_edge_count) * 1 + 0 <= includeEdges.count, "includeEdges: count exceeds the array length")
        arena.expect(avoidEdges.isEmpty || Int(_c.avoid_edge_count) * 1 + 0 <= avoidEdges.count, "avoidEdges: count exceeds the array length")
        return _c
    }
}

/// Report of one cgl_topo_fuse_edges call. Counts describe the run; the lists are read with the copy functions below until the next fusion call.
public struct TopoFuseEdgesResult: Equatable {
    /// 0 when a chain edit was refused part-way; the graph can keep that partial edit.
    public var isDone: Bool
    /// Edge chains found by topology.
    public var topologyCandidates: Int32
    /// Chains that also share one geometric support.
    public var geometryCandidates: Int32
    /// Padding; 0.
    public var reserved: Int32
    /// Layer attributes left unassigned on merged edges.
    public var attributeConflicts: UInt64
    /// Edges created, one per fused chain.
    public var fusedEdgeCount: UInt64
    /// Chains left unchanged.
    public var rejectedChainCount: UInt64
    /// Issues found after a fusion was committed.
    public var postCommitFailureCount: UInt64

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_fuse_edges_result_t()
        cgl_topo_fuse_edges_result_init(&_c)
        self.init(native: _c)
    }

    public init(isDone: Bool, topologyCandidates: Int32, geometryCandidates: Int32, reserved: Int32, attributeConflicts: UInt64, fusedEdgeCount: UInt64, rejectedChainCount: UInt64, postCommitFailureCount: UInt64) {
        self.isDone = isDone
        self.topologyCandidates = topologyCandidates
        self.geometryCandidates = geometryCandidates
        self.reserved = reserved
        self.attributeConflicts = attributeConflicts
        self.fusedEdgeCount = fusedEdgeCount
        self.rejectedChainCount = rejectedChainCount
        self.postCommitFailureCount = postCommitFailureCount
    }

    internal init(native _c: cgl_topo_fuse_edges_result_t) {
        self.isDone = (_c.is_done != 0)
        self.topologyCandidates = _c.topology_candidates
        self.geometryCandidates = _c.geometry_candidates
        self.reserved = _c.reserved
        self.attributeConflicts = _c.attribute_conflicts
        self.fusedEdgeCount = _c.fused_edge_count
        self.rejectedChainCount = _c.rejected_chain_count
        self.postCommitFailureCount = _c.post_commit_failure_count
    }

    internal var native: cgl_topo_fuse_edges_result_t {
        var _c = cgl_topo_fuse_edges_result_t()
        cgl_topo_fuse_edges_result_init(&_c)
        _c.is_done = (isDone ? 1 : 0)
        _c.topology_candidates = topologyCandidates
        _c.geometry_candidates = geometryCandidates
        _c.reserved = reserved
        _c.attribute_conflicts = attributeConflicts
        _c.fused_edge_count = fusedEdgeCount
        _c.rejected_chain_count = rejectedChainCount
        _c.post_commit_failure_count = postCommitFailureCount
        return _c
    }
}

/// One post-commit issue. Unversioned; layout follows cgl_topo_fuse_edges_result_t.
public struct TopoFusePostCommitFailure: Equatable {
    /// Fused edge the issue belongs to.
    public var edge: NodeId
    /// Kind of issue.
    public var issue: TopoFusePostCommitIssue

    public init(edge: NodeId = NodeId(kind: .solid, index: 0), issue: TopoFusePostCommitIssue = .sameParameter) {
        self.edge = edge
        self.issue = issue
    }

    internal init(native _c: cgl_topo_fuse_post_commit_failure_t) throws {
        self.edge = try NodeId(native: _c.edge)
        self.issue = try TopoFusePostCommitIssue(native: _c.issue)
    }

    internal var native: cgl_topo_fuse_post_commit_failure_t {
        var _c = cgl_topo_fuse_post_commit_failure_t()
        _c.edge = edge.native
        _c.issue = issue.native
        return _c
    }
}

/// One rejected chain. Unversioned; layout follows cgl_topo_fuse_edges_result_t. Node IDs name entities at fusion time.
public struct TopoFuseRejectedChain: Equatable {
    /// Why the chain stayed unfused.
    public var reason: TopoFuseRejectionReason
    /// Edges in the chain; read with cgl_topo_fuse_edges_chain_edges.
    public var edgeCount: UInt32
    /// Faces using the chain.
    public var faceCount: UInt32
    /// Padding; 0.
    public var reserved: UInt32
    /// First edge of the chain, or invalid when empty.
    public var firstEdge: NodeId

    public init(reason: TopoFuseRejectionReason = .filtered, edgeCount: UInt32 = 0, faceCount: UInt32 = 0, reserved: UInt32 = 0, firstEdge: NodeId = NodeId(kind: .solid, index: 0)) {
        self.reason = reason
        self.edgeCount = edgeCount
        self.faceCount = faceCount
        self.reserved = reserved
        self.firstEdge = firstEdge
    }

    internal init(native _c: cgl_topo_fuse_rejected_chain_t) throws {
        self.reason = try TopoFuseRejectionReason(native: _c.reason)
        self.edgeCount = _c.edge_count
        self.faceCount = _c.face_count
        self.reserved = _c.reserved
        self.firstEdge = try NodeId(native: _c.first_edge)
    }

    internal var native: cgl_topo_fuse_rejected_chain_t {
        var _c = cgl_topo_fuse_rejected_chain_t()
        _c.reason = reason.native
        _c.edge_count = edgeCount
        _c.face_count = faceCount
        _c.reserved = reserved
        _c.first_edge = firstEdge.native
        return _c
    }
}

/// Configuration for cgl_topo_make_hlr_projection_tds.
public struct TopoHlrOptions: Equatable {
    /// Shape root to project.
    public var root: NodeId
    /// Camera-like projection frame.
    public var projectionFrame: Axis3Placement
    /// Perspective focus distance in model units; <= 0 selects parallel projection.
    public var focus: Double
    /// Include hidden categories. Default true.
    public var includeHidden: Bool
    /// Include smooth and seam categories. Default true.
    public var includeSmooth: Bool
    /// Include outline categories. Default true.
    public var includeOutline: Bool
    /// HLR algorithm. Default CGL_TOPO_HLR_MODE_BREP.
    public var mode: TopoHlrMode

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_hlr_options_t()
        cgl_topo_hlr_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(root: NodeId, projectionFrame: Axis3Placement, focus: Double, includeHidden: Bool, includeSmooth: Bool, includeOutline: Bool, mode: TopoHlrMode) {
        self.root = root
        self.projectionFrame = projectionFrame
        self.focus = focus
        self.includeHidden = includeHidden
        self.includeSmooth = includeSmooth
        self.includeOutline = includeOutline
        self.mode = mode
    }

    internal init(native _c: cgl_topo_hlr_options_t) throws {
        self.root = try NodeId(native: _c.root)
        self.projectionFrame = Axis3Placement(native: _c.projection_frame)
        self.focus = _c.focus
        self.includeHidden = (_c.include_hidden != 0)
        self.includeSmooth = (_c.include_smooth != 0)
        self.includeOutline = (_c.include_outline != 0)
        self.mode = try TopoHlrMode(native: _c.mode)
    }

    internal var native: cgl_topo_hlr_options_t {
        var _c = cgl_topo_hlr_options_t()
        cgl_topo_hlr_options_init(&_c)
        _c.root = root.native
        _c.projection_frame = projectionFrame.native
        _c.focus = focus
        _c.include_hidden = (includeHidden ? 1 : 0)
        _c.include_smooth = (includeSmooth ? 1 : 0)
        _c.include_outline = (includeOutline ? 1 : 0)
        _c.mode = mode.native
        return _c
    }
}

/// Result roots produced by cgl_topo_make_hlr_projection_tds.
public struct TopoHlrResult {
    public var graph: Graph?
    /// Visible hard/sharp edge compound root.
    public var visibleSharp: NodeId
    /// Visible smooth tangent edge compound root.
    public var visibleSmooth: NodeId
    /// Visible seam edge compound root.
    public var visibleSeam: NodeId
    /// Visible outline edge compound root.
    public var visibleOutline: NodeId
    /// Hidden hard/sharp edge compound root.
    public var hiddenSharp: NodeId
    /// Hidden smooth tangent edge compound root.
    public var hiddenSmooth: NodeId
    /// Hidden seam edge compound root.
    public var hiddenSeam: NodeId
    /// Hidden outline edge compound root.
    public var hiddenOutline: NodeId

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_hlr_result_t()
        cgl_topo_hlr_result_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(graph: Graph?, visibleSharp: NodeId, visibleSmooth: NodeId, visibleSeam: NodeId, visibleOutline: NodeId, hiddenSharp: NodeId, hiddenSmooth: NodeId, hiddenSeam: NodeId, hiddenOutline: NodeId) {
        self.graph = graph
        self.visibleSharp = visibleSharp
        self.visibleSmooth = visibleSmooth
        self.visibleSeam = visibleSeam
        self.visibleOutline = visibleOutline
        self.hiddenSharp = hiddenSharp
        self.hiddenSmooth = hiddenSmooth
        self.hiddenSeam = hiddenSeam
        self.hiddenOutline = hiddenOutline
    }

    internal init(native _c: cgl_topo_hlr_result_t) throws {
        self.graph = _c.graph.map { Graph(adopting: $0) }
        self.visibleSharp = try NodeId(native: _c.visible_sharp)
        self.visibleSmooth = try NodeId(native: _c.visible_smooth)
        self.visibleSeam = try NodeId(native: _c.visible_seam)
        self.visibleOutline = try NodeId(native: _c.visible_outline)
        self.hiddenSharp = try NodeId(native: _c.hidden_sharp)
        self.hiddenSmooth = try NodeId(native: _c.hidden_smooth)
        self.hiddenSeam = try NodeId(native: _c.hidden_seam)
        self.hiddenOutline = try NodeId(native: _c.hidden_outline)
    }
}

/// Configuration for cgl_topo_hlr_spans.
public struct TopoHlrSpanOptions: Equatable {
    /// Active node whose edges and faces are used.
    public var root: NodeId
    /// Direction from the model to the observer; nonzero. Default +Z.
    public var towardsObserver: Direction3
    /// Depth tolerance in model units; finite and positive. Default 1.0e-7.
    public var linearTolerance: Double
    /// Omit internal edges between faces on the same surface. Default false.
    public var ignoreSameDomain: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_hlr_span_options_t()
        cgl_topo_hlr_span_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(root: NodeId, towardsObserver: Direction3, linearTolerance: Double, ignoreSameDomain: Bool) {
        self.root = root
        self.towardsObserver = towardsObserver
        self.linearTolerance = linearTolerance
        self.ignoreSameDomain = ignoreSameDomain
    }

    internal init(native _c: cgl_topo_hlr_span_options_t) throws {
        self.root = try NodeId(native: _c.root)
        self.towardsObserver = Direction3(native: _c.towards_observer)
        self.linearTolerance = _c.linear_tolerance
        self.ignoreSameDomain = (_c.ignore_same_domain != 0)
    }

    internal var native: cgl_topo_hlr_span_options_t {
        var _c = cgl_topo_hlr_span_options_t()
        cgl_topo_hlr_span_options_init(&_c)
        _c.root = root.native
        _c.towards_observer = towardsObserver.native
        _c.linear_tolerance = linearTolerance
        _c.ignore_same_domain = (ignoreSameDomain ? 1 : 0)
        return _c
    }
}

/// One parameter interval of a source edge with a single visibility.
public struct TopoHlrSpan: Equatable {
    /// Edge definition the span belongs to.
    public var edge: NodeId
    /// Maps the edge definition frame to the root frame.
    public var placement: Transform3
    /// First parameter on the edge curve; less than last.
    public var first: Double
    /// Last parameter on the edge curve.
    public var last: Double
    /// Visibility between first and last.
    public var visibility: TopoHlrVisibility

    public init(edge: NodeId = NodeId(kind: .solid, index: 0), placement: Transform3 = Transform3(m: [Double](repeating: 0, count: 12)), first: Double = 0, last: Double = 0, visibility: TopoHlrVisibility = .visible) {
        self.edge = edge
        self.placement = placement
        self.first = first
        self.last = last
        self.visibility = visibility
    }

    internal init(native _c: cgl_topo_hlr_span_t) throws {
        self.edge = try NodeId(native: _c.edge)
        self.placement = Transform3(native: _c.placement)
        self.first = _c.first
        self.last = _c.last
        self.visibility = try TopoHlrVisibility(native: _c.visibility)
    }

    internal var native: cgl_topo_hlr_span_t {
        var _c = cgl_topo_hlr_span_t()
        _c.edge = edge.native
        _c.placement = placement.native
        _c.first = first
        _c.last = last
        _c.visibility = visibility.native
        return _c
    }
}

/// Info for cgl_topo_make_compound.
public struct TopoMakeCompoundInfo: Equatable {
    /// Ordered span of (child, orientation) pairs.
    public var children: [OrientedNode]

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_make_compound_info_t()
        cgl_topo_make_compound_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(children: [OrientedNode]) {
        self.children = children
    }

    internal init(native _c: cgl_topo_make_compound_info_t) throws {
        self.children = try cglArray(_c.children, count: Int(_c.child_count)).map { try OrientedNode(native: $0) }
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_make_compound_info_t {
        var _c = cgl_topo_make_compound_info_t()
        cgl_topo_make_compound_info_init(&_c)
        _c.child_count = Int(truncatingIfNeeded: max(0, children.count - 0))
        _c.children = arena.copy(children.map { $0.native })
        return _c
    }
}

/// Info for cgl_topo_make_compsolid.
public struct TopoMakeCompsolidInfo: Equatable {
    /// Ordered span of (solid, orientation) pairs.
    public var solids: [OrientedNode]

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_make_compsolid_info_t()
        cgl_topo_make_compsolid_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(solids: [OrientedNode]) {
        self.solids = solids
    }

    internal init(native _c: cgl_topo_make_compsolid_info_t) throws {
        self.solids = try cglArray(_c.solids, count: Int(_c.solid_count)).map { try OrientedNode(native: $0) }
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_make_compsolid_info_t {
        var _c = cgl_topo_make_compsolid_info_t()
        cgl_topo_make_compsolid_info_init(&_c)
        _c.solid_count = Int(truncatingIfNeeded: max(0, solids.count - 0))
        _c.solids = arena.copy(solids.map { $0.native })
        return _c
    }
}

/// Info for cgl_topo_make_edge.
public struct TopoMakeEdgeInfo: Equatable {
    /// Start vertex node ID.
    public var startVertex: NodeId
    /// End vertex node ID.
    public var endVertex: NodeId
    /// Graph-local 3D-curve ID. Use CGL_CURVE_ID_INVALID for degenerate edge.
    public var curve: CurveId
    /// First parameter on curve. Default 0.0.
    public var first: Double
    /// Last parameter on curve; at least first. Default 0.0.
    public var last: Double
    /// Edge tolerance in model units; non-negative. Default 0.0.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_make_edge_info_t()
        cgl_topo_make_edge_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(startVertex: NodeId, endVertex: NodeId, curve: CurveId, first: Double, last: Double, tolerance: Double) {
        self.startVertex = startVertex
        self.endVertex = endVertex
        self.curve = curve
        self.first = first
        self.last = last
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_topo_make_edge_info_t) throws {
        self.startVertex = try NodeId(native: _c.start_vertex)
        self.endVertex = try NodeId(native: _c.end_vertex)
        self.curve = CurveId(native: _c.curve)
        self.first = _c.first
        self.last = _c.last
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_topo_make_edge_info_t {
        var _c = cgl_topo_make_edge_info_t()
        cgl_topo_make_edge_info_init(&_c)
        _c.start_vertex = startVertex.native
        _c.end_vertex = endVertex.native
        _c.curve = curve.native
        _c.first = first
        _c.last = last
        _c.tolerance = tolerance
        return _c
    }
}

/// Options for cgl_topo_make_face_from_wires_auto.
public struct TopoMakeFaceFromWiresAutoOptions: Equatable {
    /// Graph-local surface ID. Must be valid (not CGL_SURFACE_ID_INVALID ).
    public var surface: SurfaceId
    /// Candidate boundary wires.
    public var wires: [NodeId]

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_make_face_from_wires_auto_options_t()
        cgl_topo_make_face_from_wires_auto_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(surface: SurfaceId, wires: [NodeId]) {
        self.surface = surface
        self.wires = wires
    }

    internal init(native _c: cgl_topo_make_face_from_wires_auto_options_t) throws {
        self.surface = SurfaceId(native: _c.surface)
        self.wires = try cglArray(_c.wires, count: Int(_c.wire_count)).map { try NodeId(native: $0) }
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_make_face_from_wires_auto_options_t {
        var _c = cgl_topo_make_face_from_wires_auto_options_t()
        cgl_topo_make_face_from_wires_auto_options_init(&_c)
        _c.wire_count = Int(truncatingIfNeeded: max(0, wires.count - 0))
        _c.surface = surface.native
        _c.wires = arena.copy(wires.map { $0.native })
        return _c
    }
}

/// Info for cgl_topo_make_face.
public struct TopoMakeFaceInfo: Equatable {
    /// Graph-local surface ID. Must be valid (not CGL_SURFACE_ID_INVALID ).
    public var surface: SurfaceId
    /// Outer wire node ID, or CGL_NODE_ID_INVALID.
    public var outerWire: NodeId
    /// Optional span of inner wire NodeIds.
    public var innerWires: [NodeId]
    /// Number of entries in inner_wires.
    public var innerWireCount: Int

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_make_face_info_t()
        cgl_topo_make_face_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(surface: SurfaceId, outerWire: NodeId, innerWires: [NodeId], innerWireCount: Int) {
        self.surface = surface
        self.outerWire = outerWire
        self.innerWires = innerWires
        self.innerWireCount = innerWireCount
    }

    internal init(native _c: cgl_topo_make_face_info_t) throws {
        self.surface = SurfaceId(native: _c.surface)
        self.outerWire = try NodeId(native: _c.outer_wire)
        self.innerWires = try cglArray(_c.inner_wires, count: Int(_c.inner_wire_count)).map { try NodeId(native: $0) }
        self.innerWireCount = _c.inner_wire_count
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_make_face_info_t {
        var _c = cgl_topo_make_face_info_t()
        cgl_topo_make_face_info_init(&_c)
        _c.surface = surface.native
        _c.outer_wire = outerWire.native
        _c.inner_wires = arena.copy(innerWires.map { $0.native })
        _c.inner_wire_count = innerWireCount
        arena.expect(innerWires.isEmpty || Int(_c.inner_wire_count) * 1 + 0 <= innerWires.count, "innerWires: count exceeds the array length")
        return _c
    }
}

/// Info for cgl_topo_make_product.
public struct TopoMakeProductInfo: Equatable {
    /// Topology root node, or CGL_NODE_ID_INVALID for an empty product.
    public var root: NodeId
    /// Placement of the root, or identity.
    public var placement: Transform3

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_make_product_info_t()
        cgl_topo_make_product_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(root: NodeId, placement: Transform3) {
        self.root = root
        self.placement = placement
    }

    internal init(native _c: cgl_topo_make_product_info_t) throws {
        self.root = try NodeId(native: _c.root)
        self.placement = Transform3(native: _c.placement)
    }

    internal var native: cgl_topo_make_product_info_t {
        var _c = cgl_topo_make_product_info_t()
        cgl_topo_make_product_info_init(&_c)
        _c.root = root.native
        _c.placement = placement.native
        return _c
    }
}

/// Info for cgl_topo_make_shell.
public struct TopoMakeShellInfo: Equatable {
    /// Ordered span of (face, orientation) pairs.
    public var faces: [OrientedNode]
    /// Ignored; query closure with cgl_topo_shell_is_closed.
    public var isClosed: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_make_shell_info_t()
        cgl_topo_make_shell_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(faces: [OrientedNode], isClosed: Bool) {
        self.faces = faces
        self.isClosed = isClosed
    }

    internal init(native _c: cgl_topo_make_shell_info_t) throws {
        self.faces = try cglArray(_c.faces, count: Int(_c.face_count)).map { try OrientedNode(native: $0) }
        self.isClosed = (_c.is_closed != 0)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_make_shell_info_t {
        var _c = cgl_topo_make_shell_info_t()
        cgl_topo_make_shell_info_init(&_c)
        _c.face_count = Int(truncatingIfNeeded: max(0, faces.count - 0))
        _c.faces = arena.copy(faces.map { $0.native })
        _c.is_closed = (isClosed ? 1 : 0)
        return _c
    }
}

/// Info for cgl_topo_make_solid.
public struct TopoMakeSolidInfo: Equatable {
    /// Ordered span of (shell, orientation) pairs.
    public var shells: [OrientedNode]

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_make_solid_info_t()
        cgl_topo_make_solid_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(shells: [OrientedNode]) {
        self.shells = shells
    }

    internal init(native _c: cgl_topo_make_solid_info_t) throws {
        self.shells = try cglArray(_c.shells, count: Int(_c.shell_count)).map { try OrientedNode(native: $0) }
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_make_solid_info_t {
        var _c = cgl_topo_make_solid_info_t()
        cgl_topo_make_solid_info_init(&_c)
        _c.shell_count = Int(truncatingIfNeeded: max(0, shells.count - 0))
        _c.shells = arena.copy(shells.map { $0.native })
        return _c
    }
}

/// Info for cgl_topo_make_vertex.
public struct TopoMakeVertexInfo: Equatable {
    /// Point position in model units.
    public var point: Point3
    /// Vertex tolerance in model units; non-negative. Default 0.0.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_make_vertex_info_t()
        cgl_topo_make_vertex_info_init(&_c)
        self.init(native: _c)
    }

    public init(point: Point3, tolerance: Double) {
        self.point = point
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_topo_make_vertex_info_t) {
        self.point = Point3(native: _c.point)
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_topo_make_vertex_info_t {
        var _c = cgl_topo_make_vertex_info_t()
        cgl_topo_make_vertex_info_init(&_c)
        _c.point = point.native
        _c.tolerance = tolerance
        return _c
    }
}

/// Info for cgl_topo_make_wire.
public struct TopoMakeWireInfo: Equatable {
    /// Ordered span of (edge, orientation) pairs.
    public var edges: [OrientedNode]

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_make_wire_info_t()
        cgl_topo_make_wire_info_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(edges: [OrientedNode]) {
        self.edges = edges
    }

    internal init(native _c: cgl_topo_make_wire_info_t) throws {
        self.edges = try cglArray(_c.edges, count: Int(_c.edge_count)).map { try OrientedNode(native: $0) }
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_make_wire_info_t {
        var _c = cgl_topo_make_wire_info_t()
        cgl_topo_make_wire_info_init(&_c)
        _c.edge_count = Int(truncatingIfNeeded: max(0, edges.count - 0))
        _c.edges = arena.copy(edges.map { $0.native })
        return _c
    }
}

/// Configuration for cgl_topo_make_offset_features_tds.
public struct TopoOffsetFeaturesOptions: Equatable {
    /// Shape root to offset.
    public var root: NodeId
    /// Feature topology selections.
    public var selections: [NodeId]
    /// Offset for unselected faces, in model units. Default 0.0.
    public var baseOffset: Double
    /// Offset for selected faces, in model units. Default 1.0.
    public var selectionOffset: Double
    /// Construction tolerance in model units. Default 1.0e-3.
    public var tolerance: Double
    /// Edge join style. Default CGL_OFFSET_JOIN_ARC.
    public var join: OffsetJoinType
    /// Intersect generated parallels. Default false.
    public var intersection: Bool
    /// Request self-intersection handling. Default false.
    public var selfIntersection: Bool
    /// Remove internal result edges. Default false.
    public var removeInternalEdges: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_offset_features_options_t()
        cgl_topo_offset_features_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(root: NodeId, selections: [NodeId], baseOffset: Double, selectionOffset: Double, tolerance: Double, join: OffsetJoinType, intersection: Bool, selfIntersection: Bool, removeInternalEdges: Bool) {
        self.root = root
        self.selections = selections
        self.baseOffset = baseOffset
        self.selectionOffset = selectionOffset
        self.tolerance = tolerance
        self.join = join
        self.intersection = intersection
        self.selfIntersection = selfIntersection
        self.removeInternalEdges = removeInternalEdges
    }

    internal init(native _c: cgl_topo_offset_features_options_t) throws {
        self.root = try NodeId(native: _c.root)
        self.selections = try cglArray(_c.selections, count: Int(_c.selection_count)).map { try NodeId(native: $0) }
        self.baseOffset = _c.base_offset
        self.selectionOffset = _c.selection_offset
        self.tolerance = _c.tolerance
        self.join = try OffsetJoinType(native: _c.join)
        self.intersection = (_c.intersection != 0)
        self.selfIntersection = (_c.self_intersection != 0)
        self.removeInternalEdges = (_c.remove_internal_edges != 0)
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_offset_features_options_t {
        var _c = cgl_topo_offset_features_options_t()
        cgl_topo_offset_features_options_init(&_c)
        _c.selection_count = Int(truncatingIfNeeded: max(0, selections.count - 0))
        _c.root = root.native
        _c.selections = arena.copy(selections.map { $0.native })
        _c.base_offset = baseOffset
        _c.selection_offset = selectionOffset
        _c.tolerance = tolerance
        _c.join = join.native
        _c.intersection = (intersection ? 1 : 0)
        _c.self_intersection = (selfIntersection ? 1 : 0)
        _c.remove_internal_edges = (removeInternalEdges ? 1 : 0)
        return _c
    }
}

/// One result row of cgl_topo_pair_distances.
public struct TopoPairDistanceRow: Equatable {
    /// Outcome of this request.
    public var status: Status
    /// True when a closest pair was found.
    public var hasDistance: Bool
    /// Completion quality.
    public var completion: TopoDistanceCompletion
    /// True when a common volume was proved.
    public var hasSolidIntersection: Bool
    /// Minimum distance in model units.
    public var distance: Double
    /// Best support on the first side.
    public var first: TopoDistanceSupport
    /// Best support on the second side.
    public var second: TopoDistanceSupport
    /// Pairs within the solution tolerance.
    public var solutionCount: UInt64
    /// Pairs evaluated by the distance algorithm.
    public var processedCount: UInt64
    /// Pairs rejected by bounding box.
    public var rejectedCount: UInt64
    /// Pairs skipped (missing geometry etc.).
    public var skippedCount: UInt64
    /// Skipped pairs with unbounded domain.
    public var unboundedRejectedCount: UInt64
    /// Failed distance-algorithm attempts.
    public var kernelFailedCount: UInt64
    /// Undecided solid containment checks.
    public var containmentIndeterminateCount: UInt64
    public var slotFailed: Bool
    /// Padding; 0.
    public var reserved: Int32

    public init(status: Status = .ok, hasDistance: Bool = false, completion: TopoDistanceCompletion = .complete, hasSolidIntersection: Bool = false, distance: Double = 0, first: TopoDistanceSupport = TopoDistanceSupport(point: Point3(x: 0, y: 0, z: 0), node: NodeId(kind: .solid, index: 0), kind: .vertex, source: .exact, parameter: 0, u: 0, v: 0, hasParameter: false, hasUv: false, meshElement: 0, reserved: 0), second: TopoDistanceSupport = TopoDistanceSupport(point: Point3(x: 0, y: 0, z: 0), node: NodeId(kind: .solid, index: 0), kind: .vertex, source: .exact, parameter: 0, u: 0, v: 0, hasParameter: false, hasUv: false, meshElement: 0, reserved: 0), solutionCount: UInt64 = 0, processedCount: UInt64 = 0, rejectedCount: UInt64 = 0, skippedCount: UInt64 = 0, unboundedRejectedCount: UInt64 = 0, kernelFailedCount: UInt64 = 0, containmentIndeterminateCount: UInt64 = 0, slotFailed: Bool = false, reserved: Int32 = 0) {
        self.status = status
        self.hasDistance = hasDistance
        self.completion = completion
        self.hasSolidIntersection = hasSolidIntersection
        self.distance = distance
        self.first = first
        self.second = second
        self.solutionCount = solutionCount
        self.processedCount = processedCount
        self.rejectedCount = rejectedCount
        self.skippedCount = skippedCount
        self.unboundedRejectedCount = unboundedRejectedCount
        self.kernelFailedCount = kernelFailedCount
        self.containmentIndeterminateCount = containmentIndeterminateCount
        self.slotFailed = slotFailed
        self.reserved = reserved
    }

    internal init(native _c: cgl_topo_pair_distance_row_t) throws {
        self.status = try Status(native: _c.status)
        self.hasDistance = (_c.has_distance != 0)
        self.completion = try TopoDistanceCompletion(native: _c.completion)
        self.hasSolidIntersection = (_c.has_solid_intersection != 0)
        self.distance = _c.distance
        self.first = try TopoDistanceSupport(native: _c.first)
        self.second = try TopoDistanceSupport(native: _c.second)
        self.solutionCount = _c.solution_count
        self.processedCount = _c.processed_count
        self.rejectedCount = _c.rejected_count
        self.skippedCount = _c.skipped_count
        self.unboundedRejectedCount = _c.unbounded_rejected_count
        self.kernelFailedCount = _c.kernel_failed_count
        self.containmentIndeterminateCount = _c.containment_indeterminate_count
        self.slotFailed = (_c.slot_failed != 0)
        self.reserved = _c.reserved
    }

    internal var native: cgl_topo_pair_distance_row_t {
        var _c = cgl_topo_pair_distance_row_t()
        _c.status = status.native
        _c.has_distance = (hasDistance ? 1 : 0)
        _c.completion = completion.native
        _c.has_solid_intersection = (hasSolidIntersection ? 1 : 0)
        _c.distance = distance
        _c.first = first.native
        _c.second = second.native
        _c.solution_count = solutionCount
        _c.processed_count = processedCount
        _c.rejected_count = rejectedCount
        _c.skipped_count = skippedCount
        _c.unbounded_rejected_count = unboundedRejectedCount
        _c.kernel_failed_count = kernelFailedCount
        _c.containment_indeterminate_count = containmentIndeterminateCount
        _c.slot_failed = (slotFailed ? 1 : 0)
        _c.reserved = reserved
        return _c
    }
}

/// One result row of cgl_topo_point_distances.
public struct TopoPointDistanceRow: Equatable {
    /// Outcome of this point.
    public var status: Status
    /// True when a closest support was found.
    public var hasDistance: Bool
    /// Completion quality.
    public var completion: TopoDistanceCompletion
    public var slotFailed: Bool
    /// Minimum distance in model units.
    public var distance: Double
    /// Best support on the queried node.
    public var support: TopoDistanceSupport
    /// Supports within the solution tolerance.
    public var solutionCount: UInt64
    /// Supports evaluated by the distance algorithm.
    public var processedCount: UInt64
    /// Supports rejected by bounding box.
    public var rejectedCount: UInt64
    /// Supports skipped (missing geometry etc.).
    public var skippedCount: UInt64
    /// Skipped supports with unbounded domain.
    public var unboundedRejectedCount: UInt64
    /// Failed distance-algorithm attempts.
    public var kernelFailedCount: UInt64

    public init(status: Status = .ok, hasDistance: Bool = false, completion: TopoDistanceCompletion = .complete, slotFailed: Bool = false, distance: Double = 0, support: TopoDistanceSupport = TopoDistanceSupport(point: Point3(x: 0, y: 0, z: 0), node: NodeId(kind: .solid, index: 0), kind: .vertex, source: .exact, parameter: 0, u: 0, v: 0, hasParameter: false, hasUv: false, meshElement: 0, reserved: 0), solutionCount: UInt64 = 0, processedCount: UInt64 = 0, rejectedCount: UInt64 = 0, skippedCount: UInt64 = 0, unboundedRejectedCount: UInt64 = 0, kernelFailedCount: UInt64 = 0) {
        self.status = status
        self.hasDistance = hasDistance
        self.completion = completion
        self.slotFailed = slotFailed
        self.distance = distance
        self.support = support
        self.solutionCount = solutionCount
        self.processedCount = processedCount
        self.rejectedCount = rejectedCount
        self.skippedCount = skippedCount
        self.unboundedRejectedCount = unboundedRejectedCount
        self.kernelFailedCount = kernelFailedCount
    }

    internal init(native _c: cgl_topo_point_distance_row_t) throws {
        self.status = try Status(native: _c.status)
        self.hasDistance = (_c.has_distance != 0)
        self.completion = try TopoDistanceCompletion(native: _c.completion)
        self.slotFailed = (_c.slot_failed != 0)
        self.distance = _c.distance
        self.support = try TopoDistanceSupport(native: _c.support)
        self.solutionCount = _c.solution_count
        self.processedCount = _c.processed_count
        self.rejectedCount = _c.rejected_count
        self.skippedCount = _c.skipped_count
        self.unboundedRejectedCount = _c.unbounded_rejected_count
        self.kernelFailedCount = _c.kernel_failed_count
    }

    internal var native: cgl_topo_point_distance_row_t {
        var _c = cgl_topo_point_distance_row_t()
        _c.status = status.native
        _c.has_distance = (hasDistance ? 1 : 0)
        _c.completion = completion.native
        _c.slot_failed = (slotFailed ? 1 : 0)
        _c.distance = distance
        _c.support = support.native
        _c.solution_count = solutionCount
        _c.processed_count = processedCount
        _c.rejected_count = rejectedCount
        _c.skipped_count = skippedCount
        _c.unbounded_rejected_count = unboundedRejectedCount
        _c.kernel_failed_count = kernelFailedCount
        return _c
    }
}

/// Configuration for cgl_topo_project_on_face_tds.
public struct TopoProjectOnFaceOptions: Equatable {
    /// Edge or wire to project.
    public var source: NodeId
    /// Target Face NodeId.
    public var face: NodeId
    /// 3D approximation tolerance. Default 1.0e-4.
    public var tolerance3d: Double
    /// 2D approximation tolerance. Default 1.0e-8.
    public var tolerance2d: Double
    /// Maximum approximation degree. Default 14.
    public var maxDegree: Int32
    /// Maximum approximation segments. Default 16.
    public var maxSegments: Int32
    /// Max source-to-target distance in model units. Negative disables the limit. Default -1.0.
    public var maxDistance: Double
    /// Trim projections to face boundaries. Default true.
    public var limitToFace: Bool
    /// Build 3D projected curves. Default true.
    public var compute3d: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_project_on_face_options_t()
        cgl_topo_project_on_face_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(source: NodeId, face: NodeId, tolerance3d: Double, tolerance2d: Double, maxDegree: Int32, maxSegments: Int32, maxDistance: Double, limitToFace: Bool, compute3d: Bool) {
        self.source = source
        self.face = face
        self.tolerance3d = tolerance3d
        self.tolerance2d = tolerance2d
        self.maxDegree = maxDegree
        self.maxSegments = maxSegments
        self.maxDistance = maxDistance
        self.limitToFace = limitToFace
        self.compute3d = compute3d
    }

    internal init(native _c: cgl_topo_project_on_face_options_t) throws {
        self.source = try NodeId(native: _c.source)
        self.face = try NodeId(native: _c.face)
        self.tolerance3d = _c.tolerance_3d
        self.tolerance2d = _c.tolerance_2d
        self.maxDegree = _c.max_degree
        self.maxSegments = _c.max_segments
        self.maxDistance = _c.max_distance
        self.limitToFace = (_c.limit_to_face != 0)
        self.compute3d = (_c.compute_3d != 0)
    }

    internal var native: cgl_topo_project_on_face_options_t {
        var _c = cgl_topo_project_on_face_options_t()
        cgl_topo_project_on_face_options_init(&_c)
        _c.source = source.native
        _c.face = face.native
        _c.tolerance_3d = tolerance3d
        _c.tolerance_2d = tolerance2d
        _c.max_degree = maxDegree
        _c.max_segments = maxSegments
        _c.max_distance = maxDistance
        _c.limit_to_face = (limitToFace ? 1 : 0)
        _c.compute_3d = (compute3d ? 1 : 0)
        return _c
    }
}

/// Copied data of one reference, read by cgl_topo_ref_view.
public struct TopoRefView: Equatable {
    /// The queried reference.
    public var ref: RefId
    /// Owning parent node, or invalid when removed.
    public var parent: NodeId
    /// Referenced child definition, or invalid when removed.
    public var child: NodeId
    /// Reference kind.
    public var kind: RefKind
    /// Orientation carried by the reference.
    public var orientation: Orientation
    /// True if this kind carries a local placement.
    public var hasLocation: Bool
    /// Local placement; identity when has_location is 0.
    public var location: Transform3
    /// Authored visibility of this reference; 0 when removed.
    public var isVisible: Bool
    /// True if the reference was removed from its parent.
    public var isRemoved: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_ref_view_t()
        cgl_topo_ref_view_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(ref: RefId, parent: NodeId, child: NodeId, kind: RefKind, orientation: Orientation, hasLocation: Bool, location: Transform3, isVisible: Bool, isRemoved: Bool) {
        self.ref = ref
        self.parent = parent
        self.child = child
        self.kind = kind
        self.orientation = orientation
        self.hasLocation = hasLocation
        self.location = location
        self.isVisible = isVisible
        self.isRemoved = isRemoved
    }

    internal init(native _c: cgl_topo_ref_view_t) throws {
        self.ref = try RefId(native: _c.ref)
        self.parent = try NodeId(native: _c.parent)
        self.child = try NodeId(native: _c.child)
        self.kind = try RefKind(native: _c.kind)
        self.orientation = try Orientation(native: _c.orientation)
        self.hasLocation = (_c.has_location != 0)
        self.location = Transform3(native: _c.location)
        self.isVisible = (_c.is_visible != 0)
        self.isRemoved = (_c.is_removed != 0)
    }

    internal var native: cgl_topo_ref_view_t {
        var _c = cgl_topo_ref_view_t()
        cgl_topo_ref_view_init(&_c)
        _c.ref = ref.native
        _c.parent = parent.native
        _c.child = child.native
        _c.kind = kind.native
        _c.orientation = orientation.native
        _c.has_location = (hasLocation ? 1 : 0)
        _c.location = location.native
        _c.is_visible = (isVisible ? 1 : 0)
        _c.is_removed = (isRemoved ? 1 : 0)
        return _c
    }
}

/// One immediate semantic neighbour returned by relation traversal.
public struct TopoRelated: Equatable {
    /// Related direct node ID.
    public var node: NodeId
    /// Semantic relation to the source node.
    public var relation: RelationKind

    public init(node: NodeId = NodeId(kind: .solid, index: 0), relation: RelationKind = .boundaryEdge) {
        self.node = node
        self.relation = relation
    }

    internal init(native _c: cgl_topo_related_t) throws {
        self.node = try NodeId(native: _c.node)
        self.relation = try RelationKind(native: _c.relation)
    }

    internal var native: cgl_topo_related_t {
        var _c = cgl_topo_related_t()
        _c.node = node.native
        _c.relation = relation.native
        return _c
    }
}

/// Configuration for cgl_topo_sew.
public struct TopoSewOptions: Equatable {
    /// Edge-matching tolerance in model units. Default 1e-6.
    public var tolerance: Double
    /// Lower bound for the merge tolerance in model units; 0 = auto.
    public var minTolerance: Double
    /// Upper bound for the merge tolerance in model units; 0 = none.
    public var maxTolerance: Double
    /// True to cut edges at T-vertex intersections. Default true.
    public var cutting: Bool
    /// True to allow >2 faces per edge. Default false.
    public var nonManifoldMode: Bool
    /// Worker threads; 0 = library default thread count, 1 = serial. Default 1.
    public var maxThreads: UInt32
    /// True to run face analysis preprocessing. Default true.
    public var faceAnalysis: Bool
    /// True to include edges with 0 adjacent faces. Default false.
    public var floatingEdgesMode: Bool
    /// 1 = pair tolerance is tolerance plus both edge tolerances; 0 = tolerance only. Default false.
    public var localTolerancesMode: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_sew_options_t()
        cgl_topo_sew_options_init(&_c)
        self.init(native: _c)
    }

    public init(tolerance: Double, minTolerance: Double, maxTolerance: Double, cutting: Bool, nonManifoldMode: Bool, maxThreads: UInt32, faceAnalysis: Bool, floatingEdgesMode: Bool, localTolerancesMode: Bool) {
        self.tolerance = tolerance
        self.minTolerance = minTolerance
        self.maxTolerance = maxTolerance
        self.cutting = cutting
        self.nonManifoldMode = nonManifoldMode
        self.maxThreads = maxThreads
        self.faceAnalysis = faceAnalysis
        self.floatingEdgesMode = floatingEdgesMode
        self.localTolerancesMode = localTolerancesMode
    }

    internal init(native _c: cgl_topo_sew_options_t) {
        self.tolerance = _c.tolerance
        self.minTolerance = _c.min_tolerance
        self.maxTolerance = _c.max_tolerance
        self.cutting = (_c.cutting != 0)
        self.nonManifoldMode = (_c.non_manifold_mode != 0)
        self.maxThreads = _c.max_threads
        self.faceAnalysis = (_c.face_analysis != 0)
        self.floatingEdgesMode = (_c.floating_edges_mode != 0)
        self.localTolerancesMode = (_c.local_tolerances_mode != 0)
    }

    internal var native: cgl_topo_sew_options_t {
        var _c = cgl_topo_sew_options_t()
        cgl_topo_sew_options_init(&_c)
        _c.tolerance = tolerance
        _c.min_tolerance = minTolerance
        _c.max_tolerance = maxTolerance
        _c.cutting = (cutting ? 1 : 0)
        _c.non_manifold_mode = (nonManifoldMode ? 1 : 0)
        _c.max_threads = maxThreads
        _c.face_analysis = (faceAnalysis ? 1 : 0)
        _c.floating_edges_mode = (floatingEdgesMode ? 1 : 0)
        _c.local_tolerances_mode = (localTolerancesMode ? 1 : 0)
        return _c
    }
}

/// Diagnostic result from cgl_topo_sew.
public struct TopoSewResult: Equatable {
    /// Only when sewing had no failures or estimates.
    public var isDone: Bool
    /// Free edges detected before sewing.
    public var freeEdgeCountBefore: UInt32
    /// Free edges remaining after sewing.
    public var freeEdgeCountAfter: UInt32
    /// Edge pairs successfully sewn.
    public var sewnEdgeCount: UInt32
    /// Edges shared by >2 faces.
    public var multipleEdgeCount: UInt32
    /// Degenerate edges detected or created.
    public var degeneratedEdgeCount: UInt32
    /// Small faces removed by face analysis.
    public var deletedFaceCount: UInt32
    /// Pairs rejected for exceeding max_tolerance.
    public var rejectedByToleranceCount: UInt32
    /// Edges whose 3D and 2D curve parameterizations could not be made consistent.
    public var sameParameterFailureCount: UInt32
    /// Measurements that failed or were only estimated.
    public var measurementFailureCount: UInt32
    /// Graph edits rejected during sewing.
    public var editFailureCount: UInt32

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_sew_result_t()
        cgl_topo_sew_result_init(&_c)
        self.init(native: _c)
    }

    public init(isDone: Bool, freeEdgeCountBefore: UInt32, freeEdgeCountAfter: UInt32, sewnEdgeCount: UInt32, multipleEdgeCount: UInt32, degeneratedEdgeCount: UInt32, deletedFaceCount: UInt32, rejectedByToleranceCount: UInt32, sameParameterFailureCount: UInt32, measurementFailureCount: UInt32, editFailureCount: UInt32) {
        self.isDone = isDone
        self.freeEdgeCountBefore = freeEdgeCountBefore
        self.freeEdgeCountAfter = freeEdgeCountAfter
        self.sewnEdgeCount = sewnEdgeCount
        self.multipleEdgeCount = multipleEdgeCount
        self.degeneratedEdgeCount = degeneratedEdgeCount
        self.deletedFaceCount = deletedFaceCount
        self.rejectedByToleranceCount = rejectedByToleranceCount
        self.sameParameterFailureCount = sameParameterFailureCount
        self.measurementFailureCount = measurementFailureCount
        self.editFailureCount = editFailureCount
    }

    internal init(native _c: cgl_topo_sew_result_t) {
        self.isDone = (_c.is_done != 0)
        self.freeEdgeCountBefore = _c.free_edge_count_before
        self.freeEdgeCountAfter = _c.free_edge_count_after
        self.sewnEdgeCount = _c.sewn_edge_count
        self.multipleEdgeCount = _c.multiple_edge_count
        self.degeneratedEdgeCount = _c.degenerated_edge_count
        self.deletedFaceCount = _c.deleted_face_count
        self.rejectedByToleranceCount = _c.rejected_by_tolerance_count
        self.sameParameterFailureCount = _c.same_parameter_failure_count
        self.measurementFailureCount = _c.measurement_failure_count
        self.editFailureCount = _c.edit_failure_count
    }

    internal var native: cgl_topo_sew_result_t {
        var _c = cgl_topo_sew_result_t()
        cgl_topo_sew_result_init(&_c)
        _c.is_done = (isDone ? 1 : 0)
        _c.free_edge_count_before = freeEdgeCountBefore
        _c.free_edge_count_after = freeEdgeCountAfter
        _c.sewn_edge_count = sewnEdgeCount
        _c.multiple_edge_count = multipleEdgeCount
        _c.degenerated_edge_count = degeneratedEdgeCount
        _c.deleted_face_count = deletedFaceCount
        _c.rejected_by_tolerance_count = rejectedByToleranceCount
        _c.same_parameter_failure_count = sameParameterFailureCount
        _c.measurement_failure_count = measurementFailureCount
        _c.edit_failure_count = editFailureCount
        return _c
    }
}

/// One direct topology transition returned by child or parent traversal.
public struct TopoStep: Equatable {
    /// Active node at the other end of the link.
    public var node: NodeId
    /// Exact parent-owned ref, or invalid.
    public var ref: RefId
    /// Child placement contributed by this link.
    public var localTransform: Transform3
    /// Child orientation contributed by this link.
    public var orientation: Orientation
    /// Reference-backed or structural link.
    public var linkKind: TopoLinkKind

    public init(node: NodeId = NodeId(kind: .solid, index: 0), ref: RefId = RefId(kind: .shell, index: 0), localTransform: Transform3 = Transform3(m: [Double](repeating: 0, count: 12)), orientation: Orientation = .forward, linkKind: TopoLinkKind = .none) {
        self.node = node
        self.ref = ref
        self.localTransform = localTransform
        self.orientation = orientation
        self.linkKind = linkKind
    }

    internal init(native _c: cgl_topo_step_t) throws {
        self.node = try NodeId(native: _c.node)
        self.ref = try RefId(native: _c.ref)
        self.localTransform = Transform3(native: _c.local_transform)
        self.orientation = try Orientation(native: _c.orientation)
        self.linkKind = try TopoLinkKind(native: _c.link_kind)
    }

    internal var native: cgl_topo_step_t {
        var _c = cgl_topo_step_t()
        _c.node = node.native
        _c.ref = ref.native
        _c.local_transform = localTransform.native
        _c.orientation = orientation.native
        _c.link_kind = linkKind.native
        return _c
    }
}

/// One occurrence-sensitive topology visit, a fixed row of cgl_topo_explorer_next_n.
public struct TopoVisit: Equatable {
    /// Current active node.
    public var node: NodeId
    /// Adjacent node nearer the exploration root.
    public var predecessor: NodeId
    /// Exact incoming ref, or invalid.
    public var ref: RefId
    /// Number of traversed links from the root.
    public var depth: UInt32
    /// Incoming link representation.
    public var linkKind: TopoLinkKind
    /// Explicit accumulated orientation.
    public var orientation: Orientation
    /// Padding; 0.
    public var reserved: Int32
    /// Explicit accumulated transform.
    public var transform: Transform3

    public init(node: NodeId = NodeId(kind: .solid, index: 0), predecessor: NodeId = NodeId(kind: .solid, index: 0), ref: RefId = RefId(kind: .shell, index: 0), depth: UInt32 = 0, linkKind: TopoLinkKind = .none, orientation: Orientation = .forward, reserved: Int32 = 0, transform: Transform3 = Transform3(m: [Double](repeating: 0, count: 12))) {
        self.node = node
        self.predecessor = predecessor
        self.ref = ref
        self.depth = depth
        self.linkKind = linkKind
        self.orientation = orientation
        self.reserved = reserved
        self.transform = transform
    }

    internal init(native _c: cgl_topo_visit_t) throws {
        self.node = try NodeId(native: _c.node)
        self.predecessor = try NodeId(native: _c.predecessor)
        self.ref = try RefId(native: _c.ref)
        self.depth = _c.depth
        self.linkKind = try TopoLinkKind(native: _c.link_kind)
        self.orientation = try Orientation(native: _c.orientation)
        self.reserved = _c.reserved
        self.transform = Transform3(native: _c.transform)
    }

    internal var native: cgl_topo_visit_t {
        var _c = cgl_topo_visit_t()
        _c.node = node.native
        _c.predecessor = predecessor.native
        _c.ref = ref.native
        _c.depth = depth
        _c.link_kind = linkKind.native
        _c.orientation = orientation.native
        _c.reserved = reserved
        _c.transform = transform.native
        return _c
    }
}

/// Options for cgl_topo_wire_chamfer_2d_tds.
public struct TopoWireChamfer2dOptions: Equatable {
    /// Source planar Wire node ID.
    public var wire: NodeId
    /// Optional Vertex node IDs.
    public var vertices: [NodeId]
    /// Number of entries in vertices.
    public var vertexCount: Int
    /// Distance from corner along the first adjacent edge, in model units. Default 1.0.
    public var distance1: Double
    /// Distance from corner along the second adjacent edge, in model units. Default 1.0.
    public var distance2: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_wire_chamfer_2d_options_t()
        cgl_topo_wire_chamfer_2d_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(wire: NodeId, vertices: [NodeId], vertexCount: Int, distance1: Double, distance2: Double) {
        self.wire = wire
        self.vertices = vertices
        self.vertexCount = vertexCount
        self.distance1 = distance1
        self.distance2 = distance2
    }

    internal init(native _c: cgl_topo_wire_chamfer_2d_options_t) throws {
        self.wire = try NodeId(native: _c.wire)
        self.vertices = try cglArray(_c.vertices, count: Int(_c.vertex_count)).map { try NodeId(native: $0) }
        self.vertexCount = _c.vertex_count
        self.distance1 = _c.distance1
        self.distance2 = _c.distance2
    }

    internal func makeNative(_ arena: NativeArena) -> cgl_topo_wire_chamfer_2d_options_t {
        var _c = cgl_topo_wire_chamfer_2d_options_t()
        cgl_topo_wire_chamfer_2d_options_init(&_c)
        _c.wire = wire.native
        _c.vertices = arena.copy(vertices.map { $0.native })
        _c.vertex_count = vertexCount
        _c.distance1 = distance1
        _c.distance2 = distance2
        arena.expect(vertices.isEmpty || Int(_c.vertex_count) * 1 + 0 <= vertices.count, "vertices: count exceeds the array length")
        return _c
    }
}

/// Options for cgl_topo_wire_offset_2d_tds.
public struct TopoWireOffset2dOptions: Equatable {
    /// Source Wire node ID.
    public var wire: NodeId
    /// Signed planar offset distance in model units; non-zero. Default 1.0.
    public var distance: Double
    /// Corner join style. Default CGL_TOPO_WIRE_OFFSET_2D_JOIN_ARC.
    public var join: TopoWireOffset2dJoin
    /// Request an open offset result. Default false.
    public var openResult: Bool
    /// Approximate input contours by arcs/segments. Default false.
    public var approximate: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_topo_wire_offset_2d_options_t()
        cgl_topo_wire_offset_2d_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(wire: NodeId, distance: Double, join: TopoWireOffset2dJoin, openResult: Bool, approximate: Bool) {
        self.wire = wire
        self.distance = distance
        self.join = join
        self.openResult = openResult
        self.approximate = approximate
    }

    internal init(native _c: cgl_topo_wire_offset_2d_options_t) throws {
        self.wire = try NodeId(native: _c.wire)
        self.distance = _c.distance
        self.join = try TopoWireOffset2dJoin(native: _c.join)
        self.openResult = (_c.open_result != 0)
        self.approximate = (_c.approximate != 0)
    }

    internal var native: cgl_topo_wire_offset_2d_options_t {
        var _c = cgl_topo_wire_offset_2d_options_t()
        cgl_topo_wire_offset_2d_options_init(&_c)
        _c.wire = wire.native
        _c.distance = distance
        _c.join = join.native
        _c.open_result = (openResult ? 1 : 0)
        _c.approximate = (approximate ? 1 : 0)
        return _c
    }
}

/// 2-by-3 similarity transform, row-major, double precision.
public struct Transform2: Equatable {
    /// Row-major 2-by-3 coefficients.
    public var m: [Double]

    public init(m: [Double] = [1.0, 0.0, 0.0, 0.0, 1.0, 0.0]) {
        self.m = m
    }

    internal init(native _c: cgl_transform2_t) {
        self.m = cglReadFixed(_c.m, as: Double.self)
    }

    internal var native: cgl_transform2_t {
        var _c = cgl_transform2_t()
        cglWriteFixed(&_c.m, m)
        return _c
    }
}

/// 3-by-4 similarity transform, row-major, double precision.
public struct Transform3: Equatable {
    /// Row-major 3x4 coefficients.
    public var m: [Double]

    public init(m: [Double] = [1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0]) {
        self.m = m
    }

    internal init(native _c: cgl_transform3_t) {
        self.m = cglReadFixed(_c.m, as: Double.self)
    }

    internal var native: cgl_transform3_t {
        var _c = cgl_transform3_t()
        cglWriteFixed(&_c.m, m)
        return _c
    }
}

/// 2D free vector.
public struct Vector2: Equatable {
    /// X component.
    public var x: Double
    /// Y component.
    public var y: Double

    public init(x: Double = 0, y: Double = 0) {
        self.x = x
        self.y = y
    }

    internal init(native _c: cgl_vector2_t) {
        self.x = _c.x
        self.y = _c.y
    }

    internal var native: cgl_vector2_t {
        var _c = cgl_vector2_t()
        _c.x = x
        _c.y = y
        return _c
    }
}

/// 3D free vector.
public struct Vector3: Equatable {
    /// X component.
    public var x: Double
    /// Y component.
    public var y: Double
    /// Z component.
    public var z: Double

    public init(x: Double = 0, y: Double = 0, z: Double = 0) {
        self.x = x
        self.y = y
        self.z = z
    }

    internal init(native _c: cgl_vector3_t) {
        self.x = _c.x
        self.y = _c.y
        self.z = _c.z
    }

    internal var native: cgl_vector3_t {
        var _c = cgl_vector3_t()
        _c.x = x
        _c.y = y
        _c.z = z
        return _c
    }
}

/// Copied values for a vertex's scalar state.
public struct VertexView: Equatable {
    /// 3D point in definition frame.
    public var point: Point3
    /// Vertex tolerance.
    public var tolerance: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_vertex_view_t()
        cgl_vertex_view_init(&_c)
        self.init(native: _c)
    }

    public init(point: Point3, tolerance: Double) {
        self.point = point
        self.tolerance = tolerance
    }

    internal init(native _c: cgl_vertex_view_t) {
        self.point = Point3(native: _c.point)
        self.tolerance = _c.tolerance
    }

    internal var native: cgl_vertex_view_t {
        var _c = cgl_vertex_view_t()
        cgl_vertex_view_init(&_c)
        _c.point = point.native
        _c.tolerance = tolerance
        return _c
    }
}

/// Camera placement for a viz view.
public struct VizCamera: Equatable {
    /// Camera eye point.
    public var eye: Point3
    /// Camera target point.
    public var center: Point3
    /// Camera up vector.
    public var up: Vector3

    public init(eye: Point3 = Point3(x: 0, y: 0, z: 0), center: Point3 = Point3(x: 0, y: 0, z: 0), up: Vector3 = Vector3(x: 0, y: 0, z: 0)) {
        self.eye = eye
        self.center = center
        self.up = up
    }

    internal init(native _c: cgl_viz_camera_t) {
        self.eye = Point3(native: _c.eye)
        self.center = Point3(native: _c.center)
        self.up = Vector3(native: _c.up)
    }

    internal var native: cgl_viz_camera_t {
        var _c = cgl_viz_camera_t()
        _c.eye = eye.native
        _c.center = center.native
        _c.up = up.native
        return _c
    }
}

/// Section clip plane configuration for a viz view.
public struct VizClipPlane: Equatable {
    /// Activates clipping; default true.
    public var enabled: Bool
    /// Point on the clip plane.
    public var origin: Point3
    /// Normal toward the kept side; non-zero when enabled.
    public var normal: Vector3
    /// Fills cut solid interiors.
    public var capping: Bool
    /// Draws diagonal hatch on caps.
    public var hatchEnabled: Bool
    /// Capping fill color.
    public var capColor: ColorRgba

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_viz_clip_plane_t()
        cgl_viz_clip_plane_init(&_c)
        self.init(native: _c)
    }

    public init(enabled: Bool, origin: Point3, normal: Vector3, capping: Bool, hatchEnabled: Bool, capColor: ColorRgba) {
        self.enabled = enabled
        self.origin = origin
        self.normal = normal
        self.capping = capping
        self.hatchEnabled = hatchEnabled
        self.capColor = capColor
    }

    internal init(native _c: cgl_viz_clip_plane_t) {
        self.enabled = (_c.enabled != 0)
        self.origin = Point3(native: _c.origin)
        self.normal = Vector3(native: _c.normal)
        self.capping = (_c.capping != 0)
        self.hatchEnabled = (_c.hatch_enabled != 0)
        self.capColor = ColorRgba(native: _c.cap_color)
    }

    internal var native: cgl_viz_clip_plane_t {
        var _c = cgl_viz_clip_plane_t()
        cgl_viz_clip_plane_init(&_c)
        _c.enabled = (enabled ? 1 : 0)
        _c.origin = origin.native
        _c.normal = normal.native
        _c.capping = (capping ? 1 : 0)
        _c.hatch_enabled = (hatchEnabled ? 1 : 0)
        _c.cap_color = capColor.native
        return _c
    }
}

/// Versioned options for cgl_viz_driver_create().
public struct VizDriverOptions: Equatable {
    /// Enable vertex buffers before view creation.
    public var enableVbo: Bool
    /// Request vertical sync. Browsers control frame timing.
    public var enableVsync: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_viz_driver_options_t()
        cgl_viz_driver_options_init(&_c)
        self.init(native: _c)
    }

    public init(enableVbo: Bool, enableVsync: Bool) {
        self.enableVbo = enableVbo
        self.enableVsync = enableVsync
    }

    internal init(native _c: cgl_viz_driver_options_t) {
        self.enableVbo = (_c.enable_vbo != 0)
        self.enableVsync = (_c.enable_vsync != 0)
    }

    internal var native: cgl_viz_driver_options_t {
        var _c = cgl_viz_driver_options_t()
        cgl_viz_driver_options_init(&_c)
        _c.enable_vbo = (enableVbo ? 1 : 0)
        _c.enable_vsync = (enableVsync ? 1 : 0)
        return _c
    }
}

/// Graph identity returned by cgl_viz_view_pick().
public struct VizPickResult: Equatable {
    /// Graph-local picked node ID.
    public var node: NodeId
    /// Picked reference, or invalid when none.
    public var ref: RefId
    /// Selection category of the picked node.
    public var selectionMode: VizSelectionMode
    /// Accumulated usage transform.
    public var usageTransform: Transform3

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_viz_pick_result_t()
        cgl_viz_pick_result_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(node: NodeId, ref: RefId, selectionMode: VizSelectionMode, usageTransform: Transform3) {
        self.node = node
        self.ref = ref
        self.selectionMode = selectionMode
        self.usageTransform = usageTransform
    }

    internal init(native _c: cgl_viz_pick_result_t) throws {
        self.node = try NodeId(native: _c.node)
        self.ref = try RefId(native: _c.ref)
        self.selectionMode = try VizSelectionMode(native: _c.selection_mode)
        self.usageTransform = Transform3(native: _c.usage_transform)
    }

    internal var native: cgl_viz_pick_result_t {
        var _c = cgl_viz_pick_result_t()
        cgl_viz_pick_result_init(&_c)
        _c.node = node.native
        _c.ref = ref.native
        _c.selection_mode = selectionMode.native
        _c.usage_transform = usageTransform.native
        return _c
    }
}

/// Copied geometric result; values have meaning only when their has_* flag is set.
public struct VizPmiLinearLayout: Equatable {
    /// Resolution or solver result.
    public var state: VizPmiLayoutState
    /// Offending binding, or zero when no binding applies.
    public var binding: UInt32
    /// Both contact points are available.
    public var hasContact: Bool
    /// First bounded contact.
    public var firstContact: Point3
    /// Second bounded contact.
    public var secondContact: Point3
    /// Annotation plane is available.
    public var hasPlane: Bool
    /// Derived annotation plane.
    public var plane: Axis2Placement
    /// Text point is available.
    public var hasTextPoint: Bool
    /// Derived text point.
    public var textPoint: Point3

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_viz_pmi_linear_layout_t()
        cgl_viz_pmi_linear_layout_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(state: VizPmiLayoutState, binding: UInt32, hasContact: Bool, firstContact: Point3, secondContact: Point3, hasPlane: Bool, plane: Axis2Placement, hasTextPoint: Bool, textPoint: Point3) {
        self.state = state
        self.binding = binding
        self.hasContact = hasContact
        self.firstContact = firstContact
        self.secondContact = secondContact
        self.hasPlane = hasPlane
        self.plane = plane
        self.hasTextPoint = hasTextPoint
        self.textPoint = textPoint
    }

    internal init(native _c: cgl_viz_pmi_linear_layout_t) throws {
        self.state = try VizPmiLayoutState(native: _c.state)
        self.binding = _c.binding
        self.hasContact = (_c.has_contact != 0)
        self.firstContact = Point3(native: _c.first_contact)
        self.secondContact = Point3(native: _c.second_contact)
        self.hasPlane = (_c.has_plane != 0)
        self.plane = Axis2Placement(native: _c.plane)
        self.hasTextPoint = (_c.has_text_point != 0)
        self.textPoint = Point3(native: _c.text_point)
    }

    internal var native: cgl_viz_pmi_linear_layout_t {
        var _c = cgl_viz_pmi_linear_layout_t()
        cgl_viz_pmi_linear_layout_init(&_c)
        _c.state = state.native
        _c.binding = binding
        _c.has_contact = (hasContact ? 1 : 0)
        _c.first_contact = firstContact.native
        _c.second_contact = secondContact.native
        _c.has_plane = (hasPlane ? 1 : 0)
        _c.plane = plane.native
        _c.has_text_point = (hasTextPoint ? 1 : 0)
        _c.text_point = textPoint.native
        return _c
    }
}

/// Presentation and compilation options for PMI annotations.
public struct VizPmiOptions: Equatable {
    /// Bitmask of cgl_viz_pmi_kind_mask_t.
    public var visibleKinds: UInt32
    /// Semantic vs stored graphics policy.
    public var sourcePolicy: VizPmiSourcePolicy
    /// Positive model-space text height.
    public var textHeight: Double
    /// Positive stored-curve deflection in model units.
    public var presentationDeflection: Double
    /// Semantic PMI line and text color.
    public var semanticColor: ColorRgba
    /// Stored graphical PMI color.
    public var storedColor: ColorRgba
    /// Renders PMI on top.
    public var onTop: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_viz_pmi_options_t()
        cgl_viz_pmi_options_init(&_c)
        // Native defaults are always known members.
        self = try! Self(native: _c)
    }

    public init(visibleKinds: UInt32, sourcePolicy: VizPmiSourcePolicy, textHeight: Double, presentationDeflection: Double, semanticColor: ColorRgba, storedColor: ColorRgba, onTop: Bool) {
        self.visibleKinds = visibleKinds
        self.sourcePolicy = sourcePolicy
        self.textHeight = textHeight
        self.presentationDeflection = presentationDeflection
        self.semanticColor = semanticColor
        self.storedColor = storedColor
        self.onTop = onTop
    }

    internal init(native _c: cgl_viz_pmi_options_t) throws {
        self.visibleKinds = _c.visible_kinds
        self.sourcePolicy = try VizPmiSourcePolicy(native: _c.source_policy)
        self.textHeight = _c.text_height
        self.presentationDeflection = _c.presentation_deflection
        self.semanticColor = ColorRgba(native: _c.semantic_color)
        self.storedColor = ColorRgba(native: _c.stored_color)
        self.onTop = (_c.on_top != 0)
    }

    internal var native: cgl_viz_pmi_options_t {
        var _c = cgl_viz_pmi_options_t()
        cgl_viz_pmi_options_init(&_c)
        _c.visible_kinds = visibleKinds
        _c.source_policy = sourcePolicy.native
        _c.text_height = textHeight
        _c.presentation_deflection = presentationDeflection
        _c.semantic_color = semanticColor.native
        _c.stored_color = storedColor.native
        _c.on_top = (onTop ? 1 : 0)
        return _c
    }
}

/// Render and highlight style settings for a viz view.
public struct VizRenderSettings: Equatable {
    /// Requested MSAA samples (0, 2, 4, or 8).
    public var msaaSamples: Int32
    /// Enables OIT transparency blending.
    public var showTransparency: Bool
    /// Dynamic hover highlight color.
    public var hoverColor: ColorRgba
    /// Hover highlight opacity in [0, 1].
    public var hoverOpacity: Double
    /// Renders hover highlight on top.
    public var hoverOnTop: Bool
    /// Persistent selection highlight color.
    public var selectionColor: ColorRgba
    /// Selection highlight opacity in [0, 1].
    public var selectionOpacity: Double
    /// Renders selection highlight on top.
    public var selectionOnTop: Bool
    /// Color of shaded faces without their own.
    public var defaultColor: ColorRgba
    /// B-Rep boundary edge color.
    public var edgeColor: ColorRgba

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_viz_render_settings_t()
        cgl_viz_render_settings_init(&_c)
        self.init(native: _c)
    }

    public init(msaaSamples: Int32, showTransparency: Bool, hoverColor: ColorRgba, hoverOpacity: Double, hoverOnTop: Bool, selectionColor: ColorRgba, selectionOpacity: Double, selectionOnTop: Bool, defaultColor: ColorRgba, edgeColor: ColorRgba) {
        self.msaaSamples = msaaSamples
        self.showTransparency = showTransparency
        self.hoverColor = hoverColor
        self.hoverOpacity = hoverOpacity
        self.hoverOnTop = hoverOnTop
        self.selectionColor = selectionColor
        self.selectionOpacity = selectionOpacity
        self.selectionOnTop = selectionOnTop
        self.defaultColor = defaultColor
        self.edgeColor = edgeColor
    }

    internal init(native _c: cgl_viz_render_settings_t) {
        self.msaaSamples = _c.msaa_samples
        self.showTransparency = (_c.show_transparency != 0)
        self.hoverColor = ColorRgba(native: _c.hover_color)
        self.hoverOpacity = _c.hover_opacity
        self.hoverOnTop = (_c.hover_on_top != 0)
        self.selectionColor = ColorRgba(native: _c.selection_color)
        self.selectionOpacity = _c.selection_opacity
        self.selectionOnTop = (_c.selection_on_top != 0)
        self.defaultColor = ColorRgba(native: _c.default_color)
        self.edgeColor = ColorRgba(native: _c.edge_color)
    }

    internal var native: cgl_viz_render_settings_t {
        var _c = cgl_viz_render_settings_t()
        cgl_viz_render_settings_init(&_c)
        _c.msaa_samples = msaaSamples
        _c.show_transparency = (showTransparency ? 1 : 0)
        _c.hover_color = hoverColor.native
        _c.hover_opacity = hoverOpacity
        _c.hover_on_top = (hoverOnTop ? 1 : 0)
        _c.selection_color = selectionColor.native
        _c.selection_opacity = selectionOpacity
        _c.selection_on_top = (selectionOnTop ? 1 : 0)
        _c.default_color = defaultColor.native
        _c.edge_color = edgeColor.native
        return _c
    }
}

/// Summary of a scene produced by cgl_viz_scene_build().
public struct VizSceneInfo: Equatable {
    /// Generation stamped into the scene bytes.
    public var generation: UInt32
    /// Distinct face meshes.
    public var faceDefinitionCount: UInt32
    /// Placed face uses.
    public var faceUseCount: UInt32
    /// Distinct edge polylines.
    public var edgeDefinitionCount: UInt32
    /// Placed edge uses.
    public var edgeUseCount: UInt32
    /// Distinct vertices.
    public var vertexDefinitionCount: UInt32
    /// Placed vertex uses.
    public var vertexUseCount: UInt32
    /// Triangles over all placed face uses.
    public var triangleCount: UInt64
    /// Bytes of the appended PMI packet.
    public var pmiByteCount: UInt64
    /// Minimum corner of the placed geometry.
    public var boundsMin: Point3
    /// Maximum corner of the placed geometry.
    public var boundsMax: Point3
    /// Center of the bounds; the renderer frame origin.
    public var renderOrigin: Point3

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_viz_scene_info_t()
        cgl_viz_scene_info_init(&_c)
        self.init(native: _c)
    }

    public init(generation: UInt32, faceDefinitionCount: UInt32, faceUseCount: UInt32, edgeDefinitionCount: UInt32, edgeUseCount: UInt32, vertexDefinitionCount: UInt32, vertexUseCount: UInt32, triangleCount: UInt64, pmiByteCount: UInt64, boundsMin: Point3, boundsMax: Point3, renderOrigin: Point3) {
        self.generation = generation
        self.faceDefinitionCount = faceDefinitionCount
        self.faceUseCount = faceUseCount
        self.edgeDefinitionCount = edgeDefinitionCount
        self.edgeUseCount = edgeUseCount
        self.vertexDefinitionCount = vertexDefinitionCount
        self.vertexUseCount = vertexUseCount
        self.triangleCount = triangleCount
        self.pmiByteCount = pmiByteCount
        self.boundsMin = boundsMin
        self.boundsMax = boundsMax
        self.renderOrigin = renderOrigin
    }

    internal init(native _c: cgl_viz_scene_info_t) {
        self.generation = _c.generation
        self.faceDefinitionCount = _c.face_definition_count
        self.faceUseCount = _c.face_use_count
        self.edgeDefinitionCount = _c.edge_definition_count
        self.edgeUseCount = _c.edge_use_count
        self.vertexDefinitionCount = _c.vertex_definition_count
        self.vertexUseCount = _c.vertex_use_count
        self.triangleCount = _c.triangle_count
        self.pmiByteCount = _c.pmi_byte_count
        self.boundsMin = Point3(native: _c.bounds_min)
        self.boundsMax = Point3(native: _c.bounds_max)
        self.renderOrigin = Point3(native: _c.render_origin)
    }

    internal var native: cgl_viz_scene_info_t {
        var _c = cgl_viz_scene_info_t()
        cgl_viz_scene_info_init(&_c)
        _c.generation = generation
        _c.face_definition_count = faceDefinitionCount
        _c.face_use_count = faceUseCount
        _c.edge_definition_count = edgeDefinitionCount
        _c.edge_use_count = edgeUseCount
        _c.vertex_definition_count = vertexDefinitionCount
        _c.vertex_use_count = vertexUseCount
        _c.triangle_count = triangleCount
        _c.pmi_byte_count = pmiByteCount
        _c.bounds_min = boundsMin.native
        _c.bounds_max = boundsMax.native
        _c.render_origin = renderOrigin.native
        return _c
    }
}

/// Content and encoding options for cgl_viz_scene_build().
public struct VizSceneOptions: Equatable {
    /// Scene generation stamped into the scene bytes.
    public var generation: UInt32
    /// Include B-Rep edge polylines.
    public var includeEdges: Bool
    /// Include vertex points.
    public var includeVertices: Bool
    /// Append a PMI packet.
    public var includePmi: Bool
    /// Positive edge polyline deflection in model units.
    public var edgeDeflection: Double

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_viz_scene_options_t()
        cgl_viz_scene_options_init(&_c)
        self.init(native: _c)
    }

    public init(generation: UInt32, includeEdges: Bool, includeVertices: Bool, includePmi: Bool, edgeDeflection: Double) {
        self.generation = generation
        self.includeEdges = includeEdges
        self.includeVertices = includeVertices
        self.includePmi = includePmi
        self.edgeDeflection = edgeDeflection
    }

    internal init(native _c: cgl_viz_scene_options_t) {
        self.generation = _c.generation
        self.includeEdges = (_c.include_edges != 0)
        self.includeVertices = (_c.include_vertices != 0)
        self.includePmi = (_c.include_pmi != 0)
        self.edgeDeflection = _c.edge_deflection
    }

    internal var native: cgl_viz_scene_options_t {
        var _c = cgl_viz_scene_options_t()
        cgl_viz_scene_options_init(&_c)
        _c.generation = generation
        _c.include_edges = (includeEdges ? 1 : 0)
        _c.include_vertices = (includeVertices ? 1 : 0)
        _c.include_pmi = (includePmi ? 1 : 0)
        _c.edge_deflection = edgeDeflection
        return _c
    }
}

/// One selected graph node returned by cgl_viz_view_get_selection().
public struct VizSelectedItem: Equatable {
    /// Graph-local selected node ID.
    public var node: NodeId
    /// Selected reference, or invalid when none.
    public var ref: RefId
    /// Selection category of the node.
    public var selectionMode: VizSelectionMode
    /// Accumulated usage transform.
    public var usageTransform: Transform3

    public init(node: NodeId = NodeId(kind: .solid, index: 0), ref: RefId = RefId(kind: .shell, index: 0), selectionMode: VizSelectionMode = .whole, usageTransform: Transform3 = Transform3(m: [Double](repeating: 0, count: 12))) {
        self.node = node
        self.ref = ref
        self.selectionMode = selectionMode
        self.usageTransform = usageTransform
    }

    internal init(native _c: cgl_viz_selected_item_t) throws {
        self.node = try NodeId(native: _c.node)
        self.ref = try RefId(native: _c.ref)
        self.selectionMode = try VizSelectionMode(native: _c.selection_mode)
        self.usageTransform = Transform3(native: _c.usage_transform)
    }

    internal var native: cgl_viz_selected_item_t {
        var _c = cgl_viz_selected_item_t()
        _c.node = node.native
        _c.ref = ref.native
        _c.selection_mode = selectionMode.native
        _c.usage_transform = usageTransform.native
        return _c
    }
}

/// Versioned options for cgl_viz_view_create().
public struct VizViewOptions: Equatable {
    /// View width in pixels. Must be positive.
    public var width: Int32
    /// View height in pixels. Must be positive.
    public var height: Int32
    /// Renders without a visible window; with a native_handle it also uses that window.
    public var offscreen: Bool

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_viz_view_options_t()
        cgl_viz_view_options_init(&_c)
        self.init(native: _c)
    }

    public init(width: Int32, height: Int32, offscreen: Bool) {
        self.width = width
        self.height = height
        self.offscreen = offscreen
    }

    internal init(native _c: cgl_viz_view_options_t) {
        self.width = _c.width
        self.height = _c.height
        self.offscreen = (_c.offscreen != 0)
    }

    internal var native: cgl_viz_view_options_t {
        var _c = cgl_viz_view_options_t()
        cgl_viz_view_options_init(&_c)
        _c.width = width
        _c.height = height
        _c.offscreen = (offscreen ? 1 : 0)
        return _c
    }
}

/// Copied values for a wire's scalar state.
public struct WireView: Equatable {
    /// True if the wire is topologically closed.
    public var isClosed: Bool
    /// Number of directed edge references in the wire.
    public var edgeUseCount: Int
    /// Number of distinct underlying edges.
    public var distinctEdgeCount: Int

    /// Starts from the native defaults.
    public init() {
        var _c = cgl_wire_view_t()
        cgl_wire_view_init(&_c)
        self.init(native: _c)
    }

    public init(isClosed: Bool, edgeUseCount: Int, distinctEdgeCount: Int) {
        self.isClosed = isClosed
        self.edgeUseCount = edgeUseCount
        self.distinctEdgeCount = distinctEdgeCount
    }

    internal init(native _c: cgl_wire_view_t) {
        self.isClosed = (_c.is_closed != 0)
        self.edgeUseCount = _c.edge_use_count
        self.distinctEdgeCount = _c.distinct_edge_count
    }

    internal var native: cgl_wire_view_t {
        var _c = cgl_wire_view_t()
        cgl_wire_view_init(&_c)
        _c.is_closed = (isClosed ? 1 : 0)
        _c.edge_use_count = edgeUseCount
        _c.distinct_edge_count = distinctEdgeCount
        return _c
    }
}
