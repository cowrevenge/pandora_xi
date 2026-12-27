/* sqshQuadMeshCalcVertexIndices_logic_small_s_102bc6e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshQuadMeshCalcVertexIndices_logic_small_s(uintptr_t param, struct x_StDancer *in_esi, uint32_t saved_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcVertexIndices_logic_small_s(a0, a1, a2, a3) sqshQuadMeshCalcVertexIndices_logic_small_s((uintptr_t)(uintptr_t)(a0), (struct x_StDancer *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
