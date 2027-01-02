/* png_get_tRNS_102c2fc7 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_get_tRNS(uintptr_t param_1, struct o_102c2fc7_1 *param_2, struct o_10004ed0_0 *param_3, struct o_100013c0_t3 *param_4, struct o_10004ed0_0 *param_5, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_get_tRNS(a0, a1, a2, a3, a4, a5) png_get_tRNS((uintptr_t)(uintptr_t)(a0), (struct o_102c2fc7_1 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (struct o_10004ed0_0 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
