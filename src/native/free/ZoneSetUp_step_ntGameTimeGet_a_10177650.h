/* ZoneSetUp_step_ntGameTimeGet_a_10177650 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ZoneSetUp_step_ntGameTimeGet_a(uintptr_t arg1, uintptr_t arg2, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneSetUp_step_ntGameTimeGet_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) ZoneSetUp_step_ntGameTimeGet_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
