/* FDtDataSet_parse_1010b200 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtDataSet_parse(uint32_t pnx_entry, struct o_1010b200_1 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1010b200_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtDataSet_parse(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a10) FDtDataSet_parse(((a0) == 0x1010b2cdu ? 1u : (a0) == 0x1010b2e7u ? 2u : (a0) == 0x1010b317u ? 3u : (a0) == 0x1010b347u ? 4u : (a0) == 0x1010b35bu ? 5u : (a0) == 0x1010b35du ? 6u : (a0) == 0x1010b3a3u ? 7u : 0u), (struct o_1010b200_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1010b200_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
