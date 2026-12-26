/* vec3_logic_small_10026ed0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t vec3_logic_small(struct o_10026ed0_0 *dest, struct o_10026ed0_1 *src, uint32_t *out_eax, struct o_10026ed0_0 **out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec3_logic_small(a0, a1, a2, a3, a4) vec3_logic_small((struct o_10026ed0_0 *)(uintptr_t)(a0), (struct o_10026ed0_1 *)(uintptr_t)(a1), (a2), (struct o_10026ed0_0 **)(uintptr_t)(a3), (a4))
#endif
