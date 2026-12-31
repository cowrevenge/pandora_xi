/* VertexProc_float_math_routine_1001c880 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t VertexProc_float_math_routine(uint32_t in_eax, float arg_0x4, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VertexProc_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) VertexProc_float_math_routine((a0), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9))
#endif
