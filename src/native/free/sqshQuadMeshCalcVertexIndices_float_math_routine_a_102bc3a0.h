/* sqshQuadMeshCalcVertexIndices_float_math_routine_a_102bc3a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqshQuadMeshCalcVertexIndices_float_math_routine_a(uint32_t arg4, struct o_1001e7d0_1 *arg5, uintptr_t arg2, uintptr_t arg3, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcVertexIndices_float_math_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) sqshQuadMeshCalcVertexIndices_float_math_routine_a((a0), (struct o_1001e7d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
