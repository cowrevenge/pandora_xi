/* png_set_invert_alpha_102c31b8 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_set_invert_alpha(struct o_102c31b8_0 *param_1, struct o_102c31b8_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_invert_alpha(a0, a1) png_set_invert_alpha((struct o_102c31b8_0 *)(uintptr_t)(a0), (struct o_102c31b8_0 **)(uintptr_t)(a1))
#endif
