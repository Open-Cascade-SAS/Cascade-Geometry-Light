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

import { CALLS as _CALLS, invoke as _invoke } from "./_runtime.js";
import type { IoBrepReadOptions, IoBrepReadTdsResult } from "./_records.js";

/** Copies every BRep setting with its default as format resource text. Edit lines and pass the text as config_text; keys it names win over the typed fields. */
export function configText(): string {
  return _invoke(_CALLS["io_brep.config.text"]!, undefined, []) as string;
}

/**
 * Reads a BRep file into a freshly created graph.
 * @param path - NUL-terminated UTF-8 path.
 */
export function readTds(path: string, options: IoBrepReadOptions = {}): IoBrepReadTdsResult {
  return _invoke(_CALLS["io_brep.read.tds"]!, undefined, [path, options]) as IoBrepReadTdsResult;
}

