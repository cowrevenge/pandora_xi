/* YkWndGuildSellListCtrl_OnOK_101ecf60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndGuildSellListCtrl_OnOK(struct o_101ecf60_0 *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndGuildSellListCtrl_OnOK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) YkWndGuildSellListCtrl_OnOK((struct o_101ecf60_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
