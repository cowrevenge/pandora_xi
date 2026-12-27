/* YkFurniture_GetX_101ceac0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkFurniture_GetX(struct o_101ceac0_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkFurniture_GetX(a0, a1) YkFurniture_GetX((struct o_101ceac0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
