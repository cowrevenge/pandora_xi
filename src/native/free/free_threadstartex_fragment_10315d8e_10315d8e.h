/* free_threadstartex_fragment_10315d8e_10315d8e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_threadstartex_fragment_10315d8e(struct o_10315d8e_v1 **ebp, uint32_t edx, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_threadstartex_fragment_10315d8e(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) free_threadstartex_fragment_10315d8e((struct o_10315d8e_v1 **)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
