/* EncodeCombine_100e4240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t EncodeCombine(struct o_100e4240_0 *arg1, uint32_t in_ebp, uint32_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define EncodeCombine(a0, a1, a2) EncodeCombine((struct o_100e4240_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
