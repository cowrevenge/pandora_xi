/* YkBitmap_YkBitmap_read_user_file_101c72e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkBitmap_YkBitmap_read_user_file(uint32_t pnx_entry, struct o_101c72e0_1 *self, uintptr_t arg1, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_101c72e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkBitmap_YkBitmap_read_user_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) YkBitmap_YkBitmap_read_user_file(((a0) == 0x101c72efu ? 1u : (a0) == 0x101c72f4u ? 2u : (a0) == 0x101c7313u ? 3u : (a0) == 0x101c7321u ? 4u : (a0) == 0x101c732bu ? 5u : (a0) == 0x101c7339u ? 6u : (a0) == 0x101c737eu ? 7u : (a0) == 0x101c7393u ? 8u : (a0) == 0x101c73a8u ? 9u : (a0) == 0x101c73b3u ? 10u : 0u), (struct o_101c72e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101c72e0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
