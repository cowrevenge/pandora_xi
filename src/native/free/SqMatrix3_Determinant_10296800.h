/* SqMatrix3_Determinant_10296800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqMatrix3_Determinant(struct o_10296800_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrix3_Determinant(a0, a1, a2, a3) SqMatrix3_Determinant((struct o_10296800_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
