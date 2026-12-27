/* SqMatrixConnect_SetIdentity_wrapper_10280710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqMatrixConnect_SetIdentity_wrapper(struct o_10280710_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrixConnect_SetIdentity_wrapper(a0, a1, a2, a3, a4, a5, a6) SqMatrixConnect_SetIdentity_wrapper((struct o_10280710_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
