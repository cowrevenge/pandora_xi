/* NetCellFont_InsertBlock_10108700 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t NetCellFont_InsertBlock(uint32_t pnx_entry, struct o_10108700_1 *self, struct o_10108700_2 *arg1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_InsertBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) NetCellFont_InsertBlock(((a0) == 0x1010870fu ? 1u : (a0) == 0x10108713u ? 2u : (a0) == 0x10108719u ? 3u : (a0) == 0x10108724u ? 4u : (a0) == 0x1010872du ? 5u : (a0) == 0x1010872fu ? 6u : (a0) == 0x10108731u ? 7u : (a0) == 0x10108741u ? 8u : (a0) == 0x1010874du ? 9u : (a0) == 0x10108751u ? 10u : (a0) == 0x1010875du ? 11u : 0u), (struct o_10108700_1 *)(uintptr_t)(a1), (struct o_10108700_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
