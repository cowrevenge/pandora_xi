/* packet_bit_math_routine_100ddbb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t packet_bit_math_routine(uint32_t arg4, struct o_100ddbb0_1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define packet_bit_math_routine(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)packet_bit_math_routine((a0), (struct o_100ddbb0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
