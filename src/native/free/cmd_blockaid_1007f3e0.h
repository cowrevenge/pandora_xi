/* cmd_blockaid_1007f3e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t cmd_blockaid(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmd_blockaid(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a17) cmd_blockaid(((a0) == 0x1007f3e5u ? 1u : (a0) == 0x1007f3e9u ? 2u : (a0) == 0x1007f3f0u ? 3u : (a0) == 0x1007f3feu ? 4u : (a0) == 0x1007f419u ? 5u : (a0) == 0x1007f41eu ? 6u : (a0) == 0x1007f422u ? 7u : (a0) == 0x1007f432u ? 8u : (a0) == 0x1007f43du ? 9u : (a0) == 0x1007f44fu ? 10u : (a0) == 0x1007f454u ? 11u : (a0) == 0x1007f458u ? 12u : (a0) == 0x1007f45du ? 13u : (a0) == 0x1007f461u ? 14u : (a0) == 0x1007f46fu ? 15u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
#endif
