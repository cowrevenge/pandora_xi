/* search_send_request_common_100e31c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void search_send_request_common(uint32_t param_1, uintptr_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t param_6, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, struct o_10003710_v50 *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define search_send_request_common(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) search_send_request_common((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (struct o_10003710_v50 *)(uintptr_t)(a10))
#endif
