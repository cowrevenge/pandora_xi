/* atrac3_enc_reset_state_102ca8a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t atrac3_enc_reset_state(struct o_102ca8a0_0 *arg4, uint32_t arg1, uint32_t arg2, struct o_102ca8a0_3 *arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_reset_state(a0, a1, a2, a3) atrac3_enc_reset_state((struct o_102ca8a0_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_102ca8a0_3 *)(uintptr_t)(a3))
#endif
