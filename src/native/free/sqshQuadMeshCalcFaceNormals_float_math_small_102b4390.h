/* sqshQuadMeshCalcFaceNormals_float_math_small_102b4390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqshQuadMeshCalcFaceNormals_float_math_small(struct o_100a23a0_6 *arg1, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcFaceNormals_float_math_small(a0, a1, a2, a3, a4, a5) sqshQuadMeshCalcFaceNormals_float_math_small((struct o_100a23a0_6 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5))
#endif
