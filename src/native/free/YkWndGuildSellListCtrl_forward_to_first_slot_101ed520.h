/* YkWndGuildSellListCtrl_forward_to_first_slot_101ed520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndGuildSellListCtrl_forward_to_first_slot(struct o_100013c0_v109 *self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndGuildSellListCtrl_forward_to_first_slot(a0, a1) ((uint32_t)(uintptr_t)YkWndGuildSellListCtrl_forward_to_first_slot((struct o_100013c0_v109 *)(uintptr_t)(a0), (a1)))
#endif
