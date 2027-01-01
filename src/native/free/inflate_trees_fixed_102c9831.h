/* inflate_trees_fixed_102c9831 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void inflate_trees_fixed(struct o_100013c0_t3 *param_1, struct o_10002780_0 *param_2, struct o_10002780_0 *param_3, struct o_10002780_0 *param_4, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define inflate_trees_fixed(a0, a1, a2, a3, a4) inflate_trees_fixed((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_10002780_0 *)(uintptr_t)(a1), (struct o_10002780_0 *)(uintptr_t)(a2), (struct o_10002780_0 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
