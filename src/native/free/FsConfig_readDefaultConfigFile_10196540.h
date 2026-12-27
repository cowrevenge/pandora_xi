/* FsConfig_readDefaultConfigFile_10196540 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsConfig_readDefaultConfigFile(uint32_t pnx_entry, void *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig_readDefaultConfigFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) FsConfig_readDefaultConfigFile(((a0) == 0x10196548u ? 1u : (a0) == 0x1019654cu ? 2u : (a0) == 0x10196553u ? 3u : (a0) == 0x1019655cu ? 4u : (a0) == 0x10196561u ? 5u : (a0) == 0x10196567u ? 6u : (a0) == 0x1019656cu ? 7u : (a0) == 0x10196571u ? 8u : (a0) == 0x10196576u ? 9u : (a0) == 0x1019657bu ? 10u : (a0) == 0x10196598u ? 11u : (a0) == 0x1019659fu ? 12u : (a0) == 0x101965b0u ? 13u : (a0) == 0x101965b8u ? 14u : (a0) == 0x101965c0u ? 15u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
