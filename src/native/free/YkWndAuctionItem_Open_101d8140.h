/* YkWndAuctionItem_Open_101d8140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndAuctionItem_Open(uint32_t pnx_entry, struct o_101d8140_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101d8140_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndAuctionItem_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a11) YkWndAuctionItem_Open(((a0) == 0x101d8159u ? 1u : (a0) == 0x101d8160u ? 2u : (a0) == 0x101d8170u ? 3u : (a0) == 0x101d817bu ? 4u : (a0) == 0x101d8197u ? 5u : (a0) == 0x101d81cfu ? 6u : (a0) == 0x101d81fbu ? 7u : (a0) == 0x101d820bu ? 8u : (a0) == 0x101d821fu ? 9u : (a0) == 0x101d822fu ? 10u : 0u), (struct o_101d8140_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101d8140_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
