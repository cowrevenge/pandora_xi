/* Skel_MarkChain_10035330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Skel_MarkChain(struct o_10035330_0 *self, struct o_10035330_1 *arg1, uint32_t arg2, uintptr_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Skel_MarkChain(a0, a1, a2, a3, a4) Skel_MarkChain((struct o_10035330_0 *)(uintptr_t)(a0), (struct o_10035330_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))
#endif
