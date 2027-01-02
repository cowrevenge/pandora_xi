/* MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_1014b580 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MeritConfirmMenuSubA_OnKey_step_reset_thunk_b(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MeritConfirmMenuSubA_OnKey_step_reset_thunk_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) MeritConfirmMenuSubA_OnKey_step_reset_thunk_b(((a0) == 0x1014b58bu ? 1u : (a0) == 0x1014b59fu ? 2u : (a0) == 0x1014b5bdu ? 3u : (a0) == 0x1014b5fdu ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
