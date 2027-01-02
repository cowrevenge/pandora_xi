/* Cell_GetFrameBounds_1011fa80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Cell_GetFrameBounds(struct o_1011e2f0_0 *self, struct o_1002ce20_v830 *arg1, struct o_10003d70_v453 *arg2, uint32_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Cell_GetFrameBounds(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) Cell_GetFrameBounds((struct o_1011e2f0_0 *)(uintptr_t)(a0), (struct o_1002ce20_v830 *)(uintptr_t)(a1), (struct o_10003d70_v453 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
