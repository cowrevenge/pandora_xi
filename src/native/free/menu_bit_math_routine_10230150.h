/* menu_bit_math_routine_10230150 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_bit_math_routine(uintptr_t self, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_bit_math_routine(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_bit_math_routine((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
