/* font_bit_math_small_101908b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t font_bit_math_small(uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define font_bit_math_small(a0) font_bit_math_small((uintptr_t)(uintptr_t)(a0))
#endif
