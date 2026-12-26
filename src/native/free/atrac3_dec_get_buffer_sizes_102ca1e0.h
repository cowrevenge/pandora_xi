/* atrac3_dec_get_buffer_sizes_102ca1e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void atrac3_dec_get_buffer_sizes(struct o_102ca1e0_0 *param_1, struct o_102ca1e0_1 *param_2, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_dec_get_buffer_sizes(a0, a1, a2) atrac3_dec_get_buffer_sizes((struct o_102ca1e0_0 *)(uintptr_t)(a0), (struct o_102ca1e0_1 *)(uintptr_t)(a1), (a2))
#endif
