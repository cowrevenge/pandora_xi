/* BlueMagicSetListMenu_OnInitialUpdatePrimitive_101fd150 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t BlueMagicSetListMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_101fd150_1 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, struct o_101fd150_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define BlueMagicSetListMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) BlueMagicSetListMenu_OnInitialUpdatePrimitive(((a0) == 0x101fd163u ? 1u : (a0) == 0x101fd169u ? 2u : (a0) == 0x101fd16du ? 3u : (a0) == 0x101fd1bau ? 4u : (a0) == 0x101fd1cau ? 5u : 0u), (struct o_101fd150_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (struct o_101fd150_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
