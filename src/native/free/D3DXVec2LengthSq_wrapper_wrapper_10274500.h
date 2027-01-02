/* D3DXVec2LengthSq_wrapper_wrapper_10274500 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DXVec2LengthSq_wrapper_wrapper(struct o_10021280_v129 *arg1, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXVec2LengthSq_wrapper_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) D3DXVec2LengthSq_wrapper_wrapper((struct o_10021280_v129 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
