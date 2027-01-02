/* cmd_ver_10078170 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t cmd_ver(uint32_t pnx_entry, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmd_ver(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a13) cmd_ver(((a0) == 0x10078190u ? 1u : (a0) == 0x10078194u ? 2u : (a0) == 0x1007819fu ? 3u : (a0) == 0x100781a4u ? 4u : (a0) == 0x100781aeu ? 5u : (a0) == 0x100781b0u ? 6u : (a0) == 0x100781b9u ? 7u : (a0) == 0x100781ceu ? 8u : (a0) == 0x10078208u ? 9u : (a0) == 0x10078214u ? 10u : (a0) == 0x10078228u ? 11u : (a0) == 0x10078246u ? 12u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
#endif
