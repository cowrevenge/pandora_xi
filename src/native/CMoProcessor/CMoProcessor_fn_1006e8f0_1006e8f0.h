/* CMoProcessor_fn_1006e8f0_1006e8f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoProcessor_fn_1006e8f0(struct o_100235c0_2 *arg4, struct o_10023290_v29 *arg1, struct o_10023290_v29 *arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoProcessor_fn_1006e8f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)CMoProcessor_fn_1006e8f0((struct o_100235c0_2 *)(uintptr_t)(a0), (struct o_10023290_v29 *)(uintptr_t)(a1), (struct o_10023290_v29 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
