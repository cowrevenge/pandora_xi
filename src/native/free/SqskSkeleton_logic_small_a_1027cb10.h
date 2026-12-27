/* SqskSkeleton_logic_small_a_1027cb10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqskSkeleton_logic_small_a(struct o_1003b730_v3 *param_1, struct o_1027cb10_1 *param_2, struct o_1027cb10_1 *param_3, uint32_t in_edi, struct o_1027cb10_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqskSkeleton_logic_small_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) SqskSkeleton_logic_small_a((struct o_1003b730_v3 *)(uintptr_t)(a0), (struct o_1027cb10_1 *)(uintptr_t)(a1), (struct o_1027cb10_1 *)(uintptr_t)(a2), (a3), (struct o_1027cb10_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
