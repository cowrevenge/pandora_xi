/* XiAtelBuff_KillLastAction_10087d40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelBuff_KillLastAction(struct o_10087d40_0 *self, uintptr_t in_eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_KillLastAction(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) XiAtelBuff_KillLastAction((struct o_10087d40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
