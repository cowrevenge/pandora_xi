/* SqBounds_GetCenter_1028dbd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqBounds_GetCenter(uintptr_t arg1, struct o_10083b40_v353 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqBounds_GetCenter(a0, a1, a2, a3, a4) SqBounds_GetCenter((uintptr_t)(uintptr_t)(a0), (struct o_10083b40_v353 *)(uintptr_t)(a1), (a2), (a3), (a4))
#endif
