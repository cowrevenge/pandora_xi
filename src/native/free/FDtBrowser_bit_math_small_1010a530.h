/* FDtBrowser_bit_math_small_1010a530 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtBrowser_bit_math_small(struct o_1010a530_0 *self, uint32_t eax_in, uint32_t eax, uint32_t ecx, uint32_t edx, struct o_1010a4d0_p **out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtBrowser_bit_math_small(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)FDtBrowser_bit_math_small((struct o_1010a530_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (struct o_1010a4d0_p **)(uintptr_t)(a5), (void *)(uintptr_t)(a6)))
#endif
