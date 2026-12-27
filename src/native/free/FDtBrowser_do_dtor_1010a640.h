/* FDtBrowser_do_dtor_1010a640 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtBrowser_do_dtor(struct o_1010a640_0 *param_1, struct o_1010a230_2 *in_ebp, uint32_t in_ebx, struct o_1010a230_8 *in_edi, struct o_1010a230_5 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtBrowser_do_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) FDtBrowser_do_dtor((struct o_1010a640_0 *)(uintptr_t)(a0), (struct o_1010a230_2 *)(uintptr_t)(a1), (a2), (struct o_1010a230_8 *)(uintptr_t)(a3), (struct o_1010a230_5 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
#endif
