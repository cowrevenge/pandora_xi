/* SqMatrixSet_float_math_routine_b_10296640 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqMatrixSet_float_math_routine_b(struct o_10003890_v392 *arg1, struct o_1027a9f0_0 *arg2, struct o_10003890_v392 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrixSet_float_math_routine_b(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)SqMatrixSet_float_math_routine_b((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_1027a9f0_0 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
