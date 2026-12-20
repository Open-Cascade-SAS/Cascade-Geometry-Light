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

#ifndef CGL_CPP_GENERATED_IO_OBJ_HPP
#define CGL_CPP_GENERATED_IO_OBJ_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_io_obj_tds.h>

#include "core.hpp"
#include "de.hpp"
#include "geom.hpp"
#include "mesh.hpp"
#include "topo.hpp"

namespace cgl
{

/// @brief Options for cgl_io_obj_read_tds. Flags are 0 or 1; other values are rejected.
struct IoObjReadOptions
{
  /// @brief Meters per file unit; finite, > 0. Default 1.0.
  double file_length_unit_m{};
  /// @brief Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
  double length_unit_m{};
  /// @brief Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
  DeUpAxis system_up_axis{};
  /// @brief Up axis stored in the file. Default CGL_DE_UP_AXIS_Y.
  DeUpAxis file_up_axis{};
  /// @brief True to read vertices as single precision. Default false.
  bool single_precision{};
  /// @brief True to build one triangulated face per group. Default false.
  bool create_shapes{};
  /// @brief UTF-8 prefix of root names.
  std::string root_prefix{};
  /// @brief True to keep data read before a reader error. Default true.
  bool fill_incomplete{};
  /// @brief Memory limit in MiB; -1 for none, otherwise >= 0. Default -1.
  int32_t memory_limit_mib{};
  /// @brief Format resource text applied after the fields above; keys it names win.
  std::string config_text{};

  explicit IoObjReadOptions(detail::UninitTag) noexcept {}

  IoObjReadOptions()
  {
    ::cgl_io_obj_read_options_t aRaw{};
    ::cgl_io_obj_read_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_obj_read_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_obj_read_options_t aRaw{};
    ::cgl_io_obj_read_options_init(&aRaw);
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
    aRaw.config_text = theArena.push_string(config_text);
    return aRaw;
  }

  static IoObjReadOptions from_c(const ::cgl_io_obj_read_options_t& theRaw)
  {
    IoObjReadOptions aOut(detail::UninitTag{});
    aOut.file_length_unit_m = theRaw.file_length_unit_m;
    aOut.length_unit_m = theRaw.length_unit_m;
    aOut.system_up_axis = static_cast<DeUpAxis>(theRaw.system_up_axis);
    aOut.file_up_axis = static_cast<DeUpAxis>(theRaw.file_up_axis);
    aOut.single_precision = ((theRaw.single_precision) != 0);
    aOut.create_shapes = ((theRaw.create_shapes) != 0);
    if (theRaw.root_prefix != nullptr) { aOut.root_prefix = std::string(theRaw.root_prefix); }
    aOut.fill_incomplete = ((theRaw.fill_incomplete) != 0);
    aOut.memory_limit_mib = theRaw.memory_limit_mib;
    if (theRaw.config_text != nullptr) { aOut.config_text = std::string(theRaw.config_text); }
    return aOut;
  }
};

/// @brief Options for cgl_io_obj_write_tds.
struct IoObjWriteOptions
{
  /// @brief Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 1.0 (meter). Default 0.
  double file_length_unit_m{};
  /// @brief Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
  DeUpAxis system_up_axis{};
  /// @brief Up axis written to the file. Default CGL_DE_UP_AXIS_Y.
  DeUpAxis file_up_axis{};
  /// @brief UTF-8 file comment. "" writes none.
  std::string comment{};
  /// @brief UTF-8 file author. "" writes none.
  std::string author{};
  /// @brief Format resource text applied after the fields above; keys it names win.
  std::string config_text{};

  explicit IoObjWriteOptions(detail::UninitTag) noexcept {}

  IoObjWriteOptions()
  {
    ::cgl_io_obj_write_options_t aRaw{};
    ::cgl_io_obj_write_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_obj_write_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_obj_write_options_t aRaw{};
    ::cgl_io_obj_write_options_init(&aRaw);
    (void)theArena;
    aRaw.file_length_unit_m = file_length_unit_m;
    aRaw.system_up_axis = static_cast<::cgl_de_up_axis_t>(system_up_axis);
    aRaw.file_up_axis = static_cast<::cgl_de_up_axis_t>(file_up_axis);
    aRaw.comment = theArena.push_string(comment);
    aRaw.author = theArena.push_string(author);
    aRaw.config_text = theArena.push_string(config_text);
    return aRaw;
  }

  static IoObjWriteOptions from_c(const ::cgl_io_obj_write_options_t& theRaw)
  {
    IoObjWriteOptions aOut(detail::UninitTag{});
    aOut.file_length_unit_m = theRaw.file_length_unit_m;
    aOut.system_up_axis = static_cast<DeUpAxis>(theRaw.system_up_axis);
    aOut.file_up_axis = static_cast<DeUpAxis>(theRaw.file_up_axis);
    if (theRaw.comment != nullptr) { aOut.comment = std::string(theRaw.comment); }
    if (theRaw.author != nullptr) { aOut.author = std::string(theRaw.author); }
    if (theRaw.config_text != nullptr) { aOut.config_text = std::string(theRaw.config_text); }
    return aOut;
  }
};

/// @brief Result of cgl_io_obj_read_tds.
struct IoObjReadTdsResult
{
  /// @brief Receives the new graph.
  Graph graph{};
  /// @brief CGL_NODE_ID_INVALID on failure.
  NodeId root{};
  /// @brief Optional Initialize with CGL_DE_REPORT_INIT.
  DeReport report{};
};

/// @brief Read-only io_obj operations bound to a Graph.
class GraphIoObjConstView
{
public:
  explicit GraphIoObjConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

  /// @brief Writes the whole graph (its root products, else its parentless topology) to an OBJ file.
  /// The stored triangulation of faces is written; faces without one are written without triangles (see cgl_mesh_generate ). The graph length unit is converted to the file unit.
  /// @see ::cgl_io_obj_write_tds
  DeReport write_tds(std::string_view path, const IoObjWriteOptions& options = {}) const
  {
    detail::Arena aArena;
    const char* const aIn_path = aArena.push_string(path);
    const ::cgl_io_obj_write_options_t aIn_options = (options).to_c(aArena);
    ::cgl_de_report_t aOut_report{};
    ::cgl_de_report_init(&aOut_report);
    detail::check(::cgl_io_obj_write_tds(detail::require_handle(myOwner->raw(), "Graph"), aIn_path, &aIn_options, &aOut_report));
    auto aLift_report = DeReport::from_c(aOut_report);
    return aLift_report;
  }

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only io_obj operations bound to a Graph.
class GraphIoObjView : public GraphIoObjConstView
{
public:
  explicit GraphIoObjView(Graph* const theOwner) noexcept : GraphIoObjConstView(theOwner), myMutOwner(theOwner) {}

private:
  Graph* myMutOwner = nullptr;
};

inline GraphIoObjView Graph::io_obj() noexcept { return GraphIoObjView(this); }
inline GraphIoObjConstView Graph::io_obj() const noexcept { return GraphIoObjConstView(this); }

namespace io_obj
{

/// @brief Copies every setting of the OBJ format with its default as format resource text; edit lines and pass them as config_text.
/// The text is UTF-8 and NUL-terminated.
/// @see ::cgl_io_obj_config_text
inline std::string config_text()
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_io_obj_config_text(nullptr, 0u, &aGrpCount_0));
  std::vector<char> aBuf_value(aGrpCount_0, '\0');
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_io_obj_config_text((aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_value.resize(aGrpCount_0);
  std::string aLift_value;
  if (!aBuf_value.empty()) { aLift_value.assign(aBuf_value.data(), aBuf_value.back() == '\0' ? aBuf_value.size() - 1u : aBuf_value.size()); }
  return aLift_value;
}

/// @brief Reads an OBJ file into a new graph.
/// @see ::cgl_io_obj_read_tds
inline IoObjReadTdsResult read_tds(std::string_view path, const IoObjReadOptions& options = {})
{
  detail::Arena aArena;
  const char* const aIn_path = aArena.push_string(path);
  const ::cgl_io_obj_read_options_t aIn_options = (options).to_c(aArena);
  ::cgl_graph_t* aOut_graph = nullptr;
  ::cgl_node_id_t aOut_root{};
  ::cgl_de_report_t aOut_report{};
  ::cgl_de_report_init(&aOut_report);
  detail::check(::cgl_io_obj_read_tds(aIn_path, &aIn_options, &aOut_graph, &aOut_root, &aOut_report));
  auto aLift_graph = Graph::adopt(aOut_graph);
  auto aLift_root = NodeId::from_c(aOut_root);
  auto aLift_report = DeReport::from_c(aOut_report);
  IoObjReadTdsResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.root = std::move(aLift_root);
  aResult.report = std::move(aLift_report);
  return aResult;
}

} // namespace io_obj

} // namespace cgl

#endif // CGL_CPP_GENERATED_IO_OBJ_HPP
