/* ntTcpDLLStart_do_perror_fragment_wrapper_n_10115770 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ntTcpDLLStart_do_perror_fragment_wrapper_n(void *self, struct o_10115770_1 *arg1, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpDLLStart_do_perror_fragment_wrapper_n(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) ntTcpDLLStart_do_perror_fragment_wrapper_n((void *)(uintptr_t)(a0), (struct o_10115770_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
