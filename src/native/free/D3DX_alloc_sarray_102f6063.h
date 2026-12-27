/* D3DX_alloc_sarray_102f6063 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_alloc_sarray(uint32_t pnx_entry, struct o_102f6063_1 *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_alloc_sarray(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) D3DX_alloc_sarray(((a0) == 0x102f607fu ? 1u : (a0) == 0x102f608eu ? 2u : (a0) == 0x102f6095u ? 3u : (a0) == 0x102f6097u ? 4u : (a0) == 0x102f60b7u ? 5u : (a0) == 0x102f60bfu ? 6u : (a0) == 0x102f60c1u ? 7u : (a0) == 0x102f60dau ? 8u : (a0) == 0x102f60dcu ? 9u : (a0) == 0x102f60e9u ? 10u : (a0) == 0x102f60edu ? 11u : 0u), (struct o_102f6063_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
#endif
