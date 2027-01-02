/* CIwOkMenu_OnKeyDown_1023c290 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CIwOkMenu_OnKeyDown(uint32_t pnx_entry, struct o_1023c290_1 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, struct o_1023c290_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwOkMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CIwOkMenu_OnKeyDown(((a0) == 0x1023c29cu ? 1u : (a0) == 0x1023c2a4u ? 2u : (a0) == 0x1023c2c1u ? 3u : (a0) == 0x1023c2dau ? 4u : (a0) == 0x1023c2e4u ? 5u : (a0) == 0x1023c2f4u ? 6u : 0u), (struct o_1023c290_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_1023c290_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
