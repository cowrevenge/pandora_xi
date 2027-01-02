/* TargetMenuSubF_get_first_form_expanded_101564f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenuSubF_get_first_form_expanded(uint32_t pnx_entry, struct o_101564f0_1 *self, struct o_10154bf0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenuSubF_get_first_form_expanded(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) TargetMenuSubF_get_first_form_expanded(((a0) == 0x101564f7u ? 1u : (a0) == 0x101564fcu ? 2u : 0u), (struct o_101564f0_1 *)(uintptr_t)(a1), (struct o_10154bf0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
