/* free_shl_12_10325ec0_10325ec0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_shl_12_10325ec0(struct o_1003f8a0_v79 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_shl_12_10325ec0(a0, a1, a2, a3) free_shl_12_10325ec0((struct o_1003f8a0_v79 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
