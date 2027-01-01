/* free_CIfmod_wrapper_1004e200_1004e200 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_CIfmod_wrapper_1004e200(float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t in_eax, uint32_t in_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_CIfmod_wrapper_1004e200(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a0) free_CIfmod_wrapper_1004e200((a1), (a2), (a3), (a4), (a5), (a6), (a7)))
#endif
