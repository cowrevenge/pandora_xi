/* png_bit_math_small_10254660 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_bit_math_small(uintptr_t param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_bit_math_small(a0) png_bit_math_small((uintptr_t)(uintptr_t)(a0))
#endif
