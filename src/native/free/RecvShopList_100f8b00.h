/* RecvShopList_100f8b00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RecvShopList(uint32_t pnx_entry, struct o_100f8b00_1 *arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvShopList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) RecvShopList(((a0) == 0x100f8b30u ? 1u : (a0) == 0x100f8b31u ? 2u : (a0) == 0x100f8bb9u ? 3u : (a0) == 0x100f8bcdu ? 4u : 0u), (struct o_100f8b00_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
