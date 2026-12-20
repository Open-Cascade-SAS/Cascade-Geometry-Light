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

/// Name written for a glTF node or mesh.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoGltfNameFormat {
    /// Omit the name.
    Empty = 0,
    /// Product name; shared by all its instances.
    Product = 1,
    /// Instance (occurrence) name.
    Instance = 2,
    /// Instance name, else product name.
    InstanceOrProduct = 3,
    /// Product name, else instance name.
    ProductOrInstance = 4,
    /// "Product \[Instance\]".
    ProductAndInstance = 5,
}
impl From<IoGltfNameFormat> for sys::cgl_io_gltf_name_format_t {
    fn from(value: IoGltfNameFormat) -> Self {
        match value {
            IoGltfNameFormat::Empty => sys::cgl_io_gltf_name_format_t::CGL_IO_GLTF_NAME_EMPTY,
            IoGltfNameFormat::Product => sys::cgl_io_gltf_name_format_t::CGL_IO_GLTF_NAME_PRODUCT,
            IoGltfNameFormat::Instance => sys::cgl_io_gltf_name_format_t::CGL_IO_GLTF_NAME_INSTANCE,
            IoGltfNameFormat::InstanceOrProduct => {
                sys::cgl_io_gltf_name_format_t::CGL_IO_GLTF_NAME_INSTANCE_OR_PRODUCT
            }
            IoGltfNameFormat::ProductOrInstance => {
                sys::cgl_io_gltf_name_format_t::CGL_IO_GLTF_NAME_PRODUCT_OR_INSTANCE
            }
            IoGltfNameFormat::ProductAndInstance => {
                sys::cgl_io_gltf_name_format_t::CGL_IO_GLTF_NAME_PRODUCT_AND_INSTANCE
            }
        }
    }
}
impl From<sys::cgl_io_gltf_name_format_t> for IoGltfNameFormat {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_gltf_name_format_t) -> Self {
        match value {
            sys::cgl_io_gltf_name_format_t::CGL_IO_GLTF_NAME_EMPTY => IoGltfNameFormat::Empty,
            sys::cgl_io_gltf_name_format_t::CGL_IO_GLTF_NAME_PRODUCT => IoGltfNameFormat::Product,
            sys::cgl_io_gltf_name_format_t::CGL_IO_GLTF_NAME_INSTANCE => IoGltfNameFormat::Instance,
            sys::cgl_io_gltf_name_format_t::CGL_IO_GLTF_NAME_INSTANCE_OR_PRODUCT => {
                IoGltfNameFormat::InstanceOrProduct
            }
            sys::cgl_io_gltf_name_format_t::CGL_IO_GLTF_NAME_PRODUCT_OR_INSTANCE => {
                IoGltfNameFormat::ProductOrInstance
            }
            sys::cgl_io_gltf_name_format_t::CGL_IO_GLTF_NAME_PRODUCT_AND_INSTANCE => {
                IoGltfNameFormat::ProductAndInstance
            }
            other => crate::buffers::unknown_enum("IoGltfNameFormat", other as u32),
        }
    }
}

/// Transformation encoding used when writing glTF node transforms.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
#[non_exhaustive]
#[repr(i32)]
pub enum IoGltfTransformFormat {
    /// Writer chooses the most compact representation.
    Compact = 0,
    /// Always write a 4x4 matrix.
    Mat4 = 1,
    /// Write translation, rotation quaternion, and scale.
    Trs = 2,
}
impl From<IoGltfTransformFormat> for sys::cgl_io_gltf_transform_format_t {
    fn from(value: IoGltfTransformFormat) -> Self {
        match value {
            IoGltfTransformFormat::Compact => {
                sys::cgl_io_gltf_transform_format_t::CGL_IO_GLTF_TRANSFORM_COMPACT
            }
            IoGltfTransformFormat::Mat4 => {
                sys::cgl_io_gltf_transform_format_t::CGL_IO_GLTF_TRANSFORM_MAT4
            }
            IoGltfTransformFormat::Trs => {
                sys::cgl_io_gltf_transform_format_t::CGL_IO_GLTF_TRANSFORM_TRS
            }
        }
    }
}
impl From<sys::cgl_io_gltf_transform_format_t> for IoGltfTransformFormat {
    #[allow(unreachable_patterns)]
    fn from(value: sys::cgl_io_gltf_transform_format_t) -> Self {
        match value {
            sys::cgl_io_gltf_transform_format_t::CGL_IO_GLTF_TRANSFORM_COMPACT => {
                IoGltfTransformFormat::Compact
            }
            sys::cgl_io_gltf_transform_format_t::CGL_IO_GLTF_TRANSFORM_MAT4 => {
                IoGltfTransformFormat::Mat4
            }
            sys::cgl_io_gltf_transform_format_t::CGL_IO_GLTF_TRANSFORM_TRS => {
                IoGltfTransformFormat::Trs
            }
            other => crate::buffers::unknown_enum("IoGltfTransformFormat", other as u32),
        }
    }
}

/// Options for cgl_io_gltf_read_tds.
#[derive(Debug, Clone, PartialEq)]
pub struct IoGltfReadOptions {
    /// Meters per file unit; finite, > 0. Default 1.0.
    pub file_length_unit_m: f64,
    /// Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
    pub length_unit_m: f64,
    /// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
    pub system_up_axis: crate::de::DeUpAxis,
    /// Up axis stored in the file. Default CGL_DE_UP_AXIS_Y.
    pub file_up_axis: crate::de::DeUpAxis,
    /// True to read vertices as single precision. Default true.
    pub single_precision: bool,
    /// True to build one triangulated face per mesh. Default false.
    pub create_shapes: bool,
    /// UTF-8 prefix of root names.
    pub root_prefix: Option<String>,
    /// True to keep data read before a reader error. Default true.
    pub fill_incomplete: bool,
    /// Memory limit in MiB; -1 for none. Default -1.
    pub memory_limit_mib: i32,
    /// True to read in parallel. Default false.
    pub parallel: bool,
    /// True to ignore nodes without geometry. Default true.
    pub skip_empty_nodes: bool,
    /// True to load every scene, 0 the default scene. Default false.
    pub load_all_scenes: bool,
    /// True to use the mesh name for unnamed nodes. Default true.
    pub use_mesh_name_as_fallback: bool,
    /// True to skip reading triangulation data (deferred load). Default false.
    pub skip_late_data_loading: bool,
    /// True to keep the information needed to load skipped data later. Default true.
    pub keep_late_data: bool,
    /// True to bake non-uniform scale into meshes. Default true.
    pub apply_scale: bool,
    /// Format resource text applied after the fields above.
    pub config_text: Option<String>,
}
impl From<sys::cgl_io_gltf_read_options_t> for IoGltfReadOptions {
    fn from(raw: sys::cgl_io_gltf_read_options_t) -> Self {
        Self {
            file_length_unit_m: raw.file_length_unit_m,
            length_unit_m: raw.length_unit_m,
            system_up_axis: crate::de::DeUpAxis::from(raw.system_up_axis),
            file_up_axis: crate::de::DeUpAxis::from(raw.file_up_axis),
            single_precision: raw.single_precision != 0,
            create_shapes: raw.create_shapes != 0,
            root_prefix: crate::buffers::copy_c_string_opt(raw.root_prefix),
            fill_incomplete: raw.fill_incomplete != 0,
            memory_limit_mib: raw.memory_limit_mib,
            parallel: raw.parallel != 0,
            skip_empty_nodes: raw.skip_empty_nodes != 0,
            load_all_scenes: raw.load_all_scenes != 0,
            use_mesh_name_as_fallback: raw.use_mesh_name_as_fallback != 0,
            skip_late_data_loading: raw.skip_late_data_loading != 0,
            keep_late_data: raw.keep_late_data != 0,
            apply_scale: raw.apply_scale != 0,
            config_text: crate::buffers::copy_c_string_opt(raw.config_text),
        }
    }
}
impl Default for IoGltfReadOptions {
    fn default() -> Self {
        let d = sys::cgl_io_gltf_read_options_t::default();
        Self {
            file_length_unit_m: d.file_length_unit_m,
            length_unit_m: d.length_unit_m,
            system_up_axis: crate::de::DeUpAxis::from(d.system_up_axis),
            file_up_axis: crate::de::DeUpAxis::from(d.file_up_axis),
            single_precision: d.single_precision != 0,
            create_shapes: d.create_shapes != 0,
            root_prefix: None,
            fill_incomplete: d.fill_incomplete != 0,
            memory_limit_mib: d.memory_limit_mib,
            parallel: d.parallel != 0,
            skip_empty_nodes: d.skip_empty_nodes != 0,
            load_all_scenes: d.load_all_scenes != 0,
            use_mesh_name_as_fallback: d.use_mesh_name_as_fallback != 0,
            skip_late_data_loading: d.skip_late_data_loading != 0,
            keep_late_data: d.keep_late_data != 0,
            apply_scale: d.apply_scale != 0,
            config_text: None,
        }
    }
}
impl IoGltfReadOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_gltf_read_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_gltf_read_options_t::default();
        raw.file_length_unit_m = self.file_length_unit_m;
        raw.length_unit_m = self.length_unit_m;
        raw.system_up_axis = sys::cgl_de_up_axis_t::from(self.system_up_axis);
        raw.file_up_axis = sys::cgl_de_up_axis_t::from(self.file_up_axis);
        raw.single_precision = i32::from(self.single_precision);
        raw.create_shapes = i32::from(self.create_shapes);
        raw.fill_incomplete = i32::from(self.fill_incomplete);
        raw.memory_limit_mib = self.memory_limit_mib;
        raw.parallel = i32::from(self.parallel);
        raw.skip_empty_nodes = i32::from(self.skip_empty_nodes);
        raw.load_all_scenes = i32::from(self.load_all_scenes);
        raw.use_mesh_name_as_fallback = i32::from(self.use_mesh_name_as_fallback);
        raw.skip_late_data_loading = i32::from(self.skip_late_data_loading);
        raw.keep_late_data = i32::from(self.keep_late_data);
        raw.apply_scale = i32::from(self.apply_scale);
        raw.root_prefix = keep.text_opt("root_prefix", self.root_prefix.as_deref())?;
        raw.config_text = keep.text_opt("config_text", self.config_text.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

/// Options for cgl_io_gltf_write_tds. glTF always stores meters; the graph length unit is converted automatically, so there is no file unit field.
#[derive(Debug, Clone, PartialEq)]
pub struct IoGltfWriteOptions {
    /// Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
    pub system_up_axis: crate::de::DeUpAxis,
    /// Up axis written to the file. Default CGL_DE_UP_AXIS_Y.
    pub file_up_axis: crate::de::DeUpAxis,
    /// UTF-8 file comment. "" writes none.
    pub comment: String,
    /// UTF-8 file author. "" writes none.
    pub author: String,
    /// Node transform encoding. Default compact.
    pub transform_format: crate::io_gltf::IoGltfTransformFormat,
    /// Node names. Default instance or product.
    pub node_name_format: crate::io_gltf::IoGltfNameFormat,
    /// Mesh names. Default product.
    pub mesh_name_format: crate::io_gltf::IoGltfNameFormat,
    /// True to write UV coordinates without textures. Default false.
    pub force_uv_export: bool,
    /// True to embed textures in a .glb. Default true.
    pub embed_textures_in_glb: bool,
    /// True to merge the faces of a part into one primitive. Default false.
    pub merge_faces: bool,
    /// True to split merged primitives so each index fits 16 bits; with merge_faces. Default false.
    pub split_indices_16: bool,
    /// Format resource text applied after the fields above.
    pub config_text: Option<String>,
}
impl From<sys::cgl_io_gltf_write_options_t> for IoGltfWriteOptions {
    fn from(raw: sys::cgl_io_gltf_write_options_t) -> Self {
        Self {
            system_up_axis: crate::de::DeUpAxis::from(raw.system_up_axis),
            file_up_axis: crate::de::DeUpAxis::from(raw.file_up_axis),
            comment: crate::buffers::copy_c_string(raw.comment),
            author: crate::buffers::copy_c_string(raw.author),
            transform_format: crate::io_gltf::IoGltfTransformFormat::from(raw.transform_format),
            node_name_format: crate::io_gltf::IoGltfNameFormat::from(raw.node_name_format),
            mesh_name_format: crate::io_gltf::IoGltfNameFormat::from(raw.mesh_name_format),
            force_uv_export: raw.force_uv_export != 0,
            embed_textures_in_glb: raw.embed_textures_in_glb != 0,
            merge_faces: raw.merge_faces != 0,
            split_indices_16: raw.split_indices_16 != 0,
            config_text: crate::buffers::copy_c_string_opt(raw.config_text),
        }
    }
}
impl Default for IoGltfWriteOptions {
    fn default() -> Self {
        let d = sys::cgl_io_gltf_write_options_t::default();
        Self {
            system_up_axis: crate::de::DeUpAxis::from(d.system_up_axis),
            file_up_axis: crate::de::DeUpAxis::from(d.file_up_axis),
            comment: String::new(),
            author: String::new(),
            transform_format: crate::io_gltf::IoGltfTransformFormat::from(d.transform_format),
            node_name_format: crate::io_gltf::IoGltfNameFormat::from(d.node_name_format),
            mesh_name_format: crate::io_gltf::IoGltfNameFormat::from(d.mesh_name_format),
            force_uv_export: d.force_uv_export != 0,
            embed_textures_in_glb: d.embed_textures_in_glb != 0,
            merge_faces: d.merge_faces != 0,
            split_indices_16: d.split_indices_16 != 0,
            config_text: None,
        }
    }
}
impl IoGltfWriteOptions {
    /// Builds the native record; the result borrows from `self`.
    pub(crate) fn lower(
        &self,
    ) -> crate::error::Result<crate::buffers::Lowered<'_, sys::cgl_io_gltf_write_options_t>> {
        let mut keep = crate::buffers::Keep::default();
        let mut raw = sys::cgl_io_gltf_write_options_t::default();
        raw.system_up_axis = sys::cgl_de_up_axis_t::from(self.system_up_axis);
        raw.file_up_axis = sys::cgl_de_up_axis_t::from(self.file_up_axis);
        raw.transform_format = sys::cgl_io_gltf_transform_format_t::from(self.transform_format);
        raw.node_name_format = sys::cgl_io_gltf_name_format_t::from(self.node_name_format);
        raw.mesh_name_format = sys::cgl_io_gltf_name_format_t::from(self.mesh_name_format);
        raw.force_uv_export = i32::from(self.force_uv_export);
        raw.embed_textures_in_glb = i32::from(self.embed_textures_in_glb);
        raw.merge_faces = i32::from(self.merge_faces);
        raw.split_indices_16 = i32::from(self.split_indices_16);
        raw.comment = keep.text("comment", &self.comment)?;
        raw.author = keep.text("author", &self.author)?;
        raw.config_text = keep.text_opt("config_text", self.config_text.as_deref())?;
        Ok(crate::buffers::Lowered::new(raw, keep))
    }
}

#[cfg(cgl_has_io_gltf)]
/// Copies every setting of the glTF format with its default as format resource text; edit lines and pass them as config_text.
///
/// The text is UTF-8 and NUL-terminated.
pub fn config_text() -> crate::error::Result<String> {
    let mut count_0 = 0usize;
    crate::buffers::check_sizing(unsafe {
        sys::cgl_io_gltf_config_text(ptr::null_mut(), 0, &mut count_0)
    })?;
    let mut buf_value = crate::buffers::alloc_filled(count_0 * 1, 0u8)?;
    if count_0 == 0 {
        return Ok(crate::buffers::text_from_nul_bytes(buf_value)?);
    }
    let mut written_0 = 0usize;
    crate::error::check(unsafe {
        sys::cgl_io_gltf_config_text(
            crate::buffers::out_ptr(&mut buf_value).cast(),
            count_0,
            &mut written_0,
        )
    })?;
    crate::buffers::fit(&mut buf_value, written_0 * 1)?;
    Ok(crate::buffers::text_from_nul_bytes(buf_value)?)
}

/// Result of `read_tds`.
#[derive(Debug)]
pub struct IoGltfReadTdsResult {
    /// Receives the new graph.
    pub graph: crate::Graph,
    /// Use cgl_graph_root_products for all roots.
    pub root: crate::core::NodeId,
    /// Optional Initialize with CGL_DE_REPORT_INIT first.
    pub report: crate::de::DeReport,
}

#[cfg(cgl_has_io_gltf)]
/// Reads a glTF or GLB file into a new graph.
///
/// # Errors
/// - `CGL_FORMAT_ERROR`: The file is not valid glTF or holds no shapes; or config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
/// - `CGL_IO_ERROR`: File unreadable or the reader failed.
/// - `CGL_TOPOLOGY_INVALID`: Shapes did not convert to a graph.
/// - `CGL_NOT_DONE`: The assembly did not convert.
pub fn read_tds(
    path: &str,
    options: &crate::io_gltf::IoGltfReadOptions,
) -> crate::error::Result<crate::io_gltf::IoGltfReadTdsResult> {
    crate::initialize()?;
    let path_c = crate::buffers::c_string("path", path)?;
    let options_low = options.lower()?;
    let mut out_graph: *mut sys::cgl_graph_t = ptr::null_mut();
    let mut out_root = sys::cgl_node_id_t::default();
    let mut out_report = sys::cgl_de_report_t::default();
    crate::error::check(unsafe {
        sys::cgl_io_gltf_read_tds(
            path_c.as_ptr(),
            &options_low.raw,
            &mut out_graph,
            &mut out_root,
            &mut out_report,
        )
    })?;
    Ok(crate::io_gltf::IoGltfReadTdsResult {
        graph: unsafe { crate::Graph::from_raw(out_graph) }?,
        root: crate::core::NodeId(out_root),
        report: crate::de::DeReport::from(out_report),
    })
}

#[cfg(cgl_has_io_gltf)]
/// Read-only `io_gltf` operations of a `Graph`.
#[derive(Clone, Copy)]
pub struct GraphIoGltf<'a>(&'a crate::Graph);

#[cfg(cgl_has_io_gltf)]
impl crate::Graph {
    /// Read-only `io_gltf` operations.
    pub fn io_gltf(&self) -> GraphIoGltf<'_> {
        GraphIoGltf(self)
    }
}

#[cfg(cgl_has_io_gltf)]
impl<'a> GraphIoGltf<'a> {
    /// Writes the whole graph (its root products, else its parentless topology) to a glTF or GLB file.
    ///
    /// The extension picks the container: .glb writes binary GLB, anything else JSON glTF with side files. The graph length unit is converted to meters when known.
    ///
    /// # Errors
    /// - `CGL_FORMAT_ERROR`: config_text was rejected as a whole (unknown keys are ignored; a malformed line rejects the text).
    /// - `CGL_NOT_FOUND`: The graph has no product or topology to write.
    /// - `CGL_NOT_DONE`: The graph did not convert to a document.
    /// - `CGL_IO_ERROR`: Filesystem failure or the writer failed.
    pub fn write_tds(
        self,
        path: &str,
        options: &crate::io_gltf::IoGltfWriteOptions,
    ) -> crate::error::Result<crate::de::DeReport> {
        let path_c = crate::buffers::c_string("path", path)?;
        let options_low = options.lower()?;
        let mut out_report = sys::cgl_de_report_t::default();
        crate::error::check(unsafe {
            sys::cgl_io_gltf_write_tds(
                self.0.raw.as_ptr(),
                path_c.as_ptr(),
                &options_low.raw,
                &mut out_report,
            )
        })?;
        Ok(crate::de::DeReport::from(out_report))
    }
}
