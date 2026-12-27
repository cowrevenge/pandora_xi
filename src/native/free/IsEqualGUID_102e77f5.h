/* IsEqualGUID_102e77f5 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t IsEqualGUID(uintptr_t lhs, uintptr_t rhs, uint32_t eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define IsEqualGUID(a0, a1, a2, a3) IsEqualGUID((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
