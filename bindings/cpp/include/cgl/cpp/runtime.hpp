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

/**
 * @file
 * @brief Handwritten runtime kernel for the generated C++17 CascadeGeometryLight binding.
 */

#ifndef CGL_CPP_RUNTIME_HPP
#define CGL_CPP_RUNTIME_HPP

#include <cgl/cgl_core.h>

#include <algorithm>
#include <array>
#include <cstddef>
#include <cstdint>
#include <deque>
#include <functional>
#include <iterator>
#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <string_view>
#include <type_traits>
#include <utility>
#include <vector>

namespace cgl
{

/// @brief Base exception thrown by generated C++ binding calls on non-OK native status.
class Error : public std::runtime_error
{
public:
  Error(const ::cgl_status_t theStatus,
        std::string          theMessage,
        const uint32_t       theExtended = 0u)
      : std::runtime_error(theMessage.empty()
                             ? std::string(::cgl_status_to_string(theStatus))
                             : theMessage),
        myStatus(theStatus),
        myMessage(std::move(theMessage)),
        myExtended(theExtended)
  {
  }

  /// @brief Native status code returned by the C ABI call.
  ::cgl_status_t status() const noexcept { return myStatus; }

  /// @brief Diagnostic message copied from thread-local storage at the failure site.
  const std::string& message() const noexcept { return myMessage; }

  /// @brief Provider-specific extended error subcode.
  uint32_t extended() const noexcept { return myExtended; }

private:
  ::cgl_status_t myStatus;
  std::string    myMessage;
  uint32_t       myExtended;
};

/// @brief Converts a bit-index enum value (such as NodeKind or RefKind) to its 64-bit mask bit.
template <typename EnumT, typename = std::enable_if_t<std::is_enum_v<EnumT>>>
constexpr uint64_t bit(const EnumT theValue) noexcept
{
  return uint64_t{1} << static_cast<uint64_t>(theValue);
}

namespace detail
{

/// @brief Tag type for constructing generated records without invoking native *_init.
struct UninitTag
{
};

/// @brief Copies the current thread-local error record immediately after a failing C call.
inline std::pair<std::string, uint32_t> capture_last_error(const ::cgl_status_t theStatus)
{
  const ::cgl_error_t* const aRecord = ::cgl_error_last();
  if (aRecord == nullptr || aRecord->message == nullptr || aRecord->message[0] == '\0')
  {
    const char* const aName = ::cgl_status_to_string(theStatus);
    return {aName != nullptr ? std::string(aName) : std::string("unknown error"), 0u};
  }
  return {std::string(aRecord->message), aRecord->extended};
}

/// @brief Throws the concrete generated Error subclass for @p theStatus (defined in generated core.hpp).
[[noreturn]] inline void throw_for_status(::cgl_status_t theStatus,
                                          std::string    theMessage,
                                          uint32_t       theExtended);

/// @brief Checks a native status code and throws the matching Error subclass on failure.
inline void check(const ::cgl_status_t theStatus)
{
  if (theStatus == CGL_OK)
  {
    return;
  }
  auto [aMessage, anExtended] = capture_last_error(theStatus);
  throw_for_status(theStatus, std::move(aMessage), anExtended);
}

/// @brief Type-erased call-scoped storage keeping lowered C arrays and strings alive across one C call.
class Arena
{
public:
  Arena()                        = default;
  Arena(const Arena&)            = delete;
  Arena& operator=(const Arena&) = delete;

  template <typename T>
  std::vector<T>& make_vec(const size_t theReserve = 0)
  {
    auto aHolder = std::make_unique<Holder<std::vector<T>>>();
    if (theReserve != 0)
    {
      aHolder->value.reserve(theReserve);
    }
    std::vector<T>& aRef = aHolder->value;
    myItems.push_back(std::move(aHolder));
    return aRef;
  }

  const char* push_string(const std::string_view theView)
  {
    myStrings.emplace_back(theView.data(), theView.size());
    return myStrings.back().c_str();
  }

  const char* push_optional_string(const std::optional<std::string>& theValue)
  {
    if (!theValue.has_value())
    {
      return nullptr;
    }
    return push_string(*theValue);
  }

private:
  struct Base
  {
    virtual ~Base() = default;
  };

  template <typename T>
  struct Holder final : Base
  {
    T value{};
  };

  std::vector<std::unique_ptr<Base>> myItems;
  std::deque<std::string>            myStrings;
};

/// @brief Validates that a handle pointer is non-NULL; throws InvalidHandleError when closed.
template <typename RawT>
inline RawT* require_handle(RawT* const thePtr, const char* const theOwnerName)
{
  if (thePtr == nullptr)
  {
    throw_for_status(CGL_INVALID_HANDLE,
                     std::string(theOwnerName) + " handle is closed",
                     0u);
  }
  return thePtr;
}

/// @brief Interface for dependent handles that must close before their parent closes.
class DependentBase
{
public:
  virtual ~DependentBase()                   = default;
  virtual void close_from_parent() noexcept = 0;
};

/// @brief Shared lifecycle coordination between a parent owner and its dependent handles.
struct ParentSlot
{
  uint64_t                                  generation = 0u;
  bool                                      alive      = true;
  std::vector<std::weak_ptr<DependentBase>> dependents;

  void register_dependent(const std::shared_ptr<DependentBase>& theDep)
  {
    dependents.erase(
      std::remove_if(dependents.begin(),
                     dependents.end(),
                     [](const std::weak_ptr<DependentBase>& aWeak) { return aWeak.expired(); }),
      dependents.end());
    dependents.push_back(theDep);
  }

  void close_dependents() noexcept
  {
    alive = false;
    std::vector<std::weak_ptr<DependentBase>> aList;
    aList.swap(dependents);
    for (const std::weak_ptr<DependentBase>& aWeak : aList)
    {
      if (const std::shared_ptr<DependentBase> aDep = aWeak.lock())
      {
        aDep->close_from_parent();
      }
    }
  }

  void mark_mutated() noexcept { ++generation; }
};

/// @brief Move-only RAII storage for an allocated native owner handle.
template <typename RawT, void(CGL_CALL* FreeFn)(RawT*), bool IsParent = false>
class Handle
{
public:
  Handle() noexcept = default;

  explicit Handle(RawT* const thePtr) noexcept
      : myPtr(thePtr)
  {
  }

  ~Handle() noexcept { reset(); }

  Handle(const Handle&)            = delete;
  Handle& operator=(const Handle&) = delete;

  Handle(Handle&& theOther) noexcept
      : myPtr(theOther.myPtr),
        myParentSlot(std::move(theOther.myParentSlot))
  {
    theOther.myPtr = nullptr;
  }

  Handle& operator=(Handle&& theOther) noexcept
  {
    if (this != &theOther)
    {
      reset();
      myPtr          = theOther.myPtr;
      myParentSlot   = std::move(theOther.myParentSlot);
      theOther.myPtr = nullptr;
    }
    return *this;
  }

  void reset(RawT* const theNew = nullptr) noexcept
  {
    if (myParentSlot != nullptr)
    {
      myParentSlot->close_dependents();
      myParentSlot.reset();
    }
    if (myPtr != nullptr)
    {
      FreeFn(myPtr);
    }
    myPtr = theNew;
  }

  RawT* release() noexcept
  {
    if (myParentSlot != nullptr)
    {
      myParentSlot->close_dependents();
      myParentSlot.reset();
    }
    RawT* const aPtr = myPtr;
    myPtr            = nullptr;
    return aPtr;
  }

  RawT* get() const noexcept { return myPtr; }
  bool  is_open() const noexcept { return myPtr != nullptr; }

  std::shared_ptr<ParentSlot> ensure_parent_slot() const
  {
    if constexpr (IsParent)
    {
      if (myParentSlot == nullptr)
      {
        myParentSlot = std::make_shared<ParentSlot>();
      }
      return myParentSlot;
    }
    return nullptr;
  }

  void mark_mutated() const noexcept
  {
    if constexpr (IsParent)
    {
      if (myParentSlot != nullptr)
      {
        myParentSlot->mark_mutated();
      }
    }
  }

private:
  RawT*                               myPtr = nullptr;
  mutable std::shared_ptr<ParentSlot> myParentSlot;
};

/// @brief Move-only RAII storage for a dependent owner that must close before its parent.
template <typename RawT,
          void(CGL_CALL* FreeFn)(RawT*),
          bool StaleOnParentEdit = false,
          bool IsParent          = false>
class DependentHandle
{
public:
  DependentHandle() noexcept = default;

  DependentHandle(RawT* const thePtr, std::shared_ptr<ParentSlot> theParentSlot)
  {
    if (thePtr != nullptr)
    {
      const uint64_t aGen = theParentSlot != nullptr ? theParentSlot->generation : 0u;
      myAnchor            = std::make_shared<Anchor>(thePtr, std::move(theParentSlot), aGen);
      if (myAnchor->parentSlot != nullptr)
      {
        myAnchor->parentSlot->register_dependent(myAnchor);
      }
    }
  }

  ~DependentHandle() noexcept { reset(); }

  DependentHandle(const DependentHandle&)            = delete;
  DependentHandle& operator=(const DependentHandle&) = delete;

  DependentHandle(DependentHandle&&) noexcept            = default;
  DependentHandle& operator=(DependentHandle&& theOther) noexcept
  {
    if (this != &theOther)
    {
      reset();
      myAnchor = std::move(theOther.myAnchor);
    }
    return *this;
  }

  void reset() noexcept
  {
    if (myAnchor != nullptr)
    {
      myAnchor->close_from_parent();
      myAnchor.reset();
    }
  }

  RawT* release() noexcept
  {
    if (myAnchor == nullptr)
    {
      return nullptr;
    }
    if (myAnchor->ownParentSlot != nullptr)
    {
      myAnchor->ownParentSlot->close_dependents();
      myAnchor->ownParentSlot.reset();
    }
    RawT* const aPtr = myAnchor->ptr;
    myAnchor->ptr    = nullptr;
    myAnchor.reset();
    return aPtr;
  }

  RawT* get() const noexcept { return myAnchor != nullptr ? myAnchor->ptr : nullptr; }

  bool is_open() const noexcept
  {
    if (myAnchor == nullptr || myAnchor->ptr == nullptr)
    {
      return false;
    }
    if constexpr (StaleOnParentEdit)
    {
      if (myAnchor->parentSlot != nullptr
          && (!myAnchor->parentSlot->alive
              || myAnchor->parentSlot->generation != myAnchor->capturedGeneration))
      {
        return false;
      }
    }
    return true;
  }

  RawT* require(const char* const theOwnerName) const
  {
    if (myAnchor == nullptr || myAnchor->ptr == nullptr)
    {
      throw_for_status(CGL_INVALID_HANDLE, std::string(theOwnerName) + " handle is closed", 0u);
    }
    if constexpr (StaleOnParentEdit)
    {
      if (myAnchor->parentSlot != nullptr
          && (!myAnchor->parentSlot->alive
              || myAnchor->parentSlot->generation != myAnchor->capturedGeneration))
      {
        throw_for_status(CGL_INVALID_HANDLE,
                         std::string(theOwnerName) + " handle is stale after parent mutation",
                         0u);
      }
    }
    return myAnchor->ptr;
  }

  std::shared_ptr<ParentSlot> ensure_parent_slot() const
  {
    if constexpr (IsParent)
    {
      if (myAnchor != nullptr)
      {
        if (myAnchor->ownParentSlot == nullptr)
        {
          myAnchor->ownParentSlot = std::make_shared<ParentSlot>();
        }
        return myAnchor->ownParentSlot;
      }
    }
    return nullptr;
  }

  void mark_mutated() const noexcept
  {
    if constexpr (IsParent)
    {
      if (myAnchor != nullptr && myAnchor->ownParentSlot != nullptr)
      {
        myAnchor->ownParentSlot->mark_mutated();
      }
    }
  }

private:
  struct Anchor final : DependentBase
  {
    Anchor(RawT* const thePtr, std::shared_ptr<ParentSlot> theParent, const uint64_t theGen)
        : ptr(thePtr),
          parentSlot(std::move(theParent)),
          capturedGeneration(theGen)
    {
    }

    ~Anchor() override { close_from_parent(); }

    void close_from_parent() noexcept override
    {
      if (ownParentSlot != nullptr)
      {
        ownParentSlot->close_dependents();
        ownParentSlot.reset();
      }
      if (ptr != nullptr)
      {
        FreeFn(ptr);
        ptr = nullptr;
      }
    }

    RawT*                               ptr = nullptr;
    std::shared_ptr<ParentSlot>         parentSlot;
    uint64_t                            capturedGeneration = 0u;
    mutable std::shared_ptr<ParentSlot> ownParentSlot;
  };

  std::shared_ptr<Anchor> myAnchor;
};

/// @brief Splits a packed CSR string table (NUL-terminated buffer + count+1 offsets) into strings.
inline std::vector<std::string> unpack_string_table(const std::vector<size_t>& theOffsets,
                                                    const std::vector<char>&   theChars)
{
  std::vector<std::string> aResult;
  if (theOffsets.size() < 2)
  {
    return aResult;
  }
  const size_t aCount = theOffsets.size() - 1;
  aResult.reserve(aCount);
  for (size_t anIndex = 0; anIndex < aCount; ++anIndex)
  {
    const size_t aBegin = theOffsets[anIndex];
    const size_t anEnd  = theOffsets[anIndex + 1];
    if (anEnd > aBegin && anEnd <= theChars.size())
    {
      const size_t aLen = theChars[anEnd - 1] == '\0' ? (anEnd - aBegin - 1) : (anEnd - aBegin);
      aResult.emplace_back(theChars.data() + aBegin, aLen);
    }
    else
    {
      aResult.emplace_back();
    }
  }
  return aResult;
}

/// @brief Lazy chunked range over a caller-owned cgl_iterator_t family.
template <typename ItemT, typename NextFn>
class ChunkRange
{
public:
  ChunkRange(NextFn theNext, const size_t theChunkSize = 256u)
      : myNext(std::move(theNext)),
        myChunkSize(theChunkSize > 0 ? theChunkSize : 1u)
  {
  }

  class Iterator
  {
  public:
    using iterator_category = std::input_iterator_tag;
    using value_type        = ItemT;
    using difference_type   = std::ptrdiff_t;
    using pointer           = const ItemT*;
    using reference         = const ItemT&;

    Iterator() noexcept = default;

    explicit Iterator(ChunkRange* const theRange)
        : myRange(theRange)
    {
      advance();
    }

    reference operator*() const noexcept { return myRange->myBuffer[myIndex]; }
    pointer   operator->() const noexcept { return &myRange->myBuffer[myIndex]; }

    Iterator& operator++()
    {
      ++myIndex;
      if (myIndex >= myRange->myBuffer.size())
      {
        advance();
      }
      return *this;
    }

    bool operator==(const Iterator& theOther) const noexcept
    {
      return myRange == theOther.myRange;
    }

    bool operator!=(const Iterator& theOther) const noexcept { return !(*this == theOther); }

  private:
    void advance()
    {
      if (myRange == nullptr)
      {
        return;
      }
      if (myRange->myExhausted)
      {
        myRange = nullptr;
        return;
      }
      myIndex = 0;
      myRange->myBuffer.clear();
      const bool aFull = myRange->myNext(myRange->myBuffer, myRange->myChunkSize);
      if (!aFull)
      {
        myRange->myExhausted = true;
      }
      if (myRange->myBuffer.empty())
      {
        myRange = nullptr;
      }
    }

    ChunkRange* myRange = nullptr;
    size_t      myIndex = 0;
  };

  Iterator begin() { return Iterator(this); }
  Iterator end() const noexcept { return Iterator(); }

  /// @brief Materializes all remaining items into a std::vector.
  std::vector<ItemT> collect()
  {
    std::vector<ItemT> aResult;
    for (const ItemT& anItem : *this)
    {
      aResult.push_back(anItem);
    }
    return aResult;
  }

private:
  NextFn             myNext;
  size_t             myChunkSize = 256u;
  std::vector<ItemT> myBuffer;
  bool               myExhausted = false;
};

} // namespace detail

} // namespace cgl

#endif // CGL_CPP_RUNTIME_HPP
