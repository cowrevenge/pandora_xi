/* FsCandidate_bit_math_small_101b46f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsCandidate_bit_math_small(struct o_101b46f0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCandidate_bit_math_small(a0) FsCandidate_bit_math_small((struct o_101b46f0_0 *)(uintptr_t)(a0))
#endif
