/* sqshQuadMeshCalcVertexIndices_logic_small_g_102bc540 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqshQuadMeshCalcVertexIndices_logic_small_g(struct o_102bc520_2 *param, uintptr_t in_esi, uintptr_t saved_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcVertexIndices_logic_small_g(a0, a1, a2, a3) ((uint32_t)(uintptr_t)sqshQuadMeshCalcVertexIndices_logic_small_g((struct o_102bc520_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
