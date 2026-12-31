/* CheckPolygonInnner_1016f6c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CheckPolygonInnner(struct o_1001e6d0_1 *arg4, struct o_1001e6d0_1 *arg5, struct o_1001e6d0_1 *arg1, struct o_1001e6d0_1 *arg2, struct o_1001e6d0_1 *arg3, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CheckPolygonInnner(a0, a1, a2, a3, a4, a5, a6, a7, a8) CheckPolygonInnner((struct o_1001e6d0_1 *)(uintptr_t)(a0), (struct o_1001e6d0_1 *)(uintptr_t)(a1), (struct o_1001e6d0_1 *)(uintptr_t)(a2), (struct o_1001e6d0_1 *)(uintptr_t)(a3), (struct o_1001e6d0_1 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8))
#endif
