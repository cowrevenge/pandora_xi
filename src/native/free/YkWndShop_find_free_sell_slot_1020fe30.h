/* YkWndShop_find_free_sell_slot_1020fe30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndShop_find_free_sell_slot(struct o_10040220_v766 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndShop_find_free_sell_slot(a0, a1) YkWndShop_find_free_sell_slot((struct o_10040220_v766 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
