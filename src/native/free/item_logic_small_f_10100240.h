/* item_logic_small_f_10100240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t item_logic_small_f(struct o_101001f0_0 *arg1, uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_logic_small_f(a0, a1, a2, a3) ((uint32_t)(uintptr_t)item_logic_small_f((struct o_101001f0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
