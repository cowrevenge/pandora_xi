/* GNString_Compare_RC8GNString_101088c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t GNString_Compare_RC8GNString(uint32_t pnx_entry, struct o_101088c0_1 *self, uintptr_t in_eax, struct o_101088c0_1 *in_ecx, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GNString_Compare_RC8GNString(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)GNString_Compare_RC8GNString(((a0) == 0x101088ceu ? 1u : (a0) == 0x101088d2u ? 2u : (a0) == 0x101088dbu ? 3u : (a0) == 0x101088e1u ? 4u : (a0) == 0x10108904u ? 5u : (a0) == 0x1010890du ? 6u : (a0) == 0x10108913u ? 7u : (a0) == 0x10108918u ? 8u : (a0) == 0x10108921u ? 9u : (a0) == 0x10108927u ? 10u : (a0) == 0x10108934u ? 11u : (a0) == 0x10108938u ? 12u : (a0) == 0x10108951u ? 13u : (a0) == 0x10108952u ? 14u : (a0) == 0x10108956u ? 15u : (a0) == 0x1010895du ? 16u : (a0) == 0x10108980u ? 17u : (a0) == 0x10108989u ? 18u : 0u), (struct o_101088c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_101088c0_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
