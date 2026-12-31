/* auction_copy_block_small_100dfcf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t auction_copy_block_small(struct o_10001e70_v183 *dest, uintptr_t src, uint32_t limit, uintptr_t entry_eax, uint32_t entry_ecx, uint32_t entry_edx, uintptr_t edi, uintptr_t esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define auction_copy_block_small(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) auction_copy_block_small((struct o_10001e70_v183 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
#endif
