/* YkWndAuctionMarket_set_query_inner_step_101d7780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndAuctionMarket_set_query_inner_step(void *self, uintptr_t arg0, uintptr_t arg1, uint32_t ebp, uintptr_t arg_0x4, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndAuctionMarket_set_query_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) YkWndAuctionMarket_set_query_inner_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8)))
#endif
