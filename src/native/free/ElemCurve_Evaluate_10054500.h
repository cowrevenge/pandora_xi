/* ElemCurve_Evaluate_10054500 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ElemCurve_Evaluate(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, struct o_10054500_3 *in_ecx, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ElemCurve_Evaluate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)ElemCurve_Evaluate(((a0) == 0x10054519u ? 1u : (a0) == 0x10054523u ? 2u : (a0) == 0x10054534u ? 3u : (a0) == 0x1005453cu ? 4u : (a0) == 0x10054549u ? 5u : (a0) == 0x1005455au ? 6u : (a0) == 0x1005455fu ? 7u : (a0) == 0x10054561u ? 8u : (a0) == 0x1005456eu ? 9u : (a0) == 0x1005457bu ? 10u : (a0) == 0x10054581u ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10054500_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
