/* CTkTrade_TkRecvItemTradeList_10152450 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkTrade_TkRecvItemTradeList(struct o_10152450_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkTrade_TkRecvItemTradeList(a0, a1, a2, a3) CTkTrade_TkRecvItemTradeList((struct o_10152450_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
