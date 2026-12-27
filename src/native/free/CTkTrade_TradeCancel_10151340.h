/* CTkTrade_TradeCancel_10151340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkTrade_TradeCancel(struct o_10151340_0 *self, uintptr_t in_eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkTrade_TradeCancel(a0, a1, a2, a3) (XI_SP(a2) CTkTrade_TradeCancel((struct o_10151340_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
