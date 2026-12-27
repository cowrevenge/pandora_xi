/* YkWndBazarBuyCtrl_DispFilter_101de120 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndBazarBuyCtrl_DispFilter(uintptr_t self, struct o_100eafc0_v8 *arg1, struct o_101de120_2 *arg2, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBazarBuyCtrl_DispFilter(a0, a1, a2, a3, a4, a5) (XI_SP(a4) YkWndBazarBuyCtrl_DispFilter((uintptr_t)(uintptr_t)(a0), (struct o_100eafc0_v8 *)(uintptr_t)(a1), (struct o_101de120_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
