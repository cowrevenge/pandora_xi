/* atrac3_enc_put_bits_at_102ca960 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t atrac3_enc_put_bits_at(uint32_t arg1, uint32_t arg2, struct o_102ca960_2 *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_put_bits_at(a0, a1, a2, a3) atrac3_enc_put_bits_at((a0), (a1), (struct o_102ca960_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
