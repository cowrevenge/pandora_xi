/* vec4_copy_wrapper_100abfb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void vec4_copy_wrapper(uint32_t param_1, uint32_t param_2, struct o_10026e90_0 *param_3, uint32_t *out_eax, struct o_10026e90_1 **out_ecx, struct o_10026e90_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec4_copy_wrapper(a0, a1, a2, a3, a4, a5) vec4_copy_wrapper((a0), (a1), (struct o_10026e90_0 *)(uintptr_t)(a2), (a3), (struct o_10026e90_1 **)(uintptr_t)(a4), (struct o_10026e90_0 **)(uintptr_t)(a5))
#endif
