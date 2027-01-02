/* CTkTitle_fn_1025c110_1025c110 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkTitle_fn_1025c110(void *self, struct o_10154550_r *arg1, uint32_t arg2, struct o_10154550_r *arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkTitle_fn_1025c110(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) CTkTitle_fn_1025c110((void *)(uintptr_t)(a0), (struct o_10154550_r *)(uintptr_t)(a1), (a2), (struct o_10154550_r *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
