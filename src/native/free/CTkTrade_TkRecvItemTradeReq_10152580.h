/* CTkTrade_TkRecvItemTradeReq_10152580 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkTrade_TkRecvItemTradeReq(uint32_t pnx_entry, struct o_10099ae0_v251 *arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkTrade_TkRecvItemTradeReq(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkTrade_TkRecvItemTradeReq(((a0) == 0x10152595u ? 1u : (a0) == 0x1015259fu ? 2u : (a0) == 0x101525b6u ? 3u : (a0) == 0x101525b9u ? 4u : (a0) == 0x101525cdu ? 5u : (a0) == 0x101525d0u ? 6u : (a0) == 0x101525e3u ? 7u : 0u), (struct o_10099ae0_v251 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
