/* free_CIfmod_wrapper_1004e200_1004e200 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_CIfmod_wrapper_1004e200_1004e200(uint32_t in_eax, uint32_t self, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_CIfmod_wrapper_1004e200_1004e200(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) free_CIfmod_wrapper_1004e200_1004e200((a0), (a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
