/* ntTcpServerInit_1026dc4c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ntTcpServerInit(uint32_t pnx_entry, void *self, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpServerInit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a8) ntTcpServerInit(((a0) == 0x1026dc6au ? 1u : (a0) == 0x1026dc6fu ? 2u : (a0) == 0x1026dca7u ? 3u : (a0) == 0x1026dca9u ? 4u : (a0) == 0x1026dccau ? 5u : (a0) == 0x1026dcccu ? 6u : (a0) == 0x1026dcd3u ? 7u : (a0) == 0x1026dcfau ? 8u : (a0) == 0x1026dcfcu ? 9u : (a0) == 0x1026dcfeu ? 10u : (a0) == 0x1026dd00u ? 11u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
#endif
