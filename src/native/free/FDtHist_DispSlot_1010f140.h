/* FDtHist_DispSlot_1010f140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10003710_t3 *FDtHist_DispSlot(uint32_t pnx_entry, struct o_1010a420_v4 *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtHist_DispSlot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) FDtHist_DispSlot(((a0) == 0x1010f164u ? 1u : (a0) == 0x1010f169u ? 2u : (a0) == 0x1010f16eu ? 3u : (a0) == 0x1010f185u ? 4u : (a0) == 0x1010f198u ? 5u : 0u), (struct o_1010a420_v4 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
