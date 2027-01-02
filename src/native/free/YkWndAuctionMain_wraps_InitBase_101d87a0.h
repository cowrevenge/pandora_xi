/* YkWndAuctionMain_wraps_InitBase_101d87a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndAuctionMain_wraps_InitBase(struct o_101d87a0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndAuctionMain_wraps_InitBase(a0, a1, a2, a3) YkWndAuctionMain_wraps_InitBase((struct o_101d87a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
