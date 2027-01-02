/* CMoSpline_EvalCubicSegment_wrapper_b_10063aa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoSpline_EvalCubicSegment_wrapper_b(struct o_100639c0_0 *param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_edx, double *pnx_st, unsigned *pnx_top);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSpline_EvalCubicSegment_wrapper_b(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) CMoSpline_EvalCubicSegment_wrapper_b((struct o_100639c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (a5), (a6))))
#endif
