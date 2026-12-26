/* free_shr_12_10325eee_10325eee - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_shr_12_10325eee(struct o_10325eee_0 *param_1, uint32_t in_ecx, uint32_t in_edx, struct o_10325eee_0 **out_eax, uint32_t *out_edi, uint32_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_shr_12_10325eee(a0, a1, a2, a3, a4, a5) free_shr_12_10325eee((struct o_10325eee_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10325eee_0 **)(uintptr_t)(a3), (a4), (a5))
#endif
