/* StChannelItem_Load_10250dd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StChannelItem_Load(uint32_t pnx_entry, struct o_10250dd0_1 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StChannelItem_Load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) StChannelItem_Load(((a0) == 0x10250ddcu ? 1u : (a0) == 0x10250deeu ? 2u : (a0) == 0x10250e14u ? 3u : (a0) == 0x10250e27u ? 4u : 0u), (struct o_10250dd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
