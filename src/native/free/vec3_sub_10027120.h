/* vec3_sub_10027120 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void vec3_sub(struct o_10027120_0 *param_1, struct o_10027120_1 *param_2, struct o_10027120_2 *param_3, struct o_10027120_1 **out_eax, struct o_10027120_2 **out_ecx, struct o_10027120_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec3_sub(a0, a1, a2, a3, a4, a5) vec3_sub((struct o_10027120_0 *)(uintptr_t)(a0), (struct o_10027120_1 *)(uintptr_t)(a1), (struct o_10027120_2 *)(uintptr_t)(a2), (struct o_10027120_1 **)(uintptr_t)(a3), (struct o_10027120_2 **)(uintptr_t)(a4), (struct o_10027120_0 **)(uintptr_t)(a5))
#endif
