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

#ifndef CGL_CPP_GENERATED_IO_IGES_HPP
#define CGL_CPP_GENERATED_IO_IGES_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_io_iges_tds.h>

#include "core.hpp"
#include "de.hpp"
#include "geom.hpp"
#include "topo.hpp"

namespace cgl
{

/// @brief Entity kinds written to IGES.
enum class IoIgesBrepMode : uint32_t
{
  /// @brief Write faces as trimmed surfaces (default).
  Faces = 0u,
  /// @brief Write solids and shells as BRep entities.
  Brep = 1u,
};

/// @brief B-spline continuity requested for curves and surfaces on read.
enum class IoIgesBsplineContinuity : uint32_t
{
  /// @brief Keep C0 pieces.
  C0 = 0u,
  /// @brief Make C1 pieces (default).
  C1 = 1u,
  /// @brief Make C2 pieces.
  C2 = 2u,
};

/// @brief How the maximum tolerance applies on read.
enum class IoIgesMaxPrecisionMode : uint32_t
{
  /// @brief Prefer the maximum (default).
  Preferred = 0u,
  /// @brief Force the maximum.
  Forced = 1u,
};

/// @brief Entity written for planes.
enum class IoIgesPlaneMode : uint32_t
{
  /// @brief Write planes as plane entities (default).
  Plane = 0u,
  /// @brief Convert planes to B-spline surfaces.
  Bspline = 1u,
};

/// @brief Source of the shape precision on read.
enum class IoIgesPrecisionMode : uint32_t
{
  /// @brief Use the resolution stored in the file (default).
  File = 0u,
  /// @brief Use precision_value.
  User = 1u,
};

/// @brief Which curve representation a face boundary is built from on read.
enum class IoIgesSurfaceCurveMode : uint32_t
{
  /// @brief Use the file preference (default).
  Default = 0u,
  /// @brief Prefer parametric 2D curves.
  Prefer2d = 2u,
  /// @brief Always use parametric 2D curves.
  Force2d = -2u,
  /// @brief Prefer 3D curves.
  Prefer3d = 3u,
  /// @brief Always use 3D curves.
  Force3d = -3u,
};

/// @brief Which resolution value is written to the file header.
enum class IoIgesWritePrecisionMode : uint32_t
{
  /// @brief Least shape tolerance.
  Least = -1u,
  /// @brief Average shape tolerance (default).
  Average = 0u,
  /// @brief Greatest shape tolerance.
  Greatest = 1u,
  /// @brief Use precision_value.
  Session = 2u,
};

/// @brief Options for cgl_io_iges_read_tds.
struct IoIgesReadOptions
{
  /// @brief Meters per graph unit; finite, > 0. Default 0.001 (millimeter).
  double length_unit_m{};
  /// @brief Default CGL_IO_IGES_BSPLINE_C1.
  IoIgesBsplineContinuity bspline_continuity{};
  /// @brief Default CGL_IO_IGES_PRECISION_FILE.
  IoIgesPrecisionMode precision_mode{};
  /// @brief Used for USER mode; finite, > 0. Default 0.0001.
  double precision_value{};
  /// @brief Default CGL_IO_IGES_MAX_PRECISION_PREFERRED.
  IoIgesMaxPrecisionMode max_precision_mode{};
  /// @brief Finite, > 0. Default 1.
  double max_precision_value{};
  /// @brief True to run same-parameter on edges. Default false.
  bool same_parameter{};
  /// @brief Default CGL_IO_IGES_SURFACE_CURVE_DEFAULT.
  IoIgesSurfaceCurveMode surface_curve_mode{};
  /// @brief Radians; finite, >= 0. Default 0.57295779513.
  double encode_regularity_angle{};
  /// @brief 1 to split degree-1 B-splines. Default 0.
  int32_t approx_d1{};
  /// @brief True to read entities that failed checks. Default false.
  bool faulty_entities{};
  /// @brief True to skip blanked entities. Default false.
  bool only_visible{};
  /// @brief True to read colors. Default true.
  bool colors{};
  /// @brief True to read names. Default true.
  bool names{};
  /// @brief True to read layers. Default true.
  bool layers{};
  /// @brief Format resource text applied after the fields above; keys it names win.
  std::string config_text{};

  explicit IoIgesReadOptions(detail::UninitTag) noexcept {}

  IoIgesReadOptions()
  {
    ::cgl_io_iges_read_options_t aRaw{};
    ::cgl_io_iges_read_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_iges_read_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_iges_read_options_t aRaw{};
    ::cgl_io_iges_read_options_init(&aRaw);
    (void)theArena;
    aRaw.length_unit_m = length_unit_m;
    aRaw.bspline_continuity = static_cast<::cgl_io_iges_bspline_continuity_t>(bspline_continuity);
    aRaw.precision_mode = static_cast<::cgl_io_iges_precision_mode_t>(precision_mode);
    aRaw.precision_value = precision_value;
    aRaw.max_precision_mode = static_cast<::cgl_io_iges_max_precision_mode_t>(max_precision_mode);
    aRaw.max_precision_value = max_precision_value;
    aRaw.same_parameter = ((same_parameter) ? 1 : 0);
    aRaw.surface_curve_mode = static_cast<::cgl_io_iges_surface_curve_mode_t>(surface_curve_mode);
    aRaw.encode_regularity_angle = encode_regularity_angle;
    aRaw.approx_d1 = approx_d1;
    aRaw.faulty_entities = ((faulty_entities) ? 1 : 0);
    aRaw.only_visible = ((only_visible) ? 1 : 0);
    aRaw.colors = ((colors) ? 1 : 0);
    aRaw.names = ((names) ? 1 : 0);
    aRaw.layers = ((layers) ? 1 : 0);
    aRaw.config_text = theArena.push_string(config_text);
    return aRaw;
  }

  static IoIgesReadOptions from_c(const ::cgl_io_iges_read_options_t& theRaw)
  {
    IoIgesReadOptions aOut(detail::UninitTag{});
    aOut.length_unit_m = theRaw.length_unit_m;
    aOut.bspline_continuity = static_cast<IoIgesBsplineContinuity>(theRaw.bspline_continuity);
    aOut.precision_mode = static_cast<IoIgesPrecisionMode>(theRaw.precision_mode);
    aOut.precision_value = theRaw.precision_value;
    aOut.max_precision_mode = static_cast<IoIgesMaxPrecisionMode>(theRaw.max_precision_mode);
    aOut.max_precision_value = theRaw.max_precision_value;
    aOut.same_parameter = ((theRaw.same_parameter) != 0);
    aOut.surface_curve_mode = static_cast<IoIgesSurfaceCurveMode>(theRaw.surface_curve_mode);
    aOut.encode_regularity_angle = theRaw.encode_regularity_angle;
    aOut.approx_d1 = theRaw.approx_d1;
    aOut.faulty_entities = ((theRaw.faulty_entities) != 0);
    aOut.only_visible = ((theRaw.only_visible) != 0);
    aOut.colors = ((theRaw.colors) != 0);
    aOut.names = ((theRaw.names) != 0);
    aOut.layers = ((theRaw.layers) != 0);
    if (theRaw.config_text != nullptr) { aOut.config_text = std::string(theRaw.config_text); }
    return aOut;
  }
};

/// @brief Options for cgl_io_iges_write_tds.
struct IoIgesWriteOptions
{
  /// @brief Meters per file unit written; finite, >= 0. 0 follows the graph unit when known, else 0.001 (millimeter). Default 0.
  double file_length_unit_m{};
  /// @brief Default CGL_IO_IGES_BREP_FACES.
  IoIgesBrepMode brep_mode{};
  /// @brief True to convert surfaces to elementary ones. Default false.
  bool convert_surface{};
  /// @brief UTF-8 file author. "" writes none.
  std::string author{};
  /// @brief UTF-8 sending company. "" writes none.
  std::string organization{};
  /// @brief UTF-8 sending product. "" writes none.
  std::string product_name{};
  /// @brief UTF-8 receiving company.
  std::string receiver{};
  /// @brief Default CGL_IO_IGES_WRITE_PRECISION_AVERAGE.
  IoIgesWritePrecisionMode precision_mode{};
  /// @brief Used for SESSION mode; finite, > 0. Default 0.0001.
  double precision_value{};
  /// @brief Default CGL_IO_IGES_PLANE_PLANE.
  IoIgesPlaneMode plane_mode{};
  /// @brief True to write offset curves as B-splines. Default false.
  bool offset_mode{};
  /// @brief True to write colors. Default true.
  bool colors{};
  /// @brief True to write names. Default true.
  bool names{};
  /// @brief True to write layers. Default true.
  bool layers{};
  /// @brief Format resource text applied after the fields above; keys it names win.
  std::string config_text{};

  explicit IoIgesWriteOptions(detail::UninitTag) noexcept {}

  IoIgesWriteOptions()
  {
    ::cgl_io_iges_write_options_t aRaw{};
    ::cgl_io_iges_write_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_io_iges_write_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_io_iges_write_options_t aRaw{};
    ::cgl_io_iges_write_options_init(&aRaw);
    (void)theArena;
    aRaw.file_length_unit_m = file_length_unit_m;
    aRaw.brep_mode = static_cast<::cgl_io_iges_brep_mode_t>(brep_mode);
    aRaw.convert_surface = ((convert_surface) ? 1 : 0);
    aRaw.author = theArena.push_string(author);
    aRaw.organization = theArena.push_string(organization);
    aRaw.product_name = theArena.push_string(product_name);
    aRaw.receiver = theArena.push_string(receiver);
    aRaw.precision_mode = static_cast<::cgl_io_iges_write_precision_mode_t>(precision_mode);
    aRaw.precision_value = precision_value;
    aRaw.plane_mode = static_cast<::cgl_io_iges_plane_mode_t>(plane_mode);
    aRaw.offset_mode = ((offset_mode) ? 1 : 0);
    aRaw.colors = ((colors) ? 1 : 0);
    aRaw.names = ((names) ? 1 : 0);
    aRaw.layers = ((layers) ? 1 : 0);
    aRaw.config_text = theArena.push_string(config_text);
    return aRaw;
  }

  static IoIgesWriteOptions from_c(const ::cgl_io_iges_write_options_t& theRaw)
  {
    IoIgesWriteOptions aOut(detail::UninitTag{});
    aOut.file_length_unit_m = theRaw.file_length_unit_m;
    aOut.brep_mode = static_cast<IoIgesBrepMode>(theRaw.brep_mode);
    aOut.convert_surface = ((theRaw.convert_surface) != 0);
    if (theRaw.author != nullptr) { aOut.author = std::string(theRaw.author); }
    if (theRaw.organization != nullptr) { aOut.organization = std::string(theRaw.organization); }
    if (theRaw.product_name != nullptr) { aOut.product_name = std::string(theRaw.product_name); }
    if (theRaw.receiver != nullptr) { aOut.receiver = std::string(theRaw.receiver); }
    aOut.precision_mode = static_cast<IoIgesWritePrecisionMode>(theRaw.precision_mode);
    aOut.precision_value = theRaw.precision_value;
    aOut.plane_mode = static_cast<IoIgesPlaneMode>(theRaw.plane_mode);
    aOut.offset_mode = ((theRaw.offset_mode) != 0);
    aOut.colors = ((theRaw.colors) != 0);
    aOut.names = ((theRaw.names) != 0);
    aOut.layers = ((theRaw.layers) != 0);
    if (theRaw.config_text != nullptr) { aOut.config_text = std::string(theRaw.config_text); }
    return aOut;
  }
};

/// @brief Result of cgl_io_iges_read_tds.
struct IoIgesReadTdsResult
{
  /// @brief Receives a new graph on success.
  Graph graph{};
  /// @brief Use cgl_graph_root_products for all roots.
  NodeId root{};
  /// @brief Optional Initialize with CGL_DE_REPORT_INIT before the call; filled on success.
  DeReport report{};
};

/// @brief Read-only io_iges operations bound to a Graph.
class GraphIoIgesConstView
{
public:
  explicit GraphIoIgesConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

  /// @brief Writes the whole graph (its root products, else its parentless topology) to an IGES file.
  /// @see ::cgl_io_iges_write_tds
  DeReport write_tds(std::string_view path, const IoIgesWriteOptions& options = {}) const
  {
    detail::Arena aArena;
    const char* const aIn_path = aArena.push_string(path);
    const ::cgl_io_iges_write_options_t aIn_options = (options).to_c(aArena);
    ::cgl_de_report_t aOut_report{};
    ::cgl_de_report_init(&aOut_report);
    detail::check(::cgl_io_iges_write_tds(detail::require_handle(myOwner->raw(), "Graph"), aIn_path, &aIn_options, &aOut_report));
    auto aLift_report = DeReport::from_c(aOut_report);
    return aLift_report;
  }

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only io_iges operations bound to a Graph.
class GraphIoIgesView : public GraphIoIgesConstView
{
public:
  explicit GraphIoIgesView(Graph* const theOwner) noexcept : GraphIoIgesConstView(theOwner), myMutOwner(theOwner) {}

private:
  Graph* myMutOwner = nullptr;
};

inline GraphIoIgesView Graph::io_iges() noexcept { return GraphIoIgesView(this); }
inline GraphIoIgesConstView Graph::io_iges() const noexcept { return GraphIoIgesConstView(this); }

namespace io_iges
{

/// @brief Copies every setting of the IGES format with its default as format resource text; edit lines and pass them as config_text.
/// Output is UTF-8, NUL-terminated.
/// @see ::cgl_io_iges_config_text
inline std::string config_text()
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_io_iges_config_text(nullptr, 0u, &aGrpCount_0));
  std::vector<char> aBuf_value(aGrpCount_0, '\0');
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_io_iges_config_text((aBuf_value.empty() ? nullptr : aBuf_value.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_value.resize(aGrpCount_0);
  std::string aLift_value;
  if (!aBuf_value.empty()) { aLift_value.assign(aBuf_value.data(), aBuf_value.back() == '\0' ? aBuf_value.size() - 1u : aBuf_value.size()); }
  return aLift_value;
}

/// @brief Reads an IGES file into a freshly created graph.
/// The graph header takes the author, organization, file name, system id and preprocessor version of the IGES global section when the file has them.
/// @see ::cgl_io_iges_read_tds
inline IoIgesReadTdsResult read_tds(std::string_view path, const IoIgesReadOptions& options = {})
{
  detail::Arena aArena;
  const char* const aIn_path = aArena.push_string(path);
  const ::cgl_io_iges_read_options_t aIn_options = (options).to_c(aArena);
  ::cgl_graph_t* aOut_graph = nullptr;
  ::cgl_node_id_t aOut_root{};
  ::cgl_de_report_t aOut_report{};
  ::cgl_de_report_init(&aOut_report);
  detail::check(::cgl_io_iges_read_tds(aIn_path, &aIn_options, &aOut_graph, &aOut_root, &aOut_report));
  auto aLift_graph = Graph::adopt(aOut_graph);
  auto aLift_root = NodeId::from_c(aOut_root);
  auto aLift_report = DeReport::from_c(aOut_report);
  IoIgesReadTdsResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.root = std::move(aLift_root);
  aResult.report = std::move(aLift_report);
  return aResult;
}

} // namespace io_iges

} // namespace cgl

#endif // CGL_CPP_GENERATED_IO_IGES_HPP
