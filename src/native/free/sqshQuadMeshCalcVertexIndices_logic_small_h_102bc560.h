/* sqshQuadMeshCalcVertexIndices_logic_small_h_102bc560 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshQuadMeshCalcVertexIndices_logic_small_h(uint32_t pnx_entry, struct o_102b7fa0_v111 *self, struct o_102bc560_2 *arg1, struct o_102b7fa0_v111 *arg2, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcVertexIndices_logic_small_h(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) sqshQuadMeshCalcVertexIndices_logic_small_h(((a0) == 0x102bc570u ? 1u : (a0) == 0x102bc576u ? 2u : 0u), (struct o_102b7fa0_v111 *)(uintptr_t)(a1), (struct o_102bc560_2 *)(uintptr_t)(a2), (struct o_102b7fa0_v111 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
