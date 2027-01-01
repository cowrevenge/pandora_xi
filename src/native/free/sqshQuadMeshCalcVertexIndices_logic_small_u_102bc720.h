/* sqshQuadMeshCalcVertexIndices_logic_small_u_102bc720 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqshQuadMeshCalcVertexIndices_logic_small_u(struct o_102bc520_2 *param, uint32_t esi, uint32_t in_esi, uint32_t saved_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcVertexIndices_logic_small_u(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)sqshQuadMeshCalcVertexIndices_logic_small_u((struct o_102bc520_2 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
