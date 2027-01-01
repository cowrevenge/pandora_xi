/* gcEquipInspectedItem_100e5720 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcEquipInspectedItem(uint32_t pnx_entry, struct o_100da750_v752 *in_eax, uintptr_t in_ecx, uintptr_t in_edx, struct o_100e5720_4 *in_esi, uintptr_t machine_edx, uintptr_t arg_0x4, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcEquipInspectedItem(a0, a1, a2, a3, a4, a5, a6, a7, a8) gcEquipInspectedItem(((a0) == 0x100e572bu ? 1u : (a0) == 0x100e5733u ? 2u : (a0) == 0x100e5740u ? 3u : (a0) == 0x100e5758u ? 4u : (a0) == 0x100e5763u ? 5u : (a0) == 0x100e5767u ? 6u : (a0) == 0x100e576fu ? 7u : (a0) == 0x100e5781u ? 8u : 0u), (struct o_100da750_v752 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100e5720_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
