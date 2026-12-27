/* png_set_pHYs_102c8432 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_set_pHYs(uintptr_t param_1, struct o_102c8432_1 *param_2, uint32_t param_3, uintptr_t param_4, uintptr_t param_5);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_pHYs(a0, a1, a2, a3, a4) png_set_pHYs((uintptr_t)(uintptr_t)(a0), (struct o_102c8432_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))
#endif
