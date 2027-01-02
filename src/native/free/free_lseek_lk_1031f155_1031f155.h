/* free_lseek_lk_1031f155_1031f155 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_lseek_lk_1031f155(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_lseek_lk_1031f155(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) free_lseek_lk_1031f155(((a0) == 0x1031f167u ? 1u : (a0) == 0x1031f174u ? 2u : (a0) == 0x1031f18cu ? 3u : (a0) == 0x1031f194u ? 4u : (a0) == 0x1031f196u ? 5u : (a0) == 0x1031f19au ? 6u : (a0) == 0x1031f1a1u ? 7u : (a0) == 0x1031f1a6u ? 8u : (a0) == 0x1031f1c5u ? 9u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
