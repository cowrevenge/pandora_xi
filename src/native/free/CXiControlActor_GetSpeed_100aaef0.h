/* CXiControlActor_GetSpeed_100aaef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CXiControlActor_GetSpeed(struct o_100a79a0_v195 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiControlActor_GetSpeed(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a1) CXiControlActor_GetSpeed((struct o_100a79a0_v195 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
