/* CTkEventMsg_dtor_10136bf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkEventMsg_dtor(uintptr_t param_1, struct o_10136bf0_1 *param_2, uint32_t param_3, struct o_10136bf0_1 *in_ebx, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkEventMsg_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CTkEventMsg_dtor((uintptr_t)(uintptr_t)(a0), (struct o_10136bf0_1 *)(uintptr_t)(a1), (a2), (struct o_10136bf0_1 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
