/* CTkMenuMng_empty_e_wrapper_10117000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkMenuMng_empty_e_wrapper(struct o_10041af0_v6 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_empty_e_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CTkMenuMng_empty_e_wrapper((struct o_10041af0_v6 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
