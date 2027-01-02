/* XiDancerActor_CXiDancerActor_ApplyStateBlock_100ab9a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDancerActor_CXiDancerActor_ApplyStateBlock(struct o_100ab9a0_0 *self, struct o_100ab9a0_1 *arg1, struct o_10054f80_0 *arg2, struct o_10054f80_0 *arg3, uintptr_t in_edx, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDancerActor_CXiDancerActor_ApplyStateBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiDancerActor_CXiDancerActor_ApplyStateBlock((struct o_100ab9a0_0 *)(uintptr_t)(a0), (struct o_100ab9a0_1 *)(uintptr_t)(a1), (struct o_10054f80_0 *)(uintptr_t)(a2), (struct o_10054f80_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
