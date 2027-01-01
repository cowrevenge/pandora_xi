/* YkWndShop_get_sell_slot_value_inner_step_1020fe50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndShop_get_sell_slot_value_inner_step(struct o_10040220_v766 *self, uint32_t needle, uintptr_t ecx, uintptr_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndShop_get_sell_slot_value_inner_step(a0, a1, a2, a3, a4) YkWndShop_get_sell_slot_value_inner_step((struct o_10040220_v766 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
