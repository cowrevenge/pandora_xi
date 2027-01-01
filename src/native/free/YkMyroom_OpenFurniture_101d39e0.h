/* YkMyroom_OpenFurniture_101d39e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkMyroom_OpenFurniture(struct o_101d39e0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, struct o_10023290_1 *param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_OpenFurniture(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkMyroom_OpenFurniture((struct o_101d39e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10023290_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
