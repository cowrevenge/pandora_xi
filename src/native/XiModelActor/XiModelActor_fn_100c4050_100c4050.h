/* XiModelActor_fn_100c4050_100c4050 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiModelActor_fn_100c4050(struct o_100c4050_0 *self, struct o_100c3ff0_1 *arg1, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiModelActor_fn_100c4050(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiModelActor_fn_100c4050((struct o_100c4050_0 *)(uintptr_t)(a0), (struct o_100c3ff0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
