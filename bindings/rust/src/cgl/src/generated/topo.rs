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

/// Identifies graph-owned annotation data attached to a node.
///
/// Bit flags; combine with `|`.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash, Default)]
pub struct GraphAnnotationKind(u32);
impl GraphAnnotationKind {
    /// No flag set.
    pub const EMPTY: Self = Self(0);
    pub const COLOR: Self = Self(0x1);
    pub const NAME: Self = Self(0x2);
    pub const MATERIAL: Self = Self(0x4);
    pub const METADATA: Self = Self(0x8);
    pub const fn bits(self) -> u32 {
        self.0
    }
    pub const fn from_bits(bits: u32) -> Self {
        Self(bits)
    }
    pub const fn contains(self, other: Self) -> bool {
        self.0 & other.0 == other.0
    }
}
impl std::ops::BitOr for GraphAnnotationKind {
    type Output = Self;
    fn bitor(self, rhs: Self) -> Self {
        Self(self.0 | rhs.0)
    }
}
impl std::ops::BitAnd for GraphAnnotationKind {
    type Output = Self;
    fn bitand(self, rhs: Self) -> Self {
        Self(self.0 & rhs.0)
    }
}

/// Bounding box precision of cgl_graph_bbox_many.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum GraphBboxPrecision {
    /// Conservative bounds, tolerances applied; one pass for all valid requests.
    Standard = 0,
    /// Tight bounds without tolerances; evaluated node by node.
    Optimal = 1,
}
impl From<GraphBboxPrecision> for sys::cgl_graph_bbox_precision_t {
    fn from(value: GraphBboxPrecision) -> Self {
        match value {
            GraphBboxPrecision::Standard => {
                sys::cgl_graph_bbox_precision_t::CGL_GRAPH_BBOX_STANDARD
            }
            GraphBboxPrecision::Optimal => sys::cgl_graph_bbox_precision_t::CGL_GRAPH_BBOX_OPTIMAL,
        }
    }
}
impl From<sys::cgl_graph_bbox_precision_t> for GraphBboxPrecision {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_graph_bbox_precision_t) -> Self {
        match value {
            sys::cgl_graph_bbox_precision_t::CGL_GRAPH_BBOX_STANDARD => {
                GraphBboxPrecision::Standard
            }
            sys::cgl_graph_bbox_precision_t::CGL_GRAPH_BBOX_OPTIMAL => GraphBboxPrecision::Optimal,
            other => crate::buffers::unknown_enum("GraphBboxPrecision", other as u32),
        }
    }
}

/// Direction of a durable identity change between revisions.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum GraphChangeKind {
    Created = 0,
    Modified = 1,
    Removed = 2,
}
impl From<GraphChangeKind> for sys::cgl_graph_change_kind_t {
    fn from(value: GraphChangeKind) -> Self {
        match value {
            GraphChangeKind::Created => sys::cgl_graph_change_kind_t::CGL_GRAPH_CHANGE_CREATED,
            GraphChangeKind::Modified => sys::cgl_graph_change_kind_t::CGL_GRAPH_CHANGE_MODIFIED,
            GraphChangeKind::Removed => sys::cgl_graph_change_kind_t::CGL_GRAPH_CHANGE_REMOVED,
        }
    }
}
impl From<sys::cgl_graph_change_kind_t> for GraphChangeKind {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_graph_change_kind_t) -> Self {
        match value {
            sys::cgl_graph_change_kind_t::CGL_GRAPH_CHANGE_CREATED => GraphChangeKind::Created,
            sys::cgl_graph_change_kind_t::CGL_GRAPH_CHANGE_MODIFIED => GraphChangeKind::Modified,
            sys::cgl_graph_change_kind_t::CGL_GRAPH_CHANGE_REMOVED => GraphChangeKind::Removed,
            other => crate::buffers::unknown_enum("GraphChangeKind", other as u32),
        }
    }
}

/// Registry domain of one captured persistent component.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum GraphComponentDomain {
    SupplementalStore = 0,
    Layer = 1,
    SupplementalLayer = 2,
}
impl From<GraphComponentDomain> for sys::cgl_graph_component_domain_t {
    fn from(value: GraphComponentDomain) -> Self {
        match value {
            GraphComponentDomain::SupplementalStore => {
                sys::cgl_graph_component_domain_t::CGL_GRAPH_COMPONENT_SUPPLEMENTAL_STORE
            }
            GraphComponentDomain::Layer => {
                sys::cgl_graph_component_domain_t::CGL_GRAPH_COMPONENT_LAYER
            }
            GraphComponentDomain::SupplementalLayer => {
                sys::cgl_graph_component_domain_t::CGL_GRAPH_COMPONENT_SUPPLEMENTAL_LAYER
            }
        }
    }
}
impl From<sys::cgl_graph_component_domain_t> for GraphComponentDomain {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_graph_component_domain_t) -> Self {
        match value {
            sys::cgl_graph_component_domain_t::CGL_GRAPH_COMPONENT_SUPPLEMENTAL_STORE => {
                GraphComponentDomain::SupplementalStore
            }
            sys::cgl_graph_component_domain_t::CGL_GRAPH_COMPONENT_LAYER => {
                GraphComponentDomain::Layer
            }
            sys::cgl_graph_component_domain_t::CGL_GRAPH_COMPONENT_SUPPLEMENTAL_LAYER => {
                GraphComponentDomain::SupplementalLayer
            }
            other => crate::buffers::unknown_enum("GraphComponentDomain", other as u32),
        }
    }
}

/// Native retention declaration of a graph component.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum GraphComponentRetention {
    Unspecified = 0,
    Persistent = 1,
    Transient = 2,
}
impl From<GraphComponentRetention> for sys::cgl_graph_component_retention_t {
    fn from(value: GraphComponentRetention) -> Self {
        match value {
            GraphComponentRetention::Unspecified => {
                sys::cgl_graph_component_retention_t::CGL_GRAPH_COMPONENT_RETENTION_UNSPECIFIED
            }
            GraphComponentRetention::Persistent => {
                sys::cgl_graph_component_retention_t::CGL_GRAPH_COMPONENT_RETENTION_PERSISTENT
            }
            GraphComponentRetention::Transient => {
                sys::cgl_graph_component_retention_t::CGL_GRAPH_COMPONENT_RETENTION_TRANSIENT
            }
        }
    }
}
impl From<sys::cgl_graph_component_retention_t> for GraphComponentRetention {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_graph_component_retention_t) -> Self {
        match value {
            sys::cgl_graph_component_retention_t::CGL_GRAPH_COMPONENT_RETENTION_UNSPECIFIED => {
                GraphComponentRetention::Unspecified
            }
            sys::cgl_graph_component_retention_t::CGL_GRAPH_COMPONENT_RETENTION_PERSISTENT => {
                GraphComponentRetention::Persistent
            }
            sys::cgl_graph_component_retention_t::CGL_GRAPH_COMPONENT_RETENTION_TRANSIENT => {
                GraphComponentRetention::Transient
            }
            other => crate::buffers::unknown_enum("GraphComponentRetention", other as u32),
        }
    }
}

/// Field of the graph header: descriptive data of the graph as a document.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum GraphHeaderField {
    /// Text: short name of the model.
    Title = 0,
    /// Text: what the model is.
    Description = 1,
    /// Text: free remark by a user or tool.
    Comment = 2,
    /// List: people who made the model, in order.
    Authors = 3,
    /// List: organizations of the work, in order.
    Organizations = 4,
    /// Text: copyright notice.
    Copyright = 5,
    /// Text: license expression or free text.
    License = 6,
    /// Text: approval line.
    Authorization = 7,
    /// Text: authoring tool with its version.
    OriginatingSystem = 8,
    /// Text: translator that wrote the file.
    Preprocessor = 9,
    /// Time: creation instant.
    Created = 10,
    /// Time: last save instant.
    Modified = 11,
    /// Text: source file name or path as authored.
    SourceName = 12,
    /// List: schema names of the source file.
    SourceSchemas = 13,
}
impl From<GraphHeaderField> for sys::cgl_graph_header_field_t {
    fn from(value: GraphHeaderField) -> Self {
        match value {
            GraphHeaderField::Title => sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_TITLE,
            GraphHeaderField::Description => {
                sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_DESCRIPTION
            }
            GraphHeaderField::Comment => sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_COMMENT,
            GraphHeaderField::Authors => sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_AUTHORS,
            GraphHeaderField::Organizations => {
                sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_ORGANIZATIONS
            }
            GraphHeaderField::Copyright => {
                sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_COPYRIGHT
            }
            GraphHeaderField::License => sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_LICENSE,
            GraphHeaderField::Authorization => {
                sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_AUTHORIZATION
            }
            GraphHeaderField::OriginatingSystem => {
                sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_ORIGINATING_SYSTEM
            }
            GraphHeaderField::Preprocessor => {
                sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_PREPROCESSOR
            }
            GraphHeaderField::Created => sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_CREATED,
            GraphHeaderField::Modified => sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_MODIFIED,
            GraphHeaderField::SourceName => {
                sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_SOURCE_NAME
            }
            GraphHeaderField::SourceSchemas => {
                sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_SOURCE_SCHEMAS
            }
        }
    }
}
impl From<sys::cgl_graph_header_field_t> for GraphHeaderField {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_graph_header_field_t) -> Self {
        match value {
            sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_TITLE => GraphHeaderField::Title,
            sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_DESCRIPTION => {
                GraphHeaderField::Description
            }
            sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_COMMENT => GraphHeaderField::Comment,
            sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_AUTHORS => GraphHeaderField::Authors,
            sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_ORGANIZATIONS => {
                GraphHeaderField::Organizations
            }
            sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_COPYRIGHT => {
                GraphHeaderField::Copyright
            }
            sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_LICENSE => GraphHeaderField::License,
            sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_AUTHORIZATION => {
                GraphHeaderField::Authorization
            }
            sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_ORIGINATING_SYSTEM => {
                GraphHeaderField::OriginatingSystem
            }
            sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_PREPROCESSOR => {
                GraphHeaderField::Preprocessor
            }
            sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_CREATED => GraphHeaderField::Created,
            sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_MODIFIED => GraphHeaderField::Modified,
            sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_SOURCE_NAME => {
                GraphHeaderField::SourceName
            }
            sys::cgl_graph_header_field_t::CGL_GRAPH_HEADER_SOURCE_SCHEMAS => {
                GraphHeaderField::SourceSchemas
            }
            other => crate::buffers::unknown_enum("GraphHeaderField", other as u32),
        }
    }
}

/// Whether a graph item addresses a node or a reference.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum GraphItemDomain {
    /// No item; the invalid address.
    None = 0,
    /// Topology node.
    Node = 1,
    /// Reference between nodes.
    Reference = 2,
}
impl From<GraphItemDomain> for sys::cgl_graph_item_domain_t {
    fn from(value: GraphItemDomain) -> Self {
        match value {
            GraphItemDomain::None => sys::cgl_graph_item_domain_t::CGL_GRAPH_ITEM_NONE,
            GraphItemDomain::Node => sys::cgl_graph_item_domain_t::CGL_GRAPH_ITEM_NODE,
            GraphItemDomain::Reference => sys::cgl_graph_item_domain_t::CGL_GRAPH_ITEM_REFERENCE,
        }
    }
}
impl From<sys::cgl_graph_item_domain_t> for GraphItemDomain {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_graph_item_domain_t) -> Self {
        match value {
            sys::cgl_graph_item_domain_t::CGL_GRAPH_ITEM_NONE => GraphItemDomain::None,
            sys::cgl_graph_item_domain_t::CGL_GRAPH_ITEM_NODE => GraphItemDomain::Node,
            sys::cgl_graph_item_domain_t::CGL_GRAPH_ITEM_REFERENCE => GraphItemDomain::Reference,
            other => crate::buffers::unknown_enum("GraphItemDomain", other as u32),
        }
    }
}

/// Representation groups transferred by a read or write.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoOdeContent {
    /// Structure, geometry and persistent mesh.
    Full = 0,
    /// Structure only; omitted data cannot be recovered later.
    Structure = 1,
    /// Structure and geometry; omit persistent mesh.
    Geometry = 2,
    /// Structure and persistent mesh; omit geometry.
    Mesh = 3,
}
impl From<IoOdeContent> for sys::cgl_io_ode_content_t {
    fn from(value: IoOdeContent) -> Self {
        match value {
            IoOdeContent::Full => sys::cgl_io_ode_content_t::CGL_IO_ODE_CONTENT_FULL,
            IoOdeContent::Structure => sys::cgl_io_ode_content_t::CGL_IO_ODE_CONTENT_STRUCTURE,
            IoOdeContent::Geometry => sys::cgl_io_ode_content_t::CGL_IO_ODE_CONTENT_GEOMETRY,
            IoOdeContent::Mesh => sys::cgl_io_ode_content_t::CGL_IO_ODE_CONTENT_MESH,
        }
    }
}
impl From<sys::cgl_io_ode_content_t> for IoOdeContent {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_ode_content_t) -> Self {
        match value {
            sys::cgl_io_ode_content_t::CGL_IO_ODE_CONTENT_FULL => IoOdeContent::Full,
            sys::cgl_io_ode_content_t::CGL_IO_ODE_CONTENT_STRUCTURE => IoOdeContent::Structure,
            sys::cgl_io_ode_content_t::CGL_IO_ODE_CONTENT_GEOMETRY => IoOdeContent::Geometry,
            sys::cgl_io_ode_content_t::CGL_IO_ODE_CONTENT_MESH => IoOdeContent::Mesh,
            other => crate::buffers::unknown_enum("IoOdeContent", other as u32),
        }
    }
}

/// Container kind of an ODE path.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoOdeKind {
    /// Single file, without annotation layers.
    File = 0,
    /// Directory including names, colors and PMI.
    Package = 1,
    /// Revision snapshot file; written by cgl_io_ode_write_snapshot.
    Snapshot = 2,
}
impl From<IoOdeKind> for sys::cgl_io_ode_kind_t {
    fn from(value: IoOdeKind) -> Self {
        match value {
            IoOdeKind::File => sys::cgl_io_ode_kind_t::CGL_IO_ODE_KIND_FILE,
            IoOdeKind::Package => sys::cgl_io_ode_kind_t::CGL_IO_ODE_KIND_PACKAGE,
            IoOdeKind::Snapshot => sys::cgl_io_ode_kind_t::CGL_IO_ODE_KIND_SNAPSHOT,
        }
    }
}
impl From<sys::cgl_io_ode_kind_t> for IoOdeKind {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_ode_kind_t) -> Self {
        match value {
            sys::cgl_io_ode_kind_t::CGL_IO_ODE_KIND_FILE => IoOdeKind::File,
            sys::cgl_io_ode_kind_t::CGL_IO_ODE_KIND_PACKAGE => IoOdeKind::Package,
            sys::cgl_io_ode_kind_t::CGL_IO_ODE_KIND_SNAPSHOT => IoOdeKind::Snapshot,
            other => crate::buffers::unknown_enum("IoOdeKind", other as u32),
        }
    }
}

/// Optional columns of cgl_graph_node_rows and the flag bits reported in cgl_node_row_t.
///
/// Bit flags; combine with `|`.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash, Default)]
pub struct NodeRowField(u32);
impl NodeRowField {
    /// No flag set.
    pub const EMPTY: Self = Self(0);
    /// Visibility layer; set when the node is visible.
    pub const VISIBLE: Self = Self(0x1);
    /// A name is assigned; read it with cgl_graph_name_get_many.
    pub const HAS_NAME: Self = Self(0x2);
    /// A general color is assigned.
    pub const HAS_COLOR: Self = Self(0x4);
    /// A material is assigned.
    pub const HAS_MATERIAL: Self = Self(0x8);
    /// At least one metadata property is assigned.
    pub const HAS_METADATA: Self = Self(0x10);
    /// Every optional column.
    pub const ALL: Self = Self(0x1f);
    pub const fn bits(self) -> u32 {
        self.0
    }
    pub const fn from_bits(bits: u32) -> Self {
        Self(bits)
    }
    pub const fn contains(self, other: Self) -> bool {
        self.0 & other.0 == other.0
    }
}
impl std::ops::BitOr for NodeRowField {
    type Output = Self;
    fn bitor(self, rhs: Self) -> Self {
        Self(self.0 | rhs.0)
    }
}
impl std::ops::BitAnd for NodeRowField {
    type Output = Self;
    fn bitand(self, rhs: Self) -> Self {
        Self(self.0 & rhs.0)
    }
}

/// Edge-join style for 3D offset, thicken, and hollow operations.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum OffsetJoinType {
    /// Insert rolling arcs across sharp edges.
    Arc = 0,
    /// Insert tangent-continuous patches.
    Tangent = 1,
    /// Extend adjacent faces until they intersect.
    Intersection = 2,
}
impl From<OffsetJoinType> for sys::cgl_offset_join_type_t {
    fn from(value: OffsetJoinType) -> Self {
        match value {
            OffsetJoinType::Arc => sys::cgl_offset_join_type_t::CGL_OFFSET_JOIN_ARC,
            OffsetJoinType::Tangent => sys::cgl_offset_join_type_t::CGL_OFFSET_JOIN_TANGENT,
            OffsetJoinType::Intersection => {
                sys::cgl_offset_join_type_t::CGL_OFFSET_JOIN_INTERSECTION
            }
        }
    }
}
impl From<sys::cgl_offset_join_type_t> for OffsetJoinType {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_offset_join_type_t) -> Self {
        match value {
            sys::cgl_offset_join_type_t::CGL_OFFSET_JOIN_ARC => OffsetJoinType::Arc,
            sys::cgl_offset_join_type_t::CGL_OFFSET_JOIN_TANGENT => OffsetJoinType::Tangent,
            sys::cgl_offset_join_type_t::CGL_OFFSET_JOIN_INTERSECTION => {
                OffsetJoinType::Intersection
            }
            other => crate::buffers::unknown_enum("OffsetJoinType", other as u32),
        }
    }
}

/// Orientation used when placing a child entity inside its parent.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum Orientation {
    /// Forward orientation.
    Forward = 0,
    /// Reversed orientation.
    Reversed = 1,
    /// Internal orientation.
    Internal = 2,
    /// External orientation.
    External = 3,
}
impl From<Orientation> for sys::cgl_orientation_t {
    fn from(value: Orientation) -> Self {
        match value {
            Orientation::Forward => sys::cgl_orientation_t::CGL_ORIENTATION_FORWARD,
            Orientation::Reversed => sys::cgl_orientation_t::CGL_ORIENTATION_REVERSED,
            Orientation::Internal => sys::cgl_orientation_t::CGL_ORIENTATION_INTERNAL,
            Orientation::External => sys::cgl_orientation_t::CGL_ORIENTATION_EXTERNAL,
        }
    }
}
impl From<sys::cgl_orientation_t> for Orientation {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_orientation_t) -> Self {
        match value {
            sys::cgl_orientation_t::CGL_ORIENTATION_FORWARD => Orientation::Forward,
            sys::cgl_orientation_t::CGL_ORIENTATION_REVERSED => Orientation::Reversed,
            sys::cgl_orientation_t::CGL_ORIENTATION_INTERNAL => Orientation::Internal,
            sys::cgl_orientation_t::CGL_ORIENTATION_EXTERNAL => Orientation::External,
            other => crate::buffers::unknown_enum("Orientation", other as u32),
        }
    }
}

/// Authored semantic dimension type. Presentation support depends on the selected type.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PmiDimensionType {
    /// No dimension type; see cgl_pmi_dimension_type_get.
    LocationNone = 0,
    /// Distance measured along a curve.
    LocationCurvedDistance = 1,
    /// Straight distance between two locations.
    LocationLinearDistance = 2,
    /// Linear distance, center to outer.
    LocationLinearDistanceFromCenterToOuter = 3,
    /// Linear distance, center to inner.
    LocationLinearDistanceFromCenterToInner = 4,
    /// Linear distance, outer to center.
    LocationLinearDistanceFromOuterToCenter = 5,
    /// Linear distance, outer to outer.
    LocationLinearDistanceFromOuterToOuter = 6,
    /// Linear distance, outer to inner.
    LocationLinearDistanceFromOuterToInner = 7,
    /// Linear distance, inner to center.
    LocationLinearDistanceFromInnerToCenter = 8,
    /// Linear distance, inner to outer.
    LocationLinearDistanceFromInnerToOuter = 9,
    /// Linear distance, inner to inner.
    LocationLinearDistanceFromInnerToInner = 10,
    /// Angle between two locations.
    LocationAngular = 11,
    /// Distance with an authored direction.
    LocationOriented = 12,
    /// Location along an authored path.
    LocationWithPath = 13,
    /// Length of a curve.
    SizeCurveLength = 14,
    /// Diameter.
    SizeDiameter = 15,
    /// Spherical diameter.
    SizeSphericalDiameter = 16,
    /// Radius.
    SizeRadius = 17,
    /// Spherical radius.
    SizeSphericalRadius = 18,
    /// Toroidal minor diameter.
    SizeToroidalMinorDiameter = 19,
    /// Toroidal major diameter.
    SizeToroidalMajorDiameter = 20,
    /// Toroidal minor radius.
    SizeToroidalMinorRadius = 21,
    /// Toroidal major radius.
    SizeToroidalMajorRadius = 22,
    /// Toroidal high major diameter.
    SizeToroidalHighMajorDiameter = 23,
    /// Toroidal low major diameter.
    SizeToroidalLowMajorDiameter = 24,
    /// Toroidal high major radius.
    SizeToroidalHighMajorRadius = 25,
    /// Toroidal low major radius.
    SizeToroidalLowMajorRadius = 26,
    /// Thickness.
    SizeThickness = 27,
    /// Angular size.
    SizeAngular = 28,
    /// Size along an authored path.
    SizeWithPath = 29,
    /// Label shared by several dimensions.
    CommonLabel = 30,
    /// Presentation-only dimension.
    DimensionPresentation = 31,
}
impl From<PmiDimensionType> for sys::cgl_pmi_dimension_type_t {
    fn from(value: PmiDimensionType) -> Self {
        match value {
        PmiDimensionType::LocationNone => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_NONE,
        PmiDimensionType::LocationCurvedDistance => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_CURVED_DISTANCE,
        PmiDimensionType::LocationLinearDistance => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE,
        PmiDimensionType::LocationLinearDistanceFromCenterToOuter => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_CENTER_TO_OUTER,
        PmiDimensionType::LocationLinearDistanceFromCenterToInner => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_CENTER_TO_INNER,
        PmiDimensionType::LocationLinearDistanceFromOuterToCenter => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_OUTER_TO_CENTER,
        PmiDimensionType::LocationLinearDistanceFromOuterToOuter => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_OUTER_TO_OUTER,
        PmiDimensionType::LocationLinearDistanceFromOuterToInner => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_OUTER_TO_INNER,
        PmiDimensionType::LocationLinearDistanceFromInnerToCenter => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_INNER_TO_CENTER,
        PmiDimensionType::LocationLinearDistanceFromInnerToOuter => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_INNER_TO_OUTER,
        PmiDimensionType::LocationLinearDistanceFromInnerToInner => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_INNER_TO_INNER,
        PmiDimensionType::LocationAngular => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_ANGULAR,
        PmiDimensionType::LocationOriented => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_ORIENTED,
        PmiDimensionType::LocationWithPath => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_WITH_PATH,
        PmiDimensionType::SizeCurveLength => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_CURVE_LENGTH,
        PmiDimensionType::SizeDiameter => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_DIAMETER,
        PmiDimensionType::SizeSphericalDiameter => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_SPHERICAL_DIAMETER,
        PmiDimensionType::SizeRadius => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_RADIUS,
        PmiDimensionType::SizeSphericalRadius => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_SPHERICAL_RADIUS,
        PmiDimensionType::SizeToroidalMinorDiameter => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_MINOR_DIAMETER,
        PmiDimensionType::SizeToroidalMajorDiameter => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_MAJOR_DIAMETER,
        PmiDimensionType::SizeToroidalMinorRadius => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_MINOR_RADIUS,
        PmiDimensionType::SizeToroidalMajorRadius => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_MAJOR_RADIUS,
        PmiDimensionType::SizeToroidalHighMajorDiameter => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_HIGH_MAJOR_DIAMETER,
        PmiDimensionType::SizeToroidalLowMajorDiameter => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_LOW_MAJOR_DIAMETER,
        PmiDimensionType::SizeToroidalHighMajorRadius => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_HIGH_MAJOR_RADIUS,
        PmiDimensionType::SizeToroidalLowMajorRadius => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_LOW_MAJOR_RADIUS,
        PmiDimensionType::SizeThickness => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_THICKNESS,
        PmiDimensionType::SizeAngular => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_ANGULAR,
        PmiDimensionType::SizeWithPath => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_WITH_PATH,
        PmiDimensionType::CommonLabel => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_COMMON_LABEL,
        PmiDimensionType::DimensionPresentation => sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_DIMENSION_PRESENTATION,
    }
    }
}
impl From<sys::cgl_pmi_dimension_type_t> for PmiDimensionType {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_pmi_dimension_type_t) -> Self {
        match value {
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_NONE => PmiDimensionType::LocationNone,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_CURVED_DISTANCE => PmiDimensionType::LocationCurvedDistance,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE => PmiDimensionType::LocationLinearDistance,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_CENTER_TO_OUTER => PmiDimensionType::LocationLinearDistanceFromCenterToOuter,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_CENTER_TO_INNER => PmiDimensionType::LocationLinearDistanceFromCenterToInner,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_OUTER_TO_CENTER => PmiDimensionType::LocationLinearDistanceFromOuterToCenter,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_OUTER_TO_OUTER => PmiDimensionType::LocationLinearDistanceFromOuterToOuter,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_OUTER_TO_INNER => PmiDimensionType::LocationLinearDistanceFromOuterToInner,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_INNER_TO_CENTER => PmiDimensionType::LocationLinearDistanceFromInnerToCenter,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_INNER_TO_OUTER => PmiDimensionType::LocationLinearDistanceFromInnerToOuter,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_LINEAR_DISTANCE_FROM_INNER_TO_INNER => PmiDimensionType::LocationLinearDistanceFromInnerToInner,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_ANGULAR => PmiDimensionType::LocationAngular,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_ORIENTED => PmiDimensionType::LocationOriented,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_LOCATION_WITH_PATH => PmiDimensionType::LocationWithPath,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_CURVE_LENGTH => PmiDimensionType::SizeCurveLength,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_DIAMETER => PmiDimensionType::SizeDiameter,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_SPHERICAL_DIAMETER => PmiDimensionType::SizeSphericalDiameter,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_RADIUS => PmiDimensionType::SizeRadius,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_SPHERICAL_RADIUS => PmiDimensionType::SizeSphericalRadius,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_MINOR_DIAMETER => PmiDimensionType::SizeToroidalMinorDiameter,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_MAJOR_DIAMETER => PmiDimensionType::SizeToroidalMajorDiameter,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_MINOR_RADIUS => PmiDimensionType::SizeToroidalMinorRadius,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_MAJOR_RADIUS => PmiDimensionType::SizeToroidalMajorRadius,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_HIGH_MAJOR_DIAMETER => PmiDimensionType::SizeToroidalHighMajorDiameter,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_LOW_MAJOR_DIAMETER => PmiDimensionType::SizeToroidalLowMajorDiameter,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_HIGH_MAJOR_RADIUS => PmiDimensionType::SizeToroidalHighMajorRadius,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_TOROIDAL_LOW_MAJOR_RADIUS => PmiDimensionType::SizeToroidalLowMajorRadius,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_THICKNESS => PmiDimensionType::SizeThickness,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_ANGULAR => PmiDimensionType::SizeAngular,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_SIZE_WITH_PATH => PmiDimensionType::SizeWithPath,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_COMMON_LABEL => PmiDimensionType::CommonLabel,
        sys::cgl_pmi_dimension_type_t::CGL_PMI_DIMENSION_DIMENSION_PRESENTATION => PmiDimensionType::DimensionPresentation,
        other => crate::buffers::unknown_enum("PmiDimensionType", other as u32),
    }
    }
}

/// Exact supplemental geometry role. Curve parameters are the curve's own parameter values.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PmiGeometryRole {
    /// The whole geometry item.
    Whole = 0,
    /// A point item.
    Point = 1,
    /// Start point of a curve.
    Start = 2,
    /// End point of a curve.
    End = 3,
    /// Center of a circle, ellipse or sphere.
    Center = 4,
    /// Point at cgl_pmi_target_t::parameter on a curve.
    Parameter = 5,
    /// Midpoint of a curve.
    Midpoint = 6,
}
impl From<PmiGeometryRole> for sys::cgl_pmi_geometry_role_t {
    fn from(value: PmiGeometryRole) -> Self {
        match value {
            PmiGeometryRole::Whole => sys::cgl_pmi_geometry_role_t::CGL_PMI_GEOMETRY_WHOLE,
            PmiGeometryRole::Point => sys::cgl_pmi_geometry_role_t::CGL_PMI_GEOMETRY_POINT,
            PmiGeometryRole::Start => sys::cgl_pmi_geometry_role_t::CGL_PMI_GEOMETRY_START,
            PmiGeometryRole::End => sys::cgl_pmi_geometry_role_t::CGL_PMI_GEOMETRY_END,
            PmiGeometryRole::Center => sys::cgl_pmi_geometry_role_t::CGL_PMI_GEOMETRY_CENTER,
            PmiGeometryRole::Parameter => sys::cgl_pmi_geometry_role_t::CGL_PMI_GEOMETRY_PARAMETER,
            PmiGeometryRole::Midpoint => sys::cgl_pmi_geometry_role_t::CGL_PMI_GEOMETRY_MIDPOINT,
        }
    }
}
impl From<sys::cgl_pmi_geometry_role_t> for PmiGeometryRole {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_pmi_geometry_role_t) -> Self {
        match value {
            sys::cgl_pmi_geometry_role_t::CGL_PMI_GEOMETRY_WHOLE => PmiGeometryRole::Whole,
            sys::cgl_pmi_geometry_role_t::CGL_PMI_GEOMETRY_POINT => PmiGeometryRole::Point,
            sys::cgl_pmi_geometry_role_t::CGL_PMI_GEOMETRY_START => PmiGeometryRole::Start,
            sys::cgl_pmi_geometry_role_t::CGL_PMI_GEOMETRY_END => PmiGeometryRole::End,
            sys::cgl_pmi_geometry_role_t::CGL_PMI_GEOMETRY_CENTER => PmiGeometryRole::Center,
            sys::cgl_pmi_geometry_role_t::CGL_PMI_GEOMETRY_PARAMETER => PmiGeometryRole::Parameter,
            sys::cgl_pmi_geometry_role_t::CGL_PMI_GEOMETRY_MIDPOINT => PmiGeometryRole::Midpoint,
            other => crate::buffers::unknown_enum("PmiGeometryRole", other as u32),
        }
    }
}

/// Native PMI definition kinds.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PmiKind {
    /// No definition kind.
    Invalid = 0,
    /// Authored dimension.
    Dimension = 1,
    /// Geometric tolerance.
    GeomTolerance = 2,
    /// Datum.
    Datum = 3,
    /// Note.
    Note = 4,
    /// Preserved legacy dimension-and-tolerance record.
    LegacyDimTol = 5,
}
impl From<PmiKind> for sys::cgl_pmi_kind_t {
    fn from(value: PmiKind) -> Self {
        match value {
            PmiKind::Invalid => sys::cgl_pmi_kind_t::CGL_PMI_KIND_INVALID,
            PmiKind::Dimension => sys::cgl_pmi_kind_t::CGL_PMI_KIND_DIMENSION,
            PmiKind::GeomTolerance => sys::cgl_pmi_kind_t::CGL_PMI_KIND_GEOM_TOLERANCE,
            PmiKind::Datum => sys::cgl_pmi_kind_t::CGL_PMI_KIND_DATUM,
            PmiKind::Note => sys::cgl_pmi_kind_t::CGL_PMI_KIND_NOTE,
            PmiKind::LegacyDimTol => sys::cgl_pmi_kind_t::CGL_PMI_KIND_LEGACY_DIM_TOL,
        }
    }
}
impl From<sys::cgl_pmi_kind_t> for PmiKind {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_pmi_kind_t) -> Self {
        match value {
            sys::cgl_pmi_kind_t::CGL_PMI_KIND_INVALID => PmiKind::Invalid,
            sys::cgl_pmi_kind_t::CGL_PMI_KIND_DIMENSION => PmiKind::Dimension,
            sys::cgl_pmi_kind_t::CGL_PMI_KIND_GEOM_TOLERANCE => PmiKind::GeomTolerance,
            sys::cgl_pmi_kind_t::CGL_PMI_KIND_DATUM => PmiKind::Datum,
            sys::cgl_pmi_kind_t::CGL_PMI_KIND_NOTE => PmiKind::Note,
            sys::cgl_pmi_kind_t::CGL_PMI_KIND_LEGACY_DIM_TOL => PmiKind::LegacyDimTol,
            other => crate::buffers::unknown_enum("PmiKind", other as u32),
        }
    }
}

/// Physical quantity of an authored dimension.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PmiQuantity {
    /// Length, with scale in meters per unit.
    Length = 0,
    /// Angle, with scale in radians per unit.
    Angle = 1,
    /// Unitless ratio.
    Ratio = 2,
}
impl From<PmiQuantity> for sys::cgl_pmi_quantity_t {
    fn from(value: PmiQuantity) -> Self {
        match value {
            PmiQuantity::Length => sys::cgl_pmi_quantity_t::CGL_PMI_QUANTITY_LENGTH,
            PmiQuantity::Angle => sys::cgl_pmi_quantity_t::CGL_PMI_QUANTITY_ANGLE,
            PmiQuantity::Ratio => sys::cgl_pmi_quantity_t::CGL_PMI_QUANTITY_RATIO,
        }
    }
}
impl From<sys::cgl_pmi_quantity_t> for PmiQuantity {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_pmi_quantity_t) -> Self {
        match value {
            sys::cgl_pmi_quantity_t::CGL_PMI_QUANTITY_LENGTH => PmiQuantity::Length,
            sys::cgl_pmi_quantity_t::CGL_PMI_QUANTITY_ANGLE => PmiQuantity::Angle,
            sys::cgl_pmi_quantity_t::CGL_PMI_QUANTITY_RATIO => PmiQuantity::Ratio,
            other => crate::buffers::unknown_enum("PmiQuantity", other as u32),
        }
    }
}

/// Target domain; supplemental geometry never requires a core topology node.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PmiTargetDomain {
    /// Exactly one active node or reference.
    Topology = 0,
    /// Durable geometry key and exact selector.
    Supplemental = 1,
}
impl From<PmiTargetDomain> for sys::cgl_pmi_target_domain_t {
    fn from(value: PmiTargetDomain) -> Self {
        match value {
            PmiTargetDomain::Topology => sys::cgl_pmi_target_domain_t::CGL_PMI_TARGET_TOPOLOGY,
            PmiTargetDomain::Supplemental => {
                sys::cgl_pmi_target_domain_t::CGL_PMI_TARGET_SUPPLEMENTAL
            }
        }
    }
}
impl From<sys::cgl_pmi_target_domain_t> for PmiTargetDomain {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_pmi_target_domain_t) -> Self {
        match value {
            sys::cgl_pmi_target_domain_t::CGL_PMI_TARGET_TOPOLOGY => PmiTargetDomain::Topology,
            sys::cgl_pmi_target_domain_t::CGL_PMI_TARGET_SUPPLEMENTAL => {
                PmiTargetDomain::Supplemental
            }
            other => crate::buffers::unknown_enum("PmiTargetDomain", other as u32),
        }
    }
}

/// Role of an ordered PMI target binding.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PmiTargetRole {
    /// First dimension endpoint or ordinary feature.
    First = 0,
    /// Second dimension endpoint.
    Second = 1,
}
impl From<PmiTargetRole> for sys::cgl_pmi_target_role_t {
    fn from(value: PmiTargetRole) -> Self {
        match value {
            PmiTargetRole::First => sys::cgl_pmi_target_role_t::CGL_PMI_TARGET_FIRST,
            PmiTargetRole::Second => sys::cgl_pmi_target_role_t::CGL_PMI_TARGET_SECOND,
        }
    }
}
impl From<sys::cgl_pmi_target_role_t> for PmiTargetRole {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_pmi_target_role_t) -> Self {
        match value {
            sys::cgl_pmi_target_role_t::CGL_PMI_TARGET_FIRST => PmiTargetRole::First,
            sys::cgl_pmi_target_role_t::CGL_PMI_TARGET_SECOND => PmiTargetRole::Second,
            other => crate::buffers::unknown_enum("PmiTargetRole", other as u32),
        }
    }
}

/// Native resolution state of a PMI target binding.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PmiTargetState {
    /// Target is active.
    Resolved = 0,
    /// Target was removed.
    Removed = 1,
    /// Target was outside a copied selection.
    OutsideCopy = 2,
    /// Target was replaced without semantic rebinding.
    Replaced = 3,
}
impl From<PmiTargetState> for sys::cgl_pmi_target_state_t {
    fn from(value: PmiTargetState) -> Self {
        match value {
            PmiTargetState::Resolved => sys::cgl_pmi_target_state_t::CGL_PMI_TARGET_RESOLVED,
            PmiTargetState::Removed => sys::cgl_pmi_target_state_t::CGL_PMI_TARGET_REMOVED,
            PmiTargetState::OutsideCopy => sys::cgl_pmi_target_state_t::CGL_PMI_TARGET_OUTSIDE_COPY,
            PmiTargetState::Replaced => sys::cgl_pmi_target_state_t::CGL_PMI_TARGET_REPLACED,
        }
    }
}
impl From<sys::cgl_pmi_target_state_t> for PmiTargetState {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_pmi_target_state_t) -> Self {
        match value {
            sys::cgl_pmi_target_state_t::CGL_PMI_TARGET_RESOLVED => PmiTargetState::Resolved,
            sys::cgl_pmi_target_state_t::CGL_PMI_TARGET_REMOVED => PmiTargetState::Removed,
            sys::cgl_pmi_target_state_t::CGL_PMI_TARGET_OUTSIDE_COPY => PmiTargetState::OutsideCopy,
            sys::cgl_pmi_target_state_t::CGL_PMI_TARGET_REPLACED => PmiTargetState::Replaced,
            other => crate::buffers::unknown_enum("PmiTargetState", other as u32),
        }
    }
}

/// Interpretation of the three scalar slots in a dimension.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum PmiValueForm {
    /// Value is authored; lower and upper are zero.
    Nominal = 0,
    /// Lower and upper are authored bounds; value is zero.
    Range = 1,
    /// Value and signed lower/upper deviations are authored.
    Deviations = 2,
    /// No authored scalar; all slots are zero.
    None = 3,
}
impl From<PmiValueForm> for sys::cgl_pmi_value_form_t {
    fn from(value: PmiValueForm) -> Self {
        match value {
            PmiValueForm::Nominal => sys::cgl_pmi_value_form_t::CGL_PMI_VALUE_NOMINAL,
            PmiValueForm::Range => sys::cgl_pmi_value_form_t::CGL_PMI_VALUE_RANGE,
            PmiValueForm::Deviations => sys::cgl_pmi_value_form_t::CGL_PMI_VALUE_DEVIATIONS,
            PmiValueForm::None => sys::cgl_pmi_value_form_t::CGL_PMI_VALUE_NONE,
        }
    }
}
impl From<sys::cgl_pmi_value_form_t> for PmiValueForm {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_pmi_value_form_t) -> Self {
        match value {
            sys::cgl_pmi_value_form_t::CGL_PMI_VALUE_NOMINAL => PmiValueForm::Nominal,
            sys::cgl_pmi_value_form_t::CGL_PMI_VALUE_RANGE => PmiValueForm::Range,
            sys::cgl_pmi_value_form_t::CGL_PMI_VALUE_DEVIATIONS => PmiValueForm::Deviations,
            sys::cgl_pmi_value_form_t::CGL_PMI_VALUE_NONE => PmiValueForm::None,
            other => crate::buffers::unknown_enum("PmiValueForm", other as u32),
        }
    }
}

/// Semantic relation between two nodes in the graph.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum RelationKind {
    /// Boundary edge of a face.
    BoundaryEdge = 0,
    /// Face adjacent via shared edge.
    AdjacentFace = 1,
    /// Boundary loop of a face.
    BoundaryLoop = 2,
    /// Face that references this edge.
    ReferencedBy = 3,
    /// Vertex incident to this edge.
    IncidentVertex = 4,
    /// Coedge belonging to this loop.
    LoopCoedge = 5,
    /// Edge use belonging to this wire.
    WireEdge = 6,
    /// Face owning this coedge or loop.
    OwningFace = 7,
    /// Edge incident to this vertex.
    IncidentEdge = 8,
    /// Parent edge of this coedge.
    ParentEdge = 9,
    /// Seam-pair coedge.
    SeamPair = 10,
}
impl From<RelationKind> for sys::cgl_relation_kind_t {
    fn from(value: RelationKind) -> Self {
        match value {
            RelationKind::BoundaryEdge => sys::cgl_relation_kind_t::CGL_RELATION_BOUNDARY_EDGE,
            RelationKind::AdjacentFace => sys::cgl_relation_kind_t::CGL_RELATION_ADJACENT_FACE,
            RelationKind::BoundaryLoop => sys::cgl_relation_kind_t::CGL_RELATION_BOUNDARY_LOOP,
            RelationKind::ReferencedBy => sys::cgl_relation_kind_t::CGL_RELATION_REFERENCED_BY,
            RelationKind::IncidentVertex => sys::cgl_relation_kind_t::CGL_RELATION_INCIDENT_VERTEX,
            RelationKind::LoopCoedge => sys::cgl_relation_kind_t::CGL_RELATION_LOOP_COEDGE,
            RelationKind::WireEdge => sys::cgl_relation_kind_t::CGL_RELATION_WIRE_EDGE,
            RelationKind::OwningFace => sys::cgl_relation_kind_t::CGL_RELATION_OWNING_FACE,
            RelationKind::IncidentEdge => sys::cgl_relation_kind_t::CGL_RELATION_INCIDENT_EDGE,
            RelationKind::ParentEdge => sys::cgl_relation_kind_t::CGL_RELATION_PARENT_EDGE,
            RelationKind::SeamPair => sys::cgl_relation_kind_t::CGL_RELATION_SEAM_PAIR,
        }
    }
}
impl From<sys::cgl_relation_kind_t> for RelationKind {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_relation_kind_t) -> Self {
        match value {
            sys::cgl_relation_kind_t::CGL_RELATION_BOUNDARY_EDGE => RelationKind::BoundaryEdge,
            sys::cgl_relation_kind_t::CGL_RELATION_ADJACENT_FACE => RelationKind::AdjacentFace,
            sys::cgl_relation_kind_t::CGL_RELATION_BOUNDARY_LOOP => RelationKind::BoundaryLoop,
            sys::cgl_relation_kind_t::CGL_RELATION_REFERENCED_BY => RelationKind::ReferencedBy,
            sys::cgl_relation_kind_t::CGL_RELATION_INCIDENT_VERTEX => RelationKind::IncidentVertex,
            sys::cgl_relation_kind_t::CGL_RELATION_LOOP_COEDGE => RelationKind::LoopCoedge,
            sys::cgl_relation_kind_t::CGL_RELATION_WIRE_EDGE => RelationKind::WireEdge,
            sys::cgl_relation_kind_t::CGL_RELATION_OWNING_FACE => RelationKind::OwningFace,
            sys::cgl_relation_kind_t::CGL_RELATION_INCIDENT_EDGE => RelationKind::IncidentEdge,
            sys::cgl_relation_kind_t::CGL_RELATION_PARENT_EDGE => RelationKind::ParentEdge,
            sys::cgl_relation_kind_t::CGL_RELATION_SEAM_PAIR => RelationKind::SeamPair,
            other => crate::buffers::unknown_enum("RelationKind", other as u32),
        }
    }
}

/// Completion quality of a distance query.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoDistanceCompletion {
    /// Nothing was skipped or left indeterminate.
    Complete = 0,
    /// A skipped or indeterminate evaluation may change the result.
    Partial = 1,
}
impl From<TopoDistanceCompletion> for sys::cgl_topo_distance_completion_t {
    fn from(value: TopoDistanceCompletion) -> Self {
        match value {
            TopoDistanceCompletion::Complete => {
                sys::cgl_topo_distance_completion_t::CGL_TOPO_DISTANCE_COMPLETE
            }
            TopoDistanceCompletion::Partial => {
                sys::cgl_topo_distance_completion_t::CGL_TOPO_DISTANCE_PARTIAL
            }
        }
    }
}
impl From<sys::cgl_topo_distance_completion_t> for TopoDistanceCompletion {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_distance_completion_t) -> Self {
        match value {
            sys::cgl_topo_distance_completion_t::CGL_TOPO_DISTANCE_COMPLETE => {
                TopoDistanceCompletion::Complete
            }
            sys::cgl_topo_distance_completion_t::CGL_TOPO_DISTANCE_PARTIAL => {
                TopoDistanceCompletion::Partial
            }
            other => crate::buffers::unknown_enum("TopoDistanceCompletion", other as u32),
        }
    }
}

/// Direction followed by a caller-workspace topology explorer.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoExploreDirection {
    /// Descend from each node to its direct children.
    Children = 0,
    /// Ascend from each node to its direct parents.
    Parents = 1,
}
impl From<TopoExploreDirection> for sys::cgl_topo_explore_direction_t {
    fn from(value: TopoExploreDirection) -> Self {
        match value {
            TopoExploreDirection::Children => {
                sys::cgl_topo_explore_direction_t::CGL_TOPO_EXPLORE_CHILDREN
            }
            TopoExploreDirection::Parents => {
                sys::cgl_topo_explore_direction_t::CGL_TOPO_EXPLORE_PARENTS
            }
        }
    }
}
impl From<sys::cgl_topo_explore_direction_t> for TopoExploreDirection {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_explore_direction_t) -> Self {
        match value {
            sys::cgl_topo_explore_direction_t::CGL_TOPO_EXPLORE_CHILDREN => {
                TopoExploreDirection::Children
            }
            sys::cgl_topo_explore_direction_t::CGL_TOPO_EXPLORE_PARENTS => {
                TopoExploreDirection::Parents
            }
            other => crate::buffers::unknown_enum("TopoExploreDirection", other as u32),
        }
    }
}

/// Depth policy used by a caller-workspace topology explorer.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoExploreMode {
    /// Visit only nodes one link from the root.
    Direct = 0,
    /// Depth-first traversal through all selected depths.
    Recursive = 1,
}
impl From<TopoExploreMode> for sys::cgl_topo_explore_mode_t {
    fn from(value: TopoExploreMode) -> Self {
        match value {
            TopoExploreMode::Direct => sys::cgl_topo_explore_mode_t::CGL_TOPO_EXPLORE_DIRECT,
            TopoExploreMode::Recursive => sys::cgl_topo_explore_mode_t::CGL_TOPO_EXPLORE_RECURSIVE,
        }
    }
}
impl From<sys::cgl_topo_explore_mode_t> for TopoExploreMode {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_explore_mode_t) -> Self {
        match value {
            sys::cgl_topo_explore_mode_t::CGL_TOPO_EXPLORE_DIRECT => TopoExploreMode::Direct,
            sys::cgl_topo_explore_mode_t::CGL_TOPO_EXPLORE_RECURSIVE => TopoExploreMode::Recursive,
            other => crate::buffers::unknown_enum("TopoExploreMode", other as u32),
        }
    }
}

/// Completeness of a face intersection.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoFaceIntersectionCompletion {
    /// Every intersection was found; no segments means the faces do not meet.
    Complete = 0,
    /// Some intersections may be missing.
    Partial = 1,
}
impl From<TopoFaceIntersectionCompletion> for sys::cgl_topo_face_intersection_completion_t {
    fn from(value: TopoFaceIntersectionCompletion) -> Self {
        match value {
            TopoFaceIntersectionCompletion::Complete => {
                sys::cgl_topo_face_intersection_completion_t::CGL_TOPO_FACE_INTERSECTION_COMPLETE
            }
            TopoFaceIntersectionCompletion::Partial => {
                sys::cgl_topo_face_intersection_completion_t::CGL_TOPO_FACE_INTERSECTION_PARTIAL
            }
        }
    }
}
impl From<sys::cgl_topo_face_intersection_completion_t> for TopoFaceIntersectionCompletion {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_face_intersection_completion_t) -> Self {
        match value {
            sys::cgl_topo_face_intersection_completion_t::CGL_TOPO_FACE_INTERSECTION_COMPLETE => {
                TopoFaceIntersectionCompletion::Complete
            }
            sys::cgl_topo_face_intersection_completion_t::CGL_TOPO_FACE_INTERSECTION_PARTIAL => {
                TopoFaceIntersectionCompletion::Partial
            }
            other => crate::buffers::unknown_enum("TopoFaceIntersectionCompletion", other as u32),
        }
    }
}

/// Feature kinds the recognizer can search for. A kind is a stable semantic identity.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoFeatureKind {
    BossCylindricalConical = 0,
    /// Cylindrical boss.
    BossCylindrical = 1,
    BossCylindricalRound = 2,
    /// Chamfer.
    Chamfer = 3,
    FlangeAnnularFlat = 4,
    FlangeAnnularRound = 5,
    /// Blind cylindrical hole, conical end.
    HoleBlindConical = 6,
    /// Blind cylindrical hole, flat end.
    HoleBlindFlat = 7,
    /// Blind cylindrical hole, flexible end.
    HoleBlindFlexible = 8,
    /// Blind cylindrical hole, round end.
    HoleBlindRound = 9,
    /// Cylindrical hole.
    HoleCylindrical = 10,
    PadFlat = 11,
    PadGeneral = 12,
    PadRound = 13,
    /// Annular pocket, planar floor.
    PocketAnnularFlat = 14,
    /// Annular pocket, rounded floor edges.
    PocketAnnularRound = 15,
    /// Closed pocket, planar floor.
    PocketClosedFlat = 16,
    /// Closed pocket, general floor.
    PocketClosedGeneral = 17,
    /// Closed pocket, rounded floor edges.
    PocketClosedRound = 18,
    /// Two-side-open pocket, planar floor.
    PocketOpenBothFlat = 19,
    /// Two-side-open pocket, general floor.
    PocketOpenBothGeneral = 20,
    /// Two-side-open pocket, rounded floor edges.
    PocketOpenBothRound = 21,
    /// One-side-open pocket, planar floor.
    PocketOpenFlat = 22,
    /// One-side-open pocket, general floor.
    PocketOpenGeneral = 23,
    /// One-side-open pocket, rounded floor edges.
    PocketOpenRound = 24,
    /// Open pocket without floor.
    PocketOpenThrough = 25,
    /// Through pocket.
    PocketThrough = 26,
    RibFlat = 27,
    RibGeneral = 28,
    RibRound = 29,
    /// Round (fillet-like) blend between two faces.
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
impl From<TopoFeatureKind> for sys::cgl_topo_feature_kind_t {
    fn from(value: TopoFeatureKind) -> Self {
        match value {
            TopoFeatureKind::BossCylindricalConical => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_BOSS_CYLINDRICAL_CONICAL
            }
            TopoFeatureKind::BossCylindrical => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_BOSS_CYLINDRICAL
            }
            TopoFeatureKind::BossCylindricalRound => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_BOSS_CYLINDRICAL_ROUND
            }
            TopoFeatureKind::Chamfer => sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_CHAMFER,
            TopoFeatureKind::FlangeAnnularFlat => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_FLANGE_ANNULAR_FLAT
            }
            TopoFeatureKind::FlangeAnnularRound => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_FLANGE_ANNULAR_ROUND
            }
            TopoFeatureKind::HoleBlindConical => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_HOLE_BLIND_CONICAL
            }
            TopoFeatureKind::HoleBlindFlat => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_HOLE_BLIND_FLAT
            }
            TopoFeatureKind::HoleBlindFlexible => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_HOLE_BLIND_FLEXIBLE
            }
            TopoFeatureKind::HoleBlindRound => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_HOLE_BLIND_ROUND
            }
            TopoFeatureKind::HoleCylindrical => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_HOLE_CYLINDRICAL
            }
            TopoFeatureKind::PadFlat => sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_PAD_FLAT,
            TopoFeatureKind::PadGeneral => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_PAD_GENERAL
            }
            TopoFeatureKind::PadRound => sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_PAD_ROUND,
            TopoFeatureKind::PocketAnnularFlat => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_ANNULAR_FLAT
            }
            TopoFeatureKind::PocketAnnularRound => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_ANNULAR_ROUND
            }
            TopoFeatureKind::PocketClosedFlat => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_CLOSED_FLAT
            }
            TopoFeatureKind::PocketClosedGeneral => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_CLOSED_GENERAL
            }
            TopoFeatureKind::PocketClosedRound => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_CLOSED_ROUND
            }
            TopoFeatureKind::PocketOpenBothFlat => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_OPEN_BOTH_FLAT
            }
            TopoFeatureKind::PocketOpenBothGeneral => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_OPEN_BOTH_GENERAL
            }
            TopoFeatureKind::PocketOpenBothRound => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_OPEN_BOTH_ROUND
            }
            TopoFeatureKind::PocketOpenFlat => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_OPEN_FLAT
            }
            TopoFeatureKind::PocketOpenGeneral => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_OPEN_GENERAL
            }
            TopoFeatureKind::PocketOpenRound => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_OPEN_ROUND
            }
            TopoFeatureKind::PocketOpenThrough => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_OPEN_THROUGH
            }
            TopoFeatureKind::PocketThrough => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_THROUGH
            }
            TopoFeatureKind::RibFlat => sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_RIB_FLAT,
            TopoFeatureKind::RibGeneral => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_RIB_GENERAL
            }
            TopoFeatureKind::RibRound => sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_RIB_ROUND,
            TopoFeatureKind::Round => sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_ROUND,
            TopoFeatureKind::SlotAnnularRound => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_ANNULAR_ROUND
            }
            TopoFeatureKind::SlotClosedFlat => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CLOSED_FLAT
            }
            TopoFeatureKind::SlotClosedGeneral => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CLOSED_GENERAL
            }
            TopoFeatureKind::SlotClosedRound => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CLOSED_ROUND
            }
            TopoFeatureKind::SlotCurvedClosedFlat => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_CLOSED_FLAT
            }
            TopoFeatureKind::SlotCurvedClosedGeneral => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_CLOSED_GENERAL
            }
            TopoFeatureKind::SlotCurvedClosedRound => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_CLOSED_ROUND
            }
            TopoFeatureKind::SlotCurvedOpenBothFlat => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_BOTH_FLAT
            }
            TopoFeatureKind::SlotCurvedOpenBothGeneral => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_BOTH_GENERAL
            }
            TopoFeatureKind::SlotCurvedOpenBothRound => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_BOTH_ROUND
            }
            TopoFeatureKind::SlotCurvedOpenFlat => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_FLAT
            }
            TopoFeatureKind::SlotCurvedOpenGeneral => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_GENERAL
            }
            TopoFeatureKind::SlotCurvedOpenRound => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_ROUND
            }
            TopoFeatureKind::SlotOpenBothFlat => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_OPEN_BOTH_FLAT
            }
            TopoFeatureKind::SlotOpenBothGeneral => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_OPEN_BOTH_GENERAL
            }
            TopoFeatureKind::SlotOpenBothRound => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_OPEN_BOTH_ROUND
            }
            TopoFeatureKind::SlotOpenFlat => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_OPEN_FLAT
            }
            TopoFeatureKind::SlotOpenGeneral => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_OPEN_GENERAL
            }
            TopoFeatureKind::SlotOpenRound => {
                sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_OPEN_ROUND
            }
        }
    }
}
impl From<sys::cgl_topo_feature_kind_t> for TopoFeatureKind {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_feature_kind_t) -> Self {
        match value {
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_BOSS_CYLINDRICAL_CONICAL => {
                TopoFeatureKind::BossCylindricalConical
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_BOSS_CYLINDRICAL => {
                TopoFeatureKind::BossCylindrical
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_BOSS_CYLINDRICAL_ROUND => {
                TopoFeatureKind::BossCylindricalRound
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_CHAMFER => TopoFeatureKind::Chamfer,
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_FLANGE_ANNULAR_FLAT => {
                TopoFeatureKind::FlangeAnnularFlat
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_FLANGE_ANNULAR_ROUND => {
                TopoFeatureKind::FlangeAnnularRound
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_HOLE_BLIND_CONICAL => {
                TopoFeatureKind::HoleBlindConical
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_HOLE_BLIND_FLAT => {
                TopoFeatureKind::HoleBlindFlat
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_HOLE_BLIND_FLEXIBLE => {
                TopoFeatureKind::HoleBlindFlexible
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_HOLE_BLIND_ROUND => {
                TopoFeatureKind::HoleBlindRound
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_HOLE_CYLINDRICAL => {
                TopoFeatureKind::HoleCylindrical
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_PAD_FLAT => TopoFeatureKind::PadFlat,
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_PAD_GENERAL => {
                TopoFeatureKind::PadGeneral
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_PAD_ROUND => TopoFeatureKind::PadRound,
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_ANNULAR_FLAT => {
                TopoFeatureKind::PocketAnnularFlat
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_ANNULAR_ROUND => {
                TopoFeatureKind::PocketAnnularRound
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_CLOSED_FLAT => {
                TopoFeatureKind::PocketClosedFlat
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_CLOSED_GENERAL => {
                TopoFeatureKind::PocketClosedGeneral
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_CLOSED_ROUND => {
                TopoFeatureKind::PocketClosedRound
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_OPEN_BOTH_FLAT => {
                TopoFeatureKind::PocketOpenBothFlat
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_OPEN_BOTH_GENERAL => {
                TopoFeatureKind::PocketOpenBothGeneral
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_OPEN_BOTH_ROUND => {
                TopoFeatureKind::PocketOpenBothRound
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_OPEN_FLAT => {
                TopoFeatureKind::PocketOpenFlat
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_OPEN_GENERAL => {
                TopoFeatureKind::PocketOpenGeneral
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_OPEN_ROUND => {
                TopoFeatureKind::PocketOpenRound
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_OPEN_THROUGH => {
                TopoFeatureKind::PocketOpenThrough
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_POCKET_THROUGH => {
                TopoFeatureKind::PocketThrough
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_RIB_FLAT => TopoFeatureKind::RibFlat,
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_RIB_GENERAL => {
                TopoFeatureKind::RibGeneral
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_RIB_ROUND => TopoFeatureKind::RibRound,
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_ROUND => TopoFeatureKind::Round,
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_ANNULAR_ROUND => {
                TopoFeatureKind::SlotAnnularRound
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CLOSED_FLAT => {
                TopoFeatureKind::SlotClosedFlat
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CLOSED_GENERAL => {
                TopoFeatureKind::SlotClosedGeneral
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CLOSED_ROUND => {
                TopoFeatureKind::SlotClosedRound
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_CLOSED_FLAT => {
                TopoFeatureKind::SlotCurvedClosedFlat
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_CLOSED_GENERAL => {
                TopoFeatureKind::SlotCurvedClosedGeneral
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_CLOSED_ROUND => {
                TopoFeatureKind::SlotCurvedClosedRound
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_BOTH_FLAT => {
                TopoFeatureKind::SlotCurvedOpenBothFlat
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_BOTH_GENERAL => {
                TopoFeatureKind::SlotCurvedOpenBothGeneral
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_BOTH_ROUND => {
                TopoFeatureKind::SlotCurvedOpenBothRound
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_FLAT => {
                TopoFeatureKind::SlotCurvedOpenFlat
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_GENERAL => {
                TopoFeatureKind::SlotCurvedOpenGeneral
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_CURVED_OPEN_ROUND => {
                TopoFeatureKind::SlotCurvedOpenRound
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_OPEN_BOTH_FLAT => {
                TopoFeatureKind::SlotOpenBothFlat
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_OPEN_BOTH_GENERAL => {
                TopoFeatureKind::SlotOpenBothGeneral
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_OPEN_BOTH_ROUND => {
                TopoFeatureKind::SlotOpenBothRound
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_OPEN_FLAT => {
                TopoFeatureKind::SlotOpenFlat
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_OPEN_GENERAL => {
                TopoFeatureKind::SlotOpenGeneral
            }
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_SLOT_OPEN_ROUND => {
                TopoFeatureKind::SlotOpenRound
            }
            other => crate::buffers::unknown_enum("TopoFeatureKind", other as u32),
        }
    }
}

/// Outcome of one recognition request.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoFeatureStatus {
    /// Search finished; zero detections is a result.
    Completed = 0,
    /// Search stopped early; detections found so far are kept.
    Incomplete = 1,
    /// The solid or its structure cannot be searched.
    InvalidInput = 2,
    /// The graph has no catalog to search with.
    Unavailable = 3,
}
impl From<TopoFeatureStatus> for sys::cgl_topo_feature_status_t {
    fn from(value: TopoFeatureStatus) -> Self {
        match value {
            TopoFeatureStatus::Completed => {
                sys::cgl_topo_feature_status_t::CGL_TOPO_FEATURE_STATUS_COMPLETED
            }
            TopoFeatureStatus::Incomplete => {
                sys::cgl_topo_feature_status_t::CGL_TOPO_FEATURE_STATUS_INCOMPLETE
            }
            TopoFeatureStatus::InvalidInput => {
                sys::cgl_topo_feature_status_t::CGL_TOPO_FEATURE_STATUS_INVALID_INPUT
            }
            TopoFeatureStatus::Unavailable => {
                sys::cgl_topo_feature_status_t::CGL_TOPO_FEATURE_STATUS_UNAVAILABLE
            }
        }
    }
}
impl From<sys::cgl_topo_feature_status_t> for TopoFeatureStatus {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_feature_status_t) -> Self {
        match value {
            sys::cgl_topo_feature_status_t::CGL_TOPO_FEATURE_STATUS_COMPLETED => {
                TopoFeatureStatus::Completed
            }
            sys::cgl_topo_feature_status_t::CGL_TOPO_FEATURE_STATUS_INCOMPLETE => {
                TopoFeatureStatus::Incomplete
            }
            sys::cgl_topo_feature_status_t::CGL_TOPO_FEATURE_STATUS_INVALID_INPUT => {
                TopoFeatureStatus::InvalidInput
            }
            sys::cgl_topo_feature_status_t::CGL_TOPO_FEATURE_STATUS_UNAVAILABLE => {
                TopoFeatureStatus::Unavailable
            }
            other => crate::buffers::unknown_enum("TopoFeatureStatus", other as u32),
        }
    }
}

/// Boundary continuity of a filling constraint.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoFillingContinuity {
    /// Position continuity.
    C0 = 0,
    /// Tangency continuity.
    G1 = 1,
    /// Curvature continuity.
    G2 = 2,
}
impl From<TopoFillingContinuity> for sys::cgl_topo_filling_continuity_t {
    fn from(value: TopoFillingContinuity) -> Self {
        match value {
            TopoFillingContinuity::C0 => {
                sys::cgl_topo_filling_continuity_t::CGL_TOPO_FILLING_CONTINUITY_C0
            }
            TopoFillingContinuity::G1 => {
                sys::cgl_topo_filling_continuity_t::CGL_TOPO_FILLING_CONTINUITY_G1
            }
            TopoFillingContinuity::G2 => {
                sys::cgl_topo_filling_continuity_t::CGL_TOPO_FILLING_CONTINUITY_G2
            }
        }
    }
}
impl From<sys::cgl_topo_filling_continuity_t> for TopoFillingContinuity {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_filling_continuity_t) -> Self {
        match value {
            sys::cgl_topo_filling_continuity_t::CGL_TOPO_FILLING_CONTINUITY_C0 => {
                TopoFillingContinuity::C0
            }
            sys::cgl_topo_filling_continuity_t::CGL_TOPO_FILLING_CONTINUITY_G1 => {
                TopoFillingContinuity::G1
            }
            sys::cgl_topo_filling_continuity_t::CGL_TOPO_FILLING_CONTINUITY_G2 => {
                TopoFillingContinuity::G2
            }
            other => crate::buffers::unknown_enum("TopoFillingContinuity", other as u32),
        }
    }
}

/// Issue found on an edge after its fusion was committed.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoFusePostCommitIssue {
    /// Curve and face curves disagree in parameter.
    SameParameter = 0,
    /// Structural audit failed.
    StructuralValidation = 1,
    /// Edge tolerance exceeds the fusion tolerance.
    ToleranceExceeded = 2,
    /// Tolerance is sampled, not a complete maximum; a note rather than a failure.
    ToleranceEstimated = 3,
}
impl From<TopoFusePostCommitIssue> for sys::cgl_topo_fuse_post_commit_issue_t {
    fn from(value: TopoFusePostCommitIssue) -> Self {
        match value {
            TopoFusePostCommitIssue::SameParameter => {
                sys::cgl_topo_fuse_post_commit_issue_t::CGL_TOPO_FUSE_ISSUE_SAME_PARAMETER
            }
            TopoFusePostCommitIssue::StructuralValidation => {
                sys::cgl_topo_fuse_post_commit_issue_t::CGL_TOPO_FUSE_ISSUE_STRUCTURAL_VALIDATION
            }
            TopoFusePostCommitIssue::ToleranceExceeded => {
                sys::cgl_topo_fuse_post_commit_issue_t::CGL_TOPO_FUSE_ISSUE_TOLERANCE_EXCEEDED
            }
            TopoFusePostCommitIssue::ToleranceEstimated => {
                sys::cgl_topo_fuse_post_commit_issue_t::CGL_TOPO_FUSE_ISSUE_TOLERANCE_ESTIMATED
            }
        }
    }
}
impl From<sys::cgl_topo_fuse_post_commit_issue_t> for TopoFusePostCommitIssue {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_fuse_post_commit_issue_t) -> Self {
        match value {
            sys::cgl_topo_fuse_post_commit_issue_t::CGL_TOPO_FUSE_ISSUE_SAME_PARAMETER => {
                TopoFusePostCommitIssue::SameParameter
            }
            sys::cgl_topo_fuse_post_commit_issue_t::CGL_TOPO_FUSE_ISSUE_STRUCTURAL_VALIDATION => {
                TopoFusePostCommitIssue::StructuralValidation
            }
            sys::cgl_topo_fuse_post_commit_issue_t::CGL_TOPO_FUSE_ISSUE_TOLERANCE_EXCEEDED => {
                TopoFusePostCommitIssue::ToleranceExceeded
            }
            sys::cgl_topo_fuse_post_commit_issue_t::CGL_TOPO_FUSE_ISSUE_TOLERANCE_ESTIMATED => {
                TopoFusePostCommitIssue::ToleranceEstimated
            }
            other => crate::buffers::unknown_enum("TopoFusePostCommitIssue", other as u32),
        }
    }
}

/// Why a candidate edge chain was left unfused.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoFuseRejectionReason {
    /// Excluded by the include or avoid selection.
    Filtered = 0,
    /// The edges do not share one curve support.
    Support = 1,
    /// The fused 3D curve could not be built.
    CurveConstruction = 2,
    /// A fused face curve could not be built.
    PcurveConstruction = 3,
    /// The fused boundary run could not be built.
    CoedgeRunConstruction = 4,
    /// The fused edge tolerance could not be measured.
    ToleranceMeasurement = 5,
    /// The graph edit was refused.
    Transaction = 6,
}
impl From<TopoFuseRejectionReason> for sys::cgl_topo_fuse_rejection_reason_t {
    fn from(value: TopoFuseRejectionReason) -> Self {
        match value {
            TopoFuseRejectionReason::Filtered => {
                sys::cgl_topo_fuse_rejection_reason_t::CGL_TOPO_FUSE_REJECT_FILTERED
            }
            TopoFuseRejectionReason::Support => {
                sys::cgl_topo_fuse_rejection_reason_t::CGL_TOPO_FUSE_REJECT_SUPPORT
            }
            TopoFuseRejectionReason::CurveConstruction => {
                sys::cgl_topo_fuse_rejection_reason_t::CGL_TOPO_FUSE_REJECT_CURVE_CONSTRUCTION
            }
            TopoFuseRejectionReason::PcurveConstruction => {
                sys::cgl_topo_fuse_rejection_reason_t::CGL_TOPO_FUSE_REJECT_PCURVE_CONSTRUCTION
            }
            TopoFuseRejectionReason::CoedgeRunConstruction => {
                sys::cgl_topo_fuse_rejection_reason_t::CGL_TOPO_FUSE_REJECT_COEDGE_RUN_CONSTRUCTION
            }
            TopoFuseRejectionReason::ToleranceMeasurement => {
                sys::cgl_topo_fuse_rejection_reason_t::CGL_TOPO_FUSE_REJECT_TOLERANCE_MEASUREMENT
            }
            TopoFuseRejectionReason::Transaction => {
                sys::cgl_topo_fuse_rejection_reason_t::CGL_TOPO_FUSE_REJECT_TRANSACTION
            }
        }
    }
}
impl From<sys::cgl_topo_fuse_rejection_reason_t> for TopoFuseRejectionReason {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_fuse_rejection_reason_t) -> Self {
        match value {
            sys::cgl_topo_fuse_rejection_reason_t::CGL_TOPO_FUSE_REJECT_FILTERED => {
                TopoFuseRejectionReason::Filtered
            }
            sys::cgl_topo_fuse_rejection_reason_t::CGL_TOPO_FUSE_REJECT_SUPPORT => {
                TopoFuseRejectionReason::Support
            }
            sys::cgl_topo_fuse_rejection_reason_t::CGL_TOPO_FUSE_REJECT_CURVE_CONSTRUCTION => {
                TopoFuseRejectionReason::CurveConstruction
            }
            sys::cgl_topo_fuse_rejection_reason_t::CGL_TOPO_FUSE_REJECT_PCURVE_CONSTRUCTION => {
                TopoFuseRejectionReason::PcurveConstruction
            }
            sys::cgl_topo_fuse_rejection_reason_t::CGL_TOPO_FUSE_REJECT_COEDGE_RUN_CONSTRUCTION => {
                TopoFuseRejectionReason::CoedgeRunConstruction
            }
            sys::cgl_topo_fuse_rejection_reason_t::CGL_TOPO_FUSE_REJECT_TOLERANCE_MEASUREMENT => {
                TopoFuseRejectionReason::ToleranceMeasurement
            }
            sys::cgl_topo_fuse_rejection_reason_t::CGL_TOPO_FUSE_REJECT_TRANSACTION => {
                TopoFuseRejectionReason::Transaction
            }
            other => crate::buffers::unknown_enum("TopoFuseRejectionReason", other as u32),
        }
    }
}

/// Geometry representation used by a distance query.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoGeometrySource {
    /// Native geometry, falling back to graph mesh data.
    PreferExact = 0,
    /// Native curves and surfaces only.
    Exact = 1,
    /// Graph-owned polygons and triangulations only.
    Mesh = 2,
    /// Mesh data, falling back to native geometry.
    PreferMesh = 3,
}
impl From<TopoGeometrySource> for sys::cgl_topo_geometry_source_t {
    fn from(value: TopoGeometrySource) -> Self {
        match value {
            TopoGeometrySource::PreferExact => {
                sys::cgl_topo_geometry_source_t::CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT
            }
            TopoGeometrySource::Exact => {
                sys::cgl_topo_geometry_source_t::CGL_TOPO_GEOMETRY_SOURCE_EXACT
            }
            TopoGeometrySource::Mesh => {
                sys::cgl_topo_geometry_source_t::CGL_TOPO_GEOMETRY_SOURCE_MESH
            }
            TopoGeometrySource::PreferMesh => {
                sys::cgl_topo_geometry_source_t::CGL_TOPO_GEOMETRY_SOURCE_PREFER_MESH
            }
        }
    }
}
impl From<sys::cgl_topo_geometry_source_t> for TopoGeometrySource {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_geometry_source_t) -> Self {
        match value {
            sys::cgl_topo_geometry_source_t::CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT => {
                TopoGeometrySource::PreferExact
            }
            sys::cgl_topo_geometry_source_t::CGL_TOPO_GEOMETRY_SOURCE_EXACT => {
                TopoGeometrySource::Exact
            }
            sys::cgl_topo_geometry_source_t::CGL_TOPO_GEOMETRY_SOURCE_MESH => {
                TopoGeometrySource::Mesh
            }
            sys::cgl_topo_geometry_source_t::CGL_TOPO_GEOMETRY_SOURCE_PREFER_MESH => {
                TopoGeometrySource::PreferMesh
            }
            other => crate::buffers::unknown_enum("TopoGeometrySource", other as u32),
        }
    }
}

/// Hidden-line removal algorithm used by cgl_topo_make_hlr_projection_tds.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoHlrMode {
    /// Exact B-rep hidden-line removal.
    Brep = 0,
    /// Polygonal (mesh-based) hidden-line removal.
    Poly = 1,
}
impl From<TopoHlrMode> for sys::cgl_topo_hlr_mode_t {
    fn from(value: TopoHlrMode) -> Self {
        match value {
            TopoHlrMode::Brep => sys::cgl_topo_hlr_mode_t::CGL_TOPO_HLR_MODE_BREP,
            TopoHlrMode::Poly => sys::cgl_topo_hlr_mode_t::CGL_TOPO_HLR_MODE_POLY,
        }
    }
}
impl From<sys::cgl_topo_hlr_mode_t> for TopoHlrMode {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_hlr_mode_t) -> Self {
        match value {
            sys::cgl_topo_hlr_mode_t::CGL_TOPO_HLR_MODE_BREP => TopoHlrMode::Brep,
            sys::cgl_topo_hlr_mode_t::CGL_TOPO_HLR_MODE_POLY => TopoHlrMode::Poly,
            other => crate::buffers::unknown_enum("TopoHlrMode", other as u32),
        }
    }
}

/// Visibility of one edge span.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoHlrVisibility {
    /// No face hides the span.
    Visible = 0,
    /// At least one face in front hides the span.
    Hidden = 1,
}
impl From<TopoHlrVisibility> for sys::cgl_topo_hlr_visibility_t {
    fn from(value: TopoHlrVisibility) -> Self {
        match value {
            TopoHlrVisibility::Visible => {
                sys::cgl_topo_hlr_visibility_t::CGL_TOPO_HLR_VISIBILITY_VISIBLE
            }
            TopoHlrVisibility::Hidden => {
                sys::cgl_topo_hlr_visibility_t::CGL_TOPO_HLR_VISIBILITY_HIDDEN
            }
        }
    }
}
impl From<sys::cgl_topo_hlr_visibility_t> for TopoHlrVisibility {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_hlr_visibility_t) -> Self {
        match value {
            sys::cgl_topo_hlr_visibility_t::CGL_TOPO_HLR_VISIBILITY_VISIBLE => {
                TopoHlrVisibility::Visible
            }
            sys::cgl_topo_hlr_visibility_t::CGL_TOPO_HLR_VISIBILITY_HIDDEN => {
                TopoHlrVisibility::Hidden
            }
            other => crate::buffers::unknown_enum("TopoHlrVisibility", other as u32),
        }
    }
}

/// Storage representation of one direct topology link.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoLinkKind {
    /// Root visit; no incoming topology link.
    None = 0,
    /// Parent owns the returned reference ID.
    Reference = 1,
    /// Link has no separate reference record.
    Structural = 2,
    Slot = 3,
}
impl From<TopoLinkKind> for sys::cgl_topo_link_kind_t {
    fn from(value: TopoLinkKind) -> Self {
        match value {
            TopoLinkKind::None => sys::cgl_topo_link_kind_t::CGL_TOPO_LINK_NONE,
            TopoLinkKind::Reference => sys::cgl_topo_link_kind_t::CGL_TOPO_LINK_REFERENCE,
            TopoLinkKind::Structural => sys::cgl_topo_link_kind_t::CGL_TOPO_LINK_STRUCTURAL,
            TopoLinkKind::Slot => sys::cgl_topo_link_kind_t::CGL_TOPO_LINK_SLOT,
        }
    }
}
impl From<sys::cgl_topo_link_kind_t> for TopoLinkKind {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_link_kind_t) -> Self {
        match value {
            sys::cgl_topo_link_kind_t::CGL_TOPO_LINK_NONE => TopoLinkKind::None,
            sys::cgl_topo_link_kind_t::CGL_TOPO_LINK_REFERENCE => TopoLinkKind::Reference,
            sys::cgl_topo_link_kind_t::CGL_TOPO_LINK_STRUCTURAL => TopoLinkKind::Structural,
            sys::cgl_topo_link_kind_t::CGL_TOPO_LINK_SLOT => TopoLinkKind::Slot,
            other => crate::buffers::unknown_enum("TopoLinkKind", other as u32),
        }
    }
}

/// Point classification result for graph topology.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoPointClass {
    /// Point is inside the target.
    In = 0,
    /// Point is outside the target.
    Out = 1,
    /// Point lies on the target boundary.
    On = 2,
    /// Classification failed or is undefined.
    Unknown = 3,
}
impl From<TopoPointClass> for sys::cgl_topo_point_class_t {
    fn from(value: TopoPointClass) -> Self {
        match value {
            TopoPointClass::In => sys::cgl_topo_point_class_t::CGL_TOPO_POINT_CLASS_IN,
            TopoPointClass::Out => sys::cgl_topo_point_class_t::CGL_TOPO_POINT_CLASS_OUT,
            TopoPointClass::On => sys::cgl_topo_point_class_t::CGL_TOPO_POINT_CLASS_ON,
            TopoPointClass::Unknown => sys::cgl_topo_point_class_t::CGL_TOPO_POINT_CLASS_UNKNOWN,
        }
    }
}
impl From<sys::cgl_topo_point_class_t> for TopoPointClass {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_point_class_t) -> Self {
        match value {
            sys::cgl_topo_point_class_t::CGL_TOPO_POINT_CLASS_IN => TopoPointClass::In,
            sys::cgl_topo_point_class_t::CGL_TOPO_POINT_CLASS_OUT => TopoPointClass::Out,
            sys::cgl_topo_point_class_t::CGL_TOPO_POINT_CLASS_ON => TopoPointClass::On,
            sys::cgl_topo_point_class_t::CGL_TOPO_POINT_CLASS_UNKNOWN => TopoPointClass::Unknown,
            other => crate::buffers::unknown_enum("TopoPointClass", other as u32),
        }
    }
}

/// Kind of the entity carrying a closest support.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoSupportKind {
    Vertex = 0,
    Edge = 1,
    Face = 2,
    /// Interior point proving a solid-volume intersection.
    Solid = 3,
}
impl From<TopoSupportKind> for sys::cgl_topo_support_kind_t {
    fn from(value: TopoSupportKind) -> Self {
        match value {
            TopoSupportKind::Vertex => sys::cgl_topo_support_kind_t::CGL_TOPO_SUPPORT_VERTEX,
            TopoSupportKind::Edge => sys::cgl_topo_support_kind_t::CGL_TOPO_SUPPORT_EDGE,
            TopoSupportKind::Face => sys::cgl_topo_support_kind_t::CGL_TOPO_SUPPORT_FACE,
            TopoSupportKind::Solid => sys::cgl_topo_support_kind_t::CGL_TOPO_SUPPORT_SOLID,
        }
    }
}
impl From<sys::cgl_topo_support_kind_t> for TopoSupportKind {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_support_kind_t) -> Self {
        match value {
            sys::cgl_topo_support_kind_t::CGL_TOPO_SUPPORT_VERTEX => TopoSupportKind::Vertex,
            sys::cgl_topo_support_kind_t::CGL_TOPO_SUPPORT_EDGE => TopoSupportKind::Edge,
            sys::cgl_topo_support_kind_t::CGL_TOPO_SUPPORT_FACE => TopoSupportKind::Face,
            sys::cgl_topo_support_kind_t::CGL_TOPO_SUPPORT_SOLID => TopoSupportKind::Solid,
            other => crate::buffers::unknown_enum("TopoSupportKind", other as u32),
        }
    }
}

/// Geometry representation that produced a closest support.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoSupportSource {
    Exact = 0,
    Mesh = 1,
}
impl From<TopoSupportSource> for sys::cgl_topo_support_source_t {
    fn from(value: TopoSupportSource) -> Self {
        match value {
            TopoSupportSource::Exact => {
                sys::cgl_topo_support_source_t::CGL_TOPO_SUPPORT_SOURCE_EXACT
            }
            TopoSupportSource::Mesh => sys::cgl_topo_support_source_t::CGL_TOPO_SUPPORT_SOURCE_MESH,
        }
    }
}
impl From<sys::cgl_topo_support_source_t> for TopoSupportSource {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_support_source_t) -> Self {
        match value {
            sys::cgl_topo_support_source_t::CGL_TOPO_SUPPORT_SOURCE_EXACT => {
                TopoSupportSource::Exact
            }
            sys::cgl_topo_support_source_t::CGL_TOPO_SUPPORT_SOURCE_MESH => TopoSupportSource::Mesh,
            other => crate::buffers::unknown_enum("TopoSupportSource", other as u32),
        }
    }
}

/// Join style for planar wire offsets.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum TopoWireOffset2dJoin {
    /// Insert circular arcs at sharp corners.
    Arc = 0,
    /// Use tangent-continuous joins.
    Tangent = 1,
    /// Extend adjacent edges until they intersect.
    Intersection = 2,
}
impl From<TopoWireOffset2dJoin> for sys::cgl_topo_wire_offset_2d_join_t {
    fn from(value: TopoWireOffset2dJoin) -> Self {
        match value {
            TopoWireOffset2dJoin::Arc => {
                sys::cgl_topo_wire_offset_2d_join_t::CGL_TOPO_WIRE_OFFSET_2D_JOIN_ARC
            }
            TopoWireOffset2dJoin::Tangent => {
                sys::cgl_topo_wire_offset_2d_join_t::CGL_TOPO_WIRE_OFFSET_2D_JOIN_TANGENT
            }
            TopoWireOffset2dJoin::Intersection => {
                sys::cgl_topo_wire_offset_2d_join_t::CGL_TOPO_WIRE_OFFSET_2D_JOIN_INTERSECTION
            }
        }
    }
}
impl From<sys::cgl_topo_wire_offset_2d_join_t> for TopoWireOffset2dJoin {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_topo_wire_offset_2d_join_t) -> Self {
        match value {
            sys::cgl_topo_wire_offset_2d_join_t::CGL_TOPO_WIRE_OFFSET_2D_JOIN_ARC => {
                TopoWireOffset2dJoin::Arc
            }
            sys::cgl_topo_wire_offset_2d_join_t::CGL_TOPO_WIRE_OFFSET_2D_JOIN_TANGENT => {
                TopoWireOffset2dJoin::Tangent
            }
            sys::cgl_topo_wire_offset_2d_join_t::CGL_TOPO_WIRE_OFFSET_2D_JOIN_INTERSECTION => {
                TopoWireOffset2dJoin::Intersection
            }
            other => crate::buffers::unknown_enum("TopoWireOffset2dJoin", other as u32),
        }
    }
}

/// Document length-unit state. Unknown and mixed states have scale zero.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum UnitState {
    /// No common length unit is known.
    Unknown = 0,
    /// One known length scale applies to the graph.
    Known = 1,
    /// Definitions have different or unknown length units.
    Mixed = 2,
}
impl From<UnitState> for sys::cgl_unit_state_t {
    fn from(value: UnitState) -> Self {
        match value {
            UnitState::Unknown => sys::cgl_unit_state_t::CGL_UNIT_UNKNOWN,
            UnitState::Known => sys::cgl_unit_state_t::CGL_UNIT_KNOWN,
            UnitState::Mixed => sys::cgl_unit_state_t::CGL_UNIT_MIXED,
        }
    }
}
impl From<sys::cgl_unit_state_t> for UnitState {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_unit_state_t) -> Self {
        match value {
            sys::cgl_unit_state_t::CGL_UNIT_UNKNOWN => UnitState::Unknown,
            sys::cgl_unit_state_t::CGL_UNIT_KNOWN => UnitState::Known,
            sys::cgl_unit_state_t::CGL_UNIT_MIXED => UnitState::Mixed,
            other => crate::buffers::unknown_enum("UnitState", other as u32),
        }
    }
}

/// A set of `RelationKind` values, one bit per kind.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash, Default)]
pub struct RelationKindSet(u64);
impl RelationKindSet {
    /// The empty set.
    pub const EMPTY: Self = Self(0);
    /// Every kind the native library declares.
    pub const ALL: Self = Self(0x7ff);
    pub const fn bits(self) -> u64 {
        self.0
    }
    pub const fn from_bits(bits: u64) -> Self {
        Self(bits)
    }
    pub fn of(kind: RelationKind) -> Self {
        Self(1u64 << (sys::cgl_relation_kind_t::from(kind) as i32))
    }
    pub fn with(self, kind: RelationKind) -> Self {
        Self(self.0 | Self::of(kind).0)
    }
    pub fn contains(self, kind: RelationKind) -> bool {
        self.0 & Self::of(kind).0 != 0
    }
}
impl From<RelationKind> for RelationKindSet {
    fn from(kind: RelationKind) -> Self {
        Self::of(kind)
    }
}
impl FromIterator<RelationKind> for RelationKindSet {
    fn from_iter<I: IntoIterator<Item = RelationKind>>(kinds: I) -> Self {
        kinds.into_iter().fold(Self::EMPTY, Self::with)
    }
}

/// Copied values for a coedge's scalar state.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct CoedgeView {
    /// Underlying edge node id.
    pub edge_of: crate::core::NodeId,
    /// Parent face node id.
    pub face_of: crate::core::NodeId,
    /// Owning loop node ID.
    pub loop_of: crate::core::NodeId,
    /// Coedge orientation.
    pub orientation: crate::topo::Orientation,
    /// Parameter range minimum.
    pub t_min: f64,
    /// Parameter range maximum.
    pub t_max: f64,
    /// UV point at the edge start.
    pub uv_start: crate::geom::Point2,
    /// UV point at the edge end.
    pub uv_end: crate::geom::Point2,
    /// True if the coedge is a seam pair member.
    pub is_seam: bool,
    /// True if reversed relative to its edge.
    pub is_reversed: bool,
    /// True if a 2D curve in the parent face's parameter space is attached.
    pub has_pcurve: bool,
}
impl From<sys::cgl_coedge_view_t> for CoedgeView {
    fn from(raw: sys::cgl_coedge_view_t) -> Self {
        Self {
            edge_of: crate::core::NodeId(raw.edge_of),
            face_of: crate::core::NodeId(raw.face_of),
            loop_of: crate::core::NodeId(raw.loop_of),
            orientation: crate::topo::Orientation::from(raw.orientation),
            t_min: raw.t_min,
            t_max: raw.t_max,
            uv_start: crate::geom::Point2::from(raw.uv_start),
            uv_end: crate::geom::Point2::from(raw.uv_end),
            is_seam: raw.is_seam != 0,
            is_reversed: raw.is_reversed != 0,
            has_pcurve: raw.has_pcurve != 0,
        }
    }
}
impl From<CoedgeView> for sys::cgl_coedge_view_t {
    fn from(value: CoedgeView) -> Self {
        let mut raw = sys::cgl_coedge_view_t::default();
        raw.edge_of = value.edge_of.0;
        raw.face_of = value.face_of.0;
        raw.loop_of = value.loop_of.0;
        raw.orientation = sys::cgl_orientation_t::from(value.orientation);
        raw.t_min = value.t_min;
        raw.t_max = value.t_max;
        raw.uv_start = sys::cgl_point2_t::from(value.uv_start);
        raw.uv_end = sys::cgl_point2_t::from(value.uv_end);
        raw.is_seam = i32::from(value.is_seam);
        raw.is_reversed = i32::from(value.is_reversed);
        raw.has_pcurve = i32::from(value.has_pcurve);
        raw
    }
}
impl Default for CoedgeView {
    fn default() -> Self {
        let d = sys::cgl_coedge_view_t::default();
        Self {
            edge_of: crate::core::NodeId(d.edge_of),
            face_of: crate::core::NodeId(d.face_of),
            loop_of: crate::core::NodeId(d.loop_of),
            orientation: crate::topo::Orientation::from(d.orientation),
            t_min: d.t_min,
            t_max: d.t_max,
            uv_start: crate::geom::Point2::from(d.uv_start),
            uv_end: crate::geom::Point2::from(d.uv_end),
            is_seam: d.is_seam != 0,
            is_reversed: d.is_reversed != 0,
            has_pcurve: d.has_pcurve != 0,
        }
    }
}

/// RGBA color value for use with graph annotation functions.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct ColorRgba {
    /// Red channel, \[0.0f, 1.0f\].
    pub r: f32,
    /// Green channel, \[0.0f, 1.0f\].
    pub g: f32,
    /// Blue channel, \[0.0f, 1.0f\].
    pub b: f32,
    /// Alpha channel, \[0.0f, 1.0f\].
    pub a: f32,
}
impl From<sys::cgl_color_rgba_t> for ColorRgba {
    fn from(raw: sys::cgl_color_rgba_t) -> Self {
        Self {
            r: raw.r,
            g: raw.g,
            b: raw.b,
            a: raw.a,
        }
    }
}
impl From<ColorRgba> for sys::cgl_color_rgba_t {
    fn from(value: ColorRgba) -> Self {
        let mut raw = sys::cgl_color_rgba_t::default();
        raw.r = value.r;
        raw.g = value.g;
        raw.b = value.b;
        raw.a = value.a;
        raw
    }
}
impl Default for ColorRgba {
    fn default() -> Self {
        let d = sys::cgl_color_rgba_t::default();
        Self {
            r: 0.0,
            g: 0.0,
            b: 0.0,
            a: 1.0,
        }
    }
}

/// Copied values for a compound's scalar state.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct CompoundView {
    /// Number of child entries in the compound.
    pub child_count: usize,
}
impl From<sys::cgl_compound_view_t> for CompoundView {
    fn from(raw: sys::cgl_compound_view_t) -> Self {
        Self {
            child_count: raw.child_count,
        }
    }
}
impl From<CompoundView> for sys::cgl_compound_view_t {
    fn from(value: CompoundView) -> Self {
        let mut raw = sys::cgl_compound_view_t::default();
        raw.child_count = value.child_count;
        raw
    }
}
impl Default for CompoundView {
    fn default() -> Self {
        let d = sys::cgl_compound_view_t::default();
        Self {
            child_count: d.child_count,
        }
    }
}

/// Copied values for an edge's scalar state.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct EdgeView {
    /// Parameter range minimum.
    pub t_min: f64,
    /// Parameter range maximum.
    pub t_max: f64,
    /// Geometric tolerance.
    pub tolerance: f64,
    /// Start-vertex node id.
    pub start_vertex: crate::core::NodeId,
    /// End-vertex node id.
    pub end_vertex: crate::core::NodeId,
    /// Number of faces incident to this edge.
    pub face_count: u32,
    /// True if the edge carries a 3D curve.
    pub has_curve: bool,
    /// True if marked degenerated.
    pub is_degenerated: bool,
    /// True if the start vertex equals the end vertex.
    pub is_closed: bool,
    /// True if the edge is shared by exactly two faces.
    pub is_manifold: bool,
    /// True if the edge is on the boundary of exactly one face.
    pub is_boundary: bool,
}
impl From<sys::cgl_edge_view_t> for EdgeView {
    fn from(raw: sys::cgl_edge_view_t) -> Self {
        Self {
            t_min: raw.t_min,
            t_max: raw.t_max,
            tolerance: raw.tolerance,
            start_vertex: crate::core::NodeId(raw.start_vertex),
            end_vertex: crate::core::NodeId(raw.end_vertex),
            face_count: raw.face_count,
            has_curve: raw.has_curve != 0,
            is_degenerated: raw.is_degenerated != 0,
            is_closed: raw.is_closed != 0,
            is_manifold: raw.is_manifold != 0,
            is_boundary: raw.is_boundary != 0,
        }
    }
}
impl From<EdgeView> for sys::cgl_edge_view_t {
    fn from(value: EdgeView) -> Self {
        let mut raw = sys::cgl_edge_view_t::default();
        raw.t_min = value.t_min;
        raw.t_max = value.t_max;
        raw.tolerance = value.tolerance;
        raw.start_vertex = value.start_vertex.0;
        raw.end_vertex = value.end_vertex.0;
        raw.face_count = value.face_count;
        raw.has_curve = i32::from(value.has_curve);
        raw.is_degenerated = i32::from(value.is_degenerated);
        raw.is_closed = i32::from(value.is_closed);
        raw.is_manifold = i32::from(value.is_manifold);
        raw.is_boundary = i32::from(value.is_boundary);
        raw
    }
}
impl Default for EdgeView {
    fn default() -> Self {
        let d = sys::cgl_edge_view_t::default();
        Self {
            t_min: d.t_min,
            t_max: d.t_max,
            tolerance: d.tolerance,
            start_vertex: crate::core::NodeId(d.start_vertex),
            end_vertex: crate::core::NodeId(d.end_vertex),
            face_count: d.face_count,
            has_curve: d.has_curve != 0,
            is_degenerated: d.is_degenerated != 0,
            is_closed: d.is_closed != 0,
            is_manifold: d.is_manifold != 0,
            is_boundary: d.is_boundary != 0,
        }
    }
}

/// Copied values for a face's scalar state.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct FaceView {
    /// U parameter minimum.
    pub u_min: f64,
    /// U parameter maximum.
    pub u_max: f64,
    /// V parameter minimum.
    pub v_min: f64,
    /// V parameter maximum.
    pub v_max: f64,
    /// Number of owned boundary loops.
    pub loop_count: u32,
    /// True if a surface representation is attached.
    pub has_surface: bool,
    /// True if any triangulation is attached.
    pub has_triangulation: bool,
    /// True if the boundary is complete and boundary_tolerance is valid.
    pub has_boundary_tolerance: bool,
    /// Derived boundary tolerance; 0 when has_boundary_tolerance is 0.
    pub boundary_tolerance: f64,
}
impl From<sys::cgl_face_view_t> for FaceView {
    fn from(raw: sys::cgl_face_view_t) -> Self {
        Self {
            u_min: raw.u_min,
            u_max: raw.u_max,
            v_min: raw.v_min,
            v_max: raw.v_max,
            loop_count: raw.loop_count,
            has_surface: raw.has_surface != 0,
            has_triangulation: raw.has_triangulation != 0,
            has_boundary_tolerance: raw.has_boundary_tolerance != 0,
            boundary_tolerance: raw.boundary_tolerance,
        }
    }
}
impl From<FaceView> for sys::cgl_face_view_t {
    fn from(value: FaceView) -> Self {
        let mut raw = sys::cgl_face_view_t::default();
        raw.u_min = value.u_min;
        raw.u_max = value.u_max;
        raw.v_min = value.v_min;
        raw.v_max = value.v_max;
        raw.loop_count = value.loop_count;
        raw.has_surface = i32::from(value.has_surface);
        raw.has_triangulation = i32::from(value.has_triangulation);
        raw.has_boundary_tolerance = i32::from(value.has_boundary_tolerance);
        raw.boundary_tolerance = value.boundary_tolerance;
        raw
    }
}
impl Default for FaceView {
    fn default() -> Self {
        let d = sys::cgl_face_view_t::default();
        Self {
            u_min: d.u_min,
            u_max: d.u_max,
            v_min: d.v_min,
            v_max: d.v_max,
            loop_count: d.loop_count,
            has_surface: d.has_surface != 0,
            has_triangulation: d.has_triangulation != 0,
            has_boundary_tolerance: d.has_boundary_tolerance != 0,
            boundary_tolerance: d.boundary_tolerance,
        }
    }
}

/// One active node carrying at least one selected annotation kind.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphAnnotatedNode {
    /// Direct graph-local node identity.
    pub node: crate::core::NodeId,
    /// Bitwise OR of cgl_graph_annotation_kind_t values.
    pub annotations: u32,
}
impl From<sys::cgl_graph_annotated_node_t> for GraphAnnotatedNode {
    fn from(raw: sys::cgl_graph_annotated_node_t) -> Self {
        Self {
            node: crate::core::NodeId(raw.node),
            annotations: raw.annotations,
        }
    }
}
impl From<GraphAnnotatedNode> for sys::cgl_graph_annotated_node_t {
    fn from(value: GraphAnnotatedNode) -> Self {
        let mut raw = sys::cgl_graph_annotated_node_t::default();
        raw.node = value.node.0;
        raw.annotations = value.annotations;
        raw
    }
}
impl Default for GraphAnnotatedNode {
    fn default() -> Self {
        let d = sys::cgl_graph_annotated_node_t::default();
        Self {
            node: crate::core::NodeId(d.node),
            annotations: d.annotations,
        }
    }
}

/// Options of cgl_graph_bbox_many and cgl_graph_bbox_many_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphBboxOptions {
    /// Bound quality; ignored by cgl_graph_bbox_many_tds.
    pub precision: crate::topo::GraphBboxPrecision,
    /// Include stored triangulations. Default true.
    pub use_mesh: bool,
}
impl From<sys::cgl_graph_bbox_options_t> for GraphBboxOptions {
    fn from(raw: sys::cgl_graph_bbox_options_t) -> Self {
        Self {
            precision: crate::topo::GraphBboxPrecision::from(raw.precision),
            use_mesh: raw.use_mesh != 0,
        }
    }
}
impl From<GraphBboxOptions> for sys::cgl_graph_bbox_options_t {
    fn from(value: GraphBboxOptions) -> Self {
        let mut raw = sys::cgl_graph_bbox_options_t::default();
        raw.precision = sys::cgl_graph_bbox_precision_t::from(value.precision);
        raw.use_mesh = i32::from(value.use_mesh);
        raw
    }
}
impl Default for GraphBboxOptions {
    fn default() -> Self {
        let d = sys::cgl_graph_bbox_options_t::default();
        Self {
            precision: crate::topo::GraphBboxPrecision::from(d.precision),
            use_mesh: d.use_mesh != 0,
        }
    }
}

/// One bounding box request: a node and where its definition sits.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphBboxRequest {
    /// Node to bound.
    pub node: crate::core::NodeId,
    /// Whether placement applies.
    pub has_placement: bool,
    /// Similarity transform from the definition frame.
    pub placement: crate::geom::Transform3,
}
impl From<sys::cgl_graph_bbox_request_t> for GraphBboxRequest {
    fn from(raw: sys::cgl_graph_bbox_request_t) -> Self {
        Self {
            node: crate::core::NodeId(raw.node),
            has_placement: raw.has_placement != 0,
            placement: crate::geom::Transform3::from(raw.placement),
        }
    }
}
impl From<GraphBboxRequest> for sys::cgl_graph_bbox_request_t {
    fn from(value: GraphBboxRequest) -> Self {
        let mut raw = sys::cgl_graph_bbox_request_t::default();
        raw.node = value.node.0;
        raw.has_placement = i32::from(value.has_placement);
        raw.placement = sys::cgl_transform3_t::from(value.placement);
        raw
    }
}
impl Default for GraphBboxRequest {
    fn default() -> Self {
        let d = sys::cgl_graph_bbox_request_t::default();
        Self {
            node: crate::core::NodeId(d.node),
            has_placement: d.has_placement != 0,
            placement: crate::geom::Transform3::from(d.placement),
        }
    }
}

/// Axis-aligned bounding box computed for a graph node.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphBbox {
    /// Minimum corner.
    pub min: crate::geom::Point3,
    /// Maximum corner.
    pub max: crate::geom::Point3,
}
impl From<sys::cgl_graph_bbox_t> for GraphBbox {
    fn from(raw: sys::cgl_graph_bbox_t) -> Self {
        Self {
            min: crate::geom::Point3::from(raw.min),
            max: crate::geom::Point3::from(raw.max),
        }
    }
}
impl From<GraphBbox> for sys::cgl_graph_bbox_t {
    fn from(value: GraphBbox) -> Self {
        let mut raw = sys::cgl_graph_bbox_t::default();
        raw.min = sys::cgl_point3_t::from(value.min);
        raw.max = sys::cgl_point3_t::from(value.max);
        raw
    }
}
impl Default for GraphBbox {
    fn default() -> Self {
        let d = sys::cgl_graph_bbox_t::default();
        Self {
            min: crate::geom::Point3::from(d.min),
            max: crate::geom::Point3::from(d.max),
        }
    }
}

/// Copied immutable color definition row, including colors without assignments.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphColorItem {
    /// Complete durable collection/allocation/item identity.
    pub key: crate::topo::SupplementalKey,
    /// Linear RGB and alpha channels in \[0,1\].
    pub value: crate::topo::ColorRgba,
}
impl From<sys::cgl_graph_color_item_t> for GraphColorItem {
    fn from(raw: sys::cgl_graph_color_item_t) -> Self {
        Self {
            key: crate::topo::SupplementalKey::from(raw.key),
            value: crate::topo::ColorRgba::from(raw.value),
        }
    }
}
impl From<GraphColorItem> for sys::cgl_graph_color_item_t {
    fn from(value: GraphColorItem) -> Self {
        let mut raw = sys::cgl_graph_color_item_t::default();
        raw.key = sys::cgl_supplemental_key_t::from(value.key);
        raw.value = sys::cgl_color_rgba_t::from(value.value);
        raw
    }
}
impl Default for GraphColorItem {
    fn default() -> Self {
        let d = sys::cgl_graph_color_item_t::default();
        Self {
            key: crate::topo::SupplementalKey::from(d.key),
            value: crate::topo::ColorRgba::from(d.value),
        }
    }
}

/// Copied native component descriptor row; no field borrows revision storage.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphComponentInfo {
    /// Stable component identity; store instance for collections.
    pub component: crate::topo::GraphGuid,
    /// Native codec/type identity, including singleton fallback.
    pub codec: crate::topo::GraphGuid,
    /// Native component schema identifier.
    pub schema: u32,
    /// Owning registry domain.
    pub domain: crate::topo::GraphComponentDomain,
    /// Native retention declaration.
    pub retention: crate::topo::GraphComponentRetention,
    /// Live component supports editing; the revision remains immutable.
    pub is_editable: bool,
    /// Native descriptor flag; does not prove codec registration.
    pub is_archivable: bool,
}
impl From<sys::cgl_graph_component_info_t> for GraphComponentInfo {
    fn from(raw: sys::cgl_graph_component_info_t) -> Self {
        Self {
            component: crate::topo::GraphGuid::from(raw.component),
            codec: crate::topo::GraphGuid::from(raw.codec),
            schema: raw.schema,
            domain: crate::topo::GraphComponentDomain::from(raw.domain),
            retention: crate::topo::GraphComponentRetention::from(raw.retention),
            is_editable: raw.is_editable != 0,
            is_archivable: raw.is_archivable != 0,
        }
    }
}
impl From<GraphComponentInfo> for sys::cgl_graph_component_info_t {
    fn from(value: GraphComponentInfo) -> Self {
        let mut raw = sys::cgl_graph_component_info_t::default();
        raw.component = sys::cgl_graph_guid_t::from(value.component);
        raw.codec = sys::cgl_graph_guid_t::from(value.codec);
        raw.schema = value.schema;
        raw.domain = sys::cgl_graph_component_domain_t::from(value.domain);
        raw.retention = sys::cgl_graph_component_retention_t::from(value.retention);
        raw.is_editable = i32::from(value.is_editable);
        raw.is_archivable = i32::from(value.is_archivable);
        raw
    }
}
impl Default for GraphComponentInfo {
    fn default() -> Self {
        let d = sys::cgl_graph_component_info_t::default();
        Self {
            component: crate::topo::GraphGuid::from(d.component),
            codec: crate::topo::GraphGuid::from(d.codec),
            schema: d.schema,
            domain: crate::topo::GraphComponentDomain::from(d.domain),
            retention: crate::topo::GraphComponentRetention::from(d.retention),
            is_editable: d.is_editable != 0,
            is_archivable: d.is_archivable != 0,
        }
    }
}

/// GUID encoded in canonical UUID byte order.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphGuid {
    /// UUID bytes in canonical UUID byte order.
    pub bytes: [u8; 16],
}
impl From<sys::cgl_graph_guid_t> for GraphGuid {
    fn from(raw: sys::cgl_graph_guid_t) -> Self {
        Self { bytes: raw.bytes }
    }
}
impl From<GraphGuid> for sys::cgl_graph_guid_t {
    fn from(value: GraphGuid) -> Self {
        let mut raw = sys::cgl_graph_guid_t::default();
        raw.bytes = value.bytes;
        raw
    }
}
impl Default for GraphGuid {
    fn default() -> Self {
        let d = sys::cgl_graph_guid_t::default();
        Self { bytes: d.bytes }
    }
}

/// Current graph-local address of a node or reference item.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphItemId {
    /// Node or reference.
    pub domain: crate::topo::GraphItemDomain,
    /// Kind within the selected domain.
    pub kind: u32,
    /// Dense graph-local index; UINT32_MAX is invalid.
    pub index: u32,
}
impl From<sys::cgl_graph_item_id_t> for GraphItemId {
    fn from(raw: sys::cgl_graph_item_id_t) -> Self {
        Self {
            domain: crate::topo::GraphItemDomain::from(raw.domain),
            kind: raw.kind,
            index: raw.index,
        }
    }
}
impl From<GraphItemId> for sys::cgl_graph_item_id_t {
    fn from(value: GraphItemId) -> Self {
        let mut raw = sys::cgl_graph_item_id_t::default();
        raw.domain = sys::cgl_graph_item_domain_t::from(value.domain);
        raw.kind = value.kind;
        raw.index = value.index;
        raw
    }
}
impl Default for GraphItemId {
    fn default() -> Self {
        let d = sys::cgl_graph_item_id_t::default();
        Self {
            domain: crate::topo::GraphItemDomain::from(d.domain),
            kind: d.kind,
            index: d.index,
        }
    }
}

/// Durable identity of a node or reference item.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphItemUid {
    /// Node or reference.
    pub domain: crate::topo::GraphItemDomain,
    /// Kind within the selected domain.
    pub kind: u32,
    /// Durable identity counter; zero is invalid.
    pub counter: u32,
}
impl From<sys::cgl_graph_item_uid_t> for GraphItemUid {
    fn from(raw: sys::cgl_graph_item_uid_t) -> Self {
        Self {
            domain: crate::topo::GraphItemDomain::from(raw.domain),
            kind: raw.kind,
            counter: raw.counter,
        }
    }
}
impl From<GraphItemUid> for sys::cgl_graph_item_uid_t {
    fn from(value: GraphItemUid) -> Self {
        let mut raw = sys::cgl_graph_item_uid_t::default();
        raw.domain = sys::cgl_graph_item_domain_t::from(value.domain);
        raw.kind = value.kind;
        raw.counter = value.counter;
        raw
    }
}
impl Default for GraphItemUid {
    fn default() -> Self {
        let d = sys::cgl_graph_item_uid_t::default();
        Self {
            domain: crate::topo::GraphItemDomain::from(d.domain),
            kind: d.kind,
            counter: d.counter,
        }
    }
}

/// Diagnostic mapping from a durable item identity to its current local ID.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphLocalIdRemap {
    /// Durable item identity.
    pub uid: crate::topo::GraphItemUid,
    /// Current dense graph-local address.
    pub local_id: crate::topo::GraphItemId,
}
impl From<sys::cgl_graph_local_id_remap_t> for GraphLocalIdRemap {
    fn from(raw: sys::cgl_graph_local_id_remap_t) -> Self {
        Self {
            uid: crate::topo::GraphItemUid::from(raw.uid),
            local_id: crate::topo::GraphItemId::from(raw.local_id),
        }
    }
}
impl From<GraphLocalIdRemap> for sys::cgl_graph_local_id_remap_t {
    fn from(value: GraphLocalIdRemap) -> Self {
        let mut raw = sys::cgl_graph_local_id_remap_t::default();
        raw.uid = sys::cgl_graph_item_uid_t::from(value.uid);
        raw.local_id = sys::cgl_graph_item_id_t::from(value.local_id);
        raw
    }
}
impl Default for GraphLocalIdRemap {
    fn default() -> Self {
        let d = sys::cgl_graph_local_id_remap_t::default();
        Self {
            uid: crate::topo::GraphItemUid::from(d.uid),
            local_id: crate::topo::GraphItemId::from(d.local_id),
        }
    }
}

/// Options of cgl_graph_mass_properties_many.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphMassOptions {
    /// Graph mass integral flags to compute; zero means all.
    pub integrals: u32,
}
impl From<sys::cgl_graph_mass_options_t> for GraphMassOptions {
    fn from(raw: sys::cgl_graph_mass_options_t) -> Self {
        Self {
            integrals: raw.integrals,
        }
    }
}
impl From<GraphMassOptions> for sys::cgl_graph_mass_options_t {
    fn from(value: GraphMassOptions) -> Self {
        let mut raw = sys::cgl_graph_mass_options_t::default();
        raw.integrals = value.integrals;
        raw
    }
}
impl Default for GraphMassOptions {
    fn default() -> Self {
        let d = sys::cgl_graph_mass_options_t::default();
        Self {
            integrals: d.integrals,
        }
    }
}

/// Combined mass-property value computed for a graph node.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphMassProperties {
    /// Total edge length.
    pub linear_length: f64,
    /// Total face area.
    pub surface_area: f64,
    /// Signed solid volume.
    pub volume: f64,
    /// Unit-density mass for the highest non-zero dimension.
    pub mass: f64,
    /// Center of mass for mass.
    pub center_of_mass: crate::geom::Point3,
    /// Row-major 3x3 inertia matrix.
    pub inertia: [f64; 9],
    /// Largest relative error estimate of the adaptive area and volume integration only (length and inertia are not covered); 0 on the exact native path.
    pub integration_error: f64,
}
impl From<sys::cgl_graph_mass_properties_t> for GraphMassProperties {
    fn from(raw: sys::cgl_graph_mass_properties_t) -> Self {
        Self {
            linear_length: raw.linear_length,
            surface_area: raw.surface_area,
            volume: raw.volume,
            mass: raw.mass,
            center_of_mass: crate::geom::Point3::from(raw.center_of_mass),
            inertia: raw.inertia,
            integration_error: raw.integration_error,
        }
    }
}
impl From<GraphMassProperties> for sys::cgl_graph_mass_properties_t {
    fn from(value: GraphMassProperties) -> Self {
        let mut raw = sys::cgl_graph_mass_properties_t::default();
        raw.linear_length = value.linear_length;
        raw.surface_area = value.surface_area;
        raw.volume = value.volume;
        raw.mass = value.mass;
        raw.center_of_mass = sys::cgl_point3_t::from(value.center_of_mass);
        raw.inertia = value.inertia;
        raw.integration_error = value.integration_error;
        raw
    }
}
impl Default for GraphMassProperties {
    fn default() -> Self {
        let d = sys::cgl_graph_mass_properties_t::default();
        Self {
            linear_length: d.linear_length,
            surface_area: d.surface_area,
            volume: d.volume,
            mass: d.mass,
            center_of_mass: crate::geom::Point3::from(d.center_of_mass),
            inertia: d.inertia,
            integration_error: d.integration_error,
        }
    }
}

/// Oriented box value computed for a graph node.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphObb {
    /// Box center in model coordinates.
    pub center: crate::geom::Point3,
    /// Unit X axis of the oriented box.
    pub x_direction: crate::geom::Direction3,
    /// Unit Y axis of the oriented box.
    pub y_direction: crate::geom::Direction3,
    /// Unit Z axis of the oriented box.
    pub z_direction: crate::geom::Direction3,
    /// Half size along x_direction.
    pub x_half_size: f64,
    /// Half size along y_direction.
    pub y_half_size: f64,
    /// Half size along z_direction.
    pub z_half_size: f64,
}
impl From<sys::cgl_graph_obb_t> for GraphObb {
    fn from(raw: sys::cgl_graph_obb_t) -> Self {
        Self {
            center: crate::geom::Point3::from(raw.center),
            x_direction: crate::geom::Direction3::from(raw.x_direction),
            y_direction: crate::geom::Direction3::from(raw.y_direction),
            z_direction: crate::geom::Direction3::from(raw.z_direction),
            x_half_size: raw.x_half_size,
            y_half_size: raw.y_half_size,
            z_half_size: raw.z_half_size,
        }
    }
}
impl From<GraphObb> for sys::cgl_graph_obb_t {
    fn from(value: GraphObb) -> Self {
        let mut raw = sys::cgl_graph_obb_t::default();
        raw.center = sys::cgl_point3_t::from(value.center);
        raw.x_direction = sys::cgl_direction3_t::from(value.x_direction);
        raw.y_direction = sys::cgl_direction3_t::from(value.y_direction);
        raw.z_direction = sys::cgl_direction3_t::from(value.z_direction);
        raw.x_half_size = value.x_half_size;
        raw.y_half_size = value.y_half_size;
        raw.z_half_size = value.z_half_size;
        raw
    }
}
impl Default for GraphObb {
    fn default() -> Self {
        let d = sys::cgl_graph_obb_t::default();
        Self {
            center: crate::geom::Point3::from(d.center),
            x_direction: crate::geom::Direction3::from(d.x_direction),
            y_direction: crate::geom::Direction3::from(d.y_direction),
            z_direction: crate::geom::Direction3::from(d.z_direction),
            x_half_size: d.x_half_size,
            y_half_size: d.y_half_size,
            z_half_size: d.z_half_size,
        }
    }
}

/// Durable reference identity within one graph lineage.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphRefUid {
    /// Native reference kind.
    pub kind: u32,
    /// Monotonic per-kind identity counter; zero is invalid.
    pub counter: u32,
}
impl From<sys::cgl_graph_ref_uid_t> for GraphRefUid {
    fn from(raw: sys::cgl_graph_ref_uid_t) -> Self {
        Self {
            kind: raw.kind,
            counter: raw.counter,
        }
    }
}
impl From<GraphRefUid> for sys::cgl_graph_ref_uid_t {
    fn from(value: GraphRefUid) -> Self {
        let mut raw = sys::cgl_graph_ref_uid_t::default();
        raw.kind = value.kind;
        raw.counter = value.counter;
        raw
    }
}
impl Default for GraphRefUid {
    fn default() -> Self {
        let d = sys::cgl_graph_ref_uid_t::default();
        Self {
            kind: d.kind,
            counter: d.counter,
        }
    }
}

/// Product-root membership change.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphRootChange {
    /// Product whose root membership changed.
    pub product_uid: crate::topo::GraphUid,
    /// True when added; 0 when removed.
    pub is_added: bool,
}
impl From<sys::cgl_graph_root_change_t> for GraphRootChange {
    fn from(raw: sys::cgl_graph_root_change_t) -> Self {
        Self {
            product_uid: crate::topo::GraphUid::from(raw.product_uid),
            is_added: raw.is_added != 0,
        }
    }
}
impl From<GraphRootChange> for sys::cgl_graph_root_change_t {
    fn from(value: GraphRootChange) -> Self {
        let mut raw = sys::cgl_graph_root_change_t::default();
        raw.product_uid = sys::cgl_graph_uid_t::from(value.product_uid);
        raw.is_added = i32::from(value.is_added);
        raw
    }
}
impl Default for GraphRootChange {
    fn default() -> Self {
        let d = sys::cgl_graph_root_change_t::default();
        Self {
            product_uid: crate::topo::GraphUid::from(d.product_uid),
            is_added: d.is_added != 0,
        }
    }
}

/// Durable node identity within one graph lineage.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphUid {
    /// Native node kind.
    pub kind: u32,
    /// Monotonic per-kind identity counter; zero is invalid.
    pub counter: u32,
}
impl From<sys::cgl_graph_uid_t> for GraphUid {
    fn from(raw: sys::cgl_graph_uid_t) -> Self {
        Self {
            kind: raw.kind,
            counter: raw.counter,
        }
    }
}
impl From<GraphUid> for sys::cgl_graph_uid_t {
    fn from(value: GraphUid) -> Self {
        let mut raw = sys::cgl_graph_uid_t::default();
        raw.kind = value.kind;
        raw.counter = value.counter;
        raw
    }
}
impl Default for GraphUid {
    fn default() -> Self {
        let d = sys::cgl_graph_uid_t::default();
        Self {
            kind: d.kind,
            counter: d.counter,
        }
    }
}

/// Durable usage-link change.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct GraphUsageLinkChange {
    /// CoEdge identity used for this link.
    pub link_uid: crate::topo::GraphUid,
    /// Created, modified, or removed.
    pub kind: crate::topo::GraphChangeKind,
}
impl From<sys::cgl_graph_usage_link_change_t> for GraphUsageLinkChange {
    fn from(raw: sys::cgl_graph_usage_link_change_t) -> Self {
        Self {
            link_uid: crate::topo::GraphUid::from(raw.link_uid),
            kind: crate::topo::GraphChangeKind::from(raw.kind),
        }
    }
}
impl From<GraphUsageLinkChange> for sys::cgl_graph_usage_link_change_t {
    fn from(value: GraphUsageLinkChange) -> Self {
        let mut raw = sys::cgl_graph_usage_link_change_t::default();
        raw.link_uid = sys::cgl_graph_uid_t::from(value.link_uid);
        raw.kind = sys::cgl_graph_change_kind_t::from(value.kind);
        raw
    }
}
impl Default for GraphUsageLinkChange {
    fn default() -> Self {
        let d = sys::cgl_graph_usage_link_change_t::default();
        Self {
            link_uid: crate::topo::GraphUid::from(d.link_uid),
            kind: crate::topo::GraphChangeKind::from(d.kind),
        }
    }
}

/// Options for cgl_io_ode_read and cgl_io_ode_read_memory. Snapshots are always read completely.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct IoOdeReadOptions {
    /// Representation groups to load. Default CGL_IO_ODE_CONTENT_FULL.
    pub content: crate::topo::IoOdeContent,
}
impl From<sys::cgl_io_ode_read_options_t> for IoOdeReadOptions {
    fn from(raw: sys::cgl_io_ode_read_options_t) -> Self {
        Self {
            content: crate::topo::IoOdeContent::from(raw.content),
        }
    }
}
impl From<IoOdeReadOptions> for sys::cgl_io_ode_read_options_t {
    fn from(value: IoOdeReadOptions) -> Self {
        let mut raw = sys::cgl_io_ode_read_options_t::default();
        raw.content = sys::cgl_io_ode_content_t::from(value.content);
        raw
    }
}
impl Default for IoOdeReadOptions {
    fn default() -> Self {
        let d = sys::cgl_io_ode_read_options_t::default();
        Self {
            content: crate::topo::IoOdeContent::from(d.content),
        }
    }
}

/// Options for cgl_io_ode_write, cgl_io_ode_write_revision and cgl_io_ode_write_memory.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct IoOdeWriteOptions {
    /// FILE or PACKAGE; SNAPSHOT is CGL_INVALID_ARGUMENT. Default FILE.
    pub kind: crate::topo::IoOdeKind,
    /// Representation groups to write. Default CGL_IO_ODE_CONTENT_FULL.
    pub content: crate::topo::IoOdeContent,
}
impl From<sys::cgl_io_ode_write_options_t> for IoOdeWriteOptions {
    fn from(raw: sys::cgl_io_ode_write_options_t) -> Self {
        Self {
            kind: crate::topo::IoOdeKind::from(raw.kind),
            content: crate::topo::IoOdeContent::from(raw.content),
        }
    }
}
impl From<IoOdeWriteOptions> for sys::cgl_io_ode_write_options_t {
    fn from(value: IoOdeWriteOptions) -> Self {
        let mut raw = sys::cgl_io_ode_write_options_t::default();
        raw.kind = sys::cgl_io_ode_kind_t::from(value.kind);
        raw.content = sys::cgl_io_ode_content_t::from(value.content);
        raw
    }
}
impl Default for IoOdeWriteOptions {
    fn default() -> Self {
        let d = sys::cgl_io_ode_write_options_t::default();
        Self {
            kind: crate::topo::IoOdeKind::from(d.kind),
            content: crate::topo::IoOdeContent::from(d.content),
        }
    }
}

/// Copied scalar state of a face boundary loop.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct LoopView {
    /// Owning face; invalid for a detached loop.
    pub face_of: crate::core::NodeId,
    /// Number of ordered coedge uses.
    pub coedge_count: u32,
    /// Exact shared-vertex closure.
    pub is_closed: bool,
}
impl From<sys::cgl_loop_view_t> for LoopView {
    fn from(raw: sys::cgl_loop_view_t) -> Self {
        Self {
            face_of: crate::core::NodeId(raw.face_of),
            coedge_count: raw.coedge_count,
            is_closed: raw.is_closed != 0,
        }
    }
}
impl From<LoopView> for sys::cgl_loop_view_t {
    fn from(value: LoopView) -> Self {
        let mut raw = sys::cgl_loop_view_t::default();
        raw.face_of = value.face_of.0;
        raw.coedge_count = value.coedge_count;
        raw.is_closed = i32::from(value.is_closed);
        raw
    }
}
impl Default for LoopView {
    fn default() -> Self {
        let d = sys::cgl_loop_view_t::default();
        Self {
            face_of: crate::core::NodeId(d.face_of),
            coedge_count: d.coedge_count,
            is_closed: d.is_closed != 0,
        }
    }
}

/// Material-lite record for graph material layers.
#[derive(Debug, Clone, PartialEq)]
pub struct MaterialInfo {
    /// Material name bytes.
    pub name: String,
    /// Whether density is valid.
    pub has_density: bool,
    /// Density in kg/m^3 when has_density != 0; finite and > 0.
    pub density: f64,
}
impl From<sys::cgl_material_info_t> for MaterialInfo {
    fn from(raw: sys::cgl_material_info_t) -> Self {
        Self {
            name: crate::buffers::copy_bytes(raw.name.cast(), raw.name_len),
            has_density: raw.has_density != 0,
            density: raw.density,
        }
    }
}
impl Default for MaterialInfo {
    fn default() -> Self {
        let d = sys::cgl_material_info_t::default();
        Self {
            name: String::new(),
            has_density: d.has_density != 0,
            density: d.density,
        }
    }
}
impl MaterialInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_material_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_material_info_t::default();
        raw.has_density = i32::from(self.has_density);
        raw.density = self.density;
        raw.name = crate::buffers::slice_ptr(self.name.as_bytes()).cast();
        raw.name_len = self.name.len();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// One node's attributes, copied by cgl_graph_node_rows.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct NodeRow {
    /// Success, or CGL_NOT_FOUND for an invalid or removed node.
    pub status: crate::core::Status,
    /// Node kind.
    pub kind: crate::core::NodeKind,
    /// Bitwise OR of the node row field flags that are set.
    pub flags: u32,
    /// Material definition handle, 0 for none; equal nodes share one.
    pub material: u32,
    /// General color; white unless CGL_NODE_ROW_HAS_COLOR is set.
    pub color: crate::topo::ColorRgba,
}
impl From<sys::cgl_node_row_t> for NodeRow {
    fn from(raw: sys::cgl_node_row_t) -> Self {
        Self {
            status: crate::core::Status::from(raw.status),
            kind: crate::core::NodeKind::from(raw.kind),
            flags: raw.flags,
            material: raw.material,
            color: crate::topo::ColorRgba::from(raw.color),
        }
    }
}
impl From<NodeRow> for sys::cgl_node_row_t {
    fn from(value: NodeRow) -> Self {
        let mut raw = sys::cgl_node_row_t::default();
        raw.status = sys::cgl_status_t::from(value.status);
        raw.kind = sys::cgl_node_kind_t::from(value.kind);
        raw.flags = value.flags;
        raw.material = value.material;
        raw.color = sys::cgl_color_rgba_t::from(value.color);
        raw
    }
}
impl Default for NodeRow {
    fn default() -> Self {
        let d = sys::cgl_node_row_t::default();
        Self {
            status: crate::core::Status::from(d.status),
            kind: crate::core::NodeKind::from(d.kind),
            flags: d.flags,
            material: d.material,
            color: crate::topo::ColorRgba::from(d.color),
        }
    }
}

/// (NodeId, orientation) pair used in builder info structs and ordered traversal results to specify a child entity and its parent orientation.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct OrientedNode {
    /// Child node ID.
    pub id: crate::core::NodeId,
    /// Child orientation.
    pub orientation: crate::topo::Orientation,
}
impl From<sys::cgl_oriented_node_t> for OrientedNode {
    fn from(raw: sys::cgl_oriented_node_t) -> Self {
        Self {
            id: crate::core::NodeId(raw.id),
            orientation: crate::topo::Orientation::from(raw.orientation),
        }
    }
}
impl From<OrientedNode> for sys::cgl_oriented_node_t {
    fn from(value: OrientedNode) -> Self {
        let mut raw = sys::cgl_oriented_node_t::default();
        raw.id = value.id.0;
        raw.orientation = sys::cgl_orientation_t::from(value.orientation);
        raw
    }
}
impl Default for OrientedNode {
    fn default() -> Self {
        let d = sys::cgl_oriented_node_t::default();
        Self {
            id: crate::core::NodeId(d.id),
            orientation: crate::topo::Orientation::from(d.orientation),
        }
    }
}

/// Complete dimension creation request. Scalar values are authored, not measured. Names are UTF-8. Targets and their paths are copied into the graph. Defaults are those of CGL_PMI_DIMENSION_CREATE_INFO_INIT.
#[derive(Debug)]
pub struct PmiDimensionCreateInfo {
    /// Authored scalar, units, visibility and lock.
    pub dimension: crate::topo::PmiDimension,
    /// Semantic type; must not be LOCATION_NONE. No default.
    pub type_: crate::topo::PmiDimensionType,
    pub name: Option<String>,
    pub targets: Option<Vec<crate::topo::PmiTargetInput>>,
}
impl Default for PmiDimensionCreateInfo {
    fn default() -> Self {
        let d = sys::cgl_pmi_dimension_create_info_t::default();
        Self {
            dimension: crate::topo::PmiDimension::from(d.dimension),
            type_: crate::topo::PmiDimensionType::from(d.type_),
            name: None,
            targets: None,
        }
    }
}
impl PmiDimensionCreateInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_pmi_dimension_create_info_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_pmi_dimension_create_info_t::default();
        raw.dimension = sys::cgl_pmi_dimension_t::from(self.dimension);
        raw.type_ = sys::cgl_pmi_dimension_type_t::from(self.type_);
        let count = crate::buffers::count_of(
            "targets",
            self.targets.as_ref().map_or(0, |v| v.len()),
            1,
            0,
        )?;
        raw.target_count = count;
        raw.targets = match self.targets.as_deref() {
            Some(v) => keep.nested(v.iter().map(|e| e.lower()))?.cast(),
            None => ptr::null(),
        };
        raw.name = keep.text_opt("name", self.name.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Authored dimension scalar. No field is computed from geometry. Defaults are those of CGL_PMI_DIMENSION_INIT. value, lower and upper are in authored units; scale converts them to meters or radians (use 1 for CGL_PMI_QUANTITY_RATIO ).
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PmiDimension {
    /// Authored quantity. Default CGL_PMI_QUANTITY_LENGTH.
    pub quantity: crate::topo::PmiQuantity,
    /// Authored value form. Default CGL_PMI_VALUE_NOMINAL.
    pub form: crate::topo::PmiValueForm,
    /// Nominal value, or zero for a range/absent value. Default 0.
    pub value: f64,
    /// Range lower bound or signed lower deviation. Default 0.
    pub lower: f64,
    /// Range upper bound or signed upper deviation. Default 0.
    pub upper: f64,
    /// Meters or radians per authored unit; positive. Default 1.
    pub scale: f64,
    /// True when hidden, 0 when visible. Default false.
    pub is_hidden: bool,
    /// True when the definition is locked against semantic edits. Default false.
    pub is_locked: bool,
}
impl From<sys::cgl_pmi_dimension_t> for PmiDimension {
    fn from(raw: sys::cgl_pmi_dimension_t) -> Self {
        Self {
            quantity: crate::topo::PmiQuantity::from(raw.quantity),
            form: crate::topo::PmiValueForm::from(raw.form),
            value: raw.value,
            lower: raw.lower,
            upper: raw.upper,
            scale: raw.scale,
            is_hidden: raw.is_hidden != 0,
            is_locked: raw.is_locked != 0,
        }
    }
}
impl From<PmiDimension> for sys::cgl_pmi_dimension_t {
    fn from(value: PmiDimension) -> Self {
        let mut raw = sys::cgl_pmi_dimension_t::default();
        raw.quantity = sys::cgl_pmi_quantity_t::from(value.quantity);
        raw.form = sys::cgl_pmi_value_form_t::from(value.form);
        raw.value = value.value;
        raw.lower = value.lower;
        raw.upper = value.upper;
        raw.scale = value.scale;
        raw.is_hidden = i32::from(value.is_hidden);
        raw.is_locked = i32::from(value.is_locked);
        raw
    }
}
impl Default for PmiDimension {
    fn default() -> Self {
        let d = sys::cgl_pmi_dimension_t::default();
        Self {
            quantity: crate::topo::PmiQuantity::from(d.quantity),
            form: crate::topo::PmiValueForm::from(d.form),
            value: d.value,
            lower: d.lower,
            upper: d.upper,
            scale: d.scale,
            is_hidden: d.is_hidden != 0,
            is_locked: d.is_locked != 0,
        }
    }
}

/// Graph-local PMI definition value. Its index is the native store's item counter. This compact ID has no version fields because it contains only nominal kind and graph-local index values, like node and reference IDs.
#[derive(Debug, Clone, Copy)]
#[repr(transparent)]
pub struct PmiId(pub sys::cgl_pmi_id_t);
impl PmiId {
    /// Creates an ID. Index zero is valid.
    pub fn new(kind: crate::topo::PmiKind, index: u32) -> Self {
        let mut raw = sys::cgl_pmi_id_t::default();
        raw.kind = sys::cgl_pmi_kind_t::from(kind);
        raw.index = index;
        Self(raw)
    }
    pub fn kind(self) -> crate::topo::PmiKind {
        crate::topo::PmiKind::from(self.0.kind)
    }
    /// The ID that refers to nothing (`CGL_PMI_ID_INVALID`).
    pub const INVALID: Self = Self(sys::cgl_pmi_id_t {
        kind: sys::cgl_pmi_kind_t::CGL_PMI_KIND_INVALID,
        index: u32::MAX,
    });
    pub const fn index(self) -> u32 {
        self.0.index
    }
    pub const fn is_valid(self) -> bool {
        self.0.index != u32::MAX
    }
}
impl Default for PmiId {
    fn default() -> Self {
        Self::INVALID
    }
}
impl PartialEq for PmiId {
    fn eq(&self, other: &Self) -> bool {
        if !self.is_valid() && !other.is_valid() {
            return true;
        }
        (self.0.kind as u32, self.0.index) == (other.0.kind as u32, other.0.index)
    }
}
impl Eq for PmiId {}
impl std::hash::Hash for PmiId {
    fn hash<H: std::hash::Hasher>(&self, state: &mut H) {
        if self.is_valid() {
            (self.0.kind as u32, self.0.index).hash(state);
        } else {
            u32::MAX.hash(state);
        }
    }
}
impl From<sys::cgl_pmi_id_t> for PmiId {
    fn from(raw: sys::cgl_pmi_id_t) -> Self {
        Self(raw)
    }
}
impl From<PmiId> for sys::cgl_pmi_id_t {
    fn from(value: PmiId) -> Self {
        value.0
    }
}

/// One creation target with an optional complete occurrence path. All IDs belong to the receiving graph.
#[derive(Debug)]
pub struct PmiTargetInput {
    /// Target role and topology or supplemental geometry.
    pub target: crate::topo::PmiTarget,
    pub steps: Option<Vec<crate::topo::PmiTargetStep>>,
}
impl Default for PmiTargetInput {
    fn default() -> Self {
        let d = sys::cgl_pmi_target_input_t::default();
        Self {
            target: crate::topo::PmiTarget {
                binding: 0,
                role: crate::topo::PmiTargetRole::First,
                state: crate::topo::PmiTargetState::Resolved,
                node: crate::core::NodeId::INVALID,
                ref_: crate::core::RefId::INVALID,
                domain: crate::topo::PmiTargetDomain::Topology,
                geometry: crate::topo::SupplementalKey::from(d.target.geometry),
                geometry_role: crate::topo::PmiGeometryRole::Whole,
                parameter: 0.0,
                frame: crate::topo::SupplementalKey::from(d.target.frame),
            },
            steps: None,
        }
    }
}
impl PmiTargetInput {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_pmi_target_input_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_pmi_target_input_t::default();
        raw.target = sys::cgl_pmi_target_t::from(self.target);
        let count =
            crate::buffers::count_of("steps", self.steps.as_ref().map_or(0, |v| v.len()), 1, 0)?;
        raw.step_count = count;
        raw.steps = match self.steps.as_deref() {
            Some(v) => keep
                .vec(
                    v.iter()
                        .map(|e| sys::cgl_pmi_target_step_t::from(*e))
                        .collect::<Vec<_>>(),
                )
                .cast(),
            None => ptr::null(),
        };
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// One step of a PMI target path. Fixed row without a version header; CGL_PMI_TARGET_STEP_INIT is its static default. The root step has an invalid reference and its root index. Each later step identifies one direct child of the preceding node. Structural links use an invalid reference.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PmiTargetStep {
    /// Reached node in this graph.
    pub node: crate::core::NodeId,
    /// Incoming reference, or CGL_REF_ID_INVALID.
    pub ref_: crate::core::RefId,
    /// Position among the siblings of the parent (root index for the first step).
    pub index: u32,
}
impl From<sys::cgl_pmi_target_step_t> for PmiTargetStep {
    fn from(raw: sys::cgl_pmi_target_step_t) -> Self {
        Self {
            node: crate::core::NodeId(raw.node),
            ref_: crate::core::RefId(raw.ref_),
            index: raw.index,
        }
    }
}
impl From<PmiTargetStep> for sys::cgl_pmi_target_step_t {
    fn from(value: PmiTargetStep) -> Self {
        let mut raw = sys::cgl_pmi_target_step_t::default();
        raw.node = value.node.0;
        raw.ref_ = value.ref_.0;
        raw.index = value.index;
        raw
    }
}
impl Default for PmiTargetStep {
    fn default() -> Self {
        let d = sys::cgl_pmi_target_step_t::default();
        Self {
            node: crate::core::NodeId::INVALID,
            ref_: crate::core::RefId::INVALID,
            index: 0,
        }
    }
}

/// One ordered topology or supplemental binding. Unresolved supplemental keys remain available for repair. This is a fixed row without a version header.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct PmiTarget {
    /// Graph-local binding handle; output only, ignored on input.
    pub binding: u32,
    /// First or second dimension endpoint.
    pub role: crate::topo::PmiTargetRole,
    /// Resolution status; output only, ignored on input.
    pub state: crate::topo::PmiTargetState,
    /// Node target or CGL_NODE_ID_INVALID.
    pub node: crate::core::NodeId,
    /// Reference target or CGL_REF_ID_INVALID.
    pub ref_: crate::core::RefId,
    /// Selects topology or supplemental geometry.
    pub domain: crate::topo::PmiTargetDomain,
    /// Supplemental target; empty for topology.
    pub geometry: crate::topo::SupplementalKey,
    /// Exact role in supplemental geometry.
    pub geometry_role: crate::topo::PmiGeometryRole,
    /// Canonical curve parameter for PARAMETER; ignored for other roles.
    pub parameter: f64,
    /// Owning sketch frame; empty selects world XY.
    pub frame: crate::topo::SupplementalKey,
}
impl From<sys::cgl_pmi_target_t> for PmiTarget {
    fn from(raw: sys::cgl_pmi_target_t) -> Self {
        Self {
            binding: raw.binding,
            role: crate::topo::PmiTargetRole::from(raw.role),
            state: crate::topo::PmiTargetState::from(raw.state),
            node: crate::core::NodeId(raw.node),
            ref_: crate::core::RefId(raw.ref_),
            domain: crate::topo::PmiTargetDomain::from(raw.domain),
            geometry: crate::topo::SupplementalKey::from(raw.geometry),
            geometry_role: crate::topo::PmiGeometryRole::from(raw.geometry_role),
            parameter: raw.parameter,
            frame: crate::topo::SupplementalKey::from(raw.frame),
        }
    }
}
impl From<PmiTarget> for sys::cgl_pmi_target_t {
    fn from(value: PmiTarget) -> Self {
        let mut raw = sys::cgl_pmi_target_t::default();
        raw.binding = value.binding;
        raw.role = sys::cgl_pmi_target_role_t::from(value.role);
        raw.state = sys::cgl_pmi_target_state_t::from(value.state);
        raw.node = value.node.0;
        raw.ref_ = value.ref_.0;
        raw.domain = sys::cgl_pmi_target_domain_t::from(value.domain);
        raw.geometry = sys::cgl_supplemental_key_t::from(value.geometry);
        raw.geometry_role = sys::cgl_pmi_geometry_role_t::from(value.geometry_role);
        raw.parameter = value.parameter;
        raw.frame = sys::cgl_supplemental_key_t::from(value.frame);
        raw
    }
}
impl Default for PmiTarget {
    fn default() -> Self {
        let d = sys::cgl_pmi_target_t::default();
        Self {
            binding: 0,
            role: crate::topo::PmiTargetRole::First,
            state: crate::topo::PmiTargetState::Resolved,
            node: crate::core::NodeId::INVALID,
            ref_: crate::core::RefId::INVALID,
            domain: crate::topo::PmiTargetDomain::Topology,
            geometry: crate::topo::SupplementalKey::from(d.geometry),
            geometry_role: crate::topo::PmiGeometryRole::Whole,
            parameter: 0.0,
            frame: crate::topo::SupplementalKey::from(d.frame),
        }
    }
}

/// Fixed-width semantic SHA-256 value in native word order.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct RevisionHash {
    /// Four copied 64-bit words; no ownership or byte encoding.
    pub words: [u64; 4],
}
impl From<sys::cgl_revision_hash_t> for RevisionHash {
    fn from(raw: sys::cgl_revision_hash_t) -> Self {
        Self { words: raw.words }
    }
}
impl From<RevisionHash> for sys::cgl_revision_hash_t {
    fn from(value: RevisionHash) -> Self {
        let mut raw = sys::cgl_revision_hash_t::default();
        raw.words = value.words;
        raw
    }
}
impl Default for RevisionHash {
    fn default() -> Self {
        let d = sys::cgl_revision_hash_t::default();
        Self { words: d.words }
    }
}

/// Copied values for a shell's scalar state.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct ShellView {
    /// True if the shell is watertight.
    pub is_closed: bool,
    /// Number of face entries in the shell.
    pub face_count: usize,
}
impl From<sys::cgl_shell_view_t> for ShellView {
    fn from(raw: sys::cgl_shell_view_t) -> Self {
        Self {
            is_closed: raw.is_closed != 0,
            face_count: raw.face_count,
        }
    }
}
impl From<ShellView> for sys::cgl_shell_view_t {
    fn from(value: ShellView) -> Self {
        let mut raw = sys::cgl_shell_view_t::default();
        raw.is_closed = i32::from(value.is_closed);
        raw.face_count = value.face_count;
        raw
    }
}
impl Default for ShellView {
    fn default() -> Self {
        let d = sys::cgl_shell_view_t::default();
        Self {
            is_closed: d.is_closed != 0,
            face_count: d.face_count,
        }
    }
}

/// Copied values for a solid's scalar state.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SolidView {
    /// Number of shell entries in the solid.
    pub shell_count: usize,
}
impl From<sys::cgl_solid_view_t> for SolidView {
    fn from(raw: sys::cgl_solid_view_t) -> Self {
        Self {
            shell_count: raw.shell_count,
        }
    }
}
impl From<SolidView> for sys::cgl_solid_view_t {
    fn from(value: SolidView) -> Self {
        let mut raw = sys::cgl_solid_view_t::default();
        raw.shell_count = value.shell_count;
        raw
    }
}
impl Default for SolidView {
    fn default() -> Self {
        let d = sys::cgl_solid_view_t::default();
        Self {
            shell_count: d.shell_count,
        }
    }
}

/// Durable supplemental identity; independent of runtime store registration and dense IDs.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct SupplementalKey {
    /// GUID of the store schema that owns the item.
    pub store_type: crate::topo::GraphGuid,
    /// Logical collection GUID.
    pub store: crate::topo::GraphGuid,
    /// Creating writer GUID.
    pub allocation: crate::topo::GraphGuid,
    /// Item kind within the store schema; nonzero unless the whole key is zero.
    pub kind: u32,
    /// Writer-local item counter; nonzero unless the whole key is zero.
    pub counter: u32,
}
impl From<sys::cgl_supplemental_key_t> for SupplementalKey {
    fn from(raw: sys::cgl_supplemental_key_t) -> Self {
        Self {
            store_type: crate::topo::GraphGuid::from(raw.store_type),
            store: crate::topo::GraphGuid::from(raw.store),
            allocation: crate::topo::GraphGuid::from(raw.allocation),
            kind: raw.kind,
            counter: raw.counter,
        }
    }
}
impl From<SupplementalKey> for sys::cgl_supplemental_key_t {
    fn from(value: SupplementalKey) -> Self {
        let mut raw = sys::cgl_supplemental_key_t::default();
        raw.store_type = sys::cgl_graph_guid_t::from(value.store_type);
        raw.store = sys::cgl_graph_guid_t::from(value.store);
        raw.allocation = sys::cgl_graph_guid_t::from(value.allocation);
        raw.kind = value.kind;
        raw.counter = value.counter;
        raw
    }
}
impl Default for SupplementalKey {
    fn default() -> Self {
        let d = sys::cgl_supplemental_key_t::default();
        Self {
            store_type: crate::topo::GraphGuid::from(d.store_type),
            store: crate::topo::GraphGuid::from(d.store),
            allocation: crate::topo::GraphGuid::from(d.allocation),
            kind: d.kind,
            counter: d.counter,
        }
    }
}

/// One intersection between an axis and a face under a graph root; a fixed copied row.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoAxisHit {
    /// Face definition node hit by the axis.
    pub face: crate::core::NodeId,
    /// 3D hit point.
    pub point: crate::geom::Point3,
    /// Surface parameters on face.
    pub uv: crate::geom::Point2,
    /// Signed axis parameter from the axis location.
    pub parameter: f64,
    /// Oriented face normal when has_normal != 0.
    pub normal: crate::geom::Direction3,
    /// True when normal is valid, 0 otherwise.
    pub has_normal: bool,
    /// Face-state classification for the hit.
    pub location: crate::topo::TopoPointClass,
}
impl From<sys::cgl_topo_axis_hit_t> for TopoAxisHit {
    fn from(raw: sys::cgl_topo_axis_hit_t) -> Self {
        Self {
            face: crate::core::NodeId(raw.face),
            point: crate::geom::Point3::from(raw.point),
            uv: crate::geom::Point2::from(raw.uv),
            parameter: raw.parameter,
            normal: crate::geom::Direction3::from(raw.normal),
            has_normal: raw.has_normal != 0,
            location: crate::topo::TopoPointClass::from(raw.location),
        }
    }
}
impl From<TopoAxisHit> for sys::cgl_topo_axis_hit_t {
    fn from(value: TopoAxisHit) -> Self {
        let mut raw = sys::cgl_topo_axis_hit_t::default();
        raw.face = value.face.0;
        raw.point = sys::cgl_point3_t::from(value.point);
        raw.uv = sys::cgl_point2_t::from(value.uv);
        raw.parameter = value.parameter;
        raw.normal = sys::cgl_direction3_t::from(value.normal);
        raw.has_normal = i32::from(value.has_normal);
        raw.location = sys::cgl_topo_point_class_t::from(value.location);
        raw
    }
}
impl Default for TopoAxisHit {
    fn default() -> Self {
        let d = sys::cgl_topo_axis_hit_t::default();
        Self {
            face: crate::core::NodeId(d.face),
            point: crate::geom::Point3::from(d.point),
            uv: crate::geom::Point2::from(d.uv),
            parameter: d.parameter,
            normal: crate::geom::Direction3::from(d.normal),
            has_normal: d.has_normal != 0,
            location: crate::topo::TopoPointClass::from(d.location),
        }
    }
}

/// Configuration for cgl_topo_defeature_tds.
#[derive(Debug)]
pub struct TopoDefeatureOptions {
    /// Solid, compsolid, shell, or compound root.
    pub root: crate::core::NodeId,
    /// Feature topology selections.
    pub selections: Vec<crate::core::NodeId>,
    /// 0 = native pool default, 1 = serial. Default 1.
    pub max_threads: u32,
}
impl Default for TopoDefeatureOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_defeature_options_t::default();
        Self {
            root: crate::core::NodeId(d.root),
            selections: Vec::new(),
            max_threads: d.max_threads,
        }
    }
}
impl TopoDefeatureOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_defeature_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_defeature_options_t::default();
        raw.root = self.root.0;
        raw.max_threads = self.max_threads;
        let count = crate::buffers::count_of("selections", self.selections.len(), 1, 0)?;
        raw.selection_count = count;
        raw.selections = crate::buffers::slice_ptr(&self.selections).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Options shared by the pair and point distance batches.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoDistanceOptions {
    /// Rejects candidates by bounding box. Default true.
    pub use_bounding_boxes: bool,
    /// Detects zero distance inside a solid. Default true.
    pub use_solid_containment: bool,
    /// Supports within it of the best are counted; \<= 0 or non-finite uses the default tolerance.
    pub solution_tolerance: f64,
    /// Default CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT.
    pub source: crate::topo::TopoGeometrySource,
    /// 0 or 1 runs serially.
    pub max_threads: u32,
}
impl From<sys::cgl_topo_distance_options_t> for TopoDistanceOptions {
    fn from(raw: sys::cgl_topo_distance_options_t) -> Self {
        Self {
            use_bounding_boxes: raw.use_bounding_boxes != 0,
            use_solid_containment: raw.use_solid_containment != 0,
            solution_tolerance: raw.solution_tolerance,
            source: crate::topo::TopoGeometrySource::from(raw.source),
            max_threads: raw.max_threads,
        }
    }
}
impl From<TopoDistanceOptions> for sys::cgl_topo_distance_options_t {
    fn from(value: TopoDistanceOptions) -> Self {
        let mut raw = sys::cgl_topo_distance_options_t::default();
        raw.use_bounding_boxes = i32::from(value.use_bounding_boxes);
        raw.use_solid_containment = i32::from(value.use_solid_containment);
        raw.solution_tolerance = value.solution_tolerance;
        raw.source = sys::cgl_topo_geometry_source_t::from(value.source);
        raw.max_threads = value.max_threads;
        raw
    }
}
impl Default for TopoDistanceOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_distance_options_t::default();
        Self {
            use_bounding_boxes: d.use_bounding_boxes != 0,
            use_solid_containment: d.use_solid_containment != 0,
            solution_tolerance: d.solution_tolerance,
            source: crate::topo::TopoGeometrySource::from(d.source),
            max_threads: d.max_threads,
        }
    }
}

/// One pair-distance request: two placed graph nodes of the same graph.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoDistanceRequest {
    /// Active node of the graph.
    pub first: crate::core::NodeId,
    /// Active node of the graph; may equal first.
    pub second: crate::core::NodeId,
    /// Placement of first.
    pub first_placement: crate::geom::Transform3,
    /// Placement of second.
    pub second_placement: crate::geom::Transform3,
}
impl From<sys::cgl_topo_distance_request_t> for TopoDistanceRequest {
    fn from(raw: sys::cgl_topo_distance_request_t) -> Self {
        Self {
            first: crate::core::NodeId(raw.first),
            second: crate::core::NodeId(raw.second),
            first_placement: crate::geom::Transform3::from(raw.first_placement),
            second_placement: crate::geom::Transform3::from(raw.second_placement),
        }
    }
}
impl From<TopoDistanceRequest> for sys::cgl_topo_distance_request_t {
    fn from(value: TopoDistanceRequest) -> Self {
        let mut raw = sys::cgl_topo_distance_request_t::default();
        raw.first = value.first.0;
        raw.second = value.second.0;
        raw.first_placement = sys::cgl_transform3_t::from(value.first_placement);
        raw.second_placement = sys::cgl_transform3_t::from(value.second_placement);
        raw
    }
}
impl Default for TopoDistanceRequest {
    fn default() -> Self {
        let d = sys::cgl_topo_distance_request_t::default();
        Self {
            first: crate::core::NodeId(d.first),
            second: crate::core::NodeId(d.second),
            first_placement: crate::geom::Transform3::from(d.first_placement),
            second_placement: crate::geom::Transform3::from(d.second_placement),
        }
    }
}

/// One closest support, nested in the distance rows. Unversioned fixed POD.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoDistanceSupport {
    /// Closest point in global coordinates.
    pub point: crate::geom::Point3,
    /// Definition node carrying the support, same graph.
    pub node: crate::core::NodeId,
    /// Entity kind of node.
    pub kind: crate::topo::TopoSupportKind,
    /// Geometry representation used.
    pub source: crate::topo::TopoSupportSource,
    /// Edge parameter; valid when has_parameter.
    pub parameter: f64,
    /// Face U; valid when has_uv.
    pub u: f64,
    /// Face V; valid when has_uv.
    pub v: f64,
    /// True when parameter is valid.
    pub has_parameter: bool,
    /// True when u and v are valid.
    pub has_uv: bool,
    /// One-based segment or triangle index; 0 when exact.
    pub mesh_element: i32,
    /// Padding; 0.
    pub reserved: i32,
}
impl From<sys::cgl_topo_distance_support_t> for TopoDistanceSupport {
    fn from(raw: sys::cgl_topo_distance_support_t) -> Self {
        Self {
            point: crate::geom::Point3::from(raw.point),
            node: crate::core::NodeId(raw.node),
            kind: crate::topo::TopoSupportKind::from(raw.kind),
            source: crate::topo::TopoSupportSource::from(raw.source),
            parameter: raw.parameter,
            u: raw.u,
            v: raw.v,
            has_parameter: raw.has_parameter != 0,
            has_uv: raw.has_uv != 0,
            mesh_element: raw.mesh_element,
            reserved: raw.reserved,
        }
    }
}
impl From<TopoDistanceSupport> for sys::cgl_topo_distance_support_t {
    fn from(value: TopoDistanceSupport) -> Self {
        let mut raw = sys::cgl_topo_distance_support_t::default();
        raw.point = sys::cgl_point3_t::from(value.point);
        raw.node = value.node.0;
        raw.kind = sys::cgl_topo_support_kind_t::from(value.kind);
        raw.source = sys::cgl_topo_support_source_t::from(value.source);
        raw.parameter = value.parameter;
        raw.u = value.u;
        raw.v = value.v;
        raw.has_parameter = i32::from(value.has_parameter);
        raw.has_uv = i32::from(value.has_uv);
        raw.mesh_element = value.mesh_element;
        raw.reserved = value.reserved;
        raw
    }
}
impl Default for TopoDistanceSupport {
    fn default() -> Self {
        let d = sys::cgl_topo_distance_support_t::default();
        Self {
            point: crate::geom::Point3::from(d.point),
            node: crate::core::NodeId(d.node),
            kind: crate::topo::TopoSupportKind::from(d.kind),
            source: crate::topo::TopoSupportSource::from(d.source),
            parameter: d.parameter,
            u: d.u,
            v: d.v,
            has_parameter: d.has_parameter != 0,
            has_uv: d.has_uv != 0,
            mesh_element: d.mesh_element,
            reserved: d.reserved,
        }
    }
}

/// Configuration for cgl_topo_draft_faces_tds.
#[derive(Debug)]
pub struct TopoDraftFacesOptions {
    /// Shape root to draft.
    pub root: crate::core::NodeId,
    /// Selected Face NodeIds.
    pub faces: Vec<crate::core::NodeId>,
    /// Direction that defines material side. Default +Z.
    pub pull_direction: crate::geom::Direction3,
    /// Point on the neutral plane. Default origin.
    pub neutral_point: crate::geom::Point3,
    /// Neutral plane normal. Default +Z.
    pub neutral_normal: crate::geom::Direction3,
    /// Draft angle in radians. Default CGL_ANGLE_5_DEG_RAD (5 degrees).
    pub angle: f64,
    /// Draft side: 1 = inside, 0 = outside. Default 1.
    pub keep_inside: i32,
}
impl Default for TopoDraftFacesOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_draft_faces_options_t::default();
        Self {
            root: crate::core::NodeId(d.root),
            faces: Vec::new(),
            pull_direction: crate::geom::Direction3::from(d.pull_direction),
            neutral_point: crate::geom::Point3::from(d.neutral_point),
            neutral_normal: crate::geom::Direction3::from(d.neutral_normal),
            angle: d.angle,
            keep_inside: d.keep_inside,
        }
    }
}
impl TopoDraftFacesOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_draft_faces_options_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_draft_faces_options_t::default();
        raw.root = self.root.0;
        raw.pull_direction = sys::cgl_direction3_t::from(self.pull_direction);
        raw.neutral_point = sys::cgl_point3_t::from(self.neutral_point);
        raw.neutral_normal = sys::cgl_direction3_t::from(self.neutral_normal);
        raw.angle = self.angle;
        raw.keep_inside = self.keep_inside;
        let count = crate::buffers::count_of("faces", self.faces.len(), 1, 0)?;
        raw.face_count = count;
        raw.faces = crate::buffers::slice_ptr(&self.faces).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Configuration for cgl_topo_blend_edges, cgl_topo_blend_edges_tds and cgl_topo_fillet_tds.
#[derive(Debug)]
pub struct TopoEdgeBlendOptions {
    /// Shape root to modify.
    pub root: crate::core::NodeId,
    /// Selected Edge NodeIds.
    pub edges: Vec<crate::core::NodeId>,
    pub chamfer_faces: Vec<crate::core::NodeId>,
    /// Fillet radius in model units; used when chamfer_mode is 0. Default 1.0.
    pub radius: f64,
    /// 1 = chamfer, 0 = fillet. Default false.
    pub chamfer_mode: bool,
    /// First chamfer distance in model units; used when chamfer_mode is 1. Default 0.0.
    pub chamfer_dist1: f64,
    /// Second chamfer distance in model units; used when chamfer_mode is 1. Default 0.0.
    pub chamfer_dist2: f64,
}
impl Default for TopoEdgeBlendOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_edge_blend_options_t::default();
        Self {
            root: crate::core::NodeId(d.root),
            edges: Vec::new(),
            chamfer_faces: Vec::new(),
            radius: d.radius,
            chamfer_mode: d.chamfer_mode != 0,
            chamfer_dist1: d.chamfer_dist1,
            chamfer_dist2: d.chamfer_dist2,
        }
    }
}
impl TopoEdgeBlendOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_edge_blend_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_edge_blend_options_t::default();
        raw.root = self.root.0;
        raw.radius = self.radius;
        raw.chamfer_mode = i32::from(self.chamfer_mode);
        raw.chamfer_dist1 = self.chamfer_dist1;
        raw.chamfer_dist2 = self.chamfer_dist2;
        let count = crate::buffers::count_of("edges", self.edges.len(), 1, 0)?;
        raw.edge_count = count;
        raw.edges = crate::buffers::slice_ptr(&self.edges).cast();
        let count = crate::buffers::count_of("chamfer_faces", self.chamfer_faces.len(), 1, 0)?;
        raw.chamfer_face_count = count;
        raw.chamfer_faces = crate::buffers::slice_ptr(&self.chamfer_faces).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// One exact edge use inside a solid definition; a fixed copied row.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoEdgeUse {
    /// Selected edge definition.
    pub edge: crate::core::NodeId,
    /// Exact support face definition.
    pub face: crate::core::NodeId,
    /// Exact structural coedge definition.
    pub coedge: crate::core::NodeId,
    /// Incoming shell use in the solid.
    pub shell_ref: crate::core::RefId,
    /// Incoming face use in that shell.
    pub face_ref: crate::core::RefId,
    /// Owned boundary loop in that face.
    pub loop_: crate::core::NodeId,
    /// Composed face orientation.
    pub face_orientation: crate::topo::Orientation,
    /// Composed edge orientation, including its face.
    pub edge_orientation: crate::topo::Orientation,
}
impl From<sys::cgl_topo_edge_use_t> for TopoEdgeUse {
    fn from(raw: sys::cgl_topo_edge_use_t) -> Self {
        Self {
            edge: crate::core::NodeId(raw.edge),
            face: crate::core::NodeId(raw.face),
            coedge: crate::core::NodeId(raw.coedge),
            shell_ref: crate::core::RefId(raw.shell_ref),
            face_ref: crate::core::RefId(raw.face_ref),
            loop_: crate::core::NodeId(raw.loop_),
            face_orientation: crate::topo::Orientation::from(raw.face_orientation),
            edge_orientation: crate::topo::Orientation::from(raw.edge_orientation),
        }
    }
}
impl From<TopoEdgeUse> for sys::cgl_topo_edge_use_t {
    fn from(value: TopoEdgeUse) -> Self {
        let mut raw = sys::cgl_topo_edge_use_t::default();
        raw.edge = value.edge.0;
        raw.face = value.face.0;
        raw.coedge = value.coedge.0;
        raw.shell_ref = value.shell_ref.0;
        raw.face_ref = value.face_ref.0;
        raw.loop_ = value.loop_.0;
        raw.face_orientation = sys::cgl_orientation_t::from(value.face_orientation);
        raw.edge_orientation = sys::cgl_orientation_t::from(value.edge_orientation);
        raw
    }
}
impl Default for TopoEdgeUse {
    fn default() -> Self {
        let d = sys::cgl_topo_edge_use_t::default();
        Self {
            edge: crate::core::NodeId(d.edge),
            face: crate::core::NodeId(d.face),
            coedge: crate::core::NodeId(d.coedge),
            shell_ref: crate::core::RefId(d.shell_ref),
            face_ref: crate::core::RefId(d.face_ref),
            loop_: crate::core::NodeId(d.loop_),
            face_orientation: crate::topo::Orientation::from(d.face_orientation),
            edge_orientation: crate::topo::Orientation::from(d.edge_orientation),
        }
    }
}

/// Options for cgl_topo_edges_to_wires.
#[derive(Debug)]
pub struct TopoEdgesToWiresOptions {
    /// Unique unordered Edge node IDs.
    pub edges: Vec<crate::core::NodeId>,
    /// When false, reject non-closed output wires. Default true.
    pub allow_open: bool,
}
impl Default for TopoEdgesToWiresOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_edges_to_wires_options_t::default();
        Self {
            edges: Vec::new(),
            allow_open: d.allow_open != 0,
        }
    }
}
impl TopoEdgesToWiresOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_edges_to_wires_options_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_edges_to_wires_options_t::default();
        raw.allow_open = i32::from(self.allow_open);
        let count = crate::buffers::count_of("edges", self.edges.len(), 1, 0)?;
        raw.edge_count = count;
        raw.edges = crate::buffers::slice_ptr(&self.edges).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Configuration for direct or recursive occurrence-sensitive exploration.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoExploreInfo {
    /// Children or parents. Default children.
    pub direction: crate::topo::TopoExploreDirection,
    /// Direct or recursive. Default recursive.
    pub mode: crate::topo::TopoExploreMode,
    /// Emitted kinds; zero (default) means all.
    pub target_kind_mask: crate::core::NodeKindSet,
    /// Kinds whose descendants are skipped. Default 0 (none).
    pub prune_kind_mask: crate::core::NodeKindSet,
    /// Emit matching pruned nodes when true. Default false.
    pub emit_pruned: bool,
    /// Consider the depth-zero root for emission. Default false.
    pub include_root: bool,
    /// Maximum emitted depth; zero (default) is unlimited in recursive mode; direct mode stops at depth one.
    pub max_depth: u32,
    /// Compose local placements when true. Default true.
    pub accumulate_transform: bool,
    /// Compose orientations when true. Default true.
    pub accumulate_orientation: bool,
    /// Explicit depth-zero transform. Default identity.
    pub start_transform: crate::geom::Transform3,
    /// Explicit depth-zero orientation. Default forward.
    pub start_orientation: crate::topo::Orientation,
}
impl From<sys::cgl_topo_explore_info_t> for TopoExploreInfo {
    fn from(raw: sys::cgl_topo_explore_info_t) -> Self {
        Self {
            direction: crate::topo::TopoExploreDirection::from(raw.direction),
            mode: crate::topo::TopoExploreMode::from(raw.mode),
            target_kind_mask: crate::core::NodeKindSet::from_bits(raw.target_kind_mask as u64),
            prune_kind_mask: crate::core::NodeKindSet::from_bits(raw.prune_kind_mask as u64),
            emit_pruned: raw.emit_pruned != 0,
            include_root: raw.include_root != 0,
            max_depth: raw.max_depth,
            accumulate_transform: raw.accumulate_transform != 0,
            accumulate_orientation: raw.accumulate_orientation != 0,
            start_transform: crate::geom::Transform3::from(raw.start_transform),
            start_orientation: crate::topo::Orientation::from(raw.start_orientation),
        }
    }
}
impl From<TopoExploreInfo> for sys::cgl_topo_explore_info_t {
    fn from(value: TopoExploreInfo) -> Self {
        let mut raw = sys::cgl_topo_explore_info_t::default();
        raw.direction = sys::cgl_topo_explore_direction_t::from(value.direction);
        raw.mode = sys::cgl_topo_explore_mode_t::from(value.mode);
        raw.target_kind_mask = value.target_kind_mask.bits() as u64;
        raw.prune_kind_mask = value.prune_kind_mask.bits() as u64;
        raw.emit_pruned = i32::from(value.emit_pruned);
        raw.include_root = i32::from(value.include_root);
        raw.max_depth = value.max_depth;
        raw.accumulate_transform = i32::from(value.accumulate_transform);
        raw.accumulate_orientation = i32::from(value.accumulate_orientation);
        raw.start_transform = sys::cgl_transform3_t::from(value.start_transform);
        raw.start_orientation = sys::cgl_orientation_t::from(value.start_orientation);
        raw
    }
}
impl Default for TopoExploreInfo {
    fn default() -> Self {
        let d = sys::cgl_topo_explore_info_t::default();
        Self {
            direction: crate::topo::TopoExploreDirection::from(d.direction),
            mode: crate::topo::TopoExploreMode::from(d.mode),
            target_kind_mask: crate::core::NodeKindSet::from_bits(d.target_kind_mask as u64),
            prune_kind_mask: crate::core::NodeKindSet::from_bits(d.prune_kind_mask as u64),
            emit_pruned: d.emit_pruned != 0,
            include_root: d.include_root != 0,
            max_depth: d.max_depth,
            accumulate_transform: d.accumulate_transform != 0,
            accumulate_orientation: d.accumulate_orientation != 0,
            start_transform: crate::geom::Transform3::from(d.start_transform),
            start_orientation: crate::topo::Orientation::from(d.start_orientation),
        }
    }
}

/// Options for cgl_topo_face_chamfer_2d_tds.
#[derive(Debug)]
pub struct TopoFaceChamfer2dOptions {
    /// Source planar Face node ID.
    pub face: crate::core::NodeId,
    /// Optional Vertex node IDs.
    pub vertices: Option<Vec<crate::core::NodeId>>,
    /// Distance from corner along the first adjacent edge, in model units. Default 1.0.
    pub distance1: f64,
    /// Distance from corner along the second adjacent edge, in model units. Default 1.0.
    pub distance2: f64,
}
impl Default for TopoFaceChamfer2dOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_face_chamfer_2d_options_t::default();
        Self {
            face: crate::core::NodeId(d.face),
            vertices: None,
            distance1: d.distance1,
            distance2: d.distance2,
        }
    }
}
impl TopoFaceChamfer2dOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_face_chamfer_2d_options_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_face_chamfer_2d_options_t::default();
        raw.face = self.face.0;
        raw.distance1 = self.distance1;
        raw.distance2 = self.distance2;
        let count = crate::buffers::count_of(
            "vertices",
            self.vertices.as_ref().map_or(0, |v| v.len()),
            1,
            0,
        )?;
        raw.vertex_count = count;
        raw.vertices = match self.vertices.as_deref() {
            Some(v) => crate::buffers::slice_ptr(v).cast(),
            None => ptr::null(),
        };
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// The trace of an intersection on one operand face, as a face curve. Fixed unversioned row.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoFaceIntersectionBranch {
    /// 0 for the first face, 1 for the second.
    pub operand: i32,
    /// Periodic sheet of the first surface parameter.
    pub u_sheet: i32,
    /// Periodic sheet of the second surface parameter.
    pub v_sheet: i32,
    /// Direction of the branch relative to its segment.
    pub orientation: crate::topo::Orientation,
    /// Face curve, a graph-local ID.
    pub curve: crate::geom::Curve2dId,
    /// First curve parameter.
    pub first: f64,
    /// Last curve parameter.
    pub last: f64,
    /// Parameter-space tolerance.
    pub tolerance: f64,
    /// IN, or ON when the branch lies on a face boundary.
    pub boundary_state: crate::topo::TopoPointClass,
    /// Boundary use for an ON branch, else invalid.
    pub boundary_coedge: crate::core::NodeId,
}
impl From<sys::cgl_topo_face_intersection_branch_t> for TopoFaceIntersectionBranch {
    fn from(raw: sys::cgl_topo_face_intersection_branch_t) -> Self {
        Self {
            operand: raw.operand,
            u_sheet: raw.u_sheet,
            v_sheet: raw.v_sheet,
            orientation: crate::topo::Orientation::from(raw.orientation),
            curve: crate::geom::Curve2dId(raw.curve),
            first: raw.first,
            last: raw.last,
            tolerance: raw.tolerance,
            boundary_state: crate::topo::TopoPointClass::from(raw.boundary_state),
            boundary_coedge: crate::core::NodeId(raw.boundary_coedge),
        }
    }
}
impl From<TopoFaceIntersectionBranch> for sys::cgl_topo_face_intersection_branch_t {
    fn from(value: TopoFaceIntersectionBranch) -> Self {
        let mut raw = sys::cgl_topo_face_intersection_branch_t::default();
        raw.operand = value.operand;
        raw.u_sheet = value.u_sheet;
        raw.v_sheet = value.v_sheet;
        raw.orientation = sys::cgl_orientation_t::from(value.orientation);
        raw.curve = value.curve.0;
        raw.first = value.first;
        raw.last = value.last;
        raw.tolerance = value.tolerance;
        raw.boundary_state = sys::cgl_topo_point_class_t::from(value.boundary_state);
        raw.boundary_coedge = value.boundary_coedge.0;
        raw
    }
}
impl Default for TopoFaceIntersectionBranch {
    fn default() -> Self {
        let d = sys::cgl_topo_face_intersection_branch_t::default();
        Self {
            operand: d.operand,
            u_sheet: d.u_sheet,
            v_sheet: d.v_sheet,
            orientation: crate::topo::Orientation::from(d.orientation),
            curve: crate::geom::Curve2dId(d.curve),
            first: d.first,
            last: d.last,
            tolerance: d.tolerance,
            boundary_state: crate::topo::TopoPointClass::from(d.boundary_state),
            boundary_coedge: crate::core::NodeId(d.boundary_coedge),
        }
    }
}

/// Options for cgl_topo_intersect_faces. Tolerances are in model units.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoFaceIntersectionOptions {
    /// Positive 3D tolerance of resulting curves. Default 1e-7.
    pub arc_tolerance: f64,
    /// Positive tolerance below which faces count as tangent. Default 1e-7.
    pub tangent_tolerance: f64,
    /// Positive tolerance in surface parameters. Default 1e-9.
    pub parameter_tolerance: f64,
    /// Positive tolerance of approximated curves. Default 1e-6.
    pub approximation_tolerance: f64,
    /// Allow analytic surface intersection. Default true.
    pub use_geometric_intersection: bool,
    /// Approximate curves with no analytic form. Default true.
    pub approximate: bool,
    /// Keep contacts that lie on a face boundary. Default false.
    pub keep_boundary_contacts: bool,
    /// Padding; 0.
    pub reserved: i32,
}
impl From<sys::cgl_topo_face_intersection_options_t> for TopoFaceIntersectionOptions {
    fn from(raw: sys::cgl_topo_face_intersection_options_t) -> Self {
        Self {
            arc_tolerance: raw.arc_tolerance,
            tangent_tolerance: raw.tangent_tolerance,
            parameter_tolerance: raw.parameter_tolerance,
            approximation_tolerance: raw.approximation_tolerance,
            use_geometric_intersection: raw.use_geometric_intersection != 0,
            approximate: raw.approximate != 0,
            keep_boundary_contacts: raw.keep_boundary_contacts != 0,
            reserved: raw.reserved,
        }
    }
}
impl From<TopoFaceIntersectionOptions> for sys::cgl_topo_face_intersection_options_t {
    fn from(value: TopoFaceIntersectionOptions) -> Self {
        let mut raw = sys::cgl_topo_face_intersection_options_t::default();
        raw.arc_tolerance = value.arc_tolerance;
        raw.tangent_tolerance = value.tangent_tolerance;
        raw.parameter_tolerance = value.parameter_tolerance;
        raw.approximation_tolerance = value.approximation_tolerance;
        raw.use_geometric_intersection = i32::from(value.use_geometric_intersection);
        raw.approximate = i32::from(value.approximate);
        raw.keep_boundary_contacts = i32::from(value.keep_boundary_contacts);
        raw.reserved = value.reserved;
        raw
    }
}
impl Default for TopoFaceIntersectionOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_face_intersection_options_t::default();
        Self {
            arc_tolerance: d.arc_tolerance,
            tangent_tolerance: d.tangent_tolerance,
            parameter_tolerance: d.parameter_tolerance,
            approximation_tolerance: d.approximation_tolerance,
            use_geometric_intersection: d.use_geometric_intersection != 0,
            approximate: d.approximate != 0,
            keep_boundary_contacts: d.keep_boundary_contacts != 0,
            reserved: d.reserved,
        }
    }
}

/// Summary of one cgl_topo_intersect_faces call.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoFaceIntersectionResult {
    /// Completeness of the result.
    pub completion: crate::topo::TopoFaceIntersectionCompletion,
    /// Padding; 0.
    pub reserved: i32,
    /// Entries of the vertex list.
    pub vertex_count: u64,
    /// Entries of the branch list.
    pub branch_count: u64,
    /// Entries of the segment list.
    pub segment_count: u64,
}
impl From<sys::cgl_topo_face_intersection_result_t> for TopoFaceIntersectionResult {
    fn from(raw: sys::cgl_topo_face_intersection_result_t) -> Self {
        Self {
            completion: crate::topo::TopoFaceIntersectionCompletion::from(raw.completion),
            reserved: raw.reserved,
            vertex_count: raw.vertex_count,
            branch_count: raw.branch_count,
            segment_count: raw.segment_count,
        }
    }
}
impl From<TopoFaceIntersectionResult> for sys::cgl_topo_face_intersection_result_t {
    fn from(value: TopoFaceIntersectionResult) -> Self {
        let mut raw = sys::cgl_topo_face_intersection_result_t::default();
        raw.completion = sys::cgl_topo_face_intersection_completion_t::from(value.completion);
        raw.reserved = value.reserved;
        raw.vertex_count = value.vertex_count;
        raw.branch_count = value.branch_count;
        raw.segment_count = value.segment_count;
        raw
    }
}
impl Default for TopoFaceIntersectionResult {
    fn default() -> Self {
        let d = sys::cgl_topo_face_intersection_result_t::default();
        Self {
            completion: crate::topo::TopoFaceIntersectionCompletion::from(d.completion),
            reserved: d.reserved,
            vertex_count: d.vertex_count,
            branch_count: d.branch_count,
            segment_count: d.segment_count,
        }
    }
}

/// One intersection curve. Indices refer to the vertex and branch lists; -1 means none. Fixed unversioned row.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoFaceIntersectionSegment {
    /// 3D curve in the root's coordinates, a graph-local ID.
    pub curve: crate::geom::CurveId,
    /// First curve parameter.
    pub first: f64,
    /// Last curve parameter.
    pub last: f64,
    /// 3D tolerance.
    pub tolerance: f64,
    /// Vertex at first, or -1.
    pub first_vertex: i64,
    /// Vertex at last, or -1.
    pub last_vertex: i64,
    /// Branch on the first face, or -1.
    pub first_branch: i64,
    /// Branch on the second face, or -1.
    pub second_branch: i64,
    /// Parameters where the curve crosses a face boundary.
    pub split_count: u64,
}
impl From<sys::cgl_topo_face_intersection_segment_t> for TopoFaceIntersectionSegment {
    fn from(raw: sys::cgl_topo_face_intersection_segment_t) -> Self {
        Self {
            curve: crate::geom::CurveId(raw.curve),
            first: raw.first,
            last: raw.last,
            tolerance: raw.tolerance,
            first_vertex: raw.first_vertex,
            last_vertex: raw.last_vertex,
            first_branch: raw.first_branch,
            second_branch: raw.second_branch,
            split_count: raw.split_count,
        }
    }
}
impl From<TopoFaceIntersectionSegment> for sys::cgl_topo_face_intersection_segment_t {
    fn from(value: TopoFaceIntersectionSegment) -> Self {
        let mut raw = sys::cgl_topo_face_intersection_segment_t::default();
        raw.curve = value.curve.0;
        raw.first = value.first;
        raw.last = value.last;
        raw.tolerance = value.tolerance;
        raw.first_vertex = value.first_vertex;
        raw.last_vertex = value.last_vertex;
        raw.first_branch = value.first_branch;
        raw.second_branch = value.second_branch;
        raw.split_count = value.split_count;
        raw
    }
}
impl Default for TopoFaceIntersectionSegment {
    fn default() -> Self {
        let d = sys::cgl_topo_face_intersection_segment_t::default();
        Self {
            curve: crate::geom::CurveId(d.curve),
            first: d.first,
            last: d.last,
            tolerance: d.tolerance,
            first_vertex: d.first_vertex,
            last_vertex: d.last_vertex,
            first_branch: d.first_branch,
            second_branch: d.second_branch,
            split_count: d.split_count,
        }
    }
}

/// A point where intersection segments end. Fixed unversioned row.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoFaceIntersectionVertex {
    /// Position in the root's coordinates.
    pub point: crate::geom::Point3,
    /// Position tolerance.
    pub tolerance: f64,
}
impl From<sys::cgl_topo_face_intersection_vertex_t> for TopoFaceIntersectionVertex {
    fn from(raw: sys::cgl_topo_face_intersection_vertex_t) -> Self {
        Self {
            point: crate::geom::Point3::from(raw.point),
            tolerance: raw.tolerance,
        }
    }
}
impl From<TopoFaceIntersectionVertex> for sys::cgl_topo_face_intersection_vertex_t {
    fn from(value: TopoFaceIntersectionVertex) -> Self {
        let mut raw = sys::cgl_topo_face_intersection_vertex_t::default();
        raw.point = sys::cgl_point3_t::from(value.point);
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for TopoFaceIntersectionVertex {
    fn default() -> Self {
        let d = sys::cgl_topo_face_intersection_vertex_t::default();
        Self {
            point: crate::geom::Point3::from(d.point),
            tolerance: d.tolerance,
        }
    }
}

/// Configuration for cgl_topo_face_to_arcs_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoFaceToArcsOptions {
    /// Face or closed planar Wire to convert.
    pub source: crate::core::NodeId,
    /// Arc/segment approximation angular tolerance in radians. Default 1.0e-3.
    pub angular_tolerance: f64,
}
impl From<sys::cgl_topo_face_to_arcs_options_t> for TopoFaceToArcsOptions {
    fn from(raw: sys::cgl_topo_face_to_arcs_options_t) -> Self {
        Self {
            source: crate::core::NodeId(raw.source),
            angular_tolerance: raw.angular_tolerance,
        }
    }
}
impl From<TopoFaceToArcsOptions> for sys::cgl_topo_face_to_arcs_options_t {
    fn from(value: TopoFaceToArcsOptions) -> Self {
        let mut raw = sys::cgl_topo_face_to_arcs_options_t::default();
        raw.source = value.source.0;
        raw.angular_tolerance = value.angular_tolerance;
        raw
    }
}
impl Default for TopoFaceToArcsOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_face_to_arcs_options_t::default();
        Self {
            source: crate::core::NodeId(d.source),
            angular_tolerance: d.angular_tolerance,
        }
    }
}

/// A detection that contains another, for example a stepped hole made of simpler holes.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoFeatureComposition {
    /// Index into the detection list of the containing feature.
    pub parent_detection: u64,
    /// Index into the detection list of the contained feature.
    pub child_detection: u64,
}
impl From<sys::cgl_topo_feature_composition_t> for TopoFeatureComposition {
    fn from(raw: sys::cgl_topo_feature_composition_t) -> Self {
        Self {
            parent_detection: raw.parent_detection,
            child_detection: raw.child_detection,
        }
    }
}
impl From<TopoFeatureComposition> for sys::cgl_topo_feature_composition_t {
    fn from(value: TopoFeatureComposition) -> Self {
        let mut raw = sys::cgl_topo_feature_composition_t::default();
        raw.parent_detection = value.parent_detection;
        raw.child_detection = value.child_detection;
        raw
    }
}
impl Default for TopoFeatureComposition {
    fn default() -> Self {
        let d = sys::cgl_topo_feature_composition_t::default();
        Self {
            parent_detection: d.parent_detection,
            child_detection: d.child_detection,
        }
    }
}

/// One detected feature. A target node can carry several detections when different kinds match it independently.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoFeatureDetection {
    /// Matched feature kind.
    pub kind: crate::topo::TopoFeatureKind,
    /// Padding; 0.
    pub reserved: u32,
    /// Node of the searched graph the feature anchors on.
    pub target_node: crate::core::NodeId,
    /// Classified nodes of the feature, anchor included.
    pub feature_node_count: u64,
    /// Faces among them; read with cgl_topo_feature_detection_faces.
    pub face_count: u64,
}
impl From<sys::cgl_topo_feature_detection_t> for TopoFeatureDetection {
    fn from(raw: sys::cgl_topo_feature_detection_t) -> Self {
        Self {
            kind: crate::topo::TopoFeatureKind::from(raw.kind),
            reserved: raw.reserved,
            target_node: crate::core::NodeId(raw.target_node),
            feature_node_count: raw.feature_node_count,
            face_count: raw.face_count,
        }
    }
}
impl From<TopoFeatureDetection> for sys::cgl_topo_feature_detection_t {
    fn from(value: TopoFeatureDetection) -> Self {
        let mut raw = sys::cgl_topo_feature_detection_t::default();
        raw.kind = sys::cgl_topo_feature_kind_t::from(value.kind);
        raw.reserved = value.reserved;
        raw.target_node = value.target_node.0;
        raw.feature_node_count = value.feature_node_count;
        raw.face_count = value.face_count;
        raw
    }
}
impl Default for TopoFeatureDetection {
    fn default() -> Self {
        let d = sys::cgl_topo_feature_detection_t::default();
        Self {
            kind: crate::topo::TopoFeatureKind::from(d.kind),
            reserved: d.reserved,
            target_node: crate::core::NodeId(d.target_node),
            feature_node_count: d.feature_node_count,
            face_count: d.face_count,
        }
    }
}

/// Options for cgl_topo_feature_recognize.
#[derive(Debug)]
pub struct TopoFeatureOptions {
    /// Positive finite length tolerance in model units. Default 1e-7.
    pub linear_tolerance: f64,
    /// Kinds to register Duplicates are accepted.
    pub kinds: Option<Vec<crate::topo::TopoFeatureKind>>,
}
impl Default for TopoFeatureOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_feature_options_t::default();
        Self {
            linear_tolerance: d.linear_tolerance,
            kinds: None,
        }
    }
}
impl TopoFeatureOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_feature_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_feature_options_t::default();
        raw.linear_tolerance = self.linear_tolerance;
        let count =
            crate::buffers::count_of("kinds", self.kinds.as_ref().map_or(0, |v| v.len()), 1, 0)?;
        raw.kind_count = count;
        raw.kinds = match self.kinds.as_deref() {
            Some(v) => keep
                .vec(
                    v.iter()
                        .map(|e| sys::cgl_topo_feature_kind_t::from(*e))
                        .collect::<Vec<_>>(),
                )
                .cast(),
            None => ptr::null(),
        };
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Report of one cgl_topo_feature_recognize call. Fields are meaningful only after the call returns success.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoFeatureReport {
    /// Outcome. Unavailable and incomplete are results, not call failures.
    pub status: crate::topo::TopoFeatureStatus,
    /// Bit set of CGL_TOPO_FEATURE_DIAG_* findings.
    pub diagnostics: u32,
    /// Kinds registered in the catalog; zero when it is missing.
    pub catalog_kind_count: u64,
    /// Detections; read with cgl_topo_feature_detections.
    pub detection_count: u64,
    /// Parent and child detection pairs; read with cgl_topo_feature_compositions.
    pub composition_count: u64,
}
impl From<sys::cgl_topo_feature_report_t> for TopoFeatureReport {
    fn from(raw: sys::cgl_topo_feature_report_t) -> Self {
        Self {
            status: crate::topo::TopoFeatureStatus::from(raw.status),
            diagnostics: raw.diagnostics,
            catalog_kind_count: raw.catalog_kind_count,
            detection_count: raw.detection_count,
            composition_count: raw.composition_count,
        }
    }
}
impl From<TopoFeatureReport> for sys::cgl_topo_feature_report_t {
    fn from(value: TopoFeatureReport) -> Self {
        let mut raw = sys::cgl_topo_feature_report_t::default();
        raw.status = sys::cgl_topo_feature_status_t::from(value.status);
        raw.diagnostics = value.diagnostics;
        raw.catalog_kind_count = value.catalog_kind_count;
        raw.detection_count = value.detection_count;
        raw.composition_count = value.composition_count;
        raw
    }
}
impl Default for TopoFeatureReport {
    fn default() -> Self {
        let d = sys::cgl_topo_feature_report_t::default();
        Self {
            status: crate::topo::TopoFeatureStatus::from(d.status),
            diagnostics: d.diagnostics,
            catalog_kind_count: d.catalog_kind_count,
            detection_count: d.detection_count,
            composition_count: d.composition_count,
        }
    }
}

/// Configuration for cgl_topo_make_filling_tds.
#[derive(Debug)]
pub struct TopoFillingOptions {
    /// Ordered boundary Edge NodeIds.
    pub edges: Vec<crate::core::NodeId>,
    /// Boundary continuity. Default C0.
    pub continuity: crate::topo::TopoFillingContinuity,
    /// Energy criterion degree. Default 3.
    pub degree: i32,
    /// Discretisation points per curve. Default 15.
    pub point_count_on_curve: i32,
    /// Solver iterations. Default 2.
    pub iteration_count: i32,
    /// Improve elongated surface handling. Default false.
    pub anisotropic: bool,
    /// 2D constraint tolerance. Default 1.0e-5.
    pub tolerance_2d: f64,
    /// 3D constraint tolerance. Default 1.0e-4.
    pub tolerance_3d: f64,
    /// Angular constraint tolerance. Default 1.0e-2.
    pub angular_tolerance: f64,
    /// Curvature constraint tolerance. Default 1.0e-1.
    pub curvature_tolerance: f64,
    /// Maximum approximation degree. Default 8.
    pub max_degree: i32,
    /// Maximum approximation segments. Default 9.
    pub max_segments: i32,
}
impl Default for TopoFillingOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_filling_options_t::default();
        Self {
            edges: Vec::new(),
            continuity: crate::topo::TopoFillingContinuity::from(d.continuity),
            degree: d.degree,
            point_count_on_curve: d.point_count_on_curve,
            iteration_count: d.iteration_count,
            anisotropic: d.anisotropic != 0,
            tolerance_2d: d.tolerance_2d,
            tolerance_3d: d.tolerance_3d,
            angular_tolerance: d.angular_tolerance,
            curvature_tolerance: d.curvature_tolerance,
            max_degree: d.max_degree,
            max_segments: d.max_segments,
        }
    }
}
impl TopoFillingOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_filling_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_filling_options_t::default();
        raw.continuity = sys::cgl_topo_filling_continuity_t::from(self.continuity);
        raw.degree = self.degree;
        raw.point_count_on_curve = self.point_count_on_curve;
        raw.iteration_count = self.iteration_count;
        raw.anisotropic = i32::from(self.anisotropic);
        raw.tolerance_2d = self.tolerance_2d;
        raw.tolerance_3d = self.tolerance_3d;
        raw.angular_tolerance = self.angular_tolerance;
        raw.curvature_tolerance = self.curvature_tolerance;
        raw.max_degree = self.max_degree;
        raw.max_segments = self.max_segments;
        let count = crate::buffers::count_of("edges", self.edges.len(), 1, 0)?;
        raw.edge_count = count;
        raw.edges = crate::buffers::slice_ptr(&self.edges).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Edge constraint for cgl_topo_make_filling_patch_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoFillingPatchEdge {
    /// Boundary or free Edge constraint.
    pub edge: crate::core::NodeId,
    /// Optional support Face; use invalid NodeId for none.
    pub support_face: crate::core::NodeId,
    /// C0/G1/G2 constraint.
    pub continuity: crate::topo::TopoFillingContinuity,
    /// 0 = not a boundary, 1 = bounds the output face.
    pub is_boundary: bool,
}
impl From<sys::cgl_topo_filling_patch_edge_t> for TopoFillingPatchEdge {
    fn from(raw: sys::cgl_topo_filling_patch_edge_t) -> Self {
        Self {
            edge: crate::core::NodeId(raw.edge),
            support_face: crate::core::NodeId(raw.support_face),
            continuity: crate::topo::TopoFillingContinuity::from(raw.continuity),
            is_boundary: raw.is_boundary != 0,
        }
    }
}
impl From<TopoFillingPatchEdge> for sys::cgl_topo_filling_patch_edge_t {
    fn from(value: TopoFillingPatchEdge) -> Self {
        let mut raw = sys::cgl_topo_filling_patch_edge_t::default();
        raw.edge = value.edge.0;
        raw.support_face = value.support_face.0;
        raw.continuity = sys::cgl_topo_filling_continuity_t::from(value.continuity);
        raw.is_boundary = i32::from(value.is_boundary);
        raw
    }
}
impl Default for TopoFillingPatchEdge {
    fn default() -> Self {
        let d = sys::cgl_topo_filling_patch_edge_t::default();
        Self {
            edge: crate::core::NodeId(d.edge),
            support_face: crate::core::NodeId(d.support_face),
            continuity: crate::topo::TopoFillingContinuity::from(d.continuity),
            is_boundary: d.is_boundary != 0,
        }
    }
}

/// Configuration for cgl_topo_make_filling_patch_tds.
#[derive(Debug)]
pub struct TopoFillingPatchOptions {
    /// Edge constraints.
    pub edges: Vec<crate::topo::TopoFillingPatchEdge>,
    /// Optional point constraints.
    pub points: Option<Vec<crate::geom::Point3>>,
    /// Energy criterion degree. Default 3.
    pub degree: i32,
    /// Discretisation points per curve. Default 15.
    pub point_count_on_curve: i32,
    /// Solver iterations. Default 2.
    pub iteration_count: i32,
    /// Improve elongated surface handling. Default false.
    pub anisotropic: bool,
    /// 2D constraint tolerance. Default 1.0e-5.
    pub tolerance_2d: f64,
    /// 3D constraint tolerance. Default 1.0e-4.
    pub tolerance_3d: f64,
    /// Angular constraint tolerance. Default 1.0e-2.
    pub angular_tolerance: f64,
    /// Curvature constraint tolerance. Default 1.0e-1.
    pub curvature_tolerance: f64,
    /// Maximum approximation degree. Default 8.
    pub max_degree: i32,
    /// Maximum approximation segments. Default 9.
    pub max_segments: i32,
}
impl Default for TopoFillingPatchOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_filling_patch_options_t::default();
        Self {
            edges: Vec::new(),
            points: None,
            degree: d.degree,
            point_count_on_curve: d.point_count_on_curve,
            iteration_count: d.iteration_count,
            anisotropic: d.anisotropic != 0,
            tolerance_2d: d.tolerance_2d,
            tolerance_3d: d.tolerance_3d,
            angular_tolerance: d.angular_tolerance,
            curvature_tolerance: d.curvature_tolerance,
            max_degree: d.max_degree,
            max_segments: d.max_segments,
        }
    }
}
impl TopoFillingPatchOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_filling_patch_options_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_filling_patch_options_t::default();
        raw.degree = self.degree;
        raw.point_count_on_curve = self.point_count_on_curve;
        raw.iteration_count = self.iteration_count;
        raw.anisotropic = i32::from(self.anisotropic);
        raw.tolerance_2d = self.tolerance_2d;
        raw.tolerance_3d = self.tolerance_3d;
        raw.angular_tolerance = self.angular_tolerance;
        raw.curvature_tolerance = self.curvature_tolerance;
        raw.max_degree = self.max_degree;
        raw.max_segments = self.max_segments;
        let count = crate::buffers::count_of("edges", self.edges.len(), 1, 0)?;
        raw.edge_count = count;
        raw.edges = keep
            .vec(
                self.edges
                    .iter()
                    .map(|e| sys::cgl_topo_filling_patch_edge_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        let count =
            crate::buffers::count_of("points", self.points.as_ref().map_or(0, |v| v.len()), 1, 0)?;
        raw.point_count = count;
        raw.points = match self.points.as_deref() {
            Some(v) => keep
                .vec(
                    v.iter()
                        .map(|e| sys::cgl_point3_t::from(*e))
                        .collect::<Vec<_>>(),
                )
                .cast(),
            None => ptr::null(),
        };
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Options for cgl_topo_fuse_edges.
#[derive(Debug)]
pub struct TopoFuseEdgesOptions {
    /// Positive finite support and concatenation tolerance in model units. Default 1e-7.
    pub tolerance: f64,
    /// Fuse tangent-continuous spline segments into one spline. Default true.
    pub concat_bsplines: bool,
    /// Audit the graph structure after each committed fusion. Default true.
    pub validate_result: bool,
    /// Edge IDs.
    pub include_edges: Option<Vec<crate::core::NodeId>>,
    /// Edge IDs.
    pub avoid_edges: Option<Vec<crate::core::NodeId>>,
}
impl Default for TopoFuseEdgesOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_fuse_edges_options_t::default();
        Self {
            tolerance: d.tolerance,
            concat_bsplines: d.concat_bsplines != 0,
            validate_result: d.validate_result != 0,
            include_edges: None,
            avoid_edges: None,
        }
    }
}
impl TopoFuseEdgesOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_fuse_edges_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_fuse_edges_options_t::default();
        raw.tolerance = self.tolerance;
        raw.concat_bsplines = i32::from(self.concat_bsplines);
        raw.validate_result = i32::from(self.validate_result);
        let count = crate::buffers::count_of(
            "include_edges",
            self.include_edges.as_ref().map_or(0, |v| v.len()),
            1,
            0,
        )?;
        raw.include_edge_count = count;
        raw.include_edges = match self.include_edges.as_deref() {
            Some(v) => crate::buffers::slice_ptr(v).cast(),
            None => ptr::null(),
        };
        let count = crate::buffers::count_of(
            "avoid_edges",
            self.avoid_edges.as_ref().map_or(0, |v| v.len()),
            1,
            0,
        )?;
        raw.avoid_edge_count = count;
        raw.avoid_edges = match self.avoid_edges.as_deref() {
            Some(v) => crate::buffers::slice_ptr(v).cast(),
            None => ptr::null(),
        };
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Report of one cgl_topo_fuse_edges call. Counts describe the run; the lists are read with the copy functions below until the next fusion call.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoFuseEdgesResult {
    /// 0 when a chain edit was refused part-way; the graph can keep that partial edit.
    pub is_done: bool,
    /// Edge chains found by topology.
    pub topology_candidates: i32,
    /// Chains that also share one geometric support.
    pub geometry_candidates: i32,
    /// Padding; 0.
    pub reserved: i32,
    /// Layer attributes left unassigned on merged edges.
    pub attribute_conflicts: u64,
    /// Edges created, one per fused chain.
    pub fused_edge_count: u64,
    /// Chains left unchanged.
    pub rejected_chain_count: u64,
    /// Issues found after a fusion was committed.
    pub post_commit_failure_count: u64,
}
impl From<sys::cgl_topo_fuse_edges_result_t> for TopoFuseEdgesResult {
    fn from(raw: sys::cgl_topo_fuse_edges_result_t) -> Self {
        Self {
            is_done: raw.is_done != 0,
            topology_candidates: raw.topology_candidates,
            geometry_candidates: raw.geometry_candidates,
            reserved: raw.reserved,
            attribute_conflicts: raw.attribute_conflicts,
            fused_edge_count: raw.fused_edge_count,
            rejected_chain_count: raw.rejected_chain_count,
            post_commit_failure_count: raw.post_commit_failure_count,
        }
    }
}
impl From<TopoFuseEdgesResult> for sys::cgl_topo_fuse_edges_result_t {
    fn from(value: TopoFuseEdgesResult) -> Self {
        let mut raw = sys::cgl_topo_fuse_edges_result_t::default();
        raw.is_done = i32::from(value.is_done);
        raw.topology_candidates = value.topology_candidates;
        raw.geometry_candidates = value.geometry_candidates;
        raw.reserved = value.reserved;
        raw.attribute_conflicts = value.attribute_conflicts;
        raw.fused_edge_count = value.fused_edge_count;
        raw.rejected_chain_count = value.rejected_chain_count;
        raw.post_commit_failure_count = value.post_commit_failure_count;
        raw
    }
}
impl Default for TopoFuseEdgesResult {
    fn default() -> Self {
        let d = sys::cgl_topo_fuse_edges_result_t::default();
        Self {
            is_done: d.is_done != 0,
            topology_candidates: d.topology_candidates,
            geometry_candidates: d.geometry_candidates,
            reserved: d.reserved,
            attribute_conflicts: d.attribute_conflicts,
            fused_edge_count: d.fused_edge_count,
            rejected_chain_count: d.rejected_chain_count,
            post_commit_failure_count: d.post_commit_failure_count,
        }
    }
}

/// One post-commit issue. Unversioned; layout follows cgl_topo_fuse_edges_result_t.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoFusePostCommitFailure {
    /// Fused edge the issue belongs to.
    pub edge: crate::core::NodeId,
    /// Kind of issue.
    pub issue: crate::topo::TopoFusePostCommitIssue,
}
impl From<sys::cgl_topo_fuse_post_commit_failure_t> for TopoFusePostCommitFailure {
    fn from(raw: sys::cgl_topo_fuse_post_commit_failure_t) -> Self {
        Self {
            edge: crate::core::NodeId(raw.edge),
            issue: crate::topo::TopoFusePostCommitIssue::from(raw.issue),
        }
    }
}
impl From<TopoFusePostCommitFailure> for sys::cgl_topo_fuse_post_commit_failure_t {
    fn from(value: TopoFusePostCommitFailure) -> Self {
        let mut raw = sys::cgl_topo_fuse_post_commit_failure_t::default();
        raw.edge = value.edge.0;
        raw.issue = sys::cgl_topo_fuse_post_commit_issue_t::from(value.issue);
        raw
    }
}
impl Default for TopoFusePostCommitFailure {
    fn default() -> Self {
        let d = sys::cgl_topo_fuse_post_commit_failure_t::default();
        Self {
            edge: crate::core::NodeId(d.edge),
            issue: crate::topo::TopoFusePostCommitIssue::from(d.issue),
        }
    }
}

/// One rejected chain. Unversioned; layout follows cgl_topo_fuse_edges_result_t. Node IDs name entities at fusion time.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoFuseRejectedChain {
    /// Why the chain stayed unfused.
    pub reason: crate::topo::TopoFuseRejectionReason,
    /// Edges in the chain; read with cgl_topo_fuse_edges_chain_edges.
    pub edge_count: u32,
    /// Faces using the chain.
    pub face_count: u32,
    /// Padding; 0.
    pub reserved: u32,
    /// First edge of the chain, or invalid when empty.
    pub first_edge: crate::core::NodeId,
}
impl From<sys::cgl_topo_fuse_rejected_chain_t> for TopoFuseRejectedChain {
    fn from(raw: sys::cgl_topo_fuse_rejected_chain_t) -> Self {
        Self {
            reason: crate::topo::TopoFuseRejectionReason::from(raw.reason),
            edge_count: raw.edge_count,
            face_count: raw.face_count,
            reserved: raw.reserved,
            first_edge: crate::core::NodeId(raw.first_edge),
        }
    }
}
impl From<TopoFuseRejectedChain> for sys::cgl_topo_fuse_rejected_chain_t {
    fn from(value: TopoFuseRejectedChain) -> Self {
        let mut raw = sys::cgl_topo_fuse_rejected_chain_t::default();
        raw.reason = sys::cgl_topo_fuse_rejection_reason_t::from(value.reason);
        raw.edge_count = value.edge_count;
        raw.face_count = value.face_count;
        raw.reserved = value.reserved;
        raw.first_edge = value.first_edge.0;
        raw
    }
}
impl Default for TopoFuseRejectedChain {
    fn default() -> Self {
        let d = sys::cgl_topo_fuse_rejected_chain_t::default();
        Self {
            reason: crate::topo::TopoFuseRejectionReason::from(d.reason),
            edge_count: d.edge_count,
            face_count: d.face_count,
            reserved: d.reserved,
            first_edge: crate::core::NodeId(d.first_edge),
        }
    }
}

/// Configuration for cgl_topo_make_hlr_projection_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoHlrOptions {
    /// Shape root to project.
    pub root: crate::core::NodeId,
    /// Camera-like projection frame.
    pub projection_frame: crate::geom::Axis3Placement,
    /// Perspective focus distance in model units; \<= 0 selects parallel projection.
    pub focus: f64,
    /// Include hidden categories. Default true.
    pub include_hidden: bool,
    /// Include smooth and seam categories. Default true.
    pub include_smooth: bool,
    /// Include outline categories. Default true.
    pub include_outline: bool,
    /// HLR algorithm. Default CGL_TOPO_HLR_MODE_BREP.
    pub mode: crate::topo::TopoHlrMode,
}
impl From<sys::cgl_topo_hlr_options_t> for TopoHlrOptions {
    fn from(raw: sys::cgl_topo_hlr_options_t) -> Self {
        Self {
            root: crate::core::NodeId(raw.root),
            projection_frame: crate::geom::Axis3Placement::from(raw.projection_frame),
            focus: raw.focus,
            include_hidden: raw.include_hidden != 0,
            include_smooth: raw.include_smooth != 0,
            include_outline: raw.include_outline != 0,
            mode: crate::topo::TopoHlrMode::from(raw.mode),
        }
    }
}
impl From<TopoHlrOptions> for sys::cgl_topo_hlr_options_t {
    fn from(value: TopoHlrOptions) -> Self {
        let mut raw = sys::cgl_topo_hlr_options_t::default();
        raw.root = value.root.0;
        raw.projection_frame = sys::cgl_axis3_placement_t::from(value.projection_frame);
        raw.focus = value.focus;
        raw.include_hidden = i32::from(value.include_hidden);
        raw.include_smooth = i32::from(value.include_smooth);
        raw.include_outline = i32::from(value.include_outline);
        raw.mode = sys::cgl_topo_hlr_mode_t::from(value.mode);
        raw
    }
}
impl Default for TopoHlrOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_hlr_options_t::default();
        Self {
            root: crate::core::NodeId(d.root),
            projection_frame: crate::geom::Axis3Placement::from(d.projection_frame),
            focus: d.focus,
            include_hidden: d.include_hidden != 0,
            include_smooth: d.include_smooth != 0,
            include_outline: d.include_outline != 0,
            mode: crate::topo::TopoHlrMode::from(d.mode),
        }
    }
}

/// Result roots produced by cgl_topo_make_hlr_projection_tds.
#[derive(Debug)]
pub struct TopoHlrResult {
    pub graph: Option<crate::Graph>,
    /// Visible hard/sharp edge compound root.
    pub visible_sharp: crate::core::NodeId,
    /// Visible smooth tangent edge compound root.
    pub visible_smooth: crate::core::NodeId,
    /// Visible seam edge compound root.
    pub visible_seam: crate::core::NodeId,
    /// Visible outline edge compound root.
    pub visible_outline: crate::core::NodeId,
    /// Hidden hard/sharp edge compound root.
    pub hidden_sharp: crate::core::NodeId,
    /// Hidden smooth tangent edge compound root.
    pub hidden_smooth: crate::core::NodeId,
    /// Hidden seam edge compound root.
    pub hidden_seam: crate::core::NodeId,
    /// Hidden outline edge compound root.
    pub hidden_outline: crate::core::NodeId,
}
impl From<sys::cgl_topo_hlr_result_t> for TopoHlrResult {
    fn from(raw: sys::cgl_topo_hlr_result_t) -> Self {
        Self {
            graph: unsafe { crate::Graph::from_raw_optional(raw.graph) },
            visible_sharp: crate::core::NodeId(raw.visible_sharp),
            visible_smooth: crate::core::NodeId(raw.visible_smooth),
            visible_seam: crate::core::NodeId(raw.visible_seam),
            visible_outline: crate::core::NodeId(raw.visible_outline),
            hidden_sharp: crate::core::NodeId(raw.hidden_sharp),
            hidden_smooth: crate::core::NodeId(raw.hidden_smooth),
            hidden_seam: crate::core::NodeId(raw.hidden_seam),
            hidden_outline: crate::core::NodeId(raw.hidden_outline),
        }
    }
}
impl Default for TopoHlrResult {
    fn default() -> Self {
        let d = sys::cgl_topo_hlr_result_t::default();
        Self {
            graph: None,
            visible_sharp: crate::core::NodeId(d.visible_sharp),
            visible_smooth: crate::core::NodeId(d.visible_smooth),
            visible_seam: crate::core::NodeId(d.visible_seam),
            visible_outline: crate::core::NodeId(d.visible_outline),
            hidden_sharp: crate::core::NodeId(d.hidden_sharp),
            hidden_smooth: crate::core::NodeId(d.hidden_smooth),
            hidden_seam: crate::core::NodeId(d.hidden_seam),
            hidden_outline: crate::core::NodeId(d.hidden_outline),
        }
    }
}

/// Configuration for cgl_topo_hlr_spans.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoHlrSpanOptions {
    /// Active node whose edges and faces are used.
    pub root: crate::core::NodeId,
    /// Direction from the model to the observer; nonzero. Default +Z.
    pub towards_observer: crate::geom::Direction3,
    /// Depth tolerance in model units; finite and positive. Default 1.0e-7.
    pub linear_tolerance: f64,
    /// Omit internal edges between faces on the same surface. Default false.
    pub ignore_same_domain: bool,
}
impl From<sys::cgl_topo_hlr_span_options_t> for TopoHlrSpanOptions {
    fn from(raw: sys::cgl_topo_hlr_span_options_t) -> Self {
        Self {
            root: crate::core::NodeId(raw.root),
            towards_observer: crate::geom::Direction3::from(raw.towards_observer),
            linear_tolerance: raw.linear_tolerance,
            ignore_same_domain: raw.ignore_same_domain != 0,
        }
    }
}
impl From<TopoHlrSpanOptions> for sys::cgl_topo_hlr_span_options_t {
    fn from(value: TopoHlrSpanOptions) -> Self {
        let mut raw = sys::cgl_topo_hlr_span_options_t::default();
        raw.root = value.root.0;
        raw.towards_observer = sys::cgl_direction3_t::from(value.towards_observer);
        raw.linear_tolerance = value.linear_tolerance;
        raw.ignore_same_domain = i32::from(value.ignore_same_domain);
        raw
    }
}
impl Default for TopoHlrSpanOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_hlr_span_options_t::default();
        Self {
            root: crate::core::NodeId(d.root),
            towards_observer: crate::geom::Direction3::from(d.towards_observer),
            linear_tolerance: d.linear_tolerance,
            ignore_same_domain: d.ignore_same_domain != 0,
        }
    }
}

/// One parameter interval of a source edge with a single visibility.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoHlrSpan {
    /// Edge definition the span belongs to.
    pub edge: crate::core::NodeId,
    /// Maps the edge definition frame to the root frame.
    pub placement: crate::geom::Transform3,
    /// First parameter on the edge curve; less than last.
    pub first: f64,
    /// Last parameter on the edge curve.
    pub last: f64,
    /// Visibility between first and last.
    pub visibility: crate::topo::TopoHlrVisibility,
}
impl From<sys::cgl_topo_hlr_span_t> for TopoHlrSpan {
    fn from(raw: sys::cgl_topo_hlr_span_t) -> Self {
        Self {
            edge: crate::core::NodeId(raw.edge),
            placement: crate::geom::Transform3::from(raw.placement),
            first: raw.first,
            last: raw.last,
            visibility: crate::topo::TopoHlrVisibility::from(raw.visibility),
        }
    }
}
impl From<TopoHlrSpan> for sys::cgl_topo_hlr_span_t {
    fn from(value: TopoHlrSpan) -> Self {
        let mut raw = sys::cgl_topo_hlr_span_t::default();
        raw.edge = value.edge.0;
        raw.placement = sys::cgl_transform3_t::from(value.placement);
        raw.first = value.first;
        raw.last = value.last;
        raw.visibility = sys::cgl_topo_hlr_visibility_t::from(value.visibility);
        raw
    }
}
impl Default for TopoHlrSpan {
    fn default() -> Self {
        let d = sys::cgl_topo_hlr_span_t::default();
        Self {
            edge: crate::core::NodeId(d.edge),
            placement: crate::geom::Transform3::from(d.placement),
            first: d.first,
            last: d.last,
            visibility: crate::topo::TopoHlrVisibility::from(d.visibility),
        }
    }
}

/// Info for cgl_topo_make_compound.
#[derive(Debug)]
pub struct TopoMakeCompoundInfo {
    /// Ordered span of (child, orientation) pairs.
    pub children: Vec<crate::topo::OrientedNode>,
}
impl Default for TopoMakeCompoundInfo {
    fn default() -> Self {
        let d = sys::cgl_topo_make_compound_info_t::default();
        Self {
            children: Vec::new(),
        }
    }
}
impl TopoMakeCompoundInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_make_compound_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_make_compound_info_t::default();
        let count = crate::buffers::count_of("children", self.children.len(), 1, 0)?;
        raw.child_count = count;
        raw.children = keep
            .vec(
                self.children
                    .iter()
                    .map(|e| sys::cgl_oriented_node_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Info for cgl_topo_make_compsolid.
#[derive(Debug)]
pub struct TopoMakeCompsolidInfo {
    /// Ordered span of (solid, orientation) pairs.
    pub solids: Vec<crate::topo::OrientedNode>,
}
impl Default for TopoMakeCompsolidInfo {
    fn default() -> Self {
        let d = sys::cgl_topo_make_compsolid_info_t::default();
        Self { solids: Vec::new() }
    }
}
impl TopoMakeCompsolidInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_make_compsolid_info_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_make_compsolid_info_t::default();
        let count = crate::buffers::count_of("solids", self.solids.len(), 1, 0)?;
        raw.solid_count = count;
        raw.solids = keep
            .vec(
                self.solids
                    .iter()
                    .map(|e| sys::cgl_oriented_node_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Info for cgl_topo_make_edge.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoMakeEdgeInfo {
    /// Start vertex node ID.
    pub start_vertex: crate::core::NodeId,
    /// End vertex node ID.
    pub end_vertex: crate::core::NodeId,
    /// Graph-local 3D-curve ID. Use CGL_CURVE_ID_INVALID for degenerate edge.
    pub curve: crate::geom::CurveId,
    /// First parameter on curve. Default 0.0.
    pub first: f64,
    /// Last parameter on curve; at least first. Default 0.0.
    pub last: f64,
    /// Edge tolerance in model units; non-negative. Default 0.0.
    pub tolerance: f64,
}
impl From<sys::cgl_topo_make_edge_info_t> for TopoMakeEdgeInfo {
    fn from(raw: sys::cgl_topo_make_edge_info_t) -> Self {
        Self {
            start_vertex: crate::core::NodeId(raw.start_vertex),
            end_vertex: crate::core::NodeId(raw.end_vertex),
            curve: crate::geom::CurveId(raw.curve),
            first: raw.first,
            last: raw.last,
            tolerance: raw.tolerance,
        }
    }
}
impl From<TopoMakeEdgeInfo> for sys::cgl_topo_make_edge_info_t {
    fn from(value: TopoMakeEdgeInfo) -> Self {
        let mut raw = sys::cgl_topo_make_edge_info_t::default();
        raw.start_vertex = value.start_vertex.0;
        raw.end_vertex = value.end_vertex.0;
        raw.curve = value.curve.0;
        raw.first = value.first;
        raw.last = value.last;
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for TopoMakeEdgeInfo {
    fn default() -> Self {
        let d = sys::cgl_topo_make_edge_info_t::default();
        Self {
            start_vertex: crate::core::NodeId(d.start_vertex),
            end_vertex: crate::core::NodeId(d.end_vertex),
            curve: crate::geom::CurveId(d.curve),
            first: d.first,
            last: d.last,
            tolerance: d.tolerance,
        }
    }
}

/// Options for cgl_topo_make_face_from_wires_auto.
#[derive(Debug)]
pub struct TopoMakeFaceFromWiresAutoOptions {
    /// Graph-local surface ID. Must be valid (not CGL_SURFACE_ID_INVALID ).
    pub surface: crate::geom::SurfaceId,
    /// Candidate boundary wires.
    pub wires: Vec<crate::core::NodeId>,
}
impl Default for TopoMakeFaceFromWiresAutoOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_make_face_from_wires_auto_options_t::default();
        Self {
            surface: crate::geom::SurfaceId(d.surface),
            wires: Vec::new(),
        }
    }
}
impl TopoMakeFaceFromWiresAutoOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<
        crate::buffers::Lowered<'_, sys::cgl_topo_make_face_from_wires_auto_options_t>,
    > {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_make_face_from_wires_auto_options_t::default();
        raw.surface = self.surface.0;
        let count = crate::buffers::count_of("wires", self.wires.len(), 1, 0)?;
        raw.wire_count = count;
        raw.wires = crate::buffers::slice_ptr(&self.wires).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Info for cgl_topo_make_face.
#[derive(Debug)]
pub struct TopoMakeFaceInfo {
    /// Graph-local surface ID. Must be valid (not CGL_SURFACE_ID_INVALID ).
    pub surface: crate::geom::SurfaceId,
    /// Outer wire node ID, or CGL_NODE_ID_INVALID.
    pub outer_wire: crate::core::NodeId,
    /// Optional span of inner wire NodeIds.
    pub inner_wires: Option<Vec<crate::core::NodeId>>,
}
impl Default for TopoMakeFaceInfo {
    fn default() -> Self {
        let d = sys::cgl_topo_make_face_info_t::default();
        Self {
            surface: crate::geom::SurfaceId(d.surface),
            outer_wire: crate::core::NodeId(d.outer_wire),
            inner_wires: None,
        }
    }
}
impl TopoMakeFaceInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_make_face_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_make_face_info_t::default();
        raw.surface = self.surface.0;
        raw.outer_wire = self.outer_wire.0;
        let count = crate::buffers::count_of(
            "inner_wires",
            self.inner_wires.as_ref().map_or(0, |v| v.len()),
            1,
            0,
        )?;
        raw.inner_wire_count = count;
        raw.inner_wires = match self.inner_wires.as_deref() {
            Some(v) => crate::buffers::slice_ptr(v).cast(),
            None => ptr::null(),
        };
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Info for cgl_topo_make_product.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoMakeProductInfo {
    /// Topology root node, or CGL_NODE_ID_INVALID for an empty product.
    pub root: crate::core::NodeId,
    /// Placement of the root, or identity.
    pub placement: crate::geom::Transform3,
}
impl From<sys::cgl_topo_make_product_info_t> for TopoMakeProductInfo {
    fn from(raw: sys::cgl_topo_make_product_info_t) -> Self {
        Self {
            root: crate::core::NodeId(raw.root),
            placement: crate::geom::Transform3::from(raw.placement),
        }
    }
}
impl From<TopoMakeProductInfo> for sys::cgl_topo_make_product_info_t {
    fn from(value: TopoMakeProductInfo) -> Self {
        let mut raw = sys::cgl_topo_make_product_info_t::default();
        raw.root = value.root.0;
        raw.placement = sys::cgl_transform3_t::from(value.placement);
        raw
    }
}
impl Default for TopoMakeProductInfo {
    fn default() -> Self {
        let d = sys::cgl_topo_make_product_info_t::default();
        Self {
            root: crate::core::NodeId(d.root),
            placement: crate::geom::Transform3::from(d.placement),
        }
    }
}

/// Info for cgl_topo_make_shell.
#[derive(Debug)]
pub struct TopoMakeShellInfo {
    /// Ordered span of (face, orientation) pairs.
    pub faces: Vec<crate::topo::OrientedNode>,
    /// Ignored; query closure with cgl_topo_shell_is_closed.
    pub is_closed: bool,
}
impl Default for TopoMakeShellInfo {
    fn default() -> Self {
        let d = sys::cgl_topo_make_shell_info_t::default();
        Self {
            faces: Vec::new(),
            is_closed: d.is_closed != 0,
        }
    }
}
impl TopoMakeShellInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_make_shell_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_make_shell_info_t::default();
        raw.is_closed = i32::from(self.is_closed);
        let count = crate::buffers::count_of("faces", self.faces.len(), 1, 0)?;
        raw.face_count = count;
        raw.faces = keep
            .vec(
                self.faces
                    .iter()
                    .map(|e| sys::cgl_oriented_node_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Info for cgl_topo_make_solid.
#[derive(Debug)]
pub struct TopoMakeSolidInfo {
    /// Ordered span of (shell, orientation) pairs.
    pub shells: Vec<crate::topo::OrientedNode>,
}
impl Default for TopoMakeSolidInfo {
    fn default() -> Self {
        let d = sys::cgl_topo_make_solid_info_t::default();
        Self { shells: Vec::new() }
    }
}
impl TopoMakeSolidInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_make_solid_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_make_solid_info_t::default();
        let count = crate::buffers::count_of("shells", self.shells.len(), 1, 0)?;
        raw.shell_count = count;
        raw.shells = keep
            .vec(
                self.shells
                    .iter()
                    .map(|e| sys::cgl_oriented_node_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Info for cgl_topo_make_vertex.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoMakeVertexInfo {
    /// Point position in model units.
    pub point: crate::geom::Point3,
    /// Vertex tolerance in model units; non-negative. Default 0.0.
    pub tolerance: f64,
}
impl From<sys::cgl_topo_make_vertex_info_t> for TopoMakeVertexInfo {
    fn from(raw: sys::cgl_topo_make_vertex_info_t) -> Self {
        Self {
            point: crate::geom::Point3::from(raw.point),
            tolerance: raw.tolerance,
        }
    }
}
impl From<TopoMakeVertexInfo> for sys::cgl_topo_make_vertex_info_t {
    fn from(value: TopoMakeVertexInfo) -> Self {
        let mut raw = sys::cgl_topo_make_vertex_info_t::default();
        raw.point = sys::cgl_point3_t::from(value.point);
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for TopoMakeVertexInfo {
    fn default() -> Self {
        let d = sys::cgl_topo_make_vertex_info_t::default();
        Self {
            point: crate::geom::Point3::from(d.point),
            tolerance: d.tolerance,
        }
    }
}

/// Info for cgl_topo_make_wire.
#[derive(Debug)]
pub struct TopoMakeWireInfo {
    /// Ordered span of (edge, orientation) pairs.
    pub edges: Vec<crate::topo::OrientedNode>,
}
impl Default for TopoMakeWireInfo {
    fn default() -> Self {
        let d = sys::cgl_topo_make_wire_info_t::default();
        Self { edges: Vec::new() }
    }
}
impl TopoMakeWireInfo {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_make_wire_info_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_make_wire_info_t::default();
        let count = crate::buffers::count_of("edges", self.edges.len(), 1, 0)?;
        raw.edge_count = count;
        raw.edges = keep
            .vec(
                self.edges
                    .iter()
                    .map(|e| sys::cgl_oriented_node_t::from(*e))
                    .collect::<Vec<_>>(),
            )
            .cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Configuration for cgl_topo_make_offset_features_tds.
#[derive(Debug)]
pub struct TopoOffsetFeaturesOptions {
    /// Shape root to offset.
    pub root: crate::core::NodeId,
    /// Feature topology selections.
    pub selections: Vec<crate::core::NodeId>,
    /// Offset for unselected faces, in model units. Default 0.0.
    pub base_offset: f64,
    /// Offset for selected faces, in model units. Default 1.0.
    pub selection_offset: f64,
    /// Construction tolerance in model units. Default 1.0e-3.
    pub tolerance: f64,
    /// Edge join style. Default CGL_OFFSET_JOIN_ARC.
    pub join: crate::topo::OffsetJoinType,
    /// Intersect generated parallels. Default false.
    pub intersection: bool,
    /// Request self-intersection handling. Default false.
    pub self_intersection: bool,
    /// Remove internal result edges. Default false.
    pub remove_internal_edges: bool,
}
impl Default for TopoOffsetFeaturesOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_offset_features_options_t::default();
        Self {
            root: crate::core::NodeId(d.root),
            selections: Vec::new(),
            base_offset: d.base_offset,
            selection_offset: d.selection_offset,
            tolerance: d.tolerance,
            join: crate::topo::OffsetJoinType::from(d.join),
            intersection: d.intersection != 0,
            self_intersection: d.self_intersection != 0,
            remove_internal_edges: d.remove_internal_edges != 0,
        }
    }
}
impl TopoOffsetFeaturesOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_offset_features_options_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_offset_features_options_t::default();
        raw.root = self.root.0;
        raw.base_offset = self.base_offset;
        raw.selection_offset = self.selection_offset;
        raw.tolerance = self.tolerance;
        raw.join = sys::cgl_offset_join_type_t::from(self.join);
        raw.intersection = i32::from(self.intersection);
        raw.self_intersection = i32::from(self.self_intersection);
        raw.remove_internal_edges = i32::from(self.remove_internal_edges);
        let count = crate::buffers::count_of("selections", self.selections.len(), 1, 0)?;
        raw.selection_count = count;
        raw.selections = crate::buffers::slice_ptr(&self.selections).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// One result row of cgl_topo_pair_distances.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoPairDistanceRow {
    /// Outcome of this request.
    pub status: crate::core::Status,
    /// True when a closest pair was found.
    pub has_distance: bool,
    /// Completion quality.
    pub completion: crate::topo::TopoDistanceCompletion,
    /// True when a common volume was proved.
    pub has_solid_intersection: bool,
    /// Minimum distance in model units.
    pub distance: f64,
    /// Best support on the first side.
    pub first: crate::topo::TopoDistanceSupport,
    /// Best support on the second side.
    pub second: crate::topo::TopoDistanceSupport,
    /// Pairs within the solution tolerance.
    pub solution_count: u64,
    /// Pairs evaluated by the distance algorithm.
    pub processed_count: u64,
    /// Pairs rejected by bounding box.
    pub rejected_count: u64,
    /// Pairs skipped (missing geometry etc.).
    pub skipped_count: u64,
    /// Skipped pairs with unbounded domain.
    pub unbounded_rejected_count: u64,
    /// Failed distance-algorithm attempts.
    pub kernel_failed_count: u64,
    /// Undecided solid containment checks.
    pub containment_indeterminate_count: u64,
    pub slot_failed: bool,
    /// Padding; 0.
    pub reserved: i32,
}
impl From<sys::cgl_topo_pair_distance_row_t> for TopoPairDistanceRow {
    fn from(raw: sys::cgl_topo_pair_distance_row_t) -> Self {
        Self {
            status: crate::core::Status::from(raw.status),
            has_distance: raw.has_distance != 0,
            completion: crate::topo::TopoDistanceCompletion::from(raw.completion),
            has_solid_intersection: raw.has_solid_intersection != 0,
            distance: raw.distance,
            first: crate::topo::TopoDistanceSupport::from(raw.first),
            second: crate::topo::TopoDistanceSupport::from(raw.second),
            solution_count: raw.solution_count,
            processed_count: raw.processed_count,
            rejected_count: raw.rejected_count,
            skipped_count: raw.skipped_count,
            unbounded_rejected_count: raw.unbounded_rejected_count,
            kernel_failed_count: raw.kernel_failed_count,
            containment_indeterminate_count: raw.containment_indeterminate_count,
            slot_failed: raw.slot_failed != 0,
            reserved: raw.reserved,
        }
    }
}
impl From<TopoPairDistanceRow> for sys::cgl_topo_pair_distance_row_t {
    fn from(value: TopoPairDistanceRow) -> Self {
        let mut raw = sys::cgl_topo_pair_distance_row_t::default();
        raw.status = sys::cgl_status_t::from(value.status);
        raw.has_distance = i32::from(value.has_distance);
        raw.completion = sys::cgl_topo_distance_completion_t::from(value.completion);
        raw.has_solid_intersection = i32::from(value.has_solid_intersection);
        raw.distance = value.distance;
        raw.first = sys::cgl_topo_distance_support_t::from(value.first);
        raw.second = sys::cgl_topo_distance_support_t::from(value.second);
        raw.solution_count = value.solution_count;
        raw.processed_count = value.processed_count;
        raw.rejected_count = value.rejected_count;
        raw.skipped_count = value.skipped_count;
        raw.unbounded_rejected_count = value.unbounded_rejected_count;
        raw.kernel_failed_count = value.kernel_failed_count;
        raw.containment_indeterminate_count = value.containment_indeterminate_count;
        raw.slot_failed = i32::from(value.slot_failed);
        raw.reserved = value.reserved;
        raw
    }
}
impl Default for TopoPairDistanceRow {
    fn default() -> Self {
        let d = sys::cgl_topo_pair_distance_row_t::default();
        Self {
            status: crate::core::Status::from(d.status),
            has_distance: d.has_distance != 0,
            completion: crate::topo::TopoDistanceCompletion::from(d.completion),
            has_solid_intersection: d.has_solid_intersection != 0,
            distance: d.distance,
            first: crate::topo::TopoDistanceSupport::from(d.first),
            second: crate::topo::TopoDistanceSupport::from(d.second),
            solution_count: d.solution_count,
            processed_count: d.processed_count,
            rejected_count: d.rejected_count,
            skipped_count: d.skipped_count,
            unbounded_rejected_count: d.unbounded_rejected_count,
            kernel_failed_count: d.kernel_failed_count,
            containment_indeterminate_count: d.containment_indeterminate_count,
            slot_failed: d.slot_failed != 0,
            reserved: d.reserved,
        }
    }
}

/// One result row of cgl_topo_point_distances.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoPointDistanceRow {
    /// Outcome of this point.
    pub status: crate::core::Status,
    /// True when a closest support was found.
    pub has_distance: bool,
    /// Completion quality.
    pub completion: crate::topo::TopoDistanceCompletion,
    pub slot_failed: bool,
    /// Minimum distance in model units.
    pub distance: f64,
    /// Best support on the queried node.
    pub support: crate::topo::TopoDistanceSupport,
    /// Supports within the solution tolerance.
    pub solution_count: u64,
    /// Supports evaluated by the distance algorithm.
    pub processed_count: u64,
    /// Supports rejected by bounding box.
    pub rejected_count: u64,
    /// Supports skipped (missing geometry etc.).
    pub skipped_count: u64,
    /// Skipped supports with unbounded domain.
    pub unbounded_rejected_count: u64,
    /// Failed distance-algorithm attempts.
    pub kernel_failed_count: u64,
}
impl From<sys::cgl_topo_point_distance_row_t> for TopoPointDistanceRow {
    fn from(raw: sys::cgl_topo_point_distance_row_t) -> Self {
        Self {
            status: crate::core::Status::from(raw.status),
            has_distance: raw.has_distance != 0,
            completion: crate::topo::TopoDistanceCompletion::from(raw.completion),
            slot_failed: raw.slot_failed != 0,
            distance: raw.distance,
            support: crate::topo::TopoDistanceSupport::from(raw.support),
            solution_count: raw.solution_count,
            processed_count: raw.processed_count,
            rejected_count: raw.rejected_count,
            skipped_count: raw.skipped_count,
            unbounded_rejected_count: raw.unbounded_rejected_count,
            kernel_failed_count: raw.kernel_failed_count,
        }
    }
}
impl From<TopoPointDistanceRow> for sys::cgl_topo_point_distance_row_t {
    fn from(value: TopoPointDistanceRow) -> Self {
        let mut raw = sys::cgl_topo_point_distance_row_t::default();
        raw.status = sys::cgl_status_t::from(value.status);
        raw.has_distance = i32::from(value.has_distance);
        raw.completion = sys::cgl_topo_distance_completion_t::from(value.completion);
        raw.slot_failed = i32::from(value.slot_failed);
        raw.distance = value.distance;
        raw.support = sys::cgl_topo_distance_support_t::from(value.support);
        raw.solution_count = value.solution_count;
        raw.processed_count = value.processed_count;
        raw.rejected_count = value.rejected_count;
        raw.skipped_count = value.skipped_count;
        raw.unbounded_rejected_count = value.unbounded_rejected_count;
        raw.kernel_failed_count = value.kernel_failed_count;
        raw
    }
}
impl Default for TopoPointDistanceRow {
    fn default() -> Self {
        let d = sys::cgl_topo_point_distance_row_t::default();
        Self {
            status: crate::core::Status::from(d.status),
            has_distance: d.has_distance != 0,
            completion: crate::topo::TopoDistanceCompletion::from(d.completion),
            slot_failed: d.slot_failed != 0,
            distance: d.distance,
            support: crate::topo::TopoDistanceSupport::from(d.support),
            solution_count: d.solution_count,
            processed_count: d.processed_count,
            rejected_count: d.rejected_count,
            skipped_count: d.skipped_count,
            unbounded_rejected_count: d.unbounded_rejected_count,
            kernel_failed_count: d.kernel_failed_count,
        }
    }
}

/// Configuration for cgl_topo_project_on_face_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoProjectOnFaceOptions {
    /// Edge or wire to project.
    pub source: crate::core::NodeId,
    /// Target Face NodeId.
    pub face: crate::core::NodeId,
    /// 3D approximation tolerance. Default 1.0e-4.
    pub tolerance_3d: f64,
    /// 2D approximation tolerance. Default 1.0e-8.
    pub tolerance_2d: f64,
    /// Maximum approximation degree. Default 14.
    pub max_degree: i32,
    /// Maximum approximation segments. Default 16.
    pub max_segments: i32,
    /// Max source-to-target distance in model units. Negative disables the limit. Default -1.0.
    pub max_distance: f64,
    /// Trim projections to face boundaries. Default true.
    pub limit_to_face: bool,
    /// Build 3D projected curves. Default true.
    pub compute_3d: bool,
}
impl From<sys::cgl_topo_project_on_face_options_t> for TopoProjectOnFaceOptions {
    fn from(raw: sys::cgl_topo_project_on_face_options_t) -> Self {
        Self {
            source: crate::core::NodeId(raw.source),
            face: crate::core::NodeId(raw.face),
            tolerance_3d: raw.tolerance_3d,
            tolerance_2d: raw.tolerance_2d,
            max_degree: raw.max_degree,
            max_segments: raw.max_segments,
            max_distance: raw.max_distance,
            limit_to_face: raw.limit_to_face != 0,
            compute_3d: raw.compute_3d != 0,
        }
    }
}
impl From<TopoProjectOnFaceOptions> for sys::cgl_topo_project_on_face_options_t {
    fn from(value: TopoProjectOnFaceOptions) -> Self {
        let mut raw = sys::cgl_topo_project_on_face_options_t::default();
        raw.source = value.source.0;
        raw.face = value.face.0;
        raw.tolerance_3d = value.tolerance_3d;
        raw.tolerance_2d = value.tolerance_2d;
        raw.max_degree = value.max_degree;
        raw.max_segments = value.max_segments;
        raw.max_distance = value.max_distance;
        raw.limit_to_face = i32::from(value.limit_to_face);
        raw.compute_3d = i32::from(value.compute_3d);
        raw
    }
}
impl Default for TopoProjectOnFaceOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_project_on_face_options_t::default();
        Self {
            source: crate::core::NodeId(d.source),
            face: crate::core::NodeId(d.face),
            tolerance_3d: d.tolerance_3d,
            tolerance_2d: d.tolerance_2d,
            max_degree: d.max_degree,
            max_segments: d.max_segments,
            max_distance: d.max_distance,
            limit_to_face: d.limit_to_face != 0,
            compute_3d: d.compute_3d != 0,
        }
    }
}

/// Copied data of one reference, read by cgl_topo_ref_view.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoRefView {
    /// The queried reference.
    pub ref_: crate::core::RefId,
    /// Owning parent node, or invalid when removed.
    pub parent: crate::core::NodeId,
    /// Referenced child definition, or invalid when removed.
    pub child: crate::core::NodeId,
    /// Reference kind.
    pub kind: crate::core::RefKind,
    /// Orientation carried by the reference.
    pub orientation: crate::topo::Orientation,
    /// True if this kind carries a local placement.
    pub has_location: bool,
    /// Local placement; identity when has_location is 0.
    pub location: crate::geom::Transform3,
    /// Authored visibility of this reference; 0 when removed.
    pub is_visible: bool,
    /// True if the reference was removed from its parent.
    pub is_removed: bool,
}
impl From<sys::cgl_topo_ref_view_t> for TopoRefView {
    fn from(raw: sys::cgl_topo_ref_view_t) -> Self {
        Self {
            ref_: crate::core::RefId(raw.ref_),
            parent: crate::core::NodeId(raw.parent),
            child: crate::core::NodeId(raw.child),
            kind: crate::core::RefKind::from(raw.kind),
            orientation: crate::topo::Orientation::from(raw.orientation),
            has_location: raw.has_location != 0,
            location: crate::geom::Transform3::from(raw.location),
            is_visible: raw.is_visible != 0,
            is_removed: raw.is_removed != 0,
        }
    }
}
impl From<TopoRefView> for sys::cgl_topo_ref_view_t {
    fn from(value: TopoRefView) -> Self {
        let mut raw = sys::cgl_topo_ref_view_t::default();
        raw.ref_ = value.ref_.0;
        raw.parent = value.parent.0;
        raw.child = value.child.0;
        raw.kind = sys::cgl_ref_kind_t::from(value.kind);
        raw.orientation = sys::cgl_orientation_t::from(value.orientation);
        raw.has_location = i32::from(value.has_location);
        raw.location = sys::cgl_transform3_t::from(value.location);
        raw.is_visible = i32::from(value.is_visible);
        raw.is_removed = i32::from(value.is_removed);
        raw
    }
}
impl Default for TopoRefView {
    fn default() -> Self {
        let d = sys::cgl_topo_ref_view_t::default();
        Self {
            ref_: crate::core::RefId(d.ref_),
            parent: crate::core::NodeId(d.parent),
            child: crate::core::NodeId(d.child),
            kind: crate::core::RefKind::from(d.kind),
            orientation: crate::topo::Orientation::from(d.orientation),
            has_location: d.has_location != 0,
            location: crate::geom::Transform3::from(d.location),
            is_visible: d.is_visible != 0,
            is_removed: d.is_removed != 0,
        }
    }
}

/// One immediate semantic neighbour returned by relation traversal.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoRelated {
    /// Related direct node ID.
    pub node: crate::core::NodeId,
    /// Semantic relation to the source node.
    pub relation: crate::topo::RelationKind,
}
impl From<sys::cgl_topo_related_t> for TopoRelated {
    fn from(raw: sys::cgl_topo_related_t) -> Self {
        Self {
            node: crate::core::NodeId(raw.node),
            relation: crate::topo::RelationKind::from(raw.relation),
        }
    }
}
impl From<TopoRelated> for sys::cgl_topo_related_t {
    fn from(value: TopoRelated) -> Self {
        let mut raw = sys::cgl_topo_related_t::default();
        raw.node = value.node.0;
        raw.relation = sys::cgl_relation_kind_t::from(value.relation);
        raw
    }
}
impl Default for TopoRelated {
    fn default() -> Self {
        let d = sys::cgl_topo_related_t::default();
        Self {
            node: crate::core::NodeId(d.node),
            relation: crate::topo::RelationKind::from(d.relation),
        }
    }
}

/// Configuration for cgl_topo_sew.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoSewOptions {
    /// Edge-matching tolerance in model units. Default 1e-6.
    pub tolerance: f64,
    /// Lower bound for the merge tolerance in model units; 0 = auto.
    pub min_tolerance: f64,
    /// Upper bound for the merge tolerance in model units; 0 = none.
    pub max_tolerance: f64,
    /// True to cut edges at T-vertex intersections. Default true.
    pub cutting: bool,
    /// True to allow >2 faces per edge. Default false.
    pub non_manifold_mode: bool,
    /// Worker threads; 0 = library default thread count, 1 = serial. Default 1.
    pub max_threads: u32,
    /// True to run face analysis preprocessing. Default true.
    pub face_analysis: bool,
    /// True to include edges with 0 adjacent faces. Default false.
    pub floating_edges_mode: bool,
    /// 1 = pair tolerance is tolerance plus both edge tolerances; 0 = tolerance only. Default false.
    pub local_tolerances_mode: bool,
}
impl From<sys::cgl_topo_sew_options_t> for TopoSewOptions {
    fn from(raw: sys::cgl_topo_sew_options_t) -> Self {
        Self {
            tolerance: raw.tolerance,
            min_tolerance: raw.min_tolerance,
            max_tolerance: raw.max_tolerance,
            cutting: raw.cutting != 0,
            non_manifold_mode: raw.non_manifold_mode != 0,
            max_threads: raw.max_threads,
            face_analysis: raw.face_analysis != 0,
            floating_edges_mode: raw.floating_edges_mode != 0,
            local_tolerances_mode: raw.local_tolerances_mode != 0,
        }
    }
}
impl From<TopoSewOptions> for sys::cgl_topo_sew_options_t {
    fn from(value: TopoSewOptions) -> Self {
        let mut raw = sys::cgl_topo_sew_options_t::default();
        raw.tolerance = value.tolerance;
        raw.min_tolerance = value.min_tolerance;
        raw.max_tolerance = value.max_tolerance;
        raw.cutting = i32::from(value.cutting);
        raw.non_manifold_mode = i32::from(value.non_manifold_mode);
        raw.max_threads = value.max_threads;
        raw.face_analysis = i32::from(value.face_analysis);
        raw.floating_edges_mode = i32::from(value.floating_edges_mode);
        raw.local_tolerances_mode = i32::from(value.local_tolerances_mode);
        raw
    }
}
impl Default for TopoSewOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_sew_options_t::default();
        Self {
            tolerance: d.tolerance,
            min_tolerance: d.min_tolerance,
            max_tolerance: d.max_tolerance,
            cutting: d.cutting != 0,
            non_manifold_mode: d.non_manifold_mode != 0,
            max_threads: d.max_threads,
            face_analysis: d.face_analysis != 0,
            floating_edges_mode: d.floating_edges_mode != 0,
            local_tolerances_mode: d.local_tolerances_mode != 0,
        }
    }
}

/// Diagnostic result from cgl_topo_sew.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoSewResult {
    /// Only when sewing had no failures or estimates.
    pub is_done: bool,
    /// Free edges detected before sewing.
    pub free_edge_count_before: u32,
    /// Free edges remaining after sewing.
    pub free_edge_count_after: u32,
    /// Edge pairs successfully sewn.
    pub sewn_edge_count: u32,
    /// Edges shared by >2 faces.
    pub multiple_edge_count: u32,
    /// Degenerate edges detected or created.
    pub degenerated_edge_count: u32,
    /// Small faces removed by face analysis.
    pub deleted_face_count: u32,
    /// Pairs rejected for exceeding max_tolerance.
    pub rejected_by_tolerance_count: u32,
    /// Edges whose 3D and 2D curve parameterizations could not be made consistent.
    pub same_parameter_failure_count: u32,
    /// Measurements that failed or were only estimated.
    pub measurement_failure_count: u32,
    /// Graph edits rejected during sewing.
    pub edit_failure_count: u32,
}
impl From<sys::cgl_topo_sew_result_t> for TopoSewResult {
    fn from(raw: sys::cgl_topo_sew_result_t) -> Self {
        Self {
            is_done: raw.is_done != 0,
            free_edge_count_before: raw.free_edge_count_before,
            free_edge_count_after: raw.free_edge_count_after,
            sewn_edge_count: raw.sewn_edge_count,
            multiple_edge_count: raw.multiple_edge_count,
            degenerated_edge_count: raw.degenerated_edge_count,
            deleted_face_count: raw.deleted_face_count,
            rejected_by_tolerance_count: raw.rejected_by_tolerance_count,
            same_parameter_failure_count: raw.same_parameter_failure_count,
            measurement_failure_count: raw.measurement_failure_count,
            edit_failure_count: raw.edit_failure_count,
        }
    }
}
impl From<TopoSewResult> for sys::cgl_topo_sew_result_t {
    fn from(value: TopoSewResult) -> Self {
        let mut raw = sys::cgl_topo_sew_result_t::default();
        raw.is_done = i32::from(value.is_done);
        raw.free_edge_count_before = value.free_edge_count_before;
        raw.free_edge_count_after = value.free_edge_count_after;
        raw.sewn_edge_count = value.sewn_edge_count;
        raw.multiple_edge_count = value.multiple_edge_count;
        raw.degenerated_edge_count = value.degenerated_edge_count;
        raw.deleted_face_count = value.deleted_face_count;
        raw.rejected_by_tolerance_count = value.rejected_by_tolerance_count;
        raw.same_parameter_failure_count = value.same_parameter_failure_count;
        raw.measurement_failure_count = value.measurement_failure_count;
        raw.edit_failure_count = value.edit_failure_count;
        raw
    }
}
impl Default for TopoSewResult {
    fn default() -> Self {
        let d = sys::cgl_topo_sew_result_t::default();
        Self {
            is_done: d.is_done != 0,
            free_edge_count_before: d.free_edge_count_before,
            free_edge_count_after: d.free_edge_count_after,
            sewn_edge_count: d.sewn_edge_count,
            multiple_edge_count: d.multiple_edge_count,
            degenerated_edge_count: d.degenerated_edge_count,
            deleted_face_count: d.deleted_face_count,
            rejected_by_tolerance_count: d.rejected_by_tolerance_count,
            same_parameter_failure_count: d.same_parameter_failure_count,
            measurement_failure_count: d.measurement_failure_count,
            edit_failure_count: d.edit_failure_count,
        }
    }
}

/// One direct topology transition returned by child or parent traversal.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoStep {
    /// Active node at the other end of the link.
    pub node: crate::core::NodeId,
    /// Exact parent-owned ref, or invalid.
    pub ref_: crate::core::RefId,
    /// Child placement contributed by this link.
    pub local_transform: crate::geom::Transform3,
    /// Child orientation contributed by this link.
    pub orientation: crate::topo::Orientation,
    /// Reference-backed or structural link.
    pub link_kind: crate::topo::TopoLinkKind,
}
impl From<sys::cgl_topo_step_t> for TopoStep {
    fn from(raw: sys::cgl_topo_step_t) -> Self {
        Self {
            node: crate::core::NodeId(raw.node),
            ref_: crate::core::RefId(raw.ref_),
            local_transform: crate::geom::Transform3::from(raw.local_transform),
            orientation: crate::topo::Orientation::from(raw.orientation),
            link_kind: crate::topo::TopoLinkKind::from(raw.link_kind),
        }
    }
}
impl From<TopoStep> for sys::cgl_topo_step_t {
    fn from(value: TopoStep) -> Self {
        let mut raw = sys::cgl_topo_step_t::default();
        raw.node = value.node.0;
        raw.ref_ = value.ref_.0;
        raw.local_transform = sys::cgl_transform3_t::from(value.local_transform);
        raw.orientation = sys::cgl_orientation_t::from(value.orientation);
        raw.link_kind = sys::cgl_topo_link_kind_t::from(value.link_kind);
        raw
    }
}
impl Default for TopoStep {
    fn default() -> Self {
        let d = sys::cgl_topo_step_t::default();
        Self {
            node: crate::core::NodeId(d.node),
            ref_: crate::core::RefId(d.ref_),
            local_transform: crate::geom::Transform3::from(d.local_transform),
            orientation: crate::topo::Orientation::from(d.orientation),
            link_kind: crate::topo::TopoLinkKind::from(d.link_kind),
        }
    }
}

/// One occurrence-sensitive topology visit, a fixed row of cgl_topo_explorer_next_n.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoVisit {
    /// Current active node.
    pub node: crate::core::NodeId,
    /// Adjacent node nearer the exploration root.
    pub predecessor: crate::core::NodeId,
    /// Exact incoming ref, or invalid.
    pub ref_: crate::core::RefId,
    /// Number of traversed links from the root.
    pub depth: u32,
    /// Incoming link representation.
    pub link_kind: crate::topo::TopoLinkKind,
    /// Explicit accumulated orientation.
    pub orientation: crate::topo::Orientation,
    /// Padding; 0.
    pub reserved: i32,
    /// Explicit accumulated transform.
    pub transform: crate::geom::Transform3,
}
impl From<sys::cgl_topo_visit_t> for TopoVisit {
    fn from(raw: sys::cgl_topo_visit_t) -> Self {
        Self {
            node: crate::core::NodeId(raw.node),
            predecessor: crate::core::NodeId(raw.predecessor),
            ref_: crate::core::RefId(raw.ref_),
            depth: raw.depth,
            link_kind: crate::topo::TopoLinkKind::from(raw.link_kind),
            orientation: crate::topo::Orientation::from(raw.orientation),
            reserved: raw.reserved,
            transform: crate::geom::Transform3::from(raw.transform),
        }
    }
}
impl From<TopoVisit> for sys::cgl_topo_visit_t {
    fn from(value: TopoVisit) -> Self {
        let mut raw = sys::cgl_topo_visit_t::default();
        raw.node = value.node.0;
        raw.predecessor = value.predecessor.0;
        raw.ref_ = value.ref_.0;
        raw.depth = value.depth;
        raw.link_kind = sys::cgl_topo_link_kind_t::from(value.link_kind);
        raw.orientation = sys::cgl_orientation_t::from(value.orientation);
        raw.reserved = value.reserved;
        raw.transform = sys::cgl_transform3_t::from(value.transform);
        raw
    }
}
impl Default for TopoVisit {
    fn default() -> Self {
        let d = sys::cgl_topo_visit_t::default();
        Self {
            node: crate::core::NodeId(d.node),
            predecessor: crate::core::NodeId(d.predecessor),
            ref_: crate::core::RefId(d.ref_),
            depth: d.depth,
            link_kind: crate::topo::TopoLinkKind::from(d.link_kind),
            orientation: crate::topo::Orientation::from(d.orientation),
            reserved: d.reserved,
            transform: crate::geom::Transform3::from(d.transform),
        }
    }
}

/// Options for cgl_topo_wire_chamfer_2d_tds.
#[derive(Debug)]
pub struct TopoWireChamfer2dOptions {
    /// Source planar Wire node ID.
    pub wire: crate::core::NodeId,
    /// Optional Vertex node IDs.
    pub vertices: Option<Vec<crate::core::NodeId>>,
    /// Distance from corner along the first adjacent edge, in model units. Default 1.0.
    pub distance1: f64,
    /// Distance from corner along the second adjacent edge, in model units. Default 1.0.
    pub distance2: f64,
}
impl Default for TopoWireChamfer2dOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_wire_chamfer_2d_options_t::default();
        Self {
            wire: crate::core::NodeId(d.wire),
            vertices: None,
            distance1: d.distance1,
            distance2: d.distance2,
        }
    }
}
impl TopoWireChamfer2dOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_topo_wire_chamfer_2d_options_t>>
    {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_topo_wire_chamfer_2d_options_t::default();
        raw.wire = self.wire.0;
        raw.distance1 = self.distance1;
        raw.distance2 = self.distance2;
        let count = crate::buffers::count_of(
            "vertices",
            self.vertices.as_ref().map_or(0, |v| v.len()),
            1,
            0,
        )?;
        raw.vertex_count = count;
        raw.vertices = match self.vertices.as_deref() {
            Some(v) => crate::buffers::slice_ptr(v).cast(),
            None => ptr::null(),
        };
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Options for cgl_topo_wire_offset_2d_tds.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct TopoWireOffset2dOptions {
    /// Source Wire node ID.
    pub wire: crate::core::NodeId,
    /// Signed planar offset distance in model units; non-zero. Default 1.0.
    pub distance: f64,
    /// Corner join style. Default CGL_TOPO_WIRE_OFFSET_2D_JOIN_ARC.
    pub join: crate::topo::TopoWireOffset2dJoin,
    /// Request an open offset result. Default false.
    pub open_result: bool,
    /// Approximate input contours by arcs/segments. Default false.
    pub approximate: bool,
}
impl From<sys::cgl_topo_wire_offset_2d_options_t> for TopoWireOffset2dOptions {
    fn from(raw: sys::cgl_topo_wire_offset_2d_options_t) -> Self {
        Self {
            wire: crate::core::NodeId(raw.wire),
            distance: raw.distance,
            join: crate::topo::TopoWireOffset2dJoin::from(raw.join),
            open_result: raw.open_result != 0,
            approximate: raw.approximate != 0,
        }
    }
}
impl From<TopoWireOffset2dOptions> for sys::cgl_topo_wire_offset_2d_options_t {
    fn from(value: TopoWireOffset2dOptions) -> Self {
        let mut raw = sys::cgl_topo_wire_offset_2d_options_t::default();
        raw.wire = value.wire.0;
        raw.distance = value.distance;
        raw.join = sys::cgl_topo_wire_offset_2d_join_t::from(value.join);
        raw.open_result = i32::from(value.open_result);
        raw.approximate = i32::from(value.approximate);
        raw
    }
}
impl Default for TopoWireOffset2dOptions {
    fn default() -> Self {
        let d = sys::cgl_topo_wire_offset_2d_options_t::default();
        Self {
            wire: crate::core::NodeId(d.wire),
            distance: d.distance,
            join: crate::topo::TopoWireOffset2dJoin::from(d.join),
            open_result: d.open_result != 0,
            approximate: d.approximate != 0,
        }
    }
}

/// Copied values for a vertex's scalar state.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct VertexView {
    /// 3D point in definition frame.
    pub point: crate::geom::Point3,
    /// Vertex tolerance.
    pub tolerance: f64,
}
impl From<sys::cgl_vertex_view_t> for VertexView {
    fn from(raw: sys::cgl_vertex_view_t) -> Self {
        Self {
            point: crate::geom::Point3::from(raw.point),
            tolerance: raw.tolerance,
        }
    }
}
impl From<VertexView> for sys::cgl_vertex_view_t {
    fn from(value: VertexView) -> Self {
        let mut raw = sys::cgl_vertex_view_t::default();
        raw.point = sys::cgl_point3_t::from(value.point);
        raw.tolerance = value.tolerance;
        raw
    }
}
impl Default for VertexView {
    fn default() -> Self {
        let d = sys::cgl_vertex_view_t::default();
        Self {
            point: crate::geom::Point3::from(d.point),
            tolerance: d.tolerance,
        }
    }
}

/// Copied values for a wire's scalar state.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct WireView {
    /// True if the wire is topologically closed.
    pub is_closed: bool,
    /// Number of directed edge references in the wire.
    pub edge_use_count: usize,
    /// Number of distinct underlying edges.
    pub distinct_edge_count: usize,
}
impl From<sys::cgl_wire_view_t> for WireView {
    fn from(raw: sys::cgl_wire_view_t) -> Self {
        Self {
            is_closed: raw.is_closed != 0,
            edge_use_count: raw.edge_use_count,
            distinct_edge_count: raw.distinct_edge_count,
        }
    }
}
impl From<WireView> for sys::cgl_wire_view_t {
    fn from(value: WireView) -> Self {
        let mut raw = sys::cgl_wire_view_t::default();
        raw.is_closed = i32::from(value.is_closed);
        raw.edge_use_count = value.edge_use_count;
        raw.distinct_edge_count = value.distinct_edge_count;
        raw
    }
}
impl Default for WireView {
    fn default() -> Self {
        let d = sys::cgl_wire_view_t::default();
        Self {
            is_closed: d.is_closed != 0,
            edge_use_count: d.edge_use_count,
            distinct_edge_count: d.distinct_edge_count,
        }
    }
}

/// Result of `coedge_uv_points`.
#[derive(Debug, Clone)]
pub struct TopoCoedgeUvPointsResult {
    pub uv_start: crate::geom::Point2,
    pub uv_end: crate::geom::Point2,
}

/// Result of `defeature_tds`.
#[derive(Debug)]
pub struct TopoDefeatureTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the defeatured root NodeId.
    pub root: crate::core::NodeId,
}

/// Result of `draft_faces_tds`.
#[derive(Debug)]
pub struct TopoDraftFacesTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the drafted root NodeId.
    pub root: crate::core::NodeId,
}

/// Result of `edge_same_parameter`.
#[derive(Debug, Clone)]
pub struct TopoEdgeSameParameterResult {
    /// 0 when not every use has been measured.
    pub has_same_parameter: bool,
    pub same_parameter: i32,
}

/// Result of `edge_split`.
#[derive(Debug, Clone)]
pub struct TopoEdgeSplitResult {
    /// Receives the first sub-edge NodeId (start to split).
    pub edge1: crate::core::NodeId,
    /// Receives the second sub-edge NodeId (split to end).
    pub edge2: crate::core::NodeId,
}

/// Result of `face_to_arcs_tds`.
#[derive(Debug)]
pub struct TopoFaceToArcsTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the converted Face or Wire root.
    pub root: crate::core::NodeId,
}

/// Result of `face_uv_bounds`.
#[derive(Debug, Clone)]
pub struct TopoFaceUvBoundsResult {
    pub umin: f64,
    pub umax: f64,
    pub vmin: f64,
    pub vmax: f64,
}

/// Result of `face_uv_bounds_restricted`.
#[derive(Debug, Clone)]
pub struct TopoFaceUvBoundsRestrictedResult {
    pub point: crate::geom::Point3,
    pub d1u: crate::geom::Vector3,
    pub d1v: crate::geom::Vector3,
}

/// Result of `fillet_tds`.
#[derive(Debug)]
pub struct TopoFilletTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    pub root: crate::core::NodeId,
}

/// Result of `bbox_many`.
#[derive(Debug, Clone)]
pub struct GraphBboxManyResult {
    /// An entry is written only when its status is success.
    pub boxes: Vec<crate::topo::GraphBbox>,
    pub statuses: Vec<crate::core::Status>,
}

/// Result of `bbox_many_tds`.
#[derive(Debug, Clone)]
pub struct GraphBboxManyTdsResult {
    pub boxes: Vec<crate::topo::GraphBbox>,
    pub statuses: Vec<crate::core::Status>,
}

/// Result of `color_entries`.
#[derive(Debug, Clone)]
pub struct GraphColorEntriesResult {
    pub nodes: Vec<crate::core::NodeId>,
    pub colors: Vec<crate::topo::ColorRgba>,
}

#[cfg(cgl_has_topo)]
/// Returns the native color-store codec identity without changing TLS diagnostics. Compare it with component descriptor codec values to discover color collections.
pub fn color_store_id() -> crate::topo::GraphGuid {
    let value = unsafe { sys::cgl_graph_color_store_id() };
    crate::topo::GraphGuid::from(value)
}

/// Result of `mass_properties_many`.
#[derive(Debug, Clone)]
pub struct GraphMassPropertiesManyResult {
    /// An entry is written only when its status is success.
    pub properties: Vec<crate::topo::GraphMassProperties>,
    pub statuses: Vec<crate::core::Status>,
}

/// Result of `mass_properties_many_tds`.
#[derive(Debug, Clone)]
pub struct GraphMassPropertiesManyTdsResult {
    pub properties: Vec<crate::topo::GraphMassProperties>,
    pub statuses: Vec<crate::core::Status>,
}

/// Result of `material_get`.
#[derive(Debug, Clone)]
pub struct GraphMaterialGetResult {
    pub info: crate::topo::MaterialInfo,
    pub name: String,
}

/// Result of `color_owners`.
#[derive(Debug, Clone)]
pub struct GraphRevisionColorOwnersResult {
    pub topology: Vec<crate::topo::GraphItemUid>,
    pub supplements: Vec<crate::topo::SupplementalKey>,
}

/// Result of `units_get`.
#[derive(Debug, Clone)]
pub struct GraphUnitsGetResult {
    /// Receives the unit state.
    pub state: crate::topo::UnitState,
    /// Receives the scale to meters, or zero for unknown/mixed units.
    pub length_unit_to_meter: f64,
}

/// Result of `io_ode_read`.
#[derive(Debug)]
pub struct IoOdeReadResult {
    pub graph: crate::Graph,
    /// Receives the first root product of the graph. Without products it receives the first top-level definition (one without parents) of the highest kind present, so a graph holding only a solid reports that solid. For an empty graph it receives CGL_NODE_ID_INVALID. All root products: cgl_graph_root_products.
    pub root: crate::core::NodeId,
    /// Receives the detected kind on success.
    pub kind: crate::topo::IoOdeKind,
}

#[cfg(cgl_has_topo)]
/// Reads a file, package directory or revision snapshot into a new graph.
///
/// A folder is a package whatever its name. A manifest.json or .obe part path selects the package folder that contains it. Any other file is read by content as a single-file ODE, and otherwise as a revision snapshot. A patch file needs its base: use cgl_io_ode_read_patch. A ZIP-packed package is detected by its signature and not supported; extract it first. Query the loaded graph for its roots; IDs from another graph must not be reused.
///
/// # Errors
/// - `CGL_IO_ERROR`: The path is missing, unreadable, or not valid ODE data.
/// - `CGL_UNSUPPORTED`: A ZIP archive, or this build lacks a required revision codec.
/// - `CGL_NOT_DONE`: Snapshot restore failed; the native status is in extended error data.
pub fn io_ode_read(
    path: &str,
    options: Option<&crate::topo::IoOdeReadOptions>,
) -> crate::error::Result<crate::topo::IoOdeReadResult> {
    crate::initialize()?;
    let path_c = crate::buffers::c_string("path", path)?;
    let options_raw = options.map(|v| sys::cgl_io_ode_read_options_t::from(*v));
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let mut out_root = sys::cgl_node_id_t::default();
    let mut out_kind = MaybeUninit::<sys::cgl_io_ode_kind_t>::uninit();
    crate::error::check(unsafe {
        sys::cgl_io_ode_read(
            path_c.as_ptr(),
            options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
            &mut out_graph,
            &mut out_root,
            out_kind.as_mut_ptr(),
        )
    })?;
    Ok(crate::topo::IoOdeReadResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        root: crate::core::NodeId(out_root),
        kind: crate::topo::IoOdeKind::from(unsafe { out_kind.assume_init() }),
    })
}

/// Result of `io_ode_read_memory`.
#[derive(Debug)]
pub struct IoOdeReadMemoryResult {
    pub graph: crate::Graph,
    /// As cgl_io_ode_read.
    pub root: crate::core::NodeId,
    /// FILE or SNAPSHOT on success.
    pub kind: crate::topo::IoOdeKind,
}

#[cfg(cgl_has_topo)]
/// Reads a single-file ODE or snapshot from memory into a new graph.
///
/// Packages are folders and cannot be read from memory. Otherwise as cgl_io_ode_read.
///
/// # Errors
/// - `CGL_IO_ERROR`: The data is not valid ODE data.
/// - `CGL_UNSUPPORTED`: A ZIP archive, or this build lacks a required revision codec.
/// - `CGL_NOT_DONE`: Snapshot restore failed.
pub fn io_ode_read_memory(
    data: &[u8],
    options: Option<&crate::topo::IoOdeReadOptions>,
) -> crate::error::Result<crate::topo::IoOdeReadMemoryResult> {
    crate::initialize()?;
    let options_raw = options.map(|v| sys::cgl_io_ode_read_options_t::from(*v));
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let mut out_root = sys::cgl_node_id_t::default();
    let mut out_kind = MaybeUninit::<sys::cgl_io_ode_kind_t>::uninit();
    crate::error::check(unsafe {
        sys::cgl_io_ode_read_memory(
            crate::buffers::slice_ptr(data).cast(),
            data.len(),
            options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
            &mut out_graph,
            &mut out_root,
            out_kind.as_mut_ptr(),
        )
    })?;
    Ok(crate::topo::IoOdeReadMemoryResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        root: crate::core::NodeId(out_root),
        kind: crate::topo::IoOdeKind::from(unsafe { out_kind.assume_init() }),
    })
}

/// Result of `io_ode_read_patch`.
#[derive(Debug)]
pub struct IoOdeReadPatchResult {
    pub graph: crate::Graph,
    /// First root as for cgl_io_ode_read.
    pub root: crate::core::NodeId,
}

#[cfg(cgl_has_topo)]
/// Applies a patch to its base snapshot and loads the resulting revision into a new graph.
///
/// The patch must have been written against exactly the base snapshot. Patch files cannot be read by cgl_io_ode_read. IDs from another graph must not be reused.
///
/// # Errors
/// - `CGL_IO_ERROR`: A file is missing or invalid, or the patch does not match the base.
/// - `CGL_UNSUPPORTED`: This build lacks a required revision codec.
/// - `CGL_NOT_DONE`: Revision restore failed; the native status is in extended error data.
pub fn io_ode_read_patch(
    patch_path: &str,
    base_snapshot_path: Option<&str>,
) -> crate::error::Result<crate::topo::IoOdeReadPatchResult> {
    crate::initialize()?;
    let patch_path_c = crate::buffers::c_string("patch_path", patch_path)?;
    let base_snapshot_path_c = base_snapshot_path
        .map(|v| crate::buffers::c_string("base_snapshot_path", v))
        .transpose()?;
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let mut out_root = sys::cgl_node_id_t::default();
    crate::error::check(unsafe {
        sys::cgl_io_ode_read_patch(
            patch_path_c.as_ptr(),
            base_snapshot_path_c
                .as_ref()
                .map_or(ptr::null(), |v| v.as_ptr()),
            &mut out_graph,
            &mut out_root,
        )
    })?;
    Ok(crate::topo::IoOdeReadPatchResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        root: crate::core::NodeId(out_root),
    })
}

/// Result of `make_filling_patch_tds`.
#[derive(Debug)]
pub struct TopoMakeFillingPatchTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the filling patch face root NodeId.
    pub root: crate::core::NodeId,
}

/// Result of `make_filling_tds`.
#[derive(Debug)]
pub struct TopoMakeFillingTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the filling face root NodeId.
    pub root: crate::core::NodeId,
}

/// Result of `make_offset_features_tds`.
#[derive(Debug)]
pub struct TopoMakeOffsetFeaturesTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the offset result root NodeId.
    pub root: crate::core::NodeId,
}

/// Result of `mirrored`.
#[derive(Debug)]
pub struct TopoMirroredResult {
    pub graph: crate::Graph,
    pub root: crate::core::NodeId,
}

/// Result of `mirrored_tds`.
#[derive(Debug)]
pub struct TopoMirroredTdsResult {
    /// Receives a newly-allocated graph handle.
    pub graph: crate::Graph,
    pub root: crate::core::NodeId,
}

/// Result of `param_range`.
#[derive(Debug, Clone)]
pub struct TopoParamRangeResult {
    pub first: f64,
    pub last: f64,
}

/// Result of `project_on_face_tds`.
#[derive(Debug)]
pub struct TopoProjectOnFaceTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the projected root NodeId.
    pub root: crate::core::NodeId,
}

/// Result of `sew_tds`.
#[derive(Debug, Clone)]
pub struct TopoSewTdsResult {
    pub result: crate::topo::TopoSewResult,
    /// Receives the root of the sewn shape, or root when nothing changed.
    pub root: crate::core::NodeId,
}

/// Result of `transformed`.
#[derive(Debug)]
pub struct TopoTransformedResult {
    pub graph: crate::Graph,
    pub root: crate::core::NodeId,
}

/// Result of `transformed_tds`.
#[derive(Debug)]
pub struct TopoTransformedTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the transformed root NodeId.
    pub root: crate::core::NodeId,
}

#[cfg(cgl_has_topo)]
/// Lazy scan that borrows its owner and yields `Result` items; `None` ends the scan.
pub struct IterChildren<'a> {
    owner: &'a crate::Graph,
    state: sys::cgl_iterator_t,
    rows: Vec<sys::cgl_topo_step_t>,
    len: usize,
    pos: usize,
    finished: bool,
}
impl Iterator for IterChildren<'_> {
    type Item = crate::error::Result<crate::topo::TopoStep>;
    fn next(&mut self) -> Option<Self::Item> {
        loop {
            if self.pos < self.len {
                let raw = self.rows[self.pos];
                self.pos += 1;
                return Some(Ok(crate::topo::TopoStep::from(raw)));
            }
            if self.finished {
                return None;
            }
            let mut written = 0usize;
            let status = unsafe {
                sys::cgl_topo_children_next_n(
                    self.owner.raw.as_ptr(),
                    &mut self.state,
                    self.rows.as_mut_ptr(),
                    self.rows.len(),
                    &mut written,
                )
            };
            if status != sys::cgl_status::CGL_OK {
                self.finished = true;
                return Some(Err(crate::error::Error::current(status)));
            }
            self.pos = 0;
            self.len = written.min(self.rows.len());
            if written < self.rows.len() {
                self.finished = true;
            }
        }
    }
}

#[cfg(cgl_has_topo)]
/// Lazy scan that borrows its owner and yields `Result` items; `None` ends the scan.
pub struct IterAnnotatedNodes<'a> {
    owner: &'a crate::Graph,
    state: sys::cgl_iterator_t,
    rows: Vec<sys::cgl_graph_annotated_node_t>,
    len: usize,
    pos: usize,
    finished: bool,
}
impl Iterator for IterAnnotatedNodes<'_> {
    type Item = crate::error::Result<crate::topo::GraphAnnotatedNode>;
    fn next(&mut self) -> Option<Self::Item> {
        loop {
            if self.pos < self.len {
                let raw = self.rows[self.pos];
                self.pos += 1;
                return Some(Ok(crate::topo::GraphAnnotatedNode::from(raw)));
            }
            if self.finished {
                return None;
            }
            let mut written = 0usize;
            let status = unsafe {
                sys::cgl_graph_annotated_nodes_next_n(
                    self.owner.raw.as_ptr(),
                    &mut self.state,
                    self.rows.as_mut_ptr(),
                    self.rows.len(),
                    &mut written,
                )
            };
            if status != sys::cgl_status::CGL_OK {
                self.finished = true;
                return Some(Err(crate::error::Error::current(status)));
            }
            self.pos = 0;
            self.len = written.min(self.rows.len());
            if written < self.rows.len() {
                self.finished = true;
            }
        }
    }
}

#[cfg(cgl_has_topo)]
/// Lazy scan that borrows its owner and yields `Result` items; `None` ends the scan.
pub struct IterNodes<'a> {
    owner: &'a crate::Graph,
    state: sys::cgl_iterator_t,
    rows: Vec<sys::cgl_node_id_t>,
    len: usize,
    pos: usize,
    finished: bool,
}
impl Iterator for IterNodes<'_> {
    type Item = crate::error::Result<crate::core::NodeId>;
    fn next(&mut self) -> Option<Self::Item> {
        loop {
            if self.pos < self.len {
                let raw = self.rows[self.pos];
                self.pos += 1;
                return Some(Ok(crate::core::NodeId(raw)));
            }
            if self.finished {
                return None;
            }
            let mut written = 0usize;
            let status = unsafe {
                sys::cgl_graph_nodes_next_n(
                    self.owner.raw.as_ptr(),
                    &mut self.state,
                    self.rows.as_mut_ptr(),
                    self.rows.len(),
                    &mut written,
                )
            };
            if status != sys::cgl_status::CGL_OK {
                self.finished = true;
                return Some(Err(crate::error::Error::current(status)));
            }
            self.pos = 0;
            self.len = written.min(self.rows.len());
            if written < self.rows.len() {
                self.finished = true;
            }
        }
    }
}

#[cfg(cgl_has_topo)]
/// Lazy scan that borrows its owner and yields `Result` items; `None` ends the scan.
pub struct IterRefs<'a> {
    owner: &'a crate::Graph,
    state: sys::cgl_iterator_t,
    rows: Vec<sys::cgl_ref_id_t>,
    len: usize,
    pos: usize,
    finished: bool,
}
impl Iterator for IterRefs<'_> {
    type Item = crate::error::Result<crate::core::RefId>;
    fn next(&mut self) -> Option<Self::Item> {
        loop {
            if self.pos < self.len {
                let raw = self.rows[self.pos];
                self.pos += 1;
                return Some(Ok(crate::core::RefId(raw)));
            }
            if self.finished {
                return None;
            }
            let mut written = 0usize;
            let status = unsafe {
                sys::cgl_graph_refs_next_n(
                    self.owner.raw.as_ptr(),
                    &mut self.state,
                    self.rows.as_mut_ptr(),
                    self.rows.len(),
                    &mut written,
                )
            };
            if status != sys::cgl_status::CGL_OK {
                self.finished = true;
                return Some(Err(crate::error::Error::current(status)));
            }
            self.pos = 0;
            self.len = written.min(self.rows.len());
            if written < self.rows.len() {
                self.finished = true;
            }
        }
    }
}

#[cfg(cgl_has_topo)]
/// Lazy scan that borrows its owner and yields `Result` items; `None` ends the scan.
pub struct IterRootProducts<'a> {
    owner: &'a crate::Graph,
    state: sys::cgl_iterator_t,
    rows: Vec<sys::cgl_node_id_t>,
    len: usize,
    pos: usize,
    finished: bool,
}
impl Iterator for IterRootProducts<'_> {
    type Item = crate::error::Result<crate::core::NodeId>;
    fn next(&mut self) -> Option<Self::Item> {
        loop {
            if self.pos < self.len {
                let raw = self.rows[self.pos];
                self.pos += 1;
                return Some(Ok(crate::core::NodeId(raw)));
            }
            if self.finished {
                return None;
            }
            let mut written = 0usize;
            let status = unsafe {
                sys::cgl_graph_root_products_next_n(
                    self.owner.raw.as_ptr(),
                    &mut self.state,
                    self.rows.as_mut_ptr(),
                    self.rows.len(),
                    &mut written,
                )
            };
            if status != sys::cgl_status::CGL_OK {
                self.finished = true;
                return Some(Err(crate::error::Error::current(status)));
            }
            self.pos = 0;
            self.len = written.min(self.rows.len());
            if written < self.rows.len() {
                self.finished = true;
            }
        }
    }
}

#[cfg(cgl_has_topo)]
/// Lazy scan that borrows its owner and yields `Result` items; `None` ends the scan.
pub struct IterParents<'a> {
    owner: &'a crate::Graph,
    state: sys::cgl_iterator_t,
    rows: Vec<sys::cgl_topo_step_t>,
    len: usize,
    pos: usize,
    finished: bool,
}
impl Iterator for IterParents<'_> {
    type Item = crate::error::Result<crate::topo::TopoStep>;
    fn next(&mut self) -> Option<Self::Item> {
        loop {
            if self.pos < self.len {
                let raw = self.rows[self.pos];
                self.pos += 1;
                return Some(Ok(crate::topo::TopoStep::from(raw)));
            }
            if self.finished {
                return None;
            }
            let mut written = 0usize;
            let status = unsafe {
                sys::cgl_topo_parents_next_n(
                    self.owner.raw.as_ptr(),
                    &mut self.state,
                    self.rows.as_mut_ptr(),
                    self.rows.len(),
                    &mut written,
                )
            };
            if status != sys::cgl_status::CGL_OK {
                self.finished = true;
                return Some(Err(crate::error::Error::current(status)));
            }
            self.pos = 0;
            self.len = written.min(self.rows.len());
            if written < self.rows.len() {
                self.finished = true;
            }
        }
    }
}

#[cfg(cgl_has_topo)]
/// Lazy scan that borrows its owner and yields `Result` items; `None` ends the scan.
pub struct IterRelated<'a> {
    owner: &'a crate::Graph,
    state: sys::cgl_iterator_t,
    rows: Vec<sys::cgl_topo_related_t>,
    len: usize,
    pos: usize,
    finished: bool,
}
impl Iterator for IterRelated<'_> {
    type Item = crate::error::Result<crate::topo::TopoRelated>;
    fn next(&mut self) -> Option<Self::Item> {
        loop {
            if self.pos < self.len {
                let raw = self.rows[self.pos];
                self.pos += 1;
                return Some(Ok(crate::topo::TopoRelated::from(raw)));
            }
            if self.finished {
                return None;
            }
            let mut written = 0usize;
            let status = unsafe {
                sys::cgl_topo_related_next_n(
                    self.owner.raw.as_ptr(),
                    &mut self.state,
                    self.rows.as_mut_ptr(),
                    self.rows.len(),
                    &mut written,
                )
            };
            if status != sys::cgl_status::CGL_OK {
                self.finished = true;
                return Some(Err(crate::error::Error::current(status)));
            }
            self.pos = 0;
            self.len = written.min(self.rows.len());
            if written < self.rows.len() {
                self.finished = true;
            }
        }
    }
}

#[cfg(cgl_has_topo)]
/// Recursive traversal in caller-owned workspace that grows on demand.
pub struct Explorer<'a> {
    owner: &'a crate::Graph,
    state: sys::cgl_topo_explorer_t,
    workspace: Vec<u64>,
    rows: Vec<sys::cgl_topo_visit_t>,
    len: usize,
    pos: usize,
    finished: bool,
}
impl Explorer<'_> {
    fn grow(&mut self, required: usize) -> crate::error::Result<()> {
        let size = required.max(self.workspace.len() * 2);
        let mut replacement = crate::buffers::alloc_filled(size, 0)?;
        let mut active = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_explorer_rebind_workspace(
                self.owner.raw.as_ptr(),
                &mut self.state,
                replacement.as_mut_ptr(),
                replacement.len(),
                &mut active,
            )
        })?;
        self.workspace = replacement;
        Ok(())
    }
}
impl Iterator for Explorer<'_> {
    type Item = crate::error::Result<crate::topo::TopoVisit>;
    fn next(&mut self) -> Option<Self::Item> {
        loop {
            if self.pos < self.len {
                let raw = self.rows[self.pos];
                self.pos += 1;
                return Some(Ok(crate::topo::TopoVisit::from(raw)));
            }
            if self.finished {
                return None;
            }
            let mut written = 0usize;
            let mut required = 0usize;
            let status = unsafe {
                sys::cgl_topo_explorer_next_n(
                    self.owner.raw.as_ptr(),
                    &mut self.state,
                    self.rows.as_mut_ptr(),
                    self.rows.len(),
                    &mut written,
                    &mut required,
                )
            };
            let grow = status == sys::cgl_status::CGL_BUFFER_TOO_SMALL;
            if status != sys::cgl_status::CGL_OK && !grow {
                self.finished = true;
                return Some(Err(crate::error::Error::current(status)));
            }
            self.pos = 0;
            self.len = written.min(self.rows.len());
            if grow {
                if let Err(error) = self.grow(required) {
                    self.finished = true;
                    return Some(Err(error));
                }
            } else if written < self.rows.len() {
                self.finished = true;
            }
        }
    }
}

#[cfg(cgl_has_topo)]
/// Read-only `topo` operations of a `Graph`.
#[derive(Clone, Copy)]
pub struct GraphTopo<'a>(&'a crate::Graph);

#[cfg(cgl_has_topo)]
/// Mutating `topo` operations of a `Graph`.
pub struct GraphTopoMut<'a>(&'a mut crate::Graph);

#[cfg(cgl_has_topo)]
impl crate::Graph {
    /// Read-only `topo` operations.
    pub fn topo(&self) -> GraphTopo<'_> {
        GraphTopo(self)
    }
    /// Mutating `topo` operations.
    pub fn topo_mut(&mut self) -> GraphTopoMut<'_> {
        GraphTopoMut(self)
    }
}

#[cfg(cgl_has_topo)]
impl crate::GraphRevision {
    /// Reads the active count of one captured color collection in constant time.
    ///
    /// Use this optional query once when a total is needed for a paged traversal. It does not decode records or allocate a result array.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The collection is absent from the revision.
    /// - `CGL_UNSUPPORTED`: The component is not a supported color collection.
    /// - `CGL_FORMAT_ERROR`: Native component data is invalid.
    pub fn color_count(&self, collection: crate::topo::GraphGuid) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_revision_color_count(
                self.raw.as_ptr(),
                sys::cgl_graph_guid_t::from(collection),
                &mut out_count,
            )
        })?;
        Ok(out_count)
    }
    /// Copies one color by its complete durable key without restoring a graph.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The keyed color is absent from the revision.
    /// - `CGL_UNSUPPORTED`: The key or component identifies another content type.
    pub fn color_get(
        &self,
        key: &crate::topo::SupplementalKey,
    ) -> crate::error::Result<crate::topo::ColorRgba> {
        let key_raw = sys::cgl_supplemental_key_t::from(*key);
        let mut out_color = sys::cgl_color_rgba_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_revision_color_get(self.raw.as_ptr(), &key_raw, &mut out_color)
        })?;
        Ok(crate::topo::ColorRgba::from(out_color))
    }
    /// Copies a bounded window of color definitions in increasing native counter order.
    ///
    /// Advance offset by the returned count. Fewer than limit rows, including an empty result at the end, finish the scan.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: Offset exceeds the active count.
    /// - `CGL_NOT_FOUND`: The collection is absent from the revision.
    /// - `CGL_UNSUPPORTED`: The component is not a supported color collection.
    /// - `CGL_FORMAT_ERROR`: Native component data is invalid.
    pub fn color_items(
        &self,
        collection: crate::topo::GraphGuid,
        offset: usize,
        limit: usize,
    ) -> crate::error::Result<Vec<crate::topo::GraphColorItem>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_revision_color_items(
                self.raw.as_ptr(),
                sys::cgl_graph_guid_t::from(collection),
                offset,
                limit,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_items =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_graph_color_item_t::default())?;
        if count_0 == 0 {
            return Ok(buf_items
                .into_iter()
                .map(crate::topo::GraphColorItem::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_revision_color_items(
                self.raw.as_ptr(),
                sys::cgl_graph_guid_t::from(collection),
                offset,
                limit,
                crate::buffers::out_ptr(&mut buf_items).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_items, written_0 * 1)?;
        Ok(buf_items
            .into_iter()
            .map(crate::topo::GraphColorItem::from)
            .collect())
    }
    /// Copies distinct authored assignment owners of one exact captured color.
    ///
    /// Repeated channels and style roles collapse per owner. Disabled fields and masked assignments remain authored uses. No inheritance, geometry projection, placement or topology restoration is performed. Graph UIDs belong to this revision's lineage. Supplemental keys retain complete collection identities. Topology owners follow native owner order; supplemental owners follow the first matching style in captured component/counter order.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The exact source color is absent from the revision.
    /// - `CGL_UNSUPPORTED`: The source or appearance component is unsupported.
    pub fn color_owners(
        &self,
        key: &crate::topo::SupplementalKey,
    ) -> crate::error::Result<crate::topo::GraphRevisionColorOwnersResult> {
        let key_raw = sys::cgl_supplemental_key_t::from(*key);
        let mut count_0 = 0usize;
        let mut count_1 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_revision_color_owners(
                self.raw.as_ptr(),
                &key_raw,
                ptr::null_mut(),
                0,
                &mut count_0,
                ptr::null_mut(),
                0,
                &mut count_1,
            )
        })?;
        let mut buf_topology =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_graph_item_uid_t::default())?;
        let mut buf_supplements =
            crate::buffers::alloc_filled(count_1 * 1, sys::cgl_supplemental_key_t::default())?;
        if count_0 == 0 && count_1 == 0 {
            return Ok(crate::topo::GraphRevisionColorOwnersResult {
                topology: buf_topology
                    .into_iter()
                    .map(crate::topo::GraphItemUid::from)
                    .collect(),
                supplements: buf_supplements
                    .into_iter()
                    .map(crate::topo::SupplementalKey::from)
                    .collect(),
            });
        }
        let mut written_0 = 0usize;
        let mut written_1 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_revision_color_owners(
                self.raw.as_ptr(),
                &key_raw,
                crate::buffers::out_ptr(&mut buf_topology).cast(),
                count_0,
                &mut written_0,
                crate::buffers::out_ptr(&mut buf_supplements).cast(),
                count_1,
                &mut written_1,
            )
        })?;
        crate::buffers::fit(&mut buf_topology, written_0 * 1)?;
        crate::buffers::fit(&mut buf_supplements, written_1 * 1)?;
        Ok(crate::topo::GraphRevisionColorOwnersResult {
            topology: buf_topology
                .into_iter()
                .map(crate::topo::GraphItemUid::from)
                .collect(),
            supplements: buf_supplements
                .into_iter()
                .map(crate::topo::SupplementalKey::from)
                .collect(),
        })
    }
    /// Copies captured component descriptors in native revision order.
    ///
    /// This reads retained metadata without restoring a graph, encoding components, computing hashes or decoding stored values. Later graph edits do not change it.
    pub fn components(&self) -> crate::error::Result<Vec<crate::topo::GraphComponentInfo>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_revision_components(self.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_components =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_graph_component_info_t::default())?;
        if count_0 == 0 {
            return Ok(buf_components
                .into_iter()
                .map(crate::topo::GraphComponentInfo::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_revision_components(
                self.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_components).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_components, written_0 * 1)?;
        Ok(buf_components
            .into_iter()
            .map(crate::topo::GraphComponentInfo::from)
            .collect())
    }
    /// Copies a revision to a separately owned mutable graph.
    ///
    /// Editing the copy cannot change the revision or other copies. To keep an edit, capture the edited graph with cgl_graph_revision_create; to discard it, release that graph. IDs are graph-local and must be obtained from each copy.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: Native revision restoration failed.
    pub fn copy(&self) -> crate::error::Result<crate::Graph> {
        let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
        crate::error::check(unsafe {
            sys::cgl_graph_revision_copy(self.raw.as_ptr(), &mut out_graph)
        })?;
        Ok(unsafe { crate::Graph::from_raw(out_graph) }?)
    }
    /// Compares two immutable revisions from the same graph lineage.
    ///
    /// The result owns a copy of every field of the native revision difference and remains valid independently of either input revision. It is directional: the base is compared to the result revision.
    pub fn diff_create(
        &self,
        result: &crate::GraphRevision,
    ) -> crate::error::Result<crate::GraphRevisionDiff> {
        let mut out_diff: *mut sys::cgl_graph_revision_diff_t = ptr::null_mut();
        crate::error::check(unsafe {
            sys::cgl_graph_revision_diff_create(
                self.raw.as_ptr(),
                result.raw.as_ptr(),
                &mut out_diff,
            )
        })?;
        Ok(unsafe { crate::GraphRevisionDiff::from_raw(out_diff) }?)
    }
    /// Copies a node or reference name from an immutable revision as UTF-8.
    ///
    /// The item UID belongs to the revision's graph lineage. No graph is restored. A stored empty name succeeds; a missing name returns NOT_FOUND.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The revision has no name for the item.
    pub fn name_get(&self, item: crate::topo::GraphItemUid) -> crate::error::Result<String> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_revision_name_get(
                self.raw.as_ptr(),
                sys::cgl_graph_item_uid_t::from(item),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_name = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
        if count_0 == 0 {
            return Ok(crate::buffers::text_from_nul_bytes(buf_name)?);
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_revision_name_get(
                self.raw.as_ptr(),
                sys::cgl_graph_item_uid_t::from(item),
                crate::buffers::out_ptr(&mut buf_name).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_name, written_0 * 1)?;
        Ok(crate::buffers::text_from_nul_bytes(buf_name)?)
    }
    /// Copies the immutable revision's semantic hash.
    ///
    /// The hash covers authored graph state and excludes storage layout. Equal values mean the captured semantic state is unchanged.
    pub fn semantic_hash(&self) -> crate::error::Result<crate::topo::RevisionHash> {
        let mut out_hash = sys::cgl_revision_hash_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_revision_semantic_hash(self.raw.as_ptr(), &mut out_hash)
        })?;
        Ok(crate::topo::RevisionHash::from(out_hash))
    }
    /// Writes a revision as changed pages against an optional base snapshot.
    ///
    /// The base snapshot must be the one this revision derives from.
    ///
    /// # Errors
    /// - `CGL_IO_ERROR`: The base snapshot is invalid or patch I/O failed.
    /// - `CGL_UNSUPPORTED`: This build lacks a required revision codec.
    /// - `CGL_NOT_DONE`: Encoding failed; the native status is in extended error data.
    pub fn io_ode_write_patch(
        &self,
        patch_path: &str,
        base_snapshot_path: Option<&str>,
    ) -> crate::error::Result<()> {
        let patch_path_c = crate::buffers::c_string("patch_path", patch_path)?;
        let base_snapshot_path_c = base_snapshot_path
            .map(|v| crate::buffers::c_string("base_snapshot_path", v))
            .transpose()?;
        crate::error::check(unsafe {
            sys::cgl_io_ode_write_patch(
                self.raw.as_ptr(),
                patch_path_c.as_ptr(),
                base_snapshot_path_c
                    .as_ref()
                    .map_or(ptr::null(), |v| v.as_ptr()),
            )
        })?;
        Ok(())
    }
    /// Writes an immutable revision as an ODE file or package.
    ///
    /// Content and kind follow cgl_io_ode_write. The revision is unchanged.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: PACKAGE kind only: the revision could not be copied to a graph.
    /// - `CGL_IO_ERROR`: The writer failed.
    pub fn io_ode_write_revision(
        &self,
        path: &str,
        options: Option<&crate::topo::IoOdeWriteOptions>,
    ) -> crate::error::Result<()> {
        let path_c = crate::buffers::c_string("path", path)?;
        let options_raw = options.map(|v| sys::cgl_io_ode_write_options_t::from(*v));
        crate::error::check(unsafe {
            sys::cgl_io_ode_write_revision(
                self.raw.as_ptr(),
                path_c.as_ptr(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
            )
        })?;
        Ok(())
    }
    /// Writes an immutable revision as a self-contained revision snapshot file.
    ///
    /// The snapshot can be loaded with cgl_io_ode_read (detected as CGL_IO_ODE_KIND_SNAPSHOT) and used as the base snapshot for cgl_io_ode_write_patch and cgl_io_ode_read_patch. Later edits to the source graph cannot affect the written revision.
    ///
    /// # Errors
    /// - `CGL_IO_ERROR`: Snapshot file open, write or close failed.
    /// - `CGL_UNSUPPORTED`: This build lacks a required revision codec.
    /// - `CGL_NOT_DONE`: Snapshot encoding or preparation failed; the native status is in extended error data.
    pub fn io_ode_write_snapshot(&self, path: &str) -> crate::error::Result<()> {
        let path_c = crate::buffers::c_string("path", path)?;
        crate::error::check(unsafe {
            sys::cgl_io_ode_write_snapshot(self.raw.as_ptr(), path_c.as_ptr())
        })?;
        Ok(())
    }
}

#[cfg(cgl_has_topo)]
impl crate::GraphRevisionDiff {
    /// Reports whether the graph header differs between the two revisions.
    ///
    /// A header-only edit has no node, reference, root or layer change, so this is its only trace.
    pub fn header_changed(&self) -> crate::error::Result<i32> {
        let mut out_changed: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_revision_diff_header_changed(self.raw.as_ptr(), &mut out_changed)
        })?;
        Ok(out_changed)
    }
    /// Copies changed persistent layer GUIDs in native difference order.
    ///
    /// GUID bytes use canonical UUID field order. An undersized output is not modified.
    pub fn layers(&self) -> crate::error::Result<Vec<crate::topo::GraphGuid>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_revision_diff_layers(self.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_guids =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_graph_guid_t::default())?;
        if count_0 == 0 {
            return Ok(buf_guids
                .into_iter()
                .map(crate::topo::GraphGuid::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_revision_diff_layers(
                self.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_guids).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_guids, written_0 * 1)?;
        Ok(buf_guids
            .into_iter()
            .map(crate::topo::GraphGuid::from)
            .collect())
    }
    /// Copies local-ID diagnostic mappings in native difference order.
    ///
    /// An undersized output is not modified. Local IDs address items in the result revision.
    pub fn local_ids(&self) -> crate::error::Result<Vec<crate::topo::GraphLocalIdRemap>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_revision_diff_local_ids(
                self.raw.as_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_remaps =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_graph_local_id_remap_t::default())?;
        if count_0 == 0 {
            return Ok(buf_remaps
                .into_iter()
                .map(crate::topo::GraphLocalIdRemap::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_revision_diff_local_ids(
                self.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_remaps).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_remaps, written_0 * 1)?;
        Ok(buf_remaps
            .into_iter()
            .map(crate::topo::GraphLocalIdRemap::from)
            .collect())
    }
    /// Copies one created, modified, or removed node UID array from a difference.
    ///
    /// An undersized buffer is not modified.
    pub fn node_uids(
        &self,
        kind: crate::topo::GraphChangeKind,
    ) -> crate::error::Result<Vec<crate::topo::GraphUid>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_revision_diff_node_uids(
                self.raw.as_ptr(),
                sys::cgl_graph_change_kind_t::from(kind),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_uids =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_graph_uid_t::default())?;
        if count_0 == 0 {
            return Ok(buf_uids
                .into_iter()
                .map(crate::topo::GraphUid::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_revision_diff_node_uids(
                self.raw.as_ptr(),
                sys::cgl_graph_change_kind_t::from(kind),
                crate::buffers::out_ptr(&mut buf_uids).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_uids, written_0 * 1)?;
        Ok(buf_uids
            .into_iter()
            .map(crate::topo::GraphUid::from)
            .collect())
    }
    /// Copies one created, modified, or removed reference UID array.
    ///
    /// An undersized output is not modified.
    pub fn ref_uids(
        &self,
        kind: crate::topo::GraphChangeKind,
    ) -> crate::error::Result<Vec<crate::topo::GraphRefUid>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_revision_diff_ref_uids(
                self.raw.as_ptr(),
                sys::cgl_graph_change_kind_t::from(kind),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_uids =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_graph_ref_uid_t::default())?;
        if count_0 == 0 {
            return Ok(buf_uids
                .into_iter()
                .map(crate::topo::GraphRefUid::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_revision_diff_ref_uids(
                self.raw.as_ptr(),
                sys::cgl_graph_change_kind_t::from(kind),
                crate::buffers::out_ptr(&mut buf_uids).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_uids, written_0 * 1)?;
        Ok(buf_uids
            .into_iter()
            .map(crate::topo::GraphRefUid::from)
            .collect())
    }
    /// Copies product-root membership changes in native difference order.
    ///
    /// An undersized output is not modified.
    pub fn roots(&self) -> crate::error::Result<Vec<crate::topo::GraphRootChange>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_revision_diff_roots(self.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_changes =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_graph_root_change_t::default())?;
        if count_0 == 0 {
            return Ok(buf_changes
                .into_iter()
                .map(crate::topo::GraphRootChange::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_revision_diff_roots(
                self.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_changes).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_changes, written_0 * 1)?;
        Ok(buf_changes
            .into_iter()
            .map(crate::topo::GraphRootChange::from)
            .collect())
    }
    /// Copies changed supplemental-store GUIDs in native difference order.
    ///
    /// GUID bytes use canonical UUID field order. An undersized output is not modified.
    pub fn supplements(&self) -> crate::error::Result<Vec<crate::topo::GraphGuid>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_revision_diff_supplements(
                self.raw.as_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_guids =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_graph_guid_t::default())?;
        if count_0 == 0 {
            return Ok(buf_guids
                .into_iter()
                .map(crate::topo::GraphGuid::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_revision_diff_supplements(
                self.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_guids).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_guids, written_0 * 1)?;
        Ok(buf_guids
            .into_iter()
            .map(crate::topo::GraphGuid::from)
            .collect())
    }
    /// Copies changed usage links in native difference order.
    ///
    /// An undersized output is not modified.
    pub fn usage_links(&self) -> crate::error::Result<Vec<crate::topo::GraphUsageLinkChange>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_revision_diff_usage_links(
                self.raw.as_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_changes = crate::buffers::alloc_filled(
            count_0 * 1,
            sys::cgl_graph_usage_link_change_t::default(),
        )?;
        if count_0 == 0 {
            return Ok(buf_changes
                .into_iter()
                .map(crate::topo::GraphUsageLinkChange::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_revision_diff_usage_links(
                self.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_changes).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_changes, written_0 * 1)?;
        Ok(buf_changes
            .into_iter()
            .map(crate::topo::GraphUsageLinkChange::from)
            .collect())
    }
}

#[cfg(cgl_has_topo)]
impl<'a> GraphTopo<'a> {
    /// Lists edges adjacent to edge through shared vertices.
    ///
    /// The input edge itself is not included.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Edge is not an edge.
    pub fn adjacent_edges(
        self,
        edge: crate::core::NodeId,
    ) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_adjacent_edges(
                self.0.raw.as_ptr(),
                edge.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_value.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_adjacent_edges(
                self.0.raw.as_ptr(),
                edge.0,
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value.into_iter().map(crate::core::NodeId).collect())
    }
    /// Lists faces adjacent to face through shared edges.
    ///
    /// The input face itself is not included.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Face is invalid or removed.
    /// - `CGL_WRONG_KIND`: Face is not a face.
    pub fn adjacent_faces(
        self,
        face: crate::core::NodeId,
    ) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_adjacent_faces(
                self.0.raw.as_ptr(),
                face.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_value.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_adjacent_faces(
                self.0.raw.as_ptr(),
                face.0,
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value.into_iter().map(crate::core::NodeId).collect())
    }
    /// Copies the axis hits on faces under root, computed on the rebuilt shape.
    ///
    /// The hit point, uv and parameter are exact. location is the face-domain state of the hit. normal is the face normal at the hit, reversed for a reversed face, and has_normal is 0 where the normal is undefined. Parameters are signed lengths in model units measured along axis from axis.location; tolerance is a model-unit distance to the face geometry.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root is invalid or removed.
    /// - `CGL_GEOMETRY_INVALID`: Root cannot be rebuilt as a shape, or the computation did not finish.
    /// - `CGL_TOPOLOGY_INVALID`: A hit face is not a graph definition.
    pub fn axis_intersect_faces_tds(
        self,
        root: crate::core::NodeId,
        axis: crate::geom::Axis1Placement,
        min_parameter: f64,
        max_parameter: f64,
        tolerance: f64,
    ) -> crate::error::Result<Vec<crate::topo::TopoAxisHit>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_axis_intersect_faces_tds(
                self.0.raw.as_ptr(),
                root.0,
                sys::cgl_axis1_placement_t::from(axis),
                min_parameter,
                max_parameter,
                tolerance,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_hits =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_topo_axis_hit_t::default())?;
        if count_0 == 0 {
            return Ok(buf_hits
                .into_iter()
                .map(crate::topo::TopoAxisHit::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_axis_intersect_faces_tds(
                self.0.raw.as_ptr(),
                root.0,
                sys::cgl_axis1_placement_t::from(axis),
                min_parameter,
                max_parameter,
                tolerance,
                crate::buffers::out_ptr(&mut buf_hits).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_hits, written_0 * 1)?;
        Ok(buf_hits
            .into_iter()
            .map(crate::topo::TopoAxisHit::from)
            .collect())
    }
    /// Creates a point classifier for a placed solid using the native solid classifier.
    ///
    /// Placement moves the solid; points are given in the placed frame.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Solid is invalid or removed.
    /// - `CGL_WRONG_KIND`: Solid is not a solid.
    /// - `CGL_GEOMETRY_INVALID`: The solid boundary lacks geometry the native classifier needs.
    pub fn classifier_create(
        self,
        solid: crate::core::NodeId,
        placement: Option<&crate::geom::Transform3>,
    ) -> crate::error::Result<crate::Classifier<'a>> {
        let placement_raw = placement.map(|v| sys::cgl_transform3_t::from(*v));
        let mut out_classifier: *mut sys::cgl_topo_classifier_t = ptr::null_mut();
        crate::error::check(unsafe {
            sys::cgl_topo_classifier_create(
                self.0.raw.as_ptr(),
                solid.0,
                placement_raw
                    .as_ref()
                    .map_or(ptr::null(), |v| v as *const _),
                &mut out_classifier,
            )
        })?;
        Ok(unsafe { crate::Classifier::from_raw(out_classifier) }?)
    }
    /// Creates a point classifier for a placed solid.
    ///
    /// The solid is rebuilt as a shape; the result is a cgl_topo_classifier_t with the lifetime, staleness, classification and release rules of cgl_topo_classifier_create. A point the classifier cannot decide reports CGL_TOPO_POINT_CLASS_UNKNOWN.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Solid is invalid or removed.
    /// - `CGL_WRONG_KIND`: Solid is not a solid.
    /// - `CGL_UNSUPPORTED`: A scaling or mirroring placement.
    /// - `CGL_GEOMETRY_INVALID`: Solid cannot be rebuilt as a shape.
    pub fn classifier_create_tds(
        self,
        solid: crate::core::NodeId,
        placement: Option<&crate::geom::Transform3>,
    ) -> crate::error::Result<crate::Classifier<'a>> {
        let placement_raw = placement.map(|v| sys::cgl_transform3_t::from(*v));
        let mut out_classifier: *mut sys::cgl_topo_classifier_t = ptr::null_mut();
        crate::error::check(unsafe {
            sys::cgl_topo_classifier_create_tds(
                self.0.raw.as_ptr(),
                solid.0,
                placement_raw
                    .as_ref()
                    .map_or(ptr::null(), |v| v as *const _),
                &mut out_classifier,
            )
        })?;
        Ok(unsafe { crate::Classifier::from_raw(out_classifier) }?)
    }
    /// Returns the parent edge of a coedge.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Coedge is not a coedge.
    pub fn coedge_edge_of(
        self,
        coedge: crate::core::NodeId,
    ) -> crate::error::Result<crate::core::NodeId> {
        let mut out_edge = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_coedge_edge_of(self.0.raw.as_ptr(), coedge.0, &mut out_edge)
        })?;
        Ok(crate::core::NodeId(out_edge))
    }
    /// Returns the parent face of a coedge.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Coedge is not a coedge.
    pub fn coedge_face_of(
        self,
        coedge: crate::core::NodeId,
    ) -> crate::error::Result<crate::core::NodeId> {
        let mut out_face = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_coedge_face_of(self.0.raw.as_ptr(), coedge.0, &mut out_face)
        })?;
        Ok(crate::core::NodeId(out_face))
    }
    /// Returns whether a coedge has a 2D curve on its face surface (pcurve).
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Coedge is not a coedge.
    pub fn coedge_has_pcurve(self, coedge: crate::core::NodeId) -> crate::error::Result<bool> {
        let mut out_has_pcurve: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_coedge_has_pcurve(self.0.raw.as_ptr(), coedge.0, &mut out_has_pcurve)
        })?;
        Ok(out_has_pcurve != 0)
    }
    /// Returns whether a coedge has a polygon-on-surface discretization.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Coedge is not a coedge.
    pub fn coedge_has_polygon_on_surface(
        self,
        coedge: crate::core::NodeId,
    ) -> crate::error::Result<i32> {
        let mut out_has_polygon_on_surface: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_coedge_has_polygon_on_surface(
                self.0.raw.as_ptr(),
                coedge.0,
                &mut out_has_polygon_on_surface,
            )
        })?;
        Ok(out_has_polygon_on_surface)
    }
    /// Returns whether a coedge is reversed (senses its parent edge in the opposite direction).
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Coedge is not a coedge.
    pub fn coedge_is_reversed(self, coedge: crate::core::NodeId) -> crate::error::Result<bool> {
        let mut out_is_reversed: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_coedge_is_reversed(self.0.raw.as_ptr(), coedge.0, &mut out_is_reversed)
        })?;
        Ok(out_is_reversed != 0)
    }
    /// Returns whether a coedge is a seam (closed-surface) edge.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Coedge is not a coedge.
    pub fn coedge_is_seam(self, coedge: crate::core::NodeId) -> crate::error::Result<bool> {
        let mut out_is_seam: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_coedge_is_seam(self.0.raw.as_ptr(), coedge.0, &mut out_is_seam)
        })?;
        Ok(out_is_seam != 0)
    }
    /// Returns the full orientation (FORWARD/REVERSED/INTERNAL/EXTERNAL) of a coedge.
    ///
    /// Unlike cgl_topo_coedge_is_reversed, which only tests the REVERSED flag, this returns the complete orientation value.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Coedge is not a coedge.
    pub fn coedge_orientation(
        self,
        coedge: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::Orientation> {
        let mut out_orientation = MaybeUninit::<sys::cgl_orientation_t>::uninit();
        crate::error::check(unsafe {
            sys::cgl_topo_coedge_orientation(
                self.0.raw.as_ptr(),
                coedge.0,
                out_orientation.as_mut_ptr(),
            )
        })?;
        Ok(crate::topo::Orientation::from(unsafe {
            out_orientation.assume_init()
        }))
    }
    /// Returns the paired coedge for a seam edge.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Coedge is not a coedge.
    pub fn coedge_seam_pair(
        self,
        coedge: crate::core::NodeId,
    ) -> crate::error::Result<crate::core::NodeId> {
        let mut out_pair = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_coedge_seam_pair(self.0.raw.as_ptr(), coedge.0, &mut out_pair)
        })?;
        Ok(crate::core::NodeId(out_pair))
    }
    /// Returns the UV points at the start and end of a coedge on its parent face surface.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Coedge is not a coedge.
    pub fn coedge_uv_points(
        self,
        coedge: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::TopoCoedgeUvPointsResult> {
        let mut out_uv_start = sys::cgl_point2_t::default();
        let mut out_uv_end = sys::cgl_point2_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_coedge_uv_points(
                self.0.raw.as_ptr(),
                coedge.0,
                &mut out_uv_start,
                &mut out_uv_end,
            )
        })?;
        Ok(crate::topo::TopoCoedgeUvPointsResult {
            uv_start: crate::geom::Point2::from(out_uv_start),
            uv_end: crate::geom::Point2::from(out_uv_end),
        })
    }
    /// Fills view with the current scalar state of coedge.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Coedge is not a coedge.
    pub fn coedge_view(
        self,
        coedge: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::CoedgeView> {
        let mut out_view = sys::cgl_coedge_view_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_coedge_view(self.0.raw.as_ptr(), coedge.0, &mut out_view)
        })?;
        Ok(crate::topo::CoedgeView::from(out_view))
    }
    /// Copies the active coedges directly owned by a loop.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Loop is invalid or removed.
    /// - `CGL_WRONG_KIND`: Loop is not a loop.
    pub fn coedges_of_loop(
        self,
        loop_: crate::core::NodeId,
    ) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_coedges_of_loop(
                self.0.raw.as_ptr(),
                loop_.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_coedges =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_coedges.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_coedges_of_loop(
                self.0.raw.as_ptr(),
                loop_.0,
                crate::buffers::out_ptr(&mut buf_coedges).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_coedges, written_0 * 1)?;
        Ok(buf_coedges.into_iter().map(crate::core::NodeId).collect())
    }
    /// Returns the number of children (direct references) in a compound.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Compound is invalid or removed.
    /// - `CGL_WRONG_KIND`: Compound is not a compound.
    pub fn compound_child_count(self, compound: crate::core::NodeId) -> crate::error::Result<u32> {
        let mut out_count: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_compound_child_count(self.0.raw.as_ptr(), compound.0, &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Fills view with the current scalar state of compound.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Compound is invalid or removed.
    /// - `CGL_WRONG_KIND`: Compound is not a compound.
    pub fn compound_view(
        self,
        compound: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::CompoundView> {
        let mut out_view = sys::cgl_compound_view_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_compound_view(self.0.raw.as_ptr(), compound.0, &mut out_view)
        })?;
        Ok(crate::topo::CompoundView::from(out_view))
    }
    /// Returns the number of solids in a compsolid.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Compsolid is invalid or removed.
    /// - `CGL_WRONG_KIND`: Compsolid is not a compsolid.
    pub fn compsolid_solid_count(
        self,
        compsolid: crate::core::NodeId,
    ) -> crate::error::Result<u32> {
        let mut out_count: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_compsolid_solid_count(self.0.raw.as_ptr(), compsolid.0, &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Removes selected features from options->root.
    ///
    /// Output is a new graph; the input graph is not modified. Each selected node may be a Face, Shell, Solid, CompSolid, or Compound. Non-face selections are expanded to their contained faces before the defeaturing algorithm runs.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root or a selected node is invalid, removed, or cannot be resolved.
    /// - `CGL_WRONG_KIND`: A selected NodeId cannot be expanded to faces.
    /// - `CGL_GEOMETRY_INVALID`: Defeaturing failed to produce a valid result.
    /// - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph.
    pub fn defeature_tds(
        self,
        options: &crate::topo::TopoDefeatureOptions,
    ) -> crate::error::Result<crate::topo::TopoDefeatureTdsResult> {
        let options_low = options.lower()?;
        let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_defeature_tds(
                self.0.raw.as_ptr(),
                &options_low.raw,
                &mut out_graph,
                &mut out_root,
            )
        })?;
        Ok(crate::topo::TopoDefeatureTdsResult {
            graph: unsafe { crate::Graph::from_raw(out_graph) }?,
            root: crate::core::NodeId(out_root),
        })
    }
    /// Applies a draft angle to selected faces of a shape.
    ///
    /// Output is a new graph; the input graph is not modified.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root or a selected face is invalid, removed, or cannot be resolved.
    /// - `CGL_WRONG_KIND`: A selected NodeId is not a Face.
    /// - `CGL_GEOMETRY_INVALID`: Draft failed to produce a valid result.
    /// - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph.
    pub fn draft_faces_tds(
        self,
        options: &crate::topo::TopoDraftFacesOptions,
    ) -> crate::error::Result<crate::topo::TopoDraftFacesTdsResult> {
        let options_low = options.lower()?;
        let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_draft_faces_tds(
                self.0.raw.as_ptr(),
                &options_low.raw,
                &mut out_graph,
                &mut out_root,
            )
        })?;
        Ok(crate::topo::TopoDraftFacesTdsResult {
            graph: unsafe { crate::Graph::from_raw(out_graph) }?,
            root: crate::core::NodeId(out_root),
        })
    }
    /// Returns the native regularity label for two faces at their shared edge.
    ///
    /// Faces on distinct support surfaces receive a conservative C0 label; G1/G2 contact is not evaluated. The output remains unchanged when a label is unavailable.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge, first_face, or second_face is invalid or removed, or no regularity label is available.
    /// - `CGL_WRONG_KIND`: A NodeId has the wrong kind.
    pub fn edge_continuity(
        self,
        edge: crate::core::NodeId,
        first_face: crate::core::NodeId,
        second_face: crate::core::NodeId,
    ) -> crate::error::Result<crate::geom::Continuity> {
        let mut out_continuity = MaybeUninit::<sys::cgl_continuity_t>::uninit();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_continuity(
                self.0.raw.as_ptr(),
                edge.0,
                first_face.0,
                second_face.0,
                out_continuity.as_mut_ptr(),
            )
        })?;
        Ok(crate::geom::Continuity::from(unsafe {
            out_continuity.assume_init()
        }))
    }
    /// Returns the curve kind of an edge's 3D curve.
    ///
    /// Edges without a 3D curve return CGL_CURVE_KIND_UNDEFINED.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Edge is not an edge.
    pub fn edge_curve_kind(
        self,
        edge: crate::core::NodeId,
    ) -> crate::error::Result<crate::geom::CurveKind> {
        let mut out_kind = MaybeUninit::<sys::cgl_curve_kind_t>::uninit();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_curve_kind(self.0.raw.as_ptr(), edge.0, out_kind.as_mut_ptr())
        })?;
        Ok(crate::geom::CurveKind::from(unsafe {
            out_kind.assume_init()
        }))
    }
    /// Returns the end vertex of an edge.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The edge is inactive or the selected field is absent.
    /// - `CGL_WRONG_KIND`: A node has the wrong kind.
    pub fn edge_end_vertex(
        self,
        edge: crate::core::NodeId,
    ) -> crate::error::Result<crate::core::NodeId> {
        let mut out_vertex = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_end_vertex(self.0.raw.as_ptr(), edge.0, &mut out_vertex)
        })?;
        Ok(crate::core::NodeId(out_vertex))
    }
    /// Returns the number of faces referencing an edge.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Edge is not an edge.
    pub fn edge_face_count(self, edge: crate::core::NodeId) -> crate::error::Result<u32> {
        let mut out_count: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_face_count(self.0.raw.as_ptr(), edge.0, &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Finds the unique coedge belonging to the given (edge, face) pair.
    ///
    /// Scans the edge's incident coedges in O(number of incident uses). No match or multiple matches return CGL_NOT_FOUND and leave the output unchanged. For repeated uses, enumerate the face loops and their coedges with cgl_topo_loops_of_face and cgl_topo_coedges_of_loop to select the exact coedge.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge or face is invalid/removed, or zero or multiple coedges bind this edge-face pair.
    /// - `CGL_WRONG_KIND`: Edge is not an edge or face is not a face.
    pub fn edge_find_coedge_on_face(
        self,
        edge: crate::core::NodeId,
        face: crate::core::NodeId,
    ) -> crate::error::Result<crate::core::NodeId> {
        let mut out_coedge = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_find_coedge_on_face(
                self.0.raw.as_ptr(),
                edge.0,
                face.0,
                &mut out_coedge,
            )
        })?;
        Ok(crate::core::NodeId(out_coedge))
    }
    /// Finds the unique coedge for an (edge, face, orientation) triple.
    ///
    /// Scans the edge's incident coedges in O(number of incident uses). The orientation filter can distinguish opposite uses of a seam edge. No match or multiple matches with the same orientation return CGL_NOT_FOUND and leave the output unchanged. Enumerate the face loops and their coedges with cgl_topo_loops_of_face and cgl_topo_coedges_of_loop when the filter does not select one exact use.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge or face is invalid/removed, or zero or multiple coedges match the triple.
    /// - `CGL_WRONG_KIND`: Edge is not an edge or face is not a face.
    pub fn edge_find_coedge_on_face_oriented(
        self,
        edge: crate::core::NodeId,
        face: crate::core::NodeId,
        orientation: crate::topo::Orientation,
    ) -> crate::error::Result<crate::core::NodeId> {
        let mut out_coedge = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_find_coedge_on_face_oriented(
                self.0.raw.as_ptr(),
                edge.0,
                face.0,
                sys::cgl_orientation_t::from(orientation),
                &mut out_coedge,
            )
        })?;
        Ok(crate::core::NodeId(out_coedge))
    }
    /// Returns whether a native regularity label is available for two face contexts.
    ///
    /// Active faces that do not share edge return success with flag 0. This query does not evaluate G1/G2 contact.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge, first_face, or second_face is invalid or removed.
    /// - `CGL_WRONG_KIND`: A NodeId has the wrong kind.
    pub fn edge_has_continuity(
        self,
        edge: crate::core::NodeId,
        first_face: crate::core::NodeId,
        second_face: crate::core::NodeId,
    ) -> crate::error::Result<i32> {
        let mut out_has_continuity: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_has_continuity(
                self.0.raw.as_ptr(),
                edge.0,
                first_face.0,
                second_face.0,
                &mut out_has_continuity,
            )
        })?;
        Ok(out_has_continuity)
    }
    /// Returns whether an edge has a 3D curve.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Edge is not an edge.
    pub fn edge_has_curve(self, edge: crate::core::NodeId) -> crate::error::Result<bool> {
        let mut out_has_curve: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_has_curve(self.0.raw.as_ptr(), edge.0, &mut out_has_curve)
        })?;
        Ok(out_has_curve != 0)
    }
    /// Returns whether an edge has a 3D polygon discretization.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid, removed, or not an edge.
    pub fn edge_has_polygon3d(self, edge: crate::core::NodeId) -> crate::error::Result<i32> {
        let mut out_has_polygon3d: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_has_polygon3d(self.0.raw.as_ptr(), edge.0, &mut out_has_polygon3d)
        })?;
        Ok(out_has_polygon3d)
    }
    /// Returns whether an edge is a boundary edge (belongs to exactly 1 face).
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Edge is not an edge.
    pub fn edge_is_boundary(self, edge: crate::core::NodeId) -> crate::error::Result<bool> {
        let mut out_is_boundary: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_is_boundary(self.0.raw.as_ptr(), edge.0, &mut out_is_boundary)
        })?;
        Ok(out_is_boundary != 0)
    }
    /// Returns whether an edge is degenerated.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Edge is not an edge.
    pub fn edge_is_degenerated(self, edge: crate::core::NodeId) -> crate::error::Result<bool> {
        let mut out_is_degenerated: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_is_degenerated(self.0.raw.as_ptr(), edge.0, &mut out_is_degenerated)
        })?;
        Ok(out_is_degenerated != 0)
    }
    /// Returns whether an edge is manifold (shared by exactly two faces).
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Edge is not an edge.
    pub fn edge_is_manifold(self, edge: crate::core::NodeId) -> crate::error::Result<bool> {
        let mut out_is_manifold: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_is_manifold(self.0.raw.as_ptr(), edge.0, &mut out_is_manifold)
        })?;
        Ok(out_is_manifold != 0)
    }
    /// Returns whether an edge is a seam edge on a given face.
    ///
    /// A seam edge bounds the periodic seam of the face, e.g. the join on a cylindrical or spherical face.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge or face is invalid or removed.
    /// - `CGL_WRONG_KIND`: Edge is not an edge or face is not a face.
    pub fn edge_is_seam_on_face(
        self,
        edge: crate::core::NodeId,
        face: crate::core::NodeId,
    ) -> crate::error::Result<bool> {
        let mut out_is_seam: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_is_seam_on_face(
                self.0.raw.as_ptr(),
                edge.0,
                face.0,
                &mut out_is_seam,
            )
        })?;
        Ok(out_is_seam != 0)
    }
    /// Returns the native maximum regularity label across incident face contexts.
    ///
    /// Uses the graph-owned native regularity cache without changing topology or geometry. This does not evaluate G1/G2 contact. No incident regularity returns NOT_FOUND and leaves the output unchanged. Enum numeric values do not rank labels.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid or removed, or no native label is available.
    /// - `CGL_WRONG_KIND`: Edge is not an edge.
    pub fn edge_max_continuity(
        self,
        edge: crate::core::NodeId,
    ) -> crate::error::Result<crate::geom::Continuity> {
        let mut out_continuity = MaybeUninit::<sys::cgl_continuity_t>::uninit();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_max_continuity(
                self.0.raw.as_ptr(),
                edge.0,
                out_continuity.as_mut_ptr(),
            )
        })?;
        Ok(crate::geom::Continuity::from(unsafe {
            out_continuity.assume_init()
        }))
    }
    /// Returns whether the 2D and 3D curve parameterizations agree on every coedge use of an edge.
    ///
    /// Each coedge records whether its 2D and 3D curve parameterizations agree: true, false, or not measured. A standalone edge has no coedge uses.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Edge is not an edge.
    /// - `CGL_UNSUPPORTED`: Edge has no coedge uses.
    pub fn edge_same_parameter(
        self,
        edge: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::TopoEdgeSameParameterResult> {
        let mut out_has_same_parameter: i32 = Default::default();
        let mut out_same_parameter: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_same_parameter(
                self.0.raw.as_ptr(),
                edge.0,
                &mut out_has_same_parameter,
                &mut out_same_parameter,
            )
        })?;
        Ok(crate::topo::TopoEdgeSameParameterResult {
            has_same_parameter: out_has_same_parameter != 0,
            same_parameter: out_same_parameter,
        })
    }
    /// Returns whether every coedge use of an edge has the same parameter range as its edge.
    ///
    /// A standalone edge has no coedge uses, so this property is unavailable.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Edge is not an edge.
    /// - `CGL_UNSUPPORTED`: Edge has no coedge uses.
    pub fn edge_same_range(self, edge: crate::core::NodeId) -> crate::error::Result<bool> {
        let mut out_has_same_range: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_same_range(self.0.raw.as_ptr(), edge.0, &mut out_has_same_range)
        })?;
        Ok(out_has_same_range != 0)
    }
    /// Returns the start vertex of an edge.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The edge is inactive or the selected field is absent.
    /// - `CGL_WRONG_KIND`: A node has the wrong kind.
    pub fn edge_start_vertex(
        self,
        edge: crate::core::NodeId,
    ) -> crate::error::Result<crate::core::NodeId> {
        let mut out_vertex = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_start_vertex(self.0.raw.as_ptr(), edge.0, &mut out_vertex)
        })?;
        Ok(crate::core::NodeId(out_vertex))
    }
    /// Reads every exact use of selected edges in one solid definition.
    ///
    /// Selects the uses of all listed edges in one pass. Rows follow requested edge order, then use order. Seams and repeated uses remain distinct; no manifoldness, geometry, material side or fillet radius is certified. The graph is unchanged. Copied rows survive later queries, while their IDs require the source graph and unchanged revision for use.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Invalid/removed ID or selected edge absent from this solid.
    /// - `CGL_WRONG_KIND`: Solid or edge ID has the wrong kind.
    /// - `CGL_TOPOLOGY_INVALID`: Native source incidence is inconsistent.
    pub fn edge_uses(
        self,
        solid: crate::core::NodeId,
        edges: &[crate::core::NodeId],
    ) -> crate::error::Result<Vec<crate::topo::TopoEdgeUse>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_edge_uses(
                self.0.raw.as_ptr(),
                solid.0,
                crate::buffers::slice_ptr(edges).cast(),
                edges.len(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_topo_edge_use_t::default())?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::topo::TopoEdgeUse::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_edge_uses(
                self.0.raw.as_ptr(),
                solid.0,
                crate::buffers::slice_ptr(edges).cast(),
                edges.len(),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::topo::TopoEdgeUse::from)
            .collect())
    }
    /// Returns the number of vertices on an edge.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Edge is not an edge.
    pub fn edge_vertex_count(self, edge: crate::core::NodeId) -> crate::error::Result<u32> {
        let mut out_count: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_vertex_count(self.0.raw.as_ptr(), edge.0, &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Fills view with the current scalar state of edge.
    ///
    /// Concurrent graph mutation is unsupported.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid or removed, or an endpoint reference is invalid.
    /// - `CGL_WRONG_KIND`: Edge is not an edge.
    pub fn edge_view(
        self,
        edge: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::EdgeView> {
        let mut out_view = sys::cgl_edge_view_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_view(self.0.raw.as_ptr(), edge.0, &mut out_view)
        })?;
        Ok(crate::topo::EdgeView::from(out_view))
    }
    /// Copies the distinct active edges referenced by a wire.
    ///
    /// Repeated uses of one edge are returned once.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Wire is invalid or removed.
    /// - `CGL_WRONG_KIND`: Wire is not a wire.
    pub fn edges_of_wire(
        self,
        wire: crate::core::NodeId,
    ) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_edges_of_wire(
                self.0.raw.as_ptr(),
                wire.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_edges =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_edges.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_edges_of_wire(
                self.0.raw.as_ptr(),
                wire.0,
                crate::buffers::out_ptr(&mut buf_edges).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_edges, written_0 * 1)?;
        Ok(buf_edges.into_iter().map(crate::core::NodeId).collect())
    }
    /// Returns whether a face has a surface.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Face is invalid or removed.
    /// - `CGL_WRONG_KIND`: Face is not a face.
    pub fn face_has_surface(self, face: crate::core::NodeId) -> crate::error::Result<bool> {
        let mut out_has_surface: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_face_has_surface(self.0.raw.as_ptr(), face.0, &mut out_has_surface)
        })?;
        Ok(out_has_surface != 0)
    }
    /// Returns whether a face has a triangulation.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Face is invalid or removed.
    /// - `CGL_WRONG_KIND`: Face is not a face.
    pub fn face_has_triangulation(self, face: crate::core::NodeId) -> crate::error::Result<bool> {
        let mut out_has_triangulation: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_face_has_triangulation(
                self.0.raw.as_ptr(),
                face.0,
                &mut out_has_triangulation,
            )
        })?;
        Ok(out_has_triangulation != 0)
    }
    /// Copies the branches of the last cgl_topo_intersect_faces call.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: No intersection report.
    pub fn face_intersection_branches(
        self,
    ) -> crate::error::Result<Vec<crate::topo::TopoFaceIntersectionBranch>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_face_intersection_branches(
                self.0.raw.as_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(
            count_0 * 1,
            sys::cgl_topo_face_intersection_branch_t::default(),
        )?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::topo::TopoFaceIntersectionBranch::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_face_intersection_branches(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::topo::TopoFaceIntersectionBranch::from)
            .collect())
    }
    /// Copies the segments of the last cgl_topo_intersect_faces call.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: No intersection report.
    pub fn face_intersection_segments(
        self,
    ) -> crate::error::Result<Vec<crate::topo::TopoFaceIntersectionSegment>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_face_intersection_segments(
                self.0.raw.as_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(
            count_0 * 1,
            sys::cgl_topo_face_intersection_segment_t::default(),
        )?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::topo::TopoFaceIntersectionSegment::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_face_intersection_segments(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::topo::TopoFaceIntersectionSegment::from)
            .collect())
    }
    /// Copies the vertices of the last cgl_topo_intersect_faces call. Records are written whole.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: No intersection report; call cgl_topo_intersect_faces first.
    pub fn face_intersection_vertices(
        self,
    ) -> crate::error::Result<Vec<crate::topo::TopoFaceIntersectionVertex>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_face_intersection_vertices(
                self.0.raw.as_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(
            count_0 * 1,
            sys::cgl_topo_face_intersection_vertex_t::default(),
        )?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::topo::TopoFaceIntersectionVertex::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_face_intersection_vertices(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::topo::TopoFaceIntersectionVertex::from)
            .collect())
    }
    /// Returns the number of boundary loops on a face.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Face is invalid or removed.
    /// - `CGL_WRONG_KIND`: Face is not a face.
    pub fn face_loop_count(self, face: crate::core::NodeId) -> crate::error::Result<u32> {
        let mut out_count: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_face_loop_count(self.0.raw.as_ptr(), face.0, &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Returns the surface kind carried by a face.
    ///
    /// Faces without a surface return CGL_SURFACE_KIND_UNDEFINED.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Face is invalid or removed.
    /// - `CGL_WRONG_KIND`: Face is not a face.
    pub fn face_surface_kind(
        self,
        face: crate::core::NodeId,
    ) -> crate::error::Result<crate::geom::SurfaceKind> {
        let mut out_kind = MaybeUninit::<sys::cgl_surface_kind_t>::uninit();
        crate::error::check(unsafe {
            sys::cgl_topo_face_surface_kind(self.0.raw.as_ptr(), face.0, out_kind.as_mut_ptr())
        })?;
        Ok(crate::geom::SurfaceKind::from(unsafe {
            out_kind.assume_init()
        }))
    }
    /// Converts planar face or wire boundaries to line and circular-arc edges.
    ///
    /// Output is a new graph; the input graph is not modified. Face input returns a Face root. Wire input must be closed and planar enough to define a support face; the returned root is the converted outer Wire.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Source is invalid, removed, or cannot be resolved.
    /// - `CGL_WRONG_KIND`: Source is neither Face nor Wire.
    /// - `CGL_GEOMETRY_INVALID`: The face could not be built or converted.
    /// - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the output graph.
    pub fn face_to_arcs_tds(
        self,
        options: &crate::topo::TopoFaceToArcsOptions,
    ) -> crate::error::Result<crate::topo::TopoFaceToArcsTdsResult> {
        let options_raw = sys::cgl_topo_face_to_arcs_options_t::from(*options);
        let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_face_to_arcs_tds(
                self.0.raw.as_ptr(),
                &options_raw,
                &mut out_graph,
                &mut out_root,
            )
        })?;
        Ok(crate::topo::TopoFaceToArcsTdsResult {
            graph: unsafe { crate::Graph::from_raw(out_graph) }?,
            root: crate::core::NodeId(out_root),
        })
    }
    /// Returns the UV parameter bounds of a face.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Face is invalid or removed.
    /// - `CGL_WRONG_KIND`: Face is not a face.
    /// - `CGL_GEOMETRY_INVALID`: Valid UV bounds could not be computed.
    pub fn face_uv_bounds(
        self,
        face: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::TopoFaceUvBoundsResult> {
        let mut out_umin: f64 = Default::default();
        let mut out_umax: f64 = Default::default();
        let mut out_vmin: f64 = Default::default();
        let mut out_vmax: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_face_uv_bounds(
                self.0.raw.as_ptr(),
                face.0,
                &mut out_umin,
                &mut out_umax,
                &mut out_vmin,
                &mut out_vmax,
            )
        })?;
        Ok(crate::topo::TopoFaceUvBoundsResult {
            umin: out_umin,
            umax: out_umax,
            vmin: out_vmin,
            vmax: out_vmax,
        })
    }
    /// Evaluates a face surface and its first partial derivatives inside a restricted UV box.
    ///
    /// The surface is evaluated at ( u, v ). The surface is clamped to \[ umin, umax \] x \[ vmin, vmax \], which binds the evaluation range separately from the surface's natural bounds.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Face is invalid, removed, or not a face.
    pub fn face_uv_bounds_restricted(
        self,
        face: crate::core::NodeId,
        umin: f64,
        umax: f64,
        vmin: f64,
        vmax: f64,
        u: f64,
        v: f64,
    ) -> crate::error::Result<crate::topo::TopoFaceUvBoundsRestrictedResult> {
        let mut out_point = sys::cgl_point3_t::default();
        let mut out_d1u = sys::cgl_vector3_t::default();
        let mut out_d1v = sys::cgl_vector3_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_face_uv_bounds_restricted(
                self.0.raw.as_ptr(),
                face.0,
                umin,
                umax,
                vmin,
                vmax,
                u,
                v,
                &mut out_point,
                &mut out_d1u,
                &mut out_d1v,
            )
        })?;
        Ok(crate::topo::TopoFaceUvBoundsRestrictedResult {
            point: crate::geom::Point3::from(out_point),
            d1u: crate::geom::Vector3::from(out_d1u),
            d1v: crate::geom::Vector3::from(out_d1v),
        })
    }
    /// Fills view with the current scalar state of face.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Face is invalid or removed.
    /// - `CGL_WRONG_KIND`: Face is not a face.
    pub fn face_view(
        self,
        face: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::FaceView> {
        let mut out_view = sys::cgl_face_view_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_face_view(self.0.raw.as_ptr(), face.0, &mut out_view)
        })?;
        Ok(crate::topo::FaceView::from(out_view))
    }
    /// Copies the active faces directly owned by a shell.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Shell is invalid or removed.
    /// - `CGL_WRONG_KIND`: Shell is not a shell.
    pub fn faces_of_shell(
        self,
        shell: crate::core::NodeId,
    ) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_faces_of_shell(
                self.0.raw.as_ptr(),
                shell.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_faces =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_faces.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_faces_of_shell(
                self.0.raw.as_ptr(),
                shell.0,
                crate::buffers::out_ptr(&mut buf_faces).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_faces, written_0 * 1)?;
        Ok(buf_faces.into_iter().map(crate::core::NodeId).collect())
    }
    /// Copies the kinds registered in the graph's catalog, in registration order. A graph without a catalog gives success and zero kinds.
    pub fn feature_catalog_kinds(self) -> crate::error::Result<Vec<crate::topo::TopoFeatureKind>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_feature_catalog_kinds(
                self.0.raw.as_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(
            count_0 * 1,
            sys::cgl_topo_feature_kind_t::CGL_TOPO_FEATURE_BOSS_CYLINDRICAL_CONICAL,
        )?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::topo::TopoFeatureKind::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_feature_catalog_kinds(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::topo::TopoFeatureKind::from)
            .collect())
    }
    /// Copies the compositions of the last cgl_topo_feature_recognize call.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: No recognition result.
    pub fn feature_compositions(
        self,
    ) -> crate::error::Result<Vec<crate::topo::TopoFeatureComposition>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_feature_compositions(
                self.0.raw.as_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(
            count_0 * 1,
            sys::cgl_topo_feature_composition_t::default(),
        )?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::topo::TopoFeatureComposition::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_feature_compositions(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::topo::TopoFeatureComposition::from)
            .collect())
    }
    /// Copies the faces of one detection of the last cgl_topo_feature_recognize call, in the order the search classified them.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: No recognition result.
    /// - `CGL_OUT_OF_RANGE`: detection_index is not below the detection count.
    pub fn feature_detection_faces(
        self,
        detection_index: usize,
    ) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_feature_detection_faces(
                self.0.raw.as_ptr(),
                detection_index,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_value.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_feature_detection_faces(
                self.0.raw.as_ptr(),
                detection_index,
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value.into_iter().map(crate::core::NodeId).collect())
    }
    /// Copies the detections of the last cgl_topo_feature_recognize call. Records are written whole.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: No recognition result; call cgl_topo_feature_recognize first.
    pub fn feature_detections(
        self,
    ) -> crate::error::Result<Vec<crate::topo::TopoFeatureDetection>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_feature_detections(self.0.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_value = crate::buffers::alloc_filled(
            count_0 * 1,
            sys::cgl_topo_feature_detection_t::default(),
        )?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::topo::TopoFeatureDetection::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_feature_detections(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::topo::TopoFeatureDetection::from)
            .collect())
    }
    /// Applies a selected-edge fillet or chamfer to a copy of graph.
    ///
    /// Same selection and options as cgl_topo_blend_edges_tds, but graph stays unchanged and the edited copy is returned. The graph is copied without duplicating unchanged data and only the solids that own the selected edges are reconstructed and blended, so the cost follows the selection, not the model size. Unchanged definitions keep their node IDs in the copy; the copy is a new graph owner, so IDs of graph are not reused for it.
    ///
    /// Other statuses are those listed at cgl_topo_blend_edges_tds.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: The graph could not be captured or copied.
    pub fn fillet_tds(
        self,
        options: &crate::topo::TopoEdgeBlendOptions,
    ) -> crate::error::Result<crate::topo::TopoFilletTdsResult> {
        let options_low = options.lower()?;
        let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_fillet_tds(
                self.0.raw.as_ptr(),
                &options_low.raw,
                &mut out_graph,
                &mut out_root,
            )
        })?;
        Ok(crate::topo::TopoFilletTdsResult {
            graph: unsafe { crate::Graph::from_raw(out_graph) }?,
            root: crate::core::NodeId(out_root),
        })
    }
    /// Copies the edges of one rejected chain.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: No fusion report.
    /// - `CGL_OUT_OF_RANGE`: chain_index is not below the rejected chain count.
    pub fn fuse_edges_chain_edges(
        self,
        chain_index: usize,
    ) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_fuse_edges_chain_edges(
                self.0.raw.as_ptr(),
                chain_index,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_value.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_fuse_edges_chain_edges(
                self.0.raw.as_ptr(),
                chain_index,
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value.into_iter().map(crate::core::NodeId).collect())
    }
    /// Copies the edges created by the last cgl_topo_fuse_edges call, one per fused chain.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: No fusion report; call cgl_topo_fuse_edges first.
    pub fn fuse_edges_fused(self) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_fuse_edges_fused(self.0.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_value =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_value.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_fuse_edges_fused(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value.into_iter().map(crate::core::NodeId).collect())
    }
    /// Copies the post-commit issues of the last cgl_topo_fuse_edges call.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: No fusion report.
    pub fn fuse_edges_post_commit_failures(
        self,
    ) -> crate::error::Result<Vec<crate::topo::TopoFusePostCommitFailure>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_fuse_edges_post_commit_failures(
                self.0.raw.as_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(
            count_0 * 1,
            sys::cgl_topo_fuse_post_commit_failure_t::default(),
        )?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::topo::TopoFusePostCommitFailure::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_fuse_edges_post_commit_failures(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::topo::TopoFusePostCommitFailure::from)
            .collect())
    }
    /// Copies the rejected chains of the last cgl_topo_fuse_edges call.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: No fusion report.
    pub fn fuse_edges_rejected_chains(
        self,
    ) -> crate::error::Result<Vec<crate::topo::TopoFuseRejectedChain>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_fuse_edges_rejected_chains(
                self.0.raw.as_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(
            count_0 * 1,
            sys::cgl_topo_fuse_rejected_chain_t::default(),
        )?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::topo::TopoFuseRejectedChain::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_fuse_edges_rejected_chains(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::topo::TopoFuseRejectedChain::from)
            .collect())
    }
    /// Computes axis-aligned bounding boxes of many nodes, each with its own placement.
    ///
    /// With CGL_GRAPH_BBOX_STANDARD all valid requests are bounded in one pass; CGL_GRAPH_BBOX_OPTIMAL evaluates the tight bounds node by node. A placed box is the native placement of the definition box. Void or open boxes are rejected per request.
    pub fn bbox_many(
        self,
        requests: Option<&[crate::topo::GraphBboxRequest]>,
        options: Option<&crate::topo::GraphBboxOptions>,
    ) -> crate::error::Result<crate::topo::GraphBboxManyResult> {
        let requests_raw: Vec<sys::cgl_graph_bbox_request_t> = requests
            .unwrap_or(&[])
            .iter()
            .map(|v| sys::cgl_graph_bbox_request_t::from(*v))
            .collect();
        let options_raw = options.map(|v| sys::cgl_graph_bbox_options_t::from(*v));
        let batch_count = requests_raw.len();
        let mut rows_boxes =
            crate::buffers::alloc_filled(batch_count + 0, sys::cgl_graph_bbox_t::default())?;
        let mut rows_statuses =
            crate::buffers::alloc_filled(batch_count + 0, sys::cgl_status_t::CGL_OK)?;
        crate::error::check(unsafe {
            sys::cgl_graph_bbox_many(
                self.0.raw.as_ptr(),
                crate::buffers::slice_ptr(&requests_raw),
                requests_raw.len(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                crate::buffers::out_ptr(&mut rows_boxes).cast(),
                crate::buffers::out_ptr(&mut rows_statuses).cast(),
            )
        })?;
        Ok(crate::topo::GraphBboxManyResult {
            boxes: rows_boxes
                .into_iter()
                .map(crate::topo::GraphBbox::from)
                .collect(),
            statuses: rows_statuses
                .into_iter()
                .map(crate::core::Status::from)
                .collect(),
        })
    }
    /// Computes axis-aligned bounding boxes of many nodes through standalone shapes.
    ///
    /// The standalone-shape variant of cgl_graph_bbox_many with the same requests and per-request statuses. All requests of the call share one coherent shape reconstruction, so a sub-shape common to several nodes is rebuilt once. Boxes are built from exact geometry: stored mesh data and shape tolerances do not enlarge them, so they can be tighter than the unmarked call; the options precision and mesh fields are ignored. Placement moves the rebuilt shape and must be a rigid transform ( CGL_UNSUPPORTED per request otherwise); the unmarked call also accepts similarities.
    pub fn bbox_many_tds(
        self,
        requests: Option<&[crate::topo::GraphBboxRequest]>,
        options: Option<&crate::topo::GraphBboxOptions>,
    ) -> crate::error::Result<crate::topo::GraphBboxManyTdsResult> {
        let requests_raw: Vec<sys::cgl_graph_bbox_request_t> = requests
            .unwrap_or(&[])
            .iter()
            .map(|v| sys::cgl_graph_bbox_request_t::from(*v))
            .collect();
        let options_raw = options.map(|v| sys::cgl_graph_bbox_options_t::from(*v));
        let batch_count = requests_raw.len();
        let mut rows_boxes =
            crate::buffers::alloc_filled(batch_count + 0, sys::cgl_graph_bbox_t::default())?;
        let mut rows_statuses =
            crate::buffers::alloc_filled(batch_count + 0, sys::cgl_status_t::CGL_OK)?;
        crate::error::check(unsafe {
            sys::cgl_graph_bbox_many_tds(
                self.0.raw.as_ptr(),
                crate::buffers::slice_ptr(&requests_raw),
                requests_raw.len(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                crate::buffers::out_ptr(&mut rows_boxes).cast(),
                crate::buffers::out_ptr(&mut rows_statuses).cast(),
            )
        })?;
        Ok(crate::topo::GraphBboxManyTdsResult {
            boxes: rows_boxes
                .into_iter()
                .map(crate::topo::GraphBbox::from)
                .collect(),
            statuses: rows_statuses
                .into_iter()
                .map(crate::core::Status::from)
                .collect(),
        })
    }
    /// Returns the number of active (non-removed) coedges in the graph.
    pub fn coedge_count(self) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_coedge_count(self.0.raw.as_ptr(), &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Lists nodes that have an explicit color entry.
    ///
    /// Values are copied from the graph-owned color metadata.
    pub fn color_entries(self) -> crate::error::Result<crate::topo::GraphColorEntriesResult> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_color_entries(
                self.0.raw.as_ptr(),
                ptr::null_mut(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_nodes =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        let mut buf_colors =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_color_rgba_t::default())?;
        if count_0 == 0 {
            return Ok(crate::topo::GraphColorEntriesResult {
                nodes: buf_nodes.into_iter().map(crate::core::NodeId).collect(),
                colors: buf_colors
                    .into_iter()
                    .map(crate::topo::ColorRgba::from)
                    .collect(),
            });
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_color_entries(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_nodes).cast(),
                crate::buffers::out_ptr(&mut buf_colors).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_nodes, written_0 * 1)?;
        crate::buffers::fit(&mut buf_colors, written_0 * 1)?;
        Ok(crate::topo::GraphColorEntriesResult {
            nodes: buf_nodes.into_iter().map(crate::core::NodeId).collect(),
            colors: buf_colors
                .into_iter()
                .map(crate::topo::ColorRgba::from)
                .collect(),
        })
    }
    /// Retrieves the color of a target node.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Target is invalid or removed.
    pub fn color_get(
        self,
        target: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::ColorRgba> {
        let mut out_color = sys::cgl_color_rgba_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_color_get(self.0.raw.as_ptr(), target.0, &mut out_color)
        })?;
        Ok(crate::topo::ColorRgba::from(out_color))
    }
    /// Returns the number of active (non-removed) compounds in the graph.
    pub fn compound_count(self) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_compound_count(self.0.raw.as_ptr(), &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Returns the number of active (non-removed) compsolids in the graph.
    pub fn compsolid_count(self) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_compsolid_count(self.0.raw.as_ptr(), &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Returns computed descendant nodes of one requested kind for a graph root.
    ///
    /// The list is computed through the native child traversal from current graph state and keyed by descendant_kind. Duplicate definitions are collapsed. If node itself has descendant_kind, the returned list includes node.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Node is invalid or removed.
    pub fn descendants_get(
        self,
        node: crate::core::NodeId,
        descendant_kind: crate::core::NodeKind,
    ) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_descendants_get(
                self.0.raw.as_ptr(),
                node.0,
                sys::cgl_node_kind_t::from(descendant_kind),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_value.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_descendants_get(
                self.0.raw.as_ptr(),
                node.0,
                sys::cgl_node_kind_t::from(descendant_kind),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value.into_iter().map(crate::core::NodeId).collect())
    }
    /// Returns the number of active (non-removed) edges in the graph.
    pub fn edge_count(self) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_edge_count(self.0.raw.as_ptr(), &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Returns the number of active (non-removed) faces in the graph.
    pub fn face_count(self) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_face_count(self.0.raw.as_ptr(), &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Reports which graph header fields are set.
    ///
    /// The header belongs to the graph, whatever its source. Graph copies, compaction, revisions, snapshots and ODE files keep it; appending another graph keeps the target header and adopts the source header only when the target has none. Selection copies and extraction never change it.
    pub fn header_fields(self) -> crate::error::Result<u32> {
        let mut out_mask: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_header_fields(self.0.raw.as_ptr(), &mut out_mask)
        })?;
        Ok(out_mask)
    }
    /// Returns the number of entries of a list field of the graph header; zero when absent.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: Unknown field.
    pub fn header_list_count(
        self,
        field: crate::topo::GraphHeaderField,
    ) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_header_list_count(
                self.0.raw.as_ptr(),
                sys::cgl_graph_header_field_t::from(field),
                &mut out_count,
            )
        })?;
        Ok(out_count)
    }
    /// Copies one entry of a list field of the graph header as UTF-8 ending with a NUL byte.
    ///
    /// Entries keep source order.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: Unknown field or index past the last entry.
    pub fn header_list_item_get(
        self,
        field: crate::topo::GraphHeaderField,
        index: usize,
    ) -> crate::error::Result<String> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_header_list_item_get(
                self.0.raw.as_ptr(),
                sys::cgl_graph_header_field_t::from(field),
                index,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
        if count_0 == 0 {
            return Ok(crate::buffers::text_from_nul_bytes(buf_value)?);
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_header_list_item_get(
                self.0.raw.as_ptr(),
                sys::cgl_graph_header_field_t::from(field),
                index,
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(crate::buffers::text_from_nul_bytes(buf_value)?)
    }
    /// Copies a text field of the graph header as UTF-8 ending with a NUL byte.
    ///
    /// A stored empty text needs one byte.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The field is absent.
    /// - `CGL_OUT_OF_RANGE`: Unknown field.
    pub fn header_text_get(
        self,
        field: crate::topo::GraphHeaderField,
    ) -> crate::error::Result<String> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_header_text_get(
                self.0.raw.as_ptr(),
                sys::cgl_graph_header_field_t::from(field),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
        if count_0 == 0 {
            return Ok(crate::buffers::text_from_nul_bytes(buf_value)?);
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_header_text_get(
                self.0.raw.as_ptr(),
                sys::cgl_graph_header_field_t::from(field),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(crate::buffers::text_from_nul_bytes(buf_value)?)
    }
    /// Reads a time stamp field of the graph header.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The field is absent.
    /// - `CGL_OUT_OF_RANGE`: Unknown field.
    pub fn header_time_get(
        self,
        field: crate::topo::GraphHeaderField,
    ) -> crate::error::Result<i64> {
        let mut out_microseconds: i64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_header_time_get(
                self.0.raw.as_ptr(),
                sys::cgl_graph_header_field_t::from(field),
                &mut out_microseconds,
            )
        })?;
        Ok(out_microseconds)
    }
    /// Returns the number of active (non-removed) loops in the graph.
    pub fn loop_count(self) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_loop_count(self.0.raw.as_ptr(), &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Computes mass properties of many nodes in the definition frame of each node.
    ///
    /// Uses graph-native linear, surface and volume integration on exact geometry. Only the integrals selected by options are computed; the others read zero. mass, center_of_mass and inertia follow the highest non-zero computed integral (volume, then area, then length) at unit density. Edges and wires skip the area and volume integrals, which are zero for them. Shared occurrences are counted.
    pub fn mass_properties_many(
        self,
        nodes: Option<&[crate::core::NodeId]>,
        options: Option<&crate::topo::GraphMassOptions>,
    ) -> crate::error::Result<crate::topo::GraphMassPropertiesManyResult> {
        let options_raw = options.map(|v| sys::cgl_graph_mass_options_t::from(*v));
        let batch_count = nodes.map_or(0, |v| v.len());
        let mut rows_properties = crate::buffers::alloc_filled(
            batch_count + 0,
            sys::cgl_graph_mass_properties_t::default(),
        )?;
        let mut rows_statuses =
            crate::buffers::alloc_filled(batch_count + 0, sys::cgl_status_t::CGL_OK)?;
        crate::error::check(unsafe {
            sys::cgl_graph_mass_properties_many(
                self.0.raw.as_ptr(),
                nodes.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                nodes.map_or(0, |v| v.len()),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                crate::buffers::out_ptr(&mut rows_properties).cast(),
                crate::buffers::out_ptr(&mut rows_statuses).cast(),
            )
        })?;
        Ok(crate::topo::GraphMassPropertiesManyResult {
            properties: rows_properties
                .into_iter()
                .map(crate::topo::GraphMassProperties::from)
                .collect(),
            statuses: rows_statuses
                .into_iter()
                .map(crate::core::Status::from)
                .collect(),
        })
    }
    /// Computes mass properties of many nodes through standalone shapes.
    ///
    /// The standalone-shape variant of cgl_graph_mass_properties_many: the same options, record and per-node statuses, with all nodes sharing one coherent shape reconstruction. Repeated occurrences of a shared sub-shape are counted. Results agree with the unmarked call to the integration accuracy of the two algorithms.
    pub fn mass_properties_many_tds(
        self,
        nodes: Option<&[crate::core::NodeId]>,
        options: Option<&crate::topo::GraphMassOptions>,
    ) -> crate::error::Result<crate::topo::GraphMassPropertiesManyTdsResult> {
        let options_raw = options.map(|v| sys::cgl_graph_mass_options_t::from(*v));
        let batch_count = nodes.map_or(0, |v| v.len());
        let mut rows_properties = crate::buffers::alloc_filled(
            batch_count + 0,
            sys::cgl_graph_mass_properties_t::default(),
        )?;
        let mut rows_statuses =
            crate::buffers::alloc_filled(batch_count + 0, sys::cgl_status_t::CGL_OK)?;
        crate::error::check(unsafe {
            sys::cgl_graph_mass_properties_many_tds(
                self.0.raw.as_ptr(),
                nodes.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                nodes.map_or(0, |v| v.len()),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                crate::buffers::out_ptr(&mut rows_properties).cast(),
                crate::buffers::out_ptr(&mut rows_statuses).cast(),
            )
        })?;
        Ok(crate::topo::GraphMassPropertiesManyTdsResult {
            properties: rows_properties
                .into_iter()
                .map(crate::topo::GraphMassProperties::from)
                .collect(),
            statuses: rows_statuses
                .into_iter()
                .map(crate::core::Status::from)
                .collect(),
        })
    }
    /// Retrieves the material name and optional density of a node (two-call buffer pattern).
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Target is invalid / removed, or has no material set.
    pub fn material_get(
        self,
        target: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::GraphMaterialGetResult> {
        let mut out_info = sys::cgl_material_info_t::default();
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_material_get(
                self.0.raw.as_ptr(),
                target.0,
                &mut out_info,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_name = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_material_get(
                self.0.raw.as_ptr(),
                target.0,
                &mut out_info,
                crate::buffers::out_ptr(&mut buf_name).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_name, written_0 * 1)?;
        Ok(crate::topo::GraphMaterialGetResult {
            info: crate::topo::MaterialInfo::from(out_info),
            name: crate::buffers::text_from_nul_bytes(buf_name)?,
        })
    }
    /// Lists nodes that have an explicit material.
    ///
    /// Retrieve each material record with cgl_graph_material_get.
    pub fn material_nodes(self) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_material_nodes(self.0.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_nodes =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_nodes.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_material_nodes(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_nodes).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_nodes, written_0 * 1)?;
        Ok(buf_nodes.into_iter().map(crate::core::NodeId).collect())
    }
    /// Retrieves the name of a target node (two-call buffer pattern).
    ///
    /// The written string is NUL-terminated.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Target is invalid or removed.
    pub fn name_get(self, target: crate::core::NodeId) -> crate::error::Result<String> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_name_get(
                self.0.raw.as_ptr(),
                target.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
        if count_0 == 0 {
            return Ok(crate::buffers::text_from_nul_bytes(buf_value)?);
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_name_get(
                self.0.raw.as_ptr(),
                target.0,
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(crate::buffers::text_from_nul_bytes(buf_value)?)
    }
    /// Copies the names of many nodes into one packed UTF-8 buffer.
    ///
    /// Not cgl_graph_name_nodes, which lists the nodes that have a name.
    pub fn name_get_many(
        self,
        nodes: Option<&[crate::core::NodeId]>,
    ) -> crate::error::Result<Vec<String>> {
        let batch_count = nodes.map_or(0, |v| v.len());
        let mut offsets_names = crate::buffers::alloc_filled(batch_count + 1, 0usize)?;
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_name_get_many(
                self.0.raw.as_ptr(),
                nodes.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                nodes.map_or(0, |v| v.len()),
                offsets_names.as_mut_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_names = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
        if count_0 == 0 {
            return Ok(crate::buffers::string_table(offsets_names, buf_names)?);
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_name_get_many(
                self.0.raw.as_ptr(),
                nodes.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                nodes.map_or(0, |v| v.len()),
                offsets_names.as_mut_ptr(),
                crate::buffers::out_ptr(&mut buf_names).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_names, written_0)?;
        Ok(crate::buffers::string_table(offsets_names, buf_names)?)
    }
    /// Lists nodes that have an explicit name entry.
    ///
    /// Retrieve each name with cgl_graph_name_get.
    ///
    /// Not cgl_graph_name_get_many, which reads the packed names of given nodes.
    pub fn name_nodes(self) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_name_nodes(self.0.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_nodes =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_nodes.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_name_nodes(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_nodes).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_nodes, written_0 * 1)?;
        Ok(buf_nodes.into_iter().map(crate::core::NodeId).collect())
    }
    /// Returns the total number of active nodes across all kinds.
    pub fn node_count(self) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_node_count(self.0.raw.as_ptr(), &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Resolves a durable node UID to its current graph-local node ID.
    ///
    /// The UID is scoped to a graph lineage. The caller must provide the matching graph. A valid UID that is absent or inactive in that graph returns CGL_NOT_FOUND.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The valid UID is absent or inactive.
    pub fn node_from_uid(
        self,
        uid: crate::topo::GraphUid,
    ) -> crate::error::Result<crate::core::NodeId> {
        let mut out_node = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_node_from_uid(
                self.0.raw.as_ptr(),
                sys::cgl_graph_uid_t::from(uid),
                &mut out_node,
            )
        })?;
        Ok(crate::core::NodeId(out_node))
    }
    /// Tests the authored visibility of a node.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The node is invalid or removed.
    pub fn node_is_visible(self, node: crate::core::NodeId) -> crate::error::Result<bool> {
        let mut out_is_visible: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_node_is_visible(self.0.raw.as_ptr(), node.0, &mut out_is_visible)
        })?;
        Ok(out_is_visible != 0)
    }
    /// Returns the kind of a node ID.
    ///
    /// This validates that the direct ID names an active node in graph before returning its kind.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The node is inactive, out of range, or has an invalid kind/index pair.
    pub fn node_kind(self, id: crate::core::NodeId) -> crate::error::Result<crate::core::NodeKind> {
        let mut out_kind = MaybeUninit::<sys::cgl_node_kind_t>::uninit();
        crate::error::check(unsafe {
            sys::cgl_graph_node_kind(self.0.raw.as_ptr(), id.0, out_kind.as_mut_ptr())
        })?;
        Ok(crate::core::NodeKind::from(unsafe {
            out_kind.assume_init()
        }))
    }
    /// Retrieves UTF-8 metadata from a target node (two-call buffer pattern).
    ///
    /// The written value is NUL-terminated.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Target is invalid / removed, or key is not set on target.
    /// - `CGL_OUT_OF_RANGE`: A text length exceeds the native signed int range.
    pub fn node_metadata_get(
        self,
        target: crate::core::NodeId,
        key: &str,
    ) -> crate::error::Result<String> {
        let key_c = crate::buffers::c_string("key", key)?;
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_node_metadata_get(
                self.0.raw.as_ptr(),
                target.0,
                key_c.as_ptr(),
                key_c.as_bytes().len(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
        if count_0 == 0 {
            return Ok(crate::buffers::text_from_nul_bytes(buf_value)?);
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_node_metadata_get(
                self.0.raw.as_ptr(),
                target.0,
                key_c.as_ptr(),
                key_c.as_bytes().len(),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(crate::buffers::text_from_nul_bytes(buf_value)?)
    }
    /// Copies one node metadata key selected by its graph-defined iteration index.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Target is invalid or removed.
    /// - `CGL_OUT_OF_RANGE`: Index is not present.
    pub fn node_metadata_key_at(
        self,
        target: crate::core::NodeId,
        index: usize,
    ) -> crate::error::Result<String> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_node_metadata_key_at(
                self.0.raw.as_ptr(),
                target.0,
                index,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
        if count_0 == 0 {
            return Ok(crate::buffers::text_from_nul_bytes(buf_value)?);
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_node_metadata_key_at(
                self.0.raw.as_ptr(),
                target.0,
                index,
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(crate::buffers::text_from_nul_bytes(buf_value)?)
    }
    /// Returns the number of metadata keys stored on a target node.
    ///
    /// A valid target with no metadata keys returns success and count 0.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Target is invalid or removed.
    pub fn node_metadata_key_count(
        self,
        target: crate::core::NodeId,
    ) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_node_metadata_key_count(self.0.raw.as_ptr(), target.0, &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Lists nodes that have at least one metadata key.
    ///
    /// Retrieve each node's keys with cgl_graph_node_metadata_key_at and each value with cgl_graph_node_metadata_get.
    pub fn node_metadata_nodes(self) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_node_metadata_nodes(
                self.0.raw.as_ptr(),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_nodes =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_nodes.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_node_metadata_nodes(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_nodes).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_nodes, written_0 * 1)?;
        Ok(buf_nodes.into_iter().map(crate::core::NodeId).collect())
    }
    /// Copies kind, visibility, color, material and annotation flags of many nodes in one call.
    ///
    /// Only the columns named in fields are read. The status is always filled. A node that is invalid or removed fails only its own row. The material handle is valid in this graph only and is equal for nodes that share a definition.
    pub fn node_rows(
        self,
        nodes: Option<&[crate::core::NodeId]>,
        fields: crate::topo::NodeRowField,
    ) -> crate::error::Result<Vec<crate::topo::NodeRow>> {
        let batch_count = nodes.map_or(0, |v| v.len());
        let mut rows_rows =
            crate::buffers::alloc_filled(batch_count + 0, sys::cgl_node_row_t::default())?;
        crate::error::check(unsafe {
            sys::cgl_graph_node_rows(
                self.0.raw.as_ptr(),
                nodes.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                nodes.map_or(0, |v| v.len()),
                fields.bits() as u32,
                crate::buffers::out_ptr(&mut rows_rows).cast(),
            )
        })?;
        Ok(rows_rows
            .into_iter()
            .map(crate::topo::NodeRow::from)
            .collect())
    }
    /// Returns the durable UID of an active node.
    ///
    /// UIDs are scoped to a graph lineage. Resolve a UID only against the matching graph; the returned graph-local node ID may change after graph loading or compaction.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The node ID is invalid or inactive.
    pub fn node_uid(
        self,
        node: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::GraphUid> {
        let mut out_uid = sys::cgl_graph_uid_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_node_uid(self.0.raw.as_ptr(), node.0, &mut out_uid)
        })?;
        Ok(crate::topo::GraphUid::from(out_uid))
    }
    /// Copies active graph nodes selected by a kind mask.
    ///
    /// Results are grouped in ascending cgl_node_kind_t order. Order within a kind is the native definition order and is stable while graph is not mutated. Removed nodes are omitted. A zero mask produces an empty result.
    pub fn nodes(
        self,
        kind_mask: crate::core::NodeKindSet,
    ) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_nodes(
                self.0.raw.as_ptr(),
                kind_mask.bits() as u64,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_nodes =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_nodes.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_nodes(
                self.0.raw.as_ptr(),
                kind_mask.bits() as u64,
                crate::buffers::out_ptr(&mut buf_nodes).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_nodes, written_0 * 1)?;
        Ok(buf_nodes.into_iter().map(crate::core::NodeId).collect())
    }
    /// Returns the number of active (non-removed) occurrences in the graph.
    pub fn occurrence_count(self) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_occurrence_count(self.0.raw.as_ptr(), &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Returns the number of active (non-removed) products in the graph.
    pub fn product_count(self) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_product_count(self.0.raw.as_ptr(), &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Resolves a durable reference UID to its current graph-local reference ID.
    ///
    /// The UID is scoped to a graph lineage. The caller must provide the matching graph. A valid UID that is absent or inactive in that graph returns CGL_NOT_FOUND.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The valid UID is absent or inactive.
    pub fn ref_from_uid(
        self,
        uid: crate::topo::GraphRefUid,
    ) -> crate::error::Result<crate::core::RefId> {
        let mut out_ref_ = sys::cgl_ref_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_ref_from_uid(
                self.0.raw.as_ptr(),
                sys::cgl_graph_ref_uid_t::from(uid),
                &mut out_ref_,
            )
        })?;
        Ok(crate::core::RefId(out_ref_))
    }
    /// Returns the durable UID of an active reference.
    ///
    /// UIDs are scoped to a graph lineage. Resolve a UID only against the matching graph; the returned graph-local reference ID may change after graph loading or compaction.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The reference ID is invalid or inactive.
    pub fn ref_uid(
        self,
        ref_: crate::core::RefId,
    ) -> crate::error::Result<crate::topo::GraphRefUid> {
        let mut out_uid = sys::cgl_graph_ref_uid_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_ref_uid(self.0.raw.as_ptr(), ref_.0, &mut out_uid)
        })?;
        Ok(crate::topo::GraphRefUid::from(out_uid))
    }
    /// Copies active graph references selected by a reference-kind mask.
    ///
    /// Results are grouped in ascending cgl_ref_kind_t order. Order within a kind is the native reference-table order and is stable while graph is not mutated. Removed references are omitted.
    pub fn refs(
        self,
        ref_kind_mask: crate::core::RefKindSet,
    ) -> crate::error::Result<Vec<crate::core::RefId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_refs(
                self.0.raw.as_ptr(),
                ref_kind_mask.bits() as u64,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_refs = crate::buffers::alloc_filled(count_0 * 1, sys::cgl_ref_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_refs.into_iter().map(crate::core::RefId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_refs(
                self.0.raw.as_ptr(),
                ref_kind_mask.bits() as u64,
                crate::buffers::out_ptr(&mut buf_refs).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_refs, written_0 * 1)?;
        Ok(buf_refs.into_iter().map(crate::core::RefId).collect())
    }
    /// Captures the graph as an immutable native revision.
    ///
    /// A revision retains persistent topology, geometry, and registered revision components independently of later changes to graph. Transient caches are rebuilt when needed. The graph must satisfy native revision validation.
    ///
    /// # Errors
    /// - `CGL_TOPOLOGY_INVALID`: Native revision validation failed.
    /// - `CGL_UNSUPPORTED`: A persistent component cannot be captured.
    /// - `CGL_NOT_DONE`: Native copy or hash construction failed.
    pub fn revision_create(self) -> crate::error::Result<crate::GraphRevision> {
        let mut out_revision: *mut sys::cgl_graph_revision_t = ptr::null_mut();
        crate::error::check(unsafe {
            sys::cgl_graph_revision_create(self.0.raw.as_ptr(), &mut out_revision)
        })?;
        Ok(unsafe { crate::GraphRevision::from_raw(out_revision) }?)
    }
    /// Copies all active root products.
    ///
    /// Root products are the document roots: products not referenced by any active occurrence that were added with cgl_topo_append_document_root.
    pub fn root_products(self) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_graph_root_products(self.0.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_root_products =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_root_products
                .into_iter()
                .map(crate::core::NodeId)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_graph_root_products(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_root_products).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_root_products, written_0 * 1)?;
        Ok(buf_root_products
            .into_iter()
            .map(crate::core::NodeId)
            .collect())
    }
    /// Returns the number of active (non-removed) shells in the graph.
    pub fn shell_count(self) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_shell_count(self.0.raw.as_ptr(), &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Returns the number of active (non-removed) solids in the graph.
    pub fn solid_count(self) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_solid_count(self.0.raw.as_ptr(), &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Reads the native document length-unit context in one call. An unset graph reports unknown units and zero scale. No meter default is inferred.
    pub fn units_get(self) -> crate::error::Result<crate::topo::GraphUnitsGetResult> {
        let mut out_state = MaybeUninit::<sys::cgl_unit_state_t>::uninit();
        let mut out_length_unit_to_meter: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_units_get(
                self.0.raw.as_ptr(),
                out_state.as_mut_ptr(),
                &mut out_length_unit_to_meter,
            )
        })?;
        Ok(crate::topo::GraphUnitsGetResult {
            state: crate::topo::UnitState::from(unsafe { out_state.assume_init() }),
            length_unit_to_meter: out_length_unit_to_meter,
        })
    }
    /// Returns the number of active (non-removed) vertices in the graph.
    pub fn vertex_count(self) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_vertex_count(self.0.raw.as_ptr(), &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Returns the number of active (non-removed) wires in the graph.
    pub fn wire_count(self) -> crate::error::Result<usize> {
        let mut out_count: usize = Default::default();
        crate::error::check(unsafe {
            sys::cgl_graph_wire_count(self.0.raw.as_ptr(), &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Writes a graph as an ODE file or package.
    ///
    /// A single file excludes names, colors, transient caches and revision history. A package additionally keeps names, colors and PMI definitions with their targets. An existing file may be overwritten; a failure can leave a partial file.
    ///
    /// # Errors
    /// - `CGL_IO_ERROR`: The writer failed.
    pub fn io_ode_write(
        self,
        path: &str,
        options: Option<&crate::topo::IoOdeWriteOptions>,
    ) -> crate::error::Result<()> {
        let path_c = crate::buffers::c_string("path", path)?;
        let options_raw = options.map(|v| sys::cgl_io_ode_write_options_t::from(*v));
        crate::error::check(unsafe {
            sys::cgl_io_ode_write(
                self.0.raw.as_ptr(),
                path_c.as_ptr(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
            )
        })?;
        Ok(())
    }
    /// Writes a graph as a single-file ODE.
    ///
    /// # Errors
    /// - `CGL_IO_ERROR`: The writer failed.
    pub fn io_ode_write_memory(
        self,
        options: Option<&crate::topo::IoOdeWriteOptions>,
    ) -> crate::error::Result<Vec<u8>> {
        let options_raw = options.map(|v| sys::cgl_io_ode_write_options_t::from(*v));
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_io_ode_write_memory(
                self.0.raw.as_ptr(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_data = crate::buffers::alloc_filled(count_0 * 1, 0)?;
        if count_0 == 0 {
            return Ok(buf_data);
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_io_ode_write_memory(
                self.0.raw.as_ptr(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                crate::buffers::out_ptr(&mut buf_data).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_data, written_0 * 1)?;
        Ok(buf_data)
    }
    /// Returns the number of coedges in a loop.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Loop is invalid or removed.
    /// - `CGL_WRONG_KIND`: Loop is not a loop.
    pub fn loop_coedge_count(self, loop_: crate::core::NodeId) -> crate::error::Result<u32> {
        let mut out_count: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_loop_coedge_count(self.0.raw.as_ptr(), loop_.0, &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Returns the face a loop belongs to.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Loop is invalid, removed, or not a loop, or the loop is free (not owned by any face).
    pub fn loop_face_of(
        self,
        loop_: crate::core::NodeId,
    ) -> crate::error::Result<crate::core::NodeId> {
        let mut out_face = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_loop_face_of(self.0.raw.as_ptr(), loop_.0, &mut out_face)
        })?;
        Ok(crate::core::NodeId(out_face))
    }
    /// Returns whether a loop is topologically closed.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Loop is invalid or removed.
    /// - `CGL_WRONG_KIND`: Loop is not a loop.
    pub fn loop_is_closed(self, loop_: crate::core::NodeId) -> crate::error::Result<bool> {
        let mut out_is_closed: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_loop_is_closed(self.0.raw.as_ptr(), loop_.0, &mut out_is_closed)
        })?;
        Ok(out_is_closed != 0)
    }
    /// Copies loop scalar data into view.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The loop is invalid or removed.
    /// - `CGL_WRONG_KIND`: The ID is not a loop.
    pub fn loop_view(
        self,
        loop_: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::LoopView> {
        let mut out_view = sys::cgl_loop_view_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_loop_view(self.0.raw.as_ptr(), loop_.0, &mut out_view)
        })?;
        Ok(crate::topo::LoopView::from(out_view))
    }
    /// Copies the active loops directly owned by a face.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Face is invalid or removed.
    /// - `CGL_WRONG_KIND`: Face is not a face.
    pub fn loops_of_face(
        self,
        face: crate::core::NodeId,
    ) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_loops_of_face(
                self.0.raw.as_ptr(),
                face.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_loops =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_loops.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_loops_of_face(
                self.0.raw.as_ptr(),
                face.0,
                crate::buffers::out_ptr(&mut buf_loops).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_loops, written_0 * 1)?;
        Ok(buf_loops.into_iter().map(crate::core::NodeId).collect())
    }
    /// Builds an N-side filling patch from edge, support-face, and point constraints.
    ///
    /// Output is a new graph; the input graph is not modified. Unlike cgl_topo_make_filling_tds, each edge may name a support Face for G1/G2 continuity, and extra 3D points can be added as surface constraints.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A selected edge or support face is invalid, removed, or cannot be resolved.
    /// - `CGL_WRONG_KIND`: A selected edge is not an Edge, or a support node is not a Face.
    /// - `CGL_GEOMETRY_INVALID`: Filling failed to produce a valid result.
    /// - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph.
    pub fn make_filling_patch_tds(
        self,
        options: &crate::topo::TopoFillingPatchOptions,
    ) -> crate::error::Result<crate::topo::TopoMakeFillingPatchTdsResult> {
        let options_low = options.lower()?;
        let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_filling_patch_tds(
                self.0.raw.as_ptr(),
                &options_low.raw,
                &mut out_graph,
                &mut out_root,
            )
        })?;
        Ok(crate::topo::TopoMakeFillingPatchTdsResult {
            graph: unsafe { crate::Graph::from_raw(out_graph) }?,
            root: crate::core::NodeId(out_root),
        })
    }
    /// Builds an N-side filling face from ordered boundary edges.
    ///
    /// Output is a new graph; the input graph is not modified.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A selected edge is invalid, removed, or cannot be resolved.
    /// - `CGL_WRONG_KIND`: A selected NodeId is not an Edge.
    /// - `CGL_GEOMETRY_INVALID`: Filling failed to produce a valid result.
    /// - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph.
    pub fn make_filling_tds(
        self,
        options: &crate::topo::TopoFillingOptions,
    ) -> crate::error::Result<crate::topo::TopoMakeFillingTdsResult> {
        let options_low = options.lower()?;
        let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_filling_tds(
                self.0.raw.as_ptr(),
                &options_low.raw,
                &mut out_graph,
                &mut out_root,
            )
        })?;
        Ok(crate::topo::TopoMakeFillingTdsResult {
            graph: unsafe { crate::Graph::from_raw(out_graph) }?,
            root: crate::core::NodeId(out_root),
        })
    }
    /// Projects a graph root with hidden-line removal.
    ///
    /// The output graph contains one root per non-empty requested category. Each category is an edge compound imported into the graph. The call fails with CGL_GEOMETRY_INVALID when every requested category is empty.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root is invalid, removed, or cannot be resolved.
    /// - `CGL_GEOMETRY_INVALID`: The projection produced no edges for any requested category.
    /// - `CGL_TOPOLOGY_INVALID`: A projected category could not be ingested into the output graph.
    pub fn make_hlr_projection_tds(
        self,
        options: &crate::topo::TopoHlrOptions,
    ) -> crate::error::Result<crate::topo::TopoHlrResult> {
        let options_raw = sys::cgl_topo_hlr_options_t::from(*options);
        let mut out_result = sys::cgl_topo_hlr_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_hlr_projection_tds(
                self.0.raw.as_ptr(),
                &options_raw,
                &mut out_result,
            )
        })?;
        Ok(crate::topo::TopoHlrResult::from(out_result))
    }
    /// Offsets selected features of options->root.
    ///
    /// Output is a new graph; the input graph is not modified. Each selected node may be a Face, Shell, Solid, CompSolid, or Compound. Non-face selections are expanded to their contained faces, and those faces receive selection_offset while unselected faces use base_offset.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root or a selected node is invalid, removed, or cannot be resolved.
    /// - `CGL_WRONG_KIND`: A selected NodeId cannot be expanded to faces.
    /// - `CGL_GEOMETRY_INVALID`: Offset failed to produce a valid result.
    /// - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph.
    pub fn make_offset_features_tds(
        self,
        options: &crate::topo::TopoOffsetFeaturesOptions,
    ) -> crate::error::Result<crate::topo::TopoMakeOffsetFeaturesTdsResult> {
        let options_low = options.lower()?;
        let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_offset_features_tds(
                self.0.raw.as_ptr(),
                &options_low.raw,
                &mut out_graph,
                &mut out_root,
            )
        })?;
        Ok(crate::topo::TopoMakeOffsetFeaturesTdsResult {
            graph: unsafe { crate::Graph::from_raw(out_graph) }?,
            root: crate::core::NodeId(out_root),
        })
    }
    /// Creates a copy of the shape rooted at root mirrored across a plane.
    ///
    /// Output is a new graph; the input graph is not modified. The mirror plane passes through point with normal normal. The result is outward oriented, so a mirrored solid keeps its positive volume. Document units are kept as for cgl_topo_transformed.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root is invalid, removed or cannot be resolved.
    /// - `CGL_GEOMETRY_INVALID`: The reflection was rejected.
    pub fn mirrored(
        self,
        root: crate::core::NodeId,
        point: crate::geom::Point3,
        normal: crate::geom::Direction3,
    ) -> crate::error::Result<crate::topo::TopoMirroredResult> {
        let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_mirrored(
                self.0.raw.as_ptr(),
                root.0,
                sys::cgl_point3_t::from(point),
                sys::cgl_direction3_t::from(normal),
                &mut out_graph,
                &mut out_root,
            )
        })?;
        Ok(crate::topo::TopoMirroredResult {
            graph: unsafe { crate::Graph::from_raw(out_graph) }?,
            root: crate::core::NodeId(out_root),
        })
    }
    /// Creates a mirrored copy of the shape rooted at root across a plane defined by point and normal.
    ///
    /// Output is a new graph; the input graph is not modified.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root is invalid, removed, or cannot be resolved to a shape.
    /// - `CGL_GEOMETRY_INVALID`: The mirror operation produced no shape.
    /// - `CGL_TOPOLOGY_INVALID`: The mirrored shape could not be added to the output graph.
    pub fn mirrored_tds(
        self,
        root: crate::core::NodeId,
        point: crate::geom::Point3,
        normal: crate::geom::Direction3,
    ) -> crate::error::Result<crate::topo::TopoMirroredTdsResult> {
        let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_mirrored_tds(
                self.0.raw.as_ptr(),
                root.0,
                sys::cgl_point3_t::from(point),
                sys::cgl_direction3_t::from(normal),
                &mut out_graph,
                &mut out_root,
            )
        })?;
        Ok(crate::topo::TopoMirroredTdsResult {
            graph: unsafe { crate::Graph::from_raw(out_graph) }?,
            root: crate::core::NodeId(out_root),
        })
    }
    /// Copies the active occurrences directly owned by a product.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Product is invalid or removed.
    /// - `CGL_WRONG_KIND`: Product is not a product.
    pub fn occurrences_of_product(
        self,
        product: crate::core::NodeId,
    ) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_occurrences_of_product(
                self.0.raw.as_ptr(),
                product.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_occurrences =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_occurrences
                .into_iter()
                .map(crate::core::NodeId)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_occurrences_of_product(
                self.0.raw.as_ptr(),
                product.0,
                crate::buffers::out_ptr(&mut buf_occurrences).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_occurrences, written_0 * 1)?;
        Ok(buf_occurrences
            .into_iter()
            .map(crate::core::NodeId)
            .collect())
    }
    /// Computes the minimum distance for many placed node pairs.
    ///
    /// Request, row and status rules are those of cgl_topo_pair_distances, with these differences: A placement must be rigid. A placement that scales or mirrors sets CGL_UNSUPPORTED in its row. options->use_bounding_boxes is ignored. options->max_threads above 1 allows parallel evaluation. options->source must be CGL_TOPO_GEOMETRY_SOURCE_EXACT or CGL_TOPO_GEOMETRY_SOURCE_PREFER_EXACT. The other values fail the call with CGL_UNSUPPORTED. options->solution_tolerance sets how close to the best distance another support pair must be to count in solution_count. When options->use_solid_containment is nonzero and the shapes do not touch, a vertex of one shape inside a solid of the other gives distance zero and has_solid_intersection 1. The supports are that vertex point on the solid ( CGL_TOPO_SUPPORT_SOLID) and on the vertex. Touching or crossing shapes also give distance zero, with has_solid_intersection 0. completion is always CGL_TOPO_DISTANCE_COMPLETE. solution_count is the number of support pairs found and processed_count is 1. rejected_count, skipped_count, unbounded_rejected_count, kernel_failed_count, containment_indeterminate_count and slot_failed are 0. mesh_element of both supports is 0 and their source is exact. A support on an edge has has_parameter 1, a support on a face has has_uv 1, and a vertex support has neither. Face parameters refer to the rebuilt surface's parameterization, which can differ from the graph surface's. Support points next to a curved surface come from an iteration that bounds the distance by solution_tolerance but the position only by about the square root of solution_tolerance times the radius of curvature; compare them with that looser bound. A seam, pole or degenerate edge exists only in the rebuilt shape. The row status is CGL_TOPOLOGY_INVALID only when no owning face maps to the graph.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Options->source is neither EXACT nor PREFER_EXACT.
    pub fn pair_distances_tds(
        self,
        requests: Option<&[crate::topo::TopoDistanceRequest]>,
        options: Option<&crate::topo::TopoDistanceOptions>,
    ) -> crate::error::Result<Vec<crate::topo::TopoPairDistanceRow>> {
        let requests_raw: Vec<sys::cgl_topo_distance_request_t> = requests
            .unwrap_or(&[])
            .iter()
            .map(|v| sys::cgl_topo_distance_request_t::from(*v))
            .collect();
        let options_raw = options.map(|v| sys::cgl_topo_distance_options_t::from(*v));
        let batch_count = requests_raw.len();
        let mut rows_rows = crate::buffers::alloc_filled(
            batch_count + 0,
            sys::cgl_topo_pair_distance_row_t::default(),
        )?;
        crate::error::check(unsafe {
            sys::cgl_topo_pair_distances_tds(
                self.0.raw.as_ptr(),
                crate::buffers::slice_ptr(&requests_raw),
                requests_raw.len(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                crate::buffers::out_ptr(&mut rows_rows).cast(),
            )
        })?;
        Ok(rows_rows
            .into_iter()
            .map(crate::topo::TopoPairDistanceRow::from)
            .collect())
    }
    /// Returns the parameter range of an edge or coedge.
    ///
    /// An edge range is in its 3D curve's parameter space. A coedge range is in the parameter space of its 2D curve on the parent face surface (pcurve). No conversion is implied. Missing curve geometry returns NOT_FOUND without writing either output.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Node is invalid or removed, or has no native curve parameters.
    /// - `CGL_WRONG_KIND`: Node is not an edge or coedge.
    pub fn param_range(
        self,
        node: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::TopoParamRangeResult> {
        let mut out_first: f64 = Default::default();
        let mut out_last: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_param_range(self.0.raw.as_ptr(), node.0, &mut out_first, &mut out_last)
        })?;
        Ok(crate::topo::TopoParamRangeResult {
            first: out_first,
            last: out_last,
        })
    }
    /// Lists every active native PMI definition, including definitions without targets.
    pub fn pmi_definitions(self) -> crate::error::Result<Vec<crate::topo::PmiId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_pmi_definitions(self.0.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_ids = crate::buffers::alloc_filled(count_0 * 1, sys::cgl_pmi_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_ids.into_iter().map(crate::topo::PmiId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_pmi_definitions(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_ids).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_ids, written_0 * 1)?;
        Ok(buf_ids.into_iter().map(crate::topo::PmiId).collect())
    }
    /// Copies an authored dimension scalar. Query its name with cgl_pmi_name_get.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The ID is not active in this graph.
    /// - `CGL_WRONG_KIND`: The ID does not denote a dimension.
    pub fn pmi_dimension_get(
        self,
        id: crate::topo::PmiId,
    ) -> crate::error::Result<crate::topo::PmiDimension> {
        let mut out_dimension = sys::cgl_pmi_dimension_t::default();
        crate::error::check(unsafe {
            sys::cgl_pmi_dimension_get(self.0.raw.as_ptr(), id.0, &mut out_dimension)
        })?;
        Ok(crate::topo::PmiDimension::from(out_dimension))
    }
    /// Copies a dimension's authored semantic type. A dimension without a type returns LOCATION_NONE.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The definition is not active in this graph.
    /// - `CGL_WRONG_KIND`: The ID does not denote a dimension.
    pub fn pmi_dimension_type_get(
        self,
        id: crate::topo::PmiId,
    ) -> crate::error::Result<crate::topo::PmiDimensionType> {
        let mut out_type_ = MaybeUninit::<sys::cgl_pmi_dimension_type_t>::uninit();
        crate::error::check(unsafe {
            sys::cgl_pmi_dimension_type_get(self.0.raw.as_ptr(), id.0, out_type_.as_mut_ptr())
        })?;
        Ok(crate::topo::PmiDimensionType::from(unsafe {
            out_type_.assume_init()
        }))
    }
    /// Copies an authored PMI definition's UTF-8 name.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The definition is not active in this graph.
    pub fn pmi_name_get(self, id: crate::topo::PmiId) -> crate::error::Result<String> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_pmi_name_get(self.0.raw.as_ptr(), id.0, ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_name = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
        if count_0 == 0 {
            return Ok(crate::buffers::text_from_nul_bytes(buf_name)?);
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_pmi_name_get(
                self.0.raw.as_ptr(),
                id.0,
                crate::buffers::out_ptr(&mut buf_name).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_name, written_0 * 1)?;
        Ok(crate::buffers::text_from_nul_bytes(buf_name)?)
    }
    /// Copies the path of a resolved binding. Definition-wide bindings return zero steps. Local IDs and binding handles must be resolved again after graph copy or restore. An unresolved binding returns NOT_FOUND; inspect its state with cgl_pmi_targets. An insufficient array is left unchanged.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The binding is absent or unresolved.
    pub fn pmi_target_path_get(
        self,
        binding: u32,
    ) -> crate::error::Result<Vec<crate::topo::PmiTargetStep>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_pmi_target_path_get(
                self.0.raw.as_ptr(),
                binding,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_steps =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_pmi_target_step_t::default())?;
        if count_0 == 0 {
            return Ok(buf_steps
                .into_iter()
                .map(crate::topo::PmiTargetStep::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_pmi_target_path_get(
                self.0.raw.as_ptr(),
                binding,
                crate::buffers::out_ptr(&mut buf_steps).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_steps, written_0 * 1)?;
        Ok(buf_steps
            .into_iter()
            .map(crate::topo::PmiTargetStep::from)
            .collect())
    }
    /// Copies ordered topology/supplemental target bindings, including unresolved keys.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The PMI ID is not active.
    pub fn pmi_targets(
        self,
        id: crate::topo::PmiId,
    ) -> crate::error::Result<Vec<crate::topo::PmiTarget>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_pmi_targets(self.0.raw.as_ptr(), id.0, ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_targets =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_pmi_target_t::default())?;
        if count_0 == 0 {
            return Ok(buf_targets
                .into_iter()
                .map(crate::topo::PmiTarget::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_pmi_targets(
                self.0.raw.as_ptr(),
                id.0,
                crate::buffers::out_ptr(&mut buf_targets).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_targets, written_0 * 1)?;
        Ok(buf_targets
            .into_iter()
            .map(crate::topo::PmiTarget::from)
            .collect())
    }
    /// Computes the minimum distance from many points to one placed node.
    ///
    /// Rules are those of cgl_topo_point_distances and cgl_topo_pair_distances_tds. With default options a point inside a solid has distance zero and a support of kind CGL_TOPO_SUPPORT_SOLID at the query point.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Node is invalid or removed.
    /// - `CGL_UNSUPPORTED`: Mesh geometry source or a scaling or mirroring placement.
    /// - `CGL_GEOMETRY_INVALID`: Node cannot be rebuilt as a shape.
    pub fn point_distances_tds(
        self,
        node: crate::core::NodeId,
        placement: Option<&crate::geom::Transform3>,
        points: Option<&[crate::geom::Point3]>,
        options: Option<&crate::topo::TopoDistanceOptions>,
    ) -> crate::error::Result<Vec<crate::topo::TopoPointDistanceRow>> {
        let placement_raw = placement.map(|v| sys::cgl_transform3_t::from(*v));
        let points_raw: Vec<sys::cgl_point3_t> = points
            .unwrap_or(&[])
            .iter()
            .map(|v| sys::cgl_point3_t::from(*v))
            .collect();
        let options_raw = options.map(|v| sys::cgl_topo_distance_options_t::from(*v));
        let batch_count = points_raw.len();
        let mut rows_rows = crate::buffers::alloc_filled(
            batch_count + 0,
            sys::cgl_topo_point_distance_row_t::default(),
        )?;
        crate::error::check(unsafe {
            sys::cgl_topo_point_distances_tds(
                self.0.raw.as_ptr(),
                node.0,
                placement_raw
                    .as_ref()
                    .map_or(ptr::null(), |v| v as *const _),
                crate::buffers::slice_ptr(&points_raw),
                points_raw.len(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                crate::buffers::out_ptr(&mut rows_rows).cast(),
            )
        })?;
        Ok(rows_rows
            .into_iter()
            .map(crate::topo::TopoPointDistanceRow::from)
            .collect())
    }
    /// Returns the number of occurrences of a product.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Product is invalid or removed.
    /// - `CGL_WRONG_KIND`: Product is not a product.
    pub fn product_occurrence_count(
        self,
        product: crate::core::NodeId,
    ) -> crate::error::Result<u32> {
        let mut out_count: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_product_occurrence_count(self.0.raw.as_ptr(), product.0, &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Projects an edge or wire onto a target face along face normals.
    ///
    /// Output is a new graph; the input graph is not modified.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Source or face is invalid, removed, or cannot be resolved.
    /// - `CGL_WRONG_KIND`: Source is not an Edge or Wire, or face is not a Face.
    /// - `CGL_GEOMETRY_INVALID`: Projection failed to produce a result.
    /// - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph.
    pub fn project_on_face_tds(
        self,
        options: &crate::topo::TopoProjectOnFaceOptions,
    ) -> crate::error::Result<crate::topo::TopoProjectOnFaceTdsResult> {
        let options_raw = sys::cgl_topo_project_on_face_options_t::from(*options);
        let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_project_on_face_tds(
                self.0.raw.as_ptr(),
                &options_raw,
                &mut out_graph,
                &mut out_root,
            )
        })?;
        Ok(crate::topo::TopoProjectOnFaceTdsResult {
            graph: unsafe { crate::Graph::from_raw(out_graph) }?,
            root: crate::core::NodeId(out_root),
        })
    }
    /// Fills out_view with the data of one reference.
    ///
    /// This is the single read path for reference data: parent, child, kind, orientation, local placement and authored visibility. Use cgl_topo_set_ref_location, cgl_topo_set_ref_orientation and cgl_graph_ref_visibility_set to edit them.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Ref is invalid or out of range.
    pub fn ref_view(
        self,
        ref_: crate::core::RefId,
    ) -> crate::error::Result<crate::topo::TopoRefView> {
        let mut out_view = sys::cgl_topo_ref_view_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_ref_view(self.0.raw.as_ptr(), ref_.0, &mut out_view)
        })?;
        Ok(crate::topo::TopoRefView::from(out_view))
    }
    /// Returns the number of faces in a shell.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Shell is invalid or removed.
    /// - `CGL_WRONG_KIND`: Shell is not a shell.
    pub fn shell_face_count(self, shell: crate::core::NodeId) -> crate::error::Result<u32> {
        let mut out_count: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_shell_face_count(self.0.raw.as_ptr(), shell.0, &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Returns whether a shell is topologically closed (watertight).
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Shell is invalid or removed.
    /// - `CGL_WRONG_KIND`: Shell is not a shell.
    pub fn shell_is_closed(self, shell: crate::core::NodeId) -> crate::error::Result<bool> {
        let mut out_is_closed: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_shell_is_closed(self.0.raw.as_ptr(), shell.0, &mut out_is_closed)
        })?;
        Ok(out_is_closed != 0)
    }
    /// Fills view with the current scalar state of shell.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Shell is invalid or removed.
    /// - `CGL_WRONG_KIND`: Shell is not a shell.
    pub fn shell_view(
        self,
        shell: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::ShellView> {
        let mut out_view = sys::cgl_shell_view_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_shell_view(self.0.raw.as_ptr(), shell.0, &mut out_view)
        })?;
        Ok(crate::topo::ShellView::from(out_view))
    }
    /// Copies the active shells directly owned by a solid.
    ///
    /// Results preserve the solid's stored relation order.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Solid is invalid or removed.
    /// - `CGL_WRONG_KIND`: Solid is not a solid.
    pub fn shells_of_solid(
        self,
        solid: crate::core::NodeId,
    ) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_shells_of_solid(
                self.0.raw.as_ptr(),
                solid.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_shells =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_shells.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_shells_of_solid(
                self.0.raw.as_ptr(),
                solid.0,
                crate::buffers::out_ptr(&mut buf_shells).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_shells, written_0 * 1)?;
        Ok(buf_shells.into_iter().map(crate::core::NodeId).collect())
    }
    /// Returns the number of shells in a solid.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Solid is invalid or removed.
    /// - `CGL_WRONG_KIND`: Solid is not a solid.
    pub fn solid_shell_count(self, solid: crate::core::NodeId) -> crate::error::Result<u32> {
        let mut out_count: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_solid_shell_count(self.0.raw.as_ptr(), solid.0, &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Fills view with the current scalar state of solid.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Solid is invalid or removed.
    /// - `CGL_WRONG_KIND`: Solid is not a solid.
    pub fn solid_view(
        self,
        solid: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::SolidView> {
        let mut out_view = sys::cgl_solid_view_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_solid_view(self.0.raw.as_ptr(), solid.0, &mut out_view)
        })?;
        Ok(crate::topo::SolidView::from(out_view))
    }
    /// Returns the stored tolerance of a vertex or edge definition.
    ///
    /// Faces store no tolerance; read the derived boundary_tolerance of cgl_face_view instead.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Node is invalid or removed.
    /// - `CGL_WRONG_KIND`: Node is not a vertex or edge.
    pub fn tolerance(self, node: crate::core::NodeId) -> crate::error::Result<f64> {
        let mut out_tolerance: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_tolerance(self.0.raw.as_ptr(), node.0, &mut out_tolerance)
        })?;
        Ok(out_tolerance)
    }
    /// Creates a transformed copy of the shape rooted at root.
    ///
    /// Output is a new graph; the input graph is not modified. Geometry is copied and transformed, so the result is independent of the input. The result keeps the input graph's document unit context; scaling changes coordinate values, not the unit definition. A reflecting transform reverses the traversal of surfaces and loops so that the result stays outward oriented.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root is invalid, removed or cannot be resolved.
    /// - `CGL_GEOMETRY_INVALID`: Transform is not a finite nonsingular similarity, or the transformation was rejected.
    pub fn transformed(
        self,
        root: crate::core::NodeId,
        transform: crate::geom::Transform3,
    ) -> crate::error::Result<crate::topo::TopoTransformedResult> {
        let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_transformed(
                self.0.raw.as_ptr(),
                root.0,
                sys::cgl_transform3_t::from(transform),
                &mut out_graph,
                &mut out_root,
            )
        })?;
        Ok(crate::topo::TopoTransformedResult {
            graph: unsafe { crate::Graph::from_raw(out_graph) }?,
            root: crate::core::NodeId(out_root),
        })
    }
    /// Creates a transformed copy of the shape rooted at root.
    ///
    /// Output is a new graph; the input graph is not modified. The result retains the input graph's document unit context. Scaling changes coordinate values, not the unit definition.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root is invalid, removed, or cannot be resolved.
    /// - `CGL_GEOMETRY_INVALID`: The matrix is unsupported or shape transformation failed.
    /// - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph.
    pub fn transformed_tds(
        self,
        root: crate::core::NodeId,
        transform: crate::geom::Transform3,
    ) -> crate::error::Result<crate::topo::TopoTransformedTdsResult> {
        let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_transformed_tds(
                self.0.raw.as_ptr(),
                root.0,
                sys::cgl_transform3_t::from(transform),
                &mut out_graph,
                &mut out_root,
            )
        })?;
        Ok(crate::topo::TopoTransformedTdsResult {
            graph: unsafe { crate::Graph::from_raw(out_graph) }?,
            root: crate::core::NodeId(out_root),
        })
    }
    /// Returns the number of edges that reference a vertex.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Vertex is invalid or removed.
    /// - `CGL_WRONG_KIND`: Vertex is not a vertex.
    pub fn vertex_edge_count(self, vertex: crate::core::NodeId) -> crate::error::Result<u32> {
        let mut out_count: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_vertex_edge_count(self.0.raw.as_ptr(), vertex.0, &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Returns the 3D curve parameter of an edge endpoint.
    ///
    /// The vertex must match the edge's start or end field. If both fields contain the same vertex, returns the start parameter; use cgl_topo_param_range to read both endpoint roles. No point projection is performed. Missing 3D curve geometry returns NOT_FOUND and leaves the output unchanged.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Vertex or edge is invalid or removed, the vertex is not an endpoint, or the edge has no 3D curve.
    /// - `CGL_WRONG_KIND`: Vertex is not a vertex or edge is not an edge.
    pub fn vertex_parameter(
        self,
        vertex: crate::core::NodeId,
        edge: crate::core::NodeId,
    ) -> crate::error::Result<f64> {
        let mut out_parameter: f64 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_vertex_parameter(
                self.0.raw.as_ptr(),
                vertex.0,
                edge.0,
                &mut out_parameter,
            )
        })?;
        Ok(out_parameter)
    }
    /// Returns one endpoint UV coordinate from the vertex's native boundary uses.
    ///
    /// Closed edges and periodic faces can supply several coordinates. This query returns one native use coordinate, with the start use selected when both edge endpoint fields match. Use cgl_topo_coedge_uv_points for a chosen coedge and both endpoint roles. No point projection is performed.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Vertex or face is invalid or removed, or no endpoint UV coordinate is available.
    /// - `CGL_WRONG_KIND`: Vertex is not a vertex or face is not a face.
    pub fn vertex_parameters(
        self,
        vertex: crate::core::NodeId,
        face: crate::core::NodeId,
    ) -> crate::error::Result<crate::geom::Point2> {
        let mut out_uv = sys::cgl_point2_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_vertex_parameters(self.0.raw.as_ptr(), vertex.0, face.0, &mut out_uv)
        })?;
        Ok(crate::geom::Point2::from(out_uv))
    }
    /// Returns the 3D point of a vertex.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Vertex is invalid or removed.
    /// - `CGL_WRONG_KIND`: Vertex is not a vertex.
    pub fn vertex_point(
        self,
        vertex: crate::core::NodeId,
    ) -> crate::error::Result<crate::geom::Point3> {
        let mut out_point = sys::cgl_point3_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_vertex_point(self.0.raw.as_ptr(), vertex.0, &mut out_point)
        })?;
        Ok(crate::geom::Point3::from(out_point))
    }
    /// Returns the 3D point of a vertex as placed under a parent node.
    ///
    /// The parent can be any node that references the vertex (edge, face, compound, occurrence, etc.). The point includes the local placement of the vertex use under parent and is expressed in the frame of parent.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Vertex or parent is invalid or removed, or parent does not reference vertex.
    /// - `CGL_WRONG_KIND`: Vertex is not a vertex.
    pub fn vertex_point_in_usage(
        self,
        vertex: crate::core::NodeId,
        parent: crate::core::NodeId,
    ) -> crate::error::Result<crate::geom::Point3> {
        let mut out_point = sys::cgl_point3_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_vertex_point_in_usage(
                self.0.raw.as_ptr(),
                vertex.0,
                parent.0,
                &mut out_point,
            )
        })?;
        Ok(crate::geom::Point3::from(out_point))
    }
    /// Fills view with the current scalar state of vertex.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Vertex is invalid or removed.
    /// - `CGL_WRONG_KIND`: Vertex is not a vertex.
    pub fn vertex_view(
        self,
        vertex: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::VertexView> {
        let mut out_view = sys::cgl_vertex_view_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_vertex_view(self.0.raw.as_ptr(), vertex.0, &mut out_view)
        })?;
        Ok(crate::topo::VertexView::from(out_view))
    }
    /// Copies the vertices of an edge in their semantic order.
    ///
    /// The result contains the start vertex, end vertex, then internal vertices in stored order.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Edge is not an edge.
    pub fn vertices_of_edge(
        self,
        edge: crate::core::NodeId,
    ) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_vertices_of_edge(
                self.0.raw.as_ptr(),
                edge.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_vertices =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_vertices.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_vertices_of_edge(
                self.0.raw.as_ptr(),
                edge.0,
                crate::buffers::out_ptr(&mut buf_vertices).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_vertices, written_0 * 1)?;
        Ok(buf_vertices.into_iter().map(crate::core::NodeId).collect())
    }
    /// Returns the number of distinct edges in a wire.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Wire is invalid or removed.
    /// - `CGL_WRONG_KIND`: Wire is not a wire.
    pub fn wire_distinct_edge_count(self, wire: crate::core::NodeId) -> crate::error::Result<u32> {
        let mut out_count: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_wire_distinct_edge_count(self.0.raw.as_ptr(), wire.0, &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Returns the number of directed edge uses in a wire; a repeated edge counts each time.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Wire is invalid or removed.
    /// - `CGL_WRONG_KIND`: Wire is not a wire.
    pub fn wire_edge_count(self, wire: crate::core::NodeId) -> crate::error::Result<u32> {
        let mut out_count: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_wire_edge_count(self.0.raw.as_ptr(), wire.0, &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Returns the number of directed edge uses in a wire.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Wire is invalid or removed.
    /// - `CGL_WRONG_KIND`: Wire is not a wire.
    pub fn wire_edge_use_count(self, wire: crate::core::NodeId) -> crate::error::Result<u32> {
        let mut out_count: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_wire_edge_use_count(self.0.raw.as_ptr(), wire.0, &mut out_count)
        })?;
        Ok(out_count)
    }
    /// Returns whether a wire is topologically closed.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Wire is invalid or removed.
    /// - `CGL_WRONG_KIND`: Wire is not a wire.
    pub fn wire_is_closed(self, wire: crate::core::NodeId) -> crate::error::Result<bool> {
        let mut out_is_closed: i32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_topo_wire_is_closed(self.0.raw.as_ptr(), wire.0, &mut out_is_closed)
        })?;
        Ok(out_is_closed != 0)
    }
    /// Lists a wire's edges in endpoint-chaining order.
    ///
    /// Each returned entry contains an Edge node ID and the coedge orientation of that edge inside wire. The order matches the wire's stored coedge order.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Wire is invalid or removed.
    /// - `CGL_WRONG_KIND`: Wire is not a wire.
    pub fn wire_order_edges(
        self,
        wire: crate::core::NodeId,
    ) -> crate::error::Result<Vec<crate::topo::OrientedNode>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_wire_order_edges(
                self.0.raw.as_ptr(),
                wire.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_oriented_node_t::default())?;
        if count_0 == 0 {
            return Ok(buf_value
                .into_iter()
                .map(crate::topo::OrientedNode::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_wire_order_edges(
                self.0.raw.as_ptr(),
                wire.0,
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value
            .into_iter()
            .map(crate::topo::OrientedNode::from)
            .collect())
    }
    /// Fills view with the current scalar state of wire.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Wire is invalid or removed.
    /// - `CGL_WRONG_KIND`: Wire is not a wire.
    pub fn wire_view(
        self,
        wire: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::WireView> {
        let mut out_view = sys::cgl_wire_view_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_wire_view(self.0.raw.as_ptr(), wire.0, &mut out_view)
        })?;
        Ok(crate::topo::WireView::from(out_view))
    }
    /// Begins allocation-free traversal of one node's active direct children.
    ///
    /// child_kind_mask selects child node kinds with CGL_NODE_KIND_BIT; zero selects all kinds. Results retain native graph order and are not deduplicated.
    ///
    /// Existing iterator contents are replaced. Structural mutation of graph while the iterator is active is unsupported; finish or abandon the iterator before mutating the graph.
    pub fn iter_children(
        self,
        parent: crate::core::NodeId,
        child_kind_mask: crate::core::NodeKindSet,
    ) -> crate::error::Result<IterChildren<'a>> {
        let mut state = sys::cgl_iterator_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_children_begin(
                self.0.raw.as_ptr(),
                parent.0,
                child_kind_mask.bits() as u64,
                &mut state,
            )
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_topo_step_t::default())?;
        Ok(IterChildren {
            owner: self.0,
            state,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
    /// Starts lazy iteration over nodes carrying selected built-in annotations.
    ///
    /// A node is returned when it carries any selected annotation kind. Unlike cgl_graph_nodes_begin, a zero annotation_mask selects every built-in kind rather than none. Results use deterministic node kind/index order. Existing iterator contents are replaced.
    ///
    /// This API enumerates stable typed graph data, not the native layer registry. Units have dedicated graph-level APIs and are not node annotations.
    pub fn iter_annotated_nodes(
        self,
        annotation_mask: crate::topo::GraphAnnotationKind,
    ) -> crate::error::Result<IterAnnotatedNodes<'a>> {
        let mut state = sys::cgl_iterator_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_annotated_nodes_begin(
                self.0.raw.as_ptr(),
                annotation_mask.bits() as u32,
                &mut state,
            )
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_graph_annotated_node_t::default())?;
        Ok(IterAnnotatedNodes {
            owner: self.0,
            state,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
    /// Starts lazy iteration over active graph nodes selected by a kind mask.
    ///
    /// Results use the same deterministic kind/index order as cgl_graph_nodes. A zero mask creates an empty iterator. Existing iterator contents are replaced.
    pub fn iter_nodes(
        self,
        kind_mask: crate::core::NodeKindSet,
    ) -> crate::error::Result<IterNodes<'a>> {
        let mut state = sys::cgl_iterator_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_nodes_begin(self.0.raw.as_ptr(), kind_mask.bits() as u64, &mut state)
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_node_id_t::default())?;
        Ok(IterNodes {
            owner: self.0,
            state,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
    /// Starts lazy iteration over active graph nodes selected by a kind mask.
    ///
    /// Results use the same deterministic kind/index order as cgl_graph_nodes. A zero mask creates an empty iterator. Existing iterator contents are replaced.
    pub fn iter_nodes_at(
        self,
        kind_mask: crate::core::NodeKindSet,
        first: crate::core::NodeId,
    ) -> crate::error::Result<IterNodes<'a>> {
        let mut state = sys::cgl_iterator_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_nodes_begin_at(
                self.0.raw.as_ptr(),
                kind_mask.bits() as u64,
                first.0,
                &mut state,
            )
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_node_id_t::default())?;
        Ok(IterNodes {
            owner: self.0,
            state,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
    /// Starts lazy iteration over active graph references selected by kind.
    pub fn iter_refs(
        self,
        ref_kind_mask: crate::core::RefKindSet,
    ) -> crate::error::Result<IterRefs<'a>> {
        let mut state = sys::cgl_iterator_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_refs_begin(self.0.raw.as_ptr(), ref_kind_mask.bits() as u64, &mut state)
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_ref_id_t::default())?;
        Ok(IterRefs {
            owner: self.0,
            state,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
    /// Starts lazy iteration over active graph references selected by kind.
    pub fn iter_refs_at(
        self,
        ref_kind_mask: crate::core::RefKindSet,
        first: crate::core::RefId,
    ) -> crate::error::Result<IterRefs<'a>> {
        let mut state = sys::cgl_iterator_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_refs_begin_at(
                self.0.raw.as_ptr(),
                ref_kind_mask.bits() as u64,
                first.0,
                &mut state,
            )
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_ref_id_t::default())?;
        Ok(IterRefs {
            owner: self.0,
            state,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
    /// Starts lazy iteration over active assembly root products.
    pub fn iter_root_products(self) -> crate::error::Result<IterRootProducts<'a>> {
        let mut state = sys::cgl_iterator_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_root_products_begin(self.0.raw.as_ptr(), &mut state)
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_node_id_t::default())?;
        Ok(IterRootProducts {
            owner: self.0,
            state,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
    /// Begins allocation-free traversal of one node's active direct parents.
    ///
    /// This is the reverse counterpart of cgl_topo_children_begin. It covers typed reverse-incidence tables, containing compounds, assembly occurrences, and structural CoEdge links in one stream. parent_kind_mask selects parent node kinds with CGL_NODE_KIND_BIT; zero selects all kinds.
    ///
    /// Each result describes the same parent-to-child transition as child traversal: the returned node is the parent, while the reference, local transform, and orientation belong to the link from that parent to child. Existing iterator contents are replaced. Structural mutation of graph while the iterator is active is unsupported.
    pub fn iter_parents(
        self,
        child: crate::core::NodeId,
        parent_kind_mask: crate::core::NodeKindSet,
    ) -> crate::error::Result<IterParents<'a>> {
        let mut state = sys::cgl_iterator_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_parents_begin(
                self.0.raw.as_ptr(),
                child.0,
                parent_kind_mask.bits() as u64,
                &mut state,
            )
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_topo_step_t::default())?;
        Ok(IterParents {
            owner: self.0,
            state,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
    /// Begins allocation-free traversal of a node's immediate semantic neighbours.
    ///
    /// relation_mask selects relation enum values by bit position. A zero mask selects every relation supported for the source node. Results preserve native graph relation order and are not deduplicated. Existing iterator contents are replaced. Structural mutation of graph while the iterator is active is unsupported; finish or abandon the iterator before mutating the graph.
    pub fn iter_related(
        self,
        source: crate::core::NodeId,
        relation_mask: crate::topo::RelationKindSet,
    ) -> crate::error::Result<IterRelated<'a>> {
        let mut state = sys::cgl_iterator_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_related_begin(
                self.0.raw.as_ptr(),
                source.0,
                relation_mask.bits() as u64,
                &mut state,
            )
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_topo_related_t::default())?;
        Ok(IterRelated {
            owner: self.0,
            state,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
    /// Begins direct or recursive topology exploration.
    ///
    /// It must contain at least CGL_TOPO_EXPLORER_WORDS(1) words. Existing explorer and workspace contents are replaced.
    pub fn explorer(
        self,
        root: crate::core::NodeId,
        info: &crate::topo::TopoExploreInfo,
    ) -> crate::error::Result<Explorer<'a>> {
        let info_raw = sys::cgl_topo_explore_info_t::from(*info);
        let mut state = sys::cgl_topo_explorer_t::default();
        let mut workspace = crate::buffers::alloc_filled(128, 0)?;
        crate::error::check(unsafe {
            sys::cgl_topo_explorer_begin(
                self.0.raw.as_ptr(),
                root.0,
                &info_raw,
                workspace.as_mut_ptr(),
                workspace.len(),
                &mut state,
            )
        })?;
        let rows = crate::buffers::alloc_filled(256, sys::cgl_topo_visit_t::default())?;
        Ok(Explorer {
            owner: self.0,
            state,
            workspace,
            rows,
            len: 0,
            pos: 0,
            finished: false,
        })
    }
}

#[cfg(cgl_has_topo)]
impl<'a> GraphTopoMut<'a> {
    /// Adds an active product to the graph's document roots.
    ///
    /// Products created by cgl_topo_make_product are not document roots unless they are added explicitly. Adding an existing root again has no effect, and a product that an occurrence already references is not added.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Product is invalid or not active in this graph.
    /// - `CGL_WRONG_KIND`: Product is not a product node.
    pub fn append_document_root(
        &mut self,
        product: crate::core::NodeId,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_append_document_root(self.0.raw.as_ptr(), product.0)
        })?;
        Ok(())
    }
    /// Copies the axis hits on faces under root.
    ///
    /// Hits are the intersections of the axis line with the faces under root, ordered by signed axis parameter.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root is invalid or removed.
    /// - `CGL_GEOMETRY_INVALID`: Native query did not complete.
    pub fn axis_intersect_faces(
        &mut self,
        root: crate::core::NodeId,
        axis: crate::geom::Axis1Placement,
        min_parameter: f64,
        max_parameter: f64,
        tolerance: f64,
    ) -> crate::error::Result<Vec<crate::topo::TopoAxisHit>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_axis_intersect_faces(
                self.0.raw.as_ptr(),
                root.0,
                sys::cgl_axis1_placement_t::from(axis),
                min_parameter,
                max_parameter,
                tolerance,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_hits =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_topo_axis_hit_t::default())?;
        if count_0 == 0 {
            return Ok(buf_hits
                .into_iter()
                .map(crate::topo::TopoAxisHit::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_axis_intersect_faces(
                self.0.raw.as_ptr(),
                root.0,
                sys::cgl_axis1_placement_t::from(axis),
                min_parameter,
                max_parameter,
                tolerance,
                crate::buffers::out_ptr(&mut buf_hits).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_hits, written_0 * 1)?;
        Ok(buf_hits
            .into_iter()
            .map(crate::topo::TopoAxisHit::from)
            .collect())
    }
    /// Applies a selected-edge fillet or chamfer to the solids that own the edges.
    ///
    /// Uses the same options as cgl_topo_blend_edges_tds, but edits the owning solid definitions of graph in place. Node IDs of unchanged faces, edges and vertices stay valid. options->root may be a solid, compsolid, compound, shell or face; a shell or face selects its owning solid. Lengths are in the solid definition frame.
    ///
    /// Supported edges: straight edges between two planar faces, and full circular edges between a plane and a coaxial cylinder or cone whose axis is normal to the plane, on faces without a seam edge. Each edge needs exactly two uses in distinct faces. Tangent faces, seam or closed edges, other curve or surface types, and unsupported corners or ends are not supported.
    ///
    /// Chamfer: one distance pair applies to every edge. chamfer_faces is either empty or holds the same Face for every edge; that face must contain every selected edge and takes chamfer_dist1. With unequal distances the face list is required.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root, a selected edge or a chamfer face is invalid or removed.
    /// - `CGL_WRONG_KIND`: A selected NodeId is not an Edge, or a chamfer face is not a Face.
    /// - `CGL_UNSUPPORTED`: The selection is outside the supported set above, or the chamfer faces are not all the same Face. The message names the edge and reason; the graph is unchanged.
    /// - `CGL_GEOMETRY_INVALID`: The blend strip is too large for the adjacent faces or its geometry could not be built; the graph is unchanged.
    /// - `CGL_TOPOLOGY_INVALID`: The editor rejected an edit or the result failed the graph check. The graph may then hold unattached items.
    pub fn blend_edges(
        &mut self,
        options: &crate::topo::TopoEdgeBlendOptions,
    ) -> crate::error::Result<crate::core::NodeId> {
        let options_low = options.lower()?;
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_blend_edges(self.0.raw.as_ptr(), &options_low.raw, &mut out_root)
        })?;
        Ok(crate::core::NodeId(out_root))
    }
    /// Applies a selected-edge 3D fillet or chamfer to options->root.
    ///
    /// A Compound or CompSolid root is edited in place. Only the solids that own the selected edges are blended; each one is replaced by its result in the uses inside the root, and the replaced solid is removed when nothing else uses it. All other children, such as free edges, wires, vertices and other solids, keep their NodeIds.
    ///
    /// Any other root, or a selection with an edge that is not owned by exactly one solid of the container root, is blended as one shape. The caller may then remove the source. Existing product references are not redirected.
    ///
    /// In both cases unchanged faces, edges and vertices of a blended shape keep their node IDs in the result.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root or a selected edge is invalid, removed, or cannot be resolved.
    /// - `CGL_WRONG_KIND`: A selected NodeId is not an Edge, or a chamfer face NodeId is not a Face.
    /// - `CGL_GEOMETRY_INVALID`: The algorithm failed to produce a valid result.
    /// - `CGL_TOPOLOGY_INVALID`: The result could not be ingested into the graph, or a blended solid could not replace its use in the root. The graph may then hold the unattached result.
    pub fn blend_edges_tds(
        &mut self,
        options: &crate::topo::TopoEdgeBlendOptions,
    ) -> crate::error::Result<crate::core::NodeId> {
        let options_low = options.lower()?;
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_blend_edges_tds(self.0.raw.as_ptr(), &options_low.raw, &mut out_root)
        })?;
        Ok(crate::core::NodeId(out_root))
    }
    /// Cleans up stale references after removal operations.
    ///
    /// Detaches references owned by removed nodes and retires occurrences whose child or last parent was removed. Child definitions remain active when only their occurrence is removed. Repeated calls have no further effect.
    ///
    /// # Errors
    /// - `CGL_TOPOLOGY_INVALID`: Cleanup left inconsistent graph relations.
    pub fn cleanup_removed_refs(&mut self) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_topo_cleanup_removed_refs(self.0.raw.as_ptr()) })?;
        Ok(())
    }
    /// Lists vertex nodes common to two graph roots.
    ///
    /// The order follows the vertex order of the first root's topology; each vertex appears once.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: node_a or node_b is invalid or removed.
    pub fn common_vertices(
        &mut self,
        node_a: crate::core::NodeId,
        node_b: crate::core::NodeId,
    ) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_common_vertices(
                self.0.raw.as_ptr(),
                node_a.0,
                node_b.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_value =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_value.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_common_vertices(
                self.0.raw.as_ptr(),
                node_a.0,
                node_b.0,
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(buf_value.into_iter().map(crate::core::NodeId).collect())
    }
    /// Adds a child entity to an existing compound.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Compound or child is invalid or removed.
    /// - `CGL_WRONG_KIND`: Compound is not a compound.
    /// - `CGL_ERROR`: The graph rejected the edit.
    pub fn compound_add_child(
        &mut self,
        compound: crate::core::NodeId,
        child: crate::core::NodeId,
        orientation: crate::topo::Orientation,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_compound_add_child(
                self.0.raw.as_ptr(),
                compound.0,
                child.0,
                sys::cgl_orientation_t::from(orientation),
            )
        })?;
        Ok(())
    }
    /// Removes a child from a compound without deleting the child definition.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Compound or child is invalid, removed, has wrong kind, or the child is not in the compound.
    /// - `CGL_WRONG_KIND`: Compound is not a compound.
    pub fn compound_remove_child(
        &mut self,
        compound: crate::core::NodeId,
        child: crate::core::NodeId,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_compound_remove_child(self.0.raw.as_ptr(), compound.0, child.0)
        })?;
        Ok(())
    }
    /// Creates a wire from an ordered array of 3D-curve IDs.
    ///
    /// For each curve the function evaluates the start and end point, creates vertices and ordered edges, then inserts their coedges into one wire. Consecutive curves whose endpoints coincide within the default point tolerance share a vertex; otherwise each curve keeps its own vertices. When the final endpoint matches the first, both use the first vertex.
    ///
    /// A single closed curve (e.g. a circle) produces one vertex used as both start and end of a single edge.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A curve ID cannot be resolved.
    /// - `CGL_GEOMETRY_INVALID`: Could not create geometry.
    pub fn curves_to_wire(
        &mut self,
        curve_ids: &[crate::geom::CurveId],
    ) -> crate::error::Result<crate::core::NodeId> {
        let mut out_wire = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_curves_to_wire(
                self.0.raw.as_ptr(),
                crate::buffers::slice_ptr(curve_ids).cast(),
                curve_ids.len(),
                &mut out_wire,
            )
        })?;
        Ok(crate::core::NodeId(out_wire))
    }
    /// Splits an edge at the given parameter on its 3D curve.
    ///
    /// Creates a new vertex at the split point and produces two sub-edges. The original edge is soft-removed; all wires containing it are updated to reference the two new edges.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid or removed, or the edge has no 3D curve.
    /// - `CGL_WRONG_KIND`: Edge is not an edge.
    /// - `CGL_ERROR`: The graph rejected the edit.
    pub fn edge_split(
        &mut self,
        edge: crate::core::NodeId,
        parameter: f64,
    ) -> crate::error::Result<crate::topo::TopoEdgeSplitResult> {
        let mut out_edge1 = sys::cgl_node_id_t::default();
        let mut out_edge2 = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_edge_split(
                self.0.raw.as_ptr(),
                edge.0,
                parameter,
                &mut out_edge1,
                &mut out_edge2,
            )
        })?;
        Ok(crate::topo::TopoEdgeSplitResult {
            edge1: crate::core::NodeId(out_edge1),
            edge2: crate::core::NodeId(out_edge2),
        })
    }
    /// Connects unordered Edge nodes into one or more Wire nodes.
    ///
    /// Reissue with a buffer of at least that many cgl_node_id_t entries to create the wires and receive their IDs.
    ///
    /// Connections use shared vertex IDs. Coincident points with distinct vertex IDs remain separate. The native connector reverses edge uses as needed and splits paths at branch vertices. Created wires reference the original Edge nodes; no Edge or Vertex nodes are duplicated.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: An Edge node ID is invalid or removed.
    /// - `CGL_WRONG_KIND`: An input node is not an Edge.
    /// - `CGL_ERROR`: An Edge has an absent endpoint vertex.
    /// - `CGL_TOPOLOGY_INVALID`: Native wire construction rejected the edge-use order.
    pub fn edges_to_wires(
        &mut self,
        options: &crate::topo::TopoEdgesToWiresOptions,
    ) -> crate::error::Result<Vec<crate::core::NodeId>> {
        let options_low = options.lower()?;
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_edges_to_wires(
                self.0.raw.as_ptr(),
                &options_low.raw,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_wires =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_node_id_t::default())?;
        if count_0 == 0 {
            return Ok(buf_wires.into_iter().map(crate::core::NodeId).collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_edges_to_wires(
                self.0.raw.as_ptr(),
                &options_low.raw,
                crate::buffers::out_ptr(&mut buf_wires).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_wires, written_0 * 1)?;
        Ok(buf_wires.into_iter().map(crate::core::NodeId).collect())
    }
    /// Appends detached loops to the face boundary.
    ///
    /// This is a low-level ownership edit, not region admission. Use a private candidate and validate the resulting face before publication.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: Invalid array, duplicate loop or owned add input.
    /// - `CGL_NOT_FOUND`: An input is inactive or a removed loop has another owner.
    /// - `CGL_WRONG_KIND`: A node has the wrong kind.
    /// - `CGL_TOPOLOGY_INVALID`: The edit was rejected by ownership or permission checks.
    pub fn face_add_loops(
        &mut self,
        face: crate::core::NodeId,
        loops: &[crate::core::NodeId],
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_face_add_loops(
                self.0.raw.as_ptr(),
                face.0,
                crate::buffers::slice_ptr(loops).cast(),
                loops.len(),
            )
        })?;
        Ok(())
    }
    /// Chamfers corners of a planar Face and inserts the result into the graph.
    ///
    /// The source face must be planar. The chamfered Face is inserted into graph as a new Face node. The source face is not modified.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Options->face is invalid or removed; or a selected vertex is invalid / removed.
    /// - `CGL_WRONG_KIND`: Options->face is not a Face node, or a selected node is not a Vertex.
    /// - `CGL_GEOMETRY_INVALID`: A valid chamfered face could not be created.
    /// - `CGL_TOPOLOGY_INVALID`: The chamfer result could not be ingested as a graph Face.
    pub fn face_chamfer_2d_tds(
        &mut self,
        options: &crate::topo::TopoFaceChamfer2dOptions,
    ) -> crate::error::Result<crate::core::NodeId> {
        let options_low = options.lower()?;
        let mut out_face = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_face_chamfer_2d_tds(self.0.raw.as_ptr(), &options_low.raw, &mut out_face)
        })?;
        Ok(crate::core::NodeId(out_face))
    }
    /// Removes selected owned loops from the face boundary.
    ///
    /// Removed Loops and owned CoEdges are retired; shared edges remain active. Removing the last Loop selects the complete surface support, which can be unbounded or unsupported. This is a low-level ownership edit, not region admission. Use a private candidate and validate the face before publication.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: Invalid array or duplicate loop.
    /// - `CGL_NOT_FOUND`: An input is inactive or a removed loop has another owner.
    /// - `CGL_WRONG_KIND`: A node has the wrong kind.
    /// - `CGL_TOPOLOGY_INVALID`: The edit was rejected by ownership or permission checks.
    pub fn face_remove_loops(
        &mut self,
        face: crate::core::NodeId,
        loops: &[crate::core::NodeId],
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_face_remove_loops(
                self.0.raw.as_ptr(),
                face.0,
                crate::buffers::slice_ptr(loops).cast(),
                loops.len(),
            )
        })?;
        Ok(())
    }
    /// Allows child_kind detections to nest inside parent_kind features, so a feature made of simpler ones is reported with compositions ( cgl_topo_feature_compositions ). Both kinds must already be registered (see kinds of cgl_topo_feature_options_t) and the catalog must be able to nest them. Allowing a pair twice is accepted. Applies to later cgl_topo_feature_recognize calls.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A kind is not registered in the catalog.
    /// - `CGL_UNSUPPORTED`: The catalog cannot compose these two kinds.
    pub fn feature_allow_composition(
        &mut self,
        parent_kind: crate::topo::TopoFeatureKind,
        child_kind: crate::topo::TopoFeatureKind,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_feature_allow_composition(
                self.0.raw.as_ptr(),
                sys::cgl_topo_feature_kind_t::from(parent_kind),
                sys::cgl_topo_feature_kind_t::from(child_kind),
            )
        })?;
        Ok(())
    }
    /// Searches one solid for features and keeps the result in the graph.
    ///
    /// First registers the kinds listed in options in the graph's catalog, then searches solid with every registered kind. With no registered kind the report is CGL_TOPO_FEATURE_STATUS_UNAVAILABLE with the missing-catalog diagnostic, which is different from a completed search with zero detections. Incomplete and unavailable searches are reports, not failures. The result replaces the previous one of this graph. It is graph-local (see cgl_node_id_t) and its node IDs are valid while the graph is not edited. The solid itself is not edited; the catalog is. Detections are listed in catalog order, then occurrence order.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Solid is invalid or removed.
    /// - `CGL_WRONG_KIND`: Solid is not a solid.
    /// - `CGL_OUT_OF_RANGE`: Kind count exceeds the native container limit.
    pub fn feature_recognize(
        &mut self,
        solid: crate::core::NodeId,
        options: Option<&crate::topo::TopoFeatureOptions>,
    ) -> crate::error::Result<crate::topo::TopoFeatureReport> {
        let options_low = options.map(|v| v.lower()).transpose()?;
        let mut out_report = sys::cgl_topo_feature_report_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_feature_recognize(
                self.0.raw.as_ptr(),
                solid.0,
                options_low
                    .as_ref()
                    .map_or(ptr::null(), |v| &v.raw as *const _),
                &mut out_report,
            )
        })?;
        Ok(crate::topo::TopoFeatureReport::from(out_report))
    }
    /// Fuses chains of compatible edges in place.
    ///
    /// A chain is a run of edges that meet at vertices used by nothing else and lie on one curve support (collinear lines, arcs of one circle, tangent- continuous splines when concat_bsplines is set). Each chain becomes one edge, keeping the directed use in every face. The scope is the whole graph, narrowed by the options. Two lines count as one support when the distance between them is within tolerance, which also holds for crossing lines; restrict polygonal models with include_edges. Refused chains are data, not failure: inspect the report. After is_done == 0 the graph can keep a partial edit (no rollback, as in cgl_prim_make_box ). The report is kept by this graph for the copy functions and is replaced by the next call. It is not copied to another graph.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A selected edge is invalid or removed.
    /// - `CGL_WRONG_KIND`: A selected node is not an edge.
    /// - `CGL_OUT_OF_RANGE`: A selection count exceeds the native container limit.
    pub fn fuse_edges(
        &mut self,
        options: Option<&crate::topo::TopoFuseEdgesOptions>,
    ) -> crate::error::Result<crate::topo::TopoFuseEdgesResult> {
        let options_low = options.map(|v| v.lower()).transpose()?;
        let mut out_result = sys::cgl_topo_fuse_edges_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_fuse_edges(
                self.0.raw.as_ptr(),
                options_low
                    .as_ref()
                    .map_or(ptr::null(), |v| &v.raw as *const _),
                &mut out_result,
            )
        })?;
        Ok(crate::topo::TopoFuseEdgesResult::from(out_result))
    }
    /// Sets a color on a target node.
    ///
    /// The color is stored as an RGBA value and associated with target in an internal graph-wide color metadata.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Target is invalid or removed.
    pub fn color_set(
        &mut self,
        target: crate::core::NodeId,
        color: crate::topo::ColorRgba,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_graph_color_set(
                self.0.raw.as_ptr(),
                target.0,
                sys::cgl_color_rgba_t::from(color),
            )
        })?;
        Ok(())
    }
    /// Removes the color associated with a target node.
    ///
    /// After this call, cgl_graph_color_get returns the default color (white, alpha 1.0). Idempotent: calling on a node with no color set is a successful no-op.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Target is invalid or removed.
    pub fn color_unset(&mut self, target: crate::core::NodeId) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_graph_color_unset(self.0.raw.as_ptr(), target.0) })?;
        Ok(())
    }
    /// Makes every graph header field absent.
    pub fn header_clear(&mut self) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_graph_header_clear(self.0.raw.as_ptr()) })?;
        Ok(())
    }
    /// Appends one UTF-8 entry to a list field of the graph header.
    ///
    /// Text need not be NUL-terminated; a zero length appends an empty entry. Use cgl_graph_header_unset to clear the list.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: Unknown field, or a length beyond the native text range.
    pub fn header_list_append(
        &mut self,
        field: crate::topo::GraphHeaderField,
        text: Option<&str>,
    ) -> crate::error::Result<()> {
        let text_c = text
            .map(|v| crate::buffers::c_string("text", v))
            .transpose()?;
        crate::error::check(unsafe {
            sys::cgl_graph_header_list_append(
                self.0.raw.as_ptr(),
                sys::cgl_graph_header_field_t::from(field),
                text_c.as_ref().map_or(ptr::null(), |v| v.as_ptr()),
                text_c.as_ref().map_or(0, |v| v.as_bytes().len()),
            )
        })?;
        Ok(())
    }
    /// Sets a text field of the graph header from UTF-8 bytes.
    ///
    /// Text need not be NUL-terminated. A zero length stores an empty text; use cgl_graph_header_unset to make the field absent. Setting an equal value is not a change.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: Unknown field, or a length beyond the native text range.
    pub fn header_text_set(
        &mut self,
        field: crate::topo::GraphHeaderField,
        text: Option<&str>,
    ) -> crate::error::Result<()> {
        let text_c = text
            .map(|v| crate::buffers::c_string("text", v))
            .transpose()?;
        crate::error::check(unsafe {
            sys::cgl_graph_header_text_set(
                self.0.raw.as_ptr(),
                sys::cgl_graph_header_field_t::from(field),
                text_c.as_ref().map_or(ptr::null(), |v| v.as_ptr()),
                text_c.as_ref().map_or(0, |v| v.as_bytes().len()),
            )
        })?;
        Ok(())
    }
    /// Sets a time stamp field of the graph header. Any value is valid.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: Unknown field.
    pub fn header_time_set(
        &mut self,
        field: crate::topo::GraphHeaderField,
        microseconds: i64,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_graph_header_time_set(
                self.0.raw.as_ptr(),
                sys::cgl_graph_header_field_t::from(field),
                microseconds,
            )
        })?;
        Ok(())
    }
    /// Makes one graph header field absent; a list field loses all entries.
    ///
    /// Unsetting an absent field succeeds and is not a change.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: Unknown field.
    pub fn header_unset(
        &mut self,
        field: crate::topo::GraphHeaderField,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_graph_header_unset(
                self.0.raw.as_ptr(),
                sys::cgl_graph_header_field_t::from(field),
            )
        })?;
        Ok(())
    }
    /// Sets the material name and optional density of a node.
    ///
    /// The record is copied into the native material layer and store. Density is optional; when present it must be finite and strictly positive. An absent density is stored as zero and reads back with has_density 0. Display color is not part of a material; use the color API.
    ///
    /// # Errors
    /// - `CGL_OUT_OF_RANGE`: Material name exceeds the native string length limit.
    /// - `CGL_NOT_FOUND`: Target is invalid or removed.
    pub fn material_set(
        &mut self,
        target: crate::core::NodeId,
        info: &crate::topo::MaterialInfo,
    ) -> crate::error::Result<()> {
        let info_low = info.lower()?;
        crate::error::check(unsafe {
            sys::cgl_graph_material_set(self.0.raw.as_ptr(), target.0, &info_low.raw)
        })?;
        Ok(())
    }
    /// Removes the material assignment from a target node.
    ///
    /// Idempotent: removing a missing material is a successful no-op. The material definition stays in the graph material store.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Target is invalid or removed.
    pub fn material_unset(&mut self, target: crate::core::NodeId) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_graph_material_unset(self.0.raw.as_ptr(), target.0)
        })?;
        Ok(())
    }
    /// Sets a human-readable name on a target node.
    ///
    /// Name is a byte buffer of length name_len; it need not be NUL-terminated. The internal copy is NUL-terminated.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Target is invalid or removed.
    /// - `CGL_OUT_OF_RANGE`: A text length exceeds the native signed int range.
    pub fn name_set(
        &mut self,
        target: crate::core::NodeId,
        name: Option<&str>,
    ) -> crate::error::Result<()> {
        let name_c = name
            .map(|v| crate::buffers::c_string("name", v))
            .transpose()?;
        crate::error::check(unsafe {
            sys::cgl_graph_name_set(
                self.0.raw.as_ptr(),
                target.0,
                name_c.as_ref().map_or(ptr::null(), |v| v.as_ptr()),
                name_c.as_ref().map_or(0, |v| v.as_bytes().len()),
            )
        })?;
        Ok(())
    }
    /// Sets UTF-8 metadata on a target node.
    ///
    /// Key and value are byte buffers; neither needs to be NUL-terminated. A key must be non-empty. A zero-length value is allowed and stores an empty string. Metadata is stored as graph-owned metadata and follows graph compact / clone remapping.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Target is invalid or removed.
    /// - `CGL_OUT_OF_RANGE`: A text length exceeds the native signed int range.
    pub fn node_metadata_set(
        &mut self,
        target: crate::core::NodeId,
        key: &str,
        value: Option<&str>,
    ) -> crate::error::Result<()> {
        let key_c = crate::buffers::c_string("key", key)?;
        let value_c = value
            .map(|v| crate::buffers::c_string("value", v))
            .transpose()?;
        crate::error::check(unsafe {
            sys::cgl_graph_node_metadata_set(
                self.0.raw.as_ptr(),
                target.0,
                key_c.as_ptr(),
                key_c.as_bytes().len(),
                value_c.as_ref().map_or(ptr::null(), |v| v.as_ptr()),
                value_c.as_ref().map_or(0, |v| v.as_bytes().len()),
            )
        })?;
        Ok(())
    }
    /// Removes one metadata key from a target node.
    ///
    /// Idempotent: removing a missing key is a successful no-op.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Target is invalid or removed.
    /// - `CGL_OUT_OF_RANGE`: A text length exceeds the native signed int range.
    pub fn node_metadata_unset(
        &mut self,
        target: crate::core::NodeId,
        key: &str,
    ) -> crate::error::Result<()> {
        let key_c = crate::buffers::c_string("key", key)?;
        crate::error::check(unsafe {
            sys::cgl_graph_node_metadata_unset(
                self.0.raw.as_ptr(),
                target.0,
                key_c.as_ptr(),
                key_c.as_bytes().len(),
            )
        })?;
        Ok(())
    }
    /// Sets the authored visibility of a node.
    ///
    /// Nodes are visible by default. Setting is_visible to 1 removes a hidden override; setting it to 0 stores one in the native visibility layer. This attribute belongs to the graph and survives supported revision copies. It does not hide every occurrence of a different node that references this definition; use reference visibility for occurrence-specific control.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The node is invalid or removed.
    pub fn node_visibility_set(
        &mut self,
        node: crate::core::NodeId,
        is_visible: bool,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_graph_node_visibility_set(self.0.raw.as_ptr(), node.0, i32::from(is_visible))
        })?;
        Ok(())
    }
    /// Returns a computed oriented bounding box for a node.
    ///
    /// The box is computed from the current graph state.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Node is invalid or removed.
    /// - `CGL_GEOMETRY_INVALID`: An oriented box could not be computed.
    pub fn obb_get_tds(
        &mut self,
        node: crate::core::NodeId,
    ) -> crate::error::Result<crate::topo::GraphObb> {
        let mut out_obb = sys::cgl_graph_obb_t::default();
        crate::error::check(unsafe {
            sys::cgl_graph_obb_get_tds(self.0.raw.as_ptr(), node.0, &mut out_obb)
        })?;
        Ok(crate::topo::GraphObb::from(out_obb))
    }
    /// Sets the authored visibility of a topology or occurrence reference.
    ///
    /// References are visible by default. Setting is_visible to 1 removes a hidden override; setting it to 0 stores one in the native visibility layer. Reference visibility controls this particular use, leaving other uses of the same definition independent. It does not change node visibility.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The reference is invalid or removed.
    pub fn ref_visibility_set(
        &mut self,
        ref_: crate::core::RefId,
        is_visible: bool,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_graph_ref_visibility_set(self.0.raw.as_ptr(), ref_.0, i32::from(is_visible))
        })?;
        Ok(())
    }
    /// Sets the native document length-unit context without scaling geometry. Units are retained by native graph copies, revisions, snapshots, and packages.
    pub fn units_set(
        &mut self,
        state: crate::topo::UnitState,
        length_unit_to_meter: f64,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_graph_units_set(
                self.0.raw.as_ptr(),
                sys::cgl_unit_state_t::from(state),
                length_unit_to_meter,
            )
        })?;
        Ok(())
    }
    /// Copies the visible and hidden spans of the edges under a root.
    ///
    /// Edges of the root are split at every visibility change, so each span is wholly visible or wholly hidden for the given viewing direction. Spans are ordered by edge in first-use traversal order, then by parameter. An edge placed several times gives one group per placement. A span whose chord is not longer than linear_tolerance, such as the strip around a silhouette vertex, is merged into its neighbor, so no span is shorter than the tolerance unless it is the whole edge. Edges that are not classified (edges between faces on the same surface, when ignore_same_domain is 1) give no span. Faces occlude; silhouette curves of curved faces are not reported.
    ///
    /// The fill writes whole records, so the caller need not initialize them. Do not modify the graph between the two calls.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root is invalid or removed.
    /// - `CGL_UNSUPPORTED`: The root references geometry in another graph, or an edge or face type is not supported by the visibility computation. The message names the first reason; no spans are written.
    /// - `CGL_GEOMETRY_INVALID`: The visibility of a span could not be resolved.
    pub fn hlr_spans(
        &mut self,
        options: &crate::topo::TopoHlrSpanOptions,
    ) -> crate::error::Result<Vec<crate::topo::TopoHlrSpan>> {
        let options_raw = sys::cgl_topo_hlr_span_options_t::from(*options);
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_topo_hlr_spans(
                self.0.raw.as_ptr(),
                &options_raw,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_spans =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_topo_hlr_span_t::default())?;
        if count_0 == 0 {
            return Ok(buf_spans
                .into_iter()
                .map(crate::topo::TopoHlrSpan::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_topo_hlr_spans(
                self.0.raw.as_ptr(),
                &options_raw,
                crate::buffers::out_ptr(&mut buf_spans).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_spans, written_0 * 1)?;
        Ok(buf_spans
            .into_iter()
            .map(crate::topo::TopoHlrSpan::from)
            .collect())
    }
    /// Intersects two faces of one graph and keeps the resulting curves.
    ///
    /// The faces are face definition nodes found below root (any node whose subtree reaches each face exactly once) and are placed by the placements of that subtree; to place a face explicitly, transform it first. Each result segment is a new 3D curve in the root's coordinates and each branch a new face curve; both are added to the graph as geometry, so this call mutates the graph. Read the vertex, branch and segment lists with the copy functions below. They stay available until the next call on this graph and are not copied to another graph. Faces that do not meet give success, a complete result and zero segments.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root or a face is invalid or removed, or a face is not below root.
    /// - `CGL_WRONG_KIND`: A face node is not a face.
    /// - `CGL_UNSUPPORTED`: A face is reached more than once below root, or the surface pair is not supported.
    /// - `CGL_GEOMETRY_INVALID`: A face has no surface, or the numerical intersection failed.
    /// - `CGL_TOPOLOGY_INVALID`: The intersection result could not be stored in the graph.
    pub fn intersect_faces(
        &mut self,
        root: crate::core::NodeId,
        first_face: crate::core::NodeId,
        second_face: crate::core::NodeId,
        options: Option<&crate::topo::TopoFaceIntersectionOptions>,
    ) -> crate::error::Result<crate::topo::TopoFaceIntersectionResult> {
        let options_raw = options.map(|v| sys::cgl_topo_face_intersection_options_t::from(*v));
        let mut out_result = sys::cgl_topo_face_intersection_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_intersect_faces(
                self.0.raw.as_ptr(),
                root.0,
                first_face.0,
                second_face.0,
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_result,
            )
        })?;
        Ok(crate::topo::TopoFaceIntersectionResult::from(out_result))
    }
    /// Places a child under a product and returns the new occurrence reference.
    ///
    /// Creates an occurrence whose child is child and a reference from parent_product to it carrying placement. The placement belongs to the returned occurrence reference. Linking the same child again creates another occurrence and reference.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: parent_product or child is invalid or removed.
    /// - `CGL_WRONG_KIND`: parent_product is not a product, or child has an unsupported kind.
    /// - `CGL_GEOMETRY_INVALID`: Placement is singular or not a similarity.
    pub fn link_product(
        &mut self,
        parent_product: crate::core::NodeId,
        child: crate::core::NodeId,
        placement: crate::geom::Transform3,
    ) -> crate::error::Result<crate::core::RefId> {
        let mut out_ref_ = sys::cgl_ref_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_link_product(
                self.0.raw.as_ptr(),
                parent_product.0,
                child.0,
                sys::cgl_transform3_t::from(placement),
                &mut out_ref_,
            )
        })?;
        Ok(crate::core::RefId(out_ref_))
    }
    /// Creates a detached face edge use with explicit pcurve parameters.
    ///
    /// Attach it to a loop before using it in a completed face.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: An input is invalid or removed.
    /// - `CGL_WRONG_KIND`: The edge ID has another kind.
    /// - `CGL_TOPOLOGY_INVALID`: The use was rejected.
    pub fn make_coedge(
        &mut self,
        edge: crate::core::NodeId,
        pcurve_id: crate::geom::Curve2dId,
        first: f64,
        last: f64,
        orientation: crate::topo::Orientation,
    ) -> crate::error::Result<crate::core::NodeId> {
        let mut out_coedge = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_coedge(
                self.0.raw.as_ptr(),
                edge.0,
                pcurve_id.0,
                first,
                last,
                sys::cgl_orientation_t::from(orientation),
                &mut out_coedge,
            )
        })?;
        Ok(crate::core::NodeId(out_coedge))
    }
    /// Creates a compound in the graph from a span of mixed-kind (child, orientation) pairs.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A child NodeId is invalid or removed.
    /// - `CGL_WRONG_KIND`: A child NodeId does not have the expected kind.
    pub fn make_compound(
        &mut self,
        info: &crate::topo::TopoMakeCompoundInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_compound = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_compound(self.0.raw.as_ptr(), &info_low.raw, &mut out_compound)
        })?;
        Ok(crate::core::NodeId(out_compound))
    }
    /// Creates a compsolid in the graph from a span of (solid, orientation) pairs.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A child NodeId is invalid or removed.
    /// - `CGL_WRONG_KIND`: A child NodeId does not have the expected kind.
    pub fn make_compsolid(
        &mut self,
        info: &crate::topo::TopoMakeCompsolidInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_compsolid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_compsolid(self.0.raw.as_ptr(), &info_low.raw, &mut out_compsolid)
        })?;
        Ok(crate::core::NodeId(out_compsolid))
    }
    /// Creates an edge in the graph.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A vertex NodeId is invalid or removed.
    /// - `CGL_WRONG_KIND`: A vertex NodeId is not a vertex.
    pub fn make_edge(
        &mut self,
        info: &crate::topo::TopoMakeEdgeInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_topo_make_edge_info_t::from(*info);
        let mut out_edge = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_edge(self.0.raw.as_ptr(), &info_raw, &mut out_edge)
        })?;
        Ok(crate::core::NodeId(out_edge))
    }
    /// Creates a face in the graph from a surface, outer wire, and optional inner wires.
    ///
    /// Creates independent owned Loops and CoEdges sharing the input edges. The wires remain reusable. Inputs must describe simple closed boundaries in one bounded surface chart with a unique outer region and immediate holes. Stored 2D curves on the surface (pcurves) are projected from the 3D curves. Inputs without a usable 3D curve are rejected; use explicit coedge construction for supplied pcurves. On periodic surfaces the UV placements are made consistent. Region, boundary and curve-on-surface checks must accept the result. Ordinary region or boundary rejection retires the newly created Face, Loops and CoEdges; input wires, edge uses and geometry remain usable and the output is unchanged. Exceptions or rejected retirement can leave construction records in the supplied graph; use a private candidate and discard it on failure.
    ///
    /// An invalid outer_wire selects the natural bounds of the surface: the parameter rectangle of a finite surface patch, or the complete support of a closed surface (sphere, torus, closed spline) without boundary loops. The rectangle gets one boundary loop built from the four boundary iso-curves, which stay in the graph as geometry. Infinite surfaces, surfaces closed in one direction (cylinder, cone, partial torus) and boundary sides collapsed to a point are CGL_UNSUPPORTED; trim such a surface or supply wires.
    ///
    /// # Errors
    /// - `CGL_UNSUPPORTED`: Natural bounds requested for an infinite, seamed or degenerate surface.
    /// - `CGL_NOT_FOUND`: A wire NodeId is invalid or removed.
    /// - `CGL_WRONG_KIND`: A wire NodeId is not a wire.
    /// - `CGL_OUT_OF_RANGE`: The inner-wire count exceeds the supported limit.
    /// - `CGL_TOPOLOGY_INVALID`: Region or boundary admission rejected the inputs.
    /// - `CGL_ERROR`: Native retirement of new construction records was rejected.
    pub fn make_face(
        &mut self,
        info: &crate::topo::TopoMakeFaceInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_face = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_face(self.0.raw.as_ptr(), &info_low.raw, &mut out_face)
        })?;
        Ok(crate::core::NodeId(out_face))
    }
    /// Creates a face by classifying candidate wires into outer and inner loops.
    ///
    /// Classification of the wires on the surface must establish one bounded outer region with immediate holes, independent of input order. Boundary checks must accept its orientation. The face owns independent Loops and CoEdges sharing the input edges; the original wires remain reusable. Inputs must be simple closed boundaries in one bounded surface chart. Failure handling is as for cgl_topo_make_face.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A Wire node ID is invalid or removed.
    /// - `CGL_WRONG_KIND`: An input node is not a Wire.
    /// - `CGL_TOPOLOGY_INVALID`: The native region or boundary checks reject the inputs.
    /// - `CGL_ERROR`: Native retirement of new construction records was rejected.
    /// - `CGL_OUT_OF_RANGE`: The boundary use count exceeds the supported limit.
    pub fn make_face_from_wires_auto(
        &mut self,
        options: &crate::topo::TopoMakeFaceFromWiresAutoOptions,
    ) -> crate::error::Result<crate::core::NodeId> {
        let options_low = options.lower()?;
        let mut out_face = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_face_from_wires_auto(
                self.0.raw.as_ptr(),
                &options_low.raw,
                &mut out_face,
            )
        })?;
        Ok(crate::core::NodeId(out_face))
    }
    /// Creates a detached loop from unattached coedges, in the given order.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A coedge is invalid or inactive.
    /// - `CGL_WRONG_KIND`: An input is not a coedge.
    /// - `CGL_TOPOLOGY_INVALID`: The coedges do not form a valid loop in this order, or one already belongs to another loop.
    pub fn make_loop(
        &mut self,
        coedges: &[crate::core::NodeId],
    ) -> crate::error::Result<crate::core::NodeId> {
        let mut out_loop_ = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_loop(
                self.0.raw.as_ptr(),
                crate::buffers::slice_ptr(coedges).cast(),
                coedges.len(),
                &mut out_loop_,
            )
        })?;
        Ok(crate::core::NodeId(out_loop_))
    }
    /// Creates a product definition in the graph.
    ///
    /// When info->root is a valid node ID, the product wraps that topology root with info->placement. Use CGL_NODE_ID_INVALID to create an empty product with no shape root. Add the product to document roots explicitly with cgl_topo_append_document_root.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Info->root identifies a node that is not active.
    pub fn make_product(
        &mut self,
        info: &crate::topo::TopoMakeProductInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_topo_make_product_info_t::from(*info);
        let mut out_product = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_product(self.0.raw.as_ptr(), &info_raw, &mut out_product)
        })?;
        Ok(crate::core::NodeId(out_product))
    }
    /// Creates a shell in the graph from a span of (face, orientation) pairs.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A child NodeId is invalid or removed.
    /// - `CGL_WRONG_KIND`: A child NodeId does not have the expected kind.
    pub fn make_shell(
        &mut self,
        info: &crate::topo::TopoMakeShellInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_shell = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_shell(self.0.raw.as_ptr(), &info_low.raw, &mut out_shell)
        })?;
        Ok(crate::core::NodeId(out_shell))
    }
    /// Creates a solid in the graph from a span of (shell, orientation) pairs.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A child NodeId is invalid or removed.
    /// - `CGL_WRONG_KIND`: A child NodeId does not have the expected kind.
    pub fn make_solid(
        &mut self,
        info: &crate::topo::TopoMakeSolidInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_solid = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_solid(self.0.raw.as_ptr(), &info_low.raw, &mut out_solid)
        })?;
        Ok(crate::core::NodeId(out_solid))
    }
    /// Creates a vertex in the graph.
    pub fn make_vertex(
        &mut self,
        info: &crate::topo::TopoMakeVertexInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_raw = sys::cgl_topo_make_vertex_info_t::from(*info);
        let mut out_vertex = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_vertex(self.0.raw.as_ptr(), &info_raw, &mut out_vertex)
        })?;
        Ok(crate::core::NodeId(out_vertex))
    }
    /// Creates a wire in the graph from an ordered span of (edge, orientation) pairs.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: A child NodeId is invalid or removed.
    /// - `CGL_WRONG_KIND`: A child NodeId does not have the expected kind.
    /// - `CGL_TOPOLOGY_INVALID`: The oriented edges do not form a connected wire.
    pub fn make_wire(
        &mut self,
        info: &crate::topo::TopoMakeWireInfo,
    ) -> crate::error::Result<crate::core::NodeId> {
        let info_low = info.lower()?;
        let mut out_wire = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_make_wire(self.0.raw.as_ptr(), &info_low.raw, &mut out_wire)
        })?;
        Ok(crate::core::NodeId(out_wire))
    }
    /// Changes the definition referenced by an occurrence.
    ///
    /// Preserves all occurrence references, placements and metadata. Every use of this occurrence definition sees the new child. The previous child remains active; the caller may remove it when no longer needed.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: An input node is invalid or removed.
    /// - `CGL_WRONG_KIND`: Occurrence or child has an unsupported kind.
    pub fn occurrence_set_child(
        &mut self,
        occurrence: crate::core::NodeId,
        child: crate::core::NodeId,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_occurrence_set_child(self.0.raw.as_ptr(), occurrence.0, child.0)
        })?;
        Ok(())
    }
    /// Computes the minimum distance for many placed node pairs in one call.
    ///
    /// Each request is a placed node pair: vertex, edge and face nodes are supports themselves; wire, shell, solid, compound, product and occurrence nodes include every descendant; a placement applies on top of placements below its node; no assembly path is inferred. All requests use the same options. Graph-owned spatial indexes are built once and reused across the batch. A request that cannot be answered sets its row status ( CGL_NOT_FOUND for an invalid or removed node, CGL_INVALID_ARGUMENT for a non-similarity placement, CGL_GEOMETRY_INVALID when native evaluation did not finish) and does not fail the call. All count rows are written.
    pub fn pair_distances(
        &mut self,
        requests: Option<&[crate::topo::TopoDistanceRequest]>,
        options: Option<&crate::topo::TopoDistanceOptions>,
    ) -> crate::error::Result<Vec<crate::topo::TopoPairDistanceRow>> {
        let requests_raw: Vec<sys::cgl_topo_distance_request_t> = requests
            .unwrap_or(&[])
            .iter()
            .map(|v| sys::cgl_topo_distance_request_t::from(*v))
            .collect();
        let options_raw = options.map(|v| sys::cgl_topo_distance_options_t::from(*v));
        let batch_count = requests_raw.len();
        let mut rows_rows = crate::buffers::alloc_filled(
            batch_count + 0,
            sys::cgl_topo_pair_distance_row_t::default(),
        )?;
        crate::error::check(unsafe {
            sys::cgl_topo_pair_distances(
                self.0.raw.as_ptr(),
                crate::buffers::slice_ptr(&requests_raw),
                requests_raw.len(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                crate::buffers::out_ptr(&mut rows_rows).cast(),
            )
        })?;
        Ok(rows_rows
            .into_iter()
            .map(crate::topo::TopoPairDistanceRow::from)
            .collect())
    }
    /// Replaces a dimension's authored scalar, visibility and lock state. While the stored record has is_locked set, any change other than the one that clears is_locked is rejected.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The ID is not active in this graph.
    /// - `CGL_WRONG_KIND`: The ID does not denote a dimension.
    /// - `CGL_ERROR`: Native store rejected a locked edit.
    pub fn pmi_dimension_change(
        &mut self,
        id: crate::topo::PmiId,
        dimension: &crate::topo::PmiDimension,
    ) -> crate::error::Result<()> {
        let dimension_raw = sys::cgl_pmi_dimension_t::from(*dimension);
        crate::error::check(unsafe {
            sys::cgl_pmi_dimension_change(self.0.raw.as_ptr(), id.0, &dimension_raw)
        })?;
        Ok(())
    }
    /// Creates one dimension with its semantic type, optional name and all targets. The complete request is validated before insertion. Editing locks apply after the targets have been inserted.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: Invalid scalar, semantic type, target domain, selector or path.
    /// - `CGL_NOT_FOUND`: A geometry/frame/topology target or path node is not active.
    /// - `CGL_ERROR`: Insertion was rejected.
    pub fn pmi_dimension_create(
        &mut self,
        info: &crate::topo::PmiDimensionCreateInfo,
    ) -> crate::error::Result<crate::topo::PmiId> {
        let info_low = info.lower()?;
        let mut out_id = sys::cgl_pmi_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_pmi_dimension_create(self.0.raw.as_ptr(), &info_low.raw, &mut out_id)
        })?;
        Ok(crate::topo::PmiId(out_id))
    }
    /// Sets a dimension's semantic type and keeps all other fields. A locked definition rejects a changed type; an identical type is a no-op. A semantic type does not guarantee that a viewer supports its presentation.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The definition is not active in this graph.
    /// - `CGL_WRONG_KIND`: The ID does not denote a dimension.
    /// - `CGL_ERROR`: The native store rejected a locked edit.
    pub fn pmi_dimension_type_set(
        &mut self,
        id: crate::topo::PmiId,
        type_: crate::topo::PmiDimensionType,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_pmi_dimension_type_set(
                self.0.raw.as_ptr(),
                id.0,
                sys::cgl_pmi_dimension_type_t::from(type_),
            )
        })?;
        Ok(())
    }
    /// Replaces an authored PMI definition's UTF-8 name without changing its other fields. An editing lock rejects changed names.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: Graph or ID is invalid.
    /// - `CGL_NOT_FOUND`: The definition is not active in this graph.
    /// - `CGL_ERROR`: Native store rejected a locked edit.
    pub fn pmi_name_set(&mut self, id: crate::topo::PmiId, name: &str) -> crate::error::Result<()> {
        let name_c = crate::buffers::c_string("name", name)?;
        crate::error::check(unsafe {
            sys::cgl_pmi_name_set(self.0.raw.as_ptr(), id.0, name_c.as_ptr())
        })?;
        Ok(())
    }
    /// Deletes an unlocked PMI definition only when it has no target relations. Remove relations first; target geometry is never deleted by this call.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The ID is not active in this graph.
    /// - `CGL_ERROR`: Native removal rejected a locked or referenced definition.
    pub fn pmi_remove(&mut self, id: crate::topo::PmiId) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_pmi_remove(self.0.raw.as_ptr(), id.0) })?;
        Ok(())
    }
    /// Adds one topology or supplemental geometry target to an ordered set. The native layer returns an existing binding for an identical target. The binding is definition-wide; see cgl_pmi_target_add_path for an assembly occurrence.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The PMI, geometry, frame, or topology target is not active.
    /// - `CGL_ERROR`: Native layer rejected a locked definition or target.
    pub fn pmi_target_add(
        &mut self,
        id: crate::topo::PmiId,
        target: Option<&crate::topo::PmiTarget>,
    ) -> crate::error::Result<u32> {
        let target_raw = target.map(|v| sys::cgl_pmi_target_t::from(*v));
        let mut out_binding: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_pmi_target_add(
                self.0.raw.as_ptr(),
                id.0,
                target_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_binding,
            )
        })?;
        Ok(out_binding)
    }
    /// Adds an occurrence-qualified target without changing the authored dimension. Definition-wide targets need no path (see cgl_pmi_target_add ); an occurrence-specific target needs its complete path. The path starts at its traversal root and ends at the target node or reference. Each step must identify one direct child at its sibling index. Ambiguous steps are rejected. An identical binding is a no-op.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The PMI, target or path node is not active.
    /// - `CGL_ERROR`: The definition or target is locked.
    pub fn pmi_target_add_path(
        &mut self,
        id: crate::topo::PmiId,
        target: &crate::topo::PmiTarget,
        steps: &[crate::topo::PmiTargetStep],
    ) -> crate::error::Result<u32> {
        let target_raw = sys::cgl_pmi_target_t::from(*target);
        let steps_raw: Vec<sys::cgl_pmi_target_step_t> = steps
            .iter()
            .map(|v| sys::cgl_pmi_target_step_t::from(*v))
            .collect();
        let mut out_binding: u32 = Default::default();
        crate::error::check(unsafe {
            sys::cgl_pmi_target_add_path(
                self.0.raw.as_ptr(),
                id.0,
                &target_raw,
                crate::buffers::slice_ptr(&steps_raw),
                steps_raw.len(),
                &mut out_binding,
            )
        })?;
        Ok(out_binding)
    }
    /// Removes one unlocked target binding without removing its PMI definition.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The binding does not exist in this graph.
    /// - `CGL_ERROR`: Native layer rejected removal of a locked binding.
    pub fn pmi_target_remove(&mut self, binding: u32) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_pmi_target_remove(self.0.raw.as_ptr(), binding) })?;
        Ok(())
    }
    /// Computes the minimum distance from many world-space points to one placed node.
    ///
    /// Node, placement and option rules are those of cgl_topo_pair_distances; with the default options a point inside a solid has distance zero. The node's spatial index is built once for the batch. A point that cannot be answered sets its row status ( CGL_INVALID_ARGUMENT for a non-finite point, CGL_GEOMETRY_INVALID when native evaluation did not finish) and does not fail the call. An invalid node or placement fails the whole call.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Node is invalid or removed.
    pub fn point_distances(
        &mut self,
        node: crate::core::NodeId,
        placement: Option<&crate::geom::Transform3>,
        points: Option<&[crate::geom::Point3]>,
        options: Option<&crate::topo::TopoDistanceOptions>,
    ) -> crate::error::Result<Vec<crate::topo::TopoPointDistanceRow>> {
        let placement_raw = placement.map(|v| sys::cgl_transform3_t::from(*v));
        let points_raw: Vec<sys::cgl_point3_t> = points
            .unwrap_or(&[])
            .iter()
            .map(|v| sys::cgl_point3_t::from(*v))
            .collect();
        let options_raw = options.map(|v| sys::cgl_topo_distance_options_t::from(*v));
        let batch_count = points_raw.len();
        let mut rows_rows = crate::buffers::alloc_filled(
            batch_count + 0,
            sys::cgl_topo_point_distance_row_t::default(),
        )?;
        crate::error::check(unsafe {
            sys::cgl_topo_point_distances(
                self.0.raw.as_ptr(),
                node.0,
                placement_raw
                    .as_ref()
                    .map_or(ptr::null(), |v| v as *const _),
                crate::buffers::slice_ptr(&points_raw),
                points_raw.len(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                crate::buffers::out_ptr(&mut rows_rows).cast(),
            )
        })?;
        Ok(rows_rows
            .into_iter()
            .map(crate::topo::TopoPointDistanceRow::from)
            .collect())
    }
    /// Removes a node from the graph.
    ///
    /// The node's direct references are also removed. Child definitions remain active. Removing an occurrence detaches its parent product memberships and preserves its child definition. For other node kinds, incoming uses can remain dangling until cgl_topo_cleanup_removed_refs is called.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Id is invalid or already removed.
    /// - `CGL_NOT_DONE`: An occurrence membership could not be detached.
    pub fn remove(&mut self, id: crate::core::NodeId) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_topo_remove(self.0.raw.as_ptr(), id.0) })?;
        Ok(())
    }
    /// Removes an occurrence reference from the graph.
    ///
    /// Detaches a child usage from its parent product. The referenced child definition (product or topology root) stays in the graph; the caller may remove it when no longer needed.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: occurrence_ref is invalid or removed.
    pub fn remove_occurrence(
        &mut self,
        occurrence_ref: crate::core::RefId,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_remove_occurrence(self.0.raw.as_ptr(), occurrence_ref.0)
        })?;
        Ok(())
    }
    /// Removes a reference entry by its RefId.
    ///
    /// This is the builder-level API for detaching a child usage from its parent without removing the referenced definition itself.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: ref_id is invalid or already removed.
    pub fn remove_ref(&mut self, ref_id: crate::core::RefId) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_topo_remove_ref(self.0.raw.as_ptr(), ref_id.0) })?;
        Ok(())
    }
    /// Removes a node with the native ownership-aware cascade.
    ///
    /// Topology children with other active uses are preserved. Removing a product cascades through its occurrence memberships, but child product definitions survive as root products. Explicitly retire exclusively owned child products when replacing an assembly branch. This operation does not provide rollback.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Id is invalid or already removed.
    pub fn remove_subgraph(&mut self, id: crate::core::NodeId) -> crate::error::Result<()> {
        crate::error::check(unsafe { sys::cgl_topo_remove_subgraph(self.0.raw.as_ptr(), id.0) })?;
        Ok(())
    }
    /// Removes a node and reparents its children to a replacement node.
    ///
    /// For edge nodes: all CoEdges referencing the removed edge are reparented to the replacement edge.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Node or replacement is invalid or removed.
    pub fn remove_with_replacement(
        &mut self,
        node: crate::core::NodeId,
        replacement: crate::core::NodeId,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_remove_with_replacement(self.0.raw.as_ptr(), node.0, replacement.0)
        })?;
        Ok(())
    }
    /// Replaces the PCurve of a coedge.
    ///
    /// Pass pcurve_id == CGL_CURVE2D_ID_INVALID to clear the PCurve binding.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Coedge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Coedge is not a coedge.
    pub fn replace_coedge_pcurve(
        &mut self,
        coedge: crate::core::NodeId,
        pcurve_id: crate::geom::Curve2dId,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_replace_coedge_pcurve(self.0.raw.as_ptr(), coedge.0, pcurve_id.0)
        })?;
        Ok(())
    }
    /// Replaces the 3D curve of an edge.
    ///
    /// Replaces the underlying 3D curve geometry without rebuilding the edge topology. Callers can later query the new extent through cgl_topo_param_range or evaluate via cgl_curve_eval_d0 with an cgl_curve_subject_from_edge subject.
    ///
    /// Passing curve_id == CGL_CURVE_ID_INVALID clears the curve binding, making the edge degenerate.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Edge is invalid or removed.
    /// - `CGL_WRONG_KIND`: Edge is not an edge.
    pub fn replace_edge_curve(
        &mut self,
        edge: crate::core::NodeId,
        curve_id: crate::geom::CurveId,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_replace_edge_curve(self.0.raw.as_ptr(), edge.0, curve_id.0)
        })?;
        Ok(())
    }
    /// Replaces the surface of a face.
    ///
    /// Replaces the underlying surface geometry without rebuilding the face topology. Passing surface_id == CGL_SURFACE_ID_INVALID clears the surface binding.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Face is invalid or removed.
    /// - `CGL_WRONG_KIND`: Face is not a face.
    pub fn replace_face_surface(
        &mut self,
        face: crate::core::NodeId,
        surface_id: crate::geom::SurfaceId,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_replace_face_surface(self.0.raw.as_ptr(), face.0, surface_id.0)
        })?;
        Ok(())
    }
    /// Rebinds the canonical end vertex of an edge. Invalid vertex clears the field.
    ///
    /// The start vertex is preserved. Setting the current vertex succeeds.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The edge or valid vertex ID is inactive.
    /// - `CGL_WRONG_KIND`: A node has the wrong kind.
    pub fn set_edge_end_vertex(
        &mut self,
        edge: crate::core::NodeId,
        vertex: crate::core::NodeId,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_set_edge_end_vertex(self.0.raw.as_ptr(), edge.0, vertex.0)
        })?;
        Ok(())
    }
    /// Rebinds the canonical start vertex of an edge. Invalid vertex clears the field.
    ///
    /// The end vertex is preserved. Setting the current vertex succeeds.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The edge or valid vertex ID is inactive.
    /// - `CGL_WRONG_KIND`: A node has the wrong kind.
    pub fn set_edge_start_vertex(
        &mut self,
        edge: crate::core::NodeId,
        vertex: crate::core::NodeId,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_set_edge_start_vertex(self.0.raw.as_ptr(), edge.0, vertex.0)
        })?;
        Ok(())
    }
    /// Sets the parameter range of an edge or coedge.
    ///
    /// An edge uses its 3D curve parameter space; a coedge uses its pcurve parameter space on the parent face. This edits only the selected node.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Node is invalid or removed.
    /// - `CGL_WRONG_KIND`: Node is not an edge or coedge.
    pub fn set_param_range(
        &mut self,
        node: crate::core::NodeId,
        first: f64,
        last: f64,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_set_param_range(self.0.raw.as_ptr(), node.0, first, last)
        })?;
        Ok(())
    }
    /// Sets the local placement of an assembly reference.
    ///
    /// Only Child and Occurrence references carry an editable local placement. Topology references do not; transforming or copying a child definition is a different edit and is never performed by this call.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: ref_id is invalid or removed.
    /// - `CGL_GEOMETRY_INVALID`: Transform is singular or is not a similarity.
    /// - `CGL_WRONG_KIND`: ref_id is not Child or Occurrence.
    pub fn set_ref_location(
        &mut self,
        ref_id: crate::core::RefId,
        transform: crate::geom::Transform3,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_set_ref_location(
                self.0.raw.as_ptr(),
                ref_id.0,
                sys::cgl_transform3_t::from(transform),
            )
        })?;
        Ok(())
    }
    /// Sets the orientation of a reference entry.
    ///
    /// Supported reference kinds: Shell, Face, Edge, Solid, Child. Only Forward and Reversed are admitted. Loop, CoEdge and direct vertex links have no reference record, and occurrence references have no orientation.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: ref_id is invalid or removed.
    /// - `CGL_WRONG_KIND`: ref_id is an occurrence reference.
    pub fn set_ref_orientation(
        &mut self,
        ref_id: crate::core::RefId,
        orientation: crate::topo::Orientation,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_set_ref_orientation(
                self.0.raw.as_ptr(),
                ref_id.0,
                sys::cgl_orientation_t::from(orientation),
            )
        })?;
        Ok(())
    }
    /// Sets the tolerance of a vertex or edge definition.
    ///
    /// Faces store no tolerance; their boundary tolerance is derived from edges.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Node is invalid or removed.
    /// - `CGL_WRONG_KIND`: Node is not a vertex or edge (faces included).
    pub fn set_tolerance(
        &mut self,
        node: crate::core::NodeId,
        tol: f64,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_set_tolerance(self.0.raw.as_ptr(), node.0, tol)
        })?;
        Ok(())
    }
    /// Sets the 3D point of a vertex.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Vertex is invalid, removed, or not a vertex.
    pub fn set_vertex_point(
        &mut self,
        vertex: crate::core::NodeId,
        point: crate::geom::Point3,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_set_vertex_point(
                self.0.raw.as_ptr(),
                vertex.0,
                sys::cgl_point3_t::from(point),
            )
        })?;
        Ok(())
    }
    /// Sews free edges of graph in place.
    pub fn sew(
        &mut self,
        options: Option<&crate::topo::TopoSewOptions>,
    ) -> crate::error::Result<crate::topo::TopoSewResult> {
        let options_raw = options.map(|v| sys::cgl_topo_sew_options_t::from(*v));
        let mut out_result = sys::cgl_topo_sew_result_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_sew(
                self.0.raw.as_ptr(),
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_result,
            )
        })?;
        Ok(crate::topo::TopoSewResult::from(out_result))
    }
    /// Sews the shape under root and adds the sewn shape as a new root.
    ///
    /// Options and result are those of cgl_topo_sew, with these differences: Only the shape under root is sewn; the call is not graph-wide, and the source root is left unchanged. The result is a new root in graph. max_threads is ignored. face_analysis selects the analysis of degenerated shapes. is_done is always 1 (failures and estimates are not tracked). free_edge_count_before counts input edges used by exactly one face; free_edge_count_after, multiple_edge_count, degenerated_edge_count and deleted_face_count are the counts after sewing. sewn_edge_count is the number of edges shared by two faces after sewing. rejected_by_tolerance_count, same_parameter_failure_count, measurement_failure_count and edit_failure_count are 0.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Root is invalid or removed.
    /// - `CGL_GEOMETRY_INVALID`: Root cannot be rebuilt as a shape, or sewing produced no shape.
    /// - `CGL_TOPOLOGY_INVALID`: The sewn shape could not be added to the graph.
    pub fn sew_tds(
        &mut self,
        root: crate::core::NodeId,
        options: Option<&crate::topo::TopoSewOptions>,
    ) -> crate::error::Result<crate::topo::TopoSewTdsResult> {
        let options_raw = options.map(|v| sys::cgl_topo_sew_options_t::from(*v));
        let mut out_result = sys::cgl_topo_sew_result_t::default();
        let mut out_root = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_sew_tds(
                self.0.raw.as_ptr(),
                root.0,
                options_raw.as_ref().map_or(ptr::null(), |v| v as *const _),
                &mut out_result,
                &mut out_root,
            )
        })?;
        Ok(crate::topo::TopoSewTdsResult {
            result: crate::topo::TopoSewResult::from(out_result),
            root: crate::core::NodeId(out_root),
        })
    }
    /// Adds a face to an existing shell.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Shell or face is invalid or removed.
    /// - `CGL_WRONG_KIND`: Shell is not a shell or face is not a face.
    /// - `CGL_ERROR`: The graph rejected the edit.
    pub fn shell_add_face(
        &mut self,
        shell: crate::core::NodeId,
        face: crate::core::NodeId,
        orientation: crate::topo::Orientation,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_shell_add_face(
                self.0.raw.as_ptr(),
                shell.0,
                face.0,
                sys::cgl_orientation_t::from(orientation),
            )
        })?;
        Ok(())
    }
    /// Removes a face from a shell without deleting the face definition.
    ///
    /// The face remains in the graph for use by other shells or compounds.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Shell or face is invalid, removed, has wrong kind, or the face is not in the shell.
    /// - `CGL_WRONG_KIND`: Shell is not a shell.
    pub fn shell_remove_face(
        &mut self,
        shell: crate::core::NodeId,
        face: crate::core::NodeId,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_shell_remove_face(self.0.raw.as_ptr(), shell.0, face.0)
        })?;
        Ok(())
    }
    /// Adds a shell to an existing solid.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Solid or shell is invalid or removed.
    /// - `CGL_WRONG_KIND`: Solid is not a solid or shell is not a shell.
    /// - `CGL_ERROR`: The graph rejected the edit.
    pub fn solid_add_shell(
        &mut self,
        solid: crate::core::NodeId,
        shell: crate::core::NodeId,
        orientation: crate::topo::Orientation,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_solid_add_shell(
                self.0.raw.as_ptr(),
                solid.0,
                shell.0,
                sys::cgl_orientation_t::from(orientation),
            )
        })?;
        Ok(())
    }
    /// Removes a shell from a solid without deleting the shell definition.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Solid or shell is invalid, removed, has wrong kind, or the shell is not in the solid.
    /// - `CGL_WRONG_KIND`: Solid is not a solid.
    pub fn solid_remove_shell(
        &mut self,
        solid: crate::core::NodeId,
        shell: crate::core::NodeId,
    ) -> crate::error::Result<()> {
        crate::error::check(unsafe {
            sys::cgl_topo_solid_remove_shell(self.0.raw.as_ptr(), solid.0, shell.0)
        })?;
        Ok(())
    }
    /// Chamfers corners of a planar Wire and inserts the result into the graph.
    ///
    /// The source wire must be planar. The resulting outer Wire is inserted into graph as a new Wire node. The source wire is not modified.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Options->wire is invalid or removed; or a selected vertex is invalid / removed.
    /// - `CGL_WRONG_KIND`: Options->wire is not a Wire node, or a selected node is not a Vertex.
    /// - `CGL_GEOMETRY_INVALID`: A valid chamfered wire could not be created.
    /// - `CGL_TOPOLOGY_INVALID`: The chamfer result could not be ingested as a graph Wire.
    pub fn wire_chamfer_2d_tds(
        &mut self,
        options: &crate::topo::TopoWireChamfer2dOptions,
    ) -> crate::error::Result<crate::core::NodeId> {
        let options_low = options.lower()?;
        let mut out_wire = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_wire_chamfer_2d_tds(self.0.raw.as_ptr(), &options_low.raw, &mut out_wire)
        })?;
        Ok(crate::core::NodeId(out_wire))
    }
    /// Creates a planar 2D offset of a Wire node and inserts it into the graph.
    ///
    /// The source wire must be planar. The resulting offset Wire is inserted into graph as a new Wire node. The source wire is not modified.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: Options->wire is invalid or removed.
    /// - `CGL_WRONG_KIND`: Options->wire is not a Wire node.
    /// - `CGL_GEOMETRY_INVALID`: A valid offset wire could not be created.
    /// - `CGL_TOPOLOGY_INVALID`: The offset result could not be ingested as a graph Wire.
    pub fn wire_offset_2d_tds(
        &mut self,
        options: &crate::topo::TopoWireOffset2dOptions,
    ) -> crate::error::Result<crate::core::NodeId> {
        let options_raw = sys::cgl_topo_wire_offset_2d_options_t::from(*options);
        let mut out_wire = sys::cgl_node_id_t::default();
        crate::error::check(unsafe {
            sys::cgl_topo_wire_offset_2d_tds(self.0.raw.as_ptr(), &options_raw, &mut out_wire)
        })?;
        Ok(crate::core::NodeId(out_wire))
    }
}

#[cfg(cgl_has_topo)]
impl<'g> crate::Classifier<'g> {
    /// Classifies a batch of points against the classifier's solid.
    ///
    /// Writes one class per point. A non-finite point yields CGL_TOPO_POINT_CLASS_UNKNOWN; so does a point the native classifier cannot decide. Neither fails the call.
    pub fn classify(
        &mut self,
        points: Option<&[crate::geom::Point3]>,
        tolerance: f64,
    ) -> crate::error::Result<Vec<crate::topo::TopoPointClass>> {
        let points_raw: Vec<sys::cgl_point3_t> = points
            .unwrap_or(&[])
            .iter()
            .map(|v| sys::cgl_point3_t::from(*v))
            .collect();
        let batch_count = points_raw.len();
        let mut rows_classes = crate::buffers::alloc_filled(
            batch_count + 0,
            sys::cgl_topo_point_class_t::CGL_TOPO_POINT_CLASS_IN,
        )?;
        crate::error::check(unsafe {
            sys::cgl_topo_classifier_classify(
                self.raw.as_ptr(),
                crate::buffers::slice_ptr(&points_raw),
                points_raw.len(),
                tolerance,
                crate::buffers::out_ptr(&mut rows_classes).cast(),
            )
        })?;
        Ok(rows_classes
            .into_iter()
            .map(crate::topo::TopoPointClass::from)
            .collect())
    }
}
