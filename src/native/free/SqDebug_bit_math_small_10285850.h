/* SqDebug_bit_math_small_10285850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqDebug_bit_math_small(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqDebug_bit_math_small(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) SqDebug_bit_math_small(((a0) == 0x1028585bu ? 1u : (a0) == 0x10285861u ? 2u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
