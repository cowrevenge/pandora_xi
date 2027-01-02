/* D3DX_format_message_102ef08a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_format_message(uint32_t pnx_entry, struct o_n22863 **arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_format_message(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) D3DX_format_message(((a0) == 0x102ef098u ? 1u : (a0) == 0x102ef09du ? 2u : (a0) == 0x102ef0a5u ? 3u : (a0) == 0x102ef0acu ? 4u : (a0) == 0x102ef0b3u ? 5u : (a0) == 0x102ef0bbu ? 6u : (a0) == 0x102ef0c4u ? 7u : (a0) == 0x102ef0c8u ? 8u : (a0) == 0x102ef0d0u ? 9u : (a0) == 0x102ef0d6u ? 10u : (a0) == 0x102ef0dcu ? 11u : (a0) == 0x102ef0deu ? 12u : (a0) == 0x102ef0e2u ? 13u : (a0) == 0x102ef109u ? 14u : (a0) == 0x102ef10eu ? 15u : 0u), (struct o_n22863 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
