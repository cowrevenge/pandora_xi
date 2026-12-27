/* KaMenuMount_bit_math_small_10226500 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KaMenuMount_bit_math_small(uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuMount_bit_math_small(a0) KaMenuMount_bit_math_small((uintptr_t *)(uintptr_t)(a0))
#endif
