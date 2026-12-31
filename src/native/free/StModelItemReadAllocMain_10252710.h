/* StModelItemReadAllocMain_10252710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StModelItemReadAllocMain(uint32_t pnx_entry, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StModelItemReadAllocMain(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) StModelItemReadAllocMain(((a0) == 0x10252719u ? 1u : (a0) == 0x10252721u ? 2u : (a0) == 0x1025272eu ? 3u : (a0) == 0x10252735u ? 4u : (a0) == 0x1025274cu ? 5u : (a0) == 0x1025275bu ? 6u : (a0) == 0x10252763u ? 7u : (a0) == 0x1025277au ? 8u : (a0) == 0x10252789u ? 9u : (a0) == 0x1025278du ? 10u : (a0) == 0x10252794u ? 11u : (a0) == 0x102527a3u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
