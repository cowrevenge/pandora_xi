/* bgm_stream_read_wave_header_102495f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t bgm_stream_read_wave_header(struct o_102495f0_0 *param_1, struct o_10001e70_v187 *param_2, uintptr_t eax, uintptr_t ebp, uintptr_t in_eax, uintptr_t in_ebp, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t arg_0x24, uint32_t arg_0x34, uintptr_t *out_ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define bgm_stream_read_wave_header(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) bgm_stream_read_wave_header((struct o_102495f0_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
