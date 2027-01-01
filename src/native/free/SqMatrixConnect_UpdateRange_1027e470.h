/* SqMatrixConnect_UpdateRange_1027e470 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqMatrixConnect_UpdateRange(struct o_1027e470_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrixConnect_UpdateRange(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SqMatrixConnect_UpdateRange((struct o_1027e470_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
#endif
