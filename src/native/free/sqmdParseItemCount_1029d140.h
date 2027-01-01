/* sqmdParseItemCount_1029d140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqmdParseItemCount(uint32_t pnx_entry, void *self, struct o_1029d140_2 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdParseItemCount(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sqmdParseItemCount(((a0) == 0x1029d154u ? 1u : (a0) == 0x1029d180u ? 2u : (a0) == 0x1029d191u ? 3u : (a0) == 0x1029d1bdu ? 4u : (a0) == 0x1029d1d7u ? 5u : (a0) == 0x1029d1f1u ? 6u : (a0) == 0x1029d20bu ? 7u : (a0) == 0x1029d225u ? 8u : (a0) == 0x1029d23fu ? 9u : (a0) == 0x1029d259u ? 10u : (a0) == 0x1029d273u ? 11u : (a0) == 0x1029d28du ? 12u : (a0) == 0x1029d2a7u ? 13u : (a0) == 0x1029d2c1u ? 14u : (a0) == 0x1029d2d7u ? 15u : (a0) == 0x1029d2edu ? 16u : (a0) == 0x1029d303u ? 17u : (a0) == 0x1029d31bu ? 18u : (a0) == 0x1029d347u ? 19u : (a0) == 0x1029d35fu ? 20u : (a0) == 0x1029d377u ? 21u : (a0) == 0x1029d38fu ? 22u : (a0) == 0x1029d3a7u ? 23u : (a0) == 0x1029d3bfu ? 24u : 0u), (void *)(uintptr_t)(a1), (struct o_1029d140_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
