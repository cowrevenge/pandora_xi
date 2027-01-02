/* ZoneMapLoad_InitGlobalTables_101671d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ZoneMapLoad_InitGlobalTables(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMapLoad_InitGlobalTables(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) ZoneMapLoad_InitGlobalTables(((a0) == 0x101671f0u ? 1u : (a0) == 0x101671f8u ? 2u : (a0) == 0x10167216u ? 3u : (a0) == 0x1016721eu ? 4u : (a0) == 0x1016723fu ? 5u : (a0) == 0x10167247u ? 6u : (a0) == 0x10167267u ? 7u : (a0) == 0x1016726fu ? 8u : (a0) == 0x10167290u ? 9u : (a0) == 0x10167298u ? 10u : (a0) == 0x101672a2u ? 11u : (a0) == 0x101672a4u ? 12u : (a0) == 0x101672c3u ? 13u : (a0) == 0x101672ccu ? 14u : (a0) == 0x101672ceu ? 15u : (a0) == 0x101672edu ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
