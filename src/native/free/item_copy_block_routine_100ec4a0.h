/* item_copy_block_routine_100ec4a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t item_copy_block_routine(struct o_100ec4a0_0 *arg1, uintptr_t arg3, uint32_t in_df, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_copy_block_routine(a0, a1, a2, a3) item_copy_block_routine((struct o_100ec4a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
