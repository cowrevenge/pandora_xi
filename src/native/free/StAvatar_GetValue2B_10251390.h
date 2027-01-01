/* StAvatar_GetValue2B_10251390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StAvatar_GetValue2B(uintptr_t obj, struct o_10251390_1 *out, uintptr_t edi, uintptr_t esi, uintptr_t saved_edi, uintptr_t saved_esi, uintptr_t arg_0x8, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_GetValue2B(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) StAvatar_GetValue2B((uintptr_t)(uintptr_t)(a0), (struct o_10251390_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
