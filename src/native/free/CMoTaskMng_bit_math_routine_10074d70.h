/* CMoTaskMng_bit_math_routine_10074d70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10074d70_3 *CMoTaskMng_bit_math_routine(struct o_10074d70_0 *self, uint32_t arg1, uint32_t arg2, struct o_10074d70_3 *in_edx, struct o_10074d70_3 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoTaskMng_bit_math_routine(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CMoTaskMng_bit_math_routine((struct o_10074d70_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10074d70_3 *)(uintptr_t)(a3), (struct o_10074d70_3 **)(uintptr_t)(a4)))
#endif
