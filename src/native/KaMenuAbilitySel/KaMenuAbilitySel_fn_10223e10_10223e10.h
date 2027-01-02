/* KaMenuAbilitySel_fn_10223e10_10223e10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KaMenuAbilitySel_fn_10223e10(struct o_10145bc0_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuAbilitySel_fn_10223e10(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) KaMenuAbilitySel_fn_10223e10((struct o_10145bc0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
