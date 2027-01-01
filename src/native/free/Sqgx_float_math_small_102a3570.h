/* Sqgx_float_math_small_102a3570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Sqgx_float_math_small(float arg_0x4, float arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Sqgx_float_math_small(a0, a1, a2) ((uint32_t)(uintptr_t)Sqgx_float_math_small((a1), (a2)))
#endif
