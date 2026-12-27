/* Arg_CopyCharOrPair_100769f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Arg_CopyCharOrPair(struct o_100769f0_0 *arg1, struct o_100769f0_0 *arg2, uint32_t arg3, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Arg_CopyCharOrPair(a0, a1, a2, a3) Arg_CopyCharOrPair((struct o_100769f0_0 *)(uintptr_t)(a0), (struct o_100769f0_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))
#endif
