/* float_to_int_fast_1004e380 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t float_to_int_fast(uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define float_to_int_fast(a0, a1, a2, a3, a4) float_to_int_fast((a1), (a2), (a3), (a4))
#endif
