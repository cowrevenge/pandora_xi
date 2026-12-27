/* sqshQuadMeshCalcVertexIndices_logic_small_r_102bc6c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshQuadMeshCalcVertexIndices_logic_small_r(struct o_101eff80_0 *param1, struct o_101eff80_0 *param2, uint32_t eax, uint32_t esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcVertexIndices_logic_small_r(a0, a1, a2, a3, a4, a5, a6) sqshQuadMeshCalcVertexIndices_logic_small_r((struct o_101eff80_0 *)(uintptr_t)(a0), (struct o_101eff80_0 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
