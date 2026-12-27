/* YkMyroom_CreateCursor_101d3f60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkMyroom_CreateCursor(struct o_101d3f60_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_CreateCursor(a0, a1) YkMyroom_CreateCursor((struct o_101d3f60_0 *)(uintptr_t)(a0))
#endif
