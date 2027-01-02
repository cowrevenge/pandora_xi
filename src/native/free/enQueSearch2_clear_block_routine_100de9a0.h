/* enQueSearch2_clear_block_routine_100de9a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t enQueSearch2_clear_block_routine(struct o_100496f0_v2939 *arg1, struct o_100de9a0_1 *arg2, uint32_t arg3, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define enQueSearch2_clear_block_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) enQueSearch2_clear_block_routine((struct o_100496f0_v2939 *)(uintptr_t)(a0), (struct o_100de9a0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
