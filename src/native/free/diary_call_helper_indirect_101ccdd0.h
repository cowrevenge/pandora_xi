/* diary_call_helper_indirect_101ccdd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void diary_call_helper_indirect(struct o_1003de40_1 *param_1, uint32_t in_ebx, uint32_t in_edi, struct o_101ccd20_5 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define diary_call_helper_indirect(a0, a1, a2, a3, a4, a5, a6, a7) diary_call_helper_indirect((struct o_1003de40_1 *)(uintptr_t)(a0), (a1), (a2), (struct o_101ccd20_5 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
