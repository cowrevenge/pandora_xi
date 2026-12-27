/* XiEvent_CodeLoadExtScheduler2_100b5200 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeLoadExtScheduler2(uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, struct o_100b44c0_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeLoadExtScheduler2(a0, a1, a2, a3, a4, a5, a6, a7) XiEvent_CodeLoadExtScheduler2((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_100b44c0_2 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (a7))
#endif
