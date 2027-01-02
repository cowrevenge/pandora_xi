/* _decomp_1031f6a5 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void _decomp_1031f6a5(uintptr_t in_eax, uintptr_t self, uintptr_t in_edx, uintptr_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define _decomp_1031f6a5(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) _decomp_1031f6a5((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))
#endif
