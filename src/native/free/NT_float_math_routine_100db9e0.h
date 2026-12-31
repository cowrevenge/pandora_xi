/* NT_float_math_routine_100db9e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t NT_float_math_routine(uintptr_t arg1, uint32_t arg2, float arg_0xc, float arg_0x10, float arg_0x14, float arg_0x18, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NT_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)NT_float_math_routine((uintptr_t)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
