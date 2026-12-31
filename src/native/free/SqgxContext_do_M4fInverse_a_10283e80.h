/* SqgxContext_do_M4fInverse_a_10283e80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqgxContext_do_M4fInverse_a(struct o_10283e80_0 *arg1, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqgxContext_do_M4fInverse_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) SqgxContext_do_M4fInverse_a((struct o_10283e80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
#endif
