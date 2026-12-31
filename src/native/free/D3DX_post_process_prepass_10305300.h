/* D3DX_post_process_prepass_10305300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_post_process_prepass(uint32_t pnx_entry, uintptr_t self, uint32_t arg4, uint32_t *arg6, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10305300_11 *machine_ebx, uintptr_t *machine_edi, struct o_10305300_13 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_post_process_prepass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a14) D3DX_post_process_prepass(((a0) == 0x10305317u ? 1u : (a0) == 0x1030532fu ? 2u : (a0) == 0x1030535au ? 3u : (a0) == 0x1030537eu ? 4u : (a0) == 0x10305385u ? 5u : (a0) == 0x1030538bu ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uint32_t *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (struct o_10305300_11 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (struct o_10305300_13 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
#endif
