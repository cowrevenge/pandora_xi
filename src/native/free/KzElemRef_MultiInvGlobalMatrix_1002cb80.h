/* KzElemRef_MultiInvGlobalMatrix_1002cb80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzElemRef_MultiInvGlobalMatrix(uintptr_t self, struct o_1002cb80_1 *p, uintptr_t *pp, uintptr_t eax, uintptr_t ebp, uintptr_t ebx, uintptr_t ecx, uintptr_t edx, uintptr_t in_edi, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzElemRef_MultiInvGlobalMatrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)KzElemRef_MultiInvGlobalMatrix((uintptr_t)(uintptr_t)(a0), (struct o_1002cb80_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10)))
#endif
