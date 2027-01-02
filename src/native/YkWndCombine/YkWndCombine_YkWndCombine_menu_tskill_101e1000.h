/* YkWndCombine_YkWndCombine_menu_tskill_101e1000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndCombine_YkWndCombine_menu_tskill(struct o_101e1000_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndCombine_YkWndCombine_menu_tskill(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) YkWndCombine_YkWndCombine_menu_tskill((struct o_101e1000_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
