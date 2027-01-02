/* D3DX_output_pass_setup_102ed5d8 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_output_pass_setup(uint32_t pnx_entry, struct o_101245d0_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102ed5d8_8 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_output_pass_setup(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) D3DX_output_pass_setup(((a0) == 0x102ed5e7u ? 1u : (a0) == 0x102ed5f7u ? 2u : (a0) == 0x102ed602u ? 3u : (a0) == 0x102ed605u ? 4u : (a0) == 0x102ed60cu ? 5u : (a0) == 0x102ed613u ? 6u : (a0) == 0x102ed626u ? 7u : (a0) == 0x102ed63eu ? 8u : (a0) == 0x102ed645u ? 9u : (a0) == 0x102ed667u ? 10u : (a0) == 0x102ed679u ? 11u : (a0) == 0x102ed67du ? 12u : 0u), (struct o_101245d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_102ed5d8_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
