/* Batch_float_math_routine_b_1006ace0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Batch_float_math_routine_b(struct o_1006ace0_0 *arg1, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Batch_float_math_routine_b(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)Batch_float_math_routine_b((struct o_1006ace0_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
