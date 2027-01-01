/* CTkMenuMng_fn_1015f8f0_1015f8f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkMenuMng_fn_1015f8f0(uintptr_t arg1, uint16_t *arg2, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_fn_1015f8f0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CTkMenuMng_fn_1015f8f0((uintptr_t)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
