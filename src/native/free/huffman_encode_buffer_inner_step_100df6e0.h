/* huffman_encode_buffer_inner_step_100df6e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t huffman_encode_buffer_inner_step(uint8_t *arg4, uint32_t arg5, uint32_t arg6, uintptr_t arg1, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x1c);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define huffman_encode_buffer_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) huffman_encode_buffer_inner_step((uint8_t *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7))
#endif
