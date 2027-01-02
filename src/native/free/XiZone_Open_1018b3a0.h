/* XiZone_Open_1018b3a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiZone_Open(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiZone_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) XiZone_Open(((a0) == 0x1018b3afu ? 1u : (a0) == 0x1018b3b1u ? 2u : (a0) == 0x1018b3ceu ? 3u : (a0) == 0x1018b3d6u ? 4u : (a0) == 0x1018b3deu ? 5u : (a0) == 0x1018b3f5u ? 6u : (a0) == 0x1018b404u ? 7u : (a0) == 0x1018b411u ? 8u : (a0) == 0x1018b413u ? 9u : (a0) == 0x1018b41du ? 10u : (a0) == 0x1018b422u ? 11u : (a0) == 0x1018b42fu ? 12u : (a0) == 0x1018b437u ? 13u : (a0) == 0x1018b444u ? 14u : (a0) == 0x1018b44cu ? 15u : (a0) == 0x1018b45du ? 16u : (a0) == 0x1018b462u ? 17u : (a0) == 0x1018b472u ? 18u : (a0) == 0x1018b484u ? 19u : (a0) == 0x1018b48cu ? 20u : (a0) == 0x1018b496u ? 21u : (a0) == 0x1018b4a8u ? 22u : (a0) == 0x1018b4b0u ? 23u : (a0) == 0x1018b4bau ? 24u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
