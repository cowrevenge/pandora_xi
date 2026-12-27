/* gcCacheSubmitQueryForUserMsg_100e3040 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcCacheSubmitQueryForUserMsg(struct o_100e2990_0 *param_1, struct o_1009fbf0_v5 *param_2, uint32_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t in_df, struct o_100e3040_6 *in_ebp, uintptr_t in_ebx, struct o_10003710_v50 *in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcCacheSubmitQueryForUserMsg(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) gcCacheSubmitQueryForUserMsg((struct o_100e2990_0 *)(uintptr_t)(a0), (struct o_1009fbf0_v5 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100e3040_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10003710_v50 *)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))
#endif
