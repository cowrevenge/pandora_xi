/* free_crtMessageBoxA_10324d90_10324d90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_crtMessageBoxA_10324d90(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_crtMessageBoxA_10324d90(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) free_crtMessageBoxA_10324d90(((a0) == 0x10324d9du ? 1u : (a0) == 0x10324daeu ? 2u : (a0) == 0x10324dc5u ? 3u : (a0) == 0x10324ddfu ? 4u : (a0) == 0x10324de8u ? 5u : (a0) == 0x10324df0u ? 6u : (a0) == 0x10324df9u ? 7u : (a0) == 0x10324dfeu ? 8u : (a0) == 0x10324e11u ? 9u : (a0) == 0x10324e15u ? 10u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
#endif
