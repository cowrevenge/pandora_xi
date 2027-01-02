/* TextInputFiles_copy_block_routine_101b4be0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TextInputFiles_copy_block_routine(struct o_101b4bb0_0 *self, struct o_10001520_v178 *arg1, uint32_t arg2, uint32_t in_df, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_copy_block_routine(a0, a1, a2, a3, a4) TextInputFiles_copy_block_routine((struct o_101b4bb0_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
