/* YkWndShop_set_sell_item_1020fe70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndShop_set_sell_item(struct o_10065250_v113 *self, uint32_t arg1, uintptr_t arg2, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndShop_set_sell_item(a0, a1, a2, a3) YkWndShop_set_sell_item((struct o_10065250_v113 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
