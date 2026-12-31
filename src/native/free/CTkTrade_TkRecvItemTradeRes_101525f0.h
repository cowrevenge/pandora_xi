/* CTkTrade_TkRecvItemTradeRes_101525f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkTrade_TkRecvItemTradeRes(struct o_101525f0_0 *arg3, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkTrade_TkRecvItemTradeRes(a0, a1, a2, a3) (XI_SP(a1) CTkTrade_TkRecvItemTradeRes((struct o_101525f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
