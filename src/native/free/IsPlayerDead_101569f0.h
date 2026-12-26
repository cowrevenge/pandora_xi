/* IsPlayerDead_101569f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void IsPlayerDead(struct o_101569f0_0 *self, uint32_t arg4, uint32_t arg6, uint32_t arg7, uint8_t *arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define IsPlayerDead(a0, a1, a2, a3, a4, a5, a6, a7, a8) IsPlayerDead((struct o_101569f0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uint8_t *)(uintptr_t)(a4), (a5), (a6), (a7), (a8))
#endif
