/* CBaseRenderer_FindPin_1025ebf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseRenderer_FindPin(uint32_t pnx_entry, void *self, struct o_100446a0_v319 **arg1, struct o_10004f10_18 *arg2, struct o_10005a40_v6146 *arg3, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseRenderer_FindPin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) CBaseRenderer_FindPin(((a0) == 0x1025ebf9u ? 1u : (a0) == 0x1025ec02u ? 2u : (a0) == 0x1025ec11u ? 3u : (a0) == 0x1025ec15u ? 4u : (a0) == 0x1025ec22u ? 5u : (a0) == 0x1025ec26u ? 6u : (a0) == 0x1025ec31u ? 7u : (a0) == 0x1025ec37u ? 8u : (a0) == 0x1025ec41u ? 9u : (a0) == 0x1025ec47u ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_100446a0_v319 **)(uintptr_t)(a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (struct o_10005a40_v6146 *)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
