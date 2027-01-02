/* SqshDispList_Init_102a2040 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqshDispList_Init(struct o_102a2040_0 *param_1, struct o_1026fbd0_8 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqshDispList_Init(a0, a1, a2, a3) SqshDispList_Init((struct o_102a2040_0 *)(uintptr_t)(a0), (struct o_1026fbd0_8 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
