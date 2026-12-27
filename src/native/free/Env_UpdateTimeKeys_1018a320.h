/* Env_UpdateTimeKeys_1018a320 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Env_UpdateTimeKeys(struct x_YmCombineWeather *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Env_UpdateTimeKeys(a0, a1, a2, a3, a4, a5) (XI_SP(a4) Env_UpdateTimeKeys((struct x_YmCombineWeather *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
