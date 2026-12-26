/* CKaTarget_bit_math_small_10159640 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CKaTarget_bit_math_small(struct o_10159640_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CKaTarget_bit_math_small(a0) ((uint32_t)(uintptr_t)CKaTarget_bit_math_small((struct o_10159640_0 *)(uintptr_t)(a0)))
#endif
