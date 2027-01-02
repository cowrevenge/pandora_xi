/* Entity_GetIndexedPtr_10097a40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10057fb0_v29188 *Entity_GetIndexedPtr(struct o_10097a40_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Entity_GetIndexedPtr(a0) ((uint32_t)(uintptr_t)Entity_GetIndexedPtr((struct o_10097a40_0 *)(uintptr_t)(a0)))
#endif
