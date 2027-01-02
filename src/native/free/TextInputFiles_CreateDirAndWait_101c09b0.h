/* TextInputFiles_CreateDirAndWait_101c09b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TextInputFiles_CreateDirAndWait(uint32_t pnx_entry, struct o_101c09b0_1 *self, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_101c09b0_1 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_CreateDirAndWait(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) TextInputFiles_CreateDirAndWait(((a0) == 0x101c09cdu ? 1u : (a0) == 0x101c09ddu ? 2u : (a0) == 0x101c09e8u ? 3u : (a0) == 0x101c09f4u ? 4u : (a0) == 0x101c09fdu ? 5u : (a0) == 0x101c0a08u ? 6u : (a0) == 0x101c0a14u ? 7u : (a0) == 0x101c0a15u ? 8u : (a0) == 0x101c0a1bu ? 9u : (a0) == 0x101c0a24u ? 10u : (a0) == 0x101c0a2fu ? 11u : 0u), (struct o_101c09b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_101c09b0_1 *)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
