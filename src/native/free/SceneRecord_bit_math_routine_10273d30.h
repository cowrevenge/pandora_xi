/* SceneRecord_bit_math_routine_10273d30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SceneRecord_bit_math_routine(void *self, struct o_10273d30_1 *arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SceneRecord_bit_math_routine(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) SceneRecord_bit_math_routine((void *)(uintptr_t)(a0), (struct o_10273d30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
