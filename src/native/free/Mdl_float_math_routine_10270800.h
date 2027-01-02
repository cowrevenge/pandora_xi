/* Mdl_float_math_routine_10270800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Mdl_float_math_routine(uint32_t arg1, uint32_t arg2, float arg_0xc, float arg_0x10, float arg_0x14, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_float_math_routine(a0, a1, a2, a3, a4, a5, a6) Mdl_float_math_routine((a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
#endif
