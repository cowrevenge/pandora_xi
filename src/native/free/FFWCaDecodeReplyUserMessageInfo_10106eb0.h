/* FFWCaDecodeReplyUserMessageInfo_10106eb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFWCaDecodeReplyUserMessageInfo(uint32_t pnx_entry, uintptr_t arg2, struct o_10106eb0_2 *arg3, uint32_t in_df, struct o_10024a70_8 *in_eax, uintptr_t in_ecx, uintptr_t in_edi, struct o_10001520_v178 *in_esi, uintptr_t arg_0x4, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaDecodeReplyUserMessageInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)FFWCaDecodeReplyUserMessageInfo(((a0) == 0x10106ec9u ? 1u : (a0) == 0x10106ee1u ? 2u : (a0) == 0x10106ee8u ? 3u : (a0) == 0x10106ef9u ? 4u : (a0) == 0x10106f12u ? 5u : (a0) == 0x10106f14u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10106eb0_2 *)(uintptr_t)(a2), (a3), (struct o_10024a70_8 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
