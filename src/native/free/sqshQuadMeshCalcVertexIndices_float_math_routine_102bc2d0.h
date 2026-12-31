/* sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqshQuadMeshCalcVertexIndices_float_math_routine(uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, float arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcVertexIndices_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)sqshQuadMeshCalcVertexIndices_float_math_routine((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9)))
#endif
