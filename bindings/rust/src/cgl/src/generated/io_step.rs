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

/// Plane angle unit applied to angles read from the file.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepAngleUnit {
    /// Unit declared in the file (default).
    File = 0,
    /// Radians.
    Radian = 1,
    /// Degrees.
    Degree = 2,
}
impl From<IoStepAngleUnit> for sys::cgl_io_step_angle_unit_t {
    fn from(value: IoStepAngleUnit) -> Self {
        match value {
            IoStepAngleUnit::File => sys::cgl_io_step_angle_unit_t::CGL_IO_STEP_ANGLE_UNIT_FILE,
            IoStepAngleUnit::Radian => sys::cgl_io_step_angle_unit_t::CGL_IO_STEP_ANGLE_UNIT_RADIAN,
            IoStepAngleUnit::Degree => sys::cgl_io_step_angle_unit_t::CGL_IO_STEP_ANGLE_UNIT_DEGREE,
        }
    }
}
impl From<sys::cgl_io_step_angle_unit_t> for IoStepAngleUnit {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_angle_unit_t) -> Self {
        match value {
            sys::cgl_io_step_angle_unit_t::CGL_IO_STEP_ANGLE_UNIT_FILE => IoStepAngleUnit::File,
            sys::cgl_io_step_angle_unit_t::CGL_IO_STEP_ANGLE_UNIT_RADIAN => IoStepAngleUnit::Radian,
            sys::cgl_io_step_angle_unit_t::CGL_IO_STEP_ANGLE_UNIT_DEGREE => IoStepAngleUnit::Degree,
            other => crate::buffers::unknown_enum("IoStepAngleUnit", other as u32),
        }
    }
}

/// Which products of the file are read.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepAssemblyLevel {
    /// Assemblies, structure and shapes (default).
    All = 1,
    /// Assembly products only.
    Assembly = 2,
    /// Assembly structure without shapes.
    Structure = 3,
    /// Shapes of the leaf products only.
    Shape = 4,
}
impl From<IoStepAssemblyLevel> for sys::cgl_io_step_assembly_level_t {
    fn from(value: IoStepAssemblyLevel) -> Self {
        match value {
            IoStepAssemblyLevel::All => {
                sys::cgl_io_step_assembly_level_t::CGL_IO_STEP_ASSEMBLY_LEVEL_ALL
            }
            IoStepAssemblyLevel::Assembly => {
                sys::cgl_io_step_assembly_level_t::CGL_IO_STEP_ASSEMBLY_LEVEL_ASSEMBLY
            }
            IoStepAssemblyLevel::Structure => {
                sys::cgl_io_step_assembly_level_t::CGL_IO_STEP_ASSEMBLY_LEVEL_STRUCTURE
            }
            IoStepAssemblyLevel::Shape => {
                sys::cgl_io_step_assembly_level_t::CGL_IO_STEP_ASSEMBLY_LEVEL_SHAPE
            }
        }
    }
}
impl From<sys::cgl_io_step_assembly_level_t> for IoStepAssemblyLevel {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_assembly_level_t) -> Self {
        match value {
            sys::cgl_io_step_assembly_level_t::CGL_IO_STEP_ASSEMBLY_LEVEL_ALL => {
                IoStepAssemblyLevel::All
            }
            sys::cgl_io_step_assembly_level_t::CGL_IO_STEP_ASSEMBLY_LEVEL_ASSEMBLY => {
                IoStepAssemblyLevel::Assembly
            }
            sys::cgl_io_step_assembly_level_t::CGL_IO_STEP_ASSEMBLY_LEVEL_STRUCTURE => {
                IoStepAssemblyLevel::Structure
            }
            sys::cgl_io_step_assembly_level_t::CGL_IO_STEP_ASSEMBLY_LEVEL_SHAPE => {
                IoStepAssemblyLevel::Shape
            }
            other => crate::buffers::unknown_enum("IoStepAssemblyLevel", other as u32),
        }
    }
}

/// Attribute categories of cgl_io_step_import_options_t::attributes; combine with bitwise OR.
///
/// Bit flags; combine with `|`.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash, Default)]
pub struct IoStepAttribute(u32);
impl IoStepAttribute {
    /// No flag set.
    pub const EMPTY: Self = Self(0);
    /// Product names.
    pub const ATTRIBUTE_PRODUCT_NAMES: Self = Self(0x1);
    /// Assembly occurrence names.
    pub const ATTRIBUTE_OCCURRENCE_NAMES: Self = Self(0x2);
    /// Names of topology and geometry items.
    pub const ATTRIBUTE_ITEM_NAMES: Self = Self(0x4);
    /// Colors and styles.
    pub const ATTRIBUTE_COLORS: Self = Self(0x8);
    /// Visibility.
    pub const ATTRIBUTE_VISIBILITY: Self = Self(0x10);
    /// Presentation layers.
    pub const ATTRIBUTE_LAYERS: Self = Self(0x20);
    /// Validation properties.
    pub const ATTRIBUTE_VALIDATION: Self = Self(0x40);
    /// Materials.
    pub const ATTRIBUTE_MATERIALS: Self = Self(0x80);
    /// User-defined attributes.
    pub const ATTRIBUTE_USER_ATTRIBUTES: Self = Self(0x100);
    /// Product metadata; off by default.
    pub const ATTRIBUTE_PRODUCT_METADATA: Self = Self(0x200);
    /// Saved views.
    pub const ATTRIBUTE_VIEWS: Self = Self(0x400);
    /// Semantic PMI.
    pub const ATTRIBUTE_PMI: Self = Self(0x800);
    /// Every category except product metadata.
    pub const ATTRIBUTES_DEFAULT: Self = Self(0xdff);
    /// Every category.
    pub const ATTRIBUTES_ALL: Self = Self(0xfff);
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
impl std::ops::BitOr for IoStepAttribute {
    type Output = Self;
    fn bitor(self, rhs: Self) -> Self {
        Self(self.0 | rhs.0)
    }
}
impl std::ops::BitAnd for IoStepAttribute {
    type Output = Self;
    fn bitand(self, rhs: Self) -> Self {
        Self(self.0 & rhs.0)
    }
}

/// Header record field read by cgl_io_step_header.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepHeaderField {
    /// FILE_NAME time stamp as authored.
    Timestamp = 0,
    /// FILE_NAME originating system.
    OriginatingSystem = 1,
    /// FILE_SCHEMA names joined by ' '.
    Schemas = 2,
}
impl From<IoStepHeaderField> for sys::cgl_io_step_header_field_t {
    fn from(value: IoStepHeaderField) -> Self {
        match value {
            IoStepHeaderField::Timestamp => {
                sys::cgl_io_step_header_field_t::CGL_IO_STEP_HEADER_TIMESTAMP
            }
            IoStepHeaderField::OriginatingSystem => {
                sys::cgl_io_step_header_field_t::CGL_IO_STEP_HEADER_ORIGINATING_SYSTEM
            }
            IoStepHeaderField::Schemas => {
                sys::cgl_io_step_header_field_t::CGL_IO_STEP_HEADER_SCHEMAS
            }
        }
    }
}
impl From<sys::cgl_io_step_header_field_t> for IoStepHeaderField {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_header_field_t) -> Self {
        match value {
            sys::cgl_io_step_header_field_t::CGL_IO_STEP_HEADER_TIMESTAMP => {
                IoStepHeaderField::Timestamp
            }
            sys::cgl_io_step_header_field_t::CGL_IO_STEP_HEADER_ORIGINATING_SYSTEM => {
                IoStepHeaderField::OriginatingSystem
            }
            sys::cgl_io_step_header_field_t::CGL_IO_STEP_HEADER_SCHEMAS => {
                IoStepHeaderField::Schemas
            }
            other => crate::buffers::unknown_enum("IoStepHeaderField", other as u32),
        }
    }
}

/// Length unit written to the file.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepLengthUnit {
    /// Unit of the graph; millimeters when the graph unit is not known (default).
    Graph = 0,
    /// Inch.
    Inch = 1,
    /// Millimeter.
    Mm = 2,
    /// Foot.
    Foot = 4,
    /// Mile.
    Mile = 5,
    /// Meter.
    M = 6,
    /// Kilometer.
    Km = 7,
    /// Thousandth of an inch.
    Mil = 8,
    /// Micrometer.
    Micron = 9,
    /// Centimeter.
    Cm = 10,
    /// Millionth of an inch.
    Microinch = 11,
}
impl From<IoStepLengthUnit> for sys::cgl_io_step_length_unit_t {
    fn from(value: IoStepLengthUnit) -> Self {
        match value {
            IoStepLengthUnit::Graph => {
                sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_GRAPH
            }
            IoStepLengthUnit::Inch => sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_INCH,
            IoStepLengthUnit::Mm => sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_MM,
            IoStepLengthUnit::Foot => sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_FOOT,
            IoStepLengthUnit::Mile => sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_MILE,
            IoStepLengthUnit::M => sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_M,
            IoStepLengthUnit::Km => sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_KM,
            IoStepLengthUnit::Mil => sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_MIL,
            IoStepLengthUnit::Micron => {
                sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_MICRON
            }
            IoStepLengthUnit::Cm => sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_CM,
            IoStepLengthUnit::Microinch => {
                sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_MICROINCH
            }
        }
    }
}
impl From<sys::cgl_io_step_length_unit_t> for IoStepLengthUnit {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_length_unit_t) -> Self {
        match value {
            sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_GRAPH => {
                IoStepLengthUnit::Graph
            }
            sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_INCH => IoStepLengthUnit::Inch,
            sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_MM => IoStepLengthUnit::Mm,
            sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_FOOT => IoStepLengthUnit::Foot,
            sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_MILE => IoStepLengthUnit::Mile,
            sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_M => IoStepLengthUnit::M,
            sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_KM => IoStepLengthUnit::Km,
            sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_MIL => IoStepLengthUnit::Mil,
            sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_MICRON => {
                IoStepLengthUnit::Micron
            }
            sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_CM => IoStepLengthUnit::Cm,
            sys::cgl_io_step_length_unit_t::CGL_IO_STEP_LENGTH_UNIT_MICROINCH => {
                IoStepLengthUnit::Microinch
            }
            other => crate::buffers::unknown_enum("IoStepLengthUnit", other as u32),
        }
    }
}

/// Freshness of a link target relative to the import that recorded the link.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepLinkState {
    /// The target is unchanged since the import.
    Current = 0,
    /// The node exists but was edited, or is unverified.
    Changed = 1,
}
impl From<IoStepLinkState> for sys::cgl_io_step_link_state_t {
    fn from(value: IoStepLinkState) -> Self {
        match value {
            IoStepLinkState::Current => sys::cgl_io_step_link_state_t::CGL_IO_STEP_LINK_CURRENT,
            IoStepLinkState::Changed => sys::cgl_io_step_link_state_t::CGL_IO_STEP_LINK_CHANGED,
        }
    }
}
impl From<sys::cgl_io_step_link_state_t> for IoStepLinkState {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_link_state_t) -> Self {
        match value {
            sys::cgl_io_step_link_state_t::CGL_IO_STEP_LINK_CURRENT => IoStepLinkState::Current,
            sys::cgl_io_step_link_state_t::CGL_IO_STEP_LINK_CHANGED => IoStepLinkState::Changed,
            other => crate::buffers::unknown_enum("IoStepLinkState", other as u32),
        }
    }
}

/// Representation used to write the shapes.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepModelType {
    /// Choose from the shape type (default).
    AsIs = 0,
    /// Manifold solid B-rep.
    ManifoldSolidBrep = 1,
    /// B-rep with voids.
    BrepWithVoids = 2,
    /// Faceted B-rep.
    FacetedBrep = 3,
    /// Faceted B-rep and B-rep with voids.
    FacetedBrepAndBrepWithVoids = 4,
    /// Shell-based surface model.
    ShellBasedSurface = 5,
    /// Geometric curve set.
    GeometricCurveSet = 6,
    /// Hybrid of the above.
    Hybrid = 7,
}
impl From<IoStepModelType> for sys::cgl_io_step_model_type_t {
    fn from(value: IoStepModelType) -> Self {
        match value {
            IoStepModelType::AsIs => sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_AS_IS,
            IoStepModelType::ManifoldSolidBrep => {
                sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_MANIFOLD_SOLID_BREP
            }
            IoStepModelType::BrepWithVoids => {
                sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_BREP_WITH_VOIDS
            }
            IoStepModelType::FacetedBrep => {
                sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_FACETED_BREP
            }
            IoStepModelType::FacetedBrepAndBrepWithVoids => {
                sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_FACETED_BREP_AND_BREP_WITH_VOIDS
            }
            IoStepModelType::ShellBasedSurface => {
                sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_SHELL_BASED_SURFACE
            }
            IoStepModelType::GeometricCurveSet => {
                sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_GEOMETRIC_CURVE_SET
            }
            IoStepModelType::Hybrid => sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_HYBRID,
        }
    }
}
impl From<sys::cgl_io_step_model_type_t> for IoStepModelType {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_model_type_t) -> Self {
        match value {
            sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_AS_IS => IoStepModelType::AsIs,
            sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_MANIFOLD_SOLID_BREP => {
                IoStepModelType::ManifoldSolidBrep
            }
            sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_BREP_WITH_VOIDS => {
                IoStepModelType::BrepWithVoids
            }
            sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_FACETED_BREP => {
                IoStepModelType::FacetedBrep
            }
            sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_FACETED_BREP_AND_BREP_WITH_VOIDS => {
                IoStepModelType::FacetedBrepAndBrepWithVoids
            }
            sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_SHELL_BASED_SURFACE => {
                IoStepModelType::ShellBasedSurface
            }
            sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_GEOMETRIC_CURVE_SET => {
                IoStepModelType::GeometricCurveSet
            }
            sys::cgl_io_step_model_type_t::CGL_IO_STEP_MODEL_HYBRID => IoStepModelType::Hybrid,
            other => crate::buffers::unknown_enum("IoStepModelType", other as u32),
        }
    }
}

/// Completion of an import or of one root.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepOutcome {
    /// Every source item is in the graph.
    Complete = 0,
    /// Usable data with omitted or unresolved items.
    Partial = 1,
    /// Nothing usable.
    Failed = 2,
}
impl From<IoStepOutcome> for sys::cgl_io_step_outcome_t {
    fn from(value: IoStepOutcome) -> Self {
        match value {
            IoStepOutcome::Complete => sys::cgl_io_step_outcome_t::CGL_IO_STEP_OUTCOME_COMPLETE,
            IoStepOutcome::Partial => sys::cgl_io_step_outcome_t::CGL_IO_STEP_OUTCOME_PARTIAL,
            IoStepOutcome::Failed => sys::cgl_io_step_outcome_t::CGL_IO_STEP_OUTCOME_FAILED,
        }
    }
}
impl From<sys::cgl_io_step_outcome_t> for IoStepOutcome {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_outcome_t) -> Self {
        match value {
            sys::cgl_io_step_outcome_t::CGL_IO_STEP_OUTCOME_COMPLETE => IoStepOutcome::Complete,
            sys::cgl_io_step_outcome_t::CGL_IO_STEP_OUTCOME_PARTIAL => IoStepOutcome::Partial,
            sys::cgl_io_step_outcome_t::CGL_IO_STEP_OUTCOME_FAILED => IoStepOutcome::Failed,
            other => crate::buffers::unknown_enum("IoStepOutcome", other as u32),
        }
    }
}

/// Product context accepted on read (AP209 files carry both).
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepProductContext {
    /// Design and analysis products (default).
    All = 1,
    /// Design products only.
    Design = 2,
    /// Analysis products only.
    Analysis = 3,
}
impl From<IoStepProductContext> for sys::cgl_io_step_product_context_t {
    fn from(value: IoStepProductContext) -> Self {
        match value {
            IoStepProductContext::All => {
                sys::cgl_io_step_product_context_t::CGL_IO_STEP_PRODUCT_CONTEXT_ALL
            }
            IoStepProductContext::Design => {
                sys::cgl_io_step_product_context_t::CGL_IO_STEP_PRODUCT_CONTEXT_DESIGN
            }
            IoStepProductContext::Analysis => {
                sys::cgl_io_step_product_context_t::CGL_IO_STEP_PRODUCT_CONTEXT_ANALYSIS
            }
        }
    }
}
impl From<sys::cgl_io_step_product_context_t> for IoStepProductContext {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_product_context_t) -> Self {
        match value {
            sys::cgl_io_step_product_context_t::CGL_IO_STEP_PRODUCT_CONTEXT_ALL => {
                IoStepProductContext::All
            }
            sys::cgl_io_step_product_context_t::CGL_IO_STEP_PRODUCT_CONTEXT_DESIGN => {
                IoStepProductContext::Design
            }
            sys::cgl_io_step_product_context_t::CGL_IO_STEP_PRODUCT_CONTEXT_ANALYSIS => {
                IoStepProductContext::Analysis
            }
            other => crate::buffers::unknown_enum("IoStepProductContext", other as u32),
        }
    }
}

/// How the maximum tolerance of read shapes is applied.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepReadMaxPrecision {
    /// Limit tolerances to the maximum when possible (default).
    Preferred = 0,
    /// Always clamp tolerances to the maximum.
    Forced = 1,
}
impl From<IoStepReadMaxPrecision> for sys::cgl_io_step_read_max_precision_t {
    fn from(value: IoStepReadMaxPrecision) -> Self {
        match value {
            IoStepReadMaxPrecision::Preferred => {
                sys::cgl_io_step_read_max_precision_t::CGL_IO_STEP_READ_MAX_PRECISION_PREFERRED
            }
            IoStepReadMaxPrecision::Forced => {
                sys::cgl_io_step_read_max_precision_t::CGL_IO_STEP_READ_MAX_PRECISION_FORCED
            }
        }
    }
}
impl From<sys::cgl_io_step_read_max_precision_t> for IoStepReadMaxPrecision {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_read_max_precision_t) -> Self {
        match value {
            sys::cgl_io_step_read_max_precision_t::CGL_IO_STEP_READ_MAX_PRECISION_PREFERRED => {
                IoStepReadMaxPrecision::Preferred
            }
            sys::cgl_io_step_read_max_precision_t::CGL_IO_STEP_READ_MAX_PRECISION_FORCED => {
                IoStepReadMaxPrecision::Forced
            }
            other => crate::buffers::unknown_enum("IoStepReadMaxPrecision", other as u32),
        }
    }
}

/// Precision used to build shapes on read.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepReadPrecision {
    /// Take the precision from the file (default).
    File = 0,
    /// Use precision_value.
    User = 1,
}
impl From<IoStepReadPrecision> for sys::cgl_io_step_read_precision_t {
    fn from(value: IoStepReadPrecision) -> Self {
        match value {
            IoStepReadPrecision::File => {
                sys::cgl_io_step_read_precision_t::CGL_IO_STEP_READ_PRECISION_FILE
            }
            IoStepReadPrecision::User => {
                sys::cgl_io_step_read_precision_t::CGL_IO_STEP_READ_PRECISION_USER
            }
        }
    }
}
impl From<sys::cgl_io_step_read_precision_t> for IoStepReadPrecision {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_read_precision_t) -> Self {
        match value {
            sys::cgl_io_step_read_precision_t::CGL_IO_STEP_READ_PRECISION_FILE => {
                IoStepReadPrecision::File
            }
            sys::cgl_io_step_read_precision_t::CGL_IO_STEP_READ_PRECISION_USER => {
                IoStepReadPrecision::User
            }
            other => crate::buffers::unknown_enum("IoStepReadPrecision", other as u32),
        }
    }
}

/// Direction of cgl_io_step_entity_references.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepReferenceDirection {
    /// Entities the given entity refers to.
    Referenced = 0,
    /// Entities that refer to the given entity.
    Users = 1,
}
impl From<IoStepReferenceDirection> for sys::cgl_io_step_reference_direction_t {
    fn from(value: IoStepReferenceDirection) -> Self {
        match value {
            IoStepReferenceDirection::Referenced => {
                sys::cgl_io_step_reference_direction_t::CGL_IO_STEP_REFERENCES_REFERENCED
            }
            IoStepReferenceDirection::Users => {
                sys::cgl_io_step_reference_direction_t::CGL_IO_STEP_REFERENCES_USERS
            }
        }
    }
}
impl From<sys::cgl_io_step_reference_direction_t> for IoStepReferenceDirection {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_reference_direction_t) -> Self {
        match value {
            sys::cgl_io_step_reference_direction_t::CGL_IO_STEP_REFERENCES_REFERENCED => {
                IoStepReferenceDirection::Referenced
            }
            sys::cgl_io_step_reference_direction_t::CGL_IO_STEP_REFERENCES_USERS => {
                IoStepReferenceDirection::Users
            }
            other => crate::buffers::unknown_enum("IoStepReferenceDirection", other as u32),
        }
    }
}

/// Association between a source entity and a graph node.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepRole {
    /// The node was created from the entity.
    TranslatedFrom = 0,
    /// The entity supplied a boundary of the node.
    UsedAsBoundary = 1,
    /// The entity supplied the node's geometry.
    UsesGeometry = 2,
    /// The node was derived from the entity.
    DerivedFromSource = 3,
    /// The entity supplied an attribute of the node.
    SuppliesAttribute = 4,
}
impl From<IoStepRole> for sys::cgl_io_step_role_t {
    fn from(value: IoStepRole) -> Self {
        match value {
            IoStepRole::TranslatedFrom => sys::cgl_io_step_role_t::CGL_IO_STEP_ROLE_TRANSLATED_FROM,
            IoStepRole::UsedAsBoundary => {
                sys::cgl_io_step_role_t::CGL_IO_STEP_ROLE_USED_AS_BOUNDARY
            }
            IoStepRole::UsesGeometry => sys::cgl_io_step_role_t::CGL_IO_STEP_ROLE_USES_GEOMETRY,
            IoStepRole::DerivedFromSource => {
                sys::cgl_io_step_role_t::CGL_IO_STEP_ROLE_DERIVED_FROM_SOURCE
            }
            IoStepRole::SuppliesAttribute => {
                sys::cgl_io_step_role_t::CGL_IO_STEP_ROLE_SUPPLIES_ATTRIBUTE
            }
        }
    }
}
impl From<sys::cgl_io_step_role_t> for IoStepRole {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_role_t) -> Self {
        match value {
            sys::cgl_io_step_role_t::CGL_IO_STEP_ROLE_TRANSLATED_FROM => IoStepRole::TranslatedFrom,
            sys::cgl_io_step_role_t::CGL_IO_STEP_ROLE_USED_AS_BOUNDARY => {
                IoStepRole::UsedAsBoundary
            }
            sys::cgl_io_step_role_t::CGL_IO_STEP_ROLE_USES_GEOMETRY => IoStepRole::UsesGeometry,
            sys::cgl_io_step_role_t::CGL_IO_STEP_ROLE_DERIVED_FROM_SOURCE => {
                IoStepRole::DerivedFromSource
            }
            sys::cgl_io_step_role_t::CGL_IO_STEP_ROLE_SUPPLIES_ATTRIBUTE => {
                IoStepRole::SuppliesAttribute
            }
            other => crate::buffers::unknown_enum("IoStepRole", other as u32),
        }
    }
}

/// Product selection for cgl_io_step_import_options_t.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepRoots {
    /// Products when present, otherwise free representations.
    Auto = 0,
    /// Every shape product.
    AllProducts = 1,
    /// Free shape representations.
    Representations = 2,
    /// Products listed in product_labels.
    Products = 3,
}
impl From<IoStepRoots> for sys::cgl_io_step_roots_t {
    fn from(value: IoStepRoots) -> Self {
        match value {
            IoStepRoots::Auto => sys::cgl_io_step_roots_t::CGL_IO_STEP_ROOTS_AUTO,
            IoStepRoots::AllProducts => sys::cgl_io_step_roots_t::CGL_IO_STEP_ROOTS_ALL_PRODUCTS,
            IoStepRoots::Representations => {
                sys::cgl_io_step_roots_t::CGL_IO_STEP_ROOTS_REPRESENTATIONS
            }
            IoStepRoots::Products => sys::cgl_io_step_roots_t::CGL_IO_STEP_ROOTS_PRODUCTS,
        }
    }
}
impl From<sys::cgl_io_step_roots_t> for IoStepRoots {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_roots_t) -> Self {
        match value {
            sys::cgl_io_step_roots_t::CGL_IO_STEP_ROOTS_AUTO => IoStepRoots::Auto,
            sys::cgl_io_step_roots_t::CGL_IO_STEP_ROOTS_ALL_PRODUCTS => IoStepRoots::AllProducts,
            sys::cgl_io_step_roots_t::CGL_IO_STEP_ROOTS_REPRESENTATIONS => {
                IoStepRoots::Representations
            }
            sys::cgl_io_step_roots_t::CGL_IO_STEP_ROOTS_PRODUCTS => IoStepRoots::Products,
            other => crate::buffers::unknown_enum("IoStepRoots", other as u32),
        }
    }
}

/// STEP application protocol written to the file.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepSchema {
    /// AP214 committee draft.
    Ap214cd = 1,
    /// AP214 draft international standard.
    Ap214dis = 2,
    /// AP203, configuration-controlled 3D design.
    Ap203 = 3,
    /// AP214 international standard.
    Ap214is = 4,
    /// AP242 draft international standard (default).
    Ap242dis = 5,
}
impl From<IoStepSchema> for sys::cgl_io_step_schema_t {
    fn from(value: IoStepSchema) -> Self {
        match value {
            IoStepSchema::Ap214cd => sys::cgl_io_step_schema_t::CGL_IO_STEP_SCHEMA_AP214CD,
            IoStepSchema::Ap214dis => sys::cgl_io_step_schema_t::CGL_IO_STEP_SCHEMA_AP214DIS,
            IoStepSchema::Ap203 => sys::cgl_io_step_schema_t::CGL_IO_STEP_SCHEMA_AP203,
            IoStepSchema::Ap214is => sys::cgl_io_step_schema_t::CGL_IO_STEP_SCHEMA_AP214IS,
            IoStepSchema::Ap242dis => sys::cgl_io_step_schema_t::CGL_IO_STEP_SCHEMA_AP242DIS,
        }
    }
}
impl From<sys::cgl_io_step_schema_t> for IoStepSchema {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_schema_t) -> Self {
        match value {
            sys::cgl_io_step_schema_t::CGL_IO_STEP_SCHEMA_AP214CD => IoStepSchema::Ap214cd,
            sys::cgl_io_step_schema_t::CGL_IO_STEP_SCHEMA_AP214DIS => IoStepSchema::Ap214dis,
            sys::cgl_io_step_schema_t::CGL_IO_STEP_SCHEMA_AP203 => IoStepSchema::Ap203,
            sys::cgl_io_step_schema_t::CGL_IO_STEP_SCHEMA_AP214IS => IoStepSchema::Ap214is,
            sys::cgl_io_step_schema_t::CGL_IO_STEP_SCHEMA_AP242DIS => IoStepSchema::Ap242dis,
            other => crate::buffers::unknown_enum("IoStepSchema", other as u32),
        }
    }
}

/// Preferred shape representation type of a product.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepShapeRepr {
    /// Any representation (default).
    All = 1,
    /// ADVANCED_BREP_SHAPE_REPRESENTATION.
    Absr = 2,
    /// MANIFOLD_SURFACE_SHAPE_REPRESENTATION.
    Mssr = 3,
    /// GEOMETRICALLY_BOUNDED_SURFACE_SHAPE_REPRESENTATION.
    Gbssr = 4,
    /// FACETED_BREP_SHAPE_REPRESENTATION.
    Fbsr = 5,
    /// EDGE_BASED_WIREFRAME_SHAPE_REPRESENTATION.
    Ebwsr = 6,
    /// GEOMETRICALLY_BOUNDED_WIREFRAME_SHAPE_REPRESENTATION.
    Gbwsr = 7,
}
impl From<IoStepShapeRepr> for sys::cgl_io_step_shape_repr_t {
    fn from(value: IoStepShapeRepr) -> Self {
        match value {
            IoStepShapeRepr::All => sys::cgl_io_step_shape_repr_t::CGL_IO_STEP_SHAPE_REPR_ALL,
            IoStepShapeRepr::Absr => sys::cgl_io_step_shape_repr_t::CGL_IO_STEP_SHAPE_REPR_ABSR,
            IoStepShapeRepr::Mssr => sys::cgl_io_step_shape_repr_t::CGL_IO_STEP_SHAPE_REPR_MSSR,
            IoStepShapeRepr::Gbssr => sys::cgl_io_step_shape_repr_t::CGL_IO_STEP_SHAPE_REPR_GBSSR,
            IoStepShapeRepr::Fbsr => sys::cgl_io_step_shape_repr_t::CGL_IO_STEP_SHAPE_REPR_FBSR,
            IoStepShapeRepr::Ebwsr => sys::cgl_io_step_shape_repr_t::CGL_IO_STEP_SHAPE_REPR_EBWSR,
            IoStepShapeRepr::Gbwsr => sys::cgl_io_step_shape_repr_t::CGL_IO_STEP_SHAPE_REPR_GBWSR,
        }
    }
}
impl From<sys::cgl_io_step_shape_repr_t> for IoStepShapeRepr {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_shape_repr_t) -> Self {
        match value {
            sys::cgl_io_step_shape_repr_t::CGL_IO_STEP_SHAPE_REPR_ALL => IoStepShapeRepr::All,
            sys::cgl_io_step_shape_repr_t::CGL_IO_STEP_SHAPE_REPR_ABSR => IoStepShapeRepr::Absr,
            sys::cgl_io_step_shape_repr_t::CGL_IO_STEP_SHAPE_REPR_MSSR => IoStepShapeRepr::Mssr,
            sys::cgl_io_step_shape_repr_t::CGL_IO_STEP_SHAPE_REPR_GBSSR => IoStepShapeRepr::Gbssr,
            sys::cgl_io_step_shape_repr_t::CGL_IO_STEP_SHAPE_REPR_FBSR => IoStepShapeRepr::Fbsr,
            sys::cgl_io_step_shape_repr_t::CGL_IO_STEP_SHAPE_REPR_EBWSR => IoStepShapeRepr::Ebwsr,
            sys::cgl_io_step_shape_repr_t::CGL_IO_STEP_SHAPE_REPR_GBWSR => IoStepShapeRepr::Gbwsr,
            other => crate::buffers::unknown_enum("IoStepShapeRepr", other as u32),
        }
    }
}

/// Why a source item was left out.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepSkipReason {
    UnsupportedItem = 0,
    AmbiguousOwner = 1,
    FailedItem = 2,
    Unresolved = 3,
    FailedSupplementalItem = 4,
}
impl From<IoStepSkipReason> for sys::cgl_io_step_skip_reason_t {
    fn from(value: IoStepSkipReason) -> Self {
        match value {
            IoStepSkipReason::UnsupportedItem => {
                sys::cgl_io_step_skip_reason_t::CGL_IO_STEP_SKIP_UNSUPPORTED_ITEM
            }
            IoStepSkipReason::AmbiguousOwner => {
                sys::cgl_io_step_skip_reason_t::CGL_IO_STEP_SKIP_AMBIGUOUS_OWNER
            }
            IoStepSkipReason::FailedItem => {
                sys::cgl_io_step_skip_reason_t::CGL_IO_STEP_SKIP_FAILED_ITEM
            }
            IoStepSkipReason::Unresolved => {
                sys::cgl_io_step_skip_reason_t::CGL_IO_STEP_SKIP_UNRESOLVED
            }
            IoStepSkipReason::FailedSupplementalItem => {
                sys::cgl_io_step_skip_reason_t::CGL_IO_STEP_SKIP_FAILED_SUPPLEMENTAL_ITEM
            }
        }
    }
}
impl From<sys::cgl_io_step_skip_reason_t> for IoStepSkipReason {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_skip_reason_t) -> Self {
        match value {
            sys::cgl_io_step_skip_reason_t::CGL_IO_STEP_SKIP_UNSUPPORTED_ITEM => {
                IoStepSkipReason::UnsupportedItem
            }
            sys::cgl_io_step_skip_reason_t::CGL_IO_STEP_SKIP_AMBIGUOUS_OWNER => {
                IoStepSkipReason::AmbiguousOwner
            }
            sys::cgl_io_step_skip_reason_t::CGL_IO_STEP_SKIP_FAILED_ITEM => {
                IoStepSkipReason::FailedItem
            }
            sys::cgl_io_step_skip_reason_t::CGL_IO_STEP_SKIP_UNRESOLVED => {
                IoStepSkipReason::Unresolved
            }
            sys::cgl_io_step_skip_reason_t::CGL_IO_STEP_SKIP_FAILED_SUPPLEMENTAL_ITEM => {
                IoStepSkipReason::FailedSupplementalItem
            }
            other => crate::buffers::unknown_enum("IoStepSkipReason", other as u32),
        }
    }
}

/// Reference used to compute edge curves when both 2D and 3D representations exist.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepSurfaceCurve {
    /// Follow the file (default).
    Default = 0,
    /// Compute the 3D curve from the 2D curve when present.
    Curve2dPreferred = 2,
    /// Always compute the 3D curve from the 2D curve.
    Curve2dForced = -2,
    /// Compute the 2D curve from the 3D curve when present.
    Curve3dPreferred = 3,
    /// Always compute the 2D curve from the 3D curve.
    Curve3dForced = -3,
}
impl From<IoStepSurfaceCurve> for sys::cgl_io_step_surface_curve_t {
    fn from(value: IoStepSurfaceCurve) -> Self {
        match value {
            IoStepSurfaceCurve::Default => {
                sys::cgl_io_step_surface_curve_t::CGL_IO_STEP_SURFACE_CURVE_DEFAULT
            }
            IoStepSurfaceCurve::Curve2dPreferred => {
                sys::cgl_io_step_surface_curve_t::CGL_IO_STEP_SURFACE_CURVE_2D_PREFERRED
            }
            IoStepSurfaceCurve::Curve2dForced => {
                sys::cgl_io_step_surface_curve_t::CGL_IO_STEP_SURFACE_CURVE_2D_FORCED
            }
            IoStepSurfaceCurve::Curve3dPreferred => {
                sys::cgl_io_step_surface_curve_t::CGL_IO_STEP_SURFACE_CURVE_3D_PREFERRED
            }
            IoStepSurfaceCurve::Curve3dForced => {
                sys::cgl_io_step_surface_curve_t::CGL_IO_STEP_SURFACE_CURVE_3D_FORCED
            }
        }
    }
}
impl From<sys::cgl_io_step_surface_curve_t> for IoStepSurfaceCurve {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_surface_curve_t) -> Self {
        match value {
            sys::cgl_io_step_surface_curve_t::CGL_IO_STEP_SURFACE_CURVE_DEFAULT => {
                IoStepSurfaceCurve::Default
            }
            sys::cgl_io_step_surface_curve_t::CGL_IO_STEP_SURFACE_CURVE_2D_PREFERRED => {
                IoStepSurfaceCurve::Curve2dPreferred
            }
            sys::cgl_io_step_surface_curve_t::CGL_IO_STEP_SURFACE_CURVE_2D_FORCED => {
                IoStepSurfaceCurve::Curve2dForced
            }
            sys::cgl_io_step_surface_curve_t::CGL_IO_STEP_SURFACE_CURVE_3D_PREFERRED => {
                IoStepSurfaceCurve::Curve3dPreferred
            }
            sys::cgl_io_step_surface_curve_t::CGL_IO_STEP_SURFACE_CURVE_3D_FORCED => {
                IoStepSurfaceCurve::Curve3dForced
            }
            other => crate::buffers::unknown_enum("IoStepSurfaceCurve", other as u32),
        }
    }
}

/// Tessellated geometry handling, for read and write.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepTessellated {
    /// Ignore tessellated geometry.
    Off = 0,
    /// Keep it next to the exact geometry (default).
    On = 1,
    /// Keep it; on write, write it without the exact geometry.
    OnNoBrep = 2,
}
impl From<IoStepTessellated> for sys::cgl_io_step_tessellated_t {
    fn from(value: IoStepTessellated) -> Self {
        match value {
            IoStepTessellated::Off => sys::cgl_io_step_tessellated_t::CGL_IO_STEP_TESSELLATED_OFF,
            IoStepTessellated::On => sys::cgl_io_step_tessellated_t::CGL_IO_STEP_TESSELLATED_ON,
            IoStepTessellated::OnNoBrep => {
                sys::cgl_io_step_tessellated_t::CGL_IO_STEP_TESSELLATED_ON_NO_BREP
            }
        }
    }
}
impl From<sys::cgl_io_step_tessellated_t> for IoStepTessellated {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_tessellated_t) -> Self {
        match value {
            sys::cgl_io_step_tessellated_t::CGL_IO_STEP_TESSELLATED_OFF => IoStepTessellated::Off,
            sys::cgl_io_step_tessellated_t::CGL_IO_STEP_TESSELLATED_ON => IoStepTessellated::On,
            sys::cgl_io_step_tessellated_t::CGL_IO_STEP_TESSELLATED_ON_NO_BREP => {
                IoStepTessellated::OnNoBrep
            }
            other => crate::buffers::unknown_enum("IoStepTessellated", other as u32),
        }
    }
}

/// How free vertices are written.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepVertexMode {
    /// All free vertices in one compound (default).
    OneCompound = 0,
    /// One representation per vertex.
    SingleVertex = 1,
}
impl From<IoStepVertexMode> for sys::cgl_io_step_vertex_mode_t {
    fn from(value: IoStepVertexMode) -> Self {
        match value {
            IoStepVertexMode::OneCompound => {
                sys::cgl_io_step_vertex_mode_t::CGL_IO_STEP_VERTEX_ONE_COMPOUND
            }
            IoStepVertexMode::SingleVertex => {
                sys::cgl_io_step_vertex_mode_t::CGL_IO_STEP_VERTEX_SINGLE_VERTEX
            }
        }
    }
}
impl From<sys::cgl_io_step_vertex_mode_t> for IoStepVertexMode {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_vertex_mode_t) -> Self {
        match value {
            sys::cgl_io_step_vertex_mode_t::CGL_IO_STEP_VERTEX_ONE_COMPOUND => {
                IoStepVertexMode::OneCompound
            }
            sys::cgl_io_step_vertex_mode_t::CGL_IO_STEP_VERTEX_SINGLE_VERTEX => {
                IoStepVertexMode::SingleVertex
            }
            other => crate::buffers::unknown_enum("IoStepVertexMode", other as u32),
        }
    }
}

/// Whether products are written as an assembly.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepWriteAssembly {
    /// Write a single product.
    Off = 0,
    /// Always write an assembly structure.
    On = 1,
    /// Write an assembly when the document has one (default).
    Auto = 2,
}
impl From<IoStepWriteAssembly> for sys::cgl_io_step_write_assembly_t {
    fn from(value: IoStepWriteAssembly) -> Self {
        match value {
            IoStepWriteAssembly::Off => {
                sys::cgl_io_step_write_assembly_t::CGL_IO_STEP_WRITE_ASSEMBLY_OFF
            }
            IoStepWriteAssembly::On => {
                sys::cgl_io_step_write_assembly_t::CGL_IO_STEP_WRITE_ASSEMBLY_ON
            }
            IoStepWriteAssembly::Auto => {
                sys::cgl_io_step_write_assembly_t::CGL_IO_STEP_WRITE_ASSEMBLY_AUTO
            }
        }
    }
}
impl From<sys::cgl_io_step_write_assembly_t> for IoStepWriteAssembly {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_write_assembly_t) -> Self {
        match value {
            sys::cgl_io_step_write_assembly_t::CGL_IO_STEP_WRITE_ASSEMBLY_OFF => {
                IoStepWriteAssembly::Off
            }
            sys::cgl_io_step_write_assembly_t::CGL_IO_STEP_WRITE_ASSEMBLY_ON => {
                IoStepWriteAssembly::On
            }
            sys::cgl_io_step_write_assembly_t::CGL_IO_STEP_WRITE_ASSEMBLY_AUTO => {
                IoStepWriteAssembly::Auto
            }
            other => crate::buffers::unknown_enum("IoStepWriteAssembly", other as u32),
        }
    }
}

/// How the STEP resolution is written.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoStepWritePrecision {
    /// Least tolerance of the shapes.
    Least = -1,
    /// Average tolerance (default).
    Average = 0,
    /// Greatest tolerance, at least precision_value.
    Greatest = 1,
    /// Use precision_value.
    Session = 2,
}
impl From<IoStepWritePrecision> for sys::cgl_io_step_write_precision_t {
    fn from(value: IoStepWritePrecision) -> Self {
        match value {
            IoStepWritePrecision::Least => {
                sys::cgl_io_step_write_precision_t::CGL_IO_STEP_WRITE_PRECISION_LEAST
            }
            IoStepWritePrecision::Average => {
                sys::cgl_io_step_write_precision_t::CGL_IO_STEP_WRITE_PRECISION_AVERAGE
            }
            IoStepWritePrecision::Greatest => {
                sys::cgl_io_step_write_precision_t::CGL_IO_STEP_WRITE_PRECISION_GREATEST
            }
            IoStepWritePrecision::Session => {
                sys::cgl_io_step_write_precision_t::CGL_IO_STEP_WRITE_PRECISION_SESSION
            }
        }
    }
}
impl From<sys::cgl_io_step_write_precision_t> for IoStepWritePrecision {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_step_write_precision_t) -> Self {
        match value {
            sys::cgl_io_step_write_precision_t::CGL_IO_STEP_WRITE_PRECISION_LEAST => {
                IoStepWritePrecision::Least
            }
            sys::cgl_io_step_write_precision_t::CGL_IO_STEP_WRITE_PRECISION_AVERAGE => {
                IoStepWritePrecision::Average
            }
            sys::cgl_io_step_write_precision_t::CGL_IO_STEP_WRITE_PRECISION_GREATEST => {
                IoStepWritePrecision::Greatest
            }
            sys::cgl_io_step_write_precision_t::CGL_IO_STEP_WRITE_PRECISION_SESSION => {
                IoStepWritePrecision::Session
            }
            other => crate::buffers::unknown_enum("IoStepWritePrecision", other as u32),
        }
    }
}

/// Options for cgl_io_step_read and cgl_io_step_read_memory.
#[derive(Debug)]
pub struct IoStepImportOptions {
    /// Model tolerance in graph length units (see target_unit_meters ); finite, 0.
    pub tolerance: f64,
    /// Meters per graph length unit; finite, > 0.
    pub target_unit_meters: f64,
    /// Product selection.
    pub roots: crate::io_step::IoStepRoots,
    /// STEP labels of the requested products.
    pub product_labels: Vec<u32>,
    /// Run graph healing after import.
    pub heal: bool,
    /// Combination of io step attribute flags; unknown bits are invalid.
    pub attributes: crate::io_step::IoStepAttribute,
}
impl Default for IoStepImportOptions {
    fn default() -> Self {
        let d = sys::cgl_io_step_import_options_t::default();
        Self {
            tolerance: d.tolerance,
            target_unit_meters: d.target_unit_meters,
            roots: crate::io_step::IoStepRoots::from(d.roots),
            product_labels: Vec::new(),
            heal: d.heal != 0,
            attributes: crate::io_step::IoStepAttribute::from_bits(d.attributes as u32),
        }
    }
}
impl IoStepImportOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_step_import_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_step_import_options_t::default();
        raw.tolerance = self.tolerance;
        raw.target_unit_meters = self.target_unit_meters;
        raw.roots = sys::cgl_io_step_roots_t::from(self.roots);
        raw.heal = i32::from(self.heal);
        raw.attributes = self.attributes.bits() as u32;
        let count = crate::buffers::count_of("product_labels", self.product_labels.len(), 1, 0)?;
        raw.product_label_count = count;
        raw.product_labels = crate::buffers::slice_ptr(&self.product_labels).cast();
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Import summary. The detailed report stays on the graph.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct IoStepImportResult {
    /// Overall completion.
    pub outcome: crate::io_step::IoStepOutcome,
    /// Requested roots, including failed ones.
    pub root_count: usize,
    /// Non-fatal findings.
    pub issue_count: usize,
    /// Source items left out.
    pub skipped_count: usize,
}
impl From<sys::cgl_io_step_import_result_t> for IoStepImportResult {
    fn from(raw: sys::cgl_io_step_import_result_t) -> Self {
        Self {
            outcome: crate::io_step::IoStepOutcome::from(raw.outcome),
            root_count: raw.root_count,
            issue_count: raw.issue_count,
            skipped_count: raw.skipped_count,
        }
    }
}
impl From<IoStepImportResult> for sys::cgl_io_step_import_result_t {
    fn from(value: IoStepImportResult) -> Self {
        let mut raw = sys::cgl_io_step_import_result_t::default();
        raw.outcome = sys::cgl_io_step_outcome_t::from(value.outcome);
        raw.root_count = value.root_count;
        raw.issue_count = value.issue_count;
        raw.skipped_count = value.skipped_count;
        raw
    }
}
impl Default for IoStepImportResult {
    fn default() -> Self {
        let d = sys::cgl_io_step_import_result_t::default();
        Self {
            outcome: crate::io_step::IoStepOutcome::from(d.outcome),
            root_count: d.root_count,
            issue_count: d.issue_count,
            skipped_count: d.skipped_count,
        }
    }
}

/// Non-fatal finding. Fixed row of cgl_io_step_report_issues.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct IoStepIssue {
    /// cgl_io_step_issue_category_t value.
    pub category: u32,
    /// Finding code; see cgl_io_step_issue_code_name.
    pub code: u32,
    /// STEP label carrying the finding.
    pub source_label: u32,
    /// Related STEP label or CGL_IO_STEP_LABEL_NONE.
    pub related_label: u32,
    /// Graph node, or an invalid ID when none or a reference.
    pub owner: crate::core::NodeId,
    /// True when deviation is set.
    pub has_deviation: bool,
    /// Measured deviation (a length or a parameter length, by code ); valid only when has_deviation is 1.
    pub deviation: f64,
}
impl From<sys::cgl_io_step_issue_t> for IoStepIssue {
    fn from(raw: sys::cgl_io_step_issue_t) -> Self {
        Self {
            category: raw.category,
            code: raw.code,
            source_label: raw.source_label,
            related_label: raw.related_label,
            owner: crate::core::NodeId(raw.owner),
            has_deviation: raw.has_deviation != 0,
            deviation: raw.deviation,
        }
    }
}
impl From<IoStepIssue> for sys::cgl_io_step_issue_t {
    fn from(value: IoStepIssue) -> Self {
        let mut raw = sys::cgl_io_step_issue_t::default();
        raw.category = value.category;
        raw.code = value.code;
        raw.source_label = value.source_label;
        raw.related_label = value.related_label;
        raw.owner = value.owner.0;
        raw.has_deviation = i32::from(value.has_deviation);
        raw.deviation = value.deviation;
        raw
    }
}
impl Default for IoStepIssue {
    fn default() -> Self {
        let d = sys::cgl_io_step_issue_t::default();
        Self {
            category: d.category,
            code: d.code,
            source_label: d.source_label,
            related_label: d.related_label,
            owner: crate::core::NodeId(d.owner),
            has_deviation: d.has_deviation != 0,
            deviation: d.deviation,
        }
    }
}

/// Link between a source entity and a graph node. Fixed row of the link queries.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct IoStepLink {
    /// STEP label of the entity.
    pub label: u32,
    pub role: crate::io_step::IoStepRole,
    pub state: crate::io_step::IoStepLinkState,
    /// Graph node.
    pub node: crate::core::NodeId,
}
impl From<sys::cgl_io_step_link_t> for IoStepLink {
    fn from(raw: sys::cgl_io_step_link_t) -> Self {
        Self {
            label: raw.label,
            role: crate::io_step::IoStepRole::from(raw.role),
            state: crate::io_step::IoStepLinkState::from(raw.state),
            node: crate::core::NodeId(raw.node),
        }
    }
}
impl From<IoStepLink> for sys::cgl_io_step_link_t {
    fn from(value: IoStepLink) -> Self {
        let mut raw = sys::cgl_io_step_link_t::default();
        raw.label = value.label;
        raw.role = sys::cgl_io_step_role_t::from(value.role);
        raw.state = sys::cgl_io_step_link_state_t::from(value.state);
        raw.node = value.node.0;
        raw
    }
}
impl Default for IoStepLink {
    fn default() -> Self {
        let d = sys::cgl_io_step_link_t::default();
        Self {
            label: d.label,
            role: crate::io_step::IoStepRole::from(d.role),
            state: crate::io_step::IoStepLinkState::from(d.state),
            node: crate::core::NodeId(d.node),
        }
    }
}

/// Options for cgl_io_step_read_tds and cgl_io_step_read_memory_tds.
#[derive(Debug, Clone, PartialEq)]
pub struct IoStepReadOptions {
    /// Default FILE.
    pub precision_mode: crate::io_step::IoStepReadPrecision,
    /// Used by USER mode; finite > 0; in the file's length unit; default 0.0001.
    pub precision_value: f64,
    /// Default PREFERRED.
    pub max_precision_mode: crate::io_step::IoStepReadMaxPrecision,
    /// Finite > 0; in the file's length unit; default 1.
    pub max_precision_value: f64,
    /// True to make each edge's 3D curve and face curves agree within tolerance; default false.
    pub same_parameter: bool,
    /// Default DEFAULT.
    pub surface_curve_mode: crate::io_step::IoStepSurfaceCurve,
    /// Radians, finite > 0; edges with a smaller face angle are marked regular; default 0.57295779513.
    pub encode_regularity_angle: f64,
    /// Default FILE.
    pub angle_unit: crate::io_step::IoStepAngleUnit,
    /// True to select top-level products and assemblies; default true.
    pub product_mode: bool,
    /// Default ALL.
    pub product_context: crate::io_step::IoStepProductContext,
    /// Default ALL.
    pub shape_repr: crate::io_step::IoStepShapeRepr,
    /// Default ON.
    pub tessellated: crate::io_step::IoStepTessellated,
    /// Default ALL.
    pub assembly_level: crate::io_step::IoStepAssemblyLevel,
    /// True to read shapes tied by SHAPE_REPRESENTATION_RELATIONSHIP; default true.
    pub relationship: bool,
    /// True to read shapes tied by SHAPE_ASPECT; default true.
    pub shape_aspect: bool,
    /// True to read CONSTRUCTIVE_GEOMETRY_REPRESENTATION_RELATIONSHIP; default false.
    pub constructive_relation: bool,
    /// True to read sub-shape names; default false.
    pub subshape_names: bool,
    /// True to read non-manifold topology; default false.
    pub nonmanifold: bool,
    /// For I-Deas-style STEP processing; default false.
    pub ideas: bool,
    /// True to read every top-level solid and shell; default false.
    pub all_shapes: bool,
    /// True to apply the transformation of the root representation; default true.
    pub root_transformation: bool,
    /// True to read colors; default true.
    pub colors: bool,
    /// True to read names; default true.
    pub names: bool,
    /// True to read layers; default true.
    pub layers: bool,
    /// True to read validation properties; default true.
    pub props: bool,
    /// True to read metadata; default true.
    pub metadata: bool,
    /// True to read product metadata; default false.
    pub product_metadata: bool,
    /// Meters per graph unit; finite > 0; default 0.001 (millimeter).
    pub length_unit_m: f64,
    /// Format resource text applied after the fields above; its keys override them.
    pub config_text: Option<String>,
}
impl From<sys::cgl_io_step_read_options_t> for IoStepReadOptions {
    fn from(raw: sys::cgl_io_step_read_options_t) -> Self {
        Self {
            precision_mode: crate::io_step::IoStepReadPrecision::from(raw.precision_mode),
            precision_value: raw.precision_value,
            max_precision_mode: crate::io_step::IoStepReadMaxPrecision::from(
                raw.max_precision_mode,
            ),
            max_precision_value: raw.max_precision_value,
            same_parameter: raw.same_parameter != 0,
            surface_curve_mode: crate::io_step::IoStepSurfaceCurve::from(raw.surface_curve_mode),
            encode_regularity_angle: raw.encode_regularity_angle,
            angle_unit: crate::io_step::IoStepAngleUnit::from(raw.angle_unit),
            product_mode: raw.product_mode != 0,
            product_context: crate::io_step::IoStepProductContext::from(raw.product_context),
            shape_repr: crate::io_step::IoStepShapeRepr::from(raw.shape_repr),
            tessellated: crate::io_step::IoStepTessellated::from(raw.tessellated),
            assembly_level: crate::io_step::IoStepAssemblyLevel::from(raw.assembly_level),
            relationship: raw.relationship != 0,
            shape_aspect: raw.shape_aspect != 0,
            constructive_relation: raw.constructive_relation != 0,
            subshape_names: raw.subshape_names != 0,
            nonmanifold: raw.nonmanifold != 0,
            ideas: raw.ideas != 0,
            all_shapes: raw.all_shapes != 0,
            root_transformation: raw.root_transformation != 0,
            colors: raw.colors != 0,
            names: raw.names != 0,
            layers: raw.layers != 0,
            props: raw.props != 0,
            metadata: raw.metadata != 0,
            product_metadata: raw.product_metadata != 0,
            length_unit_m: raw.length_unit_m,
            config_text: crate::buffers::copy_c_string_opt(raw.config_text),
        }
    }
}
impl Default for IoStepReadOptions {
    fn default() -> Self {
        let d = sys::cgl_io_step_read_options_t::default();
        Self {
            precision_mode: crate::io_step::IoStepReadPrecision::from(d.precision_mode),
            precision_value: d.precision_value,
            max_precision_mode: crate::io_step::IoStepReadMaxPrecision::from(d.max_precision_mode),
            max_precision_value: d.max_precision_value,
            same_parameter: d.same_parameter != 0,
            surface_curve_mode: crate::io_step::IoStepSurfaceCurve::from(d.surface_curve_mode),
            encode_regularity_angle: d.encode_regularity_angle,
            angle_unit: crate::io_step::IoStepAngleUnit::from(d.angle_unit),
            product_mode: d.product_mode != 0,
            product_context: crate::io_step::IoStepProductContext::from(d.product_context),
            shape_repr: crate::io_step::IoStepShapeRepr::from(d.shape_repr),
            tessellated: crate::io_step::IoStepTessellated::from(d.tessellated),
            assembly_level: crate::io_step::IoStepAssemblyLevel::from(d.assembly_level),
            relationship: d.relationship != 0,
            shape_aspect: d.shape_aspect != 0,
            constructive_relation: d.constructive_relation != 0,
            subshape_names: d.subshape_names != 0,
            nonmanifold: d.nonmanifold != 0,
            ideas: d.ideas != 0,
            all_shapes: d.all_shapes != 0,
            root_transformation: d.root_transformation != 0,
            colors: d.colors != 0,
            names: d.names != 0,
            layers: d.layers != 0,
            props: d.props != 0,
            metadata: d.metadata != 0,
            product_metadata: d.product_metadata != 0,
            length_unit_m: d.length_unit_m,
            config_text: None,
        }
    }
}
impl IoStepReadOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_step_read_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_step_read_options_t::default();
        raw.precision_mode = sys::cgl_io_step_read_precision_t::from(self.precision_mode);
        raw.precision_value = self.precision_value;
        raw.max_precision_mode =
            sys::cgl_io_step_read_max_precision_t::from(self.max_precision_mode);
        raw.max_precision_value = self.max_precision_value;
        raw.same_parameter = i32::from(self.same_parameter);
        raw.surface_curve_mode = sys::cgl_io_step_surface_curve_t::from(self.surface_curve_mode);
        raw.encode_regularity_angle = self.encode_regularity_angle;
        raw.angle_unit = sys::cgl_io_step_angle_unit_t::from(self.angle_unit);
        raw.product_mode = i32::from(self.product_mode);
        raw.product_context = sys::cgl_io_step_product_context_t::from(self.product_context);
        raw.shape_repr = sys::cgl_io_step_shape_repr_t::from(self.shape_repr);
        raw.tessellated = sys::cgl_io_step_tessellated_t::from(self.tessellated);
        raw.assembly_level = sys::cgl_io_step_assembly_level_t::from(self.assembly_level);
        raw.relationship = i32::from(self.relationship);
        raw.shape_aspect = i32::from(self.shape_aspect);
        raw.constructive_relation = i32::from(self.constructive_relation);
        raw.subshape_names = i32::from(self.subshape_names);
        raw.nonmanifold = i32::from(self.nonmanifold);
        raw.ideas = i32::from(self.ideas);
        raw.all_shapes = i32::from(self.all_shapes);
        raw.root_transformation = i32::from(self.root_transformation);
        raw.colors = i32::from(self.colors);
        raw.names = i32::from(self.names);
        raw.layers = i32::from(self.layers);
        raw.props = i32::from(self.props);
        raw.metadata = i32::from(self.metadata);
        raw.product_metadata = i32::from(self.product_metadata);
        raw.length_unit_m = self.length_unit_m;
        raw.config_text = keep.text_opt("config_text", self.config_text.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Outcome of one requested root. Fixed row of cgl_io_step_report_roots.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct IoStepRoot {
    /// Product or shape node; invalid when failed.
    pub definition: crate::core::NodeId,
    /// STEP label of the requested entity.
    pub source_label: u32,
    pub outcome: crate::io_step::IoStepOutcome,
    /// True when the source use is reversed to the definition.
    pub reversed: bool,
}
impl From<sys::cgl_io_step_root_t> for IoStepRoot {
    fn from(raw: sys::cgl_io_step_root_t) -> Self {
        Self {
            definition: crate::core::NodeId(raw.definition),
            source_label: raw.source_label,
            outcome: crate::io_step::IoStepOutcome::from(raw.outcome),
            reversed: raw.reversed != 0,
        }
    }
}
impl From<IoStepRoot> for sys::cgl_io_step_root_t {
    fn from(value: IoStepRoot) -> Self {
        let mut raw = sys::cgl_io_step_root_t::default();
        raw.definition = value.definition.0;
        raw.source_label = value.source_label;
        raw.outcome = sys::cgl_io_step_outcome_t::from(value.outcome);
        raw.reversed = i32::from(value.reversed);
        raw
    }
}
impl Default for IoStepRoot {
    fn default() -> Self {
        let d = sys::cgl_io_step_root_t::default();
        Self {
            definition: crate::core::NodeId(d.definition),
            source_label: d.source_label,
            outcome: crate::io_step::IoStepOutcome::from(d.outcome),
            reversed: d.reversed != 0,
        }
    }
}

/// Source item left out of the graph. Fixed row of cgl_io_step_report_skipped.
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct IoStepSkipped {
    /// STEP label of the item.
    pub source_label: u32,
    /// Related STEP label or CGL_IO_STEP_LABEL_NONE.
    pub related_label: u32,
    pub reason: crate::io_step::IoStepSkipReason,
}
impl From<sys::cgl_io_step_skipped_t> for IoStepSkipped {
    fn from(raw: sys::cgl_io_step_skipped_t) -> Self {
        Self {
            source_label: raw.source_label,
            related_label: raw.related_label,
            reason: crate::io_step::IoStepSkipReason::from(raw.reason),
        }
    }
}
impl From<IoStepSkipped> for sys::cgl_io_step_skipped_t {
    fn from(value: IoStepSkipped) -> Self {
        let mut raw = sys::cgl_io_step_skipped_t::default();
        raw.source_label = value.source_label;
        raw.related_label = value.related_label;
        raw.reason = sys::cgl_io_step_skip_reason_t::from(value.reason);
        raw
    }
}
impl Default for IoStepSkipped {
    fn default() -> Self {
        let d = sys::cgl_io_step_skipped_t::default();
        Self {
            source_label: d.source_label,
            related_label: d.related_label,
            reason: crate::io_step::IoStepSkipReason::from(d.reason),
        }
    }
}

/// Options for cgl_io_step_write_tds and cgl_io_step_write_memory_tds.
#[derive(Debug, Clone, PartialEq)]
pub struct IoStepWriteOptions {
    /// Default AVERAGE.
    pub precision_mode: crate::io_step::IoStepWritePrecision,
    /// Finite > 0; used by SESSION and GREATEST; in the file's length unit; default 0.0001.
    pub precision_value: f64,
    /// Default AUTO.
    pub assembly_mode: crate::io_step::IoStepWriteAssembly,
    /// Default AP242DIS.
    pub schema: crate::io_step::IoStepSchema,
    /// Default ON.
    pub tessellated: crate::io_step::IoStepTessellated,
    /// UTF-8 product name. "" writes none.
    pub product_name: String,
    /// True to write curves in the parametric space of surfaces; default true.
    pub surface_curves: bool,
    /// Default GRAPH.
    pub unit: crate::io_step::IoStepLengthUnit,
    /// Default ONE_COMPOUND.
    pub vertex_mode: crate::io_step::IoStepVertexMode,
    /// True to write sub-shape names; default false.
    pub subshape_names: bool,
    /// True to write colors; default true.
    pub colors: bool,
    /// True to write non-manifold topology; default false.
    pub nonmanifold: bool,
    /// True to write names; default true.
    pub names: bool,
    /// True to write layers; default true.
    pub layers: bool,
    /// True to write validation properties; default true.
    pub props: bool,
    /// True to write metadata; default true.
    pub metadata: bool,
    /// True to write materials; default true.
    pub materials: bool,
    /// True to write visual materials; default false.
    pub vis_materials: bool,
    /// Default AS_IS.
    pub model_type: crate::io_step::IoStepModelType,
    /// True to remove duplicate entities; default false.
    pub clean_duplicates: bool,
    /// True to write scaling as a Cartesian operator; default true.
    pub scaling_trsf: bool,
    /// Format resource text applied after the fields above; its keys override them.
    pub config_text: Option<String>,
}
impl From<sys::cgl_io_step_write_options_t> for IoStepWriteOptions {
    fn from(raw: sys::cgl_io_step_write_options_t) -> Self {
        Self {
            precision_mode: crate::io_step::IoStepWritePrecision::from(raw.precision_mode),
            precision_value: raw.precision_value,
            assembly_mode: crate::io_step::IoStepWriteAssembly::from(raw.assembly_mode),
            schema: crate::io_step::IoStepSchema::from(raw.schema),
            tessellated: crate::io_step::IoStepTessellated::from(raw.tessellated),
            product_name: crate::buffers::copy_c_string(raw.product_name),
            surface_curves: raw.surface_curves != 0,
            unit: crate::io_step::IoStepLengthUnit::from(raw.unit),
            vertex_mode: crate::io_step::IoStepVertexMode::from(raw.vertex_mode),
            subshape_names: raw.subshape_names != 0,
            colors: raw.colors != 0,
            nonmanifold: raw.nonmanifold != 0,
            names: raw.names != 0,
            layers: raw.layers != 0,
            props: raw.props != 0,
            metadata: raw.metadata != 0,
            materials: raw.materials != 0,
            vis_materials: raw.vis_materials != 0,
            model_type: crate::io_step::IoStepModelType::from(raw.model_type),
            clean_duplicates: raw.clean_duplicates != 0,
            scaling_trsf: raw.scaling_trsf != 0,
            config_text: crate::buffers::copy_c_string_opt(raw.config_text),
        }
    }
}
impl Default for IoStepWriteOptions {
    fn default() -> Self {
        let d = sys::cgl_io_step_write_options_t::default();
        Self {
            precision_mode: crate::io_step::IoStepWritePrecision::from(d.precision_mode),
            precision_value: d.precision_value,
            assembly_mode: crate::io_step::IoStepWriteAssembly::from(d.assembly_mode),
            schema: crate::io_step::IoStepSchema::from(d.schema),
            tessellated: crate::io_step::IoStepTessellated::from(d.tessellated),
            product_name: String::new(),
            surface_curves: d.surface_curves != 0,
            unit: crate::io_step::IoStepLengthUnit::from(d.unit),
            vertex_mode: crate::io_step::IoStepVertexMode::from(d.vertex_mode),
            subshape_names: d.subshape_names != 0,
            colors: d.colors != 0,
            nonmanifold: d.nonmanifold != 0,
            names: d.names != 0,
            layers: d.layers != 0,
            props: d.props != 0,
            metadata: d.metadata != 0,
            materials: d.materials != 0,
            vis_materials: d.vis_materials != 0,
            model_type: crate::io_step::IoStepModelType::from(d.model_type),
            clean_duplicates: d.clean_duplicates != 0,
            scaling_trsf: d.scaling_trsf != 0,
            config_text: None,
        }
    }
}
impl IoStepWriteOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_step_write_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_step_write_options_t::default();
        raw.precision_mode = sys::cgl_io_step_write_precision_t::from(self.precision_mode);
        raw.precision_value = self.precision_value;
        raw.assembly_mode = sys::cgl_io_step_write_assembly_t::from(self.assembly_mode);
        raw.schema = sys::cgl_io_step_schema_t::from(self.schema);
        raw.tessellated = sys::cgl_io_step_tessellated_t::from(self.tessellated);
        raw.surface_curves = i32::from(self.surface_curves);
        raw.unit = sys::cgl_io_step_length_unit_t::from(self.unit);
        raw.vertex_mode = sys::cgl_io_step_vertex_mode_t::from(self.vertex_mode);
        raw.subshape_names = i32::from(self.subshape_names);
        raw.colors = i32::from(self.colors);
        raw.nonmanifold = i32::from(self.nonmanifold);
        raw.names = i32::from(self.names);
        raw.layers = i32::from(self.layers);
        raw.props = i32::from(self.props);
        raw.metadata = i32::from(self.metadata);
        raw.materials = i32::from(self.materials);
        raw.vis_materials = i32::from(self.vis_materials);
        raw.model_type = sys::cgl_io_step_model_type_t::from(self.model_type);
        raw.clean_duplicates = i32::from(self.clean_duplicates);
        raw.scaling_trsf = i32::from(self.scaling_trsf);
        raw.product_name = keep.text("product_name", &self.product_name)?;
        raw.config_text = keep.text_opt("config_text", self.config_text.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

#[cfg(cgl_has_io_step)]
/// Copies every setting of the STEP format with its default as format resource text; edit lines and pass them as config_text.
///
/// The text is UTF-8 and NUL-terminated.
pub fn config_text() -> crate::error::Result<String> {
    let mut count_0 = 0usize;
    crate::buffers::check_sizing(unsafe {
        sys::cgl_io_step_config_text(ptr::null_mut(), 0, &mut count_0)
    })?;
    let mut buf_value = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
    if count_0 == 0 {
        return Ok(crate::buffers::text_from_nul_bytes(buf_value)?);
    }
    let mut written_0 = 0usize;
    crate::error::check(unsafe {
        sys::cgl_io_step_config_text(
            crate::buffers::out_ptr(&mut buf_value).cast(),
            count_0,
            &mut written_0,
        )
    })?;
    crate::buffers::fit(&mut buf_value, written_0 * 1)?;
    Ok(crate::buffers::text_from_nul_bytes(buf_value)?)
}

#[cfg(cgl_has_io_step)]
/// Returns the name of an issue code, for messages.
pub fn issue_code_name(code: u32) -> String {
    let value = unsafe { sys::cgl_io_step_issue_code_name(code) };
    crate::buffers::copy_c_string(value)
}

/// Result of `read`.
#[derive(Debug)]
pub struct IoStepReadResult {
    /// Receives the graph.
    pub graph: crate::Graph,
    /// Receives the first root definition (a product when one exists), or CGL_NODE_ID_INVALID for an empty graph. Per-selection outcomes: cgl_io_step_report_roots.
    pub root: crate::core::NodeId,
    pub result: crate::io_step::IoStepImportResult,
}

#[cfg(cgl_has_io_step)]
/// Reads a STEP file into a new graph.
///
/// A complete or partial import returns the graph with success. When every root failed, outcome is failed and the graph is empty. The detailed report stays on the graph until it is freed; it is graph-local: valid only for the graph that holds it. Units follow target_unit_meters; healing follows heal.
///
/// # Errors
/// - `CGL_OUT_OF_RANGE`: Unknown roots value.
/// - `CGL_IO_ERROR`: File missing or unreadable.
/// - `CGL_FORMAT_ERROR`: Not a valid STEP stream, or input limits exceeded.
/// - `CGL_NOT_FOUND`: No root matched the selection.
/// - `CGL_TOPOLOGY_INVALID`: Transfer failed for the whole operation.
pub fn read(
    path: &str,
    options: Option<&crate::io_step::IoStepImportOptions>,
) -> crate::error::Result<crate::io_step::IoStepReadResult> {
    crate::initialize()?;
    let path_c = crate::buffers::c_string("path", path)?;
    let options_low = options.map(|v| v.lower()).transpose()?;
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let mut out_root = sys::cgl_node_id_t::default();
    let mut out_result = sys::cgl_io_step_import_result_t::default();
    crate::error::check(unsafe {
        sys::cgl_io_step_read(
            path_c.as_ptr(),
            options_low
                .as_ref()
                .map_or(ptr::null(), |v| &v.raw as *const _),
            &mut out_graph,
            &mut out_root,
            &mut out_result,
        )
    })?;
    Ok(crate::io_step::IoStepReadResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        root: crate::core::NodeId(out_root),
        result: crate::io_step::IoStepImportResult::from(out_result),
    })
}

/// Result of `read_memory`.
#[derive(Debug)]
pub struct IoStepReadMemoryResult {
    /// Receives the graph.
    pub graph: crate::Graph,
    /// As cgl_io_step_read.
    pub root: crate::core::NodeId,
    pub result: crate::io_step::IoStepImportResult,
}

#[cfg(cgl_has_io_step)]
/// Reads STEP data from memory into a new graph.
///
/// Contract as cgl_io_step_read. The bytes are copied as needed and not retained.
///
/// # Errors
/// - `CGL_OUT_OF_RANGE`: Unknown roots value.
/// - `CGL_FORMAT_ERROR`: Not a valid STEP stream, or input limits exceeded.
/// - `CGL_NOT_FOUND`: No root matched the selection.
/// - `CGL_TOPOLOGY_INVALID`: Transfer failed for the whole operation.
pub fn read_memory(
    data: &[u8],
    options: Option<&crate::io_step::IoStepImportOptions>,
) -> crate::error::Result<crate::io_step::IoStepReadMemoryResult> {
    crate::initialize()?;
    let options_low = options.map(|v| v.lower()).transpose()?;
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let mut out_root = sys::cgl_node_id_t::default();
    let mut out_result = sys::cgl_io_step_import_result_t::default();
    crate::error::check(unsafe {
        sys::cgl_io_step_read_memory(
            crate::buffers::slice_ptr(data).cast(),
            data.len(),
            options_low
                .as_ref()
                .map_or(ptr::null(), |v| &v.raw as *const _),
            &mut out_graph,
            &mut out_root,
            &mut out_result,
        )
    })?;
    Ok(crate::io_step::IoStepReadMemoryResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        root: crate::core::NodeId(out_root),
        result: crate::io_step::IoStepImportResult::from(out_result),
    })
}

/// Result of `read_memory_tds`.
#[derive(Debug)]
pub struct IoStepReadMemoryTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the first read root; invalid on failure.
    pub root: crate::core::NodeId,
    pub report: crate::de::DeReport,
}

#[cfg(cgl_has_io_step)]
/// Reads STEP data from memory into a fresh graph; see cgl_io_step_read_tds.
///
/// # Errors
/// - `CGL_INVALID_ARGUMENT`: As cgl_io_step_read_tds.
/// - `CGL_FORMAT_ERROR`: As cgl_io_step_read_tds.
/// - `CGL_IO_ERROR`: The data is not a readable STEP stream.
/// - `CGL_TOPOLOGY_INVALID`: As cgl_io_step_read_tds.
/// - `CGL_NOT_DONE`: As cgl_io_step_read_tds.
pub fn read_memory_tds(
    data: &[u8],
    options: Option<&crate::io_step::IoStepReadOptions>,
) -> crate::error::Result<crate::io_step::IoStepReadMemoryTdsResult> {
    crate::initialize()?;
    let options_low = options.map(|v| v.lower()).transpose()?;
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let mut out_root = sys::cgl_node_id_t::default();
    let mut out_report = sys::cgl_de_report_t::default();
    crate::error::check(unsafe {
        sys::cgl_io_step_read_memory_tds(
            crate::buffers::slice_ptr(data).cast(),
            data.len(),
            options_low
                .as_ref()
                .map_or(ptr::null(), |v| &v.raw as *const _),
            &mut out_graph,
            &mut out_root,
            &mut out_report,
        )
    })?;
    Ok(crate::io_step::IoStepReadMemoryTdsResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        root: crate::core::NodeId(out_root),
        report: crate::de::DeReport::from(out_report),
    })
}

/// Result of `read_tds`.
#[derive(Debug)]
pub struct IoStepReadTdsResult {
    /// Receives a new graph on success.
    pub graph: crate::Graph,
    /// Receives the first read root; invalid on failure.
    pub root: crate::core::NodeId,
    pub report: crate::de::DeReport,
}

#[cfg(cgl_has_io_step)]
/// Reads a STEP file into a fresh graph.
///
/// The file header (FILE_DESCRIPTION, FILE_NAME, FILE_SCHEMA) fills the graph header: description, source name, authors, organizations, preprocessor, originating system, authorization, source schemas, and the modification time when the time stamp is ISO 8601.
///
/// # Errors
/// - `CGL_FORMAT_ERROR`: config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text), or the file holds no shapes.
/// - `CGL_IO_ERROR`: The file is missing or unreadable, or is not a valid STEP file.
/// - `CGL_TOPOLOGY_INVALID`: The shapes did not convert to a graph.
/// - `CGL_NOT_DONE`: The document structure did not convert.
pub fn read_tds(
    path: &str,
    options: Option<&crate::io_step::IoStepReadOptions>,
) -> crate::error::Result<crate::io_step::IoStepReadTdsResult> {
    crate::initialize()?;
    let path_c = crate::buffers::c_string("path", path)?;
    let options_low = options.map(|v| v.lower()).transpose()?;
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let mut out_root = sys::cgl_node_id_t::default();
    let mut out_report = sys::cgl_de_report_t::default();
    crate::error::check(unsafe {
        sys::cgl_io_step_read_tds(
            path_c.as_ptr(),
            options_low
                .as_ref()
                .map_or(ptr::null(), |v| &v.raw as *const _),
            &mut out_graph,
            &mut out_root,
            &mut out_report,
        )
    })?;
    Ok(crate::io_step::IoStepReadTdsResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        root: crate::core::NodeId(out_root),
        report: crate::de::DeReport::from(out_report),
    })
}

/// Result of `write_memory_tds`.
#[derive(Debug, Clone)]
pub struct IoStepWriteMemoryTdsResult {
    pub report: crate::de::DeReport,
    pub data: Vec<u8>,
}

#[cfg(cgl_has_io_step)]
/// Read-only `io_step` operations of a `Graph`.
#[derive(Clone, Copy)]
pub struct GraphIoStep<'a>(&'a crate::Graph);

#[cfg(cgl_has_io_step)]
impl crate::Graph {
    /// Read-only `io_step` operations.
    pub fn io_step(&self) -> GraphIoStep<'_> {
        GraphIoStep(self)
    }
}

#[cfg(cgl_has_io_step)]
impl<'a> GraphIoStep<'a> {
    /// Copies the labels of the source entities of a type, in source order.
    ///
    /// An entity matches when its type, or any component type of a complex instance, equals type_name (ASCII case-insensitive). An unknown type is an empty result. Labels are the public key of all entity calls.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: The graph holds no STEP import report.
    pub fn entities(self, type_name: Option<&str>) -> crate::error::Result<Vec<u32>> {
        let type_name_c = type_name
            .map(|v| crate::buffers::c_string("type_name", v))
            .transpose()?;
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_io_step_entities(
                self.0.raw.as_ptr(),
                type_name_c.as_ref().map_or(ptr::null(), |v| v.as_ptr()),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_labels = crate::buffers::alloc_filled(count_0 * 1, 0)?;
        if count_0 == 0 {
            return Ok(buf_labels);
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_io_step_entities(
                self.0.raw.as_ptr(),
                type_name_c.as_ref().map_or(ptr::null(), |v| v.as_ptr()),
                crate::buffers::out_ptr(&mut buf_labels).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_labels, written_0 * 1)?;
        Ok(buf_labels)
    }
    /// Copies the graph nodes a source entity produced.
    ///
    /// Contract as cgl_io_step_node_sources. Targets that are not nodes (references and supplemental items) are omitted; a geometry link is reported on the owning node. An entity that produced nothing is an empty result.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: The graph holds no STEP import report.
    /// - `CGL_NOT_FOUND`: No entity has label.
    pub fn entity_nodes(self, label: u32) -> crate::error::Result<Vec<crate::io_step::IoStepLink>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_io_step_entity_nodes(
                self.0.raw.as_ptr(),
                label,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_links =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_io_step_link_t::default())?;
        if count_0 == 0 {
            return Ok(buf_links
                .into_iter()
                .map(crate::io_step::IoStepLink::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_io_step_entity_nodes(
                self.0.raw.as_ptr(),
                label,
                crate::buffers::out_ptr(&mut buf_links).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_links, written_0 * 1)?;
        Ok(buf_links
            .into_iter()
            .map(crate::io_step::IoStepLink::from)
            .collect())
    }
    /// Copies the labels of the entities a source entity refers to, or that refer to it.
    ///
    /// Only resolved references count. Each neighbour appears once, in order of first reference.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: The graph holds no STEP import report.
    /// - `CGL_NOT_FOUND`: No entity has label.
    /// - `CGL_OUT_OF_RANGE`: Unknown direction.
    pub fn entity_references(
        self,
        label: u32,
        direction: crate::io_step::IoStepReferenceDirection,
    ) -> crate::error::Result<Vec<u32>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_io_step_entity_references(
                self.0.raw.as_ptr(),
                label,
                sys::cgl_io_step_reference_direction_t::from(direction),
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_labels = crate::buffers::alloc_filled(count_0 * 1, 0)?;
        if count_0 == 0 {
            return Ok(buf_labels);
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_io_step_entity_references(
                self.0.raw.as_ptr(),
                label,
                sys::cgl_io_step_reference_direction_t::from(direction),
                crate::buffers::out_ptr(&mut buf_labels).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_labels, written_0 * 1)?;
        Ok(buf_labels)
    }
    /// Copies the type names of many source entities into one packed UTF-8 buffer.
    ///
    /// A complex instance lists its component types joined by '+' in source order. An unknown label has an empty span without a NUL.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: The graph holds no STEP import report.
    pub fn entity_types(self, labels: Option<&[u32]>) -> crate::error::Result<Vec<String>> {
        let batch_count = labels.map_or(0, |v| v.len());
        let mut offsets_names = crate::buffers::alloc_filled(batch_count + 1, 0usize)?;
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_io_step_entity_types(
                self.0.raw.as_ptr(),
                labels.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                labels.map_or(0, |v| v.len()),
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
            sys::cgl_io_step_entity_types(
                self.0.raw.as_ptr(),
                labels.map_or(ptr::null(), |v| crate::buffers::slice_ptr(v).cast()),
                labels.map_or(0, |v| v.len()),
                offsets_names.as_mut_ptr(),
                crate::buffers::out_ptr(&mut buf_names).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_names, written_0)?;
        Ok(crate::buffers::string_table(offsets_names, buf_names)?)
    }
    /// Copies one header field of the graph's retained STEP source as UTF-8.
    ///
    /// The text ends with a NUL byte; an absent field is the empty string.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: The graph holds no STEP import report.
    /// - `CGL_OUT_OF_RANGE`: Unknown field.
    pub fn header(self, field: crate::io_step::IoStepHeaderField) -> crate::error::Result<String> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_io_step_header(
                self.0.raw.as_ptr(),
                sys::cgl_io_step_header_field_t::from(field),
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
            sys::cgl_io_step_header(
                self.0.raw.as_ptr(),
                sys::cgl_io_step_header_field_t::from(field),
                crate::buffers::out_ptr(&mut buf_value).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_value, written_0 * 1)?;
        Ok(crate::buffers::text_from_nul_bytes(buf_value)?)
    }
    /// Copies the source entities a graph node came from.
    ///
    /// Links of the graph's retained import are returned with a cgl_io_step_link_state_t: edited targets stay visible as CHANGED. Links whose node was removed or detached are omitted. A geometry link is reported on the owning node. Rows follow the order the import recorded them.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: The graph holds no STEP import report.
    /// - `CGL_NOT_FOUND`: Node is invalid or removed.
    pub fn node_sources(
        self,
        node: crate::core::NodeId,
    ) -> crate::error::Result<Vec<crate::io_step::IoStepLink>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_io_step_node_sources(
                self.0.raw.as_ptr(),
                node.0,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_links =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_io_step_link_t::default())?;
        if count_0 == 0 {
            return Ok(buf_links
                .into_iter()
                .map(crate::io_step::IoStepLink::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_io_step_node_sources(
                self.0.raw.as_ptr(),
                node.0,
                crate::buffers::out_ptr(&mut buf_links).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_links, written_0 * 1)?;
        Ok(buf_links
            .into_iter()
            .map(crate::io_step::IoStepLink::from)
            .collect())
    }
    /// Copies the non-fatal findings of the graph's STEP import, in report order. Contract as cgl_io_step_report_roots.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: The graph holds no STEP import report.
    pub fn report_issues(self) -> crate::error::Result<Vec<crate::io_step::IoStepIssue>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_io_step_report_issues(self.0.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_issues =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_io_step_issue_t::default())?;
        if count_0 == 0 {
            return Ok(buf_issues
                .into_iter()
                .map(crate::io_step::IoStepIssue::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_io_step_report_issues(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_issues).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_issues, written_0 * 1)?;
        Ok(buf_issues
            .into_iter()
            .map(crate::io_step::IoStepIssue::from)
            .collect())
    }
    /// Copies the per-root outcomes of the graph's STEP import, in request order. Does not rerun the import.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: The graph holds no STEP import report.
    pub fn report_roots(self) -> crate::error::Result<Vec<crate::io_step::IoStepRoot>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_io_step_report_roots(self.0.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_roots =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_io_step_root_t::default())?;
        if count_0 == 0 {
            return Ok(buf_roots
                .into_iter()
                .map(crate::io_step::IoStepRoot::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_io_step_report_roots(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_roots).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_roots, written_0 * 1)?;
        Ok(buf_roots
            .into_iter()
            .map(crate::io_step::IoStepRoot::from)
            .collect())
    }
    /// Copies the source items left out of the graph's STEP import, in source order. Contract as cgl_io_step_report_roots.
    ///
    /// # Errors
    /// - `CGL_NOT_DONE`: The graph holds no STEP import report.
    pub fn report_skipped(self) -> crate::error::Result<Vec<crate::io_step::IoStepSkipped>> {
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_io_step_report_skipped(self.0.raw.as_ptr(), ptr::null_mut(), 0, &mut count_0)
        })?;
        let mut buf_skipped =
            crate::buffers::alloc_filled(count_0 * 1, sys::cgl_io_step_skipped_t::default())?;
        if count_0 == 0 {
            return Ok(buf_skipped
                .into_iter()
                .map(crate::io_step::IoStepSkipped::from)
                .collect());
        }
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_io_step_report_skipped(
                self.0.raw.as_ptr(),
                crate::buffers::out_ptr(&mut buf_skipped).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_skipped, written_0 * 1)?;
        Ok(buf_skipped
            .into_iter()
            .map(crate::io_step::IoStepSkipped::from)
            .collect())
    }
    /// Writes the whole graph as STEP data to caller memory; see cgl_io_step_write_tds.
    ///
    /// The data is produced on both calls.
    ///
    /// # Errors
    /// - `CGL_INVALID_ARGUMENT`: As cgl_io_step_write_tds.
    /// - `CGL_NOT_FOUND`: As cgl_io_step_write_tds.
    /// - `CGL_FORMAT_ERROR`: As cgl_io_step_write_tds.
    /// - `CGL_NOT_DONE`: As cgl_io_step_write_tds.
    /// - `CGL_IO_ERROR`: The format writer failed.
    pub fn write_memory_tds(
        self,
        options: Option<&crate::io_step::IoStepWriteOptions>,
    ) -> crate::error::Result<crate::io_step::IoStepWriteMemoryTdsResult> {
        let options_low = options.map(|v| v.lower()).transpose()?;
        let mut out_report = sys::cgl_de_report_t::default();
        let mut count_0 = 0usize;
        crate::buffers::check_sizing(unsafe {
            sys::cgl_io_step_write_memory_tds(
                self.0.raw.as_ptr(),
                options_low
                    .as_ref()
                    .map_or(ptr::null(), |v| &v.raw as *const _),
                &mut out_report,
                ptr::null_mut(),
                0,
                &mut count_0,
            )
        })?;
        let mut buf_data = crate::buffers::alloc_filled(count_0 * 1, 0)?;
        let mut written_0 = 0usize;
        crate::error::check(unsafe {
            sys::cgl_io_step_write_memory_tds(
                self.0.raw.as_ptr(),
                options_low
                    .as_ref()
                    .map_or(ptr::null(), |v| &v.raw as *const _),
                &mut out_report,
                crate::buffers::out_ptr(&mut buf_data).cast(),
                count_0,
                &mut written_0,
            )
        })?;
        crate::buffers::fit(&mut buf_data, written_0 * 1)?;
        Ok(crate::io_step::IoStepWriteMemoryTdsResult {
            report: crate::de::DeReport::from(out_report),
            data: buf_data,
        })
    }
    /// Writes the whole graph to a STEP file: its root products, or its parentless topology.
    ///
    /// The file is written through an exchange document, so names, colors, layers, materials and assembly structure are kept. When unit is CGL_IO_STEP_LENGTH_UNIT_GRAPH and the graph unit is known, the file uses that unit.
    ///
    /// # Errors
    /// - `CGL_NOT_FOUND`: The graph has no product or topology to write.
    /// - `CGL_FORMAT_ERROR`: config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
    /// - `CGL_NOT_DONE`: The graph did not convert to a document.
    /// - `CGL_IO_ERROR`: The file cannot be written.
    pub fn write_tds(
        self,
        path: &str,
        options: Option<&crate::io_step::IoStepWriteOptions>,
    ) -> crate::error::Result<crate::de::DeReport> {
        let path_c = crate::buffers::c_string("path", path)?;
        let options_low = options.map(|v| v.lower()).transpose()?;
        let mut out_report = sys::cgl_de_report_t::default();
        crate::error::check(unsafe {
            sys::cgl_io_step_write_tds(
                self.0.raw.as_ptr(),
                path_c.as_ptr(),
                options_low
                    .as_ref()
                    .map_or(ptr::null(), |v| &v.raw as *const _),
                &mut out_report,
            )
        })?;
        Ok(crate::de::DeReport::from(out_report))
    }
}
