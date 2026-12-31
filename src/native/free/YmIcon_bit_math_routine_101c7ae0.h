/* YmIcon_bit_math_routine_101c7ae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmIcon_bit_math_routine(uint32_t arg1, struct o_1000f790_1 *arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmIcon_bit_math_routine(a0, a1, a2) ((uint32_t)(uintptr_t)YmIcon_bit_math_routine((a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
