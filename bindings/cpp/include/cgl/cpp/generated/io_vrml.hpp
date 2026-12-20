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

#ifndef CGL_CPP_GENERATED_IO_VRML_HPP
#define CGL_CPP_GENERATED_IO_VRML_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_io_vrml_tds.h>

#include "core.hpp"
#include "de.hpp"
#include "geom.hpp"
#include "mesh.hpp"
#include "topo.hpp"

namespace cgl
{

/// @brief VRML output representation.
enum class IoVrmlRepresentation : uint32_t
{
  /// @brief Shaded representation.
  Shaded = 0u,
  /// @brief Wireframe representation.
  Wireframe = 1u,
  /// @brief Shaded and wireframe representation.
  Both = 2u,
};

/// @brief Options for cgl_io_vrml_read_tds and cgl_io_vrml_read_memory_tds.
struct IoVrmlReadOptions
{
  /// @brief Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
  double length_unit_m{};
  /// @brief Meters per file unit; finite, > 0. Default 1.
  double file_length_unit_m{};
  /// @brief Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
  DeUpAxis system_up_axis{};
  /// @brief Up axis stored in the file. Default CGL_DE_UP_AXIS_Y.
  DeUpAxis file_up_axis{};
  /// @brief True to keep partially retrieved data when the reader hits an error (default), 0 to fail.
  bool fill_incomplete{};
  /// @brief Format resource text applied after the fields above; keys it names win.
  std::string config_text{};

  explicit IoVrmlReadOptions(detail::UninitTag) noexcept {}

  IoVrmlReadOptions()
  {
    ::cgl_io_vrml_read_options_t aRaw{};
    ::cgl_io_vrml_read_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_vrml_read_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_vrml_read_options_t aRaw{};
    ::cgl_io_vrml_read_options_init(&aRaw);
    (void)theArena;
    aRaw.length_unit_m = length_unit_m;
    aRaw.file_length_unit_m = file_length_unit_m;
    aRaw.system_up_axis = static_cast<::cgl_de_up_axis_t>(system_up_axis);
    aRaw.file_up_axis = static_cast<::cgl_de_up_axis_t>(file_up_axis);
    aRaw.fill_incomplete = ((fill_incomplete) ? 1 : 0);
    aRaw.config_text = theArena.push_string(config_text);
    return aRaw;
  }

  static IoVrmlReadOptions from_c(const ::cgl_io_vrml_read_options_t& theRaw)
  {
    IoVrmlReadOptions aOut(detail::UninitTag{});
    aOut.length_unit_m = theRaw.length_unit_m;
    aOut.file_length_unit_m = theRaw.file_length_unit_m;
    aOut.system_up_axis = static_cast<DeUpAxis>(theRaw.system_up_axis);
    aOut.file_up_axis = static_cast<DeUpAxis>(theRaw.file_up_axis);
    aOut.fill_incomplete = ((theRaw.fill_incomplete) != 0);
    if (theRaw.config_text != nullptr) { aOut.config_text = std::string(theRaw.config_text); }
    return aOut;
  }
};

/// @brief Options for cgl_io_vrml_write_tds and cgl_io_vrml_write_memory_tds. The output length unit is the graph unit when it is known, else the format default.
struct IoVrmlWriteOptions
{
  /// @brief Output representation. Default wireframe (the writer's own default).
  IoVrmlRepresentation representation{};
  /// @brief Format resource text applied after the fields above; keys it names win.
  std::string config_text{};

  explicit IoVrmlWriteOptions(detail::UninitTag) noexcept {}

  IoVrmlWriteOptions()
  {
    ::cgl_io_vrml_write_options_t aRaw{};
    ::cgl_io_vrml_write_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_vrml_write_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_vrml_write_options_t aRaw{};
    ::cgl_io_vrml_write_options_init(&aRaw);
    (void)theArena;
    aRaw.representation = static_cast<::cgl_io_vrml_representation_t>(representation);
    aRaw.config_text = theArena.push_string(config_text);
    return aRaw;
  }

  static IoVrmlWriteOptions from_c(const ::cgl_io_vrml_write_options_t& theRaw)
  {
    IoVrmlWriteOptions aOut(detail::UninitTag{});
    aOut.representation = static_cast<IoVrmlRepresentation>(theRaw.representation);
    if (theRaw.config_text != nullptr) { aOut.config_text = std::string(theRaw.config_text); }
    return aOut;
  }
};

/// @brief Result of cgl_io_vrml_read_memory_tds.
struct IoVrmlReadMemoryTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the first root; CGL_NODE_ID_INVALID on failure. Other roots: cgl_graph_root_products_begin.
  NodeId root{};
  DeReport report{};
};

/// @brief Result of cgl_io_vrml_read_tds.
struct IoVrmlReadTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the first root; CGL_NODE_ID_INVALID on failure. Other roots: cgl_graph_root_products_begin.
  NodeId root{};
  DeReport report{};
};

/// @brief Result of cgl_io_vrml_write_memory_tds.
struct IoVrmlWriteMemoryTdsResult
{
  DeReport report{};
  std::vector<uint8_t> data{};
};

/// @brief Read-only io_vrml operations bound to a Graph.
class GraphIoVrmlConstView
{
public:
  explicit GraphIoVrmlConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

  /// @brief Writes the whole graph as VRML.
  /// The required size is readable on CGL_BUFFER_TOO_SMALL. Mesh the graph first (see the file brief).
  /// @see ::cgl_io_vrml_write_memory_tds
  IoVrmlWriteMemoryTdsResult write_memory_tds(const IoVrmlWriteOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_io_vrml_write_options_t aIn_options = (options).to_c(aArena);
    ::cgl_de_report_t aOut_report{};
    ::cgl_de_report_init(&aOut_report);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_io_vrml_write_memory_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, nullptr, nullptr, 0u, &aGrpCount_0));
    std::vector<uint8_t> aBuf_data(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_io_vrml_write_memory_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, &aOut_report, (aBuf_data.empty() ? nullptr : aBuf_data.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_data.resize(aGrpCount_0);
    auto aLift_report = DeReport::from_c(aOut_report);
    std::vector<uint8_t> aLift_data;
    aLift_data.reserve(aBuf_data.size());
    for (const auto& anItem : aBuf_data) { aLift_data.push_back(anItem); }
    IoVrmlWriteMemoryTdsResult aResult;
    aResult.report = std::move(aLift_report);
    aResult.data = std::move(aLift_data);
    return aResult;
  }

  /// @brief Writes the whole graph (its root products, else its parentless topology) to a VRML file.
  /// Mesh the graph first (see the file brief).
  /// @see ::cgl_io_vrml_write_tds
  DeReport write_tds(std::string_view path, const IoVrmlWriteOptions& options = {}) const
  {
    detail::Arena aArena;
    const char* const aIn_path = aArena.push_string(path);
    const ::cgl_io_vrml_write_options_t aIn_options = (options).to_c(aArena);
    ::cgl_de_report_t aOut_report{};
    ::cgl_de_report_init(&aOut_report);
    detail::check(::cgl_io_vrml_write_tds(detail::require_handle(myOwner->raw(), "Graph"), aIn_path, &aIn_options, &aOut_report));
    auto aLift_report = DeReport::from_c(aOut_report);
    return aLift_report;
  }

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only io_vrml operations bound to a Graph.
class GraphIoVrmlView : public GraphIoVrmlConstView
{
public:
  explicit GraphIoVrmlView(Graph* const theOwner) noexcept : GraphIoVrmlConstView(theOwner), myMutOwner(theOwner) {}

private:
  Graph* myMutOwner = nullptr;
};

inline GraphIoVrmlView Graph::io_vrml() noexcept { return GraphIoVrmlView(this); }
inline GraphIoVrmlConstView Graph::io_vrml() const noexcept { return GraphIoVrmlConstView(this); }

namespace io_vrml
{

/// @brief Copies every setting of the VRML format with its default as format resource text; edit lines and pass them as config_text.
/// The text is UTF-8 and NUL-terminated. When passed as config_text, unknown keys are ignored and a malformed line rejects the whole text ( CGL_FORMAT_ERROR ).
/// @see ::cgl_io_vrml_config_text
inline std::optional<std::string> config_text()
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_io_vrml_config_text(nullptr, 0u, &aGrpCount_0));
  std::vector<char> aBuf_value(aGrpCount_0, '\0');
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_io_vrml_config_text((aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_value.resize(aGrpCount_0);
  std::string aLift_value;
  if (!aBuf_value.empty()) { aLift_value.assign(aBuf_value.data(), aBuf_value.back() == '\0' ? aBuf_value.size() - 1u : aBuf_value.size()); }
  return aLift_value;
}

/// @brief Reads VRML data from memory into a freshly-created graph.
/// @see ::cgl_io_vrml_read_memory_tds
inline IoVrmlReadMemoryTdsResult read_memory_tds(const std::vector<uint8_t>& data, const IoVrmlReadOptions& options = {})
{
  detail::Arena aArena;
  auto& aArr_data = aArena.make_vec<uint8_t>(data.size());
  for (const auto& anItem : data) { aArr_data.push_back(anItem); }
  const ::cgl_io_vrml_read_options_t aIn_options = (options).to_c(aArena);
  ::cgl_graph_t* aOut_graph = nullptr;
  ::cgl_node_id_t aOut_root{};
  ::cgl_de_report_t aOut_report{};
  ::cgl_de_report_init(&aOut_report);
  detail::check(::cgl_io_vrml_read_memory_tds((aArr_data.empty() ? nullptr : aArr_data.data()), data.size(), &aIn_options, &aOut_graph, &aOut_root, &aOut_report));
  auto aLift_graph = Graph::adopt(aOut_graph);
  auto aLift_root = NodeId::from_c(aOut_root);
  auto aLift_report = DeReport::from_c(aOut_report);
  IoVrmlReadMemoryTdsResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.root = std::move(aLift_root);
  aResult.report = std::move(aLift_report);
  return aResult;
}

/// @brief Reads a VRML file into a freshly-created graph.
/// @see ::cgl_io_vrml_read_tds
inline IoVrmlReadTdsResult read_tds(std::string_view path, const IoVrmlReadOptions& options = {})
{
  detail::Arena aArena;
  const char* const aIn_path = aArena.push_string(path);
  const ::cgl_io_vrml_read_options_t aIn_options = (options).to_c(aArena);
  ::cgl_graph_t* aOut_graph = nullptr;
  ::cgl_node_id_t aOut_root{};
  ::cgl_de_report_t aOut_report{};
  ::cgl_de_report_init(&aOut_report);
  detail::check(::cgl_io_vrml_read_tds(aIn_path, &aIn_options, &aOut_graph, &aOut_root, &aOut_report));
  auto aLift_graph = Graph::adopt(aOut_graph);
  auto aLift_root = NodeId::from_c(aOut_root);
  auto aLift_report = DeReport::from_c(aOut_report);
  IoVrmlReadTdsResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.root = std::move(aLift_root);
  aResult.report = std::move(aLift_report);
  return aResult;
}

} // namespace io_vrml

} // namespace cgl

#endif // CGL_CPP_GENERATED_IO_VRML_HPP
