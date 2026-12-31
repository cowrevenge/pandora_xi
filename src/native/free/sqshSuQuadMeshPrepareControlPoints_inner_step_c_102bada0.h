/* sqshSuQuadMeshPrepareControlPoints_inner_step_c_102bada0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshSuQuadMeshPrepareControlPoints_inner_step_c(struct o_10062900_v137 *arg1, struct o_102bada0_1 *arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshSuQuadMeshPrepareControlPoints_inner_step_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) sqshSuQuadMeshPrepareControlPoints_inner_step_c((struct o_10062900_v137 *)(uintptr_t)(a0), (struct o_102bada0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10))
#endif
