/* battle_message_find_pc_name_index_100a1a00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t battle_message_find_pc_name_index(void *self, struct o_1009eb10_v258 *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define battle_message_find_pc_name_index(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) battle_message_find_pc_name_index((void *)(uintptr_t)(a0), (struct o_1009eb10_v258 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
