/* _trandisp1_1031af50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t _trandisp1_1031af50(uintptr_t self, uintptr_t in_edx, uintptr_t in_ebx, uintptr_t in_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define _trandisp1_1031af50(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) _trandisp1_1031af50((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
