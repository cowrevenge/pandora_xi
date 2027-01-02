/* CXiActor_IsWithinRadius_10084100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CXiActor_IsWithinRadius(uintptr_t arg1, struct o_10084100_1 *arg2, uintptr_t in_fswx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiActor_IsWithinRadius(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) CXiActor_IsWithinRadius((uintptr_t)(uintptr_t)(a0), (struct o_10084100_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (a7))))
#endif
