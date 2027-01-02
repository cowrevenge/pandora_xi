/* huffman_decode_buffer_100df5d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t huffman_decode_buffer(uint32_t arg4, struct o_n22094 **arg5, struct o_100df5d0_2 *arg1, uintptr_t arg3, uint32_t in_df, uintptr_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define huffman_decode_buffer(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)huffman_decode_buffer((a0), (struct o_n22094 **)(uintptr_t)(a1), (struct o_100df5d0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6)))
#endif
