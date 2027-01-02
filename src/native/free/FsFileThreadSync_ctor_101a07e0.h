/* FsFileThreadSync_ctor_101a07e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsFileThreadSync_ctor(uint32_t pnx_entry, struct o_101a07e0_1 *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101a07e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsFileThreadSync_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) FsFileThreadSync_ctor(((a0) == 0x101a07f7u ? 1u : (a0) == 0x101a0805u ? 2u : (a0) == 0x101a0807u ? 3u : (a0) == 0x101a081bu ? 4u : (a0) == 0x101a0824u ? 5u : (a0) == 0x101a0826u ? 6u : (a0) == 0x101a0837u ? 7u : (a0) == 0x101a0844u ? 8u : (a0) == 0x101a0846u ? 9u : (a0) == 0x101a0857u ? 10u : (a0) == 0x101a0860u ? 11u : (a0) == 0x101a0862u ? 12u : (a0) == 0x101a0873u ? 13u : (a0) == 0x101a0887u ? 14u : 0u), (struct o_101a07e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_101a07e0_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
