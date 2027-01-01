/* game_in_file_sqmoPlaybackChannel_a_10293620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_in_file_sqmoPlaybackChannel_a(void *self, uintptr_t arg4, uint32_t arg5, uint32_t arg6, struct o_10293620_4 *arg1, struct o_10001e70_v187 *arg3, uintptr_t in_df, uint32_t in_edi, uint32_t in_edx, float arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_in_file_sqmoPlaybackChannel_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) game_in_file_sqmoPlaybackChannel_a((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct o_10293620_4 *)(uintptr_t)(a4), (struct o_10001e70_v187 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
