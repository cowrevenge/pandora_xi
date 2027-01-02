/* png_format_buffer_102bca6b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t png_format_buffer(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, struct x_YmKeyFrame *machine_esi, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_format_buffer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a12) png_format_buffer(((a0) == 0x102bca76u ? 1u : (a0) == 0x102bca88u ? 2u : (a0) == 0x102bca8du ? 3u : (a0) == 0x102bca92u ? 4u : (a0) == 0x102bca97u ? 5u : (a0) == 0x102bca9cu ? 6u : (a0) == 0x102bcac4u ? 7u : (a0) == 0x102bcacau ? 8u : (a0) == 0x102bcad2u ? 9u : (a0) == 0x102bcad7u ? 10u : (a0) == 0x102bcaf0u ? 11u : (a0) == 0x102bcaf6u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct x_YmKeyFrame *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
#endif
