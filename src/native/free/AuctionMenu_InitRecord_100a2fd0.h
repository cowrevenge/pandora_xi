/* AuctionMenu_InitRecord_100a2fd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t AuctionMenu_InitRecord(uintptr_t arg4, struct o_10001e70_v187 *arg5, uint32_t arg6, struct o_100a2fd0_3 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define AuctionMenu_InitRecord(a0, a1, a2, a3, a4, a5, a6) AuctionMenu_InitRecord((uintptr_t)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (struct o_100a2fd0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6))
#endif
