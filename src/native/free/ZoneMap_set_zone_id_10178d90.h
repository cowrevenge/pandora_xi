/* ZoneMap_set_zone_id_10178d90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ZoneMap_set_zone_id(uint32_t pnx_entry, struct o_10178d90_1 *self, struct o_1002a3b0_v477 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_set_zone_id(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) ZoneMap_set_zone_id(((a0) == 0x10178da1u ? 1u : (a0) == 0x10178da8u ? 2u : (a0) == 0x10178daeu ? 3u : 0u), (struct o_10178d90_1 *)(uintptr_t)(a1), (struct o_1002a3b0_v477 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
