/* item_logic_small_i_101002b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_101002b0_0 *item_logic_small_i(struct o_101002b0_0 *param1, uint32_t param2, uint32_t param3, uint32_t eax, uint32_t entry_edx, uint32_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_logic_small_i(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)item_logic_small_i((struct o_101002b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6)))
#endif
