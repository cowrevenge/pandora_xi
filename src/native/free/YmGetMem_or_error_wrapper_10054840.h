/* YmGetMem_or_error_wrapper_10054840 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmGetMem_or_error_wrapper(uintptr_t param_1, struct o_10052a60_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmGetMem_or_error_wrapper(a0, a1, a2, a3, a4, a5) YmGetMem_or_error_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10052a60_3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
