/* SetLocate_6SPoint_10017bf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SetLocate_6SPoint(struct o_10017bf0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SetLocate_6SPoint(a0, a1) (XI_SP(a1) SetLocate_6SPoint((struct o_10017bf0_0 *)(uintptr_t)(a0)))
#endif
