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

#ifndef CGL_CPP_GENERATED_DE_HPP
#define CGL_CPP_GENERATED_DE_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_de.h>

#include "core.hpp"
#include "geom.hpp"
#include "topo.hpp"

namespace cgl
{

/// @brief Outcome of a completed exchange call; a failed call returns a status instead.
enum class DeOutcome : uint32_t
{
  /// @brief Everything the format can hold was transferred.
  Complete = 0u,
  /// @brief Some data was dropped or adapted; see the categories.
  Partial = 1u,
};

/// @brief Up axis of a mesh file or of the graph, for formats that store one.
enum class DeUpAxis : uint32_t
{
  /// @brief +Z up, +Y forward: the usual CAD convention.
  Z = 0u,
  /// @brief +Y up: the glTF and VRML convention.
  Y = 1u,
};

/// @brief Borrowed description of one supported data-exchange format.
struct DeFormatInfo
{
  /// @brief Stable lowercase format id.
  std::string id{};
  /// @brief Human-readable format label.
  std::string label{};
  /// @brief Number of extensions reported by cgl_de_format_extensions.
  size_t extension_count{};
  /// @brief cgl_de_operation_flags_t mask of the native cgl_io_<id>_* calls.
  uint32_t native_ops{};
  /// @brief cgl_de_operation_flags_t mask of the cgl_io_<id>_*_tds calls.
  uint32_t tds_ops{};

  explicit DeFormatInfo(detail::UninitTag) noexcept {}

  DeFormatInfo()
  {
    ::cgl_de_format_info_t aRaw{};
    ::cgl_de_format_info_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_de_format_info_t to_c(detail::Arena& theArena) const
  {
    ::cgl_de_format_info_t aRaw{};
    ::cgl_de_format_info_init(&aRaw);
    (void)theArena;
    aRaw.id = theArena.push_string(id);
    aRaw.label = theArena.push_string(label);
    aRaw.extension_count = extension_count;
    aRaw.native_ops = native_ops;
    aRaw.tds_ops = tds_ops;
    return aRaw;
  }

  static DeFormatInfo from_c(const ::cgl_de_format_info_t& theRaw)
  {
    DeFormatInfo aOut(detail::UninitTag{});
    if (theRaw.id != nullptr) { aOut.id = std::string(theRaw.id); }
    if (theRaw.label != nullptr) { aOut.label = std::string(theRaw.label); }
    aOut.extension_count = theRaw.extension_count;
    aOut.native_ops = theRaw.native_ops;
    aOut.tds_ops = theRaw.tds_ops;
    return aOut;
  }
};

/// @brief Summary of one *_tds read or write call.
struct DeReport
{
  /// @brief COMPLETE when issue_count is zero, PARTIAL otherwise.
  DeOutcome outcome{};
  /// @brief Number of transfer issues reported by the format reader or writer.
  uint32_t issue_count{};
  /// @brief Bitwise OR of cgl_de_issue_category_t of the issues.
  uint32_t issue_categories{};

  explicit DeReport(detail::UninitTag) noexcept {}

  DeReport()
  {
    ::cgl_de_report_t aRaw{};
    ::cgl_de_report_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_de_report_t to_c(detail::Arena& theArena) const
  {
    ::cgl_de_report_t aRaw{};
    ::cgl_de_report_init(&aRaw);
    (void)theArena;
    aRaw.outcome = static_cast<::cgl_de_outcome_t>(outcome);
    aRaw.issue_count = issue_count;
    aRaw.issue_categories = issue_categories;
    return aRaw;
  }

  static DeReport from_c(const ::cgl_de_report_t& theRaw)
  {
    DeReport aOut(detail::UninitTag{});
    aOut.outcome = static_cast<DeOutcome>(theRaw.outcome);
    aOut.issue_count = theRaw.issue_count;
    aOut.issue_categories = theRaw.issue_categories;
    return aOut;
  }
};

namespace de
{

/// @brief Enumerates the lowercase extensions for a supported format id.
/// Extensions include the leading dot. Returned strings are library-owned and remain valid for the process lifetime.
/// @see ::cgl_de_format_extensions
inline std::vector<std::string> format_extensions(std::string_view format_id)
{
  detail::Arena aArena;
  const char* const aIn_format_id = aArena.push_string(format_id);
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_de_format_extensions(aIn_format_id, nullptr, 0u, &aGrpCount_0));
  std::vector<const char*> aBuf_extensions(aGrpCount_0, nullptr);
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_de_format_extensions(aIn_format_id, (aBuf_extensions.empty() ? nullptr : aBuf_extensions.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_extensions.resize(aGrpCount_0);
  std::vector<std::string> aLift_extensions;
  aLift_extensions.reserve(aBuf_extensions.size());
  for (const char* aPtr : aBuf_extensions) { aLift_extensions.emplace_back(aPtr != nullptr ? aPtr : ""); }
  return aLift_extensions;
}

/// @brief Returns the format id for path.
/// The extension is the text after the last dot of path, matched case-insensitively.
/// The returned string is library-owned (one of the static tokens enumerated by cgl_de_format_ids) and never needs freeing.
/// @see ::cgl_de_format_id_from_path
inline std::optional<std::string> format_id_from_path(std::string_view path)
{
  detail::Arena aArena;
  const char* const aIn_path = aArena.push_string(path);
  const char* aOut_format_id = nullptr;
  detail::check(::cgl_de_format_id_from_path(aIn_path, &aOut_format_id));
  std::optional<std::string> aLift_format_id;
  if (aOut_format_id != nullptr) { aLift_format_id = std::string(aOut_format_id); }
  return aLift_format_id;
}

/// @brief Enumerates the stable lowercase format ids the build supports.
/// The returned strings are library-owned and remain valid for the process lifetime.
/// @see ::cgl_de_format_ids
inline std::vector<std::string> format_ids()
{
  size_t aGrpCount_0 = 0u;
  detail::check(::cgl_de_format_ids(nullptr, 0u, &aGrpCount_0));
  std::vector<const char*> aBuf_format_ids(aGrpCount_0, nullptr);
  if (aGrpCount_0 != 0u)
  {
    detail::check(::cgl_de_format_ids((aBuf_format_ids.empty() ? nullptr : aBuf_format_ids.data()), aGrpCount_0, &aGrpCount_0));
  }
  aBuf_format_ids.resize(aGrpCount_0);
  std::vector<std::string> aLift_format_ids;
  aLift_format_ids.reserve(aBuf_format_ids.size());
  for (const char* aPtr : aBuf_format_ids) { aLift_format_ids.emplace_back(aPtr != nullptr ? aPtr : ""); }
  return aLift_format_ids;
}

/// @brief Returns metadata for the index-th supported format.
/// @see ::cgl_de_format_info_at
inline DeFormatInfo format_info_at(size_t index)
{
  ::cgl_de_format_info_t aOut_info{};
  ::cgl_de_format_info_init(&aOut_info);
  detail::check(::cgl_de_format_info_at(index, &aOut_info));
  auto aLift_info = DeFormatInfo::from_c(aOut_info);
  return aLift_info;
}

/// @brief Returns metadata for a supported format id.
/// @see ::cgl_de_format_info_by_id
inline DeFormatInfo format_info_by_id(std::string_view format_id)
{
  detail::Arena aArena;
  const char* const aIn_format_id = aArena.push_string(format_id);
  ::cgl_de_format_info_t aOut_info{};
  ::cgl_de_format_info_init(&aOut_info);
  detail::check(::cgl_de_format_info_by_id(aIn_format_id, &aOut_info));
  auto aLift_info = DeFormatInfo::from_c(aOut_info);
  return aLift_info;
}

} // namespace de

} // namespace cgl

#endif // CGL_CPP_GENERATED_DE_HPP
