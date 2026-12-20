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

#ifndef CGL_CPP_GENERATED_TEXT_HPP
#define CGL_CPP_GENERATED_TEXT_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_text.h>
#include <cgl/cgl_text_tds.h>

#include "core.hpp"
#include "geom.hpp"
#include "topo.hpp"

namespace cgl
{

/// @brief Font style aspect.
enum class TextFontAspect : uint32_t
{
  /// @brief Default.
  Regular = 0u,
  Bold = 1u,
  Italic = 2u,
  BoldItalic = 3u,
};

/// @brief Horizontal alignment of multi-line text relative to placement.location.
enum class TextHalign : uint32_t
{
  /// @brief Default. Pen-x = placement.location.x.
  Left = 0u,
  /// @brief Each line centered on placement.location.x.
  Center = 1u,
  /// @brief Each line ends at placement.location.x.
  Right = 2u,
};

/// @brief Vertical alignment of the text block relative to placement.location.
enum class TextValign : uint32_t
{
  /// @brief Bottom of the text block bounds.
  Bottom = 0u,
  /// @brief Default. Baseline of the first line.
  Baseline = 1u,
  /// @brief Vertical center of the text block bounds.
  Center = 2u,
  /// @brief Top of the text block bounds.
  Top = 3u,
};

/// @brief Info for cgl_text_measure, cgl_text_make_faces, cgl_text_make_wires, and cgl_text_make_wires_tds.
struct TextInfo
{
  /// @brief Baseline frame; defaults to XOY.
  Axis2Placement placement{};
  /// @brief Required, non-empty UTF-8 string.
  std::string utf8_text{};
  /// @brief Family name (e.g. "Arial").
  std::string font_family{};
  /// @brief Absolute path to a .ttf/.otf file.
  std::string font_path{};
  /// @brief Style aspect; defaults to REGULAR.
  TextFontAspect font_aspect{};
  /// @brief Glyph size in model units; finite and > 0. No default; must be set.
  double height{};
  /// @brief Horizontal alignment; defaults to LEFT.
  TextHalign horizontal_align{};
  /// @brief Vertical alignment; defaults to BASELINE.
  TextValign vertical_align{};

  explicit TextInfo(detail::UninitTag) noexcept {}

  TextInfo()
  {
    ::cgl_text_info_t aRaw{};
    ::cgl_text_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_text_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_text_info_t aRaw{};
    ::cgl_text_info_init(&aRaw);
    (void)theArena;
    aRaw.placement = (placement).to_c(theArena);
    aRaw.utf8_text = theArena.push_string(utf8_text);
    aRaw.font_family = theArena.push_string(font_family);
    aRaw.font_path = theArena.push_string(font_path);
    aRaw.font_aspect = static_cast<::cgl_text_font_aspect_t>(font_aspect);
    aRaw.height = height;
    aRaw.horizontal_align = static_cast<::cgl_text_halign_t>(horizontal_align);
    aRaw.vertical_align = static_cast<::cgl_text_valign_t>(vertical_align);
    return aRaw;
  }

  static TextInfo from_c(const ::cgl_text_info_t& theRaw)
  {
    TextInfo aOut(detail::UninitTag{});
    aOut.placement = Axis2Placement::from_c(theRaw.placement);
    if (theRaw.utf8_text != nullptr) { aOut.utf8_text = std::string(theRaw.utf8_text); }
    if (theRaw.font_family != nullptr) { aOut.font_family = std::string(theRaw.font_family); }
    if (theRaw.font_path != nullptr) { aOut.font_path = std::string(theRaw.font_path); }
    aOut.font_aspect = static_cast<TextFontAspect>(theRaw.font_aspect);
    aOut.height = theRaw.height;
    aOut.horizontal_align = static_cast<TextHalign>(theRaw.horizontal_align);
    aOut.vertical_align = static_cast<TextValign>(theRaw.vertical_align);
    return aOut;
  }
};

/// @brief Formatted text metrics returned by cgl_text_measure.
struct TextMetrics
{
  /// @brief Formatted text width in model units.
  double width{};
  /// @brief Formatted text height in model units.
  double height{};
  /// @brief Formatted local bounding box left coordinate.
  double left{};
  /// @brief Formatted local bounding box right coordinate.
  double right{};
  /// @brief Formatted local bounding box bottom coordinate.
  double bottom{};
  /// @brief Formatted local bounding box top coordinate.
  double top{};
  /// @brief Font ascender in model units.
  double ascender{};
  /// @brief Font descender in model units.
  double descender{};
  /// @brief Baseline-to-baseline distance in model units.
  double line_spacing{};

  explicit TextMetrics(detail::UninitTag) noexcept {}

  TextMetrics()
  {
    ::cgl_text_metrics_t aRaw{};
    ::cgl_text_metrics_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_text_metrics_t to_c(detail::Arena& theArena) const
  {
    ::cgl_text_metrics_t aRaw{};
    ::cgl_text_metrics_init(&aRaw);
    (void)theArena;
    aRaw.width = width;
    aRaw.height = height;
    aRaw.left = left;
    aRaw.right = right;
    aRaw.bottom = bottom;
    aRaw.top = top;
    aRaw.ascender = ascender;
    aRaw.descender = descender;
    aRaw.line_spacing = line_spacing;
    return aRaw;
  }

  static TextMetrics from_c(const ::cgl_text_metrics_t& theRaw)
  {
    TextMetrics aOut(detail::UninitTag{});
    aOut.width = theRaw.width;
    aOut.height = theRaw.height;
    aOut.left = theRaw.left;
    aOut.right = theRaw.right;
    aOut.bottom = theRaw.bottom;
    aOut.top = theRaw.top;
    aOut.ascender = theRaw.ascender;
    aOut.descender = theRaw.descender;
    aOut.line_spacing = theRaw.line_spacing;
    return aOut;
  }
};

/// @brief Read-only text operations bound to a Graph.
class GraphTextConstView
{
public:
  explicit GraphTextConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only text operations bound to a Graph.
class GraphTextView : public GraphTextConstView
{
public:
  explicit GraphTextView(Graph* const theOwner) noexcept : GraphTextConstView(theOwner), myMutOwner(theOwner) {}

  /// @brief Produces a Compound of planar faces from a string and inserts it into graph as a single root node.
  /// Multi-line input (newline-separated) is laid out with the alignment specified in info. When font_family does not match any installed font, or when individual glyphs are unsupported by the chosen face, a default fallback font is substituted without failing the call. Use font_path when you need a hard guarantee that a specific file is used; a missing file is reported as CGL_GEOMETRY_INVALID.
  /// @see ::cgl_text_make_faces
  NodeId make_faces(const TextInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_text_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_compound{};
    detail::check(::cgl_text_make_faces(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_compound));
    myMutOwner->detail_mark_mutated();
    auto aLift_compound = NodeId::from_c(aOut_compound);
    return aLift_compound;
  }

  /// @brief Produces a Compound of glyph outline wires from a string and inserts it into graph as a single root node.
  /// Layout, font selection, fallback and placement match cgl_text_make_faces. The wires are the boundary loops of the glyph faces: one closed wire per outer outline and per hole, in the placement of its glyph. Repeated characters share one wire definition per outline. The result contains no faces. Use the wires for laser and CNC paths, engraving curves and custom profiles. The wires are not filled; for filled glyphs use cgl_text_make_faces.
  /// @see ::cgl_text_make_wires
  NodeId make_wires(const TextInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_text_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_compound{};
    detail::check(::cgl_text_make_wires(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_compound));
    myMutOwner->detail_mark_mutated();
    auto aLift_compound = NodeId::from_c(aOut_compound);
    return aLift_compound;
  }

  /// @brief Produces a Compound of glyph outline wires from a string and inserts it into graph as a single root node.
  /// Layout, font selection, fallback behavior, and placement match cgl_text_make_faces. See cgl_text_make_wires for the wire contract.
  /// @see ::cgl_text_make_wires_tds
  NodeId make_wires_tds(const TextInfo& info = {}) const
  {
    detail::Arena aArena;
    const ::cgl_text_info_t aIn_info = (info).to_c(aArena);
    ::cgl_node_id_t aOut_compound{};
    detail::check(::cgl_text_make_wires_tds(detail::require_handle(myMutOwner->raw(), "Graph"), &aIn_info, &aOut_compound));
    myMutOwner->detail_mark_mutated();
    auto aLift_compound = NodeId::from_c(aOut_compound);
    return aLift_compound;
  }

private:
  Graph* myMutOwner = nullptr;
};

inline GraphTextView Graph::text() noexcept { return GraphTextView(this); }
inline GraphTextConstView Graph::text() const noexcept { return GraphTextConstView(this); }

namespace text
{

/// @brief Measures formatted text without inserting topology into a graph.
/// Layout, font selection, fallback behavior, and alignment match cgl_text_make_faces. Metrics are reported in the local XY text coordinate system before info->placement is applied to generated topology. Use this to size labels, drawing annotations, engraving pockets, or downstream layout before creating faces or wires.
/// @see ::cgl_text_measure
inline TextMetrics measure(const TextInfo& info = {})
{
  detail::Arena aArena;
  const ::cgl_text_info_t aIn_info = (info).to_c(aArena);
  ::cgl_text_metrics_t aOut_metrics{};
  ::cgl_text_metrics_init(&aOut_metrics);
  detail::check(::cgl_text_measure(&aIn_info, &aOut_metrics));
  auto aLift_metrics = TextMetrics::from_c(aOut_metrics);
  return aLift_metrics;
}

} // namespace text

} // namespace cgl

#endif // CGL_CPP_GENERATED_TEXT_HPP
