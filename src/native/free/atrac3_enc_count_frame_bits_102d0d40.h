/* atrac3_enc_count_frame_bits_102d0d40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void atrac3_enc_count_frame_bits(uint32_t param_1, struct o_102d0d40_1 *param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_count_frame_bits(a0, a1, a2) atrac3_enc_count_frame_bits((a0), (struct o_102d0d40_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
