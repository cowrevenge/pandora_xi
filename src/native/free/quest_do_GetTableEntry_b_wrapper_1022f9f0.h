/* quest_do_GetTableEntry_b_wrapper_1022f9f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void quest_do_GetTableEntry_b_wrapper(uint32_t param_1, struct o_1022f5c0_1 *param_2, struct o_1022f9f0_2 *param_3, uintptr_t param_4, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define quest_do_GetTableEntry_b_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) quest_do_GetTableEntry_b_wrapper((a0), (struct o_1022f5c0_1 *)(uintptr_t)(a1), (struct o_1022f9f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
