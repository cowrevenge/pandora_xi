/* bgm_stream_decode_block_shared_step_10246ad0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void bgm_stream_decode_block_shared_step(struct o_10003710_t3 *arg4, struct x_menu_conf1 *arg3, uint32_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0x14, uintptr_t arg_0x18);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define bgm_stream_decode_block_shared_step(a0, a1, a2, a3, a4, a5, a6) bgm_stream_decode_block_shared_step((struct o_10003710_t3 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6))
#endif
