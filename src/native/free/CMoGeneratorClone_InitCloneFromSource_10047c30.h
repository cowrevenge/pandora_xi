/* CMoGeneratorClone_InitCloneFromSource_10047c30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoGeneratorClone_InitCloneFromSource(struct o_10047c30_0 *param_1, struct o_10047c30_1 *param_2, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoGeneratorClone_InitCloneFromSource(a0, a1, a2, a3, a4, a5, a6) CMoGeneratorClone_InitCloneFromSource((struct o_10047c30_0 *)(uintptr_t)(a0), (struct o_10047c30_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
