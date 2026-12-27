/* png_set_sBIT_102c84df - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_set_sBIT(uintptr_t param_1, struct o_102c84df_1 *param_2, uintptr_t param_3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_sBIT(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) png_set_sBIT((uintptr_t)(uintptr_t)(a0), (struct o_102c84df_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
