/* free_mtinit_10319fc8_10319fc8 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_mtinit_10319fc8(uint32_t pnx_entry, void *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fs_base, struct o_10005130_9 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_mtinit_10319fc8(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) free_mtinit_10319fc8(((a0) == 0x10319fceu ? 1u : (a0) == 0x10319fd4u ? 2u : (a0) == 0x10319fdeu ? 3u : (a0) == 0x10319fe7u ? 4u : (a0) == 0x10319fefu ? 5u : (a0) == 0x10319ffcu ? 6u : (a0) == 0x1031a000u ? 7u : (a0) == 0x1031a006u ? 8u : (a0) == 0x1031a00du ? 9u : (a0) == 0x1031a018u ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10005130_9 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
