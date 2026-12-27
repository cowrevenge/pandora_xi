/* script_value_less_equal_10069010 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t script_value_less_equal(struct o_10068f80_0 *self, struct o_10068380_v23 *arg1, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_value_less_equal(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) script_value_less_equal((struct o_10068f80_0 *)(uintptr_t)(a0), (struct o_10068380_v23 *)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
