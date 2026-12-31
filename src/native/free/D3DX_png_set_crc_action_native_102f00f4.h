/* D3DX_png_set_crc_action_native_102f00f4 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_png_set_crc_action_native(uint32_t pnx_entry, struct o_102f00f4_1 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_set_crc_action_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) D3DX_png_set_crc_action_native(((a0) == 0x102f0101u ? 1u : (a0) == 0x102f0104u ? 2u : (a0) == 0x102f0107u ? 3u : (a0) == 0x102f010au ? 4u : (a0) == 0x102f010cu ? 5u : (a0) == 0x102f0112u ? 6u : (a0) == 0x102f0124u ? 7u : (a0) == 0x102f012fu ? 8u : (a0) == 0x102f0131u ? 9u : (a0) == 0x102f0135u ? 10u : (a0) == 0x102f013cu ? 11u : (a0) == 0x102f0140u ? 12u : (a0) == 0x102f0143u ? 13u : (a0) == 0x102f0146u ? 14u : (a0) == 0x102f014cu ? 15u : (a0) == 0x102f0152u ? 16u : (a0) == 0x102f0161u ? 17u : (a0) == 0x102f016eu ? 18u : (a0) == 0x102f0171u ? 19u : 0u), (struct o_102f00f4_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
