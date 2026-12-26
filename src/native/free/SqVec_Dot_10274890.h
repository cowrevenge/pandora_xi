/* SqVec_Dot_10274890 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqVec_Dot(struct o_10274890_0 *arg1, struct o_10274890_1 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_Dot(a0, a1, a2, a3, a4) SqVec_Dot((struct o_10274890_0 *)(uintptr_t)(a0), (struct o_10274890_1 *)(uintptr_t)(a1), (a2), (a3), (a4))
#endif
