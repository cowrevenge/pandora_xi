/* OpenByDvdPos_6XiZoneFi_native_1018b500 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void OpenByDvdPos_6XiZoneFi_native(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define OpenByDvdPos_6XiZoneFi_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) OpenByDvdPos_6XiZoneFi_native(((a0) == 0x1018b522u ? 1u : (a0) == 0x1018b527u ? 2u : (a0) == 0x1018b52fu ? 3u : (a0) == 0x1018b547u ? 4u : (a0) == 0x1018b54eu ? 5u : (a0) == 0x1018b555u ? 6u : (a0) == 0x1018b55bu ? 7u : (a0) == 0x1018b55fu ? 8u : (a0) == 0x1018b564u ? 9u : (a0) == 0x1018b56du ? 10u : (a0) == 0x1018b571u ? 11u : (a0) == 0x1018b587u ? 12u : (a0) == 0x1018b593u ? 13u : (a0) == 0x1018b59du ? 14u : (a0) == 0x1018b5a1u ? 15u : (a0) == 0x1018b5b0u ? 16u : (a0) == 0x1018b5b7u ? 17u : (a0) == 0x1018b5c4u ? 18u : (a0) == 0x1018b5d0u ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
