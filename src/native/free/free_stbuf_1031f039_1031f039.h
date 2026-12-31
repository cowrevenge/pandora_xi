/* free_stbuf_1031f039_1031f039 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_stbuf_1031f039(uint32_t pnx_entry, struct o_1031f039_1 *arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10001e70_v183 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_stbuf_1031f039(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) free_stbuf_1031f039(((a0) == 0x1031f04bu ? 1u : (a0) == 0x1031f053u ? 2u : (a0) == 0x1031f057u ? 3u : (a0) == 0x1031f05fu ? 4u : (a0) == 0x1031f062u ? 5u : (a0) == 0x1031f070u ? 6u : (a0) == 0x1031f088u ? 7u : (a0) == 0x1031f095u ? 8u : (a0) == 0x1031f0a8u ? 9u : (a0) == 0x1031f0b5u ? 10u : (a0) == 0x1031f0c2u ? 11u : 0u), (struct o_1031f039_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10001e70_v183 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
