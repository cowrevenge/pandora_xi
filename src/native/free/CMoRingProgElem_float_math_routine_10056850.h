/* CMoRingProgElem_float_math_routine_10056850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoRingProgElem_float_math_routine(uint32_t arg1, uint32_t arg2, struct o_10003710_v59 *arg3, uint32_t in_edx, uint32_t in_fswx, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoRingProgElem_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)CMoRingProgElem_float_math_routine((a0), (a1), (struct o_10003710_v59 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
