/* D3DXVec3LengthSq_102746b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DXVec3LengthSq(struct o_10003890_v392 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXVec3LengthSq(a0, a1, a2, a3) D3DXVec3LengthSq((struct o_10003890_v392 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
