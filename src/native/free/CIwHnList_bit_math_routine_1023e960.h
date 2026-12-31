/* CIwHnList_bit_math_routine_1023e960 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CIwHnList_bit_math_routine(uint32_t arg1, struct o_1000fe50_3 *arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwHnList_bit_math_routine(a0, a1, a2) ((uint32_t)(uintptr_t)CIwHnList_bit_math_routine((a0), (struct o_1000fe50_3 *)(uintptr_t)(a1), (a2)))
#endif
