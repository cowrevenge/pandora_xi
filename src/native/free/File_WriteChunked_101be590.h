/* File_WriteChunked_101be590 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t File_WriteChunked(uint32_t pnx_entry, struct o_100de9a0_0 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define File_WriteChunked(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) File_WriteChunked(((a0) == 0x101be5b7u ? 1u : (a0) == 0x101be5bfu ? 2u : (a0) == 0x101be5cfu ? 3u : (a0) == 0x101be5ddu ? 4u : (a0) == 0x101be5f1u ? 5u : (a0) == 0x101be5ffu ? 6u : (a0) == 0x101be604u ? 7u : (a0) == 0x101be608u ? 8u : (a0) == 0x101be60cu ? 9u : (a0) == 0x101be616u ? 10u : (a0) == 0x101be62au ? 11u : (a0) == 0x101be635u ? 12u : 0u), (struct o_100de9a0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
#endif
