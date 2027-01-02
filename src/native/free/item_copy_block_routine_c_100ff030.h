/* item_copy_block_routine_c_100ff030 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t item_copy_block_routine_c(struct o_10001520_v178 *arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, struct o_10001520_v178 *arg3, uint32_t in_df, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_copy_block_routine_c(a0, a1, a2, a3, a4, a5, a6, a7, a8) item_copy_block_routine_c((struct o_10001520_v178 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10001520_v178 *)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
