/* TargetMenu_ConstructStringPair_10156630 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenu_ConstructStringPair(struct o_101565f0_0 *param_1, uintptr_t param_2, struct o_101540a0_v270 *param_3, struct o_100783c0_15 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_ConstructStringPair(a0, a1, a2, a3, a4, a5, a6, a7) TargetMenu_ConstructStringPair((struct o_101565f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_101540a0_v270 *)(uintptr_t)(a2), (struct o_100783c0_15 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
