/* TranslateName_10322da7 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TranslateName(void *self, struct o_101c3a90_v606 *arg1, uint32_t *arg3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uint32_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TranslateName(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) TranslateName((void *)(uintptr_t)(a0), (struct o_101c3a90_v606 *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7)))
#endif
