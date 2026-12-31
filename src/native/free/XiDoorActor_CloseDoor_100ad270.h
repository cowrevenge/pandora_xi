/* XiDoorActor_CloseDoor_100ad270 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDoorActor_CloseDoor(uint32_t pnx_entry, struct o_100ad270_1 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10022460_1 *machine_edi, struct o_100ad270_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDoorActor_CloseDoor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) XiDoorActor_CloseDoor(((a0) == 0x100ad27du ? 1u : (a0) == 0x100ad282u ? 2u : (a0) == 0x100ad287u ? 3u : (a0) == 0x100ad28bu ? 4u : (a0) == 0x100ad28du ? 5u : (a0) == 0x100ad2b4u ? 6u : 0u), (struct o_100ad270_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10022460_1 *)(uintptr_t)(a5), (struct o_100ad270_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
