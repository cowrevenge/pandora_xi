/* CMoProcessor_fn_1006e7d0_1006e7d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoProcessor_fn_1006e7d0(struct o_1006e7d0_0 *arg5, struct o_10023290_v29 *arg1, struct o_10023290_v29 *arg2, uintptr_t in_eax, uint32_t in_fswx, uint32_t arg_0xc, uintptr_t arg_0x10, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoProcessor_fn_1006e7d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) CMoProcessor_fn_1006e7d0((struct o_1006e7d0_0 *)(uintptr_t)(a0), (struct o_10023290_v29 *)(uintptr_t)(a1), (struct o_10023290_v29 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12))
#endif
