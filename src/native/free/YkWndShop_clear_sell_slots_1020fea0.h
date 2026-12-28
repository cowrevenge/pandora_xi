/* YkWndShop_clear_sell_slots_1020fea0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndShop_clear_sell_slots(struct o_1020fea0_0 *self, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndShop_clear_sell_slots(a0, a1) YkWndShop_clear_sell_slots((struct o_1020fea0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
