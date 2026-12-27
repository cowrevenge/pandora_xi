/* guild_send_buy_or_sell_100eb1e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t guild_send_buy_or_sell(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define guild_send_buy_or_sell(a0, a1, a2, a3, a4, a5) (XI_SP(a4) guild_send_buy_or_sell((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
