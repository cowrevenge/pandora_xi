/* FsReadingPages_bit_math_small_a_10103c30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsReadingPages_bit_math_small_a(uint32_t arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsReadingPages_bit_math_small_a(a0, a1) FsReadingPages_bit_math_small_a((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
