/* vec3_scale_inplace_100272b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void vec3_scale_inplace(struct o_1001e6d0_1 *param_1, uintptr_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec3_scale_inplace(a0, a1, a2) vec3_scale_inplace((struct o_1001e6d0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
