/* YkWndShopMain_OnDrawCalc_10210b70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndShopMain_OnDrawCalc(uint32_t pnx_entry, struct o_10210b70_1 *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, struct o_10210b70_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndShopMain_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndShopMain_OnDrawCalc(((a0) == 0x10210b83u ? 1u : (a0) == 0x10210bbeu ? 2u : (a0) == 0x10210bc0u ? 3u : (a0) == 0x10210bc7u ? 4u : (a0) == 0x10210bcbu ? 5u : (a0) == 0x10210bd6u ? 6u : 0u), (struct o_10210b70_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10210b70_1 *)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
