/* CBaseRenderer_GetSampleTimes_1025ee00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseRenderer_GetSampleTimes(uint32_t pnx_entry, struct o_1025ee00_1 *self, struct o_10028cd0_v254 **arg1, struct o_10056160_v51 *arg2, struct o_10056160_v51 *arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_sf, struct o_1025ee00_1 *machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseRenderer_GetSampleTimes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) CBaseRenderer_GetSampleTimes(((a0) == 0x1025ee1fu ? 1u : (a0) == 0x1025ee29u ? 2u : (a0) == 0x1025ee2bu ? 3u : (a0) == 0x1025ee33u ? 4u : (a0) == 0x1025ee3fu ? 5u : (a0) == 0x1025ee46u ? 6u : (a0) == 0x1025ee57u ? 7u : 0u), (struct o_1025ee00_1 *)(uintptr_t)(a1), (struct o_10028cd0_v254 **)(uintptr_t)(a2), (struct o_10056160_v51 *)(uintptr_t)(a3), (struct o_10056160_v51 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (struct o_1025ee00_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
#endif
