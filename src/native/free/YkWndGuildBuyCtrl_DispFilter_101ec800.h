/* YkWndGuildBuyCtrl_DispFilter_101ec800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndGuildBuyCtrl_DispFilter(uintptr_t self, uint16_t *arg1, struct o_101ec800_2 *arg2, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndGuildBuyCtrl_DispFilter(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndGuildBuyCtrl_DispFilter((uintptr_t)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (struct o_101ec800_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
