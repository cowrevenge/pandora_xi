/* CDx_float_math_routine_1000add0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CDx_float_math_routine(struct o_1000add0_0 *self, uint32_t arg3, uint32_t in_fswx, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDx_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) CDx_float_math_routine((struct o_1000add0_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9))
#endif
