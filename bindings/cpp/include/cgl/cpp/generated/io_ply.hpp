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

#ifndef CGL_CPP_GENERATED_IO_PLY_HPP
#define CGL_CPP_GENERATED_IO_PLY_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_io_ply_tds.h>

#include "core.hpp"
#include "de.hpp"
#include "geom.hpp"
#include "mesh.hpp"
#include "topo.hpp"

namespace cgl
{

/// @brief Options for cgl_io_ply_write_tds.
struct IoPlyWriteOptions
{
  /// @brief Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 0.001 (millimeter). Default 0.
  double file_length_unit_m{};
  /// @brief Up axis of the graph. Default CGL_DE_UP_AXIS_Z.
  DeUpAxis system_up_axis{};
  /// @brief Up axis written to the file. Default CGL_DE_UP_AXIS_Y.
  DeUpAxis file_up_axis{};
  /// @brief True to write vertex normals. Default true.
  bool normals{};
  /// @brief True to write vertex colors from the graph colors. Default true.
  bool colors{};
  /// @brief True to write UV coordinates. Default false.
  bool tex_coords{};
  /// @brief True to write the part id per element; both ids set is CGL_INVALID_ARGUMENT. Default true.
  bool part_id{};
  /// @brief True to write the face id per element; requires part_id 0, which defaults to 1. Default false.
  bool face_id{};
  /// @brief UTF-8 file comment. "" writes none.
  std::string comment{};
  /// @brief UTF-8 file author. "" writes none.
  std::string author{};
  /// @brief Format resource text applied after the fields above; its settings override them.
  std::string config_text{};

  explicit IoPlyWriteOptions(detail::UninitTag) noexcept {}

  IoPlyWriteOptions()
  {
    ::cgl_io_ply_write_options_t aRaw{};
    ::cgl_io_ply_write_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_ply_write_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_ply_write_options_t aRaw{};
    ::cgl_io_ply_write_options_init(&aRaw);
    (void)theArena;
    aRaw.file_length_unit_m = file_length_unit_m;
    aRaw.system_up_axis = static_cast<::cgl_de_up_axis_t>(system_up_axis);
    aRaw.file_up_axis = static_cast<::cgl_de_up_axis_t>(file_up_axis);
    aRaw.normals = ((normals) ? 1 : 0);
    aRaw.colors = ((colors) ? 1 : 0);
    aRaw.tex_coords = ((tex_coords) ? 1 : 0);
    aRaw.part_id = ((part_id) ? 1 : 0);
    aRaw.face_id = ((face_id) ? 1 : 0);
    aRaw.comment = theArena.push_string(comment);
    aRaw.author = theArena.push_string(author);
    aRaw.config_text = theArena.push_string(config_text);
    return aRaw;
  }

  static IoPlyWriteOptions from_c(const ::cgl_io_ply_write_options_t& theRaw)
  {
    IoPlyWriteOptions aOut(detail::UninitTag{});
    aOut.file_length_unit_m = theRaw.file_length_unit_m;
    aOut.system_up_axis = static_cast<DeUpAxis>(theRaw.system_up_axis);
    aOut.file_up_axis = static_cast<DeUpAxis>(theRaw.file_up_axis);
    aOut.normals = ((theRaw.normals) != 0);
    aOut.colors = ((theRaw.colors) != 0);
    aOut.tex_coords = ((theRaw.tex_coords) != 0);
    aOut.part_id = ((theRaw.part_id) != 0);
    aOut.face_id = ((theRaw.face_id) != 0);
    if (theRaw.comment != nullptr) { aOut.comment = std::string(theRaw.comment); }
    if (theRaw.author != nullptr) { aOut.author = std::string(theRaw.author); }
    if (theRaw.config_text != nullptr) { aOut.config_text = std::string(theRaw.config_text); }
    return aOut;
  }
};

/// @brief Read-only io_ply operations bound to a Graph.
class GraphIoPlyConstView
{
public:
  explicit GraphIoPlyConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

  /// @brief Writes the whole graph (its root products, else its parentless topology) to a PLY file.
  /// Faces without a stored triangulation are written without triangles; run cgl_mesh_generate first.
  /// @see ::cgl_io_ply_write_tds
  DeReport write_tds(std::string_view path, const IoPlyWriteOptions& options = {}) const
  {
    detail::Arena aArena;
    const char* const aIn_path = aArena.push_string(path);
    const ::cgl_io_ply_write_options_t aIn_options = (options).to_c(aArena);
    ::cgl_de_report_t aOut_report{};
    ::cgl_de_report_init(&aOut_report);
    detail::check(::cgl_io_ply_write_tds(detail::require_handle(myOwner->raw(), "Graph"), aIn_path, &aIn_options, &aOut_report));
    auto aLift_report = DeReport::from_c(aOut_report);
    return aLift_report;
  }

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only io_ply operations bound to a Graph.
class GraphIoPlyView : public GraphIoPlyConstView
{
public:
  explicit GraphIoPlyView(Graph* const theOwner) noexcept : GraphIoPlyConstView(theOwner), myMutOwner(theOwner) {}

private:
  Graph* myMutOwner = nullptr;
};

inline GraphIoPlyView Graph::io_ply() noexcept { return GraphIoPlyView(this); }
inline GraphIoPlyConstView Graph::io_ply() const noexcept { return GraphIoPlyConstView(this); }

namespace io_ply
{

/// @brief Copies every PLY setting with its default as format resource text. Edit it and pass it as config_text.
/// The text is UTF-8 and NUL-terminated.
/// @see ::cgl_io_ply_config_text
inline std::string config_text()
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_io_ply_config_text(nullptr, 0u, &aGrpCount_0));
  std::vector<char> aBuf_value(aGrpCount_0, '\0');
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_io_ply_config_text((aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_value.resize(aGrpCount_0);
  std::string aLift_value;
  if (!aBuf_value.empty()) { aLift_value.assign(aBuf_value.data(), aBuf_value.back() == '\0' ? aBuf_value.size() - 1u : aBuf_value.size()); }
  return aLift_value;
}

} // namespace io_ply

} // namespace cgl

#endif // CGL_CPP_GENERATED_IO_PLY_HPP
