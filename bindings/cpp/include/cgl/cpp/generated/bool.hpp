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

#ifndef CGL_CPP_GENERATED_BOOL_HPP
#define CGL_CPP_GENERATED_BOOL_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_bool_tds.h>

#include "core.hpp"
#include "geom.hpp"
#include "topo.hpp"

namespace cgl
{

/// @brief Tunable parameters shared by all five boolean operations.
struct BoolOptions
{
  /// @brief Additional fuzzy tolerance in model units; finite and >= 0; 0 adds none.
  double fuzzy_value{};
  /// @brief Must be 0 (off) or 1 (on).
  int32_t run_parallel{};
  /// @brief Must be 0 (off) or 1 (on); 1 simplifies the result topology.
  int32_t simplify_result{};
  /// @brief Angular tolerance in radians; finite and > 0; ignored when simplify_result is 0. Default 1.0e-2.
  double simplify_angular_tolerance{};

  explicit BoolOptions(detail::UninitTag) noexcept {}

  BoolOptions()
  {
    ::cgl_bool_options_t aRaw{};
    ::cgl_bool_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_bool_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_bool_options_t aRaw{};
    ::cgl_bool_options_init(&aRaw);
    (void)theArena;
    aRaw.fuzzy_value = fuzzy_value;
    aRaw.run_parallel = run_parallel;
    aRaw.simplify_result = simplify_result;
    aRaw.simplify_angular_tolerance = simplify_angular_tolerance;
    return aRaw;
  }

  static BoolOptions from_c(const ::cgl_bool_options_t& theRaw)
  {
    BoolOptions aOut(detail::UninitTag{});
    aOut.fuzzy_value = theRaw.fuzzy_value;
    aOut.run_parallel = theRaw.run_parallel;
    aOut.simplify_result = theRaw.simplify_result;
    aOut.simplify_angular_tolerance = theRaw.simplify_angular_tolerance;
    return aOut;
  }
};

/// @brief Read-only bool_ operations bound to a Graph.
class GraphBoolConstView
{
public:
  explicit GraphBoolConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only bool_ operations bound to a Graph.
class GraphBoolView : public GraphBoolConstView
{
public:
  explicit GraphBoolView(Graph* const theOwner) noexcept : GraphBoolConstView(theOwner), myMutOwner(theOwner) {}

  /// @brief Boolean Common (intersection) of two argument groups.
  /// Arguments may have any dimension; the result has the minimum dimension among the inputs.
  /// @see ::cgl_bool_common_tds
  NodeId common_tds(const std::vector<NodeId>& objects, const std::vector<NodeId>& tools, const BoolOptions& options = {}) const
  {
    detail::Arena aArena;
    auto& aArr_objects = aArena.make_vec<::cgl_node_id_t>(objects.size());
    for (const auto& anItem : objects) { aArr_objects.push_back((anItem).raw()); }
    auto& aArr_tools = aArena.make_vec<::cgl_node_id_t>(tools.size());
    for (const auto& anItem : tools) { aArr_tools.push_back((anItem).raw()); }
    const ::cgl_bool_options_t aIn_options = (options).to_c(aArena);
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_bool_common_tds(detail::require_handle(myMutOwner->raw(), "Graph"), (aArr_objects.empty() ? nullptr : aArr_objects.data()), objects.size(), (aArr_tools.empty() ? nullptr : aArr_tools.data()), tools.size(), &aIn_options, &aOut_root));
    myMutOwner->detail_mark_mutated();
    auto aLift_root = NodeId::from_c(aOut_root);
    return aLift_root;
  }

  /// @brief Boolean Cut (objects minus tools).
  /// The result is added to graph as a single new topology root.
  /// @see ::cgl_bool_cut_tds
  NodeId cut_tds(const std::vector<NodeId>& objects, const std::vector<NodeId>& tools, const BoolOptions& options = {}) const
  {
    detail::Arena aArena;
    auto& aArr_objects = aArena.make_vec<::cgl_node_id_t>(objects.size());
    for (const auto& anItem : objects) { aArr_objects.push_back((anItem).raw()); }
    auto& aArr_tools = aArena.make_vec<::cgl_node_id_t>(tools.size());
    for (const auto& anItem : tools) { aArr_tools.push_back((anItem).raw()); }
    const ::cgl_bool_options_t aIn_options = (options).to_c(aArena);
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_bool_cut_tds(detail::require_handle(myMutOwner->raw(), "Graph"), (aArr_objects.empty() ? nullptr : aArr_objects.data()), objects.size(), (aArr_tools.empty() ? nullptr : aArr_tools.data()), tools.size(), &aIn_options, &aOut_root));
    myMutOwner->detail_mark_mutated();
    auto aLift_root = NodeId::from_c(aOut_root);
    return aLift_root;
  }

  /// @brief Boolean Fuse (union) of two argument groups.
  /// The result is added to graph as a single new topology root.
  /// @see ::cgl_bool_fuse_tds
  NodeId fuse_tds(const std::vector<NodeId>& objects, const std::vector<NodeId>& tools, const BoolOptions& options = {}) const
  {
    detail::Arena aArena;
    auto& aArr_objects = aArena.make_vec<::cgl_node_id_t>(objects.size());
    for (const auto& anItem : objects) { aArr_objects.push_back((anItem).raw()); }
    auto& aArr_tools = aArena.make_vec<::cgl_node_id_t>(tools.size());
    for (const auto& anItem : tools) { aArr_tools.push_back((anItem).raw()); }
    const ::cgl_bool_options_t aIn_options = (options).to_c(aArena);
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_bool_fuse_tds(detail::require_handle(myMutOwner->raw(), "Graph"), (aArr_objects.empty() ? nullptr : aArr_objects.data()), objects.size(), (aArr_tools.empty() ? nullptr : aArr_tools.data()), tools.size(), &aIn_options, &aOut_root));
    myMutOwner->detail_mark_mutated();
    auto aLift_root = NodeId::from_c(aOut_root);
    return aLift_root;
  }

  /// @brief Boolean Section: the intersection edges and vertices of all arguments.
  /// Arguments may be of any shape. The result is a Compound of the section edges and vertices, added to graph as a single root.
  /// @see ::cgl_bool_section_tds
  NodeId section_tds(const std::vector<NodeId>& objects, const std::vector<NodeId>& tools, const BoolOptions& options = {}) const
  {
    detail::Arena aArena;
    auto& aArr_objects = aArena.make_vec<::cgl_node_id_t>(objects.size());
    for (const auto& anItem : objects) { aArr_objects.push_back((anItem).raw()); }
    auto& aArr_tools = aArena.make_vec<::cgl_node_id_t>(tools.size());
    for (const auto& anItem : tools) { aArr_tools.push_back((anItem).raw()); }
    const ::cgl_bool_options_t aIn_options = (options).to_c(aArena);
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_bool_section_tds(detail::require_handle(myMutOwner->raw(), "Graph"), (aArr_objects.empty() ? nullptr : aArr_objects.data()), objects.size(), (aArr_tools.empty() ? nullptr : aArr_tools.data()), tools.size(), &aIn_options, &aOut_root));
    myMutOwner->detail_mark_mutated();
    auto aLift_root = NodeId::from_c(aOut_root);
    return aLift_root;
  }

  /// @brief Boolean Split: split each object using the tools as cutters.
  /// Tools contribute nothing to the result body; they merely partition the objects. The result is a Compound of the partitions, added as a single new topology root.
  /// @see ::cgl_bool_split_tds
  NodeId split_tds(const std::vector<NodeId>& objects, const std::vector<NodeId>& tools, const BoolOptions& options = {}) const
  {
    detail::Arena aArena;
    auto& aArr_objects = aArena.make_vec<::cgl_node_id_t>(objects.size());
    for (const auto& anItem : objects) { aArr_objects.push_back((anItem).raw()); }
    auto& aArr_tools = aArena.make_vec<::cgl_node_id_t>(tools.size());
    for (const auto& anItem : tools) { aArr_tools.push_back((anItem).raw()); }
    const ::cgl_bool_options_t aIn_options = (options).to_c(aArena);
    ::cgl_node_id_t aOut_root{};
    detail::check(::cgl_bool_split_tds(detail::require_handle(myMutOwner->raw(), "Graph"), (aArr_objects.empty() ? nullptr : aArr_objects.data()), objects.size(), (aArr_tools.empty() ? nullptr : aArr_tools.data()), tools.size(), &aIn_options, &aOut_root));
    myMutOwner->detail_mark_mutated();
    auto aLift_root = NodeId::from_c(aOut_root);
    return aLift_root;
  }

private:
  Graph* myMutOwner = nullptr;
};

inline GraphBoolView Graph::bool_() noexcept { return GraphBoolView(this); }
inline GraphBoolConstView Graph::bool_() const noexcept { return GraphBoolConstView(this); }

} // namespace cgl

#endif // CGL_CPP_GENERATED_BOOL_HPP
