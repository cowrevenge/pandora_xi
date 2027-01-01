/* D3DX_per_scan_setup_102f5b66 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_per_scan_setup(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_102f5b66_7 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_per_scan_setup(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) D3DX_per_scan_setup(((a0) == 0x102f5b7au ? 1u : (a0) == 0x102f5bb2u ? 2u : (a0) == 0x102f5bb4u ? 3u : (a0) == 0x102f5bc9u ? 4u : (a0) == 0x102f5bd2u ? 5u : (a0) == 0x102f5bd6u ? 6u : (a0) == 0x102f5bf5u ? 7u : (a0) == 0x102f5c3du ? 8u : (a0) == 0x102f5c46u ? 9u : (a0) == 0x102f5c71u ? 10u : (a0) == 0x102f5c73u ? 11u : (a0) == 0x102f5c84u ? 12u : (a0) == 0x102f5c86u ? 13u : (a0) == 0x102f5c96u ? 14u : (a0) == 0x102f5ca5u ? 15u : (a0) == 0x102f5ca9u ? 16u : (a0) == 0x102f5cc2u ? 17u : (a0) == 0x102f5cd8u ? 18u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (struct o_102f5b66_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
