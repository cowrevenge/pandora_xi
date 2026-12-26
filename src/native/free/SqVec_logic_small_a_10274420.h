/* SqVec_logic_small_a_10274420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10274420_1 *SqVec_logic_small_a(struct o_10274420_0 *dst, struct o_10274420_1 *src, struct o_10274420_1 **out_eax, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_logic_small_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SqVec_logic_small_a((struct o_10274420_0 *)(uintptr_t)(a0), (struct o_10274420_1 *)(uintptr_t)(a1), (struct o_10274420_1 **)(uintptr_t)(a2), (a3)))
#endif
