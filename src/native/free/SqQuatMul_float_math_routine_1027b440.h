/* SqQuatMul_float_math_routine_1027b440 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqQuatMul_float_math_routine(struct o_10026ef0_0 *arg1, struct o_10026ef0_0 *arg2, struct o_10026ef0_0 *arg3, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqQuatMul_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)SqQuatMul_float_math_routine((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (struct o_10026ef0_0 *)(uintptr_t)(a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
