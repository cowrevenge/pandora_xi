/* Model_EndOffscreenPassBindTextures_10033a70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Model_EndOffscreenPassBindTextures(uint32_t pnx_entry, struct o_1001d350_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_esi, struct o_1001d350_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Model_EndOffscreenPassBindTextures(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) Model_EndOffscreenPassBindTextures(((a0) == 0x10033a81u ? 1u : (a0) == 0x10033b04u ? 2u : (a0) == 0x10033b09u ? 3u : (a0) == 0x10033b85u ? 4u : (a0) == 0x10033bfeu ? 5u : (a0) == 0x10033c46u ? 6u : (a0) == 0x10033c4du ? 7u : (a0) == 0x10033c53u ? 8u : (a0) == 0x10033d0bu ? 9u : (a0) == 0x10033d15u ? 10u : (a0) == 0x10033d1cu ? 11u : (a0) == 0x10033d20u ? 12u : (a0) == 0x10033d23u ? 13u : (a0) == 0x10033d3au ? 14u : (a0) == 0x10033d4fu ? 15u : (a0) == 0x10033d59u ? 16u : (a0) == 0x10033d60u ? 17u : (a0) == 0x10033d64u ? 18u : (a0) == 0x10033d67u ? 19u : (a0) == 0x10033d82u ? 20u : 0u), (struct o_1001d350_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1001d350_0 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
