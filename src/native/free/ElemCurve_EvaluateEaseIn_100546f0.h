/* ElemCurve_EvaluateEaseIn_100546f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ElemCurve_EvaluateEaseIn(uint32_t pnx_entry, struct o_100546f0_1 *self, uintptr_t arg2, uintptr_t in_eax, struct o_100546f0_1 *in_ecx, struct o_10054500_10 *in_esi, uintptr_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ElemCurve_EvaluateEaseIn(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)ElemCurve_EvaluateEaseIn(((a0) == 0x1005470eu ? 1u : (a0) == 0x1005471fu ? 2u : (a0) == 0x10054724u ? 3u : (a0) == 0x10054726u ? 4u : (a0) == 0x10054733u ? 5u : (a0) == 0x1005474cu ? 6u : (a0) == 0x1005476fu ? 7u : 0u), (struct o_100546f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100546f0_1 *)(uintptr_t)(a4), (struct o_10054500_10 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
