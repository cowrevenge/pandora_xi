/* moix_bit_math_small_10226cc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t moix_bit_math_small(uint32_t param1, struct o_10040220_v766 *param2, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define moix_bit_math_small(a0, a1, a2) moix_bit_math_small((a0), (struct o_10040220_v766 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
