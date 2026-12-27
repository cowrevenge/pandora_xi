/* soldier_copy_block_routine_101d7080 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t soldier_copy_block_routine(struct o_101d7080_0 *self, uint32_t arg1, uint32_t in_df, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define soldier_copy_block_routine(a0, a1, a2, a3, a4) soldier_copy_block_routine((struct o_101d7080_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))
#endif
