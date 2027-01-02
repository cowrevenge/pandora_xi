/* free_shr_12_10325eee_10325eee - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_shr_12_10325eee(struct o_1003f8a0_v79 *param_1, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_shr_12_10325eee(a0, a1, a2, a3, a4, a5) free_shr_12_10325eee((struct o_1003f8a0_v79 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
