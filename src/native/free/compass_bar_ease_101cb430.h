/* compass_bar_ease_101cb430 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void compass_bar_ease(uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uint32_t arg9, uintptr_t arg10, uintptr_t arg11, uintptr_t arg12, uintptr_t arg1, uint32_t arg2, struct o_10008020_16 *arg3, uintptr_t in_eax, uint32_t in_ebx, uintptr_t arg_0x20, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define compass_bar_ease(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) compass_bar_ease((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_10008020_16 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
#endif
