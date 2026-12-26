/* SqgxVertexShaderRelease_GetFloat20_10284f40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqgxVertexShaderRelease_GetFloat20(struct o_10284f40_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqgxVertexShaderRelease_GetFloat20(a0, a1, a2, a3) SqgxVertexShaderRelease_GetFloat20((struct o_10284f40_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
