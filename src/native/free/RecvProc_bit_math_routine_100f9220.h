/* RecvProc_bit_math_routine_100f9220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RecvProc_bit_math_routine(uint32_t *arg1, struct o_10069a20_0 *arg2, struct o_10069a20_0 *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvProc_bit_math_routine(a0, a1, a2, a3) RecvProc_bit_math_routine((uint32_t *)(uintptr_t)(a0), (struct o_10069a20_0 *)(uintptr_t)(a1), (struct o_10069a20_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
