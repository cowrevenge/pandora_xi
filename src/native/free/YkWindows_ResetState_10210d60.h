/* YkWindows_ResetState_10210d60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWindows_ResetState(struct o_10210d60_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWindows_ResetState(a0, a1) (XI_SP(a1) YkWindows_ResetState((struct o_10210d60_0 *)(uintptr_t)(a0)))
#endif
