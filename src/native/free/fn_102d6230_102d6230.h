/* fn_102d6230_102d6230 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_102d6230(struct o_10005a40_v6653 *arg2, struct o_10005a40_v6653 *arg3, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_102d6230(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)fn_102d6230((struct o_10005a40_v6653 *)(uintptr_t)(a0), (struct o_10005a40_v6653 *)(uintptr_t)(a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
