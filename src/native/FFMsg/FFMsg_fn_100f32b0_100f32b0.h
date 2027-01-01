/* FFMsg_fn_100f32b0_100f32b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFMsg_fn_100f32b0(uint32_t pnx_entry, struct o_100f32b0_1 *self, struct o_100013c0_t3 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100f32b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_fn_100f32b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) FFMsg_fn_100f32b0(((a0) == 0x100f32ceu ? 1u : (a0) == 0x100f32d4u ? 2u : (a0) == 0x100f32e0u ? 3u : (a0) == 0x100f32eeu ? 4u : (a0) == 0x100f32f3u ? 5u : (a0) == 0x100f32fau ? 6u : (a0) == 0x100f32ffu ? 7u : 0u), (struct o_100f32b0_1 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100f32b0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
