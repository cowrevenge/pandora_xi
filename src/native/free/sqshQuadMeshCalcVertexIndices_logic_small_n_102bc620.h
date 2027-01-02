/* sqshQuadMeshCalcVertexIndices_logic_small_n_102bc620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshQuadMeshCalcVertexIndices_logic_small_n(struct o_102bc620_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_102bc520_2 *arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcVertexIndices_logic_small_n(a0, a1, a2, a3, a4, a5) sqshQuadMeshCalcVertexIndices_logic_small_n((struct o_102bc620_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (struct o_102bc520_2 *)(uintptr_t)(a5))
#endif
