/* FsMacroContainer_Destroy_101a23d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsMacroContainer_Destroy(uint32_t param_1, struct o_101a23d0_1 *param_2, uint32_t in_ebx, struct o_101a23d0_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMacroContainer_Destroy(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FsMacroContainer_Destroy((a0), (struct o_101a23d0_1 *)(uintptr_t)(a1), (a2), (struct o_101a23d0_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
