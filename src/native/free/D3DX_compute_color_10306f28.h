/* D3DX_compute_color_10306f28 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_compute_color(uint32_t pnx_entry, uintptr_t arg1, struct o_10306f28_2 *in_eax, uint32_t in_ecx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_eax, struct o_10306f28_8 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_compute_color(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) D3DX_compute_color(((a0) == 0x10306f70u ? 1u : (a0) == 0x10306f7au ? 2u : (a0) == 0x10306f83u ? 3u : (a0) == 0x10306fa9u ? 4u : (a0) == 0x10306fb4u ? 5u : (a0) == 0x10306fc7u ? 6u : (a0) == 0x10306fd8u ? 7u : (a0) == 0x10306ff8u ? 8u : (a0) == 0x10307001u ? 9u : (a0) == 0x10307004u ? 10u : (a0) == 0x10307012u ? 11u : (a0) == 0x10307015u ? 12u : (a0) == 0x10307023u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10306f28_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10306f28_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
#endif
