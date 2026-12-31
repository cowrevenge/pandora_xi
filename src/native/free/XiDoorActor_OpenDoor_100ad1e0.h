/* XiDoorActor_OpenDoor_100ad1e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiDoorActor_OpenDoor(uint32_t pnx_entry, struct o_100ad1e0_1 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10022460_1 *machine_edi, struct o_100ad1e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDoorActor_OpenDoor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) XiDoorActor_OpenDoor(((a0) == 0x100ad1edu ? 1u : (a0) == 0x100ad1f2u ? 2u : (a0) == 0x100ad1f7u ? 3u : (a0) == 0x100ad1fbu ? 4u : (a0) == 0x100ad1fdu ? 5u : (a0) == 0x100ad224u ? 6u : (a0) == 0x100ad232u ? 7u : (a0) == 0x100ad23cu ? 8u : (a0) == 0x100ad24bu ? 9u : (a0) == 0x100ad25fu ? 10u : 0u), (struct o_100ad1e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10022460_1 *)(uintptr_t)(a6), (struct o_100ad1e0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
