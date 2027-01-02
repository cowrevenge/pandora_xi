/* atrac3_enc_trim_bands_loop_102d0dc4 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t atrac3_enc_trim_bands_loop(uint32_t pnx_entry, uint32_t in_eax, struct o_10001520_v178 *in_ebp, struct o_10001520_v178 *in_ebx, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100dda60_5 *machine_edi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_trim_bands_loop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) atrac3_enc_trim_bands_loop(((a0) == 0x102d0dd8u ? 1u : (a0) == 0x102d0df2u ? 2u : (a0) == 0x102d0df6u ? 3u : (a0) == 0x102d0dfcu ? 4u : (a0) == 0x102d0e08u ? 5u : (a0) == 0x102d0e0au ? 6u : (a0) == 0x102d0e0fu ? 7u : (a0) == 0x102d0e1au ? 8u : (a0) == 0x102d0e28u ? 9u : (a0) == 0x102d0e2cu ? 10u : 0u), (a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (struct o_10001520_v178 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_100dda60_5 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))
#endif
