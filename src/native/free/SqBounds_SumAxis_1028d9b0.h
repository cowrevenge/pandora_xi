/* SqBounds_SumAxis_1028d9b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqBounds_SumAxis(struct o_10040220_v651 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqBounds_SumAxis(a0, a1, a2, a3) SqBounds_SumAxis((struct o_10040220_v651 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
