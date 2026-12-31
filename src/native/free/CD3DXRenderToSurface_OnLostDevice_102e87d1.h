/* CD3DXRenderToSurface_OnLostDevice_102e87d1 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXRenderToSurface_OnLostDevice(uint32_t pnx_entry, struct o_102e87d1_1 *arg1, struct o_100030c0_v14 **in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXRenderToSurface_OnLostDevice(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CD3DXRenderToSurface_OnLostDevice(((a0) == 0x102e87e0u ? 1u : (a0) == 0x102e87e9u ? 2u : (a0) == 0x102e87f0u ? 3u : (a0) == 0x102e87f9u ? 4u : (a0) == 0x102e8800u ? 5u : (a0) == 0x102e8809u ? 6u : (a0) == 0x102e8810u ? 7u : (a0) == 0x102e8819u ? 8u : (a0) == 0x102e8820u ? 9u : (a0) == 0x102e8829u ? 10u : (a0) == 0x102e8830u ? 11u : (a0) == 0x102e8840u ? 12u : 0u), (struct o_102e87d1_1 *)(uintptr_t)(a1), (struct o_100030c0_v14 **)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
