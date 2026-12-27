/* Cell_DrawWithDefaultBlend_1011f2d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Cell_DrawWithDefaultBlend(struct o_1011f2d0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Cell_DrawWithDefaultBlend(a0, a1, a2, a3) (XI_SP(a1) Cell_DrawWithDefaultBlend((struct o_1011f2d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
