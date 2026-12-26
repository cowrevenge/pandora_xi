/* SqMatrixConnect_SetIdentity_1027ebf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqMatrixConnect_SetIdentity(uintptr_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrixConnect_SetIdentity(a0, a1, a2, a3) SqMatrixConnect_SetIdentity((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
