/* YmSchedulerTask_fn_100573e0_100573e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmSchedulerTask_fn_100573e0(struct o_100573e0_0 *self, struct o_100573e0_1 *arg1, uintptr_t arg2, struct o_10004f10_18 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSchedulerTask_fn_100573e0(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) YmSchedulerTask_fn_100573e0((struct o_100573e0_0 *)(uintptr_t)(a0), (struct o_100573e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
