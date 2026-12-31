/* YkWndGuildSellListCtrl_clear_busy_and_accept_101ed5b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndGuildSellListCtrl_clear_busy_and_accept(struct o_101ed5b0_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndGuildSellListCtrl_clear_busy_and_accept(a0, a1) YkWndGuildSellListCtrl_clear_busy_and_accept((struct o_101ed5b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
