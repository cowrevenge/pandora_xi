/* zone_map_get_ground_kind_under_target_10177750 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t zone_map_get_ground_kind_under_target(uintptr_t eax, uintptr_t in_eax, uintptr_t in_esi, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define zone_map_get_ground_kind_under_target(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) zone_map_get_ground_kind_under_target((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
