/* YkWndCombine_IsSelected_101e11c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndCombine_IsSelected(void *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, struct o_101e11c0_5 *in_ebx, uint32_t in_edi, uint32_t in_edx, struct o_101e11c0_5 *in_esi, uintptr_t *out_eax, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndCombine_IsSelected(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) YkWndCombine_IsSelected((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_101e11c0_5 *)(uintptr_t)(a5), (a6), (a7), (struct o_101e11c0_5 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (a11))
#endif
