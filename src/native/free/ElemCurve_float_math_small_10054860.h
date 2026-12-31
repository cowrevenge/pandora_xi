/* ElemCurve_float_math_small_10054860 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ElemCurve_float_math_small(uint32_t pnx_entry, struct o_10054860_1 *self, uint32_t in_eax, struct o_10001e70_v183 *in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ElemCurve_float_math_small(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ElemCurve_float_math_small(((a0) == 0x10054863u ? 1u : (a0) == 0x10054872u ? 2u : (a0) == 0x10054879u ? 3u : (a0) == 0x10054888u ? 4u : (a0) == 0x1005488cu ? 5u : (a0) == 0x10054890u ? 6u : 0u), (struct o_10054860_1 *)(uintptr_t)(a1), (a2), (struct o_10001e70_v183 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10))
#endif
