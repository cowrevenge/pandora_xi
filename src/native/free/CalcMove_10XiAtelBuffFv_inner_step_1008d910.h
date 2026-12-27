/* CalcMove_10XiAtelBuffFv_inner_step_1008d910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CalcMove_10XiAtelBuffFv_inner_step(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CalcMove_10XiAtelBuffFv_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) CalcMove_10XiAtelBuffFv_inner_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
#endif
