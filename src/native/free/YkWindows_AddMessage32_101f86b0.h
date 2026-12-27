/* YkWindows_AddMessage32_101f86b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWindows_AddMessage32(uintptr_t in_cf, uintptr_t in_df, struct x_CTkMsgWinData *in_ebp, uintptr_t in_ebx, struct x_CTkMsgWinData *in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWindows_AddMessage32(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) YkWindows_AddMessage32((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_CTkMsgWinData *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct x_CTkMsgWinData *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))
#endif
