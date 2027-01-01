/* atrac3_enc_gain_points_count_102d1c50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t atrac3_enc_gain_points_count(uint32_t pnx_entry, struct o_102d1c50_1 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, struct o_10001e70_v187 *in_esi, uintptr_t *out_ebp, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_gain_points_count(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) atrac3_enc_gain_points_count(((a0) == 0x102d1c59u ? 1u : (a0) == 0x102d1c5fu ? 2u : (a0) == 0x102d1c65u ? 3u : (a0) == 0x102d1c79u ? 4u : (a0) == 0x102d1c7fu ? 5u : (a0) == 0x102d1c8cu ? 6u : (a0) == 0x102d1c99u ? 7u : (a0) == 0x102d1c9du ? 8u : (a0) == 0x102d1ca0u ? 9u : (a0) == 0x102d1ca3u ? 10u : (a0) == 0x102d1caeu ? 11u : (a0) == 0x102d1cb5u ? 12u : (a0) == 0x102d1cbcu ? 13u : 0u), (struct o_102d1c50_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10001e70_v187 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
