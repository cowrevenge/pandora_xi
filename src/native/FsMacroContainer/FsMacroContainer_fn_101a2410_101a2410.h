/* FsMacroContainer_fn_101a2410_101a2410 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsMacroContainer_fn_101a2410(uint32_t arg1, struct o_101a2410_1 *arg2, uint32_t in_ebp, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMacroContainer_fn_101a2410(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) FsMacroContainer_fn_101a2410((a0), (struct o_101a2410_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
