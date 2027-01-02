/* CMoSchedularTask_Interpret_inner_step_q_1003cbb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoSchedularTask_Interpret_inner_step_q(uint32_t pnx_entry, void *self, uintptr_t in_edi, uintptr_t in_esi, void *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSchedularTask_Interpret_inner_step_q(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CMoSchedularTask_Interpret_inner_step_q(((a0) == 0x1003cbb4u ? 1u : (a0) == 0x1003cbbfu ? 2u : (a0) == 0x1003cbc3u ? 3u : (a0) == 0x1003cbd0u ? 4u : (a0) == 0x1003cbd5u ? 5u : (a0) == 0x1003cbdau ? 6u : (a0) == 0x1003cbe5u ? 7u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
