/* StMemWindowDraw_logic_small_102524b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t StMemWindowDraw_logic_small(struct o_102489c0_v274 *arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StMemWindowDraw_logic_small(a0, a1) ((uint32_t)(uintptr_t)StMemWindowDraw_logic_small((struct o_102489c0_v274 *)(uintptr_t)(a0), (a1)))
#endif
