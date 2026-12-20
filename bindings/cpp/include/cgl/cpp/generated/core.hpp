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

#ifndef CGL_CPP_GENERATED_CORE_HPP
#define CGL_CPP_GENERATED_CORE_HPP

#include <cgl/cpp/runtime.hpp>
#include <cgl/cgl_core.h>

namespace cgl
{

/// @brief Generic failure; inspect cgl_error_last.
class GenericError : public Error
{
public:
  explicit GenericError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_ERROR, std::move(theMessage), theExtended)
  {
  }
};

class InvalidArgumentError : public Error
{
public:
  explicit InvalidArgumentError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_INVALID_ARGUMENT, std::move(theMessage), theExtended)
  {
  }
};

class InvalidHandleError : public Error
{
public:
  explicit InvalidHandleError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_INVALID_HANDLE, std::move(theMessage), theExtended)
  {
  }
};

/// @brief A requested entity is absent or inactive.
class NotFoundError : public Error
{
public:
  explicit NotFoundError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_NOT_FOUND, std::move(theMessage), theExtended)
  {
  }
};

/// @brief Allocation failed.
class OutOfMemoryError : public Error
{
public:
  explicit OutOfMemoryError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_OUT_OF_MEMORY, std::move(theMessage), theExtended)
  {
  }
};

/// @brief A numeric value lies outside its valid range.
class OutOfRangeError : public Error
{
public:
  explicit OutOfRangeError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_OUT_OF_RANGE, std::move(theMessage), theExtended)
  {
  }
};

/// @brief An operation did not complete, or a later module was not attempted after an earlier failure.
class NotDoneError : public Error
{
public:
  explicit NotDoneError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_NOT_DONE, std::move(theMessage), theExtended)
  {
  }
};

/// @brief Geometry input was invalid.
class GeometryInvalidError : public Error
{
public:
  explicit GeometryInvalidError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_GEOMETRY_INVALID, std::move(theMessage), theExtended)
  {
  }
};

/// @brief Topology input was invalid.
class TopologyInvalidError : public Error
{
public:
  explicit TopologyInvalidError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_TOPOLOGY_INVALID, std::move(theMessage), theExtended)
  {
  }
};

/// @brief An I/O operation failed.
class IoError : public Error
{
public:
  explicit IoError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_IO_ERROR, std::move(theMessage), theExtended)
  {
  }
};

/// @brief Input data had an invalid format.
class FormatError : public Error
{
public:
  explicit FormatError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_FORMAT_ERROR, std::move(theMessage), theExtended)
  {
  }
};

/// @brief The requested capability is unsupported.
class UnsupportedError : public Error
{
public:
  explicit UnsupportedError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_UNSUPPORTED, std::move(theMessage), theExtended)
  {
  }
};

/// @brief A cooperative operation was cancelled.
class CancelledError : public Error
{
public:
  explicit CancelledError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_CANCELLED, std::move(theMessage), theExtended)
  {
  }
};

class BufferTooSmallError : public Error
{
public:
  explicit BufferTooSmallError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_BUFFER_TOO_SMALL, std::move(theMessage), theExtended)
  {
  }
};

/// @brief An ABI or struct version did not match.
class VersionMismatchError : public Error
{
public:
  explicit VersionMismatchError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_VERSION_MISMATCH, std::move(theMessage), theExtended)
  {
  }
};

/// @brief An exception was caught at the C boundary.
class InternalError : public Error
{
public:
  explicit InternalError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_INTERNAL, std::move(theMessage), theExtended)
  {
  }
};

/// @brief An ID or definition had the wrong kind.
class WrongKindError : public Error
{
public:
  explicit WrongKindError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_WRONG_KIND, std::move(theMessage), theExtended)
  {
  }
};

/// @brief Another provider already owns the module ID.
class AlreadyExistsError : public Error
{
public:
  explicit AlreadyExistsError(std::string theMessage, const uint32_t theExtended = 0u)
      : Error(::CGL_ALREADY_EXISTS, std::move(theMessage), theExtended)
  {
  }
};

namespace detail
{
[[noreturn]] inline void throw_for_status(const ::cgl_status_t theStatus,
                                          std::string          theMessage,
                                          const uint32_t       theExtended)
{
  switch (theStatus)
  {
    case ::CGL_ERROR:
      throw GenericError(std::move(theMessage), theExtended);
    case ::CGL_INVALID_ARGUMENT:
      throw InvalidArgumentError(std::move(theMessage), theExtended);
    case ::CGL_INVALID_HANDLE:
      throw InvalidHandleError(std::move(theMessage), theExtended);
    case ::CGL_NOT_FOUND:
      throw NotFoundError(std::move(theMessage), theExtended);
    case ::CGL_OUT_OF_MEMORY:
      throw OutOfMemoryError(std::move(theMessage), theExtended);
    case ::CGL_OUT_OF_RANGE:
      throw OutOfRangeError(std::move(theMessage), theExtended);
    case ::CGL_NOT_DONE:
      throw NotDoneError(std::move(theMessage), theExtended);
    case ::CGL_GEOMETRY_INVALID:
      throw GeometryInvalidError(std::move(theMessage), theExtended);
    case ::CGL_TOPOLOGY_INVALID:
      throw TopologyInvalidError(std::move(theMessage), theExtended);
    case ::CGL_IO_ERROR:
      throw IoError(std::move(theMessage), theExtended);
    case ::CGL_FORMAT_ERROR:
      throw FormatError(std::move(theMessage), theExtended);
    case ::CGL_UNSUPPORTED:
      throw UnsupportedError(std::move(theMessage), theExtended);
    case ::CGL_CANCELLED:
      throw CancelledError(std::move(theMessage), theExtended);
    case ::CGL_BUFFER_TOO_SMALL:
      throw BufferTooSmallError(std::move(theMessage), theExtended);
    case ::CGL_VERSION_MISMATCH:
      throw VersionMismatchError(std::move(theMessage), theExtended);
    case ::CGL_INTERNAL:
      throw InternalError(std::move(theMessage), theExtended);
    case ::CGL_WRONG_KIND:
      throw WrongKindError(std::move(theMessage), theExtended);
    case ::CGL_ALREADY_EXISTS:
      throw AlreadyExistsError(std::move(theMessage), theExtended);
    default:
      throw Error(theStatus, std::move(theMessage), theExtended);
  }
}
} // namespace detail

/// @brief Topology-node kind carried directly by cgl_node_id_t.
enum class NodeKind : uint32_t
{
  /// @brief Invalid node kind.
  Invalid = -1u,
  /// @brief Solid definition.
  Solid = 0u,
  /// @brief Shell definition.
  Shell = 1u,
  /// @brief Face definition.
  Face = 2u,
  /// @brief Wire definition.
  Wire = 3u,
  /// @brief Edge definition.
  Edge = 4u,
  /// @brief Vertex definition.
  Vertex = 5u,
  /// @brief Heterogeneous compound definition.
  Compound = 6u,
  /// @brief Connected-solid collection definition.
  Compsolid = 7u,
  /// @brief Oriented edge use on a face.
  Coedge = 8u,
  /// @brief Face-owned boundary loop.
  Loop = 9u,
  /// @brief Assembly product definition.
  Product = 10u,
  /// @brief Assembly occurrence definition.
  Occurrence = 11u,
  Slot = 12u,
};

/// @brief Reference-entry kind carried directly by cgl_ref_id_t.
enum class RefKind : uint32_t
{
  /// @brief Invalid reference kind.
  Invalid = -1u,
  /// @brief Shell use within a solid.
  Shell = 0u,
  /// @brief Face use within a shell.
  Face = 1u,
  /// @brief Directed edge use within a wire.
  Edge = 2u,
  /// @brief Solid use within a compsolid.
  Solid = 3u,
  /// @brief Mixed-kind compound child use.
  Child = 4u,
  /// @brief Child occurrence use within a product.
  Occurrence = 5u,
};

/// @brief Status code returned by every fallible CascadeGeometryLight function.
enum class Status : uint32_t
{
  /// @brief Success.
  Ok = 0u,
  /// @brief Generic failure; inspect cgl_error_last.
  Error = 1u,
  InvalidArgument = 2u,
  InvalidHandle = 3u,
  /// @brief A requested entity is absent or inactive.
  NotFound = 4u,
  /// @brief Allocation failed.
  OutOfMemory = 5u,
  /// @brief A numeric value lies outside its valid range.
  OutOfRange = 6u,
  /// @brief An operation did not complete, or a later module was not attempted after an earlier failure.
  NotDone = 7u,
  /// @brief Geometry input was invalid.
  GeometryInvalid = 8u,
  /// @brief Topology input was invalid.
  TopologyInvalid = 9u,
  /// @brief An I/O operation failed.
  IoError = 10u,
  /// @brief Input data had an invalid format.
  FormatError = 11u,
  /// @brief The requested capability is unsupported.
  Unsupported = 12u,
  /// @brief A cooperative operation was cancelled.
  Cancelled = 13u,
  BufferTooSmall = 14u,
  /// @brief An ABI or struct version did not match.
  VersionMismatch = 15u,
  /// @brief An exception was caught at the C boundary.
  Internal = 16u,
  /// @brief An ID or definition had the wrong kind.
  WrongKind = 17u,
  /// @brief Another provider already owns the module ID.
  AlreadyExists = 18u,
};

/// @brief Direct graph-local topology node identity.
struct NodeId
{
  NodeKind kind = static_cast<NodeKind>(-1u);
  uint32_t index = 4294967295u;

  static constexpr NodeId invalid() noexcept { return NodeId{}; }

  constexpr bool is_valid() const noexcept { return !(static_cast<uint32_t>(kind) == -1u || index == 4294967295u); }
  constexpr explicit operator bool() const noexcept { return is_valid(); }

  constexpr ::cgl_node_id_t raw() const noexcept { return ::cgl_node_id_t{static_cast<::cgl_node_kind_t>(kind), index}; }
  constexpr ::cgl_node_id_t to_c(detail::Arena&) const noexcept { return raw(); }
  static constexpr NodeId from_c(const ::cgl_node_id_t& theRaw) noexcept { return NodeId{static_cast<NodeKind>(theRaw.kind), theRaw.index}; }
  constexpr bool operator==(const NodeId& theOther) const noexcept { return kind == theOther.kind && index == theOther.index; }
  constexpr bool operator!=(const NodeId& theOther) const noexcept { return !(*this == theOther); }
};

/// @brief Direct graph-local topology reference identity.
struct RefId
{
  RefKind kind = static_cast<RefKind>(-1u);
  uint32_t index = 4294967295u;

  static constexpr RefId invalid() noexcept { return RefId{}; }

  constexpr bool is_valid() const noexcept { return !(static_cast<uint32_t>(kind) == -1u || index == 4294967295u); }
  constexpr explicit operator bool() const noexcept { return is_valid(); }

  constexpr ::cgl_ref_id_t raw() const noexcept { return ::cgl_ref_id_t{static_cast<::cgl_ref_kind_t>(kind), index}; }
  constexpr ::cgl_ref_id_t to_c(detail::Arena&) const noexcept { return raw(); }
  static constexpr RefId from_c(const ::cgl_ref_id_t& theRaw) noexcept { return RefId{static_cast<RefKind>(theRaw.kind), theRaw.index}; }
  constexpr bool operator==(const RefId& theOther) const noexcept { return kind == theOther.kind && index == theOther.index; }
  constexpr bool operator!=(const RefId& theOther) const noexcept { return !(*this == theOther); }
};

/// @brief Result of cgl_version.
struct VersionResult
{
  /// @brief Optional major-version output.
  uint32_t major{};
  /// @brief Optional minor-version output.
  uint32_t minor{};
  /// @brief Optional patch-version output.
  uint32_t patch{};
};

namespace core
{

/// @brief Returns the CascadeGeometryLight C ABI version.
/// Dynamic loaders compare this result with the header's CGL_ABI_VERSION before resolving module descriptors.
/// @return The C ABI version compiled into the loaded core.
/// @see ::cgl_abi_version
inline uint32_t abi_version()
{
  return ::cgl_abi_version();
}

/// @brief Returns the geometry kernel version this build of CascadeGeometryLight was compiled against.
/// Returns an empty string when this build uses no geometry kernel. This diagnostic value does not determine module compatibility; use module descriptors and CGL_NATIVE_SDK_ID for that purpose. Preserves TLS error state.
/// @see ::cgl_kernel_version
inline std::string kernel_version()
{
  const char* const aStr = ::cgl_kernel_version();
  return aStr != nullptr ? std::string(aStr) : std::string();
}

/// @brief Returns the canonical name of a status code.
/// @return Returns "CGL_UNKNOWN" for an unrecognized value.
/// @see ::cgl_status_to_string
inline std::string status_to_string(Status status)
{
  const char* const aStr = ::cgl_status_to_string(static_cast<::cgl_status_t>(status));
  return aStr != nullptr ? std::string(aStr) : std::string();
}

/// @brief Returns the CascadeGeometryLight package semantic version.
/// Each output is optional.
/// @see ::cgl_version
inline VersionResult version()
{
  uint32_t aOut_major{};
  uint32_t aOut_minor{};
  uint32_t aOut_patch{};
  ::cgl_version(&aOut_major, &aOut_minor, &aOut_patch);
  VersionResult aResult;
  aResult.major = std::move(aOut_major);
  aResult.minor = std::move(aOut_minor);
  aResult.patch = std::move(aOut_patch);
  return aResult;
}

} // namespace core

} // namespace cgl

#endif // CGL_CPP_GENERATED_CORE_HPP
