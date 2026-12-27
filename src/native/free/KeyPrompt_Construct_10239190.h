/* KeyPrompt_Construct_10239190 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KeyPrompt_Construct(struct o_10239190_0 *param_1, struct o_10239190_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KeyPrompt_Construct(a0, a1, a2, a3, a4, a5) KeyPrompt_Construct((struct o_10239190_0 *)(uintptr_t)(a0), (struct o_10239190_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
