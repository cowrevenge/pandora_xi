/* sqshQuadMeshCalcVertexIndices_logic_small_p_102bc670 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshQuadMeshCalcVertexIndices_logic_small_p(struct o_102bc560_2 *param_1, struct o_102bc520_2 *param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcVertexIndices_logic_small_p(a0, a1, a2, a3, a4, a5) sqshQuadMeshCalcVertexIndices_logic_small_p((struct o_102bc560_2 *)(uintptr_t)(a0), (struct o_102bc520_2 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
