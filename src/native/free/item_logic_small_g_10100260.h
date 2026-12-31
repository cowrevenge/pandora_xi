/* item_logic_small_g_10100260 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t item_logic_small_g(struct o_10100260_0 *arg1, uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_logic_small_g(a0, a1, a2, a3) ((uint32_t)(uintptr_t)item_logic_small_g((struct o_10100260_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
