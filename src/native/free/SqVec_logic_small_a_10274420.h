/* SqVec_logic_small_a_10274420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqVec_logic_small_a(struct o_100033c0_v18 *dst, struct o_100033c0_v18 *src, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_logic_small_a(a0, a1, a2, a3) SqVec_logic_small_a((struct o_100033c0_v18 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
