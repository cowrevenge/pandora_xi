/* KzQue_Kill_f_1001b520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KzQue_Kill_f(struct o_1001b520_0 *self, uintptr_t arg1, uintptr_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzQue_Kill_f(a0, a1, a2, a3, a4, a5, a6, a7) KzQue_Kill_f((struct o_1001b520_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (a7))
#endif
