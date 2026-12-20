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

#ifndef CGL_CPP_GENERATED_MESH_HPP
#define CGL_CPP_GENERATED_MESH_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_mesh.h>
#include <cgl/cgl_mesh_tds.h>

#include "core.hpp"
#include "geom.hpp"
#include "topo.hpp"

namespace cgl
{

/// @brief Optional columns of the batch triangulation calls; pass the bits to copy in columns.
enum class MeshColumn : uint32_t
{
  /// @brief Vertex normals of faces.
  Normals = 1u,
  /// @brief UV nodes of faces.
  Uvs = 2u,
  /// @brief Curve parameters of polygons.
  Parameters = 4u,
};
constexpr MeshColumn operator|(const MeshColumn theLhs, const MeshColumn theRhs) noexcept
{
  return static_cast<MeshColumn>(static_cast<uint32_t>(theLhs) | static_cast<uint32_t>(theRhs));
}
constexpr MeshColumn operator&(const MeshColumn theLhs, const MeshColumn theRhs) noexcept
{
  return static_cast<MeshColumn>(static_cast<uint32_t>(theLhs) & static_cast<uint32_t>(theRhs));
}
constexpr MeshColumn operator~(const MeshColumn theVal) noexcept
{
  return static_cast<MeshColumn>(~static_cast<uint32_t>(theVal));
}
constexpr bool has_flag(const MeshColumn theMask, const MeshColumn theFlag) noexcept
{
  return (static_cast<uint32_t>(theMask) & static_cast<uint32_t>(theFlag)) != 0u;
}

/// @brief Axis-aligned bounding box in 3D.
struct Aabb3
{
  /// @brief Lower corner (componentwise minimum).
  Point3 min{};
  /// @brief Upper corner (componentwise maximum).
  Point3 max{};

  ::cgl_aabb3_t to_c(detail::Arena& theArena) const
  {
    ::cgl_aabb3_t aRaw{};
    (void)theArena;
    aRaw.min = (min).to_c(theArena);
    aRaw.max = (max).to_c(theArena);
    return aRaw;
  }

  static Aabb3 from_c(const ::cgl_aabb3_t& theRaw)
  {
    Aabb3 aOut;
    aOut.min = Point3::from_c(theRaw.min);
    aOut.max = Point3::from_c(theRaw.max);
    return aOut;
  }
};

/// @brief Row of the edge instance table: one placed use of a non-degenerate edge definition.
struct MeshEdgeInstance
{
  /// @brief Edge definition of the use.
  NodeId edge{};
  /// @brief Reference of the use, or CGL_REF_ID_INVALID without one.
  RefId ref{};
  /// @brief Index of edge in the definitions array of the same call.
  uint32_t definition{};
  /// @brief Padding; 0.
  uint32_t reserved{};
  /// @brief Placement in the frame of the requested root.
  Transform3 placement{};

  ::cgl_mesh_edge_instance_t to_c(detail::Arena& theArena) const
  {
    ::cgl_mesh_edge_instance_t aRaw{};
    (void)theArena;
    aRaw.edge = (edge).raw();
    aRaw.ref = (ref).raw();
    aRaw.definition = definition;
    aRaw.reserved = reserved;
    aRaw.placement = (placement).to_c(theArena);
    return aRaw;
  }

  static MeshEdgeInstance from_c(const ::cgl_mesh_edge_instance_t& theRaw)
  {
    MeshEdgeInstance aOut;
    aOut.edge = NodeId::from_c(theRaw.edge);
    aOut.ref = RefId::from_c(theRaw.ref);
    aOut.definition = theRaw.definition;
    aOut.reserved = theRaw.reserved;
    aOut.placement = Transform3::from_c(theRaw.placement);
    return aOut;
  }
};

/// @brief Row of a face batch: where one face triangulation sits in the shared columns.
struct MeshFaceRange
{
  /// @brief Face of the request.
  NodeId face{};
  /// @brief First node of the face in the node columns.
  uint32_t first_node{};
  /// @brief Number of nodes.
  uint32_t node_count{};
  /// @brief First triangle of the face in the triangle column.
  uint32_t first_triangle{};
  /// @brief Number of triangles.
  uint32_t triangle_count{};
  /// @brief True when the face stores normals; otherwise its normals are 0.
  bool has_normals{};
  /// @brief True when the face stores UV nodes; otherwise its UVs are 0.
  bool has_uvs{};
  /// @brief Linear deflection of the triangulation.
  double deflection{};

  ::cgl_mesh_face_range_t to_c(detail::Arena& theArena) const
  {
    ::cgl_mesh_face_range_t aRaw{};
    (void)theArena;
    aRaw.face = (face).raw();
    aRaw.first_node = first_node;
    aRaw.node_count = node_count;
    aRaw.first_triangle = first_triangle;
    aRaw.triangle_count = triangle_count;
    aRaw.has_normals = ((has_normals) ? 1 : 0);
    aRaw.has_uvs = ((has_uvs) ? 1 : 0);
    aRaw.deflection = deflection;
    return aRaw;
  }

  static MeshFaceRange from_c(const ::cgl_mesh_face_range_t& theRaw)
  {
    MeshFaceRange aOut;
    aOut.face = NodeId::from_c(theRaw.face);
    aOut.first_node = theRaw.first_node;
    aOut.node_count = theRaw.node_count;
    aOut.first_triangle = theRaw.first_triangle;
    aOut.triangle_count = theRaw.triangle_count;
    aOut.has_normals = ((theRaw.has_normals) != 0);
    aOut.has_uvs = ((theRaw.has_uvs) != 0);
    aOut.deflection = theRaw.deflection;
    return aOut;
  }
};

/// @brief Input columns for cgl_mesh_from_buffers_tds: mesh_count meshes in shared arrays.
struct MeshFromBuffersOptions
{
  /// @brief Xyz doubles, 3 * node_offsets[mesh_count].
  std::vector<double> nodes{};
  /// @brief Triplets, 3 * triangle_offsets[mesh_count].
  std::vector<uint32_t> triangles{};
  /// @brief mesh_count + 1 entries.
  std::vector<uint32_t> node_offsets{};
  /// @brief mesh_count + 1 entries.
  std::vector<uint32_t> triangle_offsets{};
  /// @brief Linear deflection of the stored triangulations, in model units. Finite, non-negative. Default 0.0.
  double deflection{};

  explicit MeshFromBuffersOptions(detail::UninitTag) noexcept {}

  MeshFromBuffersOptions()
  {
    ::cgl_mesh_from_buffers_options_t aRaw{};
    ::cgl_mesh_from_buffers_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_mesh_from_buffers_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_mesh_from_buffers_options_t aRaw{};
    ::cgl_mesh_from_buffers_options_init(&aRaw);
    (void)theArena;
    if (!nodes.empty())
    {
      auto& aBuf = theArena.make_vec<double>(nodes.size());
      for (const auto& anItem : nodes)
      {
        aBuf.push_back(anItem);
      }
      aRaw.nodes = aBuf.data();
    }
    else
    {
      aRaw.nodes = nullptr;
    }
    if (!triangles.empty())
    {
      auto& aBuf = theArena.make_vec<uint32_t>(triangles.size());
      for (const auto& anItem : triangles)
      {
        aBuf.push_back(anItem);
      }
      aRaw.triangles = aBuf.data();
    }
    else
    {
      aRaw.triangles = nullptr;
    }
    if (!node_offsets.empty())
    {
      auto& aBuf = theArena.make_vec<uint32_t>(node_offsets.size());
      for (const auto& anItem : node_offsets)
      {
        aBuf.push_back(anItem);
      }
      aRaw.node_offsets = aBuf.data();
    }
    else
    {
      aRaw.node_offsets = nullptr;
    }
    if (!triangle_offsets.empty())
    {
      auto& aBuf = theArena.make_vec<uint32_t>(triangle_offsets.size());
      for (const auto& anItem : triangle_offsets)
      {
        aBuf.push_back(anItem);
      }
      aRaw.triangle_offsets = aBuf.data();
    }
    else
    {
      aRaw.triangle_offsets = nullptr;
    }
    aRaw.deflection = deflection;
    aRaw.mesh_count = node_offsets.size() > 1u ? (node_offsets.size() - 1u) : 0u;
    return aRaw;
  }

  static MeshFromBuffersOptions from_c(const ::cgl_mesh_from_buffers_options_t& theRaw)
  {
    MeshFromBuffersOptions aOut(detail::UninitTag{});
    if (theRaw.nodes != nullptr && theRaw.node_offsets != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.node_offsets[theRaw.mesh_count]) * 3u;
      aOut.nodes.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.nodes.push_back(theRaw.nodes[anIdx]);
      }
    }
    if (theRaw.triangles != nullptr && theRaw.triangle_offsets != nullptr)
    {
      const size_t aN = static_cast<size_t>(theRaw.triangle_offsets[theRaw.mesh_count]) * 3u;
      aOut.triangles.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.triangles.push_back(theRaw.triangles[anIdx]);
      }
    }
    if (theRaw.node_offsets != nullptr)
    {
      const size_t aN = (static_cast<size_t>(theRaw.mesh_count) + 1u);
      aOut.node_offsets.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.node_offsets.push_back(theRaw.node_offsets[anIdx]);
      }
    }
    if (theRaw.triangle_offsets != nullptr)
    {
      const size_t aN = (static_cast<size_t>(theRaw.mesh_count) + 1u);
      aOut.triangle_offsets.reserve(aN);
      for (size_t anIdx = 0; anIdx < aN; ++anIdx)
      {
        aOut.triangle_offsets.push_back(theRaw.triangle_offsets[anIdx]);
      }
    }
    aOut.deflection = theRaw.deflection;
    return aOut;
  }
};

/// @brief Row of the instance table: one placed use of a meshed face definition.
struct MeshInstance
{
  /// @brief Face definition of the use.
  NodeId face{};
  /// @brief Reference of the use, or CGL_REF_ID_INVALID without one.
  RefId ref{};
  /// @brief Index of face in the definitions array of the same call.
  uint32_t definition{};
  /// @brief True when the winding must be flipped; otherwise 0.
  bool reversed{};
  /// @brief Placement in the frame of the requested root.
  Transform3 placement{};

  ::cgl_mesh_instance_t to_c(detail::Arena& theArena) const
  {
    ::cgl_mesh_instance_t aRaw{};
    (void)theArena;
    aRaw.face = (face).raw();
    aRaw.ref = (ref).raw();
    aRaw.definition = definition;
    aRaw.reversed = ((reversed) ? 1 : 0);
    aRaw.placement = (placement).to_c(theArena);
    return aRaw;
  }

  static MeshInstance from_c(const ::cgl_mesh_instance_t& theRaw)
  {
    MeshInstance aOut;
    aOut.face = NodeId::from_c(theRaw.face);
    aOut.ref = RefId::from_c(theRaw.ref);
    aOut.definition = theRaw.definition;
    aOut.reversed = ((theRaw.reversed) != 0);
    aOut.placement = Transform3::from_c(theRaw.placement);
    return aOut;
  }
};

/// @brief Tunable parameters for cgl_mesh_generate.
struct MeshOptions
{
  /// @brief Boundary linear deflection (model units). Default 0.001.
  double deflection{};
  /// @brief Boundary angular deflection (rad). Default 0.5.
  double angle{};
  /// @brief Interior linear deflection; -1.0 to inherit boundary. Default -1.0.
  double deflection_interior{};
  /// @brief Interior angular deflection (rad); -1.0 to inherit boundary. Default -1.0.
  double angle_interior{};
  /// @brief Minimum triangle edge length; -1.0 to compute from deflection. Default -1.0.
  double min_size{};
  /// @brief Meshing thread limit: 0 = default worker pool, 1 = serial. Default 0.
  uint32_t max_threads{};
  /// @brief Treats deflection as relative to edge size. Default false.
  bool relative{};
  /// @brief Adds interior vertices to the surface mesh. Default true.
  bool internal_vertices_mode{};
  /// @brief Verifies surface deviation. Default true.
  bool control_surface_deflection{};
  /// @brief When true, applies the surface-deflection check to all surface kinds. Default false.
  bool control_surface_deflection_all{};
  /// @brief Discards stale intermediate mesh data after the run. Default true.
  bool clean_model{};
  /// @brief Adjusts minimum size per edge. Default false.
  bool adjust_min_size{};
  /// @brief Permits the algorithm to coarsen an existing mesh. Default false.
  bool allow_quality_decrease{};
  /// @brief When true, the algorithm derives deflection from the bbox / deviation_coefficient pair instead of using the explicit deflection field. Default false.
  bool use_bbox{};
  /// @brief Bounding box used iff use_bbox != 0.
  Aabb3 bbox{};
  /// @brief Relative deflection multiplier for bbox mode. Default 0.001.
  double deviation_coefficient{};
  /// @brief Angular deflection (rad) for bbox mode. Default CGL_ANGLE_20_DEG_RAD (20 degrees).
  double deviation_angle{};

  explicit MeshOptions(detail::UninitTag) noexcept {}

  MeshOptions()
  {
    ::cgl_mesh_options_t aRaw{};
    ::cgl_mesh_options_init(&aRaw);
    *this = from_c(aRaw);
  }

  ::cgl_mesh_options_t to_c(detail::Arena& theArena) const
  {
    ::cgl_mesh_options_t aRaw{};
    ::cgl_mesh_options_init(&aRaw);
    (void)theArena;
    aRaw.deflection = deflection;
    aRaw.angle = angle;
    aRaw.deflection_interior = deflection_interior;
    aRaw.angle_interior = angle_interior;
    aRaw.min_size = min_size;
    aRaw.max_threads = max_threads;
    aRaw.relative = ((relative) ? 1 : 0);
    aRaw.internal_vertices_mode = ((internal_vertices_mode) ? 1 : 0);
    aRaw.control_surface_deflection = ((control_surface_deflection) ? 1 : 0);
    aRaw.control_surface_deflection_all = ((control_surface_deflection_all) ? 1 : 0);
    aRaw.clean_model = ((clean_model) ? 1 : 0);
    aRaw.adjust_min_size = ((adjust_min_size) ? 1 : 0);
    aRaw.allow_quality_decrease = ((allow_quality_decrease) ? 1 : 0);
    aRaw.use_bbox = ((use_bbox) ? 1 : 0);
    aRaw.bbox = (bbox).to_c(theArena);
    aRaw.deviation_coefficient = deviation_coefficient;
    aRaw.deviation_angle = deviation_angle;
    return aRaw;
  }

  static MeshOptions from_c(const ::cgl_mesh_options_t& theRaw)
  {
    MeshOptions aOut(detail::UninitTag{});
    aOut.deflection = theRaw.deflection;
    aOut.angle = theRaw.angle;
    aOut.deflection_interior = theRaw.deflection_interior;
    aOut.angle_interior = theRaw.angle_interior;
    aOut.min_size = theRaw.min_size;
    aOut.max_threads = theRaw.max_threads;
    aOut.relative = ((theRaw.relative) != 0);
    aOut.internal_vertices_mode = ((theRaw.internal_vertices_mode) != 0);
    aOut.control_surface_deflection = ((theRaw.control_surface_deflection) != 0);
    aOut.control_surface_deflection_all = ((theRaw.control_surface_deflection_all) != 0);
    aOut.clean_model = ((theRaw.clean_model) != 0);
    aOut.adjust_min_size = ((theRaw.adjust_min_size) != 0);
    aOut.allow_quality_decrease = ((theRaw.allow_quality_decrease) != 0);
    aOut.use_bbox = ((theRaw.use_bbox) != 0);
    aOut.bbox = Aabb3::from_c(theRaw.bbox);
    aOut.deviation_coefficient = theRaw.deviation_coefficient;
    aOut.deviation_angle = theRaw.deviation_angle;
    return aOut;
  }
};

/// @brief Row of an edge or coedge polygon batch: where one polygon sits in the shared columns.
struct MeshPolygonRange
{
  /// @brief Edge or coedge of the request.
  NodeId node{};
  /// @brief First entry of the polygon in the shared columns.
  uint32_t first_node{};
  /// @brief Number of entries.
  uint32_t node_count{};
  /// @brief True when curve parameters are stored; otherwise they are 0.
  bool has_parameters{};
  /// @brief Padding; 0.
  int32_t reserved{};
  /// @brief Polygon deflection.
  double deflection{};

  ::cgl_mesh_polygon_range_t to_c(detail::Arena& theArena) const
  {
    ::cgl_mesh_polygon_range_t aRaw{};
    (void)theArena;
    aRaw.node = (node).raw();
    aRaw.first_node = first_node;
    aRaw.node_count = node_count;
    aRaw.has_parameters = ((has_parameters) ? 1 : 0);
    aRaw.reserved = reserved;
    aRaw.deflection = deflection;
    return aRaw;
  }

  static MeshPolygonRange from_c(const ::cgl_mesh_polygon_range_t& theRaw)
  {
    MeshPolygonRange aOut;
    aOut.node = NodeId::from_c(theRaw.node);
    aOut.first_node = theRaw.first_node;
    aOut.node_count = theRaw.node_count;
    aOut.has_parameters = ((theRaw.has_parameters) != 0);
    aOut.reserved = theRaw.reserved;
    aOut.deflection = theRaw.deflection;
    return aOut;
  }
};

/// @brief Row of the vertex instance table: one placed use of an active vertex definition.
struct MeshVertexInstance
{
  /// @brief Vertex definition of the use.
  NodeId vertex{};
  /// @brief Reference of the use, or CGL_REF_ID_INVALID without one.
  RefId ref{};
  /// @brief Index of vertex in the definitions array of the same call.
  uint32_t definition{};
  /// @brief Padding; 0.
  uint32_t reserved{};
  /// @brief Placement in the frame of the requested root.
  Transform3 placement{};

  ::cgl_mesh_vertex_instance_t to_c(detail::Arena& theArena) const
  {
    ::cgl_mesh_vertex_instance_t aRaw{};
    (void)theArena;
    aRaw.vertex = (vertex).raw();
    aRaw.ref = (ref).raw();
    aRaw.definition = definition;
    aRaw.reserved = reserved;
    aRaw.placement = (placement).to_c(theArena);
    return aRaw;
  }

  static MeshVertexInstance from_c(const ::cgl_mesh_vertex_instance_t& theRaw)
  {
    MeshVertexInstance aOut;
    aOut.vertex = NodeId::from_c(theRaw.vertex);
    aOut.ref = RefId::from_c(theRaw.ref);
    aOut.definition = theRaw.definition;
    aOut.reserved = theRaw.reserved;
    aOut.placement = Transform3::from_c(theRaw.placement);
    return aOut;
  }
};

/// @brief Result of cgl_mesh_coedges_polygon_on_tri.
struct MeshCoedgesPolygonOnTriResult
{
  /// @brief Statuses.
  std::vector<Status> statuses{};
  /// @brief Rows.
  std::vector<MeshPolygonRange> ranges{};
  std::vector<uint32_t> node_indices{};
  std::optional<std::vector<double>> parameters{};
};

/// @brief Result of cgl_mesh_edge_instances.
struct MeshEdgeInstancesResult
{
  /// @brief Distinct edge IDs.
  std::vector<NodeId> definitions{};
  /// @brief Rows.
  std::vector<MeshEdgeInstance> instances{};
};

/// @brief Result of cgl_mesh_edges_display_polyline.
struct MeshEdgesDisplayPolylineResult
{
  /// @brief Statuses.
  std::vector<Status> statuses{};
  /// @brief Rows.
  std::vector<MeshPolygonRange> ranges{};
  std::vector<double> nodes{};
};

/// @brief Result of cgl_mesh_edges_polygon3d.
struct MeshEdgesPolygon3dResult
{
  /// @brief Statuses.
  std::vector<Status> statuses{};
  /// @brief Rows.
  std::vector<MeshPolygonRange> ranges{};
  std::vector<double> nodes{};
  /// @brief Polygons without parameters get zeros.
  std::optional<std::vector<double>> parameters{};
};

/// @brief Result of cgl_mesh_face_instances.
struct MeshFaceInstancesResult
{
  /// @brief Distinct face IDs.
  std::vector<NodeId> definitions{};
  /// @brief Rows.
  std::vector<MeshInstance> instances{};
};

/// @brief Result of cgl_mesh_faces_triangulation.
struct MeshFacesTriangulationResult
{
  /// @brief Statuses.
  std::vector<Status> statuses{};
  /// @brief Rows.
  std::vector<MeshFaceRange> ranges{};
  std::vector<double> nodes{};
  /// @brief Nodes of faces without normals get zeros.
  std::optional<std::vector<double>> normals{};
  /// @brief Nodes of faces without UV nodes get zeros.
  std::optional<std::vector<double>> uvs{};
  std::vector<uint32_t> triangles{};
};

/// @brief Result of cgl_mesh_from_buffers_tds.
struct MeshFromBuffersTdsResult
{
  /// @brief Receives a new graph handle.
  Graph graph{};
  /// @brief Entries (from options ); entry i receives the face of mesh i.
  std::vector<NodeId> roots{};
};

/// @brief Result of cgl_mesh_vertex_instances.
struct MeshVertexInstancesResult
{
  /// @brief Distinct vertex IDs.
  std::vector<NodeId> definitions{};
  /// @brief Rows.
  std::vector<MeshVertexInstance> instances{};
};

/// @brief Read-only mesh operations bound to a Graph.
class GraphMeshConstView
{
public:
  explicit GraphMeshConstView(const Graph* const theOwner) noexcept : myOwner(theOwner) {}

  /// @brief Copies the polygons on triangulation of a coedge list into shared columns.
  /// Indices are 0-based into the nodes of the parent face triangulation.
  /// @see ::cgl_mesh_coedges_polygon_on_tri
  MeshCoedgesPolygonOnTriResult coedges_polygon_on_tri(const std::vector<NodeId>& coedges, MeshColumn columns) const
  {
    detail::Arena aArena;
    auto& aArr_coedges = aArena.make_vec<::cgl_node_id_t>(coedges.size());
    for (const auto& anItem : coedges) { aArr_coedges.push_back((anItem).raw()); }
    const size_t aBatchCount = coedges.size();
    std::vector<::cgl_status_t> aRow_statuses(aBatchCount);
    std::vector<::cgl_mesh_polygon_range_t> aRow_ranges(aBatchCount);
    size_t aGrpCount_0 = 0u;
    const bool aReq_parameters = has_flag(columns, MeshColumn::Parameters);
    detail::check(::cgl_mesh_coedges_polygon_on_tri(detail::require_handle(myOwner->raw(), "Graph"), (aArr_coedges.empty() ? nullptr : aArr_coedges.data()), coedges.size(), static_cast<uint32_t>(columns), (aRow_statuses.empty() ? nullptr : aRow_statuses.data()), (aRow_ranges.empty() ? nullptr : aRow_ranges.data()), nullptr, nullptr, 0u, &aGrpCount_0));
    std::vector<uint32_t> aBuf_node_indices(aGrpCount_0);
    std::vector<double> aBuf_parameters((aReq_parameters ? (aGrpCount_0) : 0u));
    detail::check(::cgl_mesh_coedges_polygon_on_tri(detail::require_handle(myOwner->raw(), "Graph"), (aArr_coedges.empty() ? nullptr : aArr_coedges.data()), coedges.size(), static_cast<uint32_t>(columns), (aRow_statuses.empty() ? nullptr : aRow_statuses.data()), (aRow_ranges.empty() ? nullptr : aRow_ranges.data()), (aBuf_node_indices.empty() ? nullptr : aBuf_node_indices.data()), (aReq_parameters && !aBuf_parameters.empty() ? aBuf_parameters.data() : nullptr), aGrpCount_0, &aGrpCount_0));
    aBuf_node_indices.resize(aGrpCount_0);
    if (aReq_parameters) { aBuf_parameters.resize(aGrpCount_0); }
    std::vector<Status> aLift_statuses;
    aLift_statuses.reserve(aRow_statuses.size());
    for (const auto& anItem : aRow_statuses) { aLift_statuses.push_back(static_cast<Status>(anItem)); }
    std::vector<MeshPolygonRange> aLift_ranges;
    aLift_ranges.reserve(aRow_ranges.size());
    for (const auto& anItem : aRow_ranges) { aLift_ranges.push_back(MeshPolygonRange::from_c(anItem)); }
    std::vector<uint32_t> aLift_node_indices;
    aLift_node_indices.reserve(aBuf_node_indices.size());
    for (const auto& anItem : aBuf_node_indices) { aLift_node_indices.push_back(anItem); }
    std::optional<std::vector<double>> aLift_parameters;
    if (aReq_parameters)
    {
      std::vector<double> aTmp_parameters;
      aTmp_parameters.reserve(aBuf_parameters.size());
      for (const auto& anItem : aBuf_parameters) { aTmp_parameters.push_back(anItem); }
      aLift_parameters = std::move(aTmp_parameters);
    }
    MeshCoedgesPolygonOnTriResult aResult;
    aResult.statuses = std::move(aLift_statuses);
    aResult.ranges = std::move(aLift_ranges);
    aResult.node_indices = std::move(aLift_node_indices);
    aResult.parameters = std::move(aLift_parameters);
    return aResult;
  }

  /// @brief Lists distinct non-degenerate edge definitions under a root and each placed use of them.
  /// Repeated visits of the same edge at the same accumulated location (such as shared manifold edges between adjacent faces) are deduplicated.
  /// @see ::cgl_mesh_edge_instances
  MeshEdgeInstancesResult edge_instances(NodeId root) const
  {
    size_t aGrpCount_0 = 0u;
    size_t aGrpCount_1 = 0u;
    detail::check(::cgl_mesh_edge_instances(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), nullptr, 0u, nullptr, 0u, &aGrpCount_0, &aGrpCount_1));
    std::vector<::cgl_node_id_t> aBuf_definitions(aGrpCount_0);
    std::vector<::cgl_mesh_edge_instance_t> aBuf_instances(aGrpCount_1);
    if (aGrpCount_0 != 0u || aGrpCount_1 != 0u)
    {
      detail::check(::cgl_mesh_edge_instances(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), (aBuf_definitions.empty() ? nullptr : aBuf_definitions.data()), aGrpCount_0, (aBuf_instances.empty() ? nullptr : aBuf_instances.data()), aGrpCount_1, &aGrpCount_0, &aGrpCount_1));
    }
    aBuf_definitions.resize(aGrpCount_0);
    aBuf_instances.resize(aGrpCount_1);
    std::vector<NodeId> aLift_definitions;
    aLift_definitions.reserve(aBuf_definitions.size());
    for (const auto& anItem : aBuf_definitions) { aLift_definitions.push_back(NodeId::from_c(anItem)); }
    std::vector<MeshEdgeInstance> aLift_instances;
    aLift_instances.reserve(aBuf_instances.size());
    for (const auto& anItem : aBuf_instances) { aLift_instances.push_back(MeshEdgeInstance::from_c(anItem)); }
    MeshEdgeInstancesResult aResult;
    aResult.definitions = std::move(aLift_definitions);
    aResult.instances = std::move(aLift_instances);
    return aResult;
  }

  /// @brief Copies 3D display polylines for an edge list in each edge's definition frame.
  /// Resolves each non-degenerate edge in precedence order: an incident coedge polygon on its parent face triangulation (matching the face mesh), an effective 3D edge polygon, or curve discretization with deflection. Unlike cgl_mesh_edges_polygon3d, it discretizes curves without a stored polygon.
  /// @see ::cgl_mesh_edges_display_polyline
  MeshEdgesDisplayPolylineResult edges_display_polyline(const std::vector<NodeId>& edges, double deflection) const
  {
    detail::Arena aArena;
    auto& aArr_edges = aArena.make_vec<::cgl_node_id_t>(edges.size());
    for (const auto& anItem : edges) { aArr_edges.push_back((anItem).raw()); }
    const size_t aBatchCount = edges.size();
    std::vector<::cgl_status_t> aRow_statuses(aBatchCount);
    std::vector<::cgl_mesh_polygon_range_t> aRow_ranges(aBatchCount);
    size_t aGrpCount_0 = 0u;
    detail::check(::cgl_mesh_edges_display_polyline(detail::require_handle(myOwner->raw(), "Graph"), (aArr_edges.empty() ? nullptr : aArr_edges.data()), edges.size(), deflection, (aRow_statuses.empty() ? nullptr : aRow_statuses.data()), (aRow_ranges.empty() ? nullptr : aRow_ranges.data()), nullptr, 0u, &aGrpCount_0));
    std::vector<double> aBuf_nodes(aGrpCount_0 * 3u);
    detail::check(::cgl_mesh_edges_display_polyline(detail::require_handle(myOwner->raw(), "Graph"), (aArr_edges.empty() ? nullptr : aArr_edges.data()), edges.size(), deflection, (aRow_statuses.empty() ? nullptr : aRow_statuses.data()), (aRow_ranges.empty() ? nullptr : aRow_ranges.data()), (aBuf_nodes.empty() ? nullptr : aBuf_nodes.data()), aGrpCount_0, &aGrpCount_0));
    aBuf_nodes.resize(aGrpCount_0 * 3u);
    std::vector<Status> aLift_statuses;
    aLift_statuses.reserve(aRow_statuses.size());
    for (const auto& anItem : aRow_statuses) { aLift_statuses.push_back(static_cast<Status>(anItem)); }
    std::vector<MeshPolygonRange> aLift_ranges;
    aLift_ranges.reserve(aRow_ranges.size());
    for (const auto& anItem : aRow_ranges) { aLift_ranges.push_back(MeshPolygonRange::from_c(anItem)); }
    std::vector<double> aLift_nodes;
    aLift_nodes.reserve(aBuf_nodes.size());
    for (const auto& anItem : aBuf_nodes) { aLift_nodes.push_back(anItem); }
    MeshEdgesDisplayPolylineResult aResult;
    aResult.statuses = std::move(aLift_statuses);
    aResult.ranges = std::move(aLift_ranges);
    aResult.nodes = std::move(aLift_nodes);
    return aResult;
  }

  /// @brief Copies the effective 3D polygons of an edge list into shared columns.
  /// Copies stored polygons only; cgl_mesh_edges_display_polyline also discretizes curves. A missing polygon gives CGL_NOT_FOUND for that edge; a non-edge gives CGL_WRONG_KIND.
  /// @see ::cgl_mesh_edges_polygon3d
  MeshEdgesPolygon3dResult edges_polygon3d(const std::vector<NodeId>& edges, MeshColumn columns) const
  {
    detail::Arena aArena;
    auto& aArr_edges = aArena.make_vec<::cgl_node_id_t>(edges.size());
    for (const auto& anItem : edges) { aArr_edges.push_back((anItem).raw()); }
    const size_t aBatchCount = edges.size();
    std::vector<::cgl_status_t> aRow_statuses(aBatchCount);
    std::vector<::cgl_mesh_polygon_range_t> aRow_ranges(aBatchCount);
    size_t aGrpCount_0 = 0u;
    const bool aReq_parameters = has_flag(columns, MeshColumn::Parameters);
    detail::check(::cgl_mesh_edges_polygon3d(detail::require_handle(myOwner->raw(), "Graph"), (aArr_edges.empty() ? nullptr : aArr_edges.data()), edges.size(), static_cast<uint32_t>(columns), (aRow_statuses.empty() ? nullptr : aRow_statuses.data()), (aRow_ranges.empty() ? nullptr : aRow_ranges.data()), nullptr, nullptr, 0u, &aGrpCount_0));
    std::vector<double> aBuf_nodes(aGrpCount_0 * 3u);
    std::vector<double> aBuf_parameters((aReq_parameters ? (aGrpCount_0) : 0u));
    detail::check(::cgl_mesh_edges_polygon3d(detail::require_handle(myOwner->raw(), "Graph"), (aArr_edges.empty() ? nullptr : aArr_edges.data()), edges.size(), static_cast<uint32_t>(columns), (aRow_statuses.empty() ? nullptr : aRow_statuses.data()), (aRow_ranges.empty() ? nullptr : aRow_ranges.data()), (aBuf_nodes.empty() ? nullptr : aBuf_nodes.data()), (aReq_parameters && !aBuf_parameters.empty() ? aBuf_parameters.data() : nullptr), aGrpCount_0, &aGrpCount_0));
    aBuf_nodes.resize(aGrpCount_0 * 3u);
    if (aReq_parameters) { aBuf_parameters.resize(aGrpCount_0); }
    std::vector<Status> aLift_statuses;
    aLift_statuses.reserve(aRow_statuses.size());
    for (const auto& anItem : aRow_statuses) { aLift_statuses.push_back(static_cast<Status>(anItem)); }
    std::vector<MeshPolygonRange> aLift_ranges;
    aLift_ranges.reserve(aRow_ranges.size());
    for (const auto& anItem : aRow_ranges) { aLift_ranges.push_back(MeshPolygonRange::from_c(anItem)); }
    std::vector<double> aLift_nodes;
    aLift_nodes.reserve(aBuf_nodes.size());
    for (const auto& anItem : aBuf_nodes) { aLift_nodes.push_back(anItem); }
    std::optional<std::vector<double>> aLift_parameters;
    if (aReq_parameters)
    {
      std::vector<double> aTmp_parameters;
      aTmp_parameters.reserve(aBuf_parameters.size());
      for (const auto& anItem : aBuf_parameters) { aTmp_parameters.push_back(anItem); }
      aLift_parameters = std::move(aTmp_parameters);
    }
    MeshEdgesPolygon3dResult aResult;
    aResult.statuses = std::move(aLift_statuses);
    aResult.ranges = std::move(aLift_ranges);
    aResult.nodes = std::move(aLift_nodes);
    aResult.parameters = std::move(aLift_parameters);
    return aResult;
  }

  /// @brief Lists the meshed face definitions under a root and every placed use of them.
  /// Copy each definition mesh once with cgl_mesh_faces_triangulation and place it with the instance table. An invalid root selects every meshed definition face once with identity placement; an assembly root repeats a definition for each occurrence. Faces without a triangulation are skipped. Definitions appear in first-use order and instances in walk order.
  /// @see ::cgl_mesh_face_instances
  MeshFaceInstancesResult face_instances(NodeId root) const
  {
    size_t aGrpCount_0 = 0u;
    size_t aGrpCount_1 = 0u;
    detail::check(::cgl_mesh_face_instances(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), nullptr, 0u, nullptr, 0u, &aGrpCount_0, &aGrpCount_1));
    std::vector<::cgl_node_id_t> aBuf_definitions(aGrpCount_0);
    std::vector<::cgl_mesh_instance_t> aBuf_instances(aGrpCount_1);
    if (aGrpCount_0 != 0u || aGrpCount_1 != 0u)
    {
      detail::check(::cgl_mesh_face_instances(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), (aBuf_definitions.empty() ? nullptr : aBuf_definitions.data()), aGrpCount_0, (aBuf_instances.empty() ? nullptr : aBuf_instances.data()), aGrpCount_1, &aGrpCount_0, &aGrpCount_1));
    }
    aBuf_definitions.resize(aGrpCount_0);
    aBuf_instances.resize(aGrpCount_1);
    std::vector<NodeId> aLift_definitions;
    aLift_definitions.reserve(aBuf_definitions.size());
    for (const auto& anItem : aBuf_definitions) { aLift_definitions.push_back(NodeId::from_c(anItem)); }
    std::vector<MeshInstance> aLift_instances;
    aLift_instances.reserve(aBuf_instances.size());
    for (const auto& anItem : aBuf_instances) { aLift_instances.push_back(MeshInstance::from_c(anItem)); }
    MeshFaceInstancesResult aResult;
    aResult.definitions = std::move(aLift_definitions);
    aResult.instances = std::move(aLift_instances);
    return aResult;
  }

  /// @brief Copies the effective triangulations of a face list into shared columns.
  /// Reads the effective mesh in each face's definition frame. Capacities are validated before any column element is written.
  /// @see ::cgl_mesh_faces_triangulation
  MeshFacesTriangulationResult faces_triangulation(const std::vector<NodeId>& faces, MeshColumn columns) const
  {
    detail::Arena aArena;
    auto& aArr_faces = aArena.make_vec<::cgl_node_id_t>(faces.size());
    for (const auto& anItem : faces) { aArr_faces.push_back((anItem).raw()); }
    const size_t aBatchCount = faces.size();
    std::vector<::cgl_status_t> aRow_statuses(aBatchCount);
    std::vector<::cgl_mesh_face_range_t> aRow_ranges(aBatchCount);
    size_t aGrpCount_0 = 0u;
    size_t aGrpCount_1 = 0u;
    const bool aReq_normals = has_flag(columns, MeshColumn::Normals);
    const bool aReq_uvs = has_flag(columns, MeshColumn::Uvs);
    detail::check(::cgl_mesh_faces_triangulation(detail::require_handle(myOwner->raw(), "Graph"), (aArr_faces.empty() ? nullptr : aArr_faces.data()), faces.size(), static_cast<uint32_t>(columns), (aRow_statuses.empty() ? nullptr : aRow_statuses.data()), (aRow_ranges.empty() ? nullptr : aRow_ranges.data()), nullptr, nullptr, nullptr, nullptr, 0u, 0u, &aGrpCount_0, &aGrpCount_1));
    std::vector<double> aBuf_nodes(aGrpCount_0 * 3u);
    std::vector<double> aBuf_normals((aReq_normals ? (aGrpCount_0 * 3u) : 0u));
    std::vector<double> aBuf_uvs((aReq_uvs ? (aGrpCount_0 * 2u) : 0u));
    std::vector<uint32_t> aBuf_triangles(aGrpCount_1 * 3u);
    detail::check(::cgl_mesh_faces_triangulation(detail::require_handle(myOwner->raw(), "Graph"), (aArr_faces.empty() ? nullptr : aArr_faces.data()), faces.size(), static_cast<uint32_t>(columns), (aRow_statuses.empty() ? nullptr : aRow_statuses.data()), (aRow_ranges.empty() ? nullptr : aRow_ranges.data()), (aBuf_nodes.empty() ? nullptr : aBuf_nodes.data()), (aReq_normals && !aBuf_normals.empty() ? aBuf_normals.data() : nullptr), (aReq_uvs && !aBuf_uvs.empty() ? aBuf_uvs.data() : nullptr), (aBuf_triangles.empty() ? nullptr : aBuf_triangles.data()), aGrpCount_0, aGrpCount_1, &aGrpCount_0, &aGrpCount_1));
    aBuf_nodes.resize(aGrpCount_0 * 3u);
    if (aReq_normals) { aBuf_normals.resize(aGrpCount_0 * 3u); }
    if (aReq_uvs) { aBuf_uvs.resize(aGrpCount_0 * 2u); }
    aBuf_triangles.resize(aGrpCount_1 * 3u);
    std::vector<Status> aLift_statuses;
    aLift_statuses.reserve(aRow_statuses.size());
    for (const auto& anItem : aRow_statuses) { aLift_statuses.push_back(static_cast<Status>(anItem)); }
    std::vector<MeshFaceRange> aLift_ranges;
    aLift_ranges.reserve(aRow_ranges.size());
    for (const auto& anItem : aRow_ranges) { aLift_ranges.push_back(MeshFaceRange::from_c(anItem)); }
    std::vector<double> aLift_nodes;
    aLift_nodes.reserve(aBuf_nodes.size());
    for (const auto& anItem : aBuf_nodes) { aLift_nodes.push_back(anItem); }
    std::optional<std::vector<double>> aLift_normals;
    if (aReq_normals)
    {
      std::vector<double> aTmp_normals;
      aTmp_normals.reserve(aBuf_normals.size());
      for (const auto& anItem : aBuf_normals) { aTmp_normals.push_back(anItem); }
      aLift_normals = std::move(aTmp_normals);
    }
    std::optional<std::vector<double>> aLift_uvs;
    if (aReq_uvs)
    {
      std::vector<double> aTmp_uvs;
      aTmp_uvs.reserve(aBuf_uvs.size());
      for (const auto& anItem : aBuf_uvs) { aTmp_uvs.push_back(anItem); }
      aLift_uvs = std::move(aTmp_uvs);
    }
    std::vector<uint32_t> aLift_triangles;
    aLift_triangles.reserve(aBuf_triangles.size());
    for (const auto& anItem : aBuf_triangles) { aLift_triangles.push_back(anItem); }
    MeshFacesTriangulationResult aResult;
    aResult.statuses = std::move(aLift_statuses);
    aResult.ranges = std::move(aLift_ranges);
    aResult.nodes = std::move(aLift_nodes);
    aResult.normals = std::move(aLift_normals);
    aResult.uvs = std::move(aLift_uvs);
    aResult.triangles = std::move(aLift_triangles);
    return aResult;
  }

  /// @brief Lists distinct active vertex definitions under a root and each placed use of them.
  /// Repeated visits of the same vertex at the same accumulated location are deduplicated.
  /// @see ::cgl_mesh_vertex_instances
  MeshVertexInstancesResult vertex_instances(NodeId root) const
  {
    size_t aGrpCount_0 = 0u;
    size_t aGrpCount_1 = 0u;
    detail::check(::cgl_mesh_vertex_instances(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), nullptr, 0u, nullptr, 0u, &aGrpCount_0, &aGrpCount_1));
    std::vector<::cgl_node_id_t> aBuf_definitions(aGrpCount_0);
    std::vector<::cgl_mesh_vertex_instance_t> aBuf_instances(aGrpCount_1);
    if (aGrpCount_0 != 0u || aGrpCount_1 != 0u)
    {
      detail::check(::cgl_mesh_vertex_instances(detail::require_handle(myOwner->raw(), "Graph"), (root).raw(), (aBuf_definitions.empty() ? nullptr : aBuf_definitions.data()), aGrpCount_0, (aBuf_instances.empty() ? nullptr : aBuf_instances.data()), aGrpCount_1, &aGrpCount_0, &aGrpCount_1));
    }
    aBuf_definitions.resize(aGrpCount_0);
    aBuf_instances.resize(aGrpCount_1);
    std::vector<NodeId> aLift_definitions;
    aLift_definitions.reserve(aBuf_definitions.size());
    for (const auto& anItem : aBuf_definitions) { aLift_definitions.push_back(NodeId::from_c(anItem)); }
    std::vector<MeshVertexInstance> aLift_instances;
    aLift_instances.reserve(aBuf_instances.size());
    for (const auto& anItem : aBuf_instances) { aLift_instances.push_back(MeshVertexInstance::from_c(anItem)); }
    MeshVertexInstancesResult aResult;
    aResult.definitions = std::move(aLift_definitions);
    aResult.instances = std::move(aLift_instances);
    return aResult;
  }

protected:
  const Graph* myOwner = nullptr;
};

/// @brief Mutable and read-only mesh operations bound to a Graph.
class GraphMeshView : public GraphMeshConstView
{
public:
  explicit GraphMeshView(Graph* const theOwner) noexcept : GraphMeshConstView(theOwner), myMutOwner(theOwner) {}

  /// @brief Tessellates the graph (or a node subset).
  /// When use_bbox is set in options, the parameters derive from its bbox, deviation_coefficient and deviation_angle; otherwise its explicit deflection and angle fields are used.
  /// @see ::cgl_mesh_generate
  void generate(const std::vector<NodeId>& nodes = {}, const MeshOptions& options = {}) const
  {
    detail::Arena aArena;
    auto& aArr_nodes = aArena.make_vec<::cgl_node_id_t>(nodes.size());
    for (const auto& anItem : nodes) { aArr_nodes.push_back((anItem).raw()); }
    const ::cgl_mesh_options_t aIn_options = (options).to_c(aArena);
    detail::check(::cgl_mesh_generate(detail::require_handle(myMutOwner->raw(), "Graph"), (aArr_nodes.empty() ? nullptr : aArr_nodes.data()), nodes.size(), &aIn_options));
    myMutOwner->detail_mark_mutated();
  }

  /// @brief Tessellates the graph (or a node subset) and stores the result in the graph.
  /// Node selection, options and the stored result are those of cgl_mesh_generate, with these differences: Face triangulations and the 3D polygon of each edge are stored. Polygons of a face use of an edge on its triangulation are not stored, so the per-use polygon-on-triangulation queries report nothing for the result. With no nodes, every active face is meshed; free edges are not. max_threads 0 or above 1 allows parallel meshing; 1 is serial. Each stored triangulation replaces the earlier mesh of its face. Earlier meshes are not reused, so allow_quality_decrease has no effect.
  /// @see ::cgl_mesh_generate_tds
  void generate_tds(const std::vector<NodeId>& nodes = {}, const MeshOptions& options = {}) const
  {
    detail::Arena aArena;
    auto& aArr_nodes = aArena.make_vec<::cgl_node_id_t>(nodes.size());
    for (const auto& anItem : nodes) { aArr_nodes.push_back((anItem).raw()); }
    const ::cgl_mesh_options_t aIn_options = (options).to_c(aArena);
    detail::check(::cgl_mesh_generate_tds(detail::require_handle(myMutOwner->raw(), "Graph"), (aArr_nodes.empty() ? nullptr : aArr_nodes.data()), nodes.size(), &aIn_options));
    myMutOwner->detail_mark_mutated();
  }

private:
  Graph* myMutOwner = nullptr;
};

inline GraphMeshView Graph::mesh() noexcept { return GraphMeshView(this); }
inline GraphMeshConstView Graph::mesh() const noexcept { return GraphMeshConstView(this); }

namespace mesh
{

/// @brief Creates one graph holding one triangulated face per input mesh.
/// Inverse of cgl_mesh_faces_triangulation. Each mesh becomes one triangulated face of the new graph.
/// @see ::cgl_mesh_from_buffers_tds
inline MeshFromBuffersTdsResult from_buffers_tds(const MeshFromBuffersOptions& options = {})
{
  detail::Arena aArena;
  const ::cgl_mesh_from_buffers_options_t aIn_options = (options).to_c(aArena);
  const size_t aBatchCount = static_cast<size_t>(aIn_options.mesh_count);
  ::cgl_graph_t* aOut_graph = nullptr;
  std::vector<::cgl_node_id_t> aRow_roots(aBatchCount);
  detail::check(::cgl_mesh_from_buffers_tds(&aIn_options, &aOut_graph, (aRow_roots.empty() ? nullptr : aRow_roots.data())));
  auto aLift_graph = Graph::adopt(aOut_graph);
  std::vector<NodeId> aLift_roots;
  aLift_roots.reserve(aRow_roots.size());
  for (const auto& anItem : aRow_roots) { aLift_roots.push_back(NodeId::from_c(anItem)); }
  MeshFromBuffersTdsResult aResult;
  aResult.graph = std::move(aLift_graph);
  aResult.roots = std::move(aLift_roots);
  return aResult;
}

} // namespace mesh

} // namespace cgl

#endif // CGL_CPP_GENERATED_MESH_HPP
