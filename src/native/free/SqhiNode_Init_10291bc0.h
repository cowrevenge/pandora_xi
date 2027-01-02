/* SqhiNode_Init_10291bc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqhiNode_Init(struct o_10291bc0_0 *param_1, struct o_1024f920_v109 *in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqhiNode_Init(a0, a1, a2, a3, a4, a5) SqhiNode_Init((struct o_10291bc0_0 *)(uintptr_t)(a0), (struct o_1024f920_v109 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
