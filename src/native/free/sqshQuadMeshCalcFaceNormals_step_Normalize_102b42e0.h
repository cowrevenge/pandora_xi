/* sqshQuadMeshCalcFaceNormals_step_Normalize_102b42e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshQuadMeshCalcFaceNormals_step_Normalize(void *self, struct o_1026e110_v1 *arg1, struct o_1026e110_v1 *arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshCalcFaceNormals_step_Normalize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) sqshQuadMeshCalcFaceNormals_step_Normalize((void *)(uintptr_t)(a0), (struct o_1026e110_v1 *)(uintptr_t)(a1), (struct o_1026e110_v1 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
