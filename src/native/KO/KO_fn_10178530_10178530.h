/* KO_fn_10178530_10178530 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KO_fn_10178530(uint32_t arg4, uint32_t arg5, struct o_1000d950_0 *arg2, uint32_t arg3, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0xd, uint32_t arg_0xe, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_fn_10178530(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) KO_fn_10178530((a0), (a1), (struct o_1000d950_0 *)(uintptr_t)(a2), (a3), (a4), (a6), (a7), (a8), (a9), (a10), (a11), (a12))
#endif
