/* IsPlayerDead_101569f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t IsPlayerDead(struct o_101569f0_0 *self, uintptr_t arg4, uintptr_t arg6, uintptr_t arg7, struct o_10104f00_v1251 *arg8, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define IsPlayerDead(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)IsPlayerDead((struct o_101569f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10104f00_v1251 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
