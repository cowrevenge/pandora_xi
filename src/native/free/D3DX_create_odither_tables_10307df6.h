/* D3DX_create_odither_tables_10307df6 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_create_odither_tables(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10307df6_5 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_create_odither_tables(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) D3DX_create_odither_tables(((a0) == 0x10307e13u ? 1u : (a0) == 0x10307e1bu ? 2u : (a0) == 0x10307e25u ? 3u : (a0) == 0x10307e28u ? 4u : (a0) == 0x10307e2cu ? 5u : (a0) == 0x10307e35u ? 6u : (a0) == 0x10307e37u ? 7u : (a0) == 0x10307e3fu ? 8u : (a0) == 0x10307e66u ? 9u : (a0) == 0x10307e68u ? 10u : (a0) == 0x10307e8au ? 11u : (a0) == 0x10307e97u ? 12u : (a0) == 0x10307ea0u ? 13u : (a0) == 0x10307eb7u ? 14u : (a0) == 0x10307eb9u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10307df6_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
