/* JkJobChangeRoot_JkJobChangeRoot_ctor_alt_1024c2d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void JkJobChangeRoot_JkJobChangeRoot_ctor_alt(struct x_JkJobChangeRoot *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define JkJobChangeRoot_JkJobChangeRoot_ctor_alt(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) JkJobChangeRoot_JkJobChangeRoot_ctor_alt((struct x_JkJobChangeRoot *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
