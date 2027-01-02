/* TextInputFiles_CreateDirectories_101c3fe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TextInputFiles_CreateDirectories(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_CreateDirectories(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) TextInputFiles_CreateDirectories(((a0) == 0x101c3fffu ? 1u : (a0) == 0x101c400eu ? 2u : (a0) == 0x101c4031u ? 3u : (a0) == 0x101c4035u ? 4u : (a0) == 0x101c403au ? 5u : (a0) == 0x101c404au ? 6u : (a0) == 0x101c4053u ? 7u : (a0) == 0x101c4056u ? 8u : (a0) == 0x101c405eu ? 9u : (a0) == 0x101c406fu ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_10004f10_18 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
#endif
