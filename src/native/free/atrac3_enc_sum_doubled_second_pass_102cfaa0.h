/* atrac3_enc_sum_doubled_second_pass_102cfaa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void atrac3_enc_sum_doubled_second_pass(struct o_102cfaa0_0 *param_1, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_sum_doubled_second_pass(a0, a1) atrac3_enc_sum_doubled_second_pass((struct o_102cfaa0_0 *)(uintptr_t)(a0), (a1))
#endif
