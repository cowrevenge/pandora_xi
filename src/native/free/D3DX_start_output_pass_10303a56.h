/* D3DX_start_output_pass_10303a56 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_start_output_pass(uint32_t pnx_entry, struct o_10303a56_1 *arg1, uintptr_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10028930_9 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_start_output_pass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) D3DX_start_output_pass(((a0) == 0x10303a68u ? 1u : (a0) == 0x10303a6eu ? 2u : (a0) == 0x10303a73u ? 3u : (a0) == 0x10303a77u ? 4u : (a0) == 0x10303a80u ? 5u : (a0) == 0x10303a87u ? 6u : 0u), (struct o_10303a56_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_10028930_9 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
