/* XiAtelMess_fn_1025bfd0_1025bfd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelMess_fn_1025bfd0(uint32_t pnx_entry, struct o_100e3570_1 *arg1, uintptr_t arg3, uint32_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_fn_1025bfd0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) XiAtelMess_fn_1025bfd0(((a0) == 0x1025bfe1u ? 1u : (a0) == 0x1025bfeau ? 2u : (a0) == 0x1025bff3u ? 3u : (a0) == 0x1025bffbu ? 4u : (a0) == 0x1025c004u ? 5u : (a0) == 0x1025c00du ? 6u : (a0) == 0x1025c034u ? 7u : (a0) == 0x1025c043u ? 8u : (a0) == 0x1025c051u ? 9u : (a0) == 0x1025c05fu ? 10u : (a0) == 0x1025c06du ? 11u : (a0) == 0x1025c07bu ? 12u : (a0) == 0x1025c089u ? 13u : (a0) == 0x1025c099u ? 14u : (a0) == 0x1025c0adu ? 15u : 0u), (struct o_100e3570_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
