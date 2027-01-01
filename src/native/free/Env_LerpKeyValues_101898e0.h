/* Env_LerpKeyValues_101898e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Env_LerpKeyValues(struct o_101898e0_0 *self, struct o_101898e0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Env_LerpKeyValues(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) Env_LerpKeyValues((struct o_101898e0_0 *)(uintptr_t)(a0), (struct o_101898e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
