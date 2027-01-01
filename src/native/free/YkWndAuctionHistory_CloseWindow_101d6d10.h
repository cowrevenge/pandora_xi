/* YkWndAuctionHistory_CloseWindow_101d6d10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndAuctionHistory_CloseWindow(uint32_t pnx_entry, struct o_101d6d10_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, struct o_101d6d10_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndAuctionHistory_CloseWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndAuctionHistory_CloseWindow(((a0) == 0x101d6d2fu ? 1u : (a0) == 0x101d6d32u ? 2u : (a0) == 0x101d6d39u ? 3u : (a0) == 0x101d6d3eu ? 4u : (a0) == 0x101d6d48u ? 5u : (a0) == 0x101d6d4cu ? 6u : (a0) == 0x101d6d53u ? 7u : (a0) == 0x101d6d58u ? 8u : (a0) == 0x101d6d5bu ? 9u : (a0) == 0x101d6d62u ? 10u : 0u), (struct o_101d6d10_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_101d6d10_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
