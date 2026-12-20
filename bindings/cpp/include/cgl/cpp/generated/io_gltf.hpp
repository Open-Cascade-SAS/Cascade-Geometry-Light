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

#ifndef CGL_CPP_GENERATED_IO_GLTF_HPP
#define CGL_CPP_GENERATED_IO_GLTF_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_io_gltf_tds.h>

#include "core.hpp"
#include "de.hpp"
#include "geom.hpp"
#include "mesh.hpp"
#include "topo.hpp"

namespace cgl
{

/// @brief Name written for a glTF node or mesh.
enum class IoGltfNameFormat : uint32_t
{
  /// @brief Omit the name.
  Empty = 0u,
  /// @brief Product name; shared by all its instances.
  Product = 1u,
  /// @brief Instance (occurrence) name.
  Instance = 2u,
  /// @brief Instance name, else product name.
  InstanceOrProduct = 3u,
  /// @brief Product name, else instance name.
  ProductOrInstance = 4u,
  /// @brief "Product [Instance]".
  ProductAndInstance = 5u,
};

/// @brief Transformation encoding used when writing glTF node transforms.
enum class IoGltfTransformFormat : uint32_t
{
  /// @brief Writer chooses the most compact representation.
  Compact = 0u,
  /// @brief Always write a 4x4 matrix.
  Mat4 = 1u,
  /// @brief Write translation, rotation quaternion, and scale.
  Trs = 2u,
};

/// @brief Options for cgl_io_gltf_read_tds.
struct IoGltfReadOptions
{
  /// @brief Meters per file unit; finite, > 0. Default 1.0.
  double file_length_unit_m{};
  /// @brief Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
  double length_unit_m{};
  /// @brief Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
  DeUpAxis system_up_axis{};
  /// @brief Up axis stored in the file. Default CGL_DE_UP_AXIS_Y.
  DeUpAxis file_up_axis{};
  /// @brief True to read vertices as single precision. Default true.
  bool single_precision{};
  /// @brief True to build one triangulated face per mesh. Default false.
  bool create_shapes{};
  /// @brief UTF-8 prefix of root names.
  std::string root_prefix{};
  /// @brief True to keep data read before a reader error. Default true.
  bool fill_incomplete{};
  /// @brief Memory limit in MiB; -1 for none. Default -1.
  int32_t memory_limit_mib{};
  /// @brief True to read in parallel. Default false.
  bool parallel{};
  /// @brief True to ignore nodes without geometry. Default true.
  bool skip_empty_nodes{};
  /// @brief True to load every scene, 0 the default scene. Default false.
  bool load_all_scenes{};
  /// @brief True to use the mesh name for unnamed nodes. Default true.
  bool use_mesh_name_as_fallback{};
  /// @brief True to skip reading triangulation data (deferred load). Default false.
  bool skip_late_data_loading{};
  /// @brief True to keep the information needed to load skipped data later. Default true.
  bool keep_late_data{};
  /// @brief True to bake non-uniform scale into meshes. Default true.
  bool apply_scale{};
  /// @brief Format resource text applied after the fields above.
  std::string config_text{};

  explicit IoGltfReadOptions(detail::UninitTag) noexcept {}

  IoGltfReadOptions()
  {
    ::cgl_io_gltf_read_options_t aRaw{};
    ::cgl_io_gltf_read_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_gltf_read_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_gltf_read_options_t aRaw{};
    ::cgl_io_gltf_read_options_init(&aRaw);
    (void)theArena;
    aRaw.file_length_unit_m = file_length_unit_m;
    aRaw.length_unit_m = length_unit_m;
    aRaw.system_up_axis = static_cast<::cgl_de_up_axis_t>(system_up_axis);
    aRaw.file_up_axis = static_cast<::cgl_de_up_axis_t>(file_up_axis);
    aRaw.single_precision = ((single_precision) ? 1 : 0);
    aRaw.create_shapes = ((create_shapes) ? 1 : 0);
    aRaw.root_prefix = theArena.push_string(root_prefix);
    aRaw.fill_incomplete = ((fill_incomplete) ? 1 : 0);
    aRaw.memory_limit_mib = memory_limit_mib;
    aRaw.parallel = ((parallel) ? 1 : 0);
    aRaw.skip_empty_nodes = ((skip_empty_nodes) ? 1 : 0);
    aRaw.load_all_scenes = ((load_all_scenes) ? 1 : 0);
    aRaw.use_mesh_name_as_fallback = ((use_mesh_name_as_fallback) ? 1 : 0);
    aRaw.skip_late_data_loading = ((skip_late_data_loading) ? 1 : 0);
    aRaw.keep_late_data = ((keep_late_data) ? 1 : 0);
    aRaw.apply_scale = ((apply_scale) ? 1 : 0);
    aRaw.config_text = theArena.push_string(config_text);
    return aRaw;
  }

  static IoGltfReadOptions from_c(const ::cgl_io_gltf_read_options_t& theRaw)
  {
    IoGltfReadOptions aOut(detail::UninitTag{});
    aOut.file_length_unit_m = theRaw.file_length_unit_m;
    aOut.length_unit_m = theRaw.length_unit_m;
    aOut.system_up_axis = static_cast<DeUpAxis>(theRaw.system_up_axis);
    aOut.file_up_axis = static_cast<DeUpAxis>(theRaw.file_up_axis);
    aOut.single_precision = ((theRaw.single_precision) != 0);
    aOut.create_shapes = ((theRaw.create_shapes) != 0);
    if (theRaw.root_prefix != nullptr) { aOut.root_prefix = std::string(theRaw.root_prefix); }
    aOut.fill_incomplete = ((theRaw.fill_incomplete) != 0);
    aOut.memory_limit_mib = theRaw.memory_limit_mib;
    aOut.parallel = ((theRaw.parallel) != 0);
    aOut.skip_empty_nodes = ((theRaw.skip_empty_nodes) != 0);
    aOut.load_all_scenes = ((theRaw.load_all_scenes) != 0);
    aOut.use_mesh_name_as_fallback = ((theRaw.use_mesh_name_as_fallback) != 0);
    aOut.skip_late_data_loading = ((theRaw.skip_late_data_loading) != 0);
    aOut.keep_late_data = ((theRaw.keep_late_data) != 0);
    aOut.apply_scale = ((theRaw.apply_scale) != 0);
    if (theRaw.config_text != nullptr) { aOut.config_text = std::string(theRaw.config_text); }
    return aOut;
  }
};

/// @brief Options for cgl_io_gltf_write_tds. glTF always stores meters; the graph length unit is converted automatically, so there is no file unit field.
struct IoGltfWriteOptions
{
  /// @brief Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
  DeUpAxis system_up_axis{};
  /// @brief Up axis written to the file. Default CGL_DE_UP_AXIS_Y.
  DeUpAxis file_up_axis{};
  /// @brief UTF-8 file comment. "" writes none.
  std::string comment{};
  /// @brief UTF-8 file author. "" writes none.
  std::string author{};
  /// @brief Node transform encoding. Default compact.
  IoGltfTransformFormat transform_format{};
  /// @brief Node names. Default instance or product.
  IoGltfNameFormat node_name_format{};
  /// @brief Mesh names. Default product.
  IoGltfNameFormat mesh_name_format{};
  /// @brief True to write UV coordinates without textures. Default false.
  bool force_uv_export{};
  /// @brief True to embed textures in a .glb. Default true.
  bool embed_textures_in_glb{};
  /// @brief True to merge the faces of a part into one primitive. Default false.
  bool merge_faces{};
  /// @brief True to split merged primitives so each index fits 16 bits; with merge_faces. Default false.
  bool split_indices_16{};
  /// @brief Format resource text applied after the fields above.
  std::string config_text{};

  explicit IoGltfWriteOptions(detail::UninitTag) noexcept {}

  IoGltfWriteOptions()
  {
    ::cgl_io_gltf_write_options_t aRaw{};
    ::cgl_io_gltf_write_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_gltf_write_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_gltf_write_options_t aRaw{};
    ::cgl_io_gltf_write_options_init(&aRaw);
    (void)theArena;
    aRaw.system_up_axis = static_cast<::cgl_de_up_axis_t>(system_up_axis);
    aRaw.file_up_axis = static_cast<::cgl_de_up_axis_t>(file_up_axis);
    aRaw.comment = theArena.push_string(comment);
    aRaw.author = theArena.push_string(author);
    aRaw.transform_format = static_cast<::cgl_io_gltf_transform_format_t>(transform_format);
    aRaw.node_name_format = static_cast<::cgl_io_gltf_name_format_t>(node_name_format);
    aRaw.mesh_name_format = static_cast<::cgl_io_gltf_name_format_t>(mesh_name_format);
    aRaw.force_uv_export = ((force_uv_export) ? 1 : 0);
    aRaw.embed_textures_in_glb = ((embed_textures_in_glb) ? 1 : 0);
    aRaw.merge_faces = ((merge_faces) ? 1 : 0);
    aRaw.split_indices_16 = ((split_indices_16) ? 1 : 0);
    aRaw.config_text = theArena.push_string(config_text);
    return aRaw;
  }

  static IoGltfWriteOptions from_c(const ::cgl_io_gltf_write_options_t& theRaw)
  {
    IoGltfWriteOptions aOut(detail::UninitTag{});
    aOut.system_up_axis = static_cast<DeUpAxis>(theRaw.system_up_axis);
    aOut.file_up_axis = static_cast<DeUpAxis>(theRaw.file_up_axis);
    if (theRaw.comment != nullptr) { aOut.comment = std::string(theRaw.comment); }
    if (theRaw.author != nullptr) { aOut.author = std::string(theRaw.author); }
    aOut.transform_format = static_cast<IoGltfTransformFormat>(theRaw.transform_format);
    aOut.node_name_format = static_cast<IoGltfNameFormat>(theRaw.node_name_format);
    aOut.mesh_name_format = static_cast<IoGltfNameFormat>(theRaw.mesh_name_format);
    aOut.force_uv_export = ((theRaw.force_uv_export) != 0);
    aOut.embed_textures_in_glb = ((theRaw.embed_textures_in_glb) != 0);
    aOut.merge_faces = ((theRaw.merge_faces) != 0);
    aOut.split_indices_16 = ((theRaw.split_indices_16) != 0);
    if (theRaw.config_text != nullptr) { aOut.config_text = std::string(theRaw.config_text); }
    return aOut;
  }
};

/// @brief Result of cgl_io_gltf_read_tds.
struct IoGltfReadTdsResult
{
  /// @brief Receives the new graph.
  Graph graph{};
  /// @brief Use cgl_graph_root_products for all roots.
  NodeId root{};
  /// @brief Optional Initialize with CGL_DE_REPORT_INIT first.
  DeReport report{};
};

/// @brief Read-only io_gltf operations bound to a Graph.
class GraphIoGltfConstView
{
public:
  explicit GraphIoGltfConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

  /// @brief Writes the whole graph (its root products, else its parentless topology) to a glTF or GLB file.
  /// The extension picks the container: .glb writes binary GLB, anything else JSON glTF with side files. The graph length unit is converted to meters when known.
  /// @see ::cgl_io_gltf_write_tds
  DeReport write_tds(std::string_view path, const IoGltfWriteOptions& options = {}) const
  {
    detail::Arena aArena;
    const char* const aIn_path = aArena.push_string(path);
    const ::cgl_io_gltf_write_options_t aIn_options = (options).to_c(aArena);
    ::cgl_de_report_t aOut_report{};
    ::cgl_de_report_init(&aOut_report);
    detail::check(::cgl_io_gltf_write_tds(detail::require_handle(myOwner->raw(), "Graph"), aIn_path, &aIn_options, &aOut_report));
    auto aLift_report = DeReport::from_c(aOut_report);
    return aLift_report;
  }

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only io_gltf operations bound to a Graph.
class GraphIoGltfView : public GraphIoGltfConstView
{
public:
  explicit GraphIoGltfView(Graph* const theOwner) noexcept : GraphIoGltfConstView(theOwner), myMutOwner(theOwner) {}

private:
  Graph* myMutOwner = nullptr;
};

inline GraphIoGltfView Graph::io_gltf() noexcept { return GraphIoGltfView(this); }
inline GraphIoGltfConstView Graph::io_gltf() const noexcept { return GraphIoGltfConstView(this); }

namespace io_gltf
{

/// @brief Copies every setting of the glTF format with its default as format resource text; edit lines and pass them as config_text.
/// The text is UTF-8 and NUL-terminated.
/// @see ::cgl_io_gltf_config_text
inline std::string config_text()
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_io_gltf_config_text(nullptr, 0u, &aGrpCount_0));
  std::vector<char> aBuf_value(aGrpCount_0, '\0');
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_io_gltf_config_text((aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_value.resize(aGrpCount_0);
  std::string aLift_value;
  if (!aBuf_value.empty()) { aLift_value.assign(aBuf_value.data(), aBuf_value.back() == '\0' ? aBuf_value.size() - 1u : aBuf_value.size()); }
  return aLift_value;
}

/// @brief Reads a glTF or GLB file into a new graph.
/// @see ::cgl_io_gltf_read_tds
inline IoGltfReadTdsResult read_tds(std::string_view path, const IoGltfReadOptions& options = {})
{
  detail::Arena aArena;
  const char* const aIn_path = aArena.push_string(path);
  const ::cgl_io_gltf_read_options_t aIn_options = (options).to_c(aArena);
  ::cgl_graph_t* aOut_graph = nullptr;
  ::cgl_node_id_t aOut_root{};
  ::cgl_de_report_t aOut_report{};
  ::cgl_de_report_init(&aOut_report);
  detail::check(::cgl_io_gltf_read_tds(aIn_path, &aIn_options, &aOut_graph, &aOut_root, &aOut_report));
  auto aLift_graph = Graph::adopt(aOut_graph);
  auto aLift_root = NodeId::from_c(aOut_root);
  auto aLift_report = DeReport::from_c(aOut_report);
  IoGltfReadTdsResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.root = std::move(aLift_root);
  aResult.report = std::move(aLift_report);
  return aResult;
}

} // namespace io_gltf

} // namespace cgl

#endif // CGL_CPP_GENERATED_IO_GLTF_HPP
