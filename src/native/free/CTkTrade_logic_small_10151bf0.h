/* CTkTrade_logic_small_10151bf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkTrade_logic_small(struct o_1009d9d0_v315 *param_1, struct o_100033c0_v18 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkTrade_logic_small(a0, a1) CTkTrade_logic_small((struct o_1009d9d0_v315 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1))
#endif
