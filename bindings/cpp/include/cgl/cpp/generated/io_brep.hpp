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

#ifndef CGL_CPP_GENERATED_IO_BREP_HPP
#define CGL_CPP_GENERATED_IO_BREP_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_io_brep_tds.h>

#include "core.hpp"
#include "de.hpp"
#include "geom.hpp"
#include "topo.hpp"

namespace cgl
{

/// @brief ASCII BRep format version; each value selects a revision of the ASCII layout.
enum class IoBrepAsciiVersion : uint32_t
{
  /// @brief No curve-on-surface UV points.
  Version1 = 1u,
  /// @brief Stores curve-on-surface UV points.
  Version2 = 2u,
  /// @brief Stores normals of triangulation-only faces.
  Version3 = 3u,
  /// @brief Newest layout (default).
  Current = 3u,
};

/// @brief Binary BRep format version; each value selects a revision of the binary layout.
enum class IoBrepBinaryVersion : uint32_t
{
  /// @brief No curve-on-surface UV points.
  Version1 = 1u,
  /// @brief Stores curve-on-surface UV points.
  Version2 = 2u,
  /// @brief Correct points on curve or surface.
  Version3 = 3u,
  /// @brief Stores normals of triangulation-only faces.
  Version4 = 4u,
  /// @brief Newest layout (default).
  Current = 4u,
};

/// @brief Options for cgl_io_brep_read_tds.
struct IoBrepReadOptions
{
  /// @brief Format resource text applied after the fields above. See cgl_io_brep_config_text.
  std::string config_text{};

  explicit IoBrepReadOptions(detail::UninitTag) noexcept {}

  IoBrepReadOptions()
  {
    ::cgl_io_brep_read_options_t aRaw{};
    ::cgl_io_brep_read_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_brep_read_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_brep_read_options_t aRaw{};
    ::cgl_io_brep_read_options_init(&aRaw);
    (void)theArena;
    aRaw.config_text = theArena.push_string(config_text);
    return aRaw;
  }

  static IoBrepReadOptions from_c(const ::cgl_io_brep_read_options_t& theRaw)
  {
    IoBrepReadOptions aOut(detail::UninitTag{});
    if (theRaw.config_text != nullptr) { aOut.config_text = std::string(theRaw.config_text); }
    return aOut;
  }
};

/// @brief Options for cgl_io_brep_write_tds.
struct IoBrepWriteOptions
{
  /// @brief For the binary format, 0 for ASCII. Default true.
  bool binary{};
  /// @brief Binary format version; used only when binary is 1. Default CGL_IO_BREP_BINARY_CURRENT.
  IoBrepBinaryVersion binary_version{};
  /// @brief ASCII format version; used only when binary is 0. Default CGL_IO_BREP_ASCII_CURRENT.
  IoBrepAsciiVersion ascii_version{};
  /// @brief True to store triangulations with the faces. Default true.
  bool triangles{};
  /// @brief 1 to store triangulation normals; written only for binary output or ASCII version 3 and later. Default 1.
  int32_t normals{};
  /// @brief Format resource text applied after the fields above. See cgl_io_brep_config_text.
  std::string config_text{};

  explicit IoBrepWriteOptions(detail::UninitTag) noexcept {}

  IoBrepWriteOptions()
  {
    ::cgl_io_brep_write_options_t aRaw{};
    ::cgl_io_brep_write_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_brep_write_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_brep_write_options_t aRaw{};
    ::cgl_io_brep_write_options_init(&aRaw);
    (void)theArena;
    aRaw.binary = ((binary) ? 1 : 0);
    aRaw.binary_version = static_cast<::cgl_io_brep_binary_version_t>(binary_version);
    aRaw.ascii_version = static_cast<::cgl_io_brep_ascii_version_t>(ascii_version);
    aRaw.triangles = ((triangles) ? 1 : 0);
    aRaw.normals = normals;
    aRaw.config_text = theArena.push_string(config_text);
    return aRaw;
  }

  static IoBrepWriteOptions from_c(const ::cgl_io_brep_write_options_t& theRaw)
  {
    IoBrepWriteOptions aOut(detail::UninitTag{});
    aOut.binary = ((theRaw.binary) != 0);
    aOut.binary_version = static_cast<IoBrepBinaryVersion>(theRaw.binary_version);
    aOut.ascii_version = static_cast<IoBrepAsciiVersion>(theRaw.ascii_version);
    aOut.triangles = ((theRaw.triangles) != 0);
    aOut.normals = theRaw.normals;
    if (theRaw.config_text != nullptr) { aOut.config_text = std::string(theRaw.config_text); }
    return aOut;
  }
};

/// @brief Result of cgl_io_brep_read_tds.
struct IoBrepReadTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Receives the first read root; invalid on failure. Other roots: cgl_graph_root_products_begin.
  NodeId root{};
  /// @brief Optional Version must be CGL_DE_REPORT_VERSION_1.
  DeReport report{};
};

/// @brief Read-only io_brep operations bound to a Graph.
class GraphIoBrepConstView
{
public:
  explicit GraphIoBrepConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

  /// @brief Writes the whole graph (its root products, else its parentless topology) to a BRep file.
  /// Several roots are written as one compound.
  /// @see ::cgl_io_brep_write_tds
  DeReport write_tds(std::string_view path, const IoBrepWriteOptions& options = {}) const
  {
    detail::Arena aArena;
    const char* const aIn_path = aArena.push_string(path);
    const ::cgl_io_brep_write_options_t aIn_options = (options).to_c(aArena);
    ::cgl_de_report_t aOut_report{};
    ::cgl_de_report_init(&aOut_report);
    detail::check(::cgl_io_brep_write_tds(detail::require_handle(myOwner->raw(), "Graph"), aIn_path, &aIn_options, &aOut_report));
    auto aLift_report = DeReport::from_c(aOut_report);
    return aLift_report;
  }

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only io_brep operations bound to a Graph.
class GraphIoBrepView : public GraphIoBrepConstView
{
public:
  explicit GraphIoBrepView(Graph* const theOwner) noexcept : GraphIoBrepConstView(theOwner), myMutOwner(theOwner) {}

private:
  Graph* myMutOwner = nullptr;
};

inline GraphIoBrepView Graph::io_brep() noexcept { return GraphIoBrepView(this); }
inline GraphIoBrepConstView Graph::io_brep() const noexcept { return GraphIoBrepConstView(this); }

namespace io_brep
{

/// @brief Copies every BRep setting with its default as format resource text. Edit lines and pass the text as config_text; keys it names win over the typed fields.
/// Output is UTF-8, NUL-terminated.
/// @see ::cgl_io_brep_config_text
inline std::string config_text()
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_io_brep_config_text(nullptr, 0u, &aGrpCount_0));
  std::vector<char> aBuf_value(aGrpCount_0, '\0');
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_io_brep_config_text((aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_value.resize(aGrpCount_0);
  std::string aLift_value;
  if (!aBuf_value.empty()) { aLift_value.assign(aBuf_value.data(), aBuf_value.back() == '\0' ? aBuf_value.size() - 1u : aBuf_value.size()); }
  return aLift_value;
}

/// @brief Reads a BRep file into a freshly created graph.
/// @see ::cgl_io_brep_read_tds
inline IoBrepReadTdsResult read_tds(std::string_view path, const IoBrepReadOptions& options = {})
{
  detail::Arena aArena;
  const char* const aIn_path = aArena.push_string(path);
  const ::cgl_io_brep_read_options_t aIn_options = (options).to_c(aArena);
  ::cgl_graph_t* aOut_graph = nullptr;
  ::cgl_node_id_t aOut_root{};
  ::cgl_de_report_t aOut_report{};
  ::cgl_de_report_init(&aOut_report);
  detail::check(::cgl_io_brep_read_tds(aIn_path, &aIn_options, &aOut_graph, &aOut_root, &aOut_report));
  auto aLift_graph = Graph::adopt(aOut_graph);
  auto aLift_root = NodeId::from_c(aOut_root);
  auto aLift_report = DeReport::from_c(aOut_report);
  IoBrepReadTdsResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.root = std::move(aLift_root);
  aResult.report = std::move(aLift_report);
  return aResult;
}

} // namespace io_brep

} // namespace cgl

#endif // CGL_CPP_GENERATED_IO_BREP_HPP
