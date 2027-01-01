/* sqshQuadMeshCalcVertexIndices_logic_small_v_102bc740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqshQuadMeshCalcVertexIndices_logic_small_v(struct o_102bc560_2 *arg1, struct o_102bc520_2 *arg2, uint32_t eax, uint32_t edx, uint32_t entry_esi, uint32_t esi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcVertexIndices_logic_small_v(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)sqshQuadMeshCalcVertexIndices_logic_small_v((struct o_102bc560_2 *)(uintptr_t)(a0), (struct o_102bc520_2 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
