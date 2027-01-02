/* YkWndCombine_OnDestroyPrimitive_101e1140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndCombine_OnDestroyPrimitive(uint32_t pnx_entry, struct o_101e1140_1 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, struct o_101e1140_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndCombine_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) YkWndCombine_OnDestroyPrimitive(((a0) == 0x101e1158u ? 1u : (a0) == 0x101e1172u ? 2u : (a0) == 0x101e117cu ? 3u : (a0) == 0x101e1183u ? 4u : (a0) == 0x101e118au ? 5u : (a0) == 0x101e119fu ? 6u : (a0) == 0x101e11a4u ? 7u : 0u), (struct o_101e1140_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_101e1140_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
