/* SqskSkeleton_logic_small_h_1027cc20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqskSkeleton_logic_small_h(struct o_1027cbc0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqskSkeleton_logic_small_h(a0, a1, a2, a3, a4) (XI_SP(a1) SqskSkeleton_logic_small_h((struct o_1027cbc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
