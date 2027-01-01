/* XiZone_XiZone_GetFog_1018ba20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiZone_XiZone_GetFog(uintptr_t *self, uint32_t arg4, uintptr_t arg5, struct o_10002760_0 *arg1, struct o_10002760_0 *arg2, uintptr_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiZone_XiZone_GetFog(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) XiZone_XiZone_GetFog((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10002760_0 *)(uintptr_t)(a3), (struct o_10002760_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
#endif
