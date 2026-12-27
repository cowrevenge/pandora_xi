/* guid_bit_math_small_100fdb40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t guid_bit_math_small(uint32_t param_1, uint32_t eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define guid_bit_math_small(a0, a1, a2) guid_bit_math_small((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
