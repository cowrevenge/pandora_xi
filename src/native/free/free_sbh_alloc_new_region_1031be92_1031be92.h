/* free_sbh_alloc_new_region_1031be92_1031be92 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_sbh_alloc_new_region_1031be92(uint32_t pnx_entry, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1031be92_4 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_sbh_alloc_new_region_1031be92(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) free_sbh_alloc_new_region_1031be92(((a0) == 0x1031bea5u ? 1u : (a0) == 0x1031bec4u ? 2u : (a0) == 0x1031bed5u ? 3u : (a0) == 0x1031befbu ? 4u : (a0) == 0x1031bf15u ? 5u : (a0) == 0x1031bf25u ? 6u : (a0) == 0x1031bf29u ? 7u : (a0) == 0x1031bf40u ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1031be92_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
