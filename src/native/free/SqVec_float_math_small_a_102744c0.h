/* SqVec_float_math_small_a_102744c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqVec_float_math_small_a(struct o_10021280_v129 *arg1, struct o_10021280_v129 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_float_math_small_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)SqVec_float_math_small_a((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1), (a2), (a3), (a4)))
#endif
