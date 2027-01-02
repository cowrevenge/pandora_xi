/* atrac3_enc_copy_channel_state_102d1a70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t atrac3_enc_copy_channel_state(struct o_102d1a70_0 *arg1, uintptr_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_copy_channel_state(a0, a1) atrac3_enc_copy_channel_state((struct o_102d1a70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
