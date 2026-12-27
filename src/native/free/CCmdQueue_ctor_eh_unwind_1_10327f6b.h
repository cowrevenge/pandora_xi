/* CCmdQueue_ctor_eh_unwind_1_10327f6b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CCmdQueue_ctor_eh_unwind_1(uint32_t eax, uint32_t edx, uint32_t *in_ebp, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CCmdQueue_ctor_eh_unwind_1(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CCmdQueue_ctor_eh_unwind_1((a0), (a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
