/* CMoSpline_EvalCubicSegment_wrapper_d_100639e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoSpline_EvalCubicSegment_wrapper_d(struct o_100639e0_0 *self, uintptr_t arg1, float *arg2, float *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSpline_EvalCubicSegment_wrapper_d(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CMoSpline_EvalCubicSegment_wrapper_d((struct o_100639e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (float *)(uintptr_t)(a2), (float *)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
