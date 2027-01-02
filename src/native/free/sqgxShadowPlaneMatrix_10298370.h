/* sqgxShadowPlaneMatrix_10298370 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqgxShadowPlaneMatrix(struct o_10298370_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxShadowPlaneMatrix(a0, a1, a2, a3, a4, a5) (XI_SP(a1) sqgxShadowPlaneMatrix((struct o_10298370_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
