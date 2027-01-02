/* MathVector_Length3_10027600 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MathVector_Length3(struct o_10003890_v392 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MathVector_Length3(a0, a1, a2, a3) ((uint32_t)(uintptr_t)MathVector_Length3((struct o_10003890_v392 *)(uintptr_t)(a0), (a1), (a2), (a3)))
#endif
