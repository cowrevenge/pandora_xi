/* gcItemTradeMyListGet_100ebc00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcItemTradeMyListGet(uint32_t pnx_entry, struct o_10005a40_v6732 *arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t machine_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcItemTradeMyListGet(a0, a1, a2, a3, a4, a5, a6, a7) gcItemTradeMyListGet(((a0) == 0x100ebc0au ? 1u : (a0) == 0x100ebc0du ? 2u : (a0) == 0x100ebc15u ? 3u : (a0) == 0x100ebc18u ? 4u : (a0) == 0x100ebc28u ? 5u : (a0) == 0x100ebc2bu ? 6u : (a0) == 0x100ebc62u ? 7u : (a0) == 0x100ebc65u ? 8u : (a0) == 0x100ebc76u ? 9u : (a0) == 0x100ebc79u ? 10u : 0u), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7))
#endif
