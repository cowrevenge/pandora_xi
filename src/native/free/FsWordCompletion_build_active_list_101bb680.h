/* FsWordCompletion_build_active_list_101bb680 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsWordCompletion_build_active_list(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsWordCompletion_build_active_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) FsWordCompletion_build_active_list(((a0) == 0x101bb6b0u ? 1u : (a0) == 0x101bb6bau ? 2u : (a0) == 0x101bb6cdu ? 3u : (a0) == 0x101bb6d7u ? 4u : (a0) == 0x101bb6edu ? 5u : (a0) == 0x101bb6f4u ? 6u : (a0) == 0x101bb702u ? 7u : (a0) == 0x101bb710u ? 8u : (a0) == 0x101bb712u ? 9u : (a0) == 0x101bb718u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
