/* atrac3_enc_encode_frame_102c9e30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t atrac3_enc_encode_frame(struct o_100013c0_t3 *arg4, struct o_100013c0_t3 *arg5, struct o_102c9e30_2 *arg1, struct o_10001520_v178 *arg2, uintptr_t arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_encode_frame(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) atrac3_enc_encode_frame((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_102c9e30_2 *)(uintptr_t)(a2), (struct o_10001520_v178 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
#endif
