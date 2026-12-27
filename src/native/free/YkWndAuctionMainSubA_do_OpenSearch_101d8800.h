/* YkWndAuctionMainSubA_do_OpenSearch_101d8800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndAuctionMainSubA_do_OpenSearch(uint32_t pnx_entry, struct o_101d8800_1 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct o_101d8800_10 *in_esi, struct o_101d8800_1 **out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndAuctionMainSubA_do_OpenSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) YkWndAuctionMainSubA_do_OpenSearch(((a0) == 0x101d884bu ? 1u : (a0) == 0x101d885fu ? 2u : 0u), (struct o_101d8800_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101d8800_10 *)(uintptr_t)(a10), (struct o_101d8800_1 **)(uintptr_t)(a12), (a13))
#endif
