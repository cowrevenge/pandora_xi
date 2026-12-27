/* CMoSpline_SetValue_10063c30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMoSpline_SetValue(struct x_YmVtxList *self, struct o_10063c30_1 *arg1, uintptr_t arg2, struct o_10003710_v50 *in_ebp, struct o_10003710_v50 *in_ebx, uint32_t in_edi, struct x_YmVtxList *in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSpline_SetValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) CMoSpline_SetValue((struct x_YmVtxList *)(uintptr_t)(a0), (struct o_10063c30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10003710_v50 *)(uintptr_t)(a3), (struct o_10003710_v50 *)(uintptr_t)(a4), (a5), (struct x_YmVtxList *)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
