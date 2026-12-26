/* atrac3_enc_sum_doubled_102d0e70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void atrac3_enc_sum_doubled(struct o_102d0e70_0 *param_1, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_sum_doubled(a0, a1) atrac3_enc_sum_doubled((struct o_102d0e70_0 *)(uintptr_t)(a0), (a1))
#endif
