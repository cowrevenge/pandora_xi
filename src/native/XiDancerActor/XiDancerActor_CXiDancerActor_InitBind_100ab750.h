/* XiDancerActor_CXiDancerActor_InitBind_100ab750 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiDancerActor_CXiDancerActor_InitBind(struct o_100ab750_0 *self, uintptr_t arg_0x4, struct o_10054f80_0 *arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDancerActor_CXiDancerActor_InitBind(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a1) XiDancerActor_CXiDancerActor_InitBind((struct o_100ab750_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (struct o_10054f80_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
