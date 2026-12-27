/* free_add_12_10325e62_10325e62 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_add_12_10325e62(void *self, struct o_10325e62_1 *arg1, struct o_1000d950_0 *arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_add_12_10325e62(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) free_add_12_10325e62((void *)(uintptr_t)(a0), (struct o_10325e62_1 *)(uintptr_t)(a1), (struct o_1000d950_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
