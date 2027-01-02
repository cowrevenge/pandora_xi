/* search_send_request_common_100e31c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void search_send_request_common(uintptr_t param_1, struct o_10007ef0_v99 *param_2, uintptr_t param_3, struct o_10004f10_18 *param_4, struct o_10054f80_0 *param_5, uintptr_t param_6, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define search_send_request_common(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) search_send_request_common((uintptr_t)(uintptr_t)(a0), (struct o_10007ef0_v99 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (struct o_10054f80_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
