/* atrac3_enc_band_bits_cost_102d0cd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t atrac3_enc_band_bits_cost(uint32_t arg1, uint32_t arg2, struct o_102d0cd0_2 *arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_band_bits_cost(a0, a1, a2) atrac3_enc_band_bits_cost((a0), (a1), (struct o_102d0cd0_2 *)(uintptr_t)(a2))
#endif
