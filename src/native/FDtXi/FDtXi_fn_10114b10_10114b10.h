/* FDtXi_fn_10114b10_10114b10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtXi_fn_10114b10(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, struct o_10114b10_7 *in_ebx, struct o_1002d980_2 *in_edi, struct o_10114b10_9 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtXi_fn_10114b10(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) FDtXi_fn_10114b10((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (struct o_10114b10_7 *)(uintptr_t)(a7), (struct o_1002d980_2 *)(uintptr_t)(a8), (struct o_10114b10_9 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
#endif
