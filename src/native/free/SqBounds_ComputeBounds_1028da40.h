/* SqBounds_ComputeBounds_1028da40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqBounds_ComputeBounds(uintptr_t arg1, struct o_1028da40_1 *arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqBounds_ComputeBounds(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) SqBounds_ComputeBounds((uintptr_t)(uintptr_t)(a0), (struct o_1028da40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (a10))
#endif
