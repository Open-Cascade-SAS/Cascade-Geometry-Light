# Copyright (c) 2026 Capgemini Engineering Research and Development. All rights reserved.
#
# This file is part of the Cascade Geometry Light API preview provided for
# preview and evaluation purposes only.
#
# Permission is granted hereby to view and use these interface files for
# non-commercial evaluation and feedback purposes only. This material may not
# be modified, redistributed, or used in production or commercial environments
# without proper licensing. No intellectual property rights (including patents
# or implied licenses) are transferred or granted.
#
# THIS PREVIEW MATERIAL IS PROVIDED "AS IS" WITHOUT WARRANTY OF ANY KIND,
# EXPRESSED OR IMPLIED, INCLUDING BUT NOT LIMITED TO WARRANTIES OF
# MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
# IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIMS,
# DAMAGES OR OTHER LIABILITIES.

"""Conversion between host values and native structs, shared by generated code.

Generated record classes list their fields once (``_FIELDS``); this module
fills native structs from them and reads them back. Defaults of a versioned
record come from its native initializer, never from copies in the binding.
"""

from __future__ import annotations

import array
import enum
import os
import sys
from collections.abc import Sequence
from typing import Any

from . import _runtime
from ._generated._raw import ffi

_TYPECODE_SIZES = {"b": 1, "B": 1, "h": 2, "H": 2, "i": 4, "I": 4, "q": 8, "Q": 8, "f": 4, "d": 8}
for _code, _size in _TYPECODE_SIZES.items():
    if array.array(_code).itemsize != _size:  # pragma: no cover
        raise ImportError(f"array typecode {_code!r} does not match its native width")


def _types():
    return sys.modules["cgl._generated._types"]


def _resolve(ref: str) -> Any:
    return getattr(_types(), ref)


def enum_value(cls: type, value: int):
    """Return the enum member for a native value.

    A value outside a closed enum raises the base error class; flag enums keep every bit.
    """
    try:
        return cls(int(value))
    except ValueError:
        if getattr(cls, "_strict", False):
            from . import _errors

            raise _errors.error_for(status_value("CGL_INTERNAL"), f"unknown {cls.__name__} value {int(value)}") from None
        return int(value)


def mask_in(value, encoding: str) -> int:
    """Native bit mask of an enum member, an iterable of members or a raw integer."""
    if isinstance(value, enum.Enum):
        value = (value,)
    elif isinstance(value, int):
        return int(value)
    bits = 0
    for member in value:
        bits |= (1 << int(member)) if encoding == "bit_index" else int(member)
    return bits


def mask_out(cls: type, encoding: str, value: int) -> frozenset:
    """Members of ``cls`` whose bit is set in a native mask."""
    value = int(value)
    if encoding == "bit_index":
        return frozenset(m for m in cls if m >= 0 and value >> int(m) & 1)
    return frozenset(m for m in cls if int(m) and value & int(m) == int(m))


def string_in(value, keep: list):
    """Return a NUL-terminated native copy of text, or NULL for None."""
    if value is None:
        return ffi.NULL
    if isinstance(value, os.PathLike):
        value = os.fspath(value)
    if isinstance(value, bytes):
        value = value.decode("utf-8")
    if not isinstance(value, str) or "\x00" in value:
        raise ValueError("text must be a str without NUL")
    native = ffi.new("char[]", value.encode("utf-8"))
    keep.append(native)
    return native


def strings_in(values, keep: list):
    """Return a native ``char *`` array over copies of the given texts."""
    values = tuple(values)
    if not values:
        return ffi.NULL
    native = ffi.new("char *[]", [string_in(v, keep) for v in values])
    keep.append(native)
    return native


def string_out(pointer) -> str | None:
    """Copy native text; NULL becomes None."""
    return None if pointer == ffi.NULL else ffi.string(pointer).decode("utf-8", "replace")


def string_table(chars, offsets, count: int) -> list[str]:
    """Split packed NUL-terminated text by its ``count + 1`` byte offsets."""
    if not count:
        return []
    data = bytes(ffi.buffer(chars, int(offsets[count]))) if int(offsets[count]) else b""
    return [data[int(offsets[i]): int(offsets[i + 1]) - 1].decode("utf-8", "replace") for i in range(count)]


def byte_in(value, keep: list):
    """Return a native view of a bytes-like input."""
    if not len(value):
        return ffi.NULL
    if isinstance(value, (bytes, bytearray, memoryview)):
        native = ffi.from_buffer("uint8_t[]", value, require_writable=False)
    else:
        native = ffi.new("uint8_t[]", bytes(value))
    keep.append(native)
    return native


def _typecode_matches(typecode: str, ctype: str) -> bool:
    """True when an array typecode has the same width and numeric kind as the native scalar type."""
    size = _TYPECODE_SIZES.get(typecode)
    if size is None or size != ffi.sizeof(ctype):
        return False
    if ctype in ("float", "double"):
        return typecode in "fd"
    if typecode in "fd":
        return False
    unsigned = ctype.startswith("uint") or ctype in ("size_t", "uintptr_t", "unsigned char")
    return (typecode in "BHIQ") == unsigned


def scalar_array_in(ctype: str, items, keep: list):
    """Native array over a scalar sequence; typed arrays and buffers are shared without a copy."""
    if isinstance(items, array.array) and _typecode_matches(items.typecode, ctype):
        if not len(items):
            return ffi.NULL
        native = ffi.from_buffer(f"{ctype}[]", items, require_writable=False)
        keep.append(native)
        return native
    values = tuple(items)
    if not values:
        return ffi.NULL
    native = ffi.new(f"{ctype}[]", values)
    keep.append(native)
    return native


def array_in(ctype: str, kind: str, ref: str | None, items, keep: list):
    """Return a native array copy of a sequence of enums, IDs or records."""
    values = tuple(items)
    if not values:
        return ffi.NULL
    native = ffi.new(f"{ctype}[]", len(values))
    keep.append(native)
    if kind == "enum":
        for index, value in enumerate(values):
            native[index] = int(value)
    else:
        cls = _resolve(ref)
        for index, value in enumerate(values):
            _require(cls, value)
            value._fill(native[index], keep)
    return native


def column(code: str, count: int) -> array.array:
    """Zeroed typed array of ``count`` elements; native code fills it in place."""
    return array.array(code, [0]) * count if count else array.array(code)


def trim(values: array.array, count: int) -> array.array:
    """The first ``count`` elements of a filled column."""
    return values if len(values) == count else values[:count]


def scalars(native, count: int, code: str) -> array.array:
    """Typed array copy of ``count`` native scalars."""
    result = array.array(code)
    if count:
        result.frombytes(ffi.buffer(native, count * result.itemsize)[:])
    return result


def same_length(expected: int, actual: int, name: str) -> None:
    if expected != actual:
        raise ValueError(f"{name} has {actual} elements; expected {expected}")


def _require(cls: type, value) -> None:
    if not isinstance(value, cls):
        raise TypeError(f"{cls.__name__} required, got {type(value).__name__}")


def id_in(cls: type, value):
    """Return a native ID struct by value; the nominal type must match."""
    _require(cls, value)
    pointer = ffi.new(cls._C_TYPE + " *")
    value._fill(pointer[0], None)
    return pointer[0]


def record_in(cls: type, value, keep: list, optional: bool = False):
    """Return a pointer to a native copy of a record; None is NULL when optional."""
    if value is None:
        if optional:
            return ffi.NULL
        value = cls()
    _require(cls, value)
    pointer = ffi.new(cls._C_TYPE + " *")
    value._fill(pointer[0], keep)
    keep.append(pointer)
    return pointer


def options_in(cls: type, value, fields: dict, keep: list, optional: bool = False):
    """Return a record pointer from an options record and/or keyword overrides."""
    if value is None and not fields and optional:
        return ffi.NULL
    if value is None:
        value = cls(**fields)
    elif fields:
        value = value.replace(**fields)
    return record_in(cls, value, keep)


def new_state(ctype: str, initializer):
    """Allocate a caller-owned native state record and run its initializer."""
    state = ffi.new(ctype + " *")
    if initializer is not None:
        initializer(state)
    return state


def _apply_defaults(native, rows, defaults: dict) -> None:
    """Write the default row of a value type (numbers, invalid IDs, nested rows) into ``native``."""
    by_name = {row[0]: row for row in rows}
    for name, value in defaults.items():
        _, kind, ref, extra = by_name[name]
        if kind == "fixed":
            target = getattr(native, name)
            for index, item in enumerate(value):
                target[index] = item
        elif isinstance(value, dict):
            _apply_defaults(getattr(native, name), _resolve(ref)._FIELDS, value)
        elif value == "invalid":
            _resolve(ref)._INVALID._fill(getattr(native, name), None)
        elif value is not None:
            setattr(native, name, value)


def _element_count(native, name: str, extra: tuple):
    """Element count of an array field as stored in the native struct."""
    element, ctype, counts, factor, plus, offsets = extra
    count = 1
    for count_name in counts:
        count *= int(getattr(native, count_name))
    if offsets is not None:
        return factor * int(getattr(native, offsets)[count])
    return factor * count + plus


class Record:
    """Value record mirroring one native struct; fields are public attributes."""

    __slots__ = ()
    _C_TYPE = ""
    _MODULE = ""
    _INIT: str | None = None
    _DEFAULTS: dict | None = None
    _HIDDEN: tuple = ()
    _FIELDS: tuple = ()
    _defaults_cache: dict | None = None

    @classmethod
    def _field_defaults(cls) -> dict:
        cached = cls.__dict__.get("_defaults_cache")
        if cached is None:
            native = ffi.new(cls._C_TYPE + " *")
            if cls._INIT:
                getattr(_runtime.library(cls._MODULE), cls._INIT)(native)
            elif cls._DEFAULTS:
                _apply_defaults(native[0], cls._FIELDS, cls._DEFAULTS)
            cached = cls._read(native[0], defaults=True)
            cls._defaults_cache = cached
        return cached

    @classmethod
    def _public(cls) -> list:
        """Rows that are visible fields (counts and text lengths the host derives are hidden)."""
        cached = cls.__dict__.get("_public_cache")
        if cached is None:
            cached = cls._public_cache = [row for row in cls._FIELDS if row[0] not in cls._HIDDEN]
        return cached

    def __init__(self, *args, **kwargs):
        rows = self._public()
        if len(args) > len(rows):
            raise TypeError(f"{type(self).__name__} takes at most {len(rows)} arguments")
        names = [row[0] for row in rows]
        for name, value in zip(names, args):
            if name in kwargs:
                raise TypeError(f"{type(self).__name__} got multiple values for {name!r}")
            kwargs[name] = value
        unknown = set(kwargs) - set(names)
        if unknown:
            raise TypeError(f"{type(self).__name__} has no field {sorted(unknown)[0]!r}")
        defaults = self._field_defaults()
        for row in rows:
            name = row[0]
            value = kwargs[name] if name in kwargs else defaults[name]
            if row[1] == "fixed" and value is not None and row[3][1] == "uint8_t" and name in kwargs:
                value = bytes(value)
                if len(value) != row[3][2]:
                    raise ValueError(f"{name} requires {row[3][2]} elements")
            elif row[1] in ("array", "fixed") and value is not None and not isinstance(value, (bytes, tuple)):
                value = tuple(value)
            setattr(self, name, value)

    def replace(self, **fields):
        """Return a copy with the given fields changed."""
        values = {row[0]: getattr(self, row[0]) for row in self._public()}
        unknown = set(fields) - set(values)
        if unknown:
            raise TypeError(f"{type(self).__name__} has no field {sorted(unknown)[0]!r}")
        values.update(fields)
        return type(self)(**values)

    def _values(self) -> tuple:
        return tuple(getattr(self, row[0]) for row in self._public())

    def __eq__(self, other):
        return type(other) is type(self) and self._values() == other._values()

    def __hash__(self):
        return hash((type(self).__name__, self._values()))

    def __repr__(self):
        body = ", ".join(f"{row[0]}={getattr(self, row[0])!r}" for row in self._public())
        return f"{type(self).__name__}({body})"

    def __iter__(self):
        return iter(self._values())

    def _fill(self, native, keep) -> None:
        """Write this record into a native struct; ``keep`` holds borrowed storage."""
        if self._INIT:
            getattr(_runtime.library(self._MODULE), self._INIT)(ffi.addressof(native))
        counts: dict[str, int] = {}
        supplied: dict[str, tuple[str, int]] = {}
        lengths: dict[str, int] = {}
        for name, kind, ref, extra in self._FIELDS:
            if kind == "array":
                value = getattr(self, name, None)
                element_kind, ctype, count_names, factor, plus, offsets = extra
                if value is None:
                    setattr(native, name, ffi.NULL)
                    if len(count_names) == 1:
                        counts.setdefault(count_names[0], 0)
                    continue
                length = len(value)
                if element_kind == "byte":
                    setattr(native, name, byte_in(value, keep))
                elif element_kind == "scalar":
                    setattr(native, name, scalar_array_in(ctype, value, keep))
                else:
                    setattr(native, name, array_in(ctype, element_kind, ref, value, keep))
                if offsets is not None:
                    table = getattr(self, offsets, None)
                    expected = factor * int(table[-1]) if table else 0
                    if length != expected:
                        raise ValueError(f"{name} length {length} does not match the last entry of {offsets}")
                elif len(count_names) > 1:
                    expected = factor
                    for count_name in count_names:
                        expected *= int(getattr(self, count_name, 0) or 0)
                    if length != expected:
                        raise ValueError(f"{name} length {length} does not match {' * '.join(count_names)}")
                else:
                    if length < plus or (length - plus) % factor:
                        raise ValueError(f"{name} length must be {factor} * count + {plus}")
                    count = (length - plus) // factor
                    if supplied.setdefault(count_names[0], (name, count))[1] != count:
                        raise ValueError(
                            f"{name} and {supplied[count_names[0]][0]} share {count_names[0]} but differ in length")
                    counts[count_names[0]] = count
                continue
            if not hasattr(self, name):
                continue
            value = getattr(self, name)
            if kind == "scalar":
                setattr(native, name, value)
            elif kind == "bool":
                setattr(native, name, 1 if value else 0)
            elif kind == "enum":
                setattr(native, name, int(value))
            elif kind == "mask":
                setattr(native, name, mask_in(value, extra[0]))
            elif kind in ("id", "record"):
                _require(_resolve(ref), value)
                value._fill(getattr(native, name), keep)
            elif kind == "string":
                setattr(native, name, string_in(value, keep))
                if extra[0] is not None:
                    lengths[extra[0]] = text_size(value)
            elif kind == "strings":
                setattr(native, name, strings_in(value or (), keep))
                if extra[0]:
                    counts[extra[0][0]] = len(value or ())
            elif kind == "fixed":
                element_kind, ctype, length = extra
                if len(value) != length:
                    raise ValueError(f"{name} requires {length} elements")
                target = getattr(native, name)
                for index, item in enumerate(value):
                    if element_kind == "record":
                        item._fill(target[index], keep)
                    else:
                        target[index] = item
            elif kind == "owner":
                raise TypeError(f"{name} is an output-only field")
        for count_name, length in {**counts, **lengths}.items():
            setattr(native, count_name, length)

    @classmethod
    def _read(cls, native, defaults: bool = False) -> dict:
        values = {}
        for name, kind, ref, extra in cls._public():
            value = getattr(native, name)
            if kind == "scalar":
                values[name] = value
            elif kind == "bool":
                values[name] = bool(value)
            elif kind == "enum":
                values[name] = enum_value(_resolve(ref), value)
            elif kind == "mask":
                values[name] = mask_out(_resolve(ref), extra[0], value)
            elif kind in ("id", "record"):
                values[name] = _resolve(ref)._from_c(value)
            elif kind == "string":
                values[name] = string_out(value)
            elif kind == "strings":
                length = int(getattr(native, extra[0][0]))
                values[name] = None if defaults or value == ffi.NULL else tuple(string_out(value[i]) for i in range(length))
            elif kind == "fixed":
                element_kind, ctype, length = extra
                if element_kind == "record":
                    items = tuple(_resolve(ref)._from_c(value[i]) for i in range(length))
                elif element_kind == "byte":
                    items = bytes(ffi.buffer(value, length))
                else:
                    items = tuple(value[i] for i in range(length))
                values[name] = items
            elif kind == "array":
                if defaults or value == ffi.NULL:
                    values[name] = None
                else:
                    values[name] = _copy_array(extra[0], ref, value, _element_count(native, name, extra))
            elif kind == "owner":
                values[name] = _resolve(ref)._adopt(value) if value != ffi.NULL else None
        return values

    @classmethod
    def _from_c(cls, native):
        return cls(**cls._read(native))


def _copy_array(element_kind: str, ref: str | None, native, length: int) -> tuple:
    if element_kind == "scalar":
        return tuple(native[i] for i in range(length))
    if element_kind == "enum":
        return tuple(enum_value(_resolve(ref), native[i]) for i in range(length))
    if element_kind == "byte":
        return bytes(ffi.buffer(native, length))
    cls = _resolve(ref)
    return tuple(cls._from_c(native[i]) for i in range(length))


class CopiedArray(Sequence):
    """Immutable sequence over a native array copied from a query.

    Elements are converted on access, so a large result is not expanded into
    host objects until it is read.
    """

    __slots__ = ("_native", "_count", "_convert")

    def __init__(self, native, count: int, convert):
        self._native = native
        self._count = count
        self._convert = convert

    def __len__(self):
        return self._count

    def __getitem__(self, index):
        if isinstance(index, slice):
            return tuple(self[i] for i in range(*index.indices(self._count)))
        if index < 0:
            index += self._count
        if not 0 <= index < self._count:
            raise IndexError("copied array index out of range")
        return self._convert(self._native[index])

    def __eq__(self, other):
        if not isinstance(other, Sequence) or isinstance(other, (str, bytes, bytearray)):
            return NotImplemented
        return len(self) == len(other) and all(a == b for a, b in zip(self, other))

    __hash__ = None

    def __repr__(self):
        head = ", ".join(repr(self[i]) for i in range(min(self._count, 3)))
        return f"CopiedArray(count={self._count}, [{head}{', ...' if self._count > 3 else ''}])"


def sized(status: int) -> None:
    """Check a sizing call: success and BUFFER_TOO_SMALL both report the count."""
    if status != 0 and status != status_value("CGL_BUFFER_TOO_SMALL"):
        from . import _errors

        _errors.check(status)


def within(count: int, capacity: int) -> int:
    """A filled count may not exceed the capacity the caller allocated."""
    if count > capacity:
        from . import _errors

        raise _errors.error_for(
            status_value("CGL_INTERNAL"), f"returned count exceeds allocated capacity ({count} > {capacity})")
    return count


def status_value(name: str) -> int:
    """Native value of a status constant such as CGL_BUFFER_TOO_SMALL."""
    return int(getattr(_runtime.library("core"), name))


def text_size(value) -> int:
    """Byte length of text as passed to native code (without the terminator)."""
    if value is None:
        return 0
    if isinstance(value, os.PathLike):
        value = os.fspath(value)
    return len(value.encode("utf-8")) if isinstance(value, str) else len(value)
