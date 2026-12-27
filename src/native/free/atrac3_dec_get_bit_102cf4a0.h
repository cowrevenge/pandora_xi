/* atrac3_dec_get_bit_102cf4a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t atrac3_dec_get_bit(struct o_102cf4a0_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_dec_get_bit(a0) atrac3_dec_get_bit((struct o_102cf4a0_0 *)(uintptr_t)(a0))
#endif
