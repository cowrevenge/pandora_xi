/* YkFurniture_ctor_inner_step_100fe9c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkFurniture_ctor_inner_step(uintptr_t param_1, uint32_t param_2, struct o_100fe9c0_2 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkFurniture_ctor_inner_step(a0, a1, a2, a3, a4, a5) YkFurniture_ctor_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (struct o_100fe9c0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
