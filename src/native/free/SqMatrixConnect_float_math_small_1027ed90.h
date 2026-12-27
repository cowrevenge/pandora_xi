/* SqMatrixConnect_float_math_small_1027ed90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqMatrixConnect_float_math_small(struct o_1027ed90_0 *arg1, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrixConnect_float_math_small(a0, a1, a2, a3, a4, a5) SqMatrixConnect_float_math_small((struct o_1027ed90_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5))
#endif
