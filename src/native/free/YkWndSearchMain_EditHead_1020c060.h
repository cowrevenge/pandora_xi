/* YkWndSearchMain_EditHead_1020c060 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndSearchMain_EditHead(struct o_1020c060_0 *self, struct o_10142e80_v361 *arg1, struct o_1020c060_2 *arg2, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndSearchMain_EditHead(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) YkWndSearchMain_EditHead((struct o_1020c060_0 *)(uintptr_t)(a0), (struct o_10142e80_v361 *)(uintptr_t)(a1), (struct o_1020c060_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
