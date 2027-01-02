/* TargetMenu_IsCachedPtrMatch_1015b190 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TargetMenu_IsCachedPtrMatch(struct o_1015b190_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_IsCachedPtrMatch(a0) ((uint32_t)(uintptr_t)TargetMenu_IsCachedPtrMatch((struct o_1015b190_0 *)(uintptr_t)(a0)))
#endif
