/* FFwFont_bit_math_small_10134ec0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFwFont_bit_math_small(struct o_100e5380_2 *arg1, struct o_100e5380_2 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFwFont_bit_math_small(a0, a1) FFwFont_bit_math_small((struct o_100e5380_2 *)(uintptr_t)(a0), (struct o_100e5380_2 *)(uintptr_t)(a1))
#endif
