/* SqmdSort_AllocLists_1029b330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqmdSort_AllocLists(struct o_100013c0_t3 *arg1, uint32_t **arg2, struct o_1029b330_2 *arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqmdSort_AllocLists(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) SqmdSort_AllocLists((struct o_100013c0_t3 *)(uintptr_t)(a0), (uint32_t **)(uintptr_t)(a1), (struct o_1029b330_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
