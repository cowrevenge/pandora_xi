/* CMoProcessor_fn_1006d6e0_1006d6e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoProcessor_fn_1006d6e0(struct o_1006d6e0_0 *arg4, struct o_1006d6e0_1 *arg1, struct o_1006d6e0_2 *arg2, struct o_1006d6e0_3 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, struct o_1006d6e0_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoProcessor_fn_1006d6e0(a0, a1, a2, a3, a4, a5, a6, a7) CMoProcessor_fn_1006d6e0((struct o_1006d6e0_0 *)(uintptr_t)(a0), (struct o_1006d6e0_1 *)(uintptr_t)(a1), (struct o_1006d6e0_2 *)(uintptr_t)(a2), (struct o_1006d6e0_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_1006d6e0_0 **)(uintptr_t)(a7))
#endif
