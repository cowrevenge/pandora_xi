/* D3DXVec4LengthSq_102d82e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DXVec4LengthSq(struct o_102d82e0_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXVec4LengthSq(a0, a1, a2, a3) D3DXVec4LengthSq((struct o_102d82e0_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
