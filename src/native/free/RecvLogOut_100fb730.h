/* RecvLogOut_100fb730 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RecvLogOut(uint32_t pnx_entry, void *self, struct o_100496f0_v2939 *arg1, struct o_100fb730_3 *arg3, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvLogOut(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) RecvLogOut(((a0) == 0x100fb73fu ? 1u : (a0) == 0x100fb744u ? 2u : (a0) == 0x100fb749u ? 3u : (a0) == 0x100fb75cu ? 4u : (a0) == 0x100fb76cu ? 5u : (a0) == 0x100fb778u ? 6u : (a0) == 0x100fb784u ? 7u : (a0) == 0x100fb7ccu ? 8u : (a0) == 0x100fb7d3u ? 9u : (a0) == 0x100fb7d6u ? 10u : (a0) == 0x100fb7e8u ? 11u : (a0) == 0x100fb7fbu ? 12u : (a0) == 0x100fb802u ? 13u : (a0) == 0x100fb80au ? 14u : (a0) == 0x100fb811u ? 15u : (a0) == 0x100fb825u ? 16u : 0u), (void *)(uintptr_t)(a1), (struct o_100496f0_v2939 *)(uintptr_t)(a2), (struct o_100fb730_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
