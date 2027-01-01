/* CTkHelp_timer_step_1013a0d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkHelp_timer_step(uint32_t pnx_entry, struct o_1013a0d0_1 *self, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkHelp_timer_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) CTkHelp_timer_step(((a0) == 0x1013a0e2u ? 1u : (a0) == 0x1013a0ebu ? 2u : (a0) == 0x1013a0f0u ? 3u : (a0) == 0x1013a0f8u ? 4u : (a0) == 0x1013a0fdu ? 5u : 0u), (struct o_1013a0d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
