/* ntCacheReleasePacket_100d8ae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ntCacheReleasePacket(uint32_t pnx_entry, struct o_100d8ae0_1 *arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntCacheReleasePacket(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) ntCacheReleasePacket(((a0) == 0x100d8ae9u ? 1u : (a0) == 0x100d8afcu ? 2u : (a0) == 0x100d8b01u ? 3u : (a0) == 0x100d8b07u ? 4u : (a0) == 0x100d8b14u ? 5u : 0u), (struct o_100d8ae0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
