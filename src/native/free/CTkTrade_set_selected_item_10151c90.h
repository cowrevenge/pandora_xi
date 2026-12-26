/* CTkTrade_set_selected_item_10151c90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkTrade_set_selected_item(struct o_10151c90_0 *param_1, uint32_t param_2, uint32_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkTrade_set_selected_item(a0, a1, a2) CTkTrade_set_selected_item((struct o_10151c90_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
