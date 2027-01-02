/* free_freeptd_1031a0b4_1031a0b4 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_freeptd_1031a0b4(void *self, struct o_10035250_v10 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_fs_base);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_freeptd_1031a0b4(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) free_freeptd_1031a0b4((void *)(uintptr_t)(a0), (struct o_10035250_v10 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7)))
#endif
