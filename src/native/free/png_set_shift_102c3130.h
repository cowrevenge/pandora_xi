/* png_set_shift_102c3130 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_set_shift(struct o_102c3130_0 *param_1, struct o_102c3130_1 *param_2, struct o_102c3130_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_shift(a0, a1, a2) png_set_shift((struct o_102c3130_0 *)(uintptr_t)(a0), (struct o_102c3130_1 *)(uintptr_t)(a1), (struct o_102c3130_0 **)(uintptr_t)(a2))
#endif
