/* CBasePin_ctor_10262470 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBasePin_ctor(struct o_10262470_0 *self, uintptr_t arg0, uint32_t arg1, uint32_t arg2, uintptr_t arg3, struct o_10003710_v50 *arg4, uint32_t arg5);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBasePin_ctor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a7) CBasePin_ctor((struct o_10262470_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10003710_v50 *)(uintptr_t)(a5), (a6))))
#endif
