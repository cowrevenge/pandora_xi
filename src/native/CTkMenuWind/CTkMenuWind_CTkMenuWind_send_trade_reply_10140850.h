/* CTkMenuWind_CTkMenuWind_send_trade_reply_10140850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMenuWind_CTkMenuWind_send_trade_reply(uintptr_t in_eax, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuWind_CTkMenuWind_send_trade_reply(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkMenuWind_CTkMenuWind_send_trade_reply((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4), (a5))))
#endif
