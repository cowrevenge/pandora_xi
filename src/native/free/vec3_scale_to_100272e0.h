/* vec3_scale_to_100272e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void vec3_scale_to(struct o_100272e0_0 *param_1, struct o_100272e0_1 *param_2, uint32_t param_3, struct o_100272e0_1 **out_eax, struct o_100272e0_0 **out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec3_scale_to(a0, a1, a2, a3, a4) vec3_scale_to((struct o_100272e0_0 *)(uintptr_t)(a0), (struct o_100272e0_1 *)(uintptr_t)(a1), (a2), (struct o_100272e0_1 **)(uintptr_t)(a3), (struct o_100272e0_0 **)(uintptr_t)(a4))
#endif
