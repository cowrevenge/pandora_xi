/* YkWndBlackMain_YkWndBlackMain_OpenBlack_101def10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndBlackMain_YkWndBlackMain_OpenBlack(struct o_101def10_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBlackMain_YkWndBlackMain_OpenBlack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) YkWndBlackMain_YkWndBlackMain_OpenBlack((struct o_101def10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
