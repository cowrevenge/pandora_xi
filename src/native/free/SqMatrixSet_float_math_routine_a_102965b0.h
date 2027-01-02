/* SqMatrixSet_float_math_routine_a_102965b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqMatrixSet_float_math_routine_a(void *self, struct o_10005a40_v6653 *arg4, struct o_10005a40_v6653 *arg2, struct o_10005a40_v6653 *arg3, uint32_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrixSet_float_math_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)SqMatrixSet_float_math_routine_a((void *)(uintptr_t)(a0), (struct o_10005a40_v6653 *)(uintptr_t)(a1), (struct o_10005a40_v6653 *)(uintptr_t)(a2), (struct o_10005a40_v6653 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
