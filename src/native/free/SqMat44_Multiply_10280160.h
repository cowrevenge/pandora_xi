/* SqMat44_Multiply_10280160 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqMat44_Multiply(struct o_10027e90_1 *arg1, struct o_10027e90_1 *arg2, struct o_10027e90_1 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMat44_Multiply(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)SqMat44_Multiply((struct o_10027e90_1 *)(uintptr_t)(a0), (struct o_10027e90_1 *)(uintptr_t)(a1), (struct o_10027e90_1 *)(uintptr_t)(a2), (a3), (a4), (a5)))
#endif
