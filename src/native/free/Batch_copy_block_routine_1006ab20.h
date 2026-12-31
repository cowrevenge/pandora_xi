/* Batch_copy_block_routine_1006ab20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Batch_copy_block_routine(uintptr_t self, struct o_10001e70_v183 *arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Batch_copy_block_routine(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) Batch_copy_block_routine((uintptr_t)(uintptr_t)(a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
#endif
