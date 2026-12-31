/* KO_MapLocation_fn_1000ae40_1000ae40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KO_MapLocation_fn_1000ae40(struct o_1000ae40_0 *self, uint32_t arg3, uint32_t in_fswx, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_MapLocation_fn_1000ae40(a0, a1, a2, a3, a4, a5, a6, a7, a8) KO_MapLocation_fn_1000ae40((struct o_1000ae40_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (a7), (a8))
#endif
