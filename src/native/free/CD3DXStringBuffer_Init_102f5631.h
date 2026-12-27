/* CD3DXStringBuffer_Init_102f5631 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CD3DXStringBuffer_Init(struct o_102f5631_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXStringBuffer_Init(a0, a1, a2, a3, a4) (XI_SP(a2) CD3DXStringBuffer_Init((struct o_102f5631_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
