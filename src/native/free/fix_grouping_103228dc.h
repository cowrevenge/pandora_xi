/* fix_grouping_103228dc - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void fix_grouping(uint32_t pnx_entry, struct o_10067de0_1 *arg1, uintptr_t in_eax, struct o_10065250_v108 *in_ecx, uintptr_t in_edx, uintptr_t machine_eax, uintptr_t machine_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fix_grouping(a0, a1, a2, a3, a4, a5, a6, a7, a8) fix_grouping(((a0) == 0x103228e6u ? 1u : (a0) == 0x103228e7u ? 2u : (a0) == 0x103228ebu ? 3u : (a0) == 0x103228efu ? 4u : (a0) == 0x103228f3u ? 5u : (a0) == 0x103228f4u ? 6u : (a0) == 0x103228fau ? 7u : (a0) == 0x103228fbu ? 8u : (a0) == 0x103228fcu ? 9u : (a0) == 0x10322900u ? 10u : (a0) == 0x10322902u ? 11u : (a0) == 0x10322911u ? 12u : 0u), (struct o_10067de0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10065250_v108 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))
#endif
