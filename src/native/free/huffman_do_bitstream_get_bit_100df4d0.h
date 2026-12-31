/* huffman_do_bitstream_get_bit_100df4d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t huffman_do_bitstream_get_bit(struct o_100df4d0_0 *arg1, uint32_t in_ebp, uintptr_t in_edi, uint32_t in_esi, uintptr_t arg_0xc, uint32_t arg_0x10);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define huffman_do_bitstream_get_bit(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) huffman_do_bitstream_get_bit((struct o_100df4d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6)))
#endif
