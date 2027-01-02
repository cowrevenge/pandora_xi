/* SqVec_do_Sub_wrapper_10274b10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqVec_do_Sub_wrapper(struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_do_Sub_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) SqVec_do_Sub_wrapper((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (a2), (a3), (a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
