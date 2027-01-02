/* DmsgText_bit_math_routine_a_10259080 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgText_bit_math_routine_a(uint32_t arg4, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_bit_math_routine_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)DmsgText_bit_math_routine_a((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
