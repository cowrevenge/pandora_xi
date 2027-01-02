/* sqshSuQuadMeshSubdivide_do_Normalize_102b93e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshSuQuadMeshSubdivide_do_Normalize(void *self, uintptr_t arg4, struct o_102b93e0_2 *arg5, struct o_102b93e0_3 *arg1, struct o_102b7c10_v152 *arg2, uintptr_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshSuQuadMeshSubdivide_do_Normalize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) sqshSuQuadMeshSubdivide_do_Normalize((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102b93e0_2 *)(uintptr_t)(a2), (struct o_102b93e0_3 *)(uintptr_t)(a3), (struct o_102b7c10_v152 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
#endif
