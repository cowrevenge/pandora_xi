/* XiAtelBuff_NameColorSet_inner_step_1008e920 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiAtelBuff_NameColorSet_inner_step(uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_NameColorSet_inner_step(a0, a1, a2, a3) XiAtelBuff_NameColorSet_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
#endif
