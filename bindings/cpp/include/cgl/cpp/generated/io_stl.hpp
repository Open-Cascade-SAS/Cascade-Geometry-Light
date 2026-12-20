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

#ifndef CGL_CPP_GENERATED_IO_STL_HPP
#define CGL_CPP_GENERATED_IO_STL_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_io_stl_tds.h>

#include "core.hpp"
#include "de.hpp"
#include "geom.hpp"
#include "topo.hpp"

namespace cgl
{

/// @brief Options for cgl_io_stl_read_tds and cgl_io_stl_read_memory_tds.
struct IoStlReadOptions
{
  /// @brief Angle in degrees [0, 90] used to merge vertices of the triangle mesh while reading; default 90. Used only when one_face_per_triangle is 0.
  double merge_angle_deg{};
  /// @brief True to read one face per triangle, 0 to read a single face that carries the whole triangulation (default).
  bool one_face_per_triangle{};
  /// @brief Format resource text applied after the fields above; keys it names win.
  std::string config_text{};

  explicit IoStlReadOptions(detail::UninitTag) noexcept {}

  IoStlReadOptions()
  {
    ::cgl_io_stl_read_options_t aRaw{};
    ::cgl_io_stl_read_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_stl_read_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_stl_read_options_t aRaw{};
    ::cgl_io_stl_read_options_init(&aRaw);
    (void)theArena;
    aRaw.merge_angle_deg = merge_angle_deg;
    aRaw.one_face_per_triangle = ((one_face_per_triangle) ? 1 : 0);
    aRaw.config_text = theArena.push_string(config_text);
    return aRaw;
  }

  static IoStlReadOptions from_c(const ::cgl_io_stl_read_options_t& theRaw)
  {
    IoStlReadOptions aOut(detail::UninitTag{});
    aOut.merge_angle_deg = theRaw.merge_angle_deg;
    aOut.one_face_per_triangle = ((theRaw.one_face_per_triangle) != 0);
    if (theRaw.config_text != nullptr) { aOut.config_text = std::string(theRaw.config_text); }
    return aOut;
  }
};

/// @brief Options for cgl_io_stl_write_tds and cgl_io_stl_write_memory_tds.
struct IoStlWriteOptions
{
  /// @brief For ASCII text, 0 for binary (default).
  bool ascii{};
  /// @brief Format resource text applied after the fields above; keys it names win.
  std::string config_text{};

  explicit IoStlWriteOptions(detail::UninitTag) noexcept {}

  IoStlWriteOptions()
  {
    ::cgl_io_stl_write_options_t aRaw{};
    ::cgl_io_stl_write_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_stl_write_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_stl_write_options_t aRaw{};
    ::cgl_io_stl_write_options_init(&aRaw);
    (void)theArena;
    aRaw.ascii = ((ascii) ? 1 : 0);
    aRaw.config_text = theArena.push_string(config_text);
    return aRaw;
  }

  static IoStlWriteOptions from_c(const ::cgl_io_stl_write_options_t& theRaw)
  {
    IoStlWriteOptions aOut(detail::UninitTag{});
    aOut.ascii = ((theRaw.ascii) != 0);
    if (theRaw.config_text != nullptr) { aOut.config_text = std::string(theRaw.config_text); }
    return aOut;
  }
};

/// @brief Result of cgl_io_stl_read_memory_tds.
struct IoStlReadMemoryTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the first root node; CGL_NODE_ID_INVALID on failure.
  NodeId root{};
  DeReport report{};
};

/// @brief Result of cgl_io_stl_read_tds.
struct IoStlReadTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the first root node; CGL_NODE_ID_INVALID on failure.
  NodeId root{};
  DeReport report{};
};

/// @brief Result of cgl_io_stl_write_memory_tds.
struct IoStlWriteMemoryTdsResult
{
  DeReport report{};
  std::vector<uint8_t> data{};
};

/// @brief Read-only io_stl operations bound to a Graph.
class GraphIoStlConstView
{
public:
  explicit GraphIoStlConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

  /// @brief Writes the whole graph as STL.
  /// The required size is readable on CGL_BUFFER_TOO_SMALL.
  /// @see ::cgl_io_stl_write_memory_tds
  IoStlWriteMemoryTdsResult write_memory_tds(const IoStlWriteOptions& options = {}) const
  {
    detail::Arena aArena;
    const ::cgl_io_stl_write_options_t aIn_options = (options).to_c(aArena);
    ::cgl_de_report_t aOut_report{};
    ::cgl_de_report_init(&aOut_report);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_io_stl_write_memory_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, nullptr, nullptr, 0u, &aGrpCount_0));
    std::vector<uint8_t> aBuf_data(aGrpCount_0);
    if (aGrpCount_0 != 0u)
    {
      detail::check(::cgl_io_stl_write_memory_tds(detail::require_handle(myOwner->raw(), "Graph"), &aIn_options, &aOut_report, (aBuf_data.empty() ? nullptr : aBuf_data.data()), aGrpCount_0, &aGrpCount_0));
    }
    aBuf_data.resize(aGrpCount_0);
    auto aLift_report = DeReport::from_c(aOut_report);
    std::vector<uint8_t> aLift_data;
    aLift_data.reserve(aBuf_data.size());
    for (const auto& anItem : aBuf_data) { aLift_data.push_back(anItem); }
    IoStlWriteMemoryTdsResult aResult;
    aResult.report = std::move(aLift_report);
    aResult.data = std::move(aLift_data);
    return aResult;
  }

  /// @brief Writes the whole graph (its root products, else its parentless topology) to an STL file.
  /// @see ::cgl_io_stl_write_tds
  DeReport write_tds(std::string_view path, const IoStlWriteOptions& options = {}) const
  {
    detail::Arena aArena;
    const char* const aIn_path = aArena.push_string(path);
    const ::cgl_io_stl_write_options_t aIn_options = (options).to_c(aArena);
    ::cgl_de_report_t aOut_report{};
    ::cgl_de_report_init(&aOut_report);
    detail::check(::cgl_io_stl_write_tds(detail::require_handle(myOwner->raw(), "Graph"), aIn_path, &aIn_options, &aOut_report));
    auto aLift_report = DeReport::from_c(aOut_report);
    return aLift_report;
  }

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only io_stl operations bound to a Graph.
class GraphIoStlView : public GraphIoStlConstView
{
public:
  explicit GraphIoStlView(Graph* const theOwner) noexcept : GraphIoStlConstView(theOwner), myMutOwner(theOwner) {}

private:
  Graph* myMutOwner = nullptr;
};

inline GraphIoStlView Graph::io_stl() noexcept { return GraphIoStlView(this); }
inline GraphIoStlConstView Graph::io_stl() const noexcept { return GraphIoStlConstView(this); }

namespace io_stl
{

/// @brief Copies every setting of the STL format with its default as format resource text; edit lines and pass them as config_text.
/// The text is UTF-8 and NUL-terminated.
/// @see ::cgl_io_stl_config_text
inline std::optional<std::string> config_text()
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_io_stl_config_text(nullptr, 0u, &aGrpCount_0));
  std::vector<char> aBuf_value(aGrpCount_0, '\0');
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_io_stl_config_text((aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_value.resize(aGrpCount_0);
  std::string aLift_value;
  if (!aBuf_value.empty()) { aLift_value.assign(aBuf_value.data(), aBuf_value.back() == '\0' ? aBuf_value.size() - 1u : aBuf_value.size()); }
  return aLift_value;
}

/// @brief Reads STL data from memory into a freshly-created graph.
/// @see ::cgl_io_stl_read_memory_tds
inline IoStlReadMemoryTdsResult read_memory_tds(const std::vector<uint8_t>& data, const IoStlReadOptions& options = {})
{
  detail::Arena aArena;
  auto& aArr_data = aArena.make_vec<uint8_t>(data.size());
  for (const auto& anItem : data) { aArr_data.push_back(anItem); }
  const ::cgl_io_stl_read_options_t aIn_options = (options).to_c(aArena);
  ::cgl_graph_t* aOut_graph = nullptr;
  ::cgl_node_id_t aOut_root{};
  ::cgl_de_report_t aOut_report{};
  ::cgl_de_report_init(&aOut_report);
  detail::check(::cgl_io_stl_read_memory_tds((aArr_data.empty() ? nullptr : aArr_data.data()), data.size(), &aIn_options, &aOut_graph, &aOut_root, &aOut_report));
  auto aLift_graph = Graph::adopt(aOut_graph);
  auto aLift_root = NodeId::from_c(aOut_root);
  auto aLift_report = DeReport::from_c(aOut_report);
  IoStlReadMemoryTdsResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.root = std::move(aLift_root);
  aResult.report = std::move(aLift_report);
  return aResult;
}

/// @brief Reads an STL file into a freshly-created graph.
/// @see ::cgl_io_stl_read_tds
inline IoStlReadTdsResult read_tds(std::string_view path, const IoStlReadOptions& options = {})
{
  detail::Arena aArena;
  const char* const aIn_path = aArena.push_string(path);
  const ::cgl_io_stl_read_options_t aIn_options = (options).to_c(aArena);
  ::cgl_graph_t* aOut_graph = nullptr;
  ::cgl_node_id_t aOut_root{};
  ::cgl_de_report_t aOut_report{};
  ::cgl_de_report_init(&aOut_report);
  detail::check(::cgl_io_stl_read_tds(aIn_path, &aIn_options, &aOut_graph, &aOut_root, &aOut_report));
  auto aLift_graph = Graph::adopt(aOut_graph);
  auto aLift_root = NodeId::from_c(aOut_root);
  auto aLift_report = DeReport::from_c(aOut_report);
  IoStlReadTdsResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.root = std::move(aLift_root);
  aResult.report = std::move(aLift_report);
  return aResult;
}

} // namespace io_stl

} // namespace cgl

#endif // CGL_CPP_GENERATED_IO_STL_HPP
