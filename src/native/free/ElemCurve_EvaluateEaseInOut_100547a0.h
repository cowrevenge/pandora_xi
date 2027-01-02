/* ElemCurve_EvaluateEaseInOut_100547a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ElemCurve_EvaluateEaseInOut(uint32_t pnx_entry, struct o_100547a0_1 *self, uintptr_t in_eax, struct o_1003c970_v20 *in_ecx, uintptr_t in_fswx, uintptr_t machine_eax, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ElemCurve_EvaluateEaseInOut(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)ElemCurve_EvaluateEaseInOut(((a0) == 0x100547b4u ? 1u : (a0) == 0x100547c5u ? 2u : (a0) == 0x100547cau ? 3u : (a0) == 0x100547ccu ? 4u : (a0) == 0x100547d9u ? 5u : (a0) == 0x100547f2u ? 6u : (a0) == 0x1005480fu ? 7u : 0u), (struct o_100547a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1003c970_v20 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
