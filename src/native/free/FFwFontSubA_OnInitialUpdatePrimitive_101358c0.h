/* FFwFontSubA_OnInitialUpdatePrimitive_101358c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFwFontSubA_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_101358c0_1 *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, struct o_101358c0_1 *machine_esi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFwFontSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) FFwFontSubA_OnInitialUpdatePrimitive(((a0) == 0x101358c8u ? 1u : (a0) == 0x101358cfu ? 2u : (a0) == 0x101358d3u ? 3u : 0u), (struct o_101358c0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_101358c0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
