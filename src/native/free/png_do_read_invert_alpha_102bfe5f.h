/* png_do_read_invert_alpha_102bfe5f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_do_read_invert_alpha(uintptr_t self, struct o_102bfd6d_1 *arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_do_read_invert_alpha(a0, a1, a2) png_do_read_invert_alpha((uintptr_t)(uintptr_t)(a0), (struct o_102bfd6d_1 *)(uintptr_t)(a1), (a2))
#endif
