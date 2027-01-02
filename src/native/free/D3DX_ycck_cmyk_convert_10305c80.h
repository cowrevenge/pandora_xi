/* D3DX_ycck_cmyk_convert_10305c80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_ycck_cmyk_convert(uint32_t pnx_entry, struct o_10032c20_1 *arg2, uint32_t arg3, struct o_10001520_v178 *in_eax, uint32_t in_ebx, uintptr_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x10, uint32_t arg_0x14, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_ycck_cmyk_convert(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)D3DX_ycck_cmyk_convert(((a0) == 0x10305cc1u ? 1u : (a0) == 0x10305cd0u ? 2u : (a0) == 0x10305d07u ? 3u : (a0) == 0x10305d24u ? 4u : (a0) == 0x10305d2au ? 5u : (a0) == 0x10305d9bu ? 6u : (a0) == 0x10305da4u ? 7u : (a0) == 0x10305dadu ? 8u : (a0) == 0x10305dafu ? 9u : 0u), (struct o_10032c20_1 *)(uintptr_t)(a1), (a2), (struct o_10001520_v178 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
#endif
