/* CXiMainToCalc_MakeResult_i_1018d130 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiMainToCalc_MakeResult_i(uint32_t pnx_entry, struct o_1018d130_1 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1018d130_1 *machine_esi, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiMainToCalc_MakeResult_i(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) CXiMainToCalc_MakeResult_i(((a0) == 0x1018d149u ? 1u : 0u), (struct o_1018d130_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1018d130_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
