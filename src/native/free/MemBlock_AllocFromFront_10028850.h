/* MemBlock_AllocFromFront_10028850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MemBlock_AllocFromFront(uint32_t pnx_entry, uint32_t arg1, struct o_10028850_2 *arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_10028850_2 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MemBlock_AllocFromFront(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) MemBlock_AllocFromFront(((a0) == 0x10028874u ? 1u : (a0) == 0x10028879u ? 2u : (a0) == 0x10028881u ? 3u : (a0) == 0x10028888u ? 4u : (a0) == 0x10028896u ? 5u : (a0) == 0x1002889du ? 6u : (a0) == 0x100288a3u ? 7u : (a0) == 0x100288c7u ? 8u : (a0) == 0x100288edu ? 9u : (a0) == 0x100288f9u ? 10u : (a0) == 0x10028907u ? 11u : (a0) == 0x1002890eu ? 12u : (a0) == 0x1002891du ? 13u : 0u), (a1), (struct o_10028850_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10028850_2 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
