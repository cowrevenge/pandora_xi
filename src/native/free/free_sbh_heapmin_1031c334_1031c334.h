/* free_sbh_heapmin_1031c334_1031c334 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_sbh_heapmin_1031c334(uint32_t pnx_entry, uint32_t in_cf, uintptr_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_sbh_heapmin_1031c334(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a10) free_sbh_heapmin_1031c334(((a0) == 0x1031c341u ? 1u : (a0) == 0x1031c35eu ? 2u : (a0) == 0x1031c3a2u ? 3u : (a0) == 0x1031c3abu ? 4u : (a0) == 0x1031c3b1u ? 5u : (a0) == 0x1031c3bau ? 6u : (a0) == 0x1031c3cbu ? 7u : (a0) == 0x1031c3f4u ? 8u : (a0) == 0x1031c3fdu ? 9u : (a0) == 0x1031c404u ? 10u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
