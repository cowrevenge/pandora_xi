/* SqBounds_Copy_1028d9e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqBounds_Copy(struct o_1028d9e0_0 *param_1, struct o_1028d9c0_0 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqBounds_Copy(a0, a1, a2, a3) SqBounds_Copy((struct o_1028d9e0_0 *)(uintptr_t)(a0), (struct o_1028d9c0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
