/* CMoSpline_EvalCubicSegment_wrapper_c_10063a10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoSpline_EvalCubicSegment_wrapper_c(struct o_10063a10_0 *self, float *arg4, uintptr_t arg1, float *arg2, float *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSpline_EvalCubicSegment_wrapper_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) CMoSpline_EvalCubicSegment_wrapper_c((struct o_10063a10_0 *)(uintptr_t)(a0), (float *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (float *)(uintptr_t)(a3), (float *)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
