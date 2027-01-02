/* CMoSchedularTask_Interpret_inner_step_p_1003de40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoSchedularTask_Interpret_inner_step_p(uint32_t pnx_entry, struct o_1003de40_1 *self, uintptr_t in_eax, struct o_1003de40_1 *in_ecx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSchedularTask_Interpret_inner_step_p(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_inner_step_p(((a0) == 0x1003de46u ? 1u : (a0) == 0x1003de52u ? 2u : (a0) == 0x1003de5du ? 3u : (a0) == 0x1003de5fu ? 4u : (a0) == 0x1003de64u ? 5u : (a0) == 0x1003de6du ? 6u : (a0) == 0x1003de72u ? 7u : (a0) == 0x1003de79u ? 8u : (a0) == 0x1003de7du ? 9u : 0u), (struct o_1003de40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1003de40_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
