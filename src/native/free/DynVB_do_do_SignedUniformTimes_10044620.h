/* DynVB_do_do_SignedUniformTimes_10044620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DynVB_do_do_SignedUniformTimes(uintptr_t arg4, struct o_10003890_v392 *arg1, struct o_100235c0_2 *arg2, void *in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DynVB_do_do_SignedUniformTimes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)DynVB_do_do_SignedUniformTimes((uintptr_t)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_100235c0_2 *)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
