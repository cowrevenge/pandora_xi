/* D3DX_pass2_no_dither_10307457 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_pass2_no_dither(uint32_t pnx_entry, struct o_10307457_1 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x10, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_pass2_no_dither(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) D3DX_pass2_no_dither(((a0) == 0x1030747du ? 1u : (a0) == 0x10307491u ? 2u : (a0) == 0x103074a0u ? 3u : (a0) == 0x103074a3u ? 4u : (a0) == 0x103074ceu ? 5u : (a0) == 0x103074dbu ? 6u : (a0) == 0x103074ecu ? 7u : (a0) == 0x103074f2u ? 8u : (a0) == 0x103074fbu ? 9u : (a0) == 0x103074feu ? 10u : 0u), (struct o_10307457_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
#endif
