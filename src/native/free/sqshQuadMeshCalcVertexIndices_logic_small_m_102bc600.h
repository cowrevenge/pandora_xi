/* sqshQuadMeshCalcVertexIndices_logic_small_m_102bc600 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshQuadMeshCalcVertexIndices_logic_small_m(struct o_101eff80_0 *param);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcVertexIndices_logic_small_m(a0) sqshQuadMeshCalcVertexIndices_logic_small_m((struct o_101eff80_0 *)(uintptr_t)(a0))
#endif
