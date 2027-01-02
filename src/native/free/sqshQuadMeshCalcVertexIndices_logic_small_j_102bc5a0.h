/* sqshQuadMeshCalcVertexIndices_logic_small_j_102bc5a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshQuadMeshCalcVertexIndices_logic_small_j(struct o_102bc560_2 *param1, struct o_102b7fa0_v111 *param2, uint32_t esi, uint32_t saved_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcVertexIndices_logic_small_j(a0, a1, a2, a3, a4, a5) (XI_SP(a4) sqshQuadMeshCalcVertexIndices_logic_small_j((struct o_102bc560_2 *)(uintptr_t)(a0), (struct o_102b7fa0_v111 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
