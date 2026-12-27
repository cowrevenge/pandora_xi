/* eix_bit_math_small_102260c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t eix_bit_math_small(uint32_t arg0, uint16_t *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define eix_bit_math_small(a0, a1) eix_bit_math_small((a0), (uint16_t *)(uintptr_t)(a1))
#endif
