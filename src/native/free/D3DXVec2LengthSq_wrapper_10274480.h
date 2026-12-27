/* D3DXVec2LengthSq_wrapper_10274480 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DXVec2LengthSq_wrapper(struct o_10003710_t3 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXVec2LengthSq_wrapper(a0, a1, a2, a3) D3DXVec2LengthSq_wrapper((struct o_10003710_t3 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
