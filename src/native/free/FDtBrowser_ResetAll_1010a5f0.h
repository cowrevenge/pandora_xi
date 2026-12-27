/* FDtBrowser_ResetAll_1010a5f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtBrowser_ResetAll(struct o_1010a5f0_0 *self, uint32_t arg1, struct o_1010a230_1 *in_eax, struct o_1010a230_2 *in_ebp, uint32_t in_ebx, uint32_t in_edx, struct o_1010a230_5 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtBrowser_ResetAll(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) FDtBrowser_ResetAll((struct o_1010a5f0_0 *)(uintptr_t)(a0), (a1), (struct o_1010a230_1 *)(uintptr_t)(a2), (struct o_1010a230_2 *)(uintptr_t)(a3), (a4), (a5), (struct o_1010a230_5 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
