/* YkFurniture_logic_small_101cdf30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkFurniture_logic_small(struct o_101cdf30_0 *self, struct o_100013c0_t3 *arg1, struct o_100013c0_t3 *arg2, struct o_100013c0_t3 *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkFurniture_logic_small(a0, a1, a2, a3, a4) YkFurniture_logic_small((struct o_101cdf30_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
