/* SqVec_float_math_small_g_10274600 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqVec_float_math_small_g(struct o_10021280_v129 *arg4, struct o_10021280_v129 *arg1, struct o_10021280_v129 *arg2, float arg_0xc, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_float_math_small_g(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)SqVec_float_math_small_g((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1), (struct o_10021280_v129 *)(uintptr_t)(a2), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
