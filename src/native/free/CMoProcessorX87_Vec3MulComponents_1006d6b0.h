/* CMoProcessorX87_Vec3MulComponents_1006d6b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoProcessorX87_Vec3MulComponents(struct o_1006d6b0_0 *param_1, struct o_1006d6b0_1 *param_2, struct o_1006d6b0_2 *param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoProcessorX87_Vec3MulComponents(a0, a1, a2) CMoProcessorX87_Vec3MulComponents((struct o_1006d6b0_0 *)(uintptr_t)(a0), (struct o_1006d6b0_1 *)(uintptr_t)(a1), (struct o_1006d6b0_2 *)(uintptr_t)(a2))
#endif
