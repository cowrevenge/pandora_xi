/* StAvatar_AllocArrays_1026e480 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatar_AllocArrays(uint32_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_AllocArrays(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) StAvatar_AllocArrays((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
