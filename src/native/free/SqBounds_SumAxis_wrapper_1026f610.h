/* SqBounds_SumAxis_wrapper_1026f610 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqBounds_SumAxis_wrapper(uint32_t arg1, struct o_10005a40_v6653 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqBounds_SumAxis_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)SqBounds_SumAxis_wrapper((a0), (struct o_10005a40_v6653 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
