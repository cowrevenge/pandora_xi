/* item_logic_small_j_10100520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void item_logic_small_j(struct o_1005e360_v2 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_logic_small_j(a0, a1, a2, a3, a4) item_logic_small_j((struct o_1005e360_v2 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
