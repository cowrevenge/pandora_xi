/* atrac3_enc_encode_last_frame_102c9ff0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t atrac3_enc_encode_last_frame(uint32_t pnx_entry, void *self, struct o_100013c0_t3 *arg4, struct o_102c9ff0_3 *arg1, uintptr_t arg2, struct o_100013c0_t3 *arg3, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_encode_last_frame(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) atrac3_enc_encode_last_frame(((a0) == 0x102ca009u ? 1u : (a0) == 0x102ca010u ? 2u : (a0) == 0x102ca017u ? 3u : (a0) == 0x102ca01du ? 4u : (a0) == 0x102ca031u ? 5u : 0u), (void *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_102c9ff0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100013c0_t3 *)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
