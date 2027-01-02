/* png_bit_math_routine_10253e10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t png_bit_math_routine(uint32_t arg3, uintptr_t arg_0x8, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_bit_math_routine(a0, a1, a2, a3) png_bit_math_routine((a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
