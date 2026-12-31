/* D3DX_jpeg_start_decompress_102ed879 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_jpeg_start_decompress(uint32_t pnx_entry, struct o_1001b0f0_6 *self, struct o_102ed879_2 *arg1, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jpeg_start_decompress(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) D3DX_jpeg_start_decompress(((a0) == 0x102ed887u ? 1u : (a0) == 0x102ed894u ? 2u : (a0) == 0x102ed89fu ? 3u : (a0) == 0x102ed8a6u ? 4u : (a0) == 0x102ed8b0u ? 5u : (a0) == 0x102ed8bcu ? 6u : (a0) == 0x102ed8c3u ? 7u : (a0) == 0x102ed8c7u ? 8u : (a0) == 0x102ed8d5u ? 9u : (a0) == 0x102ed8dau ? 10u : (a0) == 0x102ed8e1u ? 11u : (a0) == 0x102ed8e6u ? 12u : (a0) == 0x102ed8ebu ? 13u : (a0) == 0x102ed8f9u ? 14u : (a0) == 0x102ed906u ? 15u : (a0) == 0x102ed90au ? 16u : (a0) == 0x102ed915u ? 17u : (a0) == 0x102ed91cu ? 18u : (a0) == 0x102ed933u ? 19u : 0u), (struct o_1001b0f0_6 *)(uintptr_t)(a1), (struct o_102ed879_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
