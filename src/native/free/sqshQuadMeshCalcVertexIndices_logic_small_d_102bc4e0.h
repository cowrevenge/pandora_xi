/* sqshQuadMeshCalcVertexIndices_logic_small_d_102bc4e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshQuadMeshCalcVertexIndices_logic_small_d(struct o_102bc450_1 *param_1, struct o_102bc450_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcVertexIndices_logic_small_d(a0, a1, a2, a3) sqshQuadMeshCalcVertexIndices_logic_small_d((struct o_102bc450_1 *)(uintptr_t)(a0), (struct o_102bc450_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
