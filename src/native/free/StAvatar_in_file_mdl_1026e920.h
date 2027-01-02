/* StAvatar_in_file_mdl_1026e920 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatar_in_file_mdl(uint32_t pnx_entry, void *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_in_file_mdl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) StAvatar_in_file_mdl(((a0) == 0x1026e93bu ? 1u : (a0) == 0x1026e945u ? 2u : (a0) == 0x1026e94eu ? 3u : (a0) == 0x1026e969u ? 4u : (a0) == 0x1026e98du ? 5u : (a0) == 0x1026e99au ? 6u : (a0) == 0x1026e9acu ? 7u : (a0) == 0x1026e9b9u ? 8u : (a0) == 0x1026e9c2u ? 9u : (a0) == 0x1026e9d2u ? 10u : (a0) == 0x1026e9e6u ? 11u : (a0) == 0x1026e9efu ? 12u : (a0) == 0x1026ea14u ? 13u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
