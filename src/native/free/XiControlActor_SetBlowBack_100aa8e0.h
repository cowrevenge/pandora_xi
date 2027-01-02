/* XiControlActor_SetBlowBack_100aa8e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiControlActor_SetBlowBack(struct o_10057fb0_v29450 *self, uintptr_t *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t arg_0x10);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiControlActor_SetBlowBack(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) XiControlActor_SetBlowBack((struct o_10057fb0_v29450 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5))))
#endif
