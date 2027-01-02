/* quest_do_GetTableEntry_b_1022f7e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void quest_do_GetTableEntry_b(uint32_t pnx_entry, struct o_101336d0_v46 *self, struct o_1022a8b0_v221 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define quest_do_GetTableEntry_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) quest_do_GetTableEntry_b(((a0) == 0x1022f7efu ? 1u : (a0) == 0x1022f805u ? 2u : (a0) == 0x1022f816u ? 3u : 0u), (struct o_101336d0_v46 *)(uintptr_t)(a1), (struct o_1022a8b0_v221 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
