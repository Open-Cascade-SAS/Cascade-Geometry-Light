# Copyright (c) 2026 Capgemini Engineering Research and Development. All rights reserved.
#
# This file is part of the Cascade Geometry Light API preview provided for
# preview and evaluation purposes only.
#
# Permission is granted hereby to view and use these interface files for
# non-commercial evaluation and feedback purposes only. This material may not
# be modified, redistributed, or used in production or commercial environments
# without proper licensing. No intellectual property rights (including patents
# or implied licenses) are transferred or granted.
#
# THIS PREVIEW MATERIAL IS PROVIDED "AS IS" WITHOUT WARRANTY OF ANY KIND,
# EXPRESSED OR IMPLIED, INCLUDING BUT NOT LIMITED TO WARRANTIES OF
# MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
# IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIMS,
# DAMAGES OR OTHER LIABILITIES.

# Code generated for Cascade Geometry Light; DO NOT EDIT.
"""Enums, nominal IDs, value records, status codes and error classes."""

from __future__ import annotations

import array
from collections.abc import Iterable, Sequence
from enum import IntEnum, IntFlag
from typing import ClassVar, NamedTuple

from .. import _errors
from .._codec import Record, enum_value
from .._errors import Error


class Continuity(IntEnum):
    """Continuity classification shared across geometry and topology APIs."""
    C0 = 0
    G1 = 1
    C1 = 2
    G2 = 3
    C2 = 4
    C3 = 5
    CN = 6


Continuity._strict = True


class Curve2dSupportStatus(IntEnum):
    """Whole-domain analytic support assessment outcome."""
    SUCCESS = 0
    INVALID_INPUT = 1
    UNSUPPORTED_SOURCE = 2
    UNSUPPORTED_TARGET = 3
    UNBOUNDED_SOURCE = 4
    INVALID_GEOMETRY = 5
    NUMERICAL_FAILURE = 6
    UNPROVED_BRANCH = 7


Curve2dSupportStatus._strict = True


class Curve2dTangencyQualifier(IntEnum):
    """Qualifies which side relation a tangent-circle solution must have with an input 2D curve."""
    UNQUALIFIED = 0
    ENCLOSING = 1
    ENCLOSED = 2
    OUTSIDE = 3
    NO_QUALIFIER = 4


Curve2dTangencyQualifier._strict = True


class CurveKind(IntEnum):
    """Discriminates the underlying geometry of a curve representation (3D or 2D). Values are
    stable; new kinds are appended before CGL_CURVE_KIND_RESERVED_FUTURE.
    """
    LINE = 0
    CIRCLE = 1
    ELLIPSE = 2
    HYPERBOLA = 3
    PARABOLA = 4
    BSPLINE = 5
    BEZIER = 6
    TRIMMED = 7
    OFFSET = 8
    UNDEFINED = 9


CurveKind._strict = True


class DeIssueCategory(IntFlag):
    """Kind of data an exchange issue concerns; combine with bitwise OR."""
    SHAPES = 1
    ASSEMBLY = 2
    UNITS = 4
    COLORS = 8
    LAYERS = 16
    MATERIALS = 32
    PROPERTIES = 64
    PMI = 128
    OWNERS = 256


class DeOperationFlags(IntFlag):
    """Operations available for a format; combine with bitwise OR."""
    READ = 1
    WRITE = 2
    READ_MEMORY = 4
    WRITE_MEMORY = 8


class DeOutcome(IntEnum):
    """Outcome of a completed exchange call; a failed call returns a status instead."""
    COMPLETE = 0
    PARTIAL = 1


DeOutcome._strict = True


class DeUpAxis(IntEnum):
    """Up axis of a mesh file or of the graph, for formats that store one."""
    Z = 0
    Y = 1


DeUpAxis._strict = True


class GraphAnnotationKind(IntFlag):
    """Identifies graph-owned annotation data attached to a node."""
    COLOR = 1
    NAME = 2
    MATERIAL = 4
    METADATA = 8


class GraphBboxPrecision(IntEnum):
    """Bounding box precision of cgl_graph_bbox_many."""
    STANDARD = 0
    OPTIMAL = 1


GraphBboxPrecision._strict = True


class GraphChangeKind(IntEnum):
    """Direction of a durable identity change between revisions."""
    CREATED = 0
    MODIFIED = 1
    REMOVED = 2


GraphChangeKind._strict = True


class GraphComponentDomain(IntEnum):
    """Registry domain of one captured persistent component."""
    SUPPLEMENTAL_STORE = 0
    LAYER = 1
    SUPPLEMENTAL_LAYER = 2


GraphComponentDomain._strict = True


class GraphComponentRetention(IntEnum):
    """Native retention declaration of a graph component."""
    UNSPECIFIED = 0
    PERSISTENT = 1
    TRANSIENT = 2


GraphComponentRetention._strict = True


class GraphHeaderField(IntEnum):
    """Field of the graph header: descriptive data of the graph as a document."""
    TITLE = 0
    DESCRIPTION = 1
    COMMENT = 2
    AUTHORS = 3
    ORGANIZATIONS = 4
    COPYRIGHT = 5
    LICENSE = 6
    AUTHORIZATION = 7
    ORIGINATING_SYSTEM = 8
    PREPROCESSOR = 9
    CREATED = 10
    MODIFIED = 11
    SOURCE_NAME = 12
    SOURCE_SCHEMAS = 13


GraphHeaderField._strict = True


class GraphItemDomain(IntEnum):
    """Whether a graph item addresses a node or a reference."""
    NONE = 0
    NODE = 1
    REFERENCE = 2


GraphItemDomain._strict = True


class GraphMassIntegral(IntFlag):
    """Integrals that cgl_graph_mass_properties_many can compute."""
    LENGTH = 1
    AREA = 2
    VOLUME = 4
    ALL = 7


class HealChainStatus(IntFlag):
    """Wire and loop chain check issues (bits 0-17) and recorded fix outcomes (bits 18-30; bit 31
    is CGL_HEAL_CHAIN_CURVES_ADJUSTED ).
    """
    NONE = 0
    EMPTY_CHAIN = 1
    REDUNDANT_EDGE = 2
    NOT_CONNECTED = 4
    NOT_CLOSED = 8
    SELF_INTERSECTING = 16
    SMALL_EDGE = 32
    LACKING = 64
    BAD_ORDER = 128
    DEGENERATED = 256
    NOTCHED = 512
    BAD_EDGE_CURVES = 1024
    SMALL_AREA = 2048
    TAIL = 4096
    INVALID_EDGE_USE = 8192
    INVALID_OWNER = 16384
    OVERLAPPING_USES = 32768
    UNRESOLVED_CURVE_ON_SURFACE = 65536
    REORDERED = 262144
    SMALL_EDGE_REMOVED = 524288
    CONNECTED = 1048576
    DEGENERATED_FIXED = 2097152
    LACKING_EDGE_ADDED = 4194304
    GAP_FIXED = 8388608
    SHIFTED_FIXED = 16777216
    NOTCH_REMOVED = 33554432
    INTERSECTION_FIXED = 67108864
    EDGE_CURVES_FIXED = 134217728
    RETURN_PAIR_REMOVED = 268435456
    TAIL_REMOVED = 536870912
    EDGES_SPLIT = 1073741824


class HealCoedgeStatus(IntFlag):
    """Coedge check issues (bits 0-17) and recorded fix outcomes (bits 18-31). A PCurve is the 2D
    curve of an edge in the parameter space of a face surface; the same-parameter flag states
    that the 3D curve and the PCurve agree at equal parameters.
    """
    NONE = 0
    NO_CURVE_ON_SURFACE = 1
    INVALID_SAME_RANGE_FLAG = 2
    INVALID_SAME_PARAMETER_FLAG = 4
    INVALID_CURVE_ON_CLOSED_SURFACE = 8
    INVALID_CURVE_ON_SURFACE = 16
    REVERSED_ORIENTATION = 32
    NO_3D_CURVE = 64
    UNRESOLVED_CURVE_ON_SURFACE = 128
    INVALID_INCIDENCE = 256
    P_CURVE_ADDED = 262144
    P_CURVE_REMOVED = 524288
    SAME_PARAMETER_SET = 1048576
    REVERSED_2D = 2097152
    MESH_REMOVED = 4194304


class HealEdgeStatus(IntFlag):
    """Edge check issues (bits 0-17) and recorded fix outcomes (bits 18-31)."""
    NONE = 0
    NO_3D_CURVE = 1
    INVALID_DEGENERATED_FLAG = 2
    INVALID_RANGE = 4
    INVALID_TOLERANCE_VALUE = 8
    INVALID_SAME_PARAMETER_FLAG = 16
    NO_CURVE_ON_SURFACE = 32
    INVALID_SAME_RANGE_FLAG = 64
    INVALID_CURVE_ON_CLOSED_SURFACE = 128
    INVALID_CURVE_ON_SURFACE = 256
    FREE_EDGE = 512
    INVALID_MULTI_CONNEXITY = 1024
    INVALID_VERTEX_ON_CURVE = 2048
    INVALID_VERTEX_ON_P_CURVE = 4096
    REVERSED_ORIENTATION = 8192
    UNRESOLVED_CURVE_ON_SURFACE = 16384
    CURVE_3D_ADDED = 262144
    P_CURVE_ADDED = 524288
    P_CURVE_REMOVED = 1048576
    CURVE_3D_REMOVED = 2097152
    TOLERANCE_INCREASED = 4194304
    SAME_PARAMETER_SET = 8388608
    REVERSED_2D = 16777216
    VERTEX_TOLERANCE_INCREASED = 33554432
    RANGE_FIXED = 67108864
    MESH_REMOVED = 134217728


class HealFaceStatus(IntFlag):
    """Face check issues (bits 0-17) and recorded fix outcomes (bits 18-31)."""
    NONE = 0
    NO_SURFACE = 1
    UNRESOLVED_CHART = 2
    REDUNDANT_LOOP = 4
    INTERSECTING_LOOPS = 8
    INVALID_LOOP_NESTING = 16
    BAD_ORIENTATION_OF_SUBSHAPE = 32
    REDUNDANT_FACE = 64
    SPOT_FACE = 128
    STRIP_FACE = 256
    TWISTED_FACE = 512
    PIN_FACE = 1024
    SPLITTING_VERTEX = 2048
    INCOMPLETE_BOUNDARY_GEOMETRY = 4096
    SWEPT_PROFILE_TWO_SIDED = 8192
    SWEPT_AXIS_CONTACT = 16384
    SWEPT_PROFILE_UNRESOLVED = 32768
    REPEATED_EDGE_USE = 65536
    LOOPS_FIXED = 262144
    SMALL_FACE_REMOVED = 524288
    ORIENTATION_FIXED = 1048576
    SPLITTING_VERTICES_FIXED = 4194304


class HealIssueDomain(IntEnum):
    """Status vocabulary of an issue, independent of the subject node kind."""
    UNKNOWN = 0
    VERTEX = 1
    EDGE = 2
    COEDGE = 3
    CHAIN = 4
    FACE = 5
    SHELL = 6
    SOLID = 7


HealIssueDomain._strict = True


class HealIssueSeverity(IntEnum):
    """Severity of an issue."""
    WARNING = 0
    ERROR = 1
    FATAL = 2


HealIssueSeverity._strict = True


class HealOperation(IntFlag):
    """Edge and wire repair operations; combine with bitwise OR in
    cgl_heal_apply_options.operations. Each value selects one edge or wire repair operation.
    """
    NONE = 0
    P_CURVE = 1
    CURVE_3D = 2
    SAME_PARAMETER = 4
    VERTEX_TOLERANCE = 8
    REVERSED_2D = 16
    EDGE_TOLERANCE = 32
    EDGE_RANGE = 64
    REMOVE_P_CURVE = 128
    REMOVE_CURVE_3D = 256
    DEGENERATED = 512
    SELF_INTERSECTING_EDGE = 1024
    NON_ADJACENT_INTERSECTING_EDGES = 2048


class HealShellStatus(IntFlag):
    """Shell check issues (bits 0-17) and recorded fix outcomes (bits 18-31)."""
    NONE = 0
    EMPTY_SHELL = 1
    NOT_CONNECTED = 2
    NOT_CLOSED = 4
    BAD_ORIENTATION = 8
    UNORIENTABLE_SHAPE = 16
    INVALID_VERTEX_CONNEXITY = 32
    ORIENTATION_FIXED = 262144
    CLOSED = 524288
    FACES_FIXED = 1048576


class HealSolidStatus(IntFlag):
    """Solid check issues (bits 0-17) and recorded fix outcomes (bits 18-31)."""
    NONE = 0
    BAD_ORIENTATION_OF_SUBSHAPE = 1
    INVALID_IMBRICATION_OF_SHELLS = 2
    SUBSHAPE_NOT_IN_SHAPE = 4
    ENCLOSED_REGION = 8
    NOT_CLOSED = 16
    UNRESOLVED_CONTAINMENT = 32
    ORIENTATION_FIXED = 262144
    SHELLS_PARTITIONED = 524288
    SHELLS_FIXED = 1048576


class HealUnifyPostCommitIssue(IntEnum):
    """Issue found after a unification was published."""
    STRUCTURAL_VALIDATION = 0
    EDGE_FUSION = 1
    TOLERANCE_EXCEEDED = 2
    TOLERANCE_ESTIMATED = 3


HealUnifyPostCommitIssue._strict = True


class HealUnifyRejectionReason(IntEnum):
    """Why a candidate face pair was not merged."""
    FILTERED = 0
    PROTECTED = 1
    SHARED_DEFINITION = 2
    INCIDENCE = 3
    SURFACE = 4
    PERIODIC_OR_SEAM = 5
    BOUNDARY = 6
    P_CURVE = 7
    MEASUREMENT = 8
    LOOP_CONSTRUCTION = 9
    PUBLICATION = 10


HealUnifyRejectionReason._strict = True


class HealVertexStatus(IntFlag):
    """Vertex check issues (bits 0-17) and recorded fix outcomes (bits 18-31)."""
    NONE = 0
    INVALID_POINT_ON_CURVE = 1
    INVALID_POINT_ON_CURVE_ON_SURFACE = 2
    INVALID_TOLERANCE_VALUE = 4
    TOLERANCE_INCREASED = 262144


class IoBrepAsciiVersion(IntEnum):
    """ASCII BRep format version; each value selects a revision of the ASCII layout."""
    VERSION_1 = 1
    VERSION_2 = 2
    VERSION_3 = 3
    CURRENT = 3


IoBrepAsciiVersion._strict = True


class IoBrepBinaryVersion(IntEnum):
    """Binary BRep format version; each value selects a revision of the binary layout."""
    VERSION_1 = 1
    VERSION_2 = 2
    VERSION_3 = 3
    VERSION_4 = 4
    CURRENT = 4


IoBrepBinaryVersion._strict = True


class IoGltfNameFormat(IntEnum):
    """Name written for a glTF node or mesh."""
    EMPTY = 0
    PRODUCT = 1
    INSTANCE = 2
    INSTANCE_OR_PRODUCT = 3
    PRODUCT_OR_INSTANCE = 4
    PRODUCT_AND_INSTANCE = 5


IoGltfNameFormat._strict = True


class IoGltfTransformFormat(IntEnum):
    """Transformation encoding used when writing glTF node transforms."""
    COMPACT = 0
    MAT4 = 1
    TRS = 2


IoGltfTransformFormat._strict = True


class IoIgesBrepMode(IntEnum):
    """Entity kinds written to IGES."""
    FACES = 0
    BREP = 1


IoIgesBrepMode._strict = True


class IoIgesBsplineContinuity(IntEnum):
    """B-spline continuity requested for curves and surfaces on read."""
    C0 = 0
    C1 = 1
    C2 = 2


IoIgesBsplineContinuity._strict = True


class IoIgesMaxPrecisionMode(IntEnum):
    """How the maximum tolerance applies on read."""
    PREFERRED = 0
    FORCED = 1


IoIgesMaxPrecisionMode._strict = True


class IoIgesPlaneMode(IntEnum):
    """Entity written for planes."""
    PLANE = 0
    BSPLINE = 1


IoIgesPlaneMode._strict = True


class IoIgesPrecisionMode(IntEnum):
    """Source of the shape precision on read."""
    FILE = 0
    USER = 1


IoIgesPrecisionMode._strict = True


class IoIgesSurfaceCurveMode(IntEnum):
    """Which curve representation a face boundary is built from on read."""
    DEFAULT = 0
    PREFER_2D = 2
    FORCE_2D = -2
    PREFER_3D = 3
    FORCE_3D = -3


IoIgesSurfaceCurveMode._strict = True


class IoIgesWritePrecisionMode(IntEnum):
    """Which resolution value is written to the file header."""
    LEAST = -1
    AVERAGE = 0
    GREATEST = 1
    SESSION = 2


IoIgesWritePrecisionMode._strict = True


class IoOdeContent(IntEnum):
    """Representation groups transferred by a read or write."""
    FULL = 0
    STRUCTURE = 1
    GEOMETRY = 2
    MESH = 3


IoOdeContent._strict = True


class IoOdeKind(IntEnum):
    """Container kind of an ODE path."""
    FILE = 0
    PACKAGE = 1
    SNAPSHOT = 2


IoOdeKind._strict = True


class IoStepAngleUnit(IntEnum):
    """Plane angle unit applied to angles read from the file."""
    FILE = 0
    RADIAN = 1
    DEGREE = 2


IoStepAngleUnit._strict = True


class IoStepAssemblyLevel(IntEnum):
    """Which products of the file are read."""
    ALL = 1
    ASSEMBLY = 2
    STRUCTURE = 3
    SHAPE = 4


IoStepAssemblyLevel._strict = True


class IoStepAttribute(IntFlag):
    """Attribute categories of cgl_io_step_import_options_t::attributes; combine with bitwise OR."""
    ATTRIBUTE_PRODUCT_NAMES = 1
    ATTRIBUTE_OCCURRENCE_NAMES = 2
    ATTRIBUTE_ITEM_NAMES = 4
    ATTRIBUTE_COLORS = 8
    ATTRIBUTE_VISIBILITY = 16
    ATTRIBUTE_LAYERS = 32
    ATTRIBUTE_VALIDATION = 64
    ATTRIBUTE_MATERIALS = 128
    ATTRIBUTE_USER_ATTRIBUTES = 256
    ATTRIBUTE_PRODUCT_METADATA = 512
    ATTRIBUTE_VIEWS = 1024
    ATTRIBUTE_PMI = 2048
    ATTRIBUTES_DEFAULT = 3583
    ATTRIBUTES_ALL = 4095


class IoStepHeaderField(IntEnum):
    """Header record field read by cgl_io_step_header."""
    TIMESTAMP = 0
    ORIGINATING_SYSTEM = 1
    SCHEMAS = 2


IoStepHeaderField._strict = True


class IoStepIssueCategory(IntEnum):
    """Pass that produced an issue."""
    TOPOLOGY = 0
    NAMES = 1
    COLORS = 2
    VISIBILITY = 3
    LAYERS = 4
    VALIDATION = 5
    MATERIALS = 6
    USER_ATTRIBUTES = 7
    PRODUCT_METADATA = 8
    PMI = 9
    VIEWS = 10
    GROUPS = 11
    HEALING = 12


IoStepIssueCategory._strict = True


class IoStepLengthUnit(IntEnum):
    """Length unit written to the file."""
    GRAPH = 0
    INCH = 1
    MM = 2
    FOOT = 4
    MILE = 5
    M = 6
    KM = 7
    MIL = 8
    MICRON = 9
    CM = 10
    MICROINCH = 11


IoStepLengthUnit._strict = True


class IoStepLinkState(IntEnum):
    """Freshness of a link target relative to the import that recorded the link."""
    CURRENT = 0
    CHANGED = 1


IoStepLinkState._strict = True


class IoStepModelType(IntEnum):
    """Representation used to write the shapes."""
    AS_IS = 0
    MANIFOLD_SOLID_BREP = 1
    BREP_WITH_VOIDS = 2
    FACETED_BREP = 3
    FACETED_BREP_AND_BREP_WITH_VOIDS = 4
    SHELL_BASED_SURFACE = 5
    GEOMETRIC_CURVE_SET = 6
    HYBRID = 7


IoStepModelType._strict = True


class IoStepOutcome(IntEnum):
    """Completion of an import or of one root."""
    COMPLETE = 0
    PARTIAL = 1
    FAILED = 2


IoStepOutcome._strict = True


class IoStepProductContext(IntEnum):
    """Product context accepted on read (AP209 files carry both)."""
    ALL = 1
    DESIGN = 2
    ANALYSIS = 3


IoStepProductContext._strict = True


class IoStepReadMaxPrecision(IntEnum):
    """How the maximum tolerance of read shapes is applied."""
    PREFERRED = 0
    FORCED = 1


IoStepReadMaxPrecision._strict = True


class IoStepReadPrecision(IntEnum):
    """Precision used to build shapes on read."""
    FILE = 0
    USER = 1


IoStepReadPrecision._strict = True


class IoStepReferenceDirection(IntEnum):
    """Direction of cgl_io_step_entity_references."""
    REFERENCED = 0
    USERS = 1


IoStepReferenceDirection._strict = True


class IoStepRole(IntEnum):
    """Association between a source entity and a graph node."""
    TRANSLATED_FROM = 0
    USED_AS_BOUNDARY = 1
    USES_GEOMETRY = 2
    DERIVED_FROM_SOURCE = 3
    SUPPLIES_ATTRIBUTE = 4


IoStepRole._strict = True


class IoStepRoots(IntEnum):
    """Product selection for cgl_io_step_import_options_t."""
    AUTO = 0
    ALL_PRODUCTS = 1
    REPRESENTATIONS = 2
    PRODUCTS = 3


IoStepRoots._strict = True


class IoStepSchema(IntEnum):
    """STEP application protocol written to the file."""
    AP214CD = 1
    AP214DIS = 2
    AP203 = 3
    AP214IS = 4
    AP242DIS = 5


IoStepSchema._strict = True


class IoStepShapeRepr(IntEnum):
    """Preferred shape representation type of a product."""
    ALL = 1
    ABSR = 2
    MSSR = 3
    GBSSR = 4
    FBSR = 5
    EBWSR = 6
    GBWSR = 7


IoStepShapeRepr._strict = True


class IoStepSkipReason(IntEnum):
    """Why a source item was left out."""
    UNSUPPORTED_ITEM = 0
    AMBIGUOUS_OWNER = 1
    FAILED_ITEM = 2
    UNRESOLVED = 3
    FAILED_SUPPLEMENTAL_ITEM = 4


IoStepSkipReason._strict = True


class IoStepSurfaceCurve(IntEnum):
    """Reference used to compute edge curves when both 2D and 3D representations exist."""
    DEFAULT = 0
    CURVE_2D_PREFERRED = 2
    CURVE_2D_FORCED = -2
    CURVE_3D_PREFERRED = 3
    CURVE_3D_FORCED = -3


IoStepSurfaceCurve._strict = True


class IoStepTessellated(IntEnum):
    """Tessellated geometry handling, for read and write."""
    OFF = 0
    ON = 1
    ON_NO_BREP = 2


IoStepTessellated._strict = True


class IoStepVertexMode(IntEnum):
    """How free vertices are written."""
    ONE_COMPOUND = 0
    SINGLE_VERTEX = 1


IoStepVertexMode._strict = True


class IoStepWriteAssembly(IntEnum):
    """Whether products are written as an assembly."""
    OFF = 0
    ON = 1
    AUTO = 2


IoStepWriteAssembly._strict = True


class IoStepWritePrecision(IntEnum):
    """How the STEP resolution is written."""
    LEAST = -1
    AVERAGE = 0
    GREATEST = 1
    SESSION = 2


IoStepWritePrecision._strict = True


class IoVrmlRepresentation(IntEnum):
    """VRML output representation."""
    SHADED = 0
    WIREFRAME = 1
    BOTH = 2


IoVrmlRepresentation._strict = True


class MeshColumn(IntFlag):
    """Optional columns of the batch triangulation calls; pass the bits to copy in columns."""
    NORMALS = 1
    UVS = 2
    PARAMETERS = 4


class ModuleIntegrationLevel(IntEnum):
    """Integration contract used by a module descriptor."""
    STABLE_C = 0
    NATIVE_SDK = 1


ModuleIntegrationLevel._strict = True


class NodeKind(IntEnum):
    """Topology-node kind carried directly by cgl_node_id_t."""
    INVALID = -1
    SOLID = 0
    SHELL = 1
    FACE = 2
    WIRE = 3
    EDGE = 4
    VERTEX = 5
    COMPOUND = 6
    COMPSOLID = 7
    COEDGE = 8
    LOOP = 9
    PRODUCT = 10
    OCCURRENCE = 11
    SLOT = 12


NodeKind._strict = True


class NodeRowField(IntFlag):
    """Optional columns of cgl_graph_node_rows and the flag bits reported in cgl_node_row_t."""
    VISIBLE = 1
    HAS_NAME = 2
    HAS_COLOR = 4
    HAS_MATERIAL = 8
    HAS_METADATA = 16
    ALL = 31


class OffsetJoinType(IntEnum):
    """Edge-join style for 3D offset, thicken, and hollow operations."""
    ARC = 0
    TANGENT = 1
    INTERSECTION = 2


OffsetJoinType._strict = True


class Orientation(IntEnum):
    """Orientation used when placing a child entity inside its parent."""
    FORWARD = 0
    REVERSED = 1
    INTERNAL = 2
    EXTERNAL = 3


Orientation._strict = True


class PmiDimensionType(IntEnum):
    """Authored semantic dimension type. Presentation support depends on the selected type."""
    LOCATION_NONE = 0
    LOCATION_CURVED_DISTANCE = 1
    LOCATION_LINEAR_DISTANCE = 2
    LOCATION_LINEAR_DISTANCE_FROM_CENTER_TO_OUTER = 3
    LOCATION_LINEAR_DISTANCE_FROM_CENTER_TO_INNER = 4
    LOCATION_LINEAR_DISTANCE_FROM_OUTER_TO_CENTER = 5
    LOCATION_LINEAR_DISTANCE_FROM_OUTER_TO_OUTER = 6
    LOCATION_LINEAR_DISTANCE_FROM_OUTER_TO_INNER = 7
    LOCATION_LINEAR_DISTANCE_FROM_INNER_TO_CENTER = 8
    LOCATION_LINEAR_DISTANCE_FROM_INNER_TO_OUTER = 9
    LOCATION_LINEAR_DISTANCE_FROM_INNER_TO_INNER = 10
    LOCATION_ANGULAR = 11
    LOCATION_ORIENTED = 12
    LOCATION_WITH_PATH = 13
    SIZE_CURVE_LENGTH = 14
    SIZE_DIAMETER = 15
    SIZE_SPHERICAL_DIAMETER = 16
    SIZE_RADIUS = 17
    SIZE_SPHERICAL_RADIUS = 18
    SIZE_TOROIDAL_MINOR_DIAMETER = 19
    SIZE_TOROIDAL_MAJOR_DIAMETER = 20
    SIZE_TOROIDAL_MINOR_RADIUS = 21
    SIZE_TOROIDAL_MAJOR_RADIUS = 22
    SIZE_TOROIDAL_HIGH_MAJOR_DIAMETER = 23
    SIZE_TOROIDAL_LOW_MAJOR_DIAMETER = 24
    SIZE_TOROIDAL_HIGH_MAJOR_RADIUS = 25
    SIZE_TOROIDAL_LOW_MAJOR_RADIUS = 26
    SIZE_THICKNESS = 27
    SIZE_ANGULAR = 28
    SIZE_WITH_PATH = 29
    COMMON_LABEL = 30
    DIMENSION_PRESENTATION = 31


PmiDimensionType._strict = True


class PmiGeometryRole(IntEnum):
    """Exact supplemental geometry role. Curve parameters are the curve's own parameter values."""
    WHOLE = 0
    POINT = 1
    START = 2
    END = 3
    CENTER = 4
    PARAMETER = 5
    MIDPOINT = 6


PmiGeometryRole._strict = True


class PmiKind(IntEnum):
    """Native PMI definition kinds."""
    INVALID = 0
    DIMENSION = 1
    GEOM_TOLERANCE = 2
    DATUM = 3
    NOTE = 4
    LEGACY_DIM_TOL = 5


PmiKind._strict = True


class PmiQuantity(IntEnum):
    """Physical quantity of an authored dimension."""
    LENGTH = 0
    ANGLE = 1
    RATIO = 2


PmiQuantity._strict = True


class PmiTargetDomain(IntEnum):
    """Target domain; supplemental geometry never requires a core topology node."""
    TOPOLOGY = 0
    SUPPLEMENTAL = 1


PmiTargetDomain._strict = True


class PmiTargetRole(IntEnum):
    """Role of an ordered PMI target binding."""
    FIRST = 0
    SECOND = 1


PmiTargetRole._strict = True


class PmiTargetState(IntEnum):
    """Native resolution state of a PMI target binding."""
    RESOLVED = 0
    REMOVED = 1
    OUTSIDE_COPY = 2
    REPLACED = 3


PmiTargetState._strict = True


class PmiValueForm(IntEnum):
    """Interpretation of the three scalar slots in a dimension."""
    NOMINAL = 0
    RANGE = 1
    DEVIATIONS = 2
    NONE = 3


PmiValueForm._strict = True


class PrimBrakeSide(IntEnum):
    """Offset side for cgl_prim_make_brake_formed_tds."""
    LEFT = 0
    RIGHT = 1


PrimBrakeSide._strict = True


class PrimCylindricalHoleKind(IntEnum):
    """Cylindrical-hole termination mode for cgl_prim_make_cylindrical_hole_tds."""
    THROUGH_ALL = 0
    BETWEEN_PARAMS = 1
    THRU_NEXT = 2
    UNTIL_END = 3
    BLIND = 4


PrimCylindricalHoleKind._strict = True


class PrimExtrudeUntilSide(IntEnum):
    """Target side for cgl_prim_make_extrude_until_tds."""
    NEXT = 0
    LAST = 1
    PREVIOUS = 2
    FIRST = 3


PrimExtrudeUntilSide._strict = True


class PrimFeatCombine(IntEnum):
    """Combine-mode for feature operations."""
    SEPARATE = 0
    CUT = 1
    FUSE = 2


PrimFeatCombine._strict = True


class PrimOffsetMode(IntEnum):
    """Offset construction mode."""
    SKIN = 0
    PIPE = 1
    RECTO_VERSO = 2


PrimOffsetMode._strict = True


class PrimPipeMode(IntEnum):
    """Trihedron rule for cgl_prim_pipe_shell_info_t::mode."""
    CORRECTED_FRENET = 0
    FRENET = 1
    DISCRETE = 2
    CONSTANT_AXIS = 3
    CONSTANT_BINORMAL = 4


PrimPipeMode._strict = True


class PrimPipeTransition(IntEnum):
    """Corner-transition mode for cgl_prim_make_pipe_shell_tds."""
    MODIFIED = 0
    RIGHT_CORNER = 1
    ROUND_CORNER = 2


PrimPipeTransition._strict = True


class PrimUntilKind(IntEnum):
    """Until-mode for cgl_prim_make_feat_prism_tds."""
    LENGTH = 0
    SHAPE = 1
    THRU_ALL = 2
    HEIGHT = 3


PrimUntilKind._strict = True


class RefKind(IntEnum):
    """Reference-entry kind carried directly by cgl_ref_id_t."""
    INVALID = -1
    SHELL = 0
    FACE = 1
    EDGE = 2
    SOLID = 3
    CHILD = 4
    OCCURRENCE = 5


RefKind._strict = True


class RelationKind(IntEnum):
    """Semantic relation between two nodes in the graph."""
    BOUNDARY_EDGE = 0
    ADJACENT_FACE = 1
    BOUNDARY_LOOP = 2
    REFERENCED_BY = 3
    INCIDENT_VERTEX = 4
    LOOP_COEDGE = 5
    WIRE_EDGE = 6
    OWNING_FACE = 7
    INCIDENT_EDGE = 8
    PARENT_EDGE = 9
    SEAM_PAIR = 10


RelationKind._strict = True


class SketchGeometry(IntEnum):
    """Kind of one sketch entity."""
    POINT = 0
    SEGMENT = 1
    CIRCLE = 2
    ARC = 3
    ELLIPSE = 4
    ELLIPTIC_ARC = 5
    HYPERBOLA = 6
    PARABOLA = 7
    BEZIER = 8
    BSPLINE = 9
    OFFSET = 10


SketchGeometry._strict = True


class SketchRelation(IntEnum):
    """Relation kind of one constraint."""
    COINCIDENT = 0
    DISTANCE = 1
    DISTANCE_X = 2
    DISTANCE_Y = 3
    HORIZONTAL = 4
    VERTICAL = 5
    LENGTH = 6
    ANGLE = 7
    PARALLEL = 8
    PERPENDICULAR = 9
    EQUAL_LENGTH = 10
    RADIUS = 11
    EQUAL_RADIUS = 12
    CONCENTRIC = 13
    POINT_ON_CURVE = 14
    TANGENT = 15
    SMOOTH_JOIN = 16
    TANGENT_SPEED_JOIN = 17
    CURVATURE_JOIN = 18
    SECOND_DERIVATIVE_JOIN = 19


SketchRelation._strict = True


class SketchRole(IntEnum):
    """Which part of an entity a contact addresses."""
    POINT = 0
    START = 1
    END = 2
    CENTER = 3
    CURVE_PARAMETER = 4
    MIDPOINT = 5
    POLE = 6
    SEGMENT_DISTANCE = 7


SketchRole._strict = True


class SketchSolverState(IntEnum):
    """Algorithm outcome of a solve session. Only SOLVED authorizes adopting the candidate values."""
    PENDING = 0
    SOLVED = 1
    INVALID_INPUT = 2
    INVALID_GEOMETRY = 3
    STATIONARY_UNSATISFIED = 4
    NOT_CONVERGED = 5
    ITERATION_LIMIT = 6
    CANCELLED = 7
    NUMERICAL_FAILURE = 8
    SIZE_LIMIT = 9


SketchSolverState._strict = True


class SketchTangency(IntEnum):
    """Tangency branch of a TANGENT constraint."""
    EXTERNAL = 0
    INTERNAL = 1
    LEFT = 2
    RIGHT = 3


SketchTangency._strict = True


class SketchTraversal(IntEnum):
    """Parameter direction at a smooth join. AUTOMATIC uses the endpoint role and directed arc
    interval. CURVE_PARAMETER and SEGMENT_DISTANCE require FORWARD or REVERSE.
    """
    AUTOMATIC = 0
    FORWARD = 1
    REVERSE = 2


SketchTraversal._strict = True


class Status(IntEnum):
    """Status code returned by every fallible CascadeGeometryLight function."""
    OK = 0
    ERROR = 1
    INVALID_ARGUMENT = 2
    INVALID_HANDLE = 3
    NOT_FOUND = 4
    OUT_OF_MEMORY = 5
    OUT_OF_RANGE = 6
    NOT_DONE = 7
    GEOMETRY_INVALID = 8
    TOPOLOGY_INVALID = 9
    IO_ERROR = 10
    FORMAT_ERROR = 11
    UNSUPPORTED = 12
    CANCELLED = 13
    BUFFER_TOO_SMALL = 14
    VERSION_MISMATCH = 15
    INTERNAL = 16
    WRONG_KIND = 17
    ALREADY_EXISTS = 18


Status._strict = True


class SurfaceFillingStyle(IntEnum):
    """Filling style for cgl_surface_create_from_boundary_curves."""
    STRETCH = 0
    COONS = 1
    CURVED = 2


SurfaceFillingStyle._strict = True


class SurfaceKind(IntEnum):
    """Discriminates the underlying geometry of a surface."""
    PLANE = 0
    CYLINDRICAL = 1
    CONICAL = 2
    SPHERICAL = 3
    TOROIDAL = 4
    BSPLINE = 5
    BEZIER = 6
    REVOLUTION = 7
    EXTRUSION = 8
    RECTANGULAR_TRIMMED = 9
    OFFSET = 10
    UNDEFINED = 11


SurfaceKind._strict = True


class SurfacePointGridMode(IntEnum):
    """Selects the point-grid fitting mode."""
    APPROXIMATE = 0
    INTERPOLATE = 1


SurfacePointGridMode._strict = True


class TextFontAspect(IntEnum):
    """Font style aspect."""
    REGULAR = 0
    BOLD = 1
    ITALIC = 2
    BOLD_ITALIC = 3


TextFontAspect._strict = True


class TextHalign(IntEnum):
    """Horizontal alignment of multi-line text relative to placement.location."""
    LEFT = 0
    CENTER = 1
    RIGHT = 2


TextHalign._strict = True


class TextValign(IntEnum):
    """Vertical alignment of the text block relative to placement.location."""
    BOTTOM = 0
    BASELINE = 1
    CENTER = 2
    TOP = 3


TextValign._strict = True


class TopoDistanceCompletion(IntEnum):
    """Completion quality of a distance query."""
    COMPLETE = 0
    PARTIAL = 1


TopoDistanceCompletion._strict = True


class TopoExploreDirection(IntEnum):
    """Direction followed by a caller-workspace topology explorer."""
    CHILDREN = 0
    PARENTS = 1


TopoExploreDirection._strict = True


class TopoExploreMode(IntEnum):
    """Depth policy used by a caller-workspace topology explorer."""
    DIRECT = 0
    RECURSIVE = 1


TopoExploreMode._strict = True


class TopoFaceIntersectionCompletion(IntEnum):
    """Completeness of a face intersection."""
    COMPLETE = 0
    PARTIAL = 1


TopoFaceIntersectionCompletion._strict = True


class TopoFeatureKind(IntEnum):
    """Feature kinds the recognizer can search for. A kind is a stable semantic identity."""
    BOSS_CYLINDRICAL_CONICAL = 0
    BOSS_CYLINDRICAL = 1
    BOSS_CYLINDRICAL_ROUND = 2
    CHAMFER = 3
    FLANGE_ANNULAR_FLAT = 4
    FLANGE_ANNULAR_ROUND = 5
    HOLE_BLIND_CONICAL = 6
    HOLE_BLIND_FLAT = 7
    HOLE_BLIND_FLEXIBLE = 8
    HOLE_BLIND_ROUND = 9
    HOLE_CYLINDRICAL = 10
    PAD_FLAT = 11
    PAD_GENERAL = 12
    PAD_ROUND = 13
    POCKET_ANNULAR_FLAT = 14
    POCKET_ANNULAR_ROUND = 15
    POCKET_CLOSED_FLAT = 16
    POCKET_CLOSED_GENERAL = 17
    POCKET_CLOSED_ROUND = 18
    POCKET_OPEN_BOTH_FLAT = 19
    POCKET_OPEN_BOTH_GENERAL = 20
    POCKET_OPEN_BOTH_ROUND = 21
    POCKET_OPEN_FLAT = 22
    POCKET_OPEN_GENERAL = 23
    POCKET_OPEN_ROUND = 24
    POCKET_OPEN_THROUGH = 25
    POCKET_THROUGH = 26
    RIB_FLAT = 27
    RIB_GENERAL = 28
    RIB_ROUND = 29
    ROUND = 30
    SLOT_ANNULAR_ROUND = 31
    SLOT_CLOSED_FLAT = 32
    SLOT_CLOSED_GENERAL = 33
    SLOT_CLOSED_ROUND = 34
    SLOT_CURVED_CLOSED_FLAT = 35
    SLOT_CURVED_CLOSED_GENERAL = 36
    SLOT_CURVED_CLOSED_ROUND = 37
    SLOT_CURVED_OPEN_BOTH_FLAT = 38
    SLOT_CURVED_OPEN_BOTH_GENERAL = 39
    SLOT_CURVED_OPEN_BOTH_ROUND = 40
    SLOT_CURVED_OPEN_FLAT = 41
    SLOT_CURVED_OPEN_GENERAL = 42
    SLOT_CURVED_OPEN_ROUND = 43
    SLOT_OPEN_BOTH_FLAT = 44
    SLOT_OPEN_BOTH_GENERAL = 45
    SLOT_OPEN_BOTH_ROUND = 46
    SLOT_OPEN_FLAT = 47
    SLOT_OPEN_GENERAL = 48
    SLOT_OPEN_ROUND = 49


TopoFeatureKind._strict = True


class TopoFeatureStatus(IntEnum):
    """Outcome of one recognition request."""
    COMPLETED = 0
    INCOMPLETE = 1
    INVALID_INPUT = 2
    UNAVAILABLE = 3


TopoFeatureStatus._strict = True


class TopoFillingContinuity(IntEnum):
    """Boundary continuity of a filling constraint."""
    C0 = 0
    G1 = 1
    G2 = 2


TopoFillingContinuity._strict = True


class TopoFusePostCommitIssue(IntEnum):
    """Issue found on an edge after its fusion was committed."""
    SAME_PARAMETER = 0
    STRUCTURAL_VALIDATION = 1
    TOLERANCE_EXCEEDED = 2
    TOLERANCE_ESTIMATED = 3


TopoFusePostCommitIssue._strict = True


class TopoFuseRejectionReason(IntEnum):
    """Why a candidate edge chain was left unfused."""
    FILTERED = 0
    SUPPORT = 1
    CURVE_CONSTRUCTION = 2
    PCURVE_CONSTRUCTION = 3
    COEDGE_RUN_CONSTRUCTION = 4
    TOLERANCE_MEASUREMENT = 5
    TRANSACTION = 6


TopoFuseRejectionReason._strict = True


class TopoGeometrySource(IntEnum):
    """Geometry representation used by a distance query."""
    PREFER_EXACT = 0
    EXACT = 1
    MESH = 2
    PREFER_MESH = 3


TopoGeometrySource._strict = True


class TopoHlrMode(IntEnum):
    """Hidden-line removal algorithm used by cgl_topo_make_hlr_projection_tds."""
    BREP = 0
    POLY = 1


TopoHlrMode._strict = True


class TopoHlrVisibility(IntEnum):
    """Visibility of one edge span."""
    VISIBLE = 0
    HIDDEN = 1


TopoHlrVisibility._strict = True


class TopoLinkKind(IntEnum):
    """Storage representation of one direct topology link."""
    NONE = 0
    REFERENCE = 1
    STRUCTURAL = 2
    SLOT = 3


TopoLinkKind._strict = True


class TopoPointClass(IntEnum):
    """Point classification result for graph topology."""
    IN = 0
    OUT = 1
    ON = 2
    UNKNOWN = 3


TopoPointClass._strict = True


class TopoSupportKind(IntEnum):
    """Kind of the entity carrying a closest support."""
    VERTEX = 0
    EDGE = 1
    FACE = 2
    SOLID = 3


TopoSupportKind._strict = True


class TopoSupportSource(IntEnum):
    """Geometry representation that produced a closest support."""
    EXACT = 0
    MESH = 1


TopoSupportSource._strict = True


class TopoWireOffset2dJoin(IntEnum):
    """Join style for planar wire offsets."""
    ARC = 0
    TANGENT = 1
    INTERSECTION = 2


TopoWireOffset2dJoin._strict = True


class UnitState(IntEnum):
    """Document length-unit state. Unknown and mixed states have scale zero."""
    UNKNOWN = 0
    KNOWN = 1
    MIXED = 2


UnitState._strict = True


class VizDisplayMode(IntEnum):
    """Display mode used for graph presentables."""
    WIREFRAME = 0
    SHADED = 1
    SHADED_WITH_EDGES = 10
    MESH_DEBUG = 11


VizDisplayMode._strict = True


class VizPickAction(IntEnum):
    """Selection change applied by cgl_viz_view_pick()."""
    DETECT = 0
    REPLACE = 1
    ADD = 2
    TOGGLE = 3


VizPickAction._strict = True


class VizPmiKindMask(IntFlag):
    """Bitmask selecting semantic PMI annotation kinds to render or compile."""
    DIMENSION = 1
    GEOM_TOLERANCE = 2
    DATUM = 4
    NOTE = 8
    ALL = 15


class VizPmiLayoutState(IntEnum):
    """Result of resolving native PMI targets and solving a linear annotation layout."""
    DONE = 0
    MISSING_TARGET = 1
    MULTIPLE_TARGETS = 2
    UNRESOLVED_TARGET = 3
    UNSUPPORTED_TARGET = 4
    INVALID_GEOMETRY = 5
    AMBIGUOUS = 6
    COINCIDENT = 7
    CONFLICTING = 8


VizPmiLayoutState._strict = True


class VizPmiSourcePolicy(IntEnum):
    """Policy choosing between semantic PMI geometry and stored graphical presentations."""
    AUTOMATIC = 0
    PREFER_SEMANTIC = 1
    PREFER_STORED = 2
    SEMANTIC_ONLY = 3
    STORED_ONLY = 4


VizPmiSourcePolicy._strict = True


class VizProjection(IntEnum):
    """Camera projection mode for a viz view."""
    ORTHOGRAPHIC = 0
    PERSPECTIVE = 1


VizProjection._strict = True


class VizSelectionMode(IntEnum):
    """Graph-native selection mode."""
    WHOLE = 0
    FACE = 1
    EDGE = 2
    VERTEX = 3
    WIRE = 4
    SHELL = 5
    SOLID = 6
    COEDGE = 7
    PRODUCT = 8
    COMPOUND = 9
    COMPSOLID = 10


VizSelectionMode._strict = True


class VizShadingModel(IntEnum):
    """Surface shading model for a graph presentable."""
    PHONG = 0
    PHONG_FACET = 1
    PBR = 2
    PBR_FACET = 3


VizShadingModel._strict = True


class VizStandardView(IntEnum):
    """Standard camera orientation."""
    FRONT = 0
    BACK = 1
    LEFT = 2
    RIGHT = 3
    TOP = 4
    BOTTOM = 5
    ISO = 6


VizStandardView._strict = True


class Aabb3(Record):
    """Axis-aligned bounding box in 3D.

    Fields:
        min: Lower corner (componentwise minimum).
        max: Upper corner (componentwise maximum).
    """
    __slots__ = ('min', 'max')
    _C_TYPE = 'cgl_aabb3_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('min', 'record', 'Point3', None),
        ('max', 'record', 'Point3', None),
    )
    min: Point3
    max: Point3


class Axis1Placement(Record):
    """1-axis placement - a directed line (STEP entity AXIS1_PLACEMENT).

    Fields:
        location: Origin of the axis.
        direction: Unit direction along the axis.
    """
    __slots__ = ('location', 'direction')
    _C_TYPE = 'cgl_axis1_placement_t'
    _MODULE = ''
    _INIT = None
    _DEFAULTS = {'direction': {'x': 0.0, 'y': 0.0, 'z': 1.0}}
    _HIDDEN = ()
    _FIELDS = (
        ('location', 'record', 'Point3', None),
        ('direction', 'record', 'Direction3', None),
    )
    location: Point3
    direction: Direction3


class Axis2Placement2d(Record):
    """2D axis placement - an origin and a main (X) direction in the 2D plane.

    Fields:
        location: Origin of the 2D frame.
        x_dir: Main axis direction.
    """
    __slots__ = ('location', 'x_dir')
    _C_TYPE = 'cgl_axis2_placement2d_t'
    _MODULE = ''
    _INIT = None
    _DEFAULTS = {'x_dir': {'x': 1.0, 'y': 0.0}}
    _HIDDEN = ()
    _FIELDS = (
        ('location', 'record', 'Point2', None),
        ('x_dir', 'record', 'Direction2', None),
    )
    location: Point2
    x_dir: Direction2


class Axis2Placement(Record):
    """2-axis placement - a right-handed coordinate frame (STEP entity AXIS2_PLACEMENT_3D).

    Fields:
        location: Origin of the frame.
        z_dir: Main Z/normal direction.
        x_dir: Reference X direction; must not be parallel to z_dir; orthogonalized against it.
    """
    __slots__ = ('location', 'z_dir', 'x_dir')
    _C_TYPE = 'cgl_axis2_placement_t'
    _MODULE = ''
    _INIT = None
    _DEFAULTS = {'x_dir': {'x': 1.0, 'y': 0.0, 'z': 0.0}, 'z_dir': {'x': 0.0, 'y': 0.0, 'z': 1.0}}
    _HIDDEN = ()
    _FIELDS = (
        ('location', 'record', 'Point3', None),
        ('z_dir', 'record', 'Direction3', None),
        ('x_dir', 'record', 'Direction3', None),
    )
    location: Point3
    z_dir: Direction3
    x_dir: Direction3


class Axis3Placement(Record):
    """3-axis placement - a general coordinate frame with all three axes stored explicitly (no
    derivation). Use this when the consumer needs to round-trip an arbitrary, possibly
    left-handed, frame.

    Fields:
        location: Origin of the frame.
        x_dir: X axis direction.
        y_dir: Y axis direction.
        z_dir: Z axis direction.
    """
    __slots__ = ('location', 'x_dir', 'y_dir', 'z_dir')
    _C_TYPE = 'cgl_axis3_placement_t'
    _MODULE = ''
    _INIT = None
    _DEFAULTS = {
        'x_dir': {'x': 1.0, 'y': 0.0, 'z': 0.0},
        'y_dir': {'x': 0.0, 'y': 1.0, 'z': 0.0},
        'z_dir': {'x': 0.0, 'y': 0.0, 'z': 1.0},
    }
    _HIDDEN = ()
    _FIELDS = (
        ('location', 'record', 'Point3', None),
        ('x_dir', 'record', 'Direction3', None),
        ('y_dir', 'record', 'Direction3', None),
        ('z_dir', 'record', 'Direction3', None),
    )
    location: Point3
    x_dir: Direction3
    y_dir: Direction3
    z_dir: Direction3


class BoolOptions(Record):
    """Tunable parameters shared by all five boolean operations.

    Fields:
        fuzzy_value: Additional fuzzy tolerance in model units; finite and >= 0; 0 adds none.
        run_parallel: Must be 0 (off) or 1 (on).
        simplify_result: Must be 0 (off) or 1 (on); 1 simplifies the result topology.
        simplify_angular_tolerance: Angular tolerance in radians; finite and > 0; ignored when simplify_result is 0. Default 1.0e-2.
    """
    __slots__ = ('fuzzy_value', 'run_parallel', 'simplify_result', 'simplify_angular_tolerance')
    _C_TYPE = 'cgl_bool_options_t'
    _MODULE = 'bool'
    _INIT = 'cgl_bool_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('fuzzy_value', 'scalar', None, None),
        ('run_parallel', 'scalar', None, None),
        ('simplify_result', 'scalar', None, None),
        ('simplify_angular_tolerance', 'scalar', None, None),
    )
    fuzzy_value: float
    run_parallel: int
    simplify_result: int
    simplify_angular_tolerance: float


class CoedgeView(Record):
    """Copied values for a coedge's scalar state.

    Fields:
        edge_of: Underlying edge node id.
        face_of: Parent face node id.
        loop_of: Owning loop node ID.
        orientation: Coedge orientation.
        t_min: Parameter range minimum.
        t_max: Parameter range maximum.
        uv_start: UV point at the edge start.
        uv_end: UV point at the edge end.
        is_seam: True if the coedge is a seam pair member.
        is_reversed: True if reversed relative to its edge.
        has_pcurve: True if a 2D curve in the parent face's parameter space is attached.
    """
    __slots__ = (
        'edge_of',
        'face_of',
        'loop_of',
        'orientation',
        't_min',
        't_max',
        'uv_start',
        'uv_end',
        'is_seam',
        'is_reversed',
        'has_pcurve',
    )
    _C_TYPE = 'cgl_coedge_view_t'
    _MODULE = 'topo'
    _INIT = 'cgl_coedge_view_init'
    _HIDDEN = ()
    _FIELDS = (
        ('edge_of', 'id', 'NodeId', None),
        ('face_of', 'id', 'NodeId', None),
        ('loop_of', 'id', 'NodeId', None),
        ('orientation', 'enum', 'Orientation', None),
        ('t_min', 'scalar', None, None),
        ('t_max', 'scalar', None, None),
        ('uv_start', 'record', 'Point2', None),
        ('uv_end', 'record', 'Point2', None),
        ('is_seam', 'bool', None, None),
        ('is_reversed', 'bool', None, None),
        ('has_pcurve', 'bool', None, None),
    )
    edge_of: NodeId
    face_of: NodeId
    loop_of: NodeId
    orientation: Orientation
    t_min: float
    t_max: float
    uv_start: Point2
    uv_end: Point2
    is_seam: bool
    is_reversed: bool
    has_pcurve: bool


class ColorRgba(Record):
    """RGBA color value for use with graph annotation functions.

    Fields:
        r: Red channel, [0.0f, 1.0f].
        g: Green channel, [0.0f, 1.0f].
        b: Blue channel, [0.0f, 1.0f].
        a: Alpha channel, [0.0f, 1.0f].
    """
    __slots__ = ('r', 'g', 'b', 'a')
    _C_TYPE = 'cgl_color_rgba_t'
    _MODULE = ''
    _INIT = None
    _DEFAULTS = {'a': 1.0, 'b': 0.0, 'g': 0.0, 'r': 0.0}
    _HIDDEN = ()
    _FIELDS = (
        ('r', 'scalar', None, None),
        ('g', 'scalar', None, None),
        ('b', 'scalar', None, None),
        ('a', 'scalar', None, None),
    )
    r: float
    g: float
    b: float
    a: float


class CompoundView(Record):
    """Copied values for a compound's scalar state.

    Fields:
        child_count: Number of child entries in the compound.
    """
    __slots__ = ('child_count',)
    _C_TYPE = 'cgl_compound_view_t'
    _MODULE = 'topo'
    _INIT = 'cgl_compound_view_init'
    _HIDDEN = ()
    _FIELDS = (
        ('child_count', 'scalar', None, None),
    )
    child_count: int


class Curve2dBezierCreateInfo(Record):
    """Versioned create-info struct for 2D Bezier curve construction."""
    __slots__ = ('poles', 'weights')
    _C_TYPE = 'cgl_curve2d_bezier_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve2d_bezier_create_info_init'
    _HIDDEN = ('pole_count',)
    _FIELDS = (
        ('poles', 'array', 'Point2', ('record', 'cgl_point2_t', ('pole_count',), 1, 0, None)),
        ('pole_count', 'scalar', None, None),
        ('weights', 'array', None, ('scalar', 'double', ('pole_count',), 1, 0, None)),
    )
    poles: tuple[Point2, ...] | None
    weights: tuple[float, ...] | None


class Curve2dBezier(Record):
    """Complete fixed-size description of a 2D Bezier curve definition.

    Fields:
        degree: Polynomial degree.
        is_rational: Geometric property: 0 for polynomial, 1 for rational.
        has_weights: True when a weights array is stored (even if all equal); 0 for implicit unit weights.
        pole_count: Number of poles and, when has_weights is 1, weights.
    """
    __slots__ = ('degree', 'is_rational', 'has_weights', 'pole_count')
    _C_TYPE = 'cgl_curve2d_bezier_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('degree', 'scalar', None, None),
        ('is_rational', 'bool', None, None),
        ('has_weights', 'bool', None, None),
        ('pole_count', 'scalar', None, None),
    )
    degree: int
    is_rational: bool
    has_weights: bool
    pole_count: int


class Curve2dBlendArcInfo(Record):
    """Versioned create-info for fixed-radius 2D blend arcs tangent to two curves.

    Fields:
        curve_a: First tangent curve id.
        qualifier_a: Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
        curve_b: Second tangent curve id.
        qualifier_b: Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
        radius: Fixed solution-circle radius; must be > 0.
        long_arc: 0 or 1; 1 chooses the longer arc. Other values return CGL_INVALID_ARGUMENT.
        tolerance: Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
    """
    __slots__ = (
        'curve_a',
        'qualifier_a',
        'curve_b',
        'qualifier_b',
        'radius',
        'long_arc',
        'tolerance',
    )
    _C_TYPE = 'cgl_curve2d_blend_arc_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve2d_blend_arc_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('curve_a', 'id', 'Curve2dId', None),
        ('qualifier_a', 'enum', 'Curve2dTangencyQualifier', None),
        ('curve_b', 'id', 'Curve2dId', None),
        ('qualifier_b', 'enum', 'Curve2dTangencyQualifier', None),
        ('radius', 'scalar', None, None),
        ('long_arc', 'bool', None, None),
        ('tolerance', 'scalar', None, None),
    )
    curve_a: Curve2dId
    qualifier_a: Curve2dTangencyQualifier
    curve_b: Curve2dId
    qualifier_b: Curve2dTangencyQualifier
    radius: float
    long_arc: bool
    tolerance: float


class Curve2dBlendArc(Record):
    """Fixed POD candidate representing a trimmed 2D circular arc.

    Fields:
        circle: Underlying 2D circle (center, X direction, radius).
        u_first: Start parameter on circle, in radians.
        u_last: End parameter on circle, in radians; must exceed u_first.
        sense: 1 for counter-clockwise (direct) circle orientation, 0 for clockwise.
    """
    __slots__ = ('circle', 'u_first', 'u_last', 'sense')
    _C_TYPE = 'cgl_curve2d_blend_arc_t'
    _MODULE = ''
    _INIT = None
    _DEFAULTS = {
        'circle': {'position': {'x_dir': {'x': 1.0, 'y': 0.0}}, 'radius': 1.0},
        'sense': 1,
        'u_first': 0.0,
        'u_last': 6.283185307179586,
    }
    _HIDDEN = ()
    _FIELDS = (
        ('circle', 'record', 'Geom2dCircle', None),
        ('u_first', 'scalar', None, None),
        ('u_last', 'scalar', None, None),
        ('sense', 'scalar', None, None),
    )
    circle: Geom2dCircle
    u_first: float
    u_last: float
    sense: int


class Curve2dBsplineCreateInfo(Record):
    """Versioned create-info struct for 2D B-spline curve construction.

    Fields:
        degree: Polynomial degree; default 0, must be >= 1.
        is_periodic: 0 or 1; default false.
    """
    __slots__ = ('poles', 'weights', 'knots', 'multiplicities', 'degree', 'is_periodic')
    _C_TYPE = 'cgl_curve2d_bspline_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve2d_bspline_create_info_init'
    _HIDDEN = ('knot_count', 'pole_count')
    _FIELDS = (
        ('poles', 'array', 'Point2', ('record', 'cgl_point2_t', ('pole_count',), 1, 0, None)),
        ('pole_count', 'scalar', None, None),
        ('weights', 'array', None, ('scalar', 'double', ('pole_count',), 1, 0, None)),
        ('knots', 'array', None, ('scalar', 'double', ('knot_count',), 1, 0, None)),
        ('multiplicities', 'array', None, ('scalar', 'int32_t', ('knot_count',), 1, 0, None)),
        ('knot_count', 'scalar', None, None),
        ('degree', 'scalar', None, None),
        ('is_periodic', 'bool', None, None),
    )
    poles: tuple[Point2, ...] | None
    weights: tuple[float, ...] | None
    knots: tuple[float, ...] | None
    multiplicities: tuple[int, ...] | None
    degree: int
    is_periodic: bool


class Curve2dBspline(Record):
    """Complete fixed-size description of a 2D B-spline curve definition.

    Fields:
        degree: Polynomial degree.
        is_rational: Geometric property: 0 for polynomial, 1 for rational.
        is_periodic: 0 for non-periodic, 1 for periodic.
        pole_count: Number of poles and, when rational, weights.
        knot_count: Number of distinct knots and multiplicities.
    """
    __slots__ = ('degree', 'is_rational', 'is_periodic', 'pole_count', 'knot_count')
    _C_TYPE = 'cgl_curve2d_bspline_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('degree', 'scalar', None, None),
        ('is_rational', 'bool', None, None),
        ('is_periodic', 'bool', None, None),
        ('pole_count', 'scalar', None, None),
        ('knot_count', 'scalar', None, None),
    )
    degree: int
    is_rational: bool
    is_periodic: bool
    pole_count: int
    knot_count: int


class Curve2dCircleTangentCenterOnCurveInfo(Record):
    """Versioned create-info for 2D circles tangent to two curves with center on a curve.

    Fields:
        curve_a: First tangent curve id.
        qualifier_a: Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
        curve_b: Second tangent curve id.
        qualifier_b: Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
        center_curve: Curve carrying solution centers; must be a valid active 2D-curve ID.
        initial_parameter_a: Starting parameter on curve_a for the iterative solver.
        initial_parameter_b: Starting parameter on curve_b for the iterative solver.
        initial_parameter_center: Starting parameter on center_curve for the iterative solver.
        tolerance: Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
    """
    __slots__ = (
        'curve_a',
        'qualifier_a',
        'curve_b',
        'qualifier_b',
        'center_curve',
        'initial_parameter_a',
        'initial_parameter_b',
        'initial_parameter_center',
        'tolerance',
    )
    _C_TYPE = 'cgl_curve2d_circle_tangent_center_on_curve_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve2d_circle_tangent_center_on_curve_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('curve_a', 'id', 'Curve2dId', None),
        ('qualifier_a', 'enum', 'Curve2dTangencyQualifier', None),
        ('curve_b', 'id', 'Curve2dId', None),
        ('qualifier_b', 'enum', 'Curve2dTangencyQualifier', None),
        ('center_curve', 'id', 'Curve2dId', None),
        ('initial_parameter_a', 'scalar', None, None),
        ('initial_parameter_b', 'scalar', None, None),
        ('initial_parameter_center', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
    )
    curve_a: Curve2dId
    qualifier_a: Curve2dTangencyQualifier
    curve_b: Curve2dId
    qualifier_b: Curve2dTangencyQualifier
    center_curve: Curve2dId
    initial_parameter_a: float
    initial_parameter_b: float
    initial_parameter_center: float
    tolerance: float


class Curve2dCircleTangentFixedCenterInfo(Record):
    """Versioned create-info for 2D circles tangent to a curve with fixed center.

    Fields:
        curve: Tangent curve id.
        qualifier: Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
        center: Fixed center of the resulting circle.
        tolerance: Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
    """
    __slots__ = ('curve', 'qualifier', 'center', 'tolerance')
    _C_TYPE = 'cgl_curve2d_circle_tangent_fixed_center_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve2d_circle_tangent_fixed_center_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('curve', 'id', 'Curve2dId', None),
        ('qualifier', 'enum', 'Curve2dTangencyQualifier', None),
        ('center', 'record', 'Point2', None),
        ('tolerance', 'scalar', None, None),
    )
    curve: Curve2dId
    qualifier: Curve2dTangencyQualifier
    center: Point2
    tolerance: float


class Curve2dCircleTangentToThreeInfo(Record):
    """Versioned create-info for 2D circles tangent to three curves.

    Fields:
        curve_a: First tangent curve id.
        qualifier_a: Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
        curve_b: Second tangent curve id.
        qualifier_b: Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
        curve_c: Third tangent curve id.
        qualifier_c: Tangency qualifier for curve_c; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
        initial_parameter_a: Starting curve parameter for the iterative solver.
        initial_parameter_b: Starting curve parameter for the iterative solver.
        initial_parameter_c: Starting curve parameter for the iterative solver.
        tolerance: Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
    """
    __slots__ = (
        'curve_a',
        'qualifier_a',
        'curve_b',
        'qualifier_b',
        'curve_c',
        'qualifier_c',
        'initial_parameter_a',
        'initial_parameter_b',
        'initial_parameter_c',
        'tolerance',
    )
    _C_TYPE = 'cgl_curve2d_circle_tangent_to_three_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve2d_circle_tangent_to_three_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('curve_a', 'id', 'Curve2dId', None),
        ('qualifier_a', 'enum', 'Curve2dTangencyQualifier', None),
        ('curve_b', 'id', 'Curve2dId', None),
        ('qualifier_b', 'enum', 'Curve2dTangencyQualifier', None),
        ('curve_c', 'id', 'Curve2dId', None),
        ('qualifier_c', 'enum', 'Curve2dTangencyQualifier', None),
        ('initial_parameter_a', 'scalar', None, None),
        ('initial_parameter_b', 'scalar', None, None),
        ('initial_parameter_c', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
    )
    curve_a: Curve2dId
    qualifier_a: Curve2dTangencyQualifier
    curve_b: Curve2dId
    qualifier_b: Curve2dTangencyQualifier
    curve_c: Curve2dId
    qualifier_c: Curve2dTangencyQualifier
    initial_parameter_a: float
    initial_parameter_b: float
    initial_parameter_c: float
    tolerance: float


class Curve2dCircleTangentToTwoRadiusInfo(Record):
    """Versioned create-info for fixed-radius 2D circles tangent to two curves.

    Fields:
        curve_a: First tangent curve id.
        qualifier_a: Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
        curve_b: Second tangent curve id.
        qualifier_b: Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
        radius: Fixed solution-circle radius; must be > 0.
        tolerance: Linear tolerance in model units for limit cases; >= 0; default 1.0e-9.
    """
    __slots__ = ('curve_a', 'qualifier_a', 'curve_b', 'qualifier_b', 'radius', 'tolerance')
    _C_TYPE = 'cgl_curve2d_circle_tangent_to_two_radius_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve2d_circle_tangent_to_two_radius_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('curve_a', 'id', 'Curve2dId', None),
        ('qualifier_a', 'enum', 'Curve2dTangencyQualifier', None),
        ('curve_b', 'id', 'Curve2dId', None),
        ('qualifier_b', 'enum', 'Curve2dTangencyQualifier', None),
        ('radius', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
    )
    curve_a: Curve2dId
    qualifier_a: Curve2dTangencyQualifier
    curve_b: Curve2dId
    qualifier_b: Curve2dTangencyQualifier
    radius: float
    tolerance: float


class Curve2dD1Result(Record):
    """Point and first derivative returned by 2D-curve D1 evaluation.

    Fields:
        point: Point on the curve.
        d1: First derivative with respect to the curve parameter.
    """
    __slots__ = ('point', 'd1')
    _C_TYPE = 'cgl_curve2d_d1_result_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('point', 'record', 'Point2', None),
        ('d1', 'record', 'Vector2', None),
    )
    point: Point2
    d1: Vector2


class Curve2dD2Result(Record):
    """Point, first derivative, and second derivative from 2D-curve D2 evaluation.

    Fields:
        point: Point on the curve.
        d1: First derivative with respect to the curve parameter.
        d2: Second derivative with respect to the curve parameter.
    """
    __slots__ = ('point', 'd1', 'd2')
    _C_TYPE = 'cgl_curve2d_d2_result_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('point', 'record', 'Point2', None),
        ('d1', 'record', 'Vector2', None),
        ('d2', 'record', 'Vector2', None),
    )
    point: Point2
    d1: Vector2
    d2: Vector2


class Curve2dLineTangentThroughPointInfo(Record):
    """Versioned create-info for 2D lines tangent to a curve and passing through a point.

    Fields:
        curve: Tangent curve id.
        qualifier: Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
        point: Point the resulting line must pass through.
        tolerance: Angular tolerance for tangency, in radians; must be >= 0.
    """
    __slots__ = ('curve', 'qualifier', 'point', 'tolerance')
    _C_TYPE = 'cgl_curve2d_line_tangent_through_point_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve2d_line_tangent_through_point_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('curve', 'id', 'Curve2dId', None),
        ('qualifier', 'enum', 'Curve2dTangencyQualifier', None),
        ('point', 'record', 'Point2', None),
        ('tolerance', 'scalar', None, None),
    )
    curve: Curve2dId
    qualifier: Curve2dTangencyQualifier
    point: Point2
    tolerance: float


class Curve2dLineTangentToTwoInfo(Record):
    """Versioned create-info for 2D lines tangent to two curves.

    Fields:
        curve_a: First tangent curve id.
        qualifier_a: Tangency qualifier for curve_a; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
        curve_b: Second tangent curve id.
        qualifier_b: Tangency qualifier for curve_b; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
        tolerance: Angular tolerance for tangency, in radians; must be >= 0.
    """
    __slots__ = ('curve_a', 'qualifier_a', 'curve_b', 'qualifier_b', 'tolerance')
    _C_TYPE = 'cgl_curve2d_line_tangent_to_two_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve2d_line_tangent_to_two_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('curve_a', 'id', 'Curve2dId', None),
        ('qualifier_a', 'enum', 'Curve2dTangencyQualifier', None),
        ('curve_b', 'id', 'Curve2dId', None),
        ('qualifier_b', 'enum', 'Curve2dTangencyQualifier', None),
        ('tolerance', 'scalar', None, None),
    )
    curve_a: Curve2dId
    qualifier_a: Curve2dTangencyQualifier
    curve_b: Curve2dId
    qualifier_b: Curve2dTangencyQualifier
    tolerance: float


class Curve2dLineTangentWithAngleInfo(Record):
    """Versioned create-info for 2D lines tangent to a curve at a fixed angle to a line.

    Fields:
        curve: Tangent curve id.
        qualifier: Tangency qualifier for curve; default CGL_CURVE2D_TANGENCY_UNQUALIFIED.
        reference_line: Reference 2D line used for the fixed angle.
        angle_radians: Signed angle to reference_line, in radians.
        use_initial_parameter: Uses initial_parameter as the starting guess of the iterative solver.
        initial_parameter: Initial curve parameter when use_initial_parameter is non-zero.
        tolerance: Angular tolerance for tangency, in radians; must be >= 0.
    """
    __slots__ = (
        'curve',
        'qualifier',
        'reference_line',
        'angle_radians',
        'use_initial_parameter',
        'initial_parameter',
        'tolerance',
    )
    _C_TYPE = 'cgl_curve2d_line_tangent_with_angle_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve2d_line_tangent_with_angle_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('curve', 'id', 'Curve2dId', None),
        ('qualifier', 'enum', 'Curve2dTangencyQualifier', None),
        ('reference_line', 'record', 'Geom2dLine', None),
        ('angle_radians', 'scalar', None, None),
        ('use_initial_parameter', 'bool', None, None),
        ('initial_parameter', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
    )
    curve: Curve2dId
    qualifier: Curve2dTangencyQualifier
    reference_line: Geom2dLine
    angle_radians: float
    use_initial_parameter: bool
    initial_parameter: float
    tolerance: float


class Curve2dOffsetCreateInfo(Record):
    """Versioned create-info for a 2D offset curve.

    Fields:
        basis: Basis 2D-curve ID.
        offset: Signed offset distance.
    """
    __slots__ = ('basis', 'offset')
    _C_TYPE = 'cgl_curve2d_offset_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve2d_offset_create_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('basis', 'id', 'Curve2dId', None),
        ('offset', 'scalar', None, None),
    )
    basis: Curve2dId
    offset: float


class Curve2dProjectedCreateInfo(Record):
    """Versioned input for cgl_curve2d_create_projected.

    Fields:
        curve: 3D curve to project; finite domain.
        surface: Surface that carries the curve.
        tolerance: Approximation tolerance when the 2D curve is not exact; finite and > 0.
    """
    __slots__ = ('curve', 'surface', 'tolerance')
    _C_TYPE = 'cgl_curve2d_projected_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve2d_projected_create_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('curve', 'id', 'CurveId', None),
        ('surface', 'id', 'SurfaceId', None),
        ('tolerance', 'scalar', None, None),
    )
    curve: CurveId
    surface: SurfaceId
    tolerance: float


class Curve2dProjectedResult(Record):
    """Result of cgl_curve2d_create_projected.

    Fields:
        curve: New 2D curve ID in the surface parameter plane.
        tolerance: Tolerance reached by the projection; >= 0.
    """
    __slots__ = ('curve', 'tolerance')
    _C_TYPE = 'cgl_curve2d_projected_result_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve2d_projected_result_init'
    _HIDDEN = ()
    _FIELDS = (
        ('curve', 'id', 'Curve2dId', None),
        ('tolerance', 'scalar', None, None),
    )
    curve: Curve2dId
    tolerance: float


class Curve2dSubject(Record):
    """Non-owning selector for a supplemental 2D curve or a CoEdge's PCurve use.

    Fields:
        kind: Definition or CoEdge selector kind.
        index: Graph-local definition or CoEdge index; UINT32_MAX is invalid.
    """
    __slots__ = ('kind', 'index')
    _C_TYPE = 'cgl_curve2d_subject_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('kind', 'scalar', None, None),
        ('index', 'scalar', None, None),
    )
    kind: int
    index: int


class Curve2dSupportResult(Record):
    """Complete support-distance assessment; owns no graph data.

    Fields:
        status: Algorithm outcome; check before using bound.
        has_bound: Only for a complete finite bound; otherwise 0.
        distance_bound: Upper distance to the analytic support in shared coordinate units.
        full_period: True when the source is periodic and the bound spans its full period; 0 otherwise.
    """
    __slots__ = ('status', 'has_bound', 'distance_bound', 'full_period')
    _C_TYPE = 'cgl_curve2d_support_result_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve2d_support_result_init'
    _HIDDEN = ()
    _FIELDS = (
        ('status', 'enum', 'Curve2dSupportStatus', None),
        ('has_bound', 'bool', None, None),
        ('distance_bound', 'scalar', None, None),
        ('full_period', 'bool', None, None),
    )
    status: Curve2dSupportStatus
    has_bound: bool
    distance_bound: float
    full_period: bool


class Curve2dTrimmedCreateInfo(Record):
    """Versioned create-info struct for a trimmed 2D curve.

    Fields:
        basis: Graph-local 2D-curve ID of the curve to trim; read only during the call.
        u_first: Start parameter in the basis parameter domain. Default 0.0.
        u_last: End parameter in the basis parameter domain; must be > u_first. Default 1.0.
        sense: 1 = same orientation as basis, -1 = reversed; other values are CGL_INVALID_ARGUMENT. Default 1.
    """
    __slots__ = ('basis', 'u_first', 'u_last', 'sense')
    _C_TYPE = 'cgl_curve2d_trimmed_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve2d_trimmed_create_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('basis', 'id', 'Curve2dId', None),
        ('u_first', 'scalar', None, None),
        ('u_last', 'scalar', None, None),
        ('sense', 'scalar', None, None),
    )
    basis: Curve2dId
    u_first: float
    u_last: float
    sense: int


class CurveAirfoilNaca4Info(Record):
    """Versioned create-info for a NACA 4-digit airfoil profile curve.

    Fields:
        max_camber: Maximum camber as a chord fraction; >= 0. Default 0.0.
        camber_position: Position of maximum camber as a chord fraction in [0,1]. Default 0.0.
        thickness: Maximum thickness as a chord fraction; > 0. Default 0.12.
        chord_length: Chord length in model units; > 0. Default 1.0.
        point_count: Number of samples per side; >= 5. Default 50.
        finite_trailing_edge: Uses the finite trailing-edge coefficient. Default false.
        degree_min: Minimum B-spline degree used for the fit; >= 1. Default 3.
        degree_max: Maximum B-spline degree used for the fit; >= degree_min. Default 8.
        tolerance: Approximation tolerance in model units; >= 0. Default 1.0e-5.
    """
    __slots__ = (
        'max_camber',
        'camber_position',
        'thickness',
        'chord_length',
        'point_count',
        'finite_trailing_edge',
        'degree_min',
        'degree_max',
        'tolerance',
    )
    _C_TYPE = 'cgl_curve_airfoil_naca4_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve_airfoil_naca4_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('max_camber', 'scalar', None, None),
        ('camber_position', 'scalar', None, None),
        ('thickness', 'scalar', None, None),
        ('chord_length', 'scalar', None, None),
        ('point_count', 'scalar', None, None),
        ('finite_trailing_edge', 'bool', None, None),
        ('degree_min', 'scalar', None, None),
        ('degree_max', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
    )
    max_camber: float
    camber_position: float
    thickness: float
    chord_length: float
    point_count: int
    finite_trailing_edge: bool
    degree_min: int
    degree_max: int
    tolerance: float


class CurveApproximatedInfo(Record):
    """Versioned create-info struct for curve approximation (fitting).

    Fields:
        degree_min: Minimum degree for the B-spline; >= 1. Default 1.
        degree_max: Maximum degree for the B-spline; >= degree_min. Default 3.
        tolerance: Maximum 3D deviation in model units; >= 0. Default 1.0e-3. The fit is never periodic.
    """
    __slots__ = ('points', 'degree_min', 'degree_max', 'tolerance')
    _C_TYPE = 'cgl_curve_approximated_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve_approximated_info_init'
    _HIDDEN = ('point_count',)
    _FIELDS = (
        ('points', 'array', 'Point3', ('record', 'cgl_point3_t', ('point_count',), 1, 0, None)),
        ('point_count', 'scalar', None, None),
        ('degree_min', 'scalar', None, None),
        ('degree_max', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
    )
    points: tuple[Point3, ...] | None
    degree_min: int
    degree_max: int
    tolerance: float


class CurveBezierCreateInfo(Record):
    """Versioned create-info struct for Bezier curve construction."""
    __slots__ = ('poles', 'weights')
    _C_TYPE = 'cgl_curve_bezier_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve_bezier_create_info_init'
    _HIDDEN = ('pole_count',)
    _FIELDS = (
        ('poles', 'array', 'Point3', ('record', 'cgl_point3_t', ('pole_count',), 1, 0, None)),
        ('pole_count', 'scalar', None, None),
        ('weights', 'array', None, ('scalar', 'double', ('pole_count',), 1, 0, None)),
    )
    poles: tuple[Point3, ...] | None
    weights: tuple[float, ...] | None


class CurveBezier(Record):
    """Complete fixed-size description of a Bezier curve definition.

    Fields:
        degree: Polynomial degree.
        is_rational: 0 for polynomial, 1 for rational.
        pole_count: Number of poles and, when rational, weights.
    """
    __slots__ = ('degree', 'is_rational', 'pole_count')
    _C_TYPE = 'cgl_curve_bezier_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('degree', 'scalar', None, None),
        ('is_rational', 'bool', None, None),
        ('pole_count', 'scalar', None, None),
    )
    degree: int
    is_rational: bool
    pole_count: int


class CurveBsplineCreateInfo(Record):
    """Versioned create-info struct for B-spline curve construction.

    Fields:
        degree: Polynomial degree; must be >= 1.
        is_periodic: 0 = non-periodic; 1 = periodic.
    """
    __slots__ = ('poles', 'weights', 'knots', 'multiplicities', 'degree', 'is_periodic')
    _C_TYPE = 'cgl_curve_bspline_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve_bspline_create_info_init'
    _HIDDEN = ('knot_count', 'pole_count')
    _FIELDS = (
        ('poles', 'array', 'Point3', ('record', 'cgl_point3_t', ('pole_count',), 1, 0, None)),
        ('pole_count', 'scalar', None, None),
        ('weights', 'array', None, ('scalar', 'double', ('pole_count',), 1, 0, None)),
        ('knots', 'array', None, ('scalar', 'double', ('knot_count',), 1, 0, None)),
        ('multiplicities', 'array', None, ('scalar', 'int32_t', ('knot_count',), 1, 0, None)),
        ('knot_count', 'scalar', None, None),
        ('degree', 'scalar', None, None),
        ('is_periodic', 'bool', None, None),
    )
    poles: tuple[Point3, ...] | None
    weights: tuple[float, ...] | None
    knots: tuple[float, ...] | None
    multiplicities: tuple[int, ...] | None
    degree: int
    is_periodic: bool


class CurveBspline(Record):
    """Complete fixed-size description of a B-spline curve definition.

    Fields:
        degree: Polynomial degree.
        is_rational: 0 for polynomial, 1 for rational.
        is_periodic: 0 for non-periodic, 1 for periodic.
        pole_count: Number of poles and, when rational, weights.
        knot_count: Number of distinct knots and multiplicities.
    """
    __slots__ = ('degree', 'is_rational', 'is_periodic', 'pole_count', 'knot_count')
    _C_TYPE = 'cgl_curve_bspline_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('degree', 'scalar', None, None),
        ('is_rational', 'bool', None, None),
        ('is_periodic', 'bool', None, None),
        ('pole_count', 'scalar', None, None),
        ('knot_count', 'scalar', None, None),
    )
    degree: int
    is_rational: bool
    is_periodic: bool
    pole_count: int
    knot_count: int


class CurveCurveExtremum(Record):
    """One extremum between two 3D curves.

    Fields:
        point_a: Point on the first curve.
        point_b: Point on the second curve.
        param_a: Parameter of point_a on the first curve.
        param_b: Parameter of point_b on the second curve.
        distance: Distance between the two points; >= 0.
    """
    __slots__ = ('point_a', 'point_b', 'param_a', 'param_b', 'distance')
    _C_TYPE = 'cgl_curve_curve_extremum_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('point_a', 'record', 'Point3', None),
        ('point_b', 'record', 'Point3', None),
        ('param_a', 'scalar', None, None),
        ('param_b', 'scalar', None, None),
        ('distance', 'scalar', None, None),
    )
    point_a: Point3
    point_b: Point3
    param_a: float
    param_b: float
    distance: float


class CurveD1Result(Record):
    """Point and first derivative returned by 3D-curve D1 evaluation.

    Fields:
        point: Point on the curve.
        d1: First derivative with respect to the curve parameter.
    """
    __slots__ = ('point', 'd1')
    _C_TYPE = 'cgl_curve_d1_result_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('point', 'record', 'Point3', None),
        ('d1', 'record', 'Vector3', None),
    )
    point: Point3
    d1: Vector3


class CurveD2Result(Record):
    """Point, first derivative, and second derivative from 3D-curve D2 evaluation.

    Fields:
        point: Point on the curve.
        d1: First derivative with respect to the curve parameter.
        d2: Second derivative with respect to the curve parameter.
    """
    __slots__ = ('point', 'd1', 'd2')
    _C_TYPE = 'cgl_curve_d2_result_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('point', 'record', 'Point3', None),
        ('d1', 'record', 'Vector3', None),
        ('d2', 'record', 'Vector3', None),
    )
    point: Point3
    d1: Vector3
    d2: Vector3


class CurveHelixCreateInfo(Record):
    """Versioned create-info struct for helical B-spline curve construction.

    Fields:
        placement: Local right-handed frame; Z is the helix axis. Default CGL_AXIS2_PLACEMENT_INIT.
        start_angle: Start angle in radians from placement X. Default 0.
        end_angle: End angle in radians; must be greater than start_angle. Default 2*pi.
        pitch: Axial advance per revolution along placement Z in model units; non-zero. Negative pitch advances toward -Z. Default 1.
        radius: Radius at start_angle in model units; strictly positive. Default 1.
        taper_angle: Cone half-angle in radians, strictly within (-pi/2, pi/2). Default 0.
        clockwise: Reverses rotation sense about +Z to clockwise when looking down +Z toward the origin. Default false.
        continuity: Required B-spline continuity: C0, C1, or C2. Default C2.
        max_degree: Maximum B-spline degree; at least 1. Default 8.
        max_spans: Maximum B-spline spans per turn; at least 1. Default 16.
        tolerance: Positive approximation tolerance in model units. Default 1e-6.
    """
    __slots__ = (
        'placement',
        'start_angle',
        'end_angle',
        'pitch',
        'radius',
        'taper_angle',
        'clockwise',
        'continuity',
        'max_degree',
        'max_spans',
        'tolerance',
    )
    _C_TYPE = 'cgl_curve_helix_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve_helix_create_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('placement', 'record', 'Axis2Placement', None),
        ('start_angle', 'scalar', None, None),
        ('end_angle', 'scalar', None, None),
        ('pitch', 'scalar', None, None),
        ('radius', 'scalar', None, None),
        ('taper_angle', 'scalar', None, None),
        ('clockwise', 'bool', None, None),
        ('continuity', 'enum', 'Continuity', None),
        ('max_degree', 'scalar', None, None),
        ('max_spans', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
    )
    placement: Axis2Placement
    start_angle: float
    end_angle: float
    pitch: float
    radius: float
    taper_angle: float
    clockwise: bool
    continuity: Continuity
    max_degree: int
    max_spans: int
    tolerance: float


class CurveInterpolatedInfo(Record):
    """Versioned create-info struct for curve interpolation.

    Fields:
        is_periodic: 0 = non-periodic; 1 = periodic.
        tolerance: Minimum separation of consecutive points, in model units; >= 0. Default 0.0.
    """
    __slots__ = ('points', 'is_periodic', 'tolerance')
    _C_TYPE = 'cgl_curve_interpolated_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve_interpolated_info_init'
    _HIDDEN = ('point_count',)
    _FIELDS = (
        ('points', 'array', 'Point3', ('record', 'cgl_point3_t', ('point_count',), 1, 0, None)),
        ('point_count', 'scalar', None, None),
        ('is_periodic', 'bool', None, None),
        ('tolerance', 'scalar', None, None),
    )
    points: tuple[Point3, ...] | None
    is_periodic: bool
    tolerance: float


class CurveOffsetCreateInfo(Record):
    """Versioned create-info struct for an offset curve.

    Fields:
        basis: Curve to offset; the new curve stores its own copy.
        offset_dir: Reference direction; normalized to unit length. Default {0,0,1}.
        offset: Signed offset distance in model units. Default 0.0.
    """
    __slots__ = ('basis', 'offset_dir', 'offset')
    _C_TYPE = 'cgl_curve_offset_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve_offset_create_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('basis', 'id', 'CurveId', None),
        ('offset_dir', 'record', 'Vector3', None),
        ('offset', 'scalar', None, None),
    )
    basis: CurveId
    offset_dir: Vector3
    offset: float


class CurveSubject(Record):
    """Non-owning selector for a supplemental 3D curve or an Edge's curve use.

    Fields:
        kind: CGL_CURVE_SUBJECT_CURVE or CGL_CURVE_SUBJECT_EDGE.
        index: Graph-local definition or Edge index; UINT32_MAX is invalid.
    """
    __slots__ = ('kind', 'index')
    _C_TYPE = 'cgl_curve_subject_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('kind', 'scalar', None, None),
        ('index', 'scalar', None, None),
    )
    kind: int
    index: int


class CurveSurfaceExtremum(Record):
    """One extremum between a 3D curve and a surface.

    Fields:
        curve_point: Point on the curve.
        surface_point: Point on the surface.
        curve_param: Curve parameter of curve_point.
        surface_u: Surface U parameter of surface_point.
        surface_v: Surface V parameter of surface_point.
        distance: Distance between the two points; >= 0.
    """
    __slots__ = (
        'curve_point',
        'surface_point',
        'curve_param',
        'surface_u',
        'surface_v',
        'distance',
    )
    _C_TYPE = 'cgl_curve_surface_extremum_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('curve_point', 'record', 'Point3', None),
        ('surface_point', 'record', 'Point3', None),
        ('curve_param', 'scalar', None, None),
        ('surface_u', 'scalar', None, None),
        ('surface_v', 'scalar', None, None),
        ('distance', 'scalar', None, None),
    )
    curve_point: Point3
    surface_point: Point3
    curve_param: float
    surface_u: float
    surface_v: float
    distance: float


class CurveTrimmedCreateInfo(Record):
    """Versioned create-info struct for a trimmed 3D curve.

    Fields:
        basis: Graph-local 3D-curve ID of the curve to trim; read only during the call.
        u_first: Start parameter in the basis parameter domain. Default 0.0.
        u_last: End parameter in the basis parameter domain; must be > u_first. Default 1.0.
        sense: 1 = same orientation as basis, -1 = reversed; other values are CGL_INVALID_ARGUMENT. Default 1.
    """
    __slots__ = ('basis', 'u_first', 'u_last', 'sense')
    _C_TYPE = 'cgl_curve_trimmed_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_curve_trimmed_create_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('basis', 'id', 'CurveId', None),
        ('u_first', 'scalar', None, None),
        ('u_last', 'scalar', None, None),
        ('sense', 'scalar', None, None),
    )
    basis: CurveId
    u_first: float
    u_last: float
    sense: int


class DeFormatInfo(Record):
    """Borrowed description of one supported data-exchange format.

    Fields:
        id: Stable lowercase format id.
        label: Human-readable format label.
        extension_count: Number of extensions reported by cgl_de_format_extensions.
        native_ops: cgl_de_operation_flags_t mask of the native cgl_io_<id>_* calls.
        tds_ops: cgl_de_operation_flags_t mask of the cgl_io_<id>_*_tds calls.
    """
    __slots__ = ('id', 'label', 'extension_count', 'native_ops', 'tds_ops')
    _C_TYPE = 'cgl_de_format_info_t'
    _MODULE = 'de'
    _INIT = 'cgl_de_format_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('id', 'string', None, (None,)),
        ('label', 'string', None, (None,)),
        ('extension_count', 'scalar', None, None),
        ('native_ops', 'scalar', None, None),
        ('tds_ops', 'scalar', None, None),
    )
    id: str | None
    label: str | None
    extension_count: int
    native_ops: int
    tds_ops: int


class DeReport(Record):
    """Summary of one *_tds read or write call.

    Fields:
        outcome: COMPLETE when issue_count is zero, PARTIAL otherwise.
        issue_count: Number of transfer issues reported by the format reader or writer.
        issue_categories: Bitwise OR of cgl_de_issue_category_t of the issues.
    """
    __slots__ = ('outcome', 'issue_count', 'issue_categories')
    _C_TYPE = 'cgl_de_report_t'
    _MODULE = 'de'
    _INIT = 'cgl_de_report_init'
    _HIDDEN = ()
    _FIELDS = (
        ('outcome', 'enum', 'DeOutcome', None),
        ('issue_count', 'scalar', None, None),
        ('issue_categories', 'scalar', None, None),
    )
    outcome: DeOutcome
    issue_count: int
    issue_categories: int


class Direction2(Record):
    """2D unit-direction vector.

    Fields:
        x: X component (normalized).
        y: Y component (normalized).
    """
    __slots__ = ('x', 'y')
    _C_TYPE = 'cgl_direction2_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('x', 'scalar', None, None),
        ('y', 'scalar', None, None),
    )
    x: float
    y: float


class Direction3(Record):
    """3D unit-direction vector.

    Fields:
        x: X component (normalized).
        y: Y component (normalized).
        z: Z component (normalized).
    """
    __slots__ = ('x', 'y', 'z')
    _C_TYPE = 'cgl_direction3_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('x', 'scalar', None, None),
        ('y', 'scalar', None, None),
        ('z', 'scalar', None, None),
    )
    x: float
    y: float
    z: float


class EdgeView(Record):
    """Copied values for an edge's scalar state.

    Fields:
        t_min: Parameter range minimum.
        t_max: Parameter range maximum.
        tolerance: Geometric tolerance.
        start_vertex: Start-vertex node id.
        end_vertex: End-vertex node id.
        face_count: Number of faces incident to this edge.
        has_curve: True if the edge carries a 3D curve.
        is_degenerated: True if marked degenerated.
        is_closed: True if the start vertex equals the end vertex.
        is_manifold: True if the edge is shared by exactly two faces.
        is_boundary: True if the edge is on the boundary of exactly one face.
    """
    __slots__ = (
        't_min',
        't_max',
        'tolerance',
        'start_vertex',
        'end_vertex',
        'face_count',
        'has_curve',
        'is_degenerated',
        'is_closed',
        'is_manifold',
        'is_boundary',
    )
    _C_TYPE = 'cgl_edge_view_t'
    _MODULE = 'topo'
    _INIT = 'cgl_edge_view_init'
    _HIDDEN = ()
    _FIELDS = (
        ('t_min', 'scalar', None, None),
        ('t_max', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
        ('start_vertex', 'id', 'NodeId', None),
        ('end_vertex', 'id', 'NodeId', None),
        ('face_count', 'scalar', None, None),
        ('has_curve', 'bool', None, None),
        ('is_degenerated', 'bool', None, None),
        ('is_closed', 'bool', None, None),
        ('is_manifold', 'bool', None, None),
        ('is_boundary', 'bool', None, None),
    )
    t_min: float
    t_max: float
    tolerance: float
    start_vertex: NodeId
    end_vertex: NodeId
    face_count: int
    has_curve: bool
    is_degenerated: bool
    is_closed: bool
    is_manifold: bool
    is_boundary: bool


class FaceView(Record):
    """Copied values for a face's scalar state.

    Fields:
        u_min: U parameter minimum.
        u_max: U parameter maximum.
        v_min: V parameter minimum.
        v_max: V parameter maximum.
        loop_count: Number of owned boundary loops.
        has_surface: True if a surface representation is attached.
        has_triangulation: True if any triangulation is attached.
        has_boundary_tolerance: True if the boundary is complete and boundary_tolerance is valid.
        boundary_tolerance: Derived boundary tolerance; 0 when has_boundary_tolerance is 0.
    """
    __slots__ = (
        'u_min',
        'u_max',
        'v_min',
        'v_max',
        'loop_count',
        'has_surface',
        'has_triangulation',
        'has_boundary_tolerance',
        'boundary_tolerance',
    )
    _C_TYPE = 'cgl_face_view_t'
    _MODULE = 'topo'
    _INIT = 'cgl_face_view_init'
    _HIDDEN = ()
    _FIELDS = (
        ('u_min', 'scalar', None, None),
        ('u_max', 'scalar', None, None),
        ('v_min', 'scalar', None, None),
        ('v_max', 'scalar', None, None),
        ('loop_count', 'scalar', None, None),
        ('has_surface', 'bool', None, None),
        ('has_triangulation', 'bool', None, None),
        ('has_boundary_tolerance', 'bool', None, None),
        ('boundary_tolerance', 'scalar', None, None),
    )
    u_min: float
    u_max: float
    v_min: float
    v_max: float
    loop_count: int
    has_surface: bool
    has_triangulation: bool
    has_boundary_tolerance: bool
    boundary_tolerance: float


class Geom2dCircle(Record):
    """2D circle data - axis-2d frame (center, x-direction) plus radius.

    Fields:
        position: Circle center and X-direction.
        radius: Circle radius; must be > 0.
    """
    __slots__ = ('position', 'radius')
    _C_TYPE = 'cgl_geom2d_circle_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('position', 'record', 'Axis2Placement2d', None),
        ('radius', 'scalar', None, None),
    )
    position: Axis2Placement2d
    radius: float


class Geom2dEllipse(Record):
    """2D ellipse data - axis-2d frame plus major and minor radii.

    Fields:
        position: Ellipse center and orientation.
        major_radius: Semi-major axis length.
        minor_radius: Semi-minor axis length.
    """
    __slots__ = ('position', 'major_radius', 'minor_radius')
    _C_TYPE = 'cgl_geom2d_ellipse_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('position', 'record', 'Axis2Placement2d', None),
        ('major_radius', 'scalar', None, None),
        ('minor_radius', 'scalar', None, None),
    )
    position: Axis2Placement2d
    major_radius: float
    minor_radius: float


class Geom2dHyperbola(Record):
    """2D hyperbola data: axis-2d frame plus real and imaginary semi-axes.

    Fields:
        position: Hyperbola center and orientation.
        major_radius: Real semi-axis length.
        minor_radius: Imaginary semi-axis length.
    """
    __slots__ = ('position', 'major_radius', 'minor_radius')
    _C_TYPE = 'cgl_geom2d_hyperbola_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('position', 'record', 'Axis2Placement2d', None),
        ('major_radius', 'scalar', None, None),
        ('minor_radius', 'scalar', None, None),
    )
    position: Axis2Placement2d
    major_radius: float
    minor_radius: float


class Geom2dLine(Record):
    """2D infinite line data - origin and unit direction in the 2D plane.

    Fields:
        position: Origin and direction of the 2D line.
    """
    __slots__ = ('position',)
    _C_TYPE = 'cgl_geom2d_line_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('position', 'record', 'Axis2Placement2d', None),
    )
    position: Axis2Placement2d


class Geom2dParabola(Record):
    """2D parabola data - axis-2d frame plus focal length.

    Fields:
        position: Parabola vertex and orientation.
        focal_length: Focal length; must be > 0.
    """
    __slots__ = ('position', 'focal_length')
    _C_TYPE = 'cgl_geom2d_parabola_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('position', 'record', 'Axis2Placement2d', None),
        ('focal_length', 'scalar', None, None),
    )
    position: Axis2Placement2d
    focal_length: float


class GeomCircle(Record):
    """3D circle data - axis-2 frame (center, normal, x-direction reference) plus radius.

    Fields:
        position: Circle plane and orientation.
        radius: Circle radius; must be > 0.
    """
    __slots__ = ('position', 'radius')
    _C_TYPE = 'cgl_geom_circle_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('position', 'record', 'Axis2Placement', None),
        ('radius', 'scalar', None, None),
    )
    position: Axis2Placement
    radius: float


class GeomConicalSurface(Record):
    """Conical surface data - a 3-axis frame, a half-angle and the radius at the reference circle.

    Fields:
        position: Cone axis and origin.
        semi_angle: Half-opening angle (radians).
        radius: Radius at the reference circle.
    """
    __slots__ = ('position', 'semi_angle', 'radius')
    _C_TYPE = 'cgl_geom_conical_surface_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('position', 'record', 'Axis3Placement', None),
        ('semi_angle', 'scalar', None, None),
        ('radius', 'scalar', None, None),
    )
    position: Axis3Placement
    semi_angle: float
    radius: float


class GeomCylindricalSurface(Record):
    """Cylindrical surface data - a 3-axis frame plus radius.

    Fields:
        position: Axis and origin of the cylinder.
        radius: Cylinder radius; must be > 0.
    """
    __slots__ = ('position', 'radius')
    _C_TYPE = 'cgl_geom_cylindrical_surface_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('position', 'record', 'Axis3Placement', None),
        ('radius', 'scalar', None, None),
    )
    position: Axis3Placement
    radius: float


class GeomEllipse(Record):
    """3D ellipse data - axis-2 frame plus major and minor radii.

    Fields:
        position: Ellipse plane and orientation.
        major_radius: Semi-major axis length.
        minor_radius: Semi-minor axis length.
    """
    __slots__ = ('position', 'major_radius', 'minor_radius')
    _C_TYPE = 'cgl_geom_ellipse_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('position', 'record', 'Axis2Placement', None),
        ('major_radius', 'scalar', None, None),
        ('minor_radius', 'scalar', None, None),
    )
    position: Axis2Placement
    major_radius: float
    minor_radius: float


class GeomHyperbola(Record):
    """3D hyperbola data: axis-2 frame plus real and imaginary semi-axes.

    Fields:
        position: Hyperbola plane and orientation.
        major_radius: Real semi-axis length.
        minor_radius: Imaginary semi-axis length.
    """
    __slots__ = ('position', 'major_radius', 'minor_radius')
    _C_TYPE = 'cgl_geom_hyperbola_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('position', 'record', 'Axis2Placement', None),
        ('major_radius', 'scalar', None, None),
        ('minor_radius', 'scalar', None, None),
    )
    position: Axis2Placement
    major_radius: float
    minor_radius: float


class GeomParabola(Record):
    """3D parabola data - axis-2 frame plus focal length.

    Fields:
        position: Parabola plane and orientation.
        focal_length: Focal length (distance apex to focus).
    """
    __slots__ = ('position', 'focal_length')
    _C_TYPE = 'cgl_geom_parabola_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('position', 'record', 'Axis2Placement', None),
        ('focal_length', 'scalar', None, None),
    )
    position: Axis2Placement
    focal_length: float


class GeomPlane(Record):
    """Plane data - a 3-axis frame defining the plane origin and orientation.

    Fields:
        position: Plane origin and axis directions.
    """
    __slots__ = ('position',)
    _C_TYPE = 'cgl_geom_plane_t'
    _MODULE = ''
    _INIT = None
    _DEFAULTS = {
        'position': {
            'x_dir': {'x': 1.0, 'y': 0.0, 'z': 0.0},
            'y_dir': {'x': 0.0, 'y': 1.0, 'z': 0.0},
            'z_dir': {'x': 0.0, 'y': 0.0, 'z': 1.0},
        },
    }
    _HIDDEN = ()
    _FIELDS = (
        ('position', 'record', 'Axis3Placement', None),
    )
    position: Axis3Placement


class GeomSphericalSurface(Record):
    """Spherical surface data - a 3-axis frame plus radius.

    Fields:
        position: Sphere center and axis directions.
        radius: Sphere radius; must be > 0.
    """
    __slots__ = ('position', 'radius')
    _C_TYPE = 'cgl_geom_spherical_surface_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('position', 'record', 'Axis3Placement', None),
        ('radius', 'scalar', None, None),
    )
    position: Axis3Placement
    radius: float


class GeomToroidalSurface(Record):
    """Toroidal surface data - a 3-axis frame plus major and minor radii.

    Fields:
        position: Torus center and axis directions.
        major_radius: Distance from center to tube center.
        minor_radius: Tube radius.
    """
    __slots__ = ('position', 'major_radius', 'minor_radius')
    _C_TYPE = 'cgl_geom_toroidal_surface_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('position', 'record', 'Axis3Placement', None),
        ('major_radius', 'scalar', None, None),
        ('minor_radius', 'scalar', None, None),
    )
    position: Axis3Placement
    major_radius: float
    minor_radius: float


class GraphAnnotatedNode(Record):
    """One active node carrying at least one selected annotation kind.

    Fields:
        node: Direct graph-local node identity.
        annotations: Bitwise OR of cgl_graph_annotation_kind_t values.
    """
    __slots__ = ('node', 'annotations')
    _C_TYPE = 'cgl_graph_annotated_node_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('node', 'id', 'NodeId', None),
        ('annotations', 'scalar', None, None),
    )
    node: NodeId
    annotations: int


class GraphBboxOptions(Record):
    """Options of cgl_graph_bbox_many and cgl_graph_bbox_many_tds.

    Fields:
        precision: Bound quality; ignored by cgl_graph_bbox_many_tds.
        use_mesh: Include stored triangulations. Default true.
    """
    __slots__ = ('precision', 'use_mesh')
    _C_TYPE = 'cgl_graph_bbox_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_graph_bbox_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('precision', 'enum', 'GraphBboxPrecision', None),
        ('use_mesh', 'bool', None, None),
    )
    precision: GraphBboxPrecision
    use_mesh: bool


class GraphBboxRequest(Record):
    """One bounding box request: a node and where its definition sits.

    Fields:
        node: Node to bound.
        has_placement: Whether placement applies.
        placement: Similarity transform from the definition frame.
    """
    __slots__ = ('node', 'has_placement', 'placement')
    _C_TYPE = 'cgl_graph_bbox_request_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('node', 'id', 'NodeId', None),
        ('has_placement', 'bool', None, None),
        ('placement', 'record', 'Transform3', None),
    )
    node: NodeId
    has_placement: bool
    placement: Transform3


class GraphBbox(Record):
    """Axis-aligned bounding box computed for a graph node.

    Fields:
        min: Minimum corner.
        max: Maximum corner.
    """
    __slots__ = ('min', 'max')
    _C_TYPE = 'cgl_graph_bbox_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('min', 'record', 'Point3', None),
        ('max', 'record', 'Point3', None),
    )
    min: Point3
    max: Point3


class GraphColorItem(Record):
    """Copied immutable color definition row, including colors without assignments.

    Fields:
        key: Complete durable collection/allocation/item identity.
        value: Linear RGB and alpha channels in [0,1].
    """
    __slots__ = ('key', 'value')
    _C_TYPE = 'cgl_graph_color_item_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('key', 'record', 'SupplementalKey', None),
        ('value', 'record', 'ColorRgba', None),
    )
    key: SupplementalKey
    value: ColorRgba


class GraphComponentInfo(Record):
    """Copied native component descriptor row; no field borrows revision storage.

    Fields:
        component: Stable component identity; store instance for collections.
        codec: Native codec/type identity, including singleton fallback.
        schema: Native component schema identifier.
        domain: Owning registry domain.
        retention: Native retention declaration.
        is_editable: Live component supports editing; the revision remains immutable.
        is_archivable: Native descriptor flag; does not prove codec registration.
    """
    __slots__ = (
        'component',
        'codec',
        'schema',
        'domain',
        'retention',
        'is_editable',
        'is_archivable',
    )
    _C_TYPE = 'cgl_graph_component_info_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('component', 'record', 'GraphGuid', None),
        ('codec', 'record', 'GraphGuid', None),
        ('schema', 'scalar', None, None),
        ('domain', 'enum', 'GraphComponentDomain', None),
        ('retention', 'enum', 'GraphComponentRetention', None),
        ('is_editable', 'bool', None, None),
        ('is_archivable', 'bool', None, None),
    )
    component: GraphGuid
    codec: GraphGuid
    schema: int
    domain: GraphComponentDomain
    retention: GraphComponentRetention
    is_editable: bool
    is_archivable: bool


class GraphGuid(Record):
    """GUID encoded in canonical UUID byte order.

    Fields:
        bytes: UUID bytes in canonical UUID byte order.
    """
    __slots__ = ('bytes',)
    _C_TYPE = 'cgl_graph_guid_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('bytes', 'fixed', None, ('byte', 'uint8_t', 16)),
    )
    bytes: bytes


class GraphItemId(Record):
    """Current graph-local address of a node or reference item.

    Fields:
        domain: Node or reference.
        kind: Kind within the selected domain.
        index: Dense graph-local index; UINT32_MAX is invalid.
    """
    __slots__ = ('domain', 'kind', 'index')
    _C_TYPE = 'cgl_graph_item_id_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('domain', 'enum', 'GraphItemDomain', None),
        ('kind', 'scalar', None, None),
        ('index', 'scalar', None, None),
    )
    domain: GraphItemDomain
    kind: int
    index: int


class GraphItemUid(Record):
    """Durable identity of a node or reference item.

    Fields:
        domain: Node or reference.
        kind: Kind within the selected domain.
        counter: Durable identity counter; zero is invalid.
    """
    __slots__ = ('domain', 'kind', 'counter')
    _C_TYPE = 'cgl_graph_item_uid_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('domain', 'enum', 'GraphItemDomain', None),
        ('kind', 'scalar', None, None),
        ('counter', 'scalar', None, None),
    )
    domain: GraphItemDomain
    kind: int
    counter: int


class GraphLocalIdRemap(Record):
    """Diagnostic mapping from a durable item identity to its current local ID.

    Fields:
        uid: Durable item identity.
        local_id: Current dense graph-local address.
    """
    __slots__ = ('uid', 'local_id')
    _C_TYPE = 'cgl_graph_local_id_remap_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('uid', 'record', 'GraphItemUid', None),
        ('local_id', 'record', 'GraphItemId', None),
    )
    uid: GraphItemUid
    local_id: GraphItemId


class GraphMassOptions(Record):
    """Options of cgl_graph_mass_properties_many.

    Fields:
        integrals: Graph mass integral flags to compute; zero means all.
    """
    __slots__ = ('integrals',)
    _C_TYPE = 'cgl_graph_mass_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_graph_mass_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('integrals', 'scalar', None, None),
    )
    integrals: int


class GraphMassProperties(Record):
    """Combined mass-property value computed for a graph node.

    Fields:
        linear_length: Total edge length.
        surface_area: Total face area.
        volume: Signed solid volume.
        mass: Unit-density mass for the highest non-zero dimension.
        center_of_mass: Center of mass for mass.
        inertia: Row-major 3x3 inertia matrix.
        integration_error: Largest relative error estimate of the adaptive area and volume integration only (length and inertia are not covered); 0 on the exact native path.
    """
    __slots__ = (
        'linear_length',
        'surface_area',
        'volume',
        'mass',
        'center_of_mass',
        'inertia',
        'integration_error',
    )
    _C_TYPE = 'cgl_graph_mass_properties_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('linear_length', 'scalar', None, None),
        ('surface_area', 'scalar', None, None),
        ('volume', 'scalar', None, None),
        ('mass', 'scalar', None, None),
        ('center_of_mass', 'record', 'Point3', None),
        ('inertia', 'fixed', None, ('scalar', 'double', 9)),
        ('integration_error', 'scalar', None, None),
    )
    linear_length: float
    surface_area: float
    volume: float
    mass: float
    center_of_mass: Point3
    inertia: tuple[float, ...]
    integration_error: float


class GraphObb(Record):
    """Oriented box value computed for a graph node.

    Fields:
        center: Box center in model coordinates.
        x_direction: Unit X axis of the oriented box.
        y_direction: Unit Y axis of the oriented box.
        z_direction: Unit Z axis of the oriented box.
        x_half_size: Half size along x_direction.
        y_half_size: Half size along y_direction.
        z_half_size: Half size along z_direction.
    """
    __slots__ = (
        'center',
        'x_direction',
        'y_direction',
        'z_direction',
        'x_half_size',
        'y_half_size',
        'z_half_size',
    )
    _C_TYPE = 'cgl_graph_obb_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('center', 'record', 'Point3', None),
        ('x_direction', 'record', 'Direction3', None),
        ('y_direction', 'record', 'Direction3', None),
        ('z_direction', 'record', 'Direction3', None),
        ('x_half_size', 'scalar', None, None),
        ('y_half_size', 'scalar', None, None),
        ('z_half_size', 'scalar', None, None),
    )
    center: Point3
    x_direction: Direction3
    y_direction: Direction3
    z_direction: Direction3
    x_half_size: float
    y_half_size: float
    z_half_size: float


class GraphRefUid(Record):
    """Durable reference identity within one graph lineage.

    Fields:
        kind: Native reference kind.
        counter: Monotonic per-kind identity counter; zero is invalid.
    """
    __slots__ = ('kind', 'counter')
    _C_TYPE = 'cgl_graph_ref_uid_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('kind', 'scalar', None, None),
        ('counter', 'scalar', None, None),
    )
    kind: int
    counter: int


class GraphRootChange(Record):
    """Product-root membership change.

    Fields:
        product_uid: Product whose root membership changed.
        is_added: True when added; 0 when removed.
    """
    __slots__ = ('product_uid', 'is_added')
    _C_TYPE = 'cgl_graph_root_change_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('product_uid', 'record', 'GraphUid', None),
        ('is_added', 'bool', None, None),
    )
    product_uid: GraphUid
    is_added: bool


class GraphUid(Record):
    """Durable node identity within one graph lineage.

    Fields:
        kind: Native node kind.
        counter: Monotonic per-kind identity counter; zero is invalid.
    """
    __slots__ = ('kind', 'counter')
    _C_TYPE = 'cgl_graph_uid_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('kind', 'scalar', None, None),
        ('counter', 'scalar', None, None),
    )
    kind: int
    counter: int


class GraphUsageLinkChange(Record):
    """Durable usage-link change.

    Fields:
        link_uid: CoEdge identity used for this link.
        kind: Created, modified, or removed.
    """
    __slots__ = ('link_uid', 'kind')
    _C_TYPE = 'cgl_graph_usage_link_change_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('link_uid', 'record', 'GraphUid', None),
        ('kind', 'enum', 'GraphChangeKind', None),
    )
    link_uid: GraphUid
    kind: GraphChangeKind


class HealApplyOptions(Record):
    """Graph healing options.

    Fields:
        tolerance: Working precision in model units, used as given; finite and non-negative, 0 is exact. INIT 1e-7.
        min_tolerance: Smallest tolerance a repair may set; 0 applies no minimum. Non-negative. INIT 0.
        max_tolerance: Non-negative. INIT 0.
        operations: Bitwise OR of cgl_heal_operation_t for edge and wire repairs; include CGL_HEAL_OP_SAME_PARAMETER to recompute it. Unknown bits are rejected. INIT CGL_HEAL_OPERATIONS_DEFAULT.
        max_threads: Caller thread limit: 0 default thread pool, 1 serial. INIT 0.
        fix_solid: Delegate to solid fixers. Default true.
        fix_free_shell: Repair selected and free shells. Default true.
        fix_free_face: Repair selected and free faces. Default true.
        fix_chain: Repair wires and loops not covered by a parent. Default true.
        fix_free_vertex: Run the final vertex tolerance pass, including isolated vertices. Default true.
    """
    __slots__ = (
        'tolerance',
        'min_tolerance',
        'max_tolerance',
        'operations',
        'max_threads',
        'fix_solid',
        'fix_free_shell',
        'fix_free_face',
        'fix_chain',
        'fix_free_vertex',
    )
    _C_TYPE = 'cgl_heal_apply_options_t'
    _MODULE = 'heal'
    _INIT = 'cgl_heal_apply_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('tolerance', 'scalar', None, None),
        ('min_tolerance', 'scalar', None, None),
        ('max_tolerance', 'scalar', None, None),
        ('operations', 'scalar', None, None),
        ('max_threads', 'scalar', None, None),
        ('fix_solid', 'bool', None, None),
        ('fix_free_shell', 'bool', None, None),
        ('fix_free_face', 'bool', None, None),
        ('fix_chain', 'bool', None, None),
        ('fix_free_vertex', 'bool', None, None),
    )
    tolerance: float
    min_tolerance: float
    max_tolerance: float
    operations: int
    max_threads: int
    fix_solid: bool
    fix_free_shell: bool
    fix_free_face: bool
    fix_chain: bool
    fix_free_vertex: bool


class HealCheckNodeResult(Record):
    """Copied freshness and validity for one definition. The flag masks are bit sets of the status
    enum for the node kind: cgl_heal_vertex_status_t, cgl_heal_edge_status_t,
    cgl_heal_coedge_status_t, cgl_heal_chain_status_t (wire and loop), cgl_heal_face_status_t,
    cgl_heal_shell_status_t or cgl_heal_solid_status_t.

    Fields:
        is_checked: Only when results are fresh; 0 means unchecked or stale.
        is_valid: Only when checked and no fresh error/fatal issue exists.
        error_flags: Same-domain statuses only; use issues for cross-domain evidence.
        warning_flags: Same-domain warning statuses of the node kind.
    """
    __slots__ = ('is_checked', 'is_valid', 'error_flags', 'warning_flags')
    _C_TYPE = 'cgl_heal_check_node_result_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('is_checked', 'bool', None, None),
        ('is_valid', 'bool', None, None),
        ('error_flags', 'scalar', None, None),
        ('warning_flags', 'scalar', None, None),
    )
    is_checked: bool
    is_valid: bool
    error_flags: int
    warning_flags: int


class HealCheckOptions(Record):
    """Graph validation controls.

    Fields:
        geometric_controls: Measure geometric consistency, including unknown uses. Default true.
        max_threads: Caller thread limit: 0 default thread pool, 1 serial. INIT 1; cgl_heal_apply_options_t defaults to 0.
        exact_method: Use exact edge-on-surface checking. Default false.
    """
    __slots__ = ('geometric_controls', 'max_threads', 'exact_method')
    _C_TYPE = 'cgl_heal_check_options_t'
    _MODULE = 'heal'
    _INIT = 'cgl_heal_check_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('geometric_controls', 'bool', None, None),
        ('max_threads', 'scalar', None, None),
        ('exact_method', 'bool', None, None),
    )
    geometric_controls: bool
    max_threads: int
    exact_method: bool


class HealCheckResult(Record):
    """Copied summary at completion of a graph-wide check. Counts concern active vertex, edge,
    coedge, wire, loop, face, shell and solid definitions, not occurrences. Validity is relative
    to the selected checks; this is not a manufacturing or assembly validation certificate.
    Empty graphs have zero counts.

    Fields:
        checked_nodes: Freshly checked definitions.
        error_nodes: Definitions with at least one error or fatal issue.
        warning_nodes: Definitions with at least one warning. May overlap error_nodes.
    """
    __slots__ = ('checked_nodes', 'error_nodes', 'warning_nodes')
    _C_TYPE = 'cgl_heal_check_result_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('checked_nodes', 'scalar', None, None),
        ('error_nodes', 'scalar', None, None),
        ('warning_nodes', 'scalar', None, None),
    )
    checked_nodes: int
    error_nodes: int
    warning_nodes: int


class HealIssue(Record):
    """Copied issue. All IDs belong to the checked graph.

    Fields:
        node: Subject definition.
        context: Context definition, or CGL_NODE_ID_INVALID.
        evidence: Exact node or reference evidence; domain zero when absent.
        domain: Selects the corresponding cgl_heal_*_status_t.
        status_bit: One status bit in domain.
        severity: Warning, error or fatal.
    """
    __slots__ = ('node', 'context', 'evidence', 'domain', 'status_bit', 'severity')
    _C_TYPE = 'cgl_heal_issue_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('node', 'id', 'NodeId', None),
        ('context', 'id', 'NodeId', None),
        ('evidence', 'record', 'GraphItemId', None),
        ('domain', 'enum', 'HealIssueDomain', None),
        ('status_bit', 'scalar', None, None),
        ('severity', 'enum', 'HealIssueSeverity', None),
    )
    node: NodeId
    context: NodeId
    evidence: GraphItemId
    domain: HealIssueDomain
    status_bit: int
    severity: HealIssueSeverity


class HealResult(Record):
    """Fixed report from one completed graph healing call. No owned pointers. Status masks
    accumulate findings and actions during execution; they are not a post-healing validity
    certificate. Check issues may have been repaired.

    Fields:
        changed: True if healing applied a mutation, otherwise 0.
        edge_curve_computed: Number of edge curves recomputed by this call.
        edge_curve_committed: Number of recomputed edge curves written to the graph.
        vertex_status: Bitwise OR of CGL_HEAL_VERTEX_* bits.
        edge_status: Bitwise OR of CGL_HEAL_EDGE_* bits.
        chain_status: Bitwise OR of CGL_HEAL_CHAIN_* bits.
        face_status: Bitwise OR of CGL_HEAL_FACE_* bits.
        shell_status: Bitwise OR of CGL_HEAL_SHELL_* bits.
        solid_status: Bitwise OR of CGL_HEAL_SOLID_* bits.
    """
    __slots__ = (
        'changed',
        'edge_curve_computed',
        'edge_curve_committed',
        'vertex_status',
        'edge_status',
        'chain_status',
        'face_status',
        'shell_status',
        'solid_status',
    )
    _C_TYPE = 'cgl_heal_result_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('changed', 'bool', None, None),
        ('edge_curve_computed', 'scalar', None, None),
        ('edge_curve_committed', 'scalar', None, None),
        ('vertex_status', 'scalar', None, None),
        ('edge_status', 'scalar', None, None),
        ('chain_status', 'scalar', None, None),
        ('face_status', 'scalar', None, None),
        ('shell_status', 'scalar', None, None),
        ('solid_status', 'scalar', None, None),
    )
    changed: bool
    edge_curve_computed: int
    edge_curve_committed: int
    vertex_status: int
    edge_status: int
    chain_status: int
    face_status: int
    shell_status: int
    solid_status: int


class HealUnifyOptions(Record):
    """Graph-wide same-domain unification options.

    Fields:
        unify_faces: Default true.
        unify_edges: Default true.
        concat_bsplines: Default false.
        validate_result: Audit relations after publication; default true.
        linear_tolerance: Positive finite tolerance; default 1e-7 model units.
        angular_tolerance: Positive finite tolerance; default 1e-12 radians.
        include_faces: Nonempty set admits candidate pairs touching either selected face; empty means all.
        avoid_faces: Faces that must not be merged.
        keep_edges: Edges protected from removal by merging or edge fusion.
        keep_vertices: Vertices protected from removal; incident edges are protected during edge fusion.
    """
    __slots__ = (
        'unify_faces',
        'unify_edges',
        'concat_bsplines',
        'validate_result',
        'linear_tolerance',
        'angular_tolerance',
        'include_faces',
        'avoid_faces',
        'keep_edges',
        'keep_vertices',
    )
    _C_TYPE = 'cgl_heal_unify_options_t'
    _MODULE = 'heal'
    _INIT = 'cgl_heal_unify_options_init'
    _HIDDEN = (
        'avoid_faces_count',
        'include_faces_count',
        'keep_edges_count',
        'keep_vertices_count',
    )
    _FIELDS = (
        ('unify_faces', 'bool', None, None),
        ('unify_edges', 'bool', None, None),
        ('concat_bsplines', 'bool', None, None),
        ('validate_result', 'bool', None, None),
        ('linear_tolerance', 'scalar', None, None),
        ('angular_tolerance', 'scalar', None, None),
        (
            'include_faces',
            'array',
            'NodeId',
            ('id', 'cgl_node_id_t', ('include_faces_count',), 1, 0, None),
        ),
        ('include_faces_count', 'scalar', None, None),
        (
            'avoid_faces',
            'array',
            'NodeId',
            ('id', 'cgl_node_id_t', ('avoid_faces_count',), 1, 0, None),
        ),
        ('avoid_faces_count', 'scalar', None, None),
        (
            'keep_edges',
            'array',
            'NodeId',
            ('id', 'cgl_node_id_t', ('keep_edges_count',), 1, 0, None),
        ),
        ('keep_edges_count', 'scalar', None, None),
        (
            'keep_vertices',
            'array',
            'NodeId',
            ('id', 'cgl_node_id_t', ('keep_vertices_count',), 1, 0, None),
        ),
        ('keep_vertices_count', 'scalar', None, None),
    )
    unify_faces: bool
    unify_edges: bool
    concat_bsplines: bool
    validate_result: bool
    linear_tolerance: float
    angular_tolerance: float
    include_faces: tuple[NodeId, ...] | None
    avoid_faces: tuple[NodeId, ...] | None
    keep_edges: tuple[NodeId, ...] | None
    keep_vertices: tuple[NodeId, ...] | None


class HealUnifyPostCommitFailure(Record):
    """One post-publication record. Fixed row, not versioned. IDs are execution-time identities.

    Fields:
        face: May be invalid for graph-wide edge fusion failure.
        issue: What was found.
        edge: Edge involved in the issue, or CGL_NODE_ID_INVALID.
    """
    __slots__ = ('face', 'issue', 'edge')
    _C_TYPE = 'cgl_heal_unify_post_commit_failure_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('face', 'id', 'NodeId', None),
        ('issue', 'enum', 'HealUnifyPostCommitIssue', None),
        ('edge', 'id', 'NodeId', None),
    )
    face: NodeId
    issue: HealUnifyPostCommitIssue
    edge: NodeId


class HealUnifyRejectedPair(Record):
    """One rejected candidate pair. Fixed row, not versioned. IDs are execution-time identities.

    Fields:
        shell: Shell holding both faces.
        first_face: First face of the pair.
        second_face: Second face of the pair.
        shared_edge: Shared edge, or CGL_NODE_ID_INVALID.
        reason: Why the pair was not merged.
    """
    __slots__ = ('shell', 'first_face', 'second_face', 'shared_edge', 'reason')
    _C_TYPE = 'cgl_heal_unify_rejected_pair_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('shell', 'id', 'NodeId', None),
        ('first_face', 'id', 'NodeId', None),
        ('second_face', 'id', 'NodeId', None),
        ('shared_edge', 'id', 'NodeId', None),
        ('reason', 'enum', 'HealUnifyRejectionReason', None),
    )
    shell: NodeId
    first_face: NodeId
    second_face: NodeId
    shared_edge: NodeId
    reason: HealUnifyRejectionReason


class HealUnifyResult(Record):
    """Copied execution report. is_done is run completion, not model validity.

    Fields:
        is_done: Zero for incomplete runs, including an empty graph.
        topology_candidates: Face pairs found as candidates by topology.
        geometry_candidates: Candidate face pairs that also share the same geometry.
        unified_face_pairs: Face pairs merged.
        rejected_pairs: Candidate pairs not merged; see cgl_heal_unify_rejected_pairs.
        fused_edge_chains: Edge chains fused into single edges.
        has_post_commit_failures: True when cgl_heal_unify_post_commit_failures returns records.
    """
    __slots__ = (
        'is_done',
        'topology_candidates',
        'geometry_candidates',
        'unified_face_pairs',
        'rejected_pairs',
        'fused_edge_chains',
        'has_post_commit_failures',
    )
    _C_TYPE = 'cgl_heal_unify_result_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('is_done', 'bool', None, None),
        ('topology_candidates', 'scalar', None, None),
        ('geometry_candidates', 'scalar', None, None),
        ('unified_face_pairs', 'scalar', None, None),
        ('rejected_pairs', 'scalar', None, None),
        ('fused_edge_chains', 'scalar', None, None),
        ('has_post_commit_failures', 'bool', None, None),
    )
    is_done: bool
    topology_candidates: int
    geometry_candidates: int
    unified_face_pairs: int
    rejected_pairs: int
    fused_edge_chains: int
    has_post_commit_failures: bool


class IoBrepReadOptions(Record):
    """Options for cgl_io_brep_read_tds.

    Fields:
        config_text: Format resource text applied after the fields above. See cgl_io_brep_config_text.
    """
    __slots__ = ('config_text',)
    _C_TYPE = 'cgl_io_brep_read_options_t'
    _MODULE = 'io_brep'
    _INIT = 'cgl_io_brep_read_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('config_text', 'string', None, (None,)),
    )
    config_text: str | None


class IoBrepWriteOptions(Record):
    """Options for cgl_io_brep_write_tds.

    Fields:
        binary: For the binary format, 0 for ASCII. Default true.
        binary_version: Binary format version; used only when binary is 1. Default CGL_IO_BREP_BINARY_CURRENT.
        ascii_version: ASCII format version; used only when binary is 0. Default CGL_IO_BREP_ASCII_CURRENT.
        triangles: True to store triangulations with the faces. Default true.
        normals: 1 to store triangulation normals; written only for binary output or ASCII version 3 and later. Default 1.
        config_text: Format resource text applied after the fields above. See cgl_io_brep_config_text.
    """
    __slots__ = ('binary', 'binary_version', 'ascii_version', 'triangles', 'normals', 'config_text')
    _C_TYPE = 'cgl_io_brep_write_options_t'
    _MODULE = 'io_brep'
    _INIT = 'cgl_io_brep_write_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('binary', 'bool', None, None),
        ('binary_version', 'enum', 'IoBrepBinaryVersion', None),
        ('ascii_version', 'enum', 'IoBrepAsciiVersion', None),
        ('triangles', 'bool', None, None),
        ('normals', 'scalar', None, None),
        ('config_text', 'string', None, (None,)),
    )
    binary: bool
    binary_version: IoBrepBinaryVersion
    ascii_version: IoBrepAsciiVersion
    triangles: bool
    normals: int
    config_text: str | None


class IoGltfReadOptions(Record):
    """Options for cgl_io_gltf_read_tds.

    Fields:
        file_length_unit_m: Meters per file unit; finite, > 0. Default 1.0.
        length_unit_m: Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
        system_up_axis: Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
        file_up_axis: Up axis stored in the file. Default CGL_DE_UP_AXIS_Y.
        single_precision: True to read vertices as single precision. Default true.
        create_shapes: True to build one triangulated face per mesh. Default false.
        root_prefix: UTF-8 prefix of root names.
        fill_incomplete: True to keep data read before a reader error. Default true.
        memory_limit_mib: Memory limit in MiB; -1 for none. Default -1.
        parallel: True to read in parallel. Default false.
        skip_empty_nodes: True to ignore nodes without geometry. Default true.
        load_all_scenes: True to load every scene, 0 the default scene. Default false.
        use_mesh_name_as_fallback: True to use the mesh name for unnamed nodes. Default true.
        skip_late_data_loading: True to skip reading triangulation data (deferred load). Default false.
        keep_late_data: True to keep the information needed to load skipped data later. Default true.
        apply_scale: True to bake non-uniform scale into meshes. Default true.
        config_text: Format resource text applied after the fields above.
    """
    __slots__ = (
        'file_length_unit_m',
        'length_unit_m',
        'system_up_axis',
        'file_up_axis',
        'single_precision',
        'create_shapes',
        'root_prefix',
        'fill_incomplete',
        'memory_limit_mib',
        'parallel',
        'skip_empty_nodes',
        'load_all_scenes',
        'use_mesh_name_as_fallback',
        'skip_late_data_loading',
        'keep_late_data',
        'apply_scale',
        'config_text',
    )
    _C_TYPE = 'cgl_io_gltf_read_options_t'
    _MODULE = 'io_gltf'
    _INIT = 'cgl_io_gltf_read_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('file_length_unit_m', 'scalar', None, None),
        ('length_unit_m', 'scalar', None, None),
        ('system_up_axis', 'enum', 'DeUpAxis', None),
        ('file_up_axis', 'enum', 'DeUpAxis', None),
        ('single_precision', 'bool', None, None),
        ('create_shapes', 'bool', None, None),
        ('root_prefix', 'string', None, (None,)),
        ('fill_incomplete', 'bool', None, None),
        ('memory_limit_mib', 'scalar', None, None),
        ('parallel', 'bool', None, None),
        ('skip_empty_nodes', 'bool', None, None),
        ('load_all_scenes', 'bool', None, None),
        ('use_mesh_name_as_fallback', 'bool', None, None),
        ('skip_late_data_loading', 'bool', None, None),
        ('keep_late_data', 'bool', None, None),
        ('apply_scale', 'bool', None, None),
        ('config_text', 'string', None, (None,)),
    )
    file_length_unit_m: float
    length_unit_m: float
    system_up_axis: DeUpAxis
    file_up_axis: DeUpAxis
    single_precision: bool
    create_shapes: bool
    root_prefix: str | None
    fill_incomplete: bool
    memory_limit_mib: int
    parallel: bool
    skip_empty_nodes: bool
    load_all_scenes: bool
    use_mesh_name_as_fallback: bool
    skip_late_data_loading: bool
    keep_late_data: bool
    apply_scale: bool
    config_text: str | None


class IoGltfWriteOptions(Record):
    """Options for cgl_io_gltf_write_tds. glTF always stores meters; the graph length unit is
    converted automatically, so there is no file unit field.

    Fields:
        system_up_axis: Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
        file_up_axis: Up axis written to the file. Default CGL_DE_UP_AXIS_Y.
        comment: UTF-8 file comment. "" writes none.
        author: UTF-8 file author. "" writes none.
        transform_format: Node transform encoding. Default compact.
        node_name_format: Node names. Default instance or product.
        mesh_name_format: Mesh names. Default product.
        force_uv_export: True to write UV coordinates without textures. Default false.
        embed_textures_in_glb: True to embed textures in a .glb. Default true.
        merge_faces: True to merge the faces of a part into one primitive. Default false.
        split_indices_16: True to split merged primitives so each index fits 16 bits; with merge_faces. Default false.
        config_text: Format resource text applied after the fields above.
    """
    __slots__ = (
        'system_up_axis',
        'file_up_axis',
        'comment',
        'author',
        'transform_format',
        'node_name_format',
        'mesh_name_format',
        'force_uv_export',
        'embed_textures_in_glb',
        'merge_faces',
        'split_indices_16',
        'config_text',
    )
    _C_TYPE = 'cgl_io_gltf_write_options_t'
    _MODULE = 'io_gltf'
    _INIT = 'cgl_io_gltf_write_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('system_up_axis', 'enum', 'DeUpAxis', None),
        ('file_up_axis', 'enum', 'DeUpAxis', None),
        ('comment', 'string', None, (None,)),
        ('author', 'string', None, (None,)),
        ('transform_format', 'enum', 'IoGltfTransformFormat', None),
        ('node_name_format', 'enum', 'IoGltfNameFormat', None),
        ('mesh_name_format', 'enum', 'IoGltfNameFormat', None),
        ('force_uv_export', 'bool', None, None),
        ('embed_textures_in_glb', 'bool', None, None),
        ('merge_faces', 'bool', None, None),
        ('split_indices_16', 'bool', None, None),
        ('config_text', 'string', None, (None,)),
    )
    system_up_axis: DeUpAxis
    file_up_axis: DeUpAxis
    comment: str | None
    author: str | None
    transform_format: IoGltfTransformFormat
    node_name_format: IoGltfNameFormat
    mesh_name_format: IoGltfNameFormat
    force_uv_export: bool
    embed_textures_in_glb: bool
    merge_faces: bool
    split_indices_16: bool
    config_text: str | None


class IoIgesReadOptions(Record):
    """Options for cgl_io_iges_read_tds.

    Fields:
        length_unit_m: Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
        bspline_continuity: Default CGL_IO_IGES_BSPLINE_C1.
        precision_mode: Default CGL_IO_IGES_PRECISION_FILE.
        precision_value: Used for USER mode; finite, > 0. Default 0.0001.
        max_precision_mode: Default CGL_IO_IGES_MAX_PRECISION_PREFERRED.
        max_precision_value: Finite, > 0. Default 1.
        same_parameter: True to run same-parameter on edges. Default false.
        surface_curve_mode: Default CGL_IO_IGES_SURFACE_CURVE_DEFAULT.
        encode_regularity_angle: Radians; finite, >= 0. Default 0.57295779513.
        approx_d1: 1 to split degree-1 B-splines. Default 0.
        faulty_entities: True to read entities that failed checks. Default false.
        only_visible: True to skip blanked entities. Default false.
        colors: True to read colors. Default true.
        names: True to read names. Default true.
        layers: True to read layers. Default true.
        config_text: Format resource text applied after the fields above; keys it names win.
    """
    __slots__ = (
        'length_unit_m',
        'bspline_continuity',
        'precision_mode',
        'precision_value',
        'max_precision_mode',
        'max_precision_value',
        'same_parameter',
        'surface_curve_mode',
        'encode_regularity_angle',
        'approx_d1',
        'faulty_entities',
        'only_visible',
        'colors',
        'names',
        'layers',
        'config_text',
    )
    _C_TYPE = 'cgl_io_iges_read_options_t'
    _MODULE = 'io_iges'
    _INIT = 'cgl_io_iges_read_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('length_unit_m', 'scalar', None, None),
        ('bspline_continuity', 'enum', 'IoIgesBsplineContinuity', None),
        ('precision_mode', 'enum', 'IoIgesPrecisionMode', None),
        ('precision_value', 'scalar', None, None),
        ('max_precision_mode', 'enum', 'IoIgesMaxPrecisionMode', None),
        ('max_precision_value', 'scalar', None, None),
        ('same_parameter', 'bool', None, None),
        ('surface_curve_mode', 'enum', 'IoIgesSurfaceCurveMode', None),
        ('encode_regularity_angle', 'scalar', None, None),
        ('approx_d1', 'scalar', None, None),
        ('faulty_entities', 'bool', None, None),
        ('only_visible', 'bool', None, None),
        ('colors', 'bool', None, None),
        ('names', 'bool', None, None),
        ('layers', 'bool', None, None),
        ('config_text', 'string', None, (None,)),
    )
    length_unit_m: float
    bspline_continuity: IoIgesBsplineContinuity
    precision_mode: IoIgesPrecisionMode
    precision_value: float
    max_precision_mode: IoIgesMaxPrecisionMode
    max_precision_value: float
    same_parameter: bool
    surface_curve_mode: IoIgesSurfaceCurveMode
    encode_regularity_angle: float
    approx_d1: int
    faulty_entities: bool
    only_visible: bool
    colors: bool
    names: bool
    layers: bool
    config_text: str | None


class IoIgesWriteOptions(Record):
    """Options for cgl_io_iges_write_tds.

    Fields:
        file_length_unit_m: Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 0.001 (millimeter). Default 0.
        brep_mode: Default CGL_IO_IGES_BREP_FACES.
        convert_surface: True to convert surfaces to elementary ones. Default false.
        author: UTF-8 file author. "" writes none.
        organization: UTF-8 sending company. "" writes none.
        product_name: UTF-8 sending product. "" writes none.
        receiver: UTF-8 receiving company.
        precision_mode: Default CGL_IO_IGES_WRITE_PRECISION_AVERAGE.
        precision_value: Used for SESSION mode; finite, > 0. Default 0.0001.
        plane_mode: Default CGL_IO_IGES_PLANE_PLANE.
        offset_mode: True to write offset curves as B-splines. Default false.
        colors: True to write colors. Default true.
        names: True to write names. Default true.
        layers: True to write layers. Default true.
        config_text: Format resource text applied after the fields above; keys it names win.
    """
    __slots__ = (
        'file_length_unit_m',
        'brep_mode',
        'convert_surface',
        'author',
        'organization',
        'product_name',
        'receiver',
        'precision_mode',
        'precision_value',
        'plane_mode',
        'offset_mode',
        'colors',
        'names',
        'layers',
        'config_text',
    )
    _C_TYPE = 'cgl_io_iges_write_options_t'
    _MODULE = 'io_iges'
    _INIT = 'cgl_io_iges_write_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('file_length_unit_m', 'scalar', None, None),
        ('brep_mode', 'enum', 'IoIgesBrepMode', None),
        ('convert_surface', 'bool', None, None),
        ('author', 'string', None, (None,)),
        ('organization', 'string', None, (None,)),
        ('product_name', 'string', None, (None,)),
        ('receiver', 'string', None, (None,)),
        ('precision_mode', 'enum', 'IoIgesWritePrecisionMode', None),
        ('precision_value', 'scalar', None, None),
        ('plane_mode', 'enum', 'IoIgesPlaneMode', None),
        ('offset_mode', 'bool', None, None),
        ('colors', 'bool', None, None),
        ('names', 'bool', None, None),
        ('layers', 'bool', None, None),
        ('config_text', 'string', None, (None,)),
    )
    file_length_unit_m: float
    brep_mode: IoIgesBrepMode
    convert_surface: bool
    author: str | None
    organization: str | None
    product_name: str | None
    receiver: str | None
    precision_mode: IoIgesWritePrecisionMode
    precision_value: float
    plane_mode: IoIgesPlaneMode
    offset_mode: bool
    colors: bool
    names: bool
    layers: bool
    config_text: str | None


class IoObjReadOptions(Record):
    """Options for cgl_io_obj_read_tds. Flags are 0 or 1; other values are rejected.

    Fields:
        file_length_unit_m: Meters per file unit; finite, > 0. Default 1.0.
        length_unit_m: Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
        system_up_axis: Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
        file_up_axis: Up axis stored in the file. Default CGL_DE_UP_AXIS_Y.
        single_precision: True to read vertices as single precision. Default false.
        create_shapes: True to build one triangulated face per group. Default false.
        root_prefix: UTF-8 prefix of root names.
        fill_incomplete: True to keep data read before a reader error. Default true.
        memory_limit_mib: Memory limit in MiB; -1 for none, otherwise >= 0. Default -1.
        config_text: Format resource text applied after the fields above; keys it names win.
    """
    __slots__ = (
        'file_length_unit_m',
        'length_unit_m',
        'system_up_axis',
        'file_up_axis',
        'single_precision',
        'create_shapes',
        'root_prefix',
        'fill_incomplete',
        'memory_limit_mib',
        'config_text',
    )
    _C_TYPE = 'cgl_io_obj_read_options_t'
    _MODULE = 'io_obj'
    _INIT = 'cgl_io_obj_read_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('file_length_unit_m', 'scalar', None, None),
        ('length_unit_m', 'scalar', None, None),
        ('system_up_axis', 'enum', 'DeUpAxis', None),
        ('file_up_axis', 'enum', 'DeUpAxis', None),
        ('single_precision', 'bool', None, None),
        ('create_shapes', 'bool', None, None),
        ('root_prefix', 'string', None, (None,)),
        ('fill_incomplete', 'bool', None, None),
        ('memory_limit_mib', 'scalar', None, None),
        ('config_text', 'string', None, (None,)),
    )
    file_length_unit_m: float
    length_unit_m: float
    system_up_axis: DeUpAxis
    file_up_axis: DeUpAxis
    single_precision: bool
    create_shapes: bool
    root_prefix: str | None
    fill_incomplete: bool
    memory_limit_mib: int
    config_text: str | None


class IoObjWriteOptions(Record):
    """Options for cgl_io_obj_write_tds.

    Fields:
        file_length_unit_m: Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 1.0 (meter). Default 0.
        system_up_axis: Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
        file_up_axis: Up axis written to the file. Default CGL_DE_UP_AXIS_Y.
        comment: UTF-8 file comment. "" writes none.
        author: UTF-8 file author. "" writes none.
        config_text: Format resource text applied after the fields above; keys it names win.
    """
    __slots__ = (
        'file_length_unit_m',
        'system_up_axis',
        'file_up_axis',
        'comment',
        'author',
        'config_text',
    )
    _C_TYPE = 'cgl_io_obj_write_options_t'
    _MODULE = 'io_obj'
    _INIT = 'cgl_io_obj_write_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('file_length_unit_m', 'scalar', None, None),
        ('system_up_axis', 'enum', 'DeUpAxis', None),
        ('file_up_axis', 'enum', 'DeUpAxis', None),
        ('comment', 'string', None, (None,)),
        ('author', 'string', None, (None,)),
        ('config_text', 'string', None, (None,)),
    )
    file_length_unit_m: float
    system_up_axis: DeUpAxis
    file_up_axis: DeUpAxis
    comment: str | None
    author: str | None
    config_text: str | None


class IoOdeReadOptions(Record):
    """Options for cgl_io_ode_read and cgl_io_ode_read_memory. Snapshots are always read
    completely.

    Fields:
        content: Representation groups to load. Default CGL_IO_ODE_CONTENT_FULL.
    """
    __slots__ = ('content',)
    _C_TYPE = 'cgl_io_ode_read_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_io_ode_read_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('content', 'enum', 'IoOdeContent', None),
    )
    content: IoOdeContent


class IoOdeWriteOptions(Record):
    """Options for cgl_io_ode_write, cgl_io_ode_write_revision and cgl_io_ode_write_memory.

    Fields:
        kind: FILE or PACKAGE; SNAPSHOT is CGL_INVALID_ARGUMENT. Default FILE.
        content: Representation groups to write. Default CGL_IO_ODE_CONTENT_FULL.
    """
    __slots__ = ('kind', 'content')
    _C_TYPE = 'cgl_io_ode_write_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_io_ode_write_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('kind', 'enum', 'IoOdeKind', None),
        ('content', 'enum', 'IoOdeContent', None),
    )
    kind: IoOdeKind
    content: IoOdeContent


class IoPlyWriteOptions(Record):
    """Options for cgl_io_ply_write_tds.

    Fields:
        file_length_unit_m: Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 0.001 (millimeter). Default 0.
        system_up_axis: Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
        file_up_axis: Up axis written to the file. Default CGL_DE_UP_AXIS_Y.
        normals: True to write vertex normals. Default true.
        colors: True to write vertex colors from the graph colors. Default true.
        tex_coords: True to write UV coordinates. Default false.
        part_id: True to write the part id per element; both ids set is CGL_INVALID_ARGUMENT. Default true.
        face_id: True to write the face id per element; requires part_id 0, which defaults to 1. Default false.
        comment: UTF-8 file comment. "" writes none.
        author: UTF-8 file author. "" writes none.
        config_text: Format resource text applied after the fields above; its settings override them.
    """
    __slots__ = (
        'file_length_unit_m',
        'system_up_axis',
        'file_up_axis',
        'normals',
        'colors',
        'tex_coords',
        'part_id',
        'face_id',
        'comment',
        'author',
        'config_text',
    )
    _C_TYPE = 'cgl_io_ply_write_options_t'
    _MODULE = 'io_ply'
    _INIT = 'cgl_io_ply_write_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('file_length_unit_m', 'scalar', None, None),
        ('system_up_axis', 'enum', 'DeUpAxis', None),
        ('file_up_axis', 'enum', 'DeUpAxis', None),
        ('normals', 'bool', None, None),
        ('colors', 'bool', None, None),
        ('tex_coords', 'bool', None, None),
        ('part_id', 'bool', None, None),
        ('face_id', 'bool', None, None),
        ('comment', 'string', None, (None,)),
        ('author', 'string', None, (None,)),
        ('config_text', 'string', None, (None,)),
    )
    file_length_unit_m: float
    system_up_axis: DeUpAxis
    file_up_axis: DeUpAxis
    normals: bool
    colors: bool
    tex_coords: bool
    part_id: bool
    face_id: bool
    comment: str | None
    author: str | None
    config_text: str | None


class IoStepImportOptions(Record):
    """Options for cgl_io_step_read and cgl_io_step_read_memory.

    Fields:
        tolerance: Model tolerance in graph length units (see target_unit_meters ); finite, 0.
        target_unit_meters: Meters per graph length unit; finite, > 0.
        roots: Product selection.
        product_labels: STEP labels of the requested products.
        heal: Run graph healing after import.
        attributes: Combination of io step attribute flags; unknown bits are invalid.
    """
    __slots__ = ('tolerance', 'target_unit_meters', 'roots', 'product_labels', 'heal', 'attributes')
    _C_TYPE = 'cgl_io_step_import_options_t'
    _MODULE = 'io_step'
    _INIT = 'cgl_io_step_import_options_init'
    _HIDDEN = ('product_label_count',)
    _FIELDS = (
        ('tolerance', 'scalar', None, None),
        ('target_unit_meters', 'scalar', None, None),
        ('roots', 'enum', 'IoStepRoots', None),
        (
            'product_labels',
            'array',
            None,
            ('scalar', 'uint32_t', ('product_label_count',), 1, 0, None),
        ),
        ('product_label_count', 'scalar', None, None),
        ('heal', 'bool', None, None),
        ('attributes', 'scalar', None, None),
    )
    tolerance: float
    target_unit_meters: float
    roots: IoStepRoots
    product_labels: tuple[int, ...] | None
    heal: bool
    attributes: int


class IoStepImportResult(Record):
    """Import summary. The detailed report stays on the graph.

    Fields:
        outcome: Overall completion.
        root_count: Requested roots, including failed ones.
        issue_count: Non-fatal findings.
        skipped_count: Source items left out.
    """
    __slots__ = ('outcome', 'root_count', 'issue_count', 'skipped_count')
    _C_TYPE = 'cgl_io_step_import_result_t'
    _MODULE = 'io_step'
    _INIT = 'cgl_io_step_import_result_init'
    _HIDDEN = ()
    _FIELDS = (
        ('outcome', 'enum', 'IoStepOutcome', None),
        ('root_count', 'scalar', None, None),
        ('issue_count', 'scalar', None, None),
        ('skipped_count', 'scalar', None, None),
    )
    outcome: IoStepOutcome
    root_count: int
    issue_count: int
    skipped_count: int


class IoStepIssue(Record):
    """Non-fatal finding. Fixed row of cgl_io_step_report_issues.

    Fields:
        category: cgl_io_step_issue_category_t value.
        code: Finding code; see cgl_io_step_issue_code_name.
        source_label: STEP label carrying the finding.
        related_label: Related STEP label or CGL_IO_STEP_LABEL_NONE.
        owner: Graph node, or an invalid ID when none or a reference.
        has_deviation: True when deviation is set.
        deviation: Measured deviation (a length or a parameter length, by code ); valid only when has_deviation is 1.
    """
    __slots__ = (
        'category',
        'code',
        'source_label',
        'related_label',
        'owner',
        'has_deviation',
        'deviation',
    )
    _C_TYPE = 'cgl_io_step_issue_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('category', 'scalar', None, None),
        ('code', 'scalar', None, None),
        ('source_label', 'scalar', None, None),
        ('related_label', 'scalar', None, None),
        ('owner', 'id', 'NodeId', None),
        ('has_deviation', 'bool', None, None),
        ('deviation', 'scalar', None, None),
    )
    category: int
    code: int
    source_label: int
    related_label: int
    owner: NodeId
    has_deviation: bool
    deviation: float


class IoStepLink(Record):
    """Link between a source entity and a graph node. Fixed row of the link queries.

    Fields:
        label: STEP label of the entity.
        node: Graph node.
    """
    __slots__ = ('label', 'role', 'state', 'node')
    _C_TYPE = 'cgl_io_step_link_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('label', 'scalar', None, None),
        ('role', 'enum', 'IoStepRole', None),
        ('state', 'enum', 'IoStepLinkState', None),
        ('node', 'id', 'NodeId', None),
    )
    label: int
    role: IoStepRole
    state: IoStepLinkState
    node: NodeId


class IoStepReadOptions(Record):
    """Options for cgl_io_step_read_tds and cgl_io_step_read_memory_tds.

    Fields:
        precision_mode: Default FILE.
        precision_value: Used by USER mode; finite > 0; in the file's length unit; default 0.0001.
        max_precision_mode: Default PREFERRED.
        max_precision_value: Finite > 0; in the file's length unit; default 1.
        same_parameter: True to make each edge's 3D curve and face curves agree within tolerance; default false.
        surface_curve_mode: Default DEFAULT.
        encode_regularity_angle: Radians, finite > 0; edges with a smaller face angle are marked regular; default 0.57295779513.
        angle_unit: Default FILE.
        product_mode: True to select top-level products and assemblies; default true.
        product_context: Default ALL.
        shape_repr: Default ALL.
        tessellated: Default ON.
        assembly_level: Default ALL.
        relationship: True to read shapes tied by SHAPE_REPRESENTATION_RELATIONSHIP; default true.
        shape_aspect: True to read shapes tied by SHAPE_ASPECT; default true.
        constructive_relation: True to read CONSTRUCTIVE_GEOMETRY_REPRESENTATION_RELATIONSHIP; default false.
        subshape_names: True to read sub-shape names; default false.
        nonmanifold: True to read non-manifold topology; default false.
        ideas: For I-Deas-style STEP processing; default false.
        all_shapes: True to read every top-level solid and shell; default false.
        root_transformation: True to apply the transformation of the root representation; default true.
        colors: True to read colors; default true.
        names: True to read names; default true.
        layers: True to read layers; default true.
        props: True to read validation properties; default true.
        metadata: True to read metadata; default true.
        product_metadata: True to read product metadata; default false.
        length_unit_m: Meters per graph unit; finite > 0; default 0.001 (millimeter).
        config_text: Format resource text applied after the fields above; its keys override them.
    """
    __slots__ = (
        'precision_mode',
        'precision_value',
        'max_precision_mode',
        'max_precision_value',
        'same_parameter',
        'surface_curve_mode',
        'encode_regularity_angle',
        'angle_unit',
        'product_mode',
        'product_context',
        'shape_repr',
        'tessellated',
        'assembly_level',
        'relationship',
        'shape_aspect',
        'constructive_relation',
        'subshape_names',
        'nonmanifold',
        'ideas',
        'all_shapes',
        'root_transformation',
        'colors',
        'names',
        'layers',
        'props',
        'metadata',
        'product_metadata',
        'length_unit_m',
        'config_text',
    )
    _C_TYPE = 'cgl_io_step_read_options_t'
    _MODULE = 'io_step'
    _INIT = 'cgl_io_step_read_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('precision_mode', 'enum', 'IoStepReadPrecision', None),
        ('precision_value', 'scalar', None, None),
        ('max_precision_mode', 'enum', 'IoStepReadMaxPrecision', None),
        ('max_precision_value', 'scalar', None, None),
        ('same_parameter', 'bool', None, None),
        ('surface_curve_mode', 'enum', 'IoStepSurfaceCurve', None),
        ('encode_regularity_angle', 'scalar', None, None),
        ('angle_unit', 'enum', 'IoStepAngleUnit', None),
        ('product_mode', 'bool', None, None),
        ('product_context', 'enum', 'IoStepProductContext', None),
        ('shape_repr', 'enum', 'IoStepShapeRepr', None),
        ('tessellated', 'enum', 'IoStepTessellated', None),
        ('assembly_level', 'enum', 'IoStepAssemblyLevel', None),
        ('relationship', 'bool', None, None),
        ('shape_aspect', 'bool', None, None),
        ('constructive_relation', 'bool', None, None),
        ('subshape_names', 'bool', None, None),
        ('nonmanifold', 'bool', None, None),
        ('ideas', 'bool', None, None),
        ('all_shapes', 'bool', None, None),
        ('root_transformation', 'bool', None, None),
        ('colors', 'bool', None, None),
        ('names', 'bool', None, None),
        ('layers', 'bool', None, None),
        ('props', 'bool', None, None),
        ('metadata', 'bool', None, None),
        ('product_metadata', 'bool', None, None),
        ('length_unit_m', 'scalar', None, None),
        ('config_text', 'string', None, (None,)),
    )
    precision_mode: IoStepReadPrecision
    precision_value: float
    max_precision_mode: IoStepReadMaxPrecision
    max_precision_value: float
    same_parameter: bool
    surface_curve_mode: IoStepSurfaceCurve
    encode_regularity_angle: float
    angle_unit: IoStepAngleUnit
    product_mode: bool
    product_context: IoStepProductContext
    shape_repr: IoStepShapeRepr
    tessellated: IoStepTessellated
    assembly_level: IoStepAssemblyLevel
    relationship: bool
    shape_aspect: bool
    constructive_relation: bool
    subshape_names: bool
    nonmanifold: bool
    ideas: bool
    all_shapes: bool
    root_transformation: bool
    colors: bool
    names: bool
    layers: bool
    props: bool
    metadata: bool
    product_metadata: bool
    length_unit_m: float
    config_text: str | None


class IoStepRoot(Record):
    """Outcome of one requested root. Fixed row of cgl_io_step_report_roots.

    Fields:
        definition: Product or shape node; invalid when failed.
        source_label: STEP label of the requested entity.
        reversed: True when the source use is reversed to the definition.
    """
    __slots__ = ('definition', 'source_label', 'outcome', 'reversed')
    _C_TYPE = 'cgl_io_step_root_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('definition', 'id', 'NodeId', None),
        ('source_label', 'scalar', None, None),
        ('outcome', 'enum', 'IoStepOutcome', None),
        ('reversed', 'bool', None, None),
    )
    definition: NodeId
    source_label: int
    outcome: IoStepOutcome
    reversed: bool


class IoStepSkipped(Record):
    """Source item left out of the graph. Fixed row of cgl_io_step_report_skipped.

    Fields:
        source_label: STEP label of the item.
        related_label: Related STEP label or CGL_IO_STEP_LABEL_NONE.
    """
    __slots__ = ('source_label', 'related_label', 'reason')
    _C_TYPE = 'cgl_io_step_skipped_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('source_label', 'scalar', None, None),
        ('related_label', 'scalar', None, None),
        ('reason', 'enum', 'IoStepSkipReason', None),
    )
    source_label: int
    related_label: int
    reason: IoStepSkipReason


class IoStepWriteOptions(Record):
    """Options for cgl_io_step_write_tds and cgl_io_step_write_memory_tds.

    Fields:
        precision_mode: Default AVERAGE.
        precision_value: Finite > 0; used by SESSION and GREATEST; in the file's length unit; default 0.0001.
        assembly_mode: Default AUTO.
        schema: Default AP242DIS.
        tessellated: Default ON.
        product_name: UTF-8 product name. "" writes none.
        surface_curves: True to write curves in the parametric space of surfaces; default true.
        unit: Default GRAPH.
        vertex_mode: Default ONE_COMPOUND.
        subshape_names: True to write sub-shape names; default false.
        colors: True to write colors; default true.
        nonmanifold: True to write non-manifold topology; default false.
        names: True to write names; default true.
        layers: True to write layers; default true.
        props: True to write validation properties; default true.
        metadata: True to write metadata; default true.
        materials: True to write materials; default true.
        vis_materials: True to write visual materials; default false.
        model_type: Default AS_IS.
        clean_duplicates: True to remove duplicate entities; default false.
        scaling_trsf: True to write scaling as a Cartesian operator; default true.
        config_text: Format resource text applied after the fields above; its keys override them.
    """
    __slots__ = (
        'precision_mode',
        'precision_value',
        'assembly_mode',
        'schema',
        'tessellated',
        'product_name',
        'surface_curves',
        'unit',
        'vertex_mode',
        'subshape_names',
        'colors',
        'nonmanifold',
        'names',
        'layers',
        'props',
        'metadata',
        'materials',
        'vis_materials',
        'model_type',
        'clean_duplicates',
        'scaling_trsf',
        'config_text',
    )
    _C_TYPE = 'cgl_io_step_write_options_t'
    _MODULE = 'io_step'
    _INIT = 'cgl_io_step_write_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('precision_mode', 'enum', 'IoStepWritePrecision', None),
        ('precision_value', 'scalar', None, None),
        ('assembly_mode', 'enum', 'IoStepWriteAssembly', None),
        ('schema', 'enum', 'IoStepSchema', None),
        ('tessellated', 'enum', 'IoStepTessellated', None),
        ('product_name', 'string', None, (None,)),
        ('surface_curves', 'bool', None, None),
        ('unit', 'enum', 'IoStepLengthUnit', None),
        ('vertex_mode', 'enum', 'IoStepVertexMode', None),
        ('subshape_names', 'bool', None, None),
        ('colors', 'bool', None, None),
        ('nonmanifold', 'bool', None, None),
        ('names', 'bool', None, None),
        ('layers', 'bool', None, None),
        ('props', 'bool', None, None),
        ('metadata', 'bool', None, None),
        ('materials', 'bool', None, None),
        ('vis_materials', 'bool', None, None),
        ('model_type', 'enum', 'IoStepModelType', None),
        ('clean_duplicates', 'bool', None, None),
        ('scaling_trsf', 'bool', None, None),
        ('config_text', 'string', None, (None,)),
    )
    precision_mode: IoStepWritePrecision
    precision_value: float
    assembly_mode: IoStepWriteAssembly
    schema: IoStepSchema
    tessellated: IoStepTessellated
    product_name: str | None
    surface_curves: bool
    unit: IoStepLengthUnit
    vertex_mode: IoStepVertexMode
    subshape_names: bool
    colors: bool
    nonmanifold: bool
    names: bool
    layers: bool
    props: bool
    metadata: bool
    materials: bool
    vis_materials: bool
    model_type: IoStepModelType
    clean_duplicates: bool
    scaling_trsf: bool
    config_text: str | None


class IoStlReadOptions(Record):
    """Options for cgl_io_stl_read_tds and cgl_io_stl_read_memory_tds.

    Fields:
        merge_angle_deg: Angle in degrees [0, 90] used to merge vertices of the triangle mesh while reading; default 90. Used only when one_face_per_triangle is 0.
        one_face_per_triangle: True to read one face per triangle, 0 to read a single face that carries the whole triangulation (default).
        config_text: Format resource text applied after the fields above; keys it names win.
    """
    __slots__ = ('merge_angle_deg', 'one_face_per_triangle', 'config_text')
    _C_TYPE = 'cgl_io_stl_read_options_t'
    _MODULE = 'io_stl'
    _INIT = 'cgl_io_stl_read_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('merge_angle_deg', 'scalar', None, None),
        ('one_face_per_triangle', 'bool', None, None),
        ('config_text', 'string', None, (None,)),
    )
    merge_angle_deg: float
    one_face_per_triangle: bool
    config_text: str | None


class IoStlWriteOptions(Record):
    """Options for cgl_io_stl_write_tds and cgl_io_stl_write_memory_tds.

    Fields:
        ascii: For ASCII text, 0 for binary (default).
        config_text: Format resource text applied after the fields above; keys it names win.
    """
    __slots__ = ('ascii', 'config_text')
    _C_TYPE = 'cgl_io_stl_write_options_t'
    _MODULE = 'io_stl'
    _INIT = 'cgl_io_stl_write_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('ascii', 'bool', None, None),
        ('config_text', 'string', None, (None,)),
    )
    ascii: bool
    config_text: str | None


class IoVrmlReadOptions(Record):
    """Options for cgl_io_vrml_read_tds and cgl_io_vrml_read_memory_tds.

    Fields:
        length_unit_m: Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
        file_length_unit_m: Meters per file unit; finite, > 0. Default 1.
        system_up_axis: Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
        file_up_axis: Up axis stored in the file. Default CGL_DE_UP_AXIS_Y.
        fill_incomplete: True to keep partially retrieved data when the reader hits an error (default), 0 to fail.
        config_text: Format resource text applied after the fields above; keys it names win.
    """
    __slots__ = (
        'length_unit_m',
        'file_length_unit_m',
        'system_up_axis',
        'file_up_axis',
        'fill_incomplete',
        'config_text',
    )
    _C_TYPE = 'cgl_io_vrml_read_options_t'
    _MODULE = 'io_vrml'
    _INIT = 'cgl_io_vrml_read_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('length_unit_m', 'scalar', None, None),
        ('file_length_unit_m', 'scalar', None, None),
        ('system_up_axis', 'enum', 'DeUpAxis', None),
        ('file_up_axis', 'enum', 'DeUpAxis', None),
        ('fill_incomplete', 'bool', None, None),
        ('config_text', 'string', None, (None,)),
    )
    length_unit_m: float
    file_length_unit_m: float
    system_up_axis: DeUpAxis
    file_up_axis: DeUpAxis
    fill_incomplete: bool
    config_text: str | None


class IoVrmlWriteOptions(Record):
    """Options for cgl_io_vrml_write_tds and cgl_io_vrml_write_memory_tds. The output length unit
    is the graph unit when it is known, else the format default.

    Fields:
        representation: Output representation. Default wireframe (the writer's own default).
        config_text: Format resource text applied after the fields above; keys it names win.
    """
    __slots__ = ('representation', 'config_text')
    _C_TYPE = 'cgl_io_vrml_write_options_t'
    _MODULE = 'io_vrml'
    _INIT = 'cgl_io_vrml_write_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('representation', 'enum', 'IoVrmlRepresentation', None),
        ('config_text', 'string', None, (None,)),
    )
    representation: IoVrmlRepresentation
    config_text: str | None


class LoopView(Record):
    """Copied scalar state of a face boundary loop.

    Fields:
        face_of: Owning face; invalid for a detached loop.
        coedge_count: Number of ordered coedge uses.
        is_closed: Exact shared-vertex closure.
    """
    __slots__ = ('face_of', 'coedge_count', 'is_closed')
    _C_TYPE = 'cgl_loop_view_t'
    _MODULE = 'topo'
    _INIT = 'cgl_loop_view_init'
    _HIDDEN = ()
    _FIELDS = (
        ('face_of', 'id', 'NodeId', None),
        ('coedge_count', 'scalar', None, None),
        ('is_closed', 'bool', None, None),
    )
    face_of: NodeId
    coedge_count: int
    is_closed: bool


class MaterialInfo(Record):
    """Material-lite record for graph material layers.

    Fields:
        name: Material name bytes.
        has_density: Whether density is valid.
        density: Density in kg/m^3 when has_density != 0; finite and > 0.
    """
    __slots__ = ('name', 'has_density', 'density')
    _C_TYPE = 'cgl_material_info_t'
    _MODULE = 'topo'
    _INIT = 'cgl_material_info_init'
    _HIDDEN = ('name_len',)
    _FIELDS = (
        ('name', 'string', None, ('name_len',)),
        ('name_len', 'scalar', None, None),
        ('has_density', 'bool', None, None),
        ('density', 'scalar', None, None),
    )
    name: str | None
    has_density: bool
    density: float


class MeshEdgeInstance(Record):
    """Row of the edge instance table: one placed use of a non-degenerate edge definition.

    Fields:
        edge: Edge definition of the use.
        ref: Reference of the use, or CGL_REF_ID_INVALID without one.
        definition: Index of edge in the definitions array of the same call.
        reserved: Padding; 0.
        placement: Placement in the frame of the requested root.
    """
    __slots__ = ('edge', 'ref', 'definition', 'reserved', 'placement')
    _C_TYPE = 'cgl_mesh_edge_instance_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('edge', 'id', 'NodeId', None),
        ('ref', 'id', 'RefId', None),
        ('definition', 'scalar', None, None),
        ('reserved', 'scalar', None, None),
        ('placement', 'record', 'Transform3', None),
    )
    edge: NodeId
    ref: RefId
    definition: int
    reserved: int
    placement: Transform3


class MeshFaceRange(Record):
    """Row of a face batch: where one face triangulation sits in the shared columns.

    Fields:
        face: Face of the request.
        first_node: First node of the face in the node columns.
        node_count: Number of nodes.
        first_triangle: First triangle of the face in the triangle column.
        triangle_count: Number of triangles.
        has_normals: True when the face stores normals; otherwise its normals are 0.
        has_uvs: True when the face stores UV nodes; otherwise its UVs are 0.
        deflection: Linear deflection of the triangulation.
    """
    __slots__ = (
        'face',
        'first_node',
        'node_count',
        'first_triangle',
        'triangle_count',
        'has_normals',
        'has_uvs',
        'deflection',
    )
    _C_TYPE = 'cgl_mesh_face_range_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('face', 'id', 'NodeId', None),
        ('first_node', 'scalar', None, None),
        ('node_count', 'scalar', None, None),
        ('first_triangle', 'scalar', None, None),
        ('triangle_count', 'scalar', None, None),
        ('has_normals', 'bool', None, None),
        ('has_uvs', 'bool', None, None),
        ('deflection', 'scalar', None, None),
    )
    face: NodeId
    first_node: int
    node_count: int
    first_triangle: int
    triangle_count: int
    has_normals: bool
    has_uvs: bool
    deflection: float


class MeshFromBuffersOptions(Record):
    """Input columns for cgl_mesh_from_buffers_tds: mesh_count meshes in shared arrays.

    Fields:
        nodes: Xyz doubles, 3 * node_offsets[mesh_count].
        triangles: Triplets, 3 * triangle_offsets[mesh_count].
        node_offsets: mesh_count + 1 entries.
        triangle_offsets: mesh_count + 1 entries.
        deflection: Linear deflection of the stored triangulations, in model units. Finite, non-negative. Default 0.0.
    """
    __slots__ = ('nodes', 'triangles', 'node_offsets', 'triangle_offsets', 'deflection')
    _C_TYPE = 'cgl_mesh_from_buffers_options_t'
    _MODULE = 'mesh'
    _INIT = 'cgl_mesh_from_buffers_options_init'
    _HIDDEN = ('mesh_count',)
    _FIELDS = (
        ('nodes', 'array', None, ('scalar', 'double', ('mesh_count',), 3, 0, 'node_offsets')),
        (
            'triangles',
            'array',
            None,
            ('scalar', 'uint32_t', ('mesh_count',), 3, 0, 'triangle_offsets'),
        ),
        ('node_offsets', 'array', None, ('scalar', 'uint32_t', ('mesh_count',), 1, 1, None)),
        ('triangle_offsets', 'array', None, ('scalar', 'uint32_t', ('mesh_count',), 1, 1, None)),
        ('mesh_count', 'scalar', None, None),
        ('deflection', 'scalar', None, None),
    )
    nodes: tuple[float, ...] | None
    triangles: tuple[int, ...] | None
    node_offsets: tuple[int, ...] | None
    triangle_offsets: tuple[int, ...] | None
    deflection: float


class MeshInstance(Record):
    """Row of the instance table: one placed use of a meshed face definition.

    Fields:
        face: Face definition of the use.
        ref: Reference of the use, or CGL_REF_ID_INVALID without one.
        definition: Index of face in the definitions array of the same call.
        reversed: True when the winding must be flipped; otherwise 0.
        placement: Placement in the frame of the requested root.
    """
    __slots__ = ('face', 'ref', 'definition', 'reversed', 'placement')
    _C_TYPE = 'cgl_mesh_instance_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('face', 'id', 'NodeId', None),
        ('ref', 'id', 'RefId', None),
        ('definition', 'scalar', None, None),
        ('reversed', 'bool', None, None),
        ('placement', 'record', 'Transform3', None),
    )
    face: NodeId
    ref: RefId
    definition: int
    reversed: bool
    placement: Transform3


class MeshOptions(Record):
    """Tunable parameters for cgl_mesh_generate.

    Fields:
        deflection: Boundary linear deflection (model units). Default 0.001.
        angle: Boundary angular deflection (rad). Default 0.5.
        deflection_interior: Interior linear deflection; -1.0 to inherit boundary. Default -1.0.
        angle_interior: Interior angular deflection (rad); -1.0 to inherit boundary. Default -1.0.
        min_size: Minimum triangle edge length; -1.0 to compute from deflection. Default -1.0.
        max_threads: Meshing thread limit: 0 = default worker pool, 1 = serial. Default 0.
        relative: Treats deflection as relative to edge size. Default false.
        internal_vertices_mode: Adds interior vertices to the surface mesh. Default true.
        control_surface_deflection: Verifies surface deviation. Default true.
        control_surface_deflection_all: When true, applies the surface-deflection check to all surface kinds. Default false.
        clean_model: Discards stale intermediate mesh data after the run. Default true.
        adjust_min_size: Adjusts minimum size per edge. Default false.
        allow_quality_decrease: Permits the algorithm to coarsen an existing mesh. Default false.
        use_bbox: When true, the algorithm derives deflection from the bbox / deviation_coefficient pair instead of using the explicit deflection field. Default false.
        bbox: Bounding box used iff use_bbox != 0.
        deviation_coefficient: Relative deflection multiplier for bbox mode. Default 0.001.
        deviation_angle: Angular deflection (rad) for bbox mode. Default CGL_ANGLE_20_DEG_RAD (20 degrees).
    """
    __slots__ = (
        'deflection',
        'angle',
        'deflection_interior',
        'angle_interior',
        'min_size',
        'max_threads',
        'relative',
        'internal_vertices_mode',
        'control_surface_deflection',
        'control_surface_deflection_all',
        'clean_model',
        'adjust_min_size',
        'allow_quality_decrease',
        'use_bbox',
        'bbox',
        'deviation_coefficient',
        'deviation_angle',
    )
    _C_TYPE = 'cgl_mesh_options_t'
    _MODULE = 'mesh'
    _INIT = 'cgl_mesh_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('deflection', 'scalar', None, None),
        ('angle', 'scalar', None, None),
        ('deflection_interior', 'scalar', None, None),
        ('angle_interior', 'scalar', None, None),
        ('min_size', 'scalar', None, None),
        ('max_threads', 'scalar', None, None),
        ('relative', 'bool', None, None),
        ('internal_vertices_mode', 'bool', None, None),
        ('control_surface_deflection', 'bool', None, None),
        ('control_surface_deflection_all', 'bool', None, None),
        ('clean_model', 'bool', None, None),
        ('adjust_min_size', 'bool', None, None),
        ('allow_quality_decrease', 'bool', None, None),
        ('use_bbox', 'bool', None, None),
        ('bbox', 'record', 'Aabb3', None),
        ('deviation_coefficient', 'scalar', None, None),
        ('deviation_angle', 'scalar', None, None),
    )
    deflection: float
    angle: float
    deflection_interior: float
    angle_interior: float
    min_size: float
    max_threads: int
    relative: bool
    internal_vertices_mode: bool
    control_surface_deflection: bool
    control_surface_deflection_all: bool
    clean_model: bool
    adjust_min_size: bool
    allow_quality_decrease: bool
    use_bbox: bool
    bbox: Aabb3
    deviation_coefficient: float
    deviation_angle: float


class MeshPolygonRange(Record):
    """Row of an edge or coedge polygon batch: where one polygon sits in the shared columns.

    Fields:
        node: Edge or coedge of the request.
        first_node: First entry of the polygon in the shared columns.
        node_count: Number of entries.
        has_parameters: True when curve parameters are stored; otherwise they are 0.
        reserved: Padding; 0.
        deflection: Polygon deflection.
    """
    __slots__ = ('node', 'first_node', 'node_count', 'has_parameters', 'reserved', 'deflection')
    _C_TYPE = 'cgl_mesh_polygon_range_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('node', 'id', 'NodeId', None),
        ('first_node', 'scalar', None, None),
        ('node_count', 'scalar', None, None),
        ('has_parameters', 'bool', None, None),
        ('reserved', 'scalar', None, None),
        ('deflection', 'scalar', None, None),
    )
    node: NodeId
    first_node: int
    node_count: int
    has_parameters: bool
    reserved: int
    deflection: float


class MeshVertexInstance(Record):
    """Row of the vertex instance table: one placed use of an active vertex definition.

    Fields:
        vertex: Vertex definition of the use.
        ref: Reference of the use, or CGL_REF_ID_INVALID without one.
        definition: Index of vertex in the definitions array of the same call.
        reserved: Padding; 0.
        placement: Placement in the frame of the requested root.
    """
    __slots__ = ('vertex', 'ref', 'definition', 'reserved', 'placement')
    _C_TYPE = 'cgl_mesh_vertex_instance_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('vertex', 'id', 'NodeId', None),
        ('ref', 'id', 'RefId', None),
        ('definition', 'scalar', None, None),
        ('reserved', 'scalar', None, None),
        ('placement', 'record', 'Transform3', None),
    )
    vertex: NodeId
    ref: RefId
    definition: int
    reserved: int
    placement: Transform3


class NodeRow(Record):
    """One node's attributes, copied by cgl_graph_node_rows.

    Fields:
        status: Success, or CGL_NOT_FOUND for an invalid or removed node.
        kind: Node kind.
        flags: Bitwise OR of the node row field flags that are set.
        material: Material definition handle, 0 for none; equal nodes share one.
        color: General color; white unless CGL_NODE_ROW_HAS_COLOR is set.
    """
    __slots__ = ('status', 'kind', 'flags', 'material', 'color')
    _C_TYPE = 'cgl_node_row_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('status', 'enum', 'Status', None),
        ('kind', 'enum', 'NodeKind', None),
        ('flags', 'scalar', None, None),
        ('material', 'scalar', None, None),
        ('color', 'record', 'ColorRgba', None),
    )
    status: Status
    kind: NodeKind
    flags: int
    material: int
    color: ColorRgba


class OrientedNode(Record):
    """(NodeId, orientation) pair used in builder info structs and ordered traversal results to
    specify a child entity and its parent orientation.

    Fields:
        id: Child node ID.
        orientation: Child orientation.
    """
    __slots__ = ('id', 'orientation')
    _C_TYPE = 'cgl_oriented_node_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('id', 'id', 'NodeId', None),
        ('orientation', 'enum', 'Orientation', None),
    )
    id: NodeId
    orientation: Orientation


class PmiDimensionCreateInfo(Record):
    """Complete dimension creation request. Scalar values are authored, not measured. Names are
    UTF-8. Targets and their paths are copied into the graph. Defaults are those of
    CGL_PMI_DIMENSION_CREATE_INFO_INIT.

    Fields:
        dimension: Authored scalar, units, visibility and lock.
        type: Semantic type; must not be LOCATION_NONE. No default.
    """
    __slots__ = ('dimension', 'type', 'name', 'targets')
    _C_TYPE = 'cgl_pmi_dimension_create_info_t'
    _MODULE = 'topo'
    _INIT = 'cgl_pmi_dimension_create_info_init'
    _HIDDEN = ('target_count',)
    _FIELDS = (
        ('dimension', 'record', 'PmiDimension', None),
        ('type', 'enum', 'PmiDimensionType', None),
        ('name', 'string', None, (None,)),
        (
            'targets',
            'array',
            'PmiTargetInput',
            ('record', 'cgl_pmi_target_input_t', ('target_count',), 1, 0, None),
        ),
        ('target_count', 'scalar', None, None),
    )
    dimension: PmiDimension
    type: PmiDimensionType
    name: str | None
    targets: tuple[PmiTargetInput, ...] | None


class PmiDimension(Record):
    """Authored dimension scalar. No field is computed from geometry. Defaults are those of
    CGL_PMI_DIMENSION_INIT. value, lower and upper are in authored units; scale converts them to
    meters or radians (use 1 for CGL_PMI_QUANTITY_RATIO ).

    Fields:
        quantity: Authored quantity. Default CGL_PMI_QUANTITY_LENGTH.
        form: Authored value form. Default CGL_PMI_VALUE_NOMINAL.
        value: Nominal value, or zero for a range/absent value. Default 0.
        lower: Range lower bound or signed lower deviation. Default 0.
        upper: Range upper bound or signed upper deviation. Default 0.
        scale: Meters or radians per authored unit; positive. Default 1.
        is_hidden: True when hidden, 0 when visible. Default false.
        is_locked: True when the definition is locked against semantic edits. Default false.
    """
    __slots__ = ('quantity', 'form', 'value', 'lower', 'upper', 'scale', 'is_hidden', 'is_locked')
    _C_TYPE = 'cgl_pmi_dimension_t'
    _MODULE = 'topo'
    _INIT = 'cgl_pmi_dimension_init'
    _HIDDEN = ()
    _FIELDS = (
        ('quantity', 'enum', 'PmiQuantity', None),
        ('form', 'enum', 'PmiValueForm', None),
        ('value', 'scalar', None, None),
        ('lower', 'scalar', None, None),
        ('upper', 'scalar', None, None),
        ('scale', 'scalar', None, None),
        ('is_hidden', 'bool', None, None),
        ('is_locked', 'bool', None, None),
    )
    quantity: PmiQuantity
    form: PmiValueForm
    value: float
    lower: float
    upper: float
    scale: float
    is_hidden: bool
    is_locked: bool


class PmiTargetInput(Record):
    """One creation target with an optional complete occurrence path. All IDs belong to the
    receiving graph.

    Fields:
        target: Target role and topology or supplemental geometry.
    """
    __slots__ = ('target', 'steps')
    _C_TYPE = 'cgl_pmi_target_input_t'
    _MODULE = ''
    _INIT = None
    _DEFAULTS = {
        'step_count': 0,
        'steps': None,
        'target': {
            'binding': 0,
            'domain': 0,
            'geometry_role': 0,
            'node': 'invalid',
            'parameter': 0.0,
            'ref': 'invalid',
            'role': 0,
            'state': 0,
        },
    }
    _HIDDEN = ('step_count',)
    _FIELDS = (
        ('target', 'record', 'PmiTarget', None),
        (
            'steps',
            'array',
            'PmiTargetStep',
            ('record', 'cgl_pmi_target_step_t', ('step_count',), 1, 0, None),
        ),
        ('step_count', 'scalar', None, None),
    )
    target: PmiTarget
    steps: tuple[PmiTargetStep, ...] | None


class PmiTargetStep(Record):
    """One step of a PMI target path. Fixed row without a version header; CGL_PMI_TARGET_STEP_INIT
    is its static default. The root step has an invalid reference and its root index. Each later
    step identifies one direct child of the preceding node. Structural links use an invalid
    reference.

    Fields:
        node: Reached node in this graph.
        ref: Incoming reference, or CGL_REF_ID_INVALID.
        index: Position among the siblings of the parent (root index for the first step).
    """
    __slots__ = ('node', 'ref', 'index')
    _C_TYPE = 'cgl_pmi_target_step_t'
    _MODULE = ''
    _INIT = None
    _DEFAULTS = {'index': 0, 'node': 'invalid', 'ref': 'invalid'}
    _HIDDEN = ()
    _FIELDS = (
        ('node', 'id', 'NodeId', None),
        ('ref', 'id', 'RefId', None),
        ('index', 'scalar', None, None),
    )
    node: NodeId
    ref: RefId
    index: int


class PmiTarget(Record):
    """One ordered topology or supplemental binding. Unresolved supplemental keys remain available
    for repair. This is a fixed row without a version header.

    Fields:
        binding: Graph-local binding handle; output only, ignored on input.
        role: First or second dimension endpoint.
        state: Resolution status; output only, ignored on input.
        node: Node target or CGL_NODE_ID_INVALID.
        ref: Reference target or CGL_REF_ID_INVALID.
        domain: Selects topology or supplemental geometry.
        geometry: Supplemental target; empty for topology.
        geometry_role: Exact role in supplemental geometry.
        parameter: Canonical curve parameter for PARAMETER; ignored for other roles.
        frame: Owning sketch frame; empty selects world XY.
    """
    __slots__ = (
        'binding',
        'role',
        'state',
        'node',
        'ref',
        'domain',
        'geometry',
        'geometry_role',
        'parameter',
        'frame',
    )
    _C_TYPE = 'cgl_pmi_target_t'
    _MODULE = ''
    _INIT = None
    _DEFAULTS = {
        'binding': 0,
        'domain': 0,
        'geometry_role': 0,
        'node': 'invalid',
        'parameter': 0.0,
        'ref': 'invalid',
        'role': 0,
        'state': 0,
    }
    _HIDDEN = ()
    _FIELDS = (
        ('binding', 'scalar', None, None),
        ('role', 'enum', 'PmiTargetRole', None),
        ('state', 'enum', 'PmiTargetState', None),
        ('node', 'id', 'NodeId', None),
        ('ref', 'id', 'RefId', None),
        ('domain', 'enum', 'PmiTargetDomain', None),
        ('geometry', 'record', 'SupplementalKey', None),
        ('geometry_role', 'enum', 'PmiGeometryRole', None),
        ('parameter', 'scalar', None, None),
        ('frame', 'record', 'SupplementalKey', None),
    )
    binding: int
    role: PmiTargetRole
    state: PmiTargetState
    node: NodeId
    ref: RefId
    domain: PmiTargetDomain
    geometry: SupplementalKey
    geometry_role: PmiGeometryRole
    parameter: float
    frame: SupplementalKey


class Point2(Record):
    """2D point. Coordinates in whatever unit the caller uses.

    Fields:
        x: X coordinate.
        y: Y coordinate.
    """
    __slots__ = ('x', 'y')
    _C_TYPE = 'cgl_point2_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('x', 'scalar', None, None),
        ('y', 'scalar', None, None),
    )
    x: float
    y: float


class Point3(Record):
    """3D point. Coordinates in whatever unit the caller uses.

    Fields:
        x: X coordinate.
        y: Y coordinate.
        z: Z coordinate.
    """
    __slots__ = ('x', 'y', 'z')
    _C_TYPE = 'cgl_point3_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('x', 'scalar', None, None),
        ('y', 'scalar', None, None),
        ('z', 'scalar', None, None),
    )
    x: float
    y: float
    z: float


class PrimArc3ptInfo(Record):
    """Info for cgl_prim_make_arc_3pt.

    Fields:
        start: Start of the arc.
        via: Intermediate point on the arc.
        end: End of the arc.
    """
    __slots__ = ('start', 'via', 'end')
    _C_TYPE = 'cgl_prim_arc_3pt_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_arc_3pt_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('start', 'record', 'Point3', None),
        ('via', 'record', 'Point3', None),
        ('end', 'record', 'Point3', None),
    )
    start: Point3
    via: Point3
    end: Point3


class PrimArcCenterInfo(Record):
    """Info for cgl_prim_make_arc_center.

    Fields:
        placement: Frame: origin, normal Z, X reference; default origin, +Z, +X.
        radius: Length in model units; strictly positive.
        start_angle: Sweep start in radians, measured from placement X in the placement XY plane.
        end_angle: Sweep end in radians; > start_angle.
    """
    __slots__ = ('placement', 'radius', 'start_angle', 'end_angle')
    _C_TYPE = 'cgl_prim_arc_center_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_arc_center_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('placement', 'record', 'Axis2Placement', None),
        ('radius', 'scalar', None, None),
        ('start_angle', 'scalar', None, None),
        ('end_angle', 'scalar', None, None),
    )
    placement: Axis2Placement
    radius: float
    start_angle: float
    end_angle: float


class PrimBoxInfo(Record):
    """Info for cgl_prim_make_box_tds.

    Fields:
        placement: Local frame; defaults to XOY.
        dx: Edge length along the frame X axis, in model units.
        dy: Edge length along the frame Y axis, in model units.
        dz: Edge length along the frame Z axis, in model units.
    """
    __slots__ = ('placement', 'dx', 'dy', 'dz')
    _C_TYPE = 'cgl_prim_box_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_box_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('placement', 'record', 'Axis2Placement', None),
        ('dx', 'scalar', None, None),
        ('dy', 'scalar', None, None),
        ('dz', 'scalar', None, None),
    )
    placement: Axis2Placement
    dx: float
    dy: float
    dz: float


class PrimBrakeFormedOptions(Record):
    """Configuration for cgl_prim_make_brake_formed_tds.

    Fields:
        line: Edge or Wire bend line.
        thickness: Sheet thickness in model units; positive. Default 1.0.
        station_widths: Widths in model units; length 1 or the vertex count of line.
        side: Offset side; default LEFT.
        join: Offset corner join style; default ARC.
        approximate: When true, approximate the offset contours.
        tolerance: Positive loft tolerance in model units; default 1e-6.
    """
    __slots__ = ('line', 'thickness', 'station_widths', 'side', 'join', 'approximate', 'tolerance')
    _C_TYPE = 'cgl_prim_brake_formed_options_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_brake_formed_options_init'
    _HIDDEN = ('station_width_count',)
    _FIELDS = (
        ('line', 'id', 'NodeId', None),
        ('thickness', 'scalar', None, None),
        (
            'station_widths',
            'array',
            None,
            ('scalar', 'double', ('station_width_count',), 1, 0, None),
        ),
        ('station_width_count', 'scalar', None, None),
        ('side', 'enum', 'PrimBrakeSide', None),
        ('join', 'enum', 'TopoWireOffset2dJoin', None),
        ('approximate', 'bool', None, None),
        ('tolerance', 'scalar', None, None),
    )
    line: NodeId
    thickness: float
    station_widths: tuple[float, ...] | None
    side: PrimBrakeSide
    join: TopoWireOffset2dJoin
    approximate: bool
    tolerance: float


class PrimCircleInfo(Record):
    """Info for cgl_prim_make_circle.

    Fields:
        placement: Frame: origin, normal Z, X reference; default origin, +Z, +X.
        radius: Length in model units; strictly positive.
    """
    __slots__ = ('placement', 'radius')
    _C_TYPE = 'cgl_prim_circle_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_circle_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('placement', 'record', 'Axis2Placement', None),
        ('radius', 'scalar', None, None),
    )
    placement: Axis2Placement
    radius: float


class PrimConeInfo(Record):
    """Info for cgl_prim_make_cone_tds.

    Fields:
        placement: Local frame; axis = Z.
        base_radius: Base radius (at z = 0) in model units; non-negative.
        top_radius: Top radius (at z = height) in model units; non-negative.
        height: Height along Z in model units; strictly positive.
        angle: Sweep angle in radians; default 2*pi.
    """
    __slots__ = ('placement', 'base_radius', 'top_radius', 'height', 'angle')
    _C_TYPE = 'cgl_prim_cone_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_cone_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('placement', 'record', 'Axis2Placement', None),
        ('base_radius', 'scalar', None, None),
        ('top_radius', 'scalar', None, None),
        ('height', 'scalar', None, None),
        ('angle', 'scalar', None, None),
    )
    placement: Axis2Placement
    base_radius: float
    top_radius: float
    height: float
    angle: float


class PrimConstrainedEdgeInfo(Record):
    """Info for cgl_prim_make_constrained_edge_tds.

    Fields:
        curve: Graph-local standalone 2D curve ID.
        placement: Sketch plane frame; defaults to global XOY.
        use_parameter_range: When true use first_parameter / last_parameter.
        first_parameter: First curve parameter when use_parameter_range is 1.
        last_parameter: Last curve parameter when use_parameter_range is 1.
    """
    __slots__ = ('curve', 'placement', 'use_parameter_range', 'first_parameter', 'last_parameter')
    _C_TYPE = 'cgl_prim_constrained_edge_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_constrained_edge_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('curve', 'id', 'Curve2dId', None),
        ('placement', 'record', 'Axis2Placement', None),
        ('use_parameter_range', 'bool', None, None),
        ('first_parameter', 'scalar', None, None),
        ('last_parameter', 'scalar', None, None),
    )
    curve: Curve2dId
    placement: Axis2Placement
    use_parameter_range: bool
    first_parameter: float
    last_parameter: float


class PrimCylinderInfo(Record):
    """Info for cgl_prim_make_cylinder_tds.

    Fields:
        placement: Local frame; axis = Z.
        radius: Radius in model units; strictly positive.
        height: Height along Z in model units; strictly positive.
        angle: Sweep angle in radians; default 2*pi.
    """
    __slots__ = ('placement', 'radius', 'height', 'angle')
    _C_TYPE = 'cgl_prim_cylinder_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_cylinder_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('placement', 'record', 'Axis2Placement', None),
        ('radius', 'scalar', None, None),
        ('height', 'scalar', None, None),
        ('angle', 'scalar', None, None),
    )
    placement: Axis2Placement
    radius: float
    height: float
    angle: float


class PrimCylindricalHoleInfo(Record):
    """Info for cgl_prim_make_cylindrical_hole_tds.

    Fields:
        base_shape: Existing Solid / Shell / Shape to cut.
        axis: Hole axis; direction must be non-zero.
        radius: Hole radius in model units; strictly positive.
        kind: Hole extent mode.
        p_from: Start parameter for BETWEEN_PARAMS mode.
        p_to: End parameter for BETWEEN_PARAMS mode; must be greater than p_from.
        length: Positive depth in model units for BLIND mode.
        with_control: When true, validate the result after cutting.
    """
    __slots__ = ('base_shape', 'axis', 'radius', 'kind', 'p_from', 'p_to', 'length', 'with_control')
    _C_TYPE = 'cgl_prim_cylindrical_hole_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_cylindrical_hole_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('base_shape', 'id', 'NodeId', None),
        ('axis', 'record', 'Axis1Placement', None),
        ('radius', 'scalar', None, None),
        ('kind', 'enum', 'PrimCylindricalHoleKind', None),
        ('p_from', 'scalar', None, None),
        ('p_to', 'scalar', None, None),
        ('length', 'scalar', None, None),
        ('with_control', 'bool', None, None),
    )
    base_shape: NodeId
    axis: Axis1Placement
    radius: float
    kind: PrimCylindricalHoleKind
    p_from: float
    p_to: float
    length: float
    with_control: bool


class PrimDiskInfo(Record):
    """Info for cgl_prim_make_disk_tds.

    Fields:
        placement: Frame: origin, normal Z, X reference; default origin, +Z, +X.
        radius: Length in model units; strictly positive.
    """
    __slots__ = ('placement', 'radius')
    _C_TYPE = 'cgl_prim_disk_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_disk_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('placement', 'record', 'Axis2Placement', None),
        ('radius', 'scalar', None, None),
    )
    placement: Axis2Placement
    radius: float


class PrimDraftPrismInfo(Record):
    """Info for cgl_prim_make_draft_prism_tds.

    Fields:
        profile: Face to taper/extrude.
        height: Positive prism height in model units. Default 1.0.
        taper_angle: Draft angle in radians. Default 0.0.
    """
    __slots__ = ('profile', 'height', 'taper_angle')
    _C_TYPE = 'cgl_prim_draft_prism_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_draft_prism_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('profile', 'id', 'NodeId', None),
        ('height', 'scalar', None, None),
        ('taper_angle', 'scalar', None, None),
    )
    profile: NodeId
    height: float
    taper_angle: float


class PrimEllipseInfo(Record):
    """Info for cgl_prim_make_ellipse.

    Fields:
        placement: Frame: origin, normal Z, X reference; default origin, +Z, +X.
        major: Semi-major axis in model units (along placement X); >= minor > 0.
        minor: Semi-minor axis in model units (along placement Y); strictly positive.
    """
    __slots__ = ('placement', 'major', 'minor')
    _C_TYPE = 'cgl_prim_ellipse_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_ellipse_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('placement', 'record', 'Axis2Placement', None),
        ('major', 'scalar', None, None),
        ('minor', 'scalar', None, None),
    )
    placement: Axis2Placement
    major: float
    minor: float


class PrimExtrudeUntilInfo(Record):
    """Info for cgl_prim_make_extrude_until_tds.

    Fields:
        base_shape: Existing Solid / Shell the feature is built on.
        profile: Face / Wire to extrude.
        sketch_face: Face of base_shape hosting profile.
        target_shape: Shape that terminates the extrusion.
        direction: Reference extrusion direction.
        side: FIRST / PREVIOUS / NEXT / LAST side selector.
        combine: Cut / Fuse / Separate. Default FUSE.
        modify: When true, allow the operation to modify base topology. Default true.
        limit: 0 means unbounded target mode.
    """
    __slots__ = (
        'base_shape',
        'profile',
        'sketch_face',
        'target_shape',
        'direction',
        'side',
        'combine',
        'modify',
        'limit',
    )
    _C_TYPE = 'cgl_prim_extrude_until_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_extrude_until_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('base_shape', 'id', 'NodeId', None),
        ('profile', 'id', 'NodeId', None),
        ('sketch_face', 'id', 'NodeId', None),
        ('target_shape', 'id', 'NodeId', None),
        ('direction', 'record', 'Direction3', None),
        ('side', 'enum', 'PrimExtrudeUntilSide', None),
        ('combine', 'enum', 'PrimFeatCombine', None),
        ('modify', 'bool', None, None),
        ('limit', 'scalar', None, None),
    )
    base_shape: NodeId
    profile: NodeId
    sketch_face: NodeId
    target_shape: NodeId
    direction: Direction3
    side: PrimExtrudeUntilSide
    combine: PrimFeatCombine
    modify: bool
    limit: float


class PrimFaceFromSurfaceOptions(Record):
    """Configuration for cgl_prim_make_face_from_surface_tds.

    Fields:
        surface_id: Graph-local standalone surface ID. Required.
        outer_wire: Optional outer Wire, or invalid for natural bounds.
        inner_wires: Optional inner Wire array.
        tolerance: Natural-bound degenerate-edge tolerance. Ignored with an outer wire. Default 1e-6.
    """
    __slots__ = ('surface_id', 'outer_wire', 'inner_wires', 'tolerance')
    _C_TYPE = 'cgl_prim_face_from_surface_options_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_face_from_surface_options_init'
    _HIDDEN = ('inner_wire_count',)
    _FIELDS = (
        ('surface_id', 'id', 'SurfaceId', None),
        ('outer_wire', 'id', 'NodeId', None),
        (
            'inner_wires',
            'array',
            'NodeId',
            ('id', 'cgl_node_id_t', ('inner_wire_count',), 1, 0, None),
        ),
        ('inner_wire_count', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
    )
    surface_id: SurfaceId
    outer_wire: NodeId
    inner_wires: tuple[NodeId, ...] | None
    tolerance: float


class PrimFeatDraftPrismInfo(Record):
    """Info for cgl_prim_make_feat_draft_prism_tds.

    Fields:
        base_shape: Existing Solid / Shell the feature is built on.
        profile_face: Face of base_shape to taper/extrude.
        sketch_face: Face of base_shape hosting the sketch.
        taper_angle: Draft angle in radians.
        combine: Cut / Fuse / Separate. Default FUSE.
        modify: When true, allow the operation to modify base topology. Default true.
        until_kind: Termination rule. Default LENGTH.
        until_shape: Required for SHAPE and HEIGHT modes.
        length: Length in model units; required for LENGTH and HEIGHT modes.
    """
    __slots__ = (
        'base_shape',
        'profile_face',
        'sketch_face',
        'taper_angle',
        'combine',
        'modify',
        'until_kind',
        'until_shape',
        'length',
    )
    _C_TYPE = 'cgl_prim_feat_draft_prism_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_feat_draft_prism_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('base_shape', 'id', 'NodeId', None),
        ('profile_face', 'id', 'NodeId', None),
        ('sketch_face', 'id', 'NodeId', None),
        ('taper_angle', 'scalar', None, None),
        ('combine', 'enum', 'PrimFeatCombine', None),
        ('modify', 'bool', None, None),
        ('until_kind', 'enum', 'PrimUntilKind', None),
        ('until_shape', 'id', 'NodeId', None),
        ('length', 'scalar', None, None),
    )
    base_shape: NodeId
    profile_face: NodeId
    sketch_face: NodeId
    taper_angle: float
    combine: PrimFeatCombine
    modify: bool
    until_kind: PrimUntilKind
    until_shape: NodeId
    length: float


class PrimFeatPrismInfo(Record):
    """Info for cgl_prim_make_feat_prism_tds.

    Fields:
        base_shape: Existing Solid / Shell the feature is built on.
        profile: Face / Wire to extrude.
        sketch_face: Face of base_shape hosting profile. Required.
        direction: Extrusion direction. Default +Z.
        combine: Cut / Fuse / Separate. Default FUSE.
        modify: When true, allow the operation to modify base topology. Default true.
        until_kind: Termination rule. Default LENGTH.
        until_shape: Required for SHAPE and HEIGHT modes.
        length: Length in model units; required for LENGTH and HEIGHT modes.
    """
    __slots__ = (
        'base_shape',
        'profile',
        'sketch_face',
        'direction',
        'combine',
        'modify',
        'until_kind',
        'until_shape',
        'length',
    )
    _C_TYPE = 'cgl_prim_feat_prism_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_feat_prism_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('base_shape', 'id', 'NodeId', None),
        ('profile', 'id', 'NodeId', None),
        ('sketch_face', 'id', 'NodeId', None),
        ('direction', 'record', 'Direction3', None),
        ('combine', 'enum', 'PrimFeatCombine', None),
        ('modify', 'bool', None, None),
        ('until_kind', 'enum', 'PrimUntilKind', None),
        ('until_shape', 'id', 'NodeId', None),
        ('length', 'scalar', None, None),
    )
    base_shape: NodeId
    profile: NodeId
    sketch_face: NodeId
    direction: Direction3
    combine: PrimFeatCombine
    modify: bool
    until_kind: PrimUntilKind
    until_shape: NodeId
    length: float


class PrimFillet2dInfo(Record):
    """Info for cgl_prim_make_fillet_2d_tds.

    Fields:
        face: Planar Face to fillet.
        vertices: Vertex selection; read only when vertex_count > 0.
        radius: Fillet radius in model units; strictly positive.
    """
    __slots__ = ('face', 'vertices', 'radius')
    _C_TYPE = 'cgl_prim_fillet_2d_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_fillet_2d_info_init'
    _HIDDEN = ('vertex_count',)
    _FIELDS = (
        ('face', 'id', 'NodeId', None),
        ('vertices', 'array', 'NodeId', ('id', 'cgl_node_id_t', ('vertex_count',), 1, 0, None)),
        ('vertex_count', 'scalar', None, None),
        ('radius', 'scalar', None, None),
    )
    face: NodeId
    vertices: tuple[NodeId, ...] | None
    radius: float


class PrimFullRound2dInfo(Record):
    """Info for cgl_prim_make_full_round_2d_tds.

    Fields:
        face: Planar Face to modify.
        edge: Edge whose endpoints define the full round.
        radius: 0 = auto maximum; otherwise strictly positive radius in model units.
        search_steps: Auto-radius search steps, 1 to 128; 0 selects 32. Ignored when radius is positive.
    """
    __slots__ = ('face', 'edge', 'radius', 'search_steps')
    _C_TYPE = 'cgl_prim_full_round_2d_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_full_round_2d_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('face', 'id', 'NodeId', None),
        ('edge', 'id', 'NodeId', None),
        ('radius', 'scalar', None, None),
        ('search_steps', 'scalar', None, None),
    )
    face: NodeId
    edge: NodeId
    radius: float
    search_steps: int


class PrimHalfspaceInfo(Record):
    """Info for cgl_prim_make_halfspace_tds.

    Fields:
        face: Bounding face; must be of kind CGL_KIND_FACE.
        reference_point: A point on the side of face where the matter lies.
    """
    __slots__ = ('face', 'reference_point')
    _C_TYPE = 'cgl_prim_halfspace_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_halfspace_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('face', 'id', 'NodeId', None),
        ('reference_point', 'record', 'Point3', None),
    )
    face: NodeId
    reference_point: Point3


class PrimLoftInfo(Record):
    """Info for cgl_prim_make_loft and cgl_prim_make_loft_tds.

    Fields:
        sections: Array of Wire / Vertex NodeIds.
        is_solid: When true, the loft is closed into a solid. Default false.
        ruled: When true, faces between sections are ruled. Default false.
        pres3d: Approximation precision for through-sections; default 1.0e-6.
    """
    __slots__ = ('sections', 'is_solid', 'ruled', 'pres3d')
    _C_TYPE = 'cgl_prim_loft_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_loft_info_init'
    _HIDDEN = ('section_count',)
    _FIELDS = (
        ('sections', 'array', 'NodeId', ('id', 'cgl_node_id_t', ('section_count',), 1, 0, None)),
        ('section_count', 'scalar', None, None),
        ('is_solid', 'bool', None, None),
        ('ruled', 'bool', None, None),
        ('pres3d', 'scalar', None, None),
    )
    sections: tuple[NodeId, ...] | None
    is_solid: bool
    ruled: bool
    pres3d: float


class PrimOffsetShapeInfo(Record):
    """Info for cgl_prim_make_offset_shape_tds.

    Fields:
        shape: Shape to offset.
        offset: Offset distance in model units (signed).
        tolerance: Construction tolerance in model units. Default 1.0e-3.
        mode: Offset mode; default SKIN.
        join: Edge join style; default CGL_OFFSET_JOIN_ARC.
        intersection: When true, intersect the faces; slower but cleaner.
        self_intersection: When true, allow self-intersection checking.
        remove_internal_edges: When true, internal edges of the offset result are removed.
    """
    __slots__ = (
        'shape',
        'offset',
        'tolerance',
        'mode',
        'join',
        'intersection',
        'self_intersection',
        'remove_internal_edges',
    )
    _C_TYPE = 'cgl_prim_offset_shape_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_offset_shape_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('shape', 'id', 'NodeId', None),
        ('offset', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
        ('mode', 'enum', 'PrimOffsetMode', None),
        ('join', 'enum', 'OffsetJoinType', None),
        ('intersection', 'bool', None, None),
        ('self_intersection', 'bool', None, None),
        ('remove_internal_edges', 'bool', None, None),
    )
    shape: NodeId
    offset: float
    tolerance: float
    mode: PrimOffsetMode
    join: OffsetJoinType
    intersection: bool
    self_intersection: bool
    remove_internal_edges: bool


class PrimPipeInfo(Record):
    """Info for cgl_prim_make_pipe_tds.

    Fields:
        profile: Vertex/Edge/Wire/Face/Shell to sweep.
        spine_wire: Must be of kind CGL_KIND_WIRE.
        tolerance: Finite, positive tolerance in model units. Default 1.0e-7.
    """
    __slots__ = ('profile', 'spine_wire', 'tolerance')
    _C_TYPE = 'cgl_prim_pipe_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_pipe_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('profile', 'id', 'NodeId', None),
        ('spine_wire', 'id', 'NodeId', None),
        ('tolerance', 'scalar', None, None),
    )
    profile: NodeId
    spine_wire: NodeId
    tolerance: float


class PrimPipeShellInfo(Record):
    """Info for cgl_prim_make_pipe_shell_tds.

    Fields:
        spine_wire: Must be of kind CGL_KIND_WIRE.
        profiles: Array of profile NodeIds; >= 1.
        mode: Trihedron rule; defaults to CORRECTED_FRENET.
        mode_axis: Used when mode == CONSTANT_AXIS.
        mode_binormal: Used when mode == CONSTANT_BINORMAL.
        transition: Corner handling; defaults to MODIFIED.
        with_contact: Glue profiles to spine. Default false.
        with_correction: Rotate profile so its normal aligns with the spine tangent. Default false.
        make_solid: Close the resulting shell into a solid. Default false.
    """
    __slots__ = (
        'spine_wire',
        'profiles',
        'mode',
        'mode_axis',
        'mode_binormal',
        'transition',
        'with_contact',
        'with_correction',
        'make_solid',
    )
    _C_TYPE = 'cgl_prim_pipe_shell_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_pipe_shell_info_init'
    _HIDDEN = ('profile_count',)
    _FIELDS = (
        ('spine_wire', 'id', 'NodeId', None),
        ('profiles', 'array', 'NodeId', ('id', 'cgl_node_id_t', ('profile_count',), 1, 0, None)),
        ('profile_count', 'scalar', None, None),
        ('mode', 'enum', 'PrimPipeMode', None),
        ('mode_axis', 'record', 'Axis2Placement', None),
        ('mode_binormal', 'record', 'Direction3', None),
        ('transition', 'enum', 'PrimPipeTransition', None),
        ('with_contact', 'bool', None, None),
        ('with_correction', 'bool', None, None),
        ('make_solid', 'bool', None, None),
    )
    spine_wire: NodeId
    profiles: tuple[NodeId, ...] | None
    mode: PrimPipeMode
    mode_axis: Axis2Placement
    mode_binormal: Direction3
    transition: PrimPipeTransition
    with_contact: bool
    with_correction: bool
    make_solid: bool


class PrimPipeShellInterpolatedLawInfo(Record):
    """Info for cgl_prim_make_pipe_shell_interpolated_law_tds.

    Fields:
        spine_wire: Must be of kind CGL_KIND_WIRE.
        profile: Profile NodeId to scale and sweep.
        parameters: Normalized law parameters; length is sample_count.
        scales: Positive profile scales; length is sample_count.
        mode: Trihedron rule; defaults to CORRECTED_FRENET.
        mode_axis: Used when mode == CONSTANT_AXIS.
        mode_binormal: Used when mode == CONSTANT_BINORMAL.
        transition: Corner handling; defaults to MODIFIED.
        with_contact: Glue profile to spine.
        with_correction: Rotate profile so its normal aligns with the spine tangent.
        make_solid: Close the resulting shell into a solid.
    """
    __slots__ = (
        'spine_wire',
        'profile',
        'parameters',
        'scales',
        'mode',
        'mode_axis',
        'mode_binormal',
        'transition',
        'with_contact',
        'with_correction',
        'make_solid',
    )
    _C_TYPE = 'cgl_prim_pipe_shell_interpolated_law_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_pipe_shell_interpolated_law_info_init'
    _HIDDEN = ('sample_count',)
    _FIELDS = (
        ('spine_wire', 'id', 'NodeId', None),
        ('profile', 'id', 'NodeId', None),
        ('parameters', 'array', None, ('scalar', 'double', ('sample_count',), 1, 0, None)),
        ('scales', 'array', None, ('scalar', 'double', ('sample_count',), 1, 0, None)),
        ('sample_count', 'scalar', None, None),
        ('mode', 'enum', 'PrimPipeMode', None),
        ('mode_axis', 'record', 'Axis2Placement', None),
        ('mode_binormal', 'record', 'Direction3', None),
        ('transition', 'enum', 'PrimPipeTransition', None),
        ('with_contact', 'bool', None, None),
        ('with_correction', 'bool', None, None),
        ('make_solid', 'bool', None, None),
    )
    spine_wire: NodeId
    profile: NodeId
    parameters: tuple[float, ...] | None
    scales: tuple[float, ...] | None
    mode: PrimPipeMode
    mode_axis: Axis2Placement
    mode_binormal: Direction3
    transition: PrimPipeTransition
    with_contact: bool
    with_correction: bool
    make_solid: bool


class PrimPipeShellLinearLawInfo(Record):
    """Info for cgl_prim_make_pipe_shell_linear_law_tds.

    Fields:
        spine_wire: Must be of kind CGL_KIND_WIRE.
        profile: Profile NodeId to scale and sweep.
        scale_first: Positive profile scale at the spine start.
        scale_last: Positive profile scale at the spine end.
        mode: Trihedron rule; defaults to CORRECTED_FRENET.
        mode_axis: Used when mode == CONSTANT_AXIS.
        mode_binormal: Used when mode == CONSTANT_BINORMAL.
        transition: Corner handling; defaults to MODIFIED.
        with_contact: Glue profile to spine.
        with_correction: Rotate profile so its normal aligns with the spine tangent.
        make_solid: Close the resulting shell into a solid.
    """
    __slots__ = (
        'spine_wire',
        'profile',
        'scale_first',
        'scale_last',
        'mode',
        'mode_axis',
        'mode_binormal',
        'transition',
        'with_contact',
        'with_correction',
        'make_solid',
    )
    _C_TYPE = 'cgl_prim_pipe_shell_linear_law_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_pipe_shell_linear_law_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('spine_wire', 'id', 'NodeId', None),
        ('profile', 'id', 'NodeId', None),
        ('scale_first', 'scalar', None, None),
        ('scale_last', 'scalar', None, None),
        ('mode', 'enum', 'PrimPipeMode', None),
        ('mode_axis', 'record', 'Axis2Placement', None),
        ('mode_binormal', 'record', 'Direction3', None),
        ('transition', 'enum', 'PrimPipeTransition', None),
        ('with_contact', 'bool', None, None),
        ('with_correction', 'bool', None, None),
        ('make_solid', 'bool', None, None),
    )
    spine_wire: NodeId
    profile: NodeId
    scale_first: float
    scale_last: float
    mode: PrimPipeMode
    mode_axis: Axis2Placement
    mode_binormal: Direction3
    transition: PrimPipeTransition
    with_contact: bool
    with_correction: bool
    make_solid: bool


class PrimPlanarFaceInfo(Record):
    """Info for cgl_prim_make_planar_face_tds.

    Fields:
        outer_wire: Closed planar Wire forming the outer boundary.
    """
    __slots__ = ('outer_wire', 'inner_wires')
    _C_TYPE = 'cgl_prim_planar_face_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_planar_face_info_init'
    _HIDDEN = ('inner_wire_count',)
    _FIELDS = (
        ('outer_wire', 'id', 'NodeId', None),
        (
            'inner_wires',
            'array',
            'NodeId',
            ('id', 'cgl_node_id_t', ('inner_wire_count',), 1, 0, None),
        ),
        ('inner_wire_count', 'scalar', None, None),
    )
    outer_wire: NodeId
    inner_wires: tuple[NodeId, ...] | None


class PrimPlaneInfo(Record):
    """Info for cgl_prim_make_plane_tds.

    Fields:
        placement: Frame: origin, normal Z, X reference; default origin, +Z, +X.
        width: Extent along placement X in model units; strictly positive.
        height: Extent along placement Y in model units; strictly positive.
    """
    __slots__ = ('placement', 'width', 'height')
    _C_TYPE = 'cgl_prim_plane_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_plane_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('placement', 'record', 'Axis2Placement', None),
        ('width', 'scalar', None, None),
        ('height', 'scalar', None, None),
    )
    placement: Axis2Placement
    width: float
    height: float


class PrimPolylineInfo(Record):
    """Info for cgl_prim_make_polyline_tds.

    Fields:
        points: Array of vertex coordinates; >= 2 points.
        closed: When true, a closing segment from last to first point is added. Default false (open).
    """
    __slots__ = ('points', 'closed')
    _C_TYPE = 'cgl_prim_polyline_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_polyline_info_init'
    _HIDDEN = ('point_count',)
    _FIELDS = (
        ('points', 'array', 'Point3', ('record', 'cgl_point3_t', ('point_count',), 1, 0, None)),
        ('point_count', 'scalar', None, None),
        ('closed', 'bool', None, None),
    )
    points: tuple[Point3, ...] | None
    closed: bool


class PrimPrismInfo(Record):
    """Info for cgl_prim_make_prism and cgl_prim_make_prism_tds.

    Fields:
        profile: Vertex/Edge/Wire/Face/Shell to extrude.
        direction: Extrusion vector (length = sweep distance). No default; must be non-zero.
        copy: When true, the profile is duplicated rather than shared. Default false.
        canonize: When true, swept surfaces are canonized to simple types. Default true.
    """
    __slots__ = ('profile', 'direction', 'copy', 'canonize')
    _C_TYPE = 'cgl_prim_prism_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_prism_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('profile', 'id', 'NodeId', None),
        ('direction', 'record', 'Vector3', None),
        ('copy', 'bool', None, None),
        ('canonize', 'bool', None, None),
    )
    profile: NodeId
    direction: Vector3
    copy: bool
    canonize: bool


class PrimRevolInfo(Record):
    """Info for cgl_prim_make_revol and cgl_prim_make_revol_tds.

    Fields:
        profile: Vertex/Edge/Wire/Face/Shell to revolve.
        axis: Rotation axis.
        angle: Sweep angle in radians; default 2*pi.
        copy: When true, the profile is duplicated rather than shared. Default false.
    """
    __slots__ = ('profile', 'axis', 'angle', 'copy')
    _C_TYPE = 'cgl_prim_revol_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_revol_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('profile', 'id', 'NodeId', None),
        ('axis', 'record', 'Axis1Placement', None),
        ('angle', 'scalar', None, None),
        ('copy', 'bool', None, None),
    )
    profile: NodeId
    axis: Axis1Placement
    angle: float
    copy: bool


class PrimRuledSurfaceInfo(Record):
    """Info for cgl_prim_make_ruled_surface_tds.

    Fields:
        section_a: First Edge or Wire section.
        section_b: Second Edge or Wire section.
    """
    __slots__ = ('section_a', 'section_b')
    _C_TYPE = 'cgl_prim_ruled_surface_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_ruled_surface_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('section_a', 'id', 'NodeId', None),
        ('section_b', 'id', 'NodeId', None),
    )
    section_a: NodeId
    section_b: NodeId


class PrimSphereInfo(Record):
    """Info for cgl_prim_make_sphere_tds.

    Fields:
        placement: Local frame; center = location, axis = Z (used by the _tds builder only).
        radius: Sphere radius in model units; strictly positive.
        angle1: First latitude bound in radians; default -pi/2.
        angle2: Second latitude bound in radians; default +pi/2.
        angle: Longitude span in radians; default 2*pi.
    """
    __slots__ = ('placement', 'radius', 'angle1', 'angle2', 'angle')
    _C_TYPE = 'cgl_prim_sphere_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_sphere_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('placement', 'record', 'Axis2Placement', None),
        ('radius', 'scalar', None, None),
        ('angle1', 'scalar', None, None),
        ('angle2', 'scalar', None, None),
        ('angle', 'scalar', None, None),
    )
    placement: Axis2Placement
    radius: float
    angle1: float
    angle2: float
    angle: float


class PrimSplineInfo(Record):
    """Info for cgl_prim_make_spline.

    Fields:
        points: Points to approximate; >= 2.
        degree_min: Minimum spline degree (default 3).
        degree_max: Maximum spline degree (default 8); >= degree_min.
        tolerance: Maximum deviation from the points in model units (default 1.0e-3 ).
    """
    __slots__ = ('points', 'degree_min', 'degree_max', 'tolerance')
    _C_TYPE = 'cgl_prim_spline_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_spline_info_init'
    _HIDDEN = ('point_count',)
    _FIELDS = (
        ('points', 'array', 'Point3', ('record', 'cgl_point3_t', ('point_count',), 1, 0, None)),
        ('point_count', 'scalar', None, None),
        ('degree_min', 'scalar', None, None),
        ('degree_max', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
    )
    points: tuple[Point3, ...] | None
    degree_min: int
    degree_max: int
    tolerance: float


class PrimThickSolidInfo(Record):
    """Info for cgl_prim_make_thick_solid_tds.

    Fields:
        solid: Solid to thicken/hollow.
        closing_faces: Optional faces of solid to drop (open ends).
        offset: Wall thickness in model units (signed). No default; must be non-zero.
        tolerance: Construction tolerance in model units. Default 1.0e-3.
        mode: Offset mode; default SKIN.
        join: Edge join style; default CGL_OFFSET_JOIN_ARC.
    """
    __slots__ = (
        'solid',
        'closing_faces',
        'offset',
        'tolerance',
        'mode',
        'join',
        'intersection',
        'self_intersection',
        'remove_internal_edges',
    )
    _C_TYPE = 'cgl_prim_thick_solid_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_thick_solid_info_init'
    _HIDDEN = ('closing_face_count',)
    _FIELDS = (
        ('solid', 'id', 'NodeId', None),
        (
            'closing_faces',
            'array',
            'NodeId',
            ('id', 'cgl_node_id_t', ('closing_face_count',), 1, 0, None),
        ),
        ('closing_face_count', 'scalar', None, None),
        ('offset', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
        ('mode', 'enum', 'PrimOffsetMode', None),
        ('join', 'enum', 'OffsetJoinType', None),
        ('intersection', 'bool', None, None),
        ('self_intersection', 'bool', None, None),
        ('remove_internal_edges', 'bool', None, None),
    )
    solid: NodeId
    closing_faces: tuple[NodeId, ...] | None
    offset: float
    tolerance: float
    mode: PrimOffsetMode
    join: OffsetJoinType
    intersection: bool
    self_intersection: bool
    remove_internal_edges: bool


class PrimTorusInfo(Record):
    """Info for cgl_prim_make_torus_tds.

    Fields:
        placement: Local frame; ring axis = Z.
        major_radius: Major radius in model units; strictly positive.
        minor_radius: Minor radius (pipe) in model units; strictly positive, < major_radius.
        angle1: Pipe trim start in radians; default 0.
        angle2: Pipe trim end in radians; default 2*pi.
        angle: Ring sweep angle in radians; default 2*pi.
    """
    __slots__ = ('placement', 'major_radius', 'minor_radius', 'angle1', 'angle2', 'angle')
    _C_TYPE = 'cgl_prim_torus_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_torus_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('placement', 'record', 'Axis2Placement', None),
        ('major_radius', 'scalar', None, None),
        ('minor_radius', 'scalar', None, None),
        ('angle1', 'scalar', None, None),
        ('angle2', 'scalar', None, None),
        ('angle', 'scalar', None, None),
    )
    placement: Axis2Placement
    major_radius: float
    minor_radius: float
    angle1: float
    angle2: float
    angle: float


class PrimTubeInfo(Record):
    """Info for cgl_prim_make_tube_tds.

    Fields:
        placement: Frame: origin, normal Z, X reference; default origin, +Z, +X.
        outer_radius: Length in model units; > inner_radius > 0.
        inner_radius: Length in model units; strictly positive.
        height: Height along placement Z in model units; strictly positive.
    """
    __slots__ = ('placement', 'outer_radius', 'inner_radius', 'height')
    _C_TYPE = 'cgl_prim_tube_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_tube_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('placement', 'record', 'Axis2Placement', None),
        ('outer_radius', 'scalar', None, None),
        ('inner_radius', 'scalar', None, None),
        ('height', 'scalar', None, None),
    )
    placement: Axis2Placement
    outer_radius: float
    inner_radius: float
    height: float


class PrimTwistExtrusionInfo(Record):
    """Info for cgl_prim_make_twist_extrusion_tds.

    Fields:
        profile_wire: Closed Wire section to sweep.
        axis: Twist axis and extrusion direction.
        height: Signed extrusion distance along axis.direction.
        angle: Total twist angle in radians. Default 0.
        section_count: Number of sampled sections; must be at least 2.
        make_solid: Default true.
        ruled: When true, use ruled faces between sections. Default true.
        pres3d: Approximation precision for through-sections; default 1.0e-6.
    """
    __slots__ = (
        'profile_wire',
        'axis',
        'height',
        'angle',
        'section_count',
        'make_solid',
        'ruled',
        'pres3d',
    )
    _C_TYPE = 'cgl_prim_twist_extrusion_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_twist_extrusion_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('profile_wire', 'id', 'NodeId', None),
        ('axis', 'record', 'Axis1Placement', None),
        ('height', 'scalar', None, None),
        ('angle', 'scalar', None, None),
        ('section_count', 'scalar', None, None),
        ('make_solid', 'bool', None, None),
        ('ruled', 'bool', None, None),
        ('pres3d', 'scalar', None, None),
    )
    profile_wire: NodeId
    axis: Axis1Placement
    height: float
    angle: float
    section_count: int
    make_solid: bool
    ruled: bool
    pres3d: float


class PrimWedgeInfo(Record):
    """Info for cgl_prim_make_wedge_tds.

    Fields:
        placement: Local frame; defaults to XOY.
        dx: X size of the base face; strictly positive.
        dy: Y depth between the two trapezoidal faces; strictly positive.
        dz: Z height of the base face; strictly positive.
        ltx: X size of the top face; in [0, dx].
    """
    __slots__ = ('placement', 'dx', 'dy', 'dz', 'ltx')
    _C_TYPE = 'cgl_prim_wedge_info_t'
    _MODULE = 'prim'
    _INIT = 'cgl_prim_wedge_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('placement', 'record', 'Axis2Placement', None),
        ('dx', 'scalar', None, None),
        ('dy', 'scalar', None, None),
        ('dz', 'scalar', None, None),
        ('ltx', 'scalar', None, None),
    )
    placement: Axis2Placement
    dx: float
    dy: float
    dz: float
    ltx: float


class RevisionHash(Record):
    """Fixed-width semantic SHA-256 value in native word order.

    Fields:
        words: Four copied 64-bit words; no ownership or byte encoding.
    """
    __slots__ = ('words',)
    _C_TYPE = 'cgl_revision_hash_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('words', 'fixed', None, ('scalar', 'uint64_t', 4)),
    )
    words: tuple[int, ...]


class ShellView(Record):
    """Copied values for a shell's scalar state.

    Fields:
        is_closed: True if the shell is watertight.
        face_count: Number of face entries in the shell.
    """
    __slots__ = ('is_closed', 'face_count')
    _C_TYPE = 'cgl_shell_view_t'
    _MODULE = 'topo'
    _INIT = 'cgl_shell_view_init'
    _HIDDEN = ()
    _FIELDS = (
        ('is_closed', 'bool', None, None),
        ('face_count', 'scalar', None, None),
    )
    is_closed: bool
    face_count: int


class SketchConstraint(Record):
    """Authored equation. Unary relations ignore second. Reference dimensions are omitted.
    Distance, length and radius values must be positive; use coincidence for zero distance.
    SMOOTH_JOIN solves coincidence and compatible regular tangent directions as three scalar
    equations. First is incoming and second outgoing; value is ignored and branch must be
    EXTERNAL. Knot sides follow traversal at the exact contact parameter. Native charts are
    retained. TANGENT_SPEED_JOIN equates oriented first derivatives in four equations (C1).
    CURVATURE_JOIN adds signed curvature to G1 in four equations (G2). SECOND_DERIVATIVE_JOIN
    equates first and second native derivatives in six equations (C2). All endpoint joins reject
    singular tangents. Traversal reversal negates D1 and signed curvature, while D2 retains its
    sign. Segment contacts locate points by fraction or start-relative distance; joins use the
    native line distance parameter, with unit D1 and zero D2, even when its length changes.
    General POINT_ON_CURVE uses a sliding parameter and two XY equations. A fixed target and
    free point retain one degree of freedom. Second.parameter seeds that parameter when
    second.selector is CURVE_PARAMETER; it does not fix the attachment. COINCIDENT with
    CURVE_PARAMETER retains fixed-parameter intent.

    Fields:
        value: Model units for lengths, radians for oriented angles. Ignored by relations without a dimension.
        branch: Read by TANGENT. For INTERNAL the first contact is the outer circle.
        first_traversal: Incoming direction for endpoint joins.
        second_traversal: Outgoing direction for endpoint joins.
        has_point_on_curve_interval: Zero or one; explicit bounded POINT_ON_CURVE chart.
        point_on_curve_interval: Increasing finite solver parameters when the flag is one. Controls otherwise use their basis domain, and offsets their retained domain. Bounded hyperbola/parabola contacts require this field. An explicit interval stays bounded on a periodic basis; a complete periodic B-spline without one can cross its seam. Ignored when the flag is zero.
    """
    __slots__ = (
        'kind',
        'first',
        'second',
        'value',
        'branch',
        'first_traversal',
        'second_traversal',
        'has_point_on_curve_interval',
        'point_on_curve_interval',
    )
    _C_TYPE = 'cgl_sketch_constraint_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('kind', 'enum', 'SketchRelation', None),
        ('first', 'record', 'SketchContact', None),
        ('second', 'record', 'SketchContact', None),
        ('value', 'scalar', None, None),
        ('branch', 'enum', 'SketchTangency', None),
        ('first_traversal', 'enum', 'SketchTraversal', None),
        ('second_traversal', 'enum', 'SketchTraversal', None),
        ('has_point_on_curve_interval', 'bool', None, None),
        ('point_on_curve_interval', 'fixed', None, ('scalar', 'double', 2)),
    )
    kind: SketchRelation
    first: SketchContact
    second: SketchContact
    value: float
    branch: SketchTangency
    first_traversal: SketchTraversal
    second_traversal: SketchTraversal
    has_point_on_curve_interval: bool
    point_on_curve_interval: tuple[float, ...]


class SketchContact(Record):
    """One contact: a point, pole or curve location on an entity. Set every index field explicitly.

    Fields:
        entity_index: Index in the copied entity input array.
        parameter: CURVE_PARAMETER uses a fraction in [0,1] on a segment and the native curve parameter on every other root. SEGMENT_DISTANCE uses a nonnegative local distance from the segment start; it must remain inside the solved finite segment.
        pole_index: Zero-based pole index for POLE; ignored by other roles. This index belongs to this copied solve problem, not a persistent geometry or PMI identity.
        has_parameter_index: Zero or one; selects a shared coordinate instead of parameter.
        parameter_index: Problem-local shared coordinate index when its flag is one.
        has_span_index: Zero or one; selects a retained interval on entity_index.
        span_index: Problem-local span index when its flag is one.
    """
    __slots__ = (
        'entity_index',
        'selector',
        'parameter',
        'pole_index',
        'has_parameter_index',
        'parameter_index',
        'has_span_index',
        'span_index',
    )
    _C_TYPE = 'cgl_sketch_contact_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('entity_index', 'scalar', None, None),
        ('selector', 'enum', 'SketchRole', None),
        ('parameter', 'scalar', None, None),
        ('pole_index', 'scalar', None, None),
        ('has_parameter_index', 'bool', None, None),
        ('parameter_index', 'scalar', None, None),
        ('has_span_index', 'bool', None, None),
        ('span_index', 'scalar', None, None),
    )
    entity_index: int
    selector: SketchRole
    parameter: float
    pole_index: int
    has_parameter_index: bool
    parameter_index: int
    has_span_index: bool
    span_index: int


class SketchCurveParameter(Record):
    """One shared curve coordinate. References use the same entity and selector. Only
    CURVE_PARAMETER and SEGMENT_DISTANCE are supported. Referencing a coordinate multiple times
    creates one numerical unknown. Its lock does not lock its root. Control and offset domains
    remain effective; a segment distance is bounded by the solved segment length. Full periodic
    curves retain their winding.

    Fields:
        entity_index: Owner in the copied entity array.
        value: Initial coordinate in the selected root chart.
        is_fixed: Zero or one; one removes this coordinate from the unknown vector.
        has_interval: Zero or one; explicit increasing finite bounds when one.
        interval: Bounds in the same chart, including endpoints; ignored when flag is zero.
    """
    __slots__ = ('entity_index', 'selector', 'value', 'is_fixed', 'has_interval', 'interval')
    _C_TYPE = 'cgl_sketch_curve_parameter_t'
    _MODULE = ''
    _INIT = None
    _DEFAULTS = {
        'entity_index': 4294967295,
        'has_interval': 0,
        'is_fixed': 0,
        'selector': 4,
        'value': 0.0,
    }
    _HIDDEN = ()
    _FIELDS = (
        ('entity_index', 'scalar', None, None),
        ('selector', 'enum', 'SketchRole', None),
        ('value', 'scalar', None, None),
        ('is_fixed', 'bool', None, None),
        ('has_interval', 'bool', None, None),
        ('interval', 'fixed', None, ('scalar', 'double', 2)),
    )
    entity_index: int
    selector: SketchRole
    value: float
    is_fixed: bool
    has_interval: bool
    interval: tuple[float, ...]


class SketchCurveSpan(Record):
    """Retained interval without copied root geometry or independent controls. Both boundary
    contacts belong to entity_index and cannot reference another span. Segment boundaries use
    SEGMENT_DISTANCE; other roots use CURVE_PARAMETER. Start/end roles resolve live boundaries.
    Literal parameter contacts retain the root chart. Derivative joins use local units and the
    exact traversal side at knots. Finite-span support tangency and curved-span length are not
    supported.

    Fields:
        entity_index: Owner in the copied entity array.
        parameter_scale: Nonzero root parameter change per local parameter change.
    """
    __slots__ = ('entity_index', 'first', 'last', 'parameter_scale')
    _C_TYPE = 'cgl_sketch_curve_span_t'
    _MODULE = ''
    _INIT = None
    _DEFAULTS = {
        'entity_index': 4294967295,
        'first': {
            'entity_index': 4294967295,
            'has_parameter_index': 0,
            'has_span_index': 0,
            'parameter': 0.0,
            'parameter_index': 0,
            'pole_index': 4294967295,
            'selector': 4,
            'span_index': 0,
        },
        'last': {
            'entity_index': 4294967295,
            'has_parameter_index': 0,
            'has_span_index': 0,
            'parameter': 0.0,
            'parameter_index': 0,
            'pole_index': 4294967295,
            'selector': 4,
            'span_index': 0,
        },
        'parameter_scale': 1.0,
    }
    _HIDDEN = ()
    _FIELDS = (
        ('entity_index', 'scalar', None, None),
        ('first', 'record', 'SketchContact', None),
        ('last', 'record', 'SketchContact', None),
        ('parameter_scale', 'scalar', None, None),
    )
    entity_index: int
    first: SketchContact
    last: SketchContact
    parameter_scale: float


class SketchEntity(Record):
    """Descriptor of one copied parameter block, in model units and radians. Blocks partition the
    parameter buffer in entity order without gaps or overlaps. Analytic layouts: point x,y;
    segment x0,y0,x1,y1; circle cx,cy,r; arc cx,cy,r,start,end; ellipse/hyperbola
    cx,cy,major,minor,rotation; elliptic arc adds start,end; parabola
    vertexX,vertexY,focal,rotation. Bezier and B-spline layouts: pole X,Y pairs, then stored
    weights when has_weights is one. That flag describes explicit weight storage, including
    equal weights. Bezier degree is pole_count minus one and its domain is [0,1]. B-spline basis
    ranges partition the distinct knot and multiplicity buffers in entity order. Offset blocks
    contain distance followed by an immutable basis snapshot: seven analytic scalars (the
    complete native analytic block) or control X,Y pairs and stored weights. Only the distance
    is a numerical unknown; following locks retain basis metadata. Control and knot fields
    describe the offset basis, not editable offset poles. Basis structure and offset basis
    values remain fixed throughout solving.

    Fields:
        parameter_offset: Zero-based start in the shared parameter and lock buffers.
        parameter_count: Exact scalar count of this block.
        pole_count: Control count; zero for analytic geometry.
        has_weights: Zero or one for stored weights; zero for analytic geometry.
        degree: B-spline degree; zero for other kinds.
        knot_offset: Start in the shared knot and multiplicity buffers.
        knot_count: Distinct B-spline knot count; zero for other kinds.
        is_periodic: Zero or one for B-splines; zero for other kinds.
        segment_end_correction: Fixed low part of segment end X,Y in model units. Preserves native displacement lost in rounded endpoints. Also used by an offset's segment basis; zero otherwise.
        offset_basis_kind: SEGMENT through BSPLINE for OFFSET; POINT otherwise.
        offset_first_parameter: Finite native interval start for OFFSET; zero otherwise.
        offset_last_parameter: Finite native interval end for OFFSET; one otherwise.
        offset_parameter_scale: Nonzero basis mapping scale for OFFSET; one otherwise.
        offset_parameter_origin: Native anchor for OFFSET; zero otherwise.
        offset_basis_parameter_origin: Basis anchor for OFFSET; zero otherwise. Basis parameter = this anchor + (native parameter - offset_parameter_origin) * offset_parameter_scale. Segment basis parameters are fractions; analytic conics and controls keep their captured chart.
    """
    __slots__ = (
        'kind',
        'parameter_offset',
        'parameter_count',
        'pole_count',
        'has_weights',
        'degree',
        'knot_offset',
        'knot_count',
        'is_periodic',
        'segment_end_correction',
        'offset_basis_kind',
        'offset_first_parameter',
        'offset_last_parameter',
        'offset_parameter_scale',
        'offset_parameter_origin',
        'offset_basis_parameter_origin',
    )
    _C_TYPE = 'cgl_sketch_entity_t'
    _MODULE = ''
    _INIT = None
    _DEFAULTS = {
        'degree': 0,
        'has_weights': 0,
        'is_periodic': 0,
        'kind': 0,
        'knot_count': 0,
        'knot_offset': 0,
        'offset_basis_kind': 0,
        'offset_basis_parameter_origin': 0.0,
        'offset_first_parameter': 0.0,
        'offset_last_parameter': 1.0,
        'offset_parameter_origin': 0.0,
        'offset_parameter_scale': 1.0,
        'parameter_count': 2,
        'parameter_offset': 0,
        'pole_count': 0,
    }
    _HIDDEN = ()
    _FIELDS = (
        ('kind', 'enum', 'SketchGeometry', None),
        ('parameter_offset', 'scalar', None, None),
        ('parameter_count', 'scalar', None, None),
        ('pole_count', 'scalar', None, None),
        ('has_weights', 'bool', None, None),
        ('degree', 'scalar', None, None),
        ('knot_offset', 'scalar', None, None),
        ('knot_count', 'scalar', None, None),
        ('is_periodic', 'bool', None, None),
        ('segment_end_correction', 'fixed', None, ('scalar', 'double', 2)),
        ('offset_basis_kind', 'enum', 'SketchGeometry', None),
        ('offset_first_parameter', 'scalar', None, None),
        ('offset_last_parameter', 'scalar', None, None),
        ('offset_parameter_scale', 'scalar', None, None),
        ('offset_parameter_origin', 'scalar', None, None),
        ('offset_basis_parameter_origin', 'scalar', None, None),
    )
    kind: SketchGeometry
    parameter_offset: int
    parameter_count: int
    pole_count: int
    has_weights: bool
    degree: int
    knot_offset: int
    knot_count: int
    is_periodic: bool
    segment_end_correction: tuple[float, ...]
    offset_basis_kind: SketchGeometry
    offset_first_parameter: float
    offset_last_parameter: float
    offset_parameter_scale: float
    offset_parameter_origin: float
    offset_basis_parameter_origin: float


class SketchResidual(Record):
    """Unsatisfied equation evidence, not a proven minimal conflict set.

    Fields:
        constraint_index: Index in the constraint array given to create.
        maximum: Largest residual of this constraint.
    """
    __slots__ = ('constraint_index', 'maximum')
    _C_TYPE = 'cgl_sketch_residual_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('constraint_index', 'scalar', None, None),
        ('maximum', 'scalar', None, None),
    )
    constraint_index: int
    maximum: float


class SketchSolverOptions(Record):
    """Explicit numerical policy; initialize with cgl_sketch_solver_options_init().

    Fields:
        length_scale: Characteristic length of the sketch in model units. Default 1.0.
        tolerance: Convergence tolerance on constraint residuals. Default 1e-8.
        geometry_tolerance: Geometric degeneracy tolerance in model units. Default 1e-9.
        rank_tolerance: Tolerance for rank decisions. Default 1e-10.
        max_iterations: Optional total budget; zero uses convergence and cancellation.
        max_variables: Optional dense variable budget; zero uses native index bounds.
        max_equations: Optional scalar equation budget; zero uses native index bounds.
    """
    __slots__ = (
        'length_scale',
        'tolerance',
        'geometry_tolerance',
        'rank_tolerance',
        'max_iterations',
        'max_variables',
        'max_equations',
    )
    _C_TYPE = 'cgl_sketch_solver_options_t'
    _MODULE = 'geom'
    _INIT = 'cgl_sketch_solver_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('length_scale', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
        ('geometry_tolerance', 'scalar', None, None),
        ('rank_tolerance', 'scalar', None, None),
        ('max_iterations', 'scalar', None, None),
        ('max_variables', 'scalar', None, None),
        ('max_equations', 'scalar', None, None),
    )
    length_scale: float
    tolerance: float
    geometry_tolerance: float
    rank_tolerance: float
    max_iterations: int
    max_variables: int
    max_equations: int


class SketchSolverReport(Record):
    """Algorithm outcome; success alone does not mean constraints are satisfied.

    Fields:
        state: Algorithm outcome.
        iterations: Iterations used so far.
        variables: Numerical unknowns.
        rank: Rank of the constraint system.
        degrees_of_freedom: Unknowns left free by the constraints.
        entity_count: Entities in the session.
        residual_count: Unsatisfied constraints, as returned by cgl_sketch_solver_residuals.
        invalid_constraint_index: UINT32_MAX when no offending constraint is known.
        curve_parameter_count: Shared curve coordinates in the session.
        curve_span_count: Retained intervals in the session.
        invalid_parameter_index: UINT32_MAX when no offending shared coordinate is known.
        invalid_span_index: UINT32_MAX when no offending span is known.
        maximum_residual: Largest constraint residual.
    """
    __slots__ = (
        'state',
        'iterations',
        'variables',
        'rank',
        'degrees_of_freedom',
        'entity_count',
        'residual_count',
        'invalid_constraint_index',
        'curve_parameter_count',
        'curve_span_count',
        'invalid_parameter_index',
        'invalid_span_index',
        'maximum_residual',
    )
    _C_TYPE = 'cgl_sketch_solver_report_t'
    _MODULE = 'geom'
    _INIT = 'cgl_sketch_solver_report_init'
    _HIDDEN = ()
    _FIELDS = (
        ('state', 'enum', 'SketchSolverState', None),
        ('iterations', 'scalar', None, None),
        ('variables', 'scalar', None, None),
        ('rank', 'scalar', None, None),
        ('degrees_of_freedom', 'scalar', None, None),
        ('entity_count', 'scalar', None, None),
        ('residual_count', 'scalar', None, None),
        ('invalid_constraint_index', 'scalar', None, None),
        ('curve_parameter_count', 'scalar', None, None),
        ('curve_span_count', 'scalar', None, None),
        ('invalid_parameter_index', 'scalar', None, None),
        ('invalid_span_index', 'scalar', None, None),
        ('maximum_residual', 'scalar', None, None),
    )
    state: SketchSolverState
    iterations: int
    variables: int
    rank: int
    degrees_of_freedom: int
    entity_count: int
    residual_count: int
    invalid_constraint_index: int
    curve_parameter_count: int
    curve_span_count: int
    invalid_parameter_index: int
    invalid_span_index: int
    maximum_residual: float


class SolidView(Record):
    """Copied values for a solid's scalar state.

    Fields:
        shell_count: Number of shell entries in the solid.
    """
    __slots__ = ('shell_count',)
    _C_TYPE = 'cgl_solid_view_t'
    _MODULE = 'topo'
    _INIT = 'cgl_solid_view_init'
    _HIDDEN = ()
    _FIELDS = (
        ('shell_count', 'scalar', None, None),
    )
    shell_count: int


class SupplementalKey(Record):
    """Durable supplemental identity; independent of runtime store registration and dense IDs.

    Fields:
        store_type: GUID of the store schema that owns the item.
        store: Logical collection GUID.
        allocation: Creating writer GUID.
        kind: Item kind within the store schema; nonzero unless the whole key is zero.
        counter: Writer-local item counter; nonzero unless the whole key is zero.
    """
    __slots__ = ('store_type', 'store', 'allocation', 'kind', 'counter')
    _C_TYPE = 'cgl_supplemental_key_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('store_type', 'record', 'GraphGuid', None),
        ('store', 'record', 'GraphGuid', None),
        ('allocation', 'record', 'GraphGuid', None),
        ('kind', 'scalar', None, None),
        ('counter', 'scalar', None, None),
    )
    store_type: GraphGuid
    store: GraphGuid
    allocation: GraphGuid
    kind: int
    counter: int


class SurfaceApproximatedInfo(Record):
    """Versioned create-info struct for surface approximation.

    Fields:
        u_point_count: Number of point rows in U.
        v_point_count: Number of point columns in V.
        degree_min: Minimum degree (>= 1).
        degree_max: Maximum degree.
        tolerance: Approximation tolerance in 3D.
    """
    __slots__ = (
        'points',
        'u_point_count',
        'v_point_count',
        'degree_min',
        'degree_max',
        'tolerance',
    )
    _C_TYPE = 'cgl_surface_approximated_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_approximated_info_init'
    _HIDDEN = ()
    _FIELDS = (
        (
            'points',
            'array',
            'Point3',
            ('record', 'cgl_point3_t', ('u_point_count', 'v_point_count'), 1, 0, None),
        ),
        ('u_point_count', 'scalar', None, None),
        ('v_point_count', 'scalar', None, None),
        ('degree_min', 'scalar', None, None),
        ('degree_max', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
    )
    points: tuple[Point3, ...] | None
    u_point_count: int
    v_point_count: int
    degree_min: int
    degree_max: int
    tolerance: float


class SurfaceBezierCreateInfo(Record):
    """Versioned create-info struct for Bezier surface construction.

    Fields:
        u_pole_count: Number of poles in the U direction; must be >= 1.
        v_pole_count: Number of poles in the V direction; must be >= 1.
    """
    __slots__ = ('poles', 'u_pole_count', 'v_pole_count', 'weights')
    _C_TYPE = 'cgl_surface_bezier_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_bezier_create_info_init'
    _HIDDEN = ()
    _FIELDS = (
        (
            'poles',
            'array',
            'Point3',
            ('record', 'cgl_point3_t', ('u_pole_count', 'v_pole_count'), 1, 0, None),
        ),
        ('u_pole_count', 'scalar', None, None),
        ('v_pole_count', 'scalar', None, None),
        (
            'weights',
            'array',
            None,
            ('scalar', 'double', ('u_pole_count', 'v_pole_count'), 1, 0, None),
        ),
    )
    poles: tuple[Point3, ...] | None
    u_pole_count: int
    v_pole_count: int
    weights: tuple[float, ...] | None


class SurfaceBezier(Record):
    """Complete fixed-size description of a Bezier surface definition.

    Fields:
        u_degree: Polynomial degree in U.
        v_degree: Polynomial degree in V.
        is_rational: 0 for polynomial, 1 when rational in U or V.
        u_pole_count: Number of pole rows in U.
        v_pole_count: Number of pole columns in V.
    """
    __slots__ = ('u_degree', 'v_degree', 'is_rational', 'u_pole_count', 'v_pole_count')
    _C_TYPE = 'cgl_surface_bezier_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('u_degree', 'scalar', None, None),
        ('v_degree', 'scalar', None, None),
        ('is_rational', 'bool', None, None),
        ('u_pole_count', 'scalar', None, None),
        ('v_pole_count', 'scalar', None, None),
    )
    u_degree: int
    v_degree: int
    is_rational: bool
    u_pole_count: int
    v_pole_count: int


class SurfaceBoundaryCurvesCreateInfo(Record):
    """Versioned create-info struct for a B-spline surface from boundary curves.

    Fields:
        style: Filling style.
    """
    __slots__ = ('curves', 'style')
    _C_TYPE = 'cgl_surface_boundary_curves_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_boundary_curves_create_info_init'
    _HIDDEN = ('curve_count',)
    _FIELDS = (
        ('curves', 'array', 'CurveId', ('id', 'cgl_curve_id_t', ('curve_count',), 1, 0, None)),
        ('curve_count', 'scalar', None, None),
        ('style', 'enum', 'SurfaceFillingStyle', None),
    )
    curves: tuple[CurveId, ...] | None
    style: SurfaceFillingStyle


class SurfaceBsplineCreateInfo(Record):
    """Versioned create-info struct for B-spline surface construction.

    Fields:
        u_pole_count: Number of poles in the U direction.
        v_pole_count: Number of poles in the V direction.
        u_degree: Polynomial degree in U; >= 1.
        v_degree: Polynomial degree in V; >= 1.
    """
    __slots__ = (
        'poles',
        'u_pole_count',
        'v_pole_count',
        'weights',
        'u_knots',
        'u_multiplicities',
        'v_knots',
        'v_multiplicities',
        'u_degree',
        'v_degree',
        'is_u_periodic',
        'is_v_periodic',
    )
    _C_TYPE = 'cgl_surface_bspline_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_bspline_create_info_init'
    _HIDDEN = ('u_knot_count', 'v_knot_count')
    _FIELDS = (
        (
            'poles',
            'array',
            'Point3',
            ('record', 'cgl_point3_t', ('u_pole_count', 'v_pole_count'), 1, 0, None),
        ),
        ('u_pole_count', 'scalar', None, None),
        ('v_pole_count', 'scalar', None, None),
        (
            'weights',
            'array',
            None,
            ('scalar', 'double', ('u_pole_count', 'v_pole_count'), 1, 0, None),
        ),
        ('u_knots', 'array', None, ('scalar', 'double', ('u_knot_count',), 1, 0, None)),
        ('u_multiplicities', 'array', None, ('scalar', 'int32_t', ('u_knot_count',), 1, 0, None)),
        ('u_knot_count', 'scalar', None, None),
        ('v_knots', 'array', None, ('scalar', 'double', ('v_knot_count',), 1, 0, None)),
        ('v_multiplicities', 'array', None, ('scalar', 'int32_t', ('v_knot_count',), 1, 0, None)),
        ('v_knot_count', 'scalar', None, None),
        ('u_degree', 'scalar', None, None),
        ('v_degree', 'scalar', None, None),
        ('is_u_periodic', 'bool', None, None),
        ('is_v_periodic', 'bool', None, None),
    )
    poles: tuple[Point3, ...] | None
    u_pole_count: int
    v_pole_count: int
    weights: tuple[float, ...] | None
    u_knots: tuple[float, ...] | None
    u_multiplicities: tuple[int, ...] | None
    v_knots: tuple[float, ...] | None
    v_multiplicities: tuple[int, ...] | None
    u_degree: int
    v_degree: int
    is_u_periodic: bool
    is_v_periodic: bool


class SurfaceBspline(Record):
    """Complete fixed-size description of a B-spline surface definition.

    Fields:
        u_degree: Polynomial degree in U.
        v_degree: Polynomial degree in V.
        is_rational: 0 for polynomial, 1 when rational in U or V.
        is_u_periodic: 0 for non-periodic U, 1 for periodic U.
        is_v_periodic: 0 for non-periodic V, 1 for periodic V.
        u_pole_count: Number of pole rows in U.
        v_pole_count: Number of pole columns in V.
        u_knot_count: Number of distinct U knots and multiplicities.
        v_knot_count: Number of distinct V knots and multiplicities.
    """
    __slots__ = (
        'u_degree',
        'v_degree',
        'is_rational',
        'is_u_periodic',
        'is_v_periodic',
        'u_pole_count',
        'v_pole_count',
        'u_knot_count',
        'v_knot_count',
    )
    _C_TYPE = 'cgl_surface_bspline_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('u_degree', 'scalar', None, None),
        ('v_degree', 'scalar', None, None),
        ('is_rational', 'bool', None, None),
        ('is_u_periodic', 'bool', None, None),
        ('is_v_periodic', 'bool', None, None),
        ('u_pole_count', 'scalar', None, None),
        ('v_pole_count', 'scalar', None, None),
        ('u_knot_count', 'scalar', None, None),
        ('v_knot_count', 'scalar', None, None),
    )
    u_degree: int
    v_degree: int
    is_rational: bool
    is_u_periodic: bool
    is_v_periodic: bool
    u_pole_count: int
    v_pole_count: int
    u_knot_count: int
    v_knot_count: int


class SurfaceCurveGridCreateInfo(Record):
    """Versioned create-info struct for curve-grid surface construction.

    Fields:
        tolerance: Intersection/network tolerance; > 0.
        parallel: Allows parallel computation.
    """
    __slots__ = ('u_curves', 'v_curves', 'tolerance', 'parallel')
    _C_TYPE = 'cgl_surface_curve_grid_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_curve_grid_create_info_init'
    _HIDDEN = ('u_curve_count', 'v_curve_count')
    _FIELDS = (
        ('u_curves', 'array', 'CurveId', ('id', 'cgl_curve_id_t', ('u_curve_count',), 1, 0, None)),
        ('u_curve_count', 'scalar', None, None),
        ('v_curves', 'array', 'CurveId', ('id', 'cgl_curve_id_t', ('v_curve_count',), 1, 0, None)),
        ('v_curve_count', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
        ('parallel', 'bool', None, None),
    )
    u_curves: tuple[CurveId, ...] | None
    v_curves: tuple[CurveId, ...] | None
    tolerance: float
    parallel: bool


class SurfaceD1Result(Record):
    """Point and first partial derivatives returned by surface D1 evaluation.

    Fields:
        point: Point on the surface.
        du: First partial derivative with respect to U.
        dv: First partial derivative with respect to V.
    """
    __slots__ = ('point', 'du', 'dv')
    _C_TYPE = 'cgl_surface_d1_result_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('point', 'record', 'Point3', None),
        ('du', 'record', 'Vector3', None),
        ('dv', 'record', 'Vector3', None),
    )
    point: Point3
    du: Vector3
    dv: Vector3


class SurfaceD2Result(Record):
    """Point and partial derivatives through order two from surface D2 evaluation.

    Fields:
        point: Point on the surface.
        du: First partial derivative with respect to U.
        dv: First partial derivative with respect to V.
        duu: Second partial derivative with respect to U twice.
        dvv: Second partial derivative with respect to V twice.
        duv: Mixed second partial derivative.
    """
    __slots__ = ('point', 'du', 'dv', 'duu', 'dvv', 'duv')
    _C_TYPE = 'cgl_surface_d2_result_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('point', 'record', 'Point3', None),
        ('du', 'record', 'Vector3', None),
        ('dv', 'record', 'Vector3', None),
        ('duu', 'record', 'Vector3', None),
        ('dvv', 'record', 'Vector3', None),
        ('duv', 'record', 'Vector3', None),
    )
    point: Point3
    du: Vector3
    dv: Vector3
    duu: Vector3
    dvv: Vector3
    duv: Vector3


class SurfaceExtrusionCreateInfo(Record):
    """Versioned create-info for a surface of linear extrusion.

    Fields:
        basis: Must be valid.
        direction: Extrusion direction (must be non-zero).
    """
    __slots__ = ('basis', 'direction')
    _C_TYPE = 'cgl_surface_extrusion_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_extrusion_create_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('basis', 'id', 'CurveId', None),
        ('direction', 'record', 'Vector3', None),
    )
    basis: CurveId
    direction: Vector3


class SurfaceGordonCreateInfo(Record):
    """Versioned create-info struct for Gordon surface construction.

    Fields:
        tolerance: Intersection/network tolerance; > 0.
        parallel: Allows parallel computation.
    """
    __slots__ = ('profiles', 'guides', 'tolerance', 'parallel')
    _C_TYPE = 'cgl_surface_gordon_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_gordon_create_info_init'
    _HIDDEN = ('guide_count', 'profile_count')
    _FIELDS = (
        ('profiles', 'array', 'CurveId', ('id', 'cgl_curve_id_t', ('profile_count',), 1, 0, None)),
        ('profile_count', 'scalar', None, None),
        ('guides', 'array', 'CurveId', ('id', 'cgl_curve_id_t', ('guide_count',), 1, 0, None)),
        ('guide_count', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
        ('parallel', 'bool', None, None),
    )
    profiles: tuple[CurveId, ...] | None
    guides: tuple[CurveId, ...] | None
    tolerance: float
    parallel: bool


class SurfaceInterpolatedInfo(Record):
    """Versioned create-info struct for surface interpolation.

    Fields:
        u_point_count: Number of point rows in U.
        v_point_count: Number of point columns in V.
        is_u_periodic: Makes the result periodic in U.
    """
    __slots__ = ('points', 'u_point_count', 'v_point_count', 'is_u_periodic')
    _C_TYPE = 'cgl_surface_interpolated_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_interpolated_info_init'
    _HIDDEN = ()
    _FIELDS = (
        (
            'points',
            'array',
            'Point3',
            ('record', 'cgl_point3_t', ('u_point_count', 'v_point_count'), 1, 0, None),
        ),
        ('u_point_count', 'scalar', None, None),
        ('v_point_count', 'scalar', None, None),
        ('is_u_periodic', 'bool', None, None),
    )
    points: tuple[Point3, ...] | None
    u_point_count: int
    v_point_count: int
    is_u_periodic: bool


class SurfaceOffsetCreateInfo(Record):
    """Versioned create-info for an offset surface.

    Fields:
        basis: Surface ID. Must be valid.
        offset: Signed offset distance along the surface normal.
    """
    __slots__ = ('basis', 'offset')
    _C_TYPE = 'cgl_surface_offset_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_offset_create_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('basis', 'id', 'SurfaceId', None),
        ('offset', 'scalar', None, None),
    )
    basis: SurfaceId
    offset: float


class SurfacePipeCreateInfo(Record):
    """Versioned input for cgl_surface_create_pipe.

    Fields:
        path: Path curve ID; finite.
        section: Section curve ID, or CGL_CURVE_ID_INVALID for a circle.
        radius: Circle radius when no section is given; finite and > 0. Default 1.
        tolerance: Approximation tolerance for general pipes; finite and > 0. Default 1e-6.
        continuity: Required cgl_continuity_t of an approximated surface; C0 through CN. Default CGL_CONTINUITY_C1.
        max_degree: Maximum approximation degree; 1 through 25. Default 11.
        max_segments: Maximum approximation spans; >= 1. Default 30.
        polynomial: Forbids rational results. Default false.
    """
    __slots__ = (
        'path',
        'section',
        'radius',
        'tolerance',
        'continuity',
        'max_degree',
        'max_segments',
        'polynomial',
    )
    _C_TYPE = 'cgl_surface_pipe_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_pipe_create_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('path', 'id', 'CurveId', None),
        ('section', 'id', 'CurveId', None),
        ('radius', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
        ('continuity', 'enum', 'Continuity', None),
        ('max_degree', 'scalar', None, None),
        ('max_segments', 'scalar', None, None),
        ('polynomial', 'bool', None, None),
    )
    path: CurveId
    section: CurveId
    radius: float
    tolerance: float
    continuity: Continuity
    max_degree: int
    max_segments: int
    polynomial: bool


class SurfacePipeResult(Record):
    """Result of cgl_surface_create_pipe.

    Fields:
        surface: New surface ID.
        error: Approximation error in model units; 0 for exact results.
    """
    __slots__ = ('surface', 'error')
    _C_TYPE = 'cgl_surface_pipe_result_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_pipe_result_init'
    _HIDDEN = ()
    _FIELDS = (
        ('surface', 'id', 'SurfaceId', None),
        ('error', 'scalar', None, None),
    )
    surface: SurfaceId
    error: float


class SurfacePlateCurveConstraint(Record):
    """Curve constraint on a supporting surface.

    Fields:
        surface: Supporting surface in the graph.
        curve: Bounded parametric curve in the graph.
        continuity: Contact order: 0 position (G0), 1 tangent (G1), 2 curvature (G2). Not a cgl_continuity_t value.
    """
    __slots__ = ('surface', 'curve', 'continuity')
    _C_TYPE = 'cgl_surface_plate_curve_constraint_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('surface', 'id', 'SurfaceId', None),
        ('curve', 'id', 'Curve2dId', None),
        ('continuity', 'scalar', None, None),
    )
    surface: SurfaceId
    curve: Curve2dId
    continuity: int


class SurfacePlateOptions(Record):
    """Versioned options for plate surface construction.

    Fields:
        angular_tolerance: Normal-angle tolerance in radians; finite, > 0. Default 0.01.
        curvature_tolerance: Curvature tolerance; finite, > 0. Default 0.1.
        initial_surface: Initial surface, or INVALID for automatic (default).
        plate_degree: Plate resolution degree; >= 3. Default 3.
        points_per_curve: Initial curve sampling count; >= 3. Default 10.
        iterations: Maximum refinement iterations; >= 1. Default 3.
        tolerance_2d: Parameter-space tolerance; finite, > 0. Default 1e-5.
        tolerance: Constraint distance tolerance; finite, > 0. Default 1e-4.
        approximation_tolerance: Approximation tolerance; finite, > 0. Default 1e-4.
        max_segments: Maximum approximation patches; >= 1. Default 9.
        max_degree: Maximum approximation degree; 3 through 25. Default 8.
        require_reported_tolerances: Reject unmet reported error tolerances. Default false.
    """
    __slots__ = (
        'points',
        'curves',
        'support_points',
        'support_curves',
        'angular_tolerance',
        'curvature_tolerance',
        'initial_surface',
        'plate_degree',
        'points_per_curve',
        'iterations',
        'tolerance_2d',
        'tolerance',
        'approximation_tolerance',
        'max_segments',
        'max_degree',
        'require_reported_tolerances',
    )
    _C_TYPE = 'cgl_surface_plate_options_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_plate_options_init'
    _HIDDEN = ('curve_count', 'point_count', 'support_curve_count', 'support_point_count')
    _FIELDS = (
        ('points', 'array', 'Point3', ('record', 'cgl_point3_t', ('point_count',), 1, 0, None)),
        ('point_count', 'scalar', None, None),
        ('curves', 'array', 'CurveId', ('id', 'cgl_curve_id_t', ('curve_count',), 1, 0, None)),
        ('curve_count', 'scalar', None, None),
        (
            'support_points',
            'array',
            'SurfacePlatePointConstraint',
            (
                'record',
                'cgl_surface_plate_point_constraint_t',
                ('support_point_count',),
                1,
                0,
                None,
            ),
        ),
        ('support_point_count', 'scalar', None, None),
        (
            'support_curves',
            'array',
            'SurfacePlateCurveConstraint',
            (
                'record',
                'cgl_surface_plate_curve_constraint_t',
                ('support_curve_count',),
                1,
                0,
                None,
            ),
        ),
        ('support_curve_count', 'scalar', None, None),
        ('angular_tolerance', 'scalar', None, None),
        ('curvature_tolerance', 'scalar', None, None),
        ('initial_surface', 'id', 'SurfaceId', None),
        ('plate_degree', 'scalar', None, None),
        ('points_per_curve', 'scalar', None, None),
        ('iterations', 'scalar', None, None),
        ('tolerance_2d', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
        ('approximation_tolerance', 'scalar', None, None),
        ('max_segments', 'scalar', None, None),
        ('max_degree', 'scalar', None, None),
        ('require_reported_tolerances', 'bool', None, None),
    )
    points: tuple[Point3, ...] | None
    curves: tuple[CurveId, ...] | None
    support_points: tuple[SurfacePlatePointConstraint, ...] | None
    support_curves: tuple[SurfacePlateCurveConstraint, ...] | None
    angular_tolerance: float
    curvature_tolerance: float
    initial_surface: SurfaceId
    plate_degree: int
    points_per_curve: int
    iterations: int
    tolerance_2d: float
    tolerance: float
    approximation_tolerance: float
    max_segments: int
    max_degree: int
    require_reported_tolerances: bool


class SurfacePlatePointConstraint(Record):
    """Point constraint on a supporting surface.

    Fields:
        surface: Supporting surface in the graph.
        u: Finite U parameter on the support.
        v: Finite V parameter on the support.
        continuity: Contact order: 0 position (G0), 1 tangent (G1), 2 curvature (G2). Not a cgl_continuity_t value.
    """
    __slots__ = ('surface', 'u', 'v', 'continuity')
    _C_TYPE = 'cgl_surface_plate_point_constraint_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('surface', 'id', 'SurfaceId', None),
        ('u', 'scalar', None, None),
        ('v', 'scalar', None, None),
        ('continuity', 'scalar', None, None),
    )
    surface: SurfaceId
    u: float
    v: float
    continuity: int


class SurfacePlateResult(Record):
    """Result of plate surface construction.

    Fields:
        surface: New graph-owned B-spline surface.
        curve_constraint_error: Sampled G0 curve error on the plate, in model units.
        curve_angle_error: Sampled G1 curve error on the plate, in radians.
        curve_curvature_error: Sampled G2 curve error on the plate.
        approximation_error: Plate-to-B-spline approximation error, in model units.
        criterion_error: Approximation criterion error at constraint samples.
    """
    __slots__ = (
        'surface',
        'curve_constraint_error',
        'curve_angle_error',
        'curve_curvature_error',
        'approximation_error',
        'criterion_error',
    )
    _C_TYPE = 'cgl_surface_plate_result_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_plate_result_init'
    _HIDDEN = ()
    _FIELDS = (
        ('surface', 'id', 'SurfaceId', None),
        ('curve_constraint_error', 'scalar', None, None),
        ('curve_angle_error', 'scalar', None, None),
        ('curve_curvature_error', 'scalar', None, None),
        ('approximation_error', 'scalar', None, None),
        ('criterion_error', 'scalar', None, None),
    )
    surface: SurfaceId
    curve_constraint_error: float
    curve_angle_error: float
    curve_curvature_error: float
    approximation_error: float
    criterion_error: float


class SurfacePointGridCreateInfo(Record):
    """Versioned create-info struct for point-grid surface construction.

    Fields:
        u_point_count: Number of point rows in U; must be >= 2.
        v_point_count: Number of point columns in V; must be >= 2.
        mode: Fitting mode.
        degree_min: Approximation minimum degree (>= 1).
        degree_max: Approximation maximum degree.
        is_u_periodic: Used by interpolation mode.
        tolerance: Approximation tolerance in 3D.
    """
    __slots__ = (
        'points',
        'u_point_count',
        'v_point_count',
        'mode',
        'degree_min',
        'degree_max',
        'is_u_periodic',
        'tolerance',
    )
    _C_TYPE = 'cgl_surface_point_grid_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_point_grid_create_info_init'
    _HIDDEN = ()
    _FIELDS = (
        (
            'points',
            'array',
            'Point3',
            ('record', 'cgl_point3_t', ('u_point_count', 'v_point_count'), 1, 0, None),
        ),
        ('u_point_count', 'scalar', None, None),
        ('v_point_count', 'scalar', None, None),
        ('mode', 'enum', 'SurfacePointGridMode', None),
        ('degree_min', 'scalar', None, None),
        ('degree_max', 'scalar', None, None),
        ('is_u_periodic', 'bool', None, None),
        ('tolerance', 'scalar', None, None),
    )
    points: tuple[Point3, ...] | None
    u_point_count: int
    v_point_count: int
    mode: SurfacePointGridMode
    degree_min: int
    degree_max: int
    is_u_periodic: bool
    tolerance: float


class SurfaceRectangularTrimmedCreateInfo(Record):
    """Versioned create-info for a rectangular-trimmed surface.

    Fields:
        basis: Surface ID. Must be valid.
        u_first: First U bound in the basis surface.
        u_last: Last U bound.
        v_first: First V bound.
        v_last: Last V bound.
        u_sense: 1 = same direction; -1 = reversed.
        v_sense: 1 = same direction; -1 = reversed.
    """
    __slots__ = ('basis', 'u_first', 'u_last', 'v_first', 'v_last', 'u_sense', 'v_sense')
    _C_TYPE = 'cgl_surface_rectangular_trimmed_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_rectangular_trimmed_create_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('basis', 'id', 'SurfaceId', None),
        ('u_first', 'scalar', None, None),
        ('u_last', 'scalar', None, None),
        ('v_first', 'scalar', None, None),
        ('v_last', 'scalar', None, None),
        ('u_sense', 'scalar', None, None),
        ('v_sense', 'scalar', None, None),
    )
    basis: SurfaceId
    u_first: float
    u_last: float
    v_first: float
    v_last: float
    u_sense: int
    v_sense: int


class SurfaceRevolutionCreateInfo(Record):
    """Versioned create-info for a surface of revolution.

    Fields:
        basis: Must be valid.
        axis: Rotation axis.
    """
    __slots__ = ('basis', 'axis')
    _C_TYPE = 'cgl_surface_revolution_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_revolution_create_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('basis', 'id', 'CurveId', None),
        ('axis', 'record', 'Axis1Placement', None),
    )
    basis: CurveId
    axis: Axis1Placement


class SurfaceSectionsCreateInfo(Record):
    """Versioned input for cgl_surface_create_through_sections.

    Fields:
        tolerance: Knot comparison tolerance; finite and >= 0.
    """
    __slots__ = ('curves', 'tolerance')
    _C_TYPE = 'cgl_surface_sections_create_info_t'
    _MODULE = 'geom'
    _INIT = 'cgl_surface_sections_create_info_init'
    _HIDDEN = ('curve_count',)
    _FIELDS = (
        ('curves', 'array', 'CurveId', ('id', 'cgl_curve_id_t', ('curve_count',), 1, 0, None)),
        ('curve_count', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
    )
    curves: tuple[CurveId, ...] | None
    tolerance: float


class SurfaceSubject(Record):
    """Non-owning selector for a supplemental surface or a Face's supporting surface.

    Fields:
        kind: Definition or Face selector kind.
        index: Graph-local definition or Face index; UINT32_MAX is invalid.
    """
    __slots__ = ('kind', 'index')
    _C_TYPE = 'cgl_surface_subject_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('kind', 'scalar', None, None),
        ('index', 'scalar', None, None),
    )
    kind: int
    index: int


class SurfaceSurfaceExtremum(Record):
    """One extremum between two surfaces.

    Fields:
        point_a: Point on the first surface.
        point_b: Point on the second surface.
        u_a: U parameter of point_a.
        v_a: V parameter of point_a.
        u_b: U parameter of point_b.
        v_b: V parameter of point_b.
        distance: Distance between the two points; >= 0.
    """
    __slots__ = ('point_a', 'point_b', 'u_a', 'v_a', 'u_b', 'v_b', 'distance')
    _C_TYPE = 'cgl_surface_surface_extremum_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('point_a', 'record', 'Point3', None),
        ('point_b', 'record', 'Point3', None),
        ('u_a', 'scalar', None, None),
        ('v_a', 'scalar', None, None),
        ('u_b', 'scalar', None, None),
        ('v_b', 'scalar', None, None),
        ('distance', 'scalar', None, None),
    )
    point_a: Point3
    point_b: Point3
    u_a: float
    v_a: float
    u_b: float
    v_b: float
    distance: float


class TextInfo(Record):
    """Info for cgl_text_measure, cgl_text_make_faces, cgl_text_make_wires, and
    cgl_text_make_wires_tds.

    Fields:
        placement: Baseline frame; defaults to XOY.
        utf8_text: Required, non-empty UTF-8 string.
        font_family: Family name (e.g. "Arial").
        font_path: Absolute path to a .ttf/.otf file.
        font_aspect: Style aspect; defaults to REGULAR.
        height: Glyph size in model units; finite and > 0. No default; must be set.
        horizontal_align: Horizontal alignment; defaults to LEFT.
        vertical_align: Vertical alignment; defaults to BASELINE.
    """
    __slots__ = (
        'placement',
        'utf8_text',
        'font_family',
        'font_path',
        'font_aspect',
        'height',
        'horizontal_align',
        'vertical_align',
    )
    _C_TYPE = 'cgl_text_info_t'
    _MODULE = 'text'
    _INIT = 'cgl_text_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('placement', 'record', 'Axis2Placement', None),
        ('utf8_text', 'string', None, (None,)),
        ('font_family', 'string', None, (None,)),
        ('font_path', 'string', None, (None,)),
        ('font_aspect', 'enum', 'TextFontAspect', None),
        ('height', 'scalar', None, None),
        ('horizontal_align', 'enum', 'TextHalign', None),
        ('vertical_align', 'enum', 'TextValign', None),
    )
    placement: Axis2Placement
    utf8_text: str | None
    font_family: str | None
    font_path: str | None
    font_aspect: TextFontAspect
    height: float
    horizontal_align: TextHalign
    vertical_align: TextValign


class TextMetrics(Record):
    """Formatted text metrics returned by cgl_text_measure.

    Fields:
        width: Formatted text width in model units.
        height: Formatted text height in model units.
        left: Formatted local bounding box left coordinate.
        right: Formatted local bounding box right coordinate.
        bottom: Formatted local bounding box bottom coordinate.
        top: Formatted local bounding box top coordinate.
        ascender: Font ascender in model units.
        descender: Font descender in model units.
        line_spacing: Baseline-to-baseline distance in model units.
    """
    __slots__ = (
        'width',
        'height',
        'left',
        'right',
        'bottom',
        'top',
        'ascender',
        'descender',
        'line_spacing',
    )
    _C_TYPE = 'cgl_text_metrics_t'
    _MODULE = 'text'
    _INIT = 'cgl_text_metrics_init'
    _HIDDEN = ()
    _FIELDS = (
        ('width', 'scalar', None, None),
        ('height', 'scalar', None, None),
        ('left', 'scalar', None, None),
        ('right', 'scalar', None, None),
        ('bottom', 'scalar', None, None),
        ('top', 'scalar', None, None),
        ('ascender', 'scalar', None, None),
        ('descender', 'scalar', None, None),
        ('line_spacing', 'scalar', None, None),
    )
    width: float
    height: float
    left: float
    right: float
    bottom: float
    top: float
    ascender: float
    descender: float
    line_spacing: float


class TopoAxisHit(Record):
    """One intersection between an axis and a face under a graph root; a fixed copied row.

    Fields:
        face: Face definition node hit by the axis.
        point: 3D hit point.
        uv: Surface parameters on face.
        parameter: Signed axis parameter from the axis location.
        normal: Oriented face normal when has_normal != 0.
        has_normal: True when normal is valid, 0 otherwise.
        location: Face-state classification for the hit.
    """
    __slots__ = ('face', 'point', 'uv', 'parameter', 'normal', 'has_normal', 'location')
    _C_TYPE = 'cgl_topo_axis_hit_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('face', 'id', 'NodeId', None),
        ('point', 'record', 'Point3', None),
        ('uv', 'record', 'Point2', None),
        ('parameter', 'scalar', None, None),
        ('normal', 'record', 'Direction3', None),
        ('has_normal', 'bool', None, None),
        ('location', 'enum', 'TopoPointClass', None),
    )
    face: NodeId
    point: Point3
    uv: Point2
    parameter: float
    normal: Direction3
    has_normal: bool
    location: TopoPointClass


class TopoDefeatureOptions(Record):
    """Configuration for cgl_topo_defeature_tds.

    Fields:
        root: Solid, compsolid, shell, or compound root.
        selections: Feature topology selections.
        max_threads: 0 = native pool default, 1 = serial. Default 1.
    """
    __slots__ = ('root', 'selections', 'max_threads')
    _C_TYPE = 'cgl_topo_defeature_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_defeature_options_init'
    _HIDDEN = ('selection_count',)
    _FIELDS = (
        ('root', 'id', 'NodeId', None),
        (
            'selections',
            'array',
            'NodeId',
            ('id', 'cgl_node_id_t', ('selection_count',), 1, 0, None),
        ),
        ('selection_count', 'scalar', None, None),
        ('max_threads', 'scalar', None, None),
    )
    root: NodeId
    selections: tuple[NodeId, ...] | None
    max_threads: int


class TopoDistanceOptions(Record):
    """Options shared by the pair and point distance batches.

    Fields:
        use_bounding_boxes: Rejects candidates by bounding box. Default true.
        use_solid_containment: Detects zero distance inside a solid. Default true.
        solution_tolerance: Supports within it of the best are counted; <= 0 or non-finite uses the default tolerance.
        source: Default CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT.
        max_threads: 0 or 1 runs serially.
    """
    __slots__ = (
        'use_bounding_boxes',
        'use_solid_containment',
        'solution_tolerance',
        'source',
        'max_threads',
    )
    _C_TYPE = 'cgl_topo_distance_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_distance_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('use_bounding_boxes', 'bool', None, None),
        ('use_solid_containment', 'bool', None, None),
        ('solution_tolerance', 'scalar', None, None),
        ('source', 'enum', 'TopoGeometrySource', None),
        ('max_threads', 'scalar', None, None),
    )
    use_bounding_boxes: bool
    use_solid_containment: bool
    solution_tolerance: float
    source: TopoGeometrySource
    max_threads: int


class TopoDistanceRequest(Record):
    """One pair-distance request: two placed graph nodes of the same graph.

    Fields:
        first: Active node of the graph.
        second: Active node of the graph; may equal first.
        first_placement: Placement of first.
        second_placement: Placement of second.
    """
    __slots__ = ('first', 'second', 'first_placement', 'second_placement')
    _C_TYPE = 'cgl_topo_distance_request_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('first', 'id', 'NodeId', None),
        ('second', 'id', 'NodeId', None),
        ('first_placement', 'record', 'Transform3', None),
        ('second_placement', 'record', 'Transform3', None),
    )
    first: NodeId
    second: NodeId
    first_placement: Transform3
    second_placement: Transform3


class TopoDistanceSupport(Record):
    """One closest support, nested in the distance rows. Unversioned fixed POD.

    Fields:
        point: Closest point in global coordinates.
        node: Definition node carrying the support, same graph.
        kind: Entity kind of node.
        source: Geometry representation used.
        parameter: Edge parameter; valid when has_parameter.
        u: Face U; valid when has_uv.
        v: Face V; valid when has_uv.
        has_parameter: True when parameter is valid.
        has_uv: True when u and v are valid.
        mesh_element: One-based segment or triangle index; 0 when exact.
        reserved: Padding; 0.
    """
    __slots__ = (
        'point',
        'node',
        'kind',
        'source',
        'parameter',
        'u',
        'v',
        'has_parameter',
        'has_uv',
        'mesh_element',
        'reserved',
    )
    _C_TYPE = 'cgl_topo_distance_support_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('point', 'record', 'Point3', None),
        ('node', 'id', 'NodeId', None),
        ('kind', 'enum', 'TopoSupportKind', None),
        ('source', 'enum', 'TopoSupportSource', None),
        ('parameter', 'scalar', None, None),
        ('u', 'scalar', None, None),
        ('v', 'scalar', None, None),
        ('has_parameter', 'bool', None, None),
        ('has_uv', 'bool', None, None),
        ('mesh_element', 'scalar', None, None),
        ('reserved', 'scalar', None, None),
    )
    point: Point3
    node: NodeId
    kind: TopoSupportKind
    source: TopoSupportSource
    parameter: float
    u: float
    v: float
    has_parameter: bool
    has_uv: bool
    mesh_element: int
    reserved: int


class TopoDraftFacesOptions(Record):
    """Configuration for cgl_topo_draft_faces_tds.

    Fields:
        root: Shape root to draft.
        faces: Selected Face NodeIds.
        pull_direction: Direction that defines material side. Default +Z.
        neutral_point: Point on the neutral plane. Default origin.
        neutral_normal: Neutral plane normal. Default +Z.
        angle: Draft angle in radians. Default CGL_ANGLE_5_DEG_RAD (5 degrees).
        keep_inside: Draft side: 1 = inside, 0 = outside. Default 1.
    """
    __slots__ = (
        'root',
        'faces',
        'pull_direction',
        'neutral_point',
        'neutral_normal',
        'angle',
        'keep_inside',
    )
    _C_TYPE = 'cgl_topo_draft_faces_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_draft_faces_options_init'
    _HIDDEN = ('face_count',)
    _FIELDS = (
        ('root', 'id', 'NodeId', None),
        ('faces', 'array', 'NodeId', ('id', 'cgl_node_id_t', ('face_count',), 1, 0, None)),
        ('face_count', 'scalar', None, None),
        ('pull_direction', 'record', 'Direction3', None),
        ('neutral_point', 'record', 'Point3', None),
        ('neutral_normal', 'record', 'Direction3', None),
        ('angle', 'scalar', None, None),
        ('keep_inside', 'scalar', None, None),
    )
    root: NodeId
    faces: tuple[NodeId, ...] | None
    pull_direction: Direction3
    neutral_point: Point3
    neutral_normal: Direction3
    angle: float
    keep_inside: int


class TopoEdgeBlendOptions(Record):
    """Configuration for cgl_topo_blend_edges, cgl_topo_blend_edges_tds and cgl_topo_fillet_tds.

    Fields:
        root: Shape root to modify.
        edges: Selected Edge NodeIds.
        radius: Fillet radius in model units; used when chamfer_mode is 0. Default 1.0.
        chamfer_mode: 1 = chamfer, 0 = fillet. Default false.
        chamfer_dist1: First chamfer distance in model units; used when chamfer_mode is 1. Default 0.0.
        chamfer_dist2: Second chamfer distance in model units; used when chamfer_mode is 1. Default 0.0.
    """
    __slots__ = (
        'root',
        'edges',
        'chamfer_faces',
        'radius',
        'chamfer_mode',
        'chamfer_dist1',
        'chamfer_dist2',
    )
    _C_TYPE = 'cgl_topo_edge_blend_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_edge_blend_options_init'
    _HIDDEN = ('chamfer_face_count', 'edge_count')
    _FIELDS = (
        ('root', 'id', 'NodeId', None),
        ('edges', 'array', 'NodeId', ('id', 'cgl_node_id_t', ('edge_count',), 1, 0, None)),
        ('edge_count', 'scalar', None, None),
        (
            'chamfer_faces',
            'array',
            'NodeId',
            ('id', 'cgl_node_id_t', ('chamfer_face_count',), 1, 0, None),
        ),
        ('chamfer_face_count', 'scalar', None, None),
        ('radius', 'scalar', None, None),
        ('chamfer_mode', 'bool', None, None),
        ('chamfer_dist1', 'scalar', None, None),
        ('chamfer_dist2', 'scalar', None, None),
    )
    root: NodeId
    edges: tuple[NodeId, ...] | None
    chamfer_faces: tuple[NodeId, ...] | None
    radius: float
    chamfer_mode: bool
    chamfer_dist1: float
    chamfer_dist2: float


class TopoEdgeUse(Record):
    """One exact edge use inside a solid definition; a fixed copied row.

    Fields:
        edge: Selected edge definition.
        face: Exact support face definition.
        coedge: Exact structural coedge definition.
        shell_ref: Incoming shell use in the solid.
        face_ref: Incoming face use in that shell.
        loop: Owned boundary loop in that face.
        face_orientation: Composed face orientation.
        edge_orientation: Composed edge orientation, including its face.
    """
    __slots__ = (
        'edge',
        'face',
        'coedge',
        'shell_ref',
        'face_ref',
        'loop',
        'face_orientation',
        'edge_orientation',
    )
    _C_TYPE = 'cgl_topo_edge_use_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('edge', 'id', 'NodeId', None),
        ('face', 'id', 'NodeId', None),
        ('coedge', 'id', 'NodeId', None),
        ('shell_ref', 'id', 'RefId', None),
        ('face_ref', 'id', 'RefId', None),
        ('loop', 'id', 'NodeId', None),
        ('face_orientation', 'enum', 'Orientation', None),
        ('edge_orientation', 'enum', 'Orientation', None),
    )
    edge: NodeId
    face: NodeId
    coedge: NodeId
    shell_ref: RefId
    face_ref: RefId
    loop: NodeId
    face_orientation: Orientation
    edge_orientation: Orientation


class TopoEdgesToWiresOptions(Record):
    """Options for cgl_topo_edges_to_wires.

    Fields:
        edges: Unique unordered Edge node IDs.
        allow_open: When false, reject non-closed output wires. Default true.
    """
    __slots__ = ('edges', 'allow_open')
    _C_TYPE = 'cgl_topo_edges_to_wires_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_edges_to_wires_options_init'
    _HIDDEN = ('edge_count',)
    _FIELDS = (
        ('edges', 'array', 'NodeId', ('id', 'cgl_node_id_t', ('edge_count',), 1, 0, None)),
        ('edge_count', 'scalar', None, None),
        ('allow_open', 'bool', None, None),
    )
    edges: tuple[NodeId, ...] | None
    allow_open: bool


class TopoExploreInfo(Record):
    """Configuration for direct or recursive occurrence-sensitive exploration.

    Fields:
        direction: Children or parents. Default children.
        mode: Direct or recursive. Default recursive.
        target_kind_mask: Emitted kinds; zero (default) means all.
        prune_kind_mask: Kinds whose descendants are skipped. Default 0 (none).
        emit_pruned: Emit matching pruned nodes when true. Default false.
        include_root: Consider the depth-zero root for emission. Default false.
        max_depth: Maximum emitted depth; zero (default) is unlimited in recursive mode; direct mode stops at depth one.
        accumulate_transform: Compose local placements when true. Default true.
        accumulate_orientation: Compose orientations when true. Default true.
        start_transform: Explicit depth-zero transform. Default identity.
        start_orientation: Explicit depth-zero orientation. Default forward.
    """
    __slots__ = (
        'direction',
        'mode',
        'target_kind_mask',
        'prune_kind_mask',
        'emit_pruned',
        'include_root',
        'max_depth',
        'accumulate_transform',
        'accumulate_orientation',
        'start_transform',
        'start_orientation',
    )
    _C_TYPE = 'cgl_topo_explore_info_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_explore_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('direction', 'enum', 'TopoExploreDirection', None),
        ('mode', 'enum', 'TopoExploreMode', None),
        ('target_kind_mask', 'mask', 'NodeKind', ('bit_index',)),
        ('prune_kind_mask', 'mask', 'NodeKind', ('bit_index',)),
        ('emit_pruned', 'bool', None, None),
        ('include_root', 'bool', None, None),
        ('max_depth', 'scalar', None, None),
        ('accumulate_transform', 'bool', None, None),
        ('accumulate_orientation', 'bool', None, None),
        ('start_transform', 'record', 'Transform3', None),
        ('start_orientation', 'enum', 'Orientation', None),
    )
    direction: TopoExploreDirection
    mode: TopoExploreMode
    target_kind_mask: Iterable[NodeKind] | int
    prune_kind_mask: Iterable[NodeKind] | int
    emit_pruned: bool
    include_root: bool
    max_depth: int
    accumulate_transform: bool
    accumulate_orientation: bool
    start_transform: Transform3
    start_orientation: Orientation


class TopoFaceChamfer2dOptions(Record):
    """Options for cgl_topo_face_chamfer_2d_tds.

    Fields:
        face: Source planar Face node ID.
        vertices: Optional Vertex node IDs.
        distance1: Distance from corner along the first adjacent edge, in model units. Default 1.0.
        distance2: Distance from corner along the second adjacent edge, in model units. Default 1.0.
    """
    __slots__ = ('face', 'vertices', 'distance1', 'distance2')
    _C_TYPE = 'cgl_topo_face_chamfer_2d_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_face_chamfer_2d_options_init'
    _HIDDEN = ('vertex_count',)
    _FIELDS = (
        ('face', 'id', 'NodeId', None),
        ('vertices', 'array', 'NodeId', ('id', 'cgl_node_id_t', ('vertex_count',), 1, 0, None)),
        ('vertex_count', 'scalar', None, None),
        ('distance1', 'scalar', None, None),
        ('distance2', 'scalar', None, None),
    )
    face: NodeId
    vertices: tuple[NodeId, ...] | None
    distance1: float
    distance2: float


class TopoFaceIntersectionBranch(Record):
    """The trace of an intersection on one operand face, as a face curve. Fixed unversioned row.

    Fields:
        operand: 0 for the first face, 1 for the second.
        u_sheet: Periodic sheet of the first surface parameter.
        v_sheet: Periodic sheet of the second surface parameter.
        orientation: Direction of the branch relative to its segment.
        curve: Face curve, a graph-local ID.
        first: First curve parameter.
        last: Last curve parameter.
        tolerance: Parameter-space tolerance.
        boundary_state: IN, or ON when the branch lies on a face boundary.
        boundary_coedge: Boundary use for an ON branch, else invalid.
    """
    __slots__ = (
        'operand',
        'u_sheet',
        'v_sheet',
        'orientation',
        'curve',
        'first',
        'last',
        'tolerance',
        'boundary_state',
        'boundary_coedge',
    )
    _C_TYPE = 'cgl_topo_face_intersection_branch_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('operand', 'scalar', None, None),
        ('u_sheet', 'scalar', None, None),
        ('v_sheet', 'scalar', None, None),
        ('orientation', 'enum', 'Orientation', None),
        ('curve', 'id', 'Curve2dId', None),
        ('first', 'scalar', None, None),
        ('last', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
        ('boundary_state', 'enum', 'TopoPointClass', None),
        ('boundary_coedge', 'id', 'NodeId', None),
    )
    operand: int
    u_sheet: int
    v_sheet: int
    orientation: Orientation
    curve: Curve2dId
    first: float
    last: float
    tolerance: float
    boundary_state: TopoPointClass
    boundary_coedge: NodeId


class TopoFaceIntersectionOptions(Record):
    """Options for cgl_topo_intersect_faces. Tolerances are in model units.

    Fields:
        arc_tolerance: Positive 3D tolerance of resulting curves. Default 1e-7.
        tangent_tolerance: Positive tolerance below which faces count as tangent. Default 1e-7.
        parameter_tolerance: Positive tolerance in surface parameters. Default 1e-9.
        approximation_tolerance: Positive tolerance of approximated curves. Default 1e-6.
        use_geometric_intersection: Allow analytic surface intersection. Default true.
        approximate: Approximate curves with no analytic form. Default true.
        keep_boundary_contacts: Keep contacts that lie on a face boundary. Default false.
        reserved: Padding; 0.
    """
    __slots__ = (
        'arc_tolerance',
        'tangent_tolerance',
        'parameter_tolerance',
        'approximation_tolerance',
        'use_geometric_intersection',
        'approximate',
        'keep_boundary_contacts',
        'reserved',
    )
    _C_TYPE = 'cgl_topo_face_intersection_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_face_intersection_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('arc_tolerance', 'scalar', None, None),
        ('tangent_tolerance', 'scalar', None, None),
        ('parameter_tolerance', 'scalar', None, None),
        ('approximation_tolerance', 'scalar', None, None),
        ('use_geometric_intersection', 'bool', None, None),
        ('approximate', 'bool', None, None),
        ('keep_boundary_contacts', 'bool', None, None),
        ('reserved', 'scalar', None, None),
    )
    arc_tolerance: float
    tangent_tolerance: float
    parameter_tolerance: float
    approximation_tolerance: float
    use_geometric_intersection: bool
    approximate: bool
    keep_boundary_contacts: bool
    reserved: int


class TopoFaceIntersectionResult(Record):
    """Summary of one cgl_topo_intersect_faces call.

    Fields:
        completion: Completeness of the result.
        reserved: Padding; 0.
        vertex_count: Entries of the vertex list.
        branch_count: Entries of the branch list.
        segment_count: Entries of the segment list.
    """
    __slots__ = ('completion', 'reserved', 'vertex_count', 'branch_count', 'segment_count')
    _C_TYPE = 'cgl_topo_face_intersection_result_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_face_intersection_result_init'
    _HIDDEN = ()
    _FIELDS = (
        ('completion', 'enum', 'TopoFaceIntersectionCompletion', None),
        ('reserved', 'scalar', None, None),
        ('vertex_count', 'scalar', None, None),
        ('branch_count', 'scalar', None, None),
        ('segment_count', 'scalar', None, None),
    )
    completion: TopoFaceIntersectionCompletion
    reserved: int
    vertex_count: int
    branch_count: int
    segment_count: int


class TopoFaceIntersectionSegment(Record):
    """One intersection curve. Indices refer to the vertex and branch lists; -1 means none. Fixed
    unversioned row.

    Fields:
        curve: 3D curve in the root's coordinates, a graph-local ID.
        first: First curve parameter.
        last: Last curve parameter.
        tolerance: 3D tolerance.
        first_vertex: Vertex at first, or -1.
        last_vertex: Vertex at last, or -1.
        first_branch: Branch on the first face, or -1.
        second_branch: Branch on the second face, or -1.
        split_count: Parameters where the curve crosses a face boundary.
    """
    __slots__ = (
        'curve',
        'first',
        'last',
        'tolerance',
        'first_vertex',
        'last_vertex',
        'first_branch',
        'second_branch',
        'split_count',
    )
    _C_TYPE = 'cgl_topo_face_intersection_segment_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('curve', 'id', 'CurveId', None),
        ('first', 'scalar', None, None),
        ('last', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
        ('first_vertex', 'scalar', None, None),
        ('last_vertex', 'scalar', None, None),
        ('first_branch', 'scalar', None, None),
        ('second_branch', 'scalar', None, None),
        ('split_count', 'scalar', None, None),
    )
    curve: CurveId
    first: float
    last: float
    tolerance: float
    first_vertex: int
    last_vertex: int
    first_branch: int
    second_branch: int
    split_count: int


class TopoFaceIntersectionVertex(Record):
    """A point where intersection segments end. Fixed unversioned row.

    Fields:
        point: Position in the root's coordinates.
        tolerance: Position tolerance.
    """
    __slots__ = ('point', 'tolerance')
    _C_TYPE = 'cgl_topo_face_intersection_vertex_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('point', 'record', 'Point3', None),
        ('tolerance', 'scalar', None, None),
    )
    point: Point3
    tolerance: float


class TopoFaceToArcsOptions(Record):
    """Configuration for cgl_topo_face_to_arcs_tds.

    Fields:
        source: Face or closed planar Wire to convert.
        angular_tolerance: Arc/segment approximation angular tolerance in radians. Default 1.0e-3.
    """
    __slots__ = ('source', 'angular_tolerance')
    _C_TYPE = 'cgl_topo_face_to_arcs_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_face_to_arcs_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('source', 'id', 'NodeId', None),
        ('angular_tolerance', 'scalar', None, None),
    )
    source: NodeId
    angular_tolerance: float


class TopoFeatureComposition(Record):
    """A detection that contains another, for example a stepped hole made of simpler holes.

    Fields:
        parent_detection: Index into the detection list of the containing feature.
        child_detection: Index into the detection list of the contained feature.
    """
    __slots__ = ('parent_detection', 'child_detection')
    _C_TYPE = 'cgl_topo_feature_composition_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('parent_detection', 'scalar', None, None),
        ('child_detection', 'scalar', None, None),
    )
    parent_detection: int
    child_detection: int


class TopoFeatureDetection(Record):
    """One detected feature. A target node can carry several detections when different kinds match
    it independently.

    Fields:
        kind: Matched feature kind.
        reserved: Padding; 0.
        target_node: Node of the searched graph the feature anchors on.
        feature_node_count: Classified nodes of the feature, anchor included.
        face_count: Faces among them; read with cgl_topo_feature_detection_faces.
    """
    __slots__ = ('kind', 'reserved', 'target_node', 'feature_node_count', 'face_count')
    _C_TYPE = 'cgl_topo_feature_detection_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('kind', 'enum', 'TopoFeatureKind', None),
        ('reserved', 'scalar', None, None),
        ('target_node', 'id', 'NodeId', None),
        ('feature_node_count', 'scalar', None, None),
        ('face_count', 'scalar', None, None),
    )
    kind: TopoFeatureKind
    reserved: int
    target_node: NodeId
    feature_node_count: int
    face_count: int


class TopoFeatureOptions(Record):
    """Options for cgl_topo_feature_recognize.

    Fields:
        linear_tolerance: Positive finite length tolerance in model units. Default 1e-7.
        kinds: Kinds to register Duplicates are accepted.
    """
    __slots__ = ('linear_tolerance', 'kinds')
    _C_TYPE = 'cgl_topo_feature_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_feature_options_init'
    _HIDDEN = ('kind_count',)
    _FIELDS = (
        ('linear_tolerance', 'scalar', None, None),
        (
            'kinds',
            'array',
            'TopoFeatureKind',
            ('enum', 'cgl_topo_feature_kind_t', ('kind_count',), 1, 0, None),
        ),
        ('kind_count', 'scalar', None, None),
    )
    linear_tolerance: float
    kinds: tuple[TopoFeatureKind, ...] | None


class TopoFeatureReport(Record):
    """Report of one cgl_topo_feature_recognize call. Fields are meaningful only after the call
    returns success.

    Fields:
        status: Outcome. Unavailable and incomplete are results, not call failures.
        diagnostics: Bit set of CGL_TOPO_FEATURE_DIAG_* findings.
        catalog_kind_count: Kinds registered in the catalog; zero when it is missing.
        detection_count: Detections; read with cgl_topo_feature_detections.
        composition_count: Parent and child detection pairs; read with cgl_topo_feature_compositions.
    """
    __slots__ = (
        'status',
        'diagnostics',
        'catalog_kind_count',
        'detection_count',
        'composition_count',
    )
    _C_TYPE = 'cgl_topo_feature_report_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_feature_report_init'
    _HIDDEN = ()
    _FIELDS = (
        ('status', 'enum', 'TopoFeatureStatus', None),
        ('diagnostics', 'scalar', None, None),
        ('catalog_kind_count', 'scalar', None, None),
        ('detection_count', 'scalar', None, None),
        ('composition_count', 'scalar', None, None),
    )
    status: TopoFeatureStatus
    diagnostics: int
    catalog_kind_count: int
    detection_count: int
    composition_count: int


class TopoFillingOptions(Record):
    """Configuration for cgl_topo_make_filling_tds.

    Fields:
        edges: Ordered boundary Edge NodeIds.
        continuity: Boundary continuity. Default C0.
        degree: Energy criterion degree. Default 3.
        point_count_on_curve: Discretisation points per curve. Default 15.
        iteration_count: Solver iterations. Default 2.
        anisotropic: Improve elongated surface handling. Default false.
        tolerance_2d: 2D constraint tolerance. Default 1.0e-5.
        tolerance_3d: 3D constraint tolerance. Default 1.0e-4.
        angular_tolerance: Angular constraint tolerance. Default 1.0e-2.
        curvature_tolerance: Curvature constraint tolerance. Default 1.0e-1.
        max_degree: Maximum approximation degree. Default 8.
        max_segments: Maximum approximation segments. Default 9.
    """
    __slots__ = (
        'edges',
        'continuity',
        'degree',
        'point_count_on_curve',
        'iteration_count',
        'anisotropic',
        'tolerance_2d',
        'tolerance_3d',
        'angular_tolerance',
        'curvature_tolerance',
        'max_degree',
        'max_segments',
    )
    _C_TYPE = 'cgl_topo_filling_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_filling_options_init'
    _HIDDEN = ('edge_count',)
    _FIELDS = (
        ('edges', 'array', 'NodeId', ('id', 'cgl_node_id_t', ('edge_count',), 1, 0, None)),
        ('edge_count', 'scalar', None, None),
        ('continuity', 'enum', 'TopoFillingContinuity', None),
        ('degree', 'scalar', None, None),
        ('point_count_on_curve', 'scalar', None, None),
        ('iteration_count', 'scalar', None, None),
        ('anisotropic', 'bool', None, None),
        ('tolerance_2d', 'scalar', None, None),
        ('tolerance_3d', 'scalar', None, None),
        ('angular_tolerance', 'scalar', None, None),
        ('curvature_tolerance', 'scalar', None, None),
        ('max_degree', 'scalar', None, None),
        ('max_segments', 'scalar', None, None),
    )
    edges: tuple[NodeId, ...] | None
    continuity: TopoFillingContinuity
    degree: int
    point_count_on_curve: int
    iteration_count: int
    anisotropic: bool
    tolerance_2d: float
    tolerance_3d: float
    angular_tolerance: float
    curvature_tolerance: float
    max_degree: int
    max_segments: int


class TopoFillingPatchEdge(Record):
    """Edge constraint for cgl_topo_make_filling_patch_tds.

    Fields:
        edge: Boundary or free Edge constraint.
        support_face: Optional support Face; use invalid NodeId for none.
        continuity: C0/G1/G2 constraint.
        is_boundary: 0 = not a boundary, 1 = bounds the output face.
    """
    __slots__ = ('edge', 'support_face', 'continuity', 'is_boundary')
    _C_TYPE = 'cgl_topo_filling_patch_edge_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('edge', 'id', 'NodeId', None),
        ('support_face', 'id', 'NodeId', None),
        ('continuity', 'enum', 'TopoFillingContinuity', None),
        ('is_boundary', 'bool', None, None),
    )
    edge: NodeId
    support_face: NodeId
    continuity: TopoFillingContinuity
    is_boundary: bool


class TopoFillingPatchOptions(Record):
    """Configuration for cgl_topo_make_filling_patch_tds.

    Fields:
        edges: Edge constraints.
        points: Optional point constraints.
        degree: Energy criterion degree. Default 3.
        point_count_on_curve: Discretisation points per curve. Default 15.
        iteration_count: Solver iterations. Default 2.
        anisotropic: Improve elongated surface handling. Default false.
        tolerance_2d: 2D constraint tolerance. Default 1.0e-5.
        tolerance_3d: 3D constraint tolerance. Default 1.0e-4.
        angular_tolerance: Angular constraint tolerance. Default 1.0e-2.
        curvature_tolerance: Curvature constraint tolerance. Default 1.0e-1.
        max_degree: Maximum approximation degree. Default 8.
        max_segments: Maximum approximation segments. Default 9.
    """
    __slots__ = (
        'edges',
        'points',
        'degree',
        'point_count_on_curve',
        'iteration_count',
        'anisotropic',
        'tolerance_2d',
        'tolerance_3d',
        'angular_tolerance',
        'curvature_tolerance',
        'max_degree',
        'max_segments',
    )
    _C_TYPE = 'cgl_topo_filling_patch_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_filling_patch_options_init'
    _HIDDEN = ('edge_count', 'point_count')
    _FIELDS = (
        (
            'edges',
            'array',
            'TopoFillingPatchEdge',
            ('record', 'cgl_topo_filling_patch_edge_t', ('edge_count',), 1, 0, None),
        ),
        ('edge_count', 'scalar', None, None),
        ('points', 'array', 'Point3', ('record', 'cgl_point3_t', ('point_count',), 1, 0, None)),
        ('point_count', 'scalar', None, None),
        ('degree', 'scalar', None, None),
        ('point_count_on_curve', 'scalar', None, None),
        ('iteration_count', 'scalar', None, None),
        ('anisotropic', 'bool', None, None),
        ('tolerance_2d', 'scalar', None, None),
        ('tolerance_3d', 'scalar', None, None),
        ('angular_tolerance', 'scalar', None, None),
        ('curvature_tolerance', 'scalar', None, None),
        ('max_degree', 'scalar', None, None),
        ('max_segments', 'scalar', None, None),
    )
    edges: tuple[TopoFillingPatchEdge, ...] | None
    points: tuple[Point3, ...] | None
    degree: int
    point_count_on_curve: int
    iteration_count: int
    anisotropic: bool
    tolerance_2d: float
    tolerance_3d: float
    angular_tolerance: float
    curvature_tolerance: float
    max_degree: int
    max_segments: int


class TopoFuseEdgesOptions(Record):
    """Options for cgl_topo_fuse_edges.

    Fields:
        tolerance: Positive finite support and concatenation tolerance in model units. Default 1e-7.
        concat_bsplines: Fuse tangent-continuous spline segments into one spline. Default true.
        validate_result: Audit the graph structure after each committed fusion. Default true.
        include_edges: Edge IDs.
        avoid_edges: Edge IDs.
    """
    __slots__ = ('tolerance', 'concat_bsplines', 'validate_result', 'include_edges', 'avoid_edges')
    _C_TYPE = 'cgl_topo_fuse_edges_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_fuse_edges_options_init'
    _HIDDEN = ('avoid_edge_count', 'include_edge_count')
    _FIELDS = (
        ('tolerance', 'scalar', None, None),
        ('concat_bsplines', 'bool', None, None),
        ('validate_result', 'bool', None, None),
        (
            'include_edges',
            'array',
            'NodeId',
            ('id', 'cgl_node_id_t', ('include_edge_count',), 1, 0, None),
        ),
        ('include_edge_count', 'scalar', None, None),
        (
            'avoid_edges',
            'array',
            'NodeId',
            ('id', 'cgl_node_id_t', ('avoid_edge_count',), 1, 0, None),
        ),
        ('avoid_edge_count', 'scalar', None, None),
    )
    tolerance: float
    concat_bsplines: bool
    validate_result: bool
    include_edges: tuple[NodeId, ...] | None
    avoid_edges: tuple[NodeId, ...] | None


class TopoFuseEdgesResult(Record):
    """Report of one cgl_topo_fuse_edges call. Counts describe the run; the lists are read with the
    copy functions below until the next fusion call.

    Fields:
        is_done: 0 when a chain edit was refused part-way; the graph can keep that partial edit.
        topology_candidates: Edge chains found by topology.
        geometry_candidates: Chains that also share one geometric support.
        reserved: Padding; 0.
        attribute_conflicts: Layer attributes left unassigned on merged edges.
        fused_edge_count: Edges created, one per fused chain.
        rejected_chain_count: Chains left unchanged.
        post_commit_failure_count: Issues found after a fusion was committed.
    """
    __slots__ = (
        'is_done',
        'topology_candidates',
        'geometry_candidates',
        'reserved',
        'attribute_conflicts',
        'fused_edge_count',
        'rejected_chain_count',
        'post_commit_failure_count',
    )
    _C_TYPE = 'cgl_topo_fuse_edges_result_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_fuse_edges_result_init'
    _HIDDEN = ()
    _FIELDS = (
        ('is_done', 'bool', None, None),
        ('topology_candidates', 'scalar', None, None),
        ('geometry_candidates', 'scalar', None, None),
        ('reserved', 'scalar', None, None),
        ('attribute_conflicts', 'scalar', None, None),
        ('fused_edge_count', 'scalar', None, None),
        ('rejected_chain_count', 'scalar', None, None),
        ('post_commit_failure_count', 'scalar', None, None),
    )
    is_done: bool
    topology_candidates: int
    geometry_candidates: int
    reserved: int
    attribute_conflicts: int
    fused_edge_count: int
    rejected_chain_count: int
    post_commit_failure_count: int


class TopoFusePostCommitFailure(Record):
    """One post-commit issue. Unversioned; layout follows cgl_topo_fuse_edges_result_t.

    Fields:
        edge: Fused edge the issue belongs to.
        issue: Kind of issue.
    """
    __slots__ = ('edge', 'issue')
    _C_TYPE = 'cgl_topo_fuse_post_commit_failure_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('edge', 'id', 'NodeId', None),
        ('issue', 'enum', 'TopoFusePostCommitIssue', None),
    )
    edge: NodeId
    issue: TopoFusePostCommitIssue


class TopoFuseRejectedChain(Record):
    """One rejected chain. Unversioned; layout follows cgl_topo_fuse_edges_result_t. Node IDs name
    entities at fusion time.

    Fields:
        reason: Why the chain stayed unfused.
        edge_count: Edges in the chain; read with cgl_topo_fuse_edges_chain_edges.
        face_count: Faces using the chain.
        reserved: Padding; 0.
        first_edge: First edge of the chain, or invalid when empty.
    """
    __slots__ = ('reason', 'edge_count', 'face_count', 'reserved', 'first_edge')
    _C_TYPE = 'cgl_topo_fuse_rejected_chain_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('reason', 'enum', 'TopoFuseRejectionReason', None),
        ('edge_count', 'scalar', None, None),
        ('face_count', 'scalar', None, None),
        ('reserved', 'scalar', None, None),
        ('first_edge', 'id', 'NodeId', None),
    )
    reason: TopoFuseRejectionReason
    edge_count: int
    face_count: int
    reserved: int
    first_edge: NodeId


class TopoHlrOptions(Record):
    """Configuration for cgl_topo_make_hlr_projection_tds.

    Fields:
        root: Shape root to project.
        projection_frame: Camera-like projection frame.
        focus: Perspective focus distance in model units; <= 0 selects parallel projection.
        include_hidden: Include hidden categories. Default true.
        include_smooth: Include smooth and seam categories. Default true.
        include_outline: Include outline categories. Default true.
        mode: HLR algorithm. Default CGL_TOPO_HLR_MODE_BREP.
    """
    __slots__ = (
        'root',
        'projection_frame',
        'focus',
        'include_hidden',
        'include_smooth',
        'include_outline',
        'mode',
    )
    _C_TYPE = 'cgl_topo_hlr_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_hlr_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('root', 'id', 'NodeId', None),
        ('projection_frame', 'record', 'Axis3Placement', None),
        ('focus', 'scalar', None, None),
        ('include_hidden', 'bool', None, None),
        ('include_smooth', 'bool', None, None),
        ('include_outline', 'bool', None, None),
        ('mode', 'enum', 'TopoHlrMode', None),
    )
    root: NodeId
    projection_frame: Axis3Placement
    focus: float
    include_hidden: bool
    include_smooth: bool
    include_outline: bool
    mode: TopoHlrMode


class TopoHlrResult(Record):
    """Result roots produced by cgl_topo_make_hlr_projection_tds.

    Fields:
        visible_sharp: Visible hard/sharp edge compound root.
        visible_smooth: Visible smooth tangent edge compound root.
        visible_seam: Visible seam edge compound root.
        visible_outline: Visible outline edge compound root.
        hidden_sharp: Hidden hard/sharp edge compound root.
        hidden_smooth: Hidden smooth tangent edge compound root.
        hidden_seam: Hidden seam edge compound root.
        hidden_outline: Hidden outline edge compound root.
    """
    __slots__ = (
        'graph',
        'visible_sharp',
        'visible_smooth',
        'visible_seam',
        'visible_outline',
        'hidden_sharp',
        'hidden_smooth',
        'hidden_seam',
        'hidden_outline',
    )
    _C_TYPE = 'cgl_topo_hlr_result_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_hlr_result_init'
    _HIDDEN = ()
    _FIELDS = (
        ('graph', 'owner', 'Graph', None),
        ('visible_sharp', 'id', 'NodeId', None),
        ('visible_smooth', 'id', 'NodeId', None),
        ('visible_seam', 'id', 'NodeId', None),
        ('visible_outline', 'id', 'NodeId', None),
        ('hidden_sharp', 'id', 'NodeId', None),
        ('hidden_smooth', 'id', 'NodeId', None),
        ('hidden_seam', 'id', 'NodeId', None),
        ('hidden_outline', 'id', 'NodeId', None),
    )
    graph: Graph | None
    visible_sharp: NodeId
    visible_smooth: NodeId
    visible_seam: NodeId
    visible_outline: NodeId
    hidden_sharp: NodeId
    hidden_smooth: NodeId
    hidden_seam: NodeId
    hidden_outline: NodeId


class TopoHlrSpanOptions(Record):
    """Configuration for cgl_topo_hlr_spans.

    Fields:
        root: Active node whose edges and faces are used.
        towards_observer: Direction from the model to the observer; nonzero. Default +Z.
        linear_tolerance: Depth tolerance in model units; finite and positive. Default 1.0e-7.
        ignore_same_domain: Omit internal edges between faces on the same surface. Default false.
    """
    __slots__ = ('root', 'towards_observer', 'linear_tolerance', 'ignore_same_domain')
    _C_TYPE = 'cgl_topo_hlr_span_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_hlr_span_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('root', 'id', 'NodeId', None),
        ('towards_observer', 'record', 'Direction3', None),
        ('linear_tolerance', 'scalar', None, None),
        ('ignore_same_domain', 'bool', None, None),
    )
    root: NodeId
    towards_observer: Direction3
    linear_tolerance: float
    ignore_same_domain: bool


class TopoHlrSpan(Record):
    """One parameter interval of a source edge with a single visibility.

    Fields:
        edge: Edge definition the span belongs to.
        placement: Maps the edge definition frame to the root frame.
        first: First parameter on the edge curve; less than last.
        last: Last parameter on the edge curve.
        visibility: Visibility between first and last.
    """
    __slots__ = ('edge', 'placement', 'first', 'last', 'visibility')
    _C_TYPE = 'cgl_topo_hlr_span_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('edge', 'id', 'NodeId', None),
        ('placement', 'record', 'Transform3', None),
        ('first', 'scalar', None, None),
        ('last', 'scalar', None, None),
        ('visibility', 'enum', 'TopoHlrVisibility', None),
    )
    edge: NodeId
    placement: Transform3
    first: float
    last: float
    visibility: TopoHlrVisibility


class TopoMakeCompoundInfo(Record):
    """Info for cgl_topo_make_compound.

    Fields:
        children: Ordered span of (child, orientation) pairs.
    """
    __slots__ = ('children',)
    _C_TYPE = 'cgl_topo_make_compound_info_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_make_compound_info_init'
    _HIDDEN = ('child_count',)
    _FIELDS = (
        (
            'children',
            'array',
            'OrientedNode',
            ('record', 'cgl_oriented_node_t', ('child_count',), 1, 0, None),
        ),
        ('child_count', 'scalar', None, None),
    )
    children: tuple[OrientedNode, ...] | None


class TopoMakeCompsolidInfo(Record):
    """Info for cgl_topo_make_compsolid.

    Fields:
        solids: Ordered span of (solid, orientation) pairs.
    """
    __slots__ = ('solids',)
    _C_TYPE = 'cgl_topo_make_compsolid_info_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_make_compsolid_info_init'
    _HIDDEN = ('solid_count',)
    _FIELDS = (
        (
            'solids',
            'array',
            'OrientedNode',
            ('record', 'cgl_oriented_node_t', ('solid_count',), 1, 0, None),
        ),
        ('solid_count', 'scalar', None, None),
    )
    solids: tuple[OrientedNode, ...] | None


class TopoMakeEdgeInfo(Record):
    """Info for cgl_topo_make_edge.

    Fields:
        start_vertex: Start vertex node ID.
        end_vertex: End vertex node ID.
        curve: Graph-local 3D-curve ID. Use CGL_CURVE_ID_INVALID for degenerate edge.
        first: First parameter on curve. Default 0.0.
        last: Last parameter on curve; at least first. Default 0.0.
        tolerance: Edge tolerance in model units; non-negative. Default 0.0.
    """
    __slots__ = ('start_vertex', 'end_vertex', 'curve', 'first', 'last', 'tolerance')
    _C_TYPE = 'cgl_topo_make_edge_info_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_make_edge_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('start_vertex', 'id', 'NodeId', None),
        ('end_vertex', 'id', 'NodeId', None),
        ('curve', 'id', 'CurveId', None),
        ('first', 'scalar', None, None),
        ('last', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
    )
    start_vertex: NodeId
    end_vertex: NodeId
    curve: CurveId
    first: float
    last: float
    tolerance: float


class TopoMakeFaceFromWiresAutoOptions(Record):
    """Options for cgl_topo_make_face_from_wires_auto.

    Fields:
        surface: Graph-local surface ID. Must be valid (not CGL_SURFACE_ID_INVALID ).
        wires: Candidate boundary wires.
    """
    __slots__ = ('surface', 'wires')
    _C_TYPE = 'cgl_topo_make_face_from_wires_auto_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_make_face_from_wires_auto_options_init'
    _HIDDEN = ('wire_count',)
    _FIELDS = (
        ('surface', 'id', 'SurfaceId', None),
        ('wires', 'array', 'NodeId', ('id', 'cgl_node_id_t', ('wire_count',), 1, 0, None)),
        ('wire_count', 'scalar', None, None),
    )
    surface: SurfaceId
    wires: tuple[NodeId, ...] | None


class TopoMakeFaceInfo(Record):
    """Info for cgl_topo_make_face.

    Fields:
        surface: Graph-local surface ID. Must be valid (not CGL_SURFACE_ID_INVALID ).
        outer_wire: Outer wire node ID, or CGL_NODE_ID_INVALID.
        inner_wires: Optional span of inner wire NodeIds.
    """
    __slots__ = ('surface', 'outer_wire', 'inner_wires')
    _C_TYPE = 'cgl_topo_make_face_info_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_make_face_info_init'
    _HIDDEN = ('inner_wire_count',)
    _FIELDS = (
        ('surface', 'id', 'SurfaceId', None),
        ('outer_wire', 'id', 'NodeId', None),
        (
            'inner_wires',
            'array',
            'NodeId',
            ('id', 'cgl_node_id_t', ('inner_wire_count',), 1, 0, None),
        ),
        ('inner_wire_count', 'scalar', None, None),
    )
    surface: SurfaceId
    outer_wire: NodeId
    inner_wires: tuple[NodeId, ...] | None


class TopoMakeProductInfo(Record):
    """Info for cgl_topo_make_product.

    Fields:
        root: Topology root node, or CGL_NODE_ID_INVALID for an empty product.
        placement: Placement of the root, or identity.
    """
    __slots__ = ('root', 'placement')
    _C_TYPE = 'cgl_topo_make_product_info_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_make_product_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('root', 'id', 'NodeId', None),
        ('placement', 'record', 'Transform3', None),
    )
    root: NodeId
    placement: Transform3


class TopoMakeShellInfo(Record):
    """Info for cgl_topo_make_shell.

    Fields:
        faces: Ordered span of (face, orientation) pairs.
        is_closed: Ignored; query closure with cgl_topo_shell_is_closed.
    """
    __slots__ = ('faces', 'is_closed')
    _C_TYPE = 'cgl_topo_make_shell_info_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_make_shell_info_init'
    _HIDDEN = ('face_count',)
    _FIELDS = (
        (
            'faces',
            'array',
            'OrientedNode',
            ('record', 'cgl_oriented_node_t', ('face_count',), 1, 0, None),
        ),
        ('face_count', 'scalar', None, None),
        ('is_closed', 'bool', None, None),
    )
    faces: tuple[OrientedNode, ...] | None
    is_closed: bool


class TopoMakeSolidInfo(Record):
    """Info for cgl_topo_make_solid.

    Fields:
        shells: Ordered span of (shell, orientation) pairs.
    """
    __slots__ = ('shells',)
    _C_TYPE = 'cgl_topo_make_solid_info_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_make_solid_info_init'
    _HIDDEN = ('shell_count',)
    _FIELDS = (
        (
            'shells',
            'array',
            'OrientedNode',
            ('record', 'cgl_oriented_node_t', ('shell_count',), 1, 0, None),
        ),
        ('shell_count', 'scalar', None, None),
    )
    shells: tuple[OrientedNode, ...] | None


class TopoMakeVertexInfo(Record):
    """Info for cgl_topo_make_vertex.

    Fields:
        point: Point position in model units.
        tolerance: Vertex tolerance in model units; non-negative. Default 0.0.
    """
    __slots__ = ('point', 'tolerance')
    _C_TYPE = 'cgl_topo_make_vertex_info_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_make_vertex_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('point', 'record', 'Point3', None),
        ('tolerance', 'scalar', None, None),
    )
    point: Point3
    tolerance: float


class TopoMakeWireInfo(Record):
    """Info for cgl_topo_make_wire.

    Fields:
        edges: Ordered span of (edge, orientation) pairs.
    """
    __slots__ = ('edges',)
    _C_TYPE = 'cgl_topo_make_wire_info_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_make_wire_info_init'
    _HIDDEN = ('edge_count',)
    _FIELDS = (
        (
            'edges',
            'array',
            'OrientedNode',
            ('record', 'cgl_oriented_node_t', ('edge_count',), 1, 0, None),
        ),
        ('edge_count', 'scalar', None, None),
    )
    edges: tuple[OrientedNode, ...] | None


class TopoOffsetFeaturesOptions(Record):
    """Configuration for cgl_topo_make_offset_features_tds.

    Fields:
        root: Shape root to offset.
        selections: Feature topology selections.
        base_offset: Offset for unselected faces, in model units. Default 0.0.
        selection_offset: Offset for selected faces, in model units. Default 1.0.
        tolerance: Construction tolerance in model units. Default 1.0e-3.
        join: Edge join style. Default CGL_OFFSET_JOIN_ARC.
        intersection: Intersect generated parallels. Default false.
        self_intersection: Request self-intersection handling. Default false.
        remove_internal_edges: Remove internal result edges. Default false.
    """
    __slots__ = (
        'root',
        'selections',
        'base_offset',
        'selection_offset',
        'tolerance',
        'join',
        'intersection',
        'self_intersection',
        'remove_internal_edges',
    )
    _C_TYPE = 'cgl_topo_offset_features_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_offset_features_options_init'
    _HIDDEN = ('selection_count',)
    _FIELDS = (
        ('root', 'id', 'NodeId', None),
        (
            'selections',
            'array',
            'NodeId',
            ('id', 'cgl_node_id_t', ('selection_count',), 1, 0, None),
        ),
        ('selection_count', 'scalar', None, None),
        ('base_offset', 'scalar', None, None),
        ('selection_offset', 'scalar', None, None),
        ('tolerance', 'scalar', None, None),
        ('join', 'enum', 'OffsetJoinType', None),
        ('intersection', 'bool', None, None),
        ('self_intersection', 'bool', None, None),
        ('remove_internal_edges', 'bool', None, None),
    )
    root: NodeId
    selections: tuple[NodeId, ...] | None
    base_offset: float
    selection_offset: float
    tolerance: float
    join: OffsetJoinType
    intersection: bool
    self_intersection: bool
    remove_internal_edges: bool


class TopoPairDistanceRow(Record):
    """One result row of cgl_topo_pair_distances.

    Fields:
        status: Outcome of this request.
        has_distance: True when a closest pair was found.
        completion: Completion quality.
        has_solid_intersection: True when a common volume was proved.
        distance: Minimum distance in model units.
        first: Best support on the first side.
        second: Best support on the second side.
        solution_count: Pairs within the solution tolerance.
        processed_count: Pairs evaluated by the distance algorithm.
        rejected_count: Pairs rejected by bounding box.
        skipped_count: Pairs skipped (missing geometry etc.).
        unbounded_rejected_count: Skipped pairs with unbounded domain.
        kernel_failed_count: Failed distance-algorithm attempts.
        containment_indeterminate_count: Undecided solid containment checks.
        reserved: Padding; 0.
    """
    __slots__ = (
        'status',
        'has_distance',
        'completion',
        'has_solid_intersection',
        'distance',
        'first',
        'second',
        'solution_count',
        'processed_count',
        'rejected_count',
        'skipped_count',
        'unbounded_rejected_count',
        'kernel_failed_count',
        'containment_indeterminate_count',
        'slot_failed',
        'reserved',
    )
    _C_TYPE = 'cgl_topo_pair_distance_row_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('status', 'enum', 'Status', None),
        ('has_distance', 'bool', None, None),
        ('completion', 'enum', 'TopoDistanceCompletion', None),
        ('has_solid_intersection', 'bool', None, None),
        ('distance', 'scalar', None, None),
        ('first', 'record', 'TopoDistanceSupport', None),
        ('second', 'record', 'TopoDistanceSupport', None),
        ('solution_count', 'scalar', None, None),
        ('processed_count', 'scalar', None, None),
        ('rejected_count', 'scalar', None, None),
        ('skipped_count', 'scalar', None, None),
        ('unbounded_rejected_count', 'scalar', None, None),
        ('kernel_failed_count', 'scalar', None, None),
        ('containment_indeterminate_count', 'scalar', None, None),
        ('slot_failed', 'bool', None, None),
        ('reserved', 'scalar', None, None),
    )
    status: Status
    has_distance: bool
    completion: TopoDistanceCompletion
    has_solid_intersection: bool
    distance: float
    first: TopoDistanceSupport
    second: TopoDistanceSupport
    solution_count: int
    processed_count: int
    rejected_count: int
    skipped_count: int
    unbounded_rejected_count: int
    kernel_failed_count: int
    containment_indeterminate_count: int
    slot_failed: bool
    reserved: int


class TopoPointDistanceRow(Record):
    """One result row of cgl_topo_point_distances.

    Fields:
        status: Outcome of this point.
        has_distance: True when a closest support was found.
        completion: Completion quality.
        distance: Minimum distance in model units.
        support: Best support on the queried node.
        solution_count: Supports within the solution tolerance.
        processed_count: Supports evaluated by the distance algorithm.
        rejected_count: Supports rejected by bounding box.
        skipped_count: Supports skipped (missing geometry etc.).
        unbounded_rejected_count: Skipped supports with unbounded domain.
        kernel_failed_count: Failed distance-algorithm attempts.
    """
    __slots__ = (
        'status',
        'has_distance',
        'completion',
        'slot_failed',
        'distance',
        'support',
        'solution_count',
        'processed_count',
        'rejected_count',
        'skipped_count',
        'unbounded_rejected_count',
        'kernel_failed_count',
    )
    _C_TYPE = 'cgl_topo_point_distance_row_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('status', 'enum', 'Status', None),
        ('has_distance', 'bool', None, None),
        ('completion', 'enum', 'TopoDistanceCompletion', None),
        ('slot_failed', 'bool', None, None),
        ('distance', 'scalar', None, None),
        ('support', 'record', 'TopoDistanceSupport', None),
        ('solution_count', 'scalar', None, None),
        ('processed_count', 'scalar', None, None),
        ('rejected_count', 'scalar', None, None),
        ('skipped_count', 'scalar', None, None),
        ('unbounded_rejected_count', 'scalar', None, None),
        ('kernel_failed_count', 'scalar', None, None),
    )
    status: Status
    has_distance: bool
    completion: TopoDistanceCompletion
    slot_failed: bool
    distance: float
    support: TopoDistanceSupport
    solution_count: int
    processed_count: int
    rejected_count: int
    skipped_count: int
    unbounded_rejected_count: int
    kernel_failed_count: int


class TopoProjectOnFaceOptions(Record):
    """Configuration for cgl_topo_project_on_face_tds.

    Fields:
        source: Edge or wire to project.
        face: Target Face NodeId.
        tolerance_3d: 3D approximation tolerance. Default 1.0e-4.
        tolerance_2d: 2D approximation tolerance. Default 1.0e-8.
        max_degree: Maximum approximation degree. Default 14.
        max_segments: Maximum approximation segments. Default 16.
        max_distance: Max source-to-target distance in model units. Negative disables the limit. Default -1.0.
        limit_to_face: Trim projections to face boundaries. Default true.
        compute_3d: Build 3D projected curves. Default true.
    """
    __slots__ = (
        'source',
        'face',
        'tolerance_3d',
        'tolerance_2d',
        'max_degree',
        'max_segments',
        'max_distance',
        'limit_to_face',
        'compute_3d',
    )
    _C_TYPE = 'cgl_topo_project_on_face_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_project_on_face_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('source', 'id', 'NodeId', None),
        ('face', 'id', 'NodeId', None),
        ('tolerance_3d', 'scalar', None, None),
        ('tolerance_2d', 'scalar', None, None),
        ('max_degree', 'scalar', None, None),
        ('max_segments', 'scalar', None, None),
        ('max_distance', 'scalar', None, None),
        ('limit_to_face', 'bool', None, None),
        ('compute_3d', 'bool', None, None),
    )
    source: NodeId
    face: NodeId
    tolerance_3d: float
    tolerance_2d: float
    max_degree: int
    max_segments: int
    max_distance: float
    limit_to_face: bool
    compute_3d: bool


class TopoRefView(Record):
    """Copied data of one reference, read by cgl_topo_ref_view.

    Fields:
        ref: The queried reference.
        parent: Owning parent node, or invalid when removed.
        child: Referenced child definition, or invalid when removed.
        kind: Reference kind.
        orientation: Orientation carried by the reference.
        has_location: True if this kind carries a local placement.
        location: Local placement; identity when has_location is 0.
        is_visible: Authored visibility of this reference; 0 when removed.
        is_removed: True if the reference was removed from its parent.
    """
    __slots__ = (
        'ref',
        'parent',
        'child',
        'kind',
        'orientation',
        'has_location',
        'location',
        'is_visible',
        'is_removed',
    )
    _C_TYPE = 'cgl_topo_ref_view_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_ref_view_init'
    _HIDDEN = ()
    _FIELDS = (
        ('ref', 'id', 'RefId', None),
        ('parent', 'id', 'NodeId', None),
        ('child', 'id', 'NodeId', None),
        ('kind', 'enum', 'RefKind', None),
        ('orientation', 'enum', 'Orientation', None),
        ('has_location', 'bool', None, None),
        ('location', 'record', 'Transform3', None),
        ('is_visible', 'bool', None, None),
        ('is_removed', 'bool', None, None),
    )
    ref: RefId
    parent: NodeId
    child: NodeId
    kind: RefKind
    orientation: Orientation
    has_location: bool
    location: Transform3
    is_visible: bool
    is_removed: bool


class TopoRelated(Record):
    """One immediate semantic neighbour returned by relation traversal.

    Fields:
        node: Related direct node ID.
        relation: Semantic relation to the source node.
    """
    __slots__ = ('node', 'relation')
    _C_TYPE = 'cgl_topo_related_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('node', 'id', 'NodeId', None),
        ('relation', 'enum', 'RelationKind', None),
    )
    node: NodeId
    relation: RelationKind


class TopoSewOptions(Record):
    """Configuration for cgl_topo_sew.

    Fields:
        tolerance: Edge-matching tolerance in model units. Default 1e-6.
        min_tolerance: Lower bound for the merge tolerance in model units; 0 = auto.
        max_tolerance: Upper bound for the merge tolerance in model units; 0 = none.
        cutting: True to cut edges at T-vertex intersections. Default true.
        non_manifold_mode: True to allow >2 faces per edge. Default false.
        max_threads: Worker threads; 0 = library default thread count, 1 = serial. Default 1.
        face_analysis: True to run face analysis preprocessing. Default true.
        floating_edges_mode: True to include edges with 0 adjacent faces. Default false.
        local_tolerances_mode: 1 = pair tolerance is tolerance plus both edge tolerances; 0 = tolerance only. Default false.
    """
    __slots__ = (
        'tolerance',
        'min_tolerance',
        'max_tolerance',
        'cutting',
        'non_manifold_mode',
        'max_threads',
        'face_analysis',
        'floating_edges_mode',
        'local_tolerances_mode',
    )
    _C_TYPE = 'cgl_topo_sew_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_sew_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('tolerance', 'scalar', None, None),
        ('min_tolerance', 'scalar', None, None),
        ('max_tolerance', 'scalar', None, None),
        ('cutting', 'bool', None, None),
        ('non_manifold_mode', 'bool', None, None),
        ('max_threads', 'scalar', None, None),
        ('face_analysis', 'bool', None, None),
        ('floating_edges_mode', 'bool', None, None),
        ('local_tolerances_mode', 'bool', None, None),
    )
    tolerance: float
    min_tolerance: float
    max_tolerance: float
    cutting: bool
    non_manifold_mode: bool
    max_threads: int
    face_analysis: bool
    floating_edges_mode: bool
    local_tolerances_mode: bool


class TopoSewResult(Record):
    """Diagnostic result from cgl_topo_sew.

    Fields:
        is_done: Only when sewing had no failures or estimates.
        free_edge_count_before: Free edges detected before sewing.
        free_edge_count_after: Free edges remaining after sewing.
        sewn_edge_count: Edge pairs successfully sewn.
        multiple_edge_count: Edges shared by >2 faces.
        degenerated_edge_count: Degenerate edges detected or created.
        deleted_face_count: Small faces removed by face analysis.
        rejected_by_tolerance_count: Pairs rejected for exceeding max_tolerance.
        same_parameter_failure_count: Edges whose 3D and 2D curve parameterizations could not be made consistent.
        measurement_failure_count: Measurements that failed or were only estimated.
        edit_failure_count: Graph edits rejected during sewing.
    """
    __slots__ = (
        'is_done',
        'free_edge_count_before',
        'free_edge_count_after',
        'sewn_edge_count',
        'multiple_edge_count',
        'degenerated_edge_count',
        'deleted_face_count',
        'rejected_by_tolerance_count',
        'same_parameter_failure_count',
        'measurement_failure_count',
        'edit_failure_count',
    )
    _C_TYPE = 'cgl_topo_sew_result_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_sew_result_init'
    _HIDDEN = ()
    _FIELDS = (
        ('is_done', 'bool', None, None),
        ('free_edge_count_before', 'scalar', None, None),
        ('free_edge_count_after', 'scalar', None, None),
        ('sewn_edge_count', 'scalar', None, None),
        ('multiple_edge_count', 'scalar', None, None),
        ('degenerated_edge_count', 'scalar', None, None),
        ('deleted_face_count', 'scalar', None, None),
        ('rejected_by_tolerance_count', 'scalar', None, None),
        ('same_parameter_failure_count', 'scalar', None, None),
        ('measurement_failure_count', 'scalar', None, None),
        ('edit_failure_count', 'scalar', None, None),
    )
    is_done: bool
    free_edge_count_before: int
    free_edge_count_after: int
    sewn_edge_count: int
    multiple_edge_count: int
    degenerated_edge_count: int
    deleted_face_count: int
    rejected_by_tolerance_count: int
    same_parameter_failure_count: int
    measurement_failure_count: int
    edit_failure_count: int


class TopoStep(Record):
    """One direct topology transition returned by child or parent traversal.

    Fields:
        node: Active node at the other end of the link.
        ref: Exact parent-owned ref, or invalid.
        local_transform: Child placement contributed by this link.
        orientation: Child orientation contributed by this link.
        link_kind: Reference-backed or structural link.
    """
    __slots__ = ('node', 'ref', 'local_transform', 'orientation', 'link_kind')
    _C_TYPE = 'cgl_topo_step_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('node', 'id', 'NodeId', None),
        ('ref', 'id', 'RefId', None),
        ('local_transform', 'record', 'Transform3', None),
        ('orientation', 'enum', 'Orientation', None),
        ('link_kind', 'enum', 'TopoLinkKind', None),
    )
    node: NodeId
    ref: RefId
    local_transform: Transform3
    orientation: Orientation
    link_kind: TopoLinkKind


class TopoVisit(Record):
    """One occurrence-sensitive topology visit, a fixed row of cgl_topo_explorer_next_n.

    Fields:
        node: Current active node.
        predecessor: Adjacent node nearer the exploration root.
        ref: Exact incoming ref, or invalid.
        depth: Number of traversed links from the root.
        link_kind: Incoming link representation.
        orientation: Explicit accumulated orientation.
        reserved: Padding; 0.
        transform: Explicit accumulated transform.
    """
    __slots__ = (
        'node',
        'predecessor',
        'ref',
        'depth',
        'link_kind',
        'orientation',
        'reserved',
        'transform',
    )
    _C_TYPE = 'cgl_topo_visit_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('node', 'id', 'NodeId', None),
        ('predecessor', 'id', 'NodeId', None),
        ('ref', 'id', 'RefId', None),
        ('depth', 'scalar', None, None),
        ('link_kind', 'enum', 'TopoLinkKind', None),
        ('orientation', 'enum', 'Orientation', None),
        ('reserved', 'scalar', None, None),
        ('transform', 'record', 'Transform3', None),
    )
    node: NodeId
    predecessor: NodeId
    ref: RefId
    depth: int
    link_kind: TopoLinkKind
    orientation: Orientation
    reserved: int
    transform: Transform3


class TopoWireChamfer2dOptions(Record):
    """Options for cgl_topo_wire_chamfer_2d_tds.

    Fields:
        wire: Source planar Wire node ID.
        vertices: Optional Vertex node IDs.
        distance1: Distance from corner along the first adjacent edge, in model units. Default 1.0.
        distance2: Distance from corner along the second adjacent edge, in model units. Default 1.0.
    """
    __slots__ = ('wire', 'vertices', 'distance1', 'distance2')
    _C_TYPE = 'cgl_topo_wire_chamfer_2d_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_wire_chamfer_2d_options_init'
    _HIDDEN = ('vertex_count',)
    _FIELDS = (
        ('wire', 'id', 'NodeId', None),
        ('vertices', 'array', 'NodeId', ('id', 'cgl_node_id_t', ('vertex_count',), 1, 0, None)),
        ('vertex_count', 'scalar', None, None),
        ('distance1', 'scalar', None, None),
        ('distance2', 'scalar', None, None),
    )
    wire: NodeId
    vertices: tuple[NodeId, ...] | None
    distance1: float
    distance2: float


class TopoWireOffset2dOptions(Record):
    """Options for cgl_topo_wire_offset_2d_tds.

    Fields:
        wire: Source Wire node ID.
        distance: Signed planar offset distance in model units; non-zero. Default 1.0.
        join: Corner join style. Default CGL_TOPO_WIRE_OFFSET_2D_JOIN_ARC.
        open_result: Request an open offset result. Default false.
        approximate: Approximate input contours by arcs/segments. Default false.
    """
    __slots__ = ('wire', 'distance', 'join', 'open_result', 'approximate')
    _C_TYPE = 'cgl_topo_wire_offset_2d_options_t'
    _MODULE = 'topo'
    _INIT = 'cgl_topo_wire_offset_2d_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('wire', 'id', 'NodeId', None),
        ('distance', 'scalar', None, None),
        ('join', 'enum', 'TopoWireOffset2dJoin', None),
        ('open_result', 'bool', None, None),
        ('approximate', 'bool', None, None),
    )
    wire: NodeId
    distance: float
    join: TopoWireOffset2dJoin
    open_result: bool
    approximate: bool


class Transform2(Record):
    """2-by-3 similarity transform, row-major, double precision.

    Fields:
        m: Row-major 2-by-3 coefficients.
    """
    __slots__ = ('m',)
    _C_TYPE = 'cgl_transform2_t'
    _MODULE = ''
    _INIT = None
    _DEFAULTS = {'m': [1.0, 0.0, 0.0, 0.0, 1.0, 0.0]}
    _HIDDEN = ()
    _FIELDS = (
        ('m', 'fixed', None, ('scalar', 'double', 6)),
    )
    m: tuple[float, ...]


class Transform3(Record):
    """3-by-4 similarity transform, row-major, double precision.

    Fields:
        m: Row-major 3x4 coefficients.
    """
    __slots__ = ('m',)
    _C_TYPE = 'cgl_transform3_t'
    _MODULE = ''
    _INIT = None
    _DEFAULTS = {'m': [1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0]}
    _HIDDEN = ()
    _FIELDS = (
        ('m', 'fixed', None, ('scalar', 'double', 12)),
    )
    m: tuple[float, ...]


class Vector2(Record):
    """2D free vector.

    Fields:
        x: X component.
        y: Y component.
    """
    __slots__ = ('x', 'y')
    _C_TYPE = 'cgl_vector2_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('x', 'scalar', None, None),
        ('y', 'scalar', None, None),
    )
    x: float
    y: float


class Vector3(Record):
    """3D free vector.

    Fields:
        x: X component.
        y: Y component.
        z: Z component.
    """
    __slots__ = ('x', 'y', 'z')
    _C_TYPE = 'cgl_vector3_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('x', 'scalar', None, None),
        ('y', 'scalar', None, None),
        ('z', 'scalar', None, None),
    )
    x: float
    y: float
    z: float


class VertexView(Record):
    """Copied values for a vertex's scalar state.

    Fields:
        point: 3D point in definition frame.
        tolerance: Vertex tolerance.
    """
    __slots__ = ('point', 'tolerance')
    _C_TYPE = 'cgl_vertex_view_t'
    _MODULE = 'topo'
    _INIT = 'cgl_vertex_view_init'
    _HIDDEN = ()
    _FIELDS = (
        ('point', 'record', 'Point3', None),
        ('tolerance', 'scalar', None, None),
    )
    point: Point3
    tolerance: float


class VizCamera(Record):
    """Camera placement for a viz view.

    Fields:
        eye: Camera eye point.
        center: Camera target point.
        up: Camera up vector.
    """
    __slots__ = ('eye', 'center', 'up')
    _C_TYPE = 'cgl_viz_camera_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('eye', 'record', 'Point3', None),
        ('center', 'record', 'Point3', None),
        ('up', 'record', 'Vector3', None),
    )
    eye: Point3
    center: Point3
    up: Vector3


class VizClipPlane(Record):
    """Section clip plane configuration for a viz view.

    Fields:
        enabled: Activates clipping; default true.
        origin: Point on the clip plane.
        normal: Normal toward the kept side; non-zero when enabled.
        capping: Fills cut solid interiors.
        hatch_enabled: Draws diagonal hatch on caps.
        cap_color: Capping fill color.
    """
    __slots__ = ('enabled', 'origin', 'normal', 'capping', 'hatch_enabled', 'cap_color')
    _C_TYPE = 'cgl_viz_clip_plane_t'
    _MODULE = 'viz'
    _INIT = 'cgl_viz_clip_plane_init'
    _HIDDEN = ()
    _FIELDS = (
        ('enabled', 'bool', None, None),
        ('origin', 'record', 'Point3', None),
        ('normal', 'record', 'Vector3', None),
        ('capping', 'bool', None, None),
        ('hatch_enabled', 'bool', None, None),
        ('cap_color', 'record', 'ColorRgba', None),
    )
    enabled: bool
    origin: Point3
    normal: Vector3
    capping: bool
    hatch_enabled: bool
    cap_color: ColorRgba


class VizDriverOptions(Record):
    """Versioned options for cgl_viz_driver_create().

    Fields:
        enable_vbo: Enable vertex buffers before view creation.
        enable_vsync: Request vertical sync. Browsers control frame timing.
    """
    __slots__ = ('enable_vbo', 'enable_vsync')
    _C_TYPE = 'cgl_viz_driver_options_t'
    _MODULE = 'viz'
    _INIT = 'cgl_viz_driver_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('enable_vbo', 'bool', None, None),
        ('enable_vsync', 'bool', None, None),
    )
    enable_vbo: bool
    enable_vsync: bool


class VizPickResult(Record):
    """Graph identity returned by cgl_viz_view_pick().

    Fields:
        node: Graph-local picked node ID.
        ref: Picked reference, or invalid when none.
        selection_mode: Selection category of the picked node.
        usage_transform: Accumulated usage transform.
    """
    __slots__ = ('node', 'ref', 'selection_mode', 'usage_transform')
    _C_TYPE = 'cgl_viz_pick_result_t'
    _MODULE = 'viz'
    _INIT = 'cgl_viz_pick_result_init'
    _HIDDEN = ()
    _FIELDS = (
        ('node', 'id', 'NodeId', None),
        ('ref', 'id', 'RefId', None),
        ('selection_mode', 'enum', 'VizSelectionMode', None),
        ('usage_transform', 'record', 'Transform3', None),
    )
    node: NodeId
    ref: RefId
    selection_mode: VizSelectionMode
    usage_transform: Transform3


class VizPmiLinearLayout(Record):
    """Copied geometric result; values have meaning only when their has_* flag is set.

    Fields:
        state: Resolution or solver result.
        binding: Offending binding, or zero when no binding applies.
        has_contact: Both contact points are available.
        first_contact: First bounded contact.
        second_contact: Second bounded contact.
        has_plane: Annotation plane is available.
        plane: Derived annotation plane.
        has_text_point: Text point is available.
        text_point: Derived text point.
    """
    __slots__ = (
        'state',
        'binding',
        'has_contact',
        'first_contact',
        'second_contact',
        'has_plane',
        'plane',
        'has_text_point',
        'text_point',
    )
    _C_TYPE = 'cgl_viz_pmi_linear_layout_t'
    _MODULE = 'viz'
    _INIT = 'cgl_viz_pmi_linear_layout_init'
    _HIDDEN = ()
    _FIELDS = (
        ('state', 'enum', 'VizPmiLayoutState', None),
        ('binding', 'scalar', None, None),
        ('has_contact', 'bool', None, None),
        ('first_contact', 'record', 'Point3', None),
        ('second_contact', 'record', 'Point3', None),
        ('has_plane', 'bool', None, None),
        ('plane', 'record', 'Axis2Placement', None),
        ('has_text_point', 'bool', None, None),
        ('text_point', 'record', 'Point3', None),
    )
    state: VizPmiLayoutState
    binding: int
    has_contact: bool
    first_contact: Point3
    second_contact: Point3
    has_plane: bool
    plane: Axis2Placement
    has_text_point: bool
    text_point: Point3


class VizPmiOptions(Record):
    """Presentation and compilation options for PMI annotations.

    Fields:
        visible_kinds: Bitmask of cgl_viz_pmi_kind_mask_t.
        source_policy: Semantic vs stored graphics policy.
        text_height: Positive model-space text height.
        presentation_deflection: Positive stored-curve deflection in model units.
        semantic_color: Semantic PMI line and text color.
        stored_color: Stored graphical PMI color.
        on_top: Renders PMI on top.
    """
    __slots__ = (
        'visible_kinds',
        'source_policy',
        'text_height',
        'presentation_deflection',
        'semantic_color',
        'stored_color',
        'on_top',
    )
    _C_TYPE = 'cgl_viz_pmi_options_t'
    _MODULE = 'viz'
    _INIT = 'cgl_viz_pmi_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('visible_kinds', 'scalar', None, None),
        ('source_policy', 'enum', 'VizPmiSourcePolicy', None),
        ('text_height', 'scalar', None, None),
        ('presentation_deflection', 'scalar', None, None),
        ('semantic_color', 'record', 'ColorRgba', None),
        ('stored_color', 'record', 'ColorRgba', None),
        ('on_top', 'bool', None, None),
    )
    visible_kinds: int
    source_policy: VizPmiSourcePolicy
    text_height: float
    presentation_deflection: float
    semantic_color: ColorRgba
    stored_color: ColorRgba
    on_top: bool


class VizRenderSettings(Record):
    """Render and highlight style settings for a viz view.

    Fields:
        msaa_samples: Requested MSAA samples (0, 2, 4, or 8).
        show_transparency: Enables OIT transparency blending.
        hover_color: Dynamic hover highlight color.
        hover_opacity: Hover highlight opacity in [0, 1].
        hover_on_top: Renders hover highlight on top.
        selection_color: Persistent selection highlight color.
        selection_opacity: Selection highlight opacity in [0, 1].
        selection_on_top: Renders selection highlight on top.
        default_color: Color of shaded faces without their own.
        edge_color: B-Rep boundary edge color.
    """
    __slots__ = (
        'msaa_samples',
        'show_transparency',
        'hover_color',
        'hover_opacity',
        'hover_on_top',
        'selection_color',
        'selection_opacity',
        'selection_on_top',
        'default_color',
        'edge_color',
    )
    _C_TYPE = 'cgl_viz_render_settings_t'
    _MODULE = 'viz'
    _INIT = 'cgl_viz_render_settings_init'
    _HIDDEN = ()
    _FIELDS = (
        ('msaa_samples', 'scalar', None, None),
        ('show_transparency', 'bool', None, None),
        ('hover_color', 'record', 'ColorRgba', None),
        ('hover_opacity', 'scalar', None, None),
        ('hover_on_top', 'bool', None, None),
        ('selection_color', 'record', 'ColorRgba', None),
        ('selection_opacity', 'scalar', None, None),
        ('selection_on_top', 'bool', None, None),
        ('default_color', 'record', 'ColorRgba', None),
        ('edge_color', 'record', 'ColorRgba', None),
    )
    msaa_samples: int
    show_transparency: bool
    hover_color: ColorRgba
    hover_opacity: float
    hover_on_top: bool
    selection_color: ColorRgba
    selection_opacity: float
    selection_on_top: bool
    default_color: ColorRgba
    edge_color: ColorRgba


class VizSceneInfo(Record):
    """Summary of a scene produced by cgl_viz_scene_build().

    Fields:
        generation: Generation stamped into the scene bytes.
        face_definition_count: Distinct face meshes.
        face_use_count: Placed face uses.
        edge_definition_count: Distinct edge polylines.
        edge_use_count: Placed edge uses.
        vertex_definition_count: Distinct vertices.
        vertex_use_count: Placed vertex uses.
        triangle_count: Triangles over all placed face uses.
        pmi_byte_count: Bytes of the appended PMI packet.
        bounds_min: Minimum corner of the placed geometry.
        bounds_max: Maximum corner of the placed geometry.
        render_origin: Center of the bounds; the renderer frame origin.
    """
    __slots__ = (
        'generation',
        'face_definition_count',
        'face_use_count',
        'edge_definition_count',
        'edge_use_count',
        'vertex_definition_count',
        'vertex_use_count',
        'triangle_count',
        'pmi_byte_count',
        'bounds_min',
        'bounds_max',
        'render_origin',
    )
    _C_TYPE = 'cgl_viz_scene_info_t'
    _MODULE = 'viz'
    _INIT = 'cgl_viz_scene_info_init'
    _HIDDEN = ()
    _FIELDS = (
        ('generation', 'scalar', None, None),
        ('face_definition_count', 'scalar', None, None),
        ('face_use_count', 'scalar', None, None),
        ('edge_definition_count', 'scalar', None, None),
        ('edge_use_count', 'scalar', None, None),
        ('vertex_definition_count', 'scalar', None, None),
        ('vertex_use_count', 'scalar', None, None),
        ('triangle_count', 'scalar', None, None),
        ('pmi_byte_count', 'scalar', None, None),
        ('bounds_min', 'record', 'Point3', None),
        ('bounds_max', 'record', 'Point3', None),
        ('render_origin', 'record', 'Point3', None),
    )
    generation: int
    face_definition_count: int
    face_use_count: int
    edge_definition_count: int
    edge_use_count: int
    vertex_definition_count: int
    vertex_use_count: int
    triangle_count: int
    pmi_byte_count: int
    bounds_min: Point3
    bounds_max: Point3
    render_origin: Point3


class VizSceneOptions(Record):
    """Content and encoding options for cgl_viz_scene_build().

    Fields:
        generation: Scene generation stamped into the scene bytes.
        include_edges: Include B-Rep edge polylines.
        include_vertices: Include vertex points.
        include_pmi: Append a PMI packet.
        edge_deflection: Positive edge polyline deflection in model units.
    """
    __slots__ = (
        'generation',
        'include_edges',
        'include_vertices',
        'include_pmi',
        'edge_deflection',
    )
    _C_TYPE = 'cgl_viz_scene_options_t'
    _MODULE = 'viz'
    _INIT = 'cgl_viz_scene_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('generation', 'scalar', None, None),
        ('include_edges', 'bool', None, None),
        ('include_vertices', 'bool', None, None),
        ('include_pmi', 'bool', None, None),
        ('edge_deflection', 'scalar', None, None),
    )
    generation: int
    include_edges: bool
    include_vertices: bool
    include_pmi: bool
    edge_deflection: float


class VizSelectedItem(Record):
    """One selected graph node returned by cgl_viz_view_get_selection().

    Fields:
        node: Graph-local selected node ID.
        ref: Selected reference, or invalid when none.
        selection_mode: Selection category of the node.
        usage_transform: Accumulated usage transform.
    """
    __slots__ = ('node', 'ref', 'selection_mode', 'usage_transform')
    _C_TYPE = 'cgl_viz_selected_item_t'
    _MODULE = ''
    _INIT = None
    _HIDDEN = ()
    _FIELDS = (
        ('node', 'id', 'NodeId', None),
        ('ref', 'id', 'RefId', None),
        ('selection_mode', 'enum', 'VizSelectionMode', None),
        ('usage_transform', 'record', 'Transform3', None),
    )
    node: NodeId
    ref: RefId
    selection_mode: VizSelectionMode
    usage_transform: Transform3


class VizViewOptions(Record):
    """Versioned options for cgl_viz_view_create().

    Fields:
        width: View width in pixels. Must be positive.
        height: View height in pixels. Must be positive.
        offscreen: Renders without a visible window; with a native_handle it also uses that window.
    """
    __slots__ = ('width', 'height', 'offscreen')
    _C_TYPE = 'cgl_viz_view_options_t'
    _MODULE = 'viz'
    _INIT = 'cgl_viz_view_options_init'
    _HIDDEN = ()
    _FIELDS = (
        ('width', 'scalar', None, None),
        ('height', 'scalar', None, None),
        ('offscreen', 'bool', None, None),
    )
    width: int
    height: int
    offscreen: bool


class WireView(Record):
    """Copied values for a wire's scalar state.

    Fields:
        is_closed: True if the wire is topologically closed.
        edge_use_count: Number of directed edge references in the wire.
        distinct_edge_count: Number of distinct underlying edges.
    """
    __slots__ = ('is_closed', 'edge_use_count', 'distinct_edge_count')
    _C_TYPE = 'cgl_wire_view_t'
    _MODULE = 'topo'
    _INIT = 'cgl_wire_view_init'
    _HIDDEN = ()
    _FIELDS = (
        ('is_closed', 'bool', None, None),
        ('edge_use_count', 'scalar', None, None),
        ('distinct_edge_count', 'scalar', None, None),
    )
    is_closed: bool
    edge_use_count: int
    distinct_edge_count: int


class Curve2dId(NamedTuple):
    """Graph-local identity of a standalone 2D curve."""
    index: int
    _C_TYPE = 'cgl_curve2d_id_t'

    @property
    def is_valid(self) -> bool:
        """False for the invalid sentinel."""
        return not (self.index == 0xffffffff)

    @classmethod
    def invalid(cls) -> Curve2dId:
        """Return the invalid sentinel for this identity type."""
        return cls._INVALID

    def _fill(self, native, keep) -> None:
        native.index = int(self.index)

    @classmethod
    def _from_c(cls, native):
        return cls(
            native.index,
        )


class CurveId(NamedTuple):
    """Graph-local identity of a standalone 3D curve."""
    index: int
    _C_TYPE = 'cgl_curve_id_t'

    @property
    def is_valid(self) -> bool:
        """False for the invalid sentinel."""
        return not (self.index == 0xffffffff)

    @classmethod
    def invalid(cls) -> CurveId:
        """Return the invalid sentinel for this identity type."""
        return cls._INVALID

    def _fill(self, native, keep) -> None:
        native.index = int(self.index)

    @classmethod
    def _from_c(cls, native):
        return cls(
            native.index,
        )


class NodeId(NamedTuple):
    """Direct graph-local topology node identity."""
    kind: NodeKind
    index: int
    _C_TYPE = 'cgl_node_id_t'

    @property
    def is_valid(self) -> bool:
        """False for the invalid sentinel."""
        return not (self.kind == -1 or self.index == 0xffffffff)

    @classmethod
    def invalid(cls) -> NodeId:
        """Return the invalid sentinel for this identity type."""
        return cls._INVALID

    def _fill(self, native, keep) -> None:
        native.kind = int(self.kind)
        native.index = int(self.index)

    @classmethod
    def _from_c(cls, native):
        return cls(
            enum_value(NodeKind, native.kind),
            native.index,
        )


class PmiId(NamedTuple):
    """Graph-local PMI definition value. Its index is the native store's item counter. This compact
    ID has no version fields because it contains only nominal kind and graph-local index values,
    like node and reference IDs.
    """
    kind: PmiKind
    index: int
    _C_TYPE = 'cgl_pmi_id_t'

    @property
    def is_valid(self) -> bool:
        """False for the invalid sentinel."""
        return not (self.kind == 0)

    @classmethod
    def invalid(cls) -> PmiId:
        """Return the invalid sentinel for this identity type."""
        return cls._INVALID

    def _fill(self, native, keep) -> None:
        native.kind = int(self.kind)
        native.index = int(self.index)

    @classmethod
    def _from_c(cls, native):
        return cls(
            enum_value(PmiKind, native.kind),
            native.index,
        )


class RefId(NamedTuple):
    """Direct graph-local topology reference identity."""
    kind: RefKind
    index: int
    _C_TYPE = 'cgl_ref_id_t'

    @property
    def is_valid(self) -> bool:
        """False for the invalid sentinel."""
        return not (self.kind == -1 or self.index == 0xffffffff)

    @classmethod
    def invalid(cls) -> RefId:
        """Return the invalid sentinel for this identity type."""
        return cls._INVALID

    def _fill(self, native, keep) -> None:
        native.kind = int(self.kind)
        native.index = int(self.index)

    @classmethod
    def _from_c(cls, native):
        return cls(
            enum_value(RefKind, native.kind),
            native.index,
        )


class SurfaceId(NamedTuple):
    """Graph-local identity of a standalone surface."""
    index: int
    _C_TYPE = 'cgl_surface_id_t'

    @property
    def is_valid(self) -> bool:
        """False for the invalid sentinel."""
        return not (self.index == 0xffffffff)

    @classmethod
    def invalid(cls) -> SurfaceId:
        """Return the invalid sentinel for this identity type."""
        return cls._INVALID

    def _fill(self, native, keep) -> None:
        native.index = int(self.index)

    @classmethod
    def _from_c(cls, native):
        return cls(
            native.index,
        )


CURVE2D_ID_INVALID = Curve2dId(0xffffffff)
CURVE_ID_INVALID = CurveId(0xffffffff)
NODE_ID_INVALID = NodeId(enum_value(NodeKind, -1), 0xffffffff)
PMI_ID_INVALID = PmiId(enum_value(PmiKind, 0), 0x0)
REF_ID_INVALID = RefId(enum_value(RefKind, -1), 0xffffffff)
SURFACE_ID_INVALID = SurfaceId(0xffffffff)
Curve2dId._INVALID = CURVE2D_ID_INVALID
CurveId._INVALID = CURVE_ID_INVALID
NodeId._INVALID = NODE_ID_INVALID
PmiId._INVALID = PMI_ID_INVALID
RefId._INVALID = REF_ID_INVALID
SurfaceId._INVALID = SURFACE_ID_INVALID


class GenericError(Error):
    """Generic failure; inspect cgl_error_last."""


class InvalidArgumentError(Error):
    """CGL_INVALID_ARGUMENT"""


class InvalidHandleError(Error):
    """CGL_INVALID_HANDLE"""


class NotFoundError(Error):
    """A requested entity is absent or inactive."""


class OutOfMemoryError(Error):
    """Allocation failed."""


class OutOfRangeError(Error):
    """A numeric value lies outside its valid range."""


class NotDoneError(Error):
    """An operation did not complete, or a later module was not attempted after an earlier failure."""


class GeometryInvalidError(Error):
    """Geometry input was invalid."""


class TopologyInvalidError(Error):
    """Topology input was invalid."""


class IoError(Error):
    """An I/O operation failed."""


class FormatError(Error):
    """Input data had an invalid format."""


class UnsupportedError(Error):
    """The requested capability is unsupported."""


class CancelledError(Error):
    """A cooperative operation was cancelled."""


class BufferTooSmallError(Error):
    """CGL_BUFFER_TOO_SMALL"""


class VersionMismatchError(Error):
    """An ABI or struct version did not match."""


class InternalError(Error):
    """An exception was caught at the C boundary."""


class WrongKindError(Error):
    """An ID or definition had the wrong kind."""


class AlreadyExistsError(Error):
    """Another provider already owns the module ID."""


_errors.install(Status, {
    1: GenericError,
    2: InvalidArgumentError,
    3: InvalidHandleError,
    4: NotFoundError,
    5: OutOfMemoryError,
    6: OutOfRangeError,
    7: NotDoneError,
    8: GeometryInvalidError,
    9: TopologyInvalidError,
    10: IoError,
    11: FormatError,
    12: UnsupportedError,
    13: CancelledError,
    14: BufferTooSmallError,
    15: VersionMismatchError,
    16: InternalError,
    17: WrongKindError,
    18: AlreadyExistsError,
})


class Curve2dAsTrimmedResult(NamedTuple):
    """Values returned together by one call."""
    u_first: float
    u_last: float


class Curve2dBezierDataResult(NamedTuple):
    """Values returned together by one call."""
    poles: Sequence[T.Point2]
    weights: array.array


class Curve2dBsplineDataResult(NamedTuple):
    """Values returned together by one call."""
    poles: Sequence[T.Point2]
    weights: array.array
    knots: array.array
    multiplicities: array.array


class Curve2dParameterRangeResult(NamedTuple):
    """Values returned together by one call."""
    u_min: float
    u_max: float


class Curve2dProjectPointResult(NamedTuple):
    """Values returned together by one call."""
    param: float
    distance: float


class CurveAsOffsetResult(NamedTuple):
    """Values returned together by one call."""
    offset: float
    offset_dir: T.Vector3


class CurveAsTrimmedResult(NamedTuple):
    """Values returned together by one call."""
    u_first: float
    u_last: float


class CurveBezierDataResult(NamedTuple):
    """Values returned together by one call."""
    poles: Sequence[T.Point3]
    weights: array.array


class CurveBsplineDataResult(NamedTuple):
    """Values returned together by one call."""
    poles: Sequence[T.Point3]
    weights: array.array
    knots: array.array
    multiplicities: array.array


class CurveEvalD0ManyResult(NamedTuple):
    """Values returned together by one call."""
    points: Sequence[T.Point3]
    statuses: Sequence[T.Status]


class CurveParameterRangeResult(NamedTuple):
    """Values returned together by one call."""
    u_min: float
    u_max: float


class CurveProjectPointResult(NamedTuple):
    """Values returned together by one call."""
    param: float
    distance: float


class GraphBboxManyResult(NamedTuple):
    """Values returned together by one call."""
    boxes: Sequence[T.GraphBbox]
    statuses: Sequence[T.Status]


class GraphBboxManyTdsResult(NamedTuple):
    """Values returned together by one call."""
    boxes: Sequence[T.GraphBbox]
    statuses: Sequence[T.Status]


class GraphColorEntriesResult(NamedTuple):
    """Values returned together by one call."""
    nodes: Sequence[T.NodeId]
    colors: Sequence[T.ColorRgba]


class GraphMassPropertiesManyResult(NamedTuple):
    """Values returned together by one call."""
    properties: Sequence[T.GraphMassProperties]
    statuses: Sequence[T.Status]


class GraphMassPropertiesManyTdsResult(NamedTuple):
    """Values returned together by one call."""
    properties: Sequence[T.GraphMassProperties]
    statuses: Sequence[T.Status]


class GraphMaterialGetResult(NamedTuple):
    """Values returned together by one call."""
    info: T.MaterialInfo
    name: str | None


class GraphRevisionColorOwnersResult(NamedTuple):
    """Values returned together by one call."""
    topology: Sequence[T.GraphItemUid]
    supplements: Sequence[T.SupplementalKey]


class GraphUnitsGetResult(NamedTuple):
    """Values returned together by one call."""
    state: T.UnitState
    length_unit_to_meter: float


class HealApplyTdsResult(NamedTuple):
    """Values returned together by one call."""
    result: T.HealResult
    root: T.NodeId


class HealCheckTdsResult(NamedTuple):
    """Values returned together by one call."""
    result: T.HealCheckResult
    issues: Sequence[T.HealIssue]


class IoBrepReadTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId
    report: T.DeReport


class IoGltfReadTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId
    report: T.DeReport


class IoIgesReadTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId
    report: T.DeReport


class IoObjReadTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId
    report: T.DeReport


class IoOdeReadMemoryResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId
    kind: T.IoOdeKind


class IoOdeReadPatchResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId


class IoOdeReadResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId
    kind: T.IoOdeKind


class IoStepReadMemoryResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId
    result: T.IoStepImportResult


class IoStepReadMemoryTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId
    report: T.DeReport


class IoStepReadResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId
    result: T.IoStepImportResult


class IoStepReadTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId
    report: T.DeReport


class IoStepWriteMemoryTdsResult(NamedTuple):
    """Values returned together by one call."""
    report: T.DeReport
    data: bytes


class IoStlReadMemoryTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId
    report: T.DeReport


class IoStlReadTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId
    report: T.DeReport


class IoStlWriteMemoryTdsResult(NamedTuple):
    """Values returned together by one call."""
    report: T.DeReport
    data: bytes


class IoVrmlReadMemoryTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId
    report: T.DeReport


class IoVrmlReadTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId
    report: T.DeReport


class IoVrmlWriteMemoryTdsResult(NamedTuple):
    """Values returned together by one call."""
    report: T.DeReport
    data: bytes


class MeshCoedgesPolygonOnTriResult(NamedTuple):
    """Values returned together by one call."""
    statuses: Sequence[T.Status]
    ranges: Sequence[T.MeshPolygonRange]
    node_indices: array.array
    parameters: array.array


class MeshEdgeInstancesResult(NamedTuple):
    """Values returned together by one call."""
    definitions: Sequence[T.NodeId]
    instances: Sequence[T.MeshEdgeInstance]


class MeshEdgesDisplayPolylineResult(NamedTuple):
    """Values returned together by one call."""
    statuses: Sequence[T.Status]
    ranges: Sequence[T.MeshPolygonRange]
    nodes: array.array


class MeshEdgesPolygon3dResult(NamedTuple):
    """Values returned together by one call."""
    statuses: Sequence[T.Status]
    ranges: Sequence[T.MeshPolygonRange]
    nodes: array.array
    parameters: array.array


class MeshFaceInstancesResult(NamedTuple):
    """Values returned together by one call."""
    definitions: Sequence[T.NodeId]
    instances: Sequence[T.MeshInstance]


class MeshFacesTriangulationResult(NamedTuple):
    """Values returned together by one call."""
    statuses: Sequence[T.Status]
    ranges: Sequence[T.MeshFaceRange]
    nodes: array.array
    normals: array.array
    uvs: array.array
    triangles: array.array


class MeshFromBuffersTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    roots: Sequence[T.NodeId]


class MeshVertexInstancesResult(NamedTuple):
    """Values returned together by one call."""
    definitions: Sequence[T.NodeId]
    instances: Sequence[T.MeshVertexInstance]


class PrimMakeBrakeFormedTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId


class SketchSolverBindingsResult(NamedTuple):
    """Values returned together by one call."""
    curve_parameters: Sequence[T.SketchCurveParameter]
    curve_spans: Sequence[T.SketchCurveSpan]


class SketchSolverCandidateResult(NamedTuple):
    """Values returned together by one call."""
    entities: Sequence[T.SketchEntity]
    parameters: array.array
    fixed: bytes
    knots: array.array
    multiplicities: array.array


class SurfaceAsRectangularTrimmedResult(NamedTuple):
    """Values returned together by one call."""
    u_first: float
    u_last: float
    v_first: float
    v_last: float


class SurfaceBezierDataResult(NamedTuple):
    """Values returned together by one call."""
    poles: Sequence[T.Point3]
    weights: array.array


class SurfaceBsplineDataResult(NamedTuple):
    """Values returned together by one call."""
    poles: Sequence[T.Point3]
    weights: array.array
    u_knots: array.array
    v_knots: array.array
    u_multiplicities: array.array
    v_multiplicities: array.array


class SurfaceParameterRangeResult(NamedTuple):
    """Values returned together by one call."""
    u_min: float
    u_max: float
    v_min: float
    v_max: float


class SurfaceProjectPointResult(NamedTuple):
    """Values returned together by one call."""
    u: float
    v: float
    distance: float


class TopoCoedgeUvPointsResult(NamedTuple):
    """Values returned together by one call."""
    uv_start: T.Point2
    uv_end: T.Point2


class TopoDefeatureTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId


class TopoDraftFacesTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId


class TopoEdgeSameParameterResult(NamedTuple):
    """Values returned together by one call."""
    has_same_parameter: bool
    same_parameter: int


class TopoEdgeSplitResult(NamedTuple):
    """Values returned together by one call."""
    edge1: T.NodeId
    edge2: T.NodeId


class TopoFaceToArcsTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId


class TopoFaceUvBoundsRestrictedResult(NamedTuple):
    """Values returned together by one call."""
    point: T.Point3
    d1u: T.Vector3
    d1v: T.Vector3


class TopoFaceUvBoundsResult(NamedTuple):
    """Values returned together by one call."""
    umin: float
    umax: float
    vmin: float
    vmax: float


class TopoFilletTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId


class TopoMakeFillingPatchTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId


class TopoMakeFillingTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId


class TopoMakeOffsetFeaturesTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId


class TopoMirroredResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId


class TopoMirroredTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId


class TopoParamRangeResult(NamedTuple):
    """Values returned together by one call."""
    first: float
    last: float


class TopoProjectOnFaceTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId


class TopoSewTdsResult(NamedTuple):
    """Values returned together by one call."""
    result: T.TopoSewResult
    root: T.NodeId


class TopoTransformedResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId


class TopoTransformedTdsResult(NamedTuple):
    """Values returned together by one call."""
    graph: _O.Graph
    root: T.NodeId


class VersionResult(NamedTuple):
    """Values returned together by one call."""
    major: int
    minor: int
    patch: int


class VizSceneBuildResult(NamedTuple):
    """Values returned together by one call."""
    info: T.VizSceneInfo
    bytes: bytes


class VizViewUnprojectResult(NamedTuple):
    """Values returned together by one call."""
    origin: T.Point3
    direction: T.Vector3


__all__ = [
    'Aabb3',
    'AlreadyExistsError',
    'Axis1Placement',
    'Axis2Placement',
    'Axis2Placement2d',
    'Axis3Placement',
    'BoolOptions',
    'BufferTooSmallError',
    'CURVE2D_ID_INVALID',
    'CURVE_ID_INVALID',
    'CancelledError',
    'CoedgeView',
    'ColorRgba',
    'CompoundView',
    'Continuity',
    'Curve2dAsTrimmedResult',
    'Curve2dBezier',
    'Curve2dBezierCreateInfo',
    'Curve2dBezierDataResult',
    'Curve2dBlendArc',
    'Curve2dBlendArcInfo',
    'Curve2dBspline',
    'Curve2dBsplineCreateInfo',
    'Curve2dBsplineDataResult',
    'Curve2dCircleTangentCenterOnCurveInfo',
    'Curve2dCircleTangentFixedCenterInfo',
    'Curve2dCircleTangentToThreeInfo',
    'Curve2dCircleTangentToTwoRadiusInfo',
    'Curve2dD1Result',
    'Curve2dD2Result',
    'Curve2dId',
    'Curve2dLineTangentThroughPointInfo',
    'Curve2dLineTangentToTwoInfo',
    'Curve2dLineTangentWithAngleInfo',
    'Curve2dOffsetCreateInfo',
    'Curve2dParameterRangeResult',
    'Curve2dProjectPointResult',
    'Curve2dProjectedCreateInfo',
    'Curve2dProjectedResult',
    'Curve2dSubject',
    'Curve2dSupportResult',
    'Curve2dSupportStatus',
    'Curve2dTangencyQualifier',
    'Curve2dTrimmedCreateInfo',
    'CurveAirfoilNaca4Info',
    'CurveApproximatedInfo',
    'CurveAsOffsetResult',
    'CurveAsTrimmedResult',
    'CurveBezier',
    'CurveBezierCreateInfo',
    'CurveBezierDataResult',
    'CurveBspline',
    'CurveBsplineCreateInfo',
    'CurveBsplineDataResult',
    'CurveCurveExtremum',
    'CurveD1Result',
    'CurveD2Result',
    'CurveEvalD0ManyResult',
    'CurveHelixCreateInfo',
    'CurveId',
    'CurveInterpolatedInfo',
    'CurveKind',
    'CurveOffsetCreateInfo',
    'CurveParameterRangeResult',
    'CurveProjectPointResult',
    'CurveSubject',
    'CurveSurfaceExtremum',
    'CurveTrimmedCreateInfo',
    'DeFormatInfo',
    'DeOutcome',
    'DeReport',
    'DeUpAxis',
    'Direction2',
    'Direction3',
    'EdgeView',
    'FaceView',
    'FormatError',
    'GenericError',
    'Geom2dCircle',
    'Geom2dEllipse',
    'Geom2dHyperbola',
    'Geom2dLine',
    'Geom2dParabola',
    'GeomCircle',
    'GeomConicalSurface',
    'GeomCylindricalSurface',
    'GeomEllipse',
    'GeomHyperbola',
    'GeomParabola',
    'GeomPlane',
    'GeomSphericalSurface',
    'GeomToroidalSurface',
    'GeometryInvalidError',
    'GraphAnnotatedNode',
    'GraphAnnotationKind',
    'GraphBbox',
    'GraphBboxManyResult',
    'GraphBboxManyTdsResult',
    'GraphBboxOptions',
    'GraphBboxPrecision',
    'GraphBboxRequest',
    'GraphChangeKind',
    'GraphColorEntriesResult',
    'GraphColorItem',
    'GraphComponentDomain',
    'GraphComponentInfo',
    'GraphComponentRetention',
    'GraphGuid',
    'GraphHeaderField',
    'GraphItemDomain',
    'GraphItemId',
    'GraphItemUid',
    'GraphLocalIdRemap',
    'GraphMassOptions',
    'GraphMassProperties',
    'GraphMassPropertiesManyResult',
    'GraphMassPropertiesManyTdsResult',
    'GraphMaterialGetResult',
    'GraphObb',
    'GraphRefUid',
    'GraphRevisionColorOwnersResult',
    'GraphRootChange',
    'GraphUid',
    'GraphUnitsGetResult',
    'GraphUsageLinkChange',
    'HealApplyOptions',
    'HealApplyTdsResult',
    'HealCheckNodeResult',
    'HealCheckOptions',
    'HealCheckResult',
    'HealCheckTdsResult',
    'HealIssue',
    'HealIssueDomain',
    'HealIssueSeverity',
    'HealResult',
    'HealUnifyOptions',
    'HealUnifyPostCommitFailure',
    'HealUnifyPostCommitIssue',
    'HealUnifyRejectedPair',
    'HealUnifyRejectionReason',
    'HealUnifyResult',
    'InternalError',
    'InvalidArgumentError',
    'InvalidHandleError',
    'IoBrepAsciiVersion',
    'IoBrepBinaryVersion',
    'IoBrepReadOptions',
    'IoBrepReadTdsResult',
    'IoBrepWriteOptions',
    'IoError',
    'IoGltfNameFormat',
    'IoGltfReadOptions',
    'IoGltfReadTdsResult',
    'IoGltfTransformFormat',
    'IoGltfWriteOptions',
    'IoIgesBrepMode',
    'IoIgesBsplineContinuity',
    'IoIgesMaxPrecisionMode',
    'IoIgesPlaneMode',
    'IoIgesPrecisionMode',
    'IoIgesReadOptions',
    'IoIgesReadTdsResult',
    'IoIgesSurfaceCurveMode',
    'IoIgesWriteOptions',
    'IoIgesWritePrecisionMode',
    'IoObjReadOptions',
    'IoObjReadTdsResult',
    'IoObjWriteOptions',
    'IoOdeContent',
    'IoOdeKind',
    'IoOdeReadMemoryResult',
    'IoOdeReadOptions',
    'IoOdeReadPatchResult',
    'IoOdeReadResult',
    'IoOdeWriteOptions',
    'IoPlyWriteOptions',
    'IoStepAngleUnit',
    'IoStepAssemblyLevel',
    'IoStepAttribute',
    'IoStepHeaderField',
    'IoStepImportOptions',
    'IoStepImportResult',
    'IoStepIssue',
    'IoStepLengthUnit',
    'IoStepLink',
    'IoStepLinkState',
    'IoStepModelType',
    'IoStepOutcome',
    'IoStepProductContext',
    'IoStepReadMaxPrecision',
    'IoStepReadMemoryResult',
    'IoStepReadMemoryTdsResult',
    'IoStepReadOptions',
    'IoStepReadPrecision',
    'IoStepReadResult',
    'IoStepReadTdsResult',
    'IoStepReferenceDirection',
    'IoStepRole',
    'IoStepRoot',
    'IoStepRoots',
    'IoStepSchema',
    'IoStepShapeRepr',
    'IoStepSkipReason',
    'IoStepSkipped',
    'IoStepSurfaceCurve',
    'IoStepTessellated',
    'IoStepVertexMode',
    'IoStepWriteAssembly',
    'IoStepWriteMemoryTdsResult',
    'IoStepWriteOptions',
    'IoStepWritePrecision',
    'IoStlReadMemoryTdsResult',
    'IoStlReadOptions',
    'IoStlReadTdsResult',
    'IoStlWriteMemoryTdsResult',
    'IoStlWriteOptions',
    'IoVrmlReadMemoryTdsResult',
    'IoVrmlReadOptions',
    'IoVrmlReadTdsResult',
    'IoVrmlRepresentation',
    'IoVrmlWriteMemoryTdsResult',
    'IoVrmlWriteOptions',
    'LoopView',
    'MaterialInfo',
    'MeshCoedgesPolygonOnTriResult',
    'MeshColumn',
    'MeshEdgeInstance',
    'MeshEdgeInstancesResult',
    'MeshEdgesDisplayPolylineResult',
    'MeshEdgesPolygon3dResult',
    'MeshFaceInstancesResult',
    'MeshFaceRange',
    'MeshFacesTriangulationResult',
    'MeshFromBuffersOptions',
    'MeshFromBuffersTdsResult',
    'MeshInstance',
    'MeshOptions',
    'MeshPolygonRange',
    'MeshVertexInstance',
    'MeshVertexInstancesResult',
    'NODE_ID_INVALID',
    'NodeId',
    'NodeKind',
    'NodeRow',
    'NodeRowField',
    'NotDoneError',
    'NotFoundError',
    'OffsetJoinType',
    'Orientation',
    'OrientedNode',
    'OutOfMemoryError',
    'OutOfRangeError',
    'PMI_ID_INVALID',
    'PmiDimension',
    'PmiDimensionCreateInfo',
    'PmiDimensionType',
    'PmiGeometryRole',
    'PmiId',
    'PmiKind',
    'PmiQuantity',
    'PmiTarget',
    'PmiTargetDomain',
    'PmiTargetInput',
    'PmiTargetRole',
    'PmiTargetState',
    'PmiTargetStep',
    'PmiValueForm',
    'Point2',
    'Point3',
    'PrimArc3ptInfo',
    'PrimArcCenterInfo',
    'PrimBoxInfo',
    'PrimBrakeFormedOptions',
    'PrimBrakeSide',
    'PrimCircleInfo',
    'PrimConeInfo',
    'PrimConstrainedEdgeInfo',
    'PrimCylinderInfo',
    'PrimCylindricalHoleInfo',
    'PrimCylindricalHoleKind',
    'PrimDiskInfo',
    'PrimDraftPrismInfo',
    'PrimEllipseInfo',
    'PrimExtrudeUntilInfo',
    'PrimExtrudeUntilSide',
    'PrimFaceFromSurfaceOptions',
    'PrimFeatCombine',
    'PrimFeatDraftPrismInfo',
    'PrimFeatPrismInfo',
    'PrimFillet2dInfo',
    'PrimFullRound2dInfo',
    'PrimHalfspaceInfo',
    'PrimLoftInfo',
    'PrimMakeBrakeFormedTdsResult',
    'PrimOffsetMode',
    'PrimOffsetShapeInfo',
    'PrimPipeInfo',
    'PrimPipeMode',
    'PrimPipeShellInfo',
    'PrimPipeShellInterpolatedLawInfo',
    'PrimPipeShellLinearLawInfo',
    'PrimPipeTransition',
    'PrimPlanarFaceInfo',
    'PrimPlaneInfo',
    'PrimPolylineInfo',
    'PrimPrismInfo',
    'PrimRevolInfo',
    'PrimRuledSurfaceInfo',
    'PrimSphereInfo',
    'PrimSplineInfo',
    'PrimThickSolidInfo',
    'PrimTorusInfo',
    'PrimTubeInfo',
    'PrimTwistExtrusionInfo',
    'PrimUntilKind',
    'PrimWedgeInfo',
    'REF_ID_INVALID',
    'RefId',
    'RefKind',
    'RelationKind',
    'RevisionHash',
    'SURFACE_ID_INVALID',
    'ShellView',
    'SketchConstraint',
    'SketchContact',
    'SketchCurveParameter',
    'SketchCurveSpan',
    'SketchEntity',
    'SketchGeometry',
    'SketchRelation',
    'SketchResidual',
    'SketchRole',
    'SketchSolverBindingsResult',
    'SketchSolverCandidateResult',
    'SketchSolverOptions',
    'SketchSolverReport',
    'SketchSolverState',
    'SketchTangency',
    'SketchTraversal',
    'SolidView',
    'Status',
    'SupplementalKey',
    'SurfaceApproximatedInfo',
    'SurfaceAsRectangularTrimmedResult',
    'SurfaceBezier',
    'SurfaceBezierCreateInfo',
    'SurfaceBezierDataResult',
    'SurfaceBoundaryCurvesCreateInfo',
    'SurfaceBspline',
    'SurfaceBsplineCreateInfo',
    'SurfaceBsplineDataResult',
    'SurfaceCurveGridCreateInfo',
    'SurfaceD1Result',
    'SurfaceD2Result',
    'SurfaceExtrusionCreateInfo',
    'SurfaceFillingStyle',
    'SurfaceGordonCreateInfo',
    'SurfaceId',
    'SurfaceInterpolatedInfo',
    'SurfaceKind',
    'SurfaceOffsetCreateInfo',
    'SurfaceParameterRangeResult',
    'SurfacePipeCreateInfo',
    'SurfacePipeResult',
    'SurfacePlateCurveConstraint',
    'SurfacePlateOptions',
    'SurfacePlatePointConstraint',
    'SurfacePlateResult',
    'SurfacePointGridCreateInfo',
    'SurfacePointGridMode',
    'SurfaceProjectPointResult',
    'SurfaceRectangularTrimmedCreateInfo',
    'SurfaceRevolutionCreateInfo',
    'SurfaceSectionsCreateInfo',
    'SurfaceSubject',
    'SurfaceSurfaceExtremum',
    'TextFontAspect',
    'TextHalign',
    'TextInfo',
    'TextMetrics',
    'TextValign',
    'TopoAxisHit',
    'TopoCoedgeUvPointsResult',
    'TopoDefeatureOptions',
    'TopoDefeatureTdsResult',
    'TopoDistanceCompletion',
    'TopoDistanceOptions',
    'TopoDistanceRequest',
    'TopoDistanceSupport',
    'TopoDraftFacesOptions',
    'TopoDraftFacesTdsResult',
    'TopoEdgeBlendOptions',
    'TopoEdgeSameParameterResult',
    'TopoEdgeSplitResult',
    'TopoEdgeUse',
    'TopoEdgesToWiresOptions',
    'TopoExploreDirection',
    'TopoExploreInfo',
    'TopoExploreMode',
    'TopoFaceChamfer2dOptions',
    'TopoFaceIntersectionBranch',
    'TopoFaceIntersectionCompletion',
    'TopoFaceIntersectionOptions',
    'TopoFaceIntersectionResult',
    'TopoFaceIntersectionSegment',
    'TopoFaceIntersectionVertex',
    'TopoFaceToArcsOptions',
    'TopoFaceToArcsTdsResult',
    'TopoFaceUvBoundsRestrictedResult',
    'TopoFaceUvBoundsResult',
    'TopoFeatureComposition',
    'TopoFeatureDetection',
    'TopoFeatureKind',
    'TopoFeatureOptions',
    'TopoFeatureReport',
    'TopoFeatureStatus',
    'TopoFilletTdsResult',
    'TopoFillingContinuity',
    'TopoFillingOptions',
    'TopoFillingPatchEdge',
    'TopoFillingPatchOptions',
    'TopoFuseEdgesOptions',
    'TopoFuseEdgesResult',
    'TopoFusePostCommitFailure',
    'TopoFusePostCommitIssue',
    'TopoFuseRejectedChain',
    'TopoFuseRejectionReason',
    'TopoGeometrySource',
    'TopoHlrMode',
    'TopoHlrOptions',
    'TopoHlrResult',
    'TopoHlrSpan',
    'TopoHlrSpanOptions',
    'TopoHlrVisibility',
    'TopoLinkKind',
    'TopoMakeCompoundInfo',
    'TopoMakeCompsolidInfo',
    'TopoMakeEdgeInfo',
    'TopoMakeFaceFromWiresAutoOptions',
    'TopoMakeFaceInfo',
    'TopoMakeFillingPatchTdsResult',
    'TopoMakeFillingTdsResult',
    'TopoMakeOffsetFeaturesTdsResult',
    'TopoMakeProductInfo',
    'TopoMakeShellInfo',
    'TopoMakeSolidInfo',
    'TopoMakeVertexInfo',
    'TopoMakeWireInfo',
    'TopoMirroredResult',
    'TopoMirroredTdsResult',
    'TopoOffsetFeaturesOptions',
    'TopoPairDistanceRow',
    'TopoParamRangeResult',
    'TopoPointClass',
    'TopoPointDistanceRow',
    'TopoProjectOnFaceOptions',
    'TopoProjectOnFaceTdsResult',
    'TopoRefView',
    'TopoRelated',
    'TopoSewOptions',
    'TopoSewResult',
    'TopoSewTdsResult',
    'TopoStep',
    'TopoSupportKind',
    'TopoSupportSource',
    'TopoTransformedResult',
    'TopoTransformedTdsResult',
    'TopoVisit',
    'TopoWireChamfer2dOptions',
    'TopoWireOffset2dJoin',
    'TopoWireOffset2dOptions',
    'TopologyInvalidError',
    'Transform2',
    'Transform3',
    'UnitState',
    'UnsupportedError',
    'Vector2',
    'Vector3',
    'VersionMismatchError',
    'VersionResult',
    'VertexView',
    'VizCamera',
    'VizClipPlane',
    'VizDisplayMode',
    'VizDriverOptions',
    'VizPickAction',
    'VizPickResult',
    'VizPmiLayoutState',
    'VizPmiLinearLayout',
    'VizPmiOptions',
    'VizPmiSourcePolicy',
    'VizProjection',
    'VizRenderSettings',
    'VizSceneBuildResult',
    'VizSceneInfo',
    'VizSceneOptions',
    'VizSelectedItem',
    'VizSelectionMode',
    'VizShadingModel',
    'VizStandardView',
    'VizViewOptions',
    'VizViewUnprojectResult',
    'WireView',
    'WrongKindError',
]

