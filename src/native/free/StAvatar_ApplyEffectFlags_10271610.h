/* StAvatar_ApplyEffectFlags_10271610 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatar_ApplyEffectFlags(uintptr_t self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_ApplyEffectFlags(a0, a1, a2) (XI_SP(a2) StAvatar_ApplyEffectFlags((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
