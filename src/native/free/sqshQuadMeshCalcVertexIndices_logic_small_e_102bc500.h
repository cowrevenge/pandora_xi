/* sqshQuadMeshCalcVertexIndices_logic_small_e_102bc500 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshQuadMeshCalcVertexIndices_logic_small_e(struct o_1005e2b0_0 *p);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcVertexIndices_logic_small_e(a0) sqshQuadMeshCalcVertexIndices_logic_small_e((struct o_1005e2b0_0 *)(uintptr_t)(a0))
#endif
